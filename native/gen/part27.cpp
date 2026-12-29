#include "game.hpp"
// function 520
Value w2(const Call& c) { Globals& G = *now_; (void)c;     const Value t33 = listOf(c[0]); Value k_6225 = element(t33, 0.0); Value p_6226 = element(t33, 1.0); 
return ({ const bool t34 = (less(p_6226, Value(0.0), 1) && less(p_6226, Value(1.0), 0)); !t34 ? Value(t34) : element(G.SHAPES_36, k_6225); });
}
// ruffle 9185
Value f141(Value K_7339, double a2_7340) { Globals& G = *now_; if (missing(a2_7340)) a2_7340 = 1.0; 
const Value t1687 = K_7339; needObject(t1687); Value c2_7341 = get(t1687, NM(99), SITE(1111)); Value css11_7342 = get(t1687, NM(188), SITE(1112)); Value mixc12_7343 = get(t1687, NM(189), SITE(1113)); Value L2_7344 = get(t1687, NM(190), SITE(1114)); Value here3_7345 = get(t1687, NM(91), SITE(1115)); Value r_7346 = ({ const Value t1688[] = {K_7339}; call(G.roughOf_323, undefined, t1688, uint32_t(1)); });
if (less(r_7346, Value(0.03), 0)) {
return undefined;
}
(void)({ const Value t1692 = ({ const Value t1689[] = {({ const Value t1690[] = {({ const Value t1691[] = {get(L2_7344, NM(38), SITE(1116)), get(L2_7344, NM(238), SITE(1117)), Value((0.55 * num(get(here3_7345, NM(159), SITE(1118)))))}; call(mixc12_7343, undefined, t1691, uint32_t(3)); }), get(L2_7344, NM(62), SITE(1119)), Value(0.22)}; call(mixc12_7343, undefined, t1690, uint32_t(3)); }), Value(((0.42 * num(r_7346)) * a2_7340))}; call(css11_7342, undefined, t1689, uint32_t(2)); }); set(c2_7341, NM(49), t1692, SITE(1120)); t1692; });
(void)({ const Value t1693 = c2_7341; invoke(t1693, NM(134), SITE(1121), nullptr, uint32_t(0)); });
return undefined;
}
// function 16554
Value w249(const Call& c) { (void)c;   const Value s2_8267 = c.fn->held_()[0];  Value a2_8270 = c[0]; Value b_8271 = c[1]; 
return Value(({ double t3751 = std::fabs((num(get(a2_8270, NM(81), SITE(2422))) - num(s2_8267))); (t3751 - std::fabs((num(get(b_8271, NM(81), SITE(2423))) - num(s2_8267)))); }));
}
// function 16817
Value w273(const Call& c) { Globals& G = *now_; (void)c;   const Value L2_8347 = c.fn->held_()[0]; const Value high4_8374 = c.fn->held_()[1]; const Value taken_8386 = c.fn->held_()[2]; const Value R3_8344 = c.fn->held_()[3]; const Value put5_8388 = c.fn->held_()[4]; const Value r_8345 = c.fn->held_()[5]; const Value c2_8343 = c.fn->held_()[6]; const Value out7_8350 = c.fn->held_()[7]; Box* NAMES12_8280 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value items_8385 = c.fn->held_()[9]; const Value humps_8372 = c.fn->held_()[10]; const double m3_8363 = num(c.fn->held_()[11]); const Value X_8361 = c.fn->held_()[12]; const Value E2_8369 = c.fn->held_()[13]; const Value H5_8367 = c.fn->held_()[14]; const Value G14_8368 = c.fn->held_()[15];  Value x02_8524 = c[0]; Value i_8525 = c[1]; 
Value x2_8526 = x02_8524; double low9_8527 = 9.0;
{ double q2_8529 = (-8.0);
for (; (q2_8529 <= 8.0); (q2_8529 = (q2_8529 + 1.0))) {
{
Value a2_8530 = ({ const Value t4333[] = {add(x02_8524, Value((q2_8529 * 220.0))), Value(1200.0), Value((num(L2_8347) - 700.0))}; call(G.clamp_25, undefined, t4333, uint32_t(3)); }); double v_8531 = num(({ Value t4338 = ({ const Value t4334 = global(NM(39), SITE(2758)); ({ Arr* t4335 = array(1); spread(t4335, ({ const Value t4336 = listed({Value((-60.0)), Value(0.0), Value(60.0)}); ({ const Value t4337[] = {Value(function(w274, "", 1, {high4_8374, a2_8530, humps_8372, Value(m3_8363), X_8361, E2_8369, H5_8367, G14_8368}, 2))}; invoke(t4336, NM(41), SITE(2759), t4337, uint32_t(1)); }); })); const Value t4335r = invoke(t4334, NM(252), SITE(2760), t4335->a, uint32_t(t4335->n)); keep(t4335); t4335r; }); }); add(t4338, Value((std::fabs(q2_8529) * 0.0004))); }));
if ((v_8531 < low9_8527)) {
{
(void)(low9_8527 = v_8531);
(void)(x2_8526 = a2_8530);
}
}
}
} }
if ((low9_8527 > 0.055)) {
{ Box* a2_8533 = box(Value(1200.0));
for (bool t4339 = false;; t4339 = true) { if (t4339) { a2_8533 = box(a2_8533->v); (void)(a2_8533->v = add(a2_8533->v, Value(160.0)));
 } if (!({ Value t4340 = a2_8533->v; less(t4340, Value((num(L2_8347) - 700.0)), 0); })) break;
{
double v_8534 = num(({ Value t4345 = ({ const Value t4341 = global(NM(39), SITE(2761)); ({ Arr* t4342 = array(1); spread(t4342, ({ const Value t4343 = listed({Value((-60.0)), Value(0.0), Value(60.0)}); ({ const Value t4344[] = {Value(function(w275, "", 1, {high4_8374, Value(reinterpret_cast<uint64_t>(a2_8533), 0), humps_8372, Value(m3_8363), X_8361, E2_8369, H5_8367, G14_8368}, 2))}; invoke(t4343, NM(41), SITE(2762), t4344, uint32_t(1)); }); })); const Value t4342r = invoke(t4341, NM(252), SITE(2763), t4342->a, uint32_t(t4342->n)); keep(t4342); t4342r; }); }); add(t4345, Value((std::fabs((num(a2_8533->v) - num(x02_8524))) * 0.000002))); }));
if (((v_8534 < low9_8527) && !truthy(({ const Value t4346 = taken_8386; ({ const Value t4347[] = {Value(function(w276, "", 1, {Value(reinterpret_cast<uint64_t>(a2_8533), 0)}, 2))}; invoke(t4346, NM(8), SITE(2764), t4347, uint32_t(1)); }); })))) {
{
(void)(low9_8527 = v_8534);
(void)(x2_8526 = a2_8533->v);
}
}
}
} }
}
Value near12_8528 = (truthy(({ const Value t4349 = get(R3_8344, NM(390), SITE(2765)); !truthy(t4349) ? t4349 : Value(({ Value t4348 = x2_8526; less(t4348, Value((num(L2_8347) / 2.0)), 0); })); })) ? TX(175) : TX(26));
(void)({ const Value t4350 = taken_8386; ({ const Value t4351[] = {listed({Value((num(x2_8526) - 1100.0)), add(x2_8526, Value(350.0))})}; invoke(t4350, NM(5), SITE(2766), t4351, uint32_t(1)); }); });
(void)({ Value t4360 = x2_8526; f271(TX(17), t4360, made(SHAPE(52), {f315(r_8345, get(c2_8343, NM(67), SITE(2767)), NAMES12_8280), (equal(get(out7_8350, NM(386), SITE(2771)), TX(161)) ? TX(176) : (truthy(get(R3_8344, NM(453), SITE(2770))) ? TX(177) : (truthy(({ const Value t4354 = get(R3_8344, NM(390), SITE(2768)); truthy(t4354) ? t4354 : ({ const Value t4352 = r_8345; ({ const Value t4353[] = {Value(0.5)}; invoke(t4352, NM(403), SITE(2769), t4353, uint32_t(1)); }); }); })) ? TX(178) : TX(179)))), Value(std::floor((num(call(r_8345, undefined, nullptr, uint32_t(0))) * 1000000.0))), near12_8528, Value((Jround((num(({ double t4359 = ({ double t4356 = (1.68 + (equal(get(out7_8350, NM(386), SITE(2772)), TX(161)) ? 0.22 : 0.0)); (t4356 + (truthy(({ const Value t4355 = get(R3_8344, NM(453), SITE(2773)); truthy(t4355) ? t4355 : get(R3_8344, NM(390), SITE(2774)); })) ? 0.12 : 0.0)); }); add(Value(t4359), ({ const Value t4357 = r_8345; ({ const Value t4358[] = {Value((-0.05)), Value(0.05)}; invoke(t4357, NM(404), SITE(2775), t4358, uint32_t(2)); }); })); })) * 1000.0)) / 1000.0))}), c2_8343, items_8385); });
return undefined;
}
// lights3 16982
Value f307(Value out7_8626, Value put5_8627, Box* seed2_8275) { Globals& G = *now_; 
Value L2_8628 = get(out7_8626, NM(190), SITE(2822)); Value gap3_8629 = get(get(out7_8626, NM(65), SITE(2823)), NM(26), SITE(2824));
{ Box* x_8630 = box(Value((500.0 + (num(gap3_8629) * (0.3 + (0.5 * num(({ const Value t4421[] = {seed2_8275->v, Value(981.0), get(out7_8626, NM(1), SITE(2825))}; call(G.hash_29, undefined, t4421, uint32_t(3)); })))))))); double k_8631 = 0.0;
for (bool t4420 = false;; t4420 = true) { if (t4420) { x_8630 = box(x_8630->v); (k_8631 = (k_8631 + 1.0));
 } if (!({ Value t4422 = x_8630->v; less(t4422, Value((num(L2_8628) - 500.0)), 0); })) break;
{
if (!truthy(({ const Value t4423 = get(out7_8626, NM(413), SITE(2826)); ({ const Value t4424[] = {Value(function(w308, "", 1, {Value(reinterpret_cast<uint64_t>(x_8630), 0)}, 2))}; invoke(t4423, NM(8), SITE(2827), t4424, uint32_t(1)); }); }))) {
{
double long3_8633 = (62.0 + (24.0 * num(({ const Value t4425[] = {seed2_8275->v, Value(982.0), get(out7_8626, NM(1), SITE(2828))}; call(G.hash_29, undefined, t4425, uint32_t(3)); })))); double v_8634 = (num(({ const Value t4426 = get(get(out7_8626, NM(65), SITE(2829)), NM(455), SITE(2830)); truthy(t4426) ? t4426 : Value(13.0); })) * 0.95);
(void)({ const Value t4427[] = {TX(182), x_8630->v, made(SHAPE(56), {Value(k_8631), Value(long3_8633), Value((0.52 + (0.12 * num(({ const Value t4428[] = {seed2_8275->v, Value(983.0), get(out7_8626, NM(1), SITE(2831)), Value(k_8631)}; call(G.hash_29, undefined, t4428, uint32_t(4)); }))))), Value(({ double t4430 = (num(x_8630->v) / v_8634); (t4430 + (6.0 * (num(({ const Value t4429[] = {seed2_8275->v, Value(984.0), get(out7_8626, NM(1), SITE(2832)), Value(k_8631)}; call(G.hash_29, undefined, t4429, uint32_t(4)); })) - 0.5))); }))})}; call(put5_8627, undefined, t4427, uint32_t(3)); });
}
}
(void)(x_8630->v = ({ Value t4432 = x_8630->v; add(t4432, Value((num(gap3_8629) * (0.7 + (0.6 * num(({ const Value t4431[] = {seed2_8275->v, Value(985.0), get(out7_8626, NM(1), SITE(2833)), Value(k_8631)}; call(G.hash_29, undefined, t4431, uint32_t(4)); }))))))); }));
}
} }
return undefined;
}
// stand 17744
Value f420(Value k_9130, Value rear2_9131, Value s2_9132, Value dir_9133, Value H5_9134) { 
const Value t5258 = f418(k_9130, rear2_9131); needObject(t5258); Value parts3_9135 = get(t5258, NM(506), SITE(3455)); Value mid6_9136 = get(t5258, NM(523), SITE(3456)); const Value t5259 = listOf(parts3_9135); Value q2_9138 = element(t5259, 0.0); Value r_9139 = element(t5259, 1.0);
const Value t5260 = listOf(f422(get(q2_9138, NM(32), SITE(3457)), undefined)); Value xa_9142 = element(t5260, 0.0); Value xb_9143 = element(t5260, 1.0); const Value t5266 = listOf(({ Value t5263 = f421(xa_9142, s2_9132, dir_9133, mid6_9136); Value t5264 = ({ const Value t5261[] = {f421(xa_9142, s2_9132, dir_9133, mid6_9136)}; call(H5_9134, undefined, t5261, uint32_t(1)); }); Value t5265 = f421(xb_9143, s2_9132, dir_9133, mid6_9136); f424(t5263, t5264, t5265, ({ const Value t5262[] = {f421(xb_9143, s2_9132, dir_9133, mid6_9136)}; call(H5_9134, undefined, t5262, uint32_t(1)); })); })); Value g_9144 = element(t5266, 0.0); Value y_9145 = element(t5266, 1.0); Value out7_9146 = listed({made(SHAPE(68), {q2_9138, f421(Value(0.0), s2_9132, dir_9133, mid6_9136), ({ const Value t5267[] = {f421(Value(0.0), s2_9132, dir_9133, mid6_9136)}; call(y_9145, undefined, t5267, uint32_t(1)); }), Value(std::atan(num(g_9144)))})});
if (!truthy(r_9139)) {
return out7_9146;
}
Value Xp_9147 = f421(element(get(q2_9138, NM(409), SITE(3458)), 0.0), s2_9132, dir_9133, mid6_9136); Value hp_9148 = ({ const Value t5268[] = {Xp_9147}; call(y_9145, undefined, t5268, uint32_t(1)); }); Value w_9149 = ({ Value t5269 = get(r_9139, NM(32), SITE(3459)); f422(t5269, element(get(q2_9138, NM(409), SITE(3460)), 0.0)); }); Value Xw_9150 = f421(Value((num(({ Value t5270 = element(w_9149, 0.0); add(t5270, element(w_9149, 1.0)); })) / 2.0)), s2_9132, dir_9133, mid6_9136); const Value t5272 = listOf(f424(Xw_9150, ({ const Value t5271[] = {Xw_9150}; call(H5_9134, undefined, t5271, uint32_t(1)); }), Xp_9147, hp_9148)); Value g2_9151 = element(t5272, 0.0);
(void)({ const Value t5273 = out7_9146; ({ const Value t5274[] = {made(SHAPE(68), {r_9139, Xp_9147, hp_9148, Value(std::atan(num(g2_9151)))})}; invoke(t5273, NM(5), SITE(3461), t5274, uint32_t(1)); }); });
return out7_9146;
}
// book 22412
Value w530(const Call& c) { (void)c;   const Value x_9775 = c.fn->held_()[0]; const Value y_9776 = c.fn->held_()[1]; const Value it_9777 = c.fn->held_()[2]; const Value area5_9770 = c.fn->held_()[3];   
return ({ double t7115 = (num(x_9775) - 0.02); f494(Value(t7115), Value((num(y_9776) - 0.04)), 0.14, 0.18, it_9777, undefined, area5_9770); });
}
// slab2 26748
Value f731(Value xa_11113, Value xb_11114, Value za_11115, Value zb_11116, Value q2_11117, Value al_11118, Value X02_11082, Value X12_11083, Value c2_11075, Value PX_11080, Value PY_11081, Value world_11076, Value css11_11077) { if (missing(al_11118)) al_11118 = Value(1.0); 
if ((less(xb_11114, X02_11082, 0) || less(xa_11113, X12_11083, 1))) {
return undefined;
}
(void)({ const Value t11865 = c2_11075; invoke(t11865, NM(132), SITE(7611), nullptr, uint32_t(0)); });
(void)({ const Value t11866 = c2_11075; ({ const Value t11867[] = {({ const Value t11868[] = {xa_11113, za_11115}; call(PX_11080, undefined, t11868, uint32_t(2)); }), ({ const Value t11869[] = {({ const Value t11870 = world_11076; ({ const Value t11871[] = {xa_11113}; invoke(t11870, NM(338), SITE(7612), t11871, uint32_t(1)); }); }), za_11115}; call(PY_11081, undefined, t11869, uint32_t(2)); })}; invoke(t11866, NM(139), SITE(7613), t11867, uint32_t(2)); }); });
(void)({ const Value t11872 = c2_11075; ({ const Value t11873[] = {({ const Value t11874[] = {xb_11114, za_11115}; call(PX_11080, undefined, t11874, uint32_t(2)); }), ({ const Value t11875[] = {({ const Value t11876 = world_11076; ({ const Value t11877[] = {xb_11114}; invoke(t11876, NM(338), SITE(7614), t11877, uint32_t(1)); }); }), za_11115}; call(PY_11081, undefined, t11875, uint32_t(2)); })}; invoke(t11872, NM(138), SITE(7615), t11873, uint32_t(2)); }); });
(void)({ const Value t11878 = c2_11075; ({ const Value t11879[] = {({ const Value t11880[] = {xb_11114, zb_11116}; call(PX_11080, undefined, t11880, uint32_t(2)); }), ({ const Value t11881[] = {({ const Value t11882 = world_11076; ({ const Value t11883[] = {xb_11114}; invoke(t11882, NM(338), SITE(7616), t11883, uint32_t(1)); }); }), zb_11116}; call(PY_11081, undefined, t11881, uint32_t(2)); })}; invoke(t11878, NM(138), SITE(7617), t11879, uint32_t(2)); }); });
(void)({ const Value t11884 = c2_11075; ({ const Value t11885[] = {({ const Value t11886[] = {xa_11113, zb_11116}; call(PX_11080, undefined, t11886, uint32_t(2)); }), ({ const Value t11887[] = {({ const Value t11888 = world_11076; ({ const Value t11889[] = {xa_11113}; invoke(t11888, NM(338), SITE(7618), t11889, uint32_t(1)); }); }), zb_11116}; call(PY_11081, undefined, t11887, uint32_t(2)); })}; invoke(t11884, NM(138), SITE(7619), t11885, uint32_t(2)); }); });
(void)({ const Value t11890 = c2_11075; invoke(t11890, NM(137), SITE(7620), nullptr, uint32_t(0)); });
(void)({ const Value t11892 = ({ const Value t11891[] = {q2_11117, al_11118}; call(css11_11077, undefined, t11891, uint32_t(2)); }); set(c2_11075, NM(49), t11892, SITE(7621)); t11892; });
(void)({ const Value t11893 = c2_11075; invoke(t11893, NM(134), SITE(7622), nullptr, uint32_t(0)); });
return undefined;
}
Value w731(const Call& c) { (void)c; const Value X02_11082 = c.fn->held_()[0]; const Value X12_11083 = c.fn->held_()[1]; const Value c2_11075 = c.fn->held_()[2]; const Value PX_11080 = c.fn->held_()[3]; const Value PY_11081 = c.fn->held_()[4]; const Value world_11076 = c.fn->held_()[5]; const Value css11_11077 = c.fn->held_()[6]; return Value(f731(c[0], c[1], c[2], c[3], c[4], c[5], X02_11082, X12_11083, c2_11075, PX_11080, PY_11081, world_11076, css11_11077)); }
// Y 26792
Value w739(const Call& c) { (void)c;   const Value PY_11157 = c.fn->held_()[0]; const Value i_11150 = c.fn->held_()[1]; const Value z_11163 = c.fn->held_()[2]; const double m3_11164 = num(c.fn->held_()[3]); const Value world_11153 = c.fn->held_()[4];  Value y_11166 = c[0]; Value t11921 = c[1]; if (t11921.undef()) t11921 = Value(0.0); Value x_11167 = t11921; 
return Value(({ Value t11923 = ({ const Value t11922[] = {f736(add(get(i_11150, NM(81), SITE(7650)), x_11167), world_11153), z_11163}; call(PY_11157, undefined, t11922, uint32_t(2)); }); (num(t11923) - (num(y_11166) * m3_11164)); }));
}
// function 28114
static Sleeper g833(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_11606 = c[0]; 
Value l_11607 = ({ const Value t13252[] = {S37_11606, listed({TX(867), TX(652), TX(16)}), ({ const Value t13253 = S37_11606; ({ const Value t13254[] = {Value(2.0), Value(3.0)}; invoke(t13253, NM(887), SITE(8418), t13254, uint32_t(2)); }); })}; call(G.group_920, undefined, t13252, uint32_t(3)); });
(void)({ const Value t13255 = l_11607; ({ const Value t13256[] = {Value(function(w834, "", 1, {}, 2))}; invoke(t13255, NM(12), SITE(8419), t13256, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t13257 = S37_11606; ({ Arr* t13258 = array(1); spread(t13258, ({ const Value t13259 = l_11607; ({ const Value t13260[] = {Value(function(w835, "", 2, {S37_11606}, 2))}; invoke(t13259, NM(41), SITE(8420), t13260, uint32_t(1)); }); })); const Value t13258r = invoke(t13257, NM(232), SITE(8421), t13258->a, uint32_t(t13258->n)); keep(t13258); t13258r; }); })});
if (truthy(({ const Value t13261 = S37_11606; ({ const Value t13262[] = {Value(0.5)}; invoke(t13261, NM(571), SITE(8422), t13262, uint32_t(1)); }); }))) {
(void)({ const Value t13263 = S37_11606; ({ const Value t13264[] = {TX(914), Value((-22.0)), element(l_11607, 0.0)}; invoke(t13263, NM(870), SITE(8423), t13264, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t13265 = S37_11606; ({ Arr* t13266 = array(1); spread(t13266, ({ const Value t13267 = l_11607; ({ const Value t13268[] = {Value(function(w836, "", 1, {}, 2))}; invoke(t13267, NM(41), SITE(8424), t13268, uint32_t(1)); }); })); const Value t13266r = invoke(t13265, NM(232), SITE(8425), t13266->a, uint32_t(t13266->n)); keep(t13266); t13266r; }); })});
(void)(co_await Each{({ const Value t13269 = S37_11606; ({ Arr* t13270 = array(1); spread(t13270, ({ const Value t13271 = l_11607; ({ const Value t13272[] = {Value(function(w837, "", 1, {}, 2))}; invoke(t13271, NM(41), SITE(8426), t13272, uint32_t(1)); }); })); const Value t13270r = invoke(t13269, NM(232), SITE(8427), t13270->a, uint32_t(t13270->n)); keep(t13270); t13270r; }); })});
co_return undefined;
}
Value w833(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g833(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 28227
static Sleeper g856(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_11655 = c[0]; 
Value o_11656 = ({ const Value t13505 = S37_11655; ({ const Value t13506[] = {TX(653), ({ const Value t13507 = S37_11655; ({ const Value t13508[] = {TX(35), TX(32)}; invoke(t13507, NM(887), SITE(8589), t13508, uint32_t(2)); }); })}; invoke(t13505, NM(888), SITE(8590), t13506, uint32_t(2)); }); }); Value d_11657 = ({ const Value t13509 = S37_11655; ({ const Value t13510[] = {TX(937), o_11656, made(SHAPE(181), {TX(666), TX(938), Value(1.45)})}; invoke(t13509, NM(889), SITE(8591), t13510, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t13511 = o_11656; ({ const Value t13512[] = {get(S37_11655, NM(0), SITE(8592)), get(S37_11655, NM(74), SITE(8593))}; invoke(t13511, NM(886), SITE(8594), t13512, uint32_t(2)); }); })});
(void)({ const Value t13513[] = {S37_11655, d_11657, Value((-14.0))}; call(G.bark_942, undefined, t13513, uint32_t(3)); });
(void)({ const bool t13514 = true; set(d_11657, NM(891), Value(t13514), SITE(8595)); t13514; });
(void)({ const bool t13515 = true; set(d_11657, NM(730), Value(t13515), SITE(8596)); t13515; });
Value k_11658 = ({ const Value t13516[] = {S37_11655, listed({TX(925), TX(702)}), Value(2.0), TX(32), Value(0.7)}; call(G.group_920, undefined, t13516, uint32_t(5)); });
(void)(co_await Each{({ const Value t13517 = S37_11655; ({ Arr* t13518 = array(1); spread(t13518, ({ const Value t13519 = k_11658; ({ const Value t13520[] = {Value(function(w857, "", 2, {d_11657, S37_11655}, 2))}; invoke(t13519, NM(41), SITE(8597), t13520, uint32_t(1)); }); })); const Value t13518r = invoke(t13517, NM(232), SITE(8598), t13518->a, uint32_t(t13518->n)); keep(t13518); t13518r; }); })});
(void)({ const Value t13521 = k_11658; ({ const Value t13522[] = {Value(function(w858, "", 1, {}, 2))}; invoke(t13521, NM(12), SITE(8599), t13522, uint32_t(1)); }); });
(void)({ const Value t13523 = S37_11655; ({ const Value t13524[] = {TX(939), Value((-18.0)), element(k_11658, 0.0)}; invoke(t13523, NM(870), SITE(8600), t13524, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t13525 = S37_11655; ({ Arr* t13526 = array(1); spread(t13526, ({ const Value t13527 = k_11658; ({ const Value t13528[] = {Value(function(w859, "", 1, {S37_11655}, 2))}; invoke(t13527, NM(41), SITE(8601), t13528, uint32_t(1)); }); })); const Value t13526r = invoke(t13525, NM(232), SITE(8602), t13526->a, uint32_t(t13526->n)); keep(t13526); t13526r; }); })});
(void)({ const bool t13529 = false; set(d_11657, NM(730), Value(t13529), SITE(8603)); t13529; });
(void)({ const bool t13530 = false; set(d_11657, NM(891), Value(t13530), SITE(8604)); t13530; });
(void)(co_await Each{({ const Value t13531 = S37_11655; ({ Arr* t13532 = array(1); spread(t13532, ({ const Value t13533 = k_11658; ({ const Value t13534[] = {Value(function(w860, "", 1, {}, 2))}; invoke(t13533, NM(41), SITE(8605), t13534, uint32_t(1)); }); })); const Value t13532r = invoke(t13531, NM(232), SITE(8606), t13532->a, uint32_t(t13532->n)); keep(t13532); t13532r; }); })});
(void)({ const Value t13535 = S37_11655; ({ const Value t13536[] = {({ const Value t13537 = element(k_11658, 0.0); ({ const Value t13538[] = {Value(1.0)}; invoke(t13537, NM(892), SITE(8607), t13538, uint32_t(1)); }); })}; invoke(t13535, NM(283), SITE(8608), t13536, uint32_t(1)); }); });
(void)({ const Value t13539 = S37_11655; ({ const Value t13540[] = {({ const Value t13541 = element(k_11658, 1.0); ({ const Value t13542[] = {Value(1.0)}; invoke(t13541, NM(892), SITE(8609), t13542, uint32_t(1)); }); })}; invoke(t13539, NM(283), SITE(8610), t13540, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t13543 = o_11656; ({ const Value t13544[] = {Value((-1.0))}; invoke(t13543, NM(892), SITE(8611), t13544, uint32_t(1)); }); })});
co_return undefined;
}
Value w856(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g856(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 28392
Value w889(const Call& c) { (void)c;     Value a2_11720 = c[0]; 
return ({ const Value t13868 = a2_11720; ({ const Value t13869[] = {TX(712), Value(2.0)}; invoke(t13868, NM(890), SITE(8830), t13869, uint32_t(2)); }); });
}
// function 28480
static Sleeper g905(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_11748 = c[0]; 
Value a2_11749 = ({ const Value t14083 = S37_11748; ({ const Value t14084[] = {TX(665), TX(35)}; invoke(t14083, NM(888), SITE(8969), t14084, uint32_t(2)); }); });
(void)({ const Value t14085 = TX(657); set(a2_11749, NM(10), t14085, SITE(8970)); t14085; });
(void)(co_await Each{({ const Value t14086 = a2_11749; ({ const Value t14087[] = {get(S37_11748, NM(0), SITE(8971)), get(S37_11748, NM(74), SITE(8972))}; invoke(t14086, NM(886), SITE(8973), t14087, uint32_t(2)); }); })});
(void)({ const double t14088 = 1.0; set(a2_11749, NM(85), Value(t14088), SITE(8974)); t14088; });
(void)(co_await Each{({ const Value t14089 = a2_11749; ({ const Value t14090[] = {TX(656), ({ const Value t14091 = S37_11748; ({ const Value t14092[] = {Value(4.0), Value(7.0)}; invoke(t14091, NM(86), SITE(8975), t14092, uint32_t(2)); }); }), made(SHAPE(92), {TX(657)})}; invoke(t14089, NM(890), SITE(8976), t14090, uint32_t(3)); }); })});
Value g_11750 = ({ const Value t14093 = S37_11748; ({ const Value t14094[] = {TX(978), null, made(SHAPE(188), {add(get(S37_11748, NM(0), SITE(8977)), Value(9.0)), Value((num(get(S37_11748, NM(74), SITE(8978))) - 0.1)), Value(5.5), Value((-1.0)), TX(979)})}; invoke(t14093, NM(889), SITE(8979), t14094, uint32_t(3)); }); });
(void)({ const Value t14095 = S37_11748; ({ const Value t14096[] = {(equal(get(get(S37_11748, NM(907), SITE(8980)), NM(62), SITE(8981)), TX(12)) ? TX(980) : TX(981)), Value((-12.0)), g_11750}; invoke(t14095, NM(870), SITE(8982), t14096, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t14097 = g_11750; ({ const Value t14098[] = {add(get(S37_11748, NM(0), SITE(8983)), Value(0.3)), Value(1.4), made(SHAPE(189), {Value(true), Value(false), Value(6.0)})}; invoke(t14097, NM(908), SITE(8984), t14098, uint32_t(3)); }); })});
(void)({ const Value t14099 = ({ 0.0; undefined; }); set(a2_11749, NM(10), t14099, SITE(8985)); t14099; });
(void)({ const Value t14100 = S37_11748; ({ const Value t14101[] = {({ const Value t14102 = a2_11749; ({ const Value t14103[] = {TX(982), Value(2.2)}; invoke(t14102, NM(890), SITE(8986), t14103, uint32_t(2)); }); })}; invoke(t14100, NM(283), SITE(8987), t14101, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t14104 = g_11750; ({ const Value t14105[] = {Value((num(get(S37_11748, NM(0), SITE(8988))) - 11.0)), Value(7.0), made(SHAPE(189), {Value(true), Value(false), Value(6.5)})}; invoke(t14104, NM(908), SITE(8989), t14105, uint32_t(3)); }); })});
(void)({ const bool t14106 = true; set(g_11750, NM(896), Value(t14106), SITE(8990)); t14106; });
(void)(co_await Each{({ const Value t14107 = a2_11749; ({ const Value t14108[] = {TX(907), Value(1.6)}; invoke(t14107, NM(890), SITE(8991), t14108, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14109 = a2_11749; ({ const Value t14110[] = {TX(904), Value(2.0), made(SHAPE(171), {Value((-1.0))})}; invoke(t14109, NM(890), SITE(8992), t14110, uint32_t(3)); }); })});
if (truthy(({ const Value t14111 = S37_11748; ({ const Value t14112[] = {Value(0.5)}; invoke(t14111, NM(571), SITE(8993), t14112, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t14113 = a2_11749; ({ const Value t14114[] = {Value(9.0)}; invoke(t14113, NM(331), SITE(8994), t14114, uint32_t(1)); }); })});
}
(void)(co_await Each{({ const Value t14115 = a2_11749; ({ const Value t14116[] = {Value(1.0)}; invoke(t14115, NM(892), SITE(8995), t14116, uint32_t(1)); }); })});
co_return undefined;
}
Value w905(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g905(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 28663
Value w931(const Call& c) { (void)c;   const Value S37_11800 = c.fn->held_()[0];  Value a2_11805 = c[0]; Value i_11806 = c[1]; 
return ({ const Value t14451 = a2_11805; ({ const Value t14452[] = {Value((num(get(S37_11800, NM(0), SITE(9239))) - num(i_11806))), get(S37_11800, NM(74), SITE(9240)), made(SHAPE(169), {Value(0.8)})}; invoke(t14451, NM(886), SITE(9241), t14452, uint32_t(3)); }); });
}
// function 29092
static Sleeper g1012(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_11968 = c[0]; 
Value a2_11969 = ({ const Value t15456 = S37_11968; ({ const Value t15457[] = {({ const Value t15458 = S37_11968; ({ const Value t15459[] = {TX(653), made(SHAPE(201), {TX(1038), TX(1038), Value(1.0), Value(1.0), Value(6.0), TX(1039), Value(0.0), Value(0.0), Value(0.0), Value(0.8)})}; invoke(t15458, NM(877), SITE(9914), t15459, uint32_t(2)); }); }), TX(35)}; invoke(t15456, NM(888), SITE(9915), t15457, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t15460 = a2_11969; ({ const Value t15461[] = {get(S37_11968, NM(0), SITE(9916)), get(S37_11968, NM(74), SITE(9917))}; invoke(t15460, NM(886), SITE(9918), t15461, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15462 = a2_11969; ({ const Value t15463[] = {TX(1040), Value(6.0)}; invoke(t15462, NM(890), SITE(9919), t15463, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15464 = a2_11969; ({ const Value t15465[] = {TX(889), Value(3.4)}; invoke(t15464, NM(890), SITE(9920), t15465, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15466 = a2_11969; ({ const Value t15467[] = {Value(1.0)}; invoke(t15466, NM(892), SITE(9921), t15467, uint32_t(1)); }); })});
co_return undefined;
}
Value w1012(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1012(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29118
static Sleeper g1015(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_11975 = c[0]; 
Value a2_11976 = ({ const Value t15506 = S37_11975; ({ const Value t15507[] = {TX(653)}; invoke(t15506, NM(888), SITE(9945), t15507, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t15508 = a2_11976; ({ const Value t15509[] = {Value((num(get(S37_11975, NM(0), SITE(9946))) - 0.5)), get(S37_11975, NM(74), SITE(9947)), made(SHAPE(169), {Value(0.8)})}; invoke(t15508, NM(886), SITE(9948), t15509, uint32_t(3)); }); })});
(void)({ const Value t15510 = S37_11975; ({ const Value t15511[] = {TX(1041), get(S37_11975, NM(0), SITE(9949)), get(S37_11975, NM(74), SITE(9950)), Value(200.0), made(SHAPE(177), {({ const Value t15512 = S37_11975; ({ const Value t15513[] = {TX(819), TX(1042), TX(818)}; invoke(t15512, NM(887), SITE(9951), t15513, uint32_t(3)); }); })})}; invoke(t15510, NM(901), SITE(9952), t15511, uint32_t(5)); }); });
(void)(co_await Each{({ const Value t15514 = a2_11976; ({ const Value t15515[] = {TX(663), Value(3.0)}; invoke(t15514, NM(890), SITE(9953), t15515, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15516 = a2_11976; ({ const Value t15517[] = {TX(603), Value(3.0), made(SHAPE(92), {TX(607)})}; invoke(t15516, NM(890), SITE(9954), t15517, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t15518 = a2_11976; ({ const Value t15519[] = {Value(0.0), made(SHAPE(169), {Value(0.8)})}; invoke(t15518, NM(892), SITE(9955), t15519, uint32_t(2)); }); })});
co_return undefined;
}
Value w1015(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1015(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29672
Value w1089(const Call& c) { (void)c;   const Value S37_12126 = c.fn->held_()[0]; const Value D9_12128 = c.fn->held_()[1];  Value a2_12150 = c[0]; Value i_12151 = c[1]; 
return ({ const Value t16836 = Value(function(w1090, "", 0, {S37_12126, i_12151, a2_12150, D9_12128}, 0)); call(t16836, undefined, nullptr, uint32_t(0)); });
}
// function 29759
Value w1098(const Call& c) { (void)c;   Box* busy3_12131 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return get(busy3_12131->v, NM(825), SITE(10863));
}
// function 31383
Value w1269(const Call& c) { Globals& G = *now_; (void)c;     Value a2_12633 = c[0]; Value i_12634 = c[1]; 
return ({ const Value t20229 = a2_12633; ({ const Value t20230[] = {Value(({ double t20231 = G.BOARD_901; (t20231 + (truthy(i_12634) ? 1.1 : (-0.9))); })), Value(24.7), G.slow_932}; invoke(t20229, NM(886), SITE(13086), t20230, uint32_t(3)); }); });
}
// function 31480
Value w1289(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_12675 = c.fn->held_()[0];  Value a2_12677 = c[0]; Value i_12678 = c[1]; 
return ({ const Value t20532 = a2_12677; ({ const Value t20533[] = {Value(({ double t20534 = (num(get(S37_12675, NM(0), SITE(13265))) - 1.5); (t20534 + (num(i_12678) * 1.5)); })), get(S37_12675, NM(74), SITE(13266)), G.slow_932}; invoke(t20532, NM(886), SITE(13267), t20533, uint32_t(3)); }); });
}
// function 31485
Value w1293(const Call& c) { Globals& G = *now_; (void)c;     Value a2_12684 = c[0]; 
return ({ const Value t20540 = a2_12684; ({ const Value t20541[] = {Value((-1.0)), G.slow_932}; invoke(t20540, NM(892), SITE(13271), t20541, uint32_t(2)); }); });
}
// function 32999
Value w1326(const Call& c) { Globals& G = *now_; (void)c;     Value a2_12840 = c[0]; 
return ({ const Value t21498 = a2_12840; ({ const Value t21499[] = {Value(1.0), G.slow2_948}; invoke(t21498, NM(892), SITE(13891), t21499, uint32_t(2)); }); });
}
// function 33127
Value w1351(const Call& c) { (void)c;     Value a2_12888 = c[0]; Value i_12889 = c[1]; 
return ({ const Value t21807 = a2_12888; ({ const Value t21808[] = {Value((truthy(double(i32(num(i_12889)) & i32(1.0))) ? 1.0 : (-1.0)))}; invoke(t21807, NM(892), SITE(14094), t21808, uint32_t(1)); }); });
}
// function 33238
Value w1367(const Call& c) { (void)c;     Value a2_12932 = c[0]; Value i_12933 = c[1]; 
return ({ const Value t22081 = a2_12932; ({ const Value t22082[] = {(truthy(double(i32(num(i_12933)) & i32(1.0))) ? TX(603) : TX(47)), Value(7.0), made(SHAPE(92), {(truthy(double(i32(num(i_12933)) & i32(1.0))) ? TX(607) : ({ 0.0; undefined; }))})}; invoke(t22081, NM(890), SITE(14285), t22082, uint32_t(3)); }); });
}
// function 36113
Value w1439(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_13212 = c.fn->held_()[0]; const Value C3_13221 = c.fn->held_()[1]; const Value q2_13218 = c.fn->held_()[2]; const Value o_13217 = c.fn->held_()[3];   
(void)({ const Value t23089 = c2_13212; invoke(t23089, NM(54), SITE(15151), nullptr, uint32_t(0)); });
(void)({ const Value t23090 = c2_13212; invoke(t23090, NM(132), SITE(15152), nullptr, uint32_t(0)); });
(void)({ const Value t23091 = get(C3_13221, NM(240), SITE(15153)); set(c2_13212, NM(131), t23091, SITE(15154)); t23091; });
double L2_13323 = ({ Value t23092 = get(q2_13218, NM(969), SITE(15155)); (num(t23092) - num(element(get(q2_13218, NM(571), SITE(15156)), 1.0))); }); Value e_13324 = ({ const bool t23093 = less(get(o_13217, NM(727), SITE(15157)), Value(0.5), 1); !t23093 ? Value(t23093) : get(q2_13218, NM(313), SITE(15158)); }); const Value t23094 = listOf((truthy(e_13324) ? listed({Value(0.32), Value(((-num(element(get(q2_13218, NM(571), SITE(15159)), 1.0))) + 0.1))}) : listed({Value((truthy(get(q2_13218, NM(313), SITE(15160))) ? 0.14 : 0.16)), Value((truthy(get(q2_13218, NM(313), SITE(15161))) ? (L2_13323 * 0.88) : (L2_13323 * 0.96)))}))); Value hx7_13325 = element(t23094, 0.0); Value hy2_13326 = element(t23094, 1.0);
(void)({ const Value t23095 = get(C3_13221, NM(240), SITE(15162)); set(c2_13212, NM(49), t23095, SITE(15163)); t23095; });
(void)({ const Value t23096 = c2_13212; ({ const Value t23097[] = {add(hx7_13325, Value(0.04)), hy2_13326, Value((truthy(get(q2_13218, NM(313), SITE(15164))) ? 0.07 : 0.1)), Value((truthy(get(q2_13218, NM(313), SITE(15165))) ? 0.045 : 0.07)), Value(0.0), Value(0.0), Value(G.TAU20_1007)}; invoke(t23096, NM(133), SITE(15166), t23097, uint32_t(7)); }); });
(void)({ const Value t23098 = c2_13212; invoke(t23098, NM(134), SITE(15167), nullptr, uint32_t(0)); });
(void)({ const Value t23099 = c2_13212; invoke(t23099, NM(132), SITE(15168), nullptr, uint32_t(0)); });
if (truthy(get(q2_13218, NM(313), SITE(15169)))) {
{
(void)({ const Value t23100 = c2_13212; ({ const Value t23101[] = {add(hx7_13325, Value(0.08)), add(hy2_13326, Value(0.03))}; invoke(t23100, NM(139), SITE(15170), t23101, uint32_t(2)); }); });
(void)({ const Value t23102 = c2_13212; ({ const Value t23103[] = {add(hx7_13325, Value(0.2)), Value((num(hy2_13326) - 0.06))}; invoke(t23102, NM(138), SITE(15171), t23103, uint32_t(2)); }); });
(void)({ const Value t23104 = c2_13212; ({ const Value t23105[] = {add(hx7_13325, Value(0.08)), Value((num(hy2_13326) - 0.04))}; invoke(t23104, NM(138), SITE(15172), t23105, uint32_t(2)); }); });
(void)({ const Value t23106 = get(C3_13221, NM(755), SITE(15173)); set(c2_13212, NM(49), t23106, SITE(15174)); t23106; });
}
} else {
{
(void)({ const Value t23107 = c2_13212; ({ const Value t23108[] = {add(hx7_13325, Value(0.1)), add(hy2_13326, Value(0.03))}; invoke(t23107, NM(139), SITE(15175), t23108, uint32_t(2)); }); });
(void)({ const Value t23109 = c2_13212; ({ const Value t23110[] = {add(hx7_13325, Value(0.27)), Value((num(hy2_13326) - 0.01))}; invoke(t23109, NM(138), SITE(15176), t23110, uint32_t(2)); }); });
(void)({ const Value t23111 = c2_13212; ({ const Value t23112[] = {add(hx7_13325, Value(0.1)), Value((num(hy2_13326) - 0.05))}; invoke(t23111, NM(138), SITE(15177), t23112, uint32_t(2)); }); });
(void)({ const Value t23113 = get(C3_13221, NM(976), SITE(15178)); set(c2_13212, NM(49), t23113, SITE(15179)); t23113; });
}
}
(void)({ const Value t23114 = c2_13212; invoke(t23114, NM(134), SITE(15180), nullptr, uint32_t(0)); });
(void)({ const Value t23115 = c2_13212; invoke(t23115, NM(61), SITE(15181), nullptr, uint32_t(0)); });
return undefined;
}
// function 38252
Value w1484(const Call& c) { (void)c;   const double x02_13788 = num(c.fn->held_()[0]); const double x12_13789 = num(c.fn->held_()[1]); const double y02_13790 = num(c.fn->held_()[2]); const double y12_13791 = num(c.fn->held_()[3]);  const Value t24133 = listOf(c[0]); Value x_13809 = element(t24133, 0.0); Value y_13810 = element(t24133, 1.0); 
return Value((((less(x_13809, Value((x02_13788 - 7.0)), 1) && less(x_13809, Value((x12_13789 + 7.0)), 0)) && less(y_13810, Value((y02_13790 - 5.0)), 1)) && less(y_13810, Value((y12_13791 + 5.0)), 0)));
}
// function 40734
Value w1498(const Call& c) { (void)c;   const Value items_13888 = c.fn->held_()[0];  Value t_13931 = c[0]; Value i_13932 = c[1]; 
if (!truthy(get(t_13931, NM(171), SITE(16007)))) {
return undefined;
}
Value a2_13933 = element(items_13888, (num(i_13932) - 1.0)); Value z_13934 = element(items_13888, (num(i_13932) - 2.0));
double h4_13935 = (truthy(get(a2_13933, NM(994), SITE(16013))) ? std::atan2((-1.0), 0.0) : ({ double t24370 = ({ double t24369 = ({ Value t24367 = get(a2_13933, NM(33), SITE(16008)); (num(t24367) - num(get(z_13934, NM(33), SITE(16009)))); }); std::atan2(t24369, ({ Value t24368 = get(a2_13933, NM(0), SITE(16010)); (num(t24368) - num(get(z_13934, NM(0), SITE(16011)))); })); }); (t24370 + (2.0 * std::atan(num(get(a2_13933, NM(169), SITE(16012)))))); }));
double q2_13936 = (({ double t24373 = ({ Value t24371 = get(t_13931, NM(33), SITE(16014)); (num(t24371) - num(get(a2_13933, NM(33), SITE(16015)))); }); std::atan2(t24373, ({ Value t24372 = get(t_13931, NM(0), SITE(16016)); (num(t24372) - num(get(a2_13933, NM(0), SITE(16017)))); })); }) - h4_13935);
(void)(q2_13936 = ({ double t24374 = std::sin(q2_13936); std::atan2(t24374, std::cos(q2_13936)); }));
(void)({ const double t24375 = std::tan((q2_13936 / 2.0)); set(t_13931, NM(169), Value(t24375), SITE(16018)); t24375; });
return undefined;
}
// hollow 41492
Value f1580(Value q2_14435, double inward_14436, Value ctx_14280, Value rgb8_14318, Value base9_14308, double fin2_14295, double u_14306) { 
Value g_14437 = ({ const Value t25507 = ctx_14280; ({ const Value t25508[] = {Value(0.0), get(q2_14435, NM(599), SITE(16859)), Value(0.0), get(q2_14435, NM(598), SITE(16860))}; invoke(t25507, NM(225), SITE(16861), t25508, uint32_t(4)); }); }); Value up6_14438 = glue({TX(73), rgb8_14318, TX(25), Value((truthy(inward_14436) ? 0.2 : 0.3)), TX(74)}); Value down5_14439 = glue({TX(238), Value((truthy(inward_14436) ? 0.42 : 0.34)), TX(74)});
(void)({ const Value t25509 = g_14437; ({ const Value t25510[] = {Value(0.0), (truthy(inward_14436) ? down5_14439 : up6_14438)}; invoke(t25509, NM(226), SITE(16862), t25510, uint32_t(2)); }); });
(void)({ const Value t25511 = g_14437; ({ const Value t25512[] = {Value((truthy(inward_14436) ? 0.55 : 0.35)), TX(1482)}; invoke(t25511, NM(226), SITE(16863), t25512, uint32_t(2)); }); });
(void)({ const Value t25513 = g_14437; ({ const Value t25514[] = {Value(1.0), (truthy(inward_14436) ? up6_14438 : down5_14439)}; invoke(t25513, NM(226), SITE(16864), t25514, uint32_t(2)); }); });
(void)({ const double t25515 = (num(base9_14308) * fin2_14295); set(ctx_14280, NM(151), Value(t25515), SITE(16865)); t25515; });
(void)({ const Value t25516 = g_14437; set(ctx_14280, NM(49), t25516, SITE(16866)); t25516; });
(void)({ const Value t25517 = ctx_14280; ({ const Value t25518[] = {get(q2_14435, NM(571), SITE(16867))}; invoke(t25517, NM(134), SITE(16868), t25518, uint32_t(1)); }); });
if (!truthy(inward_14436)) {
{
(void)f1560(Value(0.7), Value((0.4 * fin2_14295)), u_14306, ctx_14280, base9_14308);
(void)({ const Value t25519 = TX(1483); set(ctx_14280, NM(131), t25519, SITE(16869)); t25519; });
(void)({ const Value t25520 = ctx_14280; ({ const Value t25521[] = {get(q2_14435, NM(571), SITE(16870))}; invoke(t25520, NM(136), SITE(16871), t25521, uint32_t(1)); }); });
}
}
return undefined;
}
// function 42428
Value w1616(const Call& c) { (void)c;     Value t_14649 = c[0]; 
return ({ const Value t26537 = regex(TX(1567), ""); ({ const Value t26538[] = {t_14649}; invoke(t26537, NM(186), SITE(17618), t26538, uint32_t(1)); }); });
}
// lit6 44076
bool f1758(Value k_15534, Value now3_15531) { 
return (equal(k_15534, now3_15531) || (equal(now3_15531, TX(23)) && !equal(k_15534, TX(20))));
}
// little 52025
Value f1983(Value q2_18273, Box* rests_17122, Box* f3_17139, Box* dz_17131, Box* PX_17150, Box* PY_17151, Value world_17120, Box* land_17136, Box* line8_17207, Box* airy2_17209, Box* tone3_17211, Box* L2_17171, Box* c2_17118, Box* SOFT7_17174, Box* herd_17316, Box* time_17133, Box* here3_17142, Box* dust2_17317, Box* veh_17356, Box* turn4_17135, Box* white2_17165, Box* blinkOn_17318, Box* folk3_17312, Box* looks_17311, Box* RG_17132, Box* v_17128, Box* s2_17141, Box* frost_17201, Box* LEAFS2_17196, Box* stroll2_17313, Value st4_17121, Box* keep4_17222, Box* big3_17215, Box* sunX_17156, Box* view10_17152, Box* along3_17319, Box* inTunnel_17228, Value box10_17119, Box* right_17149, Box* vel_17127, Box* k_17138, Box* H0_17144, Box* yh_17147, Box* bot_17148, Box* X02_17246, Box* X12_17247, Box* pale2_17206, Box* sky2_17153, Box* lamps3_17184, Box* lampK_17181, Box* glare_17186, Box* thick_17188, Box* win3_17191, Box* hour_17187, Box* dew_17214, Box* doy_17160, Box* sunEl_17154, Box* bare6_17162, Box* autumn2_17161, Box* snow2_17163, Box* ra_17166, Box* rb_17167, Box* rt_17168, Box* now3_17193, Box* own8_17126, Box* len_17137, Box* water5_17227, Box* seaNow_17236, Box* FARS2_17241, Box* motor_17242, Box* across2_17280, Box* dry6_17202, Box* ground4_17204, Box* rock2_17205, Box* smear_17212, Box* ride4_17354, Box* lives_17308, Box* animal_17314, Box* headlamp_17358, Box* near11_17254, Box* clearOf_17261, Box* kit__17218, Box* WX_17172, Box* note2_17216, Box* gone__17134, Box* snowy7_17200, Box* carX_17145, Box* mo_17125, Box* need3_17179, Box* facing_17158, Box* w_17123) { 
(void)(rests_17122->v = ({ const Value t34488 = get(q2_18273, NM(1352), SITE(22226)); truthy(t34488) ? t34488 : Value(0.0); }));
{ Finally fin_34489([&] {
(void)(rests_17122->v = Value(0.0));
});
{
(void)f1984(q2_18273, f3_17139, dz_17131, PX_17150, PY_17151, world_17120, land_17136, line8_17207, airy2_17209, tone3_17211, L2_17171, c2_17118, SOFT7_17174, herd_17316, time_17133, here3_17142, dust2_17317, veh_17356, turn4_17135, white2_17165, blinkOn_17318, folk3_17312, looks_17311, RG_17132, v_17128, s2_17141, frost_17201, LEAFS2_17196, stroll2_17313, st4_17121, keep4_17222, big3_17215, sunX_17156, view10_17152, along3_17319, inTunnel_17228, box10_17119, right_17149, vel_17127, k_17138, H0_17144, yh_17147, bot_17148, X02_17246, X12_17247, pale2_17206, sky2_17153, lamps3_17184, lampK_17181, glare_17186, thick_17188, win3_17191, hour_17187, dew_17214, doy_17160, sunEl_17154, bare6_17162, autumn2_17161, snow2_17163, ra_17166, rb_17167, rt_17168, now3_17193, own8_17126, len_17137, water5_17227, seaNow_17236, FARS2_17241, motor_17242, across2_17280, dry6_17202, ground4_17204, rock2_17205, smear_17212, ride4_17354, lives_17308, animal_17314, headlamp_17358, near11_17254, clearOf_17261, kit__17218, WX_17172, note2_17216, rests_17122, gone__17134, snowy7_17200, carX_17145, mo_17125, need3_17179, facing_17158, w_17123);
}
}
return undefined;
}
// function 52289
Value w2009(const Call& c) { (void)c;   Box* c2_17118 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t35118 = c2_17118->v; invoke(t35118, NM(134), SITE(22615), nullptr, uint32_t(0)); });
}
// function 53222
Value w2189(const Call& c) { (void)c;   const Value laneZ3_17351 = c.fn->held_()[0]; Box* ride4_17354 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value world_17120 = c.fn->held_()[2]; Box* f3_17139 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* dz_17131 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* PX_17150 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value box10_17119 = c.fn->held_()[6]; Box* right_17149 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* PY_17151 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* vel_17127 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* headlamp_17358 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* glare_17186 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* thick_17188 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* c2_17118 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* L2_17171 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* time_17133 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* own8_17126 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* mo_17125 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* veh_17356 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* carX_17145 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* s2_17141 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* yh_17147 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* H0_17144 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* need3_17179 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* bore_17178 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* SOFT7_17174 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* onGround_17177 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* keep4_17222 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* big3_17215 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* turn4_17135 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* sunX_17156 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* view10_17152 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* along3_17319 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* inTunnel_17228 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* land_17136 = reinterpret_cast<Box*>(c.fn->held_()[34].b); const Value st4_17121 = c.fn->held_()[35]; Box* v_17128 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* k_17138 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* bot_17148 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* X02_17246 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* X12_17247 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* line8_17207 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* pale2_17206 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* white2_17165 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* here3_17142 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* sky2_17153 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* lamps3_17184 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* lampK_17181 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* win3_17191 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* hour_17187 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* dew_17214 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* doy_17160 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* sunEl_17154 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* bare6_17162 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* autumn2_17161 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* snow2_17163 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* ra_17166 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* rb_17167 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* rt_17168 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* RG_17132 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* now3_17193 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* len_17137 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* water5_17227 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* seaNow_17236 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* FARS2_17241 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* motor_17242 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* tone3_17211 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* across2_17280 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* airy2_17209 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* frost_17201 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* dry6_17202 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* ground4_17204 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* rock2_17205 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* smear_17212 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* folk3_17312 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* lives_17308 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* herd_17316 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* animal_17314 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* stroll2_17313 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* looks_17311 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* dust2_17317 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* blinkOn_17318 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* near11_17254 = reinterpret_cast<Box*>(c.fn->held_()[82].b); Box* clearOf_17261 = reinterpret_cast<Box*>(c.fn->held_()[83].b); Box* kit__17218 = reinterpret_cast<Box*>(c.fn->held_()[84].b); Box* eye3_17143 = reinterpret_cast<Box*>(c.fn->held_()[85].b); Box* note2_17216 = reinterpret_cast<Box*>(c.fn->held_()[86].b); Box* rests_17122 = reinterpret_cast<Box*>(c.fn->held_()[87].b); Box* facing_17158 = reinterpret_cast<Box*>(c.fn->held_()[88].b); Box* w_17123 = reinterpret_cast<Box*>(c.fn->held_()[89].b);  Value o_19471 = c[0]; 
return listed({f2188(o_19471, world_17120), Value(function(w2190, "", 0, {Value(reinterpret_cast<uint64_t>(ride4_17354), 0), o_19471, laneZ3_17351, world_17120, Value(reinterpret_cast<uint64_t>(f3_17139), 0), Value(reinterpret_cast<uint64_t>(dz_17131), 0), Value(reinterpret_cast<uint64_t>(PX_17150), 0), box10_17119, Value(reinterpret_cast<uint64_t>(right_17149), 0), Value(reinterpret_cast<uint64_t>(PY_17151), 0), Value(reinterpret_cast<uint64_t>(vel_17127), 0), Value(reinterpret_cast<uint64_t>(headlamp_17358), 0), Value(reinterpret_cast<uint64_t>(glare_17186), 0), Value(reinterpret_cast<uint64_t>(thick_17188), 0), Value(reinterpret_cast<uint64_t>(c2_17118), 0), Value(reinterpret_cast<uint64_t>(L2_17171), 0), Value(reinterpret_cast<uint64_t>(time_17133), 0), Value(reinterpret_cast<uint64_t>(own8_17126), 0), Value(reinterpret_cast<uint64_t>(mo_17125), 0), Value(reinterpret_cast<uint64_t>(veh_17356), 0), Value(reinterpret_cast<uint64_t>(carX_17145), 0), Value(reinterpret_cast<uint64_t>(s2_17141), 0), Value(reinterpret_cast<uint64_t>(yh_17147), 0), Value(reinterpret_cast<uint64_t>(H0_17144), 0), Value(reinterpret_cast<uint64_t>(need3_17179), 0), Value(reinterpret_cast<uint64_t>(bore_17178), 0), Value(reinterpret_cast<uint64_t>(SOFT7_17174), 0), Value(reinterpret_cast<uint64_t>(onGround_17177), 0), Value(reinterpret_cast<uint64_t>(keep4_17222), 0), Value(reinterpret_cast<uint64_t>(big3_17215), 0), Value(reinterpret_cast<uint64_t>(turn4_17135), 0), Value(reinterpret_cast<uint64_t>(sunX_17156), 0), Value(reinterpret_cast<uint64_t>(view10_17152), 0), Value(reinterpret_cast<uint64_t>(along3_17319), 0), Value(reinterpret_cast<uint64_t>(inTunnel_17228), 0), Value(reinterpret_cast<uint64_t>(land_17136), 0), st4_17121, Value(reinterpret_cast<uint64_t>(v_17128), 0), Value(reinterpret_cast<uint64_t>(k_17138), 0), Value(reinterpret_cast<uint64_t>(bot_17148), 0), Value(reinterpret_cast<uint64_t>(X02_17246), 0), Value(reinterpret_cast<uint64_t>(X12_17247), 0), Value(reinterpret_cast<uint64_t>(line8_17207), 0), Value(reinterpret_cast<uint64_t>(pale2_17206), 0), Value(reinterpret_cast<uint64_t>(white2_17165), 0), Value(reinterpret_cast<uint64_t>(here3_17142), 0), Value(reinterpret_cast<uint64_t>(sky2_17153), 0), Value(reinterpret_cast<uint64_t>(lamps3_17184), 0), Value(reinterpret_cast<uint64_t>(lampK_17181), 0), Value(reinterpret_cast<uint64_t>(win3_17191), 0), Value(reinterpret_cast<uint64_t>(hour_17187), 0), Value(reinterpret_cast<uint64_t>(dew_17214), 0), Value(reinterpret_cast<uint64_t>(doy_17160), 0), Value(reinterpret_cast<uint64_t>(sunEl_17154), 0), Value(reinterpret_cast<uint64_t>(bare6_17162), 0), Value(reinterpret_cast<uint64_t>(autumn2_17161), 0), Value(reinterpret_cast<uint64_t>(snow2_17163), 0), Value(reinterpret_cast<uint64_t>(ra_17166), 0), Value(reinterpret_cast<uint64_t>(rb_17167), 0), Value(reinterpret_cast<uint64_t>(rt_17168), 0), Value(reinterpret_cast<uint64_t>(RG_17132), 0), Value(reinterpret_cast<uint64_t>(now3_17193), 0), Value(reinterpret_cast<uint64_t>(len_17137), 0), Value(reinterpret_cast<uint64_t>(water5_17227), 0), Value(reinterpret_cast<uint64_t>(seaNow_17236), 0), Value(reinterpret_cast<uint64_t>(FARS2_17241), 0), Value(reinterpret_cast<uint64_t>(motor_17242), 0), Value(reinterpret_cast<uint64_t>(tone3_17211), 0), Value(reinterpret_cast<uint64_t>(across2_17280), 0), Value(reinterpret_cast<uint64_t>(airy2_17209), 0), Value(reinterpret_cast<uint64_t>(frost_17201), 0), Value(reinterpret_cast<uint64_t>(dry6_17202), 0), Value(reinterpret_cast<uint64_t>(ground4_17204), 0), Value(reinterpret_cast<uint64_t>(rock2_17205), 0), Value(reinterpret_cast<uint64_t>(smear_17212), 0), Value(reinterpret_cast<uint64_t>(folk3_17312), 0), Value(reinterpret_cast<uint64_t>(lives_17308), 0), Value(reinterpret_cast<uint64_t>(herd_17316), 0), Value(reinterpret_cast<uint64_t>(animal_17314), 0), Value(reinterpret_cast<uint64_t>(stroll2_17313), 0), Value(reinterpret_cast<uint64_t>(looks_17311), 0), Value(reinterpret_cast<uint64_t>(dust2_17317), 0), Value(reinterpret_cast<uint64_t>(blinkOn_17318), 0), Value(reinterpret_cast<uint64_t>(near11_17254), 0), Value(reinterpret_cast<uint64_t>(clearOf_17261), 0), Value(reinterpret_cast<uint64_t>(kit__17218), 0), Value(reinterpret_cast<uint64_t>(eye3_17143), 0), Value(reinterpret_cast<uint64_t>(note2_17216), 0), Value(reinterpret_cast<uint64_t>(rests_17122), 0), Value(reinterpret_cast<uint64_t>(facing_17158), 0), Value(reinterpret_cast<uint64_t>(w_17123), 0)}, 2))});
}
// Yb 58728
double f2341(Value b_20534, Value y_20515, Value m3_20516) { 
return (num(y_20515) - (num(b_20534) * num(m3_20516)));
}
// function 58820
Value w2345(const Call& c) { (void)c;     Value v_20561 = c[0]; 
return Value((num(v_20561) * 0.8));
}
// function 58925
Value w2353(const Call& c) { (void)c;     Value q2_20614 = c[0]; 
return Value((equal(get(q2_20614, NM(9), SITE(25291)), TX(97)) && !truthy(get(q2_20614, NM(1115), SITE(25292)))));
}
// function 58925
Value w2356(const Call& c) { Globals& G = *now_; (void)c;   const Value z_20618 = c.fn->held_()[0]; const double X_20616 = num(c.fn->held_()[1]); const Value w_20617 = c.fn->held_()[2];  Value q2_20619 = c[0]; 
return Value(((({ Value t39404 = get(q2_20619, NM(74), SITE(25296)); less(t39404, Value((num(z_20618) - 25.0)), 1); }) && ({ Value t39407 = add(Value(X_20616), w_20617); less(t39407, Value(({ Value t39406 = get(q2_20619, NM(81), SITE(25297)); (num(t39406) - num(({ Value t39405 = G.HALF2_1657; element(t39405, get(q2_20619, NM(140), SITE(25298))); }))); })), 1); })) && less(Value(X_20616), ({ Value t39409 = get(q2_20619, NM(81), SITE(25299)); add(t39409, ({ Value t39408 = G.HALF2_1657; element(t39408, get(q2_20619, NM(140), SITE(25300))); })); }), 0)));
}
// function 67143
Value w2538(const Call& c) { (void)c;   const Value w_21874 = c.fn->held_()[0];  Value __21903 = c[0]; Value e_21904 = c[1]; 
return listed({listed({Value(((num(w_21874) * num(e_21904)) / 15.0)), Value(3.4)}), listed({Value(((num(w_21874) * num(e_21904)) / 15.0)), Value(4.5)})});
}
// stilt 68208
Value f2614(Value K_22475, Value P14_22476, double a2_22477, double w_22478, double up6_22479, Value r_22480, double u_22481, Value mat5_22482, Value o_22483) { Globals& G = *now_; if (missing(o_22483)) o_22483 = Value(object()); 
Value wood4_22484 = ({ const Value t43318[] = {({ Value t43320 = G.TEAK_1955; element(t43320, double(i32((num(({ const Value t43319[] = {Value(u_22481)}; call(r_22480, undefined, t43319, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_22482, undefined, t43318, uint32_t(1)); }); Value old2_22485 = ({ const Value t43321[] = {listed({Value(86.0), Value(72.0), Value(60.0)})}; call(mat5_22482, undefined, t43321, uint32_t(1)); }); Value roof4_22486 = ({ const Value t43322[] = {(less(({ const Value t43326[] = {Value((u_22481 + 1.0))}; call(r_22480, undefined, t43326, uint32_t(1)); }), Value(0.5), 0) ? ({ Value t43324 = G.TIN2_1954; element(t43324, double(i32((num(({ const Value t43323[] = {Value((u_22481 + 2.0))}; call(r_22480, undefined, t43323, uint32_t(1)); })) * 5.0)) | i32(0.0))); }) : (less(({ const Value t43325[] = {Value((u_22481 + 1.0))}; call(r_22480, undefined, t43325, uint32_t(1)); }), Value(0.78), 0) ? listed({Value(142.0), Value(124.0), Value(92.0)}) : listed({Value(156.0), Value(88.0), Value(66.0)})))}; call(mat5_22482, undefined, t43322, uint32_t(1)); }); double h4_22487 = (2.3 + (0.4 * num(({ const Value t43327[] = {Value((u_22481 + 3.0))}; call(r_22480, undefined, t43327, uint32_t(1)); })))); Value paint4_22488 = (less(({ const Value t43331[] = {Value((u_22481 + 4.0))}; call(r_22480, undefined, t43331, uint32_t(1)); }), Value(0.3), 0) ? ({ const Value t43328[] = {({ Value t43330 = listed({listed({Value(96.0), Value(146.0), Value(158.0)}), listed({Value(122.0), Value(160.0), Value(122.0)}), listed({Value(196.0), Value(170.0), Value(116.0)})}); element(t43330, double(i32((num(({ const Value t43329[] = {Value((u_22481 + 5.0))}; call(r_22480, undefined, t43329, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_22482, undefined, t43328, uint32_t(1)); }) : wood4_22484); Value down5_22489 = ({ const Value t43332 = get(o_22483, NM(730), SITE(27725)); truthy(t43332) ? t43332 : Value(0.0); }); Value l_22490 = Value(array()); double n3_22491 = Jmax(2.0, Jround((w_22478 / 2.2)));
{ double e_22492 = 0.0;
for (; (e_22492 <= n3_22491); (e_22492 = (e_22492 + 1.0))) {
(void)({ const Value t43334 = l_22490; ({ const Value t43335[] = {listed({listed({Value((a2_22477 + ((w_22478 * e_22492) / n3_22491))), Value((-num(down5_22489)))}), listed({Value(({ double t43337 = (a2_22477 + ((w_22478 * e_22492) / n3_22491)); (t43337 + (0.05 * (num(({ const Value t43336[] = {Value(((u_22481 + 6.0) + e_22492))}; call(r_22480, undefined, t43336, uint32_t(1)); })) - 0.5))); })), Value(up6_22479)})})}; invoke(t43334, NM(5), SITE(27726), t43335, uint32_t(1)); }); });
} }
(void)({ const Value t43338 = P14_22476; ({ const Value t43339[] = {l_22490, old2_22485, Value(Jmax(1.0, (0.16 * num(get(P14_22476, NM(191), SITE(27727))))))}; invoke(t43338, NM(205), SITE(27728), t43339, uint32_t(3)); }); });
if (((up6_22479 > 1.6) && less(get(P14_22476, NM(191), SITE(27729)), Value(2.0), 1))) {
(void)({ const Value t43340 = P14_22476; ({ const Value t43341[] = {listed({listed({listed({Value(a2_22477), Value((up6_22479 * 0.3))}), listed({Value((a2_22477 + (w_22478 / n3_22491))), Value((up6_22479 * 0.95))})}), listed({listed({Value((a2_22477 + w_22478)), Value((up6_22479 * 0.3))}), listed({Value(((a2_22477 + w_22478) - (w_22478 / n3_22491))), Value((up6_22479 * 0.95))})})}), old2_22485, Value(0.8)}; invoke(t43340, NM(205), SITE(27730), t43341, uint32_t(3)); }); });
}
(void)({ const Value t43342 = P14_22476; ({ const Value t43343[] = {Value((a2_22477 - 0.5)), Value((up6_22479 - 0.16)), Value((w_22478 + 1.0)), Value(0.26), old2_22485}; invoke(t43342, NM(204), SITE(27731), t43343, uint32_t(5)); }); });
(void)({ const Value t43344 = P14_22476; ({ const Value t43345[] = {add(Value(a2_22477), ({ const Value t43346 = get(o_22483, NM(1521), SITE(27732)); !t43346.none() ? t43346 : Value(1.6); })), Value((up6_22479 + 0.1)), Value((w_22478 - num(({ const Value t43347 = get(o_22483, NM(1521), SITE(27733)); !t43347.none() ? t43347 : Value(1.6); })))), Value(h4_22487), paint4_22488}; invoke(t43344, NM(204), SITE(27734), t43345, uint32_t(5)); }); });
if (less(get(P14_22476, NM(191), SITE(27735)), Value(3.0), 1)) {
{
Value b_22493 = Value(array());
{ double y_22494 = (up6_22479 + 0.5);
for (; (y_22494 < (up6_22479 + h4_22487)); (void)(y_22494 = (y_22494 + 0.42))) {
(void)({ const Value t43349 = b_22493; ({ const Value t43350[] = {listed({listed({Value((a2_22477 + 1.6)), Value(y_22494)}), listed({Value((a2_22477 + w_22478)), Value(y_22494)})})}; invoke(t43349, NM(5), SITE(27736), t43350, uint32_t(1)); }); });
} }
(void)({ const Value t43351 = P14_22476; ({ const Value t43352[] = {b_22493, ({ const Value t43353 = K_22475; ({ const Value t43354[] = {G.BLACK10_1908, Value(0.15)}; invoke(t43353, NM(188), SITE(27737), t43354, uint32_t(2)); }); }), Value(0.6)}; invoke(t43351, NM(205), SITE(27738), t43352, uint32_t(3)); }); });
}
}
(void)({ const Value t43355 = P14_22476; ({ const Value t43356[] = {Value((a2_22477 + (w_22478 * 0.44))), Value((up6_22479 + 0.1)), Value(0.8), Value(1.8), ({ const Value t43357[] = {K_22475, ({ const Value t43358[] = {Value((u_22481 + 12.0))}; call(r_22480, undefined, t43358, uint32_t(1)); }), G.KEROSENE_1953}; call(G.pane3_1915, undefined, t43357, uint32_t(3)); })}; invoke(t43355, NM(204), SITE(27739), t43356, uint32_t(5)); }); });
(void)({ const Value t43359 = P14_22476; ({ const Value t43360[] = {Value((a2_22477 + (w_22478 * 0.7))), Value((up6_22479 + 0.9)), Value(0.9), Value(0.9), ({ const Value t43361[] = {K_22475, ({ const Value t43362[] = {Value((u_22481 + 13.0))}; call(r_22480, undefined, t43362, uint32_t(1)); }), G.KEROSENE_1953}; call(G.pane3_1915, undefined, t43361, uint32_t(3)); })}; invoke(t43359, NM(204), SITE(27740), t43360, uint32_t(5)); }); });
(void)({ const Value t43363 = P14_22476; ({ const Value t43364[] = {listed({listed({listed({Value((a2_22477 - 0.4)), Value((up6_22479 + 0.95))}), listed({Value((a2_22477 + 1.6)), Value((up6_22479 + 0.95))})}), listed({listed({Value((a2_22477 - 0.3)), Value(up6_22479)}), listed({Value((a2_22477 - 0.3)), Value((up6_22479 + h4_22487))})}), listed({listed({Value((a2_22477 + 0.6)), Value(up6_22479)}), listed({Value((a2_22477 + 0.6)), Value((up6_22479 + 0.95))})})}), old2_22485, Value(Jmax(0.8, (0.09 * num(get(P14_22476, NM(191), SITE(27741))))))}; invoke(t43363, NM(205), SITE(27742), t43364, uint32_t(3)); }); });
if (less(({ const Value t43365[] = {Value((u_22481 + 7.0))}; call(r_22480, undefined, t43365, uint32_t(1)); }), Value(0.55), 0)) {
(void)({ const Value t43366 = P14_22476; ({ const Value t43367[] = {listed({listed({Value((a2_22477 - 0.9)), Value(((up6_22479 + h4_22487) - 0.1))}), listed({Value((a2_22477 - 0.1)), Value(((up6_22479 + h4_22487) + 1.5))}), listed({Value(((a2_22477 + w_22478) + 0.1)), Value(((up6_22479 + h4_22487) + 1.5))}), listed({Value(((a2_22477 + w_22478) + 0.9)), Value(((up6_22479 + h4_22487) - 0.1))})}), roof4_22486}; invoke(t43366, NM(203), SITE(27743), t43367, uint32_t(2)); }); });
} else {
(void)({ const Value t43368 = P14_22476; ({ const Value t43369[] = {listed({listed({Value((a2_22477 - 0.8)), Value(((up6_22479 + h4_22487) - 0.2))}), listed({Value((a2_22477 + (w_22478 / 2.0))), Value(((up6_22479 + h4_22487) + 1.9))}), listed({Value(((a2_22477 + w_22478) + 0.8)), Value(((up6_22479 + h4_22487) - 0.2))})}), roof4_22486}; invoke(t43368, NM(203), SITE(27744), t43369, uint32_t(2)); }); });
}
if (less(get(P14_22476, NM(191), SITE(27745)), Value(3.0), 1)) {
{
Value b_22495 = Value(array());
{ double e_22496 = 1.0;
for (; (e_22496 < 8.0); (e_22496 = (e_22496 + 1.0))) {
(void)({ const Value t43371 = b_22495; ({ const Value t43372[] = {listed({listed({({ const Value t43373[] = {Value((a2_22477 - 0.8)), Value(((a2_22477 + w_22478) + 0.8)), Value((e_22496 / 8.0))}; call(G.mix_26, undefined, t43373, uint32_t(3)); }), Value((up6_22479 + h4_22487))}), listed({({ const Value t43374[] = {Value((a2_22477 - 0.1)), Value(((a2_22477 + w_22478) + 0.1)), Value((e_22496 / 8.0))}; call(G.mix_26, undefined, t43374, uint32_t(3)); }), Value(((up6_22479 + h4_22487) + 1.3))})})}; invoke(t43371, NM(5), SITE(27746), t43372, uint32_t(1)); }); });
} }
if (less(({ const Value t43375[] = {Value((u_22481 + 7.0))}; call(r_22480, undefined, t43375, uint32_t(1)); }), Value(0.55), 0)) {
(void)({ const Value t43376 = P14_22476; ({ const Value t43377[] = {b_22495, ({ const Value t43378 = K_22475; ({ const Value t43379[] = {G.BLACK10_1908, Value(0.14)}; invoke(t43378, NM(188), SITE(27747), t43379, uint32_t(2)); }); }), Value(0.6)}; invoke(t43376, NM(205), SITE(27748), t43377, uint32_t(3)); }); });
}
}
}
if (((up6_22479 > 1.0) && !truthy(down5_22489))) {
{
(void)({ const Value t43380 = P14_22476; ({ const Value t43381[] = {listed({listed({listed({Value((a2_22477 - 0.4)), Value(0.0)}), listed({Value((a2_22477 + 0.5)), Value(up6_22479)})}), listed({listed({Value((a2_22477 + 0.1)), Value(0.0)}), listed({Value((a2_22477 + 1.0)), Value(up6_22479)})}), listed({listed({Value((a2_22477 - 0.15)), Value((up6_22479 * 0.3))}), listed({Value((a2_22477 + 0.35)), Value((up6_22479 * 0.3))})}), listed({listed({Value((a2_22477 + 0.15)), Value((up6_22479 * 0.62))}), listed({Value((a2_22477 + 0.68)), Value((up6_22479 * 0.62))})})}), old2_22485, Value(1.0)}; invoke(t43380, NM(205), SITE(27749), t43381, uint32_t(3)); }); });
}
}
return undefined;
}
// r 70122
Value f2650(double e_22851, Value sd_22837, Value z_22825, Box* i_22843) { Globals& G = *now_; 
return ({ const Value t44179[] = {sd_22837, add(add(Value(2340.0), z_22825), Value(e_22851)), i_22843->v}; call(G.hash_29, undefined, t44179, uint32_t(3)); });
}
// herder 72771
Value f2731(Value K_23522, Value X_23523, Value z_23524, Value i_23525, double dir_23526, Value walk4_23527) { Globals& G = *now_; if (missing(dir_23526)) dir_23526 = 1.0; 
double s2_23528 = (equal(walk4_23527, ({ 0.0; undefined; })) ? 0.0 : (std::sin(num(walk4_23527)) * 0.06)); Value q2_23529 = ({ Value t45666 = listed({listed({Value(186.0), Value(52.0), Value(44.0)}), listed({Value(160.0), Value(44.0), Value(62.0)}), listed({Value(66.0), Value(74.0), Value(140.0)})}); element(t45666, Jmod(double(i32(num(i_23525)) & i32(255.0)), 3.0)); });
(void)({ const Value t45667 = K_23522; ({ const Value t45668[] = {X_23523, z_23524, ({ Obj* t45669 = object(5); copyInto(t45669, ({ const Value t45670 = K_23522; ({ const Value t45671[] = {i_23525}; invoke(t45670, NM(323), SITE(28981), t45671, uint32_t(1)); }); })); t45669->put(NM(103), TX(1898)); t45669->put(NM(85), Value(dir_23526)); t45669->put(NM(79), walk4_23527); t45669->put(NM(107), Value(1.04)); Value{t45669}; })}; invoke(t45667, NM(96), SITE(28982), t45668, uint32_t(3)); }); });
Value P14_23530 = ({ const Value t45672[] = {K_23522, X_23523, z_23524, Value(dir_23526), listed({listed({Value(((-0.24) - s2_23528)), Value(0.5)}), listed({Value((-0.2)), Value(1.46)}), listed({Value(0.1), Value(1.54)}), listed({Value(0.24), Value(1.3)}), listed({Value((0.26 + s2_23528)), Value(0.56)})}), q2_23529}; call(G.cloth_2049, undefined, t45672, uint32_t(6)); });
if (less(get(P14_23530, NM(191), SITE(28983)), Value(5.0), 1)) {
(void)({ const Value t45673 = P14_23530; ({ const Value t45674[] = {listed({listed({listed({Value((-0.2)), Value(0.8)}), listed({Value(0.24), Value(0.86)})}), listed({listed({Value((-0.2)), Value(1.1)}), listed({Value(0.24), Value(1.14)})}), listed({listed({Value(0.0), Value(0.54)}), listed({Value(0.0), Value(1.5)})})}), ({ const Value t45675 = K_23522; ({ const Value t45676[] = {listed({Value(44.0), Value(34.0), Value(44.0)}), Value(0.4)}; invoke(t45675, NM(188), SITE(28984), t45676, uint32_t(2)); }); }), Value(0.7)}; invoke(t45673, NM(205), SITE(28985), t45674, uint32_t(3)); }); });
}
(void)({ const Value t45677 = P14_23530; ({ const Value t45678[] = {listed({listed({listed({Value(0.42), Value(0.0)}), listed({Value(0.36), Value(1.7)})})}), ({ const Value t45679 = K_23522; ({ const Value t45680[] = {({ const Value t45681 = K_23522; ({ const Value t45682[] = {({ const Value t45683 = get(K_23522, NM(190), SITE(28986)); ({ const Value t45684[] = {listed({Value(112.0), Value(84.0), Value(62.0)})}; invoke(t45683, NM(229), SITE(28987), t45684, uint32_t(1)); }); }), get(get(K_23522, NM(190), SITE(28988)), NM(62), SITE(28989)), Value(0.2)}; invoke(t45681, NM(189), SITE(28990), t45682, uint32_t(3)); }); })}; invoke(t45679, NM(188), SITE(28991), t45680, uint32_t(1)); }); }), Value(Jmax(1.0, (0.06 * num(get(P14_23530, NM(191), SITE(28992))))))}; invoke(t45677, NM(205), SITE(28993), t45678, uint32_t(3)); }); });
return undefined;
}
// tone 83615
Value w2923(const Call& c) { (void)c;   const Value K_25241 = c.fn->held_()[0];  Value v_25254 = c[0]; 
return f2922(v_25254, K_25241);
}
// t 84041
Value f2989(Value q2_25519, Value K_25510, Value U2_25512) { 
return ({ const Value t50169 = K_25510; ({ const Value t50170[] = {({ const Value t50171 = U2_25512; ({ const Value t50172[] = {q2_25519}; invoke(t50171, NM(601), SITE(31698), t50172, uint32_t(1)); }); })}; invoke(t50169, NM(188), SITE(31699), t50170, uint32_t(1)); }); });
}
// drill 84077
Value f2991(Value K_25542, Value Q_25543, Value U2_25544, Value X_25545, Value i_25546) { Globals& G = *now_; 
if (truthy(get(K_25542, NM(1557), SITE(31709)))) {
return ({ const Value t50190[] = {K_25542, Q_25543, TX(1997), G.drill_5677, X_25545, Value(55.0), i_25546, Value(24.0), Value(9.0)}; call(G.still4_2447, undefined, t50190, uint32_t(9)); });
}
double z_25547 = 55.0; const Value t50192 = listOf(({ const Value t50191[] = {K_25542, Q_25543, U2_25544, X_25545, Value(z_25547)}; call(G.spot3_2448, undefined, t50191, uint32_t(5)); })); Value P14_25548 = element(t50192, 0.0); Value m3_25549 = element(t50192, 1.0); Value t_25550 = element(t50192, 2.0); const Value t50193 = K_25542; needObject(t50193); Value c2_25551 = get(t50193, NM(99), SITE(31710)); Value time_25552 = get(t50193, NM(94), SITE(31711));
(void)({ const Value t50194 = P14_25548; ({ const Value t50195[] = {listed({listed({Value(1.6), Value(0.0)}), listed({Value(2.2), Value(2.4), Value(2.0), Value(4.2)}), listed({Value(3.2), Value(6.4), Value(6.0), Value(6.8)}), listed({Value(9.6), Value(5.6), Value(9.8), Value(3.0)}), listed({Value(10.4), Value(1.4), Value(10.2), Value(0.0)})}), ({ const Value t50196[] = {listed({Value(96.0), Value(90.0), Value(86.0)})}; call(t_25550, undefined, t50196, uint32_t(1)); })}; invoke(t50194, NM(456), SITE(31712), t50195, uint32_t(2)); }); });
(void)({ const Value t50197 = P14_25548; ({ const Value t50198[] = {listed({listed({listed({Value(2.4), Value(1.4)}), listed({Value(4.6), Value(3.4)}), listed({Value(7.4), Value(3.0)}), listed({Value(9.4), Value(4.2)})}), listed({listed({Value(3.6), Value(5.2)}), listed({Value(5.4), Value(4.2)})})})}; invoke(t50197, NM(205), SITE(31713), t50198, uint32_t(1)); }); });
(void)({ const Value t50199 = P14_25548; ({ const Value t50200[] = {Value((-4.6)), Value(0.25), Value(4.4), Value(0.5), ({ const Value t50201[] = {listed({Value(44.0), Value(46.0), Value(50.0)})}; call(t_25550, undefined, t50201, uint32_t(1)); }), Value(true)}; invoke(t50199, NM(204), SITE(31714), t50200, uint32_t(6)); }); });
for (Walk t50202(listed({Value((-4.1)), Value((-2.4)), Value((-0.7))})); t50202.next();) { Value x_25556 = t50202.now();
(void)({ const Value t50203 = P14_25548; ({ const Value t50204[] = {x_25556, Value(0.42), Value(0.4), ({ const Value t50205[] = {listed({Value(70.0), Value(74.0), Value(80.0)})}; call(t_25550, undefined, t50205, uint32_t(1)); }), Value(true)}; invoke(t50203, NM(207), SITE(31715), t50204, uint32_t(5)); }); });
}
(void)({ const Value t50206 = P14_25548; ({ const Value t50207[] = {Value((-4.4)), Value(0.9), Value(2.2), Value(1.9), ({ const Value t50208[] = {listed({Value(226.0), Value(160.0), Value(50.0)})}; call(t_25550, undefined, t50208, uint32_t(1)); }), Value(true)}; invoke(t50206, NM(204), SITE(31716), t50207, uint32_t(6)); }); });
(void)({ const Value t50209 = P14_25548; ({ const Value t50210[] = {Value((-4.1)), Value(1.7), Value(1.1), Value(0.8), ({ const Value t50211 = K_25542; ({ const Value t50212[] = {listed({Value(190.0), Value(220.0), Value(230.0)}), Value(0.8)}; invoke(t50211, NM(188), SITE(31717), t50212, uint32_t(2)); }); }), Value(true)}; invoke(t50209, NM(204), SITE(31718), t50210, uint32_t(6)); }); });
(void)({ const Value t50213 = P14_25548; ({ const Value t50214[] = {Value((-2.2)), Value(0.9), Value(2.0), Value(0.7), ({ const Value t50215[] = {listed({Value(226.0), Value(160.0), Value(50.0)})}; call(t_25550, undefined, t50215, uint32_t(1)); }), Value(true)}; invoke(t50213, NM(204), SITE(31719), t50214, uint32_t(6)); }); });
double u_25553 = (0.5 + (0.5 * std::sin(num(add(Value((num(time_25552) * 0.5)), i_25546))))); double tip2_25554 = (1.7 + (0.5 * u_25553)); double y_25555 = 2.3;
(void)({ const Value t50216 = P14_25548; ({ const Value t50217[] = {listed({listed({listed({Value((-1.3)), Value(1.6)}), listed({Value((-0.9)), Value(3.2)}), listed({Value(0.1), Value(y_25555)})})}), ({ const Value t50218[] = {listed({Value(226.0), Value(160.0), Value(50.0)})}; call(t_25550, undefined, t50218, uint32_t(1)); }), Value(Jmax(2.0, (0.3 * num(m3_25549))))}; invoke(t50216, NM(205), SITE(31720), t50217, uint32_t(3)); }); });
(void)({ const Value t50219 = P14_25548; ({ const Value t50220[] = {Value((-1.6)), Value((y_25555 - 0.16)), Value(1.9), Value(0.34), ({ const Value t50221[] = {listed({Value(92.0), Value(98.0), Value(104.0)})}; call(t_25550, undefined, t50221, uint32_t(1)); }), Value(true)}; invoke(t50219, NM(204), SITE(31721), t50220, uint32_t(6)); }); });
(void)({ const Value t50222 = P14_25548; ({ const Value t50223[] = {listed({listed({listed({Value(0.2), Value(y_25555)}), listed({Value(tip2_25554), Value(y_25555)})})}), ({ const Value t50224[] = {listed({Value(200.0), Value(204.0), Value(206.0)})}; call(t_25550, undefined, t50224, uint32_t(1)); }), Value(Jmax(1.6, (0.16 * num(m3_25549))))}; invoke(t50222, NM(205), SITE(31722), t50223, uint32_t(3)); }); });
(void)({ const double t50225 = 1.0; set(c2_25551, NM(135), Value(t50225), SITE(31723)); t50225; });
{ double e_25557 = 0.0;
for (; (e_25557 < 5.0); (e_25557 = (e_25557 + 1.0))) {
{
double a2_25558 = Jmod(({ double t50227 = (e_25557 / 5.0); (t50227 + (num(time_25552) * 2.0)); }), 1.0);
(void)({ const Value t50228 = P14_25548; ({ const Value t50229[] = {listed({listed({listed({Value((0.3 + (a2_25558 * (tip2_25554 - 0.3)))), Value((y_25555 - 0.1))}), listed({Value((0.4 + (a2_25558 * (tip2_25554 - 0.3)))), Value((y_25555 + 0.1))})})}), ({ const Value t50230[] = {listed({Value(90.0), Value(94.0), Value(98.0)})}; call(t_25550, undefined, t50230, uint32_t(1)); }), Value(1.0)}; invoke(t50228, NM(205), SITE(31724), t50229, uint32_t(3)); }); });
}
} }
(void)({ const Value t50231[] = {K_25542, P14_25548, Value((tip2_25554 + 0.3)), Value((y_25555 - 0.6)), Value(1.5), m3_25549, i_25546, Value(6.0)}; call(G.dusty_2449, undefined, t50231, uint32_t(8)); });
(void)f2990(K_25542, P14_25548, tip2_25554, y_25555, m3_25549, i_25546, 9.0);
(void)({ double t50235 = (num(X_25545) - 5.4); f2919(K_25542, Value(t50235), Value((z_25547 - 0.1)), ({ Obj* t50232 = object(4); copyInto(t50232, ({ const Value t50233 = get(G.LOOKS2_2445, NM(1581), SITE(31725)); ({ const Value t50234[] = {Value(((num(i_25546) * 13.0) + 5.0))}; invoke(t50233, NM(351), SITE(31726), t50234, uint32_t(1)); }); })); t50232->put(NM(84), TX(910)); t50232->put(NM(85), Value(1.0)); t50232->put(NM(1), Value(double(i32(num(i_25546)) & i32(31.0)))); Value{t50232}; }), MISSING); });
return undefined;
}
Value w2991(const Call& c) { (void)c;  return Value(f2991(c[0], c[1], c[2], c[3], c[4])); }
// streetPieces 84917
Value f3071(Value K_26137) { Globals& G = *now_; 
Value out7_26138 = Value(array()); const Value t51719 = K_26137; needObject(t51719); Value X02_26139 = get(t51719, NM(88), SITE(32657)); Value X12_26140 = get(t51719, NM(89), SITE(32658)); Value world_26141 = get(t51719, NM(90), SITE(32659));
Value t_26143 = ({ const Value t51720[] = {world_26141, get(K_26137, NM(81), SITE(32660))}; call(G.underAt_2339, undefined, t51720, uint32_t(2)); });
if (truthy(t_26143)) {
{
for (Walk t51721(get(t_26143, NM(1348), SITE(32661))); t51721.next();) { Value h4_26146 = t51721.now();
if ((less(get(h4_26146, NM(169), SITE(32662)), X02_26139, 1) && less(get(h4_26146, NM(100), SITE(32663)), X12_26140, 0))) {
(void)f3072(({ const Value t51722[] = {world_26141, h4_26146}; call(G.hallPlace_2421, undefined, t51722, uint32_t(2)); }), X02_26139, X12_26140, world_26141, out7_26138, K_26137);
}
}
}
}
for (Walk t51723(({ const Value t51724[] = {world_26141, X02_26139, X12_26140}; call(G.domesNear_2350, undefined, t51724, uint32_t(3)); })); t51723.next();) { Value d_26147 = t51723.now();
(void)f3072(({ const Value t51725[] = {world_26141, d_26147}; call(G.domePlace_2422, undefined, t51725, uint32_t(2)); }), X02_26139, X12_26140, world_26141, out7_26138, K_26137);
}
return out7_26138;
}
// h4 85256
Value f3107(double i_26371, Value C3_26344) { Globals& G = *now_; 
return ({ const Value t52091[] = {get(C3_26344, NM(1), SITE(32914)), Value(i_26371)}; call(G.hash_29, undefined, t52091, uint32_t(2)); });
}
// function 85901
Value w3129(const Call& c) { (void)c;   const Value K_26634 = c.fn->held_()[0]; const Value q2_26638 = c.fn->held_()[1]; const Value S37_26639 = c.fn->held_()[2]; Box* k_26640 = reinterpret_cast<Box*>(c.fn->held_()[3].b);   
return f3138(K_26634, q2_26638, S37_26639, num(k_26640->v));
}
// function 86104
Value w3153(const Call& c) { (void)c;     Value v_26793 = c[0]; 
return Value((num(v_26793) * 0.72));
}
// function 87031
Value w3171(const Call& c) { (void)c;   Box* q2_26911 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value __26912 = c[0]; Value e_26913 = c[1]; 
return listed({Value(((-24.6) + (num(e_26913) * 0.54))), Value(({ double t53411 = (0.02 + (num(q2_26911->v) * 0.035)); (t53411 + (0.012 * std::sin(num(({ double t53410 = (num(e_26913) * 0.9); add(Value(t53410), q2_26911->v); }))))); }))});
}
// over15 87126
Value f3176(Value K_26942, Value n3_26943, Value z_26944, Value i0_26945, Value N8_26946, Value x02_26947, Value dx_26948, Value SP_26949, Value Y_26950) { Globals& G = *now_; 
const Value t53485 = K_26942; needObject(t53485); Value c2_26951 = get(t53485, NM(99), SITE(33708)); Value L2_26952 = get(t53485, NM(190), SITE(33709)); Value world_26953 = get(t53485, NM(90), SITE(33710)); Value f3_26954 = get(t53485, NM(154), SITE(33711)); Value dz_26955 = get(t53485, NM(249), SITE(33712)); Value PX_26956 = get(t53485, NM(260), SITE(33713)); Value PY_26957 = get(t53485, NM(261), SITE(33714)); Value css11_26958 = get(t53485, NM(188), SITE(33715)); Value mixc12_26959 = get(t53485, NM(189), SITE(33716)); Value right_26960 = get(t53485, NM(264), SITE(33717)); Value box10_26961 = get(t53485, NM(204), SITE(33718)); Value RG_26962 = get(t53485, NM(344), SITE(33719)); Value ra_26963 = get(t53485, NM(345), SITE(33720)); Value rb_26964 = get(t53485, NM(347), SITE(33721)); Value rt_26965 = get(t53485, NM(1438), SITE(33722)); double moon3_26966 = 1.0; Value cold3_26967 = (truthy(get(element(get(K_26942, NM(344), SITE(33727)), ra_26963), NM(245), SITE(33728))) ? Value((truthy(get(element(get(K_26942, NM(344), SITE(33723)), rb_26964), NM(245), SITE(33724))) ? 1.0 : (1.0 - num(rt_26965)))) : (truthy(get(element(get(K_26942, NM(344), SITE(33725)), rb_26964), NM(245), SITE(33726))) ? rt_26965 : Value(0.0))); Value sd_26970 = get(world_26953, NM(72), SITE(33729)); Value z2_26971 = ({ const Value t53487 = ({ Value t53486 = G.Zs_2586; element(t53486, add(n3_26943, Value(1.0))); }); truthy(t53487) ? t53487 : Value(40.0); }); Value ground4_26972 = ({ const Value t53488 = L2_26952; ({ const Value t53489[] = {listed({Value(150.0), Value(148.0), Value(144.0)})}; invoke(t53488, NM(229), SITE(33730), t53489, uint32_t(1)); }); });
if ((less(z_26944, Value(100.0), 3) && less(get(L2_26952, NM(223), SITE(33731)), Value(0.02), 1))) {
{
Value side7_26979 = ({ const Value t53490[] = {Value((num(get(L2_26952, NM(77), SITE(33732))) * 1.6)), Value((-1.0)), Value(1.0)}; call(G.clamp_25, undefined, t53490, uint32_t(3)); }); double S_2_26980 = ({ const double t53491 = Jsign(num(side7_26979)); truthy(t53491) ? t53491 : 1.0; }); double A3_26981 = std::fabs(num(side7_26979));
if ((A3_26981 > 0.05)) {
{
(void)({ const Value t53492 = c2_26951; invoke(t53492, NM(132), SITE(33733), nullptr, uint32_t(0)); });
Value D9_26982 = ({ const Value t53494 = G.over15_5746; Value t53493 = get(t53494, NM(755), SITE(33734)); if (!truthy(t53493)) { t53493 = ({ const Value t53495[] = {Value(600.0)}; construct(global(NM(485), SITE(33736)), t53495, uint32_t(1)); }); set(t53494, NM(755), t53493, SITE(33735)); } t53493; });
{ double i_26983 = 0.0;
for (; less(Value(i_26983), N8_26946, 0); (i_26983 = (i_26983 + 1.0))) {
{
double v_26984 = 0.0;
{ double e_26985 = (-3.0);
for (; (e_26985 <= 3.0); (e_26985 = (e_26985 + 1.0))) {
{
Value a2_26986 = ({ const Value t53498[] = {Value(({ double t53499 = i_26983; (t53499 + e_26985); })), Value(0.0), Value((num(N8_26946) - 2.0))}; call(G.clamp_25, undefined, t53498, uint32_t(3)); });
(void)(v_26984 = ({ double t53501 = v_26984; (t53501 + (({ Value t53500 = element(Y_26950, add(a2_26986, Value(1.0))); (num(t53500) - num(element(Y_26950, a2_26986))); }) * (-S_2_26980))); }));
}
} }
(void)({ double t53504 = i_26983; ({ const Value t53503 = ({ const Value t53502[] = {Value(((v_26984 / 7.0) - 0.12)), Value(0.0), Value(3.0)}; call(G.clamp_25, undefined, t53502, uint32_t(3)); }); put(D9_26982, Value(t53504), t53503); t53503; }); });
}
} }
{ double i_26987 = 0.0;
for (; less(Value(i_26987), N8_26946, 0); (i_26987 = (i_26987 + 1.0))) {
(void)({ const Value t53506 = c2_26951; const Value t53507 = element(t53506, (truthy(i_26987) ? TX(87) : TX(88))); ({ const Value t53508[] = {add(x02_26947, Value((i_26987 * num(SP_26949)))), add(element(Y_26950, i_26987), Value(0.4))}; call(t53507, t53506, t53508, uint32_t(2)); }); });
} }
{ double i_26988 = (num(N8_26946) - 1.0);
for (; (i_26988 >= 0.0); (i_26988 = (i_26988 - 1.0))) {
(void)({ const Value t53510 = c2_26951; ({ const Value t53511[] = {add(x02_26947, Value((i_26988 * num(SP_26949)))), ({ Value t53514 = add(element(Y_26950, i_26988), Value(0.4)); add(t53514, Value(({ Value t53513 = element(D9_26982, i_26988); (num(t53513) * (17.0 + (5.0 * num(({ const Value t53512[] = {sd_26970, add(Value(3010.0), n3_26943), Value((num(add(i0_26945, Value(i_26988))) / 7.0))}; call(G.noise_30, undefined, t53512, uint32_t(3)); }))))); }))); })}; invoke(t53510, NM(138), SITE(33737), t53511, uint32_t(2)); }); });
} }
(void)({ const Value t53515 = c2_26951; invoke(t53515, NM(137), SITE(33738), nullptr, uint32_t(0)); });
(void)({ const Value t53524 = ({ const Value t53516[] = {({ const Value t53517[] = {get(L2_26952, NM(62), SITE(33739)), G.BLACK18_2565, Value(0.55)}; call(mixc12_26959, undefined, t53517, uint32_t(3)); }), Value(({ double t53523 = ({ double t53520 = (({ double t53519 = (0.46 - (0.1 * num(cold3_26967))); (t53519 + (0.34 * num(({ const Value t53518 = get(L2_26952, NM(423), SITE(33740)); truthy(t53518) ? t53518 : Value(0.0); })))); }) * A3_26981); (t53520 * num(get(L2_26952, NM(223), SITE(33741)))); }); (t53523 * (1.0 - (0.85 * num(({ const Value t53521 = K_26942; ({ const Value t53522[] = {z_26944}; invoke(t53521, NM(256), SITE(33742), t53522, uint32_t(1)); }); }))))); }))}; call(css11_26958, undefined, t53516, uint32_t(2)); }); set(c2_26951, NM(49), t53524, SITE(33743)); t53524; });
(void)({ const Value t53525 = c2_26951; invoke(t53525, NM(134), SITE(33744), nullptr, uint32_t(0)); });
}
}
}
}
(void)f3058(K_26942, n3_26943, z_26944, z2_26971);
if (equal(n3_26943, Value(3.0))) {
(void)f3112(K_26942);
}
if ((less(z_26944, Value(1000.0), 1) || less(z_26944, Value(60.0), 0))) {
return undefined;
}
Value sun_26974 = listed({get(L2_26952, NM(77), SITE(33745)), Value((-std::cos(std::asin(num(({ const Value t53526[] = {get(L2_26952, NM(77), SITE(33746)), Value((-1.0)), Value(1.0)}; call(G.clamp_25, undefined, t53526, uint32_t(3)); }))))))});
{
double G14_26990 = (num(z_26944) * 0.44); const Value t53527 = listOf(f3179(G14_26990, K_26942, PX_26956, z_26944, box10_26961, dz_26955, f3_26954, right_26960)); Value a2_26991 = element(t53527, 0.0); Value b_26992 = element(t53527, 1.0); Value l_26993 = Value(array());
{ Box* i_26994 = box(a2_26991);
for (bool t53528 = false;; t53528 = true) { if (t53528) { i_26994 = box(i_26994->v); (i_26994->v = Value((num(i_26994->v) + 1.0)));
 } if (!less(i_26994->v, b_26992, 2)) break;
{ Box* e_26995 = box(Value(0.0));
for (bool t53529 = false;; t53529 = true) { if (t53529) { e_26995 = box(e_26995->v); (e_26995->v = Value((num(e_26995->v) + 1.0)));
 } if (!less(e_26995->v, Value(3.0), 0)) break;
{
double X_26997 = (num(({ Value t53530 = i_26994->v; add(t53530, f3180(1.0, sd_26970, n3_26943, e_26995, i_26994)); })) * G14_26990);
if ((({ Value t53532 = f3180(0.0, sd_26970, n3_26943, e_26995, i_26994); less(t53532, ({ Value t53531 = listed({Value(0.62), Value(0.8), Value(0.8)}); element(t53531, e_26995->v); }), 1); }) || less(({ const Value t53533 = world_26953; ({ const Value t53534[] = {Value(X_26997), Value(function(w3181, "", 1, {}, 2))}; invoke(t53533, NM(266), SITE(33747), t53534, uint32_t(2)); }); }), Value(0.3), 1))) {
continue;
}
double half5_26998 = ((num(z_26944) - num(z2_26971)) / 2.0); double R3_26999 = (half5_26998 * (truthy(e_26995->v) ? (0.1 + (0.16 * num(f3180(2.0, sd_26970, n3_26943, e_26995, i_26994)))) : (0.3 + (0.55 * Jpow(num(f3180(2.0, sd_26970, n3_26943, e_26995, i_26994)), 1.5))))); Value zc_27000 = ({ const Value t53535[] = {add(z2_26971, Value((R3_26999 * 1.12))), Value((num(z_26944) - (R3_26999 * 1.12))), f3180(3.0, sd_26970, n3_26943, e_26995, i_26994)}; call(G.mix_26, undefined, t53535, uint32_t(3)); });
if (((((less(({ const Value t53536 = get(K_26942, NM(62), SITE(33748)); ({ const Value t53537[] = {Value(X_26997), zc_27000}; invoke(t53536, NM(270), SITE(33749), t53537, uint32_t(2)); }); }), Value(0.5), 1) || less(({ const Value t53538 = get(K_26942, NM(62), SITE(33750)); ({ const Value t53539[] = {Value((X_26997 + (R3_26999 * 1.3))), zc_27000}; invoke(t53538, NM(270), SITE(33751), t53539, uint32_t(2)); }); }), Value(0.5), 1)) || less(({ const Value t53540 = get(K_26942, NM(62), SITE(33752)); ({ const Value t53541[] = {Value((X_26997 - (R3_26999 * 1.3))), zc_27000}; invoke(t53540, NM(270), SITE(33753), t53541, uint32_t(2)); }); }), Value(0.5), 1)) || less(({ const Value t53542[] = {world_26953, Value(X_26997), zc_27000}; call(G.levelled_2351, undefined, t53542, uint32_t(3)); }), Value(0.0), 1)) || less(({ Value t53545 = ({ const Value t53543[] = {world_26953, Value((X_26997 + R3_26999)), zc_27000}; call(G.levelled_2351, undefined, t53543, uint32_t(3)); }); add(t53545, ({ const Value t53544[] = {world_26953, Value((X_26997 - R3_26999)), zc_27000}; call(G.levelled_2351, undefined, t53544, uint32_t(3)); })); }), Value(0.0), 1))) {
continue;
}
Value lo_27001 = ({ const Value t53546 = K_26942; ({ const Value t53547[] = {({ const Value t53548 = get(K_26942, NM(62), SITE(33754)); ({ const Value t53549[] = {Value(X_26997), z2_26971}; invoke(t53548, NM(6), SITE(33755), t53549, uint32_t(2)); }); }), z2_26971}; invoke(t53546, NM(261), SITE(33756), t53547, uint32_t(2)); }); }); Value H5_27002 = ({ const Value t53550 = get(K_26942, NM(62), SITE(33757)); ({ const Value t53551[] = {Value(X_26997), zc_27000}; invoke(t53550, NM(6), SITE(33758), t53551, uint32_t(2)); }); }); Value y12_27003 = ({ const Value t53552[] = {H5_27002, Value((num(zc_27000) - R3_26999))}; call(PY_26957, undefined, t53552, uint32_t(2)); }); Value y2_27004 = ({ const Value t53553[] = {H5_27002, add(zc_27000, Value(R3_26999))}; call(PY_26957, undefined, t53553, uint32_t(2)); }); Value x_27005 = ({ const Value t53554[] = {Value(X_26997), zc_27000}; call(PX_26956, undefined, t53554, uint32_t(2)); }); double rx_27006 = ({ double t53555 = (R3_26999 * num(f3_26954)); (t53555 / num(add(zc_27000, dz_26955))); });
(void)({ lo_27001; undefined; });
if (((((((num(y12_27003) - num(y2_27004)) < 0.7) || (rx_27006 < 1.6)) || less(x_27005, Value((num(get(box10_26961, NM(0), SITE(33759))) - (rx_27006 * 1.3))), 0)) || less(x_27005, add(right_26960, Value((rx_27006 * 1.3))), 1)) || less(y2_27004, Value((num(f3178(X_26997, Y_26950, N8_26946, dx_26948, i0_26945)) - 1.0)), 0))) {
continue;
}
(void)({ const Value t53556 = l_26993; ({ const Value t53557[] = {listed({x_27005, Value((num(add(y12_27003, y2_27004)) / 2.0)), Value(rx_27006), Value(((num(y12_27003) - num(y2_27004)) / 2.0)), Value(((less(f3180(6.0, sd_26970, n3_26943, e_26995, i_26994), Value(0.62), 0) && (R3_26999 > (num(z_26944) * 0.03))) ? 1.0 : 0.0))})}; invoke(t53556, NM(5), SITE(33760), t53557, uint32_t(1)); }); });
}
} }
} }
if (truthy(lengthOf(l_26993, SITE(33761)))) {
{
Value d_27010 = get(L2_26952, NM(223), SITE(33762));
(void)f3182(1.16, MISSING, MISSING, c2_26951, l_26993);
(void)({ const Value t53562 = ({ const Value t53558[] = {({ const Value t53559 = K_26942; ({ const Value t53560[] = {z_26944, ({ const Value t53561[] = {ground4_26972, G.WHITE22_2564, Value(0.16)}; call(mixc12_26959, undefined, t53561, uint32_t(3)); })}; invoke(t53559, NM(248), SITE(33763), t53560, uint32_t(2)); }); }), Value((0.55 * moon3_26966))}; call(css11_26958, undefined, t53558, uint32_t(2)); }); set(c2_26951, NM(49), t53562, SITE(33764)); t53562; });
(void)({ const Value t53563 = c2_26951; invoke(t53563, NM(134), SITE(33765), nullptr, uint32_t(0)); });
(void)f3182(1.0, MISSING, MISSING, c2_26951, l_26993);
(void)({ const Value t53569 = ({ const Value t53564[] = {({ const Value t53565[] = {({ const Value t53566 = K_26942; ({ const Value t53567[] = {z_26944, ground4_26972}; invoke(t53566, NM(248), SITE(33766), t53567, uint32_t(2)); }); }), listed({Value(6.0), Value(7.0), Value(10.0)}), Value((0.3 + ((0.42 + (0.28 * num(({ const Value t53568 = get(L2_26952, NM(423), SITE(33767)); truthy(t53568) ? t53568 : Value(0.0); })))) * num(d_27010))))}; call(mixc12_26959, undefined, t53565, uint32_t(3)); }), Value(moon3_26966)}; call(css11_26958, undefined, t53564, uint32_t(2)); }); set(c2_26951, NM(49), t53569, SITE(33768)); t53569; });
(void)({ const Value t53570 = c2_26951; invoke(t53570, NM(134), SITE(33769), nullptr, uint32_t(0)); });
(void)f3182(0.74, ((-num(element(sun_26974, 0.0))) * 0.22), 0.16, c2_26951, l_26993);
(void)({ const Value t53575 = ({ const Value t53571[] = {({ const Value t53572 = K_26942; ({ const Value t53573[] = {z_26944, ({ const Value t53574[] = {ground4_26972, G.BLACK18_2565, Value(0.16)}; call(mixc12_26959, undefined, t53574, uint32_t(3)); })}; invoke(t53572, NM(248), SITE(33770), t53573, uint32_t(2)); }); }), Value(moon3_26966)}; call(css11_26958, undefined, t53571, uint32_t(2)); }); set(c2_26951, NM(49), t53575, SITE(33771)); t53575; });
(void)({ const Value t53576 = c2_26951; invoke(t53576, NM(134), SITE(33772), nullptr, uint32_t(0)); });
if (less(cold3_26967, Value(0.02), 1)) {
{
(void)({ const Value t53577 = c2_26951; invoke(t53577, NM(132), SITE(33773), nullptr, uint32_t(0)); });
for (Walk t53578(l_26993); t53578.next();) { const Value t53579 = listOf(t53578.now()); Value x_27018 = element(t53579, 0.0); Value y_27019 = element(t53579, 1.0); Value rx_27020 = element(t53579, 2.0); Value ry_27021 = element(t53579, 3.0); Value ice_27022 = element(t53579, 4.0);
if (truthy(ice_27022)) {
{
(void)({ const Value t53580 = c2_26951; ({ const Value t53581[] = {Value(({ double t53582 = (num(x_27018) - ((num(element(sun_26974, 0.0)) * 0.3) * num(rx_27020))); (t53582 + (num(rx_27020) * 0.6)); })), add(y_27019, Value((0.24 * num(ry_27021))))}; invoke(t53580, NM(139), SITE(33774), t53581, uint32_t(2)); }); });
(void)({ const Value t53583 = c2_26951; ({ const Value t53584[] = {Value((num(x_27018) - ((num(element(sun_26974, 0.0)) * 0.3) * num(rx_27020)))), add(y_27019, Value((0.24 * num(ry_27021)))), Value((num(rx_27020) * 0.6)), Value((num(ry_27021) * 0.54)), Value(0.0), Value(0.0), Value(G.TAU49_2562)}; invoke(t53583, NM(133), SITE(33775), t53584, uint32_t(7)); }); });
}
}
}
(void)({ const Value t53590 = ({ const Value t53585[] = {({ const Value t53586 = K_26942; ({ const Value t53587[] = {z_26944, ({ const Value t53588 = L2_26952; ({ const Value t53589[] = {listed({Value(176.0), Value(196.0), Value(212.0)})}; invoke(t53588, NM(229), SITE(33776), t53589, uint32_t(1)); }); })}; invoke(t53586, NM(248), SITE(33777), t53587, uint32_t(2)); }); }), Value((0.62 * num(cold3_26967)))}; call(css11_26958, undefined, t53585, uint32_t(2)); }); set(c2_26951, NM(49), t53590, SITE(33778)); t53590; });
(void)({ const Value t53591 = c2_26951; invoke(t53591, NM(134), SITE(33779), nullptr, uint32_t(0)); });
}
}
(void)f3182(1.04, MISSING, MISSING, c2_26951, l_26993);
(void)({ const Value t53593 = ({ const Value t53592[] = {get(K_26942, NM(162), SITE(33780)), Value((0.34 * moon3_26966))}; call(css11_26958, undefined, t53592, uint32_t(2)); }); set(c2_26951, NM(131), t53593, SITE(33781)); t53593; });
(void)({ const double t53594 = 0.8; set(c2_26951, NM(135), Value(t53594), SITE(33782)); t53594; });
(void)({ const Value t53595 = c2_26951; invoke(t53595, NM(136), SITE(33783), nullptr, uint32_t(0)); });
}
}
if (less(get(L2_26952, NM(223), SITE(33784)), Value(0.05), 1)) {
{
double g_27023 = (num(z_26944) * 0.085); const Value t53596 = listOf(f3179(g_27023, K_26942, PX_26956, z_26944, box10_26961, dz_26955, f3_26954, right_26960)); Value p0_27024 = element(t53596, 0.0); Value p1_27025 = element(t53596, 1.0); double S37_27026 = (less(element(sun_26974, 0.0), Value(0.0), 0) ? (-1.0) : 1.0); Value dark4_27027 = Value(array()); Value pale2_27028 = Value(array());
{ Box* i_27030 = box(p0_27024);
for (bool t53597 = false;; t53597 = true) { if (t53597) { i_27030 = box(i_27030->v); (i_27030->v = Value((num(i_27030->v) + 1.0)));
 } if (!less(i_27030->v, p1_27025, 2)) break;
{ Box* e_27031 = box(Value(0.0));
for (bool t53598 = false;; t53598 = true) { if (t53598) { e_27031 = box(e_27031->v); (e_27031->v = Value((num(e_27031->v) + 1.0)));
 } if (!less(e_27031->v, Value(2.0), 0)) break;
{

if (less(f3183(0.0, sd_26970, n3_26943, e_27031, i_27030), Value(0.5), 1)) {
continue;
}
double X_27033 = (num(({ Value t53599 = i_27030->v; add(t53599, f3183(1.0, sd_26970, n3_26943, e_27031, i_27030)); })) * g_27023); Value zc_27034 = ({ const Value t53600[] = {add(z2_26971, Value(1.0)), Value((num(z_26944) - 1.0)), f3183(2.0, sd_26970, n3_26943, e_27031, i_27030)}; call(G.mix_26, undefined, t53600, uint32_t(3)); }); double R3_27035 = (num(z_26944) * (0.003 + (0.009 * Jpow(num(f3183(3.0, sd_26970, n3_26943, e_27031, i_27030)), 2.0))));
if ((less(({ const Value t53601 = get(K_26942, NM(62), SITE(33785)); ({ const Value t53602[] = {Value(X_27033), zc_27034}; invoke(t53601, NM(270), SITE(33786), t53602, uint32_t(2)); }); }), Value(0.4), 1) || less(({ const Value t53603[] = {world_26953, Value(X_27033), zc_27034}; call(G.levelled_2351, undefined, t53603, uint32_t(3)); }), Value(0.0), 1))) {
continue;
}
Value x_27036 = ({ const Value t53604[] = {Value(X_27033), zc_27034}; call(PX_26956, undefined, t53604, uint32_t(2)); }); Value y_27037 = ({ const Value t53605[] = {({ const Value t53606 = get(K_26942, NM(62), SITE(33787)); ({ const Value t53607[] = {Value(X_27033), zc_27034}; invoke(t53606, NM(6), SITE(33788), t53607, uint32_t(2)); }); }), zc_27034}; call(PY_26957, undefined, t53605, uint32_t(2)); }); double rx_27038 = ({ double t53608 = (R3_27035 * num(f3_26954)); (t53608 / num(add(zc_27034, dz_26955))); });
if ((less(y_27037, add(f3178(X_27033, Y_26950, N8_26946, dx_26948, i0_26945), Value(1.5)), 0) || (rx_27038 < 0.8))) {
continue;
}
(void)({ const Value t53609 = dark4_27027; ({ const Value t53610[] = {x_27036, y_27037, Value(rx_27038)}; invoke(t53609, NM(5), SITE(33789), t53610, uint32_t(3)); }); });
(void)({ const Value t53611 = pale2_27028; ({ const Value t53612[] = {Value((num(x_27036) - ((S37_27026 * rx_27038) * 0.5))), add(y_27037, Value((rx_27038 * 0.16))), Value((rx_27038 * 0.8))}; invoke(t53611, NM(5), SITE(33790), t53612, uint32_t(3)); }); });
}
} }
} }

(void)({ const Value t53617 = ({ const Value t53613[] = {({ const Value t53614 = K_26942; ({ const Value t53615[] = {z_26944, ({ const Value t53616[] = {ground4_26972, G.WHITE22_2564, Value(0.13)}; call(mixc12_26959, undefined, t53616, uint32_t(3)); })}; invoke(t53614, NM(248), SITE(33791), t53615, uint32_t(2)); }); }), Value((0.8 * num(get(L2_26952, NM(223), SITE(33792)))))}; call(css11_26958, undefined, t53613, uint32_t(2)); }); set(c2_26951, NM(49), t53617, SITE(33793)); t53617; });
(void)f3184(pale2_27028, 0.2, c2_26951);
(void)({ const Value t53623 = ({ const Value t53618[] = {({ const Value t53619[] = {({ const Value t53620 = K_26942; ({ const Value t53621[] = {z_26944, ground4_26972}; invoke(t53620, NM(248), SITE(33794), t53621, uint32_t(2)); }); }), listed({Value(6.0), Value(7.0), Value(10.0)}), Value((0.45 + (0.3 * num(({ const Value t53622 = get(L2_26952, NM(423), SITE(33795)); truthy(t53622) ? t53622 : Value(0.0); })))))}; call(mixc12_26959, undefined, t53619, uint32_t(3)); }), Value((0.75 * num(get(L2_26952, NM(223), SITE(33796)))))}; call(css11_26958, undefined, t53618, uint32_t(2)); }); set(c2_26951, NM(49), t53623, SITE(33797)); t53623; });
(void)f3184(dark4_27027, 0.15, c2_26951);
}
}
}
return undefined;
}
Value w3176(const Call& c) { (void)c;  return Value(f3176(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8])); }
// hi 87127
Value f3178(double X_26976, Value Y_26950, Value N8_26946, Value dx_26948, Value i0_26945) { Globals& G = *now_; 
Value j_26977 = f3177(X_26976, dx_26948, i0_26945, N8_26946); double a2_26978 = double(i32(num(j_26977)) | i32(0.0));
return ({ const Value t53625[] = {element(Y_26950, a2_26978), element(Y_26950, Jmin((num(N8_26946) - 1.0), (a2_26978 + 1.0))), Value((num(j_26977) - a2_26978))}; call(G.mix_26, undefined, t53625, uint32_t(3)); });
}
// function 87716
Value w3206(const Call& c) { (void)c;   const Value x_27189 = c.fn->held_()[0]; const double C3_27201 = num(c.fn->held_()[1]); const double S37_27202 = num(c.fn->held_()[2]); const double R3_27191 = num(c.fn->held_()[3]); const double y_27190 = num(c.fn->held_()[4]);  const Value t53985 = listOf(c[0]); Value u_27204 = element(t53985, 0.0); Value v_27205 = element(t53985, 1.0); 
return listed({add(x_27189, Value((({ double t53986 = (num(u_27204) * C3_27201); (t53986 - (num(v_27205) * S37_27202)); }) * R3_27191))), Value((y_27190 + (({ double t53987 = (num(u_27204) * S37_27202); (t53987 + (num(v_27205) * C3_27201)); }) * R3_27191)))});
}
// mat5 87928
Value f3210(Value q2_27233, Value K_27215, Box* mat5_27232) { 
return ({ const Value t54019 = K_27215; ({ const Value t54020[] = {({ const Value t54021 = mat5_27232->v; ({ const Value t54022[] = {q2_27233}; invoke(t54021, NM(1593), SITE(34077), t54022, uint32_t(1)); }); })}; invoke(t54019, NM(188), SITE(34078), t54020, uint32_t(1)); }); });
}
Value w3210(const Call& c) { (void)c; const Value K_27215 = c.fn->held_()[0]; Box* mat5_27232 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f3210(c[0], K_27215, mat5_27232)); }
// sign4 87940
Value f3219(double x_27263, double y_27264, double h4_27265, double post2_27266, Value P14_27244, Value name_27249, Value mat5_27246, Value K_27243, Value col_27256, Value L2_27250, Value r_27245) { Globals& G = *now_; if (missing(h4_27265)) h4_27265 = 1.25; if (missing(post2_27266)) post2_27266 = 1.3; 
if (truthy(post2_27266)) {
(void)({ const Value t54121 = P14_27244; ({ const Value t54122[] = {({ const Value t54123 = listed({Value((-1.0)), Value(1.0)}); ({ const Value t54124[] = {Value(function(w3220, "", 1, {Value(x_27263), name_27249, Value(h4_27265), Value(y_27264), Value(post2_27266)}, 2))}; invoke(t54123, NM(41), SITE(34122), t54124, uint32_t(1)); }); }), null, Value(1.4)}; invoke(t54121, NM(205), SITE(34123), t54122, uint32_t(3)); }); });
}
(void)({ const Value t54125 = P14_27244; ({ const Value t54126[] = {Value(((x_27263 - ((num(lengthOf(name_27249, SITE(34124))) * h4_27265) * 0.34)) - 0.4)), Value((y_27264 - 0.35)), Value((((num(lengthOf(name_27249, SITE(34125))) * h4_27265) * 0.68) + 0.8)), Value((h4_27265 + 0.5)), ({ const Value t54127[] = {listed({Value(44.0), Value(50.0), Value(60.0)})}; call(mat5_27246, undefined, t54127, uint32_t(1)); })}; invoke(t54125, NM(204), SITE(34126), t54126, uint32_t(5)); }); });
(void)({ const Value t54128[] = {K_27243, P14_27244, name_27249, Value(x_27263), Value(y_27264), Value(h4_27265), col_27256, ({ const Value t54129 = L2_27250; ({ const Value t54130[] = {({ const Value t54131[] = {Value(5.0)}; call(r_27245, undefined, t54131, uint32_t(1)); }), Value(1.0), Value((-2.0)), Value(0.4)}; invoke(t54129, NM(171), SITE(34127), t54130, uint32_t(4)); }); })}; call(G.neonText2_1919, undefined, t54128, uint32_t(8)); });
return undefined;
}
// function 89556
Value w3291(const Call& c) { (void)c;   const Value a2_27891 = c.fn->held_()[0]; const double w_27892 = num(c.fn->held_()[1]);  Value __27906 = c[0]; Value e_27907 = c[1]; 
return listed({listed({a2_27891, Value((0.3 + (num(e_27907) * 0.34)))}), listed({add(a2_27891, Value(w_27892)), Value((0.3 + (num(e_27907) * 0.34)))})});
}
// levelcrossing 91109
Value f3436(Value K_28926, Value i_28927, Value T4_28928) { Globals& G = *now_; 
Value P14_28929 = ({ const Value t58279[] = {K_28926, T4_28928}; call(G.at6_2743, undefined, t58279, uint32_t(2)); }); Value f3_28930 = ({ const Value t58280[] = {K_28926}; call(G.near6_1913, undefined, t58280, uint32_t(1)); }); const Value t58281 = K_28926; needObject(t58281); Value L2_28931 = get(t58281, NM(190), SITE(36207)); Value c2_28932 = get(t58281, NM(99), SITE(36208)); Value s2_28933 = get(i_28927, NM(72), SITE(36209)); Value z2_28934 = add(get(i_28927, NM(74), SITE(36210)), Value(7.0)); double m22_28935 = ({ Value t58282 = get(K_28926, NM(154), SITE(36211)); (num(t58282) / num(add(z2_28934, get(K_28926, NM(249), SITE(36212))))); }); Value Q_28936 = ({ const Value t58283[] = {K_28926, ({ const Value t58284 = K_28926; ({ const Value t58285[] = {get(i_28927, NM(81), SITE(36213)), z2_28934}; invoke(t58284, NM(260), SITE(36214), t58285, uint32_t(2)); }); }), Value(({ Value t58286 = get(T4_28928, NM(33), SITE(36215)); (num(t58286) - ((0.4 * num(get(T4_28928, NM(191), SITE(36216)))) * 1.0)); })), Value(m22_28935), get(T4_28928, NM(195), SITE(36217))}; call(G.pen5_2630, undefined, t58283, uint32_t(5)); }); const Value t58288 = ({ const Value t58287[] = {i_28927, get(K_28926, NM(94), SITE(36218))}; call(G.gateAt_225, undefined, t58287, uint32_t(2)); }); needObject(t58288); Value t_28937 = get(t58288, NM(93), SITE(36219)); Value on13_28938 = get(t58288, NM(171), SITE(36220)); double dir_28939 = (truthy(double(i32(num(s2_28933)) & i32(1.0))) ? 1.0 : (-1.0)); double v_28940 = 17.0; double x_28941 = (((num(t_28937) - 20.0) * v_28940) * dir_28939); double low9_28942 = ({ Value t58291 = ({ const Value t58289[] = {t_28937, Value(6.0), Value(11.0)}; call(G.ease_28, undefined, t58289, uint32_t(3)); }); (num(t58291) * (1.0 - num(({ const Value t58290[] = {t_28937, Value((20.0 + (num(add(get(G.GATE2_2754, NM(11), SITE(36221)), Value(60.0))) / v_28940))), Value((23.0 + (num(add(get(G.GATE2_2754, NM(11), SITE(36222)), Value(60.0))) / v_28940)))}; call(G.ease_28, undefined, t58290, uint32_t(3)); })))); });
(void)({ const Value t58292 = P14_28929; ({ const Value t58293[] = {listed({listed({Value((-4.6)), Value(0.55)}), listed({Value(4.6), Value(0.55)}), listed({Value(7.0), Value((-2.6))}), listed({Value((-7.0)), Value((-2.6))})}), ({ const Value t58294[] = {listed({Value(84.0), Value(86.0), Value(90.0)})}; call(f3_28930, undefined, t58294, uint32_t(1)); }), Value(false)}; invoke(t58292, NM(203), SITE(36223), t58293, uint32_t(3)); }); });
(void)({ const Value t58295 = P14_28929; ({ const Value t58296[] = {listed({listed({listed({Value((-4.3)), Value(0.5)}), listed({Value((-6.6)), Value((-2.6))})}), listed({listed({Value(4.3), Value(0.5)}), listed({Value(6.6), Value((-2.6))})})}), ({ const Value t58297[] = {listed({Value(214.0), Value(212.0), Value(204.0)})}; call(f3_28930, undefined, t58297, uint32_t(1)); }), Value(Jmax(1.0, (0.1 * num(get(P14_28929, NM(191), SITE(36224))))))}; invoke(t58295, NM(205), SITE(36225), t58296, uint32_t(3)); }); });
(void)({ const Value t58298 = P14_28929; ({ const Value t58299[] = {listed({listed({Value((-5.6)), Value((-1.1))}), listed({Value((-0.2)), Value((-1.1))}), listed({Value((-0.2)), Value((-1.35))}), listed({Value((-5.8)), Value((-1.35))})}), ({ const Value t58300[] = {listed({Value(214.0), Value(212.0), Value(204.0)})}; call(f3_28930, undefined, t58300, uint32_t(1)); }), Value(false)}; invoke(t58298, NM(203), SITE(36226), t58299, uint32_t(3)); }); });
(void)({ const Value t58301 = P14_28929; ({ const Value t58302[] = {listed({listed({Value((-60.0)), Value(0.62)}), listed({Value(60.0), Value(0.62)}), listed({Value(60.0), Value((-0.16))}), listed({Value((-60.0)), Value((-0.16))})}), ({ const Value t58303[] = {listed({Value(138.0), Value(128.0), Value(114.0)})}; call(f3_28930, undefined, t58303, uint32_t(1)); }), Value(false)}; invoke(t58301, NM(203), SITE(36227), t58302, uint32_t(3)); }); });
{
Value l_28944 = Value(array());
{ double e_28945 = 0.0;
for (; (e_28945 < 150.0); (e_28945 = (e_28945 + 1.0))) {
{
double a2_28946 = ((-60.0) + (e_28945 * 0.8));
if ((std::fabs(a2_28946) > 4.8)) {
(void)({ const Value t58305 = l_28944; ({ const Value t58306[] = {listed({listed({Value(a2_28946), Value(0.5)}), listed({Value((a2_28946 - (0.04 * Jsign(a2_28946)))), Value(0.02)})})}; invoke(t58305, NM(5), SITE(36228), t58306, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t58307 = P14_28929; ({ const Value t58308[] = {l_28944, ({ const Value t58309[] = {listed({Value(102.0), Value(92.0), Value(82.0)})}; call(f3_28930, undefined, t58309, uint32_t(1)); }), Value(Jmax(0.8, (0.16 * num(get(P14_28929, NM(191), SITE(36229))))))}; invoke(t58307, NM(205), SITE(36230), t58308, uint32_t(3)); }); });
}
(void)({ const Value t58310 = P14_28929; ({ const Value t58311[] = {listed({listed({Value((-4.7)), Value(0.6)}), listed({Value(4.7), Value(0.6)}), listed({Value(5.1), Value((-0.12))}), listed({Value((-5.1)), Value((-0.12))})}), ({ const Value t58312[] = {listed({Value(112.0), Value(104.0), Value(94.0)})}; call(f3_28930, undefined, t58312, uint32_t(1)); }), Value(false)}; invoke(t58310, NM(203), SITE(36231), t58311, uint32_t(3)); }); });
(void)({ const Value t58313 = P14_28929; ({ const Value t58314[] = {listed({listed({listed({Value((-60.0)), Value(0.42)}), listed({Value(60.0), Value(0.42)})}), listed({listed({Value((-60.0)), Value(0.08)}), listed({Value(60.0), Value(0.08)})})}), ({ const Value t58315[] = {listed({Value(190.0), Value(188.0), Value(184.0)})}; call(f3_28930, undefined, t58315, uint32_t(1)); }), Value(Jmax(1.2, (0.09 * num(get(P14_28929, NM(191), SITE(36232))))))}; invoke(t58313, NM(205), SITE(36233), t58314, uint32_t(3)); }); });
if ((std::fabs(x_28941) < 160.0)) {
{ double e_28947 = 0.0;
for (; (e_28947 < 4.0); (e_28947 = (e_28947 + 1.0))) {
(void)({ double t58318 = (x_28941 - ((dir_28939 * e_28947) * 20.2)); bool t58319 = (e_28947 == 0.0); bool t58320 = (e_28947 == 3.0); f3438(K_28926, Q_28936, t58318, dir_28939, t58319, t58320, ({ const Value t58317[] = {s2_28933, Value(4.0)}; call(G.mod2_2693, undefined, t58317, uint32_t(2)); })); });
} }
}
Value poles2_28943 = listed({Value((-60.0)), Value((-20.0)), Value(20.0), Value(60.0)});
(void)({ const Value t58321 = P14_28929; ({ const Value t58322[] = {({ Arr* t58323 = array(3); spread(t58323, ({ const Value t58324 = poles2_28943; ({ const Value t58325[] = {Value(function(w3437, "", 1, {}, 2))}; invoke(t58324, NM(41), SITE(36234), t58325, uint32_t(1)); }); })); t58323->push(listed({listed({Value((-60.0)), Value(6.2)}), listed({Value(60.0), Value(6.2)})})); t58323->push(listed({listed({Value((-60.0)), Value(5.6)}), listed({Value(60.0), Value(5.6)})})); Value{t58323}; }), ({ const Value t58326[] = {listed({Value(120.0), Value(122.0), Value(120.0)})}; call(f3_28930, undefined, t58326, uint32_t(1)); }), Value(1.0)}; invoke(t58321, NM(205), SITE(36235), t58322, uint32_t(3)); }); });
for (Walk t58327(listed({Value((-1.0)), Value(1.0)})); t58327.next();) { Value d_28949 = t58327.now();
{
double a2_28950 = (num(d_28949) * 5.4);
(void)({ const Value t58328 = P14_28929; ({ const Value t58329[] = {Value((a2_28950 - 0.09)), Value(0.0), Value(0.18), Value(3.6), ({ const Value t58330[] = {listed({Value(236.0), Value(200.0), Value(60.0)})}; call(f3_28930, undefined, t58330, uint32_t(1)); })}; invoke(t58328, NM(204), SITE(36236), t58329, uint32_t(5)); }); });
{ double e_28957 = 0.0;
for (; (e_28957 < 4.0); (e_28957 = (e_28957 + 1.0))) {
(void)({ const Value t58332 = P14_28929; ({ const Value t58333[] = {Value((a2_28950 - 0.09)), Value((0.4 + (e_28957 * 0.9))), Value(0.18), Value(0.42), ({ const Value t58334[] = {listed({Value(30.0), Value(30.0), Value(32.0)})}; call(f3_28930, undefined, t58334, uint32_t(1)); }), Value(false)}; invoke(t58332, NM(204), SITE(36237), t58333, uint32_t(6)); }); });
} }
(void)({ const Value t58335 = P14_28929; ({ const Value t58336[] = {listed({listed({listed({Value((a2_28950 - 0.8)), Value(4.4)}), listed({Value((a2_28950 + 0.8)), Value(3.4)})}), listed({listed({Value((a2_28950 - 0.8)), Value(3.4)}), listed({Value((a2_28950 + 0.8)), Value(4.4)})})}), ({ const Value t58337[] = {listed({Value(236.0), Value(200.0), Value(60.0)})}; call(f3_28930, undefined, t58337, uint32_t(1)); }), Value(Jmax(1.8, (0.2 * num(get(P14_28929, NM(191), SITE(36238))))))}; invoke(t58335, NM(205), SITE(36239), t58336, uint32_t(3)); }); });
(void)({ const Value t58338 = P14_28929; ({ const Value t58339[] = {Value((a2_28950 - 0.8)), Value(2.5), Value(1.6), Value(0.5), ({ const Value t58340[] = {listed({Value(40.0), Value(42.0), Value(44.0)})}; call(f3_28930, undefined, t58340, uint32_t(1)); })}; invoke(t58338, NM(204), SITE(36240), t58339, uint32_t(5)); }); });
for (Walk t58341(listed({Value((-0.5)), Value(0.5)})); t58341.next();) { Value u_28958 = t58341.now();
{
Value hot3_28959 = ({ const Value t58343 = on13_28938; !truthy(t58343) ? t58343 : Value(({ double t58342 = double(i32(std::floor((num(get(K_28926, NM(94), SITE(36241))) * 1.7))) & i32(1.0)); (t58342 == (less(u_28958, Value(0.0), 1) ? 1.0 : 0.0)); })); });
(void)({ const Value t58344 = P14_28929; ({ const Value t58345[] = {add(Value(a2_28950), u_28958), Value(2.75), Value(0.18), (truthy(hot3_28959) ? ({ const Value t58346 = K_28926; ({ const Value t58347[] = {G.RED12_2623}; invoke(t58346, NM(188), SITE(36242), t58347, uint32_t(1)); }); }) : ({ const Value t58348[] = {listed({Value(92.0), Value(34.0), Value(32.0)})}; call(f3_28930, undefined, t58348, uint32_t(1)); })), Value(false)}; invoke(t58344, NM(207), SITE(36243), t58345, uint32_t(5)); }); });
if (truthy(hot3_28959)) {
(void)({ const Value t58349[] = {K_28926, ({ const Value t58350 = P14_28929; ({ const Value t58351[] = {add(Value(a2_28950), u_28958)}; invoke(t58350, NM(76), SITE(36244), t58351, uint32_t(1)); }); }), ({ const Value t58352 = P14_28929; ({ const Value t58353[] = {Value(2.75)}; invoke(t58352, NM(198), SITE(36245), t58353, uint32_t(1)); }); }), Value((2.2 * num(get(P14_28929, NM(191), SITE(36246))))), G.RED12_2623, Value(0.5)}; call(G.glow2_1917, undefined, t58349, uint32_t(6)); });
}
}
}
double an2_28951 = ((1.0 - low9_28942) * 1.45); double L__28952 = 4.8; double px3_28953 = (a2_28950 - (num(d_28949) * 0.1)); double ex_28954 = (px3_28953 - ((num(d_28949) * L__28952) * std::cos(an2_28951))); double ey_28955 = (1.0 + (L__28952 * std::sin(an2_28951)));
(void)({ const Value t58354 = P14_28929; ({ const Value t58355[] = {listed({listed({listed({Value(px3_28953), Value(1.0)}), listed({Value(ex_28954), Value(ey_28955)})})}), ({ const Value t58356[] = {listed({Value(236.0), Value(200.0), Value(60.0)})}; call(f3_28930, undefined, t58356, uint32_t(1)); }), Value(Jmax(1.6, (0.12 * num(get(P14_28929, NM(191), SITE(36247))))))}; invoke(t58354, NM(205), SITE(36248), t58355, uint32_t(3)); }); });
Value l_28956 = Value(array());
{ double e_28960 = 0.0;
for (; (e_28960 < 5.0); (e_28960 = (e_28960 + 1.0))) {
(void)({ const Value t58358 = l_28956; ({ const Value t58359[] = {listed({listed({({ const Value t58360[] = {Value(px3_28953), Value(ex_28954), Value(((e_28960 / 5.0) + 0.02))}; call(G.mix_26, undefined, t58360, uint32_t(3)); }), ({ const Value t58361[] = {Value(1.0), Value(ey_28955), Value(((e_28960 / 5.0) + 0.02))}; call(G.mix_26, undefined, t58361, uint32_t(3)); })}), listed({({ const Value t58362[] = {Value(px3_28953), Value(ex_28954), Value(((e_28960 / 5.0) + 0.11))}; call(G.mix_26, undefined, t58362, uint32_t(3)); }), ({ const Value t58363[] = {Value(1.0), Value(ey_28955), Value(((e_28960 / 5.0) + 0.11))}; call(G.mix_26, undefined, t58363, uint32_t(3)); })})})}; invoke(t58358, NM(5), SITE(36249), t58359, uint32_t(1)); }); });
} }
(void)({ const Value t58364 = P14_28929; ({ const Value t58365[] = {l_28956, ({ const Value t58366[] = {listed({Value(30.0), Value(30.0), Value(32.0)})}; call(f3_28930, undefined, t58366, uint32_t(1)); }), Value(Jmax(1.6, (0.12 * num(get(P14_28929, NM(191), SITE(36250))))))}; invoke(t58364, NM(205), SITE(36251), t58365, uint32_t(3)); }); });
}
}
(void)({ const Value t58367 = P14_28929; ({ const Value t58368[] = {TX(2207), Value(0.0), Value(4.9), Value(0.01), TX(26)}; invoke(t58367, NM(60), SITE(36252), t58368, uint32_t(5)); }); });
if (truthy(({ const Value t58371 = on13_28938; !truthy(t58371) ? t58371 : Value(less(({ const Value t58369 = T4_28928; ({ const Value t58370[] = {Value(6.0)}; invoke(t58369, NM(97), SITE(36253), t58370, uint32_t(1)); }); }), Value(0.8), 0)); }))) {
{
(void)({ const Value t58372[] = {K_28926, add(get(i_28927, NM(81), SITE(36254)), Value(3.0)), Value((num(get(i_28927, NM(74), SITE(36255))) - 1.0)), Value(2.0), s2_28933, Value(3.0)}; call(G.crowd_2745, undefined, t58372, uint32_t(6)); });
(void)G.goes_2747;
}
}
return undefined;
}
Value w3436(const Call& c) { (void)c;  return Value(f3436(c[0], c[1], c[2])); }
// quadraticCurveTo 94901
Value w3495(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;  Box* cur_29370 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value own8_29367 = c.fn->held_()[1]; Box* M6_29368 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* subs_29369 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value a2_29407 = c[0]; Value b_29408 = c[1]; Value x_29409 = c[2]; Value y_29410 = c[3]; 
Value o_29411 = ({ Value t59593; t59593 = ({ const Value t59594 = cur_29370->v; if (t59594.none()) goto L59592; element(t59594, (num(lengthOf(cur_29370->v, SITE(36921))) - 1.0)); }); L59592: t59593; });
if (truthy(o_29411)) {
{
Value m3_29412 = f3488(self, a2_29407, b_29408, M6_29368); Value e_29413 = f3488(self, x_29409, y_29410, M6_29368);
if (({ Value t59595 = lengthOf(cur_29370->v, SITE(36922)); less(t59595, Value(G.MOST9_2867), 0); })) {
for (Walk t59596(listed({Value(0.33), Value(0.67), Value(1.0)})); t59596.next();) { Value t_29414 = t59596.now();
(void)({ const Value t59597 = cur_29370->v; ({ const Value t59598[] = {({ const Value t59599 = listed({Value(0.0), Value(1.0)}); ({ const Value t59600[] = {Value(function(w3496, "", 1, {t_29414, o_29411, m3_29412, e_29413}, 2))}; invoke(t59599, NM(41), SITE(36923), t59600, uint32_t(1)); }); })}; invoke(t59597, NM(5), SITE(36924), t59598, uint32_t(1)); }); });
}
} else {
(void)({ const double t59601 = 1.0; set(cur_29370->v, NM(1545), Value(t59601), SITE(36925)); t59601; });
}
(void)({ const double t59602 = 1.0; set(cur_29370->v, NM(40), Value(t59602), SITE(36926)); t59602; });
}
} else {
(void)f3489(self, x_29409, y_29410, Value(1.0), cur_29370, subs_29369, M6_29368);
}
(void)({ const Value t59603 = get(own8_29367, NM(322), SITE(36927)); ({ const Value t59604[] = {self, a2_29407, b_29408, x_29409, y_29410}; invoke(t59603, NM(272), SITE(36928), t59604, uint32_t(5)); }); });
return undefined;
}
// house6 96147
Value f3551(Value sc_29814, Value L2_29815, Value i_29816, Value at11_29817, Value out7_29818) { Globals& G = *now_; 
const Value t60175 = ({ const Value t60174[] = {sc_29814, L2_29815, at11_29817, out7_29818}; call(G.tools_2939, undefined, t60174, uint32_t(4)); }); needObject(t60175); Value a2_29819 = get(t60175, NM(100), SITE(37185)); Value flat9_29820 = get(t60175, NM(605), SITE(37186)); Value box10_29821 = get(t60175, NM(204), SITE(37187)); Value w_29822 = get(sc_29814, NM(32), SITE(37188)); Value m3_29823 = get(i_29816, NM(81), SITE(37189)); Value look7_29824 = ({ const Value t60176 = get(get(w_29822, NM(62), SITE(37190)), NM(496), SITE(37191)); truthy(t60176) ? t60176 : Value(object()); }); Value seed2_29825 = ({ const Value t60177 = get(i_29816, NM(72), SITE(37192)); truthy(t60177) ? t60177 : Value(1.0); });
if (!equal(get(i_29816, NM(9), SITE(37193)), TX(17))) {
{
Value R4_29848 = ({ const Value t60178[] = {w_29822, i_29816}; call(G.lookOf2_904, undefined, t60178, uint32_t(2)); }); Value W6_29849 = ({ const Value t60179 = get(R4_29848, NM(583), SITE(37194)); truthy(t60179) ? t60179 : listed({Value(140.0), Value(108.0), Value(76.0)}); }); Value dark4_29850 = ({ const Value t60180 = W6_29849; ({ const Value t60181[] = {Value(function(w3553, "", 1, {}, 2))}; invoke(t60180, NM(41), SITE(37195), t60181, uint32_t(1)); }); }); Value wall5_29851 = ({ const Value t60182 = get(R4_29848, NM(310), SITE(37196)); truthy(t60182) ? t60182 : listed({Value(196.0), Value(188.0), Value(168.0)}); }); Value top3_29852 = f3552(({ const Value t60183 = get(R4_29848, NM(209), SITE(37197)); truthy(t60183) ? t60183 : listed({Value(120.0), Value(78.0), Value(62.0)}); }), sc_29814);
for (Walk t60184(({ Arr* t60186 = array(3); spread(t60186, ({ const Value t60187 = G.TABLES_895; ({ const Value t60188[] = {Value(function(w3554, "", 1, {}, 2))}; invoke(t60187, NM(41), SITE(37198), t60188, uint32_t(1)); }); })); t60186->push(listed({Value((-24.0)), Value(28.4)})); t60186->push(listed({Value(21.0), Value(27.6)})); Value{t60186}; })); t60184.next();) { const Value t60185 = listOf(t60184.now()); Value q2_29859 = element(t60185, 0.0); Value o_29860 = element(t60185, 1.0);
{
Value s3_29861 = add(m3_29823, q2_29859); Value g_29862 = ({ const Value t60189 = sc_29814; ({ const Value t60190[] = {s3_29861, out7_29818}; invoke(t60189, NM(199), SITE(37199), t60190, uint32_t(2)); }); }); Value up6_29863 = ({ const Value t60191[] = {Value(0.0), Value(({ Value t60194 = ({ const Value t60192 = sc_29814; ({ const Value t60193[] = {s3_29861, add(Value(30.0), o_29860)}; invoke(t60192, NM(264), SITE(37200), t60193, uint32_t(2)); }); }); (num(t60194) - num(get(g_29862, NM(176), SITE(37201)))); }))}; call(G.max11_2930, undefined, t60191, uint32_t(2)); });
(void)({ const Value t60195[] = {Value((num(s3_29861) - 0.56)), add(s3_29861, Value(0.56)), Value((num(o_29860) - 0.9)), add(o_29860, Value(0.9)), add(up6_29863, Value(0.7)), add(up6_29863, Value(0.78)), W6_29849}; call(box10_29821, undefined, t60195, uint32_t(7)); });
for (Walk t60196(listed({Value((-0.62)), Value(0.62)})); t60196.next();) { Value e2_29864 = t60196.now();
(void)({ const Value t60197[] = {Value((num(s3_29861) - 0.3)), add(s3_29861, Value(0.3)), Value((num(add(o_29860, e2_29864)) - 0.06)), add(add(o_29860, e2_29864), Value(0.06)), up6_29863, add(up6_29863, Value(0.7)), dark4_29850}; call(box10_29821, undefined, t60197, uint32_t(7)); });
}
for (Walk t60198(listed({Value((-1.05)), Value(1.05)})); t60198.next();) { Value e2_29865 = t60198.now();
{
(void)({ const Value t60199[] = {Value((num(add(s3_29861, e2_29865)) - 0.2)), add(add(s3_29861, e2_29865), Value(0.2)), Value((num(o_29860) - 0.9)), add(o_29860, Value(0.9)), add(up6_29863, Value(0.41)), add(up6_29863, Value(0.48)), W6_29849}; call(box10_29821, undefined, t60199, uint32_t(7)); });
for (Walk t60200(listed({Value((-0.7)), Value(0.7)})); t60200.next();) { Value z_29866 = t60200.now();
(void)({ const Value t60201[] = {Value((num(add(s3_29861, e2_29865)) - 0.14)), add(add(s3_29861, e2_29865), Value(0.14)), Value((num(add(o_29860, z_29866)) - 0.05)), add(add(o_29860, z_29866), Value(0.05)), up6_29863, add(up6_29863, Value(0.41)), dark4_29850}; call(box10_29821, undefined, t60201, uint32_t(7)); });
}
}
}
}
}
Value s2_29853 = add(m3_29823, get(G.WC_898, NM(100), SITE(37202))); Value e_29854 = add(m3_29823, get(G.WC_898, NM(169), SITE(37203))); Value F6_29855 = get(G.WC_898, NM(74), SITE(37204)); Value B8_29856 = add(get(G.WC_898, NM(74), SITE(37205)), Value(4.6));
(void)({ const Value t60202[] = {s2_29853, e_29854, F6_29855, B8_29856, Value(0.0), Value(2.7), wall5_29851}; call(box10_29821, undefined, t60202, uint32_t(7)); });
(void)({ const Value t60203[] = {Value((num(s2_29853) - 0.4)), add(e_29854, Value(0.4)), Value((num(F6_29855) - 0.4)), add(B8_29856, Value(0.4)), Value(2.7), Value(3.0), top3_29852}; call(box10_29821, undefined, t60203, uint32_t(7)); });
for (Walk t60204(listed({listed({Value((num(get(G.WC_898, NM(826), SITE(37206))) - 0.5)), listed({Value(78.0), Value(98.0), Value(116.0)}), listed({Value(226.0), Value(230.0), Value(232.0)})}), listed({add(get(G.WC_898, NM(826), SITE(37207)), Value(1.6)), listed({Value(122.0), Value(84.0), Value(80.0)}), listed({Value(226.0), Value(230.0), Value(232.0)})})})); t60204.next();) { const Value t60205 = listOf(t60204.now()); Value d_29867 = element(t60205, 0.0); Value c2_29868 = element(t60205, 1.0); Value k_29869 = element(t60205, 2.0);
{

(void)({ Value t60206 = add(m3_29823, d_29867); f3555(t60206, add(add(m3_29823, d_29867), Value(1.0)), 0.0, 2.1, c2_29868, 0.03, L2_29815, a2_29819, F6_29855); });
(void)({ Value t60207 = add(add(m3_29823, d_29867), Value(0.38)); f3555(t60207, add(add(m3_29823, d_29867), Value(0.62)), 1.3, 1.62, k_29869, 0.05, L2_29815, a2_29819, F6_29855); });
}
}
(void)({ const Value t60208 = L2_29815; ({ const Value t60209[] = {({ const Value t60210[] = {Value((num(s2_29853) - 0.02)), add(F6_29855, Value(1.6)), Value(1.6)}; call(a2_29819, undefined, t60210, uint32_t(3)); }), ({ const Value t60211[] = {Value((num(s2_29853) - 0.02)), add(F6_29855, Value(2.6)), Value(1.6)}; call(a2_29819, undefined, t60211, uint32_t(3)); }), ({ const Value t60212[] = {Value((num(s2_29853) - 0.02)), add(F6_29855, Value(2.6)), Value(2.2)}; call(a2_29819, undefined, t60212, uint32_t(3)); }), ({ const Value t60213[] = {Value((num(s2_29853) - 0.02)), add(F6_29855, Value(1.6)), Value(2.2)}; call(a2_29819, undefined, t60213, uint32_t(3)); }), listed({Value(96.0), Value(112.0), Value(116.0)}), Value(3.0)}; invoke(t60208, NM(1588), SITE(37208), t60209, uint32_t(6)); }); });
(void)({ const Value t60214 = get(out7_29818, NM(218), SITE(37209)); ({ const Value t60215[] = {made(SHAPE(552), {({ const Value t60216[] = {add(add(m3_29823, get(G.WC_898, NM(826), SITE(37210))), Value(0.8)), Value((num(F6_29855) - 0.6)), Value(2.5)}; call(a2_29819, undefined, t60216, uint32_t(3)); }), Value(2.0), listed({Value(1.0), Value(0.85), Value(0.6)}), Value(0.6), Value(8.0), ({ const Value t60217[] = {add(add(m3_29823, get(G.WC_898, NM(826), SITE(37211))), Value(0.8)), Value((num(F6_29855) - 1.5)), Value(0.05)}; call(a2_29819, undefined, t60217, uint32_t(3)); })})}; invoke(t60214, NM(5), SITE(37212), t60215, uint32_t(1)); }); });
(void)({ const Value t60218[] = {Value((num(add(m3_29823, Value(G.BIN_900))) - 0.3)), add(add(m3_29823, Value(G.BIN_900)), Value(0.12)), Value(24.3), Value(24.72), Value(0.0), Value(0.95), listed({Value(74.0), Value(96.0), Value(80.0)})}; call(box10_29821, undefined, t60218, uint32_t(7)); });
(void)({ const Value t60219[] = {add(add(m3_29823, Value(G.BIN_900)), Value(0.2)), add(add(m3_29823, Value(G.BIN_900)), Value(0.62)), Value(24.3), Value(24.72), Value(0.0), Value(0.95), listed({Value(92.0), Value(98.0), Value(104.0)})}; call(box10_29821, undefined, t60219, uint32_t(7)); });
for (Walk t60220(listed({Value((-0.95)), Value(0.95)})); t60220.next();) { Value q2_29877 = t60220.now();
(void)({ const Value t60221[] = {Value((num(add(add(m3_29823, Value(G.BOARD_901)), q2_29877)) - 0.05)), add(add(add(m3_29823, Value(G.BOARD_901)), q2_29877), Value(0.05)), Value(25.35), Value(25.45), Value(0.0), Value(2.2), dark4_29850}; call(box10_29821, undefined, t60221, uint32_t(7)); });
}
(void)({ const Value t60222[] = {Value((num(add(m3_29823, Value(G.BOARD_901))) - 0.9)), add(add(m3_29823, Value(G.BOARD_901)), Value(0.9)), Value(25.36), Value(25.44), Value(0.75), Value(2.0), listed({Value(214.0), Value(212.0), Value(196.0)})}; call(box10_29821, undefined, t60222, uint32_t(7)); });
(void)({ const Value t60223[] = {Value((num(add(m3_29823, Value(G.BOARD_901))) - 1.2)), add(add(m3_29823, Value(G.BOARD_901)), Value(1.2)), Value(25.1), Value(25.7), Value(2.2), Value(2.32), top3_29852}; call(box10_29821, undefined, t60223, uint32_t(7)); });
(void)({ const Value t60224[] = {Value((num(add(m3_29823, Value(G.SCOPE_902))) - 0.06)), add(add(m3_29823, Value(G.SCOPE_902)), Value(0.06)), Value(27.34), Value(27.46), Value(0.0), Value(1.15), listed({Value(84.0), Value(104.0), Value(112.0)})}; call(box10_29821, undefined, t60224, uint32_t(7)); });
(void)({ const Value t60225[] = {Value((num(add(m3_29823, Value(G.SCOPE_902))) - 0.14)), add(add(m3_29823, Value(G.SCOPE_902)), Value(0.14)), Value(27.1), Value(27.75), Value(1.15), Value(1.42), listed({Value(96.0), Value(122.0), Value(132.0)})}; call(box10_29821, undefined, t60225, uint32_t(7)); });
return undefined;
}
}
Value acc_29827 = ({ Value t60228 = ({ const Value t60226 = get(look7_29824, NM(844), SITE(37213)); truthy(t60226) ? t60226 : G.ACCENT2_2938; }); element(t60228, Jmod(num(seed2_29825), num(lengthOf(({ const Value t60227 = get(look7_29824, NM(844), SITE(37214)); truthy(t60227) ? t60227 : G.ACCENT2_2938; }), SITE(37215))))); }); const Value t60231 = listOf(({ const Value t60230 = ({ Value t60229 = G.ROOFS5_2936; element(t60229, get(get(w_29822, NM(62), SITE(37216)), NM(1), SITE(37217))); }); truthy(t60230) ? t60230 : G.FLAT_2937; })); Value shape11_29828 = element(t60231, 0.0); Value roof4_29829 = element(t60231, 1.0); Value band0_29830 = element(t60231, 2.0); Value band22_29831 = element(t60231, 3.0); Value post2_29832 = element(t60231, 4.0); Value band5_29833 = (truthy(({ const Value t60233 = band0_29830; !truthy(t60233) ? t60233 : Value(less(({ const Value t60232[] = {seed2_29825, Value(3.0)}; call(G.hash_29, undefined, t60232, uint32_t(2)); }), Value(0.5), 0)); })) ? band0_29830 : acc_29827); Value body3_29834 = ({ const Value t60237 = ({ Value t60235; t60235 = ({ const Value t60236 = get(look7_29824, NM(847), SITE(37218)); if (t60236.none()) goto L60234; element(t60236, 0.0); }); L60234: t60235; }); truthy(t60237) ? t60237 : listed({Value(176.0), Value(180.0), Value(182.0)}); }); Value stripe_29835 = ({ const Value t60241 = ({ Value t60239; t60239 = ({ const Value t60240 = get(look7_29824, NM(847), SITE(37219)); if (t60240.none()) goto L60238; element(t60240, 1.0); }); L60238: t60239; }); truthy(t60241) ? t60241 : acc_29827; }); double P14_29836 = G.PUMP_2932; Value bare6_29837 = ({ const Value t60242 = get(look7_29824, NM(240), SITE(37220)); truthy(t60242) ? t60242 : Value(equal(shape11_29828, TX(1475))); });
(void)({ const Value t60243[] = {Value((num(m3_29823) - 16.4)), add(m3_29823, Value(16.4)), Value((P14_29836 - 0.62)), Value((P14_29836 + 0.62)), Value(0.0), Value(0.15), G.KERB3_2925}; call(box10_29821, undefined, t60243, uint32_t(7)); });
for (Walk t60244(listed({Value((-16.0)), Value(16.0)})); t60244.next();) { Value e_29878 = t60244.now();
{
(void)({ const Value t60245[] = {Value((num(add(m3_29823, e_29878)) - 0.07)), add(add(m3_29823, e_29878), Value(0.07)), Value((P14_29836 - 0.07)), Value((P14_29836 + 0.07)), Value(0.15), Value(1.0), listed({Value(222.0), Value(178.0), Value(40.0)})}; call(box10_29821, undefined, t60245, uint32_t(7)); });
}
}
if (!equal(shape11_29828, TX(1475))) {
{ double q2_29879 = 0.0;
for (; ({ double t60247 = q2_29879; less(Value(t60247), get(G.STOP_527, NM(842), SITE(37221)), 0); }); (q2_29879 = (q2_29879 + 1.0))) {
{
Value s2_29880 = ({ const Value t60248[] = {i_29816, Value(q2_29879)}; call(G.dockAt_529, undefined, t60248, uint32_t(2)); });
(void)({ const Value t60249[] = {Value((num(s2_29880) - 0.45)), add(s2_29880, Value(0.45)), Value((P14_29836 - 0.27)), Value((P14_29836 + 0.27)), Value(0.15), Value(1.7), body3_29834}; call(box10_29821, undefined, t60249, uint32_t(7)); });
(void)({ const Value t60250[] = {Value((num(s2_29880) - 0.47)), add(s2_29880, Value(0.47)), Value((P14_29836 - 0.29)), Value((P14_29836 + 0.29)), Value(1.62), Value(1.92), stripe_29835}; call(box10_29821, undefined, t60250, uint32_t(7)); });
for (Walk t60251(listed({Value((-1.0)), Value(1.0)})); t60251.next();) { Value e_29881 = t60251.now();
{

(void)({ double t60252 = (num(s2_29880) - 0.3); Value t60253 = add(s2_29880, Value(0.3)); f3556(t60252, t60253, 1.12, 1.52, listed({Value(44.0), Value(58.0), Value(62.0)}), 3.0, MISSING, P14_29836, e_29881, L2_29815, a2_29819); });
double up6_29883 = (P14_29836 + (num(e_29881) * 0.3)); double off3_29884 = (P14_29836 + (num(e_29881) * 0.32));
(void)({ double t60254 = (num(s2_29880) - 0.24); Value t60255 = add(s2_29880, Value(0.24)); f3556(t60254, t60255, 1.33, 1.46, listed({Value(120.0), Value(150.0), Value(138.0)}), 2.0, up6_29883, P14_29836, e_29881, L2_29815, a2_29819); });
(void)({ double t60256 = (num(s2_29880) - 0.24); Value t60257 = add(s2_29880, Value(0.02)); f3556(t60256, t60257, 1.18, 1.27, listed({Value(120.0), Value(150.0), Value(138.0)}), 2.0, up6_29883, P14_29836, e_29881, L2_29815, a2_29819); });
for (Walk t60258(listed({Value(0.09), Value(0.16), Value(0.23)})); t60258.next();) { Value h4_29892 = t60258.now();
(void)({ double t60259 = (num(add(s2_29880, h4_29892)) - 0.02); Value t60260 = add(add(s2_29880, h4_29892), Value(0.02)); f3556(t60259, t60260, 1.2, 1.25, listed({Value(214.0), Value(214.0), Value(206.0)}), 3.0, up6_29883, P14_29836, e_29881, L2_29815, a2_29819); });
}
for (Walk t60261(listed({listed({Value((-0.17)), Value((-0.37)), listed({Value(38.0), Value(42.0), Value(44.0)})}), listed({Value(0.17), Value(0.37), listed({Value(44.0), Value(96.0), Value(62.0)})})})); t60261.next();) { const Value t60262 = listOf(t60261.now()); Value h4_29893 = element(t60262, 0.0); Value x2_29894 = element(t60262, 1.0); Value c2_29895 = element(t60262, 2.0);
{
(void)({ double t60263 = (num(add(s2_29880, h4_29893)) - 0.075); Value t60264 = add(add(s2_29880, h4_29893), Value(0.075)); f3556(t60263, t60264, 0.68, 1.02, listed({Value(58.0), Value(62.0), Value(64.0)}), 3.0, MISSING, P14_29836, e_29881, L2_29815, a2_29819); });
(void)({ double t60265 = (num(add(s2_29880, h4_29893)) - 0.035); f3556(t60265, add(add(s2_29880, h4_29893), Value(0.035)), 0.72, 1.06, c2_29895, 3.0, up6_29883, P14_29836, e_29881, L2_29815, a2_29819); });
Value H5_29896 = listed({listed({x2_29894, Value(1.62)}), listed({x2_29894, Value(0.62)}), listed({Value((num(x2_29894) * 0.9)), Value(0.44)}), listed({Value((num(add(x2_29894, h4_29893)) / 2.0)), Value(0.36)}), listed({Value((num(h4_29893) * 1.02)), Value(0.46)}), listed({h4_29893, Value(0.72)})});
{ double n3_29897 = 1.0;
for (; ({ double t60267 = n3_29897; less(Value(t60267), lengthOf(H5_29896, SITE(37222)), 0); }); (n3_29897 = (n3_29897 + 1.0))) {
{
const Value t60268 = listOf(element(H5_29896, (n3_29897 - 1.0))); Value x02_29898 = element(t60268, 0.0); Value y02_29899 = element(t60268, 1.0); const Value t60269 = listOf(element(H5_29896, n3_29897)); Value x12_29900 = element(t60269, 0.0); Value y12_29901 = element(t60269, 1.0); double l_29902 = ({ double t60270 = (num(x12_29900) - num(x02_29898)); Jhypot(t60270, (num(y12_29901) - num(y02_29899))); }); double nx_29903 = (((num(y12_29901) - num(y02_29899)) / l_29902) * 0.017); double ny_29904 = (((-(num(x12_29900) - num(x02_29898))) / l_29902) * 0.017); Value q3_29905 = listed({({ const Value t60271[] = {add(add(s2_29880, x02_29898), Value(nx_29903)), Value(off3_29884), add(y02_29899, Value(ny_29904))}; call(a2_29819, undefined, t60271, uint32_t(3)); }), ({ const Value t60272[] = {Value((num(add(s2_29880, x02_29898)) - nx_29903)), Value(off3_29884), Value((num(y02_29899) - ny_29904))}; call(a2_29819, undefined, t60272, uint32_t(3)); }), ({ const Value t60273[] = {Value((num(add(s2_29880, x12_29900)) - nx_29903)), Value(off3_29884), Value((num(y12_29901) - ny_29904))}; call(a2_29819, undefined, t60273, uint32_t(3)); }), ({ const Value t60274[] = {add(add(s2_29880, x12_29900), Value(nx_29903)), Value(off3_29884), add(y12_29901, Value(ny_29904))}; call(a2_29819, undefined, t60274, uint32_t(3)); })});
(void)({ const Value t60275 = L2_29815; ({ Arr* t60276 = array(3); spread(t60276, (less(e_29881, Value(0.0), 0) ? ({ const Value t60277 = q3_29905; invoke(t60277, NM(177), SITE(37223), nullptr, uint32_t(0)); }) : q3_29905)); t60276->push(listed({Value(26.0), Value(28.0), Value(30.0)})); t60276->push(Value(3.0)); const Value t60276r = invoke(t60275, NM(1588), SITE(37224), t60276->a, uint32_t(t60276->n)); keep(t60276); t60276r; }); });
}
} }
}
}
}
}
}
} }
} else {
{ double q2_29906 = 0.0;
for (; ({ double t60279 = q2_29906; less(Value(t60279), get(G.STOP_527, NM(842), SITE(37225)), 0); }); (q2_29906 = (q2_29906 + 1.0))) {
{
Value s2_29907 = ({ const Value t60280[] = {i_29816, Value(q2_29906)}; call(G.dockAt_529, undefined, t60280, uint32_t(2)); });
for (Walk t60281(listed({listed({Value((-0.3)), Value(1.7), listed({Value(150.0), Value(44.0), Value(40.0)})}), listed({Value(0.0), Value(2.05), listed({Value(196.0), Value(150.0), Value(40.0)})}), listed({Value(0.3), Value(1.85), listed({Value(44.0), Value(96.0), Value(62.0)})})})); t60281.next();) { const Value t60282 = listOf(t60281.now()); Value e_29908 = element(t60282, 0.0); Value h4_29909 = element(t60282, 1.0); Value c2_29910 = element(t60282, 2.0);
{
(void)({ const Value t60283[] = {Value((num(add(s2_29907, e_29908)) - 0.013)), add(add(s2_29907, e_29908), Value(0.013)), Value((P14_29836 - 0.013)), Value((P14_29836 + 0.013)), add(h4_29909, Value(0.2)), Value(5.1), listed({Value(30.0), Value(32.0), Value(34.0)})}; call(box10_29821, undefined, t60283, uint32_t(7)); });
(void)({ const Value t60284[] = {Value((num(add(s2_29907, e_29908)) - 0.035)), add(add(s2_29907, e_29908), Value(0.035)), Value((P14_29836 - 0.035)), Value((P14_29836 + 0.035)), h4_29909, add(h4_29909, Value(0.24)), c2_29910}; call(box10_29821, undefined, t60284, uint32_t(7)); });
}
}
(void)({ const Value t60285[] = {Value((num(s2_29907) - 0.5)), add(s2_29907, Value(0.5)), Value((P14_29836 - 0.2)), Value((P14_29836 + 0.2)), Value(5.0), Value(5.3), stripe_29835}; call(box10_29821, undefined, t60285, uint32_t(7)); });
}
} }
}
double o0_29838 = 7.2; double o1_29839 = 18.2; double x_29840 = 15.5; double top2_29841 = (equal(shape11_29828, TX(1475)) ? 5.4 : 4.6);
if (truthy(bare6_29837)) {
for (Walk t60286(listed({Value((-12.0)), Value(12.0)})); t60286.next();) { Value s2_29911 = t60286.now();
(void)({ const Value t60287[] = {Value((num(add(m3_29823, s2_29911)) - 0.2)), add(add(m3_29823, s2_29911), Value(0.2)), Value((o1_29839 - 0.9)), Value((o1_29839 - 0.5)), Value(0.0), Value(top2_29841), post2_29832}; call(box10_29821, undefined, t60287, uint32_t(7)); });
}
} else {
for (Walk t60288(listed({Value((-13.0)), Value(0.0), Value(13.0)})); t60288.next();) { Value s2_29912 = t60288.now();
(void)({ const Value t60289[] = {Value((num(add(m3_29823, Value((num(s2_29912) * 0.99)))) - 0.15)), add(add(m3_29823, Value((num(s2_29912) * 0.99))), Value(0.15)), Value((P14_29836 - 0.15)), Value((P14_29836 + 0.15)), Value(0.15), Value(top2_29841), post2_29832}; call(box10_29821, undefined, t60289, uint32_t(7)); });
}
}
if (equal(shape11_29828, TX(140))) {
{
Value c2_29913 = f3552(roof4_29829, sc_29814); double mid6_29914 = ((o0_29838 + o1_29839) / 2.0); double r_29915 = (top2_29841 + 2.4);
(void)({ const Value t60290 = L2_29815; ({ const Value t60291[] = {({ const Value t60292[] = {Value((num(m3_29823) - x_29840)), Value((o0_29838 - 0.5)), Value((top2_29841 - 0.1))}; call(a2_29819, undefined, t60292, uint32_t(3)); }), ({ const Value t60293[] = {Value((num(m3_29823) - x_29840)), Value(mid6_29914), Value(r_29915)}; call(a2_29819, undefined, t60293, uint32_t(3)); }), ({ const Value t60294[] = {add(m3_29823, Value(x_29840)), Value(mid6_29914), Value(r_29915)}; call(a2_29819, undefined, t60294, uint32_t(3)); }), ({ const Value t60295[] = {add(m3_29823, Value(x_29840)), Value((o0_29838 - 0.5)), Value((top2_29841 - 0.1))}; call(a2_29819, undefined, t60295, uint32_t(3)); }), c2_29913, Value(3.0)}; invoke(t60290, NM(1588), SITE(37226), t60291, uint32_t(6)); }); });
(void)({ const Value t60296 = L2_29815; ({ const Value t60297[] = {({ const Value t60298[] = {Value((num(m3_29823) - x_29840)), Value(mid6_29914), Value(r_29915)}; call(a2_29819, undefined, t60298, uint32_t(3)); }), ({ const Value t60299[] = {Value((num(m3_29823) - x_29840)), Value((o1_29839 + 0.5)), Value((top2_29841 - 0.1))}; call(a2_29819, undefined, t60299, uint32_t(3)); }), ({ const Value t60300[] = {add(m3_29823, Value(x_29840)), Value((o1_29839 + 0.5)), Value((top2_29841 - 0.1))}; call(a2_29819, undefined, t60300, uint32_t(3)); }), ({ const Value t60301[] = {add(m3_29823, Value(x_29840)), Value(mid6_29914), Value(r_29915)}; call(a2_29819, undefined, t60301, uint32_t(3)); }), listed({Value((num(element(c2_29913, 0.0)) * 0.8)), Value((num(element(c2_29913, 1.0)) * 0.8)), Value((num(element(c2_29913, 2.0)) * 0.8))}), Value(3.0)}; invoke(t60296, NM(1588), SITE(37227), t60297, uint32_t(6)); }); });
(void)({ const Value t60302 = L2_29815; ({ const Value t60303[] = {({ const Value t60304[] = {Value(((num(m3_29823) - x_29840) + 0.3)), Value(o0_29838), Value(top2_29841)}; call(a2_29819, undefined, t60304, uint32_t(3)); }), ({ const Value t60305[] = {Value(((num(m3_29823) - x_29840) + 0.3)), Value(o1_29839), Value(top2_29841)}; call(a2_29819, undefined, t60305, uint32_t(3)); }), ({ const Value t60306[] = {Value(((num(m3_29823) - x_29840) + 0.3)), Value(mid6_29914), Value((r_29915 - 0.2))}; call(a2_29819, undefined, t60306, uint32_t(3)); }), ({ const Value t60307[] = {Value(((num(m3_29823) - x_29840) + 0.3)), Value(mid6_29914), Value((r_29915 - 0.2))}; call(a2_29819, undefined, t60307, uint32_t(3)); }), band5_29833, Value(3.0)}; invoke(t60302, NM(1588), SITE(37228), t60303, uint32_t(6)); }); });
(void)({ const Value t60308 = L2_29815; ({ const Value t60309[] = {({ const Value t60310[] = {add(m3_29823, Value(x_29840)), Value(o0_29838), Value(top2_29841)}; call(a2_29819, undefined, t60310, uint32_t(3)); }), ({ const Value t60311[] = {add(m3_29823, Value(x_29840)), Value(o1_29839), Value(top2_29841)}; call(a2_29819, undefined, t60311, uint32_t(3)); }), ({ const Value t60312[] = {Value((num(m3_29823) - x_29840)), Value(o1_29839), Value(top2_29841)}; call(a2_29819, undefined, t60312, uint32_t(3)); }), ({ const Value t60313[] = {Value((num(m3_29823) - x_29840)), Value(o0_29838), Value(top2_29841)}; call(a2_29819, undefined, t60313, uint32_t(3)); }), listed({Value(96.0), Value(70.0), Value(48.0)}), Value(3.0)}; invoke(t60308, NM(1588), SITE(37229), t60309, uint32_t(6)); }); });
(void)({ const Value t60314[] = {Value((num(m3_29823) - x_29840)), Value(((num(m3_29823) - x_29840) + 0.25)), Value(o0_29838), Value(o1_29839), Value((top2_29841 - 0.3)), Value(top2_29841), post2_29832}; call(box10_29821, undefined, t60314, uint32_t(7)); });
}
} else {
if (equal(shape11_29828, TX(2237))) {
{
Value c2_29917 = f3552(roof4_29829, sc_29814); Value q2_29918 = listed({Value((num(element(c2_29917, 0.0)) * 0.55)), Value((num(element(c2_29917, 1.0)) * 0.55)), Value((num(element(c2_29917, 2.0)) * 0.55))});
(void)({ const Value t60315 = L2_29815; ({ const Value t60316[] = {({ const Value t60317[] = {Value((num(m3_29823) - x_29840)), Value(o0_29838), Value((f3557(o0_29838, top2_29841, o0_29838) + 0.3))}; call(a2_29819, undefined, t60317, uint32_t(3)); }), ({ const Value t60318[] = {Value((num(m3_29823) - x_29840)), Value(o1_29839), Value((f3557(o1_29839, top2_29841, o0_29838) + 0.3))}; call(a2_29819, undefined, t60318, uint32_t(3)); }), ({ const Value t60319[] = {add(m3_29823, Value(x_29840)), Value(o1_29839), Value((f3557(o1_29839, top2_29841, o0_29838) + 0.3))}; call(a2_29819, undefined, t60319, uint32_t(3)); }), ({ const Value t60320[] = {add(m3_29823, Value(x_29840)), Value(o0_29838), Value((f3557(o0_29838, top2_29841, o0_29838) + 0.3))}; call(a2_29819, undefined, t60320, uint32_t(3)); }), c2_29917, Value(3.0)}; invoke(t60315, NM(1588), SITE(37230), t60316, uint32_t(6)); }); });
(void)({ const Value t60321 = L2_29815; ({ const Value t60322[] = {({ const Value t60323[] = {add(m3_29823, Value(x_29840)), Value(o0_29838), Value(f3557(o0_29838, top2_29841, o0_29838))}; call(a2_29819, undefined, t60323, uint32_t(3)); }), ({ const Value t60324[] = {add(m3_29823, Value(x_29840)), Value(o1_29839), Value(f3557(o1_29839, top2_29841, o0_29838))}; call(a2_29819, undefined, t60324, uint32_t(3)); }), ({ const Value t60325[] = {Value((num(m3_29823) - x_29840)), Value(o1_29839), Value(f3557(o1_29839, top2_29841, o0_29838))}; call(a2_29819, undefined, t60325, uint32_t(3)); }), ({ const Value t60326[] = {Value((num(m3_29823) - x_29840)), Value(o0_29838), Value(f3557(o0_29838, top2_29841, o0_29838))}; call(a2_29819, undefined, t60326, uint32_t(3)); }), q2_29918, Value(3.0)}; invoke(t60321, NM(1588), SITE(37231), t60322, uint32_t(6)); }); });
(void)({ const Value t60327 = L2_29815; ({ const Value t60328[] = {({ const Value t60329[] = {Value((num(m3_29823) - x_29840)), Value(o0_29838), Value(f3557(o0_29838, top2_29841, o0_29838))}; call(a2_29819, undefined, t60329, uint32_t(3)); }), ({ const Value t60330[] = {Value((num(m3_29823) - x_29840)), Value(o1_29839), Value(f3557(o1_29839, top2_29841, o0_29838))}; call(a2_29819, undefined, t60330, uint32_t(3)); }), ({ const Value t60331[] = {Value((num(m3_29823) - x_29840)), Value(o1_29839), Value((f3557(o1_29839, top2_29841, o0_29838) + 0.42))}; call(a2_29819, undefined, t60331, uint32_t(3)); }), ({ const Value t60332[] = {Value((num(m3_29823) - x_29840)), Value(o0_29838), Value((f3557(o0_29838, top2_29841, o0_29838) + 0.42))}; call(a2_29819, undefined, t60332, uint32_t(3)); }), band5_29833, Value(3.0)}; invoke(t60327, NM(1588), SITE(37232), t60328, uint32_t(6)); }); });
(void)({ const Value t60333 = L2_29815; ({ const Value t60334[] = {({ const Value t60335[] = {add(m3_29823, Value(x_29840)), Value(o0_29838), Value(f3557(o0_29838, top2_29841, o0_29838))}; call(a2_29819, undefined, t60335, uint32_t(3)); }), ({ const Value t60336[] = {Value((num(m3_29823) - x_29840)), Value(o0_29838), Value(f3557(o0_29838, top2_29841, o0_29838))}; call(a2_29819, undefined, t60336, uint32_t(3)); }), ({ const Value t60337[] = {Value((num(m3_29823) - x_29840)), Value(o0_29838), Value((f3557(o0_29838, top2_29841, o0_29838) + 0.42))}; call(a2_29819, undefined, t60337, uint32_t(3)); }), ({ const Value t60338[] = {add(m3_29823, Value(x_29840)), Value(o0_29838), Value((f3557(o0_29838, top2_29841, o0_29838) + 0.42))}; call(a2_29819, undefined, t60338, uint32_t(3)); }), listed({Value((num(element(band5_29833, 0.0)) * 0.8)), Value((num(element(band5_29833, 1.0)) * 0.8)), Value((num(element(band5_29833, 2.0)) * 0.8))}), Value(3.0)}; invoke(t60333, NM(1588), SITE(37233), t60334, uint32_t(6)); }); });
}
} else {
{
(void)({ const Value t60339[] = {Value((num(m3_29823) - x_29840)), add(m3_29823, Value(x_29840)), Value(o0_29838), Value(o1_29839), Value(top2_29841), Value((top2_29841 + 0.75)), roof4_29829}; call(box10_29821, undefined, t60339, uint32_t(7)); });
if (less(get(sc_29814, NM(300), SITE(37234)), Value(0.2), 1)) {
(void)({ const Value t60340[] = {Value((num(m3_29823) - x_29840)), add(m3_29823, Value(x_29840)), Value(o0_29838), Value(o1_29839), f3552(roof4_29829, sc_29814), Value((top2_29841 + 0.76))}; call(flat9_29820, undefined, t60340, uint32_t(6)); });
}
(void)({ const Value t60341[] = {Value(((num(m3_29823) - x_29840) - 0.03)), add(add(m3_29823, Value(x_29840)), Value(0.03)), Value((o0_29838 - 0.03)), Value((o1_29839 + 0.03)), Value((top2_29841 + (truthy(band22_29831) ? 0.38 : 0.2))), Value((top2_29841 + (truthy(band22_29831) ? 0.62 : 0.52))), band5_29833}; call(box10_29821, undefined, t60341, uint32_t(7)); });
if (truthy(band22_29831)) {
(void)({ const Value t60342[] = {Value(((num(m3_29823) - x_29840) - 0.03)), add(add(m3_29823, Value(x_29840)), Value(0.03)), Value((o0_29838 - 0.03)), Value((o1_29839 + 0.03)), Value((top2_29841 + 0.12)), Value((top2_29841 + 0.3)), band22_29831}; call(box10_29821, undefined, t60342, uint32_t(7)); });
}
}
}
}
for (Walk t60343(listed({Value((-10.0)), Value(0.0), Value(10.0)})); t60343.next();) { Value s2_29920 = t60343.now();
for (Walk t60344(listed({Value(9.4), Value(14.6)})); t60344.next();) { Value o_29921 = t60344.now();
{
(void)({ const Value t60345 = L2_29815; ({ const Value t60346[] = {({ const Value t60347[] = {add(add(m3_29823, s2_29920), Value(0.8)), Value((num(o_29921) - 0.3)), Value((top2_29841 - 0.02))}; call(a2_29819, undefined, t60347, uint32_t(3)); }), ({ const Value t60348[] = {add(add(m3_29823, s2_29920), Value(0.8)), add(o_29921, Value(0.3)), Value((top2_29841 - 0.02))}; call(a2_29819, undefined, t60348, uint32_t(3)); }), ({ const Value t60349[] = {Value((num(add(m3_29823, s2_29920)) - 0.8)), add(o_29921, Value(0.3)), Value((top2_29841 - 0.02))}; call(a2_29819, undefined, t60349, uint32_t(3)); }), ({ const Value t60350[] = {Value((num(add(m3_29823, s2_29920)) - 0.8)), Value((num(o_29921) - 0.3)), Value((top2_29841 - 0.02))}; call(a2_29819, undefined, t60350, uint32_t(3)); }), listed({Value(236.0), Value(236.0), Value(224.0)}), Value(3.0)}; invoke(t60345, NM(1588), SITE(37235), t60346, uint32_t(6)); }); });
(void)({ const Value t60351 = get(out7_29818, NM(218), SITE(37236)); ({ const Value t60352[] = {made(SHAPE(552), {({ const Value t60353[] = {add(m3_29823, s2_29920), o_29921, Value((top2_29841 - 0.1))}; call(a2_29819, undefined, t60353, uint32_t(3)); }), Value(2.8), listed({Value(1.0), Value(0.95), Value(0.84)}), Value(0.5), Value(7.0), ({ const Value t60354[] = {add(m3_29823, s2_29920), o_29921, Value(0.06)}; call(a2_29819, undefined, t60354, uint32_t(3)); })})}; invoke(t60351, NM(5), SITE(37237), t60352, uint32_t(1)); }); });
}
}
}
Value R3_29842 = ({ const Value t60355[] = {w_29822, i_29816}; call(G.roomOf_880, undefined, t60355, uint32_t(2)); }); double b0_29843 = (num((truthy(R3_29842) ? get(R3_29842, NM(100), SITE(37238)) : Value((-6.0)))) - 0.1); Value b1_29844 = add((truthy(R3_29842) ? get(R3_29842, NM(169), SITE(37239)) : Value(7.0)), Value(0.1)); Value hi_29845 = add((truthy(R3_29842) ? get(R3_29842, NM(155), SITE(37240)) : Value(2.8)), Value(0.55)); Value wall4_29846 = ({ const Value t60359 = ({ Value t60357; t60357 = ({ const Value t60358 = R3_29842; if (t60358.none()) goto L60356; get(t60358, NM(310), SITE(37241)); }); L60356: t60357; }); truthy(t60359) ? t60359 : listed({Value(198.0), Value(194.0), Value(184.0)}); });
(void)({ const Value t60360[] = {Value((num(m3_29823) - num(b1_29844))), Value((num(m3_29823) - b0_29843)), Value((G.SHOP2_2933 + 0.05)), Value((G.SHOP2_2933 + 8.0)), Value(0.0), hi_29845, wall4_29846}; call(box10_29821, undefined, t60360, uint32_t(7)); });
(void)({ const Value t60361[] = {Value(((num(m3_29823) - num(b1_29844)) - 0.15)), Value(((num(m3_29823) - b0_29843) + 0.15)), Value((G.SHOP2_2933 + 0.1)), Value((G.SHOP2_2933 + 8.2)), hi_29845, add(hi_29845, Value(0.25)), f3552(listed({Value(110.0), Value(104.0), Value(98.0)}), sc_29814)}; call(box10_29821, undefined, t60361, uint32_t(7)); });
(void)({ const Value t60362[] = {Value(((num(m3_29823) - num(b1_29844)) - 3.0)), Value(((num(m3_29823) - b0_29843) + 3.0)), ({ const Value t60363[] = {i_29816, m3_29823}; call(G.tar4_2935, undefined, t60363, uint32_t(2)); }), Value((G.SHOP2_2933 + 0.1)), G.WALK2_2926, Value(0.14), Value(5.0)}; call(flat9_29820, undefined, t60362, uint32_t(7)); });
(void)({ const Value t60364 = get(out7_29818, NM(413), SITE(37242)); ({ const Value t60365[] = {made(SHAPE(553), {TX(1117), i_29816, m3_29823, Value(1.0)}), made(SHAPE(553), {TX(2238), i_29816, Value((num(m3_29823) - 74.0)), Value(1.0)})}; invoke(t60364, NM(5), SITE(37243), t60365, uint32_t(2)); }); });
(void)({ const Value t60368 = ({ const Value t60367 = out7_29818; Value t60366 = get(t60367, NM(1471), SITE(37244)); if (!truthy(t60366)) { t60366 = Value(array()); set(t60367, NM(1471), t60366, SITE(37245)); } t60366; }); ({ const Value t60369[] = {made(SHAPE(554), {({ const Value t60370[] = {m3_29823, Value((G.SHOP2_2933 - 0.4)), Value(1.8)}; call(a2_29819, undefined, t60370, uint32_t(3)); })})}; invoke(t60368, NM(5), SITE(37246), t60369, uint32_t(1)); }); });
return undefined;
}
// face4 96164
Value f3555(Value s0_29871, Value s1_29872, double y02_29873, double y12_29874, Value c3_29875, double f3_29876, Value L2_29815, Value a2_29819, Value F6_29855) { 
return ({ const Value t60373 = L2_29815; ({ const Value t60374[] = {({ const Value t60375[] = {s1_29872, Value((num(F6_29855) - f3_29876)), Value(y02_29873)}; call(a2_29819, undefined, t60375, uint32_t(3)); }), ({ const Value t60376[] = {s0_29871, Value((num(F6_29855) - f3_29876)), Value(y02_29873)}; call(a2_29819, undefined, t60376, uint32_t(3)); }), ({ const Value t60377[] = {s0_29871, Value((num(F6_29855) - f3_29876)), Value(y12_29874)}; call(a2_29819, undefined, t60377, uint32_t(3)); }), ({ const Value t60378[] = {s1_29872, Value((num(F6_29855) - f3_29876)), Value(y12_29874)}; call(a2_29819, undefined, t60378, uint32_t(3)); }), c3_29875, Value(3.0)}; invoke(t60373, NM(1588), SITE(37248), t60374, uint32_t(6)); }); });
}
// h4 96225
double f3557(double o_29919, double top2_29841, double o0_29838) { 
return (top2_29841 + ((o_29919 - o0_29838) * 0.055));
}
// order 98039
Value f3588(Value l_30084) { Globals& G = *now_; 
Value g_30085 = ({ const Value t60957 = l_30084; ({ const Value t60958[] = {Value(function(w3589, "", 1, {}, 2))}; invoke(t60957, NM(4), SITE(37941), t60958, uint32_t(1)); }); });
{ double i_30089 = (num(lengthOf(g_30085, SITE(37942))) - 1.0);
for (; (i_30089 >= 0.0); (i_30089 = (i_30089 - 1.0))) {
{
Value s2_30090 = element(g_30085, i_30089);
double b_30091 = 0.0;
{ double e_30092 = (i_30089 + 1.0);
for (; ({ double t60961 = e_30092; less(Value(t60961), lengthOf(g_30085, SITE(37943)), 0); }); (e_30092 = (e_30092 + 1.0))) {
{
Value q2_30093 = element(g_30085, e_30092); Value c2_30094 = ({ const Value t60962[] = {get(s2_30090, NM(297), SITE(37944)), get(s2_30090, NM(597), SITE(37945)), get(q2_30093, NM(297), SITE(37946)), get(q2_30093, NM(597), SITE(37947))}; call(G.cross2_2987, undefined, t60962, uint32_t(4)); });
if (less(c2_30094, Value(0.2), 2)) {
continue;
}
if ((less(c2_30094, Value((0.8 * ({ Value t60963 = get(s2_30090, NM(32), SITE(37948)); Jmin(num(t60963), num(get(q2_30093, NM(32), SITE(37949)))); }))), 1) && (((equal(get(q2_30093, NM(9), SITE(37950)), TX(1711)) && ({ Value t60964 = get(s2_30090, NM(155), SITE(37951)); less(t60964, Value((0.5 * num(get(q2_30093, NM(155), SITE(37952))))), 0); })) && ({ Value t60965 = get(s2_30090, NM(32), SITE(37953)); less(t60965, Value((num(get(q2_30093, NM(32), SITE(37954))) * 0.7)), 1); })) || ((equal(get(s2_30090, NM(9), SITE(37955)), TX(1711)) && ({ Value t60966 = get(q2_30093, NM(155), SITE(37956)); less(t60966, Value((0.5 * num(get(s2_30090, NM(155), SITE(37957))))), 0); })) && ({ Value t60967 = get(q2_30093, NM(32), SITE(37958)); less(t60967, Value((num(get(s2_30090, NM(32), SITE(37959))) * 0.7)), 1); }))))) {
{
if (equal(get(q2_30093, NM(9), SITE(37960)), TX(1711))) {
{
(void)({ const double t60969 = ({ Value t60968 = get(s2_30090, NM(827), SITE(37961)); Jmax(num(t60968), (num(get(q2_30093, NM(827), SITE(37962))) * 0.8)); }); set(s2_30090, NM(827), Value(t60969), SITE(37963)); t60969; });
(void)(b_30091 = ({ double t60972 = b_30091; Jmax(t60972, num(({ Value t60971 = get(q2_30093, NM(169), SITE(37964)); add(t60971, Value((({ Value t60970 = get(q2_30093, NM(827), SITE(37965)); (num(t60970) - num(get(s2_30090, NM(827), SITE(37966)))); }) / 2.0))); }))); }));
}
} else {
{
(void)({ const double t60974 = ({ Value t60973 = get(q2_30093, NM(827), SITE(37967)); Jmax(num(t60973), (num(get(s2_30090, NM(827), SITE(37968))) * 0.8)); }); set(q2_30093, NM(827), Value(t60974), SITE(37969)); t60974; });
(void)(b_30091 = ({ double t60977 = b_30091; Jmax(t60977, num(({ Value t60976 = get(q2_30093, NM(169), SITE(37970)); add(t60976, Value((({ Value t60975 = get(q2_30093, NM(827), SITE(37971)); (num(t60975) - num(get(s2_30090, NM(827), SITE(37972)))); }) / 2.0))); }))); }));
}
}
continue;
}
}
if ((less(c2_30094, Value((0.45 * num(get(s2_30090, NM(32), SITE(37973))))), 1) && !(({ Value t60978 = get(q2_30093, NM(155), SITE(37974)); less(t60978, Value((0.55 * num(get(s2_30090, NM(155), SITE(37975))))), 0); }) && ({ Value t60979 = get(q2_30093, NM(32), SITE(37976)); less(t60979, Value((0.5 * num(get(s2_30090, NM(32), SITE(37977))))), 0); })))) {
(void)(b_30091 = ({ double t60981 = b_30091; Jmax(t60981, num(add(({ Value t60980 = get(q2_30093, NM(169), SITE(37978)); add(t60980, get(q2_30093, NM(827), SITE(37979))); }), Value(0.8)))); }));
} else {
if (((({ Value t60982 = get(q2_30093, NM(32), SITE(37980)); less(t60982, Value((0.6 * num(get(s2_30090, NM(32), SITE(37981))))), 0); }) && less(c2_30094, Value((0.8 * num(get(q2_30093, NM(32), SITE(37982))))), 1)) && ({ Value t60983 = get(q2_30093, NM(155), SITE(37983)); less(t60983, Value((0.8 * num(get(s2_30090, NM(155), SITE(37984))))), 0); }))) {
(void)({ const Value t60984 = s2_30090; set(q2_30093, NM(371), t60984, SITE(37985)); t60984; });
}
}
}
} }
(void)({ const double t60985 = b_30091; set(s2_30090, NM(169), Value(t60985), SITE(37986)); t60985; });
}
} }
for (Walk t60986(g_30085); t60986.next();) { Value q2_30095 = t60986.now();
if (truthy(({ const Value t60987 = get(q2_30095, NM(371), SITE(37987)); !truthy(t60987) ? t60987 : Value(equal(get(q2_30095, NM(169), SITE(37988)), Value(0.0))); }))) {
{
(void)({ const double t60988 = Jmin(num(get(q2_30095, NM(827), SITE(37989))), 1.8); set(q2_30095, NM(827), Value(t60988), SITE(37990)); t60988; });
(void)({ const double t60990 = ({ Value t60989 = get(get(q2_30095, NM(371), SITE(37991)), NM(169), SITE(37992)); (num(t60989) - num(get(q2_30095, NM(827), SITE(37993)))); }); set(q2_30095, NM(169), Value(t60990), SITE(37994)); t60990; });
}
}
}
double base9_30086 = num(({ const Value t60991 = global(NM(39), SITE(37995)); ({ Arr* t60992 = array(2); t60992->push(Value(0.0)); spread(t60992, ({ const Value t60993 = g_30085; ({ const Value t60994[] = {Value(function(w3590, "", 1, {}, 2))}; invoke(t60993, NM(41), SITE(37996), t60994, uint32_t(1)); }); })); const Value t60992r = invoke(t60991, NM(251), SITE(37997), t60992->a, uint32_t(t60992->n)); keep(t60992); t60992r; }); }));
for (Walk t60995(g_30085); t60995.next();) { Value s2_30097 = t60995.now();
(void)({ const Value t60996 = s2_30097; const Value t60998 = get(t60996, NM(169), SITE(37998)); const double t60999 = (num(t60998) - base9_30086); set(t60996, NM(169), Value(t60999), SITE(37999)); t60999; });
}

for (Walk t61000(l_30084); t61000.next();) { Value s2_30101 = t61000.now();
if (equal(get(s2_30101, NM(1640), SITE(38000)), TX(2241))) {
(void)f3591(s2_30101);
}
}
for (Walk t61001(l_30084); t61001.next();) { Value s2_30102 = t61001.now();
if (equal(get(s2_30102, NM(1640), SITE(38001)), TX(2240))) {
{
Value u_30103 = ({ const Value t61002 = g_30085; ({ const Value t61003[] = {Value(function(w3592, "", 1, {s2_30102}, 2))}; invoke(t61002, NM(326), SITE(38002), t61003, uint32_t(1)); }); });
(void)({ const double t61004 = (truthy(u_30103) ? (num(get(u_30103, NM(169), SITE(38003))) - 0.5) : 0.0); set(s2_30102, NM(169), Value(t61004), SITE(38004)); t61004; });
}
}
}
return undefined;
}
// function 98581
Value w3689(const Call& c) { (void)c;     Value s2_30599 = c[0]; 
return get(s2_30599, NM(169), SITE(38617));
}
// function 98686
Value w3696(const Call& c) { (void)c;     Value s2_30634 = c[0]; Value i_30635 = c[1]; 
(void)({ const Value t61822 = i_30635; set(s2_30634, NM(1654), t61822, SITE(38660)); t61822; });
return undefined;
}
// barrier 99810
Value f3791(Value A3_31250, Value st4_31251) { Globals& G = *now_; 
Value m3_31252 = get(get(A3_31250, NM(32), SITE(39201)), NM(63), SITE(39202)); Value E2_31253 = get(m3_31252, NM(82), SITE(39203)); Value H5_31254 = ({ const Value t62745 = A3_31250; Value t62744 = get(t62745, NM(1671), SITE(39204)); if (!truthy(t62744)) { t62744 = ({ const Value t62746[] = {Value(900.0)}; construct(G.Heap_3123, t62746, uint32_t(1)); }); set(t62745, NM(1671), t62744, SITE(39205)); } t62744; }); Value W6_31255 = get(st4_31251, NM(1412), SITE(39206)); Value c2_31256 = ({ Value t62748; t62748 = ({ const Value t62749 = W6_31255; if (t62749.none()) goto L62747; get(t62749, NM(1051), SITE(39207)); }); L62747: t62748; }); Value was_31257 = ({ const Value t62750 = get(A3_31250, NM(1672), SITE(39208)); truthy(t62750) ? t62750 : TX(26); }); Value key7_31258 = (truthy(c2_31256) ? ({ const Value t62751 = get(W6_31255, NM(93), SITE(39209)); ({ const Value t62752[] = {Value(3.0)}; invoke(t62751, NM(145), SITE(39210), t62752, uint32_t(1)); }); }) : TX(2288));
if ((({ Value t62753 = add(get(m3_31252, NM(81), SITE(39211)), E2_31253); (num(t62753) - num(get(st4_31251, NM(81), SITE(39212)))); }) > 1500.0)) {
{
(void)({ const Value t62754 = null; set(A3_31250, NM(1673), t62754, SITE(39213)); t62754; });
return undefined;
}
}
Value p_31259 = ({ const Value t62755 = get(A3_31250, NM(1405), SITE(39214)); ({ const Value t62756[] = {add(get(m3_31252, NM(81), SITE(39215)), E2_31253), Value(object())}; invoke(t62755, NM(6), SITE(39216), t62756, uint32_t(2)); }); }); Value e_31260 = get(A3_31250, NM(772), SITE(39217)); double ca_31261 = std::cos(num(get(p_31259, NM(100), SITE(39218)))); double sa_31262 = std::sin(num(get(p_31259, NM(100), SITE(39219))));
if (!equal(was_31257, key7_31258)) {
{
(void)({ const Value t62757 = key7_31258; set(A3_31250, NM(1672), t62757, SITE(39220)); t62757; });
(void)({ const double t62758 = 0.0; set(H5_31254, NM(86), Value(t62758), SITE(39221)); t62758; });
Value mid6_31263 = ({ const Value t62762 = ({ Value t62760; t62760 = get(({ const Value t62761 = W6_31255; if (t62761.none()) goto L62759; get(t62761, NM(571), SITE(39222)); }), NM(77), SITE(39223)); L62759: t62760; }); truthy(t62762) ? t62762 : Value(0.0); }); Value give_31264 = (truthy(c2_31256) ? ({ const Value t62763[] = {c2_31256, get(W6_31255, NM(93), SITE(39224))}; call(G.wallAt_3066, undefined, t62763, uint32_t(2)); }) : Value(0.0)); double soft9_31265 = (truthy(c2_31256) ? Jmax(num(give_31264), (({ Value t62764 = get(c2_31256, NM(232), SITE(39225)); Jmin(num(t62764), num(get(c2_31256, NM(193), SITE(39226)))); }) + 0.1)) : 0.0);

{ double i_31287 = 0.0;
for (; (i_31287 < 44.0); (i_31287 = (i_31287 + 1.0))) {
{
double o_31288 = ({ double t62766 = G.EL_3073; (t62766 + (i_31287 * 0.235)); }); Value q2_31289 = (truthy(double(i32(double(i32(i_31287) >> (u32(2.0) & 31))) & i32(1.0))) ? G.RED13_3092 : G.WHITE26_3093);
(void)f3795(0.0, 0.0, Value(o_31288), Value((o_31288 + 0.235)), 0.0, 1.15, q2_31289, give_31264, undefined, H5_31254, mid6_31263, ca_31261, sa_31262);
(void)({ Value t62768 = f3793(G.WHITE26_3093, 0.8); f3795(0.0, 0.8, Value(o_31288), Value((o_31288 + 0.235)), 1.15, 1.15, t62768, give_31264, Value(({ double t62767 = (num(give_31264) * 0.6); Jmax(t62767, (num(give_31264) - 0.55)); })), H5_31254, mid6_31263, ca_31261, sa_31262); });
}
} }
{ double r_31290 = 0.0;
for (; (r_31290 < 3.0); (r_31290 = (r_31290 + 1.0))) {
{ double i_31291 = 0.0;
for (; (i_31291 < 17.0); (i_31291 = (i_31291 + 1.0))) {
{
double o_31292 = ({ double t62771 = (G.EL_3073 + 0.05); (t62771 + (i_31291 * 0.605)); }); double lean5_31293 = (truthy(c2_31256) ? ((0.05 * std::sin(({ double t62772 = (i_31291 * 3.1); (t62772 + (r_31290 * 2.3)); }))) * Jmin(1.0, soft9_31265)) : 0.0); double d_31294 = Jmin((soft9_31265 + 0.45), num(add(give_31264, Value(0.55))));
for (Walk t62773(listed({listed({Value(0.0), Value(0.13), Value(0.7)}), listed({Value(0.13), Value(0.41), Value(1.0)}), listed({Value(0.41), Value(0.54), Value(0.7)})})); t62773.next();) { const Value t62774 = listOf(t62773.now()); Value a2_31295 = element(t62774, 0.0); Value b_31296 = element(t62774, 1.0); Value k_31297 = element(t62774, 2.0);
(void)({ Value t62777 = add(Value(o_31292), a2_31295); Value t62778 = add(Value(o_31292), b_31296); double t62779 = ((r_31290 * 0.27) + 0.01); double t62780 = ((r_31290 * 0.27) + 0.25); Value t62781 = ({ Value t62776 = G.DARK6_3091; f3793(t62776, (num(k_31297) * (1.0 + (0.12 * double(i32(({ double t62775 = i_31291; (t62775 + r_31290); })) & i32(1.0)))))); }); f3795((-0.7), (-0.7), t62777, t62778, t62779, t62780, t62781, Value((truthy(c2_31256) ? (d_31294 + lean5_31293) : 0.0)), undefined, H5_31254, mid6_31263, ca_31261, sa_31262); });
}
}
} }
} }
{ double i_31298 = 0.0;
for (; (i_31298 < 17.0); (i_31298 = (i_31298 + 1.0))) {
(void)({ double t62785 = ({ double t62783 = (G.EL_3073 + 0.05); (t62783 + (i_31298 * 0.605)); }); double t62786 = ({ double t62784 = (G.EL_3073 + 0.59); (t62784 + (i_31298 * 0.605)); }); Value t62787 = f3793(G.DARK6_3091, 1.3); f3795((-0.7), 0.0, Value(t62785), Value(t62786), 0.8, 0.8, t62787, Value((truthy(c2_31256) ? Jmin((soft9_31265 + 0.45), num(add(give_31264, Value(0.55)))) : 0.0)), give_31264, H5_31254, mid6_31263, ca_31261, sa_31262); });
} }
}
}
(void)({ const Value t62788 = get(A3_31250, NM(278), SITE(39227)); ({ const Value t62789[] = {TX(2289)}; invoke(t62788, NM(568), SITE(39228), t62789, uint32_t(1)); }); });
(void)({ const Value t62790 = p_31259; set(A3_31250, NM(1673), t62790, SITE(39229)); t62790; });
(void)({ const Value t62791 = get(A3_31250, NM(278), SITE(39230)); ({ const Value t62792[] = {TX(2290), Value(1.0)}; invoke(t62791, NM(150), SITE(39231), t62792, uint32_t(2)); }); });
(void)f3797(A3_31250);
return undefined;
}
Value w3791(const Call& c) { (void)c;  return Value(f3791(c[0], c[1])); }
// quad 99824
Value f3795(double X02_31278, double X12_31279, Value o0_31280, Value o1_31281, double y02_31282, double y12_31283, Value q2_31284, Value d0_31285, Value d1_31286, Value H5_31254, Value mid6_31263, double ca_31261, double sa_31262) { if (missing(d1_31286)) d1_31286 = d0_31285; 
return ({ const Value t62795 = H5_31254; ({ const Value t62796[] = {f3792(X02_31278, o0_31280, y02_31282, d0_31285, mid6_31263, ca_31261, sa_31262), f3792(X02_31278, o1_31281, y02_31282, d0_31285, mid6_31263, ca_31261, sa_31262), f3792(X12_31279, o1_31281, y12_31283, d1_31286, mid6_31263, ca_31261, sa_31262), f3792(X12_31279, o0_31280, y12_31283, d1_31286, mid6_31263, ca_31261, sa_31262), q2_31284, Value(3.0)}; invoke(t62795, NM(1588), SITE(39233), t62796, uint32_t(6)); }); });
}
// function 101779
Value w3815(const Call& c) { (void)c;   const Value base9_31408 = c.fn->held_()[0];  Value __31436 = c[0]; Value i_31437 = c[1]; 
return add(base9_31408, i_31437);
}
// quad 102520
Value f3980(Value q2_32280, Value f3_32281, double k_32282, double md_32283, Value n4_32284, Value V3_31827, Value len_31791) { 
for (Walk t64508(listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)})); t64508.next();) { Value i_32285 = t64508.now();
(void)({ Value t64510 = element(q2_32280, i_32285); f3917(t64510, ({ const Value t64509[] = {element(q2_32280, i_32285)}; call(f3_32281, undefined, t64509, uint32_t(1)); }), Value(k_32282), md_32283, n4_32284, V3_31827, len_31791); });
}
return undefined;
}
// function 102866
Value w4040(const Call& c) { (void)c;     Value p_32620 = c[0]; 
return element(p_32620, 0.0);
}
// function 131593
Value w4210(const Call& c) { (void)c;     const Value t67365 = listOf(c[0]); Value head5_33641 = element(t67365, 0.0); Value cars7_33642 = element(t67365, 1.0); 
return made(SHAPE(608), {head5_33641, cars7_33642});
}
// function 139448
Value w4265(const Call& c) { (void)c;   Box* bodily_33937 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value b_33978 = c.fn->held_()[1]; Box* FAULTS2_33879 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value x2_33993 = c[0]; 
return ({ const bool t67910 = f4325(x2_33993, FAULTS2_33879); t67910 ? Value(t67910) : ({ const Value t67909 = ({ const Value t67908 = get(b_33978, NM(606), SITE(42100)); !truthy(t67908) ? t67908 : Value(!truthy(f4314(b_33978))); }); !truthy(t67909) ? t67909 : Value(equal(get(element(FAULTS2_33879->v, get(x2_33993, NM(154), SITE(42101))), NM(1693), SITE(42102)), TX(235))); }); });
}
// function 139710
Value w4275(const Call& c) { (void)c;   const Value c2_34019 = c.fn->held_()[0];  Value g_34020 = c[0]; 
return Value(({ Value t68007 = get(g_34020, NM(898), SITE(42208)); !equal(t68007, get(c2_34019, NM(1), SITE(42209))); }));
}
// pace4 140163
double f4396(Value car3_34347, Value dist_34348, Value extra2_34349) { Globals& G = *now_; if (missing(dist_34348)) dist_34348 = Value(2.0); if (missing(extra2_34349)) extra2_34349 = Value(object()); 
Value t_34350 = ({ Value t68993 = G.T3_4166; element(t68993, get(car3_34347, NM(78), SITE(43145))); });
if (!truthy(t_34350)) {
return 0.0;
}
Value c2_34351 = ({ Value t68994 = G.CARS3_4161; element(t68994, get(car3_34347, NM(78), SITE(43146))); }); Value own8_34352 = ({ Value t68999 = G.TYRES2_4175; element(t68999, ({ const Value t68998 = ({ Value t68996; t68996 = ({ const Value t68997 = c2_34351; if (t68997.none()) goto L68995; get(t68997, NM(1115), SITE(43147)); }); L68995: t68996; }); truthy(t68998) ? t68998 : TX(2800); })); }); Value ty_34353 = ({ Value t69008 = G.TYRES2_4175; element(t69008, ({ const Value t69007 = ({ const Value t69006 = ({ Value t69001; t69001 = ({ const Value t69002 = get(car3_34347, NM(1824), SITE(43148)); if (t69002.none()) goto L69000; get(t69002, NM(9), SITE(43149)); }); L69000: t69001; }); truthy(t69006) ? t69006 : ({ Value t69004; t69004 = ({ const Value t69005 = c2_34351; if (t69005.none()) goto L69003; get(t69005, NM(1115), SITE(43150)); }); L69003: t69004; }); }); truthy(t69007) ? t69007 : TX(2800); })); }); Value left_34354 = ({ const Value t69012 = ({ Value t69010; t69010 = ({ const Value t69011 = get(car3_34347, NM(1824), SITE(43151)); if (t69011.none()) goto L69009; get(t69011, NM(37), SITE(43152)); }); L69009: t69010; }); !t69012.none() ? t69012 : Value(100.0); });
double k_34355 = ({ Value t69013 = get(ty_34353, NM(1919), SITE(43153)); (num(t69013) / num(get(own8_34352, NM(1919), SITE(43154)))); });
(void)(k_34355 = ({ double t69016 = k_34355; (t69016 * ({ double t69015 = (1.0 + (0.02 * (1.0 - (num(({ const Value t69014 = get(car3_34347, NM(1780), SITE(43155)); !t69014.none() ? t69014 : Value(100.0); })) / 100.0)))); (t69015 + (less(left_34354, Value(15.0), 0) ? 0.012 : 0.0)); })); }));
for (Walk t69017(({ const Value t69018 = get(car3_34347, NM(1801), SITE(43156)); truthy(t69018) ? t69018 : Value(array()); })); t69017.next();) { Value x_34358 = t69017.now();
(void)(k_34355 = ({ double t69022 = k_34355; (t69022 * ({ Value t69021 = get(({ Value t69019 = G.FAULTS_4177; element(t69019, get(x_34358, NM(154), SITE(43157))); }), NM(455), SITE(43158)); Jpow(num(t69021), num(({ const Value t69020 = get(x_34358, NM(192), SITE(43159)); !t69020.none() ? t69020 : Value(1.0); }))); })); }));
}
(void)(k_34355 = ({ double t69025 = k_34355; (t69025 * (1.0 - ({ double t69024 = G.TRIM2_4264; (t69024 * num(({ const Value t69023 = get(car3_34347, NM(1025), SITE(43160)); truthy(t69023) ? t69023 : Value(0.0); }))); }))); }));
Value nos_34356 = ({ const Value t69030 = ({ const Value t69029 = get(extra2_34349, NM(1918), SITE(43161)); !t69029.none() ? t69029 : ({ Value t69027; t69027 = ({ const Value t69028 = get(car3_34347, NM(150), SITE(43162)); if (t69028.none()) goto L69026; get(t69028, NM(1918), SITE(43163)); }); L69026: t69027; }); }); !t69030.none() ? t69030 : Value(0.0); }); Value boost_34357 = ({ const Value t69035 = ({ const Value t69034 = get(extra2_34349, NM(1803), SITE(43164)); !t69034.none() ? t69034 : ({ Value t69032; t69032 = ({ const Value t69033 = get(car3_34347, NM(150), SITE(43165)); if (t69033.none()) goto L69031; get(t69033, NM(1803), SITE(43166)); }); L69031: t69032; }); }); !t69035.none() ? t69035 : Value(1.0); });
(void)(k_34355 = ({ double t69036 = k_34355; (t69036 * Jpow((1.0 + (0.62 * num(nos_34356))), ((-1.0) / 3.0))); }));
if (!equal(get(t_34350, NM(1884), SITE(43167)), TX(2801))) {
(void)(k_34355 = (k_34355 * Jpow(num(boost_34357), (-0.13))));
}
if (truthy(({ const Value t69038 = ({ const Value t69037 = get(car3_34347, NM(1811), SITE(43168)); !truthy(t69037) ? t69037 : Value(!equal(get(car3_34347, NM(1811), SITE(43169)), Value(1.0))); }); !truthy(t69038) ? t69038 : c2_34351; }))) {
(void)(k_34355 = ({ double t69041 = k_34355; (t69041 * (1.0 + ({ Value t69040 = (({ Value t69039 = get(car3_34347, NM(1811), SITE(43172)); equal(t69039, get(c2_34351, NM(1811), SITE(43173))); }) ? Value((-num(get(c2_34351, NM(590), SITE(43170))))) : add(get(c2_34351, NM(590), SITE(43171)), Value(0.06))); (num(t69040) / num(element(get(t_34350, NM(1774), SITE(43174)), 2.0))); }))); }));
}
(void)(k_34355 = ({ double t69047 = k_34355; (t69047 * ({ Value t69046 = ({ const Value t69042[] = {car3_34347}; call(G.mixPace_4235, undefined, t69042, uint32_t(1)); }); (num(t69046) * (truthy(({ Value t69044; t69044 = ({ const Value t69045 = get(car3_34347, NM(506), SITE(43175)); if (t69045.none()) goto L69043; get(t69045, NM(263), SITE(43176)); }); L69043: t69044; })) ? 0.994 : 1.0)); })); }));
return ({ Value t69048 = element(get(t_34350, NM(1774), SITE(43177)), dist_34348); (num(t69048) * k_34355); });
}
// function 141797
Value w4500(const Call& c) { (void)c;   const Value q2_34694 = c.fn->held_()[0];  Value i_34716 = c[0]; 
return Value((!equal(get(q2_34694, NM(1960), SITE(44292)), TX(3069)) || !equal(i_34716, Value(19.0))));
}
// settleIn 141938
Value f4522(Value s2_34788, Value res_34789) { Globals& G = *now_; 
Value e_34790 = get(s2_34788, NM(1899), SITE(44543));
(void)({ const Value t70492[] = {({ const Value t70493 = e_34790; !truthy(t70493) ? t70493 : Value(equal(get(e_34790, NM(1681), SITE(44544)), TX(494))); }), TX(3083)}; call(G.need2_4307, undefined, t70492, uint32_t(2)); });
(void)({ const Value t70494 = Value(array()); set(s2_34788, NM(1914), t70494, SITE(44545)); t70494; });
Value car3_34791 = ({ const Value t70495[] = {s2_34788}; call(G.carOf_4321, undefined, t70495, uint32_t(1)); }); Value start3_34792 = f4511(s2_34788, car3_34791); Value notes_34793 = Value(array()); Value me_34794 = made(SHAPE(677), {Value(({ const double t70496 = num(get(res_34789, NM(1438), SITE(44546))); truthy(t70496) ? t70496 : 0.0; })), (looseEqual(get(res_34789, NM(1919), SITE(44548)), null) ? null : Value(num(get(res_34789, NM(1919), SITE(44547))))), get(e_34790, NM(1921), SITE(44549))});
(void)({ const double t70497 = 0.0; set(e_34790, NM(1276), Value(t70497), SITE(44550)); t70497; });
(void)({ const Value t70498 = get(e_34790, NM(1802), SITE(44551)); ({ const Value t70499[] = {({ Obj* t70500 = object(3); copyInto(t70500, me_34794); t70500->put(NM(1871), ({ const Value t70501 = get(res_34789, NM(1871), SITE(44552)); !t70501.none() ? t70501 : null; })); t70500->put(NM(988), get(e_34790, NM(988), SITE(44553))); Value{t70500}; })}; invoke(t70498, NM(5), SITE(44554), t70499, uint32_t(1)); }); });
({ const Value t70502 = get(s2_34788, NM(1802), SITE(44555)); const Value t70504 = get(t70502, NM(1423), SITE(44556)); const double t70505 = (num(t70504) + 1.0); set(t70502, NM(1423), Value(t70505), SITE(44557)); t70505; });
({ const Value t70506 = car3_34791; const Value t70508 = get(t70506, NM(1423), SITE(44558)); const double t70509 = (num(t70508) + 1.0); set(t70506, NM(1423), Value(t70509), SITE(44559)); t70509; });
(void)({ const Value t70510[] = {car3_34791, Value(0.005)}; call(G.learn_4262, undefined, t70510, uint32_t(2)); });
if (truthy(get(car3_34791, NM(1822), SITE(44560)))) {
({ const Value t70511 = car3_34791; const Value t70513 = get(t70511, NM(1822), SITE(44561)); const double t70514 = (num(t70513) + 1.0); set(t70511, NM(1822), Value(t70514), SITE(44562)); t70514; });
}
bool race_34795 = equal(get(e_34790, NM(988), SITE(44563)), TX(2798));
if (race_34795) {
(void)({ const bool t70515 = (!equal(get(e_34790, NM(1808), SITE(44564)), Value(false)) && equal(get(res_34789, NM(204), SITE(44565)), Value(2.0))); set(e_34790, NM(1808), Value(t70515), SITE(44566)); t70515; });
}
Value hurt_34796 = f4523(s2_34788, e_34790, car3_34791, res_34789, start3_34792, notes_34793);
if (!looseEqual(get(me_34794, NM(1919), SITE(44567)), null)) {
{
(void)({ const Value t70516 = get(car3_34791, NM(1802), SITE(44568)); ({ const Value t70517[] = {made(SHAPE(720), {get(e_34790, NM(1300), SITE(44569)), ({ const Value t70518[] = {get(me_34794, NM(1919), SITE(44570))}; call(G.r3_4148, undefined, t70518, uint32_t(1)); }), ({ const Value t70519[] = {get(me_34794, NM(1438), SITE(44571))}; call(G.r3_4148, undefined, t70519, uint32_t(1)); }), ({ const Value t70520[] = {s2_34788}; call(G.stamp2_4243, undefined, t70520, uint32_t(1)); }), Value((truthy(get(hurt_34796, NM(872), SITE(44572))) ? 1.0 : 0.0)), get(start3_34792, NM(167), SITE(44573))})}; invoke(t70516, NM(5), SITE(44574), t70517, uint32_t(1)); }); });
if (less(lengthOf(get(car3_34791, NM(1802), SITE(44575)), SITE(44576)), Value(14.0), 1)) {
(void)({ const Value t70521 = get(car3_34791, NM(1802), SITE(44577)); invoke(t70521, NM(200), SITE(44578), nullptr, uint32_t(0)); });
}
if (((!truthy(get(e_34790, NM(1971), SITE(44579))) && equal(get(e_34790, NM(1300), SITE(44580)), Value(2.0))) && !truthy(get(e_34790, NM(878), SITE(44581))))) {
(void)({ Value t70526 = get(s2_34788, NM(295), SITE(44585)); Value t70527 = get(car3_34791, NM(78), SITE(44586)); ({ const double t70525 = ({ Value t70524 = ({ const Value t70523 = ({ Value t70522 = get(s2_34788, NM(295), SITE(44582)); element(t70522, get(car3_34791, NM(78), SITE(44583))); }); !t70523.none() ? t70523 : Value(99.0); }); Jmin(num(t70524), num(get(me_34794, NM(1919), SITE(44584)))); }); put(t70526, t70527, Value(t70525)); t70525; }); });
}
if (equal(get(e_34790, NM(1300), SITE(44587)), Value(2.0))) {
{
Value b_34800 = ({ Value t70528 = get(get(s2_34788, NM(1802), SITE(44588)), NM(1908), SITE(44589)); element(t70528, get(car3_34791, NM(78), SITE(44590))); });
if ((!truthy(b_34800) || less(get(me_34794, NM(1919), SITE(44591)), b_34800, 0))) {
(void)({ Value t70531 = get(get(s2_34788, NM(1802), SITE(44593)), NM(1908), SITE(44594)); Value t70532 = get(car3_34791, NM(78), SITE(44595)); ({ const Value t70530 = ({ const Value t70529[] = {get(me_34794, NM(1919), SITE(44592))}; call(G.r3_4148, undefined, t70529, uint32_t(1)); }); put(t70531, t70532, t70530); t70530; }); });
}
(void)f4463(s2_34788, TX(2942), made(SHAPE(721), {get(car3_34791, NM(78), SITE(44596)), get(me_34794, NM(1919), SITE(44597))}));
}
}
}
}
if (truthy(({ const bool t70533 = less(get(e_34790, NM(1300), SITE(44598)), Value(0.0), 1); t70533 ? Value(t70533) : get(e_34790, NM(1286), SITE(44599)); }))) {
{
for (Walk t70534(get(car3_34791, NM(1801), SITE(44600))); t70534.next();) { Value x_34801 = t70534.now();
if (truthy(({ const Value t70544 = ({ const Value t70542 = ({ const bool t70540 = !truthy(get(x_34801, NM(1784), SITE(44601))); !t70540 ? Value(t70540) : ({ const bool t70539 = less(({ const Value t70535 = get(x_34801, NM(192), SITE(44602)); !t70535.none() ? t70535 : Value(1.0); }), Value(0.6), 3); t70539 ? Value(t70539) : ({ const bool t70538 = less(({ const Value t70536 = get(car3_34791, NM(1863), SITE(44603)); truthy(t70536) ? t70536 : Value(0.0); }), Value(20.0), 3); !t70538 ? Value(t70538) : ({ const Value t70537[] = {car3_34791, x_34801}; call(G.plain10_4271, undefined, t70537, uint32_t(2)); }); }); }); }); !truthy(t70542) ? t70542 : Value(equal(get(({ Value t70541 = G.FAULTS_4177; element(t70541, get(x_34801, NM(154), SITE(44604))); }), NM(1640), SITE(44605)), TX(2058))); }); !truthy(t70544) ? t70544 : ({ const Value t70543[] = {s2_34788, Value(0.5)}; call(G.hit_4157, undefined, t70543, uint32_t(2)); }); }))) {
{
(void)({ const bool t70545 = true; set(x_34801, NM(1784), Value(t70545), SITE(44606)); t70545; });
(void)({ const Value t70546 = notes_34793; ({ const Value t70547[] = {get(({ Value t70548 = G.FAULTS_4177; element(t70548, get(x_34801, NM(154), SITE(44607))); }), NM(99), SITE(44608))}; invoke(t70546, NM(5), SITE(44609), t70547, uint32_t(1)); }); });
}
}
}
}
}
if (!truthy(get(e_34790, NM(878), SITE(44610)))) {
(void)f4412(s2_34788, car3_34791, 1.0);
}
if (equal(get(e_34790, NM(9), SITE(44611)), TX(2984))) {
(void)({ Value t70551 = get(s2_34788, NM(1815), SITE(44612)); ({ const Value t70550 = ({ const Value t70549[] = {s2_34788}; call(G.stamp2_4243, undefined, t70549, uint32_t(1)); }); set(t70551, NM(1094), t70550, SITE(44613)); t70550; }); });
}
Value dead2_34797 = get(hurt_34796, NM(1993), SITE(44614));
(void)({ const Value t70552 = notes_34793; set(e_34790, NM(1948), t70552, SITE(44615)); t70552; });
if (equal(get(e_34790, NM(988), SITE(44616)), TX(3084))) {
{
({ const Value t70553 = e_34790; const Value t70555 = get(t70553, NM(1958), SITE(44617)); const double t70556 = (num(t70555) - 1.0); set(t70553, NM(1958), Value(t70556), SITE(44618)); t70556; });
(void)({ const Value t70557 = TX(3064); set(e_34790, NM(1681), t70557, SITE(44619)); t70557; });
(void)({ const Value t70561 = (looseEqual(get(me_34794, NM(1919), SITE(44625)), null) ? TX(3085) : glue({({ const Value t70558[] = {get(me_34794, NM(1919), SITE(44620)), Value(3.0)}; call(G.sec4_4152, undefined, t70558, uint32_t(2)); }), (truthy(get(res_34789, NM(1871), SITE(44621))) ? TX(26) : TX(26)), TX(3086), (less(get(me_34794, NM(1438), SITE(44624)), Value(0.0), 0) ? add(TX(3087), ({ const Value t70559[] = {Value((-num(get(me_34794, NM(1438), SITE(44622))))), Value(3.0)}; call(G.sec4_4152, undefined, t70559, uint32_t(2)); })) : ({ const Value t70560[] = {get(me_34794, NM(1438), SITE(44623)), Value(3.0)}; call(G.sec4_4152, undefined, t70560, uint32_t(2)); })), TX(2624)})); set(e_34790, NM(1994), t70561, SITE(44626)); t70561; });
if (truthy(({ const Value t70562 = get(e_34790, NM(1920), SITE(44627)); !truthy(t70562) ? t70562 : Value(!looseEqual(get(me_34794, NM(1919), SITE(44628)), null)); }))) {
(void)({ const Value t70565 = ({ const Value t70563[] = {e_34790, ({ const Value t70564[] = {car3_34791, get(e_34790, NM(1300), SITE(44629))}; call(G.expected_4240, undefined, t70564, uint32_t(2)); })}; call(G.clampDial_4336, undefined, t70563, uint32_t(2)); }); set(e_34790, NM(1921), t70565, SITE(44630)); t70565; });
}
if (truthy(dead2_34797)) {
{
(void)({ const Value t70566 = get(e_34790, NM(1904), SITE(44631)); ({ const Value t70567[] = {dead2_34797}; invoke(t70566, NM(5), SITE(44632), t70567, uint32_t(1)); }); });
(void)({ const Value t70568 = TX(3088); set(e_34790, NM(1681), t70568, SITE(44633)); t70568; });
(void)({ const bool t70569 = false; set(e_34790, NM(1995), Value(t70569), SITE(44634)); t70569; });
(void)({ const bool t70570 = true; set(e_34790, NM(1820), Value(t70570), SITE(44635)); t70570; });
}
} else {
if ((equal(get(e_34790, NM(9), SITE(44636)), TX(2984)) && less(get(e_34790, NM(1958), SITE(44637)), Value(0.0), 2))) {
(void)f4532(s2_34788);
}
}
return undefined;
}
}
if (equal(get(e_34790, NM(9), SITE(44638)), TX(3012))) {
{
(void)f4531(s2_34788, e_34790, car3_34791, me_34794, dead2_34797);
return undefined;
}
}
Value o_34798 = ({ const Value t70571[] = {me_34794, get(e_34790, NM(1968), SITE(44639)), made(SHAPE(722), {get(e_34790, NM(1920), SITE(44640)), get(e_34790, NM(894), SITE(44641)), get(e_34790, NM(59), SITE(44642))})}; call(G.decide_5992, undefined, t70571, uint32_t(3)); });
if (truthy(({ const Value t70573 = ({ const Value t70572 = get(e_34790, NM(722), SITE(44643)); !truthy(t70572) ? t70572 : Value(equal(get(e_34790, NM(1967), SITE(44644)), TX(3070))); }); !truthy(t70573) ? t70573 : get(o_34798, NM(231), SITE(44645)); }))) {
{
(void)({ const bool t70574 = true; set(e_34790, NM(1996), Value(t70574), SITE(44646)); t70574; });
}
}
({ const Value t70575 = get(s2_34788, NM(1802), SITE(44647)); const Value t70577 = get(t70575, NM(930), SITE(44648)); const double t70578 = (num(t70577) + 1.0); set(t70575, NM(930), Value(t70578), SITE(44649)); t70578; });
if (less(get(me_34794, NM(1438), SITE(44650)), Value(0.0), 0)) {
({ const Value t70579 = get(s2_34788, NM(1802), SITE(44651)); const Value t70581 = get(t70579, NM(1906), SITE(44652)); const double t70582 = (num(t70581) + 1.0); set(t70579, NM(1906), Value(t70582), SITE(44653)); t70582; });
}
if ((!truthy(get(o_34798, NM(231), SITE(44654))) && (equal(get(o_34798, NM(1922), SITE(44655)), TX(2813)) || equal(get(o_34798, NM(1922), SITE(44656)), TX(2812))))) {
({ const Value t70583 = get(s2_34788, NM(1802), SITE(44657)); const Value t70585 = get(t70583, NM(1907), SITE(44658)); const double t70586 = (num(t70585) + 1.0); set(t70583, NM(1907), Value(t70586), SITE(44659)); t70586; });
}
(void)f4463(s2_34788, ((less(get(me_34794, NM(1438), SITE(44660)), Value(0.0), 0) || (!truthy(get(o_34798, NM(231), SITE(44661))) && equal(get(o_34798, NM(1922), SITE(44662)), TX(2813)))) ? TX(2943) : TX(2938)), undefined);
if (equal(get(e_34790, NM(9), SITE(44663)), TX(511))) {
{
(void)({ Value t70588 = get(s2_34788, NM(1815), SITE(44665)); ({ const Value t70587 = get(e_34790, NM(1925), SITE(44664)); set(t70588, NM(1987), t70587, SITE(44666)); t70587; }); });
(void)({ Value t70596 = get(s2_34788, NM(1815), SITE(44673)); ({ const double t70595 = ({ Value t70594 = ({ const Value t70589 = get(get(s2_34788, NM(1815), SITE(44667)), NM(1988), SITE(44668)); !t70589.none() ? t70589 : Value(0.0); }); Jmax(num(t70594), num(({ const Value t70592 = ({ const Value t70590 = global(NM(2), SITE(44669)); ({ const Value t70591[] = {G.CLASSES_4187}; invoke(t70590, NM(415), SITE(44670), t70591, uint32_t(1)); }); }); ({ const Value t70593[] = {get(e_34790, NM(1925), SITE(44671))}; invoke(t70592, NM(328), SITE(44672), t70593, uint32_t(1)); }); }))); }); set(t70596, NM(1988), Value(t70595), SITE(44674)); t70595; }); });
}
}
if (truthy(({ const Value t70597[] = {get(e_34790, NM(1967), SITE(44675))}; call(G.isRival_4247, undefined, t70597, uint32_t(1)); }))) {
(void)({ Value t70598 = get(e_34790, NM(1967), SITE(44676)); f4528(s2_34788, t70598, get(o_34798, NM(231), SITE(44677)), car3_34791, e_34790); });
}
(void)({ const Value t70599 = o_34798; set(e_34790, NM(1206), t70599, SITE(44678)); t70599; });
(void)({ const Value t70600 = get(e_34790, NM(40), SITE(44679)); set(e_34790, NM(1997), t70600, SITE(44680)); t70600; });
(void)({ const Value t70601 = f4529(s2_34788, e_34790, me_34794, o_34798); set(e_34790, NM(1994), t70601, SITE(44681)); t70601; });
if (truthy(get(o_34798, NM(231), SITE(44682)))) {
{
({ const Value t70602 = get(s2_34788, NM(1802), SITE(44683)); const Value t70604 = get(t70602, NM(1905), SITE(44684)); const double t70605 = (num(t70604) + 1.0); set(t70602, NM(1905), Value(t70605), SITE(44685)); t70605; });
({ const Value t70606 = e_34790; const Value t70608 = get(t70606, NM(1905), SITE(44686)); const double t70609 = (num(t70608) + 1.0); set(t70606, NM(1905), Value(t70609), SITE(44687)); t70609; });
(void)({ const Value t70610 = get(e_34790, NM(788), SITE(44688)); ({ const Value t70611[] = {get(e_34790, NM(1967), SITE(44689))}; invoke(t70610, NM(5), SITE(44690), t70611, uint32_t(1)); }); });
(void)f4463(s2_34788, TX(2940), undefined);
if (truthy(({ const Value t70612[] = {get(e_34790, NM(1967), SITE(44691))}; call(G.isRival_4247, undefined, t70612, uint32_t(1)); }))) {
(void)f4463(s2_34788, TX(2941), made(SHAPE(723), {get(e_34790, NM(1967), SITE(44692))}));
}
(void)({ const Value t70613[] = {s2_34788, Value((less(get(s2_34788, NM(18), SITE(44693)), Value(50.0), 0) ? 0.7 : 0.35))}; call(G.known2_4221, undefined, t70613, uint32_t(2)); });
if (equal(get(e_34790, NM(9), SITE(44694)), TX(511))) {
(void)({ const Value t70614[] = {s2_34788, e_34790, TX(2704), Value(10.0)}; call(G.gain_4333, undefined, t70614, uint32_t(4)); });
}
}
} else {
{
(void)({ const Value t70615 = get(o_34798, NM(1922), SITE(44695)); set(e_34790, NM(1640), t70615, SITE(44696)); t70615; });
if (equal(get(e_34790, NM(9), SITE(44697)), TX(511))) {
(void)({ const Value t70616[] = {s2_34788, e_34790, get(e_34790, NM(1967), SITE(44698)), Value(10.0)}; call(G.gain_4333, undefined, t70616, uint32_t(4)); });
}
}
}
if (truthy(dead2_34797)) {
{
(void)({ const Value t70617 = get(e_34790, NM(1904), SITE(44699)); ({ const Value t70618[] = {dead2_34797}; invoke(t70617, NM(5), SITE(44700), t70618, uint32_t(1)); }); });
(void)({ const bool t70619 = true; set(e_34790, NM(1820), Value(t70619), SITE(44701)); t70619; });
}
}
bool last3_34799 = ({ Value t70620 = get(e_34790, NM(40), SITE(44702)); less(t70620, get(e_34790, NM(930), SITE(44703)), 3); });
if (truthy(({ const Value t70622 = ({ const Value t70621 = get(o_34798, NM(231), SITE(44704)); !truthy(t70621) ? t70621 : Value(!last3_34799); }); !truthy(t70622) ? t70622 : Value(!truthy(dead2_34797)); }))) {
{
(void)({ const Value t70623 = TX(3081); set(e_34790, NM(1681), t70623, SITE(44705)); t70623; });
return undefined;
}
}
if (truthy(({ const Value t70624 = get(o_34798, NM(231), SITE(44706)); !truthy(t70624) ? t70624 : Value(last3_34799); }))) {
{
(void)({ const bool t70625 = true; set(e_34790, NM(1989), Value(t70625), SITE(44707)); t70625; });
(void)({ const Value t70626 = TX(3089); set(e_34790, NM(1681), t70626, SITE(44708)); t70626; });
}
} else {
if (truthy(get(o_34798, NM(231), SITE(44709)))) {
{
(void)({ const Value t70627 = TX(3089); set(e_34790, NM(1681), t70627, SITE(44710)); t70627; });
(void)({ const Value t70628 = get(e_34790, NM(1904), SITE(44711)); ({ const Value t70629[] = {TX(3090)}; invoke(t70628, NM(5), SITE(44712), t70629, uint32_t(1)); }); });
}
} else {
{
(void)({ const Value t70630 = TX(3088); set(e_34790, NM(1681), t70630, SITE(44713)); t70630; });
(void)({ const bool t70632 = ((((!!truthy(get(e_34790, NM(1959), SITE(44714))) && equal(get(e_34790, NM(40), SITE(44715)), Value(1.0))) && !truthy(get(e_34790, NM(1986), SITE(44716)))) && !truthy(dead2_34797)) && ({ Value t70631 = get(s2_34788, NM(852), SITE(44717)); less(t70631, get(e_34790, NM(1959), SITE(44718)), 3); })); set(e_34790, NM(1995), Value(t70632), SITE(44719)); t70632; });
if (last3_34799) {
(void)({ const bool t70633 = true; set(e_34790, NM(1998), Value(t70633), SITE(44720)); t70633; });
}
}
}
}
if ((equal(get(e_34790, NM(1681), SITE(44721)), TX(3089)) || !truthy(get(e_34790, NM(1995), SITE(44722))))) {
(void)({ const bool t70634 = false; set(e_34790, NM(1995), Value(t70634), SITE(44723)); t70634; });
}
return undefined;
}
// put5 143401
Value f4629(Value id_35200, double x_35201, double y_35202, Value on13_35203, Value more7_35204, Value W6_35198) { Globals& G = *now_; 
const Value t72051 = listOf(({ const Value t72050 = ({ const Value t72049 = ({ Value t72042; t72042 = ({ const Value t72043 = more7_35204; if (t72043.none()) goto L72041; get(t72043, NM(148), SITE(45984)); }); L72041: t72042; }); truthy(t72049) ? t72049 : ({ Value t72048 = G.SIZE3_4387; element(t72048, ({ const Value t72047 = ({ Value t72045; t72045 = ({ const Value t72046 = more7_35204; if (t72046.none()) goto L72044; get(t72046, NM(2026), SITE(45985)); }); L72044: t72045; }); truthy(t72047) ? t72047 : id_35200; })); }); }); truthy(t72050) ? t72050 : listed({Value(0.3), Value(0.3)}); })); Value w_35205 = element(t72051, 0.0); Value h5_35206 = element(t72051, 1.0);
(void)({ const Value t72052 = W6_35198; ({ const Value t72053[] = {({ Obj* t72054 = object(7); t72054->put(NM(1), id_35200); t72054->put(NM(0), Value(x_35201)); t72054->put(NM(33), Value(y_35202)); t72054->put(NM(32), w_35205); t72054->put(NM(155), h5_35206); t72054->put(NM(171), on13_35203); copyInto(t72054, more7_35204); Value{t72054}; })}; invoke(t72052, NM(5), SITE(45986), t72053, uint32_t(1)); }); });
return undefined;
}
// function 144120
Value w4701(const Call& c) { (void)c;   const Value s2_35414 = c.fn->held_()[0];  Value p2_35431 = c[0]; 
(void)({ const Value t72552 = p2_35431; ({ const Value t72553[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.32), TX(3622), Value(1.0), Value(0.015)}; invoke(t72552, NM(97), SITE(46332), t72553, uint32_t(7)); }); });
(void)({ const Value t72554 = p2_35431; ({ const Value t72555[] = {Value(0.03), Value(0.08), Value(0.24), Value(0.21), TX(3625)}; invoke(t72554, NM(97), SITE(46333), t72555, uint32_t(5)); }); });
if (!equal(get(s2_35414, NM(2045), SITE(46334)), Value(1.0))) {
(void)({ const Value t72556 = p2_35431; ({ const Value t72557[] = {Value(0.09), Value(0.13), Value(function(w4702, "", 1, {}, 2)), Value((-0.75))}; invoke(t72556, NM(404), SITE(46335), t72557, uint32_t(4)); }); });
}
(void)({ const Value t72558 = p2_35431; ({ const Value t72559[] = {TX(3626), Value(0.15), Value(0.025), Value(0.05), TX(252)}; invoke(t72558, NM(93), SITE(46336), t72559, uint32_t(5)); }); });
return undefined;
}
// function 145061
Value w4785(const Call& c) { (void)c;   const Value d_35723 = c.fn->held_()[0];  Value q2_35730 = c[0]; 
return Value(double(i32((num(q2_35730) * (0.2 + (0.8 * num(d_35723))))) | i32(0.0)));
}
// function 146432
Value w4874(const Call& c) { (void)c;     Value p3_36081 = c[0]; 
return Value(0.0);
}
// found 147794
Value f4994(Value c2_36359, Value d_36360) { Globals& G = *now_; 
const Value t75216 = c2_36359; needObject(t75216); Value P14_36361 = get(t75216, NM(601), SITE(47723)); Value G14_36362 = get(t75216, NM(398), SITE(47724)); Value w_36363 = ({ const Value t75217[] = {G14_36362}; call(G.screen4_4600, undefined, t75217, uint32_t(1)); }); Value y_36364 = ({ const Value t75218[] = {TX(2704), add(get(get(get(P14_36361, NM(6), SITE(47725)), NM(2098), SITE(47726)), NM(0), SITE(47727)), Value(0.4)), made(SHAPE(803), {made(SHAPE(455), {Value(1.0)})})}; construct(G.Way2_4423, t75218, uint32_t(3)); }); bool v_36365 = equal(get(d_36360, NM(107), SITE(47728)), TX(4094)); Value X_36366 = (equal(get(d_36360, NM(107), SITE(47732)), TX(4095)) ? add(get(G14_36362, NM(507), SITE(47729)), Value(0.75)) : Value(({ Value t75219 = add(element(w_36363, 0.0), Value(0.62)); Jmax(num(t75219), num(add(get(get(G14_36362, NM(330), SITE(47730)), NM(0), SITE(47731)), Value(0.1)))); })));
(void)({ const Value t75224 = ({ const Value t75222 = ({ const Value t75220 = y_36364; ({ const Value t75221[] = {TX(655), Value(1.5), made(SHAPE(92), {TX(606)})}; invoke(t75220, NM(890), SITE(47733), t75221, uint32_t(3)); }); }); ({ const Value t75223[] = {X_36366, Value(1.0), made(SHAPE(92), {TX(606)})}; invoke(t75222, NM(886), SITE(47734), t75223, uint32_t(3)); }); }); ({ const Value t75225[] = {Value((-1.0))}; invoke(t75224, NM(613), SITE(47735), t75225, uint32_t(1)); }); });
Value t0_36367 = get(y_36364, NM(93), SITE(47736));
(void)({ const Value t75230 = ({ const Value t75228 = ({ const Value t75226 = y_36364; ({ const Value t75227[] = {TX(3795), Value(0.9)}; invoke(t75226, NM(890), SITE(47737), t75227, uint32_t(2)); }); }); ({ const Value t75229[] = {TX(906), Value(40.0)}; invoke(t75228, NM(890), SITE(47738), t75229, uint32_t(2)); }); }); invoke(t75230, NM(82), SITE(47739), nullptr, uint32_t(0)); });
Value c1_36368 = add(t0_36367, Value(2.0)); Value c22_36369 = add(c1_36368, Value(3.4)); Value c3_36370 = add(c22_36369, Value(2.8)); Value len_36371 = add(c3_36370, Value(3.0)); Value l_36372 = ({ Value t75231 = made(SHAPE(804), {listed({TX(4096), TX(4097), TX(26), TX(4098)}), listed({TX(4099), TX(4100), TX(4101), TX(4102)}), listed({TX(4103), TX(4104), TX(4105), TX(4098)}), listed({TX(4106), TX(4107), TX(4108), TX(4098)})}); element(t75231, get(d_36360, NM(107), SITE(47740))); }); double hx7_36373 = (num(X_36366) - 0.39); double hy2_36374 = 1.24;
return made(SHAPE(797), {len_36371, listed({c1_36368, c22_36369, c3_36370}), Value(function(w4995, "view", 1, {c1_36368, c3_36370, P14_36361, c22_36369, Value(hx7_36373), Value(hy2_36374), d_36360, G14_36362}, 2)), Value(array()), ({ Arr* t75232 = array(2); t75232->push(listed({add(t0_36367, Value(0.8)), TX(674)})); spread(t75232, (v_36365 ? Value(array()) : listed({listed({add(c3_36370, Value(0.04)), TX(967)})}))); Value{t75232}; }), Value(function(w4996, "at", 1, {y_36364, t0_36367, w_36363, c3_36370, Value(v_36365), d_36360, G14_36362, Value(hx7_36373), Value(hy2_36374), l_36372, c22_36369}, 0))});
}
// view 147800
Value w4995(const Call& c) { (void)c;   const Value c1_36368 = c.fn->held_()[0]; const Value c3_36370 = c.fn->held_()[1]; const Value P14_36361 = c.fn->held_()[2]; const Value c22_36369 = c.fn->held_()[3]; const double hx7_36373 = num(c.fn->held_()[4]); const double hy2_36374 = num(c.fn->held_()[5]); const Value d_36360 = c.fn->held_()[6]; const Value G14_36362 = c.fn->held_()[7];  Value t_36375 = c[0]; 
return ((less(t_36375, c1_36368, 0) || less(t_36375, c3_36370, 1)) ? listed({add(get(P14_36361, NM(99), SITE(47741)), Value(0.2)), Value(1.15), Value(1.35)}) : (less(t_36375, c22_36369, 0) ? listed({Value(hx7_36373), Value((hy2_36374 + 0.12)), Value(9.0)}) : (equal(get(d_36360, NM(107), SITE(47744)), TX(4095)) ? listed({add(get(G14_36362, NM(99), SITE(47742)), Value(0.35)), Value(1.12), Value(2.4)}) : listed({get(G14_36362, NM(99), SITE(47743)), Value(1.3), Value(5.0)}))));
}
// cooks 147951
Value f5024(Value c2_36471, Value d_36472) { Globals& G = *now_; 
const Value t75361 = c2_36471; needObject(t75361); Value P14_36473 = get(t75361, NM(601), SITE(47847)); Value G14_36474 = get(t75361, NM(398), SITE(47848)); Value X_36475 = add(get(G14_36474, NM(507), SITE(47849)), Value(0.95)); double dies_36476 = 6.6; double len_36477 = 15.6; double mid6_36478 = ((num(add(add(get(G14_36474, NM(509), SITE(47850)), X_36475), Value(1.0))) / 2.0) + 0.15); Value pitch_36480 = get(({ const Value t75362[] = {d_36472}; call(G.low7_4604, undefined, t75362, uint32_t(1)); }), NM(143), SITE(47851));
return made(SHAPE(806), {Value(len_36477), listed({Value(8.6), Value(10.6)}), listed({Value(0.7)}), Value(dies_36476), Value(function(w5026, "view", 1, {G14_36474, Value(mid6_36478)}, 2)), listed({listed({Value(1.5), TX(2618), TX(4112)}), listed({Value(7.4), TX(2618), TX(4113)})}), listed({listed({Value(dies_36476), TX(1390), Value(5.0), Value(0.6)}), listed({Value(9.2), TX(4123), Value(0.0), Value(0.2)}), listed({Value(9.9), TX(4123), Value(0.0), Value(0.2)}), listed({Value(11.0), TX(4114), Value(0.0), Value(0.5), Value(len_36477)})}), Value(function(w5027, "at", 1, {Value(dies_36476), X_36475, G14_36474, d_36472, pitch_36480, Value(len_36477)}, 0))});
}
Value w5024(const Call& c) { (void)c;  return Value(f5024(c[0], c[1])); }
// hot3 147952
double f5025(Value t_36481, double dies_36476) { Globals& G = *now_; 
return ({ double t75365 = (0.9 * num(({ const Value t75363[] = {t_36481, Value(2.6), Value(dies_36476)}; call(G.S19_4582, undefined, t75363, uint32_t(3)); }))); (t75365 * (1.0 - (0.75 * num(({ const Value t75364[] = {t_36481, Value(dies_36476), Value((dies_36476 + 5.0))}; call(G.S19_4582, undefined, t75364, uint32_t(3)); }))))); });
}
// function 148040
Value w5061(const Call& c) { (void)c;   const Value P14_36576 = c.fn->held_()[0];  Value m3_36593 = c[0]; 
return ({ const Value t75551 = ({ const Value t75549 = m3_36593; !truthy(t75549) ? t75549 : Value(({ Value t75548 = get(m3_36593, NM(0), SITE(47985)); less(t75548, Value((num(get(P14_36576, NM(37), SITE(47986))) - 0.5)), 1); })); }); !truthy(t75551) ? t75551 : Value(({ Value t75550 = get(m3_36593, NM(0), SITE(47987)); less(t75550, add(get(P14_36576, NM(264), SITE(47988)), Value(0.4)), 0); })); });
}
// function 151365
Value w5307(const Call& c) { (void)c;   const Value q3_37580 = c.fn->held_()[0];  Value o2_37581 = c[0]; 
return Value(({ Value t77369 = get(o2_37581, NM(1), SITE(49187)); equal(t77369, get(q3_37580, NM(1), SITE(49188))); }));
}
// contains 10
Value w5455(const Call& c) { (void)c;      
return Value(false);
}
// function 396
Value w5522(const Call& c) { (void)c;     Value a2_38231 = c[0]; const Value t79857 = listOf(c[1]); Value v_38232 = element(t79857, 1.0); Value g_38233 = element(t79857, 2.0); 
return add(a2_38231, Value((num(v_38232) * num(g_38233))));
}
// line 899
Value w5571(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_38481 = c[0]; Value css11_38482 = c[1]; Value x_38483 = c[2]; Value y_38484 = c[3]; Value l_38485 = c[4]; Value col_38486 = c[5]; Value a2_38487 = c[6]; Value w_38488 = c[7]; 
Value g_38489 = ({ const Value t80356 = c2_38481; ({ const Value t80357[] = {x_38483, Value(0.0), add(x_38483, l_38485), Value(0.0)}; invoke(t80356, NM(225), SITE(52197), t80357, uint32_t(4)); }); });
(void)({ const Value t80358 = g_38489; ({ const Value t80359[] = {Value(0.0), ({ const Value t80360[] = {col_38486, a2_38487}; call(css11_38482, undefined, t80360, uint32_t(2)); })}; invoke(t80358, NM(226), SITE(52198), t80359, uint32_t(2)); }); });
(void)({ const Value t80361 = g_38489; ({ const Value t80362[] = {Value(0.35), ({ const Value t80363[] = {col_38486, Value((num(a2_38487) * 0.42))}; call(css11_38482, undefined, t80363, uint32_t(2)); })}; invoke(t80361, NM(226), SITE(52199), t80362, uint32_t(2)); }); });
(void)({ const Value t80364 = g_38489; ({ const Value t80365[] = {Value(1.0), ({ const Value t80366[] = {col_38486, Value(0.0)}; call(css11_38482, undefined, t80366, uint32_t(2)); })}; invoke(t80364, NM(226), SITE(52200), t80365, uint32_t(2)); }); });
(void)({ const Value t80367 = g_38489; set(c2_38481, NM(49), t80367, SITE(52201)); t80367; });
(void)({ const Value t80368 = c2_38481; invoke(t80368, NM(132), SITE(52202), nullptr, uint32_t(0)); });
(void)({ const Value t80369 = c2_38481; ({ const Value t80370[] = {x_38483, Value((num(y_38484) - (num(w_38488) / 2.0)))}; invoke(t80369, NM(139), SITE(52203), t80370, uint32_t(2)); }); });
(void)({ const Value t80371 = c2_38481; ({ const Value t80372[] = {add(x_38483, l_38485), Value((num(y_38484) - (num(w_38488) * 0.2)))}; invoke(t80371, NM(138), SITE(52204), t80372, uint32_t(2)); }); });
(void)({ const Value t80373 = c2_38481; ({ const Value t80374[] = {add(x_38483, l_38485), add(y_38484, Value((num(w_38488) * 0.2)))}; invoke(t80373, NM(138), SITE(52205), t80374, uint32_t(2)); }); });
(void)({ const Value t80375 = c2_38481; ({ const Value t80376[] = {x_38483, add(y_38484, Value((num(w_38488) / 2.0)))}; invoke(t80375, NM(138), SITE(52206), t80376, uint32_t(2)); }); });
(void)({ const Value t80377 = c2_38481; invoke(t80377, NM(134), SITE(52207), nullptr, uint32_t(0)); });
return undefined;
}
// function 1584
Value w5631(const Call& c) { (void)c;     const Value t81204 = listOf(c[0]); Value n3_38840 = element(t81204, 0.0); Value l_38841 = element(t81204, 1.0); 
return ({ Arr* t81205 = array(2); t81205->push(made(SHAPE(871), {n3_38840})); spread(t81205, ({ const Value t81206 = l_38841; ({ const Value t81207[] = {Value(function(w5632, "", 1, {}, 2))}; invoke(t81206, NM(41), SITE(52979), t81207, uint32_t(1)); }); })); Value{t81205}; });
}
// val 1970
Value f5695(Value d_39126, Value k_39111) { 
return (truthy(k_39111) ? get(d_39126, NM(29), SITE(53470)) : ({ const Value t81776 = get(d_39126, NM(29), SITE(53471)); ({ const Value t81777[] = {Value(function(w5696, "", 2, {d_39126}, 2))}; invoke(t81776, NM(41), SITE(53472), t81777, uint32_t(1)); }); }));
}
// function 6999
Value w6115(const Call& c) { (void)c;   const Value p_41635 = c.fn->held_()[0]; const Value x_41641 = c.fn->held_()[1]; const Value v_41638 = c.fn->held_()[2]; const Value f3_41642 = c.fn->held_()[3];  Value i_41643 = c[0]; Value q2_41644 = c[1]; 
return ({ const Value t88355 = p_41635; ({ const Value t88356[] = {add(x_41641, Value((num(i_41643) * 7.8))), Value(69.5), Value(6.0), Value(9.0), (truthy(({ const Value t88358 = get(v_41638, NM(186), SITE(57524)); truthy(t88358) ? t88358 : ({ const Value t88357 = get(v_41638, NM(171), SITE(57525)); !truthy(t88357) ? t88357 : Value(less(q2_41644, f3_41642, 0)); }); })) ? TX(5931) : TX(5935))}; invoke(t88355, NM(227), SITE(57526), t88356, uint32_t(5)); }); });
}
// constructor 7007
Value w6116(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_41645 = c[0]; 
(void)({ const Value t88360 = ({ const Value t88359[] = {el2_41645}; construct(G.Surface_129, t88359, uint32_t(1)); }); set(self, NM(81), t88360, SITE(57527)); t88360; });
(void)({ const Value t88361 = construct(G.Calm_131, nullptr, uint32_t(0)); set(self, NM(726), t88361, SITE(57528)); t88361; });
(void)({ const Value t88362 = null; set(self, NM(534), t88362, SITE(57529)); t88362; });
(void)({ const double t88363 = 0.0; set(self, NM(349), Value(t88363), SITE(57530)); t88363; });
(void)({ const double t88371 = ({ const double t88370 = ({ const double t88369 = ({ const double t88368 = ({ const double t88367 = ({ const double t88366 = ({ const double t88365 = ({ const double t88364 = 0.0; set(self, NM(2459), Value(t88364), SITE(57531)); t88364; }); set(self, NM(1416), Value(t88365), SITE(57532)); t88365; }); set(self, NM(335), Value(t88366), SITE(57533)); t88366; }); set(self, NM(804), Value(t88367), SITE(57534)); t88367; }); set(self, NM(2460), Value(t88368), SITE(57535)); t88368; }); set(self, NM(393), Value(t88369), SITE(57536)); t88369; }); set(self, NM(2461), Value(t88370), SITE(57537)); t88370; }); set(self, NM(86), Value(t88371), SITE(57538)); t88371; });
return self;
}
// lights 7219
Value w6132(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_41770 = c[0]; Value L2_41771 = c[1]; Value kind3_41772 = c[2]; Value D9_41773 = c[3]; Value f3_41774 = c[4]; Value now3_41775 = c[5]; Value flash4_41776 = c[6]; Value on13_41777 = c[7]; 
double W6_41778 = Jmin(((num(get(L2_41771, NM(314), SITE(57894))) * 2.0) - 112.0), 230.0); Value y_41779 = add(get(L2_41771, NM(38), SITE(57895)), Value(7.0));
if (!truthy(on13_41777)) {
{
(void)(f3_41774 = Value(0.0));
(void)(now3_41775 = Value(false));
}
}
if (equal(kind3_41772, TX(1318))) {
{
(void)({ Value t88708 = get(L2_41771, NM(1027), SITE(57896)); f6133(t88708, 5.6, TX(4768), ({ const Value t88707 = ({ const Value t88706 = now3_41775; !truthy(t88706) ? t88706 : flash4_41776; }); truthy(t88707) ? t88707 : Value(less(f3_41774, Value(1.0), 3)); }), x_41770, y_41779); });
return undefined;
}
}
if (equal(kind3_41772, TX(1823))) {
{
const Value t88710 = listOf(({ const Value t88709 = get(D9_41773, NM(26), SITE(57897)); truthy(t88709) ? t88709 : listed({TX(4768), Value(5.0)}); })); Value c2_41789 = element(t88710, 0.0); Value n4_41790 = element(t88710, 1.0); double g2_41791 = Jmin(22.0, (W6_41778 / num(n4_41790)));
{ double i_41792 = 0.0;
for (; less(Value(i_41792), n4_41790, 0); (i_41792 = (i_41792 + 1.0))) {
(void)({ Value t88715 = ({ Value t88713 = get(L2_41771, NM(1027), SITE(57898)); add(t88713, Value((({ double t88712 = i_41792; (t88712 - ((num(n4_41790) - 1.0) / 2.0)); }) * g2_41791))); }); f6133(t88715, 4.0, c2_41789, (truthy(now3_41775) ? flash4_41776 : Value(({ Value t88714 = f3_41774; less(t88714, Value(((i_41792 + 0.5) / num(n4_41790))), 1); }))), x_41770, y_41779); });
} }
return undefined;
}
}
if (equal(kind3_41772, TX(4614))) {
{
double n4_41793 = 13.0; double g2_41794 = Jmin(14.0, (W6_41778 / n4_41793));
{ double i_41795 = 0.0;
for (; (i_41795 < n4_41793); (i_41795 = (i_41795 + 1.0))) {
{
double e_41796 = (({ double t88717 = i_41795; Jmin(t88717, ((n4_41793 - 1.0) - i_41795)); }) / 6.0);
(void)({ Value t88719 = ({ Value t88718 = get(L2_41771, NM(1027), SITE(57899)); add(t88718, Value(((i_41795 - 6.0) * g2_41794))); }); Value t88720 = (truthy(now3_41775) ? TX(5958) : ((e_41796 < 0.34) ? TX(5501) : ((e_41796 < 0.67) ? TX(5959) : TX(4768)))); f6133(t88719, 3.4, t88720, (truthy(now3_41775) ? flash4_41776 : Value(less(f3_41774, Value(((e_41796 * 0.92) + 0.05)), 1))), x_41770, y_41779); });
}
} }
return undefined;
}
}
double n3_41781 = 15.0; double g_41782 = 3.0; double w_41783 = ((W6_41778 - (g_41782 * (n3_41781 - 1.0))) / n3_41781); double lit6_41784 = Jround((num(f3_41774) * n3_41781));
{ double i_41797 = 0.0;
for (; (i_41797 < n3_41781); (i_41797 = (i_41797 + 1.0))) {
{
(void)({ const Value t88722 = (truthy(now3_41775) ? (truthy(flash4_41776) ? TX(5960) : get(G.C_113, NM(867), SITE(57900))) : ((i_41797 < lit6_41784) ? ((i_41797 < 6.0) ? get(G.C_113, NM(1751), SITE(57901)) : ((i_41797 < 11.0) ? get(G.C_113, NM(58), SITE(57902)) : get(G.C_113, NM(1067), SITE(57903)))) : TX(5961))); set(x_41770, NM(49), t88722, SITE(57904)); t88722; });
(void)({ const Value t88723 = x_41770; ({ const Value t88724[] = {Value(({ double t88725 = (num(get(L2_41771, NM(1027), SITE(57905))) - (W6_41778 / 2.0)); (t88725 + (i_41797 * (w_41783 + g_41782))); })), Value((num(y_41779) - 4.0)), Value(w_41783), Value(8.0)}; invoke(t88723, NM(235), SITE(57906), t88724, uint32_t(4)); }); });
}
} }
return undefined;
}
// townOf 7315
Value w6136(const Call& c) { Globals& G = *now_; (void)c;     Value c2_41806 = c[0]; 
Value t_41807 = ({ const Value t88755 = G.towns_212; ({ const Value t88756[] = {c2_41806}; invoke(t88755, NM(147), SITE(57926), t88756, uint32_t(1)); }); });
if (({ Value t88757 = t_41807; equal(t88757, ({ 0.0; undefined; })); })) {
(void)({ const Value t88758 = G.towns_212; ({ const Value t88759[] = {c2_41806, (t_41807 = ({ const Value t88764 = ({ Value t88761; t88761 = ({ const Value t88762 = get(c2_41806, NM(413), SITE(57927)); if (t88762.none()) goto L88760; ({ const Value t88763[] = {Value(function(w6137, "", 1, {}, 2))}; invoke(t88762, NM(326), SITE(57928), t88763, uint32_t(1)); }); }); L88760: t88761; }); truthy(t88764) ? t88764 : null; }))}; invoke(t88758, NM(150), SITE(57929), t88759, uint32_t(2)); }); });
}
return t_41807;
}
// resetTransform 8790
Value w6201(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;     
if (G.held2_290) {
(void)call(G.flush_301, undefined, nullptr, uint32_t(0));
}
(void)(G.has_289 = false);
(void)({ const Value t89046 = get(G.P_274, NM(2466), SITE(58105)); ({ const Value t89047[] = {self}; invoke(t89046, NM(272), SITE(58106), t89047, uint32_t(1)); }); });
return undefined;
}
// function 9043
Value w6221(const Call& c) { (void)c;     Value p_42110 = c[0]; Value q2_42111 = c[1]; 
return Value(({ Value t89211 = get(p_42110, NM(78), SITE(58263)); (num(t89211) - num(get(q2_42111, NM(78), SITE(58264)))); }));
}
// at11 10521
double f6339(Value p_42801, Value l_42796, Value T4_42797) { 
return ({ double t90961 = ({ Value t90960 = get(p_42801, NM(0), SITE(59391)); (num(t90960) - num(get(element(l_42796, 0.0), NM(0), SITE(59392)))); }); (t90961 / num(get(T4_42797, NM(191), SITE(59393)))); });
}
// hut 11200
Value w6383(const Call& c) { Globals& G = *now_; (void)c;     Value K_43091 = c[0]; Value x_43092 = c[1]; Value y_43093 = c[2]; Value m3_43094 = c[3]; Value seed2_43095 = c[4]; Value mat5_43096 = c[5]; Value stone2_43097 = c[6]; 
const Value t91663 = K_43091; needObject(t91663); Value c2_43098 = get(t91663, NM(99), SITE(59845)); double w_43099 = (6.0 + (3.0 * num(({ const Value t91664[] = {seed2_43095, Value(1.0)}; call(G.hash_29, undefined, t91664, uint32_t(2)); }))));
(void)({ const Value t91665 = get(K_43091, NM(196), SITE(59846)); set(c2_43098, NM(131), t91665, SITE(59847)); t91665; });
(void)({ const double t91666 = (less(m3_43094, Value(3.0), 1) ? 1.0 : 0.7); set(c2_43098, NM(135), Value(t91666), SITE(59848)); t91666; });

(void)({ Value t91668 = listed({listed({Value(0.0), Value((-0.3))}), listed({Value(0.0), Value(2.4)}), listed({Value(w_43099), Value(2.4)}), listed({Value(w_43099), Value((-0.3))})}); f6386(t91668, ({ const Value t91667[] = {(truthy(stone2_43097) ? listed({Value(134.0), Value(130.0), Value(122.0)}) : listed({Value(104.0), Value(78.0), Value(56.0)}))}; call(mat5_43096, undefined, t91667, uint32_t(1)); }), c2_43098, x_43092, m3_43094, y_43093); });
(void)({ Value t91671 = listed({listed({Value((-0.8)), Value(2.2)}), listed({Value(0.2), Value(4.3)}), listed({Value((w_43099 - 0.2)), Value(4.3)}), listed({Value((w_43099 + 0.8)), Value(2.2)})}); f6386(t91671, (less(get(K_43091, NM(300), SITE(59849)), Value(0.3), 1) ? ({ const Value t91669[] = {listed({Value(222.0), Value(229.0), Value(236.0)})}; call(mat5_43096, undefined, t91669, uint32_t(1)); }) : ({ const Value t91670[] = {(truthy(stone2_43097) ? listed({Value(110.0), Value(108.0), Value(104.0)}) : listed({Value(92.0), Value(76.0), Value(64.0)}))}; call(mat5_43096, undefined, t91670, uint32_t(1)); })), c2_43098, x_43092, m3_43094, y_43093); });
if (less(m3_43094, Value(1.0), 1)) {
{
(void)({ const Value t91679 = ({ const Value t91672 = K_43091; ({ const Value t91673[] = {({ const Value t91674[] = {K_43091, listed({Value(52.0), Value(44.0), Value(38.0)}), Value((0.8 * num(({ const Value t91675 = get(K_43091, NM(190), SITE(59850)); ({ const Value t91676[] = {({ const Value t91677[] = {seed2_43095, Value(2.0)}; call(G.hash_29, undefined, t91677, uint32_t(2)); }), ({ const Value t91678[] = {seed2_43095, Value(3.0)}; call(G.hash_29, undefined, t91678, uint32_t(2)); })}; invoke(t91675, NM(231), SITE(59851), t91676, uint32_t(2)); }); }))))}; call(G.lamp_416, undefined, t91674, uint32_t(3)); })}; invoke(t91672, NM(188), SITE(59852), t91673, uint32_t(1)); }); }); set(c2_43098, NM(49), t91679, SITE(59853)); t91679; });
(void)({ const Value t91680 = c2_43098; ({ const Value t91681[] = {f6384(Value((w_43099 * 0.22)), x_43092, m3_43094), Value(f6385(Value(1.7), y_43093, m3_43094)), Value((0.9 * num(m3_43094))), Value((0.8 * num(m3_43094)))}; invoke(t91680, NM(235), SITE(59854), t91681, uint32_t(4)); }); });
(void)({ const Value t91682 = c2_43098; ({ const Value t91683[] = {f6384(Value((w_43099 * 0.6)), x_43092, m3_43094), Value(f6385(Value(1.8), y_43093, m3_43094)), Value((1.0 * num(m3_43094))), Value((1.8 * num(m3_43094)))}; invoke(t91682, NM(235), SITE(59855), t91683, uint32_t(4)); }); });
if ((!truthy(stone2_43097) && less(m3_43094, Value(3.0), 1))) {
{
(void)({ const Value t91684 = c2_43098; invoke(t91684, NM(132), SITE(59856), nullptr, uint32_t(0)); });
{ double b_43110 = 0.4;
for (; (b_43110 < 2.3); (void)(b_43110 = (b_43110 + 0.4))) {
{
(void)({ const Value t91686 = c2_43098; ({ const Value t91687[] = {f6384(Value(0.0), x_43092, m3_43094), Value(f6385(Value(b_43110), y_43093, m3_43094))}; invoke(t91686, NM(139), SITE(59857), t91687, uint32_t(2)); }); });
(void)({ const Value t91688 = c2_43098; ({ const Value t91689[] = {f6384(Value(w_43099), x_43092, m3_43094), Value(f6385(Value(b_43110), y_43093, m3_43094))}; invoke(t91688, NM(138), SITE(59858), t91689, uint32_t(2)); }); });
}
} }
(void)({ const double t91690 = 0.5; set(c2_43098, NM(135), Value(t91690), SITE(59859)); t91690; });
(void)({ const Value t91691 = c2_43098; invoke(t91691, NM(136), SITE(59860), nullptr, uint32_t(0)); });
}
}
}
}
return Value(w_43099);
}
// function 12795
Value w6490(const Call& c) { (void)c;   const Value a2_43846 = c.fn->held_()[0]; const double d_43857 = num(c.fn->held_()[1]); const Value w_43847 = c.fn->held_()[2];  const Value t94084 = listOf(c[0]); Value b_43858 = element(t94084, 0.0); Value q2_43859 = element(t94084, 1.0); 
return listed({add(a2_43846, Value(((d_43857 * num(q2_43859)) * num(w_43847)))), b_43858});
}
// containers 12960
Value w6504(const Call& c) { Globals& G = *now_; (void)c;     Value K_43976 = c[0]; Value i_43977 = c[1]; Value T4_43978 = c[2]; 
Value R3_43979 = ({ const Value t94361[] = {K_43976}; call(G.river2_428, undefined, t94361, uint32_t(1)); }); Value y_43980 = ({ const Value t94362 = K_43976; ({ const Value t94363[] = {add((truthy(R3_43979) ? get(R3_43979, NM(395), SITE(61837)) : Value(0.0)), Value(5.5)), get(i_43977, NM(74), SITE(61838))}; invoke(t94362, NM(261), SITE(61839), t94363, uint32_t(2)); }); }); Value P14_43981 = f89(K_43976, ({ Obj* t94364 = object(2); copyInto(t94364, T4_43978); t94364->put(NM(33), y_43980); Value{t94364}; }), undefined); Value BOX6_43982 = listed({listed({Value(146.0), Value(66.0), Value(52.0)}), listed({Value(54.0), Value(92.0), Value(128.0)}), listed({Value(92.0), Value(120.0), Value(92.0)}), listed({Value(176.0), Value(146.0), Value(74.0)}), listed({Value(150.0), Value(154.0), Value(158.0)}), listed({Value(88.0), Value(62.0), Value(86.0)}), listed({Value(200.0), Value(196.0), Value(186.0)})});
(void)({ const Value t94365 = P14_43981; ({ const Value t94366[] = {Value((-250.0)), Value((-6.5)), Value(500.0), Value(6.5), listed({Value(116.0), Value(114.0), Value(110.0)})}; invoke(t94365, NM(204), SITE(61840), t94366, uint32_t(5)); }); });
{ double e_43984 = 0.0;
for (; (e_43984 < 26.0); (e_43984 = (e_43984 + 1.0))) {
{
double a2_43985 = ((-240.0) + (e_43984 * 18.5)); double hh_43986 = (1.0 + double(i32((num(({ const Value t94368 = T4_43978; ({ const Value t94369[] = {Value(5.0), Value(e_43984)}; invoke(t94368, NM(97), SITE(61841), t94369, uint32_t(2)); }); })) * 4.6)) | i32(0.0)));
if (less(({ const Value t94370 = T4_43978; ({ const Value t94371[] = {Value(6.0), Value(e_43984)}; invoke(t94370, NM(97), SITE(61842), t94371, uint32_t(2)); }); }), Value(0.16), 0)) {
continue;
}
{ double q2_43987 = 0.0;
for (; (q2_43987 < hh_43986); (q2_43987 = (q2_43987 + 1.0))) {
(void)({ const Value t94373 = P14_43981; ({ const Value t94374[] = {Value(a2_43985), Value((q2_43987 * 2.7)), Value(12.6), Value(2.7), element(BOX6_43982, double(i32((num(({ const Value t94375 = T4_43978; ({ const Value t94376[] = {Value(7.0), Value(({ double t94377 = (e_43984 * 7.0); (t94377 + q2_43987); }))}; invoke(t94375, NM(97), SITE(61843), t94376, uint32_t(2)); }); })) * 7.0)) | i32(0.0))), Value(less(get(T4_43978, NM(191), SITE(61844)), Value(1.0), 1))}; invoke(t94373, NM(204), SITE(61845), t94374, uint32_t(6)); }); });
} }
}
} }
double n3_43983 = 4.0;
{ double e_43988 = 0.0;
for (; (e_43988 < n3_43983); (e_43988 = (e_43988 + 1.0))) {
{
double a2_43989 = ({ double t94381 = ((-170.0) + (e_43988 * 104.0)); (t94381 + (26.0 * num(({ const Value t94379 = T4_43978; ({ const Value t94380[] = {Value(8.0), Value(e_43988)}; invoke(t94379, NM(97), SITE(61846), t94380, uint32_t(2)); }); })))); }); bool up6_43990 = less(({ const Value t94382 = T4_43978; ({ const Value t94383[] = {Value(9.0), Value(e_43988)}; invoke(t94382, NM(97), SITE(61847), t94383, uint32_t(2)); }); }), Value(0.4), 0); Value q2_43991 = ({ Value t94386 = listed({listed({Value(70.0), Value(104.0), Value(138.0)}), listed({Value(168.0), Value(60.0), Value(50.0)}), listed({Value(176.0), Value(178.0), Value(176.0)})}); element(t94386, double(i32((num(({ const Value t94384 = T4_43978; ({ const Value t94385[] = {Value(10.0)}; invoke(t94384, NM(97), SITE(61848), t94385, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }); double w_43992 = Jmax(1.2, (1.7 * num(get(T4_43978, NM(191), SITE(61849)))));
(void)({ const Value t94387 = P14_43981; ({ const Value t94388[] = {listed({listed({listed({Value((a2_43989 - 10.0)), Value(0.0)}), listed({Value((a2_43989 - 8.0)), Value(48.0)}), listed({Value((a2_43989 - 8.0)), Value(74.0)})}), listed({listed({Value((a2_43989 + 14.0)), Value(0.0)}), listed({Value((a2_43989 + 12.0)), Value(48.0)})}), listed({listed({Value((a2_43989 - 11.0)), Value(18.0)}), listed({Value((a2_43989 + 15.0)), Value(18.0)})}), listed({listed({Value((a2_43989 - 8.0)), Value(74.0)}), listed({Value((a2_43989 + 12.0)), Value(48.0)})})}), q2_43991, Value(w_43992)}; invoke(t94387, NM(205), SITE(61850), t94388, uint32_t(3)); }); });
(void)({ const Value t94389 = P14_43981; ({ const Value t94390[] = {Value((a2_43989 - 34.0)), Value(46.0), Value(66.0), Value(3.6), q2_43991}; invoke(t94389, NM(204), SITE(61851), t94390, uint32_t(5)); }); });
if (up6_43990) {
(void)({ const Value t94391 = P14_43981; ({ const Value t94392[] = {Value((a2_43989 - 30.0)), Value(48.0), Value((a2_43989 - 52.0)), Value(108.0), Value(3.0), q2_43991}; invoke(t94391, NM(206), SITE(61852), t94392, uint32_t(6)); }); });
} else {
(void)({ const Value t94393 = P14_43981; ({ const Value t94394[] = {Value((a2_43989 - 32.0)), Value(47.6), Value((a2_43989 - 92.0)), Value(47.6), Value(3.0), q2_43991}; invoke(t94393, NM(206), SITE(61853), t94394, uint32_t(6)); }); });
}
(void)({ const Value t94395 = P14_43981; ({ const Value t94396[] = {listed({listed({listed({Value((a2_43989 - 8.0)), Value(74.0)}), (up6_43990 ? listed({Value((a2_43989 - 50.0)), Value(102.0)}) : listed({Value((a2_43989 - 80.0)), Value(49.0)}))}), listed({listed({Value((a2_43989 - 8.0)), Value(74.0)}), listed({Value((a2_43989 + 30.0)), Value(49.0)})})}), get(P14_43981, NM(196), SITE(61854)), Value(0.7)}; invoke(t94395, NM(205), SITE(61855), t94396, uint32_t(3)); }); });
Value g_43993 = ({ const Value t94397[] = {K_43976, Value(26.0), Value(1.7), Value((num(({ const Value t94398 = T4_43978; ({ const Value t94399[] = {Value(11.0), Value(e_43988)}; invoke(t94398, NM(97), SITE(61856), t94399, uint32_t(2)); }); })) * 2.0))}; call(G.toFro_269, undefined, t94397, uint32_t(4)); });
if (!up6_43990) {
{
(void)({ const Value t94400 = P14_43981; ({ const Value t94401[] = {Value((num(add(Value((a2_43989 - 46.0)), get(g_43993, NM(0), SITE(61857)))) - 2.0)), Value(44.6), Value(4.0), Value(2.0), listed({Value(70.0), Value(74.0), Value(78.0)})}; invoke(t94400, NM(204), SITE(61858), t94401, uint32_t(5)); }); });
double d_43994 = (14.0 + (12.0 * std::sin(({ double t94402 = (num(get(K_43976, NM(94), SITE(61859))) * 0.1); (t94402 + (e_43988 * 2.0)); }))));
(void)({ const Value t94403 = P14_43981; ({ const Value t94404[] = {listed({listed({listed({add(Value((a2_43989 - 46.0)), get(g_43993, NM(0), SITE(61860))), Value(44.0)}), listed({add(Value((a2_43989 - 46.0)), get(g_43993, NM(0), SITE(61861))), Value((44.0 - d_43994))})})}), get(P14_43981, NM(196), SITE(61862)), Value(0.7)}; invoke(t94403, NM(205), SITE(61863), t94404, uint32_t(3)); }); });
(void)({ const Value t94405 = P14_43981; ({ const Value t94406[] = {add(Value((a2_43989 - 52.0)), get(g_43993, NM(0), SITE(61864))), Value((41.3 - d_43994)), Value(12.4), Value(2.7), element(BOX6_43982, Jmod(num(({ double t94407 = (e_43988 * 3.0); add(Value(t94407), get(i_43977, NM(72), SITE(61865))); })), 7.0))}; invoke(t94405, NM(204), SITE(61866), t94406, uint32_t(5)); }); });
}
}
(void)({ const Value t94408 = P14_43981; ({ const Value t94409[] = {Value(a2_43989), Value(75.0), Value(2.0), listed({Value(226.0), Value(60.0), Value(50.0)})}; invoke(t94408, NM(217), SITE(61867), t94409, uint32_t(4)); }); });
{ double l_43995 = 0.0;
for (; (l_43995 < 4.0); (l_43995 = (l_43995 + 1.0))) {
(void)({ const Value t94411 = P14_43981; ({ const Value t94412[] = {Value(((a2_43989 - 24.0) + (l_43995 * 16.0))), Value(45.0), Value(1.8), listed({Value(255.0), Value(232.0), Value(190.0)}), Value(0.95)}; invoke(t94411, NM(217), SITE(61868), t94412, uint32_t(5)); }); });
} }
}
} }
(void)({ const Value t94413 = P14_43981; ({ const Value t94414[] = {Value((-120.0)), Value(20.0), Value(90.0), listed({Value(255.0), Value(214.0), Value(150.0)}), Value(0.25)}; invoke(t94413, NM(219), SITE(61869), t94414, uint32_t(5)); }); });
(void)({ const Value t94415 = P14_43981; ({ const Value t94416[] = {Value(110.0), Value(20.0), Value(90.0), listed({Value(255.0), Value(214.0), Value(150.0)}), Value(0.25)}; invoke(t94415, NM(219), SITE(61870), t94416, uint32_t(5)); }); });
(void)({ const Value t94417[] = {K_43976, P14_43981, Value((-250.0)), Value(250.0), Value(2.0), Value((-6.5))}; call(G.mirror_273, undefined, t94417, uint32_t(6)); });
return undefined;
}
// spa 13701
Value w6548(const Call& c) { Globals& G = *now_; (void)c;     Value K_44405 = c[0]; Value i_44406 = c[1]; Value T4_44407 = c[2]; 
double n3_44408 = 4.0;
{
Value G14_44409 = f89(K_44405, T4_44407, undefined);
(void)({ const Value t95700 = G14_44409; ({ const Value t95701[] = {listed({listed({Value((-58.0)), Value((-7.0))}), listed({Value((-47.0)), Value(1.1)}), listed({Value(45.0), Value(1.1)}), listed({Value(56.0), Value((-7.0))})}), ({ const Value t95702 = K_44405; ({ const Value t95703[] = {get(K_44405, NM(336), SITE(62626))}; invoke(t95702, NM(188), SITE(62627), t95703, uint32_t(1)); }); })}; invoke(t95700, NM(203), SITE(62628), t95701, uint32_t(2)); }); });
(void)({ const Value t95704 = G14_44409; ({ const Value t95705[] = {listed({listed({listed({Value((-47.0)), Value(1.1)}), listed({Value(45.0), Value(1.1)})})}), listed({Value(206.0), Value(202.0), Value(190.0)}), Value(1.6)}; invoke(t95704, NM(205), SITE(62629), t95705, uint32_t(3)); }); });
}
{ double e_44410 = 0.0;
for (; (e_44410 < n3_44408); (e_44410 = (e_44410 + 1.0))) {
{
Value P14_44411 = f89(K_44405, T4_44407, made(SHAPE(1143), {Value(((e_44410 - (n3_44408 / 2.0)) * 19.0)), Value(1.0)})); Value s2_44412 = ({ Value t95707 = get(i_44406, NM(72), SITE(62630)); add(t95707, Value((e_44410 * 11.0))); }); double h4_44413 = (truthy(Jmod(e_44410, 2.0)) ? 9.6 : 12.6); double w_44414 = 15.4; double f3_44415 = (truthy(Jmod(e_44410, 2.0)) ? 3.0 : 4.0); Value wall4_44416 = ({ Value t95709 = listed({listed({Value(232.0), Value(230.0), Value(222.0)}), listed({Value(230.0), Value(222.0), Value(200.0)}), listed({Value(214.0), Value(224.0), Value(226.0)})}); element(t95709, double(i32((num(({ const Value t95708[] = {s2_44412, Value(1.0)}; call(G.hash_29, undefined, t95708, uint32_t(2)); })) * 3.0)) | i32(0.0))); }); Value ro_44417 = ({ Value t95711 = listed({listed({Value(142.0), Value(78.0), Value(60.0)}), listed({Value(92.0), Value(98.0), Value(104.0)})}); element(t95711, double(i32((num(({ const Value t95710[] = {s2_44412, Value(2.0)}; call(G.hash_29, undefined, t95710, uint32_t(2)); })) * 2.0)) | i32(0.0))); });
(void)({ const Value t95712 = P14_44411; ({ const Value t95713[] = {Value(0.0), Value((-0.3)), Value(w_44414), Value(h4_44413), Value(4.0), wall4_44416, ro_44417, Value(3.0)}; invoke(t95712, NM(123), SITE(62631), t95713, uint32_t(8)); }); });
(void)({ const Value t95714 = P14_44411; ({ const Value t95715[] = {Value(1.2), Value(1.0), Value(6.0), Value(f3_44415), Value(2.4), Value(3.0), Value(1.2), Value(1.8), s2_44412}; invoke(t95714, NM(214), SITE(62632), t95715, uint32_t(9)); }); });
double a2_44418 = 4.2; Value l_44419 = Value(array());
(void)({ const Value t95716 = P14_44411; ({ const Value t95717[] = {Value(a2_44418), Value(0.0), Value(7.0), Value(h4_44413), listed({Value(238.0), Value(237.0), Value(231.0)})}; invoke(t95716, NM(204), SITE(62633), t95717, uint32_t(5)); }); });
{ double q2_44420 = 0.0;
for (; (q2_44420 < f3_44415); (q2_44420 = (q2_44420 + 1.0))) {
{
(void)({ const Value t95719 = P14_44411; ({ const Value t95720[] = {Value((a2_44418 + 0.6)), Value((0.9 + (q2_44420 * 3.0))), Value(3.0), Value(1.0), Value(2.1), Value(0.0), Value(1.6), Value(1.8), add(s2_44412, Value(q2_44420))}; invoke(t95719, NM(214), SITE(62634), t95720, uint32_t(9)); }); });
(void)({ const Value t95721 = l_44419; ({ const Value t95722[] = {listed({listed({Value(a2_44418), Value((0.6 + (q2_44420 * 3.0)))}), listed({Value((a2_44418 + 7.0)), Value((0.6 + (q2_44420 * 3.0)))})}), listed({listed({Value(a2_44418), Value((2.9 + (q2_44420 * 3.0)))}), listed({Value((a2_44418 + 1.1)), Value((2.4 + (q2_44420 * 3.0)))}), listed({Value((a2_44418 + 2.2)), Value((2.9 + (q2_44420 * 3.0)))}), listed({Value((a2_44418 + 3.4)), Value((2.4 + (q2_44420 * 3.0)))}), listed({Value((a2_44418 + 4.6)), Value((2.9 + (q2_44420 * 3.0)))}), listed({Value((a2_44418 + 5.8)), Value((2.4 + (q2_44420 * 3.0)))}), listed({Value((a2_44418 + 7.0)), Value((2.9 + (q2_44420 * 3.0)))})})}; invoke(t95721, NM(5), SITE(62635), t95722, uint32_t(2)); }); });
}
} }
if (less(get(T4_44407, NM(191), SITE(62636)), Value(1.4), 1)) {
(void)({ const Value t95723 = P14_44411; ({ const Value t95724[] = {l_44419, ({ const Value t95725 = K_44405; ({ const Value t95726[] = {({ const Value t95727 = K_44405; ({ const Value t95728[] = {({ const Value t95729 = get(K_44405, NM(190), SITE(62637)); ({ const Value t95730[] = {listed({Value(150.0), Value(160.0), Value(166.0)})}; invoke(t95729, NM(229), SITE(62638), t95730, uint32_t(1)); }); }), get(get(K_44405, NM(190), SITE(62639)), NM(62), SITE(62640)), Value(0.3)}; invoke(t95727, NM(189), SITE(62641), t95728, uint32_t(3)); }); })}; invoke(t95725, NM(188), SITE(62642), t95726, uint32_t(1)); }); }), Value(0.8)}; invoke(t95723, NM(205), SITE(62643), t95724, uint32_t(3)); }); });
}
if (less(({ const Value t95731[] = {s2_44412, Value(3.0)}; call(G.hash_29, undefined, t95731, uint32_t(2)); }), Value(0.5), 0)) {
{
(void)({ const Value t95732 = P14_44411; ({ const Value t95733[] = {Value((w_44414 - 3.8)), Value(0.0), Value(4.0), Value((h4_44413 + 2.0)), wall4_44416}; invoke(t95732, NM(215), SITE(62644), t95733, uint32_t(5)); }); });
(void)({ const Value t95734 = P14_44411; ({ const Value t95735[] = {listed({listed({Value((w_44414 - 4.4)), Value((h4_44413 + 2.0))}), listed({Value((w_44414 - 1.8)), Value((h4_44413 + 8.0))}), listed({Value((w_44414 + 0.8)), Value((h4_44413 + 2.0))})}), ({ const Value t95736 = P14_44411; ({ const Value t95737[] = {ro_44417}; invoke(t95736, NM(209), SITE(62645), t95737, uint32_t(1)); }); })}; invoke(t95734, NM(203), SITE(62646), t95735, uint32_t(2)); }); });
}
} else {
(void)({ const Value t95738 = P14_44411; ({ const Value t95739[] = {Value((a2_44418 - 0.4)), Value((h4_44413 - 0.2)), Value(7.8), Value(0.6), Value(4.0), listed({Value(238.0), Value(237.0), Value(231.0)}), ro_44417, Value(0.4)}; invoke(t95738, NM(213), SITE(62647), t95739, uint32_t(8)); }); });
}
if (less(get(T4_44407, NM(191), SITE(62648)), Value(1.8), 1)) {
(void)({ const Value t95740 = P14_44411; ({ const Value t95741[] = {listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-2.6)), Value(1.3)}), listed({Value((-0.6)), Value(1.3)}), listed({Value((-0.4)), Value(0.0)})}), listed({Value(84.0), Value(112.0), Value(66.0)})}; invoke(t95740, NM(203), SITE(62649), t95741, uint32_t(2)); }); });
}
}
} }
return undefined;
}
// summer 14890
Value w6660(const Call& c) { (void)c;     Value e_45049 = c[0]; 
return Value((less(get(e_45049, NM(301), SITE(63605)), Value(140.0), 1) && less(get(e_45049, NM(301), SITE(63606)), Value(262.0), 0)));
}
// quayanglers 15461
Value w6693(const Call& c) { Globals& G = *now_; (void)c;     Value K_45158 = c[0]; Value q2_45159 = c[1]; Value T4_45160 = c[2]; 
Value P14_45161 = f89(K_45158, T4_45160, undefined); Value R3_45162 = ({ const Value t97488 = get(({ Value t97486 = get(K_45158, NM(344), SITE(63719)); element(t97486, get(K_45158, NM(345), SITE(63720))); }), NM(394), SITE(63721)); truthy(t97488) ? t97488 : get(({ Value t97487 = get(K_45158, NM(344), SITE(63722)); element(t97487, get(K_45158, NM(347), SITE(63723))); }), NM(394), SITE(63724)); });
if (((!truthy(({ const Value t97489[] = {K_45158}; call(G.out_496, undefined, t97489, uint32_t(1)); })) || !truthy(R3_45162)) || ({ Value t97492 = ({ const Value t97490 = get(K_45158, NM(62), SITE(63725)); ({ const Value t97491[] = {get(q2_45159, NM(81), SITE(63726)), Value(100.0)}; invoke(t97490, NM(6), SITE(63727), t97491, uint32_t(2)); }); }); less(t97492, add(get(R3_45162, NM(395), SITE(63728)), Value(1.0)), 1); }))) {
return undefined;
}
{ double e_45164 = 0.0;
for (; (e_45164 < 3.0); (e_45164 = (e_45164 + 1.0))) {
{
double a2_45165 = ((e_45164 - 1.0) * 4.4);
(void)({ const Value t97494[] = {K_45158, q2_45159, Value(a2_45165), made(SHAPE(1167), {(truthy(double(i32(e_45164) & i32(1.0))) ? TX(638) : TX(847)), TX(235), Value((-1.0)), Value((1.0 + double(i32(e_45164) & i32(1.0)))), ({ Value t97495 = listed({TX(363), TX(6096), TX(1039)}); element(t97495, e_45164); })}), Value(e_45164)}; call(G.one2_498, undefined, t97494, uint32_t(5)); });
(void)({ const Value t97496 = P14_45161; ({ const Value t97497[] = {listed({listed({listed({Value((a2_45165 - 0.4)), Value(0.9)}), listed({Value((a2_45165 - 2.4)), Value(3.1)}), listed({Value((a2_45165 - 3.6)), Value(3.4)})})}), get(P14_45161, NM(196), SITE(63729)), Value(0.9)}; invoke(t97496, NM(205), SITE(63730), t97497, uint32_t(3)); }); });
(void)({ const Value t97498 = P14_45161; ({ const Value t97499[] = {Value((a2_45165 + 0.7)), Value(0.0), Value(0.5), Value(0.4), listed({Value(214.0), Value(216.0), Value(210.0)})}; invoke(t97498, NM(204), SITE(63731), t97499, uint32_t(5)); }); });
}
} }
const Value t97500 = K_45158; needObject(t97500); Value c2_45163 = get(t97500, NM(99), SITE(63732));
(void)({ const Value t97501 = c2_45163; invoke(t97501, NM(132), SITE(63733), nullptr, uint32_t(0)); });
{ double e_45166 = 0.0;
for (; (e_45166 < 4.0); (e_45166 = (e_45166 + 1.0))) {
(void)({ const Value t97503 = K_45158; ({ const Value t97504[] = {c2_45163, ({ const Value t97505 = P14_45161; ({ const Value t97506[] = {Value((std::sin(({ double t97507 = (num(get(K_45158, NM(94), SITE(63734))) * 0.5); (t97507 + (e_45166 * 2.0)); })) * 6.0))}; invoke(t97505, NM(76), SITE(63735), t97506, uint32_t(1)); }); }), ({ const Value t97508 = P14_45161; ({ const Value t97509[] = {Value((6.0 + (1.5 * std::sin(({ double t97510 = (num(get(K_45158, NM(94), SITE(63736))) * 0.8); (t97510 + e_45166); })))))}; invoke(t97508, NM(198), SITE(63737), t97509, uint32_t(1)); }); }), Value((0.55 * num(get(P14_45161, NM(191), SITE(63738))))), Value(({ double t97511 = (num(get(K_45158, NM(94), SITE(63739))) * 19.0); (t97511 + e_45166); })), Value(0.7), Value(0.2), Value(1.0)}; invoke(t97503, NM(1450), SITE(63740), t97504, uint32_t(8)); }); });
} }
(void)({ const Value t97512 = get(T4_45160, NM(196), SITE(63741)); set(c2_45163, NM(131), t97512, SITE(63742)); t97512; });
(void)({ const double t97513 = 1.1; set(c2_45163, NM(135), Value(t97513), SITE(63743)); t97513; });
(void)({ const Value t97514 = c2_45163; invoke(t97514, NM(136), SITE(63744), nullptr, uint32_t(0)); });
return undefined;
}
// brassband 15649
Value w6708(const Call& c) { Globals& G = *now_; (void)c;     Value K_45258 = c[0]; Value q2_45259 = c[1]; Value T4_45260 = c[2]; 
if ((!truthy(({ const Value t97771[] = {K_45258}; call(G.out_496, undefined, t97771, uint32_t(1)); })) || !truthy(({ const Value t97772[] = {K_45258}; call(G.warm2_497, undefined, t97772, uint32_t(1)); })))) {
return undefined;
}
Value P14_45261 = f89(K_45258, T4_45260, undefined);
(void)({ const Value t97773 = P14_45261; ({ const Value t97774[] = {Value((-5.0)), Value(0.0), Value(10.0), Value(0.55), listed({Value(140.0), Value(104.0), Value(74.0)})}; invoke(t97773, NM(204), SITE(63909), t97774, uint32_t(5)); }); });
{ double e_45262 = 0.0;
for (; (e_45262 < 7.0); (e_45262 = (e_45262 + 1.0))) {
{
double a2_45263 = ((-4.2) + (e_45262 * 1.4)); const Value t97778 = listOf(({ const Value t97776 = T4_45260; ({ const Value t97777[] = {add(get(q2_45259, NM(81), SITE(63910)), Value(a2_45263))}; invoke(t97776, NM(6), SITE(63911), t97777, uint32_t(1)); }); })); Value x_45264 = element(t97778, 0.0); Value y_45265 = element(t97778, 1.0);
(void)({ const Value t97779 = K_45258; ({ const Value t97780[] = {get(P14_45261, NM(99), SITE(63912)), x_45264, Value((num(y_45265) - (0.55 * num(get(T4_45260, NM(191), SITE(63913)))))), get(T4_45260, NM(191), SITE(63914)), ({ Obj* t97781 = object(9); copyInto(t97781, ({ const Value t97782 = K_45258; ({ const Value t97783[] = {({ Value t97784 = get(q2_45259, NM(78), SITE(63915)); add(t97784, Value(e_45262)); })}; invoke(t97782, NM(323), SITE(63916), t97783, uint32_t(1)); }); })); t97781->put(NM(102), ({ const Value t97785 = T4_45260; ({ const Value t97786[] = {listed({Value(226.0), Value(222.0), Value(210.0)})}; invoke(t97785, NM(134), SITE(63917), t97786, uint32_t(1)); }); })); t97781->put(NM(103), ({ const Value t97787 = T4_45260; ({ const Value t97788[] = {listed({Value(104.0), Value(76.0), Value(54.0)})}; invoke(t97787, NM(134), SITE(63918), t97788, uint32_t(1)); }); })); t97781->put(NM(105), ({ const Value t97789 = T4_45260; ({ const Value t97790[] = {listed({Value(188.0), Value(146.0), Value(122.0)})}; invoke(t97789, NM(134), SITE(63919), t97790, uint32_t(1)); }); })); t97781->put(NM(115), Value(2.0)); t97781->put(NM(116), ({ const Value t97791 = T4_45260; ({ const Value t97792[] = {listed({Value(52.0), Value(72.0), Value(56.0)})}; invoke(t97791, NM(134), SITE(63920), t97792, uint32_t(1)); }); })); t97781->put(NM(10), TX(606)); t97781->put(NM(195), get(T4_45260, NM(196), SITE(63921))); t97781->put(NM(94), ({ Value t97793 = get(K_45258, NM(94), SITE(63922)); add(t97793, Value(e_45262)); })); Value{t97781}; })}; invoke(t97779, NM(1452), SITE(63923), t97780, uint32_t(5)); }); });
(void)({ const Value t97794 = P14_45261; ({ const Value t97795[] = {Value((a2_45263 + 0.45)), Value(1.95), Value(((e_45262 == 3.0) ? 0.5 : 0.26)), ((e_45262 == 3.0) ? listed({Value(190.0), Value(60.0), Value(50.0)}) : listed({Value(214.0), Value(176.0), Value(84.0)}))}; invoke(t97794, NM(207), SITE(63924), t97795, uint32_t(4)); }); });
}
} }
{ double e_45266 = 0.0;
for (; (e_45266 < 6.0); (e_45266 = (e_45266 + 1.0))) {
(void)({ const Value t97797[] = {P14_45261, Value(((-5.0) + (e_45266 * 1.7))), Value(0.0), Value(1.7), Value(0.0), Value(0.5), Value(4.0), listed({Value(70.0), Value(122.0), Value(178.0)}), listed({Value(230.0), Value(230.0), Value(224.0)})}; call(G.stripes_500, undefined, t97797, uint32_t(9)); });
} }
return undefined;
}
// fleamarket 15846
Value w6724(const Call& c) { Globals& G = *now_; (void)c;     Value K_45374 = c[0]; Value q2_45375 = c[1]; Value T4_45376 = c[2]; 
Value P14_45377 = f89(K_45374, T4_45376, undefined);
{ double e_45378 = 0.0;
for (; (e_45378 < 4.0); (e_45378 = (e_45378 + 1.0))) {
{
double a2_45379 = ((e_45378 - 1.5) * 4.0);
(void)({ const Value t98080[] = {P14_45377, Value((a2_45379 - 1.4)), Value(2.8)}; call(G.table_502, undefined, t98080, uint32_t(3)); });
{ double u_45380 = 0.0;
for (; (u_45380 < 6.0); (u_45380 = (u_45380 + 1.0))) {
(void)({ const Value t98082 = P14_45377; ({ const Value t98083[] = {Value(((a2_45379 - 1.3) + (u_45380 * 0.45))), Value(0.8), Value(0.3), Value((0.2 + (0.4 * num(({ const Value t98084[] = {get(q2_45375, NM(78), SITE(64093)), Value(e_45378), Value(u_45380)}; call(G.hash_29, undefined, t98084, uint32_t(3)); }))))), ({ Value t98086 = listed({listed({Value(196.0), Value(160.0), Value(90.0)}), listed({Value(90.0), Value(120.0), Value(150.0)}), listed({Value(170.0), Value(70.0), Value(60.0)}), listed({Value(200.0), Value(200.0), Value(190.0)}), listed({Value(90.0), Value(80.0), Value(70.0)})}); element(t98086, double(i32((num(({ const Value t98085[] = {get(q2_45375, NM(78), SITE(64094)), Value(u_45380), Value(e_45378)}; call(G.hash_29, undefined, t98085, uint32_t(3)); })) * 5.0)) | i32(0.0))); }), Value(false)}; invoke(t98082, NM(204), SITE(64095), t98083, uint32_t(6)); }); });
} }
if (truthy(double(i32(e_45378) & i32(1.0)))) {
(void)({ const Value t98087[] = {P14_45377, Value(a2_45379), Value(2.6), Value(1.5), ({ Value t98088 = listed({listed({Value(120.0), Value(140.0), Value(90.0)}), listed({Value(196.0), Value(80.0), Value(60.0)})}); element(t98088, double(i32(e_45378) >> (u32(1.0) & 31))); })}; call(G.umbrella_501, undefined, t98087, uint32_t(5)); });
}
(void)({ const Value t98089 = P14_45377; ({ const Value t98090[] = {listed({listed({listed({Value((a2_45379 + 1.8)), Value(0.0)}), listed({Value((a2_45379 + 1.8)), Value(1.7)}), listed({Value((a2_45379 + 3.0)), Value(1.7)}), listed({Value((a2_45379 + 3.0)), Value(0.0)})})}), get(P14_45377, NM(196), SITE(64096)), Value(0.9)}; invoke(t98089, NM(205), SITE(64097), t98090, uint32_t(3)); }); });
{ double u_45381 = 0.0;
for (; (u_45381 < 4.0); (u_45381 = (u_45381 + 1.0))) {
(void)({ const Value t98092 = P14_45377; ({ const Value t98093[] = {Value(((a2_45379 + 1.9) + (u_45381 * 0.28))), Value(0.7), Value(0.24), Value(0.95), ({ Value t98094 = listed({listed({Value(150.0), Value(60.0), Value(70.0)}), listed({Value(60.0), Value(84.0), Value(120.0)}), listed({Value(190.0), Value(170.0), Value(120.0)}), listed({Value(70.0), Value(100.0), Value(80.0)})}); element(t98094, u_45381); }), Value(false)}; invoke(t98092, NM(204), SITE(64098), t98093, uint32_t(6)); }); });
} }
}
} }
if (truthy(({ const Value t98095[] = {K_45374}; call(G.out_496, undefined, t98095, uint32_t(1)); }))) {
{ double e_45382 = 0.0;
for (; (e_45382 < 7.0); (e_45382 = (e_45382 + 1.0))) {
(void)({ const Value t98097[] = {K_45374, q2_45375, Value(((-7.0) + (e_45382 * 2.3))), made(SHAPE(175), {Value((truthy(double(i32(e_45382) & i32(1.0))) ? 1.0 : (-1.0))), ((e_45382 == 3.0) ? TX(60) : ({ 0.0; undefined; }))}), Value(e_45382)}; call(G.one2_498, undefined, t98097, uint32_t(5)); });
} }
}
return undefined;
}
// borderstone 16113
Value w6747(const Call& c) { Globals& G = *now_; (void)c;     Value K_45531 = c[0]; Value q2_45532 = c[1]; Value T4_45533 = c[2]; 
Value P14_45534 = f89(K_45531, T4_45533, undefined);
(void)({ const Value t98608 = T4_45533; ({ const Value t98609[] = {get(T4_45533, NM(0), SITE(64445)), get(T4_45533, NM(33), SITE(64446)), Value(0.8)}; invoke(t98608, NM(281), SITE(64447), t98609, uint32_t(3)); }); });
(void)({ const Value t98610 = P14_45534; ({ const Value t98611[] = {Value((-0.7)), Value(0.0), Value(1.4), Value(0.3), listed({Value(132.0), Value(128.0), Value(120.0)})}; invoke(t98610, NM(204), SITE(64448), t98611, uint32_t(5)); }); });
(void)({ const Value t98612 = P14_45534; ({ const Value t98613[] = {listed({listed({Value((-0.45)), Value(0.3)}), listed({Value((-0.42)), Value(2.1)}), listed({Value(0.0), Value(2.6)}), listed({Value(0.42), Value(2.1)}), listed({Value(0.45), Value(0.3)})}), listed({Value(158.0), Value(154.0), Value(146.0)})}; invoke(t98612, NM(203), SITE(64449), t98613, uint32_t(2)); }); });
(void)({ const Value t98614 = P14_45534; ({ const Value t98615[] = {Value((-0.24)), Value(1.1), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(0.48), Value(0.6), Value(1.0), made(SHAPE(1154), {listed({Value(110.0), Value(108.0), Value(104.0)}), Value(0.0)})}; invoke(t98614, NM(214), SITE(64450), t98615, uint32_t(10)); }); });
if (truthy(({ const bool t98619 = less(({ const Value t98616 = T4_45533; ({ const Value t98617[] = {Value(1.0)}; invoke(t98616, NM(97), SITE(64451), t98617, uint32_t(1)); }); }), Value(0.5), 0); !t98619 ? Value(t98619) : ({ const Value t98618[] = {K_45531}; call(G.out_496, undefined, t98618, uint32_t(1)); }); }))) {
(void)({ const Value t98620[] = {K_45531, q2_45532, Value(1.8), made(SHAPE(1179), {Value((-1.0)), TX(915), Value(2.0), TX(6143)})}; call(G.one2_498, undefined, t98620, uint32_t(4)); });
}
return undefined;
}
// hexOf 18114
Value w6815(const Call& c) { (void)c;     Value h4_45734 = c[0]; 
return ({ const Value t98940 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t98941[] = {Value(function(w6816, "", 1, {h4_45734}, 2))}; invoke(t98940, NM(41), SITE(64584), t98941, uint32_t(1)); }); });
}
// sitsip 21706
Value w7092(const Call& c) { Globals& G = *now_; (void)c;     Value t_47172 = c[0]; 
Value u_47173 = ({ const Value t103067[] = {t_47172, Value(5.0), Value(2.4)}; call(G.tog_679, undefined, t103067, uint32_t(3)); });
return made(SHAPE(1242), {Value(0.47), Value(0.03), ({ const Value t103068[] = {listed({Value(0.36), Value((-0.28))}), listed({Value(0.3), Value((-0.1))}), u_47173}; call(G.mid2_680, undefined, t103068, uint32_t(3)); }), listed({Value(0.28), Value((-0.34))}), listed({listed({Value(0.46), Value(0.0)}), listed({Value(0.38), Value(0.0)})}), Value((0.16 * num(u_47173)))});
}
// function 22834
Value w7205(const Call& c) { (void)c;     Value a2_47379 = c[0]; Value b_47380 = c[1]; 
return add(Value((num(a2_47379) * 7.0)), b_47380);
}
// macaqueWalk 25320
Value w7231(const Call& c) { (void)c;      
return Value(0.4);
}
// cell 25771
Value w7257(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_47615 = c[0]; Value side7_47616 = c[1]; 
return ({ const Value t103820[] = {({ Value t103821 = get(self, NM(65), SITE(69469)); element(t103821, (less(side7_47616, Value(0.0), 1) ? 1.0 : 0.0)); }), n3_47615, Value(function(w7258, "", 0, {n3_47615, side7_47616, self}, 2))}; call(G.keep_806, undefined, t103820, uint32_t(3)); });
}
// function 25772
Value w7258(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value n3_47615 = c.fn->held_()[0]; const Value side7_47616 = c.fn->held_()[1];   
if (truthy(get(get(self, NM(32), SITE(69470)), NM(63), SITE(69471)))) {
return Value(array());
}
double m3_47617 = ({ double t103822 = G.CELL4_788; (t103822 / G.STEP3_789); }); double N8_47618 = (m3_47617 + (2.0 * G.PAD_790));
Value v_47620 = ({ const Value t103823 = global(NM(126), SITE(69472)); ({ const Value t103824[] = {made(SHAPE(9), {Value(N8_47618)}), Value(function(w7260, "", 2, {side7_47616, n3_47615, Value(m3_47617), self}, 2))}; invoke(t103823, NM(127), SITE(69473), t103824, uint32_t(2)); }); });

(void)(v_47620 = ({ Value t103826 = ({ Value t103825 = v_47620; f7261(t103825, G.HOLE_791, true); }); f7261(t103826, G.HOLE_791, false); }));
(void)(v_47620 = ({ Value t103828 = ({ Value t103827 = v_47620; f7261(t103827, G.LONG2_792, false); }); f7261(t103828, G.LONG2_792, true); }));
Value cut3_47622 = ({ const Value t103829 = v_47620; ({ const Value t103830[] = {Value(function(w7263, "", 2, {side7_47616, n3_47615, Value(m3_47617), self}, 2))}; invoke(t103829, NM(41), SITE(69474), t103830, uint32_t(1)); }); });
return ({ const Value t103831 = cut3_47622; ({ const Value t103832[] = {Value(G.PAD_790), Value((N8_47618 - G.PAD_790))}; invoke(t103831, NM(187), SITE(69475), t103832, uint32_t(2)); }); });
}
// function 26216
Value w7327(const Call& c) { (void)c;     const Value t104337 = listOf(c[0]); Value x_47865 = element(t104337, 0.0); Value z_47866 = element(t104337, 1.0); 
return listed({x_47865, z_47866, Value(true)});
}
// function 27153
Value w7400(const Call& c) { (void)c;   const Value i_48086 = c.fn->held_()[0];  Value g2_48097 = c[0]; 
return Value((equal(get(g2_48097, NM(493), SITE(70617)), TX(1089)) && (std::fabs(({ Value t105299 = get(g2_48097, NM(81), SITE(70618)); (num(t105299) - num(get(i_48086, NM(81), SITE(70619)))); })) < 60.0)));
}
// function 27976
Value w7461(const Call& c) { (void)c;     Value q2_48339 = c[0]; 
return Value(({ const bool t106326 = true; set(q2_48339, NM(896), Value(t106326), SITE(71566)); t106326; }));
}
// function 31139
Value w7487(const Call& c) { (void)c;   const Value S37_48394 = c.fn->held_()[0]; const Value who4_48395 = c.fn->held_()[1]; const Value from3_48397 = c.fn->held_()[2]; const Value gap3_48398 = c.fn->held_()[3];  Value __48399 = c[0]; Value i_48400 = c[1]; 
Value a2_48401 = ({ const Value t106521 = S37_48394; ({ const Value t106522[] = {(truthy(({ const Value t106525 = global(NM(126), SITE(71717)); ({ const Value t106526[] = {who4_48395}; invoke(t106525, NM(1505), SITE(71718), t106526, uint32_t(1)); }); })) ? ({ const Value t106523 = S37_48394; ({ const Value t106524[] = {who4_48395}; invoke(t106523, NM(887), SITE(71716), t106524, uint32_t(1)); }); }) : who4_48395), from3_48397}; invoke(t106521, NM(888), SITE(71719), t106522, uint32_t(2)); }); });
(void)({ const Value t106527 = ({ 0.0; undefined; }); set(a2_48401, NM(10), t106527, SITE(71720)); t106527; });
(void)({ const Value t106528 = a2_48401; const Value t106530 = get(t106528, NM(0), SITE(71721)); const double t106531 = (num(t106530) - ((num(get(a2_48401, NM(85), SITE(71722))) * num(i_48400)) * num(gap3_48398))); set(t106528, NM(0), Value(t106531), SITE(71723)); t106531; });
return a2_48401;
}
// put 33946
Value w7627(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_48850 = c[0]; Value t109121 = c[1]; if (t109121.undef()) t109121 = get(self, NM(0), SITE(73627)); Value x_48851 = t109121; Value t109122 = c[2]; if (t109122.undef()) t109122 = get(self, NM(74), SITE(73628)); Value z_48852 = t109122; 
Value a2_48853 = ({ const Value t109123[] = {self, (equal(Value(kindOf(o_48850)), TX(86)) ? ({ const Value t109124 = self; ({ const Value t109125[] = {o_48850}; invoke(t109124, NM(877), SITE(73629), t109125, uint32_t(1)); }); }) : o_48850), x_48851, z_48852}; construct(G.Actor_988, t109123, uint32_t(4)); });
(void)({ const Value t109126 = get(self, NM(156), SITE(73630)); ({ const Value t109127[] = {a2_48853}; invoke(t109126, NM(5), SITE(73631), t109127, uint32_t(1)); }); });
return a2_48853;
}
// near3 34165
Value w7663(const Call& c) { Globals& G = *now_; (void)c;     Value g_48948 = c[0]; Value s2_48949 = c[1]; Value z_48950 = c[2]; Value w_48951 = c[3]; Value more7_48952 = c[4]; 
double X_48953 = (num(s2_48949) - num(get(g_48948, NM(81), SITE(73900)))); double Y_48954 = ({ double t109440 = (30.0 - num(z_48950)); (t109440 - num(get(g_48948, NM(820), SITE(73901)))); }); Value a2_48955 = ({ const Value t109441 = get(g_48948, NM(819), SITE(73902)); truthy(t109441) ? t109441 : Value(0.0); }); double c2_48956 = std::cos(num(a2_48955)); double q2_48957 = std::sin(num(a2_48955));
return Value((less(({ const Value t109442[] = {Value(((Y_48954 * c2_48956) - (X_48953 * q2_48957)))}; call(G.abs7_975, undefined, t109442, uint32_t(1)); }), w_48951, 0) && ({ Value t109444 = ({ const Value t109443[] = {Value(((X_48953 * c2_48956) + (Y_48954 * q2_48957)))}; call(G.abs7_975, undefined, t109443, uint32_t(1)); }); less(t109444, add(Value((num(get(g_48948, NM(11), SITE(73903))) / 2.0)), more7_48952), 0); })));
}
// hang 35312
Value w7844(const Call& c) { Globals& G = *now_; (void)c;     Value c2_49865 = c[0]; Value x_49866 = c[1]; Value y_49867 = c[2]; Value m3_49868 = c[3]; Value d_49869 = c[4]; Value o_49870 = c[5]; 
double k_49871 = Jmax(num(m3_49868), 0.55);
(void)({ const Value t111270 = ({ const Value t111267 = o_49870; ({ const Value t111268[] = {({ Value t111269 = G.HUES_1004; element(t111269, double(i32((num(get(o_49870, NM(958), SITE(75319))) * 5.0)) | i32(0.0))); })}; invoke(t111267, NM(199), SITE(75320), t111268, uint32_t(1)); }); }); set(c2_49865, NM(49), t111270, SITE(75321)); t111270; });
(void)({ const Value t111271 = c2_49865; invoke(t111271, NM(132), SITE(75322), nullptr, uint32_t(0)); });
(void)({ const Value t111272 = c2_49865; ({ const Value t111273[] = {add(x_49866, Value(((num(d_49869) * 2.0) * k_49871))), Value((num(y_49867) - (2.3 * k_49871)))}; invoke(t111272, NM(139), SITE(75323), t111273, uint32_t(2)); }); });
(void)({ const Value t111274 = c2_49865; ({ const Value t111275[] = {Value((num(x_49866) - ((num(d_49869) * 2.6) * k_49871))), Value((num(y_49867) - (3.5 * k_49871)))}; invoke(t111274, NM(138), SITE(75324), t111275, uint32_t(2)); }); });
(void)({ const Value t111276 = c2_49865; ({ const Value t111277[] = {Value((num(x_49866) - ((num(d_49869) * 1.5) * k_49871))), Value((num(y_49867) - (2.3 * k_49871)))}; invoke(t111276, NM(138), SITE(75325), t111277, uint32_t(2)); }); });
(void)({ const Value t111278 = c2_49865; invoke(t111278, NM(137), SITE(75326), nullptr, uint32_t(0)); });
(void)({ const Value t111279 = c2_49865; invoke(t111279, NM(134), SITE(75327), nullptr, uint32_t(0)); });
(void)({ const Value t111280 = get(o_49870, NM(196), SITE(75328)); set(c2_49865, NM(131), t111280, SITE(75329)); t111280; });
(void)({ const double t111281 = 0.7; set(c2_49865, NM(135), Value(t111281), SITE(75330)); t111281; });
(void)({ const Value t111282 = c2_49865; invoke(t111282, NM(132), SITE(75331), nullptr, uint32_t(0)); });
(void)({ const Value t111283 = c2_49865; ({ const Value t111284[] = {add(x_49866, Value(((num(d_49869) * 0.3) * k_49871))), Value((num(y_49867) - (2.4 * k_49871)))}; invoke(t111283, NM(139), SITE(75332), t111284, uint32_t(2)); }); });
(void)({ const Value t111285 = c2_49865; ({ const Value t111286[] = {add(x_49866, Value(((num(d_49869) * 0.5) * k_49871))), Value((num(y_49867) - (0.3 * k_49871)))}; invoke(t111285, NM(138), SITE(75333), t111286, uint32_t(2)); }); });
(void)({ const Value t111287 = c2_49865; ({ const Value t111288[] = {Value((num(x_49866) - ((num(d_49869) * 0.1) * k_49871))), Value((num(y_49867) - (0.2 * k_49871)))}; invoke(t111287, NM(138), SITE(75334), t111288, uint32_t(2)); }); });
(void)({ const Value t111289 = c2_49865; ({ const Value t111290[] = {add(x_49866, Value(((num(d_49869) * 0.1) * k_49871))), Value((num(y_49867) - (2.4 * k_49871)))}; invoke(t111289, NM(138), SITE(75335), t111290, uint32_t(2)); }); });
(void)({ const Value t111291 = c2_49865; invoke(t111291, NM(136), SITE(75336), nullptr, uint32_t(0)); });
(void)({ const double t111292 = Jmax(1.0, (0.32 * k_49871)); set(c2_49865, NM(135), Value(t111292), SITE(75337)); t111292; });
(void)({ const Value t111293 = c2_49865; invoke(t111293, NM(132), SITE(75338), nullptr, uint32_t(0)); });
(void)({ const Value t111294 = c2_49865; ({ const Value t111295[] = {Value((num(x_49866) - ((num(d_49869) * 1.2) * k_49871))), Value((num(y_49867) - (0.55 * k_49871)))}; invoke(t111294, NM(139), SITE(75339), t111295, uint32_t(2)); }); });
(void)({ const Value t111296 = c2_49865; ({ const Value t111297[] = {add(x_49866, Value(((num(d_49869) * 0.5) * k_49871))), Value((num(y_49867) - (0.75 * k_49871)))}; invoke(t111296, NM(138), SITE(75340), t111297, uint32_t(2)); }); });
(void)({ const Value t111298 = c2_49865; invoke(t111298, NM(136), SITE(75341), nullptr, uint32_t(0)); });
return undefined;
}
// biplane 35392
Value w7846(const Call& c) { Globals& G = *now_; (void)c;     Value c2_49880 = c[0]; Value x_49881 = c[1]; Value y_49882 = c[2]; Value m3_49883 = c[3]; Value d_49884 = c[4]; Value o_49885 = c[5]; 
double k_49886 = Jmax(num(m3_49883), 0.8);
(void)({ const Value t111384 = c2_49880; invoke(t111384, NM(54), SITE(75398), nullptr, uint32_t(0)); });
(void)({ const Value t111385 = c2_49880; ({ const Value t111386[] = {x_49881, y_49882}; invoke(t111385, NM(153), SITE(75399), t111386, uint32_t(2)); }); });
(void)({ const Value t111387 = c2_49880; ({ const Value t111388[] = {Value((num(d_49884) * k_49886)), Value(k_49886)}; invoke(t111387, NM(128), SITE(75400), t111388, uint32_t(2)); }); });
(void)({ const Value t111389 = get(o_49885, NM(196), SITE(75401)); set(c2_49880, NM(131), t111389, SITE(75402)); t111389; });
(void)({ const double t111390 = (0.7 / k_49886); set(c2_49880, NM(135), Value(t111390), SITE(75403)); t111390; });
(void)({ const Value t111391 = get(o_49885, NM(196), SITE(75404)); set(c2_49880, NM(49), t111391, SITE(75405)); t111391; });
(void)({ const Value t111392 = c2_49880; invoke(t111392, NM(132), SITE(75406), nullptr, uint32_t(0)); });
(void)({ const Value t111393 = c2_49880; ({ const Value t111394[] = {Value(1.5), Value(1.5), Value(0.34), Value(0.0), Value(G.TAU19_1003)}; invoke(t111393, NM(146), SITE(75407), t111394, uint32_t(5)); }); });
(void)({ const Value t111395 = c2_49880; invoke(t111395, NM(134), SITE(75408), nullptr, uint32_t(0)); });
(void)({ const Value t111396 = c2_49880; invoke(t111396, NM(132), SITE(75409), nullptr, uint32_t(0)); });
(void)({ const Value t111397 = c2_49880; ({ const Value t111398[] = {Value(1.9), Value(0.5)}; invoke(t111397, NM(139), SITE(75410), t111398, uint32_t(2)); }); });
(void)({ const Value t111399 = c2_49880; ({ const Value t111400[] = {Value(1.5), Value(1.5)}; invoke(t111399, NM(138), SITE(75411), t111400, uint32_t(2)); }); });
(void)({ const Value t111401 = c2_49880; ({ const Value t111402[] = {Value(1.0), Value(0.5)}; invoke(t111401, NM(138), SITE(75412), t111402, uint32_t(2)); }); });
(void)({ const Value t111403 = c2_49880; invoke(t111403, NM(136), SITE(75413), nullptr, uint32_t(0)); });
(void)({ const Value t111406 = ({ const Value t111404 = o_49885; ({ const Value t111405[] = {listed({Value(190.0), Value(60.0), Value(48.0)})}; invoke(t111404, NM(199), SITE(75414), t111405, uint32_t(1)); }); }); set(c2_49880, NM(49), t111406, SITE(75415)); t111406; });
(void)({ const Value t111407 = c2_49880; invoke(t111407, NM(132), SITE(75416), nullptr, uint32_t(0)); });
(void)({ const Value t111408 = c2_49880; ({ const Value t111409[] = {Value(2.9), Value((-0.5))}; invoke(t111408, NM(139), SITE(75417), t111409, uint32_t(2)); }); });
(void)({ const Value t111410 = c2_49880; ({ const Value t111411[] = {Value(3.2), Value(0.0), Value(2.9), Value(0.5)}; invoke(t111410, NM(322), SITE(75418), t111411, uint32_t(4)); }); });
(void)({ const Value t111412 = c2_49880; ({ const Value t111413[] = {Value(0.5), Value(0.6)}; invoke(t111412, NM(138), SITE(75419), t111413, uint32_t(2)); }); });
(void)({ const Value t111414 = c2_49880; ({ const Value t111415[] = {Value((-3.5)), Value(0.1)}; invoke(t111414, NM(138), SITE(75420), t111415, uint32_t(2)); }); });
(void)({ const Value t111416 = c2_49880; ({ const Value t111417[] = {Value((-4.2)), Value((-0.3)), Value((-3.9)), Value((-1.15))}; invoke(t111416, NM(322), SITE(75421), t111417, uint32_t(4)); }); });
(void)({ const Value t111418 = c2_49880; ({ const Value t111419[] = {Value((-3.3)), Value((-1.2)), Value((-2.8)), Value((-0.35))}; invoke(t111418, NM(322), SITE(75422), t111419, uint32_t(4)); }); });
(void)({ const Value t111420 = c2_49880; ({ const Value t111421[] = {Value((-0.7)), Value((-0.5))}; invoke(t111420, NM(138), SITE(75423), t111421, uint32_t(2)); }); });
(void)({ const Value t111422 = c2_49880; ({ const Value t111423[] = {Value((-0.4)), Value((-0.35))}; invoke(t111422, NM(138), SITE(75424), t111423, uint32_t(2)); }); });
(void)({ const Value t111424 = c2_49880; ({ const Value t111425[] = {Value(0.1), Value((-0.5))}; invoke(t111424, NM(138), SITE(75425), t111425, uint32_t(2)); }); });
(void)({ const Value t111426 = c2_49880; invoke(t111426, NM(137), SITE(75426), nullptr, uint32_t(0)); });
(void)({ const Value t111427 = c2_49880; invoke(t111427, NM(134), SITE(75427), nullptr, uint32_t(0)); });
(void)({ const Value t111428 = c2_49880; invoke(t111428, NM(136), SITE(75428), nullptr, uint32_t(0)); });
(void)({ const Value t111429 = c2_49880; invoke(t111429, NM(132), SITE(75429), nullptr, uint32_t(0)); });
(void)({ const Value t111430 = c2_49880; ({ const Value t111431[] = {Value(0.9), Value((-1.6))}; invoke(t111430, NM(139), SITE(75430), t111431, uint32_t(2)); }); });
(void)({ const Value t111432 = c2_49880; ({ const Value t111433[] = {Value(0.8), Value(0.5)}; invoke(t111432, NM(138), SITE(75431), t111433, uint32_t(2)); }); });
(void)({ const Value t111434 = c2_49880; ({ const Value t111435[] = {Value(2.0), Value((-1.6))}; invoke(t111434, NM(139), SITE(75432), t111435, uint32_t(2)); }); });
(void)({ const Value t111436 = c2_49880; ({ const Value t111437[] = {Value(1.7), Value(0.5)}; invoke(t111436, NM(138), SITE(75433), t111437, uint32_t(2)); }); });
(void)({ const Value t111438 = c2_49880; ({ const Value t111439[] = {Value(2.0), Value((-1.6))}; invoke(t111438, NM(139), SITE(75434), t111439, uint32_t(2)); }); });
(void)({ const Value t111440 = c2_49880; ({ const Value t111441[] = {Value(0.8), Value(0.5)}; invoke(t111440, NM(138), SITE(75435), t111441, uint32_t(2)); }); });
(void)({ const Value t111442 = c2_49880; invoke(t111442, NM(136), SITE(75436), nullptr, uint32_t(0)); });
(void)({ const Value t111443 = c2_49880; ({ const Value t111444[] = {Value(0.5), Value((-1.78)), Value(1.8), Value(0.22)}; invoke(t111443, NM(235), SITE(75437), t111444, uint32_t(4)); }); });
(void)({ const Value t111445 = c2_49880; ({ const Value t111446[] = {Value(0.4), Value(0.45), Value(1.7), Value(0.22)}; invoke(t111445, NM(235), SITE(75438), t111446, uint32_t(4)); }); });
(void)({ const Value t111447 = get(o_49885, NM(196), SITE(75439)); set(c2_49880, NM(49), t111447, SITE(75440)); t111447; });
(void)({ const Value t111448 = c2_49880; invoke(t111448, NM(132), SITE(75441), nullptr, uint32_t(0)); });
(void)({ const Value t111449 = c2_49880; ({ const Value t111450[] = {Value((-0.35)), Value((-0.62)), Value(0.24), Value(0.0), Value(G.TAU19_1003)}; invoke(t111449, NM(146), SITE(75442), t111450, uint32_t(5)); }); });
(void)({ const Value t111451 = c2_49880; invoke(t111451, NM(134), SITE(75443), nullptr, uint32_t(0)); });
(void)({ const double t111452 = 0.5; set(c2_49880, NM(151), Value(t111452), SITE(75444)); t111452; });
(void)({ const Value t111453 = c2_49880; invoke(t111453, NM(132), SITE(75445), nullptr, uint32_t(0)); });
(void)({ const Value t111454 = c2_49880; ({ const Value t111455[] = {Value(3.15), Value((-1.1))}; invoke(t111454, NM(139), SITE(75446), t111455, uint32_t(2)); }); });
(void)({ const Value t111456 = c2_49880; ({ const Value t111457[] = {Value(3.15), Value(1.1)}; invoke(t111456, NM(138), SITE(75447), t111457, uint32_t(2)); }); });
(void)({ const Value t111458 = c2_49880; invoke(t111458, NM(136), SITE(75448), nullptr, uint32_t(0)); });
(void)({ const double t111459 = 1.0; set(c2_49880, NM(151), Value(t111459), SITE(75449)); t111459; });
(void)({ const Value t111460 = c2_49880; invoke(t111460, NM(61), SITE(75450), nullptr, uint32_t(0)); });
return undefined;
}
// function 36302
Value w7865(const Call& c) { Globals& G = *now_; (void)c;   const double s2_49978 = num(c.fn->held_()[0]);  Value q3_49983 = c[0]; 
return Value((((!equal(get(q3_49983, NM(9), SITE(75636)), TX(159)) && !equal(get(q3_49983, NM(9), SITE(75637)), TX(181))) && !equal(get(q3_49983, NM(9), SITE(75638)), TX(163))) || (equal(get(q3_49983, NM(9), SITE(75639)), TX(181)) && (std::fabs(({ double t111731 = (num(get(q3_49983, NM(81), SITE(75640))) - s2_49978); (t111731 + G.SIGN_1025); })) < 40.0))));
}
// function 37886
Value w7915(const Call& c) { (void)c;   const Value r_50228 = c.fn->held_()[0];   
return listed({Value((num(call(r_50228, undefined, nullptr, uint32_t(0))) * 6.0)), Value((num(call(r_50228, undefined, nullptr, uint32_t(0))) * 6.0)), add(Value(0.6), call(r_50228, undefined, nullptr, uint32_t(0))), add(Value(0.6), call(r_50228, undefined, nullptr, uint32_t(0)))});
}
// tinted 41111
Value w7964(const Call& c) { Globals& G = *now_; (void)c;     Value pic2_50458 = c[0]; Value c2_50459 = c[1]; 
(void)({ Value t112637 = G.dye_1107; if (t112637.none()) { t112637 = ({ const Value t112638 = global(NM(30), SITE(76226)); ({ const Value t112639[] = {TX(303)}; invoke(t112638, NM(591), SITE(76227), t112639, uint32_t(1)); }); }); G.dye_1107 = t112637; } t112637; });
(void)({ Value t112641 = G.dye_1107; ({ const Value t112640 = get(pic2_50458, NM(51), SITE(76228)); set(t112641, NM(51), t112640, SITE(76229)); t112640; }); });
(void)({ Value t112643 = G.dye_1107; ({ const Value t112642 = get(pic2_50458, NM(338), SITE(76230)); set(t112643, NM(338), t112642, SITE(76231)); t112642; }); });
Value x_50460 = ({ const Value t112644 = G.dye_1107; ({ const Value t112645[] = {TX(304)}; invoke(t112644, NM(592), SITE(76232), t112645, uint32_t(1)); }); });
(void)({ const Value t112646 = x_50460; ({ const Value t112647[] = {pic2_50458, Value(0.0), Value(0.0)}; invoke(t112646, NM(152), SITE(76233), t112647, uint32_t(3)); }); });
(void)({ const Value t112648 = TX(6422); set(x_50460, NM(273), t112648, SITE(76234)); t112648; });
(void)({ const Value t112649 = c2_50459; set(x_50460, NM(49), t112649, SITE(76235)); t112649; });
(void)({ const Value t112650 = x_50460; ({ const Value t112651[] = {Value(0.0), Value(0.0), get(G.dye_1107, NM(51), SITE(76236)), get(G.dye_1107, NM(338), SITE(76237))}; invoke(t112650, NM(235), SITE(76238), t112651, uint32_t(4)); }); });
return G.dye_1107;
}
// archOf 41253
Value w7975(const Call& c) { Globals& G = *now_; (void)c;     Value i_50484 = c[0]; 
Value m3_50485 = ({ const Value t112700 = Value(toStr(({ const Value t112699 = ({ Value t112697; t112697 = ({ const Value t112698 = element(G.D3_1098, i_50484); if (t112698.none()) goto L112696; get(t112698, NM(892), SITE(76288)); }); L112696: t112697; }); truthy(t112699) ? t112699 : TX(26); }))); ({ const Value t112701[] = {regex(TX(6426), "")}; invoke(t112700, NM(1014), SITE(76289), t112701, uint32_t(1)); }); });
return (truthy(m3_50485) ? made(SHAPE(1367), {Value((num(element(m3_50485, 1.0)) / 100.0)), Value((num(({ const Value t112702 = element(m3_50485, 2.0); truthy(t112702) ? t112702 : Value(0.0); })) / 100.0)), Value((num(({ const Value t112703 = element(m3_50485, 3.0); truthy(t112703) ? t112703 : Value(0.0); })) / 100.0))}) : null);
}
// function 41278
Value w7988(const Call& c) { (void)c;     Value a2_50515 = c[0]; Value b2_50516 = c[1]; 
return add(a2_50515, element(b2_50516, 1.0));
}
// sanded 43178
Value w8020(const Call& c) { Globals& G = *now_; (void)c;     Value s2_50674 = c[0]; 
return ({ const Value t113100[] = {({ const Value t113101[] = {Value((Jmod(num(s2_50674), G.LOOP_1162) * 0.04)), Value(7.0)}; call(G.worn2_1163, undefined, t113101, uint32_t(2)); }), Value(0.5), Value(0.72)}; call(G.soft__1166, undefined, t113100, uint32_t(3)); });
}
// function 43271
Value w8048(const Call& c) { (void)c;     Value v_50762 = c[0]; 
return Value((1.0 - ((1.0 - num(v_50762)) * 0.8)));
}
// S4 44171
Value w8123(const Call& c) { (void)c;     Value t_51176 = c[0]; 
return Value(({ double t114017 = (num(t_51176) * num(t_51176)); (t114017 * (3.0 - (2.0 * num(t_51176)))); }));
}
// read2 44232
Value w8130(const Call& c) { Globals& G = *now_; (void)c;     Value T4_51211 = c[0]; Value x_51212 = c[1]; Value y_51213 = c[2]; 
(void)(x_51212 = Value((({ Value t114045 = x_51212; (num(t114045) * G.N2_1184); }) + 65536.0)));
(void)(y_51213 = Value((({ Value t114046 = y_51213; (num(t114046) * G.N2_1184); }) + 65536.0)));
double i_51214 = double(i32(num(x_51212)) | i32(0.0)); double j_51215 = double(i32(num(y_51213)) | i32(0.0)); double u_51216 = (num(x_51212) - i_51214); double v_51217 = (num(y_51213) - j_51215); double a2_51218 = double(i32(i_51214) & i32(G.NM2_1185)); double b_51219 = double(i32((i_51214 + 1.0)) & i32(G.NM2_1185)); double c2_51220 = ({ double t114047 = double(i32(j_51215) & i32(G.NM2_1185)); (t114047 * G.N2_1184); }); double d_51221 = ({ double t114048 = double(i32((j_51215 + 1.0)) & i32(G.NM2_1185)); (t114048 * G.N2_1184); }); Value p_51222 = element(T4_51211, (c2_51220 + a2_51218)); Value q2_51223 = element(T4_51211, (d_51221 + a2_51218));
Value l_51224 = add(p_51222, Value(((num(element(T4_51211, (c2_51220 + b_51219))) - num(p_51222)) * u_51216)));
return add(l_51224, Value(((num(add(q2_51223, Value(((num(element(T4_51211, (d_51221 + b_51219))) - num(q2_51223)) * u_51216)))) - num(l_51224)) * v_51217)));
}
// function 44773
Value w8178(const Call& c) { Globals& G = *now_; (void)c;   const double ca_51701 = num(c.fn->held_()[0]); const double sa_51702 = num(c.fn->held_()[1]); const Value s0_51703 = c.fn->held_()[2]; const Value s1_51704 = c.fn->held_()[3]; const Value ph_51697 = c.fn->held_()[4]; const Value torn_51705 = c.fn->held_()[5]; const Value p_51699 = c.fn->held_()[6]; const Value gap3_51706 = c.fn->held_()[7];  Value U2_51707 = c[0]; Value Z5_51708 = c[1]; Value lod_51709 = c[2]; 
double x_51710 = ({ double t114672 = (num(U2_51707) * ca_51701); (t114672 + (num(Z5_51708) * sa_51702)); }); double y_51711 = ({ double t114673 = ((-num(U2_51707)) * sa_51702); (t114673 + (num(Z5_51708) * ca_51701)); }); Value m3_51712 = ({ const Value t114674[] = {add(Value((x_51710 * 0.05)), s0_51703), ({ Value t114675 = add(Value((y_51711 * 0.05)), s1_51704); add(t114675, Value((num(ph_51697) * 0.005))); })}; call(G.fb_1196, undefined, t114674, uint32_t(2)); }); double w_51713 = (0.1 * num(m3_51712)); Value n3_51714 = ({ const Value t114676[] = {add(add(Value(((x_51710 * 0.125) * num(torn_51705))), s1_51704), Value(w_51713)), Value(((y_51711 * 0.135) + w_51713))}; call(G.fb_1196, undefined, t114676, uint32_t(2)); }); Value g_51715 = ({ const Value t114677[] = {({ Value t114678 = add(add(Value((x_51710 * 0.15)), s0_51703), Value((0.5 * w_51713))); add(t114678, Value((0.06 * num(n3_51714)))); }), ({ Value t114679 = add(Value((y_51711 * 0.17)), s1_51704); add(t114679, Value((0.06 * num(n3_51714)))); })}; call(G.wo_1197, undefined, t114677, uint32_t(2)); }); Value g2_51716 = ({ const Value t114680[] = {({ Value t114681 = add(Value((x_51710 * 0.36)), s1_51704); add(t114681, Value((0.05 * num(n3_51714)))); }), ({ Value t114682 = add(Value((y_51711 * 0.4)), s0_51703); add(t114682, Value((0.05 * num(n3_51714)))); })}; call(G.wo_1197, undefined, t114680, uint32_t(2)); }); Value f3_51717 = ({ const Value t114683[] = {Value(((x_51710 * 0.44) + (0.12 * num(n3_51714)))), add(Value((y_51711 * 0.52)), s0_51703)}; call(G.fb_1196, undefined, t114683, uint32_t(2)); }); Value e_51718 = ({ const Value t114684[] = {add(Value((x_51710 * 1.25)), s1_51704), Value((y_51711 * 1.5))}; call(G.fb_1196, undefined, t114684, uint32_t(2)); }); double d_51719 = ({ double t114693 = ({ double t114691 = ({ double t114685 = (truthy(get(p_51699, NM(537), SITE(77033))) ? 0.66 : 0.56); (t114685 + (1.15 * num(m3_51712))); }); (t114691 + ({ double t114690 = ({ double t114688 = ({ double t114686 = (0.66 * num(n3_51714)); (t114686 + (0.72 * (num(g_51715) - 0.52))); }); (t114688 + ({ double t114687 = (0.26 * num(lod_51709)); (t114687 * (num(g2_51716) - 0.5)); })); }); (t114690 * num(({ const Value t114689[] = {Value(0.45), Value(1.0), lod_51709}; call(G.mix_26, undefined, t114689, uint32_t(3)); }))); })); }); (t114693 + ((({ double t114692 = (0.22 * num(f3_51717)); (t114692 + ((0.09 * num(e_51718)) * num(lod_51709))); }) * num(lod_51709)) * num(lod_51709))); });
Value k_51720 = Value(1.0);
if (truthy(get(p_51699, NM(537), SITE(77034)))) {
{
double t_51721 = (1.0 / num(Z5_51708));
(void)(k_51720 = ({ const Value t114694[] = {Value(({ double t114699 = ({ double t114697 = ({ double t114696 = (t_51721 - num(get(p_51699, NM(537), SITE(77035)))); (t114696 - (0.06 * num(({ const Value t114695[] = {Value((((num(U2_51707) * t_51721) * 0.55) + 0.31)), Value(0.4)}; call(G.fb_1196, undefined, t114695, uint32_t(2)); })))); }); (t114697 - (0.016 * num(n3_51714))); }); (t114699 - (({ double t114698 = (0.02 * num(f3_51717)); (t114698 + (0.012 * num(e_51718))); }) * num(lod_51709))); })), Value((-0.006)), Value(0.034)}; call(G.ease_28, undefined, t114694, uint32_t(3)); }));
}
}
(void)(G.A_1198 = Value(({ Value t114704 = ({ const Value t114700[] = {Value(({ Value t114703 = ({ const Value t114701[] = {Value(d_51719), Value((num(gap3_51706) - 0.16)), add(gap3_51706, Value(0.34))}; call(G.ease_28, undefined, t114701, uint32_t(3)); }); (num(t114703) * (0.6 + (0.4 * num(({ const Value t114702[] = {Value(d_51719), Value(0.15), Value(0.62)}; call(G.ease_28, undefined, t114702, uint32_t(3)); }))))); }))}; call(G.clamp_25, undefined, t114700, uint32_t(1)); }); (num(t114704) * num(k_51720)); })));
(void)(G.H2_1199 = Value(((0.16 * d_51719) * num(lod_51709))));
(void)(G.O_1200 = ({ const Value t114705[] = {({ Value t114707 = ({ const Value t114706[] = {Value(d_51719), Value(0.1), Value(0.92)}; call(G.ease_28, undefined, t114706, uint32_t(3)); }); add(t114707, Value(((0.1 * num(f3_51717)) * num(lod_51709)))); })}; call(G.clamp_25, undefined, t114705, uint32_t(1)); }));
return undefined;
}
// when 46550
Value w8261(const Call& c) { Globals& G = *now_; (void)c;     Value q2_52148 = c[0]; 
return ({ const Value t116068[] = {get(q2_52148, NM(92), SITE(78341)), Value(0.7), Value(0.95)}; call(G.ease_28, undefined, t116068, uint32_t(3)); });
}
// ground 46625
Value w8270(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_52190 = c[0]; Value X_52191 = c[1]; Value z_52192 = c[2]; 
return (less(z_52192, Value(52.0), 0) ? ({ const Value t116181 = get(self, NM(32), SITE(78472)); ({ const Value t116182[] = {X_52191}; invoke(t116181, NM(338), SITE(78473), t116182, uint32_t(1)); }); }) : ({ const Value t116183 = get(K_52190, NM(62), SITE(78474)); ({ const Value t116184[] = {X_52191, z_52192}; invoke(t116183, NM(6), SITE(78475), t116184, uint32_t(2)); }); }));
}
// gnome 46879
Value w8287(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_52289 = c[0]; Value e_52290 = c[1]; Value c2_52291 = c[2]; Value P14_52292 = c[3]; Value t_52293 = c[4]; 
(void)({ const Value t116564 = c2_52291; ({ const Value t116565[] = {Value((0.16 * std::sin((num(t_52293) * 1.6))))}; invoke(t116564, NM(526), SITE(78723), t116565, uint32_t(1)); }); });
(void)({ const Value t116566 = self; ({ const Value t116567[] = {c2_52291, P14_52292, Value(0.0), Value(1.25)}; invoke(t116566, NM(2719), SITE(78724), t116567, uint32_t(4)); }); });
return undefined;
}
// draw 46943
Value w8293(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value K_52309 = c.fn->held_()[0]; const Value y_52314 = c.fn->held_()[1]; const Value x_52315 = c.fn->held_()[2]; const double m3_52316 = num(c.fn->held_()[3]);   
return ({ const Value t116671 = self; ({ const Value t116672[] = {K_52309, y_52314, x_52315, Value(m3_52316)}; invoke(t116671, NM(2720), SITE(78822), t116672, uint32_t(4)); }); });
}
// stutter 48839
Value w8429(const Call& c) { Globals& G = *now_; (void)c;     Value u_53548 = c[0]; 
return Value((less(u_53548, Value(0.0), 2) ? 0.0 : (less(u_53548, Value(1.0), 3) ? 1.0 : (less(u_53548, Value(0.22), 0) ? (num(({ const Value t119186[] = {Value((num(u_53548) / 0.22))}; call(G.S5_1349, undefined, t119186, uint32_t(1)); })) * 0.5) : (less(u_53548, Value(0.4), 0) ? (0.5 - (0.38 * num(({ const Value t119187[] = {Value(((num(u_53548) - 0.22) / 0.18))}; call(G.S5_1349, undefined, t119187, uint32_t(1)); })))) : (0.12 + (0.88 * num(({ const Value t119188[] = {Value(((num(u_53548) - 0.4) / 0.6))}; call(G.S5_1349, undefined, t119188, uint32_t(1)); })))))))));
}
// squeeze 48993
Value w8440(const Call& c) { Globals& G = *now_; (void)c;     Value d_53586 = c[0]; 
(void)(d_53586 = Value(({ Value t119294 = d_53586; (num(t119294) - ({ double t119293 = G.TAU28_1314; (t119293 * Jround(({ Value t119292 = d_53586; (num(t119292) / G.TAU28_1314); }))); })); })));
double a2_53587 = ({ double t119295 = std::fabs(num(d_53586)); (t119295 / G.RAD6_1315); });
return Value(({ double t119298 = (({ double t119296 = Jsign(num(d_53586)); (t119296 * G.RAD6_1315); }) * a2_53587); (t119298 * (0.27 + (0.73 * num(({ const Value t119297[] = {Value(a2_53587), Value(88.0), Value(180.0)}; call(G.ease_28, undefined, t119297, uint32_t(3)); }))))); }));
}
// hexOf2 49251
Value w8456(const Call& c) { Globals& G = *now_; (void)c;     Value c2_53647 = c[0]; 
return add(TX(1325), ({ const Value t119459 = ({ const Value t119457 = Value(({ double t119456 = ({ double t119454 = (double(int32_t(u32(1.0) << (u32(24.0) & 31))) + double(int32_t(u32(num(({ const Value t119452[] = {element(c2_53647, 0.0), Value(0.0), Value(255.0)}; call(G.clamp_25, undefined, t119452, uint32_t(3)); }))) << (u32(16.0) & 31)))); (t119454 + double(int32_t(u32(num(({ const Value t119453[] = {element(c2_53647, 1.0), Value(0.0), Value(255.0)}; call(G.clamp_25, undefined, t119453, uint32_t(3)); }))) << (u32(8.0) & 31)))); }); (t119456 + double(i32(num(({ const Value t119455[] = {element(c2_53647, 2.0), Value(0.0), Value(255.0)}; call(G.clamp_25, undefined, t119455, uint32_t(3)); }))) | i32(0.0))); })); ({ const Value t119458[] = {Value(16.0)}; invoke(t119457, NM(954), SITE(81004), t119458, uint32_t(1)); }); }); ({ const Value t119460[] = {Value(1.0)}; invoke(t119459, NM(187), SITE(81005), t119460, uint32_t(1)); }); }));
}
// topOf 49727
Value w8500(const Call& c) { Globals& G = *now_; (void)c;     Value l_53937 = c[0]; 
Value y_53938 = ({ const Value t119974 = G.TOPS3_1412; ({ const Value t119975[] = {l_53937}; invoke(t119974, NM(147), SITE(81340), t119975, uint32_t(1)); }); });
if (({ Value t119976 = y_53938; equal(t119976, ({ 0.0; undefined; })); })) {
{
(void)(y_53938 = Value(1.0));
for (Walk t119977(({ const Value t119978 = get(l_53937, NM(184), SITE(81341)); truthy(t119978) ? t119978 : Value(array()); })); t119977.next();) { Value q2_53939 = t119977.now();
if (less(lengthOf(q2_53939, SITE(81342)), Value(5.0), 1)) {
{ double i_53940 = 0.0;
for (; ({ double t119980 = i_53940; less(Value(t119980), lengthOf(q2_53939, SITE(81343)), 0); }); (i_53940 = (i_53940 + 1.0))) {
{
Value a2_53941 = element(q2_53939, i_53940); Value b_53942 = element(q2_53939, ({ double t119981 = (i_53940 + 1.0); Jmod(t119981, num(lengthOf(q2_53939, SITE(81344)))); }));
if (({ bool t119982 = less(element(a2_53941, 0.0), Value(0.0), 2); !(t119982 == less(element(b_53942, 0.0), Value(0.0), 2)); })) {
{
Value v_53943 = ({ Value t119987 = element(a2_53941, 1.0); add(t119987, Value(({ double t119986 = ({ double t119984 = ({ Value t119983 = element(b_53942, 1.0); (num(t119983) - num(element(a2_53941, 1.0))); }); (t119984 * (0.0 - num(element(a2_53941, 0.0)))); }); (t119986 / ({ Value t119985 = element(b_53942, 0.0); (num(t119985) - num(element(a2_53941, 0.0))); })); }))); });
if (less(v_53943, Value(0.1), 1)) {
(void)(y_53938 = Value(Jmin(num(y_53938), num(v_53943))));
}
}
}
}
} }
}
}
(void)({ const Value t119988 = G.TOPS3_1412; ({ const Value t119989[] = {l_53937, (y_53938 = (less(y_53938, Value(1.0), 0) ? add(y_53938, Value(0.015)) : Value(0.42)))}; invoke(t119988, NM(150), SITE(81345), t119989, uint32_t(2)); }); });
}
}
return y_53938;
}
// share 55144
Value w8663(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_54911 = c.fn->held_()[0]; const Value K_54902 = c.fn->held_()[1];  Value X_54919 = c[0]; 
return Value(({ Value t122629 = ({ const Value t122625[] = {({ const Value t122626[] = {sd_54911, Value(1671.0), Value((num(X_54919) / 640.0))}; call(G.noise_30, undefined, t122626, uint32_t(3)); }), Value((-0.1)), Value(0.1)}; call(G.ease_28, undefined, t122625, uint32_t(3)); }); (num(t122629) * num(({ const Value t122627 = get(K_54902, NM(90), SITE(82928)); ({ const Value t122628[] = {X_54919, Value(function(w8664, "", 1, {}, 2))}; invoke(t122627, NM(266), SITE(82929), t122628, uint32_t(2)); }); }))); }));
}
// bathing 55813
Value w8732(const Call& c) { Globals& G = *now_; (void)c;     Value K_55169 = c[0]; Value q2_55170 = c[1]; Value T4_55171 = c[2]; 
if ((!less(get(get(K_55169, NM(91), SITE(83184)), NM(70), SITE(83185)), Value(20.0), 1) || !truthy(({ const Value t122979[] = {K_55169}; call(G.out3_1533, undefined, t122979, uint32_t(1)); })))) {
return undefined;
}
Value P14_55172 = f89(K_55169, T4_55171, undefined);
(void)({ const Value t122980 = P14_55172; ({ const Value t122981[] = {Value((-5.0)), Value(0.0), Value(10.0), Value(0.4), listed({Value(168.0), Value(136.0), Value(98.0)})}; invoke(t122980, NM(204), SITE(83186), t122981, uint32_t(5)); }); });
{ double e_55173 = 0.0;
for (; (e_55173 < 4.0); (e_55173 = (e_55173 + 1.0))) {
{
(void)({ const Value t122983 = P14_55172; ({ const Value t122984[] = {Value(((-4.6) + (e_55173 * 2.2))), Value(0.4), Value(1.8), Value(0.08), ({ Value t122985 = listed({listed({Value(196.0), Value(70.0), Value(60.0)}), listed({Value(70.0), Value(130.0), Value(170.0)}), listed({Value(226.0), Value(196.0), Value(90.0)}), listed({Value(120.0), Value(160.0), Value(120.0)})}); element(t122985, e_55173); }), Value(false)}; invoke(t122983, NM(204), SITE(83187), t122984, uint32_t(6)); }); });
if (less(({ const Value t122986 = T4_55171; ({ const Value t122987[] = {Value(e_55173)}; invoke(t122986, NM(97), SITE(83188), t122987, uint32_t(1)); }); }), Value(0.8), 0)) {
{
double d_55174 = (truthy(double(i32(e_55173) & i32(1.0))) ? 1.0 : (-1.0)); double a2_55175 = ((-3.6) + (e_55173 * 2.2)); Value col_55176 = ({ Value t122988 = listed({TX(6088), TX(6594), TX(6595), TX(6596)}); element(t122988, e_55173); });
(void)({ const Value t122989 = K_55169; ({ const Value t122990[] = {add(get(q2_55170, NM(81), SITE(83189)), Value(a2_55175)), get(q2_55170, NM(74), SITE(83190)), ({ Obj* t122991 = object(6); copyInto(t122991, ({ const Value t122992 = K_55169; ({ const Value t122993[] = {({ Value t122994 = get(q2_55170, NM(78), SITE(83191)); add(t122994, Value(e_55173)); })}; invoke(t122992, NM(323), SITE(83192), t122993, uint32_t(1)); }); })); t122991->put(NM(84), TX(847)); t122991->put(NM(102), (truthy(Jmod(e_55173, 3.0)) ? col_55176 : TX(290))); t122991->put(NM(103), TX(290)); t122991->put(NM(105), TX(290)); t122991->put(NM(85), Value(d_55174)); Value{t122991}; })}; invoke(t122989, NM(96), SITE(83193), t122990, uint32_t(3)); }); });
if ((Jmod(e_55173, 3.0) == 0.0)) {
(void)({ const Value t122995 = P14_55172; ({ const Value t122996[] = {Value(Jmin((a2_55175 - (d_55174 * 0.11)), (a2_55175 + (d_55174 * 0.27)))), Value(0.4), Value(0.38), Value(0.17), ({ Value t122997 = listed({listed({Value(168.0), Value(60.0), Value(50.0)}), Value(0.0), Value(0.0), listed({Value(192.0), Value(128.0), Value(48.0)})}); element(t122997, e_55173); }), Value(false)}; invoke(t122995, NM(204), SITE(83194), t122996, uint32_t(6)); }); });
}
}
}
}
} }
(void)({ const Value t122998[] = {P14_55172, Value(4.2), Value(2.3), Value(1.3), listed({Value(214.0), Value(96.0), Value(80.0)})}; call(G.umbrella2_1537, undefined, t122998, uint32_t(5)); });
return undefined;
}
// snowcat 56126
Value w8764(const Call& c) { Globals& G = *now_; (void)c;     Value K_55351 = c[0]; Value q2_55352 = c[1]; Value T4_55353 = c[2]; 
if (!truthy(({ const Value t123408[] = {K_55351}; call(G.snowy3_1535, undefined, t123408, uint32_t(1)); }))) {
return undefined;
}
Value g_55354 = (less(get(get(K_55351, NM(190), SITE(83454)), NM(321), SITE(83455)), Value((-1.0)), 0) ? ({ const Value t123409[] = {K_55351, Value(50.0), Value(2.4), Value((num(({ const Value t123410 = T4_55353; ({ const Value t123411[] = {Value(1.0)}; invoke(t123410, NM(97), SITE(83453), t123411, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_269, undefined, t123409, uint32_t(4)); }) : made(SHAPE(1462), {Value(0.0), Value(1.0)})); const Value t123415 = listOf(({ const Value t123412 = T4_55353; ({ const Value t123413[] = {({ Value t123414 = get(q2_55352, NM(81), SITE(83456)); add(t123414, get(g_55354, NM(0), SITE(83457))); })}; invoke(t123412, NM(6), SITE(83458), t123413, uint32_t(1)); }); })); Value x_55355 = element(t123415, 0.0); Value y_55356 = element(t123415, 1.0); Value P14_55357 = ({ Value t123417 = ({ Obj* t123416 = object(3); copyInto(t123416, T4_55353); t123416->put(NM(0), x_55355); t123416->put(NM(33), y_55356); Value{t123416}; }); f89(K_55351, t123417, made(SHAPE(171), {get(g_55354, NM(85), SITE(83459))})); });
(void)({ const Value t123418 = P14_55357; ({ const Value t123419[] = {listed({listed({Value((-2.7)), Value(0.1)}), listed({Value((-2.9)), Value(0.6)}), listed({Value((-2.3)), Value(1.0)}), listed({Value(2.1), Value(1.0)}), listed({Value(2.6), Value(0.6)}), listed({Value(2.3), Value(0.1)})}), listed({Value(44.0), Value(46.0), Value(50.0)})}; invoke(t123418, NM(203), SITE(83460), t123419, uint32_t(2)); }); });
(void)({ const Value t123420 = P14_55357; ({ const Value t123421[] = {Value((-2.5)), Value(0.95), Value(4.6), Value(0.55), listed({Value(186.0), Value(52.0), Value(44.0)})}; invoke(t123420, NM(204), SITE(83461), t123421, uint32_t(5)); }); });
(void)({ const Value t123422 = P14_55357; ({ const Value t123423[] = {listed({listed({Value(0.1), Value(1.5)}), listed({Value(0.1), Value(2.7)}), listed({Value(1.5), Value(2.7)}), listed({Value(2.0), Value(1.5)})}), ({ const Value t123424 = K_55351; ({ const Value t123425[] = {({ const Value t123426 = K_55351; ({ const Value t123427[] = {({ const Value t123428 = get(K_55351, NM(190), SITE(83462)); ({ const Value t123429[] = {listed({Value(70.0), Value(84.0), Value(94.0)})}; invoke(t123428, NM(229), SITE(83463), t123429, uint32_t(1)); }); }), G.WARM3_262, Value((0.4 * num(get(get(K_55351, NM(190), SITE(83464)), NM(179), SITE(83465)))))}; invoke(t123426, NM(189), SITE(83466), t123427, uint32_t(3)); }); })}; invoke(t123424, NM(188), SITE(83467), t123425, uint32_t(1)); }); })}; invoke(t123422, NM(203), SITE(83468), t123423, uint32_t(2)); }); });
(void)({ const Value t123430 = P14_55357; ({ const Value t123431[] = {listed({listed({listed({Value(2.2), Value(0.55)}), listed({Value(3.0), Value(0.6)})}), listed({listed({Value(2.1), Value(0.95)}), listed({Value(3.1), Value(1.0)})})}), listed({Value(90.0), Value(94.0), Value(98.0)}), Value(Jmax(1.0, (0.14 * num(get(P14_55357, NM(191), SITE(83469))))))}; invoke(t123430, NM(205), SITE(83470), t123431, uint32_t(3)); }); });
(void)({ const Value t123432 = P14_55357; ({ const Value t123433[] = {listed({listed({Value(2.7), Value(0.1)}), listed({Value(3.4), Value(0.3)}), listed({Value(3.5), Value(1.3)}), listed({Value(2.9), Value(1.1)})}), listed({Value(178.0), Value(182.0), Value(186.0)})}; invoke(t123432, NM(203), SITE(83471), t123433, uint32_t(2)); }); });
(void)({ const Value t123434 = P14_55357; ({ const Value t123435[] = {Value((-4.2)), Value(0.1), Value(1.3), Value(0.5), listed({Value(90.0), Value(94.0), Value(98.0)})}; invoke(t123434, NM(204), SITE(83472), t123435, uint32_t(5)); }); });
(void)({ const Value t123436 = P14_55357; ({ const Value t123437[] = {Value(1.8), Value(2.8), Value(3.0), listed({Value(255.0), Value(244.0), Value(214.0)}), Value(1.0), Value(0.8)}; invoke(t123436, NM(217), SITE(83473), t123437, uint32_t(6)); }); });
(void)({ const Value t123438 = P14_55357; ({ const Value t123439[] = {Value(5.0), Value(1.2), Value(6.0), listed({Value(240.0), Value(240.0), Value(230.0)}), Value(0.3), Value(0.8)}; invoke(t123438, NM(219), SITE(83474), t123439, uint32_t(6)); }); });
return undefined;
}
// box 56612
Value w8809(const Call& c) { (void)c; Value self = c.self;    Value a2_55485 = c[0]; Value b_55486 = c[1]; Value w_55487 = c[2]; Value h4_55488 = c[3]; Value f3_55489 = c[4]; Value s2_55490 = c[5]; 
(void)({ const Value t123716 = self; ({ const Value t123717[] = {listed({listed({a2_55485, b_55486}), listed({add(a2_55485, w_55487), b_55486}), listed({add(a2_55485, w_55487), add(b_55486, h4_55488)}), listed({a2_55485, add(b_55486, h4_55488)})}), f3_55489, s2_55490}; invoke(t123716, NM(203), SITE(83633), t123717, uint32_t(3)); }); });
return undefined;
}
// col 57645
Value f8879(Value q3_55931, Value K_55919, Value i_55920, Value L2_55924, Value g_55927) { 
return ({ const Value t125026 = K_55919; ({ const Value t125027[] = {({ const Value t125028 = K_55919; ({ const Value t125029[] = {({ const Value t125030 = K_55919; ({ const Value t125031[] = {get(i_55920, NM(74), SITE(84379)), ({ const Value t125032 = K_55919; ({ const Value t125033[] = {({ const Value t125034 = L2_55924; ({ const Value t125035[] = {q3_55931}; invoke(t125034, NM(229), SITE(84380), t125035, uint32_t(1)); }); }), listed({Value(255.0), Value(128.0), Value(72.0)}), Value((0.4 * num(g_55927)))}; invoke(t125032, NM(189), SITE(84381), t125033, uint32_t(3)); }); })}; invoke(t125030, NM(248), SITE(84382), t125031, uint32_t(2)); }); }), get(L2_55924, NM(62), SITE(84383)), Value((0.3 * (1.0 - num(get(L2_55924, NM(223), SITE(84384))))))}; invoke(t125028, NM(189), SITE(84385), t125029, uint32_t(3)); }); })}; invoke(t125026, NM(188), SITE(84386), t125027, uint32_t(1)); }); });
}
// reservoir 58355
Value w8959(const Call& c) { Globals& G = *now_; (void)c;     Value sd_56355 = c[0]; Value X_56356 = c[1]; 
return Value(({ double t126293 = (520.0 + (300.0 * num(({ const Value t126291[] = {sd_56355, Value(1426.0), Value((num(X_56356) / 2600.0))}; call(G.noise_30, undefined, t126291, uint32_t(3)); })))); (t126293 + (60.0 * num(({ const Value t126292[] = {sd_56355, Value(1427.0), Value((num(X_56356) / 500.0))}; call(G.noise_30, undefined, t126292, uint32_t(3)); })))); }));
}
// lap 60143
Value w9081(const Call& c) { Globals& G = *now_; (void)c;     Value t_56757 = c[0]; Value v_56758 = c[1]; Value half5_56759 = c[2]; Value R3_56760 = c[3]; 
Value d_56761 = ({ const Value t126807[] = {Value((num(t_56757) * num(v_56758))), Value(({ double t126808 = (4.0 * num(half5_56759)); (t126808 + (G.TAU32_1710 * num(R3_56760))); }))}; call(G.mod_1711, undefined, t126807, uint32_t(2)); });
if (({ Value t126809 = d_56761; less(t126809, Value((2.0 * num(half5_56759))), 0); })) {
return listed({Value((num(d_56761) - num(half5_56759))), Value(0.0), Value(1.0)});
}
(void)(d_56761 = Value(({ Value t126810 = d_56761; (num(t126810) - (2.0 * num(half5_56759))); })));
if (({ Value t126811 = d_56761; less(t126811, Value((M_PI * num(R3_56760))), 0); })) {
{
double a3_56763 = (num(d_56761) / num(R3_56760));
return listed({add(half5_56759, Value((num(R3_56760) * std::sin(a3_56763)))), Value((num(R3_56760) * (1.0 - std::cos(a3_56763)))), Value(std::cos(a3_56763))});
}
}
(void)(d_56761 = Value(({ Value t126812 = d_56761; (num(t126812) - (M_PI * num(R3_56760))); })));
if (({ Value t126813 = d_56761; less(t126813, Value((2.0 * num(half5_56759))), 0); })) {
return listed({Value((num(half5_56759) - num(d_56761))), Value((2.0 * num(R3_56760))), Value((-1.0))});
}
double a2_56762 = (({ Value t126814 = d_56761; (num(t126814) - (2.0 * num(half5_56759))); }) / num(R3_56760));
return listed({Value(({ double t126815 = (-num(half5_56759)); (t126815 - (num(R3_56760) * std::sin(a2_56762))); })), Value((num(R3_56760) * (1.0 + std::cos(a2_56762)))), Value((-std::cos(a2_56762)))});
}
// hotspring 61609
Value w9229(const Call& c) { Globals& G = *now_; (void)c;     Value K_57698 = c[0]; Value i_57699 = c[1]; Value T4_57700 = c[2]; 
Value P14_57701 = ({ const Value t129414[] = {K_57698, T4_57700}; call(G.kit3_1717, undefined, t129414, uint32_t(2)); });
(void)({ const Value t129415 = P14_57701; ({ const Value t129416[] = {listed({listed({Value((-12.0)), Value((-0.4))}), listed({Value((-6.0)), Value(0.4)}), listed({Value(8.0), Value(0.4)}), listed({Value(14.0), Value((-0.4))})}), ({ const Value t129417 = K_57698; ({ const Value t129418[] = {({ const Value t129419 = K_57698; ({ const Value t129420[] = {get(get(K_57698, NM(190), SITE(87082)), NM(238), SITE(87083)), ({ const Value t129421 = get(K_57698, NM(190), SITE(87084)); ({ const Value t129422[] = {listed({Value(86.0), Value(130.0), Value(120.0)})}; invoke(t129421, NM(229), SITE(87085), t129422, uint32_t(1)); }); }), Value(0.5)}; invoke(t129419, NM(189), SITE(87086), t129420, uint32_t(3)); }); })}; invoke(t129417, NM(188), SITE(87087), t129418, uint32_t(1)); }); }), Value(false)}; invoke(t129415, NM(203), SITE(87088), t129416, uint32_t(3)); }); });
(void)({ const Value t129423 = P14_57701; ({ const Value t129424[] = {Value((-4.4)), Value(0.0), Value(8.8), Value(1.1), listed({Value(170.0), Value(174.0), Value(174.0)})}; invoke(t129423, NM(204), SITE(87089), t129424, uint32_t(5)); }); });
(void)({ const Value t129425 = P14_57701; ({ const Value t129426[] = {listed({listed({listed({Value((-4.4)), Value(0.4)}), listed({Value(4.4), Value(0.4)})}), listed({listed({Value((-4.4)), Value(0.8)}), listed({Value(4.4), Value(0.8)})})}), listed({Value(140.0), Value(146.0), Value(148.0)}), Value(0.8)}; invoke(t129425, NM(205), SITE(87090), t129426, uint32_t(3)); }); });
(void)({ const Value t129427 = P14_57701; ({ const Value t129428[] = {listed({listed({listed({Value(4.4), Value(1.0)}), listed({Value(9.0), Value(1.6)}), listed({Value(13.0), Value(1.4)})})}), listed({Value(120.0), Value(100.0), Value(80.0)}), Value(1.4)}; invoke(t129427, NM(205), SITE(87091), t129428, uint32_t(3)); }); });
if (less(get(get(K_57698, NM(190), SITE(87092)), NM(321), SITE(87093)), Value((-9.0)), 1)) {
for (Walk t129429(listed({listed({Value((-2.4)), TX(6637)}), listed({Value(0.4), TX(6638)}), listed({Value(2.6), null})})); t129429.next();) { const Value t129430 = listOf(t129429.now()); Value a2_57702 = element(t129430, 0.0); Value h4_57703 = element(t129430, 1.0);
{
(void)({ const Value t129431 = P14_57701; ({ const Value t129432[] = {Value((num(a2_57702) - 0.35)), Value(1.05), Value(0.7), Value(0.35), listed({Value(206.0), Value(160.0), Value(128.0)}), Value(false)}; invoke(t129431, NM(204), SITE(87094), t129432, uint32_t(6)); }); });
(void)({ const Value t129433 = P14_57701; ({ const Value t129434[] = {a2_57702, Value(1.62), Value(0.22), listed({Value(196.0), Value(152.0), Value(122.0)})}; invoke(t129433, NM(207), SITE(87095), t129434, uint32_t(4)); }); });
if (truthy(h4_57703)) {
(void)({ const Value t129435 = P14_57701; ({ const Value t129436[] = {listed({listed({Value((num(a2_57702) - 0.42)), Value(1.78)}), listed({add(a2_57702, Value(0.42)), Value(1.78)}), listed({add(a2_57702, Value(0.2)), Value(2.02)}), listed({Value((num(a2_57702) - 0.2)), Value(2.02)})}), ({ const Value t129437 = K_57698; ({ const Value t129438[] = {h4_57703}; invoke(t129437, NM(1440), SITE(87096), t129438, uint32_t(1)); }); })}; invoke(t129435, NM(203), SITE(87097), t129436, uint32_t(2)); }); });
}
}
}
}
{ double e_57704 = 0.0;
for (; (e_57704 < 7.0); (e_57704 = (e_57704 + 1.0))) {
{
Value u_57705 = ({ Value t129440 = get(K_57698, NM(94), SITE(87098)); f45(t129440, 0.09, e_57704, Value(7.0), undefined); });
(void)({ Value t129451 = get(K_57698, NM(99), SITE(87099)); Value t129452 = ({ const Value t129441 = P14_57701; ({ const Value t129442[] = {Value(({ double t129443 = ((-3.0) + e_57704); (t129443 + (num(u_57705) * 2.0)); }))}; invoke(t129441, NM(76), SITE(87100), t129442, uint32_t(1)); }); }); Value t129453 = ({ const Value t129444 = P14_57701; ({ const Value t129445[] = {Value((1.4 + (num(u_57705) * 3.6)))}; invoke(t129444, NM(198), SITE(87101), t129445, uint32_t(1)); }); }); double t129454 = ({ double t129446 = (0.5 + (1.0 * num(u_57705))); (t129446 * num(get(P14_57701, NM(191), SITE(87102)))); }); Value t129455 = ({ const Value t129447 = K_57698; ({ const Value t129448[] = {get(get(K_57698, NM(190), SITE(87103)), NM(238), SITE(87104)), G.WHITE2_261, Value(0.3)}; invoke(t129447, NM(189), SITE(87105), t129448, uint32_t(3)); }); }); double t129456 = ({ double t129450 = (0.26 * (1.0 - num(u_57705))); (t129450 * (1.0 - (0.5 * num(({ const Value t129449[] = {get(get(K_57698, NM(91), SITE(87106)), NM(70), SITE(87107)), Value(10.0), Value(28.0)}; call(G.ease_28, undefined, t129449, uint32_t(3)); }))))); }); f52(t129451, t129452, t129453, t129454, t129455, Value(t129456), Value(e_57704)); });
}
} }
(void)({ const Value t129457[] = {K_57698, i_57699, Value((num(get(i_57699, NM(74), SITE(87108))) - 1.0)), listed({listed({Value((-16.0)), TX(1267), ({ Value t129458 = G.PAINT_1727; element(t129458, Jmod(num(get(i_57699, NM(72), SITE(87109))), 7.0)); })})})}; call(G.cars2_1724, undefined, t129457, uint32_t(4)); });
return undefined;
}
// pool2 62943
Value w9397(const Call& c) { (void)c;     Value K_58602 = c[0]; Value P14_58603 = c[1]; Value a2_58604 = c[2]; Value w_58605 = c[3]; Value t131506 = c[4]; if (t131506.undef()) t131506 = Value(0.5); Value y_58606 = t131506; 
(void)({ const Value t131507 = P14_58603; ({ const Value t131508[] = {Value((num(a2_58604) - 0.6)), Value((-1.4)), add(w_58605, Value(1.2)), Value(1.9), listed({Value(206.0), Value(194.0), Value(172.0)})}; invoke(t131507, NM(204), SITE(88441), t131508, uint32_t(5)); }); });
(void)({ const Value t131509 = P14_58603; ({ const Value t131510[] = {listed({listed({a2_58604, y_58606}), listed({add(a2_58604, Value(1.4)), add(y_58606, Value(0.7))}), listed({Value((num(add(a2_58604, w_58605)) - 1.4)), add(y_58606, Value(0.7))}), listed({add(a2_58604, w_58605), y_58606})}), ({ const Value t131511 = K_58602; ({ const Value t131512[] = {({ const Value t131513 = K_58602; ({ const Value t131514[] = {({ const Value t131515 = K_58602; ({ const Value t131516[] = {get(get(K_58602, NM(190), SITE(88442)), NM(238), SITE(88443)), ({ const Value t131517 = get(K_58602, NM(190), SITE(88444)); ({ const Value t131518[] = {listed({Value(70.0), Value(140.0), Value(160.0)})}; invoke(t131517, NM(229), SITE(88445), t131518, uint32_t(1)); }); }), Value(0.4)}; invoke(t131515, NM(189), SITE(88446), t131516, uint32_t(3)); }); }), get(get(K_58602, NM(190), SITE(88447)), NM(62), SITE(88448)), Value(0.2)}; invoke(t131513, NM(189), SITE(88449), t131514, uint32_t(3)); }); })}; invoke(t131511, NM(188), SITE(88450), t131512, uint32_t(1)); }); }), Value(false)}; invoke(t131509, NM(203), SITE(88451), t131510, uint32_t(3)); }); });
return undefined;
}
// blackpyramid 62950
Value w9398(const Call& c) { Globals& G = *now_; (void)c;     Value K_58607 = c[0]; Value i_58608 = c[1]; Value T4_58609 = c[2]; 
Value P14_58610 = ({ const Value t131519[] = {K_58607, T4_58609}; call(G.kit4_1759, undefined, t131519, uint32_t(2)); }); double H5_58611 = 107.0; double W6_58612 = 98.0; Value c2_58613 = get(K_58607, NM(99), SITE(88452)); Value d_58614 = get(get(K_58607, NM(190), SITE(88453)), NM(179), SITE(88454)); Value L2_58615 = get(K_58607, NM(190), SITE(88455)); double sun_58616 = ({ Value t131521 = ({ const Value t131520[] = {K_58607}; call(G.sunSide_1594, undefined, t131520, uint32_t(1)); }); (num(t131521) * num(get(P14_58610, NM(85), SITE(88456)))); });
if (less(d_58614, Value(0.1), 1)) {
{
Value g_58619 = ({ const Value t131522 = c2_58613; ({ const Value t131523[] = {Value(0.0), ({ const Value t131524 = P14_58610; ({ const Value t131525[] = {Value(H5_58611)}; invoke(t131524, NM(198), SITE(88457), t131525, uint32_t(1)); }); }), Value(0.0), ({ const Value t131526 = P14_58610; ({ const Value t131527[] = {Value((H5_58611 + 420.0))}; invoke(t131526, NM(198), SITE(88458), t131527, uint32_t(1)); }); })}; invoke(t131522, NM(225), SITE(88459), t131523, uint32_t(4)); }); });
(void)({ const Value t131528 = g_58619; ({ const Value t131529[] = {Value(0.0), ({ const Value t131530 = K_58607; ({ const Value t131531[] = {listed({Value(226.0), Value(236.0), Value(255.0)}), Value((0.62 * num(d_58614)))}; invoke(t131530, NM(188), SITE(88460), t131531, uint32_t(2)); }); })}; invoke(t131528, NM(226), SITE(88461), t131529, uint32_t(2)); }); });
(void)({ const Value t131532 = g_58619; ({ const Value t131533[] = {Value(0.35), ({ const Value t131534 = K_58607; ({ const Value t131535[] = {listed({Value(206.0), Value(222.0), Value(255.0)}), Value((0.2 * num(d_58614)))}; invoke(t131534, NM(188), SITE(88462), t131535, uint32_t(2)); }); })}; invoke(t131532, NM(226), SITE(88463), t131533, uint32_t(2)); }); });
(void)({ const Value t131536 = g_58619; ({ const Value t131537[] = {Value(1.0), ({ const Value t131538 = K_58607; ({ const Value t131539[] = {listed({Value(190.0), Value(210.0), Value(255.0)}), Value(0.0)}; invoke(t131538, NM(188), SITE(88464), t131539, uint32_t(2)); }); })}; invoke(t131536, NM(226), SITE(88465), t131537, uint32_t(2)); }); });
for (Walk t131540(listed({listed({Value(0.8), Value(5.0)}), listed({Value(2.0), Value(13.0)})})); t131540.next();) { const Value t131541 = listOf(t131540.now()); Value w0_58620 = element(t131541, 0.0); Value w1_58621 = element(t131541, 1.0);
{
(void)({ const Value t131542 = P14_58610; ({ const Value t131543[] = {listed({listed({Value((-num(w0_58620))), Value((H5_58611 - 1.0))}), listed({Value((-num(w1_58621))), Value((H5_58611 + 420.0))}), listed({w1_58621, Value((H5_58611 + 420.0))}), listed({w0_58620, Value((H5_58611 - 1.0))})})}; invoke(t131542, NM(202), SITE(88466), t131543, uint32_t(1)); }); });
(void)({ const Value t131544 = g_58619; set(c2_58613, NM(49), t131544, SITE(88467)); t131544; });
(void)({ const double t131545 = (less(w0_58620, Value(1.0), 1) ? 0.4 : 1.0); set(c2_58613, NM(151), Value(t131545), SITE(88468)); t131545; });
(void)({ const Value t131546 = c2_58613; invoke(t131546, NM(134), SITE(88469), nullptr, uint32_t(0)); });
}
}
(void)({ const double t131547 = 1.0; set(c2_58613, NM(151), Value(t131547), SITE(88470)); t131547; });
}
}
(void)({ const Value t131548 = P14_58610; ({ const Value t131549[] = {listed({listed({Value((-W6_58612)), Value((-30.0))}), listed({Value((-W6_58612)), Value(0.0)}), listed({Value(0.0), Value(H5_58611)}), listed({Value(W6_58612), Value(0.0)}), listed({Value(W6_58612), Value((-30.0))})}), ({ const Value t131550 = K_58607; ({ const Value t131551[] = {({ const Value t131552 = K_58607; ({ const Value t131553[] = {({ const Value t131554 = K_58607; ({ const Value t131555[] = {get(i_58608, NM(74), SITE(88471)), ({ const Value t131556 = L2_58615; ({ const Value t131557[] = {listed({Value(52.0), Value(56.0), Value(64.0)})}; invoke(t131556, NM(229), SITE(88472), t131557, uint32_t(1)); }); })}; invoke(t131554, NM(248), SITE(88473), t131555, uint32_t(2)); }); }), get(L2_58615, NM(238), SITE(88474)), Value(0.16)}; invoke(t131552, NM(189), SITE(88475), t131553, uint32_t(3)); }); })}; invoke(t131550, NM(188), SITE(88476), t131551, uint32_t(1)); }); })}; invoke(t131548, NM(203), SITE(88477), t131549, uint32_t(2)); }); });
(void)({ const Value t131558 = P14_58610; ({ const Value t131559[] = {((sun_58616 > 0.0) ? listed({listed({Value(0.0), Value(H5_58611)}), listed({Value((-W6_58612)), Value(0.0)}), listed({Value(((-W6_58612) * 0.2)), Value(0.0)})}) : listed({listed({Value(0.0), Value(H5_58611)}), listed({Value(W6_58612), Value(0.0)}), listed({Value((W6_58612 * 0.2)), Value(0.0)})})), Value(0.12)}; invoke(t131558, NM(210), SITE(88478), t131559, uint32_t(2)); }); });
(void)({ const Value t131560 = P14_58610; ({ const Value t131561[] = {listed({listed({Value(0.0), Value(H5_58611)}), listed({Value((sun_58616 * W6_58612)), Value(0.0)}), listed({Value(((sun_58616 * W6_58612) * 0.72)), Value(0.0)})})}; invoke(t131560, NM(202), SITE(88479), t131561, uint32_t(1)); }); });
(void)({ const Value t131566 = ({ const Value t131562 = K_58607; ({ const Value t131563[] = {({ const Value t131564 = K_58607; ({ const Value t131565[] = {get(L2_58615, NM(238), SITE(88480)), G.WHITE2_261, Value(0.5)}; invoke(t131564, NM(189), SITE(88481), t131565, uint32_t(3)); }); }), Value((0.16 * num(get(L2_58615, NM(223), SITE(88482)))))}; invoke(t131562, NM(188), SITE(88483), t131563, uint32_t(2)); }); }); set(c2_58613, NM(49), t131566, SITE(88484)); t131566; });
(void)({ const Value t131567 = c2_58613; invoke(t131567, NM(134), SITE(88485), nullptr, uint32_t(0)); });
Value l_58617 = Value(array());
{ double y_58622 = 5.0;
for (; (y_58622 < (H5_58611 - 4.0)); (void)(y_58622 = (y_58622 + 7.0))) {
(void)({ const Value t131569 = l_58617; ({ const Value t131570[] = {listed({listed({Value(((-W6_58612) * (1.0 - (y_58622 / H5_58611)))), Value(y_58622)}), listed({Value((W6_58612 * (1.0 - (y_58622 / H5_58611)))), Value(y_58622)})})}; invoke(t131569, NM(5), SITE(88486), t131570, uint32_t(1)); }); });
} }
{ double e_58623 = (-5.0);
for (; (e_58623 <= 5.0); (e_58623 = (e_58623 + 1.0))) {
(void)({ const Value t131572 = l_58617; ({ const Value t131573[] = {listed({listed({Value(((e_58623 * W6_58612) / 5.5)), Value(0.0)}), listed({Value((((e_58623 * W6_58612) / 5.5) * 0.12)), Value((H5_58611 * 0.88))})})}; invoke(t131572, NM(5), SITE(88487), t131573, uint32_t(1)); }); });
} }
(void)({ const Value t131574 = P14_58610; ({ const Value t131575[] = {l_58617, ({ const Value t131576 = K_58607; ({ const Value t131577[] = {({ const Value t131578 = K_58607; ({ const Value t131579[] = {get(L2_58615, NM(238), SITE(88488)), G.BLACK2_263, Value(0.3)}; invoke(t131578, NM(189), SITE(88489), t131579, uint32_t(3)); }); }), Value(0.3)}; invoke(t131576, NM(188), SITE(88490), t131577, uint32_t(2)); }); }), Value(0.7)}; invoke(t131574, NM(205), SITE(88491), t131575, uint32_t(3)); }); });
if (less(d_58614, Value(0.02), 1)) {
{
{ double f3_58625 = 0.0;
for (; (f3_58625 < 13.0); (f3_58625 = (f3_58625 + 1.0))) {
{
double y_58626 = (5.0 + (f3_58625 * 7.0)); double w_58627 = ((W6_58612 * (1.0 - (y_58626 / H5_58611))) - 4.0); double n3_58628 = std::floor((w_58627 / 5.0));
{ double e_58629 = (-n3_58628);
for (; (e_58629 <= n3_58628); (e_58629 = (e_58629 + 1.0))) {
{
Value h4_58630 = ({ const Value t131582[] = {get(i_58608, NM(72), SITE(88492)), Value(f3_58625), Value(e_58629)}; call(G.hash_29, undefined, t131582, uint32_t(3)); });
if (less(h4_58630, Value(0.3), 0)) {
(void)({ const Value t131583 = P14_58610; ({ const Value t131584[] = {Value(((e_58629 * 5.0) + 1.2)), Value((y_58626 + 1.6)), Value(Jmax(1.2, (1.3 * num(get(P14_58610, NM(191), SITE(88493)))))), G.WARM3_262, Value(0.75), ({ const Value t131585[] = {Value(f3_58625), Value(e_58629)}; call(G.hash_29, undefined, t131585, uint32_t(2)); })}; invoke(t131583, NM(217), SITE(88494), t131584, uint32_t(6)); }); });
}
}
} }
}
} }
double u_58624 = Jmod((num(get(K_58607, NM(94), SITE(88495))) * 0.35), 1.0);
for (Walk t131586(listed({Value((-1.0)), Value(1.0)})); t131586.next();) { Value s2_58631 = t131586.now();
{
(void)({ const Value t131587[] = {K_58607, P14_58610, listed({listed({listed({Value((num(s2_58631) * W6_58612)), Value(0.0)}), listed({Value(0.0), Value(H5_58611)})})}), listed({Value(226.0), Value(236.0), Value(255.0)}), Value(1.5)}; call(G.tube3_1571, undefined, t131587, uint32_t(5)); });
{ double e_58632 = 0.0;
for (; (e_58632 < 9.0); (e_58632 = (e_58632 + 1.0))) {
{
double v_58633 = ((e_58632 + u_58624) / 9.0);
(void)({ const Value t131589 = P14_58610; ({ const Value t131590[] = {Value(((num(s2_58631) * W6_58612) * (1.0 - v_58633))), Value((H5_58611 * v_58633)), Value(2.6), listed({Value(255.0), Value(255.0), Value(255.0)}), Value(0.9)}; invoke(t131589, NM(217), SITE(88496), t131590, uint32_t(5)); }); });
}
} }
}
}
}
}
(void)({ const Value t131591 = P14_58610; ({ const Value t131592[] = {listed({listed({Value((-60.0)), Value((-2.0))}), listed({Value((-59.0)), Value(38.0)}), listed({Value((-57.2)), Value(43.0)}), listed({Value((-55.4)), Value(38.0)}), listed({Value((-54.4)), Value((-2.0))})}), listed({Value(206.0), Value(180.0), Value(138.0)})}; invoke(t131591, NM(203), SITE(88497), t131592, uint32_t(2)); }); });
(void)({ const Value t131593 = P14_58610; ({ const Value t131594[] = {listed({listed({Value((-57.2)), Value(43.0)}), listed({Value((-55.4)), Value(38.0)}), listed({Value((-54.4)), Value((-2.0))}), listed({Value((-57.0)), Value((-2.0))})}), Value(0.2)}; invoke(t131593, NM(210), SITE(88498), t131594, uint32_t(2)); }); });
{ double e_58634 = 0.0;
for (; (e_58634 < 7.0); (e_58634 = (e_58634 + 1.0))) {
(void)({ const Value t131596 = P14_58610; ({ const Value t131597[] = {listed({listed({listed({Value((-58.4)), Value((5.0 + (e_58634 * 4.4)))}), listed({Value((-56.0)), Value((5.0 + (e_58634 * 4.4)))})})}), listed({Value(156.0), Value(128.0), Value(92.0)}), Value(0.8)}; invoke(t131596, NM(205), SITE(88499), t131597, uint32_t(3)); }); });
} }
(void)({ const Value t131598[] = {K_58607, P14_58610, listed({listed({Value((-60.0)), Value(0.0)}), listed({Value((-59.0)), Value(38.0)}), listed({Value((-57.2)), Value(43.0)}), listed({Value((-55.4)), Value(38.0)}), listed({Value((-54.4)), Value(0.0)})}), listed({Value(255.0), Value(206.0), Value(130.0)}), Value(0.7)}; call(G.wash3_1764, undefined, t131598, uint32_t(5)); });
Value S37_58618 = listed({Value(214.0), Value(184.0), Value(134.0)});
(void)({ const Value t131599 = P14_58610; ({ const Value t131600[] = {listed({listed({Value(14.0), Value((-2.0))}), listed({Value(14.0), Value(6.0)}), listed({Value(46.0), Value(6.0)}), listed({Value(46.0), Value((-2.0))})}), S37_58618}; invoke(t131599, NM(203), SITE(88500), t131600, uint32_t(2)); }); });
(void)({ const Value t131601 = P14_58610; ({ const Value t131602[] = {listed({listed({Value(22.0), Value(5.0)}), listed({Value(23.0), Value(15.0)}), listed({Value(30.0), Value(19.0)}), listed({Value(58.0), Value(20.0)}), listed({Value(70.0), Value(17.0)}), listed({Value(74.0), Value(8.0)}), listed({Value(74.0), Value((-2.0))}), listed({Value(22.0), Value((-2.0))})}), S37_58618}; invoke(t131601, NM(203), SITE(88501), t131602, uint32_t(2)); }); });
(void)({ const Value t131603 = P14_58610; ({ const Value t131604[] = {listed({listed({Value(20.0), Value(14.0)}), listed({Value(18.0), Value(25.0)}), listed({Value(21.0), Value(32.0)}), listed({Value(27.0), Value(33.0)}), listed({Value(32.0), Value(28.0)}), listed({Value(34.0), Value(18.0)}), listed({Value(30.0), Value(13.0)})}), listed({Value(92.0), Value(128.0), Value(160.0)})}; invoke(t131603, NM(203), SITE(88502), t131604, uint32_t(2)); }); });
(void)({ const Value t131605 = P14_58610; ({ const Value t131606[] = {listed({listed({Value(21.0), Value(17.0)}), listed({Value(20.6), Value(26.0)}), listed({Value(23.0), Value(29.6)}), listed({Value(27.0), Value(29.0)}), listed({Value(28.6), Value(24.0)}), listed({Value(27.0), Value(17.0)})}), S37_58618}; invoke(t131605, NM(203), SITE(88503), t131606, uint32_t(2)); }); });
(void)({ const Value t131607 = P14_58610; ({ const Value t131608[] = {listed({listed({listed({Value(22.0), Value(24.6)}), listed({Value(23.6), Value(24.6)})}), listed({listed({Value(21.8), Value(20.0)}), listed({Value(23.8), Value(20.0)})})}), listed({Value(110.0), Value(80.0), Value(56.0)}), Value(1.2)}; invoke(t131607, NM(205), SITE(88504), t131608, uint32_t(3)); }); });
{ double e_58635 = 0.0;
for (; (e_58635 < 4.0); (e_58635 = (e_58635 + 1.0))) {
(void)({ const Value t131610 = P14_58610; ({ const Value t131611[] = {listed({listed({listed({Value((29.0 + e_58635)), Value((28.0 - (e_58635 * 2.4)))}), listed({Value((31.4 + (e_58635 * 0.6))), Value((17.0 + e_58635))})})}), listed({Value(226.0), Value(190.0), Value(90.0)}), Value(1.0)}; invoke(t131610, NM(205), SITE(88505), t131611, uint32_t(3)); }); });
} }
(void)({ const Value t131612 = P14_58610; ({ const Value t131613[] = {listed({listed({Value(34.0), Value(18.0)}), listed({Value(58.0), Value(20.0)}), listed({Value(70.0), Value(17.0)}), listed({Value(74.0), Value(8.0)}), listed({Value(74.0), Value((-2.0))}), listed({Value(44.0), Value((-2.0))}), listed({Value(46.0), Value(6.0)}), listed({Value(38.0), Value(8.0)})}), Value(0.16)}; invoke(t131612, NM(210), SITE(88506), t131613, uint32_t(2)); }); });
(void)({ const Value t131614[] = {K_58607, P14_58610, listed({listed({Value(14.0), Value(0.0)}), listed({Value(18.0), Value(25.0)}), listed({Value(27.0), Value(33.0)}), listed({Value(34.0), Value(19.0)}), listed({Value(70.0), Value(17.0)}), listed({Value(74.0), Value(0.0)})}), listed({Value(255.0), Value(206.0), Value(130.0)}), Value(0.6)}; call(G.wash3_1764, undefined, t131614, uint32_t(5)); });
(void)({ const Value t131615 = P14_58610; ({ const Value t131616[] = {Value((-100.0)), Value((-20.0)), Value(200.0), Value(24.0), listed({Value(150.0), Value(134.0), Value(112.0)})}; invoke(t131615, NM(204), SITE(88507), t131616, uint32_t(5)); }); });
(void)({ const Value t131617 = P14_58610; ({ const Value t131618[] = {Value((-94.0)), Value(0.0), Value(22.0), Value(1.0), Value(8.6), Value(0.0), Value(6.0), Value(2.4), get(i_58608, NM(72), SITE(88508)), made(SHAPE(405), {Value(1.0), Value(0.8)})}; invoke(t131617, NM(214), SITE(88509), t131618, uint32_t(10)); }); });
for (Walk t131619(listed({Value((-86.0)), Value((-72.0)), Value((-40.0)), Value((-24.0)), Value((-8.0)), Value(6.0), Value(82.0), Value(92.0)})); t131619.next();) { Value a2_58636 = t131619.now();
(void)({ const Value t131620[] = {P14_58610, a2_58636, Value(0.0), Value((12.0 + double(i32(num(a2_58636)) & i32(3.0)))), Value(double(i32(num(a2_58636)) & i32(15.0)))}; call(G.palm_1452, undefined, t131620, uint32_t(5)); });
}
return undefined;
}
// function 63170
Value w9404(const Call& c) { (void)c;     Value u_58709 = c[0]; 
return listed({Value(((-17.0) + (34.0 * num(u_58709)))), Value((6.0 + (19.0 * std::sin((M_PI * num(u_58709))))))});
}
// function 63231
Value w9417(const Call& c) { (void)c;   const double W6_58751 = num(c.fn->held_()[0]); const double u_58765 = num(c.fn->held_()[1]); const double vx_58753 = num(c.fn->held_()[2]); const double vy_58754 = num(c.fn->held_()[3]);  Value v_58766 = c[0]; 
double a2_58767 = (M_PI * (1.0 - num(v_58766)));
return f9414((std::cos(a2_58767) * W6_58751), (15.0 + (std::sin(a2_58767) * 12.0)), Value(u_58765), vx_58753, vy_58754);
}
// aloe 64380
Value w9495(const Call& c) { Globals& G = *now_; (void)c;     Value s2_59221 = c[0]; 
double T4_59223 = (0.24 + (0.3 * num(f9496(1.0, s2_59221)))); Value L2_59224 = Value(array()); Value W6_59225 = Value(array()); double n3_59226 = 11.0;
{ double i_59228 = 0.0;
for (; (i_59228 < n3_59226); (i_59228 = (i_59228 + 1.0))) {
{
double a2_59229 = ((-1.7) + ((3.4 * i_59228) / (n3_59226 - 1.0))); double r_59230 = (0.36 + (0.06 * num(f9496((3.0 + i_59228), s2_59221)))); double x_59231 = (std::sin(a2_59229) * r_59230); double y_59232 = (T4_59223 + ((std::cos(a2_59229) * r_59230) * 0.8));
(void)({ const Value t132933 = L2_59224; ({ const Value t132934[] = {listed({listed({Value((-0.03)), Value((T4_59223 - 0.02))}), listed({Value((x_59231 * 0.55)), Value(((T4_59223 + ((y_59232 - T4_59223) * 0.55)) + 0.05))}), listed({Value(x_59231), Value((y_59232 + 0.03))}), listed({Value((x_59231 * 0.6)), Value(((T4_59223 + ((y_59232 - T4_59223) * 0.5)) - 0.03))}), listed({Value(0.03), Value((T4_59223 - 0.02))})})}; invoke(t132933, NM(5), SITE(89205), t132934, uint32_t(1)); }); });
}
} }
(void)({ const Value t132935 = L2_59224; ({ const Value t132936[] = {listed({listed({Value((-0.07)), Value(0.0)}), listed({Value((-0.09)), Value((T4_59223 * 0.8))}), listed({Value((-0.05)), Value(T4_59223)}), listed({Value(0.05), Value(T4_59223)}), listed({Value(0.09), Value((T4_59223 * 0.8))}), listed({Value(0.07), Value(0.0)})})}; invoke(t132935, NM(5), SITE(89206), t132936, uint32_t(1)); }); });
{ double i_59233 = 0.0;
for (; (i_59233 < 3.0); (i_59233 = (i_59233 + 1.0))) {
{
double x_59234 = ((i_59233 - 1.0) * 0.13);
(void)({ const Value t132938 = W6_59225; ({ const Value t132939[] = {({ const Value t132940[] = {Value((x_59234 * 0.3)), Value((T4_59223 + 0.1)), Value(x_59234), Value((0.74 + (0.06 * num(f9496((30.0 + i_59233), s2_59221))))), Value(0.008)}; call(G.stick2_1794, undefined, t132940, uint32_t(5)); }), listed({listed({Value((x_59234 - 0.035)), Value((0.72 + (0.06 * num(f9496((30.0 + i_59233), s2_59221)))))}), listed({Value((x_59234 - 0.02)), Value((0.96 + (0.04 * num(f9496((40.0 + i_59233), s2_59221)))))}), listed({Value((x_59234 + 0.02)), Value((0.96 + (0.04 * num(f9496((40.0 + i_59233), s2_59221)))))}), listed({Value((x_59234 + 0.035)), Value((0.72 + (0.06 * num(f9496((30.0 + i_59233), s2_59221)))))})})}; invoke(t132938, NM(5), SITE(89207), t132939, uint32_t(2)); }); });
}
} }
return ({ const Value t132941[] = {L2_59224, W6_59225}; call(G.many2_1793, undefined, t132941, uint32_t(2)); });
}
// warthogs 64781
Value w9563(const Call& c) { (void)c;     Value K_59435 = c[0]; Value q2_59436 = c[1]; Value T4_59437 = c[2]; 
double t_59438 = Jmod(num(({ double t133218 = (num(get(K_59435, NM(94), SITE(89333))) * 0.06); add(Value(t133218), ({ const Value t133216 = T4_59437; ({ const Value t133217[] = {Value(1.0)}; invoke(t133216, NM(97), SITE(89334), t133217, uint32_t(1)); }); })); })), 1.0);
if ((t_59438 < 0.42)) {
(void)({ Value t133220 = ({ Obj* t133219 = object(2); copyInto(t133219, q2_59436); t133219->put(NM(81), get(q2_59436, NM(81), SITE(89335))); Value{t133219}; }); Value t133221 = made(SHAPE(1571), {Value(function(w9564, "r", 1, {T4_59437}, 2))}); f2461(K_59435, t133220, t133221, TX(854), Value(4.0), 1.3, 2.6, 60.0, made(SHAPE(1572), {Value(1.0), Value(function(w9565, "each", 1, {}, 2))})); });
} else {
(void)f2459(K_59435, q2_59436, T4_59437, TX(854), Value(3.0), 5.0, made(SHAPE(1573), {Value(0.8), Value(0.4)}));
}
return undefined;
}
// function 65432
Value w9663(const Call& c) { (void)c;   const double w_59931 = num(c.fn->held_()[0]); const double h4_59930 = num(c.fn->held_()[1]);  Value a2_59946 = c[0]; 
return listed({listed({Value((num(a2_59946) * w_59931)), Value(0.3)}), listed({Value(((num(a2_59946) * w_59931) * 1.05)), Value((h4_59930 * 0.25))}), listed({Value(((num(a2_59946) * w_59931) * 0.9)), Value((h4_59930 * 0.54))})});
}
// function 65988
Value w9721(const Call& c) { (void)c;   const Value K_60270 = c.fn->held_()[0]; const Value i_60271 = c.fn->held_()[1];   
{ double j_60290 = 0.0;
for (; (j_60290 < 3.0); (j_60290 = (j_60290 + 1.0))) {
(void)({ const Value t135776 = K_60270; ({ const Value t135777[] = {({ Value t135778 = add(get(i_60271, NM(81), SITE(91045)), Value(6.0)); add(t135778, Value((j_60290 * 1.6))); }), Value((num(get(i_60271, NM(74), SITE(91046))) - 1.0)), ({ Obj* t135779 = object(4); copyInto(t135779, ({ const Value t135780 = K_60270; ({ const Value t135781[] = {Value(Jmod(num(({ Value t135782 = get(i_60271, NM(72), SITE(91047)); add(t135782, Value(j_60290)); })), 41.0))}; invoke(t135780, NM(323), SITE(91048), t135781, uint32_t(1)); }); })); t135779->put(NM(10), (truthy(j_60290) ? ({ 0.0; undefined; }) : TX(607))); t135779->put(NM(115), Value(2.0)); t135779->put(NM(116), TX(7245)); Value{t135779}; })}; invoke(t135776, NM(96), SITE(91049), t135777, uint32_t(3)); }); });
} }
return undefined;
}
// tomatoes 66748
Value w9781(const Call& c) { Globals& G = *now_; (void)c;     Value S37_60530 = c[0]; 
const Value t136445 = S37_60530; needObject(t136445); Value P14_60531 = get(t136445, NM(601), SITE(91471)); Value mat5_60532 = get(t136445, NM(197), SITE(91472));
if (less(({ const Value t136446 = S37_60530; ({ const Value t136447[] = {Value(1.0)}; invoke(t136446, NM(97), SITE(91473), t136447, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t136448[] = {S37_60530, Value(0.0), Value(3.8), Value(2.05), ({ const Value t136449 = S37_60530; ({ const Value t136450[] = {G.CLOTHS_1879, Value(2.0)}; invoke(t136449, NM(887), SITE(91474), t136450, uint32_t(2)); }); })}; call(G.tarp_5546, undefined, t136448, uint32_t(5)); });
} else {
(void)({ const Value t136451[] = {S37_60530, Value(0.1), ({ const Value t136452 = S37_60530; ({ const Value t136453[] = {G.CLOTHS_1879, Value(2.0)}; invoke(t136452, NM(887), SITE(91475), t136453, uint32_t(2)); }); }), made(SHAPE(1615), {G.WHITE11_1876})}; call(G.sunshade_5547, undefined, t136451, uint32_t(4)); });
}
(void)({ const Value t136454[] = {S37_60530, Value(0.0), Value(3.4), Value(0.66)}; call(G.board5_1884, undefined, t136454, uint32_t(4)); });
(void)({ const Value t136455 = S37_60530; ({ const Value t136456[] = {Value(function(w9782, "", 0, {S37_60530}, 2))}; invoke(t136455, NM(1003), SITE(91476), t136456, uint32_t(1)); }); });
(void)({ const Value t136457[] = {S37_60530, Value(0.3)}; call(G.seller_1893, undefined, t136457, uint32_t(2)); });
(void)({ const Value t136458[] = {S37_60530, listed({Value((-2.2)), Value(1.9)})}; call(G.buyers_1894, undefined, t136458, uint32_t(2)); });
(void)({ const Value t136459 = S37_60530; ({ const Value t136460[] = {Value(0.0), Value(1.9)}; invoke(t136459, NM(1509), SITE(91477), t136460, uint32_t(2)); }); });
return undefined;
}
// palm3 67413
Value w9874(const Call& c) { Globals& G = *now_; (void)c;     Value s2_60882 = c[0]; 
double bend3_60883 = ((num(({ const Value t137361[] = {s2_60882, Value(1.0)}; call(G.hash_29, undefined, t137361, uint32_t(2)); })) - 0.5) * 0.5); Value m3_60884 = Value(array()); double n3_60886 = 7.0; Value bark2_60887 = Value(array());
{ double i_60891 = 0.0;
for (; (i_60891 <= n3_60886); (i_60891 = (i_60891 + 1.0))) {
(void)({ const Value t137363 = bark2_60887; ({ const Value t137364[] = {listed({Value(({ double t137365 = f9875((i_60891 / n3_60886), bend3_60883); (t137365 - (truthy(i_60891) ? 0.011 : 0.02)); })), Value(((i_60891 / n3_60886) * 0.8))})}; invoke(t137363, NM(5), SITE(92011), t137364, uint32_t(1)); }); });
} }
{ double i_60892 = n3_60886;
for (; (i_60892 >= 0.0); (i_60892 = (i_60892 - 1.0))) {
(void)({ const Value t137367 = bark2_60887; ({ const Value t137368[] = {listed({Value(({ double t137369 = f9875((i_60892 / n3_60886), bend3_60883); (t137369 + (truthy(i_60892) ? 0.011 : 0.02)); })), Value(((i_60892 / n3_60886) * 0.8))})}; invoke(t137367, NM(5), SITE(92012), t137368, uint32_t(1)); }); });
} }
(void)({ const Value t137370 = m3_60884; ({ const Value t137371[] = {bark2_60887}; invoke(t137370, NM(5), SITE(92013), t137371, uint32_t(1)); }); });
double k_60888 = (9.0 + double(i32((num(({ const Value t137372[] = {s2_60882, Value(2.0)}; call(G.hash_29, undefined, t137372, uint32_t(2)); })) * 3.0)) | i32(0.0)));
{ double i_60893 = 0.0;
for (; (i_60893 < k_60888); (i_60893 = (i_60893 + 1.0))) {
{
double u_60894 = (i_60893 / (k_60888 - 1.0)); Value a2_60895 = ({ Value t137376 = ({ const Value t137374[] = {Value((-0.35)), Value((M_PI + 0.35)), Value(u_60894)}; call(G.mix_26, undefined, t137374, uint32_t(3)); }); add(t137376, Value((0.14 * (num(({ const Value t137375[] = {s2_60882, Value(i_60893), Value(3.0)}; call(G.hash_29, undefined, t137375, uint32_t(3)); })) - 0.5)))); });
(void)({ const Value t137377 = m3_60884; ({ const Value t137378[] = {({ const Value t137379[] = {Value(f9875(1.0, bend3_60883)), Value(0.8), a2_60895, Value((0.27 + (0.06 * num(({ const Value t137380[] = {s2_60882, Value(i_60893), Value(4.0)}; call(G.hash_29, undefined, t137380, uint32_t(3)); }))))), Value((0.1 + (0.1 * std::fabs(std::cos(num(a2_60895)))))), Value(0.035)}; call(G.frond_1931, undefined, t137379, uint32_t(6)); })}; invoke(t137377, NM(5), SITE(92014), t137378, uint32_t(1)); }); });
}
} }
{ double e_60896 = 0.0;
for (; (e_60896 < 3.0); (e_60896 = (e_60896 + 1.0))) {
(void)({ const Value t137382 = m3_60884; ({ const Value t137383[] = {({ const Value t137384[] = {add(s2_60882, Value(e_60896)), Value(({ double t137385 = f9875(1.0, bend3_60883); (t137385 + ((e_60896 - 1.0) * 0.025)); })), Value(0.775), Value(0.018), Value(0.02), Value(6.0)}; call(G.blob2_1930, undefined, t137384, uint32_t(6)); })}; invoke(t137382, NM(5), SITE(92015), t137383, uint32_t(1)); }); });
} }
Value g_60889 = ({ const Value t137386[] = {m3_60884}; call(G.many3_1926, undefined, t137386, uint32_t(1)); });
(void)({ const Value t137387 = bark2_60887; set(g_60889, NM(185), t137387, SITE(92016)); t137387; });
(void)({ const double t137388 = 14.0; set(g_60889, NM(1392), Value(t137388), SITE(92017)); t137388; });
(void)({ const Value t137389 = listed({listed({Value(((bend3_60883 * 0.1) - 0.02)), Value(0.0)}), listed({Value((f9875(1.0, bend3_60883) - 0.02)), Value(0.72)}), listed({Value((f9875(1.0, bend3_60883) - 0.24)), Value(0.68)}), listed({Value((f9875(1.0, bend3_60883) - 0.2)), Value(0.86)}), listed({Value(f9875(1.0, bend3_60883)), Value(1.0)}), listed({Value((f9875(1.0, bend3_60883) + 0.2)), Value(0.88)}), listed({Value((f9875(1.0, bend3_60883) + 0.25)), Value(0.7)}), listed({Value((f9875(1.0, bend3_60883) + 0.02)), Value(0.74)}), listed({Value(0.02), Value(0.0)})}); set(g_60889, NM(305), t137389, SITE(92018)); t137389; });
return g_60889;
}
// factory 68881
Value w9951(const Call& c) { Globals& G = *now_; (void)c;     Value K_61511 = c[0]; Value i_61512 = c[1]; Value T4_61513 = c[2]; 
const Value t139199 = T4_61513; needObject(t139199); Value r_61514 = get(t139199, NM(97), SITE(93141)); Value P14_61515 = ({ const Value t139200[] = {K_61511, get(T4_61513, NM(76), SITE(93142)), add(get(T4_61513, NM(33), SITE(93143)), Value(1.0)), get(T4_61513, NM(191), SITE(93144)), get(T4_61513, NM(195), SITE(93145))}; call(G.pen4_1916, undefined, t139200, uint32_t(5)); }); Value q2_61516 = ({ const Value t139201 = T4_61513; ({ const Value t139202[] = {listed({Value(196.0), Value(200.0), Value(200.0)})}; invoke(t139201, NM(197), SITE(93146), t139202, uint32_t(1)); }); }); const Value t139203 = K_61511; needObject(t139203); Value c2_61517 = get(t139203, NM(99), SITE(93147)); Value L2_61518 = get(t139203, NM(190), SITE(93148));
(void)({ const double t139204 = 0.9; set(c2_61517, NM(135), Value(t139204), SITE(93149)); t139204; });
(void)({ const Value t139205 = P14_61515; ({ const Value t139206[] = {Value((-48.0)), Value(0.0), Value(96.0), Value(8.0), q2_61516}; invoke(t139205, NM(204), SITE(93150), t139206, uint32_t(5)); }); });
Value l_61519 = Value(array());
{ double e_61520 = 0.0;
for (; (e_61520 < 12.0); (e_61520 = (e_61520 + 1.0))) {
(void)({ const Value t139208 = l_61519; ({ const Value t139209[] = {listed({Value(((-48.0) + (e_61520 * 8.0))), Value(8.0)}), listed({Value(((-46.0) + (e_61520 * 8.0))), Value(10.4)}), listed({Value(((-40.0) + (e_61520 * 8.0))), Value(8.0)})}; invoke(t139208, NM(5), SITE(93151), t139209, uint32_t(3)); }); });
} }
(void)({ const Value t139210 = P14_61515; ({ const Value t139211[] = {({ Arr* t139212 = array(2); spread(t139212, l_61519); t139212->push(listed({Value(48.0), Value(8.0)})); Value{t139212}; }), ({ const Value t139213 = T4_61513; ({ const Value t139214[] = {listed({Value(84.0), Value(124.0), Value(160.0)})}; invoke(t139213, NM(197), SITE(93152), t139214, uint32_t(1)); }); })}; invoke(t139210, NM(203), SITE(93153), t139211, uint32_t(2)); }); });
{ double e_61521 = 0.0;
for (; (e_61521 < 14.0); (e_61521 = (e_61521 + 1.0))) {
(void)({ const Value t139216 = P14_61515; ({ const Value t139217[] = {Value(((-45.0) + (e_61521 * 6.6))), Value(3.6), Value(3.4), Value(1.5), ({ const Value t139218[] = {K_61511, ({ const Value t139219[] = {Value(e_61521)}; call(r_61514, undefined, t139219, uint32_t(1)); })}; call(G.pane3_1915, undefined, t139218, uint32_t(2)); }), Value(false)}; invoke(t139216, NM(204), SITE(93154), t139217, uint32_t(6)); }); });
} }
(void)({ const Value t139220 = P14_61515; ({ const Value t139221[] = {Value((-10.0)), Value(0.0), Value(7.0), Value(5.0), ({ const Value t139222 = T4_61513; ({ const Value t139223[] = {listed({Value(90.0), Value(100.0), Value(108.0)})}; invoke(t139222, NM(197), SITE(93155), t139223, uint32_t(1)); }); })}; invoke(t139220, NM(204), SITE(93156), t139221, uint32_t(5)); }); });
(void)({ const Value t139224 = P14_61515; ({ const Value t139225[] = {Value((-8.0)), Value(8.4), Value(30.0), Value(4.0), ({ const Value t139226 = T4_61513; ({ const Value t139227[] = {listed({Value(176.0), Value(60.0), Value(50.0)})}; invoke(t139226, NM(197), SITE(93157), t139227, uint32_t(1)); }); })}; invoke(t139224, NM(204), SITE(93158), t139225, uint32_t(5)); }); });
(void)({ const Value t139228 = P14_61515; ({ const Value t139229[] = {TX(7282), Value(7.0), Value(9.3), Value(2.6), ({ const Value t139230 = K_61511; ({ const Value t139231[] = {G.WHITE12_1906, Value((0.5 + (0.5 * num(get(L2_61518, NM(179), SITE(93159))))))}; invoke(t139230, NM(188), SITE(93160), t139231, uint32_t(2)); }); })}; invoke(t139228, NM(60), SITE(93161), t139229, uint32_t(5)); }); });
if (less(get(L2_61518, NM(179), SITE(93162)), Value(0.01), 1)) {
(void)({ const Value t139232[] = {K_61511, P14_61515, ({ const Value t139233 = listed({Value((-40.0)), Value((-20.0)), Value(0.0), Value(20.0), Value(40.0)}); ({ const Value t139234[] = {Value(function(w9952, "", 1, {}, 2))}; invoke(t139233, NM(41), SITE(93163), t139234, uint32_t(1)); }); }), listed({Value(226.0), Value(236.0), Value(255.0)}), Value(1.0), Value(4.0)}; call(G.lampRow_1966, undefined, t139232, uint32_t(6)); });
}
return undefined;
}
// dawnballoons 70978
Value w10077(const Call& c) { Globals& G = *now_; (void)c;     Value K_62479 = c[0]; Value i_62480 = c[1]; Value T4_62481 = c[2]; 
double t_62482 = Jmod((Jmod(num(get(get(K_62479, NM(92), SITE(94948)), NM(93), SITE(94949))), 24.0) + 24.0), 24.0); double up6_62483 = ({ double t142011 = ({ Value t142008 = ({ const Value t142006[] = {Value(t_62482), Value(5.2), Value(6.0)}; call(G.ease_28, undefined, t142006, uint32_t(3)); }); (num(t142008) * (1.0 - num(({ const Value t142007[] = {Value(t_62482), Value(8.2), Value(9.0)}; call(G.ease_28, undefined, t142007, uint32_t(3)); })))); }); (t142011 * (1.0 - num(({ const Value t142009[] = {({ Value t142010 = get(get(K_62479, NM(91), SITE(94950)), NM(69), SITE(94951)); add(t142010, Value((num(get(get(K_62479, NM(91), SITE(94952)), NM(285), SITE(94953))) * 0.06))); }), Value(0.3), Value(0.6)}; call(G.ease_28, undefined, t142009, uint32_t(3)); })))); }); const Value t142012 = K_62479; needObject(t142012); Value c2_62484 = get(t142012, NM(99), SITE(94954)); Value L2_62485 = get(t142012, NM(190), SITE(94955)); Value css11_62486 = get(t142012, NM(188), SITE(94956)); Value mixc12_62487 = get(t142012, NM(189), SITE(94957));
if ((up6_62483 < 0.02)) {
return undefined;
}
{ Box* j_62488 = box(Value(0.0));
for (bool t142013 = false;; t142013 = true) { if (t142013) { j_62488 = box(j_62488->v); (j_62488->v = Value((num(j_62488->v) + 1.0)));
 } if (!less(j_62488->v, Value(9.0), 0)) break;
{
double z_62490 = (700.0 + (1500.0 * num(f10078(1.0, i_62480, j_62488)))); double m3_62491 = ({ Value t142014 = get(K_62479, NM(154), SITE(94958)); (num(t142014) / num(add(Value(z_62490), get(K_62479, NM(249), SITE(94959))))); }); double h4_62492 = ({ double t142018 = ({ double t142016 = (40.0 + (260.0 * num(f10078(2.0, i_62480, j_62488)))); (t142016 * num(({ const Value t142015[] = {Value(t_62482), Value(5.2), Value(6.8)}; call(G.ease_28, undefined, t142015, uint32_t(3)); }))); }); (t142018 + (8.0 * std::sin(num(({ double t142017 = (num(get(K_62479, NM(94), SITE(94960))) * 0.05); add(Value(t142017), j_62488->v); }))))); }); Value X_62493 = add(({ Value t142019 = get(i_62480, NM(81), SITE(94961)); add(t142019, Value(((num(f10078(3.0, i_62480, j_62488)) - 0.5) * 1100.0))); }), Value(((t_62482 - 6.0) * 160.0))); Value x_62494 = ({ const Value t142020 = K_62479; ({ const Value t142021[] = {X_62493, Value(z_62490)}; invoke(t142020, NM(260), SITE(94962), t142021, uint32_t(2)); }); }); Value y_62495 = ({ const Value t142022 = K_62479; ({ const Value t142023[] = {add(({ const Value t142024 = get(K_62479, NM(90), SITE(94963)); ({ const Value t142025[] = {get(i_62480, NM(81), SITE(94964))}; invoke(t142024, NM(338), SITE(94965), t142025, uint32_t(1)); }); }), Value(h4_62492)), Value(z_62490)}; invoke(t142022, NM(261), SITE(94966), t142023, uint32_t(2)); }); }); double R3_62496 = (11.0 * m3_62491); Value q2_62497 = ({ Value t142026 = listed({listed({Value(186.0), Value(70.0), Value(52.0)}), listed({Value(214.0), Value(164.0), Value(70.0)}), listed({Value(150.0), Value(60.0), Value(70.0)}), listed({Value(196.0), Value(110.0), Value(64.0)})}); element(t142026, double(i32((num(f10078(4.0, i_62480, j_62488)) * 4.0)) | i32(0.0))); }); double burn_62498 = Jpow(Jmax(0.0, std::sin(({ double t142027 = (num(get(K_62479, NM(94), SITE(94967))) * 0.7); (t142027 + (num(j_62488->v) * 2.0)); }))), 8.0);
if ((less(x_62494, Value((num(get(get(K_62479, NM(204), SITE(94968)), NM(0), SITE(94969))) - (R3_62496 * 2.0))), 0) || less(x_62494, add(get(K_62479, NM(264), SITE(94970)), Value((R3_62496 * 2.0))), 1))) {
continue;
}
(void)({ const Value t142028 = c2_62484; invoke(t142028, NM(54), SITE(94971), nullptr, uint32_t(0)); });
(void)({ const Value t142029 = c2_62484; const Value t142031 = get(t142029, NM(151), SITE(94972)); const double t142032 = (num(t142031) * up6_62483); set(t142029, NM(151), Value(t142032), SITE(94973)); t142032; });
Value col_62499 = ({ const Value t142033[] = {({ const Value t142034[] = {({ const Value t142035 = L2_62485; ({ const Value t142036[] = {q2_62497}; invoke(t142035, NM(229), SITE(94974), t142036, uint32_t(1)); }); }), get(L2_62485, NM(238), SITE(94975)), Value((0.2 + (z_62490 / 8000.0)))}; call(mixc12_62487, undefined, t142034, uint32_t(3)); }), listed({Value(255.0), Value(190.0), Value(110.0)}), Value(((0.55 * burn_62498) * num(get(L2_62485, NM(179), SITE(94976)))))}; call(mixc12_62487, undefined, t142033, uint32_t(3)); });
(void)({ const Value t142037 = c2_62484; invoke(t142037, NM(132), SITE(94977), nullptr, uint32_t(0)); });
(void)({ const Value t142038 = c2_62484; ({ const Value t142039[] = {Value((num(x_62494) - (R3_62496 * 0.22))), y_62495}; invoke(t142038, NM(139), SITE(94978), t142039, uint32_t(2)); }); });
(void)({ const Value t142040 = c2_62484; ({ const Value t142041[] = {Value((num(x_62494) - (R3_62496 * 0.5))), Value((num(y_62495) - (R3_62496 * 0.6))), Value((num(x_62494) - R3_62496)), Value((num(y_62495) - (R3_62496 * 1.0))), Value((num(x_62494) - R3_62496)), Value((num(y_62495) - (R3_62496 * 1.5)))}; invoke(t142040, NM(334), SITE(94979), t142041, uint32_t(6)); }); });
(void)({ const Value t142042 = c2_62484; ({ const Value t142043[] = {x_62494, Value((num(y_62495) - (R3_62496 * 1.5))), Value(R3_62496), Value(M_PI), Value(0.0)}; invoke(t142042, NM(146), SITE(94980), t142043, uint32_t(5)); }); });
(void)({ const Value t142044 = c2_62484; ({ const Value t142045[] = {add(x_62494, Value(R3_62496)), Value((num(y_62495) - R3_62496)), add(x_62494, Value((R3_62496 * 0.5))), Value((num(y_62495) - (R3_62496 * 0.6))), add(x_62494, Value((R3_62496 * 0.22))), y_62495}; invoke(t142044, NM(334), SITE(94981), t142045, uint32_t(6)); }); });
(void)({ const Value t142046 = c2_62484; invoke(t142046, NM(137), SITE(94982), nullptr, uint32_t(0)); });
(void)({ const Value t142048 = ({ const Value t142047[] = {col_62499}; call(css11_62486, undefined, t142047, uint32_t(1)); }); set(c2_62484, NM(49), t142048, SITE(94983)); t142048; });
(void)({ const Value t142049 = c2_62484; invoke(t142049, NM(134), SITE(94984), nullptr, uint32_t(0)); });
(void)({ const Value t142051 = ({ const Value t142050[] = {get(K_62479, NM(195), SITE(94985)), Value(0.4)}; call(css11_62486, undefined, t142050, uint32_t(2)); }); set(c2_62484, NM(131), t142051, SITE(94986)); t142051; });
(void)({ const double t142052 = 0.7; set(c2_62484, NM(135), Value(t142052), SITE(94987)); t142052; });
(void)({ const Value t142053 = c2_62484; invoke(t142053, NM(136), SITE(94988), nullptr, uint32_t(0)); });
if ((R3_62496 > 5.0)) {
{
(void)({ const Value t142054 = c2_62484; invoke(t142054, NM(132), SITE(94989), nullptr, uint32_t(0)); });
for (Walk t142055(listed({Value((-0.45)), Value(0.45)})); t142055.next();) { Value e_62501 = t142055.now();
{
(void)({ const Value t142056 = c2_62484; ({ const Value t142057[] = {add(x_62494, Value(((num(e_62501) * R3_62496) * 0.3))), y_62495}; invoke(t142056, NM(139), SITE(94990), t142057, uint32_t(2)); }); });
(void)({ const Value t142058 = c2_62484; ({ const Value t142059[] = {add(x_62494, Value(((num(e_62501) * R3_62496) * 1.5))), Value((num(y_62495) - (R3_62496 * 1.3))), x_62494, Value((num(y_62495) - (R3_62496 * 2.5)))}; invoke(t142058, NM(322), SITE(94991), t142059, uint32_t(4)); }); });
}
}
(void)({ const Value t142060 = c2_62484; invoke(t142060, NM(136), SITE(94992), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t142065 = ({ const Value t142061[] = {({ const Value t142062[] = {({ const Value t142063 = L2_62485; ({ const Value t142064[] = {listed({Value(110.0), Value(80.0), Value(56.0)})}; invoke(t142063, NM(229), SITE(94993), t142064, uint32_t(1)); }); }), get(L2_62485, NM(238), SITE(94994)), Value(0.2)}; call(mixc12_62487, undefined, t142062, uint32_t(3)); })}; call(css11_62486, undefined, t142061, uint32_t(1)); }); set(c2_62484, NM(49), t142065, SITE(94995)); t142065; });
(void)({ const Value t142066 = c2_62484; ({ const Value t142067[] = {Value((num(x_62494) - (R3_62496 * 0.16))), add(y_62495, Value((R3_62496 * 0.32))), Value((R3_62496 * 0.32)), Value((R3_62496 * 0.24))}; invoke(t142066, NM(235), SITE(94996), t142067, uint32_t(4)); }); });
if (((burn_62498 > 0.1) && less(get(L2_62485, NM(179), SITE(94997)), Value(0.1), 1))) {
(void)({ const Value t142068[] = {K_62479, x_62494, Value((num(y_62495) - (R3_62496 * 0.1))), Value((R3_62496 * 1.4)), listed({Value(255.0), Value(180.0), Value(90.0)}), Value((0.7 * burn_62498))}; call(G.glow2_1917, undefined, t142068, uint32_t(6)); });
}
(void)({ const Value t142069 = c2_62484; invoke(t142069, NM(61), SITE(94998), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// teakhall 71013
Value w10079(const Call& c) { Globals& G = *now_; (void)c;     Value K_62502 = c[0]; Value i_62503 = c[1]; Value T4_62504 = c[2]; 
Value P14_62505 = ({ const Value t142071[] = {K_62502, T4_62504}; call(G.P0_1986, undefined, t142071, uint32_t(2)); }); const Value t142072 = T4_62504; needObject(t142072); Value r_62506 = get(t142072, NM(97), SITE(95000)); Value wood4_62507 = ({ const Value t142073 = T4_62504; ({ const Value t142074[] = {listed({Value(112.0), Value(78.0), Value(56.0)})}; invoke(t142073, NM(197), SITE(95001), t142074, uint32_t(1)); }); }); Value dark4_62508 = ({ const Value t142075 = T4_62504; ({ const Value t142076[] = {listed({Value(78.0), Value(58.0), Value(48.0)})}; invoke(t142075, NM(197), SITE(95002), t142076, uint32_t(1)); }); }); Value roof4_62509 = ({ const Value t142077 = T4_62504; ({ const Value t142078[] = {({ Value t142080 = listed({listed({Value(118.0), Value(92.0), Value(76.0)}), listed({Value(146.0), Value(88.0), Value(66.0)})}); element(t142080, double(i32((num(({ const Value t142079[] = {Value(1.0)}; call(r_62506, undefined, t142079, uint32_t(1)); })) * 2.0)) | i32(0.0))); })}; invoke(t142077, NM(197), SITE(95003), t142078, uint32_t(1)); }); }); Value gold_62510 = ({ const Value t142081 = T4_62504; ({ const Value t142082[] = {listed({Value(206.0), Value(162.0), Value(82.0)})}; invoke(t142081, NM(197), SITE(95004), t142082, uint32_t(1)); }); });
(void)({ const Value t142083 = P14_62505; ({ const Value t142084[] = {({ const Value t142085 = global(NM(126), SITE(95005)); ({ const Value t142086[] = {made(SHAPE(9), {Value(14.0)}), Value(function(w10080, "", 2, {}, 2))}; invoke(t142085, NM(127), SITE(95006), t142086, uint32_t(2)); }); }), dark4_62508, Value(Jmax(1.2, (0.4 * num(get(T4_62504, NM(191), SITE(95007))))))}; invoke(t142083, NM(205), SITE(95008), t142084, uint32_t(3)); }); });
(void)({ const Value t142087 = P14_62505; ({ const Value t142088[] = {Value((-20.4)), Value(2.5), Value(40.8), Value(0.5), wood4_62507}; invoke(t142087, NM(204), SITE(95009), t142088, uint32_t(5)); }); });
(void)({ const Value t142089 = P14_62505; ({ const Value t142090[] = {({ Arr* t142091 = array(2); t142091->push(listed({listed({Value((-20.0)), Value(4.0)}), listed({Value(20.0), Value(4.0)})})); spread(t142091, ({ const Value t142092 = global(NM(126), SITE(95010)); ({ const Value t142093[] = {made(SHAPE(9), {Value(27.0)}), Value(function(w10081, "", 2, {}, 2))}; invoke(t142092, NM(127), SITE(95011), t142093, uint32_t(2)); }); })); Value{t142091}; }), wood4_62507, Value(1.0)}; invoke(t142089, NM(205), SITE(95012), t142090, uint32_t(3)); }); });
(void)({ const Value t142094 = P14_62505; ({ const Value t142095[] = {Value((-16.0)), Value(3.0), Value(32.0), Value(4.0), wood4_62507}; invoke(t142094, NM(204), SITE(95013), t142095, uint32_t(5)); }); });
{ double e_62518 = 0.0;
for (; (e_62518 < 7.0); (e_62518 = (e_62518 + 1.0))) {
{
(void)({ const Value t142097 = P14_62505; ({ const Value t142098[] = {Value(((-14.4) + (e_62518 * 4.4))), Value(3.0), Value(1.7), Value(2.9), ((e_62518 == 3.0) ? ({ const Value t142099[] = {K_62502, Value(0.1), G.KEROSENE_1953}; call(G.pane3_1915, undefined, t142099, uint32_t(3)); }) : dark4_62508)}; invoke(t142097, NM(204), SITE(95014), t142098, uint32_t(5)); }); });
(void)({ const Value t142100 = P14_62505; ({ const Value t142101[] = {listed({listed({Value(((-14.8) + (e_62518 * 4.4))), Value(5.9)}), listed({Value(((-13.5) + (e_62518 * 4.4))), Value(7.4)}), listed({Value(((-12.3) + (e_62518 * 4.4))), Value(5.9)})}), gold_62510, Value(false)}; invoke(t142100, NM(203), SITE(95015), t142101, uint32_t(3)); }); });
}
} }

(void)f10082(0.0, 19.0, 6.8, 2.6, P14_62505, roof4_62509, gold_62510, T4_62504);
(void)({ const Value t142102 = P14_62505; ({ const Value t142103[] = {Value((-9.6)), Value(9.4), Value(19.2), Value(1.4), wood4_62507}; invoke(t142102, NM(204), SITE(95016), t142103, uint32_t(5)); }); });
(void)f10082(0.0, 12.0, 10.6, 2.2, P14_62505, roof4_62509, gold_62510, T4_62504);
double y_62512 = 12.8; double w_62513 = 5.0;
{ double e_62526 = 0.0;
for (; (e_62526 < 4.0); (e_62526 = (e_62526 + 1.0))) {
{
(void)({ const Value t142105 = P14_62505; ({ const Value t142106[] = {Value(((-w_62513) * 0.7)), Value(y_62512), Value((w_62513 * 1.4)), Value(1.0), wood4_62507}; invoke(t142105, NM(204), SITE(95017), t142106, uint32_t(5)); }); });
(void)({ double t142107 = w_62513; f10082(0.0, t142107, (y_62512 + 0.9), 1.6, P14_62505, roof4_62509, gold_62510, T4_62504); });
(void)(y_62512 = (y_62512 + 2.4));
(void)(w_62513 = (w_62513 * 0.74));
}
} }
(void)({ const Value t142108 = P14_62505; ({ const Value t142109[] = {listed({listed({listed({Value(0.0), Value(y_62512)}), listed({Value(0.0), Value((y_62512 + 3.0))})})}), gold_62510, Value(Jmax(1.2, (0.24 * num(get(T4_62504, NM(191), SITE(95018))))))}; invoke(t142108, NM(205), SITE(95019), t142109, uint32_t(3)); }); });
(void)({ const Value t142110 = P14_62505; ({ const Value t142111[] = {listed({listed({Value((-24.2)), Value(0.0)}), listed({Value((-20.4)), Value(2.9)}), listed({Value((-19.6)), Value(2.9)}), listed({Value((-19.6)), Value(0.0)})}), ({ const Value t142112 = T4_62504; ({ const Value t142113[] = {listed({Value(198.0), Value(188.0), Value(168.0)})}; invoke(t142112, NM(197), SITE(95020), t142113, uint32_t(1)); }); })}; invoke(t142110, NM(203), SITE(95021), t142111, uint32_t(2)); }); });
(void)({ const Value t142114 = P14_62505; ({ const Value t142115[] = {({ const Value t142116 = listed({Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)}); ({ const Value t142117[] = {Value(function(w10084, "", 1, {}, 2))}; invoke(t142116, NM(41), SITE(95022), t142117, uint32_t(1)); }); }), ({ const Value t142118[] = {K_62502, Value(0.2)}; call(G.shade5_1987, undefined, t142118, uint32_t(2)); }), Value(0.8)}; invoke(t142114, NM(205), SITE(95023), t142115, uint32_t(3)); }); });
(void)({ const Value t142119 = P14_62505; ({ const Value t142120[] = {listed({listed({listed({Value((-24.4)), Value(0.0)}), listed({Value((-24.4)), Value(0.9)}), listed({Value((-20.4)), Value(3.9)})})}), wood4_62507, Value(1.2)}; invoke(t142119, NM(205), SITE(95024), t142120, uint32_t(3)); }); });
if (less(get(T4_62504, NM(191), SITE(95025)), Value(3.0), 1)) {
{ double e_62528 = 0.0;
for (; (e_62528 < 2.0); (e_62528 = (e_62528 + 1.0))) {
(void)({ const Value t142122 = K_62502; ({ const Value t142123[] = {Value(({ double t142124 = (num(get(i_62503, NM(81), SITE(95026))) - 24.0); (t142124 - (e_62528 * 1.4)); })), Value((num(get(i_62503, NM(74), SITE(95027))) - 1.0)), made(SHAPE(1640), {TX(7329), TX(7329), TX(7294), Value((truthy(e_62528) ? 1.0 : (-1.0))), Value((truthy(e_62528) ? 0.7 : 1.0))})}; invoke(t142122, NM(96), SITE(95028), t142123, uint32_t(3)); }); });
} }
}
if (less(get(get(K_62502, NM(190), SITE(95029)), NM(179), SITE(95030)), Value(0.01), 1)) {
(void)({ const Value t142125[] = {K_62502, P14_62505, listed({listed({Value((-8.0)), Value(6.0)}), listed({Value(8.0), Value(6.0)})}), G.KEROSENE_1953, Value(1.0), Value(3.0)}; call(G.lampRow_1966, undefined, t142125, uint32_t(6)); });
}
return undefined;
}
// bunch 71474
Value f10118(double a2_62842, double b_62843, double e_62844, Value q2_62837, Value P14_62839, Value f3_62840, Value T4_62838) { Globals& G = *now_; 
Value l_62845 = Value(array());
{ double k_62846 = 0.0;
for (; (k_62846 < 11.0); (k_62846 = (k_62846 + 1.0))) {
{
double g_62847 = ({ double t143085 = (k_62846 / 11.0); (t143085 * G.TAU37_1981); }); double R3_62848 = ({ double t143087 = (truthy(double(i32(k_62846) & i32(1.0))) ? 0.25 : 0.2); (t143087 * (1.0 + (0.2 * num(({ const Value t143086[] = {get(q2_62837, NM(78), SITE(95629)), Value(e_62844), Value(k_62846)}; call(G.hash_29, undefined, t143086, uint32_t(3)); }))))); });
(void)({ const Value t143088 = l_62845; ({ const Value t143089[] = {listed({Value((a2_62842 + ((std::cos(g_62847) * R3_62848) * 1.1))), Value((b_62843 + (std::sin(g_62847) * R3_62848)))})}; invoke(t143088, NM(5), SITE(95630), t143089, uint32_t(1)); }); });
}
} }
(void)({ const Value t143090 = P14_62839; ({ const Value t143091[] = {l_62845, ({ const Value t143092[] = {element(listed({listed({Value(168.0), Value(72.0), Value(44.0)}), listed({Value(112.0), Value(42.0), Value(38.0)}), listed({Value(198.0), Value(108.0), Value(52.0)})}), Jmod(e_62844, 3.0))}; call(f3_62840, undefined, t143092, uint32_t(1)); }), Value(less(get(T4_62838, NM(191), SITE(95631)), Value(6.0), 1))}; invoke(t143090, NM(203), SITE(95632), t143091, uint32_t(3)); }); });
return undefined;
}
// ringlight 72160
Value w10159(const Call& c) { Globals& G = *now_; (void)c;     Value K_63103 = c[0]; Value i_63104 = c[1]; Value T4_63105 = c[2]; 
Value P14_63106 = ({ const Value t143632[] = {K_63103, T4_63105}; call(G.P02_2024, undefined, t143632, uint32_t(2)); }); Value red_63107 = ({ const Value t143633 = T4_63105; ({ const Value t143634[] = {listed({Value(190.0), Value(58.0), Value(48.0)})}; invoke(t143633, NM(197), SITE(95929), t143634, uint32_t(1)); }); }); Value w_63108 = ({ const Value t143635 = T4_63105; ({ const Value t143636[] = {listed({Value(236.0), Value(234.0), Value(226.0)})}; invoke(t143635, NM(197), SITE(95930), t143636, uint32_t(1)); }); }); const Value t143637 = K_63103; needObject(t143637); Value L2_63109 = get(t143637, NM(190), SITE(95931)); Value c2_63110 = get(t143637, NM(99), SITE(95932));
{ double e_63113 = 0.0;
for (; (e_63113 < 5.0); (e_63113 = (e_63113 + 1.0))) {
{
double a2_63114 = (e_63113 * 4.0); double b_63115 = (a2_63114 + 4.0);
(void)({ const Value t143639 = P14_63106; ({ const Value t143640[] = {listed({listed({Value((-f10160(a2_63114))), Value(a2_63114)}), listed({Value((-f10160(b_63115))), Value(b_63115)}), listed({Value(f10160(b_63115)), Value(b_63115)}), listed({Value(f10160(a2_63114)), Value(a2_63114)})}), (truthy(double(i32(e_63113) & i32(1.0))) ? w_63108 : red_63107)}; invoke(t143639, NM(203), SITE(95933), t143640, uint32_t(2)); }); });
}
} }
(void)({ const Value t143641 = P14_63106; ({ const Value t143642[] = {Value((-2.2)), Value(20.0), Value(4.4), Value(0.4), ({ const Value t143643 = T4_63105; ({ const Value t143644[] = {listed({Value(80.0), Value(84.0), Value(88.0)})}; invoke(t143643, NM(197), SITE(95934), t143644, uint32_t(1)); }); })}; invoke(t143641, NM(204), SITE(95935), t143642, uint32_t(5)); }); });
(void)({ const Value t143645 = P14_63106; ({ const Value t143646[] = {Value((-1.2)), Value(20.4), Value(2.4), Value(2.2), ({ const Value t143647 = K_63103; ({ const Value t143648[] = {({ const Value t143649 = K_63103; ({ const Value t143650[] = {({ const Value t143651 = L2_63109; ({ const Value t143652[] = {listed({Value(120.0), Value(140.0), Value(150.0)})}; invoke(t143651, NM(229), SITE(95936), t143652, uint32_t(1)); }); }), listed({Value(255.0), Value(244.0), Value(206.0)}), get(L2_63109, NM(179), SITE(95937))}; invoke(t143649, NM(189), SITE(95938), t143650, uint32_t(3)); }); })}; invoke(t143647, NM(188), SITE(95939), t143648, uint32_t(1)); }); })}; invoke(t143645, NM(204), SITE(95940), t143646, uint32_t(5)); }); });
(void)({ const Value t143653 = P14_63106; ({ const Value t143654[] = {listed({listed({Value((-1.6)), Value(22.6)}), listed({Value(0.0), Value(24.0)}), listed({Value(1.6), Value(22.6)})}), red_63107}; invoke(t143653, NM(203), SITE(95941), t143654, uint32_t(2)); }); });
(void)({ const Value t143655 = P14_63106; ({ const Value t143656[] = {Value(4.0), Value(0.0), Value(9.0), Value(3.0), w_63108}; invoke(t143655, NM(204), SITE(95942), t143656, uint32_t(5)); }); });
(void)({ const Value t143657 = P14_63106; ({ const Value t143658[] = {listed({listed({Value(3.6), Value(2.9)}), listed({Value(5.0), Value(4.8)}), listed({Value(12.0), Value(4.8)}), listed({Value(13.4), Value(2.9)})}), red_63107}; invoke(t143657, NM(203), SITE(95943), t143658, uint32_t(2)); }); });
(void)({ const Value t143659 = P14_63106; ({ const Value t143660[] = {Value(6.0), Value(0.8), Value(1.0), Value(1.0), ({ const Value t143661[] = {K_63103, Value(0.3)}; call(G.pane3_1915, undefined, t143661, uint32_t(2)); })}; invoke(t143659, NM(204), SITE(95944), t143660, uint32_t(5)); }); });
(void)({ const Value t143662 = P14_63106; ({ const Value t143663[] = {Value(9.6), Value(0.8), Value(1.0), Value(1.0), ({ const Value t143664[] = {K_63103, Value(0.6)}; call(G.pane3_1915, undefined, t143664, uint32_t(2)); })}; invoke(t143662, NM(204), SITE(95945), t143663, uint32_t(5)); }); });
if (less(get(L2_63109, NM(179), SITE(95946)), Value(0.05), 1)) {
{
Value a2_63116 = ({ double t143665 = (num(get(K_63103, NM(94), SITE(95947))) * 0.8); add(Value(t143665), get(i_63104, NM(72), SITE(95948))); }); double k_63117 = std::cos(num(a2_63116)); Value x_63118 = ({ const Value t143666 = P14_63106; ({ const Value t143667[] = {Value(0.0)}; invoke(t143666, NM(76), SITE(95949), t143667, uint32_t(1)); }); }); Value y_63119 = ({ const Value t143668 = P14_63106; ({ const Value t143669[] = {Value(21.4)}; invoke(t143668, NM(198), SITE(95950), t143669, uint32_t(1)); }); });
(void)({ const Value t143670[] = {K_63103, x_63118, y_63119, Value(((4.0 + (9.0 * Jpow(Jmax(0.0, std::sin(num(a2_63116))), 6.0))) * num(get(T4_63105, NM(191), SITE(95951))))), listed({Value(255.0), Value(244.0), Value(206.0)}), get(L2_63109, NM(179), SITE(95952))}; call(G.glow2_1917, undefined, t143670, uint32_t(6)); });
Value g_63120 = ({ const Value t143671 = c2_63110; ({ const Value t143672[] = {x_63118, y_63119, add(x_63118, Value((k_63117 * 240.0))), y_63119}; invoke(t143671, NM(225), SITE(95953), t143672, uint32_t(4)); }); });
(void)({ const Value t143673 = g_63120; ({ const Value t143674[] = {Value(0.0), ({ const Value t143675 = K_63103; ({ const Value t143676[] = {listed({Value(255.0), Value(244.0), Value(206.0)}), Value((0.26 * num(get(L2_63109, NM(179), SITE(95954)))))}; invoke(t143675, NM(188), SITE(95955), t143676, uint32_t(2)); }); })}; invoke(t143673, NM(226), SITE(95956), t143674, uint32_t(2)); }); });
(void)({ const Value t143677 = g_63120; ({ const Value t143678[] = {Value(1.0), ({ const Value t143679 = K_63103; ({ const Value t143680[] = {listed({Value(255.0), Value(244.0), Value(206.0)}), Value(0.0)}; invoke(t143679, NM(188), SITE(95957), t143680, uint32_t(2)); }); })}; invoke(t143677, NM(226), SITE(95958), t143678, uint32_t(2)); }); });
(void)({ const Value t143681 = g_63120; set(c2_63110, NM(49), t143681, SITE(95959)); t143681; });
(void)({ const Value t143682 = c2_63110; invoke(t143682, NM(132), SITE(95960), nullptr, uint32_t(0)); });
(void)({ const Value t143683 = c2_63110; ({ const Value t143684[] = {x_63118, Value((num(y_63119) - 1.0))}; invoke(t143683, NM(139), SITE(95961), t143684, uint32_t(2)); }); });
(void)({ const Value t143685 = c2_63110; ({ const Value t143686[] = {add(x_63118, Value((k_63117 * 240.0))), Value((num(y_63119) - 11.0))}; invoke(t143685, NM(138), SITE(95962), t143686, uint32_t(2)); }); });
(void)({ const Value t143687 = c2_63110; ({ const Value t143688[] = {add(x_63118, Value((k_63117 * 240.0))), add(y_63119, Value(9.0))}; invoke(t143687, NM(138), SITE(95963), t143688, uint32_t(2)); }); });
(void)({ const Value t143689 = c2_63110; ({ const Value t143690[] = {x_63118, add(y_63119, Value(1.0))}; invoke(t143689, NM(138), SITE(95964), t143690, uint32_t(2)); }); });
(void)({ const Value t143691 = c2_63110; invoke(t143691, NM(134), SITE(95965), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 72325
Value w10176(const Call& c) { (void)c;     Value a2_63232 = c[0]; 
return listed({listed({a2_63232, Value(0.0)}), listed({a2_63232, Value(1.1)})});
}
// teeth 72443
Value f10189(double a2_63324, double b_63325, double y_63326, Value P14_63319, Value col_63321) { 
{ double x_63327 = a2_63324;
for (; (x_63327 < (b_63325 - 0.4)); (void)(x_63327 = (x_63327 + 1.25))) {
(void)({ const Value t144327 = P14_63319; ({ const Value t144328[] = {listed({listed({Value(x_63327), Value(y_63326)}), listed({Value(x_63327), Value((y_63326 + 0.7))}), listed({Value((x_63327 + 0.35)), Value((y_63326 + 1.1))}), listed({Value((x_63327 + 0.7)), Value((y_63326 + 0.7))}), listed({Value((x_63327 + 0.7)), Value(y_63326)})}), col_63321}; invoke(t144327, NM(203), SITE(96319), t144328, uint32_t(2)); }); });
} }
return undefined;
}
// function 75704
Value w10439(const Call& c) { (void)c;     Value p_64313 = c[0]; 
return ({ const Value t146731 = Value(((Jround((num(p_64313) * 250.0)) * 50.0) / 1000.0)); ({ const Value t146732[] = {Value(3.0)}; invoke(t146731, NM(145), SITE(97724), t146732, uint32_t(1)); }); });
}
// liveoak 75894
Value w10466(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t146959[] = {Value(5.0), ({ const Value t146960[] = {G.liveoak_2164}; call(G.mid3_1941, undefined, t146960, uint32_t(1)); })}; call(G.set6_1924, undefined, t146959, uint32_t(2)); });
}
// X 76360
Value w10487(const Call& c) { (void)c;   const Value x_64544 = c.fn->held_()[0];   
return x_64544;
}
// function 77223
Value w10558(const Call& c) { (void)c;     Value __65144 = c[0]; Value e_65145 = c[1]; 
return listed({listed({Value(((-0.7) + (num(e_65145) * 0.175))), Value((1.6 - (num(e_65145) * 0.025)))}), listed({Value(((-0.7) + (num(e_65145) * 0.175))), Value((2.5 - (num(e_65145) * 0.025)))})});
}
// lagoon 78210
Value w10654(const Call& c) { Globals& G = *now_; (void)c;     Value X_65730 = c[0]; Value z_65731 = c[1]; Value base9_65732 = c[2]; Value k_65733 = c[3]; Value sd_65734 = c[4]; 
Value n3_65735 = ({ const Value t150833[] = {sd_65734, k_65733, X_65730, z_65731}; call(G.roll3_2228, undefined, t150833, uint32_t(4)); }); double end_65736 = (72.0 + (16.0 * num(({ const Value t150834[] = {sd_65734, Value(1627.0), Value((num(X_65730) / 420.0))}; call(G.noise_30, undefined, t150834, uint32_t(3)); }))));
if (less(z_65731, Value((end_65736 + 16.0)), 0)) {
return ({ const Value t150835[] = {({ Value t150838 = ({ const Value t150836[] = {Value((num(base9_65732) - 0.6)), Value(Jmax(1.4, (num(base9_65732) - 3.0))), ({ const Value t150837[] = {z_65731, Value(40.0), Value(60.0)}; call(G.ease_28, undefined, t150837, uint32_t(3)); })}; call(G.mix_26, undefined, t150836, uint32_t(3)); }); add(t150838, Value((0.2 * num(n3_65735)))); }), Value((-5.0)), ({ const Value t150839[] = {z_65731, Value((end_65736 - 6.0)), Value((end_65736 + 16.0))}; call(G.ease_28, undefined, t150839, uint32_t(3)); })}; call(G.mix_26, undefined, t150835, uint32_t(3)); });
}
if (less(z_65731, Value(640.0), 0)) {
return Value(((less(z_65731, Value(200.0), 1) && less(({ const Value t150840[] = {sd_65734, add(k_65733, Value(220.0)), Value((num(X_65730) / ((num(z_65731) * 0.5) + 60.0)))}; call(G.noise_30, undefined, t150840, uint32_t(3)); }), Value(0.3), 1)) ? (1.0 + (0.3 * num(n3_65735))) : (-8.0)));
}
return Value(({ double t150841 = (2.2 + (0.0006 * num(z_65731))); (t150841 + (0.5 * num(n3_65735))); }));
}
// cabin 78768
Value w10665(const Call& c) { Globals& G = *now_; (void)c;     Value K_65781 = c[0]; Value P14_65782 = c[1]; Value a2_65783 = c[2]; Value y_65784 = c[3]; Value w_65785 = c[4]; Value h4_65786 = c[5]; Value wall4_65787 = c[6]; Value roof4_65788 = c[7]; Value i_65789 = c[8]; Value t150895 = c[9]; if (t150895.undef()) t150895 = Value(object()); Value o_65790 = t150895; 
(void)({ const Value t150896 = P14_65782; ({ const Value t150897[] = {a2_65783, y_65784, w_65785, h4_65786, wall4_65787}; invoke(t150896, NM(204), SITE(100275), t150897, uint32_t(5)); }); });
if (truthy(get(o_65790, NM(518), SITE(100276)))) {
(void)({ const Value t150898 = P14_65782; ({ const Value t150899[] = {listed({listed({Value((num(a2_65783) - 0.6)), Value((num(add(y_65784, h4_65786)) - 0.1))}), listed({add(a2_65783, Value((num(w_65785) * 0.24))), ({ Value t150900 = add(y_65784, h4_65786); add(t150900, get(o_65790, NM(518), SITE(100277))); })}), listed({add(a2_65783, Value((num(w_65785) * 0.76))), ({ Value t150901 = add(y_65784, h4_65786); add(t150901, get(o_65790, NM(518), SITE(100278))); })}), listed({add(add(a2_65783, w_65785), Value(0.6)), Value((num(add(y_65784, h4_65786)) - 0.1))})}), roof4_65788}; invoke(t150898, NM(203), SITE(100279), t150899, uint32_t(2)); }); });
} else {
(void)({ const Value t150902 = P14_65782; ({ const Value t150903[] = {listed({listed({Value((num(a2_65783) - 0.6)), Value((num(add(y_65784, h4_65786)) - 0.1))}), listed({add(a2_65783, Value((num(w_65785) / 2.0))), ({ Value t150905 = add(y_65784, h4_65786); add(t150905, ({ const Value t150904 = get(o_65790, NM(603), SITE(100280)); truthy(t150904) ? t150904 : Value(2.4); })); })}), listed({add(add(a2_65783, w_65785), Value(0.6)), Value((num(add(y_65784, h4_65786)) - 0.1))})}), roof4_65788}; invoke(t150902, NM(203), SITE(100281), t150903, uint32_t(2)); }); });
}
{ double e_65791 = 0.0;
for (; ({ double t150908 = e_65791; less(Value(t150908), ({ const Value t150907 = get(o_65790, NM(86), SITE(100282)); truthy(t150907) ? t150907 : Value(2.0); }), 0); }); (e_65791 = (e_65791 + 1.0))) {
(void)({ const Value t150909 = P14_65782; ({ const Value t150910[] = {Value((num(add(a2_65783, Value(({ double t150912 = (num(w_65785) * (e_65791 + 0.5)); (t150912 / num(({ const Value t150911 = get(o_65790, NM(86), SITE(100283)); truthy(t150911) ? t150911 : Value(2.0); }))); })))) - 0.6)), add(y_65784, Value((num(h4_65786) * 0.32))), Value(1.2), Value((num(h4_65786) * 0.42)), ({ const Value t150913[] = {K_65781, ({ const Value t150914[] = {i_65789, Value(e_65791), Value(double(i32((num(a2_65783) * 3.0)) | i32(0.0)))}; call(G.hash_29, undefined, t150914, uint32_t(3)); })}; call(G.pane3_1915, undefined, t150913, uint32_t(2)); })}; invoke(t150909, NM(204), SITE(100284), t150910, uint32_t(5)); }); });
} }
return undefined;
}
// axle 79616
Value f10746(Value x_66408, double k_66409, Value P14_66400, double y_66404, Value mat5_66401) { if (missing(k_66409)) k_66409 = 0.46; 
(void)({ const Value t152954 = P14_66400; ({ const Value t152955[] = {x_66408, Value(((y_66404 + k_66409) - 0.1)), Value(k_66409), ({ const Value t152956[] = {listed({Value(56.0), Value(54.0), Value(54.0)})}; call(mat5_66401, undefined, t152956, uint32_t(1)); })}; invoke(t152954, NM(207), SITE(101359), t152955, uint32_t(4)); }); });
return undefined;
}
// r 80421
Value w10830(const Call& c) { Globals& G = *now_; (void)c;   const Value seed2_66910 = c.fn->held_()[0];  Value n3_66915 = c[0]; 
return ({ const Value t154456[] = {seed2_66910, n3_66915}; call(G.hash_29, undefined, t154456, uint32_t(2)); });
}
// function 80991
Value w10881(const Call& c) { (void)c;     Value e_67049 = c[0]; 
return Value(less(get(get(e_67049, NM(91), SITE(102353)), NM(69), SITE(102354)), Value(0.3), 0));
}
// function 81496
Value w10911(const Call& c) { Globals& G = *now_; (void)c;     Value K_67092 = c[0]; Value n3_67093 = c[1]; Value z_67094 = c[2]; Value l_67095 = restArgs(c, 3); 
(void)({ const Value t154762 = G.more6_2264; ({ Arr* t154763 = array(4); t154763->push(K_67092); t154763->push(n3_67093); t154763->push(z_67094); spread(t154763, l_67095); const Value t154763r = invoke(t154762, NM(454), SITE(102408), t154763->a, uint32_t(t154763->n)); keep(t154763); t154763r; }); });
if (truthy(({ const Value t154766 = get(({ Value t154764 = get(K_67092, NM(344), SITE(102409)); element(t154764, get(K_67092, NM(345), SITE(102410))); }), NM(2827), SITE(102411)); truthy(t154766) ? t154766 : get(({ Value t154765 = get(K_67092, NM(344), SITE(102412)); element(t154765, get(K_67092, NM(347), SITE(102413))); }), NM(2827), SITE(102414)); }))) {
(void)({ const Value t154767[] = {K_67092, z_67094}; call(G.back2_2280, undefined, t154767, uint32_t(2)); });
}
return undefined;
}
// path 81981
Value w10963(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_67270 = c[0]; 
const Value t155029 = self; needObject(t155029); Value c2_67271 = get(t155029, NM(99), SITE(102623));
(void)({ const Value t155030 = c2_67271; invoke(t155030, NM(132), SITE(102624), nullptr, uint32_t(0)); });
for (Walk t155031(l_67270); t155031.next();) { Value p_67272 = t155031.now();
if (less(lengthOf(p_67272, SITE(102625)), Value(2.0), 1)) { (void)({ const Value t155032 = c2_67271; ({ const Value t155033[] = {element(p_67272, 0.0), element(p_67272, 1.0), element(p_67272, 2.0), element(p_67272, 3.0)}; invoke(t155032, NM(322), SITE(102626), t155033, uint32_t(4)); }); });
 } else { (void)({ const Value t155034 = c2_67271; ({ const Value t155035[] = {element(p_67272, 0.0), element(p_67272, 1.0)}; invoke(t155034, NM(138), SITE(102627), t155035, uint32_t(2)); }); });
 }
}
return undefined;
}
// low 82301
Value w10997(const Call& c) { Globals& G = *now_; (void)c;     Value B8_67466 = c[0]; Value w_67467 = c[1]; Value h4_67468 = c[2]; Value sd_67469 = c[3]; 
double x_67470 = ((-num(w_67467)) / 2.0); Box* i_67471 = box(Value(0.0));
while (({ double t155395 = x_67470; (t155395 < ((num(w_67467) / 2.0) - 5.0)); })) {
{
double W6_67473 = ({ double t155397 = (7.0 + (7.0 * num(f10998(1.0, sd_67469, i_67471)))); Jmin(t155397, ({ double t155396 = (num(w_67467) / 2.0); (t155396 - x_67470); })); }); double hh_67474 = (num(h4_67468) * (0.4 + (0.6 * num(f10998(2.0, sd_67469, i_67471))))); Value st4_67475 = ({ Value t155398 = listed({element(G.STONE3_2364, 0.0), element(G.STONE3_2364, 2.0), listed({Value(178.0), Value(134.0), Value(108.0)}), listed({Value(140.0), Value(152.0), Value(152.0)})}); element(t155398, double(i32((num(f10998(3.0, sd_67469, i_67471)) * 4.0)) | i32(0.0))); });
if (less(f10998(4.0, sd_67469, i_67471), Value(0.22), 0)) {
{
(void)({ const Value t155399 = B8_67466; ({ const Value t155400[] = {listed({listed({Value(x_67470), Value(0.0)}), listed({Value(x_67470), Value((hh_67474 * 0.3))}), listed({Value(x_67470), Value((hh_67474 * 0.8)), Value((x_67470 + (W6_67473 / 2.0))), Value((hh_67474 * 0.8))}), listed({Value((x_67470 + W6_67473)), Value((hh_67474 * 0.8)), Value((x_67470 + W6_67473)), Value((hh_67474 * 0.3))}), listed({Value((x_67470 + W6_67473)), Value(0.0)})}), st4_67475}; invoke(t155399, NM(203), SITE(102807), t155400, uint32_t(2)); }); });
(void)({ const Value t155401 = B8_67466; ({ const Value t155402[] = {Value((x_67470 + 1.0)), Value(((x_67470 + W6_67473) - 1.0)), Value(1.0), Value((hh_67474 * 0.4)), Value(2.6), Value(3.2), Value(0.6), Value(0.5), add(sd_67469, i_67471->v), Value(0.7)}; invoke(t155401, NM(1568), SITE(102808), t155402, uint32_t(10)); }); });
}
} else {
{
(void)({ const Value t155403 = B8_67466; ({ const Value t155404[] = {Value(x_67470), Value(0.0), Value(W6_67473), Value(hh_67474), st4_67475}; invoke(t155403, NM(204), SITE(102809), t155404, uint32_t(5)); }); });
(void)({ const Value t155405 = B8_67466; ({ const Value t155406[] = {Value((x_67470 + 0.6)), Value(((x_67470 + W6_67473) - 0.6)), Value(0.6), Value((hh_67474 - 0.6)), Value(2.7), Value(3.4), Value(0.6), Value(0.54), add(sd_67469, i_67471->v), Value(0.68)}; invoke(t155405, NM(1568), SITE(102810), t155406, uint32_t(10)); }); });
(void)({ const Value t155407 = B8_67466; ({ const Value t155408[] = {Value(x_67470), Value(hh_67474), Value(W6_67473), Value(1.6), add(sd_67469, i_67471->v)}; invoke(t155407, NM(25), SITE(102811), t155408, uint32_t(5)); }); });
}
}
(void)(x_67470 = (x_67470 + (W6_67473 + 0.4)));
(i_67471->v = Value((num(i_67471->v) + 1.0)));
}
}
return undefined;
}
// paint 84015
Value w11149(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_68121 = c.fn->held_()[0]; const Value z_68123 = c.fn->held_()[1]; const double v_68127 = num(c.fn->held_()[2]); const Value name_68120 = c.fn->held_()[3];  Value B8_68128 = c[0]; 
const Value t156855 = B8_68128; needObject(t156855); Value c2_68129 = get(t156855, NM(99), SITE(103615)); double S37_68130 = 20.0; Value P14_68131 = Value(function(w11150, "P14", 1, {B8_68128}, 2));
(void)({ const Value t156856 = c2_68129; invoke(t156856, NM(54), SITE(103616), nullptr, uint32_t(0)); });
(void)({ const Value t156857 = c2_68129; ({ const Value t156858[] = {Value((1.0 / S37_68130)), Value(((-1.0) / S37_68130))}; invoke(t156857, NM(128), SITE(103617), t156858, uint32_t(2)); }); });
(void)({ const Value t156859[] = {made(SHAPE(1722), {c2_68129, Value((S37_68130 * num(z_68123))), Value(0.0), Value(0.0), Value((3.0 + (v_68127 * 2.3))), Value(function(w11151, "PX", 1, {Value(S37_68130)}, 2)), Value(function(w11152, "PY", 1, {Value(S37_68130)}, 2)), made(SHAPE(70), {Value((-1000000000.0)), Value((-1000000000.0))}), Value(1000000000.0), Value(function(w11153, "span", 0, {}, 2)), Value(function(w11154, "css", 1, {}, 2)), G.mixc3_2409, listed({Value(20.0), Value(24.0), Value(28.0)}), Value(0.0), Value(13.0), made(SHAPE(1723), {Value(function(w11155, "height", 0, {}, 2))}), made(SHAPE(1724), {P14_68131, listed({Value(40.0), Value(40.0), Value(40.0)}), get(B8_68128, NM(86), SITE(103618)), Value((1.0 - num(get(B8_68128, NM(86), SITE(103619))))), Value(0.0)})}), made(SHAPE(1725), {Value(function(w11156, "ground", 0, {}, 2)), Value(function(w11157, "a", 0, {}, 2)), Value(function(w11158, "b", 0, {}, 2)), Value(0.0)}), made(SHAPE(795), {P14_68131}), Value(0.0), Value((equal(name_68120, TX(1999)) ? (v_68127 * 0.9) : v_68127))}; call(f3_68121, undefined, t156859, uint32_t(5)); });
(void)({ const Value t156860 = c2_68129; invoke(t156860, NM(61), SITE(103620), nullptr, uint32_t(0)); });
return undefined;
}
// open5 84648
Value w11163(const Call& c) { (void)c;     Value K_68159 = c[0]; Value t_68160 = c[1]; 
return ({ const bool t156905 = !!truthy(get(t_68160, NM(1348), SITE(103646))); !t156905 ? Value(t156905) : ({ const Value t156903 = get(t_68160, NM(1348), SITE(103647)); ({ const Value t156904[] = {Value(function(w11164, "", 1, {K_68159}, 2))}; invoke(t156903, NM(8), SITE(103648), t156904, uint32_t(1)); }); }); });
}
// function 85422
Value w11189(const Call& c) { Globals& G = *now_; (void)c;   const Value tint4_68213 = c.fn->held_()[0];  Value v_68215 = c[0]; Value i_68216 = c[1]; 
return Value((num(v_68215) * num(({ const Value t156979[] = {Value(1.0), Value((num(element(tint4_68213, i_68216)) / 255.0)), Value(0.55)}; call(G.mix_26, undefined, t156979, uint32_t(3)); }))));
}
// function 86425
Value w11257(const Call& c) { (void)c;   const Value K_68584 = c.fn->held_()[0]; const Value i_68585 = c.fn->held_()[1];  Value q2_68586 = c[0]; 
return ({ const Value t157997 = get(K_68584, NM(62), SITE(104278)); ({ const Value t157998[] = {q2_68586, get(i_68585, NM(74), SITE(104279))}; invoke(t157997, NM(6), SITE(104280), t157998, uint32_t(2)); }); });
}
// bon 88339
Value w11408(const Call& c) { (void)c;     Value d_69371 = c[0]; 
return Value((less(d_69371, Value(222.0), 1) && less(d_69371, Value(230.0), 0)));
}
// cicada 88342
Value w11411(const Call& c) { (void)c;     Value d_69374 = c[0]; 
return Value((less(d_69374, Value(194.0), 1) && less(d_69374, Value(250.0), 0)));
}
// torii 88500
Value w11434(const Call& c) { Globals& G = *now_; (void)c;     Value K_69525 = c[0]; Value P14_69526 = c[1]; Value x_69527 = c[2]; Value h4_69528 = c[3]; Value t160312 = c[4]; if (t160312.undef()) t160312 = G.VERM_2624; Value q2_69529 = t160312; Value t160313 = c[5]; if (t160313.undef()) t160313 = Value(object()); Value o_69530 = t160313; 
Value f3_69531 = ({ const Value t160315 = get(o_69530, NM(134), SITE(105604)); truthy(t160315) ? t160315 : ({ const Value t160314[] = {K_69525}; call(G.near6_1913, undefined, t160314, uint32_t(1)); }); }); Value col_69532 = ({ const Value t160316[] = {q2_69529}; call(f3_69531, undefined, t160316, uint32_t(1)); }); Value dk_69533 = ({ const Value t160317[] = {((equal(get(o_69530, NM(161), SITE(105606)), Value(1.0)) || !truthy(get(o_69530, NM(161), SITE(105607)))) ? listed({Value(58.0), Value(54.0), Value(54.0)}) : get(o_69530, NM(161), SITE(105605)))}; call(f3_69531, undefined, t160317, uint32_t(1)); }); double s2_69534 = (num(h4_69528) * 0.36); double w_69535 = (num(h4_69528) * 0.042); double W6_69536 = (num(h4_69528) * 0.66); double y_69537 = (num(h4_69528) * 0.9); Value P210_69538 = P14_69526;

(void)({ const Value t160318 = P14_69526; ({ const Value t160319[] = {Value(({ double t160320 = (num(x_69527) - s2_69534); (t160320 - (num(h4_69528) * 0.1)); })), Value((num(h4_69528) * 0.7)), Value(((s2_69534 + (num(h4_69528) * 0.1)) * 2.0)), Value((num(h4_69528) * 0.056)), col_69532}; invoke(t160318, NM(204), SITE(105608), t160319, uint32_t(5)); }); });
(void)f11435((-1.0), P210_69538, x_69527, s2_69534, w_69535, y_69537, col_69532);
(void)f11435(1.0, P210_69538, x_69527, s2_69534, w_69535, y_69537, col_69532);
(void)({ const Value t160321 = P14_69526; ({ const Value t160322[] = {Value((num(x_69527) - (num(h4_69528) * 0.03))), Value((num(h4_69528) * 0.75)), Value((num(h4_69528) * 0.06)), Value((num(h4_69528) * 0.14)), col_69532}; invoke(t160321, NM(204), SITE(105609), t160322, uint32_t(5)); }); });
(void)({ const Value t160323 = P14_69526; ({ const Value t160324[] = {Value((num(x_69527) - (W6_69536 * 0.9))), Value((num(h4_69528) * 0.88)), Value((W6_69536 * 1.8)), Value((num(h4_69528) * 0.046)), col_69532}; invoke(t160323, NM(204), SITE(105610), t160324, uint32_t(5)); }); });
(void)({ const Value t160325 = P14_69526; ({ const Value t160326[] = {listed({listed({Value((num(x_69527) - W6_69536)), Value(({ double t160327 = (num(h4_69528) * 0.965); (t160327 + (num(h4_69528) * 0.03)); }))}), listed({Value((num(x_69527) - (W6_69536 * 0.5))), Value((num(h4_69528) * 0.925)), x_69527, Value((num(h4_69528) * 0.925))}), listed({add(x_69527, Value((W6_69536 * 0.5))), Value((num(h4_69528) * 0.925)), add(x_69527, Value(W6_69536)), Value(({ double t160328 = (num(h4_69528) * 0.965); (t160328 + (num(h4_69528) * 0.03)); }))}), listed({add(x_69527, Value((W6_69536 * 1.02))), Value(({ double t160329 = (num(h4_69528) * 1.02); (t160329 + (num(h4_69528) * 0.02)); }))}), listed({add(x_69527, Value((W6_69536 * 0.5))), Value((num(h4_69528) * 0.985)), x_69527, Value((num(h4_69528) * 0.985))}), listed({Value((num(x_69527) - (W6_69536 * 0.5))), Value((num(h4_69528) * 0.985)), Value((num(x_69527) - (W6_69536 * 1.02))), Value(({ double t160330 = (num(h4_69528) * 1.02); (t160330 + (num(h4_69528) * 0.02)); }))})}), (truthy(get(o_69530, NM(858), SITE(105611))) ? col_69532 : dk_69533)}; invoke(t160325, NM(456), SITE(105612), t160326, uint32_t(2)); }); });
if (!truthy(get(o_69530, NM(858), SITE(105613)))) {
for (Walk t160331(listed({Value((-1.0)), Value(1.0)})); t160331.next();) { Value d_69541 = t160331.now();
(void)({ const Value t160332 = P14_69526; ({ const Value t160333[] = {Value((num(add(x_69527, Value((num(d_69541) * s2_69534)))) - (w_69535 * 1.15))), Value(0.0), Value((w_69535 * 2.3)), Value((num(h4_69528) * 0.075)), dk_69533}; invoke(t160332, NM(204), SITE(105614), t160333, uint32_t(5)); }); });
}
}
if (truthy(({ const Value t160334 = get(o_69530, NM(18), SITE(105615)); !truthy(t160334) ? t160334 : Value(((num(h4_69528) * num(get(P14_69526, NM(191), SITE(105616)))) > 34.0)); }))) {
{
(void)({ const Value t160335 = P14_69526; ({ const Value t160336[] = {Value((num(x_69527) - (num(h4_69528) * 0.055))), Value((num(h4_69528) * 0.745)), Value((num(h4_69528) * 0.11)), Value((num(h4_69528) * 0.15)), ({ const Value t160337[] = {listed({Value(44.0), Value(42.0), Value(42.0)})}; call(f3_69531, undefined, t160337, uint32_t(1)); })}; invoke(t160335, NM(204), SITE(105617), t160336, uint32_t(5)); }); });
(void)({ const Value t160338[] = {K_69525, P14_69526, get(o_69530, NM(18), SITE(105618)), x_69527, Value((num(h4_69528) * 0.89)), Value((num(h4_69528) * 0.065)), ({ const Value t160339 = K_69525; ({ const Value t160340[] = {({ const Value t160341 = get(K_69525, NM(190), SITE(105619)); ({ const Value t160342[] = {listed({Value(226.0), Value(184.0), Value(92.0)})}; invoke(t160341, NM(229), SITE(105620), t160342, uint32_t(1)); }); })}; invoke(t160339, NM(188), SITE(105621), t160340, uint32_t(1)); }); })}; call(G.down2_2638, undefined, t160338, uint32_t(7)); });
}
}
if (truthy(get(o_69530, NM(1618), SITE(105622)))) {
(void)({ const Value t160343[] = {K_69525, P14_69526, Value((num(x_69527) - s2_69534)), add(x_69527, Value(s2_69534)), Value((num(h4_69528) * 0.7)), Value((num(h4_69528) * 0.06))}; call(G.rope_2651, undefined, t160343, uint32_t(6)); });
}
return undefined;
}
// function 90620
Value w11536(const Call& c) { Globals& G = *now_; (void)c;   const Value l_70088 = c.fn->held_()[0]; const Value K_70087 = c.fn->held_()[1];  Value X_70089 = c[0]; 
return ({ const Value t161186 = l_70088; ({ const Value t161187[] = {({ Value t161189; t161189 = ({ const Value t161191 = ({ const Value t161190[] = {K_70087, X_70089}; call(G.lookAt2_2696, undefined, t161190, uint32_t(2)); }); if (t161191.none()) goto L161188; get(t161191, NM(351), SITE(106002)); }); L161188: t161189; })}; invoke(t161186, NM(241), SITE(106003), t161187, uint32_t(1)); }); });
}
// face2 90773
Value w11550(const Call& c) { Globals& G = *now_; (void)c;     Value K_70177 = c[0]; Value P14_70178 = c[1]; Value a2_70179 = c[2]; Value b_70180 = c[3]; Value w_70181 = c[4]; Value h4_70182 = c[5]; Value k_70183 = c[6]; Value seed2_70184 = c[7]; 
const Value t161345 = K_70177; needObject(t161345); Value c2_70185 = get(t161345, NM(99), SITE(106072)); Value L2_70186 = get(t161345, NM(190), SITE(106073)); Value t_70187 = add(Value((num(get(K_70177, NM(94), SITE(106074))) * 0.35)), seed2_70184); double n3_70188 = std::floor(num(t_70187)); double u_70189 = (num(t_70187) - n3_70188); double on13_70190 = (0.4 + (0.6 * num(({ const Value t161346[] = {K_70177}; call(G.eve3_2639, undefined, t161346, uint32_t(1)); }))));
(void)({ const Value t161347 = P14_70178; ({ const Value t161348[] = {a2_70179, b_70180, w_70181, h4_70182, ({ const Value t161349 = K_70177; ({ const Value t161350[] = {({ const Value t161351 = K_70177; ({ const Value t161352[] = {({ const Value t161353 = L2_70186; ({ const Value t161354[] = {listed({Value(40.0), Value(44.0), Value(60.0)})}; invoke(t161353, NM(229), SITE(106075), t161354, uint32_t(1)); }); }), f11551(n3_70188, seed2_70184), Value(((0.55 * on13_70190) + 0.1))}; invoke(t161351, NM(189), SITE(106076), t161352, uint32_t(3)); }); })}; invoke(t161349, NM(188), SITE(106077), t161350, uint32_t(1)); }); })}; invoke(t161347, NM(204), SITE(106078), t161348, uint32_t(5)); }); });
(void)({ const Value t161355 = c2_70185; invoke(t161355, NM(54), SITE(106079), nullptr, uint32_t(0)); });
(void)({ const Value t161356 = c2_70185; invoke(t161356, NM(132), SITE(106080), nullptr, uint32_t(0)); });
(void)({ const Value t161357 = c2_70185; ({ const Value t161358[] = {({ const Value t161359 = P14_70178; ({ const Value t161360[] = {a2_70179}; invoke(t161359, NM(76), SITE(106081), t161360, uint32_t(1)); }); }), ({ const Value t161361 = P14_70178; ({ const Value t161362[] = {add(b_70180, h4_70182)}; invoke(t161361, NM(198), SITE(106082), t161362, uint32_t(1)); }); }), Value((num(w_70181) * num(get(P14_70178, NM(191), SITE(106083))))), Value((num(h4_70182) * num(get(P14_70178, NM(191), SITE(106084)))))}; invoke(t161357, NM(227), SITE(106085), t161358, uint32_t(4)); }); });
(void)({ const Value t161363 = c2_70185; invoke(t161363, NM(254), SITE(106086), nullptr, uint32_t(0)); });
Value A3_70192 = ({ const Value t161364[] = {add(add(Value(n3_70188), seed2_70184), k_70183), Value(4.0)}; call(G.mod2_2693, undefined, t161364, uint32_t(2)); }); Value B8_70193 = f11551((n3_70188 + 3.0), seed2_70184); Value col_70194 = ({ const Value t161365 = K_70177; ({ const Value t161366[] = {B8_70193, Value(0.9)}; invoke(t161365, NM(188), SITE(106087), t161366, uint32_t(2)); }); }); double up6_70195 = ({ Value t161369 = ({ const Value t161367[] = {Value(u_70189), Value(0.0), Value(0.16)}; call(G.ease_28, undefined, t161367, uint32_t(3)); }); (num(t161369) * (1.0 - num(({ const Value t161368[] = {Value(u_70189), Value(0.9), Value(1.0)}; call(G.ease_28, undefined, t161368, uint32_t(3)); })))); });
if (equal(A3_70192, Value(0.0))) {
{
(void)({ const Value t161370 = P14_70178; ({ const Value t161371[] = {add(a2_70179, Value((num(w_70181) * (0.3 + (0.4 * u_70189))))), add(b_70180, Value((num(h4_70182) * 0.5))), Value((num(h4_70182) * 0.34)), col_70194, Value(false)}; invoke(t161370, NM(207), SITE(106088), t161371, uint32_t(5)); }); });
(void)({ const Value t161372 = P14_70178; ({ const Value t161373[] = {({ Value t161375 = listed({TX(2106), TX(7807), TX(7808), TX(7809)}); element(t161375, ({ const Value t161374[] = {Value(n3_70188), Value(4.0)}; call(G.mod2_2693, undefined, t161374, uint32_t(2)); })); }), add(a2_70179, Value((num(w_70181) / 2.0))), add(b_70180, Value((num(h4_70182) * 0.38))), Value((num(h4_70182) * 0.26)), ({ const Value t161376 = K_70177; ({ const Value t161377[] = {G.WHITE23_2619, Value((0.96 * up6_70195))}; invoke(t161376, NM(188), SITE(106089), t161377, uint32_t(2)); }); })}; invoke(t161372, NM(60), SITE(106090), t161373, uint32_t(5)); }); });
}
} else {
if (equal(A3_70192, Value(1.0))) {
{
{ double e_70197 = 0.0;
for (; (e_70197 < 5.0); (e_70197 = (e_70197 + 1.0))) {
{
double x_70198 = ({ Value t161379 = add(a2_70179, Value(((Jmod(((e_70197 / 5.0) + (u_70189 * 0.3)), 1.0) * num(w_70181)) * 1.3))); (num(t161379) - (num(w_70181) * 0.15)); });
(void)({ const Value t161380 = P14_70178; ({ const Value t161381[] = {listed({listed({Value(x_70198), b_70180}), listed({Value((x_70198 + (num(w_70181) * 0.12))), b_70180}), listed({Value((x_70198 + (num(w_70181) * 0.26))), add(b_70180, h4_70182)}), listed({Value((x_70198 + (num(w_70181) * 0.14))), add(b_70180, h4_70182)})}), ({ const Value t161382 = K_70177; ({ const Value t161383[] = {f11551((n3_70188 + e_70197), seed2_70184), Value(0.6)}; invoke(t161382, NM(188), SITE(106091), t161383, uint32_t(2)); }); }), Value(false)}; invoke(t161380, NM(203), SITE(106092), t161381, uint32_t(3)); }); });
}
} }
(void)({ const Value t161384 = P14_70178; ({ const Value t161385[] = {({ Value t161387 = listed({TX(7810), TX(7811), TX(7812), TX(2090)}); element(t161387, ({ const Value t161386[] = {Value(n3_70188), Value(4.0)}; call(G.mod2_2693, undefined, t161386, uint32_t(2)); })); }), add(a2_70179, Value((num(w_70181) / 2.0))), add(b_70180, Value((num(h4_70182) * 0.34))), Value((num(h4_70182) * 0.36)), ({ const Value t161388 = K_70177; ({ const Value t161389[] = {G.WHITE23_2619, Value((0.96 * up6_70195))}; invoke(t161388, NM(188), SITE(106093), t161389, uint32_t(2)); }); })}; invoke(t161384, NM(60), SITE(106094), t161385, uint32_t(5)); }); });
}
} else {
if (equal(A3_70192, Value(2.0))) {
{
(void)({ const Value t161390 = P14_70178; ({ const Value t161391[] = {listed({listed({a2_70179, b_70180}), listed({add(a2_70179, Value((num(w_70181) * 0.3))), add(b_70180, Value((num(h4_70182) * 0.62)))}), listed({add(a2_70179, Value((num(w_70181) * 0.46))), add(b_70180, Value((num(h4_70182) * 0.4)))}), listed({add(a2_70179, Value((num(w_70181) * 0.7))), add(b_70180, Value((num(h4_70182) * 0.8)))}), listed({add(a2_70179, w_70181), add(b_70180, Value((num(h4_70182) * 0.3)))}), listed({add(a2_70179, w_70181), b_70180})}), col_70194, Value(false)}; invoke(t161390, NM(203), SITE(106095), t161391, uint32_t(3)); }); });
(void)({ const Value t161392 = P14_70178; ({ const Value t161393[] = {add(a2_70179, Value((num(w_70181) * 0.8))), add(b_70180, Value((num(h4_70182) * 0.74))), Value((num(h4_70182) * 0.1)), ({ const Value t161394 = K_70177; ({ const Value t161395[] = {listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.9)}; invoke(t161394, NM(188), SITE(106096), t161395, uint32_t(2)); }); }), Value(false)}; invoke(t161392, NM(207), SITE(106097), t161393, uint32_t(5)); }); });
(void)({ const Value t161396 = P14_70178; ({ const Value t161397[] = {TX(7813), add(a2_70179, Value((num(w_70181) * 0.4))), add(b_70180, Value((num(h4_70182) * 0.12))), Value((num(h4_70182) * 0.2)), ({ const Value t161398 = K_70177; ({ const Value t161399[] = {G.WHITE23_2619, Value((0.96 * up6_70195))}; invoke(t161398, NM(188), SITE(106098), t161399, uint32_t(2)); }); })}; invoke(t161396, NM(60), SITE(106099), t161397, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t161400 = P14_70178; ({ const Value t161401[] = {add(a2_70179, Value((num(w_70181) * 0.3))), add(b_70180, Value((num(h4_70182) * 0.46))), Value((num(h4_70182) * 0.22)), ({ const Value t161402 = K_70177; ({ const Value t161403[] = {listed({Value(236.0), Value(196.0), Value(160.0)}), Value(0.95)}; invoke(t161402, NM(188), SITE(106100), t161403, uint32_t(2)); }); }), Value(false)}; invoke(t161400, NM(207), SITE(106101), t161401, uint32_t(5)); }); });
(void)({ const Value t161404 = P14_70178; ({ const Value t161405[] = {listed({listed({add(a2_70179, Value((num(w_70181) * 0.16))), b_70180}), listed({add(a2_70179, Value((num(w_70181) * 0.18))), add(b_70180, Value((num(h4_70182) * 0.3))), add(a2_70179, Value((num(w_70181) * 0.3))), add(b_70180, Value((num(h4_70182) * 0.3)))}), listed({add(a2_70179, Value((num(w_70181) * 0.44))), add(b_70180, Value((num(h4_70182) * 0.3))), add(a2_70179, Value((num(w_70181) * 0.46))), b_70180})}), col_70194, Value(false)}; invoke(t161404, NM(456), SITE(106102), t161405, uint32_t(3)); }); });
{
Value x_70199 = add(a2_70179, Value((num(w_70181) * 0.3))); Value y_70200 = add(b_70180, Value((num(h4_70182) * 0.46))); double R3_70201 = (num(h4_70182) * 0.22); Value hair_70202 = ({ const Value t161406 = K_70177; ({ const Value t161407[] = {listed({Value(44.0), Value(36.0), Value(40.0)}), Value(0.95)}; invoke(t161406, NM(188), SITE(106103), t161407, uint32_t(2)); }); });
(void)({ const Value t161408 = P14_70178; ({ const Value t161409[] = {listed({listed({Value((num(x_70199) - (R3_70201 * 1.08))), Value((num(y_70200) - (R3_70201 * 0.5)))}), listed({Value((num(x_70199) - (R3_70201 * 1.3))), add(y_70200, Value((R3_70201 * 1.2))), x_70199, add(y_70200, Value((R3_70201 * 1.2)))}), listed({add(x_70199, Value((R3_70201 * 1.3))), add(y_70200, Value((R3_70201 * 1.2))), add(x_70199, Value((R3_70201 * 1.08))), Value((num(y_70200) - (R3_70201 * 0.5)))}), listed({add(x_70199, Value((R3_70201 * 0.9))), add(y_70200, Value((R3_70201 * 0.5))), Value((num(x_70199) - (R3_70201 * 0.1))), add(y_70200, Value((R3_70201 * 0.42)))}), listed({Value((num(x_70199) - (R3_70201 * 0.8))), add(y_70200, Value((R3_70201 * 0.46))), Value((num(x_70199) - (R3_70201 * 1.08))), Value((num(y_70200) - (R3_70201 * 0.5)))})}), hair_70202, Value(false)}; invoke(t161408, NM(456), SITE(106104), t161409, uint32_t(3)); }); });
for (Walk t161410(listed({Value((-1.0)), Value(1.0)})); t161410.next();) { Value d_70203 = t161410.now();
(void)({ const Value t161411 = P14_70178; ({ const Value t161412[] = {add(x_70199, Value(((num(d_70203) * R3_70201) * 0.42))), Value((num(y_70200) - (R3_70201 * 0.02))), Value((R3_70201 * 0.09)), hair_70202, Value(false)}; invoke(t161411, NM(207), SITE(106105), t161412, uint32_t(5)); }); });
}
(void)({ const Value t161413 = P14_70178; ({ const Value t161414[] = {listed({listed({listed({Value((num(x_70199) - (R3_70201 * 0.2))), Value((num(y_70200) - (R3_70201 * 0.5)))}), listed({x_70199, Value((num(y_70200) - (R3_70201 * 0.56)))}), listed({add(x_70199, Value((R3_70201 * 0.2))), Value((num(y_70200) - (R3_70201 * 0.5)))})})}), ({ const Value t161415 = K_70177; ({ const Value t161416[] = {listed({Value(176.0), Value(66.0), Value(66.0)}), Value(0.95)}; invoke(t161415, NM(188), SITE(106106), t161416, uint32_t(2)); }); }), Value(Jmax(1.0, ((0.08 * R3_70201) * num(get(P14_70178, NM(191), SITE(106107))))))}; invoke(t161413, NM(205), SITE(106108), t161414, uint32_t(3)); }); });
}
(void)({ const Value t161417[] = {K_70177, P14_70178, ({ Value t161419 = listed({TX(7814), TX(7815), TX(7816)}); element(t161419, ({ const Value t161418[] = {Value(n3_70188), Value(3.0)}; call(G.mod2_2693, undefined, t161418, uint32_t(2)); })); }), add(a2_70179, Value((num(w_70181) * 0.74))), add(b_70180, Value((num(h4_70182) * 0.94))), Value((num(h4_70182) * 0.26)), ({ const Value t161420 = K_70177; ({ const Value t161421[] = {G.WHITE23_2619, Value((0.96 * up6_70195))}; invoke(t161420, NM(188), SITE(106109), t161421, uint32_t(2)); }); })}; call(G.down2_2638, undefined, t161417, uint32_t(7)); });
}
}
}
}
(void)({ const Value t161422 = c2_70185; invoke(t161422, NM(61), SITE(106110), nullptr, uint32_t(0)); });
(void)({ const Value t161423[] = {K_70177, P14_70178, a2_70179, b_70180, w_70181, h4_70182, f11551(n3_70188, seed2_70184), Value(0.7)}; call(G.halo4_2644, undefined, t161423, uint32_t(8)); });
(void)({ const Value t161424 = P14_70178; ({ const Value t161425[] = {a2_70179, b_70180, w_70181, h4_70182, null}; invoke(t161424, NM(204), SITE(106111), t161425, uint32_t(5)); }); });
return undefined;
}
// onFloor 92502
Value w11647(const Call& c) { Globals& G = *now_; (void)c;     Value K_70939 = c[0]; Value X_70940 = c[1]; Value z_70941 = c[2]; Value o_70942 = c[3]; 
Value x_70943 = ({ const Value t163573 = K_70939; ({ const Value t163574[] = {X_70940, z_70941}; invoke(t163573, NM(260), SITE(107232), t163574, uint32_t(2)); }); }); double m3_70944 = ({ Value t163575 = get(K_70939, NM(154), SITE(107233)); (num(t163575) / num(add(z_70941, get(K_70939, NM(249), SITE(107234))))); }); Value y_70945 = ({ const Value t163576 = K_70939; ({ const Value t163577[] = {(less(z_70941, Value(52.0), 0) ? ({ const Value t163578 = get(K_70939, NM(90), SITE(107235)); ({ const Value t163579[] = {X_70940}; invoke(t163578, NM(338), SITE(107236), t163579, uint32_t(1)); }); }) : ({ const Value t163580 = get(K_70939, NM(62), SITE(107237)); ({ const Value t163581[] = {X_70940, z_70941}; invoke(t163580, NM(6), SITE(107238), t163581, uint32_t(2)); }); })), z_70941}; invoke(t163576, NM(261), SITE(107239), t163577, uint32_t(2)); }); }); Value f3_70946 = ({ const Value t163582[] = {K_70939}; call(G.near6_1913, undefined, t163582, uint32_t(1)); });
if ((less(x_70943, Value((num(get(get(K_70939, NM(204), SITE(107240)), NM(0), SITE(107241))) - 30.0)), 0) || less(x_70943, add(get(K_70939, NM(264), SITE(107242)), Value(30.0)), 1))) {
return undefined;
}
const Value t163583 = K_70939; needObject(t163583); Value c2_70948 = get(t163583, NM(99), SITE(107243));
(void)({ const Value t163584 = c2_70948; invoke(t163584, NM(54), SITE(107244), nullptr, uint32_t(0)); });
(void)f465(c2_70948, x_70943, y_70945, Value(m3_70944), ({ Obj* t163585 = object(4); copyInto(t163585, o_70942); t163585->put(NM(94), get(K_70939, NM(94), SITE(107245))); t163585->put(NM(255), Value(function(w11650, "tint", 1, {f3_70946}, 2))); t163585->put(NM(195), ({ const Value t163586 = K_70939; ({ const Value t163587[] = {get(K_70939, NM(195), SITE(107246)), Value(0.7)}; invoke(t163586, NM(188), SITE(107247), t163587, uint32_t(2)); }); })); Value{t163585}; }));
(void)({ const Value t163588 = c2_70948; invoke(t163588, NM(61), SITE(107248), nullptr, uint32_t(0)); });
return undefined;
}
// species 94167
Value w11832(const Call& c) { (void)c;     Value r_71974 = c[0]; 
return (less(r_71974, Value(0.55), 0) ? listed({TX(2111), Value(5.0), Value(9.0)}) : (less(r_71974, Value(0.8), 0) ? listed({TX(2118), Value(6.0), Value(10.0)}) : listed({TX(2170), Value(5.0), Value(7.0)})));
}
// function 95246
Value w11895(const Call& c) { (void)c;   const Value id_72198 = c.fn->held_()[0]; const Value v_72199 = c.fn->held_()[1];   
return made(SHAPE(299), {id_72198, v_72199});
}
// end 95643
double f11924(Value X_72315, Value l_72308) { 
return ({ Value t167035 = get(l_72308, NM(314), SITE(109328)); (num(t167035) - std::fabs((num(X_72315) - num(get(l_72308, NM(81), SITE(109329)))))); });
}
// sheet2 96291
Value w11979(const Call& c) { Globals& G = *now_; (void)c;      
Value k_72640 = ({ const Value t167316 = global(NM(30), SITE(109528)); ({ const Value t167317[] = {TX(303)}; invoke(t167316, NM(591), SITE(109529), t167317, uint32_t(1)); }); });
(void)({ const double t167319 = ({ const double t167318 = G.CELL9_2948; set(k_72640, NM(338), Value(t167318), SITE(109530)); t167318; }); set(k_72640, NM(51), Value(t167319), SITE(109531)); t167319; });
return ({ const Value t167320 = k_72640; ({ const Value t167321[] = {TX(304), made(SHAPE(279), {Value(true)})}; invoke(t167320, NM(592), SITE(109532), t167321, uint32_t(2)); }); });
}
// cell 96311
Value w11982(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_72646 = c[0]; Value pick7_72647 = c[1]; Value draw4_72648 = c[2]; Value t167341 = c[3]; if (t167341.undef()) t167341 = Value(1.0); Value wide4_72649 = t167341; 
Value key7_72650 = add(name_72646, pick7_72647);
Value q2_72651 = ({ const Value t167342 = get(self, NM(1573), SITE(109548)); ({ const Value t167343[] = {key7_72650}; invoke(t167342, NM(147), SITE(109549), t167343, uint32_t(1)); }); });
if (truthy(q2_72651)) {
return q2_72651;
}
Value n3_72652 = get(get(self, NM(1573), SITE(109550)), NM(148), SITE(109551));
if (less(n3_72652, Value(({ double t167344 = G.ROW4_2949; (t167344 * G.ROW4_2949); })), 3)) {
return get(({ const Value t167346 = ({ const Value t167345 = get(self, NM(1573), SITE(109552)); invoke(t167345, NM(1114), SITE(109553), nullptr, uint32_t(0)); }); invoke(t167346, NM(469), SITE(109554), nullptr, uint32_t(0)); }), NM(470), SITE(109555));
}
Value c2_72653 = get(self, NM(99), SITE(109556)); double k_72654 = ((G.CELL9_2948 / Jmax(num(wide4_72649), 1.02)) * 0.97);
(void)({ const Value t167347 = c2_72653; ({ const Value t167348[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t167347, NM(1008), SITE(109557), t167348, uint32_t(6)); }); });
(void)({ const Value t167349 = c2_72653; ({ const Value t167350[] = {Value(0.0), Value(0.0), Value(G.CELL9_2948), Value(G.CELL9_2948)}; invoke(t167349, NM(1687), SITE(109558), t167350, uint32_t(4)); }); });
(void)({ const Value t167351 = c2_72653; ({ const Value t167352[] = {Value(k_72654), Value(0.0), Value(0.0), Value((-k_72654)), Value((G.CELL9_2948 / 2.0)), Value((G.CELL9_2948 - 1.0))}; invoke(t167351, NM(1008), SITE(109559), t167352, uint32_t(6)); }); });
(void)({ const Value t167354 = ({ const Value t167353 = TX(70); set(c2_72653, NM(130), t167353, SITE(109560)); t167353; }); set(c2_72653, NM(129), t167354, SITE(109561)); t167354; });
(void)({ const Value t167355[] = {c2_72653, pick7_72647}; call(draw4_72648, undefined, t167355, uint32_t(2)); });
(void)(q2_72651 = made(SHAPE(1797), {Value(({ double t167356 = Jmod(num(n3_72652), G.ROW4_2949); (t167356 / G.ROW4_2949); })), Value(({ double t167357 = double(i32((num(n3_72652) / G.ROW4_2949)) | i32(0.0)); (t167357 / G.ROW4_2949); })), Value((G.CELL9_2948 / k_72654)), Value((G.CELL9_2948 / k_72654))}));
(void)({ const Value t167358 = get(self, NM(1573), SITE(109562)); ({ const Value t167359[] = {key7_72650, q2_72651}; invoke(t167358, NM(150), SITE(109563), t167359, uint32_t(2)); }); });
(void)({ const Value t167360 = get(self, NM(278), SITE(109564)); ({ const Value t167361[] = {get(self, NM(1283), SITE(109565)), get(c2_72653, NM(1461), SITE(109566)), Value(({ double t167362 = Jmod(num(n3_72652), G.ROW4_2949); (t167362 * G.CELL9_2948); })), Value(({ double t167363 = double(i32((num(n3_72652) / G.ROW4_2949)) | i32(0.0)); (t167363 * G.CELL9_2948); })), Value(false)}; invoke(t167360, NM(134), SITE(109567), t167361, uint32_t(5)); }); });
(void)({ const bool t167364 = true; set(self, NM(1317), Value(t167364), SITE(109568)); t167364; });
return q2_72651;
}
// function 96758
Value w12062(const Call& c) { (void)c;     Value f3_73045 = c[0]; 
return Value(((-num(get(f3_73045, NM(1628), SITE(110081)))) - 0.5));
}
// stopNear 96993
Value f12123(Value s2_73382, Value stops2_73369) { 
return ({ const Value t168594 = stops2_73369; ({ const Value t168595[] = {Value(function(w12124, "", 1, {s2_73382}, 2))}; invoke(t168594, NM(8), SITE(110306), t168595, uint32_t(1)); }); });
}
Value w12123(const Call& c) { (void)c; const Value stops2_73369 = c.fn->held_()[0]; return Value(f12123(c[0], stops2_73369)); }
// function 97212
Value w12211(const Call& c) { (void)c;   const Value h4_73730 = c.fn->held_()[0];  Value s2_73738 = c[0]; 
return Value((less(s2_73738, add(get(h4_73730, NM(100), SITE(110567)), Value(8.0)), 1) && less(s2_73738, Value((num(get(h4_73730, NM(169), SITE(110568))) - 8.0)), 0)));
}
// gather 97623
Value w12268(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value D9_74066 = construct(global(NM(369), SITE(111093)), nullptr, uint32_t(0)); Value q2_74067 = get(self, NM(524), SITE(111094));
(void)({ const Value t169495 = f3148(q2_74067); set(self, NM(2923), t169495, SITE(111095)); t169495; });
(void)({ const Value t169497 = ({ const Value t169496[] = {q2_74067}; call(G.lockFolk_2513, undefined, t169496, uint32_t(1)); }); set(self, NM(2050), t169497, SITE(111096)); t169497; });
for (Walk t169498(get(self, NM(2923), SITE(111097))); t169498.next();) { Value e_74077 = t169498.now();
(void)({ Value t169499 = get(e_74077, NM(167), SITE(111098)); f12269(t169499, 12.0, 0.0, 6.2, 33.0, get(e_74077, NM(229), SITE(111099)), undefined, D9_74066); });
}
for (Walk t169500(get(self, NM(2050), SITE(111100))); t169500.next();) { Value e_74078 = t169500.now();
(void)({ Value t169501 = get(e_74078, NM(167), SITE(111101)); f12269(t169501, 2.4, 0.1, 2.5, 58.0, get(e_74078, NM(229), SITE(111102)), undefined, D9_74066); });
}
if (equal(get(q2_74067, NM(9), SITE(111103)), TX(1394))) {
{ Box* i_74079 = box(Value(0.0));
for (bool t169502 = false;; t169502 = true) { if (t169502) { i_74079 = box(i_74079->v); (i_74079->v = Value((num(i_74079->v) + 1.0)));
 } if (!less(i_74079->v, Value(6.0), 0)) break;
(void)({ Value t169503 = add(TX(7980), i_74079->v); f12269(t169503, 12.0, 0.0, 3.2, 13.0, Value(function(w12270, "", 1, {Value(reinterpret_cast<uint64_t>(i_74079), 0)}, 2)), Value(true), D9_74066); });
} }
}

(void)f12269(TX(7981), 6.4, 0.0, 1.05, 44.0, f12271(6.4, 1.05, ({ const Value t169504 = get(q2_74067, NM(18), SITE(111104)); invoke(t169504, NM(1525), SITE(111105), nullptr, uint32_t(0)); }), undefined), undefined, D9_74066);
(void)f12269(TX(7982), 3.6, 0.0, 0.52, 60.0, f12271(3.6, 0.52, (truthy(get(q2_74067, NM(77), SITE(111106))) ? TX(7983) : TX(7984)), undefined), undefined, D9_74066);
(void)({ const Value t169505 = get(q2_74067, NM(1547), SITE(111107)); ({ const Value t169506[] = {Value(function(w12273, "", 2, {D9_74066}, 2))}; invoke(t169505, NM(12), SITE(111108), t169506, uint32_t(1)); }); });
return D9_74066;
}
// d 98117
double f12304(Value q2_74238, Value b_74234, Value a2_74233, Value keep4_74235) { 
return (({ double t169723 = ({ double t169719 = ({ Value t169717 = element(b_74234, 0.0); (num(t169717) - num(element(a2_74233, 0.0))); }); (t169719 * ({ Value t169718 = element(q2_74238, 1.0); (num(t169718) - num(element(a2_74233, 1.0))); })); }); (t169723 - ({ double t169722 = ({ Value t169720 = element(b_74234, 1.0); (num(t169720) - num(element(a2_74233, 1.0))); }); (t169722 * ({ Value t169721 = element(q2_74238, 0.0); (num(t169721) - num(element(a2_74233, 0.0))); })); })); }) * num(keep4_74235));
}
// function 100785
Value w12525(const Call& c) { (void)c;     Value p_75231 = c[0]; Value q2_75232 = c[1]; 
return Value(({ Value t171842 = element(p_75231, 0.0); (num(t171842) - num(element(q2_75232, 0.0))); }));
}
// function 100882
Value w12544(const Call& c) { (void)c;   const Value st4_75247 = c.fn->held_()[0];  Value K_75313 = c[0]; 
return ({ const Value t172148 = get(get(st4_75247, NM(32), SITE(113411)), NM(62), SITE(113412)); ({ const Value t172149[] = {K_75313}; invoke(t172148, NM(1351), SITE(113413), t172149, uint32_t(1)); }); });
}
// function 100914
Value w12548(const Call& c) { (void)c;   const Value i_75239 = c.fn->held_()[0];  Value t_75340 = c[0]; 
return Value((((equal(get(t_75340, NM(9), SITE(113427)), TX(97)) && !truthy(get(t_75340, NM(1115), SITE(113428)))) && ({ Value t172162 = get(i_75239, NM(76), SITE(113429)); less(t172162, add(get(t_75340, NM(81), SITE(113430)), Value(70.0)), 1); })) && ({ Value t172163 = get(i_75239, NM(76), SITE(113431)); less(t172163, Value((num(get(t_75340, NM(82), SITE(113432))) - 120.0)), 0); })));
}
// terrace 101003
Value w12553(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_75409 = c[0]; Value out7_75410 = c[1]; 
Value c2_75411 = get(i_75409, NM(1653), SITE(113578)); Value L2_75412 = ({ const Value t172261[] = {Value(60.0)}; construct(G.Heap_3123, t172261, uint32_t(1)); }); Value sg_75413 = get(i_75409, NM(77), SITE(113579)); Value F6_75414 = get(i_75409, NM(161), SITE(113580)); double x02_75415 = (num(({ Value t172262 = get(i_75409, NM(367), SITE(113581)); add(t172262, get(c2_75411, NM(297), SITE(113582))); })) - 0.5); Value x12_75416 = add(({ Value t172263 = get(i_75409, NM(367), SITE(113583)); add(t172263, get(c2_75411, NM(597), SITE(113584))); }), Value(0.5)); Value p0_75417 = ({ const Value t172264 = self; ({ const Value t172265[] = {get(i_75409, NM(76), SITE(113585)), out7_75410}; invoke(t172264, NM(199), SITE(113586), t172265, uint32_t(2)); }); }); Value C3_75418 = ({ const Value t172266 = self; ({ const Value t172267[] = {get(({ const Value t172268 = self; ({ const Value t172269[] = {get(i_75409, NM(76), SITE(113587)), ({ const Value t172270 = self; ({ const Value t172271[] = {p0_75417, get(i_75409, NM(367), SITE(113588))}; invoke(t172270, NM(2887), SITE(113589), t172271, uint32_t(2)); }); }), F6_75414, sg_75413}; invoke(t172268, NM(1631), SITE(113590), t172269, uint32_t(4)); }); }), NM(99), SITE(113591))}; invoke(t172266, NM(245), SITE(113592), t172267, uint32_t(1)); }); });
Value land_75420 = Value(function(w12555, "land", 2, {out7_75410, sg_75413, self}, 2)); Value pt_75421 = Value(function(w12556, "pt", 3, {out7_75410, self}, 2)); Value W6_75422 = Value(function(w12557, "W6", 2, {}, 2));
double n3_75424 = 6.0; double near11_75425 = (num(get(i_75409, NM(76), SITE(113593))) - 1.6); Value far6_75426 = add(get(i_75409, NM(76), SITE(113594)), Value(7.0));
{ double e_75452 = 0.0;
for (; (e_75452 < n3_75424); (e_75452 = (e_75452 + 1.0))) {
{
Value a2_75453 = ({ const Value t172273[] = {Value(x02_75415), x12_75416, Value((e_75452 / n3_75424))}; call(G.mix_26, undefined, t172273, uint32_t(3)); }); Value b_75454 = ({ const Value t172274[] = {Value(x02_75415), x12_75416, Value(((e_75452 + 1.0) / n3_75424))}; call(G.mix_26, undefined, t172274, uint32_t(3)); });
(void)({ Value t172275 = listed({Value(near11_75425), a2_75453, F6_75414}); Value t172276 = listed({Value(near11_75425), b_75454, F6_75414}); Value t172277 = listed({far6_75426, b_75454, F6_75414}); f12558(t172275, t172276, t172277, listed({far6_75426, a2_75453, F6_75414}), 1.03, L2_75412, pt_75421, C3_75418, W6_75422); });
(void)({ Value t172278 = f12560(Value(near11_75425), a2_75453, (-1.0), Value(0.0), F6_75414, land_75420); Value t172279 = f12560(Value(near11_75425), b_75454, (-1.0), Value(0.0), F6_75414, land_75420); Value t172280 = listed({Value(near11_75425), b_75454, F6_75414}); f12558(t172278, t172279, t172280, listed({Value(near11_75425), a2_75453, F6_75414}), 0.9, L2_75412, pt_75421, C3_75418, W6_75422); });
}
} }
for (Walk t172281(listed({listed({Value(x02_75415), Value((-1.0))}), listed({x12_75416, Value(1.0)})})); t172281.next();) { const Value t172282 = listOf(t172281.now()); Value x_75455 = element(t172282, 0.0); Value d_75456 = element(t172282, 1.0);
{
Value a2_75457 = f12560(Value(near11_75425), x_75455, 0.0, d_75456, F6_75414, land_75420); Value b_75458 = f12560(far6_75426, x_75455, 0.0, d_75456, F6_75414, land_75420);
(void)({ Value t172283 = listed({far6_75426, x_75455, F6_75414}); Value t172284 = listed({Value(near11_75425), x_75455, F6_75414}); f12558(a2_75457, b_75458, t172283, t172284, (less(d_75456, Value(0.0), 0) ? 0.84 : 0.98), L2_75412, pt_75421, C3_75418, W6_75422); });
Value q2_75459 = f12560(Value(near11_75425), x_75455, (-1.0), Value(0.0), F6_75414, land_75420);
(void)({ Value t172285 = listed({Value(near11_75425), x_75455, F6_75414}); f12558(q2_75459, a2_75457, t172285, listed({Value(near11_75425), x_75455, F6_75414}), 0.88, L2_75412, pt_75421, C3_75418, W6_75422); });
}
}
(void)({ const Value t172289 = ({ const Value t172286 = get(self, NM(278), SITE(113595)); ({ const Value t172287[] = {TX(2289), ({ const Value t172288 = L2_75412; invoke(t172288, NM(594), SITE(113596), nullptr, uint32_t(0)); })}; invoke(t172286, NM(1659), SITE(113597), t172287, uint32_t(2)); }); }); set(i_75409, NM(213), t172289, SITE(113598)); t172289; });
return undefined;
}
// greats 101193
Value w12590(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_75677 = c[0]; 
Value w2_75678 = get(get(self, NM(92), SITE(113881)), NM(32), SITE(113882)); Value out7_75679 = Value(array());
for (Walk t172631(({ const Value t172632 = w2_75678; ({ const Value t172633[] = {Value((num(s2_75677) - 2600.0)), add(s2_75677, Value(26000.0)), TX(159)}; invoke(t172632, NM(83), SITE(113883), t172633, uint32_t(3)); }); })); t172631.next();) { Value i_75680 = t172631.now();
{
if ((({ Value t172634 = get(i_75680, NM(81), SITE(113884)); less(t172634, Value((num(s2_75677) - 100.0)), 0); }) && !truthy(({ const Value t172635 = G.BROAD_3120; ({ const Value t172636[] = {get(i_75680, NM(140), SITE(113885))}; invoke(t172635, NM(10), SITE(113886), t172636, uint32_t(1)); }); })))) {
continue;
}
if ((equal(get(i_75680, NM(140), SITE(113887)), TX(167)) || equal(get(i_75680, NM(140), SITE(113888)), TX(1630)))) {
continue;
}
Value g_75681 = ({ const Value t172637 = get(self, NM(2884), SITE(113889)); ({ const Value t172638[] = {i_75680, Value(4.6)}; invoke(t172637, NM(1459), SITE(113890), t172638, uint32_t(2)); }); });
if (truthy(({ const Value t172646 = ({ const bool t172644 = ({ Value t172641 = get(g_75681, NM(74), SITE(113891)); less(t172641, Value((truthy(({ const Value t172639 = G.ALONG_3121; ({ const Value t172640[] = {get(g_75681, NM(140), SITE(113892))}; invoke(t172639, NM(10), SITE(113893), t172640, uint32_t(1)); }); })) ? 700.0 : 420.0)), 2); }); t172644 ? Value(t172644) : ({ const Value t172643 = get(self, NM(1037), SITE(113894)); !truthy(t172643) ? t172643 : ({ const Value t172642[] = {g_75681}; call(G.isTrain_224, undefined, t172642, uint32_t(1)); }); }); }); truthy(t172646) ? t172646 : Value(({ double t172645 = (num(get(g_75681, NM(81), SITE(113895))) - num(s2_75677)); (t172645 > ((num(get(g_75681, NM(74), SITE(113896))) * 3.0) + 1500.0)); })); }))) {
continue;
}
Value q2_75682 = ({ const Value t172647 = get(self, NM(429), SITE(113897)); ({ const Value t172648[] = {get(g_75681, NM(81), SITE(113898))}; invoke(t172647, NM(147), SITE(113899), t172648, uint32_t(1)); }); });
if ((less(get(g_75681, NM(81), SITE(113900)), s2_75677, 0) && !truthy((truthy(({ Value t172660; t172660 = ({ const Value t172661 = q2_75682; if (t172661.none()) goto L172659; get(t172661, NM(605), SITE(113909)); }); L172659: t172660; })) ? Value(({ Value t172650 = ({ Value t172649 = get(g_75681, NM(81), SITE(113901)); add(t172649, get(get(q2_75682, NM(1653), SITE(113902)), NM(597), SITE(113903))); }); less(t172650, Value((num(s2_75677) - 50.0)), 1); })) : ({ const Value t172658 = ({ const bool t172653 = !truthy(q2_75682); !t172653 ? Value(t172653) : ({ const Value t172651 = G.BROAD_3120; ({ const Value t172652[] = {get(g_75681, NM(140), SITE(113904))}; invoke(t172651, NM(10), SITE(113905), t172652, uint32_t(1)); }); }); }); !truthy(t172658) ? t172658 : Value(!truthy(({ Value t172655; t172655 = ({ const Value t172656 = get(self, NM(2963), SITE(113906)); if (t172656.none()) goto L172654; ({ const Value t172657[] = {get(g_75681, NM(81), SITE(113907))}; invoke(t172656, NM(10), SITE(113908), t172657, uint32_t(1)); }); }); L172654: t172655; }))); }))))) {
continue;
}
if (!truthy(q2_75682)) {
(void)({ const Value t172662 = get(self, NM(429), SITE(113910)); ({ const Value t172663[] = {get(g_75681, NM(81), SITE(113911)), (q2_75682 = made(SHAPE(1850), {g_75681, get(g_75681, NM(81), SITE(113912)), get(g_75681, NM(74), SITE(113913))}))}; invoke(t172662, NM(150), SITE(113914), t172663, uint32_t(2)); }); });
}
(void)({ const Value t172664 = out7_75679; ({ const Value t172665[] = {q2_75682}; invoke(t172664, NM(5), SITE(113915), t172665, uint32_t(1)); }); });
}
}
for (Walk t172666(get(self, NM(429), SITE(113916))); t172666.next();) { const Value t172667 = listOf(t172666.now()); Value k_75683 = element(t172667, 0.0); Value q2_75684 = element(t172667, 1.0);
if (({ Value t172668 = add(k_75683, (truthy(get(q2_75684, NM(605), SITE(113919))) ? get(get(q2_75684, NM(1653), SITE(113917)), NM(597), SITE(113918)) : Value(0.0))); less(t172668, Value((num(s2_75677) - 50.0)), 0); })) {
{
(void)({ Value t172670; t172670 = ({ const Value t172671 = get(q2_75684, NM(1653), SITE(113920)); if (t172671.none()) goto L172669; invoke(t172671, NM(445), SITE(113921), nullptr, uint32_t(0)); }); L172669: t172670; });
(void)({ const Value t172672 = get(self, NM(278), SITE(113922)); ({ const Value t172673[] = {get(q2_75684, NM(417), SITE(113923))}; invoke(t172672, NM(445), SITE(113924), t172673, uint32_t(1)); }); });
(void)({ const Value t172674 = get(self, NM(278), SITE(113925)); ({ const Value t172675[] = {get(q2_75684, NM(191), SITE(113926))}; invoke(t172674, NM(445), SITE(113927), t172675, uint32_t(1)); }); });
(void)({ const bool t172676 = true; set(q2_75684, NM(896), Value(t172676), SITE(113928)); t172676; });
(void)({ const Value t172677 = get(self, NM(429), SITE(113929)); ({ const Value t172678[] = {k_75683}; invoke(t172677, NM(471), SITE(113930), t172678, uint32_t(1)); }); });
(void)({ const Value t172681 = ({ const Value t172680 = self; Value t172679 = get(t172680, NM(2963), SITE(113931)); if (!truthy(t172679)) { t172679 = construct(global(NM(428), SITE(113933)), nullptr, uint32_t(0)); set(t172680, NM(2963), t172679, SITE(113932)); } t172679; }); ({ const Value t172682[] = {k_75683}; invoke(t172681, NM(432), SITE(113934), t172682, uint32_t(1)); }); });
}
}
}
for (Walk t172683(out7_75679); t172683.next();) { Value q2_75685 = t172683.now();
if (truthy(({ const bool t172684 = !truthy(get(q2_75685, NM(825), SITE(113935))); t172684 ? Value(t172684) : get(q2_75685, NM(359), SITE(113936)); }))) {
{
(void)({ const bool t172685 = true; set(q2_75685, NM(825), Value(t172685), SITE(113937)); t172685; });
(void)({ const bool t172686 = false; set(q2_75685, NM(359), Value(t172686), SITE(113938)); t172686; });
{ try {
Value g_75686 = get(q2_75685, NM(524), SITE(113939)); Value H5_75687 = ({ const Value t172688 = get(self, NM(2884), SITE(113940)); ({ const Value t172689[] = {get(g_75686, NM(81), SITE(113941)), get(g_75686, NM(74), SITE(113942))}; invoke(t172688, NM(6), SITE(113943), t172689, uint32_t(2)); }); }); Value was_75688 = get(q2_75685, NM(1653), SITE(113944));
(void)({ const Value t172694 = (!equal(({ const Value t172692 = self; ({ const Value t172693[] = {get(g_75686, NM(81), SITE(113948)), get(g_75686, NM(74), SITE(113949)), H5_75687}; invoke(t172692, NM(1439), SITE(113950), t172693, uint32_t(3)); }); }), null) ? H5_75687 : ({ const Value t172690 = self; ({ const Value t172691[] = {get(g_75686, NM(81), SITE(113945)), Value((30.0 - num(get(g_75686, NM(74), SITE(113946)))))}; invoke(t172690, NM(2964), SITE(113947), t172691, uint32_t(2)); }); })); set(q2_75685, NM(176), t172694, SITE(113951)); t172694; });
(void)({ const Value t172706 = ({ const Value t172695 = get(self, NM(92), SITE(113952)); ({ const Value t172696[] = {made(SHAPE(1851), {get(g_75686, NM(81), SITE(113953)), get(g_75686, NM(74), SITE(113954)), H5_75687, Value(Jmax(0.35, (((17.0 * 30.0) / num(get(g_75686, NM(74), SITE(113955)))) * 1.5))), Value(3.0), Value((truthy(({ const Value t172697 = G.BROAD_3120; ({ const Value t172698[] = {get(g_75686, NM(140), SITE(113956))}; invoke(t172697, NM(10), SITE(113957), t172698, uint32_t(1)); }); })) ? 2048.0 : 1024.0)), Value(512.0), Value(130.0), get(self, NM(300), SITE(113958)), Value((((less(get(g_75686, NM(74), SITE(113959)), Value(1800.0), 0) && !truthy(({ const Value t172699 = G.BROAD_3120; ({ const Value t172700[] = {get(g_75686, NM(140), SITE(113960))}; invoke(t172699, NM(10), SITE(113961), t172700, uint32_t(1)); }); }))) && !truthy(({ const Value t172701 = G.ALONG_3121; ({ const Value t172702[] = {get(g_75686, NM(140), SITE(113962))}; invoke(t172701, NM(10), SITE(113963), t172702, uint32_t(1)); }); }))) && !truthy(get(({ const Value t172703[] = {get(g_75686, NM(140), SITE(113964))}; call(G.hintOf_3015, undefined, t172703, uint32_t(1)); }), NM(605), SITE(113965))))), ({ const bool t172705 = !truthy(get(q2_75685, NM(355), SITE(113966))); !t172705 ? Value(t172705) : ({ const Value t172704[] = {get(g_75686, NM(140), SITE(113967))}; call(G.read3_3014, undefined, t172704, uint32_t(1)); }); })}), Value(function(w12591, "", 1, {g_75686}, 2))}; invoke(t172695, NM(229), SITE(113968), t172696, uint32_t(2)); }); }); set(q2_75685, NM(1653), t172706, SITE(113969)); t172706; });
(void)({ const Value t172707 = get(self, NM(278), SITE(113970)); ({ const Value t172708[] = {get(q2_75685, NM(417), SITE(113971))}; invoke(t172707, NM(445), SITE(113972), t172708, uint32_t(1)); }); });
(void)({ const Value t172709 = get(self, NM(278), SITE(113973)); ({ const Value t172710[] = {get(q2_75685, NM(191), SITE(113974))}; invoke(t172709, NM(445), SITE(113975), t172710, uint32_t(1)); }); });
(void)({ const Value t172712 = ({ const Value t172711 = null; set(q2_75685, NM(191), t172711, SITE(113976)); t172711; }); set(q2_75685, NM(417), t172712, SITE(113977)); t172712; });
if (truthy(({ const Value t172716 = ({ Value t172714; t172714 = ({ const Value t172715 = get(q2_75685, NM(1653), SITE(113978)); if (t172715.none()) goto L172713; get(t172715, NM(1948), SITE(113979)); }); L172713: t172714; }); !truthy(t172716) ? t172716 : f3693(q2_75685, get(g_75686, NM(140), SITE(113980))); }))) {
{
(void)f3726(self, q2_75685, null, ({ Value t172719 = get(({ const Value t172717 = get(self, NM(93), SITE(113981)); ({ const Value t172718[] = {get(g_75686, NM(81), SITE(113982)), Value(object())}; invoke(t172717, NM(6), SITE(113983), t172718, uint32_t(2)); }); }), NM(100), SITE(113984)); f3709(q2_75685, t172719, get(g_75686, NM(140), SITE(113985))); }));
(void)({ const bool t172720 = true; set(q2_75685, NM(946), Value(t172720), SITE(113986)); t172720; });
}
}
if (truthy(get(q2_75685, NM(1653), SITE(113987)))) {
{
(void)({ Value t172722 = get(q2_75685, NM(1653), SITE(113990)); ({ const Value t172721 = get(get(self, NM(92), SITE(113988)), NM(180), SITE(113989)); set(t172722, NM(180), t172721, SITE(113991)); t172721; }); });
(void)({ const bool t172725 = ({ double t172724 = ({ double t172723 = (-num(get(get(q2_75685, NM(1653), SITE(113992)), NM(297), SITE(113993)))); Jmax(t172723, num(get(get(q2_75685, NM(1653), SITE(113994)), NM(597), SITE(113995)))); }); (t172724 > (num(get(g_75686, NM(74), SITE(113996))) * 0.45)); }); set(q2_75685, NM(605), Value(t172725), SITE(113997)); t172725; });
}
}
(void)({ Value t172727; t172727 = ({ const Value t172728 = was_75688; if (t172728.none()) goto L172726; invoke(t172728, NM(445), SITE(113998), nullptr, uint32_t(0)); }); L172726: t172727; });
}
 catch (Thrown& t172687) { (void)t172687; Value e_75690 = t172687.v;
(void)({ const Value t172729 = global(NM(2151), SITE(113999)); ({ const Value t172730[] = {TX(8007), get(get(q2_75685, NM(524), SITE(114000)), NM(140), SITE(114001)), get(e_75690, NM(2314), SITE(114002))}; invoke(t172729, NM(58), SITE(114003), t172730, uint32_t(3)); }); });
} }
return Value(1.0);
}
}
}
return Value(0.0);
}
// drive 101500
Value w12611(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_75778 = c[0]; Value a2_75779 = c[1]; Value dt_75780 = c[2]; 
(void)({ const Value t173036 = s2_75778; set(self, NM(6), t173036, SITE(114372)); t173036; });
(void)({ const Value t173037 = a2_75779; set(self, NM(1204), t173037, SITE(114373)); t173037; });
Value F6_75781 = get(self, NM(2973), SITE(114374));
if (!truthy(F6_75781)) {
return undefined;
}
double k_75782 = Jmin(1.0, (num(dt_75780) / 25.0)); double k4_75783 = Jmin(1.0, (num(dt_75780) / 4.0)); double vz_75784 = (num(({ const Value t173041 = ({ Value t173039; t173039 = ({ const Value t173040 = get(self, NM(1261), SITE(114375)); if (t173040.none()) goto L173038; element(t173040, 1.0); }); L173038: t173039; }); truthy(t173041) ? t173041 : Value(0.0); })) * num(dt_75780));
for (Walk t173042(F6_75781); t173042.next();) { const Value t173043 = listOf(t173042.now()); Value id_75785 = element(t173043, 0.0); Value e_75786 = element(t173043, 1.0);
{
(void)({ const Value t173044 = e_75786; const Value t173046 = get(t173044, NM(571), SITE(114376)); const Value t173047 = add(t173046, Value(({ double t173048 = (num(s2_75778) - num(get(e_75786, NM(81), SITE(114377)))); (t173048 / num(get(e_75786, NM(142), SITE(114378)))); }))); set(t173044, NM(571), t173047, SITE(114379)); t173047; });
(void)({ const Value t173050 = ({ const Value t173049[] = {get(e_75786, NM(571), SITE(114380))}; call(G.lifeOf_3134, undefined, t173049, uint32_t(1)); }); set(e_75786, NM(839), t173050, SITE(114381)); t173050; });
(void)({ const Value t173051 = self; ({ const Value t173052[] = {e_75786, Value((num(s2_75778) - num(get(e_75786, NM(81), SITE(114382))))), dt_75780, a2_75779}; invoke(t173051, NM(2427), SITE(114383), t173052, uint32_t(4)); }); });
if (truthy(vz_75784)) {
{
(void)({ const Value t173053 = self; ({ const Value t173054[] = {e_75786, Value(vz_75784), Value(0.0), a2_75779}; invoke(t173053, NM(2427), SITE(114384), t173054, uint32_t(4)); }); });
(void)({ const Value t173055 = s2_75778; set(e_75786, NM(81), t173055, SITE(114385)); t173055; });
}
}
(void)({ const Value t173056 = e_75786; const Value t173058 = get(t173056, NM(1353), SITE(114386)); const Value t173059 = add(t173058, Value((num(get(e_75786, NM(894), SITE(114387))) * k_75782))); set(t173056, NM(1353), t173059, SITE(114388)); t173059; });
(void)({ const Value t173060 = e_75786; const Value t173062 = get(t173060, NM(894), SITE(114389)); const double t173063 = (num(t173062) - (num(get(e_75786, NM(894), SITE(114390))) * k_75782)); set(t173060, NM(894), Value(t173063), SITE(114391)); t173063; });
(void)({ const Value t173064 = e_75786; const Value t173066 = get(t173064, NM(74), SITE(114392)); const Value t173067 = add(t173066, Value((num(get(e_75786, NM(508), SITE(114393))) * k_75782))); set(t173064, NM(74), t173067, SITE(114394)); t173067; });
(void)({ const Value t173068 = e_75786; const Value t173070 = get(t173068, NM(508), SITE(114395)); const double t173071 = (num(t173070) - (num(get(e_75786, NM(508), SITE(114396))) * k_75782)); set(t173068, NM(508), Value(t173071), SITE(114397)); t173071; });
(void)({ const Value t173072 = e_75786; const Value t173074 = get(t173072, NM(32), SITE(114398)); const Value t173075 = add(t173074, Value((({ Value t173076 = get(e_75786, NM(2987), SITE(114399)); (num(t173076) - num(get(e_75786, NM(32), SITE(114400)))); }) * k4_75783))); set(t173072, NM(32), t173075, SITE(114401)); t173075; });
(void)({ const Value t173077 = e_75786; const Value t173079 = get(t173077, NM(155), SITE(114402)); const Value t173080 = add(t173079, Value((({ Value t173081 = get(e_75786, NM(2716), SITE(114403)); (num(t173081) - num(get(e_75786, NM(155), SITE(114404)))); }) * k4_75783))); set(t173077, NM(155), t173080, SITE(114405)); t173080; });
(void)({ const Value t173082 = e_75786; const Value t173084 = get(t173082, NM(1202), SITE(114406)); const Value t173085 = add(t173084, Value((({ Value t173086 = get(e_75786, NM(2988), SITE(114407)); (num(t173086) - num(get(e_75786, NM(1202), SITE(114408)))); }) * k4_75783))); set(t173082, NM(1202), t173085, SITE(114409)); t173085; });
(void)({ const Value t173087 = e_75786; const Value t173089 = get(t173087, NM(80), SITE(114410)); const Value t173090 = add(t173089, Value(({ double t173093 = ((-num(dt_75780)) * 0.16); Jmax(t173093, ({ double t173092 = (num(dt_75780) * 0.16); Jmin(t173092, ({ Value t173091 = get(e_75786, NM(171), SITE(114411)); (num(t173091) - num(get(e_75786, NM(80), SITE(114412)))); })); })); }))); set(t173087, NM(80), t173090, SITE(114413)); t173090; });
if (truthy(({ const Value t173098 = get(e_75786, NM(2986), SITE(114414)); !truthy(t173098) ? t173098 : Value(less(({ const Value t173094 = e_75786; const Value t173096 = get(t173094, NM(191), SITE(114415)); const Value t173097 = add(t173096, Value((num(dt_75780) / 1.8))); set(t173094, NM(191), t173097, SITE(114416)); t173097; }), Value(1.0), 3)); }))) {
{
(void)({ const Value t173099 = get(e_75786, NM(2986), SITE(114417)); set(e_75786, NM(93), t173099, SITE(114418)); t173099; });
(void)({ const Value t173100 = null; set(e_75786, NM(2986), t173100, SITE(114419)); t173100; });
(void)({ const double t173101 = 0.0; set(e_75786, NM(191), Value(t173101), SITE(114420)); t173101; });
}
}
if (((!truthy(get(e_75786, NM(171), SITE(114421))) && less(get(e_75786, NM(80), SITE(114422)), Value(0.004), 0)) || less(get(e_75786, NM(571), SITE(114423)), Value(1.02), 1))) {
(void)({ const Value t173102 = F6_75781; ({ const Value t173103[] = {id_75785}; invoke(t173102, NM(471), SITE(114424), t173103, uint32_t(1)); }); });
}
}
}
return undefined;
}
// cut3 102725
Value f12670(Value o_76023, Value q2_76018) { Globals& G = *now_; 
double l_76024 = ({ const double t173509 = ({ double t173508 = ({ Value t173506 = element(o_76023, 0.0); (num(t173506) - num(element(q2_76018, 0.0))); }); Jhypot(t173508, ({ Value t173507 = element(o_76023, 1.0); (num(t173507) - num(element(q2_76018, 1.0))); })); }); truthy(t173509) ? t173509 : 1.0; }); double k_76025 = (Jmin(num(({ const Value t173510 = element(q2_76018, 2.0); truthy(t173510) ? t173510 : Value(0.0); })), (l_76024 / 2.0)) / l_76024);
return glue({({ const Value t173511[] = {({ Value t173513 = element(q2_76018, 0.0); add(t173513, Value((({ Value t173512 = element(o_76023, 0.0); (num(t173512) - num(element(q2_76018, 0.0))); }) * k_76025))); })}; call(G.N4_3159, undefined, t173511, uint32_t(1)); }), TX(25), ({ const Value t173514[] = {({ Value t173516 = element(q2_76018, 1.0); add(t173516, Value((({ Value t173515 = element(o_76023, 1.0); (num(t173515) - num(element(q2_76018, 1.0))); }) * k_76025))); })}; call(G.N4_3159, undefined, t173514, uint32_t(1)); })});
}
// nose 103020
Value w12696(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76131 = c[0]; 
Value d_76132 = TX(8026);
(void)f4036(P14_76131, d_76132, Value(57.0), Value(83.0), Value(60.0), Value(69.0), 7.6, undefined);
(void)({ const Value t173713 = P14_76131; ({ const Value t173714[] = {TX(1711), TX(8027)}; invoke(t173713, NM(217), SITE(114768), t173714, uint32_t(2)); }); });
(void)({ const Value t173715[] = {P14_76131, ({ const Value t173716[] = {Value(50.0), Value(34.0), Value(57.0), Value(38.0), Value(2.5)}; call(G.pan_3164, undefined, t173716, uint32_t(5)); }), Value(50.0), Value(57.0)}; call(G.hole2_3187, undefined, t173715, uint32_t(4)); });
(void)({ const Value t173717[] = {P14_76131, ({ const Value t173718[] = {Value(26.0), Value(44.0), Value(31.0), Value(46.0), Value(2.0)}; call(G.pan_3164, undefined, t173718, uint32_t(5)); }), Value(26.0), Value(31.0)}; call(G.hole2_3187, undefined, t173717, uint32_t(4)); });
(void)({ const Value t173719 = P14_76131; ({ const Value t173720[] = {TX(8028), Value(0.5), TX(2299), Value(0.7)}; invoke(t173719, NM(156), SITE(114769), t173720, uint32_t(4)); }); });
return undefined;
}
// lid 103353
Value w12719(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76180 = c[0]; 
(void)({ const Value t174018[] = {P14_76180, G.WAGON_3192, ({ const Value t174019 = get(get(P14_76180, NM(80), SITE(114856)), NM(533), SITE(114857)); truthy(t174019) ? t174019 : TX(261); })}; call(G.livery_3195, undefined, t174018, uint32_t(3)); });
return undefined;
}
// bigear 103542
Value w12736(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76219 = c[0]; Value x_76220 = c[1]; Value y_76221 = c[2]; Value w_76222 = c[3]; Value h4_76223 = c[4]; Value back4_76224 = c[5]; Value t174166 = c[6]; if (t174166.undef()) t174166 = Value(6.0); Value arm3_76225 = t174166; 
(void)({ const Value t174167 = P14_76219; ({ const Value t174168[] = {glue({TX(2295), Value((num(x_76220) - 6.0)), TX(25), add(y_76221, Value((num(h4_76223) * 0.42))), TX(2296), add(add(x_76220, arm3_76225), Value(3.0)), TX(25), add(y_76221, Value((num(h4_76223) * 0.42)))}), Value(2.6), TX(2304), Value(1.0)}; invoke(t174167, NM(1709), SITE(114904), t174168, uint32_t(4)); }); });
(void)({ const Value t174169 = P14_76219; ({ const Value t174170[] = {glue({TX(2295), Value((num(x_76220) - 6.0)), TX(25), Value((num(y_76221) - (num(h4_76223) * 0.42))), TX(2296), add(add(x_76220, arm3_76225), Value(3.0)), TX(25), Value((num(y_76221) - (num(h4_76223) * 0.4)))}), Value(2.2), TX(2304), Value(1.0)}; invoke(t174169, NM(1709), SITE(114905), t174170, uint32_t(4)); }); });
Value d_76226 = ({ const Value t174171[] = {add(x_76220, arm3_76225), Value((num(y_76221) - (num(h4_76223) / 2.0))), add(add(x_76220, arm3_76225), w_76222), add(y_76221, Value((num(h4_76223) / 2.0))), Value(4.0)}; call(G.bx_3162, undefined, t174171, uint32_t(5)); });
(void)({ const Value t174172 = P14_76219; ({ const Value t174173[] = {d_76226, TX(2304)}; invoke(t174172, NM(169), SITE(114906), t174173, uint32_t(2)); }); });
if (truthy(back4_76224)) {
{
(void)({ const Value t174174 = P14_76219; ({ const Value t174175[] = {({ const Value t174176[] = {add(add(x_76220, arm3_76225), Value(2.0)), Value((num(y_76221) - (num(h4_76223) * 0.12))), Value((num(add(add(x_76220, arm3_76225), w_76222)) - 2.0)), Value((num(add(y_76221, Value((num(h4_76223) / 2.0)))) - 2.4)), Value(2.0)}; call(G.bx_3162, undefined, t174176, uint32_t(5)); }), Value((num(y_76221) - (num(h4_76223) * 0.12))), add(y_76221, Value((num(h4_76223) / 2.0))), listed({listed({Value(0.0), listed({Value(72.0), Value(80.0), Value(84.0)})}), listed({Value(1.0), listed({Value(126.0), Value(140.0), Value(148.0)})})})}; invoke(t174174, NM(1710), SITE(114907), t174175, uint32_t(4)); }); });
(void)({ const Value t174177 = P14_76219; ({ const Value t174178[] = {({ const Value t174179[] = {add(add(x_76220, arm3_76225), Value(2.0)), Value(((num(y_76221) - (num(h4_76223) / 2.0)) + 2.4)), Value((num(add(add(x_76220, arm3_76225), w_76222)) - 2.0)), Value((num(y_76221) - (num(h4_76223) * 0.16))), Value(2.0)}; call(G.bx_3162, undefined, t174179, uint32_t(5)); }), Value((num(y_76221) - (num(h4_76223) / 2.0))), Value((num(y_76221) - (num(h4_76223) * 0.16))), listed({listed({Value(0.0), listed({Value(72.0), Value(80.0), Value(84.0)})}), listed({Value(1.0), listed({Value(110.0), Value(122.0), Value(130.0)})})})}; invoke(t174177, NM(1710), SITE(114908), t174178, uint32_t(4)); }); });
}
} else {
(void)({ const Value t174180 = P14_76219; ({ const Value t174181[] = {d_76226, Value((num(y_76221) - (num(h4_76223) / 2.0))), add(y_76221, Value((num(h4_76223) / 2.0))), listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(0.7), TX(1551), Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.16)})})}; invoke(t174180, NM(1710), SITE(114909), t174181, uint32_t(4)); }); });
}
return undefined;
}
// nose 104843
Value w12836(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76434 = c[0]; 
(void)({ Value t175733 = ({ const Value t175732[] = {listed({Value(48.0), Value(74.0), Value(3.0)}), listed({Value(78.0), Value(78.0), Value(5.0)}), listed({Value(83.0), Value(94.0), Value(7.0)}), listed({Value(54.0), Value(88.0), Value(4.0)})}; call(G.pp_3161, undefined, t175732, uint32_t(4)); }); f4036(P14_76434, t175733, Value(74.0), Value(94.0), Value(64.0), Value(82.0), 5.6, listed({Value(104.0), Value(116.0), Value(123.0)})); });
(void)({ const Value t175734 = P14_76434; ({ const Value t175735[] = {({ const Value t175736[] = {Value(74.0), Value(85.0), Value(4.0)}; call(G.ov_3163, undefined, t175736, uint32_t(3)); }), Value(0.5), TX(2318), Value(0.8)}; invoke(t175734, NM(1709), SITE(115330), t175735, uint32_t(4)); }); });
(void)({ const Value t175737 = P14_76434; ({ const Value t175738[] = {TX(1711), ({ const Value t175739[] = {listed({Value(78.0), Value(79.0), Value(2.0)}), listed({Value(85.4), Value(82.0), Value(3.0)}), listed({Value(84.0), Value(95.0), Value(4.0)}), listed({Value(80.0), Value(93.0), Value(2.0)})}; call(G.pp_3161, undefined, t175739, uint32_t(4)); })}; invoke(t175737, NM(217), SITE(115331), t175738, uint32_t(2)); }); });
Value d_76435 = ({ const Value t175740[] = {Value(64.0), Value(42.0), Value(86.0), Value(48.0), Value(4.0), Value(0.0), Value(1.0)}; call(G.pan_3164, undefined, t175740, uint32_t(7)); });
(void)({ const Value t175741[] = {P14_76434, d_76435, Value(64.0), Value(86.0)}; call(G.hole2_3187, undefined, t175741, uint32_t(4)); });
(void)({ const Value t175742[] = {P14_76434, Value(66.0), Value(86.0), Value(3.0), Value(43.0), Value(47.0), TX(1407), Value(0.85), Value(2.2)}; call(G.slats_3186, undefined, t175742, uint32_t(9)); });
(void)({ const Value t175743 = P14_76434; ({ const Value t175744[] = {d_76435, Value(1.1), TX(1407), Value(0.8)}; invoke(t175743, NM(156), SITE(115332), t175744, uint32_t(4)); }); });
(void)({ const Value t175745[] = {P14_76434, ({ const Value t175746[] = {Value(27.0), Value(46.0), Value(38.0), Value(50.0), Value(3.0)}; call(G.pan_3164, undefined, t175746, uint32_t(5)); }), Value(27.0), Value(38.0)}; call(G.hole2_3187, undefined, t175745, uint32_t(4)); });
(void)({ const Value t175747 = P14_76434; ({ const Value t175748[] = {({ const Value t175749[] = {Value(68.0), Value(36.0), Value(6.0), Value(4.4)}; call(G.ov_3163, undefined, t175749, uint32_t(4)); }), TX(1408)}; invoke(t175747, NM(169), SITE(115333), t175748, uint32_t(2)); }); });
(void)f4048(P14_76434, 68.0, 36.0, 3.6);
return undefined;
}
// back 105838
Value w12903(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76619 = c[0]; 
(void)({ const Value t176579 = P14_76619; ({ const Value t176580[] = {({ const Value t176581[] = {Value((-108.0)), Value(124.0), Value(108.0), Value(392.0), Value(8.0)}; call(G.bx_3162, undefined, t176581, uint32_t(5)); }), Value(0.7), TX(2299), Value(0.5)}; invoke(t176579, NM(156), SITE(115593), t176580, uint32_t(4)); }); });
(void)({ const Value t176582[] = {P14_76619, ({ const Value t176583[] = {Value((-32.0)), Value(262.0), Value(32.0), Value(286.0), Value(5.0)}; call(G.bx_3162, undefined, t176583, uint32_t(5)); }), Value(262.0), Value(286.0), Value(2.0)}; call(G.one5_3205, undefined, t176582, uint32_t(5)); });
for (Walk t176584(listed({Value(60.0)})); t176584.next();) { Value x_76620 = t176584.now();
(void)({ const Value t176585 = P14_76619; ({ const Value t176586[] = {glue({TX(2295), x_76620, TX(8173), x_76620, TX(8212)}), Value(0.8), TX(2299), Value(0.4)}; invoke(t176585, NM(1709), SITE(115594), t176586, uint32_t(4)); }); });
}
(void)({ const Value t176587[] = {P14_76619}; call(G.bare2_3254, undefined, t176587, uint32_t(1)); });
(void)({ const Value t176588[] = {P14_76619, Value(92.0), Value(390.0)}; call(G.tops_3241, undefined, t176588, uint32_t(3)); });
(void)({ const Value t176589 = P14_76619; ({ const Value t176590[] = {TX(8175), Value(2.0), listed({Value(170.0), Value(40.0), Value(34.0)}), Value(0.9)}; invoke(t176589, NM(156), SITE(115595), t176590, uint32_t(4)); }); });
return undefined;
}
// face 105846
Value w12904(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76621 = c[0]; 
(void)({ const Value t176591 = P14_76621; ({ const Value t176592[] = {({ const Value t176593[] = {Value((-122.0)), Value(48.0), Value(122.0), Value(232.0)}; call(G.bx_3162, undefined, t176593, uint32_t(4)); }), TX(1408), Value(0.55)}; invoke(t176591, NM(154), SITE(115596), t176592, uint32_t(3)); }); });
return undefined;
}
// back 106293
Value w12947(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76709 = c[0]; 
(void)({ const Value t177163 = P14_76709; ({ const Value t177164[] = {({ const Value t177165[] = {Value((-119.0)), Value(175.0), Value(119.0), Value(182.0), Value(2.0)}; call(G.bx_3162, undefined, t177165, uint32_t(5)); }), listed({Value(52.0), Value(56.0), Value(60.0)})}; invoke(t177163, NM(154), SITE(115773), t177164, uint32_t(2)); }); });
(void)({ const Value t177166 = P14_76709; ({ const Value t177167[] = {TX(8245), Value(0.7), TX(2299), Value(0.6)}; invoke(t177166, NM(156), SITE(115774), t177167, uint32_t(4)); }); });
Value e_76710 = ({ const Value t177168[] = {listed({Value((-20.0)), Value(168.0), Value(8.0)}), listed({Value(20.0), Value(168.0), Value(8.0)}), listed({Value(23.0), Value(214.0), Value(12.0)}), listed({Value(14.0), Value(230.0), Value(9.0)}), listed({Value((-14.0)), Value(230.0), Value(9.0)}), listed({Value((-23.0)), Value(214.0), Value(12.0)})}; call(G.pp_3161, undefined, t177168, uint32_t(6)); });
(void)({ const Value t177169 = P14_76709; ({ const Value t177170[] = {({ const Value t177171[] = {Value((-9.0)), Value(92.0), Value(9.0), Value(172.0), Value(3.0)}; call(G.bx_3162, undefined, t177171, uint32_t(5)); }), listed({Value(44.0), Value(48.0), Value(52.0)})}; invoke(t177169, NM(154), SITE(115775), t177170, uint32_t(2)); }); });
(void)({ const Value t177172 = P14_76709; ({ const Value t177173[] = {e_76710, listed({Value(44.0), Value(48.0), Value(52.0)})}; invoke(t177172, NM(154), SITE(115776), t177173, uint32_t(2)); }); });
(void)({ const Value t177174 = P14_76709; ({ const Value t177175[] = {e_76710, Value(168.0), Value(230.0), listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(0.6), TX(1551), Value(0.04)}), listed({Value(1.0), TX(1551), Value(0.26)})})}; invoke(t177174, NM(192), SITE(115777), t177175, uint32_t(4)); }); });
(void)({ const Value t177176 = P14_76709; ({ const Value t177177[] = {e_76710, Value(0.6), TX(1408), Value(0.8)}; invoke(t177176, NM(156), SITE(115778), t177177, uint32_t(4)); }); });
(void)({ const Value t177178 = P14_76709; ({ const Value t177179[] = {({ const Value t177180[] = {Value((-21.0)), Value(188.0), Value(21.0), Value(193.0)}; call(G.bx_3162, undefined, t177180, uint32_t(4)); }), TX(2336), Value(0.6)}; invoke(t177178, NM(154), SITE(115779), t177179, uint32_t(3)); }); });
(void)({ const Value t177181 = P14_76709; ({ const Value t177182[] = {({ const Value t177183[] = {listed({Value((-5.0)), Value(58.0), Value(3.0)}), listed({Value(5.0), Value(58.0), Value(3.0)}), listed({Value(9.0), Value(94.0), Value(2.0)}), listed({Value((-9.0)), Value(94.0), Value(2.0)})}; call(G.pp_3161, undefined, t177183, uint32_t(4)); }), listed({Value(44.0), Value(48.0), Value(52.0)})}; invoke(t177181, NM(154), SITE(115780), t177182, uint32_t(2)); }); });
{ double i_76711 = 0.0;
for (; (i_76711 < 3.0); (i_76711 = (i_76711 + 1.0))) {
{
double a2_76712 = ((i_76711 * 2.094) + 0.5);
(void)({ const Value t177185 = P14_76709; ({ const Value t177186[] = {({ const Value t177187[] = {Value((9.0 * std::cos(a2_76712))), Value((72.0 + (9.0 * std::sin(a2_76712)))), Value(8.0), Value(5.6)}; call(G.ov_3163, undefined, t177187, uint32_t(4)); }), TX(2317)}; invoke(t177185, NM(154), SITE(115781), t177186, uint32_t(2)); }); });
}
} }
(void)({ const Value t177188 = P14_76709; ({ const Value t177189[] = {({ const Value t177190[] = {Value(0.0), Value(72.0), Value(5.0)}; call(G.ov_3163, undefined, t177190, uint32_t(3)); }), TX(2304)}; invoke(t177188, NM(154), SITE(115782), t177189, uint32_t(2)); }); });
(void)({ const Value t177191 = P14_76709; ({ const Value t177192[] = {({ const Value t177193[] = {Value((-112.0)), Value(47.0), Value(112.0), Value(59.0), Value(2.0)}; call(G.bx_3162, undefined, t177193, uint32_t(5)); }), TX(2304)}; invoke(t177191, NM(154), SITE(115783), t177192, uint32_t(2)); }); });
(void)({ const Value t177194[] = {P14_76709, listed({listed({Value(86.0), Value(47.6)}), listed({Value(111.0), Value(47.6)}), listed({Value(111.0), Value(58.0)}), listed({Value(86.0), Value(58.0)})}), TX(8225), Value(false), Value(1.4)}; call(G.lam_5900, undefined, t177194, uint32_t(5)); });
(void)({ const Value t177195 = P14_76709; ({ const Value t177196[] = {Value((-56.0)), Value(53.0), Value(30.5), Value(11.0)}; invoke(t177195, NM(542), SITE(115784), t177196, uint32_t(4)); }); });
for (Walk t177197(listed({Value((-14.0)), Value(0.0), Value(14.0)})); t177197.next();) { Value x_76713 = t177197.now();
(void)({ const Value t177198 = P14_76709; ({ const Value t177199[] = {({ const Value t177200[] = {Value((num(x_76713) - 4.0)), Value(38.0), add(x_76713, Value(4.0)), Value(42.0), Value(1.0)}; call(G.bx_3162, undefined, t177200, uint32_t(5)); }), TX(22)}; invoke(t177198, NM(154), SITE(115785), t177199, uint32_t(2)); }); });
}
return undefined;
}
// front 106601
Value w12964(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76786 = c[0]; 
Value sk_76787 = listed({Value(168.0), Value(124.0), Value(96.0)});
(void)({ const Value t177604 = P14_76786; ({ const Value t177605[] = {TX(8276), Value(10.4), sk_76787, Value(1.0)}; invoke(t177604, NM(156), SITE(115929), t177605, uint32_t(4)); }); });
(void)({ const Value t177606 = P14_76786; ({ const Value t177607[] = {TX(8277), Value(10.4), sk_76787, Value(1.0)}; invoke(t177606, NM(156), SITE(115930), t177607, uint32_t(4)); }); });
(void)({ const Value t177608 = P14_76786; ({ const Value t177609[] = {({ const Value t177610[] = {Value(8.0), Value(26.0), Value(19.0), Value(37.0), Value(3.0)}; call(G.bx_3162, undefined, t177610, uint32_t(5)); }), listed({Value(226.0), Value(226.0), Value(222.0)})}; invoke(t177608, NM(154), SITE(115931), t177609, uint32_t(2)); }); });
(void)({ const Value t177611 = P14_76786; ({ const Value t177612[] = {({ const Value t177613[] = {Value((-20.0)), Value(42.0), Value((-9.0)), Value(53.0), Value(3.0)}; call(G.bx_3162, undefined, t177613, uint32_t(5)); }), listed({Value(226.0), Value(226.0), Value(222.0)})}; invoke(t177611, NM(154), SITE(115932), t177612, uint32_t(2)); }); });
(void)({ const Value t177614 = P14_76786; ({ const Value t177615[] = {TX(8278), Value(12.6), listed({Value(30.0), Value(32.0), Value(35.0)}), Value(1.0)}; invoke(t177614, NM(156), SITE(115933), t177615, uint32_t(4)); }); });
(void)({ const Value t177616 = P14_76786; ({ const Value t177617[] = {TX(8279), Value(12.6), listed({Value(30.0), Value(32.0), Value(35.0)}), Value(1.0)}; invoke(t177616, NM(156), SITE(115934), t177617, uint32_t(4)); }); });
(void)({ const Value t177618[] = {P14_76786, Value(92.0), Value(142.0), Value(14.0), Value(20.0), TX(1430)}; call(G.trunk2_3268, undefined, t177618, uint32_t(6)); });
(void)({ const Value t177619 = P14_76786; ({ const Value t177620[] = {TX(8280), Value(0.6), TX(1408), Value(0.6)}; invoke(t177619, NM(156), SITE(115935), t177620, uint32_t(4)); }); });
(void)({ const Value t177621[] = {P14_76786, Value(0.0), Value(0.0), Value(34.0)}; call(G.slim_3262, undefined, t177621, uint32_t(4)); });
(void)({ const Value t177622 = P14_76786; ({ const Value t177623[] = {TX(8281), Value(2.2), TX(2349), Value(1.0)}; invoke(t177622, NM(1709), SITE(115936), t177623, uint32_t(4)); }); });
(void)({ const Value t177624 = P14_76786; ({ const Value t177625[] = {TX(8282), Value(3.6), TX(2349), Value(1.0)}; invoke(t177624, NM(156), SITE(115937), t177625, uint32_t(4)); }); });
(void)({ const Value t177626 = P14_76786; ({ const Value t177627[] = {TX(8268), Value(2.8), TX(2304), Value(1.0)}; invoke(t177626, NM(156), SITE(115938), t177627, uint32_t(4)); }); });
(void)({ const Value t177628[] = {P14_76786, listed({Value(18.0), Value(137.0)}), listed({Value(25.0), Value(120.0)}), listed({Value(20.0), Value(104.0)}), TX(1430), Value(7.6), sk_76787}; call(G.arm_3267, undefined, t177628, uint32_t(7)); });
(void)({ const Value t177629 = P14_76786; ({ const Value t177630[] = {TX(8283), Value(2.4), TX(2304), Value(1.0)}; invoke(t177629, NM(1709), SITE(115939), t177630, uint32_t(4)); }); });
(void)({ const Value t177631 = P14_76786; ({ const Value t177632[] = {({ const Value t177633[] = {Value(0.0), Value(96.0), Value(3.6)}; call(G.ov_3163, undefined, t177633, uint32_t(3)); }), TX(1408)}; invoke(t177631, NM(154), SITE(115940), t177632, uint32_t(2)); }); });
(void)({ const Value t177634 = P14_76786; ({ const Value t177635[] = {({ const Value t177636[] = {Value(0.0), Value(96.0), Value(2.6)}; call(G.ov_3163, undefined, t177636, uint32_t(3)); }), TX(1591)}; invoke(t177634, NM(154), SITE(115941), t177635, uint32_t(2)); }); });
if (truthy(get(get(P14_76786, NM(80), SITE(115942)), NM(180), SITE(115943)))) {
(void)({ const Value t177637 = P14_76786; ({ const Value t177638[] = {({ const Value t177639[] = {Value(0.0), Value(96.0), Value(2.8)}; call(G.ov_3163, undefined, t177639, uint32_t(3)); }), listed({Value(255.0), Value(248.0), Value(230.0)})}; invoke(t177637, NM(154), SITE(115944), t177638, uint32_t(2)); }); });
}
(void)({ const Value t177640 = P14_76786; ({ const Value t177641[] = {({ const Value t177642[] = {Value((-5.0)), Value(140.0), Value(5.0), Value(150.0), Value(2.0)}; call(G.bx_3162, undefined, t177642, uint32_t(5)); }), sk_76787}; invoke(t177640, NM(154), SITE(115945), t177641, uint32_t(2)); }); });
(void)({ const Value t177643 = P14_76786; ({ const Value t177644[] = {({ const Value t177645[] = {Value(0.0), Value(153.0), Value(7.8), Value(10.0)}; call(G.ov_3163, undefined, t177645, uint32_t(4)); }), sk_76787}; invoke(t177643, NM(154), SITE(115946), t177644, uint32_t(2)); }); });
(void)({ const Value t177646 = P14_76786; ({ const Value t177647[] = {({ const Value t177648[] = {Value((-7.6)), Value(152.6), Value(7.6), Value(156.6), Value(1.6)}; call(G.bx_3162, undefined, t177648, uint32_t(5)); }), listed({Value(24.0), Value(26.0), Value(29.0)})}; invoke(t177646, NM(154), SITE(115947), t177647, uint32_t(2)); }); });
(void)f4083(P14_76786, 157.0, 1.0);
return undefined;
}
// crowd2 106698
Value w12967(const Call& c) { (void)c;     Value P14_76796 = c[0]; Value l_76797 = c[1]; Value t177738 = c[2]; if (t177738.undef()) t177738 = Value(0.9); Value s2_76798 = t177738; 
return ({ const Value t177739 = l_76797; ({ const Value t177740[] = {Value(function(w12968, "", 1, {P14_76796, s2_76798}, 2))}; invoke(t177739, NM(12), SITE(115979), t177740, uint32_t(1)); }); });
}
// first 107639
Value w13046(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76973 = c[0]; 
for (Walk t178778(listed({Value((-60.0)), Value(60.0)})); t178778.next();) { Value x_76974 = t178778.now();
(void)({ const Value t178779[] = {P14_76973, x_76974, Value(327.0)}; call(G.beacon2_3283, undefined, t178779, uint32_t(3)); });
}
return undefined;
}
// function 109935
Value w13132(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_77545 = c.fn->held_()[0]; const Value f3_77546 = c.fn->held_()[1];  Value s2_77547 = c[0]; 
Value k_77548 = add(n3_77545, s2_77547);
Value v_77549 = ({ const Value t183373 = G.kept11_3310; ({ const Value t183374[] = {k_77548}; invoke(t183373, NM(147), SITE(117888), t183374, uint32_t(1)); }); });
if (({ Value t183375 = v_77549; equal(t183375, ({ 0.0; undefined; })); })) {
(void)({ const Value t183376 = G.kept11_3310; ({ const Value t183377[] = {k_77548, (v_77549 = ({ const Value t183378[] = {s2_77547}; call(f3_77546, undefined, t183378, uint32_t(1)); }))}; invoke(t183376, NM(150), SITE(117889), t183377, uint32_t(2)); }); });
}
return v_77549;
}
// second 110119
Value w13175(const Call& c) { (void)c;     Value P14_77746 = c[0]; 
const Value t183704 = listOf(get(get(P14_77746, NM(107), SITE(117995)), NM(31), SITE(117996))); Value r_77747 = element(t183704, 0.0); Value g_77748 = element(t183704, 1.0); Value b_77749 = element(t183704, 2.0);
return (less(g_77748, add(r_77747, Value(50.0)), 1) ? listed({Value(64.0), Value(48.0), Value(156.0)}) : (less(r_77747, add(g_77748, Value(90.0)), 1) ? listed({Value(36.0), Value(40.0), Value(43.0)}) : listed({Value(31.0), Value(63.0), Value(140.0)})));
}
// bonnet 111655
Value w13222(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77990 = c[0]; 
for (Walk t186996(listed({Value((-25.0)), Value(53.0)})); t186996.next();) { Value x_77992 = t186996.now();
{
(void)({ const Value t186997 = P14_77990; ({ const Value t186998[] = {({ const Value t186999[] = {x_77992, Value((-40.0)), Value(15.0), Value(24.0), Value(2.0)}; call(G.box5_3321, undefined, t186999, uint32_t(5)); }), TX(1407)}; invoke(t186997, NM(154), SITE(119085), t186998, uint32_t(2)); }); });
(void)({ const Value t187000 = P14_77990; ({ const Value t187001[] = {({ const Value t187002[] = {x_77992, Value((-40.0)), Value(15.0), Value(24.0), Value(2.0)}; call(G.box5_3321, undefined, t187002, uint32_t(5)); }), x_77992, add(x_77992, Value(15.0)), listed({listed({Value(0.0), listed({Value(62.0), Value(70.0), Value(76.0)})}), listed({Value(0.25), TX(1551)}), listed({Value(0.5), listed({Value(120.0), Value(130.0), Value(136.0)})}), listed({Value(0.8), TX(1407)}), listed({Value(1.0), listed({Value(72.0), Value(80.0), Value(86.0)})})})}; invoke(t187000, NM(1708), SITE(119086), t187001, uint32_t(4)); }); });
(void)({ const Value t187003 = P14_77990; ({ const Value t187004[] = {({ const Value t187005[] = {x_77992, Value((-20.6)), Value(15.0), Value(3.2)}; call(G.box5_3321, undefined, t187005, uint32_t(4)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t187003, NM(154), SITE(119087), t187004, uint32_t(2)); }); });
(void)({ const Value t187006 = P14_77990; ({ const Value t187007[] = {({ const Value t187008[] = {Value((num(x_77992) - 0.6)), Value((-17.4)), Value(16.2), Value(1.8), Value(0.8)}; call(G.box5_3321, undefined, t187008, uint32_t(5)); }), TX(2317)}; invoke(t187006, NM(154), SITE(119088), t187007, uint32_t(2)); }); });
(void)({ const Value t187009 = P14_77990; ({ const Value t187010[] = {({ const Value t187011[] = {x_77992, Value((-40.0)), Value(15.0), Value(24.0), Value(2.0)}; call(G.box5_3321, undefined, t187011, uint32_t(5)); }), Value(0.4), TX(1408), Value(0.6)}; invoke(t187009, NM(156), SITE(119089), t187010, uint32_t(4)); }); });
}
}
Value b_77991 = ({ const Value t187012[] = {TX(9928)}; call(G.shut_3318, undefined, t187012, uint32_t(1)); });
(void)({ const Value t187013 = P14_77990; ({ const Value t187014[] = {b_77991}; invoke(t187013, NM(154), SITE(119090), t187014, uint32_t(1)); }); });
(void)({ const Value t187015 = P14_77990; ({ const Value t187016[] = {b_77991, Value((-32.0)), Value((-7.0)), listed({listed({Value(0.0), TX(1400)}), listed({Value(0.5), TX(1430), Value(0.4)}), listed({Value(1.0), TX(1339), Value(0.9)})})}; invoke(t187015, NM(192), SITE(119091), t187016, uint32_t(4)); }); });
(void)({ const Value t187017 = P14_77990; ({ const Value t187018[] = {b_77991, Value(0.5), TX(2299), Value(0.7)}; invoke(t187017, NM(156), SITE(119092), t187018, uint32_t(4)); }); });
(void)({ const Value t187019 = P14_77990; ({ const Value t187020[] = {({ const Value t187021[] = {TX(9929)}; call(G.run4_3319, undefined, t187021, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.5)}; invoke(t187019, NM(156), SITE(119093), t187020, uint32_t(4)); }); });
(void)({ const Value t187022 = P14_77990; ({ const Value t187023[] = {({ const Value t187024[] = {TX(9930)}; call(G.run4_3319, undefined, t187024, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.5)}; invoke(t187022, NM(156), SITE(119094), t187023, uint32_t(4)); }); });
(void)({ const Value t187025 = P14_77990; ({ const Value t187026[] = {({ const Value t187027[] = {TX(9931)}; call(G.run4_3319, undefined, t187027, uint32_t(1)); }), Value(0.9), TX(1407), Value(1.0)}; invoke(t187025, NM(156), SITE(119095), t187026, uint32_t(4)); }); });
(void)({ const Value t187028 = P14_77990; ({ const Value t187029[] = {({ const Value t187030[] = {Value((-81.0)), Value((-14.0)), Value(11.0), Value(24.0), Value(2.0)}; call(G.box5_3321, undefined, t187030, uint32_t(5)); }), TX(1407)}; invoke(t187028, NM(154), SITE(119096), t187029, uint32_t(2)); }); });
(void)({ const Value t187031 = P14_77990; ({ const Value t187032[] = {({ const Value t187033[] = {Value((-79.8)), Value((-13.0)), Value(8.6), Value(22.0), Value(1.4)}; call(G.box5_3321, undefined, t187033, uint32_t(5)); }), Value((-13.0)), Value(9.0), listed({listed({Value(0.0), listed({Value(66.0), Value(76.0), Value(72.0)})}), listed({Value(0.5), listed({Value(112.0), Value(124.0), Value(122.0)})}), listed({Value(0.54), listed({Value(144.0), Value(162.0), Value(174.0)})}), listed({Value(1.0), listed({Value(172.0), Value(190.0), Value(202.0)})})})}; invoke(t187031, NM(192), SITE(119097), t187032, uint32_t(4)); }); });
(void)({ const Value t187034 = P14_77990; ({ const Value t187035[] = {({ const Value t187036[] = {Value((-81.0)), Value((-14.0)), Value(11.0), Value(24.0), Value(2.0)}; call(G.box5_3321, undefined, t187036, uint32_t(5)); }), Value(0.4), TX(1408), Value(0.6)}; invoke(t187034, NM(156), SITE(119098), t187035, uint32_t(4)); }); });
return undefined;
}
// slats2 112428
Value w13262(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78202 = c[0]; Value x_78203 = c[1]; Value y_78204 = c[2]; Value w_78205 = c[3]; Value h4_78206 = c[4]; Value t188357 = c[5]; if (t188357.undef()) t188357 = Value(4.0); Value n3_78207 = t188357; Value t188358 = c[6]; if (t188358.undef()) t188358 = TX(2304); Value rim4_78208 = t188358; 
Value b_78209 = ({ const Value t188359[] = {x_78203, y_78204, w_78205, h4_78206, Value(1.0)}; call(G.box6_3371, undefined, t188359, uint32_t(5)); });
(void)({ const Value t188360 = P14_78202; ({ const Value t188361[] = {b_78209, TX(1408)}; invoke(t188360, NM(154), SITE(119534), t188361, uint32_t(2)); }); });
{ double i_78210 = 1.0;
for (; less(Value(i_78210), n3_78207, 2); (i_78210 = (i_78210 + 1.0))) {
(void)({ const Value t188363 = P14_78202; ({ const Value t188364[] = {glue({TX(2295), Value(((num(x_78203) - (num(w_78205) / 2.0)) + 1.0)), TX(25), Value(({ double t188366 = (num(y_78204) - (num(h4_78206) / 2.0)); (t188366 + ({ double t188365 = (i_78210 * num(h4_78206)); (t188365 / num(add(n3_78207, Value(1.0)))); })); })), TX(2300), Value((num(w_78205) - 2.0))}), Value(0.5), TX(2318), Value(0.5)}; invoke(t188363, NM(156), SITE(119535), t188364, uint32_t(4)); }); });
} }
(void)({ const Value t188367 = P14_78202; ({ const Value t188368[] = {glue({TX(2295), x_78203, TX(25), Value(((num(y_78204) - (num(h4_78206) / 2.0)) + 1.0)), TX(2301), Value((num(h4_78206) - 2.0))}), Value(0.5), TX(2318), Value(0.55)}; invoke(t188367, NM(156), SITE(119536), t188368, uint32_t(4)); }); });
(void)({ const Value t188369 = P14_78202; ({ const Value t188370[] = {b_78209, Value(0.6), rim4_78208, Value(0.9)}; invoke(t188369, NM(156), SITE(119537), t188370, uint32_t(4)); }); });
return undefined;
}
// sec3 113936
Value w13322(const Call& c) { (void)c;     Value p_78543 = c[0]; 
return ({ const Value t190897 = p_78543; ({ const Value t190898[] = {Value(function(w13323, "", 1, {}, 2))}; invoke(t190897, NM(41), SITE(120565), t190898, uint32_t(1)); }); });
}
// wagon 120669
Value w13688(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S37_80651 = c[0]; Value f3_80652 = c[1]; Value r_80653 = c[2]; Value e_80654 = c[3]; Value j_80655 = c[4]; Value m3_80656 = c[5]; 
Value L2_80657 = get(self, NM(190), SITE(125305)); Value d_80658 = listed({Value(({ Value t202501 = element(f3_80652, 0.0); (num(t202501) - num(element(r_80653, 0.0))); })), Value(({ Value t202502 = element(f3_80652, 1.0); (num(t202502) - num(element(r_80653, 1.0))); })), Value(({ Value t202503 = element(f3_80652, 2.0); (num(t202503) - num(element(r_80653, 2.0))); }))}); double len_80659 = ({ const double t202505 = ({ Value t202504 = element(d_80658, 0.0); Jhypot(num(t202504), num(element(d_80658, 2.0))); }); truthy(t202505) ? t202505 : 1.0; }); Value U2_80660 = ({ const Value t202506 = d_80658; ({ const Value t202507[] = {Value(function(w13689, "", 1, {Value(len_80659)}, 2))}; invoke(t202506, NM(41), SITE(125306), t202507, uint32_t(1)); }); }); Value V3_80661 = listed({Value((-num(element(U2_80660, 2.0)))), Value(0.0), element(U2_80660, 0.0)}); Value C3_80662 = ({ const Value t202508 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t202509[] = {Value(function(w13690, "", 1, {f3_80652, r_80653}, 2))}; invoke(t202508, NM(41), SITE(125307), t202509, uint32_t(1)); }); }); double h4_80663 = (len_80659 / 2.0); double near11_80665 = ((({ double t202512 = ({ Value t202510 = element(C3_80662, 0.0); (num(t202510) * num(element(V3_80661, 0.0))); }); (t202512 + ({ Value t202511 = element(C3_80662, 2.0); (num(t202511) * num(element(V3_80661, 2.0))); })); }) < 0.0) ? 1.0 : (-1.0)); Value PANE3_80666 = get(self, NM(2493), SITE(125308)); double back4_80667 = ((({ double t202515 = ({ Value t202513 = element(C3_80662, 0.0); (num(t202513) * num(element(U2_80660, 0.0))); }); (t202515 + ({ Value t202514 = element(C3_80662, 2.0); (num(t202514) * num(element(U2_80660, 2.0))); })); }) > 0.0) ? (-1.0) : 1.0); Value W6_80668 = get(S37_80651, NM(32), SITE(125309)); bool tram2_80669 = equal(S37_80651, G.TRAM_3536); Value body3_80670 = (tram2_80669 ? listed({Value(220.0), Value(222.0), Value(218.0)}) : listed({Value(226.0), Value(230.0), Value(230.0)})); Value band5_80671 = (tram2_80669 ? (truthy(j_80655) ? listed({Value(196.0), Value(98.0), Value(62.0)}) : listed({Value(82.0), Value(132.0), Value(140.0)})) : listed({Value(96.0), Value(150.0), Value(170.0)})); Value k_80672 = add(Value(3.0), m3_80656); bool far6_80673 = (({ Value t202516 = element(C3_80662, 0.0); Jhypot(num(t202516), num(element(C3_80662, 2.0))); }) > 420.0);
double end_80675 = (equal(e_80654, Value(0.0)) ? 1.0 : (equal(e_80654, Value((num(get(S37_80651, NM(86), SITE(125310))) - 1.0))) ? (-1.0) : 0.0)); double y2_80676 = (num(get(S37_80651, NM(599), SITE(125311))) - 0.55);
(void)f13692((-h4_80663), h4_80663, get(S37_80651, NM(598), SITE(125312)), Value(y2_80676), body3_80670, undefined, MISSING, k_80672, L2_80657, near11_80665, W6_80668, C3_80662, U2_80660, V3_80661);
(void)({ const Value t202517 = L2_80657; ({ const Value t202518[] = {f13691((-h4_80663), Value(y2_80676), Value((near11_80665 * num(W6_80668))), C3_80662, U2_80660, V3_80661), f13691(h4_80663, Value(y2_80676), Value((near11_80665 * num(W6_80668))), C3_80662, U2_80660, V3_80661), ({ Value t202519 = get(S37_80651, NM(599), SITE(125313)); f13691(h4_80663, t202519, Value(((near11_80665 * num(W6_80668)) * 0.72)), C3_80662, U2_80660, V3_80661); }), ({ Value t202520 = get(S37_80651, NM(599), SITE(125314)); f13691((-h4_80663), t202520, Value(((near11_80665 * num(W6_80668)) * 0.72)), C3_80662, U2_80660, V3_80661); }), ({ const Value t202521[] = {body3_80670, Value(1.05)}; call(G.sh_3534, undefined, t202521, uint32_t(2)); }), k_80672}; invoke(t202517, NM(1588), SITE(125315), t202518, uint32_t(6)); }); });
(void)({ const Value t202522 = L2_80657; ({ const Value t202523[] = {({ Value t202524 = get(S37_80651, NM(599), SITE(125316)); f13691((-h4_80663), t202524, Value(((-num(W6_80668)) * 0.72)), C3_80662, U2_80660, V3_80661); }), ({ Value t202525 = get(S37_80651, NM(599), SITE(125317)); f13691(h4_80663, t202525, Value(((-num(W6_80668)) * 0.72)), C3_80662, U2_80660, V3_80661); }), ({ Value t202526 = get(S37_80651, NM(599), SITE(125318)); f13691(h4_80663, t202526, Value((num(W6_80668) * 0.72)), C3_80662, U2_80660, V3_80661); }), ({ Value t202527 = get(S37_80651, NM(599), SITE(125319)); f13691((-h4_80663), t202527, Value((num(W6_80668) * 0.72)), C3_80662, U2_80660, V3_80661); }), ({ const Value t202528[] = {body3_80670, Value(0.92)}; call(G.sh_3534, undefined, t202528, uint32_t(2)); }), k_80672}; invoke(t202522, NM(1588), SITE(125320), t202523, uint32_t(6)); }); });
(void)({ Value t202529 = add(get(S37_80651, NM(598), SITE(125321)), Value(0.1)); f13692((-h4_80663), h4_80663, t202529, add(get(S37_80651, NM(598), SITE(125322)), Value(0.62)), band5_80671, k_80672, 0.015, k_80672, L2_80657, near11_80665, W6_80668, C3_80662, U2_80660, V3_80661); });
Value y02_80677 = add(get(S37_80651, NM(598), SITE(125323)), Value(1.0)); double y12_80678 = (y2_80676 - 0.08);
if (far6_80673) {
(void)f13692(((-h4_80663) + 0.5), (h4_80663 - 0.5), y02_80677, Value(y12_80678), PANE3_80666, Value(2.0), 0.015, k_80672, L2_80657, near11_80665, W6_80668, C3_80662, U2_80660, V3_80661);
} else {
{ double u_80693 = ((-h4_80663) + 0.5);
for (; ((u_80693 + 1.5) < h4_80663); (void)(u_80693 = (u_80693 + 1.75))) {
(void)({ double t202531 = u_80693; f13692(t202531, Jmin((h4_80663 - 0.4), (u_80693 + 1.55)), y02_80677, Value(y12_80678), PANE3_80666, Value(2.0), 0.015, k_80672, L2_80657, near11_80665, W6_80668, C3_80662, U2_80660, V3_80661); });
} }
}
double g_80679 = (back4_80667 * h4_80663);
(void)({ Value t202533 = get(S37_80651, NM(598), SITE(125324)); f13693(t202533, Value(y2_80676), W6_80668, W6_80668, ({ const Value t202532[] = {body3_80670, Value(0.86)}; call(G.sh_3534, undefined, t202532, uint32_t(2)); }), k_80672, MISSING, L2_80657, g_80679, back4_80667, C3_80662, U2_80660, V3_80661); });
(void)({ Value t202535 = get(S37_80651, NM(599), SITE(125325)); double t202536 = (num(W6_80668) * 0.72); f13693(Value(y2_80676), t202535, W6_80668, Value(t202536), ({ const Value t202534[] = {body3_80670, Value(0.86)}; call(G.sh_3534, undefined, t202534, uint32_t(2)); }), k_80672, MISSING, L2_80657, g_80679, back4_80667, C3_80662, U2_80660, V3_80661); });
if ((end_80675 == back4_80667)) {
{
(void)({ Value t202538 = add(get(S37_80651, NM(598), SITE(125326)), Value(0.1)); Value t202539 = add(get(S37_80651, NM(598), SITE(125327)), Value(0.62)); f13693(t202538, t202539, W6_80668, W6_80668, ({ const Value t202537[] = {band5_80671, Value(0.86)}; call(G.sh_3534, undefined, t202537, uint32_t(2)); }), k_80672, 0.015, L2_80657, g_80679, back4_80667, C3_80662, U2_80660, V3_80661); });
(void)({ Value t202540 = add(y02_80677, Value(0.1)); double t202541 = (num(W6_80668) * 0.82); double t202542 = (num(W6_80668) * 0.82); f13693(t202540, Value(y12_80678), Value(t202541), Value(t202542), listed({Value(70.0), Value(82.0), Value(92.0)}), k_80672, 0.015, L2_80657, g_80679, back4_80667, C3_80662, U2_80660, V3_80661); });
Value lit6_80701 = ((back4_80667 > 0.0) ? listed({Value(255.0), Value(250.0), Value(232.0)}) : listed({Value(255.0), Value(72.0), Value(58.0)}));
for (Walk t202543(listed({Value((-1.0)), Value(1.0)})); t202543.next();) { Value v_80702 = t202543.now();
{
(void)({ const Value t202544 = L2_80657; ({ const Value t202545[] = {({ Value t202546 = add(get(S37_80651, NM(598), SITE(125328)), Value(0.68)); f13691((g_80679 + (back4_80667 * 0.03)), t202546, Value(((num(v_80702) * num(W6_80668)) * 0.5)), C3_80662, U2_80660, V3_80661); }), ({ Value t202547 = add(get(S37_80651, NM(598), SITE(125329)), Value(0.68)); f13691((g_80679 + (back4_80667 * 0.03)), t202547, Value(((num(v_80702) * num(W6_80668)) * 0.82)), C3_80662, U2_80660, V3_80661); }), ({ Value t202548 = add(get(S37_80651, NM(598), SITE(125330)), Value(0.9)); f13691((g_80679 + (back4_80667 * 0.03)), t202548, Value(((num(v_80702) * num(W6_80668)) * 0.82)), C3_80662, U2_80660, V3_80661); }), ({ Value t202549 = add(get(S37_80651, NM(598), SITE(125331)), Value(0.9)); f13691((g_80679 + (back4_80667 * 0.03)), t202549, Value(((num(v_80702) * num(W6_80668)) * 0.5)), C3_80662, U2_80660, V3_80661); }), lit6_80701, Value(2.0)}; invoke(t202544, NM(1588), SITE(125332), t202545, uint32_t(6)); }); });
(void)({ const Value t202550 = get(self, NM(218), SITE(125333)); ({ const Value t202551[] = {listed({({ Value t202552 = add(get(S37_80651, NM(598), SITE(125334)), Value(0.79)); f13691((g_80679 + (back4_80667 * 0.06)), t202552, Value(((num(v_80702) * num(W6_80668)) * 0.66)), C3_80662, U2_80660, V3_80661); }), ({ const Value t202553 = lit6_80701; ({ const Value t202554[] = {Value(function(w13694, "", 1, {}, 2))}; invoke(t202553, NM(41), SITE(125335), t202554, uint32_t(1)); }); }), Value(((back4_80667 > 0.0) ? 0.8 : 0.45))})}; invoke(t202550, NM(5), SITE(125336), t202551, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// waits 120759
Value w13700(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_80720 = c[0]; Value ms_80721 = c[1]; 
if (less(ms_80721, Value(40.0), 0)) {
(void)({ const bool t202601 = false; set(self, NM(1943), Value(t202601), SITE(125373)); t202601; });
}
if (truthy(({ const bool t202602 = less(ms_80721, Value(3000.0), 1); t202602 ? Value(t202602) : get(self, NM(1943), SITE(125374)); }))) {
return Value(false);
}
Value t_80722 = get(({ const Value t202603 = get(self, NM(32), SITE(125375)); ({ const Value t202604[] = {s2_80720}; invoke(t202603, NM(64), SITE(125376), t202604, uint32_t(1)); }); }), NM(1108), SITE(125377));
if ((!truthy(({ const Value t202605[] = {get(self, NM(32), SITE(125378)), s2_80720}; call(G.domeAt_2340, undefined, t202605, uint32_t(2)); })) && !truthy(({ Value t202607; t202607 = ({ const Value t202609 = ({ const Value t202608 = t_80722; if (t202608.none()) goto L202606; get(t202608, NM(1348), SITE(125379)); }); ({ const Value t202610[] = {Value(function(w13701, "", 1, {s2_80720}, 2))}; invoke(t202609, NM(8), SITE(125380), t202610, uint32_t(1)); }); }); L202606: t202607; })))) {
return Value(false);
}
for (Walk t202611(({ const Value t202612 = get(get(get(self, NM(1353), SITE(125381)), NM(1698), SITE(125382)), NM(173), SITE(125383)); invoke(t202612, NM(1114), SITE(125384), nullptr, uint32_t(0)); })); t202611.next();) { Value q2_80724 = t202611.now();
if (truthy(({ const bool t202616 = (less(add(get(q2_80724, NM(81), SITE(125385)), Value(100.0)), s2_80720, 1) && ({ Value t202613 = get(q2_80724, NM(81), SITE(125386)); less(t202613, add(s2_80720, Value(300.0)), 0); })); !t202616 ? Value(t202616) : ({ const Value t202614 = get(q2_80724, NM(413), SITE(125387)); ({ const Value t202615[] = {Value(function(w13702, "", 1, {}, 2))}; invoke(t202614, NM(8), SITE(125388), t202615, uint32_t(1)); }); }); }))) {
{
(void)({ const bool t202617 = true; set(self, NM(1943), Value(t202617), SITE(125389)); t202617; });
return Value(false);
}
}
}
return Value(true);
}
// light 120778
Value w13704(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sh2_80730 = c[0]; Value K_80731 = c[1]; Value st4_80732 = c[2]; Value s2_80733 = c[3]; 
Value t_80734 = ({ const Value t202631 = ({ const Value t202629 = self; ({ const Value t202630[] = {s2_80733}; invoke(t202629, NM(427), SITE(125399), t202630, uint32_t(1)); }); }); set(self, NM(93), t202631, SITE(125400)); t202631; }); Value day17_80735 = ({ const Value t202632[] = {Value(Jmod((Jmod(num(get(st4_80732, NM(93), SITE(125401))), 24.0) + 24.0), 24.0))}; call(G.lampDay_2415, undefined, t202632, uint32_t(1)); });
if (!truthy(t_80734)) {
return undefined;
}
(void)({ const Value t202635 = ({ const Value t202633 = self; ({ const Value t202634[] = {t_80734, st4_80732}; invoke(t202633, NM(1108), SITE(125402), t202634, uint32_t(2)); }); }); set(sh2_80730, NM(3023), t202635, SITE(125403)); t202635; });
(void)({ const Value t202636 = day17_80735; set(sh2_80730, NM(3024), t202636, SITE(125404)); t202636; });
Value inn_80736 = ({ const Value t202637[] = {get(self, NM(32), SITE(125405)), s2_80733}; call(G.underAt_2339, undefined, t202637, uint32_t(2)); });
if (!truthy(inn_80736)) {
return undefined;
}
Value H5_80737 = get(t_80734, NM(1348), SITE(125406));
Value a2_80738 = element(H5_80737, 0.0); Value b_80739 = element(H5_80737, 0.0); Value k_80740 = Value(0.0);
{ double i_80743 = 0.0;
for (; ({ double t202639 = i_80743; less(Value(t202639), lengthOf(H5_80737, SITE(125407)), 0); }); (i_80743 = (i_80743 + 1.0))) {
{
if (less(s2_80733, get(element(H5_80737, i_80743), NM(100), SITE(125408)), 3)) {
{
(void)(a2_80738 = (b_80739 = element(H5_80737, i_80743)));
(void)(k_80740 = Value(0.0));
if (truthy(({ const bool t202640 = less(s2_80733, get(element(H5_80737, i_80743), NM(169), SITE(125409)), 1); !t202640 ? Value(t202640) : element(H5_80737, (i_80743 + 1.0)); }))) {
{
(void)(b_80739 = element(H5_80737, (i_80743 + 1.0)));
(void)(k_80740 = ({ const Value t202641[] = {s2_80733, get(element(H5_80737, i_80743), NM(169), SITE(125410)), Value((num(get(element(H5_80737, (i_80743 + 1.0)), NM(100), SITE(125411))) - 60.0))}; call(G.ease_28, undefined, t202641, uint32_t(3)); }));
}
}
}
}
}
} }
Value f3_80741 = ({ const Value t202645 = ({ const Value t202642[] = {({ const Value t202643[] = {get(a2_80738, NM(9), SITE(125412)), day17_80735}; call(G.fogAt_2965, undefined, t202643, uint32_t(2)); }), ({ const Value t202644[] = {get(b_80739, NM(9), SITE(125413)), day17_80735}; call(G.fogAt_2965, undefined, t202644, uint32_t(2)); }), k_80740}; call(G.mixc8_3533, undefined, t202642, uint32_t(3)); }); ({ const Value t202646[] = {Value(function(w13705, "", 1, {}, 2))}; invoke(t202645, NM(41), SITE(125414), t202646, uint32_t(1)); }); }); double thick_80742 = ({ Value t202649 = ({ const Value t202647[] = {s2_80733, get(t_80734, NM(81), SITE(125415)), add(get(t_80734, NM(81), SITE(125416)), Value(30.0))}; call(G.ease_28, undefined, t202647, uint32_t(3)); }); (num(t202649) * num(({ const Value t202648[] = {Value((num(get(t_80734, NM(82), SITE(125417))) - num(s2_80733))), Value(0.0), Value(120.0)}; call(G.ease_28, undefined, t202648, uint32_t(3)); }))); });
(void)({ const Value t202651 = ({ Arr* t202650 = array(2); spread(t202650, f3_80741); t202650->push(Value((5600.0 / Jmax(0.02, thick_80742)))); Value{t202650}; }); set(sh2_80730, NM(337), t202651, SITE(125418)); t202651; });
(void)({ const Value t202653 = ({ Arr* t202652 = array(2); spread(t202652, f3_80741); t202652->push(Value(0.0)); Value{t202652}; }); set(sh2_80730, NM(3025), t202653, SITE(125419)); t202653; });
(void)({ const Value t202654 = f3_80741; set(sh2_80730, NM(287), t202654, SITE(125420)); t202654; });
(void)({ const Value t202655 = listed({element(get(sh2_80730, NM(280), SITE(125421)), 0.0), element(get(sh2_80730, NM(280), SITE(125422)), 1.0), Value(0.0), Value(0.0)}); set(sh2_80730, NM(280), t202655, SITE(125423)); t202655; });
return undefined;
}
// all 121560
Value w13749(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_81136 = c[0]; Value s2_81137 = c[1]; Value box10_81138 = c[2]; Value from3_81139 = c[3]; Value to_81140 = c[4]; Value wide4_81141 = c[5]; Value thin2_81142 = c[6]; 
const Value t203634 = self; needObject(t203634); Value gl_81143 = get(t203634, NM(278), SITE(126216)); Value S37_81144 = get(t203634, NM(616), SITE(126217)); Value sc_81145 = get(A3_81136, NM(1698), SITE(126218)); Value e_81146 = get(A3_81136, NM(772), SITE(126219)); Value use_81148 = Value(function(w13751, "use", 2, {gl_81143, box10_81138, S37_81144, self}, 2)); Value near11_81149 = ({ const Value t203637 = ({ Arr* t203635 = array(1); spread(t203635, ({ const Value t203636 = get(sc_81145, NM(173), SITE(126220)); invoke(t203636, NM(1114), SITE(126221), nullptr, uint32_t(0)); })); Value{t203635}; }); ({ const Value t203638[] = {Value(function(w13752, "", 1, {from3_81139, to_81140}, 2))}; invoke(t203637, NM(4), SITE(126222), t203638, uint32_t(1)); }); });
(void)({ const Value t203639[] = {TX(12639), made(SHAPE(408), {Value(0.0)})}; call(use_81148, undefined, t203639, uint32_t(2)); });
for (Walk t203640(near11_81149); t203640.next();) { Value q2_81156 = t203640.now();
{
(void)({ const Value t203641 = gl_81143; ({ const Value t203642[] = {TX(2292), f13750(q2_81156, e_81146)}; invoke(t203641, NM(150), SITE(126223), t203642, uint32_t(2)); }); });
(void)({ const Value t203643 = gl_81143; ({ const Value t203644[] = {get(q2_81156, NM(62), SITE(126224))}; invoke(t203643, NM(271), SITE(126225), t203644, uint32_t(1)); }); });
for (Walk t203645(get(q2_81156, NM(413), SITE(126226))); t203645.next();) { Value i_81157 = t203645.now();
if (truthy(({ Value t203647; t203647 = ({ const Value t203648 = i_81157; if (t203648.none()) goto L203646; get(t203648, NM(213), SITE(126227)); }); L203646: t203647; }))) {
(void)({ const Value t203649 = gl_81143; ({ const Value t203650[] = {get(i_81157, NM(213), SITE(126228))}; invoke(t203649, NM(271), SITE(126229), t203650, uint32_t(1)); }); });
}
}
}
}
if (truthy(get(get(A3_81136, NM(3058), SITE(126230)), NM(772), SITE(126231)))) {
{
(void)({ const Value t203651 = gl_81143; ({ const Value t203652[] = {TX(2292), ({ const Value t203653 = get(get(A3_81136, NM(3058), SITE(126232)), NM(772), SITE(126233)); ({ const Value t203654[] = {Value(function(w13753, "", 2, {e_81146}, 2))}; invoke(t203653, NM(41), SITE(126234), t203654, uint32_t(1)); }); })}; invoke(t203651, NM(150), SITE(126235), t203652, uint32_t(2)); }); });
(void)({ const Value t203655 = gl_81143; ({ const Value t203656[] = {TX(2289), get(get(get(A3_81136, NM(3058), SITE(126236)), NM(190), SITE(126237)), NM(154), SITE(126238)), Value((num(get(get(get(A3_81136, NM(3058), SITE(126239)), NM(190), SITE(126240)), NM(86), SITE(126241))) * 6.0))}; invoke(t203655, NM(757), SITE(126242), t203656, uint32_t(3)); }); });
}
}
if (truthy(get(get(A3_81136, NM(32), SITE(126243)), NM(63), SITE(126244)))) {
(void)f3797(A3_81136);
}
(void)({ const Value t203657[] = {TX(12640), made(SHAPE(1936), {Value(0.0)})}; call(use_81148, undefined, t203657, uint32_t(2)); });
for (Walk t203658(near11_81149); t203658.next();) { Value q2_81160 = t203658.now();
{
(void)({ const Value t203659 = gl_81143; ({ const Value t203660[] = {TX(2292), f13750(q2_81160, e_81146)}; invoke(t203659, NM(150), SITE(126245), t203660, uint32_t(2)); }); });
for (Walk t203661(get(q2_81160, NM(413), SITE(126246))); t203661.next();) { Value i_81161 = t203661.now();
if (truthy(({ Value t203663; t203663 = ({ const Value t203664 = i_81161; if (t203664.none()) goto L203662; get(t203664, NM(417), SITE(126247)); }); L203662: t203663; }))) {
(void)({ const Value t203665 = gl_81143; ({ const Value t203666[] = {get(i_81161, NM(417), SITE(126248))}; invoke(t203665, NM(271), SITE(126249), t203666, uint32_t(1)); }); });
}
}
}
}
(void)({ const Value t203667 = gl_81143; ({ const Value t203668[] = {TX(2610), Value(1.0)}; invoke(t203667, NM(150), SITE(126250), t203668, uint32_t(2)); }); });
for (Walk t203669(near11_81149); t203669.next();) { Value q2_81162 = t203669.now();
if (truthy(({ const Value t203678 = get(q2_81162, NM(385), SITE(126251)); !truthy(t203678) ? t203678 : ({ const Value t203671 = q2_81162; Value t203670 = get(t203671, NM(1152), SITE(126252)); if (t203670.none()) { t203670 = ({ const Value t203676 = ({ const Value t203672 = get(A3_81136, NM(32), SITE(126254)); ({ const Value t203673[] = {get(q2_81162, NM(81), SITE(126255)), ({ Value t203675 = get(q2_81162, NM(81), SITE(126256)); add(t203675, ({ const Value t203674 = get(q2_81162, NM(11), SITE(126257)); truthy(t203674) ? t203674 : Value(100.0); })); }), TX(41)}; invoke(t203672, NM(83), SITE(126258), t203673, uint32_t(3)); }); }); ({ const Value t203677[] = {Value(function(w13754, "", 1, {}, 2))}; invoke(t203676, NM(8), SITE(126259), t203677, uint32_t(1)); }); }); set(t203671, NM(1152), t203670, SITE(126253)); } t203670; }); }))) {
{
Value o2_81164 = f13750(q2_81162, e_81146);
(void)({ const Value t203679 = gl_81143; ({ const Value t203680[] = {TX(2292), listed({element(o2_81164, 0.0), Value(({ Value t203681 = element(o2_81164, 1.0); (num(t203681) - (truthy(get(gl_81143, NM(314), SITE(126260))) ? 1.2 : 0.35)); })), element(o2_81164, 2.0)})}; invoke(t203679, NM(150), SITE(126261), t203680, uint32_t(2)); }); });
(void)({ const Value t203682 = gl_81143; ({ const Value t203683[] = {get(q2_81162, NM(385), SITE(126262))}; invoke(t203682, NM(271), SITE(126263), t203683, uint32_t(1)); }); });
}
}
}
(void)({ const Value t203684[] = {TX(12641)}; call(use_81148, undefined, t203684, uint32_t(1)); });
for (Walk t203685(near11_81149); t203685.next();) { Value q2_81165 = t203685.now();
{
bool on13_81166 = false;
for (Walk t203686(get(q2_81165, NM(413), SITE(126264))); t203686.next();) { Value i_81167 = t203686.now();
if (truthy(({ const Value t203690 = ({ Value t203688; t203688 = ({ const Value t203689 = i_81167; if (t203689.none()) goto L203687; get(t203689, NM(3059), SITE(126265)); }); L203687: t203688; }); !truthy(t203690) ? t203690 : get(i_81167, NM(93), SITE(126266)); }))) {
{
if (!on13_81166) {
{
(void)({ const Value t203691 = gl_81143; ({ const Value t203692[] = {TX(2292), f13750(q2_81165, e_81146)}; invoke(t203691, NM(150), SITE(126267), t203692, uint32_t(2)); }); });
(void)(on13_81166 = true);
}
}
(void)({ const Value t203693 = gl_81143; ({ const Value t203694[] = {get(i_81167, NM(93), SITE(126268))}; invoke(t203693, NM(887), SITE(126269), t203694, uint32_t(1)); }); });
(void)({ const Value t203695 = gl_81143; ({ const Value t203696[] = {get(i_81167, NM(3059), SITE(126270))}; invoke(t203695, NM(271), SITE(126271), t203696, uint32_t(1)); }); });
}
}
}
}
}
if (!truthy(wide4_81141)) {
{
for (Walk t203697(near11_81149); t203697.next();) { Value q2_81168 = t203697.now();
if (truthy(({ const Value t203700 = ({ const Value t203698 = get(q2_81168, NM(802), SITE(126272)); !truthy(t203698) ? t203698 : get(q2_81168, NM(3019), SITE(126273)); }); !truthy(t203700) ? t203700 : Value(({ Value t203699 = get(q2_81168, NM(81), SITE(126274)); less(t203699, add(s2_81137, Value(45.0)), 0); })); }))) {
{
(void)({ const Value t203701 = gl_81143; ({ const Value t203702[] = {get(q2_81168, NM(3019), SITE(126275))}; invoke(t203701, NM(887), SITE(126276), t203702, uint32_t(1)); }); });
(void)({ const Value t203703 = gl_81143; ({ const Value t203704[] = {TX(2292), f13750(q2_81168, e_81146)}; invoke(t203703, NM(150), SITE(126277), t203704, uint32_t(2)); }); });
(void)({ const Value t203705 = gl_81143; ({ const Value t203706[] = {get(q2_81168, NM(802), SITE(126278))}; invoke(t203705, NM(271), SITE(126279), t203706, uint32_t(1)); }); });
}
}
}
}
}
(void)({ const Value t203707[] = {TX(12642), made(SHAPE(1309), {thin2_81142})}; call(use_81148, undefined, t203707, uint32_t(2)); });
for (Walk t203708(near11_81149); t203708.next();) { Value q2_81169 = t203708.now();
{
(void)({ const Value t203709 = gl_81143; ({ const Value t203710[] = {TX(2292), f13750(q2_81169, e_81146)}; invoke(t203709, NM(150), SITE(126280), t203710, uint32_t(2)); }); });
if (truthy(get(q2_81169, NM(2936), SITE(126281)))) {
(void)({ const Value t203711 = gl_81143; ({ const Value t203712[] = {get(q2_81169, NM(2936), SITE(126282))}; invoke(t203711, NM(271), SITE(126283), t203712, uint32_t(1)); }); });
}
for (Walk t203713(get(q2_81169, NM(413), SITE(126284))); t203713.next();) { Value i_81170 = t203713.now();
if (truthy(({ Value t203715; t203715 = ({ const Value t203716 = i_81170; if (t203716.none()) goto L203714; get(t203716, NM(1004), SITE(126285)); }); L203714: t203715; }))) {
{
if (truthy(get(i_81170, NM(93), SITE(126286)))) {
(void)({ const Value t203717 = gl_81143; ({ const Value t203718[] = {get(i_81170, NM(93), SITE(126287))}; invoke(t203717, NM(887), SITE(126288), t203718, uint32_t(1)); }); });
}
(void)({ const Value t203719 = gl_81143; ({ const Value t203720[] = {get(i_81170, NM(1004), SITE(126289))}; invoke(t203719, NM(271), SITE(126290), t203720, uint32_t(1)); }); });
}
}
}
}
}
if (truthy(get(sc_81145, NM(2354), SITE(126291)))) {
{
(void)({ const Value t203721 = gl_81143; ({ const Value t203722[] = {({ const Value t203723 = get(sc_81145, NM(1283), SITE(126292)); ({ const Value t203724[] = {get(sc_81145, NM(2354), SITE(126293))}; invoke(t203723, NM(147), SITE(126294), t203724, uint32_t(1)); }); })}; invoke(t203721, NM(887), SITE(126295), t203722, uint32_t(1)); }); });
for (Walk t203725(({ const Value t203726 = get(sc_81145, NM(583), SITE(126296)); invoke(t203726, NM(1114), SITE(126297), nullptr, uint32_t(0)); })); t203725.next();) { Value q2_81171 = t203725.now();
if (truthy(({ const Value t203728 = ({ const Value t203727 = get(q2_81171, NM(2936), SITE(126298)); !truthy(t203727) ? t203727 : Value(less(add(get(q2_81171, NM(81), SITE(126299)), Value(200.0)), from3_81139, 1)); }); !truthy(t203728) ? t203728 : Value(less(get(q2_81171, NM(81), SITE(126300)), to_81140, 0)); }))) {
{
(void)({ const Value t203729 = gl_81143; ({ const Value t203730[] = {TX(2292), f13750(q2_81171, e_81146)}; invoke(t203729, NM(150), SITE(126301), t203730, uint32_t(2)); }); });
(void)({ const Value t203731 = gl_81143; ({ const Value t203732[] = {get(q2_81171, NM(2936), SITE(126302))}; invoke(t203731, NM(271), SITE(126303), t203732, uint32_t(1)); }); });
}
}
}
}
}
(void)({ const Value t203733 = get(A3_81136, NM(1419), SITE(126304)); ({ const Value t203734[] = {e_81146, Value((truthy(wide4_81141) ? 200.0 : 70.0))}; invoke(t203733, NM(2960), SITE(126305), t203734, uint32_t(2)); }); });
(void)({ const Value t203735 = get(A3_81136, NM(96), SITE(126306)); ({ const Value t203736[] = {e_81146}; invoke(t203735, NM(2960), SITE(126307), t203736, uint32_t(1)); }); });
Value o_81150 = get(A3_81136, NM(947), SITE(126308)); Value l_81151 = (truthy(get(o_81150, NM(815), SITE(126312))) ? ({ Arr* t203737 = array(2); spread(t203737, get(o_81150, NM(156), SITE(126309))); t203737->push(get(o_81150, NM(815), SITE(126310))); Value{t203737}; }) : get(o_81150, NM(156), SITE(126311)));
if (truthy(lengthOf(l_81151, SITE(126313)))) {
{
(void)({ const Value t203738[] = {TX(12643)}; call(use_81148, undefined, t203738, uint32_t(1)); });
for (Walk t203739(l_81151); t203739.next();) { Value q2_81172 = t203739.now();
{
if ((({ Value t203740 = get(q2_81172, NM(755), SITE(126314)); less(t203740, Value((num(from3_81139) - num(s2_81137))), 0); }) || ({ Value t203741 = get(q2_81172, NM(755), SITE(126315)); less(t203741, Value((num(to_81140) - num(s2_81137))), 1); }))) {
continue;
}
Value turn4_81173 = ({ const Value t203742[] = {get(q2_81172, NM(100), SITE(126316)), get(q2_81172, NM(143), SITE(126317)), get(q2_81172, NM(516), SITE(126318))}; call(G.turnOf2_3158, undefined, t203742, uint32_t(3)); });
if (truthy(get(A3_81136, NM(37), SITE(126319)))) {
{ double i_81174 = 0.0;
for (; (i_81174 < 3.0); (i_81174 = (i_81174 + 1.0))) {
(void)({ const Value t203744 = turn4_81173; const Value t203745 = Value(i_81174); const Value t203746 = element(t203744, t203745); const double t203747 = (num(t203746) * (-1.0)); put(t203744, t203745, Value(t203747)); t203747; });
} }
}
(void)({ const Value t203748 = gl_81143; ({ const Value t203749[] = {get(get(q2_81172, NM(571), SITE(126320)), NM(1283), SITE(126321))}; invoke(t203748, NM(887), SITE(126322), t203749, uint32_t(1)); }); });
(void)({ const Value t203750 = gl_81143; ({ const Value t203751[] = {TX(1711), turn4_81173}; invoke(t203750, NM(150), SITE(126323), t203751, uint32_t(2)); }); });
(void)({ const Value t203752 = gl_81143; ({ const Value t203753[] = {TX(12644), ({ const Value t203757 = ({ Value t203755; t203755 = ({ const Value t203756 = get(q2_81172, NM(2879), SITE(126324)); if (t203756.none()) goto L203754; get(t203756, NM(100), SITE(126325)); }); L203754: t203755; }); truthy(t203757) ? t203757 : G.NONE3_3566; })}; invoke(t203752, NM(150), SITE(126326), t203753, uint32_t(2)); }); });
(void)({ const Value t203758 = gl_81143; ({ const Value t203759[] = {TX(12645), ({ const Value t203763 = ({ Value t203761; t203761 = ({ const Value t203762 = get(q2_81172, NM(2879), SITE(126327)); if (t203762.none()) goto L203760; get(t203762, NM(169), SITE(126328)); }); L203760: t203761; }); truthy(t203763) ? t203763 : G.NONE3_3566; })}; invoke(t203758, NM(150), SITE(126329), t203759, uint32_t(2)); }); });
(void)({ const Value t203764 = gl_81143; ({ const Value t203765[] = {TX(2292), f13750(q2_81172, e_81146)}; invoke(t203764, NM(150), SITE(126330), t203765, uint32_t(2)); }); });
(void)({ const Value t203766 = gl_81143; ({ const Value t203767[] = {get(get(q2_81172, NM(571), SITE(126331)), NM(1659), SITE(126332))}; invoke(t203766, NM(271), SITE(126333), t203767, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// function 122645
Value w13858(const Call& c) { (void)c;   const Value l_81801 = c.fn->held_()[0]; const Value S37_81803 = c.fn->held_()[1]; const Value T4_81795 = c.fn->held_()[2]; const Value q2_81796 = c.fn->held_()[3];   
double d_81806 = Jmax(0.0, Jmin(100.0, ({ double t205732 = ({ Value t205730 = element(get(l_81801, NM(1629), SITE(128131)), 0.0); (num(t205730) * std::sin(num(get(S37_81803, NM(100), SITE(128132))))); }); (t205732 - ({ Value t205731 = element(get(l_81801, NM(1629), SITE(128133)), 2.0); (num(t205731) * std::cos(num(get(S37_81803, NM(100), SITE(128134))))); })); }))); Value e_81807 = ({ const Value t205733 = T4_81795; ({ const Value t205734[] = {add(get(q2_81796, NM(81), SITE(128135)), Value(d_81806)), Value(object())}; invoke(t205733, NM(6), SITE(128136), t205734, uint32_t(2)); }); }); double n3_81808 = (({ Value t205739 = get(({ const Value t205735 = T4_81795; ({ const Value t205736[] = {add(add(get(q2_81796, NM(81), SITE(128137)), Value(d_81806)), Value(6.0)), Value(object())}; invoke(t205735, NM(6), SITE(128138), t205736, uint32_t(2)); }); }), NM(33), SITE(128139)); (num(t205739) - num(get(({ const Value t205737 = T4_81795; ({ const Value t205738[] = {Value((num(add(get(q2_81796, NM(81), SITE(128140)), Value(d_81806))) - 6.0)), Value(object())}; invoke(t205737, NM(6), SITE(128141), t205738, uint32_t(2)); }); }), NM(33), SITE(128142)))); }) / 12.0);
return listed({Value((std::sin(num(get(e_81807, NM(100), SITE(128143)))) * n3_81808)), Value(((-std::cos(num(get(e_81807, NM(100), SITE(128144))))) * n3_81808))});
}
// on 123139
Value w13918(const Call& c) { Globals& G = *now_; (void)c;     Value p_82105 = c[0]; Value v_82106 = c[1]; 
(void)({ const Value t206245 = p_82105; ({ const Value t206246[] = {get(v_82106, NM(867), SITE(128579)), Value((-1.2)), Value((-1.0)), Value(4.4), TX(252)}; invoke(t206245, NM(2382), SITE(128580), t206246, uint32_t(5)); }); });
(void)({ const Value t206247 = p_82105; ({ const Value t206248[] = {get(G.U_107, NM(86), SITE(128581)), Value((-1.2)), Value(3.2), Value(1.2), TX(12693)}; invoke(t206247, NM(3039), SITE(128582), t206248, uint32_t(5)); }); });
(void)({ const Value t206249 = p_82105; ({ const Value t206250[] = {get(v_82106, NM(57), SITE(128583)), Value(7.4), Value((-0.6)), Value(3.2), TX(252)}; invoke(t206249, NM(2382), SITE(128584), t206250, uint32_t(5)); }); });
return undefined;
}
// function 123423
Value w13954(const Call& c) { (void)c;   const Value n3_82239 = c.fn->held_()[0]; const Value glow3_82228 = c.fn->held_()[1];  Value a2_82240 = c[0]; Value i_82241 = c[1]; 
return Value(Jmax(num(a2_82240), ((num(element(n3_82239, i_82241)) * num(glow3_82228)) * 0.92)));
}
// door 124065
Value w14038(const Call& c) { Globals& G = *now_; (void)c;     Value D9_82749 = c[0]; 
(void)({ const Value t207619 = D9_82749; ({ const Value t207620[] = {TX(12759), Value(0.4), TX(1408), Value(0.7)}; invoke(t207619, NM(156), SITE(129704), t207620, uint32_t(4)); }); });
(void)({ const Value t207621 = D9_82749; ({ const Value t207622[] = {({ const Value t207623 = D9_82749; ({ const Value t207624[] = {Value(14.0), Value(8.4), Value(27.0), Value(14.4), Value(2.9)}; invoke(t207623, NM(204), SITE(129705), t207624, uint32_t(5)); }); }), TX(1408)}; invoke(t207621, NM(154), SITE(129706), t207622, uint32_t(2)); }); });
(void)({ const Value t207625 = D9_82749; ({ const Value t207626[] = {({ const Value t207627 = D9_82749; ({ const Value t207628[] = {Value(14.0), Value(8.4), Value(27.0), Value(14.4), Value(2.9)}; invoke(t207627, NM(204), SITE(129707), t207628, uint32_t(5)); }); }), Value(0.35), listed({Value(96.0), Value(100.0), Value(103.0)}), Value(0.6)}; invoke(t207625, NM(306), SITE(129708), t207626, uint32_t(4)); }); });
(void)({ const Value t207629 = D9_82749; ({ const Value t207630[] = {({ const Value t207631 = D9_82749; ({ const Value t207632[] = {Value(15.6), Value(9.8), Value(23.0), Value(12.8), Value(1.4)}; invoke(t207631, NM(204), SITE(129709), t207632, uint32_t(5)); }); }), TX(1407), Value(0.85), Value(1.2)}; invoke(t207629, NM(154), SITE(129710), t207630, uint32_t(4)); }); });
(void)({ const Value t207633 = D9_82749; ({ const Value t207634[] = {({ const Value t207635 = D9_82749; ({ const Value t207636[] = {Value(23.8), Value(10.4), Value(25.8), Value(12.6), Value(0.6)}; invoke(t207635, NM(204), SITE(129711), t207636, uint32_t(5)); }); }), TX(22), Value(0.8), Value(1.2)}; invoke(t207633, NM(154), SITE(129712), t207634, uint32_t(4)); }); });
(void)({ const Value t207637 = D9_82749; ({ const Value t207638[] = {TX(12760), Value(2.8), listed({Value(18.0), Value(20.0), Value(21.0)}), Value(1.0), Value(5.0)}; invoke(t207637, NM(156), SITE(129713), t207638, uint32_t(5)); }); });
(void)({ const Value t207639 = D9_82749; ({ const Value t207640[] = {TX(12761), Value(0.5), listed({Value(104.0), Value(108.0), Value(111.0)}), Value(0.7), Value(5.0)}; invoke(t207639, NM(156), SITE(129714), t207640, uint32_t(5)); }); });
(void)({ const Value t207641 = D9_82749; ({ const Value t207642[] = {TX(12762), Value(0.4), TX(1408), Value(0.7)}; invoke(t207641, NM(306), SITE(129715), t207642, uint32_t(4)); }); });
(void)({ const Value t207643[] = {D9_82749, Value(2.4), Value(31.0), Value(6.0)}; call(G.speaker_3649, undefined, t207643, uint32_t(4)); });
return undefined;
}
// blown 126062
Value w14182(const Call& c) { Globals& G = *now_; (void)c;      
return G.blown_5948;
}
// lift 127005
Value w14363(const Call& c) { (void)c;      
return undefined;
}
// phone 127800
Value w14447(const Call& c) { Globals& G = *now_; (void)c;     Value o_83954 = c[0]; Value u_83955 = c[1]; 
return ({ const Value t211563[] = {o_83954, Value(G.STAND2_3835), Value((1.0 + (std::sin((num(u_83955) * 0.9)) * 1.2))), Value(6.0), ((Jmod(num(u_83955), 3.4) > 2.0) ? TX(2566) : TX(743)), TX(6331)}; call(G.pose2_3851, undefined, t211563, uint32_t(6)); });
}
// constructor 127922
Value w14467(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value what_84009 = c[0]; Value x_84010 = c[1]; Value layer_84011 = c[2]; 
(void)({ const Value t211710 = ({ const Value t211709 = element(G.LOOKS3_3855, what_84009); set(self, NM(799), t211709, SITE(131983)); t211709; }); set(self, NM(351), t211710, SITE(131984)); t211710; });
(void)({ const Value t211711 = what_84009; set(self, NM(140), t211711, SITE(131985)); t211711; });
(void)({ const Value t211713 = ({ const Value t211712[] = {Value((G.N7_3848 + 1.0))}; construct(global(NM(485), SITE(131986)), t211712, uint32_t(1)); }); set(self, NM(81), t211713, SITE(131987)); t211713; });
(void)({ const Value t211715 = ({ const Value t211714[] = {Value((G.N7_3848 + 1.0))}; construct(global(NM(485), SITE(131988)), t211714, uint32_t(1)); }); set(self, NM(80), t211715, SITE(131989)); t211715; });
(void)({ const Value t211717 = ({ const Value t211716[] = {Value((G.N7_3848 + 1.0))}; construct(global(NM(485), SITE(131990)), t211716, uint32_t(1)); }); set(self, NM(86), t211717, SITE(131991)); t211717; });
(void)({ const Value t211718 = x_84010; set(self, NM(0), t211718, SITE(131992)); t211718; });
(void)({ const double t211719 = 0.0; set(self, NM(33), Value(t211719), SITE(131993)); t211719; });
(void)({ const double t211720 = 0.0; set(self, NM(613), Value(t211720), SITE(131994)); t211720; });
(void)({ const Value t211721 = layer_84011; set(self, NM(2410), t211721, SITE(131995)); t211721; });
(void)({ const Value t211722 = TX(26); set(self, NM(10), t211722, SITE(131996)); t211722; });
(void)({ const bool t211723 = true; set(self, NM(1015), Value(t211723), SITE(131997)); t211723; });
(void)({ const Value t211724 = Value(array()); set(self, NM(524), t211724, SITE(131998)); t211724; });
(void)({ const double t211725 = (-1.0); set(self, NM(107), Value(t211725), SITE(131999)); t211725; });
(void)({ const double t211727 = ({ const double t211726 = 0.0; set(self, NM(1143), Value(t211726), SITE(132000)); t211726; }); set(self, NM(93), Value(t211727), SITE(132001)); t211727; });
(void)({ const bool t211728 = false; set(self, NM(825), Value(t211728), SITE(132002)); t211728; });
(void)({ const double t211730 = ({ const double t211729 = 0.0; set(self, NM(949), Value(t211729), SITE(132003)); t211729; }); set(self, NM(3172), Value(t211730), SITE(132004)); t211730; });
(void)({ const double t211732 = ({ const double t211731 = 0.0; set(self, NM(1732), Value(t211731), SITE(132005)); t211731; }); set(self, NM(1736), Value(t211732), SITE(132006)); t211732; });
(void)({ const Value t211733 = G.DO_3853; ({ const Value t211734[] = {get(self, NM(81), SITE(132007)), Value(0.0)}; invoke(t211733, NM(600), SITE(132008), t211734, uint32_t(2)); }); });
return self;
}
// front 130081
Value w14594(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_84887 = c[0]; Value v_84888 = c[1]; 
if ((!truthy(get(self, NM(395), SITE(134561))) || !truthy(get(self, NM(2929), SITE(134562))))) {
return undefined;
}
Value k_84889 = get(v_84888, NM(107), SITE(134563)); Value y_84890 = get(v_84888, NM(33), SITE(134564)); Value K_84891 = get(self, NM(956), SITE(134565));
(void)({ const Value t214660 = x_84887; invoke(t214660, NM(54), SITE(134566), nullptr, uint32_t(0)); });
(void)({ const Value t214661 = TX(70); set(x_84887, NM(129), t214661, SITE(134567)); t214661; });
if (less(get(self, NM(1211), SITE(134568)), Value(0.02), 1)) {
(void)({ const Value t214662 = self; ({ const Value t214663[] = {x_84887, v_84888}; invoke(t214662, NM(3246), SITE(134569), t214663, uint32_t(2)); }); });
}
(void)({ const Value t214664 = self; ({ const Value t214665[] = {x_84887, v_84888, Value(1.0)}; invoke(t214664, NM(2655), SITE(134570), t214665, uint32_t(3)); }); });
{ double i_84892 = 0.0;
for (; ({ double t214667 = i_84892; less(Value(t214667), lengthOf(get(self, NM(101), SITE(134571)), SITE(134572)), 0); }); (i_84892 = (i_84892 + 1.0))) {
if (truthy(({ const Value t214672 = get(({ Value t214668 = get(self, NM(101), SITE(134573)); element(t214668, i_84892); }), NM(2410), SITE(134574)); !truthy(t214672) ? t214672 : ({ const Value t214669 = self; ({ const Value t214670[] = {({ Value t214671 = get(self, NM(101), SITE(134575)); element(t214671, i_84892); })}; invoke(t214669, NM(3247), SITE(134576), t214670, uint32_t(1)); }); }); }))) {
(void)({ const Value t214673 = self; ({ const Value t214674[] = {x_84887, v_84888, ({ Value t214675 = get(self, NM(101), SITE(134577)); element(t214675, i_84892); })}; invoke(t214673, NM(817), SITE(134578), t214674, uint32_t(3)); }); });
}
} }
if (truthy(({ const bool t214676 = less(get(self, NM(3189), SITE(134579)), Value(0.02), 1); !t214676 ? Value(t214676) : get(self, NM(841), SITE(134580)); }))) {
(void)({ const Value t214677 = self; ({ const Value t214678[] = {x_84887, ({ const Value t214679 = v_84888; ({ const Value t214680[] = {get(self, NM(297), SITE(134581))}; invoke(t214679, NM(76), SITE(134582), t214680, uint32_t(1)); }); }), y_84890, k_84889}; invoke(t214677, NM(3248), SITE(134583), t214678, uint32_t(4)); }); });
}
{ double i_84893 = 0.0;
for (; ({ double t214682 = i_84893; less(Value(t214682), lengthOf(get(self, NM(101), SITE(134584)), SITE(134585)), 0); }); (i_84893 = (i_84893 + 1.0))) {
if (truthy(({ const Value t214687 = get(({ Value t214683 = get(self, NM(101), SITE(134586)); element(t214683, i_84893); }), NM(2410), SITE(134587)); !truthy(t214687) ? t214687 : Value(!truthy(({ const Value t214684 = self; ({ const Value t214685[] = {({ Value t214686 = get(self, NM(101), SITE(134588)); element(t214686, i_84893); })}; invoke(t214684, NM(3247), SITE(134589), t214685, uint32_t(1)); }); }))); }))) {
(void)({ const Value t214688 = self; ({ const Value t214689[] = {x_84887, v_84888, ({ Value t214690 = get(self, NM(101), SITE(134590)); element(t214690, i_84893); })}; invoke(t214688, NM(817), SITE(134591), t214689, uint32_t(3)); }); });
}
} }
if (truthy(({ const Value t214691 = get(self, NM(2106), SITE(134592)); !truthy(t214691) ? t214691 : get(self, NM(1377), SITE(134593)); }))) {
{
const Value t214692 = listOf(get(self, NM(1377), SITE(134594))); Value a2_84894 = element(t214692, 0.0); Value b_84895 = element(t214692, 1.0); Value c2_84896 = element(t214692, 2.0); Value d_84897 = element(t214692, 3.0); Value X_84898 = ({ const Value t214693 = v_84888; ({ const Value t214694[] = {a2_84894}; invoke(t214693, NM(76), SITE(134595), t214694, uint32_t(1)); }); }); double Y_84899 = (num(y_84890) - (num(b_84895) * num(k_84889))); Value U2_84900 = ({ const Value t214695 = v_84888; ({ const Value t214696[] = {c2_84896}; invoke(t214695, NM(76), SITE(134596), t214696, uint32_t(1)); }); }); double W6_84901 = (num(y_84890) - (num(d_84897) * num(k_84889))); double w_84902 = (0.2 * num(k_84889)); Value G14_84903 = ({ const Value t214697 = x_84887; ({ const Value t214698[] = {X_84898, Value(Y_84899), U2_84900, Value(W6_84901)}; invoke(t214697, NM(225), SITE(134597), t214698, uint32_t(4)); }); });
(void)({ const Value t214699 = G14_84903; ({ const Value t214700[] = {Value(0.0), TX(13282)}; invoke(t214699, NM(226), SITE(134598), t214700, uint32_t(2)); }); });
(void)({ const Value t214701 = G14_84903; ({ const Value t214702[] = {Value(1.0), TX(13283)}; invoke(t214701, NM(226), SITE(134599), t214702, uint32_t(2)); }); });
(void)({ const Value t214703 = G14_84903; set(x_84887, NM(49), t214703, SITE(134600)); t214703; });
(void)({ const Value t214704 = x_84887; invoke(t214704, NM(132), SITE(134601), nullptr, uint32_t(0)); });
(void)({ const Value t214705 = x_84887; ({ const Value t214706[] = {X_84898, Value((Y_84899 - (0.02 * num(k_84889))))}; invoke(t214705, NM(139), SITE(134602), t214706, uint32_t(2)); }); });
(void)({ const Value t214707 = x_84887; ({ const Value t214708[] = {U2_84900, Value((W6_84901 - w_84902))}; invoke(t214707, NM(138), SITE(134603), t214708, uint32_t(2)); }); });
(void)({ const Value t214709 = x_84887; ({ const Value t214710[] = {U2_84900, Value((W6_84901 + w_84902))}; invoke(t214709, NM(138), SITE(134604), t214710, uint32_t(2)); }); });
(void)({ const Value t214711 = x_84887; ({ const Value t214712[] = {X_84898, Value((Y_84899 + (0.02 * num(k_84889))))}; invoke(t214711, NM(138), SITE(134605), t214712, uint32_t(2)); }); });
(void)({ const Value t214713 = x_84887; invoke(t214713, NM(137), SITE(134606), nullptr, uint32_t(0)); });
(void)({ const Value t214714 = x_84887; invoke(t214714, NM(134), SITE(134607), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t214715 = self; ({ const Value t214716[] = {x_84887, v_84888}; invoke(t214715, NM(175), SITE(134608), t214716, uint32_t(2)); }); });
(void)({ const Value t214717 = self; ({ const Value t214718[] = {x_84887, v_84888}; invoke(t214717, NM(3100), SITE(134609), t214718, uint32_t(2)); }); });
(void)({ const Value t214719 = x_84887; invoke(t214719, NM(61), SITE(134610), nullptr, uint32_t(0)); });
return undefined;
}
// marks 130572
Value w14627(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_85176 = c[0]; Value q2_85177 = c[1]; Value L2_85178 = c[2]; Value from3_85179 = c[3]; 
Value f3_85180 = get(self, NM(484), SITE(135279)); Value l_85181 = ({ const Value t215443 = self; Value t215442 = get(t215443, NM(1106), SITE(135280)); if (!truthy(t215442)) { t215442 = ({ const Value t215444[] = {Value((700.0 * 54.0))}; construct(global(NM(485), SITE(135282)), t215444, uint32_t(1)); }); set(t215443, NM(1106), t215442, SITE(135281)); } t215442; }); Value e_85182 = get(A3_85176, NM(772), SITE(135283)); Value g_85183 = get(get(A3_85176, NM(278), SITE(135284)), NM(192), SITE(135285)); Value pale2_85184 = ({ const Value t215447 = ({ const Value t215445 = L2_85178; ({ const Value t215446[] = {listed({Value(120.0), Value(126.0), Value(130.0)})}; invoke(t215445, NM(229), SITE(135286), t215446, uint32_t(1)); }); }); ({ const Value t215448[] = {Value(function(w14628, "", 1, {}, 2))}; invoke(t215447, NM(41), SITE(135287), t215448, uint32_t(1)); }); });
Box* j_85185 = box(Value(0.0));
Value strip4_85186 = Value(function(w14629, "strip4", 7, {Value(reinterpret_cast<uint64_t>(j_85185), 0), l_85181, A3_85176, q2_85177, e_85182, self}, 2));
double t_85187 = (num(get(get(self, NM(99), SITE(135288)), NM(32), SITE(135289))) * 0.42); Value RUB2_85188 = listed({Value(0.02), Value(0.021), Value(0.024)});
if (truthy(({ Value t215450; t215450 = ({ const Value t215451 = f3_85180; if (t215451.none()) goto L215449; get(t215451, NM(1122), SITE(135290)); }); L215449: t215450; }))) {
{ double i_85203 = 0.0;
for (; ({ double t215453 = i_85203; less(Value(t215453), lengthOf(get(f3_85180, NM(1122), SITE(135291)), SITE(135292)), 0); }); (void)(i_85203 = (i_85203 + 4.0))) {
{
Value k_85204 = ({ Value t215454 = get(f3_85180, NM(1122), SITE(135293)); element(t215454, (i_85203 + 3.0)); });
if ((!truthy(k_85204) || less(({ Value t215455 = get(f3_85180, NM(1122), SITE(135294)); element(t215455, (i_85203 + 1.0)); }), from3_85179, 0))) {
continue;
}
const Value t215459 = listOf(listed({({ Value t215456 = get(f3_85180, NM(1122), SITE(135295)); element(t215456, i_85203); }), ({ Value t215457 = get(f3_85180, NM(1122), SITE(135296)); element(t215457, (i_85203 + 1.0)); }), ({ Value t215458 = get(f3_85180, NM(1122), SITE(135297)); element(t215458, (i_85203 + 2.0)); })})); Value x02_85205 = element(t215459, 0.0); Value x12_85206 = element(t215459, 1.0); Value dark4_85207 = element(t215459, 2.0);
if (equal(k_85204, Value(1.0))) {
{
(void)({ const Value t215460[] = {x02_85205, Value((-t_85187)), x12_85206, Value((-t_85187)), Value(0.13), RUB2_85188, Value((0.75 * num(dark4_85207)))}; call(strip4_85186, undefined, t215460, uint32_t(7)); });
(void)({ const Value t215461[] = {x02_85205, Value(t_85187), x12_85206, Value(t_85187), Value(0.13), RUB2_85188, Value((0.75 * num(dark4_85207)))}; call(strip4_85186, undefined, t215461, uint32_t(7)); });
}
} else {
if (equal(k_85204, Value(2.0))) {
(void)({ const Value t215462[] = {x02_85205, Value(0.12), x12_85206, Value(0.12), Value((0.2 + (0.1 * num(dark4_85207)))), listed({Value(0.045), Value(0.034), Value(0.02)}), Value((0.8 * num(dark4_85207)))}; call(strip4_85186, undefined, t215462, uint32_t(7)); });
} else {
(void)({ const Value t215463[] = {x02_85205, Value((equal(get(self, NM(9), SITE(135298)), TX(6249)) ? t_85187 : (-0.1))), x12_85206, Value((equal(get(self, NM(9), SITE(135299)), TX(6249)) ? t_85187 : (-0.1))), Value(0.05), pale2_85184, Value((0.55 * num(dark4_85207)))}; call(strip4_85186, undefined, t215463, uint32_t(7)); });
}
}
}
} }
}
for (Walk t215464(get(self, NM(3249), SITE(135300))); t215464.next();) { const Value t215465 = listOf(t215464.now()); Value x02_85208 = element(t215465, 0.0); Value z0_85209 = element(t215465, 1.0); Value x12_85210 = element(t215465, 2.0); Value z1_85211 = element(t215465, 3.0); Value dark4_85212 = element(t215465, 4.0); Value k_85213 = element(t215465, 5.0);
(void)({ const Value t215466[] = {x02_85208, z0_85209, x12_85210, z1_85211, Value((truthy(k_85213) ? 0.05 : 0.11)), (truthy(k_85213) ? pale2_85184 : RUB2_85188), Value((0.85 * num(dark4_85212)))}; call(strip4_85186, undefined, t215466, uint32_t(7)); });
}
if (!truthy(j_85185->v)) {
return undefined;
}
(void)({ const Value t215467 = g_85183; ({ const Value t215468[] = {get(g_85183, NM(1675), SITE(135301))}; invoke(t215467, NM(1676), SITE(135302), t215468, uint32_t(1)); }); });
(void)({ const Value t215469 = g_85183; ({ const Value t215470[] = {Value(false)}; invoke(t215469, NM(1677), SITE(135303), t215470, uint32_t(1)); }); });
(void)({ const Value t215471 = get(A3_85176, NM(278), SITE(135304)); ({ const Value t215472[] = {TX(2291)}; invoke(t215471, NM(568), SITE(135305), t215472, uint32_t(1)); }); });
(void)({ const Value t215473 = g_85183; ({ const Value t215474[] = {element(get(get(get(get(get(A3_85176, NM(278), SITE(135306)), NM(571), SITE(135307)), NM(59), SITE(135308)), NM(818), SITE(135309)), NM(6), SITE(135310)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t215473, NM(1678), SITE(135311), t215474, uint32_t(4)); }); });
(void)({ const Value t215475 = get(A3_85176, NM(278), SITE(135312)); ({ const Value t215476[] = {TX(2291), l_85181, j_85185->v}; invoke(t215475, NM(757), SITE(135313), t215476, uint32_t(3)); }); });
(void)({ const Value t215477 = g_85183; ({ const Value t215478[] = {Value(true)}; invoke(t215477, NM(1677), SITE(135314), t215478, uint32_t(1)); }); });
return undefined;
}
// f3 131871
Value w14766(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const double d_85813 = num(c.fn->held_()[0]); const Value to_85814 = c.fn->held_()[1]; const Value side7_85793 = c.fn->held_()[2]; const Value at11_85792 = c.fn->held_()[3];   
(void)f14763(side7_85793);
if (truthy(d_85813)) {
{
(void)({ const Value t217184 = get(self, NM(3285), SITE(137031)); ({ const Value t217185[] = {to_85814}; invoke(t217184, NM(887), SITE(137032), t217185, uint32_t(1)); }); });
(void)({ const Value t217186 = self; ({ const Value t217187[] = {to_85814}; invoke(t217186, NM(425), SITE(137033), t217187, uint32_t(1)); }); });
}
} else {
(void)f14762(0.0, MISSING, at11_85792);
}
return undefined;
}
// set7 131933
Value f14777(Value k_85841, Value name_85842, double lo_85843, Value hi_85844, double st4_85845, Value note2_85846, Value open10_85832) { 
return glue({TX(13419), name_85842, TX(13420), k_85841, TX(13421), k_85841, TX(13422), Value(lo_85843), TX(13423), hi_85844, TX(13424), Value(st4_85845), TX(13425), (equal(k_85841, TX(17)) ? TX(26) : (truthy(open10_85832) ? TX(26) : TX(13426))), TX(13427), note2_85846, TX(13428)});
}
// maybe 132876
Value w14854(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_86060 = c[0]; Value pri_86061 = c[1]; Value g_86062 = c[2]; Value o_86063 = c[3]; 
if (({ Value t218371 = ({ const Value t218368 = self; invoke(t218368, NM(1274), SITE(138223), nullptr, uint32_t(0)); }); less(t218371, Value((1.0 - ({ double t218370 = (1.0 - num(({ const Value t218369[] = {p_86060, Value(0.0), Value(0.98)}; call(G.lim2_3975, undefined, t218369, uint32_t(3)); }))); Jpow(t218370, (2.0 * num(get(self, NM(3330), SITE(138224))))); }))), 0); })) {
return ({ const Value t218372 = self; ({ const Value t218373[] = {pri_86061, g_86062, o_86063}; invoke(t218372, NM(857), SITE(138225), t218373, uint32_t(3)); }); });
}
return undefined;
}
// function 133320
Value w14930(const Call& c) { (void)c;     Value e_86291 = c[0]; 
return Value((({ double t219204 = ({ Value t219201 = ({ const Value t219197 = e_86291; ({ const Value t219198[] = {TX(1654), TX(13498), TX(1708)}; invoke(t219197, NM(6), SITE(139006), t219198, uint32_t(3)); }); }); (num(t219201) * num(({ const Value t219199 = e_86291; ({ const Value t219200[] = {Value(0.0), Value(5.0)}; invoke(t219199, NM(350), SITE(139007), t219200, uint32_t(2)); }); }))); }); (t219204 * num(add(Value(0.1), ({ const Value t219202 = e_86291; ({ const Value t219203[] = {Value(55.0), Value(165.0)}; invoke(t219202, NM(368), SITE(139008), t219203, uint32_t(2)); }); })))); }) * 0.6));
}
// function 133353
Value w14962(const Call& c) { Globals& G = *now_; (void)c;     Value e_86323 = c[0]; 
return Value((({ double t219471 = ({ Value t219468 = ({ const Value t219465[] = {e_86323, TX(1765), TX(13508)}; call(G.at9_3983, undefined, t219465, uint32_t(3)); }); (num(t219468) * num(({ Value t219467 = ({ Value t219466 = get(e_86323, NM(3417), SITE(139138)); add(t219466, get(e_86323, NM(3416), SITE(139139))); }); add(t219467, Value((0.8 * num(get(e_86323, NM(292), SITE(139140)))))); }))); }); (t219471 * num(({ const Value t219469 = e_86323; ({ const Value t219470[] = {Value(244.0), Value(288.0), Value(7.0)}; invoke(t219469, NM(368), SITE(139141), t219470, uint32_t(3)); }); }))); }) * 1.5));
}
// function 133404
Value w15009(const Call& c) { Globals& G = *now_; (void)c;     Value e_86370 = c[0]; 
return Value(({ double t219787 = ({ double t219785 = ({ double t219784 = ({ Value t219781 = ({ const Value t219779[] = {e_86370, TX(97), TX(7226), TX(13527), TX(1760), TX(13520)}; call(G.at9_3983, undefined, t219779, uint32_t(6)); }); (num(t219781) * num(({ Value t219780 = get(e_86370, NM(292), SITE(139289)); add(t219780, Value((0.6 * num(get(e_86370, NM(3417), SITE(139290)))))); }))); }); (t219784 * num(({ const Value t219782 = e_86370; ({ const Value t219783[] = {Value(235.0), Value(110.0)}; invoke(t219782, NM(368), SITE(139291), t219783, uint32_t(2)); }); }))); }); (t219785 * (truthy(get(e_86370, NM(1290), SITE(139292))) ? 1.5 : 0.5)); }); (t219787 * num(({ const Value t219786[] = {get(e_86370, NM(70), SITE(139293)), Value(12.0), Value(17.0)}; call(G.up3_3981, undefined, t219786, uint32_t(3)); }))); }));
}
// function 133645
Value w15184(const Call& c) { (void)c;     Value e_86553 = c[0]; 
return Value(({ double t220911 = ({ double t220910 = ({ Value t220907 = ({ const Value t220903 = e_86553; ({ const Value t220904[] = {TX(13505), TX(97), TX(177), TX(1684), TX(1904)}; invoke(t220903, NM(6), SITE(139825), t220904, uint32_t(5)); }); }); (num(t220907) * num(({ const Value t220905 = e_86553; ({ const Value t220906[] = {Value((-3.0)), Value(2.0)}; invoke(t220905, NM(350), SITE(139826), t220906, uint32_t(2)); }); }))); }); (t220910 * num(add(Value(0.3), ({ const Value t220908 = e_86553; ({ const Value t220909[] = {Value(60.0), Value(240.0)}; invoke(t220908, NM(368), SITE(139827), t220909, uint32_t(2)); }); })))); }); (t220911 * (truthy(get(e_86553, NM(2881), SITE(139828))) ? 0.5 : 1.0)); }));
}
// function 133673
Value w15210(const Call& c) { (void)c;     Value e_86579 = c[0]; 
return Value((({ Value t221077 = ({ Value t221073 = ({ Value t221072 = get(e_86579, NM(292), SITE(139912)); add(t221072, Value((0.9 * num(get(e_86579, NM(3417), SITE(139913)))))); }); add(t221073, Value((0.5 * num(get(e_86579, NM(3416), SITE(139914)))))); }); (num(t221077) * num(({ const Value t221076 = ({ const Value t221074 = e_86579; ({ const Value t221075[] = {TX(77), TX(1573), TX(7230), TX(185)}; invoke(t221074, NM(6), SITE(139915), t221075, uint32_t(4)); }); }); truthy(t221076) ? t221076 : Value(0.2); }))); }) * 1.2));
}
// worth 133943
Value w15311(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_86727 = c[0]; 
Value V3_86728 = element(G.VOX_4009, v_86727); Value e_86729 = get(self, NM(586), SITE(140521)); Value m3_86730 = element(V3_86728, 7.0);
if ((!truthy(({ const Value t221959 = element(V3_86728, 0.0); ({ const Value t221960[] = {get(e_86729, NM(62), SITE(140522))}; invoke(t221959, NM(241), SITE(140523), t221960, uint32_t(1)); }); })) || !truthy(lengthOf(({ const Value t221961 = self; ({ const Value t221962[] = {v_86727}; invoke(t221961, NM(3440), SITE(140524), t221962, uint32_t(1)); }); }), SITE(140525))))) {
return Value(0.0);
}
Value w_86731 = ({ const Value t221963 = V3_86728; const Value t221964 = element(t221963, Value(6.0)); ({ const Value t221965[] = {e_86729}; call(t221964, t221963, t221965, uint32_t(1)); }); });
if (!less(w_86731, Value(0.015), 1)) {
return Value(0.0);
}
Value wet6_86732 = ({ const Value t221966[] = {Value((num(get(e_86729, NM(69), SITE(140526))) * 2.2))}; call(G.lim4_4002, undefined, t221966, uint32_t(1)); });
(void)(w_86731 = Value(({ Value t221968 = w_86731; (num(t221968) * (1.0 - (num(wet6_86732) * (1.0 - num(({ const Value t221967 = get(m3_86730, NM(69), SITE(140527)); !t221967.none() ? t221967 : Value(1.0); })))))); })));
if (less(get(e_86729, NM(201), SITE(140528)), Value(0.2), 1)) {
(void)(w_86731 = Value((num(w_86731) * 0.35)));
}
if (truthy(({ const Value t221969 = get(e_86729, NM(3430), SITE(140529)); !truthy(t221969) ? t221969 : Value(equal(get(m3_86730, NM(3441), SITE(140530)), Value(1.0))); }))) {
(void)(w_86731 = Value((num(w_86731) * 0.35)));
}
(void)(w_86731 = Value(({ Value t221972 = w_86731; (num(t221972) * (1.0 - ({ Value t221971 = ({ const Value t221970[] = {Value(((num(get(e_86729, NM(237), SITE(140531))) - 7.0) / 6.0))}; call(G.lim4_4002, undefined, t221970, uint32_t(1)); }); (num(t221971) * (truthy(get(m3_86730, NM(3441), SITE(140532))) ? 0.95 : 0.4)); }))); })));
return Value(Jmax(0.0, num(w_86731)));
}
// figures 135947
Value w15563(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sec6_87693 = c[0]; Value kmh_87694 = c[1]; Value t225182 = c[2]; if (t225182.undef()) t225182 = Value(false); Value loud_87695 = t225182; Value t225183 = c[3]; if (t225183.undef()) t225183 = Value(false); Value calm2_87696 = t225183; 
double c2_87697 = Jround((num(sec6_87693) * 100.0)); double a2_87698 = std::floor((c2_87697 / 100.0)); double z_87699 = Jmod(c2_87697, 100.0); double v_87700 = Jround((num(kmh_87694) * num(get(G.U_107, NM(107), SITE(143577))))); Value unit2_87701 = (less(get(G.U_107, NM(107), SITE(143578)), Value(1.0), 0) ? TX(640) : TX(4733)); double h4_87702 = std::floor((v_87700 / 100.0)); Value ways2_87703 = Value(array());
Value sp_87704 = ((!(v_87700 >= 10.0) || (v_87700 >= 500.0)) ? null : (truthy(h4_87702) ? (truthy(Jmod(v_87700, 100.0)) ? listed({add(TX(504), Value(h4_87702)), add(TX(1375), Value(Jmod(v_87700, 100.0))), unit2_87701}) : listed({add(TX(504), Value(h4_87702)), TX(13632), unit2_87701})) : listed({TX(2292), add(TX(1375), Value(v_87700)), unit2_87701}))); bool t_87705 = ((a2_87698 >= 1.0) && (a2_87698 <= 60.0));
if (truthy(({ const bool t225184 = t_87705; !t225184 ? Value(t225184) : sp_87704; }))) {
(void)({ const Value t225185 = ways2_87703; ({ const Value t225186[] = {({ Arr* t225187 = array(4); t225187->push(add(TX(1417), Value(a2_87698))); t225187->push(add(TX(1377), Value(z_87699))); t225187->push(Value(0.12)); spread(t225187, sp_87704); Value{t225187}; }), ({ Arr* t225188 = array(4); t225188->push(add(TX(1417), Value(a2_87698))); t225188->push(add(TX(1375), Value(z_87699))); t225188->push(Value(0.3)); spread(t225188, sp_87704); Value{t225188}; })}; invoke(t225185, NM(5), SITE(143579), t225186, uint32_t(2)); }); });
}
if (t_87705) {
(void)({ const Value t225189 = ways2_87703; ({ const Value t225190[] = {listed({add(TX(1417), Value(a2_87698)), add(TX(1375), Value(z_87699))})}; invoke(t225189, NM(5), SITE(143580), t225190, uint32_t(1)); }); });
}
return made(SHAPE(2157), {calm2_87696, (truthy(loud_87695) ? ways2_87703 : ({ Arr* t225191 = array(2); spread(t225191, ({ const Value t225192 = ways2_87703; ({ const Value t225193[] = {Value(function(w15564, "", 1, {}, 2))}; invoke(t225192, NM(41), SITE(143581), t225193, uint32_t(1)); }); })); spread(t225191, ways2_87703); Value{t225191}; }))});
}
// function 136285
Value w15597(const Call& c) { (void)c;   const Value n3_87818 = c.fn->held_()[0];  Value m3_87819 = c[0]; Value kw_87820 = c[1]; Value i_87821 = c[2]; 
Value v_87822 = (truthy(n3_87818) ? Value(({ double t225552 = ((num(kw_87820) * 30000.0) / M_PI); (t225552 / (num(i_87821) * 100.0)); })) : kw_87820);
return ((less(i_87821, Value(3.0), 1) && less(v_87822, element(m3_87819, 1.0), 1)) ? listed({Value((num(i_87821) * 100.0)), v_87822}) : m3_87819);
}
// tell 137192
Value w15645(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value send2_88203 = c[0]; Value t226790 = c[1]; if (t226790.undef()) t226790 = Value(true); Value strip4_88204 = t226790; 
if ((Jmod(num(get(self, NM(86), SITE(144953))), 60.0) == 1.0)) {
(void)f1810();
}
Value h4_88205 = get(self, NM(91), SITE(144954)); Value own8_88206 = ({ const Value t226791 = strip4_88204; !truthy(t226791) ? t226791 : Value(!truthy(get(self, NM(1167), SITE(144955)))); });
(void)({ const Value t226792 = get(get(self, NM(3277), SITE(144956)), NM(2107), SITE(144957)); ({ const Value t226793[] = {send2_88203, made(SHAPE(749), {({ Obj* t226794 = object(5); copyInto(t226794, h4_88205); t226794->put(NM(77), Value(0.0)); t226794->put(NM(2517), (truthy(strip4_88204) ? get(h4_88205, NM(2517), SITE(144958)) : Value(0.0))); t226794->put(NM(515), (truthy(own8_88206) ? get(h4_88205, NM(237), SITE(144959)) : Value(0.0))); t226794->put(NM(465), (truthy(own8_88206) ? get(h4_88205, NM(70), SITE(144960)) : Value(20.0))); Value{t226794}; })})}; invoke(t226792, NM(1980), SITE(144961), t226793, uint32_t(2)); }); });
return undefined;
}
// constructor 137800
Value w15694(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t227615 = Value(object()); set(self, NM(1904), t227615, SITE(145761)); t227615; });
(void)({ const double t227616 = 0.0; set(self, NM(2078), Value(t227616), SITE(145762)); t227616; });
(void)({ const bool t227617 = false; set(self, NM(257), Value(t227617), SITE(145763)); t227617; });
(void)({ const double t227618 = 0.0; set(self, NM(86), Value(t227618), SITE(145764)); t227618; });
(void)({ const double t227620 = ({ const double t227619 = 0.0; set(self, NM(3533), Value(t227619), SITE(145765)); t227619; }); set(self, NM(607), Value(t227620), SITE(145766)); t227620; });
return self;
}
// resting 138152
Value w15733(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(equal(({ Value t227999; t227999 = ({ const Value t228000 = get(self, NM(414), SITE(146226)); if (t228000.none()) goto L227998; get(t228000, NM(494), SITE(146227)); }); L227998: t227999; }), TX(18)));
}
// sum3 139845
Value w15866(const Call& c) { (void)c;     Value a2_89104 = c[0]; 
return ({ const Value t229565 = a2_89104; ({ const Value t229566[] = {Value(function(w15867, "", 2, {}, 2)), Value(0.0)}; invoke(t229565, NM(473), SITE(147908), t229566, uint32_t(2)); }); });
}
// spell2 140317
Value w15971(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89303 = c[0]; Value car3_89304 = c[1]; Value x_89305 = c[2]; Value t229886 = c[3]; if (t229886.undef()) t229886 = Value(true); Value sum5_89306 = t229886; 
if (!truthy(get(x_89305, NM(1763), SITE(148129)))) {
return (truthy(get(x_89305, NM(1784), SITE(148134))) ? get(({ Value t229887 = G.FAULTS_4177; element(t229887, get(x_89305, NM(154), SITE(148130))); }), NM(99), SITE(148131)) : get(({ Value t229888 = G.FAULTS_4177; element(t229888, get(x_89305, NM(154), SITE(148132))); }), NM(1942), SITE(148133)));
}
Value p_89307 = ({ const Value t229897 = sum5_89306; !truthy(t229897) ? t229897 : ({ const Value t229889 = global(NM(39), SITE(148135)); ({ Arr* t229890 = array(1); spread(t229890, ({ const Value t229895 = ({ const Value t229893 = ({ const Value t229891 = listed({TX(2709), TX(2710)}); ({ const Value t229892[] = {Value(function(w15972, "", 1, {s2_89303, car3_89304, x_89305}, 2))}; invoke(t229891, NM(41), SITE(148136), t229892, uint32_t(1)); }); }); ({ const Value t229894[] = {Value(function(w15973, "", 1, {}, 2))}; invoke(t229893, NM(4), SITE(148137), t229894, uint32_t(1)); }); }); ({ const Value t229896[] = {Value(function(w15974, "", 1, {}, 2))}; invoke(t229895, NM(41), SITE(148138), t229896, uint32_t(1)); }); })); const Value t229890r = invoke(t229889, NM(251), SITE(148139), t229890->a, uint32_t(t229890->n)); keep(t229890); t229890r; }); }); });
return add(({ Value t229900 = get(({ Value t229898 = G.FAULTS_4177; element(t229898, get(x_89305, NM(154), SITE(148140))); }), NM(18), SITE(148141)); add(t229900, (truthy(p_89307) ? glue({TX(13849), ({ const Value t229899[] = {p_89307}; call(G.money_4150, undefined, t229899, uint32_t(1)); })}) : TX(26))); }), TX(2624));
}
// function 141353
Value w16146(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_89599 = c.fn->held_()[0];  Value c3_89618 = c[0]; 
return ({ const Value t231067 = ({ const Value t231066 = ({ const Value t231065[] = {s2_89599, c3_89618}; call(G.fit_4299, undefined, t231065, uint32_t(2)); }); !truthy(t231066) ? t231066 : Value(less(get(get(c3_89618, NM(1824), SITE(148996)), NM(37), SITE(148997)), Value(35.0), 1)); }); !truthy(t231067) ? t231067 : Value(less(get(c3_89618, NM(1808), SITE(148998)), Value(30.0), 1)); });
}
// function 142641
Value w16235(const Call& c) { (void)c;   const Value s2_89798 = c.fn->held_()[0]; const Value x_89809 = c.fn->held_()[1];  Value r_89810 = c[0]; 
Value m3_89811 = f4486(s2_89798, get(x_89809, NM(107), SITE(149511)), r_89810);
return Value((!truthy(get(m3_89811, NM(820), SITE(149512))) || !truthy(({ const Value t231543 = regex(TX(14176), ""); ({ const Value t231544[] = {get(m3_89811, NM(820), SITE(149513))}; invoke(t231543, NM(186), SITE(149514), t231544, uint32_t(1)); }); }))));
}
// function 142795
Value w16342(const Call& c) { Globals& G = *now_; (void)c;     Value f3_90021 = c[0]; 
return get(element(G.FAULTS_4177, f3_90021), NM(18), SITE(150533));
}
// function 143733
Value w16462(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_90270 = c.fn->held_()[0];  Value p_90271 = c[0]; 
(void)({ const Value t233214[] = {p_90271, (truthy(get(get(c2_90270, NM(81), SITE(151410)), NM(353), SITE(151411))) ? made(SHAPE(1281), {Value(1.0)}) : made(SHAPE(2330), {listed({TX(14598), TX(14599)})}))}; call(G.basket2_3763, undefined, t233214, uint32_t(2)); });
if (!truthy(get(get(c2_90270, NM(81), SITE(151412)), NM(3653), SITE(151413)))) {
(void)({ const Value t233215 = p_90271; ({ const Value t233216[] = {Value(0.02), Value(0.1), Value(function(w16463, "", 1, {c2_90270}, 2))}; invoke(t233215, NM(404), SITE(151414), t233216, uint32_t(3)); }); });
}
(void)({ const Value t233217 = p_90271; ({ const Value t233218[] = {TX(14600), TX(14601)}; invoke(t233217, NM(755), SITE(151415), t233218, uint32_t(2)); }); });
if (truthy(get(get(c2_90270, NM(81), SITE(151416)), NM(454), SITE(151417)))) {
{ Box* n3_90273 = box(Value(0.0));
for (bool t233219 = false;; t233219 = true) { if (t233219) { n3_90273 = box(n3_90273->v); (n3_90273->v = Value((num(n3_90273->v) + 1.0)));
 } if (!less(n3_90273->v, Value(34.0), 0)) break;
{
double q2_90274 = Jmod((num(n3_90273->v) * 0.618), 1.0); double u_90275 = Jmod(((num(n3_90273->v) * 0.377) + 0.1), 1.0); double e_90276 = (0.2 + ((0.5 * q2_90274) * q2_90274));
(void)({ const Value t233220 = p_90271; ({ const Value t233221[] = {Value((0.5 + (0.4 * u_90275))), Value(function(w16464, "", 1, {Value(e_90276), Value(u_90275), Value(q2_90274), Value(reinterpret_cast<uint64_t>(n3_90273), 0), c2_90270}, 2))}; invoke(t233220, NM(952), SITE(151418), t233221, uint32_t(2)); }); });
}
} }
}
if ((!truthy(get(get(c2_90270, NM(81), SITE(151419)), NM(3653), SITE(151420))) && !truthy(get(get(c2_90270, NM(81), SITE(151421)), NM(3654), SITE(151422))))) {
{
double f3_90278 = Jmod((num(get(c2_90270, NM(93), SITE(151423))) * 0.45), 1.0);
if ((Jmod(num(get(c2_90270, NM(93), SITE(151424))), 14.0) < 11.0)) {
(void)({ const Value t233222 = p_90271; ({ const Value t233223[] = {TX(1375), Value((0.74 + (f3_90278 * 0.1))), Value((0.24 + (f3_90278 * 0.25))), Value((0.09 + (f3_90278 * 0.05))), glue({TX(14602), Value((0.8 * (1.0 - f3_90278))), TX(74)})}; invoke(t233222, NM(93), SITE(151425), t233223, uint32_t(5)); }); });
}
}
}
return undefined;
}
// function 143944
Value w16492(const Call& c) { (void)c;   const Value tape2_90350 = c.fn->held_()[0];  Value p2_90380 = c[0]; 
return ({ const Value t233522 = p2_90380; ({ const Value t233523[] = {Value((-0.04)), Value((-0.015)), Value(0.08), Value(0.03), tape2_90350, Value(0.0)}; invoke(t233522, NM(97), SITE(151720), t233523, uint32_t(6)); }); });
}
// until 144335
Value w16545(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_90524 = c[0]; 
if (less(t_90524, get(self, NM(93), SITE(152035)), 1)) {
(void)({ const Value t233842 = self; ({ const Value t233843[] = {TX(48), Value((num(t_90524) - num(get(self, NM(93), SITE(152036)))))}; invoke(t233842, NM(890), SITE(152037), t233843, uint32_t(2)); }); });
}
return self;
}
// function 145189
Value w16664(const Call& c) { (void)c;   const Value c2_90763 = c.fn->held_()[0];  Value p_90764 = c[0]; 
return ({ const Value t234465 = p_90764; ({ const Value t234466[] = {Value(0.36), Value(0.685), Value(function(w16665, "", 1, {c2_90763}, 2))}; invoke(t234465, NM(404), SITE(152432), t234466, uint32_t(3)); }); });
}
// function 145449
Value w16706(const Call& c) { Globals& G = *now_; (void)c;     Value p2_90895 = c[0]; 
(void)({ const Value t234722 = p2_90895; ({ const Value t234723[] = {Value(0.0), Value(0.0), Value(0.026), G.BRASS_4456}; invoke(t234722, NM(80), SITE(152647), t234723, uint32_t(4)); }); });
(void)({ const Value t234724 = p2_90895; ({ const Value t234725[] = {Value(0.0), Value(0.0), Value(0.02), TX(3977), Value(0.0)}; invoke(t234724, NM(80), SITE(152648), t234725, uint32_t(5)); }); });
(void)({ const Value t234726 = p2_90895; ({ const Value t234727[] = {listed({listed({Value(0.0), Value(0.026)}), listed({Value((-0.1)), Value(0.1)})}), G.BRASS_4456, Value(0.005)}; invoke(t234726, NM(156), SITE(152649), t234727, uint32_t(3)); }); });
return undefined;
}
// function 146976
Value w16924(const Call& c) { Globals& G = *now_; (void)c;   const Value t_91317 = c.fn->held_()[0]; const Value run9_91319 = c.fn->held_()[1];  Value p2_91322 = c[0]; 
(void)({ const Value t235995[] = {p2_91322, t_91317, run9_91319}; call(G.mowed_4560, undefined, t235995, uint32_t(3)); });
if (truthy(run9_91319)) {
{ double n3_91323 = 0.0;
for (; (n3_91323 < 3.0); (n3_91323 = (n3_91323 + 1.0))) {
{
Value u_91324 = f45(t_91317, 1.2, n3_91323, Value(3.0), undefined);
(void)({ const Value t235997 = p2_91322; ({ const Value t235998[] = {Value((0.2 + (num(u_91324) * 0.3))), Value((0.4 + (num(u_91324) * 0.4))), Value((0.05 + (num(u_91324) * 0.1))), listed({Value(190.0), Value(194.0), Value(196.0)}), Value((0.4 * (1.0 - num(u_91324))))}; invoke(t235997, NM(280), SITE(153610), t235998, uint32_t(5)); }); });
}
} }
}
return undefined;
}
// at 146994
Value w16926(const Call& c) { (void)c;   const Value g_91327 = c.fn->held_()[0]; const Value h4_91328 = c.fn->held_()[1]; const Value t1_91331 = c.fn->held_()[2];  Value t_91332 = c[0]; 
Value m3_91333 = ({ const Value t236028 = g_91327; ({ const Value t236029[] = {t_91332}; invoke(t236028, NM(6), SITE(153628), t236029, uint32_t(1)); }); });
return made(SHAPE(2363), {({ const Value t236030 = h4_91328; ({ const Value t236031[] = {t_91332}; invoke(t236030, NM(6), SITE(153629), t236031, uint32_t(1)); }); }), listed({m3_91333}), (truthy(({ const bool t236032 = less(t_91332, t1_91331, 3); !t236032 ? Value(t236032) : m3_91333; })) ? listed({Value(function(w16927, "", 1, {m3_91333}, 2))}) : Value(array()))});
}
// function 147030
Value w16940(const Call& c) { (void)c;     Value p2_91364 = c[0]; 
(void)({ const Value t236123 = p2_91364; ({ const Value t236124[] = {Value(0.2), Value(0.28), Value(0.5)}; invoke(t236123, NM(281), SITE(153695), t236124, uint32_t(3)); }); });
(void)({ const Value t236125 = p2_91364; ({ const Value t236126[] = {Value(0.0), Value(0.0), Value(0.4), Value(0.44), TX(14930), Value(1.0), Value(0.01)}; invoke(t236125, NM(97), SITE(153696), t236126, uint32_t(7)); }); });
{ double n3_91365 = 0.0;
for (; (n3_91365 < 3.0); (n3_91365 = (n3_91365 + 1.0))) {
(void)({ const Value t236128 = p2_91364; ({ const Value t236129[] = {Value(0.04), Value((0.06 + (n3_91365 * 0.13))), Value(0.32), Value(0.08), TX(14931), Value(0.0)}; invoke(t236128, NM(97), SITE(153697), t236129, uint32_t(6)); }); });
} }
return undefined;
}
// shadesOn 147229
Value w16982(const Call& c) { (void)c;     Value p_91438 = c[0]; Value t236340 = c[1]; if (t236340.undef()) t236340 = Value(1.0); Value s2_91439 = t236340; 
(void)({ const Value t236341 = p_91438; ({ const Value t236342[] = {Value(((-0.07) * num(s2_91439))), Value(0.0), Value((0.06 * num(s2_91439))), Value((0.034 * num(s2_91439))), TX(13655), Value(0.0), Value(0.01)}; invoke(t236341, NM(97), SITE(153831), t236342, uint32_t(7)); }); });
(void)({ const Value t236343 = p_91438; ({ const Value t236344[] = {Value((0.01 * num(s2_91439))), Value(0.0), Value((0.06 * num(s2_91439))), Value((0.034 * num(s2_91439))), TX(13655), Value(0.0), Value(0.01)}; invoke(t236343, NM(97), SITE(153832), t236344, uint32_t(7)); }); });
(void)({ const Value t236345 = p_91438; ({ const Value t236346[] = {listed({listed({Value(((-0.07) * num(s2_91439))), Value((0.03 * num(s2_91439)))}), listed({Value((0.07 * num(s2_91439))), Value((0.03 * num(s2_91439)))})}), TX(13655), Value((0.008 * num(s2_91439)))}; invoke(t236345, NM(156), SITE(153833), t236346, uint32_t(3)); }); });
return undefined;
}
// function 147421
Value w17009(const Call& c) { (void)c;     Value c2_91521 = c[0]; 
{ double n3_91522 = 0.0;
for (; (n3_91522 < 9.0); (n3_91522 = (n3_91522 + 1.0))) {
{
Value u_91523 = ({ Value t236651 = get(c2_91521, NM(93), SITE(154007)); f45(t236651, 0.05, n3_91522, Value(9.0), undefined); });
(void)({ const Value t236652 = get(c2_91521, NM(571), SITE(154008)); ({ const Value t236653[] = {({ const Value t236654 = c2_91521; ({ const Value t236655[] = {Value(({ double t236658 = ({ double t236656 = (num(get(get(c2_91521, NM(601), SITE(154009)), NM(99), SITE(154010))) - 0.9); (t236656 + (n3_91522 * 0.22)); }); (t236658 + (0.1 * std::sin(num(({ Value t236657 = get(c2_91521, NM(93), SITE(154011)); add(t236657, Value(n3_91522)); }))))); }))}; invoke(t236654, NM(76), SITE(154012), t236655, uint32_t(1)); }); }), Value(({ Value t236660 = get(get(c2_91521, NM(2067), SITE(154013)), NM(33), SITE(154014)); (num(t236660) - ({ double t236659 = (0.4 + (num(u_91523) * 1.7)); (t236659 * num(get(get(c2_91521, NM(2067), SITE(154015)), NM(107), SITE(154016)))); })); })), Value(function(w17010, "", 1, {u_91523}, 2))}; invoke(t236652, NM(6), SITE(154017), t236653, uint32_t(3)); }); });
}
} }
return undefined;
}
// state 147437
Value w17013(const Call& c) { (void)c;      
return made(SHAPE(1985), {Value(0.0)});
}
// function 147745
Value w17073(const Call& c) { Globals& G = *now_; (void)c;   const Value d_91702 = c.fn->held_()[0]; const Value o_91707 = c.fn->held_()[1]; const Value dx_91705 = c.fn->held_()[2]; const Value G14_91703 = c.fn->held_()[3]; const Value pitch_91704 = c.fn->held_()[4]; const Value j_91706 = c.fn->held_()[5];  Value p_91708 = c[0]; 
if (truthy(({ const Value t237089 = ({ Value t237087 = G.outside3_3791; element(t237087, get(d_91702, NM(107), SITE(154259))); }); !truthy(t237089) ? t237089 : Value(!truthy(({ const Value t237088 = get(o_91707, NM(896), SITE(154260)); !truthy(t237088) ? t237088 : Value(equal(get(d_91702, NM(107), SITE(154261)), TX(4109))); }))); }))) {
(void)({ const Value t237090 = p_91708; ({ const Value t237091[] = {dx_91705, Value(0.0), Value(function(w17074, "", 1, {d_91702, G14_91703, pitch_91704, j_91706, o_91707}, 2))}; invoke(t237090, NM(404), SITE(154262), t237091, uint32_t(3)); }); });
}
if (equal(get(d_91702, NM(107), SITE(154263)), TX(1268))) {
(void)({ const Value t237092 = p_91708; ({ const Value t237093[] = {dx_91705, get(get(G14_91703, NM(508), SITE(154264)), NM(97), SITE(154265)), Value(function(w17075, "", 1, {G14_91703, j_91706}, 2)), pitch_91704}; invoke(t237092, NM(404), SITE(154266), t237093, uint32_t(4)); }); });
}
return undefined;
}
// X 147926
Value w17091(const Call& c) { (void)c;   const Value V3_91751 = c.fn->held_()[0]; const Value dx_91755 = c.fn->held_()[1];  Value m3_91758 = c[0]; 
return ({ const Value t237190 = V3_91751; ({ const Value t237191[] = {add(m3_91758, dx_91755)}; invoke(t237190, NM(76), SITE(154317), t237191, uint32_t(1)); }); });
}
// bow3 148176
Value w17097(const Call& c) { Globals& G = *now_; (void)c;     Value p_91776 = c[0]; Value t237218 = c[1]; if (t237218.undef()) t237218 = Value(1.0); Value s2_91777 = t237218; 
for (Walk t237219(listed({Value((-1.0)), Value(1.0)})); t237219.next();) { Value d_91778 = t237219.now();
{
(void)({ const Value t237220 = p_91776; ({ const Value t237221[] = {glue({TX(2485), Value(((num(d_91778) * 0.07) * num(s2_91777))), TX(183), Value((0.09 * num(s2_91777))), TX(183), Value(((num(d_91778) * 0.13) * num(s2_91777))), TX(183), Value((0.05 * num(s2_91777))), TX(1501), Value(((num(d_91778) * 0.14) * num(s2_91777))), TX(183), Value(((-0.03) * num(s2_91777))), TX(15064)}), TX(14970), G.INK14_4581, Value(0.005)}; invoke(t237220, NM(755), SITE(154330), t237221, uint32_t(4)); }); });
(void)({ const Value t237222 = p_91776; ({ const Value t237223[] = {glue({TX(2485), Value(((num(d_91778) * 0.03) * num(s2_91777))), TX(183), Value(((-0.08) * num(s2_91777))), TX(183), Value(((num(d_91778) * 0.08) * num(s2_91777))), TX(183), Value(((-0.13) * num(s2_91777))), TX(1751), Value(((num(d_91778) * 0.045) * num(s2_91777))), TX(183), Value(((-0.14) * num(s2_91777))), TX(1501), Value(((num(d_91778) * 0.01) * num(s2_91777))), TX(183), Value(((-0.07) * num(s2_91777))), TX(15064)}), TX(15065), G.INK14_4581, Value(0.004)}; invoke(t237222, NM(755), SITE(154331), t237223, uint32_t(4)); }); });
}
}
(void)({ const Value t237224 = p_91776; ({ const Value t237225[] = {Value(0.0), Value(0.0), Value((0.02 * num(s2_91777))), TX(15066), G.INK14_4581, Value(0.004)}; invoke(t237224, NM(80), SITE(154332), t237225, uint32_t(6)); }); });
return undefined;
}
// function 149260
Value w17176(const Call& c) { (void)c;   const double x_91990 = num(c.fn->held_()[0]); const Value r_91979 = c.fn->held_()[1]; const Value G14_91978 = c.fn->held_()[2]; const Value a2_91980 = c.fn->held_()[3]; const Value c2_91976 = c.fn->held_()[4];  Value p_91992 = c[0]; 
(void)({ const Value t237580 = p_91992; ({ const Value t237581[] = {Value(x_91990), Value(0.0), Value(function(w17177, "", 1, {}, 2))}; invoke(t237580, NM(404), SITE(154613), t237581, uint32_t(3)); }); });
(void)({ const Value t237582 = p_91992; ({ const Value t237583[] = {Value(x_91990), r_91979, Value(function(w17178, "", 1, {G14_91978, Value(x_91990), a2_91980, r_91979, c2_91976}, 2))}; invoke(t237582, NM(404), SITE(154614), t237583, uint32_t(3)); }); });
return undefined;
}
// at 149276
Value w17183(const Call& c) { Globals& G = *now_; (void)c;   const Value w_92007 = c.fn->held_()[0]; const Value t0_92008 = c.fn->held_()[1];  Value t_92009 = c[0]; 
return made(SHAPE(2398), {({ const Value t237624 = w_92007; ({ const Value t237625[] = {t_92009}; invoke(t237624, NM(6), SITE(154659), t237625, uint32_t(1)); }); }), made(SHAPE(882), {Value(({ double t237629 = ({ Value t237628 = ({ const Value t237626[] = {t_92009, Value(0.0), Value(0.6)}; call(G.S23_4667, undefined, t237626, uint32_t(3)); }); (num(t237628) * (1.0 - num(({ const Value t237627[] = {t_92009, Value((num(get(w_92007, NM(93), SITE(154660))) - 1.2)), Value((num(get(w_92007, NM(93), SITE(154661))) - 0.5))}; call(G.S23_4667, undefined, t237627, uint32_t(3)); })))); }); (t237629 - (0.06 * Jmax(0.0, (1.0 - (std::fabs(((num(t_92009) - num(t0_92008)) - 2.7)) * 6.0))))); }))})});
}
// function 149293
Value w17190(const Call& c) { (void)c;   const Value t0_92026 = c.fn->held_()[0];  Value q2_92027 = c[0]; 
return listed({add(t0_92026, q2_92027), TX(3650), Value((-9.0)), Value(0.3)});
}
// function 150054
Value w17329(const Call& c) { (void)c;   const Value b_92382 = c.fn->held_()[0]; const double m3_92385 = num(c.fn->held_()[1]); Box* e_92386 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value q2_92387 = c[0]; Value i_92388 = c[1]; 
(void)({ const Value t238674 = ({ const Value t238672 = b_92382; ({ const Value t238673[] = {i_92388}; invoke(t238672, NM(3501), SITE(155530), t238673, uint32_t(1)); }); }); ({ const Value t238675[] = {q2_92387}; invoke(t238674, NM(150), SITE(155531), t238675, uint32_t(1)); }); });
{ double n3_92389 = m3_92385;
for (; ({ double t238677 = n3_92389; less(Value(t238677), lengthOf(q2_92387, SITE(155532)), 2); }); (n3_92389 = (n3_92389 + 1.0))) {
{
Value s2_92390 = Value(0.0);
{ double k_92391 = (n3_92389 - m3_92385);
for (; ({ double t238679 = k_92391; (t238679 < n3_92389); }); (k_92391 = (k_92391 + 1.0))) {
(void)(s2_92390 = ({ Value t238680 = s2_92390; add(t238680, element(q2_92387, k_92391)); }));
} }
(void)(e_92386->v = ({ Value t238682 = e_92386->v; add(t238682, Value((({ Value t238681 = s2_92390; (num(t238681) * num(s2_92390)); }) / m3_92385))); }));
}
} }
return undefined;
}
// save 150311
Value w17351(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ Value t238994; t238994 = ({ const Value t238995 = get(self, NM(2052), SITE(155870)); const Value t238996 = get(t238995, NM(54), SITE(155871)); if (t238996.none()) goto L238993; ({ const Value t238997[] = {get(self, NM(2343), SITE(155872))}; call(t238996, t238995, t238997, uint32_t(1)); }); }); L238993: t238994; });
return undefined;
}
// function 150555
Value w17397(const Call& c) { (void)c;      
return Value(0.02);
}
// play 150976
Value w17483(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value next3_92827 = c[0]; Value id_92828 = c[1]; Value room7_92829 = c[2]; Value act5_92830 = c[3]; Value o_92831 = c[4]; 
return ({ const Value t240347 = global(NM(2), SITE(157225)); ({ const Value t240348[] = {Value(function(w17484, "", 0, {room7_92829, next3_92827, id_92828, act5_92830, o_92831, self}, 2)), made(SHAPE(2446), {Value(num(id_92828)), room7_92829, act5_92830, o_92831})}; invoke(t240347, NM(400), SITE(157226), t240348, uint32_t(2)); }); });
}
// cloth3 151933
Value w17636(const Call& c) { Globals& G = *now_; (void)c;     Value p_93237 = c[0]; Value u_93238 = c[1]; Value T4_93239 = c[2]; 
Value C3_93240 = TX(15282); Value xe_93241 = ({ const Value t241291[] = {Value(3.46), Value((-0.86)), u_93238}; call(G.mix34_4778, undefined, t241291, uint32_t(3)); }); double n3_93242 = 22.0; Value L2_93243 = Value(array());
if (less(u_93238, Value(0.985), 0)) {
{
double a0_93246 = (-0.8);
{ double i_93249 = 0.0;
for (; (i_93249 <= n3_93242); (i_93249 = (i_93249 + 1.0))) {
{
Value a2_93250 = ({ const Value t241293[] = {Value(a0_93246), xe_93241, Value((i_93249 / n3_93242))}; call(G.mix34_4778, undefined, t241293, uint32_t(3)); });
(void)({ const Value t241294 = L2_93243; ({ const Value t241295[] = {listed({a2_93250, ({ Value t241298 = add(({ const Value t241296[] = {({ const Value t241297[] = {a2_93250, Value((-0.72)), Value(3.36)}; call(G.clamp45_4777, undefined, t241297, uint32_t(3)); })}; call(G.topAt_4799, undefined, t241296, uint32_t(1)); }), Value(0.045)); add(t241298, Value(((i_93249 == n3_93242) ? (-0.03) : (0.012 * std::sin((num(a2_93250) * 7.0)))))); })})}; invoke(t241294, NM(5), SITE(157938), t241295, uint32_t(1)); }); });
}
} }
Value hand5_93247 = (less(u_93238, Value(0.02), 1) ? listed({Value(((-1.12) - (0.3 * num(u_93238)))), Value(1.02)}) : null); Value low9_93248 = Value(array());
{ double i_93251 = n3_93242;
for (; (i_93251 >= 0.0); (i_93251 = (i_93251 - 1.0))) {
{
Value a2_93252 = ({ const Value t241300[] = {Value((a0_93246 - 0.04)), add(xe_93241, Value((0.07 * (1.0 - num(u_93238))))), Value((i_93251 / n3_93242))}; call(G.mix34_4778, undefined, t241300, uint32_t(3)); });
(void)({ const Value t241301 = low9_93248; ({ const Value t241302[] = {listed({a2_93252, Value(({ double t241303 = f17637(a2_93252, u_93238); (t241303 + ((less(u_93238, Value(0.0), 1) && (i_93251 > (n3_93242 - 3.0))) ? ((0.1 * ((i_93251 - n3_93242) + 3.0)) * num(u_93238)) : 0.0)); }))})}; invoke(t241301, NM(5), SITE(157939), t241302, uint32_t(1)); }); });
}
} }
(void)({ const Value t241304 = p_93237; ({ const Value t241305[] = {({ Arr* t241306 = array(3); spread(t241306, L2_93243); spread(t241306, low9_93248); spread(t241306, (truthy(hand5_93247) ? listed({listed({Value((-1.0)), Value(0.25)}), hand5_93247, listed({Value((-0.86)), Value(1.05)})}) : Value(array()))); Value{t241306}; }), ({ const Value t241307 = p_93237; ({ const Value t241308[] = {Value(0.0), Value(1.5), Value(0.0), Value(0.1), listed({Value(0.0), TX(15283)}), listed({Value(0.45), C3_93240}), listed({Value(1.0), TX(15284)})}; invoke(t241307, NM(192), SITE(157940), t241308, uint32_t(7)); }); }), Value(1.0), Value(0.012)}; invoke(t241304, NM(571), SITE(157941), t241305, uint32_t(4)); }); });
{ double i_93253 = 1.0;
for (; (i_93253 < 13.0); (i_93253 = (i_93253 + 1.0))) {
{
Value a2_93254 = ({ const Value t241310[] = {Value(a0_93246), xe_93241, Value((i_93253 / 13.0))}; call(G.mix34_4778, undefined, t241310, uint32_t(3)); }); Value y_93255 = ({ const Value t241311[] = {({ const Value t241312[] = {a2_93254, Value((-0.72)), Value(3.36)}; call(G.clamp45_4777, undefined, t241312, uint32_t(3)); })}; call(G.topAt_4799, undefined, t241311, uint32_t(1)); }); double w_93256 = (0.05 * std::sin((i_93253 * 2.7))); double e_93257 = (0.5 + (0.5 * std::sin((i_93253 * 4.1))));
(void)({ const Value t241313 = p_93237; ({ const Value t241314[] = {listed({listed({a2_93254, add(y_93255, Value(0.02))}), listed({add(a2_93254, Value(w_93256)), ({ const Value t241315[] = {y_93255, Value(0.2), Value(0.5)}; call(G.mix34_4778, undefined, t241315, uint32_t(3)); })}), listed({add(a2_93254, Value((w_93256 * 1.7))), Value((f17637(a2_93254, u_93238) + 0.02))})}), glue({TX(15285), Value((0.16 + (0.16 * e_93257))), TX(74)}), Value((0.018 + (0.014 * e_93257)))}; invoke(t241313, NM(156), SITE(157942), t241314, uint32_t(3)); }); });
(void)({ const Value t241316 = p_93237; ({ const Value t241317[] = {listed({listed({add(a2_93254, Value(0.05)), Value((num(y_93255) - 0.02))}), listed({add(add(a2_93254, Value(0.05)), Value(w_93256)), ({ const Value t241318[] = {y_93255, Value(0.2), Value(0.45)}; call(G.mix34_4778, undefined, t241318, uint32_t(3)); })})}), TX(15286), Value(0.02)}; invoke(t241316, NM(156), SITE(157943), t241317, uint32_t(3)); }); });
}
} }
(void)({ const Value t241319 = p_93237; ({ const Value t241320[] = {({ const Value t241321[] = {Value(a0_93246), xe_93241, Value(0.42)}; call(G.mix34_4778, undefined, t241321, uint32_t(3)); }), Value(0.62), Value(Jmin(0.36, (Jmax(0.0, (num(xe_93241) - a0_93246)) * 0.2))), Value(0.3), TX(15287), TX(15288), Value(0.0), Value(0.008)}; invoke(t241319, NM(97), SITE(157944), t241320, uint32_t(8)); }); });
if (truthy(hand5_93247)) {
for (Walk t241322(listed({Value(0.3), Value(0.6)})); t241322.next();) { Value q2_93258 = t241322.now();
(void)({ const Value t241323 = p_93237; ({ const Value t241324[] = {listed({listed({({ const Value t241325[] = {Value((-0.8)), element(hand5_93247, 0.0), q2_93258}; call(G.mix34_4778, undefined, t241325, uint32_t(3)); }), ({ const Value t241326[] = {Value(1.05), element(hand5_93247, 1.0), q2_93258}; call(G.mix34_4778, undefined, t241326, uint32_t(3)); })}), listed({Value(((-0.98) + (0.1 * num(q2_93258)))), Value(0.3)})}), TX(15289), Value(0.014)}; invoke(t241323, NM(156), SITE(157945), t241324, uint32_t(3)); }); });
}
}
}
}
if (less(u_93238, Value(0.03), 1)) {
{
double w_93259 = (0.16 + (0.36 * num(u_93238))); double h4_93260 = (0.1 + (0.3 * num(u_93238))); double x_93261 = (-0.93);
(void)({ const Value t241327 = get(p_93237, NM(0), SITE(157946)); invoke(t241327, NM(132), SITE(157947), nullptr, uint32_t(0)); });
(void)({ const Value t241328 = get(p_93237, NM(0), SITE(157948)); ({ const Value t241329[] = {Value((x_93261 - w_93259)), Value((-0.05))}; invoke(t241328, NM(139), SITE(157949), t241329, uint32_t(2)); }); });
{ double i_93262 = 0.0;
for (; (i_93262 <= 12.0); (i_93262 = (i_93262 + 1.0))) {
{
double e_93263 = (i_93262 / 12.0);
(void)({ const Value t241331 = get(p_93237, NM(0), SITE(157950)); ({ const Value t241332[] = {Value(((x_93261 - w_93259) + ((2.0 * w_93259) * e_93263))), Value(((-0.05) + ((Jpow(std::sin((e_93263 * M_PI)), 0.7) * h4_93260) * (1.0 + (0.16 * std::sin(((i_93262 * 2.3) + 1.0)))))))}; invoke(t241331, NM(138), SITE(157951), t241332, uint32_t(2)); }); });
}
} }
(void)({ const Value t241333 = get(p_93237, NM(0), SITE(157952)); invoke(t241333, NM(137), SITE(157953), nullptr, uint32_t(0)); });
(void)({ Value t241337 = get(p_93237, NM(0), SITE(157955)); ({ const Value t241336 = ({ const Value t241334 = p_93237; ({ const Value t241335[] = {Value(0.0), Value(h4_93260), Value(0.0), Value((-0.05)), listed({Value(0.0), TX(15283)}), listed({Value(1.0), TX(15290)})}; invoke(t241334, NM(192), SITE(157954), t241335, uint32_t(6)); }); }); set(t241337, NM(49), t241336, SITE(157956)); t241336; }); });
(void)({ const Value t241338 = get(p_93237, NM(0), SITE(157957)); invoke(t241338, NM(134), SITE(157958), nullptr, uint32_t(0)); });
(void)({ const Value t241339 = p_93237; ({ const Value t241340[] = {Value(1.0), Value(0.012)}; invoke(t241339, NM(196), SITE(157959), t241340, uint32_t(2)); }); });
{ double i_93264 = 0.0;
for (; (i_93264 < 6.0); (i_93264 = (i_93264 + 1.0))) {
(void)({ const Value t241342 = p_93237; ({ const Value t241343[] = {listed({listed({Value(((x_93261 - (w_93259 * 0.8)) + ((i_93264 * w_93259) * 0.3))), Value(0.0)}), listed({Value(((x_93261 - (w_93259 * 0.6)) + ((i_93264 * w_93259) * 0.26))), Value((h4_93260 * (0.35 + (0.35 * Jpow(std::sin((i_93264 * 1.9)), 2.0)))))}), listed({Value(((x_93261 - (w_93259 * 0.3)) + ((i_93264 * w_93259) * 0.2))), Value((h4_93260 * 0.3))})}), TX(15291), Value(0.014)}; invoke(t241342, NM(156), SITE(157960), t241343, uint32_t(3)); }); });
} }
}
}
return undefined;
}
// hand5 153176
Value f17772(double u_93909, double l_93910, double w_93911, Value c2_93912, double b_93913, Value p2_93901) { Globals& G = *now_; if (missing(b_93913)) b_93913 = 0.0; 
return ({ const Value t243168 = p2_93901; ({ const Value t243169[] = {listed({listed({Value(((-std::sin((u_93909 * num(G.TAU80_4831)))) * b_93913)), Value(((-std::cos((u_93909 * num(G.TAU80_4831)))) * b_93913))}), listed({Value((std::sin((u_93909 * num(G.TAU80_4831))) * l_93910)), Value((std::cos((u_93909 * num(G.TAU80_4831))) * l_93910))})}), c2_93912, Value(w_93911)}; invoke(t243168, NM(156), SITE(159409), t243169, uint32_t(3)); }); });
}
// function 153267
Value w17783(const Call& c) { Globals& G = *now_; (void)c;   const Value low9_93974 = c.fn->held_()[0]; const double H5_93981 = num(c.fn->held_()[1]);  Value p2_93982 = c[0]; 
Value A3_93983 = (truthy(low9_93974) ? listed({Value((-1.4)), Value(1.5)}) : listed({Value(1.64), Value(4.54)}));
(void)({ const Value t243330 = p2_93982; ({ Arr* t243331 = array(6); t243331->push(Value((0.05 * H5_93981))); t243331->push(Value(0.05)); t243331->push(Value(0.026)); spread(t243331, A3_93983); t243331->push(G.INK18_4832); t243331->push(Value(0.016)); const Value t243331r = invoke(t243330, NM(146), SITE(159528), t243331->a, uint32_t(t243331->n)); keep(t243331); t243331r; }); });
(void)({ const Value t243332 = p2_93982; ({ Arr* t243333 = array(6); t243333->push(Value((0.05 * H5_93981))); t243333->push(Value(0.05)); t243333->push(Value(0.026)); spread(t243333, A3_93983); t243333->push(TX(15509)); t243333->push(Value(0.01)); const Value t243333r = invoke(t243332, NM(146), SITE(159529), t243333->a, uint32_t(t243333->n)); keep(t243333); t243333r; }); });
(void)({ const Value t243334 = p2_93982; ({ const Value t243335[] = {TX(15510), ({ const Value t243336 = p2_93982; ({ const Value t243337[] = {Value((-0.041)), Value(0.0), Value(0.041), Value(0.0), listed({Value(0.0), TX(15511)}), listed({Value(0.45), TX(15512)}), listed({Value(1.0), TX(15513)})}; invoke(t243336, NM(192), SITE(159530), t243337, uint32_t(7)); }); })}; invoke(t243334, NM(755), SITE(159531), t243335, uint32_t(2)); }); });
(void)({ const Value t243338 = p2_93982; ({ const Value t243339[] = {Value(0.0), Value(0.095), Value(0.041), Value(0.015), TX(15514)}; invoke(t243338, NM(586), SITE(159532), t243339, uint32_t(5)); }); });
(void)({ const Value t243340 = p2_93982; ({ const Value t243341[] = {Value(0.0), Value(0.093), Value(0.035), Value(0.011), TX(15515), Value(0.0)}; invoke(t243340, NM(586), SITE(159533), t243341, uint32_t(6)); }); });
return undefined;
}
// cup 154258
Value w17932(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_94541 = c[0]; Value a2_94542 = c[1]; Value b_94543 = c[2]; Value lit6_94544 = c[3]; 
(void)({ const Value t244697 = p_94541; ({ const Value t244698[] = {a2_94542, b_94543, Value(function(w17933, "", 1, {b_94543, lit6_94544, self}, 2))}; invoke(t244697, NM(404), SITE(160448), t244698, uint32_t(3)); }); });
return undefined;
}
// splash 154329
Value w17941(const Call& c) { (void)c;     Value p_94586 = c[0]; Value t_94587 = c[1]; Value w_94588 = c[2]; Value n3_94589 = c[3]; Value t244762 = c[4]; if (t244762.undef()) t244762 = Value(5.0); Value seed2_94590 = t244762; 
{ double i_94591 = 0.0;
for (; less(Value(i_94591), n3_94589, 0); (i_94591 = (i_94591 + 1.0))) {
{
const Value t244764 = listOf(f46(t_94587, Value(2.1), Value(i_94591), seed2_94590)); Value u_94592 = element(t244764, 0.0); Value r_94593 = element(t244764, 1.0);
(void)({ const Value t244765 = p_94586; ({ const Value t244766[] = {Value((num(({ const Value t244767[] = {Value(1.0)}; call(r_94593, undefined, t244767, uint32_t(1)); })) * num(w_94588))), Value(((-0.02) - (0.24 * num(({ const Value t244768[] = {Value(2.0)}; call(r_94593, undefined, t244768, uint32_t(1)); }))))), Value((0.015 + (0.06 * num(u_94592)))), Value((0.004 + (0.012 * num(u_94592)))), Value(0.0), glue({TX(15655), Value((0.42 * (1.0 - num(u_94592)))), TX(74)}), Value(0.006)}; invoke(t244765, NM(586), SITE(160483), t244766, uint32_t(7)); }); });
}
} }
return undefined;
}
// cup3 154345
Value w17946(const Call& c) { (void)c;     Value p_94621 = c[0]; Value a2_94622 = c[1]; Value y_94623 = c[2]; Value c2_94624 = c[3]; 
return ({ const Value t244788 = p_94621; ({ const Value t244789[] = {a2_94622, y_94623, Value(function(w17947, "", 1, {c2_94624}, 2))}; invoke(t244788, NM(404), SITE(160486), t244789, uint32_t(3)); }); });
}
// function 154750
Value w18004(const Call& c) { (void)c;   const Value q2_94810 = c.fn->held_()[0];  Value p3_94821 = c[0]; 
return ({ Value t245358 = get(get(q2_94810, NM(815), SITE(160710)), NM(78), SITE(160711)); f4150(p3_94821, t245358, made(SHAPE(763), {Value(1.0)})); });
}
// cash 154773
Value w18009(const Call& c) { Globals& G = *now_; (void)c;     Value q2_94831 = c[0]; 
return made(SHAPE(2507), {Value(10.6), Value(8.8), listed({Value(150.0), Value(146.0), Value(158.0)}), G.UNDER3_4929, listed({listed({Value(0.6), TX(4131), Value((-9.0)), Value(0.3)}), listed({Value(4.2), TX(4131), Value((-10.0)), Value(0.7)}), listed({Value(6.7), TX(674), Value(0.0), Value(0.4)}), listed({Value(7.2), TX(674), Value((-2.0)), Value(0.4)})}), Value(function(w18010, "back", 3, {}, 2)), Value(function(w18011, "live", 2, {q2_94831}, 2))});
}
// live 154780
Value w18011(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_94831 = c.fn->held_()[0];  Value p_94835 = c[0]; Value t_94836 = c[1]; 
double h4_94837 = (num(({ const Value t245372[] = {get(q2_94831, NM(815), SITE(160717))}; call(G.long2_4916, undefined, t245372, uint32_t(1)); })) / 2.0); double a2_94838 = (3.3 + h4_94837); double l_94839 = ((a2_94838 - h4_94837) - 0.55); double r_94840 = ((a2_94838 + h4_94837) + 0.5); bool back4_94841 = (less(t_94836, Value(2.7), 1) && less(t_94836, Value(4.9), 0));

if (less(t_94836, Value(2.7), 0)) {
{
(void)({ const Value t245373[] = {p_94835, get(q2_94831, NM(815), SITE(160718)), Value(a2_94838)}; call(G.auto_4918, undefined, t245373, uint32_t(3)); });
(void)f18012(back4_94841, p_94835, t_94836, r_94840, l_94839);
}
} else {
if (back4_94841) {
{
(void)f18012(back4_94841, p_94835, t_94836, r_94840, l_94839);
(void)({ const Value t245374[] = {p_94835, get(q2_94831, NM(815), SITE(160719)), Value(a2_94838)}; call(G.auto_4918, undefined, t245374, uint32_t(3)); });
}
} else {
{
(void)({ const Value t245375[] = {p_94835, get(q2_94831, NM(815), SITE(160720)), Value(a2_94838)}; call(G.auto_4918, undefined, t245375, uint32_t(3)); });
Value u_94844 = ({ const Value t245376[] = {t_94836, Value(6.2), Value(7.0)}; call(G.st3_4861, undefined, t245376, uint32_t(3)); });
(void)({ const Value t245377[] = {p_94835, Value(l_94839), TX(4292), ({ Obj* t245378 = object(4); t245378->put(NM(93), t_94836); t245378->put(NM(85), Value(1.0)); t245378->put(NM(84), TX(743)); copyInto(t245378, (truthy(u_94844) ? made(SHAPE(795), {made(SHAPE(1259), {listed({Value((0.1 + (0.24 * num(u_94844)))), Value(((-0.42) + (0.24 * num(u_94844))))}), listed({Value((0.2 * num(u_94844))), Value(((-0.42) + (0.16 * num(u_94844))))}), Value((less(u_94844, Value(0.5), 0) ? 1.0 : 0.0)), Value(0.1)})}) : Value(0.0))); Value{t245378}; })}; call(G.man2_4914, undefined, t245377, uint32_t(4)); });
if (less(u_94844, Value(0.3), 1)) {
(void)({ const Value t245379 = p_94835; ({ const Value t245380[] = {Value(((l_94839 + 0.1) + (0.24 * num(u_94844)))), Value(((1.42 - 0.42) + (0.24 * num(u_94844)))), Value(function(w18014, "", 1, {}, 2))}; invoke(t245379, NM(404), SITE(160721), t245380, uint32_t(3)); }); });
}
}
}
}
(void)({ const Value t245381[] = {p_94835, Value(Jmin(9.7, (r_94840 + 1.1))), TX(2704), made(SHAPE(2506), {add(t_94836, Value(3.0)), Value((-1.0)), TX(922)})}; call(G.man2_4914, undefined, t245381, uint32_t(4)); });
return undefined;
}
// van 155299
Value w18096(const Call& c) { (void)c;     Value q2_95065 = c[0]; 
return made(SHAPE(2497), {Value(9.4), Value(8.6), listed({TX(1654), Value(3.9), Value(17.8)}), listed({Value(244.0), Value(224.0), Value(204.0)}), listed({listed({Value(1.2), TX(958), Value((-13.0)), Value(0.8)}), listed({Value(4.4), TX(1012), Value((-16.0)), Value(0.5), Value(0.3)}), listed({Value(6.2), TX(4131), Value((-11.0)), Value(0.3)})}), Value(function(w18097, "live", 2, {}, 2))});
}
// row 156104
Value w18241(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_95368 = c[0]; 
double n3_95369 = (num(({ const Value t247171 = get(self, NM(83), SITE(161970)); ({ const Value t247172[] = {c2_95368}; invoke(t247171, NM(5), SITE(161971), t247172, uint32_t(1)); }); })) - 1.0); Value sure3_95370 = ({ const Value t247176 = get(c2_95368, NM(890), SITE(161972)); !truthy(t247176) ? t247176 : Value(({ Value t247175 = get(self, NM(265), SITE(161973)); equal(t247175, ({ const Value t247173 = global(NM(2315), SITE(161974)); ({ const Value t247174[] = {get(c2_95368, NM(890), SITE(161975))}; invoke(t247173, NM(2316), SITE(161976), t247174, uint32_t(1)); }); })); })); }); Value t_95371 = ({ const Value t247178 = listed({({ const Value t247177[] = {c2_95368}; call(G.sum4_4952, undefined, t247177, uint32_t(1)); }), (truthy(get(c2_95368, NM(1849), SITE(161979))) ? glue({get(c2_95368, NM(1849), SITE(161977)), TX(2775), (less(get(c2_95368, NM(1849), SITE(161978)), Value(1.0), 1) ? TX(476) : TX(26))}) : TX(26))}); ({ const Value t247179[] = {global(NM(476), SITE(161980))}; invoke(t247178, NM(4), SITE(161981), t247179, uint32_t(1)); }); });
if (!looseEqual(get(c2_95368, NM(753), SITE(161982)), null)) {
return glue({TX(15976), ({ const Value t247180 = self; ({ const Value t247181[] = {({ Obj* t247182 = object(2); copyInto(t247182, c2_95368); t247182->put(NM(753), null); Value{t247182}; })}; invoke(t247180, NM(1345), SITE(161983), t247181, uint32_t(1)); }); }), TX(15977), get(c2_95368, NM(753), SITE(161984)), TX(15978)});
}
return glue({TX(15979), (truthy(sure3_95370) ? TX(15980) : TX(26)), TX(15981), Value(n3_95369), TX(13425), (truthy(get(c2_95368, NM(820), SITE(161985))) ? TX(13426) : TX(26)), TX(15982), (truthy(sure3_95370) ? TX(15983) : ({ const Value t247183[] = {get(c2_95368, NM(1844), SITE(161986))}; call(G.h3_4949, undefined, t247183, uint32_t(1)); })), TX(15435), (truthy(element(t_95371, 0.0)) ? ({ const Value t247184[] = {element(t_95371, 0.0)}; call(G.h3_4949, undefined, t247184, uint32_t(1)); }) : TX(26)), (truthy(element(t_95371, 1.0)) ? glue({TX(4387), element(t_95371, 1.0), TX(15984)}) : TX(26)), (truthy(get(c2_95368, NM(479), SITE(161987))) ? TX(15985) : TX(26)), TX(15436), (truthy(({ const Value t247187 = get(c2_95368, NM(820), SITE(161990)); truthy(t247187) ? t247187 : get(c2_95368, NM(451), SITE(161991)); })) ? glue({TX(15955), ({ const Value t247185[] = {({ const Value t247186 = get(c2_95368, NM(820), SITE(161988)); truthy(t247186) ? t247186 : get(c2_95368, NM(451), SITE(161989)); })}; call(G.h3_4949, undefined, t247185, uint32_t(1)); }), TX(15956)}) : TX(26)), TX(4448)});
}
// function 156195
Value w18290(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_95467 = c[0]; 
return ({ const Value t247526 = self; ({ const Value t247527[] = {c2_95467}; invoke(t247526, NM(1345), SITE(162310), t247527, uint32_t(1)); }); });
}
// rivalData 156621
Value w18373(const Call& c) { Globals& G = *now_; (void)c;      
return get(G.S36_4984, NM(2204), SITE(162837));
}
// function 157039
Value w18395(const Call& c) { (void)c;   const Value el2_95658 = c.fn->held_()[0]; Box* id_95661 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value down5_95659 = c.fn->held_()[2];  Value e_95662 = c[0]; 
(void)({ const Value t248295 = e_95662; invoke(t248295, NM(2218), SITE(163055), nullptr, uint32_t(0)); });
if (truthy(get(el2_95658, NM(2252), SITE(163056)))) {
return undefined;
}
(void)(id_95661->v = get(e_95662, NM(2219), SITE(163057)));
(void)({ const Value t248296 = get(el2_95658, NM(43), SITE(163058)); ({ const Value t248297[] = {TX(4424)}; invoke(t248296, NM(432), SITE(163059), t248297, uint32_t(1)); }); });
{ try {
(void)({ const Value t248299 = el2_95658; ({ const Value t248300[] = {id_95661->v}; invoke(t248299, NM(2220), SITE(163060), t248300, uint32_t(1)); }); });
}
 catch (Thrown& t248298) { (void)t248298; 
} }
(void)call(down5_95659, undefined, nullptr, uint32_t(0));
return undefined;
}
// upUp 157084
Value w18402(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(call(G.pro_5032, undefined, nullptr, uint32_t(0)))) {
{
(void)({ const Value t248335 = G.host3_4965; ({ const Value t248336[] = {TX(4538), made(SHAPE(55), {Value(1.0)})}; invoke(t248335, NM(2174), SITE(163103), t248336, uint32_t(2)); }); });
(void)({ const double t248337 = 0.0; set(G.S36_4984, NM(1808), Value(t248337), SITE(163104)); t248337; });
(void)call(G.pedals_5021, undefined, nullptr, uint32_t(0));
}
}
return undefined;
}
// function 157123
Value w18409(const Call& c) { (void)c;     Value r_95673 = c[0]; 
return ({ const Value t248350 = r_95673; invoke(t248350, NM(1221), SITE(163117), nullptr, uint32_t(0)); });
}
// function 157206
Value w18424(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.keyT_5059 = Value(0.0));
(void)({ const Value t248413[] = {Value(false)}; call(G.power_5065, undefined, t248413, uint32_t(1)); });
return undefined;
}
// off2 157225
Value w18426(const Call& c) { Globals& G = *now_; (void)c;      
return Value((!less(get(get(G.host3_4965, NM(907), SITE(163179)), NM(2178), SITE(163180)), Value(0.0), 1) && !less(get(get(G.host3_4965, NM(907), SITE(163181)), NM(1780), SITE(163182)), Value(0.0), 2)));
}
// nextMuch 157391
Value w18469(const Call& c) { Globals& G = *now_; (void)c;      
Value k_95714 = call(G.muchKey_5092, undefined, nullptr, uint32_t(0));
if (truthy(({ const bool t248585 = !truthy(k_95714); t248585 ? Value(t248585) : call(G.away2_5151, undefined, nullptr, uint32_t(0)); }))) {
return undefined;
}
(void)({ Value t248587 = get(G.S36_4984, NM(1003), SITE(163344)); ({ const double t248586 = Jmod(num(add(element(get(G.S36_4984, NM(1003), SITE(163343)), k_95714), Value(1.0))), 4.0); put(t248587, k_95714, Value(t248586)); t248586; }); });
(void)({ const Value t248588 = G.store4_3941; ({ const Value t248589[] = {TX(2937), get(G.S36_4984, NM(1003), SITE(163345))}; invoke(t248588, NM(150), SITE(163346), t248589, uint32_t(2)); }); });
(void)f5412();
(void)({ const Value t248590[] = {({ Value t248591 = G.MUCH_5091; element(t248591, element(get(G.S36_4984, NM(1003), SITE(163347)), k_95714)); }), TX(16266)}; call(G.showEar_5087, undefined, t248590, uint32_t(2)); });
if ((equal(G.sheet8_5110, TX(16267)) || equal(G.sheet8_5110, TX(4399)))) {
(void)f5419(G.sheet8_5110, Value(true));
}
return undefined;
}
// display 157724
Value w18576(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t249140 = ({ const bool t249135 = ((((((((!truthy(get(get(G.S36_4984, NM(1003), SITE(163865)), NM(830), SITE(163866))) && !truthy(get(get(G.S36_4984, NM(1003), SITE(163867)), NM(73), SITE(163868)))) && !truthy(get(get(G.S36_4984, NM(1003), SITE(163869)), NM(1921), SITE(163870)))) && !truthy(get(get(G.S36_4984, NM(1003), SITE(163871)), NM(233), SITE(163872)))) && !truthy(get(get(G.S36_4984, NM(1003), SITE(163873)), NM(77), SITE(163874)))) && equal(get(get(G.S36_4984, NM(1003), SITE(163875)), NM(2229), SITE(163876)), Value(2.0))) && !truthy(get(get(G.S36_4984, NM(1003), SITE(163877)), NM(18), SITE(163878)))) && !truthy(get(get(G.S36_4984, NM(1003), SITE(163879)), NM(3787), SITE(163880)))) && !truthy(get(get(G.S36_4984, NM(1003), SITE(163881)), NM(3788), SITE(163882)))); !t249135 ? Value(t249135) : ({ const Value t249133 = G.TOUCH_5142; ({ const Value t249134[] = {Value(function(w18577, "", 1, {}, 2))}; invoke(t249133, NM(268), SITE(163883), t249134, uint32_t(1)); }); }); }); !truthy(t249140) ? t249140 : ({ const Value t249138 = ({ const Value t249136 = global(NM(2), SITE(163884)); ({ const Value t249137[] = {G.SPEED_70}; invoke(t249136, NM(415), SITE(163885), t249137, uint32_t(1)); }); }); ({ const Value t249139[] = {Value(function(w18578, "", 1, {}, 2))}; invoke(t249138, NM(268), SITE(163886), t249139, uint32_t(1)); }); }); });
}
// function 157724
Value w18580(const Call& c) { Globals& G = *now_; (void)c;     Value k_95852 = c[0]; 
return ({ const Value t249155 = ({ const Value t249152 = G.TOUCH_5142; ({ const Value t249153[] = {k_95852}; invoke(t249152, NM(241), SITE(163896), t249153, uint32_t(1)); }); }); truthy(t249155) ? t249155 : Value(({ Value t249154 = element(get(G.S36_4984, NM(2221), SITE(163897)), k_95852); equal(t249154, element(G.CONTROLS_4982, k_95852)); })); });
}
// named 158138
Value w18622(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ Value t249442 = ({ const Value t249440[] = {TX(4348)}; call(G.__4957, undefined, t249440, uint32_t(1)); }); ({ const Value t249441 = ({ const Value t249438[] = {({ Value t249439 = G.cars5_4962; element(t249439, get(G.S36_4984, NM(78), SITE(164143))); })}; call(G.called_3948, undefined, t249438, uint32_t(1)); }); set(t249442, NM(2172), t249441, SITE(164144)); t249441; }); });
return undefined;
}
// function 158306
Value w18677(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.upDown_5033, undefined, nullptr, uint32_t(0));
}
// function 158306
Value w18678(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.upUp_5034, undefined, nullptr, uint32_t(0));
}
void endOf27() {}
extern const Place PLACES27[] = {{(const void*)w2, "roadshape.js:51 function"},
{(const void*)f141, "waterface.js:25 ruffle"},
{(const void*)w249, "road.js:10 function"},
{(const void*)w273, "road.js:124 function"},
{(const void*)f307, "road.js:161 lights3"},
{(const void*)f420, "roadcars.js:74 stand"},
{(const void*)w530, "figure.js:196 book"},
{(const void*)f731, "roadstop.js:22 slab2"}, {(const void*)w731, "roadstop.js:22 slab2"},
{(const void*)w739, "roadstop.js:34 Y"},
{(const void*)g833, "stationlocal.js:57 function"}, {(const void*)w833, "stationlocal.js:57 function"},
{(const void*)g856, "stationlocal.js:69 function"}, {(const void*)w856, "stationlocal.js:69 function"},
{(const void*)w889, "stationlocal.js:91 function"},
{(const void*)g905, "stationlocal.js:100 function"}, {(const void*)w905, "stationlocal.js:100 function"},
{(const void*)w931, "stationlocal.js:120 function"},
{(const void*)g1012, "stationlocal.js:162 function"}, {(const void*)w1012, "stationlocal.js:162 function"},
{(const void*)g1015, "stationlocal.js:168 function"}, {(const void*)w1015, "stationlocal.js:168 function"},
{(const void*)w1089, "stationwild.js:39 function"},
{(const void*)w1098, "stationwild.js:45 function"},
{(const void*)w1269, "stationmoonrest.js:32 function"},
{(const void*)w1289, "stationmoonrest.js:41 function"},
{(const void*)w1293, "stationmoonrest.js:41 function"},
{(const void*)w1326, "stationmoon.js:16 function"},
{(const void*)w1351, "stationmoon.js:25 function"},
{(const void*)w1367, "stationmoon.js:31 function"},
{(const void*)w1439, "africabeasts.js:108 function"},
{(const void*)w1484, "carpipes.js:24 function"},
{(const void*)w1498, "carart.js:1188 function"},
{(const void*)f1580, "carart.js:1372 hollow"},
{(const void*)w1616, "carart.js:1463 function"},
{(const void*)f1758, "roadpaint.js:105 lit6"},
{(const void*)f1983, "roadview.js:464 little"},
{(const void*)w2009, "roadview.js:507 function"},
{(const void*)w2189, "roadview.js:650 function"},
{(const void*)f2341, "nevadaland.js:86 Yb"},
{(const void*)w2345, "nevadaland.js:104 function"},
{(const void*)w2353, "nevadaland.js:125 function"},
{(const void*)w2356, "nevadaland.js:125 function"},
{(const void*)w2538, "africamarket.js:66 function"},
{(const void*)f2614, "asiaview.js:188 stilt"},
{(const void*)f2650, "asiaplaces.js:71 r"},
{(const void*)f2731, "africaplaces.js:192 herder"},
{(const void*)w2923, "mooncity.js:66 tone"},
{(const void*)f2989, "mooncity.js:131 t"},
{(const void*)f2991, "mooncity.js:136 drill"}, {(const void*)w2991, "mooncity.js:136 drill"},
{(const void*)f3071, "mooncity.js:234 streetPieces"},
{(const void*)f3107, "moonsky.js:68 h4"},
{(const void*)w3129, "moonlockview.js:89 function"},
{(const void*)w3153, "moonlockview.js:127 function"},
{(const void*)w3171, "moonrest.js:40 function"},
{(const void*)f3176, "dreamview.js:29 over15"}, {(const void*)w3176, "dreamview.js:29 over15"},
{(const void*)f3178, "dreamview.js:30 hi"},
{(const void*)w3206, "dreamview.js:129 function"},
{(const void*)f3210, "dreamview.js:168 mat5"}, {(const void*)w3210, "dreamview.js:168 mat5"},
{(const void*)f3219, "dreamview.js:172 sign4"},
{(const void*)w3291, "japantokyo.js:94 function"},
{(const void*)f3436, "japansights.js:71 levelcrossing"}, {(const void*)w3436, "japansights.js:71 levelcrossing"},
{(const void*)w3495, "mould.js:15 quadraticCurveTo"},
{(const void*)f3551, "stop.js:29 house6"},
{(const void*)f3555, "stop.js:34 face4"},
{(const void*)f3557, "stop.js:46 h4"},
{(const void*)f3588, "form3.js:75 order"},
{(const void*)w3689, "form3.js:179 function"},
{(const void*)w3696, "houses.js:13 function"},
{(const void*)f3791, "meet.js:53 barrier"}, {(const void*)w3791, "meet.js:53 barrier"},
{(const void*)f3795, "meet.js:55 quad"},
{(const void*)w3815, "skin.js:11 function"},
{(const void*)f3980, "solid.js:84 quad"},
{(const void*)w4040, "traffic.js:48 function"},
{(const void*)w4210, "order.js:12 function"},
{(const void*)w4265, "builder.js:31 function"},
{(const void*)w4275, "builder.js:76 function"},
{(const void*)f4396, "career.js:213 pace4"},
{(const void*)w4500, "career.js:654 function"},
{(const void*)f4522, "career.js:702 settleIn"},
{(const void*)f4629, "shoprudy.js:10 put5"},
{(const void*)w4701, "shopmarta.js:21 function"},
{(const void*)w4785, "shopollie.js:89 function"},
{(const void*)w4874, "shophome.js:48 function"},
{(const void*)f4994, "shopshed.js:169 found"},
{(const void*)w4995, "shopshed.js:171 view"},
{(const void*)f5024, "shopshed.js:214 cooks"}, {(const void*)w5024, "shopshed.js:214 cooks"},
{(const void*)f5025, "shopshed.js:215 hot3"},
{(const void*)w5061, "shopshed.js:254 function"},
{(const void*)w5307, "shopdeal.js:113 function"},
{(const void*)w5455, "shim.js:2 contains"},
{(const void*)w5522, "ready.js:19 function"},
{(const void*)w5571, "motion.js:101 line"},
{(const void*)w5631, "draw.js:110 function"},
{(const void*)f5695, "draw.js:234 val"},
{(const void*)w6115, "dials.js:417 function"},
{(const void*)w6116, "dials.js:427 constructor"},
{(const void*)w6132, "dials.js:481 lights"},
{(const void*)w6136, "townfolk.js:27 townOf"},
{(const void*)w6201, "form.js:44 resetTransform"},
{(const void*)w6221, "water.js:64 function"},
{(const void*)f6339, "germanydom.js:42 at11"},
{(const void*)w6383, "alpsview.js:33 hut"},
{(const void*)w6490, "germanysights.js:6 function"},
{(const void*)w6504, "germanysights.js:42 containers"},
{(const void*)w6548, "germanysights.js:123 spa"},
{(const void*)w6660, "germanyregions.js:7 summer"},
{(const void*)w6693, "germanylittles.js:28 quayanglers"},
{(const void*)w6708, "germanylittles.js:56 brassband"},
{(const void*)w6724, "germanylittles.js:87 fleamarket"},
{(const void*)w6747, "germanylittles.js:120 borderstone"},
{(const void*)w6815, "roadcars.js:132 hexOf"},
{(const void*)w7092, "figure.js:42 sitsip"},
{(const void*)w7205, "fauna.js:114 function"},
{(const void*)w7231, "wildkin.js:139 macaqueWalk"},
{(const void*)w7257, "roadside.js:46 cell"},
{(const void*)w7258, "roadside.js:47 function"},
{(const void*)w7327, "stationroom.js:22 function"},
{(const void*)w7400, "roadstop.js:134 function"},
{(const void*)w7461, "stationlocal.js:37 function"},
{(const void*)w7487, "stationmoonrest.js:7 function"},
{(const void*)w7627, "stationlife.js:85 put"},
{(const void*)w7663, "stationlife.js:122 near3"},
{(const void*)w7844, "roadsky.js:71 hang"},
{(const void*)w7846, "roadsky.js:74 biplane"},
{(const void*)w7865, "roadherd.js:17 function"},
{(const void*)w7915, "paint.js:76 function"},
{(const void*)w7964, "carart.js:1282 tinted"},
{(const void*)w7975, "carart.js:1318 archOf"},
{(const void*)w7988, "carart.js:1329 function"},
{(const void*)w8020, "roadage.js:47 sanded"},
{(const void*)w8048, "roadage.js:76 function"},
{(const void*)w8123, "cloudpaint.js:6 S4"},
{(const void*)w8130, "cloudpaint.js:18 read2"},
{(const void*)w8178, "cloudpaint.js:175 function"},
{(const void*)w8261, "wild.js:19 when"},
{(const void*)w8270, "wild.js:44 ground"},
{(const void*)w8287, "wild.js:72 gnome"},
{(const void*)w8293, "wild.js:80 draw"},
{(const void*)w8429, "light.js:144 stutter"},
{(const void*)w8440, "light.js:187 squeeze"},
{(const void*)w8456, "roadview.js:19 hexOf2"},
{(const void*)w8500, "roadview.js:116 topOf"},
{(const void*)w8663, "alpsland.js:25 share"},
{(const void*)w8732, "alpslittles.js:31 bathing"},
{(const void*)w8764, "alpslittles.js:83 snowcat"},
{(const void*)w8809, "nevadaview.js:14 box"},
{(const void*)f8879, "nevadaview.js:225 col"},
{(const void*)w8959, "nevadaland.js:4 reservoir"},
{(const void*)w9081, "lap.js:4 lap"},
{(const void*)w9229, "nevadasights.js:165 hotspring"},
{(const void*)w9397, "nevadacity.js:15 pool2"},
{(const void*)w9398, "nevadacity.js:19 blackpyramid"},
{(const void*)w9404, "nevadacity.js:51 function"},
{(const void*)w9417, "nevadacity.js:65 function"},
{(const void*)w9495, "africaplants.js:28 aloe"},
{(const void*)w9563, "africalittles.js:36 warthogs"},
{(const void*)w9663, "africaview.js:20 function"},
{(const void*)w9721, "africaview.js:70 function"},
{(const void*)w9781, "africamarket.js:10 tomatoes"},
{(const void*)w9874, "asiaview.js:42 palm3"},
{(const void*)w9951, "asiaview.js:290 factory"},
{(const void*)w10077, "asiaplaces.js:197 dawnballoons"},
{(const void*)w10079, "asiaplaces.js:199 teakhall"},
{(const void*)f10118, "asiaplaces.js:243 bunch"},
{(const void*)w10159, "africaplaces.js:124 ringlight"},
{(const void*)w10176, "africaplaces.js:140 function"},
{(const void*)f10189, "africaplaces.js:154 teeth"},
{(const void*)w10439, "asia.js:150 function"},
{(const void*)w10466, "floridaview.js:31 liveoak"},
{(const void*)w10487, "floridaview.js:143 X"},
{(const void*)w10558, "floridaview.js:226 function"},
{(const void*)w10654, "floridaplaces.js:32 lagoon"},
{(const void*)w10665, "floridaplaces.js:141 cabin"},
{(const void*)f10746, "floridaplaces.js:222 axle"},
{(const void*)w10830, "floridacity.js:25 r"},
{(const void*)w10881, "florida.js:65 function"},
{(const void*)w10911, "florida.js:154 function"},
{(const void*)w10963, "moonstamp.js:14 path"},
{(const void*)w10997, "moonstamp.js:70 low"},
{(const void*)w11149, "mooncity.js:127 paint"},
{(const void*)w11163, "mooncity.js:196 open5"},
{(const void*)w11189, "moonlockview.js:9 function"},
{(const void*)w11257, "moonsights.js:46 function"},
{(const void*)w11408, "japankit.js:16 bon"},
{(const void*)w11411, "japankit.js:17 cicada"},
{(const void*)w11434, "japankit.js:73 torii"},
{(const void*)w11536, "japantowns.js:37 function"},
{(const void*)w11550, "japansights.js:26 face2"},
{(const void*)w11647, "japanlittles.js:18 onFloor"},
{(const void*)w11832, "japan.js:55 species"},
{(const void*)w11895, "stamps.js:51 function"},
{(const void*)f11924, "rails.js:28 end"},
{(const void*)w11979, "close.js:4 sheet2"},
{(const void*)w11982, "close.js:9 cell"},
{(const void*)w12062, "moon.js:67 function"},
{(const void*)f12123, "moon.js:114 stopNear"}, {(const void*)w12123, "moon.js:114 stopNear"},
{(const void*)w12211, "moon.js:150 function"},
{(const void*)w12268, "moon.js:221 gather"},
{(const void*)f12304, "form3.js:84 d"},
{(const void*)w12525, "scene.js:166 function"},
{(const void*)w12544, "scene.js:179 function"},
{(const void*)w12548, "scene.js:186 function"},
{(const void*)w12553, "scene.js:203 terrace"},
{(const void*)w12590, "scene.js:247 greats"},
{(const void*)w12611, "sky.js:52 drive"},
{(const void*)f12670, "traffic.js:8 cut3"},
{(const void*)w12696, "traffic.js:79 nose"},
{(const void*)w12719, "traffic.js:129 lid"},
{(const void*)w12736, "traffic.js:160 bigear"},
{(const void*)w12836, "traffic.js:321 nose"},
{(const void*)w12903, "traffic.js:464 back"},
{(const void*)w12904, "traffic.js:465 face"},
{(const void*)w12947, "traffic.js:516 back"},
{(const void*)w12964, "traffic.js:557 front"},
{(const void*)w12967, "traffic.js:567 crowd2"},
{(const void*)w13046, "traffic.js:673 first"},
{(const void*)w13132, "young.js:5 function"},
{(const void*)w13175, "young.js:50 second"},
{(const void*)w13222, "young.js:584 bonnet"},
{(const void*)w13262, "street.js:49 slats2"},
{(const void*)w13322, "icons.js:5 sec3"},
{(const void*)w13688, "moonview.js:17 wagon"},
{(const void*)w13700, "moonview.js:51 waits"},
{(const void*)w13704, "moonview.js:53 light"},
{(const void*)w13749, "sunmap.js:21 all"},
{(const void*)w13858, "view.js:100 function"},
{(const void*)w13918, "clocks.js:139 on"},
{(const void*)w13954, "clocks.js:236 function"},
{(const void*)w14038, "young.js:15 door"},
{(const void*)w14182, "shopwrecks.js:1 blown"},
{(const void*)w14363, "shopwrecks.js:4 lift"},
{(const void*)w14447, "scene.js:137 phone"},
{(const void*)w14467, "scene.js:158 constructor"},
{(const void*)w14594, "scene.js:637 front"},
{(const void*)w14627, "crash.js:86 marks"},
{(const void*)w14766, "garage.js:39 f3"},
{(const void*)f14777, "garage.js:52 set7"},
{(const void*)w14854, "crowd.js:210 maybe"},
{(const void*)w14930, "surroundlife.js:18 function"},
{(const void*)w14962, "surroundlife.js:51 function"},
{(const void*)w15009, "surroundlife.js:100 function"},
{(const void*)w15184, "surround.js:74 function"},
{(const void*)w15210, "surround.js:101 function"},
{(const void*)w15311, "surround.js:213 worth"},
{(const void*)w15563, "announcer.js:81 figures"},
{(const void*)w15597, "stage.js:74 function"},
{(const void*)w15645, "venue.js:20 tell"},
{(const void*)w15694, "roadfeel.js:7 constructor"},
{(const void*)w15733, "tour.js:65 resting"},
{(const void*)w15866, "career.js:12 sum3"},
{(const void*)w15971, "career.js:300 spell2"},
{(const void*)w16146, "career.js:563 function"},
{(const void*)w16235, "career.js:873 function"},
{(const void*)w16342, "career.js:947 function"},
{(const void*)w16462, "shoprudy.js:71 function"},
{(const void*)w16492, "shopcar.js:34 function"},
{(const void*)w16545, "shopway.js:24 until"},
{(const void*)w16664, "shopollie.js:109 function"},
{(const void*)w16706, "shopollie.js:178 function"},
{(const void*)w16924, "shophome.js:130 function"},
{(const void*)w16926, "shophome.js:131 at"},
{(const void*)w16940, "shophome.js:135 function"},
{(const void*)w16982, "shopshed.js:36 shadesOn"},
{(const void*)w17009, "shopshed.js:59 function"},
{(const void*)w17013, "shopshed.js:66 state"},
{(const void*)w17073, "shopshed.js:154 function"},
{(const void*)w17091, "shopshed.js:204 X"},
{(const void*)w17097, "shopshed.js:291 bow3"},
{(const void*)w17176, "shoplife.js:28 function"},
{(const void*)w17183, "shoplife.js:30 at"},
{(const void*)w17190, "shoplife.js:32 function"},
{(const void*)w17329, "shopsound.js:41 function"},
{(const void*)w17351, "shop.js:24 save"},
{(const void*)w17397, "shop.js:64 function"},
{(const void*)w17483, "shopview.js:40 play"},
{(const void*)w17636, "firstplaces.js:47 cloth3"},
{(const void*)f17772, "firstevening.js:143 hand5"},
{(const void*)w17783, "firstevening.js:161 function"},
{(const void*)w17932, "lastweek.js:92 cup"},
{(const void*)w17941, "weekcard.js:29 splash"},
{(const void*)w17946, "weekcard.js:33 cup3"},
{(const void*)w18004, "weekcard.js:99 function"},
{(const void*)w18009, "weekcard.js:103 cash"},
{(const void*)w18011, "weekcard.js:104 live"},
{(const void*)w18096, "weekcard.js:162 van"},
{(const void*)w18241, "careerview.js:149 row"},
{(const void*)w18290, "careerview.js:193 function"},
{(const void*)w18373, "main.js:104 rivalData"},
{(const void*)w18395, "main.js:205 function"},
{(const void*)w18402, "main.js:215 upUp"},
{(const void*)w18409, "main.js:222 function"},
{(const void*)w18424, "main.js:233 function"},
{(const void*)w18426, "main.js:237 off2"},
{(const void*)w18469, "main.js:258 nextMuch"},
{(const void*)w18576, "main.js:350 display"},
{(const void*)w18580, "main.js:350 function"},
{(const void*)w18622, "main.js:412 named"},
{(const void*)w18677, "main.js:439 function"},
{(const void*)w18678, "main.js:439 function"},
{(const void*)endOf27, nullptr}};
extern const size_t PLACED27 = sizeof PLACES27 / sizeof(Place);
