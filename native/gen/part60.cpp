#include "game.hpp"
// basket 8561
Value w126(const Call& c) { (void)c;   const Value area5_6523 = c.fn->held_()[0]; const Value x_6528 = c.fn->held_()[1]; const Value y_6529 = c.fn->held_()[2]; const Value tint4_6520 = c.fn->held_()[3]; const Value disc_6524 = c.fn->held_()[4];   
(void)({ const Value t1107[] = {listed({listed({Value((num(x_6528) - 0.16)), add(y_6529, Value(0.04))}), listed({add(x_6528, Value(0.2)), add(y_6529, Value(0.04))}), listed({add(x_6528, Value(0.14)), Value((num(y_6529) - 0.14))}), listed({Value((num(x_6528) - 0.1)), Value((num(y_6529) - 0.14))})}), ({ const Value t1108[] = {TX(139)}; call(tint4_6520, undefined, t1108, uint32_t(1)); })}; call(area5_6523, undefined, t1107, uint32_t(2)); });
for (Walk t1109(listed({listed({Value((-0.08)), TX(140)}), listed({Value(0.02), TX(141)}), listed({Value(0.12), TX(142)})})); t1109.next();) { const Value t1110 = listOf(t1109.now()); Value a2_6571 = element(t1110, 0.0); Value q2_6572 = element(t1110, 1.0);
(void)({ const Value t1111[] = {add(x_6528, a2_6571), add(y_6529, Value(0.07)), Value(0.055), ({ const Value t1112[] = {q2_6572}; call(tint4_6520, undefined, t1112, uint32_t(1)); }), Value(false)}; call(disc_6524, undefined, t1111, uint32_t(5)); });
}
return undefined;
}
// function 9988
Value w253(const Call& c) { (void)c;   const Value c2_7195 = c.fn->held_()[0]; const Value r_7344 = c.fn->held_()[1]; const Value css11_7196 = c.fn->held_()[2]; const Value q2_7345 = c.fn->held_()[3];  Value g_7354 = c[0]; Value e_7355 = c[1]; 
(void)({ const Value t2401 = c2_7195; invoke(t2401, NM(148), SITE(1405), nullptr, uint32_t(0)); });
{ double k_7356 = 0.0;
for (; ({ double t2403 = k_7356; less(Value(t2403), lengthOf(g_7354, SITE(1406)), 0); }); (void)(k_7356 = (k_7356 + 2.0))) {
(void)({ const Value t2404 = c2_7195; ({ const Value t2405[] = {element(g_7354, k_7356), element(g_7354, (k_7356 + 1.0)), r_7344, r_7344}; invoke(t2404, NM(391), SITE(1407), t2405, uint32_t(4)); }); });
} }
(void)({ const Value t2407 = ({ const Value t2406[] = {q2_7345, Value((num(e_7355) / 20.0))}; call(css11_7196, undefined, t2406, uint32_t(2)); }); set(c2_7195, NM(49), t2407, SITE(1408)); t2407; });
(void)({ const Value t2408 = c2_7195; invoke(t2408, NM(74), SITE(1409), nullptr, uint32_t(0)); });
return undefined;
}
// at11 10682
double f288(double b_7783, double H5_7768, double rise_7769, Value w_7765) { 
return ((b_7783 <= H5_7768) ? 0.0 : ((((b_7783 - H5_7768) / rise_7769) * num(w_7765)) / 2.0));
}
// nameOf2 17918
Value f473(Value t_8995) { Globals& G = *now_; 
return ({ const Value t5802 = element(G.SAME_326, t_8995); truthy(t5802) ? t5802 : t_8995; });
}
// function 18409
Value w512(const Call& c) { (void)c;     Value R3_9119 = c[0]; 
return get(R3_9119, NM(398), SITE(3746));
}
// wires 18491
Value w525(const Call& c) { (void)c;   Box* find_8581 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* here3_8580 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* journeys9_8551 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* JOURNEYS_8545 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* seed2_8541 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* N8_8559 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* chapters_8553 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* build7_8577 = reinterpret_cast<Box*>(c.fn->held_()[7].b);  Value s2_9159 = c[0]; 
Value c2_9160 = f486(s2_9159, here3_8580, journeys9_8551, JOURNEYS_8545, seed2_8541, N8_8559, chapters_8553, build7_8577); double x_9161 = (num(s2_9159) - num(get(c2_9160, NM(467), SITE(3774))));
return ({ const Value t6010 = ({ const Value t6008 = get(c2_9160, NM(523), SITE(3775)); ({ const Value t6009[] = {Value(function(w526, "", 1, {Value(x_9161)}, 2))}; invoke(t6008, NM(469), SITE(3776), t6009, uint32_t(1)); }); }); truthy(t6010) ? t6010 : null; });
}
// drive2 26243
Value f694(Value q2_10850, Value U2_10851, Value ds_10852, Value v_10853, Value len_10854, Value soft9_10855, Value tightest_10856) { Globals& G = *now_; if (missing(soft9_10855)) soft9_10855 = Value(2.5); if (missing(tightest_10856)) tightest_10856 = ({ const Value t11294[] = {len_10854}; call(G.tight_853, undefined, t11294, uint32_t(1)); }); 
double e_10857 = (G.BACK_852 * num(len_10854)); double ru_10858 = ({ Value t11296 = get(q2_10850, NM(827), SITE(7274)); (num(t11296) - (e_10857 * num(({ const Value t11295[] = {get(q2_10850, NM(828), SITE(7275))}; call(G.sin5_832, undefined, t11295, uint32_t(1)); })))); }); double rs_10859 = ({ Value t11298 = get(q2_10850, NM(283), SITE(7276)); (num(t11298) - (e_10857 * num(({ const Value t11297[] = {get(q2_10850, NM(828), SITE(7277))}; call(G.cos5_833, undefined, t11297, uint32_t(1)); })))); }); Value R3_10860 = (less(v_10853, Value(3.3), 0) ? tightest_10856 : ({ const Value t11299[] = {tightest_10856, Value(((num(v_10853) * num(v_10853)) / num(soft9_10855)))}; call(G.max5_835, undefined, t11299, uint32_t(2)); })); double E2_10861 = (num(U2_10851) - ru_10858);
Value turn4_10862 = undefined;
if (less(ds_10852, Value(0.0), 1)) {
{
Value ahead2_10864 = ({ const Value t11300[] = {Value(({ double t11303 = (0.8 * num(len_10854)); (t11303 * num(({ const Value t11301[] = {Value(1.0), Value((num(tightest_10856) / num(({ const Value t11302[] = {len_10854}; call(G.tight_853, undefined, t11302, uint32_t(1)); }))))}; call(G.min5_834, undefined, t11301, uint32_t(2)); }))); })), Value((less(v_10853, Value(4.0), 1) ? (num(v_10853) * 1.1) : 0.0))}; call(G.max5_835, undefined, t11300, uint32_t(2)); }); double a2_10865 = ({ double t11309 = std::atan2(E2_10861, num(({ const Value t11304[] = {({ const Value t11305[] = {Value(0.2), Value(({ double t11308 = (num(ahead2_10864) * num(ahead2_10864)); (t11308 - Jpow(num(({ const Value t11306[] = {({ const Value t11307[] = {Value(E2_10861)}; call(G.abs4_831, undefined, t11307, uint32_t(1)); }), Value((0.9 * num(ahead2_10864)))}; call(G.min5_834, undefined, t11306, uint32_t(2)); })), 2.0)); }))}; call(G.max5_835, undefined, t11305, uint32_t(2)); })}; call(G.sqrt4_837, undefined, t11304, uint32_t(1)); }))); (t11309 - num(get(q2_10850, NM(828), SITE(7278)))); });
(void)(turn4_10862 = ({ const Value t11310[] = {Value(((-num(ds_10852)) / num(R3_10860))), ({ const Value t11311[] = {Value((num(ds_10852) / num(R3_10860))), Value((({ double t11315 = (2.0 * num(({ const Value t11312[] = {Value(a2_10865)}; call(G.sin5_832, undefined, t11312, uint32_t(1)); }))); (t11315 / num(({ const Value t11313[] = {ahead2_10864, ({ const Value t11314[] = {Value(E2_10861)}; call(G.abs4_831, undefined, t11314, uint32_t(1)); })}; call(G.max5_835, undefined, t11313, uint32_t(2)); }))); }) * num(ds_10852)))}; call(G.min5_834, undefined, t11311, uint32_t(2)); })}; call(G.max5_835, undefined, t11310, uint32_t(2)); }));
}
} else {
{
Value most_10866 = (less(({ const Value t11321[] = {Value(E2_10861)}; call(G.abs4_831, undefined, t11321, uint32_t(1)); }), Value(0.02), 0) ? Value(0.0) : ({ const Value t11316[] = {Value(0.6), ({ const Value t11317[] = {({ const Value t11318[] = {Value(0.5), Value((1.0 - ({ Value t11320 = ({ const Value t11319[] = {Value(E2_10861)}; call(G.abs4_831, undefined, t11319, uint32_t(1)); }); (num(t11320) / (num(R3_10860) * 1.3)); })))}; call(G.max5_835, undefined, t11318, uint32_t(2)); })}; call(G.acos_836, undefined, t11317, uint32_t(1)); })}; call(G.min5_834, undefined, t11316, uint32_t(2)); })); double want_10867 = ((-num(({ const Value t11322[] = {Value(E2_10861)}; call(G.sign_838, undefined, t11322, uint32_t(1)); }))) * num(most_10866));
(void)(turn4_10862 = ({ const Value t11323[] = {Value((num(ds_10852) / num(R3_10860))), ({ const Value t11324[] = {Value(((-num(ds_10852)) / num(R3_10860))), Value((want_10867 - num(get(q2_10850, NM(828), SITE(7279)))))}; call(G.min5_834, undefined, t11324, uint32_t(2)); })}; call(G.max5_835, undefined, t11323, uint32_t(2)); }));
}
}
(void)({ const Value t11325 = q2_10850; const Value t11327 = get(t11325, NM(828), SITE(7280)); const Value t11328 = add(t11327, turn4_10862); set(t11325, NM(828), t11328, SITE(7281)); t11328; });
bool done2_10863 = (less(({ const Value t11329[] = {Value(E2_10861)}; call(G.abs4_831, undefined, t11329, uint32_t(1)); }), Value(0.03), 0) && less(({ const Value t11330[] = {get(q2_10850, NM(828), SITE(7282))}; call(G.abs4_831, undefined, t11330, uint32_t(1)); }), Value(0.02), 0));
if (done2_10863) {
(void)({ const double t11331 = 0.0; set(q2_10850, NM(828), Value(t11331), SITE(7283)); t11331; });
}
(void)({ const double t11334 = (rs_10859 + ({ Value t11333 = add(ds_10852, Value(e_10857)); (num(t11333) * num(({ const Value t11332[] = {get(q2_10850, NM(828), SITE(7284))}; call(G.cos5_833, undefined, t11332, uint32_t(1)); }))); })); set(q2_10850, NM(283), Value(t11334), SITE(7285)); t11334; });
(void)({ const Value t11337 = (done2_10863 ? U2_10851 : Value((ru_10858 + ({ Value t11336 = add(ds_10852, Value(e_10857)); (num(t11336) * num(({ const Value t11335[] = {get(q2_10850, NM(828), SITE(7286))}; call(G.sin5_832, undefined, t11335, uint32_t(1)); }))); })))); set(q2_10850, NM(827), t11337, SITE(7287)); t11337; });
return q2_10850;
}
// dark4 27886
Value f814(Value q2_11517, Value mixc12_11496, Value L2_11497) { 
return ({ const Value t12855[] = {q2_11517, get(L2_11497, NM(287), SITE(8292)), Value((0.5 * (1.0 - num(get(L2_11497, NM(389), SITE(8293))))))}; call(mixc12_11496, undefined, t12855, uint32_t(3)); });
}
// hop 28090
static Sleeper g829(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_11598 = c[0]; Value a2_11599 = c[1]; Value x_11600 = c[2]; Value t13027 = c[3]; if (t13027.undef()) t13027 = Value(0.0); Value up6_11601 = t13027; Value t13028 = c[4]; if (t13028.undef()) t13028 = Value(0.3); Value h4_11602 = t13028; 
Value x02_11603 = get(a2_11599, NM(0), SITE(8393)); Value u0_11604 = ({ const Value t13029 = get(a2_11599, NM(104), SITE(8394)); truthy(t13029) ? t13029 : Value(0.0); }); double T4_11605 = ((0.3 + (0.28 * std::sqrt(num(h4_11602)))) + (0.09 * std::fabs((num(x_11600) - num(x02_11603)))));
if ((std::fabs((num(x_11600) - num(x02_11603))) > 0.05)) {
(void)({ const double t13030 = (less(x_11600, x02_11603, 0) ? (-1.0) : 1.0); set(a2_11599, NM(121), Value(t13030), SITE(8395)); t13030; });
}
(void)({ const Value t13031 = a2_11599; invoke(t13031, NM(636), SITE(8396), nullptr, uint32_t(0)); });
(void)({ const double t13032 = 0.0; set(a2_11599, NM(737), Value(t13032), SITE(8397)); t13032; });
double t_11606 = 0.0;
while ((t_11606 < T4_11605)) {
{
(void)(t_11606 = Jmin(T4_11605, num(({ double t13033 = t_11606; add(Value(t13033), (co_await Rest{undefined})); }))));
double u_11607 = (t_11606 / T4_11605); double v_11608 = ({ double t13035 = ({ double t13034 = (num(up6_11601) - num(u0_11604)); (t13034 + ((4.0 * num(h4_11602)) * (1.0 - (2.0 * u_11607)))); }); (t13035 / Jmax(0.5, (std::fabs((num(x_11600) - num(x02_11603))) + 0.3))); });
(void)({ const Value t13036 = add(x02_11603, Value(((num(x_11600) - num(x02_11603)) * u_11607))); set(a2_11599, NM(0), t13036, SITE(8398)); t13036; });
(void)({ const double t13038 = Jmax(0.0, num(({ Value t13037 = add(u0_11604, Value(((num(up6_11601) - num(u0_11604)) * u_11607))); add(t13037, Value((((4.0 * num(h4_11602)) * u_11607) * (1.0 - u_11607)))); }))); set(a2_11599, NM(104), Value(t13038), SITE(8399)); t13038; });
(void)({ const double t13039 = Jmax(0.01, u_11607); set(a2_11599, NM(605), Value(t13039), SITE(8400)); t13039; });
(void)({ const double t13040 = (Jmax((-0.6), Jmin(0.6, (std::atan(v_11608) * 0.6))) * num(get(a2_11599, NM(121), SITE(8401)))); set(a2_11599, NM(323), Value(t13040), SITE(8402)); t13040; });
}
}
(void)({ const Value t13041 = up6_11601; set(a2_11599, NM(104), t13041, SITE(8403)); t13041; });
(void)({ const Value t13042 = ({ 0.0; undefined; }); set(a2_11599, NM(605), t13042, SITE(8404)); t13042; });
(void)({ const double t13043 = 0.0; set(a2_11599, NM(323), Value(t13043), SITE(8405)); t13043; });
co_return undefined;
}
Value w829(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g829(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 28700
Value w910(const Call& c) { (void)c;     Value b_11786 = c[0]; 
return ({ const Value t14196 = b_11786; ({ const Value t14197[] = {Value(1.0)}; invoke(t14196, NM(901), SITE(9042), t14197, uint32_t(1)); }); });
}
// function 29941
Value w1097(const Call& c) { (void)c;     Value a2_12197 = c[0]; 
return Value(({ const bool t17063 = true; set(a2_12197, NM(928), Value(t17063), SITE(10990)); t17063; }));
}
// function 30387
static Sleeper g1135(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value a2_12284 = c.fn->held_()[0]; const Value S37_12280 = c.fn->held_()[1]; const Value i_12285 = c.fn->held_()[2];  
(void)(co_await Each{({ const Value t17881 = a2_12284; ({ const Value t17882[] = {({ Value t17883 = add(get(S37_12280, NM(0), SITE(11570)), Value(4.0)); add(t17883, Value((num(i_12285) * 0.8))); }), get(G.Z_961, NM(93), SITE(11571))}; invoke(t17881, NM(895), SITE(11572), t17882, uint32_t(2)); }); })});
(void)({ const double t17884 = (-1.0); set(a2_12284, NM(121), Value(t17884), SITE(11573)); t17884; });
(void)(co_await Each{({ const Value t17885 = a2_12284; ({ const Value t17886[] = {({ const Value t17887 = S37_12280; ({ const Value t17888[] = {TX(635), TX(937), TX(484)}; invoke(t17887, NM(896), SITE(11574), t17888, uint32_t(3)); }); }), Value(12.0), made(SHAPE(94), {(truthy(({ const Value t17889 = S37_12280; ({ const Value t17890[] = {Value(0.5)}; invoke(t17889, NM(702), SITE(11575), t17890, uint32_t(1)); }); })) ? TX(216) : ({ 0.0; undefined; }))})}; invoke(t17885, NM(899), SITE(11576), t17886, uint32_t(3)); }); })});
co_return undefined;
}
Value w1135(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1135(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33326
static Sleeper g1345(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value a2_12911 = c.fn->held_()[0];  
(void)(co_await Each{({ const Value t21851 = a2_12911; ({ const Value t21852[] = {TX(970), Value(2.0), made(SHAPE(173), {Value(1.0)})}; invoke(t21851, NM(899), SITE(14128), t21852, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t21853 = a2_12911; ({ const Value t21854[] = {Value((-1.0)), G.slow2_971}; invoke(t21853, NM(901), SITE(14129), t21854, uint32_t(2)); }); })});
co_return undefined;
}
Value w1345(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1345(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33336
Value w1348(const Call& c) { (void)c;     Value a2_12916 = c[0]; 
return ({ const Value t21886 = a2_12916; ({ const Value t21887[] = {TX(693), Value(6.0), made(SHAPE(173), {Value(1.0)})}; invoke(t21886, NM(899), SITE(14146), t21887, uint32_t(3)); }); });
}
// function 33399
Value w1357(const Call& c) { (void)c;   const Value S37_12928 = c.fn->held_()[0];  Value a2_12931 = c[0]; Value i_12932 = c[1]; 
return ({ const Value t22028 = a2_12931; ({ const Value t22029[] = {Value(({ double t22030 = (num(get(S37_12928, NM(0), SITE(14245))) - 1.8); (t22030 + (num(i_12932) * 1.2)); })), get(S37_12928, NM(298), SITE(14246))}; invoke(t22028, NM(895), SITE(14247), t22029, uint32_t(2)); }); });
}
// function 33549
Value w1383(const Call& c) { (void)c;     Value a2_13002 = c[0]; 
return ({ const Value t22401 = a2_13002; ({ const Value t22402[] = {TX(800), Value(3.0)}; invoke(t22401, NM(899), SITE(14500), t22402, uint32_t(2)); }); });
}
// tail3 36237
Value f1439(double T4_13339, Value q2_13267, Value c2_13261, double swing3_13288, Value run9_13275, bool moving_13274, Value o_13266) { 
if (truthy(get(q2_13267, NM(979), SITE(15179)))) {
{
const Value t23210 = listOf(get(q2_13267, NM(979), SITE(15180))); Value a2_13345 = element(t23210, 0.0); Value b_13346 = element(t23210, 1.0);
(void)({ const Value t23211 = c2_13261; invoke(t23211, NM(148), SITE(15181), nullptr, uint32_t(0)); });
(void)({ const Value t23212 = c2_13261; ({ const Value t23213[] = {a2_13345, b_13346}; invoke(t23212, NM(149), SITE(15182), t23213, uint32_t(2)); }); });
(void)({ const Value t23214 = c2_13261; ({ const Value t23215[] = {Value((num(a2_13345) - 0.1)), add(b_13346, Value(0.22)), Value((num(a2_13345) - 0.24)), add(b_13346, Value(0.1))}; invoke(t23214, NM(157), SITE(15183), t23215, uint32_t(4)); }); });
(void)({ const Value t23216 = c2_13261; ({ const Value t23217[] = {Value(((num(a2_13345) - 0.32) - (0.02 * swing3_13288))), Value((num(b_13346) - 0.32))}; invoke(t23216, NM(62), SITE(15184), t23217, uint32_t(2)); }); });
(void)({ const double t23218 = (0.045 + T4_13339); set(c2_13261, NM(147), Value(t23218), SITE(15185)); t23218; });
(void)({ const Value t23219 = c2_13261; invoke(t23219, NM(150), SITE(15186), nullptr, uint32_t(0)); });
return undefined;
}
}
if (!truthy(get(q2_13267, NM(89), SITE(15187)))) {
return undefined;
}
const Value t23220 = listOf(get(q2_13267, NM(89), SITE(15188))); Value X_13340 = element(t23220, 0.0); Value Y_13341 = element(t23220, 1.0); Value dx_13342 = element(t23220, 2.0); Value dy_13343 = element(t23220, 3.0); Value t_13344 = element(t23220, 4.0);
(void)({ const Value t23221 = c2_13261; invoke(t23221, NM(148), SITE(15189), nullptr, uint32_t(0)); });
(void)({ const Value t23222 = c2_13261; ({ const Value t23223[] = {X_13340, Y_13341}; invoke(t23222, NM(149), SITE(15190), t23223, uint32_t(2)); }); });
if (truthy(({ const Value t23225 = get(q2_13267, NM(104), SITE(15191)); !truthy(t23225) ? t23225 : ({ const Value t23224 = run9_13275; truthy(t23224) ? t23224 : Value((moving_13274 && !equal(get(o_13266, NM(980), SITE(15192)), Value(false)))); }); }))) {
{
(void)({ const Value t23226 = c2_13261; ({ const Value t23227[] = {add(X_13340, Value((num(element(get(q2_13267, NM(104), SITE(15193)), 0.0)) * 0.6))), add(Y_13341, Value((num(element(get(q2_13267, NM(104), SITE(15194)), 1.0)) * 0.8)))}; invoke(t23226, NM(62), SITE(15195), t23227, uint32_t(2)); }); });
(void)({ const Value t23228 = c2_13261; ({ const Value t23229[] = {add(X_13340, element(get(q2_13267, NM(104), SITE(15196)), 0.0)), add(Y_13341, element(get(q2_13267, NM(104), SITE(15197)), 1.0))}; invoke(t23228, NM(62), SITE(15198), t23229, uint32_t(2)); }); });
}
} else {
if (truthy(run9_13275)) {
(void)({ const Value t23230 = c2_13261; ({ const Value t23231[] = {Value((num(X_13340) - (0.2 * num(get(q2_13267, NM(543), SITE(15199)))))), add(Y_13341, Value(0.06)), Value((num(X_13340) - (0.42 * num(get(q2_13267, NM(543), SITE(15200)))))), Value((num(Y_13341) - (0.14 * num(get(q2_13267, NM(543), SITE(15201))))))}; invoke(t23230, NM(157), SITE(15202), t23231, uint32_t(4)); }); });
} else {
(void)({ const Value t23232 = c2_13261; ({ const Value t23233[] = {add(X_13340, Value((num(dx_13342) * 1.2))), add(Y_13341, Value((num(dy_13343) * 0.4))), add(add(X_13340, dx_13342), Value(((swing3_13288 * 0.16) * std::fabs(num(dy_13343))))), add(Y_13341, dy_13343)}; invoke(t23232, NM(157), SITE(15203), t23233, uint32_t(4)); }); });
}
}
(void)({ const Value t23234 = add(t_13344, Value(T4_13339)); set(c2_13261, NM(147), t23234, SITE(15204)); t23234; });
(void)({ const Value t23235 = c2_13261; invoke(t23235, NM(150), SITE(15205), nullptr, uint32_t(0)); });
return undefined;
}
// function 41004
Value w1507(const Call& c) { Globals& G = *now_; (void)c;   const Value ax2_13930 = c.fn->held_()[0];  Value t_13966 = c[0]; 
if (equal(element(t_13966, 0.0), TX(1404))) {
{
const Value t24575 = listOf(({ const Value t24573 = ({ const Value t24571 = t_13966; ({ const Value t24572[] = {Value(1.0)}; invoke(t24571, NM(358), SITE(16153), t24572, uint32_t(1)); }); }); ({ const Value t24574[] = {TX(25)}; invoke(t24573, NM(45), SITE(16154), t24574, uint32_t(1)); }); })); Value n3_13973 = element(t24575, 0.0); Value R3_13974 = element(t24575, 1.0); Value a2_13975 = element(t24575, 2.0); Value b_13976 = element(t24575, 3.0); Value t24576 = element(t24575, 4.0); if (t24576.undef()) t24576 = Value(0.0); Value dx_13977 = t24576; Value t24577 = element(t24575, 5.0); if (t24577.undef()) t24577 = Value(0.0); Value dy_13978 = t24577; Value c3_13979 = element(ax2_13930, (equal(n3_13973, TX(1360)) ? (num(lengthOf(ax2_13930, SITE(16155))) - 1.0) : (equal(n3_13973, TX(1405)) ? 1.0 : 0.0)));
return made(SHAPE(287), {Value(1.0), Value(({ double t24578 = (num(get(c3_13979, NM(0), SITE(16156))) * 100.0); (t24578 + num(dx_13977)); })), Value(({ double t24579 = (num(get(c3_13979, NM(313), SITE(16157))) * 100.0); (t24579 + num(dy_13978)); })), Value(num(R3_13974)), Value(num(a2_13975)), Value(num(b_13976))});
}
}
Value e_13967 = ({ const Value t24580 = t_13966; ({ const Value t24581[] = {TX(1406)}; invoke(t24580, NM(471), SITE(16158), t24581, uint32_t(1)); }); }); Value on13_13968 = ({ const Value t24582 = t_13966; ({ const Value t24583[] = {TX(1407)}; invoke(t24582, NM(1037), SITE(16159), t24583, uint32_t(1)); }); }); Value c2_13969 = ({ const Value t24587 = ({ const Value t24586 = ({ const Value t24584 = t_13966; ({ const Value t24585[] = {TX(1408)}; invoke(t24584, NM(1037), SITE(16160), t24585, uint32_t(1)); }); }); truthy(t24586) ? t24586 : Value(less(e_13967, Value(0.0), 1)); }); truthy(t24587) ? t24587 : on13_13968; }); const Value t24593 = listOf(({ const Value t24588[] = {(less(e_13967, Value(0.0), 1) ? ({ const Value t24589 = t_13966; ({ const Value t24590[] = {Value(0.0), e_13967}; invoke(t24589, NM(358), SITE(16161), t24590, uint32_t(2)); }); }) : (truthy(c2_13969) ? ({ const Value t24591 = t_13966; ({ const Value t24592[] = {Value(0.0), Value((-1.0))}; invoke(t24591, NM(358), SITE(16162), t24592, uint32_t(2)); }); }) : t_13966))}; call(G.num3_1123, undefined, t24588, uint32_t(1)); })); Value x_13970 = element(t24593, 0.0); Value y_13971 = element(t24593, 1.0); Value r_13972 = element(t24593, 2.0);
return made(SHAPE(288), {x_13970, y_13971, r_13972, on13_13968, Value((less(e_13967, Value(0.0), 1) ? num(({ const Value t24594 = t_13966; ({ const Value t24595[] = {add(e_13967, Value(1.0)), Value((-1.0))}; invoke(t24594, NM(358), SITE(16163), t24595, uint32_t(2)); }); })) : 0.0)), ({ const Value t24596 = c2_13969; truthy(t24596) ? t24596 : Value(less(r_13972, Value(0.0), 1)); })});
}
// function 41179
Value w1527(const Call& c) { (void)c;     Value t_14128 = c[0]; 
return ({ const Value t24898 = t_14128; invoke(t24898, NM(1034), SITE(16349), nullptr, uint32_t(0)); });
}
// function 42691
Value w1625(const Call& c) { (void)c;   const Value g_14691 = c.fn->held_()[0]; const Value L2_14690 = c.fn->held_()[1]; const Value tone3_14347 = c.fn->held_()[2];  Value c2_14692 = c[0]; Value n3_14693 = c[1]; 
return ({ const Value t26764 = g_14691; ({ const Value t26765[] = {Value((num(n3_14693) / (num(lengthOf(L2_14690, SITE(17773))) - 1.0))), ({ const Value t26766[] = {c2_14692}; call(tone3_14347, undefined, t26766, uint32_t(1)); })}; invoke(t26764, NM(68), SITE(17774), t26765, uint32_t(2)); }); });
}
// function 42999
Value w1652(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_14759 = c.fn->held_()[0]; const Value S37_14887 = c.fn->held_()[1];  Value X_14896 = c[0]; Value t_14897 = c[1]; Value i_14898 = c[2]; 
double r_14899 = (0.06 + (0.32 * Jpow(num(({ const Value t27159[] = {sd_14759, Value(1042.0), i_14898}; call(G.hash_28, undefined, t27159, uint32_t(3)); })), 3.0)));
(void)({ const Value t27160 = S37_14887; ({ const Value t27161[] = {listed({X_14896, Value((0.3 + ({ double t27163 = (num(t_14897) - 1.0); (t27163 * num(({ const Value t27162[] = {sd_14759, Value(1043.0), i_14898}; call(G.hash_28, undefined, t27162, uint32_t(3)); }))); }))), Value(r_14899), add(i_14898, Value(7000000.0))})}; invoke(t27160, NM(5), SITE(17936), t27161, uint32_t(1)); }); });
return undefined;
}
// function 43070
Value w1658(const Call& c) { (void)c;   const Value c2_14738 = c.fn->held_()[0];  const Value t27210 = listOf(c[0]); Value x_14951 = element(t27210, 0.0); Value y_14952 = element(t27210, 1.0); Value t_14953 = element(t27210, 2.0); Value i_14954 = c[1]; 
return ({ const Value t27211 = c2_14738; const Value t27212 = element(t27211, (truthy(i_14954) ? TX(56) : TX(57))); ({ const Value t27213[] = {x_14951, Value((num(y_14952) - num(t_14953)))}; call(t27212, t27211, t27213, uint32_t(2)); }); });
}
// function 44193
Value w1726(const Call& c) { (void)c;   const Value Q_15336 = c.fn->held_()[0];  Value i_15430 = c[0]; 
return Value((28.35 - (Jmin(0.0, num(get(element(Q_15336, i_15430), NM(1135), SITE(18510)))) * 0.9)));
}
// mid6 44197
double f1734(Value q2_15439) { Globals& G = *now_; 
return ({ double t27975 = ({ double t27974 = G.OURS_32; (t27974 + ({ double t27973 = G.LANE_31; (t27973 * (num(get(q2_15439, NM(304), SITE(18516))) - 0.5)); })); }); (t27975 + (num(get(q2_15439, NM(1136), SITE(18517))) / 2.0)); });
}
Value w1734(const Call& c) { (void)c;  return Value(f1734(c[0])); }
// liveAt 46748
Value f1823(Value place7_16567, Value done2_16568, Value get_16569, Value now3_16570) { Globals& G = *now_; if (missing(now3_16570)) now3_16570 = ({ const Value t29773 = global(NM(625), SITE(19476)); invoke(t29773, NM(916), SITE(19477), nullptr, uint32_t(0)); }); 
Value q2_16571 = ({ const Value t29774 = G.asked2_1305; ({ const Value t29775[] = {get(place7_16567, NM(18), SITE(19478))}; invoke(t29774, NM(325), SITE(19479), t29775, uint32_t(1)); }); });
if ((!truthy(q2_16571) || ({ double t29776 = (num(now3_16570) - num(get(q2_16571, NM(6), SITE(19480)))); (t29776 >= G.EVERY4_1295); }))) {
(void)({ const Value t29777 = G.asked2_1305; ({ const Value t29778[] = {get(place7_16567, NM(18), SITE(19481)), (q2_16571 = made(SHAPE(322), {now3_16570, ({ const Value t29779[] = {place7_16567, get_16569}; call(G.fetchLive_5423, undefined, t29779, uint32_t(2)); })}))}; invoke(t29777, NM(328), SITE(19482), t29778, uint32_t(2)); }); });
}
(void)({ const Value t29780 = get(q2_16571, NM(1231), SITE(19483)); ({ const Value t29781[] = {done2_16568}; invoke(t29780, NM(1232), SITE(19484), t29781, uint32_t(1)); }); });
return undefined;
}
// at11 50543
Value f1894(double i_17524, double N8_17522, Value band5_17521) { Globals& G = *now_; 
double u_17525 = ((i_17524 / N8_17522) * 5.0); double k2_17526 = Jmin(4.0, double(i32(u_17525) | i32(0.0))); Value p_17527 = element(band5_17521, k2_17526); Value n3_17528 = element(band5_17521, (k2_17526 + 1.0));
return listed({({ Value t32453 = element(p_17527, 0.0); add(t32453, Value((({ Value t32452 = element(n3_17528, 0.0); (num(t32452) - num(element(p_17527, 0.0))); }) * (u_17525 - k2_17526)))); }), ({ const Value t32454[] = {({ const Value t32455[] = {element(p_17527, 1.0)}; call(G.hex2_1334, undefined, t32455, uint32_t(1)); }), ({ const Value t32456[] = {element(n3_17528, 1.0)}; call(G.hex2_1334, undefined, t32456, uint32_t(1)); }), Value((u_17525 - k2_17526))}; call(G.mixc_1336, undefined, t32454, uint32_t(3)); }), Value(Jpow(std::sin(((M_PI * (i_17524 + 0.5)) / (N8_17522 + 1.0))), 0.6))});
}
// function 51664
Value w1962(const Call& c) { (void)c;     Value w2_18057 = c[0]; 
return get(w2_18057, NM(79), SITE(21860));
}
// function 51813
Value w1980(const Call& c) { Globals& G = *now_; (void)c;   const double m3_18123 = num(c.fn->held_()[0]); const Value lit6_18133 = c.fn->held_()[1]; Box* c2_17167 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* X_18124 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* y_18125 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* L2_17220 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value r_18126 = c.fn->held_()[6]; Box* win3_17240 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const double haze2_18127 = num(c.fn->held_()[8]); const Value i_18122 = c.fn->held_()[9];  const Value t34551 = listOf(c[0]); Value a2_18164 = element(t34551, 0.0); Value b_18165 = element(t34551, 1.0); Value j_18166 = c[1]; 
Value q2_18167 = ({ const Value t34552[] = {Value((m3_18123 * 2.2)), Value(1.1), Value(2.4)}; call(G.clamp_24, undefined, t34552, uint32_t(3)); });
(void)({ Value t34554 = c2_17167->v; ({ const Value t34553 = f1976(Value(0.9), j_18166, L2_17220, r_18126, win3_17240, haze2_18127, i_18122); set(t34554, NM(49), t34553, SITE(22307)); t34553; }); });
(void)({ const Value t34555 = c2_17167->v; ({ const Value t34556[] = {({ Value t34557 = X_18124->v; add(t34557, Value((num(a2_18164) * m3_18123))); }), Value(({ Value t34558 = y_18125->v; (num(t34558) - (num(b_18165) * m3_18123)); })), q2_18167, q2_18167}; invoke(t34555, NM(73), SITE(22308), t34556, uint32_t(4)); }); });
return undefined;
}
// function 51840
Value w1981(const Call& c) { (void)c;   const Value lit6_18133 = c.fn->held_()[0]; Box* c2_17167 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* X_18124 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double m3_18123 = num(c.fn->held_()[3]); Box* y_18125 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* L2_17220 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value r_18126 = c.fn->held_()[6]; Box* win3_17240 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const double haze2_18127 = num(c.fn->held_()[8]); const Value i_18122 = c.fn->held_()[9];  const Value t34559 = listOf(c[0]); Value a2_18172 = element(t34559, 0.0); Value b_18173 = element(t34559, 1.0); Value j_18174 = c[1]; 
(void)({ Value t34561 = c2_17167->v; ({ const Value t34560 = f1976(Value(0.9), j_18174, L2_17220, r_18126, win3_17240, haze2_18127, i_18122); set(t34561, NM(49), t34560, SITE(22309)); t34560; }); });
(void)({ const Value t34562 = c2_17167->v; ({ const Value t34563[] = {({ Value t34564 = X_18124->v; add(t34564, Value(((num(a2_18172) * 1.2) * m3_18123))); }), Value(({ Value t34565 = y_18125->v; (num(t34565) - ((num(b_18173) * 1.2) * m3_18123)); })), Value(1.3), Value(1.6)}; invoke(t34562, NM(73), SITE(22310), t34563, uint32_t(4)); }); });
return undefined;
}
// littles13 52244
Value f1989(Box* s2_17190, Value world_17169, Box* RG_17181, Box* land_17185, Box* motor_17291, Box* PX_17199, Value box10_17168, Box* f3_17188, Box* dz_17180, Box* right_17198, Box* clearOf_17310, Box* L2_17220, Box* white2_17214, Box* here3_17191, Box* bare6_17211, Box* autumn2_17210, Box* sunEl_17203, Box* doy_17209, Value rested_17355, Box* carX_17194, Box* near11_17303, Value cuts_17311, Value rill_17241, Box* seaNow_17285) { Globals& G = *now_; 
double G14_18298 = 210.0; Value out8_18299 = Value(array());
{ Box* i_18300 = box(Value(std::floor(((num(s2_17190->v) - 640.0) / G14_18298))));
for (bool t34635 = false;; t34635 = true) { if (t34635) { i_18300 = box(i_18300->v); (i_18300->v = Value((num(i_18300->v) + 1.0)));
 } if (!({ Value t34636 = i_18300->v; less(t34636, Value(std::floor((num(add(s2_17190->v, Value(960.0))) / G14_18298))), 2); })) break;
{
if ((({ Value t34639 = ({ const Value t34637[] = {get(world_17169, NM(296), SITE(22341)), Value(960.0), i_18300->v}; call(G.hash_28, undefined, t34637, uint32_t(3)); }); less(t34639, ({ const Value t34638 = get(get(world_17169, NM(287), SITE(22342)), NM(900), SITE(22343)); truthy(t34638) ? t34638 : Value(0.74); }), 1); }) && ({ double t34641 = Jmod(num(i_18300->v), 37.0); !(t34641 == double(i32((num(({ const Value t34640[] = {get(world_17169, NM(296), SITE(22344)), Value(965.0), Value(std::floor((num(i_18300->v) / 37.0)))}; call(G.hash_28, undefined, t34640, uint32_t(3)); })) * 37.0)) | i32(0.0))); }))) {
continue;
}
double X_18301 = (num(({ Value t34643 = add(i_18300->v, Value(0.15)); add(t34643, Value((0.7 * num(({ const Value t34642[] = {get(world_17169, NM(296), SITE(22345)), Value(961.0), i_18300->v}; call(G.hash_28, undefined, t34642, uint32_t(3)); }))))); })) * G14_18298); Value RR_18302 = element(RG_17181->v, get(({ const Value t34644 = world_17169; ({ const Value t34645[] = {Value(X_18301), Value(12.0)}; invoke(t34644, NM(6), SITE(22346), t34645, uint32_t(2)); }); }), NM(491), SITE(22347))); Value l_18303 = get(RR_18302, NM(1148), SITE(22348)); Value rare4_18304 = ({ const Value t34648 = get(RR_18302, NM(1411), SITE(22349)); !truthy(t34648) ? t34648 : Value(({ double t34647 = Jmod(num(i_18300->v), 37.0); (t34647 == double(i32((num(({ const Value t34646[] = {get(world_17169, NM(296), SITE(22350)), Value(965.0), Value(std::floor((num(i_18300->v) / 37.0)))}; call(G.hash_28, undefined, t34646, uint32_t(3)); })) * 37.0)) | i32(0.0))); })); }); Value li_18305 = (truthy(rare4_18304) ? get(RR_18302, NM(1411), SITE(22351)) : l_18303);
if (!truthy(lengthOf(li_18305, SITE(22352)))) {
continue;
}
double a2_18306 = ({ Value t34652 = ({ const Value t34649[] = {get(world_17169, NM(296), SITE(22353)), (truthy(rare4_18304) ? Value(std::floor((num(i_18300->v) / 37.0))) : i_18300->v), Value((truthy(rare4_18304) ? 3.0 : 2.0))}; call(G.spread_1452, undefined, t34649, uint32_t(3)); }); (num(t34652) * num(({ const Value t34650 = li_18305; ({ const Value t34651[] = {Value(function(w1990, "", 2, {}, 2)), Value(0.0)}; invoke(t34650, NM(613), SITE(22354), t34651, uint32_t(2)); }); }))); }); Value p_18307 = element(li_18305, 0.0);
for (Walk t34653(li_18305); t34653.next();) { Value r_18313 = t34653.now();
if (((a2_18306 = ({ double t34654 = a2_18306; (t34654 - num(element(r_18313, 1.0))); })) <= 0.0)) {
{
(void)(p_18307 = r_18313);
break;
}
}
}
if (truthy((truthy(({ const Value t34658 = get(land_17185->v, NM(301), SITE(22358)); ({ const Value t34659[] = {element(p_18307, 0.0)}; invoke(t34658, NM(1365), SITE(22359), t34659, uint32_t(1)); }); })) ? Value(!truthy(element(p_18307, 2.0))) : ({ const bool t34657 = !truthy(element(p_18307, 2.0)); !t34657 ? Value(t34657) : ({ const Value t34655 = get(get(land_17185->v, NM(301), SITE(22355)), NM(1412), SITE(22356)); ({ const Value t34656[] = {element(p_18307, 0.0)}; invoke(t34655, NM(10), SITE(22357), t34656, uint32_t(1)); }); }); })))) {
continue;
}
Value z_18308 = (truthy(element(p_18307, 2.0)) ? ({ const Value t34660[] = {element(p_18307, 2.0), element(p_18307, 3.0), ({ const Value t34661[] = {get(world_17169, NM(296), SITE(22360)), Value(963.0), i_18300->v}; call(G.hash_28, undefined, t34661, uint32_t(3)); })}; call(G.mix_25, undefined, t34660, uint32_t(3)); }) : ({ Value t34664 = f2147(Value(X_18301), world_17169); add(t34664, Value((truthy(({ const Value t34662 = get(land_17185->v, NM(301), SITE(22361)); ({ const Value t34663[] = {Value(X_18301), Value((-1.0))}; invoke(t34662, NM(619), SITE(22362), t34663, uint32_t(2)); }); })) ? 4.3 : 3.2))); }));
if (truthy(({ const Value t34667 = ({ const Value t34666 = ({ const Value t34665 = motor_17291->v; !truthy(t34665) ? t34665 : Value(less(z_18308, Value(45.0), 1)); }); !truthy(t34666) ? t34666 : Value(less(z_18308, Value(56.0), 0)); }); !truthy(t34667) ? t34667 : element(p_18307, 2.0); }))) {
continue;
}
double wander_18309 = ((equal(element(p_18307, 0.0), TX(978)) || equal(element(p_18307, 0.0), TX(1676))) ? 700.0 : (equal(element(p_18307, 0.0), TX(1675)) ? 230.0 : (equal(element(p_18307, 0.0), TX(1674)) ? 340.0 : (equal(element(p_18307, 0.0), TX(1673)) ? 200.0 : 120.0))));
Value x_18310 = f2104(Value(X_18301), z_18308, carX_17194, s2_17190, f3_17188, dz_17180);
if (truthy(({ const bool t34676 = (((less(x_18310, Value(({ double t34669 = (num(get(box10_17168, NM(0), SITE(22363))) - 60.0); (t34669 - ({ double t34668 = (wander_18309 * num(f3_17188->v)); (t34668 / num(add(z_18308, dz_17180->v))); })); })), 0) || less(x_18310, ({ Value t34671 = add(right_17198->v, Value(60.0)); add(t34671, Value(({ double t34670 = (wander_18309 * num(f3_17188->v)); (t34670 / num(add(z_18308, dz_17180->v))); }))); }), 1)) || !f2156(Value(X_18301), Value((less(z_18308, Value(45.0), 1) ? 60.0 : 16.0)), near11_17303)) || ((!truthy(element(p_18307, 2.0)) || less(z_18308, Value(80.0), 0)) && f2157(X_18301, cuts_17311))); t34676 ? Value(t34676) : ({ const bool t34675 = (!truthy(element(p_18307, 2.0)) && less(f2147(Value(X_18301), world_17169), Value(41.0), 1)); !t34675 ? Value(t34675) : ({ const Value t34674 = ({ const Value t34672 = G.ONFOOT_1451; ({ const Value t34673[] = {element(p_18307, 0.0)}; invoke(t34672, NM(10), SITE(22364), t34673, uint32_t(1)); }); }); truthy(t34674) ? t34674 : element(p_18307, 4.0); }); }); }))) {
continue;
}
if (!({ Value t34677 = z_18308; Value t34678 = element(p_18307, 0.0); f1987(X_18301, t34677, t34678, !!truthy(element(p_18307, 2.0)), RR_18302, world_17169, land_17185, rill_17241, seaNow_17285); })) {
{
Value z2_18314 = Value(0.0);
if (truthy(({ const Value t34683 = element(p_18307, 2.0); !truthy(t34683) ? t34683 : Value(!truthy(({ Value t34680; t34680 = ({ const Value t34681 = get(get(world_17169, NM(287), SITE(22365)), NM(1409), SITE(22366)); if (t34681.none()) goto L34679; ({ const Value t34682[] = {element(p_18307, 0.0)}; invoke(t34681, NM(10), SITE(22367), t34682, uint32_t(1)); }); }); L34679: t34680; }))); }))) {
{
for (Walk t34684(listed({Value(0.0), Value(0.25), Value(0.5), Value(0.75), Value(1.0), Value(1.4), Value(1.9)})); t34684.next();) { Value u_18315 = t34684.now();
if (({ Value t34688 = ({ Value t34687 = element(p_18307, 2.0); add(t34687, Value((({ double t34686 = ({ Value t34685 = element(p_18307, 3.0); Jmax(num(t34685), num(add(element(p_18307, 2.0), Value(8.0)))); }); (t34686 - num(element(p_18307, 2.0))); }) * num(u_18315)))); }); f1987(X_18301, t34688, element(p_18307, 0.0), true, RR_18302, world_17169, land_17185, rill_17241, seaNow_17285); })) {
{
(void)(z2_18314 = ({ Value t34691 = element(p_18307, 2.0); add(t34691, Value((({ double t34690 = ({ Value t34689 = element(p_18307, 3.0); Jmax(num(t34689), num(add(element(p_18307, 2.0), Value(8.0)))); }); (t34690 - num(element(p_18307, 2.0))); }) * num(u_18315)))); }));
break;
}
}
}
}
}
if (!truthy(z2_18314)) {
continue;
}
(void)(z_18308 = z2_18314);
}
}
if (truthy(({ const Value t34703 = ({ const Value t34696 = ({ const Value t34692 = get(land_17185->v, NM(301), SITE(22368)); ({ const Value t34693[] = {element(p_18307, 0.0)}; invoke(t34692, NM(1365), SITE(22369), t34693, uint32_t(1)); }); }); !truthy(t34696) ? t34696 : Value(!truthy(({ const Value t34694 = get(land_17185->v, NM(301), SITE(22370)); ({ const Value t34695[] = {Value(X_18301), z_18308, Value((-1.0))}; invoke(t34694, NM(1413), SITE(22371), t34695, uint32_t(3)); }); }))); }); truthy(t34703) ? t34703 : ({ const Value t34702 = ({ const Value t34699 = ({ const Value t34697 = G.ASTRIDE_825; ({ const Value t34698[] = {element(p_18307, 0.0)}; invoke(t34697, NM(10), SITE(22372), t34698, uint32_t(1)); }); }); !truthy(t34699) ? t34699 : Value(!truthy(element(p_18307, 2.0))); }); !truthy(t34702) ? t34702 : Value(!truthy(({ const Value t34700 = get(land_17185->v, NM(301), SITE(22373)); ({ const Value t34701[] = {Value(X_18301), Value((-1.0))}; invoke(t34700, NM(567), SITE(22374), t34701, uint32_t(2)); }); }))); }); }))) {
continue;
}
if (truthy(({ const Value t34707 = element(p_18307, 5.0); !truthy(t34707) ? t34707 : Value(!truthy(({ const Value t34704 = p_18307; const Value t34705 = element(t34704, Value(5.0)); ({ const Value t34706[] = {made(SHAPE(376), {get(L2_17220->v, NM(79), SITE(22375)), white2_17214->v, here3_17191->v, Value((1.0 - num(bare6_17211->v))), autumn2_17210->v, sunEl_17203->v, doy_17209->v})}; call(t34705, t34704, t34706, uint32_t(1)); }); }))); }))) {
continue;
}
(void)({ const Value t34708 = out8_18299; ({ const Value t34709[] = {made(SHAPE(377), {Value(X_18301), z_18308, element(p_18307, 0.0), (less(i_18300->v, Value(0.0), 0) ? Value((1000000.0 - num(i_18300->v))) : i_18300->v), Value(function(w1991, "r", 1, {world_17169, Value(reinterpret_cast<uint64_t>(i_18300), 0)}, 2))})}; invoke(t34708, NM(5), SITE(22376), t34709, uint32_t(1)); }); });
}
} }
for (Walk t34710(({ double t34711 = (num(s2_17190->v) - 330.0); f1988(Value(t34711), add(s2_17190->v, Value(720.0)), Value((-1.0)), land_17185, L2_17220, white2_17214, here3_17191, bare6_17211, autumn2_17210, sunEl_17203, doy_17209); })); t34710.next();) { Value q2_18317 = t34710.now();
{
Value x_18318 = ({ Value t34712 = get(q2_18317, NM(283), SITE(22377)); f2104(t34712, get(q2_18317, NM(298), SITE(22378)), carX_17194, s2_17190, f3_17188, dz_17180); }); double m3_18319 = ({ double t34713 = (40.0 * num(f3_17188->v)); (t34713 / num(add(get(q2_18317, NM(298), SITE(22379)), dz_17180->v))); });
if ((less(x_18318, Value((num(get(box10_17168, NM(0), SITE(22380))) - m3_18319)), 1) && less(x_18318, add(right_17198->v, Value(m3_18319)), 0))) {
(void)({ const Value t34714 = out8_18299; ({ const Value t34715[] = {q2_18317}; invoke(t34714, NM(5), SITE(22381), t34715, uint32_t(1)); }); });
}
}
}
return out8_18299;
}
// turn5 50267
Value f2144(Value az_19249, Value el2_19250, Box* view10_17201, Value st4_17170, Box* w_17172, Box* f3_17188, Value cx_19242, Box* yh_17196) { Globals& G = *now_; 
double d_19251 = (num(az_19249) - num(view10_17201->v));
(void)(d_19251 = ({ double t37029 = d_19251; (t37029 - ({ double t37028 = G.TAU31_1398; (t37028 * Jround(({ double t37027 = d_19251; (t37027 / G.TAU31_1398); }))); })); }));
return (truthy(get(st4_17170, NM(40), SITE(23723))) ? (({ double t37030 = std::fabs(d_19251); (t37030 > (((num(w_17172->v) / 2.0) / num(f3_17188->v)) + 0.6)); }) ? null : listed({add(cx_19242, Value((num(f3_17188->v) * d_19251))), Value((num(yh_17196->v) - (num(f3_17188->v) * std::tan(num(el2_19250))))), Value(d_19251)})) : ((std::fabs(d_19251) > 1.25) ? null : listed({add(cx_19242, Value((num(f3_17188->v) * std::tan(d_19251)))), Value((num(yh_17196->v) - ({ double t37031 = (num(f3_17188->v) * std::tan(num(el2_19250))); (t37031 / std::cos(d_19251)); }))), Value(d_19251)})));
}
Value w2144(const Call& c) { (void)c; Box* view10_17201 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value st4_17170 = c.fn->held_()[1]; Box* w_17172 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* f3_17188 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value cx_19242 = c.fn->held_()[4]; Box* yh_17196 = reinterpret_cast<Box*>(c.fn->held_()[5].b); return Value(f2144(c[0], c[1], view10_17201, st4_17170, w_17172, f3_17188, cx_19242, yh_17196)); }
// drawAhead 53934
Value f2213(Value c2_19615, Value box10_19616, Value world_19617, Value st4_19618) { Globals& G = *now_; 
const Value t37444 = box10_19616; needObject(t37444); Value x_19619 = get(t37444, NM(0), SITE(24034)); Value y_19620 = get(t37444, NM(33), SITE(24035)); Value w_19621 = get(t37444, NM(32), SITE(24036)); Value h4_19622 = get(t37444, NM(103), SITE(24037)); Value km_19623 = ({ const Value t37445 = get(st4_19618, NM(1470), SITE(24038)); truthy(t37445) ? t37445 : Value(20.0); }); double a2_19624 = ({ Value t37446 = get(st4_19618, NM(283), SITE(24039)); (num(t37446) - (num(km_19623) * 60.0)); }); Value b_19625 = ({ Value t37447 = get(st4_19618, NM(283), SITE(24040)); add(t37447, Value((num(km_19623) * 940.0))); }); double D9_19626 = Jround(({ double t37448 = (num(km_19623) * 1000.0); (t37448 / Jround((num(w_19621) / 3.0))); })); double R3_19627 = (std::ceil((G.CLIMB_1463 / D9_19626)) + 1.0); double i0_19628 = std::floor((a2_19624 / D9_19626)); double i1_19629 = std::ceil((num(b_19625) / D9_19626)); double N8_19630 = ((i1_19629 - i0_19628) + (2.0 * R3_19627)); Value H5_19631 = ({ const Value t37449 = world_19617; ({ const Value t37450[] = {Value(((i0_19628 - R3_19627) * D9_19626)), Value(((i1_19629 + R3_19627) * D9_19626)), Value(N8_19630)}; invoke(t37449, NM(514), SITE(24041), t37450, uint32_t(3)); }); });
Value l_19634 = listed({listed({Value(a2_19624), f2215(Value(a2_19624), D9_19626, H5_19631, i0_19628, R3_19627)})});
{ double i_19658 = (i0_19628 + 1.0);
for (; (i_19658 < i1_19629); (i_19658 = (i_19658 + 1.0))) {
(void)({ const Value t37452 = l_19634; ({ const Value t37453[] = {listed({Value((i_19658 * D9_19626)), f2214(i_19658, H5_19631, i0_19628, R3_19627)})}; invoke(t37452, NM(5), SITE(24042), t37453, uint32_t(1)); }); });
} }
(void)({ const Value t37454 = l_19634; ({ const Value t37455[] = {listed({b_19625, f2215(b_19625, D9_19626, H5_19631, i0_19628, R3_19627)})}; invoke(t37454, NM(5), SITE(24043), t37455, uint32_t(1)); }); });
Box* lo_19635 = box(Value(INFINITY)); Value hi_19636 = Value((-INFINITY));
for (Walk t37456(l_19634); t37456.next();) { Value q2_19659 = t37456.now();
{
if (({ Value t37457 = element(q2_19659, 1.0); less(t37457, lo_19635->v, 0); })) {
(void)(lo_19635->v = element(q2_19659, 1.0));
}
if (({ Value t37458 = element(q2_19659, 1.0); less(t37458, hi_19636, 1); })) {
(void)(hi_19636 = element(q2_19659, 1.0));
}
}
}
Value air_19637 = get(st4_19618, NM(605), SITE(24044)); double span6_19638 = Jmax(120.0, ({ Value t37459 = hi_19636; (num(t37459) - num(lo_19635->v)); })); double base9_19639 = (num(add(y_19620, h4_19622)) - 15.0);

(void)({ const Value t37460 = c2_19615; invoke(t37460, NM(54), SITE(24045), nullptr, uint32_t(0)); });
(void)({ const Value t37461 = c2_19615; invoke(t37461, NM(148), SITE(24046), nullptr, uint32_t(0)); });
(void)f2219(l_19634, c2_19615, x_19619, a2_19624, b_19625, w_19621, base9_19639, lo_19635, span6_19638, h4_19622, air_19637);
(void)({ const Value t37462 = c2_19615; ({ const Value t37463[] = {add(x_19619, w_19621), Value(base9_19639)}; invoke(t37462, NM(62), SITE(24047), t37463, uint32_t(2)); }); });
(void)({ const Value t37464 = c2_19615; ({ const Value t37465[] = {x_19619, Value(base9_19639)}; invoke(t37464, NM(62), SITE(24048), t37465, uint32_t(2)); }); });
(void)({ const Value t37466 = c2_19615; invoke(t37466, NM(158), SITE(24049), nullptr, uint32_t(0)); });
if (truthy(air_19637)) {
{
Value q2_19665 = ({ const Value t37467 = c2_19615; ({ const Value t37468[] = {x_19619, Value(0.0), add(x_19619, w_19621), Value(0.0)}; invoke(t37467, NM(66), SITE(24050), t37468, uint32_t(4)); }); });
for (Walk t37469(listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.08), Value(0.42)}), listed({Value(0.92), Value(0.42)}), listed({Value(1.0), Value(0.0)})})); t37469.next();) { const Value t37470 = listOf(t37469.now()); Value p2_19666 = element(t37470, 0.0); Value a3_19667 = element(t37470, 1.0);
(void)({ const Value t37471 = q2_19665; ({ const Value t37472[] = {p2_19666, glue({TX(1751), a3_19667, TX(43)})}; invoke(t37471, NM(68), SITE(24051), t37472, uint32_t(2)); }); });
}
(void)({ const Value t37473 = q2_19665; set(c2_19615, NM(49), t37473, SITE(24052)); t37473; });
}
} else {
(void)({ const Value t37474 = TX(1752); set(c2_19615, NM(49), t37474, SITE(24053)); t37474; });
}
(void)({ const Value t37475 = c2_19615; invoke(t37475, NM(74), SITE(24054), nullptr, uint32_t(0)); });
if (truthy(air_19637)) {
{
(void)({ const Value t37476 = TX(1753); set(c2_19615, NM(55), t37476, SITE(24055)); t37476; });
(void)({ const double t37477 = 4.0; set(c2_19615, NM(56), Value(t37477), SITE(24056)); t37477; });
}
}
(void)({ const Value t37478 = c2_19615; invoke(t37478, NM(148), SITE(24057), nullptr, uint32_t(0)); });
(void)f2219(l_19634, c2_19615, x_19619, a2_19624, b_19625, w_19621, base9_19639, lo_19635, span6_19638, h4_19622, air_19637);
(void)({ const Value t37479 = (truthy(air_19637) ? get(G.C_112, NM(59), SITE(24058)) : get(G.C_112, NM(376), SITE(24059))); set(c2_19615, NM(146), t37479, SITE(24060)); t37479; });
(void)({ const double t37480 = 1.2; set(c2_19615, NM(147), Value(t37480), SITE(24061)); t37480; });
(void)({ const Value t37481 = c2_19615; invoke(t37481, NM(150), SITE(24062), nullptr, uint32_t(0)); });
(void)({ const Value t37482 = get(G.C_112, NM(1471), SITE(24063)); set(c2_19615, NM(49), t37482, SITE(24064)); t37482; });
(void)({ const Value t37483 = c2_19615; ({ const Value t37484[] = {x_19619, Value(base9_19639), w_19621, Value(1.0)}; invoke(t37483, NM(73), SITE(24065), t37484, uint32_t(4)); }); });
double mile_19644 = (equal(get(st4_19618, NM(839), SITE(24066)), TX(672)) ? 1609.344 : 1000.0);
(void)({ const Value t37486 = ({ const Value t37485[] = {Value(11.0)}; call(G.F_113, undefined, t37485, uint32_t(1)); }); set(c2_19615, NM(48), t37486, SITE(24067)); t37486; });
(void)({ const Value t37487 = TX(34); set(c2_19615, NM(52), t37487, SITE(24068)); t37487; });
{ double q2_19668 = 0.0;
for (; ({ double t37489 = (q2_19668 * mile_19644); (t37489 < (num(b_19625) - num(get(st4_19618, NM(283), SITE(24069))))); }); (q2_19668 = (q2_19668 + 1.0))) {
{
Value p2_19669 = f2216(({ Value t37490 = get(st4_19618, NM(283), SITE(24070)); add(t37490, Value((q2_19668 * mile_19644))); }), x_19619, a2_19624, b_19625, w_19621); bool big3_19670 = (Jmod(q2_19668, 5.0) == 0.0);
(void)({ const Value t37491 = (truthy(air_19637) ? get(G.C_112, NM(59), SITE(24071)) : (big3_19670 ? get(G.C_112, NM(376), SITE(24072)) : get(G.C_112, NM(1471), SITE(24073)))); set(c2_19615, NM(49), t37491, SITE(24074)); t37491; });
(void)({ const Value t37492 = c2_19615; ({ const Value t37493[] = {p2_19669, Value(base9_19639), Value(1.0), Value((big3_19670 ? 5.0 : 3.0))}; invoke(t37492, NM(73), SITE(24075), t37493, uint32_t(4)); }); });
if (truthy(({ const Value t37495 = ({ const bool t37494 = big3_19670; !t37494 ? Value(t37494) : Value(q2_19668); }); !truthy(t37495) ? t37495 : Value(less(p2_19669, Value((num(add(x_19619, w_19621)) - 14.0)), 0)); }))) {
(void)({ const Value t37496 = c2_19615; ({ const Value t37497[] = {({ double t37498 = q2_19668; add(Value(t37498), ((q2_19668 == 5.0) ? (equal(get(st4_19618, NM(839), SITE(24076)), TX(672)) ? TX(1715) : TX(1716)) : TX(26))); }), p2_19669, Value((base9_19639 + 14.0))}; invoke(t37496, NM(53), SITE(24077), t37497, uint32_t(3)); }); });
}
}
} }
double per_19645 = ((num(b_19625) - a2_19624) / num(w_19621)); Value all6_19646 = ({ const Value t37499 = world_19617; ({ const Value t37500[] = {Value((a2_19624 - 9000.0)), add(b_19625, Value(6000.0))}; invoke(t37499, NM(303), SITE(24078), t37500, uint32_t(2)); }); }); Value lofty_19647 = ({ const Value t37502 = get(get(world_19617, NM(287), SITE(24079)), NM(703), SITE(24080)); !truthy(t37502) ? t37502 : ({ const Value t37501[] = {world_19617}; call(G.landOf_1443, undefined, t37501, uint32_t(1)); }); }); Value eye3_19648 = ({ const Value t37506 = ({ Value t37504; t37504 = ({ const Value t37505 = get(get(world_19617, NM(287), SITE(24081)), NM(1313), SITE(24082)); if (t37505.none()) goto L37503; get(t37505, NM(781), SITE(24083)); }); L37503: t37504; }); truthy(t37506) ? t37506 : get(G.CAM_1400, NM(781), SITE(24084)); }); Value marks3_19650 = Value(array());
for (Walk t37507(all6_19646); t37507.next();) { Value i_19672 = t37507.now();
{
Value K_19673 = get(i_19672, NM(9), SITE(24085)); Value S_2_19674 = (equal(K_19673, TX(311)) ? ({ const Value t37508[] = {get(get(world_19617, NM(287), SITE(24086)), NM(1), SITE(24087)), get((truthy(lofty_19647) ? ({ const Value t37509 = lofty_19647; ({ const Value t37510[] = {i_19672, eye3_19648}; invoke(t37509, NM(275), SITE(24088), t37510, uint32_t(2)); }); }) : i_19672), NM(286), SITE(24089))}; call(G.sightOf_310, undefined, t37508, uint32_t(2)); }) : null); double id_19675 = (std::fabs(Jmod((num(get(i_19672, NM(283), SITE(24090))) * 7.919), 1000.0)) / 1000.0); double long3_19676 = (truthy(get(i_19672, NM(85), SITE(24093))) ? ({ Value t37511 = get(i_19672, NM(85), SITE(24091)); (num(t37511) - num(get(i_19672, NM(283), SITE(24092)))); }) : 0.0); Value at__19677 = (equal(K_19673, TX(212)) ? add(get(i_19672, NM(283), SITE(24094)), Value((long3_19676 / 2.0))) : get(i_19672, NM(283), SITE(24095)));
Value m3_19678 = (equal(K_19673, TX(17)) ? listed({TX(17), Value(5.0), TX(26), Value(0.0)}) : (equal(K_19673, TX(18)) ? listed({TX(18), Value(4.0), TX(26), Value(0.0)}) : (equal(K_19673, TX(212)) ? listed({TX(212), Value(3.0), ((long3_19676 > 500.0) ? ({ const Value t37512 = get(i_19672, NM(18), SITE(24096)); truthy(t37512) ? t37512 : TX(26); }) : TX(26)), Value(2.0)}) : (equal(K_19673, TX(315)) ? listed({TX(315), Value(2.0), TX(1754), Value(1.0)}) : (equal(K_19673, TX(314)) ? listed({TX(26), Value(0.0), ({ Value t37513 = add(get(i_19672, NM(18), SITE(24097)), TX(335)); add(t37513, f2221(get(i_19672, NM(481), SITE(24098)), st4_19618)); }), Value(9.0)}) : (equal(K_19673, TX(253)) ? listed({TX(26), Value(0.0), get(i_19672, NM(18), SITE(24099)), Value(7.0)}) : (truthy(({ const Value t37514 = S_2_19674; !truthy(t37514) ? t37514 : Value(!truthy(get(S_2_19674, NM(1473), SITE(24103)))); })) ? listed({get(S_2_19674, NM(1472), SITE(24100)), Value(1.0), (equal(get(S_2_19674, NM(18), SITE(24102)), TX(235)) ? TX(26) : get(S_2_19674, NM(18), SITE(24101))), Value(3.0)}) : null)))))));
if (truthy(m3_19678)) {
(void)({ const Value t37515 = marks3_19650; ({ const Value t37516[] = {made(SHAPE(396), {at__19677, Value(long3_19676), element(m3_19678, 0.0), add(element(m3_19678, 1.0), Value(id_19675)), element(m3_19678, 2.0), add(element(m3_19678, 3.0), Value(id_19675)), Value(0.0)})}; invoke(t37515, NM(5), SITE(24104), t37516, uint32_t(1)); }); });
}
}
}
(void)({ const Value t37518 = ({ const Value t37517[] = {Value(11.0), Value(600.0)}; call(G.F_113, undefined, t37517, uint32_t(2)); }); set(c2_19615, NM(48), t37518, SITE(24105)); t37518; });
for (Walk t37519(marks3_19650); t37519.next();) { Value q2_19679 = t37519.now();
if (truthy(get(q2_19679, NM(18), SITE(24106)))) {
(void)({ const double t37522 = (num(get(({ const Value t37520 = c2_19615; ({ const Value t37521[] = {get(q2_19679, NM(18), SITE(24107))}; invoke(t37520, NM(50), SITE(24108), t37521, uint32_t(1)); }); }), NM(51), SITE(24109))) / 2.0); set(q2_19679, NM(746), Value(t37522), SITE(24110)); t37522; });
}
}
for (Walk t37523(all6_19646); t37523.next();) { Value i_19680 = t37523.now();
{
if ((!equal(get(i_19680, NM(9), SITE(24111)), TX(212)) && !equal(get(i_19680, NM(9), SITE(24112)), TX(211)))) {
continue;
}
Value p2_19681 = f2216(get(i_19680, NM(283), SITE(24113)), x_19619, a2_19624, b_19625, w_19621); Value e_19682 = f2216(get(i_19680, NM(85), SITE(24114)), x_19619, a2_19624, b_19625, w_19621);
if ((less(p2_19681, add(x_19619, w_19621), 1) || less(e_19682, x_19619, 0))) {
continue;
}
bool t_19683 = equal(get(i_19680, NM(9), SITE(24115)), TX(212));
(void)({ const Value t37524 = (t_19683 ? get(G.C_112, NM(1474), SITE(24116)) : get(G.C_112, NM(60), SITE(24117))); set(c2_19615, NM(146), t37524, SITE(24118)); t37524; });
(void)({ const double t37525 = (t_19683 ? 2.4 : 1.4); set(c2_19615, NM(147), Value(t37525), SITE(24119)); t37525; });
(void)({ const Value t37526 = c2_19615; invoke(t37526, NM(148), SITE(24120), nullptr, uint32_t(0)); });
(void)({ const Value t37527 = c2_19615; ({ const Value t37528[] = {p2_19681, Value(f2217(({ const Value t37529 = world_19617; ({ const Value t37530[] = {get(i_19680, NM(283), SITE(24121))}; invoke(t37529, NM(481), SITE(24122), t37530, uint32_t(1)); }); }), base9_19639, lo_19635, span6_19638, h4_19622, air_19637))}; invoke(t37527, NM(149), SITE(24123), t37528, uint32_t(2)); }); });
(void)({ const Value t37531 = c2_19615; ({ const Value t37532[] = {Value(Jmax(num(add(p2_19681, Value(2.0))), num(e_19682))), Value(f2217(({ const Value t37533 = world_19617; ({ const Value t37534[] = {get(i_19680, NM(85), SITE(24124))}; invoke(t37533, NM(481), SITE(24125), t37534, uint32_t(1)); }); }), base9_19639, lo_19635, span6_19638, h4_19622, air_19637))}; invoke(t37531, NM(62), SITE(24126), t37532, uint32_t(2)); }); });
(void)({ const Value t37535 = c2_19615; invoke(t37535, NM(150), SITE(24127), nullptr, uint32_t(0)); });
}
}
for (Walk t37536(marks3_19650); t37536.next();) { Value q2_19684 = t37536.now();
{
Value p2_19685 = f2216(get(q2_19684, NM(283), SITE(24128)), x_19619, a2_19624, b_19625, w_19621);
if ((less(p2_19685, Value((num(x_19619) - 8.0)), 0) || less(p2_19685, add(add(x_19619, w_19621), Value(8.0)), 1))) {
continue;
}
double py3_19686 = f2217(({ const Value t37537 = world_19617; ({ const Value t37538[] = {get(q2_19684, NM(283), SITE(24129))}; invoke(t37537, NM(481), SITE(24130), t37538, uint32_t(1)); }); }), base9_19639, lo_19635, span6_19638, h4_19622, air_19637); double gone2_19687 = (({ Value t37540 = ({ Value t37539 = get(q2_19684, NM(283), SITE(24131)); add(t37539, Value((num(get(q2_19684, NM(169), SITE(24132))) / 2.0))); }); less(t37540, get(st4_19618, NM(283), SITE(24133)), 0); }) ? 0.4 : 1.0);
if (truthy(({ const Value t37543 = get(q2_19684, NM(1472), SITE(24134)); !truthy(t37543) ? t37543 : Value(!truthy(({ const Value t37541 = marks3_19650; ({ const Value t37542[] = {Value(function(w2222, "", 1, {q2_19684, Value(per_19645)}, 2))}; invoke(t37541, NM(8), SITE(24135), t37542, uint32_t(1)); }); }))); }))) {
{
(void)({ const double t37544 = (num(f2218(p2_19685, x_19619, w_19621)) * gone2_19687); set(c2_19615, NM(72), Value(t37544), SITE(24136)); t37544; });
if ((equal(get(q2_19684, NM(1472), SITE(24137)), TX(17)) || equal(get(q2_19684, NM(1472), SITE(24138)), TX(18)))) {
{
(void)({ const Value t37545 = get(G.C_112, NM(876), SITE(24139)); set(c2_19615, NM(49), t37545, SITE(24140)); t37545; });
(void)({ const Value t37546 = c2_19615; invoke(t37546, NM(148), SITE(24141), nullptr, uint32_t(0)); });
(void)({ const Value t37547 = c2_19615; ({ const Value t37548[] = {Value((num(p2_19685) - 5.0)), Value((py3_19686 - 13.0)), Value(10.0), Value(11.0), Value(2.0)}; invoke(t37547, NM(273), SITE(24142), t37548, uint32_t(5)); }); });
(void)({ const Value t37549 = c2_19615; invoke(t37549, NM(74), SITE(24143), nullptr, uint32_t(0)); });
if (equal(get(q2_19684, NM(1472), SITE(24144)), TX(18))) {
{
(void)({ const Value t37550 = TX(190); set(c2_19615, NM(49), t37550, SITE(24145)); t37550; });
(void)({ const Value t37552 = ({ const Value t37551[] = {Value(9.5), Value(700.0)}; call(G.F_113, undefined, t37551, uint32_t(2)); }); set(c2_19615, NM(48), t37552, SITE(24146)); t37552; });
(void)({ const Value t37553 = c2_19615; ({ const Value t37554[] = {TX(1451), p2_19685, Value((py3_19686 - 4.2))}; invoke(t37553, NM(53), SITE(24147), t37554, uint32_t(3)); }); });
}
} else {
{
(void)({ const Value t37555 = TX(190); set(c2_19615, NM(49), t37555, SITE(24148)); t37555; });
(void)({ const Value t37556 = c2_19615; ({ const Value t37557[] = {Value((num(p2_19685) - 2.8)), Value((py3_19686 - 11.0)), Value(4.0), Value(7.0)}; invoke(t37556, NM(73), SITE(24149), t37557, uint32_t(4)); }); });
(void)({ const Value t37558 = get(G.C_112, NM(876), SITE(24150)); set(c2_19615, NM(49), t37558, SITE(24151)); t37558; });
(void)({ const Value t37559 = c2_19615; ({ const Value t37560[] = {Value((num(p2_19685) - 1.8)), Value((py3_19686 - 10.0)), Value(2.0), Value(2.0)}; invoke(t37559, NM(73), SITE(24152), t37560, uint32_t(4)); }); });
(void)({ const Value t37561 = TX(190); set(c2_19615, NM(146), t37561, SITE(24153)); t37561; });
(void)({ const double t37562 = 1.0; set(c2_19615, NM(147), Value(t37562), SITE(24154)); t37562; });
(void)({ const Value t37563 = c2_19615; invoke(t37563, NM(148), SITE(24155), nullptr, uint32_t(0)); });
(void)({ const Value t37564 = c2_19615; ({ const Value t37565[] = {add(p2_19685, Value(1.4)), Value((py3_19686 - 6.0))}; invoke(t37564, NM(149), SITE(24156), t37565, uint32_t(2)); }); });
(void)({ const Value t37566 = c2_19615; ({ const Value t37567[] = {add(p2_19685, Value(3.2)), Value((py3_19686 - 6.0))}; invoke(t37566, NM(62), SITE(24157), t37567, uint32_t(2)); }); });
(void)({ const Value t37568 = c2_19615; ({ const Value t37569[] = {add(p2_19685, Value(3.2)), Value((py3_19686 - 9.4))}; invoke(t37568, NM(62), SITE(24158), t37569, uint32_t(2)); }); });
(void)({ const Value t37570 = c2_19615; invoke(t37570, NM(150), SITE(24159), nullptr, uint32_t(0)); });
}
}
}
} else {
{
(void)({ const Value t37572 = ({ const Value t37571[] = {Value(12.0), Value(700.0)}; call(G.F_113, undefined, t37571, uint32_t(2)); }); set(c2_19615, NM(48), t37572, SITE(24160)); t37572; });
(void)({ Value t37573 = get(q2_19684, NM(1472), SITE(24161)); f193(c2_19615, t37573, p2_19685, (py3_19686 - 2.5), (equal(get(q2_19684, NM(1472), SITE(24164)), TX(234)) ? get(G.C_112, NM(58), SITE(24162)) : get(G.C_112, NM(59), SITE(24163))), TX(1752)); });
}
}
}
}
if (truthy(({ const Value t37576 = get(q2_19684, NM(18), SITE(24165)); !truthy(t37576) ? t37576 : Value(!truthy(({ const Value t37574 = marks3_19650; ({ const Value t37575[] = {Value(function(w2223, "", 1, {q2_19684, Value(per_19645)}, 2))}; invoke(t37574, NM(8), SITE(24166), t37575, uint32_t(1)); }); }))); }))) {
{
(void)({ const double t37577 = (num(f2218(p2_19685, x_19619, w_19621)) * gone2_19687); set(c2_19615, NM(72), Value(t37577), SITE(24167)); t37577; });
(void)({ const Value t37578 = (less(get(q2_19684, NM(304), SITE(24170)), Value(7.0), 1) ? get(G.C_112, NM(60), SITE(24168)) : get(G.C_112, NM(59), SITE(24169))); set(c2_19615, NM(49), t37578, SITE(24171)); t37578; });
(void)({ const Value t37580 = ({ const Value t37579[] = {Value(11.0), Value(600.0)}; call(G.F_113, undefined, t37579, uint32_t(2)); }); set(c2_19615, NM(48), t37580, SITE(24172)); t37580; });
(void)({ const Value t37581 = c2_19615; ({ const Value t37582[] = {get(q2_19684, NM(18), SITE(24173)), ({ const Value t37583[] = {p2_19685, add(x_19619, get(q2_19684, NM(746), SITE(24174))), Value(({ Value t37584 = add(x_19619, w_19621); (num(t37584) - num(get(q2_19684, NM(746), SITE(24175)))); }))}; call(G.clamp_24, undefined, t37583, uint32_t(3)); }), add(y_19620, Value(10.0))}; invoke(t37581, NM(53), SITE(24176), t37582, uint32_t(3)); }); });
if ((!truthy(get(q2_19684, NM(1472), SITE(24177))) && ((py3_19686 - num(y_19620)) > 20.0))) {
{
(void)({ const Value t37585 = get(G.C_112, NM(1471), SITE(24178)); set(c2_19615, NM(49), t37585, SITE(24179)); t37585; });
(void)({ const Value t37586 = c2_19615; ({ const Value t37587[] = {p2_19685, add(y_19620, Value(14.0)), Value(1.0), Value(((py3_19686 - num(y_19620)) - 17.0))}; invoke(t37586, NM(73), SITE(24180), t37587, uint32_t(4)); }); });
}
}
}
}
(void)({ const double t37588 = 1.0; set(c2_19615, NM(72), Value(t37588), SITE(24181)); t37588; });
}
}
(void)({ const Value t37590 = ({ const Value t37589[] = {Value(11.0)}; call(G.F_113, undefined, t37589, uint32_t(1)); }); set(c2_19615, NM(48), t37590, SITE(24182)); t37590; });
(void)({ const Value t37591 = get(G.C_112, NM(58), SITE(24183)); set(c2_19615, NM(49), t37591, SITE(24184)); t37591; });

{ double i_19691 = i0_19628;
for (; (i_19691 <= i1_19629); (i_19691 = (i_19691 + 1.0))) {
{
double g_19692 = f2224(i_19691, D9_19626, H5_19631, i0_19628, R3_19627); Value p2_19693 = f2216(Value((i_19691 * D9_19626)), x_19619, a2_19624, b_19625, w_19621);
if ((((g_19692 <= 0.035) || less(p2_19693, x_19619, 0)) || less(p2_19693, add(x_19619, w_19621), 1))) {
continue;
}
bool top2_19694 = true;
{ double k_19695 = 1.0;
for (; ((k_19695 < R3_19627) && top2_19694); (k_19695 = (k_19695 + 1.0))) {
(void)(top2_19694 = ((g_19692 > f2224(({ double t37594 = i_19691; (t37594 - k_19695); }), D9_19626, H5_19631, i0_19628, R3_19627)) && (g_19692 >= f2224(({ double t37595 = i_19691; (t37595 + k_19695); }), D9_19626, H5_19631, i0_19628, R3_19627))));
} }
if (top2_19694) {
{
(void)({ const double t37598 = ({ Value t37597 = f2218(p2_19693, x_19619, w_19621); (num(t37597) * (({ double t37596 = (i_19691 * D9_19626); less(Value(t37596), get(st4_19618, NM(283), SITE(24185)), 0); }) ? 0.5 : 1.0)); }); set(c2_19615, NM(72), Value(t37598), SITE(24186)); t37598; });
(void)({ const Value t37599 = c2_19615; ({ const Value t37600[] = {add(({ const Value t37601 = Value((g_19692 * 100.0)); ({ const Value t37602[] = {Value(0.0)}; invoke(t37601, NM(81), SITE(24187), t37602, uint32_t(1)); }); }), TX(1755)), add(p2_19693, Value(12.0)), Value(Jmin((base9_19639 - 4.0), (f2217(f2214(i_19691, H5_19631, i0_19628, R3_19627), base9_19639, lo_19635, span6_19638, h4_19622, air_19637) + 13.0)))}; invoke(t37599, NM(53), SITE(24188), t37600, uint32_t(3)); }); });
}
}
}
} }
(void)({ const double t37603 = 1.0; set(c2_19615, NM(72), Value(t37603), SITE(24189)); t37603; });
Value p_19652 = f2216(get(st4_19618, NM(283), SITE(24190)), x_19619, a2_19624, b_19625, w_19621); double py2_19653 = f2217(({ const Value t37604 = world_19617; ({ const Value t37605[] = {get(st4_19618, NM(283), SITE(24191))}; invoke(t37604, NM(481), SITE(24192), t37605, uint32_t(1)); }); }), base9_19639, lo_19635, span6_19638, h4_19622, air_19637);
(void)({ const Value t37606 = get(G.C_112, NM(1475), SITE(24193)); set(c2_19615, NM(49), t37606, SITE(24194)); t37606; });
(void)({ const Value t37607 = c2_19615; invoke(t37607, NM(148), SITE(24195), nullptr, uint32_t(0)); });
(void)({ const Value t37608 = c2_19615; ({ const Value t37609[] = {p_19652, Value((py2_19653 - 1.0))}; invoke(t37608, NM(149), SITE(24196), t37609, uint32_t(2)); }); });
(void)({ const Value t37610 = c2_19615; ({ const Value t37611[] = {Value((num(p_19652) - 4.0)), Value((py2_19653 - 8.0))}; invoke(t37610, NM(62), SITE(24197), t37611, uint32_t(2)); }); });
(void)({ const Value t37612 = c2_19615; ({ const Value t37613[] = {add(p_19652, Value(4.0)), Value((py2_19653 - 8.0))}; invoke(t37612, NM(62), SITE(24198), t37613, uint32_t(2)); }); });
(void)({ const Value t37614 = c2_19615; invoke(t37614, NM(74), SITE(24199), nullptr, uint32_t(0)); });
(void)({ const Value t37615 = c2_19615; invoke(t37615, NM(61), SITE(24200), nullptr, uint32_t(0)); });
return undefined;
}
// path4 56407
Value f2331(Value c2_20502, Value top2_20515, Value y12_20518) { 
(void)({ const Value t39042 = c2_20502; invoke(t39042, NM(148), SITE(24914), nullptr, uint32_t(0)); });
(void)({ const Value t39043 = c2_20502; ({ const Value t39044[] = {element(element(top2_20515, 0.0), 0.0), y12_20518}; invoke(t39043, NM(149), SITE(24915), t39044, uint32_t(2)); }); });
for (Walk t39045(top2_20515); t39045.next();) { const Value t39046 = listOf(t39045.now()); Value x_20531 = element(t39046, 0.0); Value y_20532 = element(t39046, 1.0);
(void)({ const Value t39047 = c2_20502; ({ const Value t39048[] = {x_20531, y_20532}; invoke(t39047, NM(62), SITE(24916), t39048, uint32_t(2)); }); });
}
(void)({ const Value t39049 = c2_20502; ({ const Value t39050[] = {element(({ const Value t39051 = top2_20515; ({ const Value t39052[] = {Value((-1.0))}; invoke(t39051, NM(6), SITE(24917), t39052, uint32_t(1)); }); }), 0.0), y12_20518}; invoke(t39049, NM(62), SITE(24918), t39050, uint32_t(2)); }); });
(void)({ const Value t39053 = c2_20502; invoke(t39053, NM(158), SITE(24919), nullptr, uint32_t(0)); });
return undefined;
}
// function 59297
Value w2424(const Call& c) { (void)c;   const double mid6_21345 = num(c.fn->held_()[0]); const Value B8_21336 = c.fn->held_()[1]; const double G14_21317 = num(c.fn->held_()[2]);  Value q2_21348 = c[0]; 
return Value(({ double t40799 = std::fabs((mid6_21345 - num(get(q2_21348, NM(283), SITE(25961))))); (t40799 < (((num(({ const Value t40798 = ({ Value t40796; t40796 = element(({ const Value t40797 = element(B8_21336, get(q2_21348, NM(286), SITE(25962))); if (t40797.none()) goto L40795; get(t40797, NM(326), SITE(25963)); }), 0.0); L40795: t40796; }); truthy(t40798) ? t40798 : Value(14.0); })) / 2.0) + (G14_21317 / 2.0)) + 0.5)); }));
}
// frontsCity 60471
Value f2535(Value K_22171) { Globals& G = *now_; 
Value l_22172 = ({ const Value t42908 = listed({Value((num(get(K_22171, NM(306), SITE(27010))) - 40.0)), get(K_22171, NM(283), SITE(27011)), add(get(K_22171, NM(307), SITE(27012)), Value(40.0))}); ({ const Value t42909[] = {Value(function(w2536, "", 1, {K_22171}, 2))}; invoke(t42908, NM(41), SITE(27013), t42909, uint32_t(1)); }); });
if (truthy(({ const Value t42910 = l_22172; ({ const Value t42911[] = {TX(1784)}; invoke(t42910, NM(401), SITE(27014), t42911, uint32_t(1)); }); }))) {
(void)({ Value t42912 = listed({TX(1784)}); Value t42913 = get(G.cellOf_1734, NM(619), SITE(27015)); f2420(K_22171, 62.0, 16.0, t42912, t42913, made(SHAPE(435), {Value(true)})); });
}
return undefined;
}
Value w2535(const Call& c) { (void)c;  return Value(f2535(c[0])); }
// locksFor 60783
Value f2542(Value t_22209, Value kind3_22210) { Globals& G = *now_; 
Value l_22211 = Value(array()); Value n3_22212 = ({ const Value t42976 = get(t_22209, NM(18), SITE(27087)); truthy(t42976) ? t42976 : TX(26); });
if (equal(kind3_22210, TX(1421))) {
{
(void)({ const Value t42977 = l_22211; ({ const Value t42978[] = {({ const Value t42979[] = {add(TX(1369), Value(Jround(num(get(t_22209, NM(283), SITE(27088)))))), ({ const Value t42980[] = {Value((({ Value t42981 = get(t_22209, NM(283), SITE(27089)); (num(t42981) - (3.0 * G.ROOM3_1758)); }) + 14.0)), Value(4.0)}; call(G.row3_1764, undefined, t42980, uint32_t(2)); }), Value(1.0), TX(1421), n3_22212}; call(G.lock_1765, undefined, t42979, uint32_t(5)); }), ({ const Value t42982[] = {add(TX(1849), Value(Jround(num(get(t_22209, NM(283), SITE(27090)))))), ({ const Value t42983[] = {Value((({ Value t42984 = get(t_22209, NM(85), SITE(27091)); (num(t42984) - G.ROOM3_1758); }) - 14.0)), Value(4.0)}; call(G.row3_1764, undefined, t42983, uint32_t(2)); }), Value((-1.0)), TX(1421), n3_22212}; call(G.lock_1765, undefined, t42982, uint32_t(5)); })}; invoke(t42977, NM(5), SITE(27092), t42978, uint32_t(2)); }); });
return l_22211;
}
}
Value H5_22213 = get(t_22209, NM(1356), SITE(27093));
(void)({ const Value t42985 = l_22211; ({ const Value t42986[] = {({ const Value t42987[] = {add(TX(1402), Value(Jround(num(get(t_22209, NM(283), SITE(27094)))))), ({ const Value t42988[] = {add(get(t_22209, NM(283), SITE(27095)), Value(12.0)), Value(4.0)}; call(G.row3_1764, undefined, t42988, uint32_t(2)); }), Value(1.0), TX(1644), n3_22212, made(SHAPE(436), {element(H5_22213, 0.0)})}; call(G.lock_1765, undefined, t42987, uint32_t(6)); })}; invoke(t42985, NM(5), SITE(27096), t42986, uint32_t(1)); }); });
{ double i_22214 = 1.0;
for (; ({ double t42990 = i_22214; less(Value(t42990), lengthOf(H5_22213, SITE(27097)), 0); }); (i_22214 = (i_22214 + 1.0))) {
if (({ bool t42991 = equal(get(element(H5_22213, (i_22214 - 1.0)), NM(9), SITE(27098)), TX(1666)); !(t42991 == equal(get(element(H5_22213, i_22214), NM(9), SITE(27099)), TX(1666))); })) {
{
double m3_22215 = (num(({ Value t42992 = get(element(H5_22213, (i_22214 - 1.0)), NM(343), SITE(27100)); add(t42992, get(element(H5_22213, i_22214), NM(80), SITE(27101))); })) / 2.0);
(void)({ const Value t42993 = l_22211; ({ const Value t42994[] = {({ const Value t42995[] = {add(TX(1850), Value(Jround(m3_22215))), ({ const Value t42996[] = {Value((m3_22215 - 104.0)), Value(2.0), Value(104.0)}; call(G.row3_1764, undefined, t42996, uint32_t(3)); }), Value(0.0), TX(1676), n3_22212, made(SHAPE(437), {element(H5_22213, i_22214), element(H5_22213, (i_22214 - 1.0))})}; call(G.lock_1765, undefined, t42995, uint32_t(6)); })}; invoke(t42993, NM(5), SITE(27102), t42994, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t42997 = l_22211; ({ const Value t42998[] = {({ const Value t42999[] = {add(TX(38), Value(Jround(num(get(t_22209, NM(283), SITE(27103)))))), ({ const Value t43000[] = {Value(({ double t43001 = (num(get(t_22209, NM(85), SITE(27104))) - 12.0); (t43001 - G.CHAMBER_1761); })), Value(4.0)}; call(G.row3_1764, undefined, t43000, uint32_t(2)); }), Value((-1.0)), TX(1644), n3_22212, made(SHAPE(436), {({ const Value t43002 = H5_22213; ({ const Value t43003[] = {Value((-1.0))}; invoke(t43002, NM(6), SITE(27105), t43003, uint32_t(1)); }); })})}; call(G.lock_1765, undefined, t42999, uint32_t(6)); })}; invoke(t42997, NM(5), SITE(27106), t42998, uint32_t(1)); }); });
return l_22211;
}
// function 62485
Value w2584(const Call& c) { (void)c;     Value v2_22521 = c[0]; 
return Value((num(v2_22521) * 0.7));
}
// edge5 62657
Value f2603(double d2_22647, double n3_22635, double i0_22634, double dx_22633, Value ys_22637, Value c2_22626, double top2_22636, Value Q_22622, Value z_22623, Value bottom2_22640, Value PX_22629) { Globals& G = *now_; 
{ double i_22648 = 0.0;
for (; (i_22648 < n3_22635); (i_22648 = (i_22648 + 1.0))) {
{
double X_22649 = ((i0_22634 + i_22648) * dx_22633); Value y_22650 = element(ys_22637, i_22648);
(void)({ const Value t43947 = c2_22626; const Value t43948 = element(t43947, (truthy(i_22648) ? TX(56) : TX(57))); ({ const Value t43949[] = {f2602(i_22648, PX_22629, i0_22634, dx_22633, z_22623), (less(y_22650, Value(top2_22636), 2) ? Value(top2_22636) : (less(({ const Value t43951 = Q_22622; ({ const Value t43952[] = {Value(X_22649), z_22623}; invoke(t43951, NM(375), SITE(27797), t43952, uint32_t(2)); }); }), Value(0.0), 0) ? bottom2_22640 : Value((num(y_22650) - (d2_22647 * (1.0 + (0.7 * num(({ const Value t43950[] = {get(Q_22622, NM(296), SITE(27796)), Value(7201.0), Value((X_22649 / (9.0 + (num(z_22623) * 0.04))))}; call(G.noise_29, undefined, t43950, uint32_t(3)); })))))))))}; call(t43948, t43947, t43949, uint32_t(2)); }); });
}
} }
return undefined;
}
// house4 62887
Value f2622(Value B8_22820, double w_22821, double h4_22822, double sd_22823, bool rock2_22824, Value n3_22825) { Globals& G = *now_; if (missing(n3_22825)) n3_22825 = Value(0.0); 
Value st4_22827 = ({ Value t44316 = listed({element(G.STONE3_1809, 0.0), element(G.STONE3_1809, 2.0), listed({Value(178.0), Value(134.0), Value(108.0)}), listed({Value(146.0), Value(156.0), Value(156.0)}), listed({Value(198.0), Value(176.0), Value(150.0)}), listed({Value(122.0), Value(134.0), Value(142.0)})}); element(t44316, double(i32((num(f2623(1.0, sd_22823)) * 6.0)) | i32(0.0))); }); Value what_22828 = ({ const Value t44317[] = {G.SHOPS2_1880, n3_22825}; call(G.nameAt_1835, undefined, t44317, uint32_t(2)); }); double a2_22829 = ((-w_22821) / 2.0); double g_22830 = 4.1; Value tint4_22831 = ({ Value t44318 = listed({G.WARM9_1802, G.WARM9_1802, G.COOL2_1803, listed({Value(255.0), Value(220.0), Value(176.0)})}); element(t44318, double(i32((num(f2623(3.0, sd_22823)) * 4.0)) | i32(0.0))); }); Value sign4_22832 = ({ Value t44319 = listed({G.TEAL_1805, G.ROSE_1804, G.AMBER_1806, G.WARM9_1802, G.VIOLET_1807, G.COOL2_1803}); element(t44319, double(i32((num(f2623(4.0, sd_22823)) * 6.0)) | i32(0.0))); }); double floors2_22833 = Jround(((h4_22822 - g_22830) / 3.3));
if (less(f2623(5.0, sd_22823), Value(0.3), 0)) {
(void)({ const Value t44320 = B8_22820; ({ const Value t44321[] = {listed({listed({Value(a2_22829), Value(0.0)}), listed({Value(a2_22829), Value((h4_22822 - 3.0))}), listed({Value(a2_22829), Value(h4_22822), Value((a2_22829 + 3.0)), Value(h4_22822)}), listed({Value(((-a2_22829) - 3.0)), Value(h4_22822)}), listed({Value((-a2_22829)), Value(h4_22822), Value((-a2_22829)), Value((h4_22822 - 3.0))}), listed({Value((-a2_22829)), Value(0.0)})}), st4_22827}; invoke(t44320, NM(129), SITE(28058), t44321, uint32_t(2)); }); });
} else {
(void)({ const Value t44322 = B8_22820; ({ const Value t44323[] = {Value(a2_22829), Value(0.0), Value(w_22821), Value(h4_22822), st4_22827}; invoke(t44322, NM(259), SITE(28059), t44323, uint32_t(5)); }); });
}
(void)({ const Value t44324 = B8_22820; ({ const Value t44325[] = {Value((a2_22829 + 0.5)), Value(0.35), Value((w_22821 - 1.0)), Value((g_22830 - 1.0)), ({ const Value t44326 = B8_22820; ({ const Value t44327[] = {tint4_22831, Value(1.0), Value(0.42)}; invoke(t44326, NM(84), SITE(28060), t44327, uint32_t(3)); }); }), Value(0.6)}; invoke(t44324, NM(259), SITE(28061), t44325, uint32_t(6)); }); });
{ double e_22835 = 0.0;
for (; (e_22835 < 3.0); (e_22835 = (e_22835 + 1.0))) {
{
double y_22836 = (0.75 + (e_22835 * 0.72)); double X02_22837 = (a2_22829 + 1.0); double n4_22838 = std::floor(((w_22821 * 0.42) / 0.42));
(void)({ const Value t44329 = B8_22820; ({ const Value t44330[] = {Value(X02_22837), Value((y_22836 - 0.1)), Value((n4_22838 * 0.42)), Value(0.08), listed({Value(92.0), Value(78.0), Value(66.0)}), Value(0.0)}; invoke(t44329, NM(259), SITE(28062), t44330, uint32_t(6)); }); });
{ double i_22839 = 0.0;
for (; (i_22839 < n4_22838); (i_22839 = (i_22839 + 1.0))) {
{
if (less(({ const Value t44332[] = {Value(sd_22823), Value(81.0), Value(i_22839), Value(e_22835)}; call(G.hash_28, undefined, t44332, uint32_t(4)); }), Value(0.2), 0)) {
continue;
}
Value q2_22840 = ({ Value t44334 = listed({listed({Value(178.0), Value(70.0), Value(54.0)}), listed({Value(206.0), Value(166.0), Value(70.0)}), listed({Value(84.0), Value(124.0), Value(86.0)}), listed({Value(82.0), Value(110.0), Value(146.0)}), listed({Value(214.0), Value(208.0), Value(192.0)}), listed({Value(146.0), Value(92.0), Value(120.0)})}); element(t44334, double(i32((num(({ const Value t44333[] = {Value(sd_22823), Value(82.0), Value(i_22839), Value(e_22835)}; call(G.hash_28, undefined, t44333, uint32_t(4)); })) * 6.0)) | i32(0.0))); });
(void)({ const Value t44335 = B8_22820; ({ const Value t44336[] = {Value(((X02_22837 + (i_22839 * 0.42)) + 0.04)), Value(y_22836), Value(0.32), Value((0.3 + (0.26 * num(({ const Value t44337[] = {Value(sd_22823), Value(83.0), Value(i_22839), Value(e_22835)}; call(G.hash_28, undefined, t44337, uint32_t(4)); }))))), (truthy(get(B8_22820, NM(304), SITE(28063))) ? ({ const Value t44338[] = {listed({Value(((num(element(q2_22840, 0.0)) * 0.8) + 30.0)), Value(((num(element(q2_22840, 1.0)) * 0.7) + 20.0)), Value(((num(element(q2_22840, 2.0)) * 0.55) + 10.0))})}; call(G.css32_1882, undefined, t44338, uint32_t(1)); }) : q2_22840), Value(0.0)}; invoke(t44335, NM(259), SITE(28064), t44336, uint32_t(6)); }); });
}
} }
}
} }
(void)({ const Value t44339 = B8_22820; ({ const Value t44340[] = {Value((w_22821 * 0.08)), Value(0.35), Value((w_22821 * 0.22)), Value(1.05), (truthy(get(B8_22820, NM(304), SITE(28065))) ? ({ const Value t44341[] = {listed({Value(120.0), Value(90.0), Value(66.0)})}; call(G.css32_1882, undefined, t44341, uint32_t(1)); }) : listed({Value(120.0), Value(92.0), Value(70.0)})), Value(0.5)}; invoke(t44339, NM(259), SITE(28066), t44340, uint32_t(6)); }); });
{ double i_22841 = 0.0;
for (; (i_22841 < 4.0); (i_22841 = (i_22841 + 1.0))) {
{
double x_22842 = ((a2_22829 + 1.5) + ((i_22841 * (w_22821 - 3.0)) / 3.0));
(void)({ const Value t44343 = B8_22820; ({ const Value t44344[] = {listed({listed({Value(x_22842), Value((g_22830 - 0.7))}), listed({Value(x_22842), Value((g_22830 - 1.3))})}), listed({Value(60.0), Value(60.0), Value(60.0)}), Value(0.05)}; invoke(t44343, NM(92), SITE(28067), t44344, uint32_t(3)); }); });
(void)({ const Value t44345 = B8_22820; ({ const Value t44346[] = {Value(x_22842), Value((g_22830 - 1.4)), Value(0.22), ({ const Value t44347 = B8_22820; ({ const Value t44348[] = {listed({Value(255.0), Value(244.0), Value(214.0)}), Value(1.0), Value(0.8)}; invoke(t44347, NM(84), SITE(28068), t44348, uint32_t(3)); }); })}; invoke(t44345, NM(130), SITE(28069), t44346, uint32_t(4)); }); });
if (truthy(get(B8_22820, NM(304), SITE(28070)))) {
(void)({ const Value t44349 = B8_22820; ({ const Value t44350[] = {Value(x_22842), Value((g_22830 - 1.4)), Value(2.2), tint4_22831, Value(0.5)}; invoke(t44349, NM(78), SITE(28071), t44350, uint32_t(5)); }); });
}
}
} }
{ double x_22843 = (a2_22829 + 0.5);
for (; (x_22843 <= ((-a2_22829) - 0.4)); (void)(x_22843 = (x_22843 + ((w_22821 - 1.0) / 4.0)))) {
(void)({ const Value t44352 = B8_22820; ({ const Value t44353[] = {listed({listed({Value(x_22843), Value(0.35)}), listed({Value(x_22843), Value((g_22830 - 0.65))})}), listed({Value(70.0), Value(76.0), Value(82.0)}), Value(0.12)}; invoke(t44352, NM(92), SITE(28072), t44353, uint32_t(3)); }); });
} }
(void)({ const Value t44354 = B8_22820; ({ const Value t44355[] = {Value(((-a2_22829) - 2.3)), Value(0.0), Value(1.5), Value(2.5), ({ const Value t44356 = B8_22820; ({ const Value t44357[] = {tint4_22831, Value(1.0), Value(0.5)}; invoke(t44356, NM(84), SITE(28073), t44357, uint32_t(3)); }); }), Value(0.7)}; invoke(t44354, NM(259), SITE(28074), t44355, uint32_t(6)); }); });
(void)({ const Value t44358 = B8_22820; ({ const Value t44359[] = {Value(a2_22829), Value((g_22830 - 0.7)), Value(w_22821), Value(0.75), (less(f2623(6.0, sd_22823), Value(0.5), 0) ? listed({Value(58.0), Value(64.0), Value(72.0)}) : ({ const Value t44360 = sign4_22832; ({ const Value t44361[] = {Value(function(w2624, "", 1, {}, 2))}; invoke(t44360, NM(41), SITE(28075), t44361, uint32_t(1)); }); })), Value(0.4)}; invoke(t44358, NM(259), SITE(28076), t44359, uint32_t(6)); }); });
(void)({ const Value t44362 = B8_22820; ({ const Value t44363[] = {what_22828, Value((a2_22829 + (w_22821 * 0.36))), Value((g_22830 - 0.55)), Value(0.66), (truthy(get(B8_22820, NM(304), SITE(28078))) ? ({ const Value t44364 = sign4_22832; ({ const Value t44365[] = {Value(function(w2625, "", 1, {}, 2))}; invoke(t44364, NM(41), SITE(28077), t44365, uint32_t(1)); }); }) : listed({Value(240.0), Value(240.0), Value(232.0)}))}; invoke(t44362, NM(60), SITE(28079), t44363, uint32_t(5)); }); });
if (less(f2623(7.0, sd_22823), Value(0.5), 0)) {
(void)({ const Value t44366 = B8_22820; ({ const Value t44367[] = {listed({listed({Value((a2_22829 + 0.3)), Value((g_22830 - 0.7))}), listed({Value(((a2_22829 - 0.2) + 0.3)), Value((g_22830 - 1.4))}), listed({Value((a2_22829 + (w_22821 * 0.62))), Value((g_22830 - 1.4))}), listed({Value((a2_22829 + (w_22821 * 0.6))), Value((g_22830 - 0.7))})}), ({ Value t44368 = listed({listed({Value(176.0), Value(92.0), Value(72.0)}), listed({Value(92.0), Value(128.0), Value(116.0)}), listed({Value(206.0), Value(168.0), Value(98.0)})}); element(t44368, double(i32((num(f2623(8.0, sd_22823)) * 3.0)) | i32(0.0))); })}; invoke(t44366, NM(129), SITE(28080), t44367, uint32_t(2)); }); });
}
{ double f3_22846 = 0.0;
for (; (f3_22846 < floors2_22833); (f3_22846 = (f3_22846 + 1.0))) {
{
double y_22847 = ((g_22830 + 0.5) + (f3_22846 * 3.3)); Value k_22848 = f2623((20.0 + f3_22846), sd_22823);
(void)({ const Value t44370 = B8_22820; ({ const Value t44371[] = {Value((a2_22829 + 0.5)), Value(((-a2_22829) - 0.5)), Value(y_22847), Value((y_22847 + 2.7)), Value((2.2 + (1.2 * num(f2623(9.0, sd_22823))))), Value(2.7), Value(0.72), Value(0.74), Value((sd_22823 + (f3_22846 * 5.0))), Value((rock2_22824 ? 0.72 : 0.56))}; invoke(t44370, NM(1550), SITE(28081), t44371, uint32_t(10)); }); });
if (less(k_22848, Value(0.62), 0)) {
{
double X_22849 = (a2_22829 + (w_22821 * (0.06 + (0.3 * num(f2623((30.0 + f3_22846), sd_22823)))))); double W6_22850 = (w_22821 * (0.3 + (0.4 * num(f2623((40.0 + f3_22846), sd_22823)))));
(void)({ const Value t44372 = B8_22820; ({ const Value t44373[] = {Value(X_22849), Value((y_22847 - 0.35)), Value(W6_22850), Value(0.22), element(G.STONE3_1809, 2.0), Value(0.5)}; invoke(t44372, NM(259), SITE(28082), t44373, uint32_t(6)); }); });
(void)({ const Value t44374 = B8_22820; ({ const Value t44375[] = {listed({listed({Value(X_22849), Value((y_22847 + 0.65))}), listed({Value((X_22849 + W6_22850)), Value((y_22847 + 0.65))})}), listed({Value(200.0), Value(206.0), Value(206.0)}), Value(0.07)}; invoke(t44374, NM(92), SITE(28083), t44375, uint32_t(3)); }); });
{ double e_22851 = 0.0;
for (; (e_22851 <= W6_22850); (void)(e_22851 = (e_22851 + 0.5))) {
(void)({ const Value t44377 = B8_22820; ({ const Value t44378[] = {listed({listed({Value((X_22849 + e_22851)), Value((y_22847 - 0.2))}), listed({Value((X_22849 + e_22851)), Value((y_22847 + 0.65))})}), listed({Value(170.0), Value(178.0), Value(180.0)}), Value(0.03), Value(0.6)}; invoke(t44377, NM(92), SITE(28084), t44378, uint32_t(4)); }); });
} }
if (less(k_22848, Value(0.34), 0)) {
(void)({ const Value t44379 = B8_22820; ({ const Value t44380[] = {Value((X_22849 + 0.1)), Value((y_22847 - 0.15)), Value((W6_22850 * 0.6)), Value(0.8), Value((sd_22823 + f3_22846))}; invoke(t44379, NM(25), SITE(28085), t44380, uint32_t(5)); }); });
} else {
if (less(k_22848, Value(0.5), 0)) {
{
(void)({ const Value t44381 = B8_22820; ({ const Value t44382[] = {listed({listed({Value((X_22849 + 0.3)), Value((y_22847 + 1.5))}), listed({Value(((X_22849 + W6_22850) - 0.3)), Value((y_22847 + 1.45))})}), listed({Value(190.0), Value(190.0), Value(184.0)}), Value(0.03)}; invoke(t44381, NM(92), SITE(28086), t44382, uint32_t(3)); }); });
{ double e_22852 = 0.0;
for (; (e_22852 < ((W6_22850 / 0.7) - 1.0)); (e_22852 = (e_22852 + 1.0))) {
{
Value q2_22853 = ({ Value t44385 = listed({listed({Value(210.0), Value(100.0), Value(80.0)}), listed({Value(230.0), Value(226.0), Value(214.0)}), listed({Value(96.0), Value(130.0), Value(160.0)}), listed({Value(220.0), Value(180.0), Value(90.0)})}); element(t44385, double(i32((num(({ const Value t44384[] = {Value(sd_22823), Value(84.0), Value(e_22852), Value(f3_22846)}; call(G.hash_28, undefined, t44384, uint32_t(4)); })) * 4.0)) | i32(0.0))); });
(void)({ const Value t44386 = B8_22820; ({ const Value t44387[] = {Value(((X_22849 + 0.5) + (e_22852 * 0.7))), Value((y_22847 + 0.8)), Value(0.42), Value((0.6 + (0.1 * double(i32(e_22852) & i32(1.0))))), q2_22853, Value(0.0)}; invoke(t44386, NM(259), SITE(28087), t44387, uint32_t(6)); }); });
}
} }
}
}
}
}
}
}
} }
if (less(f2623(10.0, sd_22823), Value(0.6), 0)) {
(void)({ const Value t44388 = B8_22820; ({ const Value t44389[] = {Value(a2_22829), Value(h4_22822), Value(w_22821), Value(1.5), Value(sd_22823)}; invoke(t44388, NM(25), SITE(28088), t44389, uint32_t(5)); }); });
} else {
{
(void)({ const Value t44390 = B8_22820; ({ const Value t44391[] = {Value((a2_22829 + 1.0)), Value(h4_22822), Value(2.0), Value(1.4), element(G.METAL2_1810, 0.0)}; invoke(t44390, NM(259), SITE(28089), t44391, uint32_t(5)); }); });
(void)({ const Value t44392 = B8_22820; ({ const Value t44393[] = {listed({listed({Value(((-a2_22829) - 2.0)), Value(h4_22822)}), listed({Value(((-a2_22829) - 2.0)), Value((h4_22822 + 4.0))})}), null}; invoke(t44392, NM(92), SITE(28090), t44393, uint32_t(2)); }); });
}
}
if (less(f2623(11.0, sd_22823), Value(0.4), 0)) {
{
(void)({ const Value t44394 = B8_22820; ({ const Value t44395[] = {Value(((-a2_22829) - 1.1)), Value((g_22830 + 1.0)), Value(0.8), Value(Jmin(5.0, ((h4_22822 - g_22830) - 2.0))), (truthy(get(B8_22820, NM(304), SITE(28092))) ? ({ const Value t44396[] = {({ const Value t44397 = sign4_22832; ({ const Value t44398[] = {Value(function(w2626, "", 1, {}, 2))}; invoke(t44397, NM(41), SITE(28091), t44398, uint32_t(1)); }); })}; call(G.css32_1882, undefined, t44396, uint32_t(1)); }) : listed({Value(50.0), Value(54.0), Value(62.0)})), Value(0.4)}; invoke(t44394, NM(259), SITE(28093), t44395, uint32_t(6)); }); });
{ double e_22855 = 0.0;
for (; (e_22855 < 3.0); (e_22855 = (e_22855 + 1.0))) {
(void)({ const Value t44400 = B8_22820; ({ const Value t44401[] = {Value(((-a2_22829) - 0.7)), Value(((g_22830 + 1.7) + (e_22855 * 1.4))), Value(0.26), ({ const Value t44402 = B8_22820; ({ const Value t44403[] = {sign4_22832, Value(1.0), Value(0.7)}; invoke(t44402, NM(84), SITE(28094), t44403, uint32_t(3)); }); })}; invoke(t44400, NM(130), SITE(28095), t44401, uint32_t(4)); }); });
} }
}
}
if (truthy(get(B8_22820, NM(304), SITE(28096)))) {
(void)({ const Value t44404 = B8_22820; ({ const Value t44405[] = {Value(0.0), Value(0.4), Value((w_22821 * 0.6)), tint4_22831, Value(0.22)}; invoke(t44404, NM(78), SITE(28097), t44405, uint32_t(5)); }); });
}
return undefined;
}
// function 63123
Value w2645(const Call& c) { Globals& G = *now_; (void)c;   const Value thing2_22868 = c.fn->held_()[0]; const double X_22944 = num(c.fn->held_()[1]); const double z_22946 = num(c.fn->held_()[2]); const double sd_22947 = num(c.fn->held_()[3]); const Value seen2_22866 = c.fn->held_()[4]; const Value K_22856 = c.fn->held_()[5]; const Value Q_22857 = c.fn->held_()[6];   
return f2632(TX(1879), Value(X_22944), Value(z_22946), Value(4.0), Value(1.0), Value(double(i32(sd_22947) & i32(7.0))), G.PLANTER_1884, seen2_22866, K_22856, Q_22857);
}
// function 64031
Value w2749(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_23571 = c.fn->held_()[0]; const double u_23572 = num(c.fn->held_()[1]);  Value v_23574 = c[0]; Value i_23575 = c[1]; 
return ({ const Value t46393[] = {v_23574, element(q2_23571, i_23575), Value(u_23572)}; call(G.mix_25, undefined, t46393, uint32_t(3)); });
}
// want 64038
bool f2750(Value p_23579, Value pass2_23540, Value K_23538, double Zc_23549, Value G14_23548) { 
return (equal(pass2_23540, TX(203)) ? (!f2745(p_23579, K_23538, Zc_23549, G14_23548) && less(element(p_23579, 1.0), Value(36.0), 1)) : (equal(pass2_23540, TX(676)) ? (f2745(p_23579, K_23538, Zc_23549, G14_23548) && less(element(p_23579, 1.0), Value(36.0), 1)) : less(element(p_23579, 1.0), Value(36.0), 2)));
}
// apart2 68790
Value f2943(Value l_24976) { 
Value box10_24977 = ({ const Value t49439 = l_24976; ({ const Value t49440[] = {Value(function(w2944, "", 1, {}, 2))}; invoke(t49439, NM(41), SITE(31456), t49440, uint32_t(1)); }); }); double G14_24979 = 0.05;
Value by2_24981 = ({ const Value t49445 = ({ const Value t49443 = ({ const Value t49441 = l_24976; ({ const Value t49442[] = {Value(function(w2948, "", 2, {}, 2))}; invoke(t49441, NM(41), SITE(31457), t49442, uint32_t(1)); }); }); ({ const Value t49444[] = {Value(function(w2949, "", 1, {l_24976}, 2))}; invoke(t49443, NM(4), SITE(31458), t49444, uint32_t(1)); }); }); ({ const Value t49446[] = {Value(function(w2950, "", 2, {l_24976}, 2))}; invoke(t49445, NM(21), SITE(31459), t49446, uint32_t(1)); }); });
(void)({ const Value t49447 = by2_24981; ({ const Value t49448[] = {Value(function(w2951, "", 2, {l_24976, by2_24981, Value(G14_24979), box10_24977}, 2))}; invoke(t49447, NM(12), SITE(31460), t49448, uint32_t(1)); }); });
return undefined;
}
// function 69179
Value w3014(const Call& c) { (void)c;   const Value xs_25283 = c.fn->held_()[0];  Value x_25297 = c[0]; Value i_25298 = c[1]; 
return Value((truthy(i_25298) ? (num(x_25297) - num(element(xs_25283, (num(i_25298) - 1.0)))) : 0.0));
}
// round13 69288
double f3041(Value p_25414, Value q2_25415) { 
return (((!truthy(get(p_25414, NM(283), SITE(32142))) || !truthy(get(q2_25415, NM(283), SITE(32143)))) || (!equal(get(get(p_25414, NM(283), SITE(32144)), NM(9), SITE(32145)), TX(1738)) && !equal(get(get(q2_25415, NM(283), SITE(32146)), NM(9), SITE(32147)), TX(1738)))) ? 0.0 : (0.25 * ({ Value t50207 = get(get(p_25414, NM(283), SITE(32138)), NM(836), SITE(32139)); Jmin(num(t50207), num(get(get(q2_25415, NM(283), SITE(32140)), NM(836), SITE(32141)))); })));
}
// e 69696
Value f3098(Value x_25791, Value g_25774, Value P14_25755, Value mid6_25771) { 
return listed({({ Value t50663 = element(g_25774, 0.0); add(t50663, Value(({ Value t50662 = element(get(P14_25755, NM(1594), SITE(32528)), 0.0); (num(t50662) * (num(x_25791) - num(mid6_25771))); }))); }), ({ Value t50665 = element(g_25774, 2.0); add(t50665, Value(({ Value t50664 = element(get(P14_25755, NM(1594), SITE(32529)), 1.0); (num(t50664) * (num(x_25791) - num(mid6_25771))); }))); })});
}
// list 70224
Value w3130(const Call& c) { (void)c;   const Value w_25932 = c.fn->held_()[0];  Value a2_25945 = c[0]; Value b_25946 = c[1]; Value kind3_25947 = c[2]; 
return (truthy(({ const Value t50848 = kind3_25947; !truthy(t50848) ? t50848 : Value(!equal(kind3_25947, TX(311))); })) ? Value(array()) : ({ const Value t50846 = w_25932; ({ const Value t50847[] = {a2_25945, b_25946, TX(311)}; invoke(t50846, NM(303), SITE(32612), t50847, uint32_t(3)); }); }));
}
// arena 70243
Value f3132(Value sc_25951, Value L2_25952, Value out7_25953) { Globals& G = *now_; 
Value m3_25954 = get(get(sc_25951, NM(32), SITE(32617)), NM(288), SITE(32618)); Value S03_25955 = get(m3_25954, NM(283), SITE(32619)); double a2_25956 = (num(get(out7_25953, NM(283), SITE(32620))) - num(S03_25955)); Value b_25957 = add(Value(a2_25956), get(out7_25953, NM(11), SITE(32621))); Value cache2_25958 = construct(global(NM(511), SITE(32622)), nullptr, uint32_t(0));


double ER_25967 = 3.3; Value E2_25968 = get(m3_25954, NM(85), SITE(32623)); Value F6_25969 = get(m3_25954, NM(1609), SITE(32624));
{ double X_26029 = a2_25956;
for (; less(Value(X_26029), b_25957, 0); (void)(X_26029 = (X_26029 + 10.0))) {
{
if ((less(Value((X_26029 + 5.0)), E2_25968, 1) || ({ double t50857 = (X_26029 + 5.0); (t50857 < (-G.BACK2_2162)); }))) {
{
(void)({ double t50865 = X_26029; double t50866 = (X_26029 + 10.0); double t50867 = (G.EL_2159 - 0.01); double t50868 = ((less(Value((X_26029 + 5.0)), E2_25968, 1) && ({ double t50858 = X_26029; less(Value(t50858), add(E2_25968, Value(40.0)), 0); })) ? (-0.01) : (-0.02)); f3142(t50865, Value(t50866), t50867, Value((ER_25967 + 0.01)), t50868, f3140(((less(Value((X_26029 + 5.0)), E2_25968, 1) && ({ double t50864 = X_26029; less(Value(t50864), add(E2_25968, Value(40.0)), 0); })) ? listed({Value(176.0), Value(160.0), Value(124.0)}) : ({ const Value t50859 = sc_25951; ({ const Value t50860[] = {get(({ Value t50863 = get(get(sc_25951, NM(287), SITE(32625)), NM(487), SITE(32626)); element(t50863, element(({ const Value t50861 = get(sc_25951, NM(32), SITE(32627)); ({ const Value t50862[] = {add(S03_25955, Value(X_26029))}; invoke(t50861, NM(515), SITE(32628), t50862, uint32_t(1)); }); }), 0.0)); }), NM(479), SITE(32629))}; invoke(t50859, NM(916), SITE(32630), t50860, uint32_t(1)); }); })), sc_25951), 0.0, L2_25952, out7_25953, cache2_25958, sc_25951, S03_25955); });
if ((({ double t50869 = (X_26029 + 5.0); less(Value(t50869), add(E2_25968, Value(30.0)), 1); }) || ({ double t50870 = (X_26029 + 5.0); (t50870 < (-G.BACK2_2162)); }))) {
continue;
}
}
}
for (Walk t50871(listed({Value((-1.0)), Value(1.0)})); t50871.next();) { Value s2_26030 = t50871.now();
{
double o_26031 = (less(s2_26030, Value(0.0), 0) ? (G.EL_2159 - 0.15) : (ER_25967 + 0.15)); double i_26032 = std::floor((X_26029 / 10.0)); Value p_26033 = ({ const Value t50872[] = {Value(77.0), Value(i_26032), add(s2_26030, Value(2.0))}; call(G.hash_28, undefined, t50872, uint32_t(3)); }); Value paint4_26034 = (((X_26029 < 140.0) || (std::fabs((X_26029 - num(F6_25969))) < 90.0)) ? Value(double(i32(i_26032) & i32(1.0))) : Value((Jmod(i_26032, 5.0) == 0.0))); Value c2_26035 = (truthy(paint4_26034) ? ({ Value t50873 = G.PANEL2_2180; element(t50873, double(i32((num(p_26033) * 5.0)) | i32(0.0))); }) : G.CONC2_2173);
(void)({ double t50874 = X_26029; double t50875 = (X_26029 + 10.0); f3141(t50874, Value(t50875), o_26031, Value(o_26031), Value(0.0), Value(0.16), f3138(G.CONC2_2173, 0.55), MISSING, L2_25952, out7_25953, cache2_25958, sc_25951, S03_25955); });
(void)({ double t50876 = X_26029; double t50877 = (X_26029 + 10.0); f3141(t50876, Value(t50877), o_26031, Value(o_26031), Value(0.16), Value(0.92), f3138(c2_26035, 0.92), MISSING, L2_25952, out7_25953, cache2_25958, sc_25951, S03_25955); });
(void)({ double t50878 = X_26029; double t50879 = (X_26029 + 10.0); double t50880 = (o_26031 + (num(s2_26030) * 0.32)); f3142(t50878, Value(t50879), o_26031, Value(t50880), 0.92, f3140(f3138(G.CONC2_2173, 1.12), sc_25951), MISSING, L2_25952, out7_25953, cache2_25958, sc_25951, S03_25955); });
(void)({ double t50881 = X_26029; double t50882 = (X_26029 + 10.0); double t50883 = (o_26031 + (num(s2_26030) * 0.32)); double t50884 = (o_26031 + (num(s2_26030) * 0.32)); f3141(t50881, Value(t50882), t50883, Value(t50884), Value(0.0), Value(0.92), f3138(G.CONC2_2173, 0.6), MISSING, L2_25952, out7_25953, cache2_25958, sc_25951, S03_25955); });
(void)({ double t50885 = X_26029; double t50886 = (X_26029 + 10.0); double t50887 = (o_26031 + (num(s2_26030) * 0.32)); double t50888 = (o_26031 + (num(s2_26030) * (G.OFF_2171 + 9.0))); f3142(t50885, Value(t50886), t50887, Value(t50888), 0.0, f3140(G.TAR_2176, sc_25951), 0.0, L2_25952, out7_25953, cache2_25958, sc_25951, S03_25955); });
}
}
}
} }
Value seats2_25970 = Value(array());
{ Box* n3_26038 = box(Value(std::ceil(((a2_25956 - 4.0) / G.G9_2165))));
for (bool t50889 = false;; t50889 = true) { if (t50889) { n3_26038 = box(n3_26038->v); (n3_26038->v = Value((num(n3_26038->v) + 1.0)));
 } if (!less(Value((({ Value t50890 = n3_26038->v; (num(t50890) * G.G9_2165); }) + 4.0)), b_25957, 0)) break;
for (Walk t50891(listed({Value((-1.0)), Value(1.0)})); t50891.next();) { Value s2_26039 = t50891.now();
{
double X_26040 = (({ Value t50892 = n3_26038->v; (num(t50892) * G.G9_2165); }) + 4.0);
if (((X_26040 < (-40.0)) || less(Value(X_26040), add(F6_25969, Value(70.0)), 1))) {
continue;
}
double o0_26041 = ({ double t50893 = (less(s2_26039, Value(0.0), 0) ? G.EL_2159 : ER_25967); (t50893 + (num(s2_26039) * G.OFF_2171)); }); double kind3_26042 = f3144(num(n3_26038->v), s2_26039); double X12_26043 = (X_26040 + G.W_2166);
if (!truthy(kind3_26042)) {
{
(void)f3133(X_26040, o0_26041, s2_26039, out7_25953, L2_25952, cache2_25958, sc_25951, S03_25955);
continue;
}
}
{ double r_26047 = 0.0;
for (; ({ double t50895 = r_26047; (t50895 < G.ROWS6_2167); }); (r_26047 = (r_26047 + 1.0))) {
{
double o_26048 = (o0_26041 + ({ double t50896 = (num(s2_26039) * r_26047); (t50896 * G.DEEP2_2169); })); double y_26049 = ({ double t50898 = G.LOW7_2170; (t50898 + ({ double t50897 = r_26047; (t50897 * G.RISE2_2168); })); });
(void)({ double t50900 = (truthy(r_26047) ? (y_26049 - G.RISE2_2168) : 0.0); f3141(X_26040, Value(X12_26043), o_26048, Value(o_26048), Value(t50900), Value(y_26049), ({ Value t50899 = G.SEAT4_2175; f3138(t50899, (truthy(r_26047) ? 0.78 : 0.62)); }), MISSING, L2_25952, out7_25953, cache2_25958, sc_25951, S03_25955); });
(void)({ double t50901 = (o_26048 + (num(s2_26039) * G.DEEP2_2169)); f3142(X_26040, Value(X12_26043), o_26048, Value(t50901), y_26049, f3140(f3138(G.SEAT4_2175, 1.06), sc_25951), MISSING, L2_25952, out7_25953, cache2_25958, sc_25951, S03_25955); });
(void)({ double t50902 = (o_26048 + (num(s2_26039) * G.DEEP2_2169)); f3141(X_26040, Value(X_26040), o_26048, Value(t50902), Value(0.0), Value(y_26049), f3138(G.CONC2_2173, 0.7), MISSING, L2_25952, out7_25953, cache2_25958, sc_25951, S03_25955); });
}
} }
double oB_26044 = (o0_26041 + ({ double t50903 = (num(s2_26039) * G.ROWS6_2167); (t50903 * G.DEEP2_2169); })); double top2_26045 = ({ double t50905 = G.LOW7_2170; (t50905 + ({ double t50904 = (G.ROWS6_2167 - 1.0); (t50904 * G.RISE2_2168); })); });
(void)({ double t50906 = (oB_26044 + (num(s2_26039) * 0.12)); f3141(X_26040, Value(X_26040), oB_26044, Value(t50906), Value(0.0), Value((top2_26045 + 1.1)), f3138(G.CONC2_2173, 0.6), MISSING, L2_25952, out7_25953, cache2_25958, sc_25951, S03_25955); });
(void)f3141(X_26040, Value(X12_26043), oB_26044, Value(oB_26044), Value(top2_26045), Value((top2_26045 + 1.1)), f3138(({ Value t50908 = G.PANEL2_2180; element(t50908, double(i32((num(({ const Value t50907[] = {Value(8.0), n3_26038->v, add(s2_26039, Value(2.0))}; call(G.hash_28, undefined, t50907, uint32_t(3)); })) * 4.0)) | i32(0.0))); }), 0.62), MISSING, L2_25952, out7_25953, cache2_25958, sc_25951, S03_25955);
(void)({ double t50909 = (o0_26041 - (num(s2_26039) * 0.1)); double t50910 = (o0_26041 - (num(s2_26039) * 0.1)); double t50911 = (G.LOW7_2170 + 0.5); double t50912 = (G.LOW7_2170 + 0.56); f3141(X_26040, Value(X12_26043), t50909, Value(t50910), Value(t50911), Value(t50912), G.STEEL4_2174, MISSING, L2_25952, out7_25953, cache2_25958, sc_25951, S03_25955); });
{ double q2_26050 = 0.0;
for (; (q2_26050 <= 5.0); (q2_26050 = (q2_26050 + 1.0))) {
(void)({ double t50916 = (X_26040 + (({ double t50914 = q2_26050; (t50914 * G.W_2166); }) / 5.0)); double t50917 = ((X_26040 + (({ double t50915 = q2_26050; (t50915 * G.W_2166); }) / 5.0)) + 0.07); double t50918 = (o0_26041 - (num(s2_26039) * 0.1)); double t50919 = (o0_26041 - (num(s2_26039) * 0.1)); double t50920 = (G.LOW7_2170 + 0.5); f3141(t50916, Value(t50917), t50918, Value(t50919), Value(0.0), Value(t50920), G.STEEL4_2174, MISSING, L2_25952, out7_25953, cache2_25958, sc_25951, S03_25955); });
} }
if ((kind3_26042 == 2.0)) {
{
double y_26051 = (top2_26045 + 3.3);
for (Walk t50921(listed({Value(0.0), Value(0.5), Value(1.0)})); t50921.next();) { Value q2_26053 = t50921.now();
(void)({ double t50922 = (X_26040 + (num(q2_26053) * (G.W_2166 - 0.3))); double t50923 = ((X_26040 + (num(q2_26053) * (G.W_2166 - 0.3))) + 0.3); double t50924 = (oB_26044 - (num(s2_26039) * 0.3)); f3143(t50922, Value(t50923), t50924, Value(oB_26044), top2_26045, y_26051, f3138(G.STEEL4_2174, 0.8), MISSING, L2_25952, out7_25953, cache2_25958, sc_25951, S03_25955); });
}
double e_26052 = (o0_26041 + (num(s2_26039) * 0.4));
(void)({ double t50925 = (oB_26044 + (num(s2_26039) * 0.4)); f3142((X_26040 - 0.4), Value((X12_26043 + 0.4)), e_26052, Value(t50925), y_26051, f3138(G.STEEL4_2174, 0.55), MISSING, L2_25952, out7_25953, cache2_25958, sc_25951, S03_25955); });
(void)({ const Value t50926 = L2_25952; ({ const Value t50927[] = {f3137(Value((X_26040 - 0.4)), Value(e_26052), Value(y_26051), out7_25953, cache2_25958, sc_25951, S03_25955), f3137(Value((X_26040 - 0.4)), Value((oB_26044 + (num(s2_26039) * 0.4))), Value(y_26051), out7_25953, cache2_25958, sc_25951, S03_25955), f3137(Value((X_26040 - 0.4)), Value((oB_26044 + (num(s2_26039) * 0.4))), Value((y_26051 + 0.3)), out7_25953, cache2_25958, sc_25951, S03_25955), f3137(Value((X_26040 - 0.4)), Value(e_26052), Value((y_26051 + 0.55)), out7_25953, cache2_25958, sc_25951, S03_25955), G.WHITE19_2179}; invoke(t50926, NM(1481), SITE(32631), t50927, uint32_t(5)); }); });
(void)f3141((X_26040 - 0.4), Value((X12_26043 + 0.4)), e_26052, Value(e_26052), Value(y_26051), Value((y_26051 + 0.55)), f3138(({ Value t50929 = G.PANEL2_2180; element(t50929, double(i32((num(({ const Value t50928[] = {Value(8.0), n3_26038->v, add(s2_26039, Value(2.0))}; call(G.hash_28, undefined, t50928, uint32_t(3)); })) * 4.0)) | i32(0.0))); }), 0.9), MISSING, L2_25952, out7_25953, cache2_25958, sc_25951, S03_25955);
}
}
double full_26046 = (0.93 - (0.5 * Jpow(num(({ const Value t50930[] = {Value((std::fabs((X_26040 - (num(F6_25969) * 0.15))) / Jmax(250.0, num(F6_25969))))}; call(G.clamp_24, undefined, t50930, uint32_t(1)); })), 1.5)));
{ Box* r_26054 = box(Value(0.0));
for (bool t50931 = false;; t50931 = true) { if (t50931) { r_26054 = box(r_26054->v); (r_26054->v = Value((num(r_26054->v) + 1.0)));
 } if (!({ Value t50932 = r_26054->v; less(t50932, Value(G.ROWS6_2167), 0); })) break;
{ Box* i_26055 = box(Value(0.0));
for (bool t50933 = false;; t50933 = true) { if (t50933) { i_26055 = box(i_26055->v); (i_26055->v = Value((num(i_26055->v) + 1.0)));
 } if (!less(i_26055->v, Value(40.0), 0)) break;
{

if (less(f3145(1.0, n3_26038, s2_26039, r_26054, i_26055), Value((full_26046 * 0.86)), 1)) {
continue;
}
Value q2_26057 = ({ double t50939 = ((X_26040 + 0.5) + (({ Value t50935 = ({ Value t50934 = add(i_26055->v, Value(0.25)); add(t50934, Value((0.5 * num(f3145(2.0, n3_26038, s2_26039, r_26054, i_26055))))); }); (num(t50935) * (G.W_2166 - 1.0)); }) / 40.0)); double t50940 = (o0_26041 + (num(s2_26039) * (({ Value t50936 = r_26054->v; (num(t50936) * G.DEEP2_2169); }) + 0.42))); f3137(Value(t50939), Value(t50940), Value(({ double t50938 = G.LOW7_2170; (t50938 + ({ Value t50937 = r_26054->v; (num(t50937) * G.RISE2_2168); })); })), out7_25953, cache2_25958, sc_25951, S03_25955); });
(void)({ const Value t50941 = seats2_25970; ({ const Value t50942[] = {listed({q2_26057, Value(double(i32(({ Value t50943 = f3145(3.0, n3_26038, s2_26039, r_26054, i_26055); (num(t50943) * G.FANS_2120); })) | i32(0.0))), f3145(4.0, n3_26038, s2_26039, r_26054, i_26055), f3145(5.0, n3_26038, s2_26039, r_26054, i_26055)})}; invoke(t50941, NM(5), SITE(32632), t50942, uint32_t(1)); }); });
}
} }
} }
}
}
} }
{ double n3_26059 = std::ceil(((a2_25956 - 1.5) / G.G9_2165));
for (; less(Value((({ double t50945 = n3_26059; (t50945 * G.G9_2165); }) + 1.5)), b_25957, 0); (n3_26059 = (n3_26059 + 1.0))) {
{
double X_26060 = (({ double t50946 = n3_26059; (t50946 * G.G9_2165); }) + 1.5);
if (((X_26060 < (-40.0)) || less(Value(X_26060), E2_25968, 1))) {
continue;
}
for (Walk t50947(listed({Value((-1.0)), Value(1.0)})); t50947.next();) { Value s2_26061 = t50947.now();
{
double o_26062 = ({ double t50948 = (less(s2_26061, Value(0.0), 0) ? G.EL_2159 : ER_25967); (t50948 + (num(s2_26061) * 1.5)); });
(void)f3143((X_26060 - 0.11), Value((X_26060 + 0.11)), (o_26062 - 0.11), Value((o_26062 + 0.11)), 0.0, 10.4, G.STEEL4_2174, MISSING, L2_25952, out7_25953, cache2_25958, sc_25951, S03_25955);
(void)({ double t50949 = (o_26062 - (num(s2_26061) * 0.55)); double t50950 = (o_26062 - (num(s2_26061) * 0.2)); f3143((X_26060 - 0.9), Value((X_26060 + 0.9)), t50949, Value(t50950), 10.2, 10.75, listed({Value(188.0), Value(192.0), Value(192.0)}), MISSING, L2_25952, out7_25953, cache2_25958, sc_25951, S03_25955); });
(void)({ const Value t50951 = get(out7_25953, NM(384), SITE(32633)); ({ const Value t50952[] = {made(SHAPE(403), {f3137(Value(X_26060), Value((o_26062 - (num(s2_26061) * 0.6))), Value(10.4), out7_25953, cache2_25958, sc_25951, S03_25955), Value(4.6), listed({Value(1.0), Value(0.95), Value(0.84)}), Value(0.85), add(Value((n3_26059 * 2.0)), s2_26061), f3137(Value(X_26060), Value((o_26062 - (num(s2_26061) * 4.4))), Value(0.05), out7_25953, cache2_25958, sc_25951, S03_25955)})}; invoke(t50951, NM(5), SITE(32634), t50952, uint32_t(1)); }); });
}
}
}
} }
if (f3139(Value(G.TREE2_2164), a2_25956, b_25957)) {
{
double o_26063 = G.MID2_2163;
(void)({ double t50953 = (G.TREE2_2164 - 0.06); double t50954 = (G.TREE2_2164 + 0.06); f3143(t50953, Value(t50954), (o_26063 - 0.06), Value((o_26063 + 0.06)), 0.0, 0.8, G.STEEL4_2174, MISSING, L2_25952, out7_25953, cache2_25958, sc_25951, S03_25955); });
(void)({ double t50955 = (G.TREE2_2164 - 0.35); double t50956 = (G.TREE2_2164 + 0.35); f3143(t50955, Value(t50956), (o_26063 - 0.3), Value((o_26063 + 0.3)), 0.0, 0.12, f3138(G.CONC2_2173, 0.8), MISSING, L2_25952, out7_25953, cache2_25958, sc_25951, S03_25955); });
(void)({ double t50957 = (G.TREE2_2164 - 0.1); double t50958 = (G.TREE2_2164 + 0.1); f3143(t50957, Value(t50958), (o_26063 - 0.29), Value((o_26063 + 0.29)), 0.72, 2.8, listed({Value(26.0), Value(30.0), Value(34.0)}), MISSING, L2_25952, out7_25953, cache2_25958, sc_25951, S03_25955); });
{ double i_26064 = 0.0;
for (; (i_26064 < 7.0); (i_26064 = (i_26064 + 1.0))) {
for (Walk t50960(listed({Value((-0.145)), Value(0.145)})); t50960.next();) { Value e_26065 = t50960.now();
(void)({ double t50962 = (G.TREE2_2164 - 0.115); Value t50963 = add(Value(o_26063), e_26065); Value t50964 = ({ const Value t50961[] = {Value(i_26064)}; call(G.ROW4_2160, undefined, t50961, uint32_t(1)); }); double t50965 = ((i_26064 < 2.0) ? 0.085 : 0.105); f3134(t50962, t50963, t50964, t50965, ((i_26064 < 2.0) ? listed({Value(70.0), Value(66.0), Value(52.0)}) : ((i_26064 < 5.0) ? listed({Value(84.0), Value(62.0), Value(24.0)}) : ((i_26064 == 5.0) ? listed({Value(24.0), Value(66.0), Value(44.0)}) : listed({Value(80.0), Value(28.0), Value(24.0)})))), L2_25952, out7_25953, cache2_25958, sc_25951, S03_25955); });
}
} }
}
}
if (f3139(Value(0.0), a2_25956, b_25957)) {
for (Walk t50966(G.BOXES2_2158); t50966.next();) { Value o_26066 = t50966.now();
{
double m4_26067 = (G.FIRST_261 / 2.0);
(void)({ double t50967 = (num(o_26066) - 0.13); Value t50968 = add(o_26066, Value(0.13)); f3143((m4_26067 - 0.21), Value((m4_26067 + 0.21)), t50967, t50968, 0.0, 0.022, listed({Value(108.0), Value(114.0), Value(118.0)}), MISSING, L2_25952, out7_25953, cache2_25958, sc_25951, S03_25955); });
(void)({ double t50969 = (num(o_26066) - 0.07); Value t50970 = add(o_26066, Value(0.07)); f3143((m4_26067 - 0.16), Value((m4_26067 + 0.16)), t50969, t50970, 0.022, 0.05, listed({Value(70.0), Value(75.0), Value(80.0)}), MISSING, L2_25952, out7_25953, cache2_25958, sc_25951, S03_25955); });
}
}
}
if (f3139(Value(0.0), a2_25956, b_25957)) {
for (Walk t50971(listed({Value(0.0), Value(G.FIRST_261)})); t50971.next();) { Value X_26068 = t50971.now();
for (Walk t50972(G.BOXES2_2158); t50972.next();) { Value o_26069 = t50972.now();
{
(void)({ double t50973 = (num(X_26068) - 0.035); Value t50974 = add(X_26068, Value(0.035)); double t50975 = (num(o_26069) - 0.05); Value t50976 = add(o_26069, Value(0.05)); f3143(t50973, t50974, t50975, t50976, 0.05, 0.15, listed({Value(44.0), Value(48.0), Value(52.0)}), MISSING, L2_25952, out7_25953, cache2_25958, sc_25951, S03_25955); });
(void)({ double t50977 = (num(X_26068) - 0.036); double t50978 = (num(X_26068) - 0.036); double t50979 = (num(o_26069) - 0.05); Value t50980 = add(o_26069, Value(0.05)); f3141(t50977, Value(t50978), t50979, t50980, Value(0.15), Value(0.17), listed({Value(196.0), Value(64.0), Value(48.0)}), MISSING, L2_25952, out7_25953, cache2_25958, sc_25951, S03_25955); });
}
}
}
}
if (f3139(F6_25969, a2_25956, b_25957)) {
{
for (Walk t50981(listed({Value((G.EL_2159 - 0.9)), Value((ER_25967 + 0.9))})); t50981.next();) { Value o_26072 = t50981.now();
(void)({ double t50982 = (num(F6_25969) - 0.3); Value t50983 = add(F6_25969, Value(0.3)); double t50984 = (num(o_26072) - 0.3); Value t50985 = add(o_26072, Value(0.3)); f3143(t50982, t50983, t50984, t50985, 0.0, 7.5, f3138(G.STEEL4_2174, 0.9), MISSING, L2_25952, out7_25953, cache2_25958, sc_25951, S03_25955); });
}
double n3_26070 = 24.0; double w_26071 = (((ER_25967 - G.EL_2159) + 2.4) / n3_26070);
{ double i_26073 = 0.0;
for (; (i_26073 < n3_26070); (i_26073 = (i_26073 + 1.0))) {
{ double j_26074 = 0.0;
for (; (j_26074 < 3.0); (j_26074 = (j_26074 + 1.0))) {
(void)({ double t50991 = (num(F6_25969) - 0.31); double t50992 = (num(F6_25969) - 0.31); double t50993 = ({ double t50988 = (G.EL_2159 - 1.2); (t50988 + (i_26073 * w_26071)); }); double t50994 = ({ double t50989 = (G.EL_2159 - 1.2); (t50989 + ((i_26073 + 1.0) * w_26071)); }); double t50995 = (5.9 + (j_26074 * w_26071)); double t50996 = (5.9 + ((j_26074 + 1.0) * w_26071)); f3141(t50991, Value(t50992), t50993, Value(t50994), Value(t50995), Value(t50996), (truthy(double(i32(({ double t50990 = i_26073; (t50990 + j_26074); })) & i32(1.0))) ? G.WHITE19_2179 : listed({Value(30.0), Value(33.0), Value(36.0)})), MISSING, L2_25952, out7_25953, cache2_25958, sc_25951, S03_25955); });
} }
} }
(void)({ double t50997 = (num(F6_25969) - 0.31); Value t50998 = add(F6_25969, Value(0.31)); double t50999 = (G.EL_2159 - 1.2); f3142(t50997, t50998, t50999, Value((ER_25967 + 1.2)), 5.9, G.DARK6_2177, MISSING, L2_25952, out7_25953, cache2_25958, sc_25951, S03_25955); });
{ double i_26075 = 0.0;
for (; (i_26075 < 4.0); (i_26075 = (i_26075 + 1.0))) {
(void)({ const Value t51001 = get(out7_25953, NM(384), SITE(32635)); ({ const Value t51002[] = {made(SHAPE(403), {({ double t51004 = (num(F6_25969) - 0.5); f3137(Value(t51004), Value(({ double t51003 = (G.EL_2159 + 1.3); (t51003 + (i_26075 * 2.6)); })), Value(5.8), out7_25953, cache2_25958, sc_25951, S03_25955); }), Value(2.4), listed({Value(1.0), Value(0.95), Value(0.86)}), Value(0.7), Value(3.0), ({ double t51006 = (num(F6_25969) - 1.0); f3137(Value(t51006), Value(({ double t51005 = (G.EL_2159 + 1.3); (t51005 + (i_26075 * 2.6)); })), Value(0.05), out7_25953, cache2_25958, sc_25951, S03_25955); })})}; invoke(t51001, NM(5), SITE(32636), t51002, uint32_t(1)); }); });
} }
}
}
if (truthy(lengthOf(seats2_25970, SITE(32637)))) {
{
Value B8_26076 = ({ const Value t51007[] = {Value(((num(lengthOf(seats2_25970, SITE(32638))) * 6.0) * 24.0))}; construct(global(NM(1610), SITE(32639)), t51007, uint32_t(1)); }); Value f3_26077 = ({ const Value t51008[] = {B8_26076}; construct(global(NM(624), SITE(32640)), t51008, uint32_t(1)); }); Value u_26078 = ({ const Value t51009[] = {B8_26076}; construct(global(NM(1152), SITE(32641)), t51009, uint32_t(1)); });
double n3_26079 = 0.0;
for (Walk t51010(seats2_25970); t51010.next();) { const Value t51011 = listOf(t51010.now()); Value q2_26080 = element(t51011, 0.0); Value kind3_26081 = element(t51011, 1.0); Value die2_26082 = element(t51011, 2.0); Value h4_26083 = element(t51011, 3.0);
for (Walk t51012(listed({listed({Value((-1.0)), Value(0.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(0.0)}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(1.0)})})); t51012.next();) { const Value t51013 = listOf(t51012.now()); Value x_26084 = element(t51013, 0.0); Value y_26085 = element(t51013, 1.0);
{
double i_26086 = (n3_26079 * 6.0); double j_26087 = ((n3_26079 * 24.0) + 20.0);
(void)({ const Value t51014 = element(q2_26080, 0.0); put(f3_26077, Value(i_26086), t51014); t51014; });
(void)({ const Value t51015 = element(q2_26080, 1.0); put(f3_26077, Value((i_26086 + 1.0)), t51015); t51015; });
(void)({ const Value t51016 = element(q2_26080, 2.0); put(f3_26077, Value((i_26086 + 2.0)), t51016); t51016; });
(void)({ const Value t51017 = x_26084; put(f3_26077, Value((i_26086 + 3.0)), t51017); t51017; });
(void)({ const Value t51018 = y_26085; put(f3_26077, Value((i_26086 + 4.0)), t51018); t51018; });
(void)({ const Value t51019 = kind3_26081; put(u_26078, Value(j_26087), t51019); t51019; });
(void)({ const double t51020 = (num(die2_26082) * 255.0); put(u_26078, Value((j_26087 + 1.0)), Value(t51020)); t51020; });
(void)({ const double t51021 = (num(h4_26083) * 255.0); put(u_26078, Value((j_26087 + 2.0)), Value(t51021)); t51021; });
(void)({ const double t51022 = 255.0; put(u_26078, Value((j_26087 + 3.0)), Value(t51022)); t51022; });
(n3_26079 = (n3_26079 + 1.0));
}
}
}
(void)({ const Value t51026 = ({ const Value t51023 = get(sc_25951, NM(75), SITE(32642)); ({ const Value t51024[] = {TX(1971), ({ const Value t51025[] = {B8_26076}; construct(global(NM(1152), SITE(32643)), t51025, uint32_t(1)); })}; invoke(t51023, NM(1605), SITE(32644), t51024, uint32_t(2)); }); }); set(out7_25953, NM(1611), t51026, SITE(32645)); t51026; });
}
}
return undefined;
}
Value w3132(const Call& c) { (void)c;  return Value(f3132(c[0], c[1], c[2])); }
// googie 76036
Value f3256(Value K_26788, Value P14_26789, double a2_26790, Value o_26791) { Globals& G = *now_; 
const Value t52440 = K_26788; needObject(t52440); Value c2_26792 = get(t52440, NM(127), SITE(33562)); Value L2_26793 = get(t52440, NM(97), SITE(33563)); Value mat5_26794 = ({ const Value t52441[] = {K_26788}; call(G.near8_2367, undefined, t52441, uint32_t(1)); }); Value n3_26795 = ({ Value t52442 = G.COLS4_2398; element(t52442, Jmod(num(get(o_26791, NM(296), SITE(33564))), 6.0)); }); Value n22_26796 = ({ Value t52443 = G.COLS4_2398; element(t52443, Jmod(num(add(get(o_26791, NM(296), SITE(33565)), Value(3.0))), 6.0)); }); Value on13_26797 = ({ const Value t52444[] = {K_26788, get(o_26791, NM(296), SITE(33566))}; call(G.flick_2373, undefined, t52444, uint32_t(2)); }); Value H5_26798 = ({ const Value t52445 = get(o_26791, NM(103), SITE(33567)); truthy(t52445) ? t52445 : Value(13.0); }); Value panel_26799 = ({ const Value t52446[] = {({ Value t52447 = listed({listed({Value(52.0), Value(116.0), Value(118.0)}), listed({Value(168.0), Value(62.0), Value(50.0)}), listed({Value(44.0), Value(76.0), Value(116.0)}), listed({Value(196.0), Value(138.0), Value(58.0)})}); element(t52447, double(i32(num(get(o_26791, NM(296), SITE(33568)))) & i32(3.0))); })}; call(mat5_26794, undefined, t52446, uint32_t(1)); }); Value cream_26800 = ({ const Value t52448[] = {listed({Value(226.0), Value(214.0), Value(184.0)})}; call(mat5_26794, undefined, t52448, uint32_t(1)); });
(void)({ const Value t52449 = P14_26789; ({ const Value t52450[] = {Value((a2_26790 - 1.3)), Value(0.0), Value(0.34), Value((num(H5_26798) - 1.0)), ({ const Value t52451[] = {listed({Value(150.0), Value(144.0), Value(134.0)})}; call(mat5_26794, undefined, t52451, uint32_t(1)); })}; invoke(t52449, NM(259), SITE(33569), t52450, uint32_t(5)); }); });
(void)({ const Value t52452 = P14_26789; ({ const Value t52453[] = {Value((a2_26790 + 1.0)), Value(0.0), Value(0.34), add(H5_26798, Value(0.6)), ({ const Value t52454[] = {listed({Value(150.0), Value(144.0), Value(134.0)})}; call(mat5_26794, undefined, t52454, uint32_t(1)); })}; invoke(t52452, NM(259), SITE(33570), t52453, uint32_t(5)); }); });
(void)({ const Value t52455[] = {K_26788, ({ const Value t52456 = P14_26789; ({ const Value t52457[] = {Value(a2_26790)}; invoke(t52456, NM(300), SITE(33571), t52457, uint32_t(1)); }); }), ({ const Value t52458 = P14_26789; ({ const Value t52459[] = {Value((num(H5_26798) - 2.6))}; invoke(t52458, NM(367), SITE(33572), t52459, uint32_t(1)); }); }), Value((11.0 * num(get(P14_26789, NM(361), SITE(33573))))), element(G.NEON3_2366, n3_26795), Value(((0.34 * num(get(L2_26793, NM(79), SITE(33574)))) * num(on13_26797)))}; call(G.glow2_2370, undefined, t52455, uint32_t(6)); });
(void)({ const Value t52460 = P14_26789; ({ const Value t52461[] = {listed({listed({Value((a2_26790 - 5.2)), Value((num(H5_26798) - 1.5))}), listed({Value((a2_26790 - 4.4)), Value((num(H5_26798) - 0.1))}), listed({Value((a2_26790 + 4.6)), add(H5_26798, Value(1.1))}), listed({Value((a2_26790 + 5.6)), Value((num(H5_26798) - 0.2))}), listed({Value((a2_26790 + 4.9)), Value((num(H5_26798) - 1.5))}), listed({Value((a2_26790 - 1.0)), Value((num(H5_26798) - 2.9))})}), panel_26799}; invoke(t52460, NM(129), SITE(33575), t52461, uint32_t(2)); }); });
(void)({ const Value t52462[] = {K_26788, P14_26789, get(o_26791, NM(18), SITE(33576)), Value((a2_26790 + 0.1)), Value((num(H5_26798) - 1.15)), Value((1.35 * Jmin(1.0, (9.0 / num(lengthOf(get(o_26791, NM(18), SITE(33577)), SITE(33578))))))), get(G.NEON3_2366, NM(445), SITE(33579)), on13_26797}; call(G.neonText2_2372, undefined, t52462, uint32_t(8)); });
(void)({ const Value t52463 = P14_26789; ({ const Value t52464[] = {Value((a2_26790 - 3.6)), Value((num(H5_26798) - 5.4)), Value(7.2), Value(2.3), cream_26800}; invoke(t52463, NM(259), SITE(33580), t52464, uint32_t(5)); }); });
(void)({ const Value t52465[] = {K_26788, P14_26789, ({ const Value t52466 = get(o_26791, NM(1639), SITE(33581)); truthy(t52466) ? t52466 : TX(1996); }), Value(a2_26790), Value((num(H5_26798) - 4.95)), Value(1.7), element(G.NEON3_2366, n3_26795), on13_26797}; call(G.neonText2_2372, undefined, t52465, uint32_t(8)); });
(void)({ const Value t52467 = P14_26789; ({ const Value t52468[] = {Value((a2_26790 - 2.6)), Value((num(H5_26798) - 7.0)), Value(5.2), Value(1.2), ({ const Value t52469[] = {listed({Value(60.0), Value(58.0), Value(62.0)})}; call(mat5_26794, undefined, t52469, uint32_t(1)); })}; invoke(t52467, NM(259), SITE(33582), t52468, uint32_t(5)); }); });
(void)({ const Value t52470[] = {K_26788, P14_26789, ({ const Value t52472 = get(o_26791, NM(1640), SITE(33583)); truthy(t52472) ? t52472 : ({ Value t52471 = listed({TX(1997), TX(1998), TX(1999), TX(2000)}); element(t52471, Jmod(num(get(o_26791, NM(296), SITE(33584))), 4.0)); }); }), Value(a2_26790), Value((num(H5_26798) - 6.7)), Value(0.8), element(G.NEON3_2366, n22_26796)}; call(G.neonText2_2372, undefined, t52470, uint32_t(7)); });
Value A3_26801 = listed({listed({Value((a2_26790 + 5.6)), Value((num(H5_26798) - 1.2))}), listed({Value((a2_26790 + 6.6)), Value((num(H5_26798) - 3.6))}), listed({Value((a2_26790 + 5.2)), Value((num(H5_26798) - 6.6))}), listed({Value((a2_26790 + 1.4)), Value((num(H5_26798) - 8.6))}), listed({Value((a2_26790 - 3.0)), Value((num(H5_26798) - 9.4))})});
(void)({ const Value t52473[] = {K_26788, P14_26789, listed({A3_26801}), get(G.NEON3_2366, NM(873), SITE(33585)), Value(1.5)}; call(G.tube5_2371, undefined, t52473, uint32_t(5)); });
(void)({ const Value t52474[] = {K_26788, P14_26789, listed({listed({listed({Value((a2_26790 - 1.6)), Value((num(H5_26798) - 8.4))}), listed({Value((a2_26790 - 3.2)), Value((num(H5_26798) - 9.4))}), listed({Value((a2_26790 - 1.8)), Value((num(H5_26798) - 10.4))})})}), get(G.NEON3_2366, NM(873), SITE(33586)), Value(1.5)}; call(G.tube5_2371, undefined, t52474, uint32_t(5)); });
if ((less(get(L2_26793, NM(79), SITE(33587)), Value(0.01), 1) && less(get(P14_26789, NM(361), SITE(33588)), Value(3.0), 1))) {
{ double e_26804 = 0.0;
for (; (e_26804 < 12.0); (e_26804 = (e_26804 + 1.0))) {
{
double u_26805 = ((e_26804 / 11.0) * 3.999); double q2_26806 = double(i32(u_26805) | i32(0.0)); Value x_26807 = ({ const Value t52476[] = {element(element(A3_26801, q2_26806), 0.0), element(element(A3_26801, (q2_26806 + 1.0)), 0.0), Value((u_26805 - q2_26806))}; call(G.mix_25, undefined, t52476, uint32_t(3)); }); Value y_26808 = ({ const Value t52477[] = {element(element(A3_26801, q2_26806), 1.0), element(element(A3_26801, (q2_26806 + 1.0)), 1.0), Value((u_26805 - q2_26806))}; call(G.mix_25, undefined, t52477, uint32_t(3)); });
if ((Jmod(({ double t52478 = e_26804; (t52478 + std::floor((num(get(K_26788, NM(90), SITE(33589))) * 7.0))); }), 3.0) == 0.0)) {
{
(void)({ const Value t52481 = ({ const Value t52479 = K_26788; ({ const Value t52480[] = {listed({Value(255.0), Value(244.0), Value(214.0)}), get(L2_26793, NM(79), SITE(33590))}; invoke(t52479, NM(359), SITE(33591), t52480, uint32_t(2)); }); }); set(c2_26792, NM(49), t52481, SITE(33592)); t52481; });
(void)({ const Value t52482 = c2_26792; ({ const Value t52483[] = {Value((num(({ const Value t52484 = P14_26789; ({ const Value t52485[] = {x_26807}; invoke(t52484, NM(300), SITE(33593), t52485, uint32_t(1)); }); })) - 1.1)), Value((num(({ const Value t52486 = P14_26789; ({ const Value t52487[] = {y_26808}; invoke(t52486, NM(367), SITE(33594), t52487, uint32_t(1)); }); })) - 1.1)), Value(2.2), Value(2.2)}; invoke(t52482, NM(73), SITE(33595), t52483, uint32_t(4)); }); });
}
}
}
} }
}
Value S37_26802 = Value(array()); double S210_26803 = 1.5;
{ double e_26809 = 0.0;
for (; (e_26809 < 8.0); (e_26809 = (e_26809 + 1.0))) {
{
double t_26810 = (({ double t52489 = (e_26809 / 8.0); (t52489 * G.TAU46_2361); }) + 0.2); double r_26811 = (truthy(double(i32(e_26809) & i32(1.0))) ? 0.8 : S210_26803);
(void)({ const Value t52490 = S37_26802; ({ const Value t52491[] = {listed({listed({Value((a2_26790 + 1.2)), add(H5_26798, Value(2.4))}), listed({Value(((a2_26790 + 1.2) + (std::cos(t_26810) * r_26811))), add(add(H5_26798, Value(2.4)), Value((std::sin(t_26810) * r_26811)))})})}; invoke(t52490, NM(5), SITE(33596), t52491, uint32_t(1)); }); });
}
} }
(void)({ const Value t52492[] = {K_26788, P14_26789, S37_26802, get(G.NEON3_2366, NM(873), SITE(33597)), Value(1.2), Value((0.5 + (0.5 * ((std::sin(num(({ double t52493 = (num(get(K_26788, NM(90), SITE(33598))) * 2.2); add(Value(t52493), get(o_26791, NM(296), SITE(33599))); }))) > (-0.4)) ? 1.0 : 0.3))))}; call(G.tube5_2371, undefined, t52492, uint32_t(6)); });
return undefined;
}
// X 77076
Value w3270(const Call& c) { (void)c;   const Value P14_26854 = c.fn->held_()[0];  Value q2_26892 = c[0]; 
return ({ const Value t52822 = P14_26854; ({ const Value t52823[] = {q2_26892}; invoke(t52822, NM(300), SITE(33760), t52823, uint32_t(1)); }); });
}
// area5 77603
Value f3306(Value l_27201, Value q2_27202, Value c2_27184, Value o_27183, Value x_27180, Value m3_27182, Value y_27181) { 
(void)({ const Value t53259 = c2_27184; invoke(t53259, NM(148), SITE(34041), nullptr, uint32_t(0)); });
{ double i_27203 = 0.0;
for (; ({ double t53261 = i_27203; less(Value(t53261), lengthOf(l_27201, SITE(34042)), 0); }); (i_27203 = (i_27203 + 1.0))) {
(void)({ const Value t53262 = c2_27184; const Value t53263 = element(t53262, (truthy(i_27203) ? TX(56) : TX(57))); ({ const Value t53264[] = {f3304(element(element(l_27201, i_27203), 0.0), x_27180, m3_27182), Value(f3305(element(element(l_27201, i_27203), 1.0), y_27181, m3_27182))}; call(t53263, t53262, t53264, uint32_t(2)); }); });
} }
(void)({ const Value t53265 = c2_27184; invoke(t53265, NM(158), SITE(34043), nullptr, uint32_t(0)); });
(void)({ const Value t53266 = q2_27202; set(c2_27184, NM(49), t53266, SITE(34044)); t53266; });
(void)({ const Value t53267 = c2_27184; invoke(t53267, NM(74), SITE(34045), nullptr, uint32_t(0)); });
if (less(get(o_27183, NM(298), SITE(34046)), Value(1000.0), 0)) {
(void)({ const Value t53268 = c2_27184; invoke(t53268, NM(150), SITE(34047), nullptr, uint32_t(0)); });
}
return undefined;
}
// function 77695
Value w3309(const Call& c) { (void)c;     Value v_27227 = c[0]; 
return Value((num(v_27227) * 0.8));
}
// stucco 78004
Value f3342(Value P14_27399, double w_27400, double s2_27401, bool big3_27402) { Globals& G = *now_; 
Value q2_27404 = ({ Value t53750 = G.STUCCO_2472; element(t53750, double(i32((num(f3343(1.0, s2_27401)) * 5.0)) | i32(0.0))); }); Value t_27405 = ({ Value t53751 = G.ROOFS5_2473; element(t53751, double(i32((num(f3343(2.0, s2_27401)) * 4.0)) | i32(0.0))); }); bool two6_27406 = (big3_27402 || less(f3343(3.0, s2_27401), Value(0.5), 0)); double H5_27407 = (two6_27406 ? 6.0 : 3.1); double g_27408 = 5.6;
(void)({ const Value t53752 = P14_27399; ({ const Value t53753[] = {Value(0.0), Value((-0.3)), Value((w_27400 - g_27408)), Value((H5_27407 + 0.3)), q2_27404}; invoke(t53752, NM(259), SITE(34312), t53753, uint32_t(5)); }); });
(void)f3344(0.0, H5_27407, (w_27400 - g_27408), 1.5, 2.0, P14_27399, t_27405);
(void)({ const Value t53754 = P14_27399; ({ const Value t53755[] = {Value((w_27400 - g_27408)), Value((-0.3)), Value(g_27408), Value(3.2), q2_27404}; invoke(t53754, NM(259), SITE(34313), t53755, uint32_t(5)); }); });
(void)f3344(((w_27400 - g_27408) - 0.2), 2.9, (g_27408 + 0.2), 1.2, 1.5, P14_27399, t_27405);
(void)({ const Value t53756 = P14_27399; ({ const Value t53757[] = {Value(((w_27400 - g_27408) + 0.7)), Value(0.0), Value(4.2), Value(2.2), listed({Value(232.0), Value(226.0), Value(214.0)})}; invoke(t53756, NM(259), SITE(34314), t53757, uint32_t(5)); }); });
(void)({ const Value t53758 = P14_27399; ({ const Value t53759[] = {({ const Value t53760 = listed({Value(0.55), Value(1.1), Value(1.65)}); ({ const Value t53761[] = {Value(function(w3347, "", 1, {Value(w_27400), Value(g_27408)}, 2))}; invoke(t53760, NM(41), SITE(34315), t53761, uint32_t(1)); }); }), listed({Value(196.0), Value(186.0), Value(170.0)}), Value(0.8)}; invoke(t53758, NM(372), SITE(34316), t53759, uint32_t(3)); }); });
(void)({ const Value t53762 = P14_27399; ({ const Value t53763[] = {Value((w_27400 - 0.4)), Value(2.4), Value(2.0)}; invoke(t53762, NM(383), SITE(34317), t53763, uint32_t(3)); }); });
double n3_27410 = Jmax(1.0, double(i32((((w_27400 - g_27408) - 2.4) / 3.0)) | i32(0.0)));
{ double f3_27421 = 0.0;
for (; (f3_27421 < (two6_27406 ? 2.0 : 1.0)); (f3_27421 = (f3_27421 + 1.0))) {
(void)({ const Value t53765 = P14_27399; ({ const Value t53766[] = {Value((0.9 + (truthy(f3_27421) ? 0.0 : 2.2))), Value((0.9 + (f3_27421 * 2.9))), Value((truthy(f3_27421) ? (n3_27410 + 1.0) : n3_27410)), Value(1.0), Value(2.8), Value(0.0), Value(1.5), Value(1.4), Value(((s2_27401 * 3.0) + f3_27421)), made(SHAPE(29), {listed({Value(240.0), Value(234.0), Value(222.0)})})}; invoke(t53765, NM(380), SITE(34318), t53766, uint32_t(10)); }); });
} }
(void)({ const Value t53767 = P14_27399; ({ const Value t53768[] = {listed({listed({Value(0.9), Value(0.0)}), listed({Value(0.9), Value(1.9)}), listed({Value(1.5), Value(2.3)}), listed({Value(2.1), Value(1.9)}), listed({Value(2.1), Value(0.0)})}), ({ Value t53769 = listed({listed({Value(110.0), Value(66.0), Value(50.0)}), listed({Value(62.0), Value(90.0), Value(92.0)})}); element(t53769, double(i32((num(f3343(5.0, s2_27401)) * 2.0)) | i32(0.0))); })}; invoke(t53767, NM(129), SITE(34319), t53768, uint32_t(2)); }); });
if (less(f3343(6.0, s2_27401), Value(0.4), 0)) {
(void)({ const Value t53770 = P14_27399; ({ const Value t53771[] = {listed({listed({listed({Value(((w_27400 - g_27408) - 1.2)), Value((H5_27407 + 1.4))}), listed({Value(((w_27400 - g_27408) - 1.2)), Value((H5_27407 + 2.0))})})}), get(P14_27399, NM(365), SITE(34320)), Value(1.0)}; invoke(t53770, NM(372), SITE(34321), t53771, uint32_t(3)); }); });
}
return undefined;
}
// corner 82398
Value f3372(Value K_27627, Value P14_27628, double a2_27629, double w_27630, double h4_27631, Value C3_27632, Value D9_27633, Value name_27634, Value s2_27635) { Globals& G = *now_; 
Value L2_27636 = get(K_27627, NM(97), SITE(34596));
(void)({ const Value t54210 = P14_27628; ({ const Value t54211[] = {Value(a2_27629), Value(0.0), Value(w_27630), Value(h4_27631), listed({Value(120.0), Value(62.0), Value(58.0)})}; invoke(t54210, NM(259), SITE(34597), t54211, uint32_t(5)); }); });
(void)({ const Value t54212 = P14_27628; ({ const Value t54213[] = {listed({listed({Value(a2_27629), Value(0.2)}), listed({Value(a2_27629), Value(3.8)}), listed({Value((a2_27629 + w_27630)), Value(3.8)}), listed({Value((a2_27629 + w_27630)), Value(0.2)})}), ({ const Value t54214 = K_27627; ({ const Value t54215[] = {({ const Value t54216 = K_27627; ({ const Value t54217[] = {({ const Value t54218 = L2_27636; ({ const Value t54219[] = {listed({Value(84.0), Value(66.0), Value(60.0)})}; invoke(t54218, NM(393), SITE(34598), t54219, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(140.0)}), Value((0.85 * num(({ const Value t54220 = L2_27636; ({ const Value t54221[] = {Value(0.35), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t54220, NM(84), SITE(34599), t54221, uint32_t(4)); }); }))))}; invoke(t54216, NM(360), SITE(34600), t54217, uint32_t(3)); }); })}; invoke(t54214, NM(359), SITE(34601), t54215, uint32_t(1)); }); }), Value(false)}; invoke(t54212, NM(129), SITE(34602), t54213, uint32_t(3)); }); });
if (less(get(P14_27628, NM(361), SITE(34603)), Value(4.0), 1)) {
(void)({ const Value t54222[] = {K_27627, P14_27628, Value(function(w3373, "", 2, {s2_27635, Value(w_27630), Value(a2_27629)}, 2))}; call(G.alive_1389, undefined, t54222, uint32_t(3)); });
}
{ double e_27646 = 0.0;
for (; (e_27646 < 4.0); (e_27646 = (e_27646 + 1.0))) {
{
double y_27647 = (4.4 + ((e_27646 * (h4_27631 - 5.4)) / 4.0));
(void)({ const Value t54224 = P14_27628; ({ const Value t54225[] = {Value((a2_27629 - 0.3)), Value(y_27647), Value((w_27630 + 0.6)), Value(0.5), listed({Value(226.0), Value(196.0), Value(130.0)}), Value(false)}; invoke(t54224, NM(259), SITE(34604), t54225, uint32_t(6)); }); });
(void)({ const Value t54226[] = {K_27627, P14_27628, Value(a2_27629), Value((y_27647 + 0.25)), Value((a2_27629 + w_27630)), Value((y_27647 + 0.25)), Value(Jround((w_27630 * 1.2))), (truthy(double(i32(e_27646) & i32(1.0))) ? listed({Value(255.0), Value(150.0), Value(90.0)}) : listed({Value(255.0), Value(226.0), Value(150.0)})), Value((less(get(P14_27628, NM(361), SITE(34605)), Value(5.0), 1) ? 1.8 : 1.2)), Value((1.8 + (e_27646 * 0.3)))}; call(G.bulbs_2559, undefined, t54226, uint32_t(10)); });
}
} }
Value l_27637 = ({ const Value t54227[] = {Value(18.0), Value(function(w3374, "", 1, {Value(a2_27629), Value(w_27630), Value(h4_27631)}, 2))}; call(G.ring_2562, undefined, t54227, uint32_t(2)); });
(void)({ const Value t54228[] = {K_27627, P14_27628, listed({l_27637}), D9_27633, Value(1.8)}; call(G.tube5_2371, undefined, t54228, uint32_t(5)); });
{
double g_27649 = Jmin(2.6, ((w_27630 / num(lengthOf(name_27634, SITE(34606)))) * 1.5)); double b_27650 = (((num(lengthOf(name_27634, SITE(34607))) * g_27649) * 0.44) + 1.6);
(void)({ const Value t54229 = P14_27628; ({ const Value t54230[] = {Value(((a2_27629 + (w_27630 / 2.0)) - (b_27650 / 2.0))), Value(((h4_27631 * 0.62) - (g_27649 * 0.3))), Value(b_27650), Value((g_27649 * 1.42)), listed({Value(54.0), Value(42.0), Value(54.0)})}; invoke(t54229, NM(259), SITE(34608), t54230, uint32_t(5)); }); });
(void)({ const Value t54231[] = {K_27627, P14_27628, name_27634, Value((a2_27629 + (w_27630 / 2.0))), Value((h4_27631 * 0.62)), Value(g_27649), C3_27632, ({ const Value t54232[] = {K_27627, s2_27635}; call(G.flick_2373, undefined, t54232, uint32_t(2)); })}; call(G.word2_2560, undefined, t54231, uint32_t(8)); });
}
(void)({ const Value t54233[] = {K_27627, P14_27628, Value(function(w3375, "", 2, {Value(a2_27629), Value(h4_27631), Value(w_27630), C3_27632}, 2))}; call(G.alive_1389, undefined, t54233, uint32_t(3)); });
return undefined;
}
// function 82402
Value w3373(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_27635 = c.fn->held_()[0]; const double w_27630 = num(c.fn->held_()[1]); const double a2_27629 = num(c.fn->held_()[2]);  Value K2_27638 = c[0]; Value P15_27639 = c[1]; 
const Value t54234 = K2_27638; needObject(t54234); Value c2_27640 = get(t54234, NM(127), SITE(34609)); Value L3_27641 = get(t54234, NM(97), SITE(34610)); double w9_27642 = (0.9 * num(get(P15_27639, NM(361), SITE(34611)))); double h9_27643 = (1.7 * num(get(P15_27639, NM(361), SITE(34612))));
{ double j_27644 = 0.0;
for (; (j_27644 < 7.0); (j_27644 = (j_27644 + 1.0))) {
{
(void)({ const Value t54236 = c2_27640; invoke(t54236, NM(148), SITE(34613), nullptr, uint32_t(0)); });
{ double e_27645 = Jmod((({ double t54238 = j_27644; (t54238 - Jmod(num(s2_27635), 7.0)); }) + 7.0), 7.0);
for (; (e_27645 < (w_27630 / 1.7)); (void)(e_27645 = (e_27645 + 7.0))) {
(void)({ const Value t54239 = c2_27640; ({ const Value t54240[] = {({ const Value t54241 = P15_27639; ({ const Value t54242[] = {Value(((a2_27629 + 0.5) + (e_27645 * 1.7)))}; invoke(t54241, NM(300), SITE(34614), t54242, uint32_t(1)); }); }), ({ const Value t54243 = P15_27639; ({ const Value t54244[] = {Value(2.0)}; invoke(t54243, NM(367), SITE(34615), t54244, uint32_t(1)); }); }), Value(w9_27642), Value(h9_27643)}; invoke(t54239, NM(391), SITE(34616), t54240, uint32_t(4)); }); });
} }
(void)({ const Value t54252 = ({ const Value t54245 = K2_27638; ({ const Value t54246[] = {({ const Value t54247 = K2_27638; ({ const Value t54248[] = {({ const Value t54249 = L3_27641; ({ const Value t54250[] = {listed({Value(60.0), Value(56.0), Value(66.0)})}; invoke(t54249, NM(393), SITE(34617), t54250, uint32_t(1)); }); }), ({ const Value t54251[] = {K2_27638, Value(j_27644), Value(9.0)}; call(G.hue_2452, undefined, t54251, uint32_t(3)); }), Value((0.3 + (0.6 * num(get(L3_27641, NM(79), SITE(34618))))))}; invoke(t54247, NM(360), SITE(34619), t54248, uint32_t(3)); }); })}; invoke(t54245, NM(359), SITE(34620), t54246, uint32_t(1)); }); }); set(c2_27640, NM(49), t54252, SITE(34621)); t54252; });
(void)({ const Value t54253 = c2_27640; invoke(t54253, NM(74), SITE(34622), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 83310
Value w3409(const Call& c) { (void)c;   const Value x_27827 = c.fn->held_()[0]; const Value H5_27834 = c.fn->held_()[1]; const double e_27835 = num(c.fn->held_()[2]); const double y_27836 = num(c.fn->held_()[3]); const Value h4_27829 = c.fn->held_()[4];  Value a2_27844 = c[0]; 
return listed({listed({add(x_27827, Value((num(a2_27844) * 0.12))), Value((num(H5_27834) - 0.1))}), listed({add(x_27827, Value(((num(a2_27844) * e_27835) * 0.6))), Value((y_27836 + ((num(H5_27834) - num(h4_27829)) * 0.34)))}), listed({add(x_27827, Value((num(a2_27844) * e_27835))), Value(y_27836)})});
}
// graze 83517
Value f3421(Value K_27933, Value q2_27934, Value T4_27935, Value kind3_27936, Value n3_27937, double wide3_27938, Value o_27939) { Globals& G = *now_; if (missing(o_27939)) o_27939 = Value(object()); 
double dir_27940 = (less(({ const Value t54956 = T4_27935; ({ const Value t54957[] = {Value(31.0)}; invoke(t54956, NM(313), SITE(35067), t54957, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0));
{ Box* j_27941 = box(Value(0.0));
for (bool t54958 = false;; t54958 = true) { if (t54958) { j_27941 = box(j_27941->v); (j_27941->v = Value((num(j_27941->v) + 1.0)));
 } if (!less(j_27941->v, n3_27937, 0)) break;
{
Value r_27942 = Value(function(w3422, "r", 1, {q2_27934, Value(reinterpret_cast<uint64_t>(j_27941), 0)}, 2)); Value k_27943 = (truthy(({ const Value t54960 = global(NM(319), SITE(35069)); ({ const Value t54961[] = {kind3_27936}; invoke(t54960, NM(1661), SITE(35070), t54961, uint32_t(1)); }); })) ? element(kind3_27936, ({ Value t54959 = j_27941->v; Jmod(num(t54959), num(lengthOf(kind3_27936, SITE(35068)))); })) : kind3_27936); Value X02_27944 = ({ Value t54963 = ({ Value t54962 = get(q2_27934, NM(283), SITE(35071)); add(t54962, Value((((num(add(j_27941->v, Value(0.5))) / num(n3_27937)) - 0.5) * wide3_27938))); }); add(t54963, Value(((((num(f3422(Value(1.0), q2_27934, j_27941)) - 0.5) * wide3_27938) / num(n3_27937)) * 0.7))); }); Value z_27945 = ({ Value t54965 = get(q2_27934, NM(298), SITE(35072)); add(t54965, Value(({ double t54964 = (num(f3422(Value(2.0), q2_27934, j_27941)) - 0.5); (t54964 * (less(get(q2_27934, NM(298), SITE(35074)), Value(52.0), 1) ? Jmin(9.0, ((num(get(q2_27934, NM(298), SITE(35073))) - 52.0) * 1.2)) : 1.0)); }))); }); double P14_27946 = (13.0 + (12.0 * num(f3422(Value(3.0), q2_27934, j_27941)))); Value u_27947 = ({ double t54966 = (num(get(K_27933, NM(90), SITE(35075))) / P14_27946); add(Value(t54966), f3422(Value(4.0), q2_27934, j_27941)); }); double i_27948 = std::floor(num(u_27947)); double t_27949 = (num(u_27947) - i_27948); double W6_27950 = 0.34; Value st4_27951 = ({ const Value t54967 = get(o_27939, NM(512), SITE(35076)); !t54967.none() ? t54967 : Value(2.4); }); double dn_27952 = ((Jmod(i_27948, 8.0) < 4.0) ? 1.0 : (-1.0)); double base9_27953 = ({ double t54968 = (((Jmod(i_27948, 8.0) < 4.0) ? Jmod(i_27948, 8.0) : (8.0 - Jmod(i_27948, 8.0))) * num(st4_27951)); (t54968 - (2.0 * num(st4_27951))); }); Value go4_27954 = ({ const Value t54969[] = {Value(t_27949), Value(0.0), Value(W6_27950)}; call(G.ease_27, undefined, t54969, uint32_t(3)); }); Value X_27955 = add(X02_27944, Value((dir_27940 * (base9_27953 + ((dn_27952 * num(go4_27954)) * num(st4_27951)))))); bool on13_27956 = (t_27949 < W6_27950);
double d_27957 = ((dir_27940 * dn_27952) * ((less(f3422(Value(5.0), q2_27934, j_27941), Value(0.22), 0) && !truthy(get(o_27939, NM(1662), SITE(35077)))) ? (-1.0) : 1.0)); bool back4_27958 = !(d_27957 == (dir_27940 * dn_27952));
if (!truthy(({ const Value t54970[] = {K_27933, X_27955, z_27945}; call(G.sees_2633, undefined, t54970, uint32_t(3)); }))) {
continue;
}
(void)({ const Value t54971 = K_27933; ({ const Value t54972[] = {k_27943, X_27955, z_27945, ({ Obj* t54973 = object(6); t54973->put(NM(121), Value(d_27957)); t54973->put(NM(93), (on13_27956 ? Value(((num(go4_27954) * num(st4_27951)) * (back4_27958 ? (-1.0) : 1.0))) : ({ 0.0; undefined; }))); t54973->put(NM(737), Value((on13_27956 ? 0.12 : (truthy(get(o_27939, NM(104), SITE(35078))) ? 0.0 : (less(f3422(Value((6.0 + Jmod(i_27948, 5.0))), q2_27934, j_27941), Value(0.72), 0) ? ({ Value t54976 = ({ const Value t54974[] = {Value(t_27949), Value(W6_27950), Value((W6_27950 + 0.14))}; call(G.ease_27, undefined, t54974, uint32_t(3)); }); (num(t54976) * num(({ const Value t54975[] = {Value(t_27949), Value(1.0), Value(0.9)}; call(G.ease_27, undefined, t54975, uint32_t(3)); }))); }) : 0.06))))); t54973->put(NM(730), Value(({ double t54977 = (num(get(K_27933, NM(90), SITE(35079))) * 1.3); (t54977 + (num(j_27941->v) * 2.0)); }))); t54973->put(NM(88), Value(({ Value t54981 = ({ const Value t54978 = get(o_27939, NM(88), SITE(35080)); truthy(t54978) ? t54978 : Value(1.0); }); (num(t54981) * (({ Value t54980 = f3422(Value(9.0), q2_27934, j_27941); less(t54980, ({ const Value t54979 = get(o_27939, NM(812), SITE(35081)); !t54979.none() ? t54979 : Value(0.16); }), 0); }) ? 0.62 : (0.94 + (0.12 * num(f3422(Value(10.0), q2_27934, j_27941)))))); }))); copyInto(t54973, ({ const Value t54987 = ({ Value t54983; t54983 = ({ const Value t54984 = o_27939; const Value t54985 = get(t54984, NM(941), SITE(35082)); if (t54985.none()) goto L54982; ({ const Value t54986[] = {j_27941->v, r_27942}; call(t54985, t54984, t54986, uint32_t(2)); }); }); L54982: t54983; }); truthy(t54987) ? t54987 : Value(object()); })); Value{t54973}; })}; invoke(t54971, NM(923), SITE(35083), t54972, uint32_t(4)); }); });
}
} }
return undefined;
}
// function 84955
Value w3444(const Call& c) { (void)c;   const double W6_28052 = num(c.fn->held_()[0]);  Value __28073 = c[0]; Value e_28074 = c[1]; 
return listed({listed({Value(((W6_28052 * num(e_28074)) / 12.0)), Value(3.3)}), listed({Value(((W6_28052 * num(e_28074)) / 12.0)), Value(4.2)})});
}
// function 85509
Value w3484(const Call& c) { (void)c;     Value q2_28444 = c[0]; 
return add(q2_28444, Value(((250.0 - num(q2_28444)) * 0.35)));
}
// function 86736
Value w3567(const Call& c) { (void)c;   const Value s2_29081 = c.fn->held_()[0];  Value q2_29106 = c[0]; 
return Value(((equal(get(q2_29106, NM(9), SITE(36506)), TX(253)) && less(Value((num(get(q2_29106, NM(283), SITE(36507))) - 900.0)), s2_29081, 0)) && less(add(get(q2_29106, NM(85), SITE(36508)), Value(900.0)), s2_29081, 1)));
}
// function 88265
Value w3603(const Call& c) { Globals& G = *now_; (void)c;   const Value ink_29435 = c.fn->held_()[0]; const Value draw4_29416 = c.fn->held_()[1]; const Value r_29438 = c.fn->held_()[2]; Box* i_29436 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const double G14_29415 = num(c.fn->held_()[4]); const double X_29437 = num(c.fn->held_()[5]);  Value K2_29445 = c[0]; Value P14_29446 = c[1]; 
(void)({ const double t58040 = 0.9; set(get(K2_29445, NM(127), SITE(36878)), NM(147), Value(t58040), SITE(36879)); t58040; });
(void)({ const Value t58041 = ink_29435; set(get(K2_29445, NM(127), SITE(36880)), NM(146), t58041, SITE(36881)); t58041; });
(void)({ const Value t58042[] = {K2_29445, P14_29446, r_29438, ({ const Value t58043[] = {K2_29445}; call(G.near6_1563, undefined, t58043, uint32_t(1)); }), i_29436->v, Value(G14_29415), Value(X_29437)}; call(draw4_29416, undefined, t58042, uint32_t(7)); });
return undefined;
}
// warehouses 98891
Value f3787(Value K_31161, Value i_31162, Value T4_31163) { Globals& G = *now_; 
Value P14_31164 = ({ const Value t62357[] = {K_31161, T4_31163}; call(G.at6_3053, undefined, t62357, uint32_t(2)); }); Value f3_31165 = ({ const Value t62358[] = {K_31161}; call(G.near6_1563, undefined, t62358, uint32_t(1)); }); Value s2_31166 = get(i_31162, NM(296), SITE(39049));
{ double e_31167 = 0.0;
for (; (e_31167 < 3.0); (e_31167 = (e_31167 + 1.0))) {
{
double a2_31168 = ((-25.0) + (e_31167 * 17.0));
(void)({ const Value t62360 = P14_31164; ({ const Value t62361[] = {Value(a2_31168), Value(0.0), Value(16.0), Value(7.0), ({ const Value t62362[] = {listed({Value(160.0), Value(84.0), Value(64.0)})}; call(f3_31165, undefined, t62362, uint32_t(1)); })}; invoke(t62360, NM(259), SITE(39050), t62361, uint32_t(5)); }); });
(void)({ const Value t62363 = P14_31164; ({ const Value t62364[] = {listed({listed({Value((a2_31168 - 0.4)), Value(7.0)}), listed({Value((a2_31168 + 8.0)), Value(10.4)}), listed({Value((a2_31168 + 16.4)), Value(7.0)})}), ({ const Value t62365[] = {listed({Value(88.0), Value(92.0), Value(98.0)})}; call(f3_31165, undefined, t62365, uint32_t(1)); })}; invoke(t62363, NM(129), SITE(39051), t62364, uint32_t(2)); }); });
(void)({ const Value t62366 = P14_31164; ({ const Value t62367[] = {Value((a2_31168 + 5.0)), Value(0.0), Value(6.0), Value(4.6), ({ const Value t62368[] = {listed({Value(58.0), Value(74.0), Value(66.0)})}; call(f3_31165, undefined, t62368, uint32_t(1)); })}; invoke(t62366, NM(259), SITE(39052), t62367, uint32_t(5)); }); });
for (Walk t62369(listed({Value(1.6), Value(12.4)})); t62369.next();) { Value x_31169 = t62369.now();
(void)({ const Value t62370 = P14_31164; ({ const Value t62371[] = {add(Value(a2_31168), x_31169), Value(3.4), Value(2.0), Value(1.8), ({ const Value t62372 = K_31161; ({ const Value t62373[] = {({ const Value t62374 = K_31161; ({ const Value t62375[] = {({ const Value t62376 = get(K_31161, NM(97), SITE(39053)); ({ const Value t62377[] = {listed({Value(74.0), Value(82.0), Value(90.0)})}; invoke(t62376, NM(393), SITE(39054), t62377, uint32_t(1)); }); }), G.WARM8_1633, Value((0.8 * num(({ const Value t62378[] = {K_31161, ({ const Value t62379[] = {s2_31166, Value(e_31167), x_31169}; call(G.hash_28, undefined, t62379, uint32_t(3)); }), Value(0.6)}; call(G.windows2_1653, undefined, t62378, uint32_t(3)); }))))}; invoke(t62374, NM(360), SITE(39055), t62375, uint32_t(3)); }); })}; invoke(t62372, NM(359), SITE(39056), t62373, uint32_t(1)); }); })}; invoke(t62370, NM(259), SITE(39057), t62371, uint32_t(5)); }); });
}
(void)({ const Value t62380 = P14_31164; ({ const Value t62381[] = {Value(a2_31168), Value(5.6), Value(16.0), Value(0.3), ({ const Value t62382[] = {listed({Value(216.0), Value(206.0), Value(190.0)})}; call(f3_31165, undefined, t62382, uint32_t(1)); }), Value(false)}; invoke(t62380, NM(259), SITE(39058), t62381, uint32_t(6)); }); });
(void)({ const Value t62383 = P14_31164; ({ const Value t62384[] = {add(({ Value t62385 = listed({TX(2265), TX(2266), TX(2267)}); element(t62385, e_31167); }), TX(2268)), Value((a2_31168 + 8.0)), Value(7.4), Value(1.0), ({ const Value t62386[] = {listed({Value(236.0), Value(232.0), Value(220.0)})}; call(f3_31165, undefined, t62386, uint32_t(1)); })}; invoke(t62383, NM(60), SITE(39059), t62384, uint32_t(5)); }); });
}
} }
{ double e_31170 = 0.0;
for (; (e_31170 < 4.0); (e_31170 = (e_31170 + 1.0))) {
(void)({ const Value t62388 = P14_31164; ({ const Value t62389[] = {Value(((-26.0) + (e_31170 * 6.6))), Value(0.0), Value(6.1), Value(2.5), ({ const Value t62390[] = {({ Value t62392 = G.BAND2_1639; element(t62392, ({ const Value t62391[] = {add(s2_31166, Value((e_31170 * 3.0))), Value(8.0)}; call(G.mod2_1706, undefined, t62391, uint32_t(2)); })); })}; call(f3_31165, undefined, t62390, uint32_t(1)); })}; invoke(t62388, NM(259), SITE(39060), t62389, uint32_t(5)); }); });
} }
(void)({ const Value t62393[] = {K_31161, add(get(i_31162, NM(283), SITE(39061)), Value(17.0)), Value((num(get(i_31162, NM(298), SITE(39062))) - 2.4)), TX(1779), Value(1.0), s2_31166}; call(G.park3_3056, undefined, t62393, uint32_t(6)); });
return undefined;
}
Value w3787(const Call& c) { (void)c;  return Value(f3787(c[0], c[1], c[2])); }
// doors2 105965
Value f4076(Value P14_32723, double x_32724, double y02_32725, double y12_32726, Value o_32727) { Globals& G = *now_; if (missing(o_32727)) o_32727 = Value(object()); 
(void)({ const Value t65184 = P14_32723; ({ const Value t65185[] = {({ const Value t65186[] = {Value((-x_32724)), Value(y02_32725), Value(x_32724), Value(y12_32726), Value(1.5)}; call(G.bx_3204, undefined, t65186, uint32_t(5)); }), Value(1.2), TX(2304), Value(0.8)}; invoke(t65184, NM(330), SITE(40516), t65185, uint32_t(4)); }); });
(void)({ const Value t65187 = P14_32723; ({ const Value t65188[] = {glue({TX(2313), Value(y02_32725), TX(2316), Value(y12_32726)}), Value(1.6), TX(1435), Value(0.85)}; invoke(t65187, NM(330), SITE(40517), t65188, uint32_t(4)); }); });
Value n3_32728 = ({ const Value t65189 = get(o_32727, NM(1722), SITE(40518)); !t65189.none() ? t65189 : Value(4.0); });
{ double i_32729 = 0.0;
for (; less(Value(i_32729), n3_32728, 0); (i_32729 = (i_32729 + 1.0))) {
{
Value y_32730 = ({ const Value t65191[] = {Value((y02_32725 + 14.0)), Value((y12_32726 - 20.0)), Value(({ double t65192 = i_32729; (t65192 / (num(n3_32728) - 1.0)); }))}; call(G.I_3202, undefined, t65191, uint32_t(3)); });
(void)({ const Value t65193 = P14_32723; ({ const Value t65194[] = {({ const Value t65195[] = {Value((x_32724 - 15.0)), y_32730, Value((x_32724 + 2.0)), add(y_32730, Value(5.4)), Value(1.0)}; call(G.bx_3204, undefined, t65195, uint32_t(5)); }), TX(2317)}; invoke(t65193, NM(343), SITE(40519), t65194, uint32_t(2)); }); });
(void)({ const Value t65196 = P14_32723; ({ const Value t65197[] = {glue({TX(2295), Value((x_32724 - 15.0)), TX(25), ({ const Value t65198[] = {y_32730}; call(G.N4_3201, undefined, t65198, uint32_t(1)); }), TX(2296), Value((x_32724 + 1.0)), TX(25), ({ const Value t65199[] = {y_32730}; call(G.N4_3201, undefined, t65199, uint32_t(1)); })}), Value(0.7), TX(1435), Value(0.6)}; invoke(t65196, NM(1710), SITE(40520), t65197, uint32_t(4)); }); });
}
} }
for (Walk t65200(({ const Value t65201 = get(o_32727, NM(1723), SITE(40521)); truthy(t65201) ? t65201 : listed({Value(26.0), Value(66.0)}); })); t65200.next();) { Value r_32731 = t65200.now();
{
double X_32732 = ((x_32724 * num(r_32731)) / 100.0);
(void)({ const Value t65202 = P14_32723; ({ const Value t65203[] = {glue({TX(2295), ({ const Value t65204[] = {Value(X_32732)}; call(G.N4_3201, undefined, t65204, uint32_t(1)); }), TX(25), Value((y02_32725 + 2.0)), TX(2296), ({ const Value t65205[] = {Value(X_32732)}; call(G.N4_3201, undefined, t65205, uint32_t(1)); }), TX(25), Value((y12_32726 - 2.0))}), Value(2.6), TX(2317), Value(1.0)}; invoke(t65202, NM(1710), SITE(40522), t65203, uint32_t(4)); }); });
(void)({ const Value t65206 = P14_32723; ({ const Value t65207[] = {glue({TX(2295), ({ const Value t65208[] = {Value((X_32732 - 0.7))}; call(G.N4_3201, undefined, t65208, uint32_t(1)); }), TX(25), Value((y02_32725 + 2.0)), TX(2296), ({ const Value t65209[] = {Value((X_32732 - 0.7))}; call(G.N4_3201, undefined, t65209, uint32_t(1)); }), TX(25), Value((y12_32726 - 2.0))}), Value(0.7), TX(1578), Value(0.4)}; invoke(t65206, NM(1710), SITE(40523), t65207, uint32_t(4)); }); });
(void)({ const Value t65210 = P14_32723; ({ const Value t65211[] = {glue({TX(2295), ({ const Value t65212[] = {Value((X_32732 + 1.4))}; call(G.N4_3201, undefined, t65212, uint32_t(1)); }), TX(25), Value((y02_32725 + 2.0)), TX(2296), ({ const Value t65213[] = {Value((X_32732 + 1.4))}; call(G.N4_3201, undefined, t65213, uint32_t(1)); }), TX(25), Value((y12_32726 - 2.0))}), Value(0.5), TX(1435), Value(0.5)}; invoke(t65210, NM(1710), SITE(40524), t65211, uint32_t(4)); }); });
for (Walk t65214(listed({Value(0.03), Value(0.33), Value(0.66), Value(0.97)})); t65214.next();) { Value t_32734 = t65214.now();
(void)({ const Value t65215 = P14_32723; ({ const Value t65216[] = {({ const Value t65217[] = {Value((X_32732 - 3.6)), Value((num(({ const Value t65218[] = {Value(y02_32725), Value(y12_32726), t_32734}; call(G.I_3202, undefined, t65218, uint32_t(3)); })) - 2.6)), Value((X_32732 + 3.6)), add(({ const Value t65219[] = {Value(y02_32725), Value(y12_32726), t_32734}; call(G.I_3202, undefined, t65219, uint32_t(3)); }), Value(2.6)), Value(1.0)}; call(G.bx_3204, undefined, t65217, uint32_t(5)); }), TX(2317)}; invoke(t65215, NM(343), SITE(40525), t65216, uint32_t(2)); }); });
}
Value h4_32733 = add(Value(y02_32725), ({ const Value t65220 = get(o_32727, NM(113), SITE(40526)); !t65220.none() ? t65220 : Value(34.0); }));
(void)({ const Value t65221 = P14_32723; ({ const Value t65222[] = {glue({TX(2295), ({ const Value t65223[] = {Value(X_32732)}; call(G.N4_3201, undefined, t65223, uint32_t(1)); }), TX(25), h4_32733, TX(2296), ({ const Value t65224[] = {Value((X_32732 - (x_32724 * 0.24)))}; call(G.N4_3201, undefined, t65224, uint32_t(1)); }), TX(25), Value((num(h4_32733) - 2.0))}), Value(3.0), TX(2317), Value(1.0)}; invoke(t65221, NM(1710), SITE(40527), t65222, uint32_t(4)); }); });
(void)({ const Value t65225 = P14_32723; ({ const Value t65226[] = {glue({TX(2295), ({ const Value t65227[] = {Value(X_32732)}; call(G.N4_3201, undefined, t65227, uint32_t(1)); }), TX(25), Value((num(h4_32733) - 1.4)), TX(2296), ({ const Value t65228[] = {Value((X_32732 - (x_32724 * 0.24)))}; call(G.N4_3201, undefined, t65228, uint32_t(1)); }), TX(25), Value((num(h4_32733) - 3.4))}), Value(0.7), TX(1435), Value(0.5)}; invoke(t65225, NM(1710), SITE(40528), t65226, uint32_t(4)); }); });
}
}
return undefined;
}
// S37 107936
double f4102(double v_32895, double s2_32890) { 
return (v_32895 * s2_32890);
}
// cyl2 126999
Value f4150(double a2_33216, Value p_33212, Value hot3_33214, Value s2_33213) { Globals& G = *now_; 
double c2_33217 = std::cos(a2_33216); double z_33218 = std::fabs(std::sin(a2_33216)); double y02_33219 = (0.2 * c2_33217); double y12_33220 = (0.62 * c2_33217); double w_33221 = 0.13; double lo_33222 = (Jmin(y02_33219, y12_33220) - ((w_33221 * z_33218) * 0.8)); double hi_33223 = (Jmax(y02_33219, y12_33220) + ((w_33221 * z_33218) * 0.8)); Value G14_33224 = ({ const Value t66507 = p_33212; ({ const Value t66508[] = {Value((-0.15)), Value(0.0), Value(0.15), Value(0.0), listed({Value(0.0), TX(2425)}), listed({Value(0.45), TX(2447)}), listed({Value(1.0), TX(2446)})}; invoke(t66507, NM(362), SITE(41177), t66508, uint32_t(7)); }); });
(void)({ const Value t66509 = p_33212; ({ const Value t66510[] = {Value((-0.13)), Value(lo_33222), Value(0.26), Value((hi_33223 - lo_33222)), G14_33224, G.INK6_3767, Value(0.02)}; invoke(t66509, NM(313), SITE(41178), t66510, uint32_t(7)); }); });
{ double y_33225 = (lo_33222 + 0.02);
for (; (y_33225 < hi_33223); (void)(y_33225 = (y_33225 + 0.026))) {
(void)({ const Value t66512 = p_33212; ({ const Value t66513[] = {listed({listed({Value((-0.135)), Value(y_33225)}), listed({Value(0.135), Value(y_33225)})}), TX(2439), Value(0.007)}; invoke(t66512, NM(330), SITE(41179), t66513, uint32_t(3)); }); });
} }
if (less(hot3_33214, Value(0.02), 1)) {
(void)({ const Value t66514 = p_33212; ({ const Value t66515[] = {Value((num(hot3_33214) * 0.55)), Value(function(w4151, "", 1, {Value(lo_33222), Value(hi_33223)}, 2))}; invoke(t66514, NM(961), SITE(41180), t66515, uint32_t(2)); }); });
}
if ((z_33218 > 0.7)) {
{
(void)({ const Value t66516 = p_33212; ({ const Value t66517[] = {Value(0.0), Value(((lo_33222 + hi_33223) / 2.0)), Value(0.085), TX(2448)}; invoke(t66516, NM(133), SITE(41181), t66517, uint32_t(4)); }); });
for (Walk t66518(listed({Value((-1.0)), Value(1.0)})); t66518.next();) { Value d_33227 = t66518.now();
(void)({ const Value t66519 = p_33212; ({ const Value t66520[] = {Value(((num(d_33227) * 0.075) - 0.04)), Value((((lo_33222 + hi_33223) / 2.0) - 0.045)), Value(0.08), Value(0.09), TX(2423), G.INK6_3767, Value(0.02)}; invoke(t66519, NM(313), SITE(41182), t66520, uint32_t(7)); }); });
}
}
} else {
{
double q2_33228 = ((c2_33217 > 0.0) ? hi_33223 : lo_33222);
(void)({ const Value t66521 = p_33212; ({ const Value t66522[] = {Value((-0.11)), Value((q2_33228 - ((c2_33217 > 0.0) ? 0.02 : 0.06))), Value(0.1), Value(0.08), TX(2423), G.INK6_3767, Value(0.015)}; invoke(t66521, NM(313), SITE(41183), t66522, uint32_t(7)); }); });
(void)({ const Value t66523 = p_33212; ({ const Value t66524[] = {Value(0.01), Value((q2_33228 - ((c2_33217 > 0.0) ? 0.02 : 0.06))), Value(0.1), Value(0.08), TX(2423), G.INK6_3767, Value(0.015)}; invoke(t66523, NM(313), SITE(41184), t66524, uint32_t(7)); }); });
(void)({ const Value t66525 = p_33212; ({ const Value t66526[] = {listed({listed({Value(0.12), Value(((c2_33217 > 0.0) ? lo_33222 : hi_33223))}), listed({Value(0.1), Value(q2_33228)})}), TX(2440), Value(0.014)}; invoke(t66525, NM(330), SITE(41185), t66526, uint32_t(3)); }); });
}
}
if (((c2_33217 < 0.0) && !equal(get(s2_33213, NM(1577), SITE(41186)), Value(0.0)))) {
{
(void)({ const Value t66527 = p_33212; ({ const Value t66528[] = {Value((-0.12)), Value((lo_33222 + 0.01)), Value(0.24), Value(0.028), G.EARTH_3770, Value(0.0)}; invoke(t66527, NM(313), SITE(41187), t66528, uint32_t(6)); }); });
(void)({ const Value t66529 = p_33212; ({ const Value t66530[] = {Value((-0.04)), Value((lo_33222 + 0.06)), Value(0.12), Value(0.022), G.CLOD_3771, Value(0.0)}; invoke(t66529, NM(313), SITE(41188), t66530, uint32_t(6)); }); });
(void)({ const Value t66531 = p_33212; ({ const Value t66532[] = {Value((-0.13)), Value((lo_33222 + 0.11)), Value(0.1), Value(0.02), G.EARTH_3770, Value(0.0)}; invoke(t66531, NM(313), SITE(41189), t66532, uint32_t(6)); }); });
}
}
return undefined;
}
// function 139090
Value w4251(const Call& c) { (void)c;   Box* FAULTS2_33818 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value x2_33930 = c[0]; 
return ({ const Value t67865 = listed({TX(2571), TX(2572)}); ({ const Value t67866[] = {get(element(FAULTS2_33818->v, get(x2_33930, NM(101), SITE(42079))), NM(1694), SITE(42080))}; invoke(t67865, NM(401), SITE(42081), t67866, uint32_t(1)); }); });
}
// under9 139474
Value f4286(Value s2_34029, Value c2_34030, Value base9_34031, Box* stamp3_33828, Box* ch2_33835, Box* low9_33847, Box* HANDS2_33817, Box* sec6_33851, Box* par_33852, Box* round53_33849, Box* money2_33848, Box* clamp50_33850) { Globals& G = *now_; 
Value b_34032 = get(c2_34030, NM(564), SITE(42422)); Value x_34033 = f4297(c2_34030); Value q2_34034 = ({ Value t68195 = G.KITS_158; element(t68195, get(b_34032, NM(88), SITE(42423))); }); bool away3_34035 = ({ Value t68197 = get(c2_34030, NM(901), SITE(42424)); less(t68197, ({ const Value t68196[] = {s2_34029}; call(stamp3_33828->v, undefined, t68196, uint32_t(1)); }), 1); }); Value left_34036 = ({ const Value t68198 = get(q2_34034, NM(719), SITE(42425)); ({ const Value t68199[] = {Value(function(w4287, "", 1, {b_34032}, 2))}; invoke(t68198, NM(4), SITE(42426), t68199, uint32_t(1)); }); }); Value r_34037 = ({ const Value t68200 = x_34033; !truthy(t68200) ? t68200 : f4343(c2_34030, round53_33849, HANDS2_33817); }); Value g_34038 = get(base9_34031, NM(1847), SITE(42427));
(void)({ const Value t68201 = listed({TX(330)}); set(base9_34031, NM(107), t68201, SITE(42428)); t68201; });
if (less(get(get(c2_34030, NM(1804), SITE(42429)), NM(37), SITE(42430)), Value(0.0), 1)) {
(void)({ const Value t68202 = g_34038; ({ const Value t68203[] = {made(SHAPE(634), {(equal(get(get(c2_34030, NM(1804), SITE(42436)), NM(512), SITE(42437)), TX(203)) ? TX(2683) : (truthy(({ const Value t68204 = get(b_34032, NM(108), SITE(42434)); !truthy(t68204) ? t68204 : get(x_34033, NM(108), SITE(42435)); })) ? get(get(x_34033, NM(108), SITE(42431)), NM(18), SITE(42432)) : get(x_34033, NM(18), SITE(42433)))), glue({f4354(get(get(c2_34030, NM(1804), SITE(42438)), NM(37), SITE(42439))), TX(2684), (equal(get(get(c2_34030, NM(1804), SITE(42445)), NM(512), SITE(42446)), TX(203)) ? TX(26) : glue({TX(335), (truthy(({ const Value t68205 = get(b_34032, NM(108), SITE(42443)); !truthy(t68205) ? t68205 : get(x_34033, NM(108), SITE(42444)); })) ? get(get(x_34033, NM(108), SITE(42440)), NM(592), SITE(42441)) : get(x_34033, NM(60), SITE(42442)))}))}), listed({({ const Value t68206[] = {TX(2685), listed({TX(2686), get(c2_34030, NM(1), SITE(42447))}), made(SHAPE(641), {Value(1.0), Value(true)})}; call(ch2_33835->v, undefined, t68206, uint32_t(3)); })})})}; invoke(t68202, NM(5), SITE(42448), t68203, uint32_t(1)); }); });
} else {
if (truthy(x_34033)) {
{
Value off3_34040 = (away3_34035 ? TX(2687) : TX(26));
(void)({ const Value t68207 = g_34038; ({ const Value t68208[] = {made(SHAPE(634), {glue({TX(2688), ({ const Value t68209[] = {get(x_34033, NM(18), SITE(42449))}; call(low9_33847->v, undefined, t68209, uint32_t(1)); })}), get(x_34033, NM(60), SITE(42450)), ({ Arr* t68210 = array(2); spread(t68210, ({ const Value t68211 = f4312(x_34033); ({ const Value t68212[] = {Value(function(w4288, "", 1, {Value(reinterpret_cast<uint64_t>(ch2_33835), 0), Value(reinterpret_cast<uint64_t>(HANDS2_33817), 0), c2_34030, x_34033, off3_34040, s2_34029, Value(reinterpret_cast<uint64_t>(round53_33849), 0), Value(reinterpret_cast<uint64_t>(clamp50_33850), 0)}, 2))}; invoke(t68211, NM(41), SITE(42451), t68212, uint32_t(1)); }); })); spread(t68210, (truthy(get(x_34033, NM(108), SITE(42462))) ? listed({({ const Value t68213[] = {get(get(x_34033, NM(108), SITE(42452)), NM(18), SITE(42453)), listed({TX(293), get(c2_34030, NM(1), SITE(42454)), get(x_34033, NM(1), SITE(42455)), TX(2689)}), made(SHAPE(642), {({ const Value t68214 = get(get(x_34033, NM(108), SITE(42456)), NM(593), SITE(42457)); truthy(t68214) ? t68214 : Value(0.0); }), ({ const Value t68215 = get(get(x_34033, NM(108), SITE(42458)), NM(1849), SITE(42459)); truthy(t68215) ? t68215 : Value(0.0); }), get(get(x_34033, NM(108), SITE(42460)), NM(592), SITE(42461)), off3_34040})}; call(ch2_33835->v, undefined, t68213, uint32_t(3)); })}) : Value(array()))); Value{t68210}; })})}; invoke(t68207, NM(5), SITE(42463), t68208, uint32_t(1)); }); });
(void)({ const Value t68216 = g_34038; ({ const Value t68217[] = {made(SHAPE(631), {TX(26), listed({({ const Value t68218[] = {TX(2690), listed({TX(18), get(c2_34030, NM(1), SITE(42464))}), made(SHAPE(639), {get(r_34037, NM(593), SITE(42465)), glue({TX(2691), get(r_34037, NM(1853), SITE(42466)), TX(2692)}), off3_34040})}; call(ch2_33835->v, undefined, t68218, uint32_t(3)); }), ({ const Value t68219[] = {TX(2642), listed({TX(2643), get(c2_34030, NM(1), SITE(42467))}), made(SHAPE(640), {Value(1.0), TX(2693), off3_34040})}; call(ch2_33835->v, undefined, t68219, uint32_t(3)); })})})}; invoke(t68216, NM(5), SITE(42468), t68217, uint32_t(1)); }); });
}
}
}
(void)({ const Value t68220 = g_34038; ({ const Value t68221[] = {({ Value t68225 = get(b_34032, NM(88), SITE(42469)); Value t68226 = get(b_34032, NM(834), SITE(42470)); Value t68227 = ({ Value t68223; t68223 = ({ const Value t68224 = x_34033; if (t68224.none()) goto L68222; get(t68224, NM(1), SITE(42471)); }); L68222: t68223; }); f4355(t68225, t68226, t68227, get(b_34032, NM(108), SITE(42472)), money2_33848); })}; invoke(t68220, NM(5), SITE(42473), t68221, uint32_t(1)); }); });
return ({ Obj* t68228 = object(4); copyInto(t68228, base9_34031); t68228->put(NM(1829), TX(2694)); t68228->put(NM(1846), listed({listed({TX(2695), glue({lengthOf(get(b_34032, NM(834), SITE(42474)), SITE(42475)), TX(2564), lengthOf(get(q2_34034, NM(719), SITE(42476)), SITE(42477))})}), listed({TX(2670), glue({({ const Value t68229[] = {({ const Value t68230[] = {({ Value t68231 = get(b_34032, NM(88), SITE(42478)); f4301(t68231, get(b_34032, NM(108), SITE(42479))); })}; call(par_33852->v, undefined, t68230, uint32_t(1)); })}; call(sec6_33851->v, undefined, t68229, uint32_t(1)); }), TX(2638)})})})); t68228->put(NM(60), (away3_34035 ? TX(2696) : (less(lengthOf(left_34036, SITE(42482)), Value(1.0), 1) ? glue({lengthOf(left_34036, SITE(42480)), TX(2697), f4354(({ const Value t68232 = left_34036; ({ const Value t68233[] = {Value(function(w4289, "", 2, {}, 2)), Value(0.0)}; invoke(t68232, NM(613), SITE(42481), t68233, uint32_t(2)); }); })), TX(2698)}) : TX(2699)))); Value{t68228}; });
}
// engine 139145
Value w4321(const Call& c) { (void)c;   const Value free4_33854 = c.fn->held_()[0]; Box* own8_33829 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value need3_33825 = c.fn->held_()[2]; Box* ready6_33830 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value evening2_33824 = c.fn->held_()[4]; Box* FAULTS2_33818 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* show3_33857 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* note2_33821 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* the2_33840 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* cash3_33823 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* pay2_33822 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* between6_33832 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* canHave2_33856 = reinterpret_cast<Box*>(c.fn->held_()[12].b); const Value hit2_33831 = c.fn->held_()[13]; Box* pick7_33833 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* cap3_33846 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* money2_33848 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* stamp3_33828 = reinterpret_cast<Box*>(c.fn->held_()[17].b);  Value s2_34115 = c[0]; Value id_34116 = c[1]; Value k_34117 = c[2]; Value from3_34118 = c[3]; 
(void)({ const Value t68370[] = {s2_34115}; call(free4_33854, undefined, t68370, uint32_t(1)); });
Value c2_34119 = ({ const Value t68371[] = {s2_34115, id_34116}; call(own8_33829->v, undefined, t68371, uint32_t(2)); }); Value q2_34120 = f4318(s2_34115, c2_34119, k_34117, need3_33825, stamp3_33828); const Value t68374 = listOf(({ const Value t68372 = Value(toStr(from3_34118)); ({ const Value t68373[] = {TX(255)}; invoke(t68372, NM(45), SITE(42626), t68373, uint32_t(1)); }); })); Value w_34121 = element(t68374, 0.0); Value donor_34122 = element(t68374, 1.0); Value f3_34123 = element(get(q2_34120, NM(320), SITE(42627)), w_34121);
(void)({ const Value t68375[] = {f3_34123, TX(2736)}; call(need3_33825, undefined, t68375, uint32_t(2)); });
(void)({ const Value t68376[] = {Value(less(lengthOf(f4292(s2_34115), SITE(42628)), Value(2.0), 0)), TX(2737)}; call(need3_33825, undefined, t68376, uint32_t(2)); });
Value e_34124 = made(SHAPE(650), {Value(({ const Value t68377 = s2_34115; const double t68379 = num(get(t68377, NM(1), SITE(42629))); const double t68380 = (t68379 + 1.0); set(t68377, NM(1), Value(t68380), SITE(42630)); t68379; })), k_34117, Value(100.0), Value(9999.0), Value(array()), null});
if (equal(w_34121, TX(1364))) {
{
Value d_34125 = ({ const Value t68381[] = {s2_34115, donor_34122}; call(own8_33829->v, undefined, t68381, uint32_t(2)); });
(void)({ const Value t68382[] = {({ const Value t68393 = ({ const Value t68388 = ({ const Value t68387 = ({ const Value t68385 = ({ const Value t68383 = f4296(s2_34115, d_34125, stamp3_33828); !truthy(t68383) ? t68383 : Value(!equal(d_34125, c2_34119)); }); !truthy(t68385) ? t68385 : Value(({ Value t68384 = get(d_34125, NM(302), SITE(42631)); equal(t68384, get(q2_34120, NM(1780), SITE(42632))); })); }); !truthy(t68387) ? t68387 : ({ const Value t68386[] = {s2_34115, d_34125}; call(ready6_33830->v, undefined, t68386, uint32_t(2)); }); }); !truthy(t68388) ? t68388 : Value(!truthy(get(d_34125, NM(1850), SITE(42633)))); }); !truthy(t68393) ? t68393 : Value(({ Value t68392 = ({ Value t68390; t68390 = ({ const Value t68391 = get(s2_34115, NM(1851), SITE(42634)); if (t68391.none()) goto L68389; get(t68391, NM(84), SITE(42635)); }); L68389: t68390; }); !equal(t68392, get(d_34125, NM(1), SITE(42636))); })); }), TX(2738)}; call(need3_33825, undefined, t68382, uint32_t(2)); });
(void)({ const Value t68394[] = {s2_34115}; call(evening2_33824, undefined, t68394, uint32_t(1)); });
Value mine4_34126 = Value(function(w4322, "mine4", 1, {Value(reinterpret_cast<uint64_t>(FAULTS2_33818), 0)}, 2));
(void)({ const Value t68395 = global(NM(2), SITE(42637)); ({ const Value t68396[] = {e_34124, made(SHAPE(651), {Value(Jround(num(get(d_34125, NM(1780), SITE(42638))))), Value(Jround(num(get(d_34125, NM(1810), SITE(42639))))), get(d_34125, NM(1470), SITE(42640)), get(d_34125, NM(1809), SITE(42641)), ({ const Value t68397 = get(d_34125, NM(1801), SITE(42642)); ({ const Value t68398[] = {mine4_34126}; invoke(t68397, NM(4), SITE(42643), t68398, uint32_t(1)); }); }), Value(1.0)})}; invoke(t68395, NM(542), SITE(42644), t68396, uint32_t(2)); }); });
(void)({ const Value t68401 = ({ const Value t68399 = get(d_34125, NM(1801), SITE(42645)); ({ const Value t68400[] = {Value(function(w4323, "", 1, {mine4_34126, Value(reinterpret_cast<uint64_t>(FAULTS2_33818), 0)}, 2))}; invoke(t68399, NM(4), SITE(42646), t68400, uint32_t(1)); }); }); set(d_34125, NM(1801), t68401, SITE(42647)); t68401; });
(void)({ const Value t68402 = global(NM(2), SITE(42648)); ({ const Value t68403[] = {d_34125, made(SHAPE(652), {Value(0.0), Value(0.0), Value(1.0), null, Value(0.0)})}; invoke(t68402, NM(542), SITE(42649), t68403, uint32_t(2)); }); });
(void)({ const Value t68406 = ({ const Value t68404 = get(s2_34115, NM(1825), SITE(42650)); ({ const Value t68405[] = {Value(function(w4324, "", 1, {d_34125}, 2))}; invoke(t68404, NM(4), SITE(42651), t68405, uint32_t(1)); }); }); set(s2_34115, NM(1825), t68406, SITE(42652)); t68406; });
(void)({ const Value t68407[] = {s2_34115, TX(2701), get(d_34125, NM(302), SITE(42653)), TX(2739), listed({TX(1121)}), Value(3.0)}; call(show3_33857->v, undefined, t68407, uint32_t(6)); });
(void)({ const Value t68408[] = {s2_34115, glue({TX(2740), ({ const Value t68409[] = {get(d_34125, NM(302), SITE(42654))}; call(the2_33840->v, undefined, t68409, uint32_t(1)); }), TX(2741)})}; call(note2_33821->v, undefined, t68408, uint32_t(2)); });
}
} else {
{
(void)({ const Value t68410[] = {s2_34115, get(f3_34123, NM(593), SITE(42655))}; call(cash3_33823->v, undefined, t68410, uint32_t(2)); });
(void)({ const Value t68411[] = {s2_34115, Value((-num(get(f3_34123, NM(593), SITE(42656))))), TX(2742)}; call(pay2_33822->v, undefined, t68411, uint32_t(3)); });
const Value t68412 = listOf(get(f3_34123, NM(1806), SITE(42657))); Value l_34130 = element(t68412, 0.0); Value h4_34131 = element(t68412, 1.0);
(void)({ const double t68414 = Jround(num(({ const Value t68413[] = {s2_34115, l_34130, h4_34131}; call(between6_33832->v, undefined, t68413, uint32_t(3)); }))); set(e_34124, NM(1806), Value(t68414), SITE(42658)); t68414; });
if (truthy(get(f3_34123, NM(1867), SITE(42659)))) {
(void)({ const double t68415 = 0.0; set(e_34124, NM(1470), Value(t68415), SITE(42660)); t68415; });
} else {
{
(void)({ const double t68416 = 1.0; set(e_34124, NM(518), Value(t68416), SITE(42661)); t68416; });
(void)({ const double t68418 = Jround(num(({ const Value t68417[] = {s2_34115, Value(35.0), Value(90.0)}; call(between6_33832->v, undefined, t68417, uint32_t(3)); }))); set(e_34124, NM(1807), Value(t68418), SITE(42662)); t68418; });
Value can5_34132 = ({ const Value t68420 = ({ const Value t68419[] = {get(q2_34120, NM(906), SITE(42663))}; call(canHave2_33856->v, undefined, t68419, uint32_t(1)); }); ({ const Value t68421[] = {Value(function(w4325, "", 1, {Value(reinterpret_cast<uint64_t>(FAULTS2_33818), 0)}, 2))}; invoke(t68420, NM(4), SITE(42664), t68421, uint32_t(1)); }); });
if (truthy(({ const Value t68422[] = {s2_34115, Value(0.4)}; call(hit2_33831, undefined, t68422, uint32_t(2)); }))) {
(void)({ const Value t68423 = get(e_34124, NM(1801), SITE(42665)); ({ const Value t68424[] = {made(SHAPE(622), {({ const Value t68425[] = {s2_34115, can5_34132}; call(pick7_33833->v, undefined, t68425, uint32_t(2)); }), Value(false)})}; invoke(t68423, NM(5), SITE(42666), t68424, uint32_t(1)); }); });
}
}
}
(void)({ const Value t68426[] = {s2_34115, (truthy(get(f3_34123, NM(1867), SITE(42671))) ? glue({({ const Value t68427[] = {get(q2_34120, NM(165), SITE(42667))}; call(cap3_33846->v, undefined, t68427, uint32_t(1)); }), TX(2743), ({ const Value t68428[] = {get(f3_34123, NM(593), SITE(42668))}; call(money2_33848->v, undefined, t68428, uint32_t(1)); }), TX(2744)}) : glue({({ const Value t68429[] = {get(q2_34120, NM(165), SITE(42669))}; call(cap3_33846->v, undefined, t68429, uint32_t(1)); }), TX(2745), ({ const Value t68430[] = {get(f3_34123, NM(593), SITE(42670))}; call(money2_33848->v, undefined, t68430, uint32_t(1)); }), TX(2746)}))}; call(note2_33821->v, undefined, t68426, uint32_t(2)); });
}
}
(void)f4294(s2_34115, TX(2559), e_34124);
return undefined;
}
// function 139613
Value w4375(const Call& c) { (void)c;     Value c2_34245 = c[0]; 
return get(c2_34245, NM(302), SITE(43008));
}
// function 140026
Value w4403(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_34371 = c.fn->held_()[0];  Value c2_34378 = c[0]; 
return ({ const Value t69187 = ({ const Value t69185[] = {get(c2_34378, NM(302), SITE(43278))}; call(G.roadable_4201, undefined, t69185, uint32_t(1)); }); !truthy(t69187) ? t69187 : ({ const Value t69186[] = {s2_34371, c2_34378}; call(G.ready5_4215, undefined, t69186, uint32_t(2)); }); });
}
// function 140272
Value w4445(const Call& c) { (void)c;     Value x_34503 = c[0]; Value y_34504 = c[1]; 
return Value(({ double t69669 = f4384(x_34503, undefined, undefined); (t69669 - f4384(y_34504, undefined, undefined)); }));
}
// car3 142830
Value f4599(Value more7_35019, Value p2_35006, Value i_34993, double at11_35008, double g_35009, double S37_34997, Value coat3_34994, Value A3_34996) { if (missing(more7_35019)) more7_35019 = Value(object()); 
return ({ const Value t71832 = p2_35006; ({ const Value t71833[] = {i_34993, Value(at11_35008), Value(g_35009), Value(S37_34997), ({ Obj* t71834 = object(3); t71834->put(NM(999), coat3_34994); t71834->put(NM(1065), Value((((({ Value t71835 = get(p2_35006, NM(88), SITE(45872)); (num(t71835) * num(lengthOf(A3_34996, SITE(45873)))); }) * S37_34997) > 90.0) ? 2.0 : 1.0))); copyInto(t71834, more7_35019); Value{t71834}; })}; invoke(t71832, NM(907), SITE(45874), t71833, uint32_t(5)); }); });
}
// function 144619
Value w4768(const Call& c) { Globals& G = *now_; (void)c;     Value p2_35652 = c[0]; 
return ({ const Value t73154[] = {p2_35652, made(SHAPE(773), {TX(3760), TX(3761)})}; call(G.under7_4444, undefined, t73154, uint32_t(2)); });
}
// function 145586
Value w4851(const Call& c) { (void)c;   const Value dim6_35837 = c.fn->held_()[0];  Value p2_35947 = c[0]; 
(void)({ const Value t74037 = p2_35947; ({ const Value t74038[] = {Value(0.12), Value(0.16), Value(0.5)}; invoke(t74037, NM(82), SITE(47097), t74038, uint32_t(3)); }); });
(void)({ const Value t74039 = p2_35947; ({ const Value t74040[] = {TX(3883), ({ const Value t74041[] = {TX(3884)}; call(dim6_35837, undefined, t74041, uint32_t(1)); })}; invoke(t74039, NM(285), SITE(47098), t74040, uint32_t(2)); }); });
(void)({ const Value t74042 = p2_35947; ({ const Value t74043[] = {Value(0.12), Value(0.28), Value(0.06), ({ const Value t74044[] = {TX(3885)}; call(dim6_35837, undefined, t74044, uint32_t(1)); })}; invoke(t74042, NM(133), SITE(47099), t74043, uint32_t(4)); }); });
(void)({ const Value t74045 = p2_35947; ({ const Value t74046[] = {TX(3886), ({ const Value t74047[] = {TX(3394)}; call(dim6_35837, undefined, t74047, uint32_t(1)); })}; invoke(t74045, NM(285), SITE(47100), t74046, uint32_t(2)); }); });
(void)({ const Value t74048 = p2_35947; ({ const Value t74049[] = {TX(3887), ({ const Value t74050[] = {TX(3888)}; call(dim6_35837, undefined, t74050, uint32_t(1)); })}; invoke(t74048, NM(285), SITE(47101), t74049, uint32_t(2)); }); });
(void)({ const Value t74051 = p2_35947; ({ const Value t74052[] = {Value(0.22), Value(0.08), Value(function(w4852, "", 1, {dim6_35837}, 2)), Value(0.3)}; invoke(t74051, NM(546), SITE(47102), t74052, uint32_t(4)); }); });
return undefined;
}
// function 146139
Value w4866(const Call& c) { (void)c;     Value p2_36029 = c[0]; 
return ({ const Value t74344 = p2_36029; ({ const Value t74345[] = {TX(3944), Value(0.0), Value(0.0), Value(0.03), TX(3945)}; invoke(t74344, NM(89), SITE(47277), t74345, uint32_t(5)); }); });
}
// function 146280
Value w4898(const Call& c) { (void)c;     Value p3_36078 = c[0]; 
(void)({ const Value t74517 = p3_36078; ({ const Value t74518[] = {TX(3991), TX(3754)}; invoke(t74517, NM(285), SITE(47363), t74518, uint32_t(2)); }); });
(void)({ const Value t74519 = p3_36078; ({ const Value t74520[] = {Value(0.34), Value(0.02), Value(0.1), Value(0.1), TX(3992), Value(1.0), Value(0.02)}; invoke(t74519, NM(313), SITE(47364), t74520, uint32_t(7)); }); });
return undefined;
}
// view 147438
Value w4977(const Call& c) { Globals& G = *now_; (void)c;   const double t1_36277 = num(c.fn->held_()[0]); const Value P14_36275 = c.fn->held_()[1];  Value t_36289 = c[0]; 
return (less(t_36289, Value(t1_36277), 0) ? listed({({ const Value t75147[] = {Value((num(get(P14_36275, NM(127), SITE(47680))) - 1.4)), Value((num(get(P14_36275, NM(127), SITE(47681))) - 0.3)), ({ const Value t75148[] = {t_36289, Value(2.0), Value(t1_36277)}; call(G.S19_4556, undefined, t75148, uint32_t(3)); })}; call(G.mix24_4551, undefined, t75147, uint32_t(3)); }), Value(1.15), Value(1.42)}) : listed({Value((num(get(P14_36275, NM(127), SITE(47682))) - 0.2)), Value(1.15), Value(1.35)}));
}
// found 147459
Value f4982(Value c2_36298, Value d_36299) { Globals& G = *now_; 
const Value t75178 = c2_36298; needObject(t75178); Value P14_36300 = get(t75178, NM(99), SITE(47706)); Value G14_36301 = get(t75178, NM(540), SITE(47707)); Value w_36302 = ({ const Value t75179[] = {G14_36301}; call(G.screen4_4574, undefined, t75179, uint32_t(1)); }); Value y_36303 = ({ const Value t75180[] = {TX(2701), add(get(get(get(P14_36300, NM(6), SITE(47708)), NM(2098), SITE(47709)), NM(0), SITE(47710)), Value(0.4)), made(SHAPE(801), {made(SHAPE(455), {Value(1.0)})})}; construct(G.Way2_4397, t75180, uint32_t(3)); }); bool v_36304 = equal(get(d_36299, NM(88), SITE(47711)), TX(4091)); Value X_36305 = (equal(get(d_36299, NM(88), SITE(47715)), TX(4092)) ? add(get(G14_36301, NM(646), SITE(47712)), Value(0.75)) : Value(({ Value t75181 = add(element(w_36302, 0.0), Value(0.62)); Jmax(num(t75181), num(add(get(get(G14_36301, NM(473), SITE(47713)), NM(0), SITE(47714)), Value(0.1)))); })));
(void)({ const Value t75186 = ({ const Value t75184 = ({ const Value t75182 = y_36303; ({ const Value t75183[] = {TX(686), Value(1.5), made(SHAPE(94), {TX(638)})}; invoke(t75182, NM(899), SITE(47716), t75183, uint32_t(3)); }); }); ({ const Value t75185[] = {X_36305, Value(1.0), made(SHAPE(94), {TX(638)})}; invoke(t75184, NM(895), SITE(47717), t75185, uint32_t(3)); }); }); ({ const Value t75187[] = {Value((-1.0))}; invoke(t75186, NM(117), SITE(47718), t75187, uint32_t(1)); }); });
Value t0_36306 = get(y_36303, NM(89), SITE(47719));
(void)({ const Value t75192 = ({ const Value t75190 = ({ const Value t75188 = y_36303; ({ const Value t75189[] = {TX(3792), Value(0.9)}; invoke(t75188, NM(899), SITE(47720), t75189, uint32_t(2)); }); }); ({ const Value t75191[] = {TX(936), Value(40.0)}; invoke(t75190, NM(899), SITE(47721), t75191, uint32_t(2)); }); }); invoke(t75192, NM(85), SITE(47722), nullptr, uint32_t(0)); });
Value c1_36307 = add(t0_36306, Value(2.0)); Value c22_36308 = add(c1_36307, Value(3.4)); Value c3_36309 = add(c22_36308, Value(2.8)); Value len_36310 = add(c3_36309, Value(3.0)); Value l_36311 = ({ Value t75193 = made(SHAPE(802), {listed({TX(4093), TX(4094), TX(26), TX(4095)}), listed({TX(4096), TX(4097), TX(4098), TX(4099)}), listed({TX(4100), TX(4101), TX(4102), TX(4095)}), listed({TX(4103), TX(4104), TX(4105), TX(4095)})}); element(t75193, get(d_36299, NM(88), SITE(47723))); }); double hx7_36312 = (num(X_36305) - 0.39); double hy2_36313 = 1.24;
return made(SHAPE(795), {len_36310, listed({c1_36307, c22_36308, c3_36309}), Value(function(w4983, "view", 1, {c1_36307, c3_36309, P14_36300, c22_36308, Value(hx7_36312), Value(hy2_36313), d_36299, G14_36301}, 2)), Value(array()), ({ Arr* t75194 = array(2); t75194->push(listed({add(t0_36306, Value(0.8)), TX(704)})); spread(t75194, (v_36304 ? Value(array()) : listed({listed({add(c3_36309, Value(0.04)), TX(997)})}))); Value{t75194}; }), Value(function(w4984, "at", 1, {y_36303, t0_36306, w_36302, c3_36309, Value(v_36304), d_36299, G14_36301, Value(hx7_36312), Value(hy2_36313), l_36311, c22_36308}, 0))});
}
// function 147642
Value w5027(const Call& c) { (void)c;   const Value h4_36451 = c.fn->held_()[0];  Value p_36454 = c[0]; 
if (equal(get(h4_36451, NM(94), SITE(47863)), TX(930))) {
(void)({ const Value t75380 = p_36454; ({ const Value t75381[] = {Value((num(get(h4_36451, NM(0), SITE(47864))) - 0.34)), Value(1.0), Value(function(w5028, "", 1, {}, 2))}; invoke(t75380, NM(546), SITE(47865), t75381, uint32_t(3)); }); });
}
return undefined;
}
// function 147735
Value w5064(const Call& c) { (void)c;     Value p3_36567 = c[0]; 
return ({ const Value t75570 = p3_36567; ({ const Value t75571[] = {Value(0.0), Value(0.28), Value(function(w5065, "", 1, {}, 2))}; invoke(t75570, NM(546), SITE(48010), t75571, uint32_t(3)); }); });
}
// function 147802
Value w5089(const Call& c) { Globals& G = *now_; (void)c;     Value p2_36634 = c[0]; 
(void)({ const Value t75685 = p2_36634; ({ const Value t75686[] = {Value(0.0), Value(0.0), Value(0.09), Value(0.28), TX(3852), G.INK14_4555, Value(0.03)}; invoke(t75685, NM(313), SITE(48091), t75686, uint32_t(7)); }); });
(void)({ const Value t75687 = p2_36634; ({ const Value t75688[] = {Value(0.015), Value(0.28), Value(0.06), Value(0.05), TX(2428)}; invoke(t75687, NM(313), SITE(48092), t75688, uint32_t(5)); }); });
return undefined;
}
// function 147856
Value w5101(const Call& c) { Globals& G = *now_; (void)c;     Value p2_36674 = c[0]; 
return ({ const Value t75781[] = {p2_36674, Value(0.6)}; call(G.sack2_3783, undefined, t75781, uint32_t(2)); });
}
// at 148113
Value w5138(const Call& c) { Globals& G = *now_; (void)c;   const Value hx7_36855 = c.fn->held_()[0]; const bool marta_36862 = truthy(c.fn->held_()[1]); const Value mx_36858 = c.fn->held_()[2]; const Value hy2_36856 = c.fn->held_()[3]; const Value r_36857 = c.fn->held_()[4]; const double wait_36860 = num(c.fn->held_()[5]); const double from3_36863 = num(c.fn->held_()[6]); const bool one7_36861 = truthy(c.fn->held_()[7]); const Value c2_36850 = c.fn->held_()[8]; const Value pose3_36859 = c.fn->held_()[9]; const Value gun_36865 = c.fn->held_()[10]; const double CLICK_36866 = num(c.fn->held_()[11]); const Value up6_36854 = c.fn->held_()[12]; const Value n3_36852 = c.fn->held_()[13]; const Value G14_36851 = c.fn->held_()[14];  Value t_36869 = c[0]; 
bool off3_36870 = (less(t_36869, Value(0.95), 1) && less(t_36869, Value(2.98), 0)); Value a2_36871 = ({ const Value t76134[] = {t_36869, Value(0.95), Value(1.25)}; call(G.S21_4614, undefined, t76134, uint32_t(3)); }); double roll4_36872 = Jmax(0.0, (num(t_36869) - 1.32)); Value ox_36873 = ({ Value t76137 = add(hx7_36855, Value((num(a2_36871) * 0.1))); add(t76137, Value((marta_36862 ? ({ double t76136 = (num(add(mx_36858, Value(0.62))) - num(hx7_36855)); (t76136 * num(({ const Value t76135[] = {t_36869, Value(1.35), Value(2.2)}; call(G.S21_4614, undefined, t76135, uint32_t(3)); }))); }) : (((1.55 * roll4_36872) * roll4_36872) / 1.1)))); }); Value fall2_36874 = ({ const Value t76138[] = {Value(((num(t_36869) - 1.02) / 0.28))}; call(G.clamp39_4611, undefined, t76138, uint32_t(1)); }); Value oy_36875 = ({ const Value t76139[] = {hy2_36856, r_36857, Value((num(fall2_36874) * num(fall2_36874)))}; call(G.mix26_4610, undefined, t76139, uint32_t(3)); }); Value u_36876 = ({ const Value t76140[] = {t_36869, Value(1.95), Value(2.6)}; call(G.S21_4614, undefined, t76140, uint32_t(3)); }); Value nx_36877 = ({ const Value t76141[] = {Value(wait_36860), hx7_36855, u_36876}; call(G.mix26_4610, undefined, t76141, uint32_t(3)); }); Value ny_36878 = ({ const Value t76142[] = {r_36857, hy2_36856, ({ const Value t76143[] = {t_36869, Value(2.62), Value(2.96)}; call(G.S21_4614, undefined, t76143, uint32_t(3)); })}; call(G.mix26_4610, undefined, t76142, uint32_t(3)); }); double end_36879 = (from3_36863 + (one7_36861 ? 1.2 : (5.0 * G.NUT2_4617)));
Value m3_36880 = ({ Value t76144 = get(c2_36850, NM(886), SITE(48400)); Value t76145 = (marta_36862 ? listed({listed({Value(0.0), mx_36858, pose3_36859, gun_36865}), listed({Value(0.95), mx_36858, pose3_36859}), listed({Value(1.35), mx_36858, TX(773)}), listed({Value(1.9), mx_36858, TX(3644)}), listed({Value(3.0), mx_36858, pose3_36859}), listed({Value(3.95), mx_36858, pose3_36859, made(SHAPE(94), {TX(2805)})}), listed({Value(4.8), mx_36858, pose3_36859})}) : listed({listed({Value(0.0), mx_36858, pose3_36859, gun_36865}), listed({Value(0.95), mx_36858, pose3_36859}), listed({Value(1.35), mx_36858, TX(773)}), listed({Value(1.9), mx_36858, TX(3644)}), listed({Value(from3_36863), mx_36858, pose3_36859, gun_36865}), listed({Value(end_36879), mx_36858, TX(827)})})); f4697(t_36869, t76144, t76145, made(SHAPE(173), {Value((-1.0))})); });
if (less(t_36869, Value(0.95), 0)) {
{
Value q2_36883 = (one7_36861 ? listed({Value(0.0), Value(0.0)}) : ({ const Value t76146[] = {({ const Value t76147[] = {Value(std::floor((num(t_36869) / G.NUT_4616))), Value(0.0), Value(4.0)}; call(G.clamp39_4611, undefined, t76147, uint32_t(3)); })}; call(G.nutAt_4618, undefined, t76146, uint32_t(1)); }));
(void)({ Value t76150 = ({ Value t76148 = add(hx7_36855, Value(0.22)); add(t76148, element(q2_36883, 0.0)); }); f4698(m3_36880, t76150, ({ Value t76149 = add(hy2_36856, Value(0.02)); add(t76149, element(q2_36883, 1.0)); }), undefined); });
}
} else {
if (less(t_36869, Value(1.35), 0)) {
(void)({ double t76152 = ({ Value t76151 = add(ox_36873, Value((num(r_36857) * 0.55))); Jmin(num(t76151), (num(mx_36858) - 0.1)); }); Value t76153 = add(oy_36875, Value(0.06)); f4698(m3_36880, Value(t76152), t76153, made(SHAPE(766), {Value(1.0)})); });
} else {
if (truthy(({ const Value t76154[] = {t_36869, Value(1.9), Value(3.0)}; call(G.on8_4615, undefined, t76154, uint32_t(3)); }))) {
(void)({ Value t76155 = add(nx_36877, Value((num(r_36857) * 0.7))); Value t76156 = add(ny_36878, Value(0.05)); f4698(m3_36880, t76155, t76156, made(SHAPE(766), {Value(1.0)})); });
} else {
if (((marta_36862 && less(t_36869, Value(3.0), 3)) && less(t_36869, Value(3.95), 0))) {
{
Value q2_36884 = f5139(((num(t_36869) - 3.0) / 0.19), one7_36861);
(void)({ Value t76159 = ({ Value t76157 = add(hx7_36855, Value(0.05)); add(t76157, element(q2_36884, 0.0)); }); f4698(m3_36880, t76159, ({ Value t76158 = add(hy2_36856, element(q2_36884, 1.0)); add(t76158, Value((0.012 * std::sin((num(t_36869) * 40.0))))); }), undefined); });
}
} else {
if ((marta_36862 && less(t_36869, Value(3.95), 3))) {
(void)({ Value t76164 = add(hx7_36855, Value(0.3)); f4698(m3_36880, t76164, Value(({ Value t76163 = ({ Value t76161 = add(hy2_36856, Value(0.06)); add(t76161, Value((0.09 * num(({ const Value t76160[] = {t_36869, Value(4.0), Value(4.33)}; call(G.S21_4614, undefined, t76160, uint32_t(3)); }))))); }); (num(t76163) - (0.15 * num(({ const Value t76162[] = {Value(((num(t_36869) - 4.35) / (CLICK_36866 - 4.35)))}; call(G.clamp39_4611, undefined, t76162, uint32_t(1)); })))); })), undefined); });
} else {
if (truthy(({ const Value t76165[] = {t_36869, Value(from3_36863), Value(end_36879)}; call(G.on8_4615, undefined, t76165, uint32_t(3)); }))) {
{
Value q2_36885 = f5139(({ double t76166 = (num(t_36869) - from3_36863); (t76166 / G.NUT2_4617); }), one7_36861);
(void)({ Value t76169 = ({ Value t76167 = add(hx7_36855, Value(0.22)); add(t76167, element(q2_36885, 0.0)); }); f4698(m3_36880, t76169, ({ Value t76168 = add(hy2_36856, Value(0.02)); add(t76168, element(q2_36885, 1.0)); }), undefined); });
}
}
}
}
}
}
}
return made(SHAPE(870), {made(SHAPE(871), {up6_36854, (off3_36870 ? listed({n3_36852}) : null)}), up6_36854, up6_36854, listed({m3_36880}), listed({Value(function(w5140, "", 1, {t_36869, hx7_36855, hy2_36856, G14_36851, Value(off3_36870), ox_36873, oy_36875, r_36857, n3_36852, c2_36850, nx_36877, ny_36878, Value(wait_36860)}, 2))})});
}
// function 157722
Value w5418(const Call& c) { (void)c;      
return f5416(TX(1176));
}
// push 138
Value w5474(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_38060 = c[0]; 
(void)({ const Value t79441 = get(self, NM(704), SITE(51414)); ({ const Value t79442[] = {({ Obj* t79443 = object(3); t79443->put(NM(302), Value(({ const Value t79444 = self; const Value t79446 = get(t79444, NM(304), SITE(51415)); const double t79447 = (num(t79446) + 1.0); set(t79444, NM(304), Value(t79447), SITE(51416)); t79447; }))); t79443->put(NM(89), ({ const Value t79448 = global(NM(625), SITE(51417)); invoke(t79448, NM(916), SITE(51418), nullptr, uint32_t(0)); })); copyInto(t79443, o_38060); Value{t79443}; })}; invoke(t79441, NM(5), SITE(51419), t79442, uint32_t(1)); }); });
if (({ Value t79449 = lengthOf(get(self, NM(704), SITE(51420)), SITE(51421)); less(t79449, Value(G.MOST_6), 1); })) {
(void)({ const Value t79450 = get(self, NM(704), SITE(51422)); ({ const Value t79451[] = {Value(0.0), Value(({ Value t79452 = lengthOf(get(self, NM(704), SITE(51423)), SITE(51424)); (num(t79452) - G.MOST_6); }))}; invoke(t79450, NM(87), SITE(51425), t79451, uint32_t(2)); }); });
}
return undefined;
}
// function 272
Value w5492(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ const bool t79671 = false; set(self, NM(900), Value(t79671), SITE(51651)); t79671; });
return undefined;
}
// ground 816
Value w5550(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_38327 = c[0]; Value X_38328 = c[1]; Value eye3_38329 = c[2]; Value k_38330 = c[3]; Value w_38331 = c[4]; Value y02_38332 = c[5]; Value y12_38333 = c[6]; Value col_38334 = c[7]; Value t80173 = c[8]; if (t80173.undef()) t80173 = Value(6.0); Value n3_38335 = t80173; 
double v_38336 = std::fabs(num(get(self, NM(321), SITE(52039)))); Value q2_38337 = ({ const Value t80174[] = {Value(v_38336), Value(8.0), Value(30.0)}; call(G.ease_27, undefined, t80174, uint32_t(3)); });
if ((!truthy(get(self, NM(1435), SITE(52040))) || less(q2_38337, Value(0.02), 0))) {
return undefined;
}
double sm_38338 = (v_38336 * 0.03);
(void)({ const Value t80175 = col_38334; set(c2_38327, NM(146), t80175, SITE(52041)); t80175; });
(void)({ const double t80176 = 1.0; set(c2_38327, NM(147), Value(t80176), SITE(52042)); t80176; });
(void)({ const Value t80177 = c2_38327; const Value t80179 = get(t80177, NM(72), SITE(52043)); const double t80180 = (num(t80179) * num(q2_38337)); set(t80177, NM(72), Value(t80180), SITE(52044)); t80180; });
(void)({ const Value t80181 = c2_38327; invoke(t80181, NM(148), SITE(52045), nullptr, uint32_t(0)); });
{ double e_38339 = 0.0;
for (; less(Value(e_38339), n3_38335, 0); (e_38339 = (e_38339 + 1.0))) {
{
Value y_38340 = ({ const Value t80183[] = {y02_38332, y12_38333, Value(((e_38339 + 0.5) / num(n3_38335)))}; call(G.mix_25, undefined, t80183, uint32_t(3)); }); double gap3_38341 = (6.0 + (1.7 * e_38339));
{ double i_38342 = (std::floor(((num(eye3_38329) - sm_38338) / gap3_38341)) - 1.0);
for (; ({ double t80185 = (i_38342 * gap3_38341); less(Value(t80185), add(add(eye3_38329, Value((num(w_38331) / num(k_38330)))), Value(sm_38338)), 0); }); (i_38342 = (i_38342 + 1.0))) {
{
Value r_38343 = ({ const Value t80186[] = {Value(77.0), Value((1600.0 + e_38339)), Value(i_38342)}; call(G.hash_28, undefined, t80186, uint32_t(3)); });
if (less(r_38343, Value(0.55), 1)) {
continue;
}
double m3_38344 = (({ double t80187 = i_38342; (t80187 + (num(r_38343) / 0.55)); }) * gap3_38341); double l_38345 = (0.2 + (sm_38338 * (0.4 + (0.77 * num(({ const Value t80188[] = {Value(78.0), Value((1600.0 + e_38339)), Value(i_38342)}; call(G.hash_28, undefined, t80188, uint32_t(3)); }))))));
(void)({ const Value t80189 = c2_38327; ({ const Value t80190[] = {({ const Value t80191[] = {Value((m3_38344 - l_38345))}; call(X_38328, undefined, t80191, uint32_t(1)); }), y_38340}; invoke(t80189, NM(149), SITE(52046), t80190, uint32_t(2)); }); });
(void)({ const Value t80192 = c2_38327; ({ const Value t80193[] = {({ const Value t80194[] = {Value((m3_38344 + l_38345))}; call(X_38328, undefined, t80194, uint32_t(1)); }), y_38340}; invoke(t80192, NM(62), SITE(52047), t80193, uint32_t(2)); }); });
}
} }
}
} }
(void)({ const Value t80195 = c2_38327; invoke(t80195, NM(150), SITE(52048), nullptr, uint32_t(0)); });
(void)({ const Value t80196 = c2_38327; const Value t80198 = get(t80196, NM(72), SITE(52049)); const double t80199 = (num(t80198) / num(q2_38337)); set(t80196, NM(72), Value(t80199), SITE(52050)); t80199; });
return undefined;
}
// function 1600
Value w5620(const Call& c) { (void)c;   const Value twice_38782 = c.fn->held_()[0];  Value i_38784 = c[0]; 
return Value(!truthy(({ const Value t81147 = twice_38782; ({ const Value t81148[] = {i_38784}; invoke(t81147, NM(401), SITE(52936), t81148, uint32_t(1)); }); })));
}
// draw 1832
Value w5657(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_38954 = c[0]; 
Value x_38955 = ({ const Value t81478 = get(self, NM(283), SITE(53231)); invoke(t81478, NM(1201), SITE(53232), nullptr, uint32_t(0)); });
if ((!truthy(x_38955) || !truthy(get(self, NM(516), SITE(53233))))) {
return undefined;
}
const Value t81479 = get(self, NM(283), SITE(53234)); needObject(t81479); Value w_38956 = get(t81479, NM(32), SITE(53235)); Value h4_38957 = get(t81479, NM(103), SITE(53236)); double lh_38958 = (num(h4_38957) / num(lengthOf(get(self, NM(516), SITE(53237)), SITE(53238)))); double L2_38959 = 0.0; double R3_38960 = ((lh_38958 < 40.0) ? 84.0 : 62.0); double W6_38961 = (num(w_38956) - R3_38960);
(void)({ const Value t81480 = get(self, NM(283), SITE(53239)); ({ const Value t81481[] = {Value(function(w5658, "", 1, {Value(L2_38959), Value(lh_38958), w_38956, Value(R3_38960), Value(W6_38961), h4_38957, self}, 2))}; invoke(t81480, NM(2407), SITE(53240), t81481, uint32_t(1)); }); });
double cnt_38962 = ({ Value t81482 = get(self, NM(302), SITE(53241)); Jmin(num(t81482), num(get(self, NM(304), SITE(53242)))); }); double dx_38963 = (W6_38961 / (num(get(self, NM(304), SITE(53243))) - 1.0));
(void)({ const Value t81483 = get(self, NM(516), SITE(53244)); ({ const Value t81484[] = {Value(function(w5660, "", 2, {Value(lh_38958), x_38955, Value(cnt_38962), Value(W6_38961), Value(dx_38963), t_38954, w_38956, self}, 2))}; invoke(t81483, NM(12), SITE(53245), t81484, uint32_t(1)); }); });
return undefined;
}
// X 1899
double f5665(double i_39008, double a2_38994, double b_38995, Value w_38991) { 
return (((i_39008 - a2_38994) / ((b_38995 - 1.0) - a2_38994)) * num(w_38991));
}
// speedo 2071
Value f5698(Value p_39172, double x_39173, double y_39174, double r_39175, double max13_39176, Value o_39177, Value figured_39129, Value LEAN0_39120, Value U2_39112) { if (missing(o_39177)) o_39177 = Value(object()); 
Value top2_39178 = f5695(Value(max13_39176), U2_39112); Value a0_39179 = ({ const Value t81822 = get(o_39177, NM(2425), SITE(53509)); !t81822.none() ? t81822 : Value((-130.0)); }); Value a1_39180 = ({ const Value t81823 = get(o_39177, NM(2426), SITE(53510)); !t81823.none() ? t81823 : Value(130.0); }); double q2_39181 = 0.6; double h4_39182 = Jmax((r_39175 * 0.15), (7.0 / num(get(p_39172, NM(88), SITE(53511))))); double room7_39183 = (((((num(a1_39180) - num(a0_39179)) / 180.0) * M_PI) * r_39175) * q2_39181); Value every_39184 = ({ const Value t81826 = ({ const Value t81824 = listed({Value(20.0), Value(40.0), Value(60.0), Value(80.0)}); ({ const Value t81825[] = {Value(function(w5699, "", 1, {Value(room7_39183), top2_39178, Value(h4_39182)}, 2))}; invoke(t81824, NM(469), SITE(53512), t81825, uint32_t(1)); }); }); truthy(t81826) ? t81826 : Value(100.0); });
(void)({ const Value t81827[] = {p_39172, Value(x_39173), Value(y_39174), Value((r_39175 * 0.92)), Value(max13_39176), made(SHAPE(1019), {a0_39179, a1_39180, every_39184, Value(h4_39182), ({ const Value t81828 = get(o_39177, NM(365), SITE(53513)); truthy(t81828) ? t81828 : TX(4781); }), LEAN0_39120, Value((q2_39181 / 0.92)), get(o_39177, NM(1511), SITE(53514)), listed({Value(0.14), Value(0.08)}), listed({Value((r_39175 * 0.042)), Value((r_39175 * 0.024))}), Value(0.38)})}; call(figured_39129, undefined, t81827, uint32_t(6)); });
return undefined;
}
// live 2639
Value w5739(const Call& c) { (void)c;   const Value clk2_39101 = c.fn->held_()[0]; const Value clamp50_39103 = c.fn->held_()[1]; const Value water5_39106 = c.fn->held_()[2]; const Value fuel2_39107 = c.fn->held_()[3]; const Value LEAN4_39116 = c.fn->held_()[4]; const Value SOFT7_39118 = c.fn->held_()[5]; const Value U2_39112 = c.fn->held_()[6];  Value p_39433 = c[0]; Value S37_39434 = c[1]; Value D9_39435 = c[2]; Value v_39436 = c[3]; 
Value t_39437 = get(v_39436, NM(89), SITE(53988)); Value R3_39438 = TX(5027);
(void)({ const Value t82666 = p_39433; ({ const Value t82667[] = {Value(120.0), Value((-17.0)), ({ const Value t82668[] = {Value(((-52.0) + (104.0 * num(({ const Value t82669[] = {({ const Value t82670[] = {t_39437}; call(water5_39106, undefined, t82670, uint32_t(1)); })}; call(clamp50_39103, undefined, t82669, uint32_t(1)); })))))}; call(clk2_39101, undefined, t82668, uint32_t(1)); }), TX(945), Value(25.0), Value(2.0), R3_39438, Value(0.0), made(SHAPE(1033), {Value(1.0)})}; invoke(t82666, NM(657), SITE(53989), t82667, uint32_t(9)); }); });
(void)({ const Value t82671 = p_39433; ({ const Value t82672[] = {Value(120.0), Value((-17.0)), Value(4.6), TX(5014)}; invoke(t82671, NM(130), SITE(53990), t82672, uint32_t(4)); }); });
(void)({ const Value t82673 = p_39433; ({ const Value t82674[] = {Value(120.0), Value(36.0), ({ const Value t82675[] = {Value(((-52.0) + (104.0 * num(({ const Value t82676[] = {t_39437, D9_39435}; call(fuel2_39107, undefined, t82676, uint32_t(2)); })))))}; call(clk2_39101, undefined, t82675, uint32_t(1)); }), TX(945), Value(25.0), Value(2.0), R3_39438, Value(0.0), made(SHAPE(1033), {Value(1.0)})}; invoke(t82673, NM(657), SITE(53991), t82674, uint32_t(9)); }); });
(void)({ const Value t82677 = p_39433; ({ const Value t82678[] = {Value(120.0), Value(36.0), Value(4.6), TX(5014)}; invoke(t82677, NM(130), SITE(53992), t82678, uint32_t(4)); }); });
if (truthy(get(v_39436, NM(84), SITE(53993)))) {
{
(void)({ const Value t82679 = p_39433; ({ const Value t82680[] = {Value((-125.5)), Value(75.0), Value(15.0), Value(11.0), TX(5028)}; invoke(t82679, NM(391), SITE(53994), t82680, uint32_t(5)); }); });
(void)({ const Value t82681 = get(p_39433, NM(0), SITE(53995)); invoke(t82681, NM(54), SITE(53996), nullptr, uint32_t(0)); });
(void)({ const Value t82682 = get(p_39433, NM(0), SITE(53997)); ({ const Value t82683[] = {Value((-118.0)), Value(80.5)}; invoke(t82682, NM(120), SITE(53998), t82683, uint32_t(2)); }); });
(void)({ const Value t82684 = get(p_39433, NM(0), SITE(53999)); ({ const Value t82685[] = {Value((-0.16))}; invoke(t82684, NM(124), SITE(54000), t82685, uint32_t(1)); }); });
(void)({ const Value t82686 = p_39433; ({ const Value t82687[] = {Value((-11.0)), Value((-4.6)), Value(22.0), Value(9.2), TX(5029)}; invoke(t82686, NM(391), SITE(54001), t82687, uint32_t(5)); }); });
(void)({ const Value t82688 = get(p_39433, NM(0), SITE(54002)); invoke(t82688, NM(61), SITE(54003), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t82689 = p_39433; ({ const Value t82690[] = {Value((-138.0)), Value(80.5), Value(3.4), TX(4849), ({ const Value t82691 = get(v_39436, NM(84), SITE(54004)); !truthy(t82691) ? t82691 : Value(!truthy(get(t_39437, NM(2178), SITE(54005)))); }), TX(4850)}; invoke(t82689, NM(383), SITE(54006), t82690, uint32_t(6)); }); });
(void)f5691(p_39433, get(v_39436, NM(876), SITE(54007)), Value(28.0), Value(30.0), 14.0, 3.0, TX(4776), TX(4782), SOFT7_39118);
(void)({ const Value t82692 = p_39433; ({ const Value t82693[] = {get(v_39436, NM(57), SITE(54008)), Value((-89.0)), Value(30.0), Value(16.0), ({ const Value t82694 = v_39436; ({ const Value t82695[] = {TX(5014), TX(5030)}; invoke(t82694, NM(365), SITE(54009), t82695, uint32_t(2)); }); }), ({ Obj* t82696 = object(2); copyInto(t82696, LEAN4_39116); t82696->put(NM(2399), Value(20.0)); Value{t82696}; })}; invoke(t82692, NM(2429), SITE(54010), t82693, uint32_t(6)); }); });
for (Walk t82697(listed({listed({Value(28.0), Value((-2.0)), ({ const Value t82699[] = {Value(((-126.0) + (252.0 * num(f5696(v_39436, f5692(D9_39435), clamp50_39103, U2_39112)))))}; call(clk2_39101, undefined, t82699, uint32_t(1)); })}), listed({Value((-89.0)), Value((-4.0)), ({ const Value t82700 = p_39433; ({ const Value t82701[] = {S37_39434, get(v_39436, NM(28), SITE(54011))}; invoke(t82700, NM(1361), SITE(54012), t82701, uint32_t(2)); }); })})})); t82697.next();) { const Value t82698 = listOf(t82697.now()); Value x_39439 = element(t82698, 0.0); Value y_39440 = element(t82698, 1.0); Value w_39441 = element(t82698, 2.0);
{
(void)({ const Value t82702 = p_39433; ({ const Value t82703[] = {x_39439, y_39440, w_39441, TX(4797), Value(51.0), Value(4.0), R3_39438, Value(0.0)}; invoke(t82702, NM(657), SITE(54013), t82703, uint32_t(8)); }); });
(void)({ const Value t82704 = p_39433; ({ const Value t82705[] = {x_39439, y_39440, Value(9.5), TX(1541)}; invoke(t82704, NM(130), SITE(54014), t82705, uint32_t(4)); }); });
(void)({ const Value t82706 = p_39433; ({ const Value t82707[] = {x_39439, y_39440, Value(9.5), Value(1.0), TX(5031)}; invoke(t82706, NM(450), SITE(54015), t82707, uint32_t(5)); }); });
}
}
return undefined;
}
// max 2844
Value w5754(const Call& c) { (void)c;      
return Value(9000.0);
}
// function 3412
Value w5803(const Call& c) { (void)c;   const Value p_39907 = c.fn->held_()[0]; const Value v_39910 = c.fn->held_()[1]; const Value on13_39915 = c.fn->held_()[2];  const Value t83847 = listOf(c[0]); Value x_39916 = element(t83847, 0.0); Value y_39917 = element(t83847, 1.0); Value c2_39918 = element(t83847, 2.0); Value i_39919 = c[1]; 
(void)({ const Value t83848 = p_39907; ({ const Value t83849[] = {x_39916, y_39917, Value(8.6), TX(4241)}; invoke(t83848, NM(130), SITE(54684), t83849, uint32_t(4)); }); });
(void)({ const Value t83850 = p_39907; ({ const Value t83851[] = {x_39916, y_39917, Value(7.0), c2_39918, ({ const Value t83852 = get(v_39910, NM(357), SITE(54685)); truthy(t83852) ? t83852 : element(on13_39915, i_39919); }), TX(5242)}; invoke(t83850, NM(383), SITE(54686), t83851, uint32_t(6)); }); });
return undefined;
}
// function 4054
Value w5866(const Call& c) { (void)c;   const Value p_40340 = c.fn->held_()[0];  const Value t84827 = listOf(c[0]); Value c2_40352 = element(t84827, 0.0); Value on13_40353 = element(t84827, 1.0); Value i_40354 = c[1]; 
return ({ const Value t84828 = p_40340; ({ const Value t84829[] = {Value(((-29.0) + (num(i_40354) * 15.0))), Value(64.0), Value(11.0), Value(6.0), Value(1.4), (truthy(on13_40353) ? c2_40352 : TX(5094))}; invoke(t84828, NM(259), SITE(55243), t84829, uint32_t(6)); }); });
}
// lamp 5093
Value w5919(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_40723 = c[0]; Value py2_40724 = c[1]; Value r_40725 = c[2]; Value c2_40726 = c[3]; Value on13_40727 = c[4]; Value t85475 = c[5]; if (t85475.undef()) t85475 = TX(5395); Value rim4_40728 = t85475; 
if (truthy(on13_40727)) {
{
(void)({ const double t85476 = 0.22; set(get(self, NM(0), SITE(55676)), NM(72), Value(t85476), SITE(55677)); t85476; });
(void)({ const Value t85477 = self; ({ const Value t85478[] = {px3_40723, py2_40724, Value((num(r_40725) * 2.0)), c2_40726}; invoke(t85477, NM(130), SITE(55678), t85478, uint32_t(4)); }); });
(void)({ const double t85479 = 1.0; set(get(self, NM(0), SITE(55679)), NM(72), Value(t85479), SITE(55680)); t85479; });
}
}
(void)({ const Value t85480 = self; ({ const Value t85481[] = {px3_40723, py2_40724, Value((num(r_40725) * 1.18)), rim4_40728}; invoke(t85480, NM(130), SITE(55681), t85481, uint32_t(4)); }); });
(void)({ const Value t85482 = self; ({ const Value t85483[] = {px3_40723, py2_40724, r_40725, (truthy(on13_40727) ? c2_40726 : TX(4905))}; invoke(t85482, NM(130), SITE(55682), t85483, uint32_t(4)); }); });
if (truthy(on13_40727)) {
(void)({ const Value t85484 = self; ({ const Value t85485[] = {Value((num(px3_40723) - (num(r_40725) * 0.25))), Value((num(py2_40724) - (num(r_40725) * 0.3))), Value((num(r_40725) * 0.3)), TX(4217)}; invoke(t85484, NM(130), SITE(55683), t85485, uint32_t(4)); }); });
}
return undefined;
}
// live 5266
Value w5939(const Call& c) { Globals& G = *now_; (void)c;     Value p_40805 = c[0]; Value S37_40806 = c[1]; Value D9_40807 = c[2]; Value v_40808 = c[3]; 
(void)({ const Value t85742 = p_40805; ({ const Value t85743[] = {get(v_40808, NM(57), SITE(55844)), Value(27.5), Value(45.5), Value(20.0), ({ const Value t85744 = v_40808; ({ const Value t85745[] = {TX(5445), TX(5446)}; invoke(t85744, NM(365), SITE(55845), t85745, uint32_t(2)); }); }), ({ Obj* t85746 = object(2); copyInto(t85746, G.SQUARE_189); t85746->put(NM(2399), Value(27.0)); Value{t85746}; })}; invoke(t85742, NM(2429), SITE(55846), t85743, uint32_t(6)); }); });
(void)({ const Value t85747 = p_40805; ({ const Value t85748[] = {get(v_40808, NM(876), SITE(55847)), Value(32.5), Value(19.5), Value(12.0), TX(5437), ({ Obj* t85749 = object(3); copyInto(t85749, G.SQUARE_189); t85749->put(NM(89), Value(0.15)); t85749->put(NM(2399), Value(37.0)); Value{t85749}; })}; invoke(t85747, NM(2429), SITE(55848), t85748, uint32_t(6)); }); });
(void)({ const Value t85750 = p_40805; ({ const Value t85751[] = {get(v_40808, NM(2438), SITE(55849)), Value(55.0), Value(37.0), Value(7.6), TX(5447), made(SHAPE(1063), {Value(700.0), Value(20.0)})}; invoke(t85750, NM(60), SITE(55850), t85751, uint32_t(6)); }); });
(void)({ const Value t85752 = p_40805; ({ const Value t85753[] = {Value(0.0), Value(1.0), ({ const Value t85754 = p_40805; ({ const Value t85755[] = {S37_40806, get(v_40808, NM(28), SITE(55851))}; invoke(t85754, NM(1361), SITE(55852), t85755, uint32_t(2)); }); }), TX(4797), Value(79.0), Value(6.0), TX(5439), Value(14.0)}; invoke(t85752, NM(657), SITE(55853), t85753, uint32_t(8)); }); });
(void)({ const Value t85756 = p_40805; ({ const Value t85757[] = {Value(0.0), Value(1.0), Value(12.0), TX(5448)}; invoke(t85756, NM(130), SITE(55854), t85757, uint32_t(4)); }); });
(void)({ const Value t85758 = p_40805; ({ const Value t85759[] = {Value(0.0), Value(1.0), Value(12.0), Value(1.0), TX(5449)}; invoke(t85758, NM(450), SITE(55855), t85759, uint32_t(5)); }); });
return undefined;
}
// k 5409
Value f5954(double cx_40872, double cy_40873, double r_40874, double a0_40875, double a1_40876, double n3_40877, Value red_40878, Value p_40869) { Globals& G = *now_; 
(void)({ const Value t85979 = p_40869; ({ const Value t85980[] = {Value(cx_40872), Value(cy_40873), Value(r_40874), TX(4778)}; invoke(t85979, NM(130), SITE(55996), t85980, uint32_t(4)); }); });
(void)({ const Value t85981 = p_40869; ({ const Value t85982[] = {Value(cx_40872), Value(cy_40873), Value((r_40874 - 0.8)), Value(1.2), TX(5142)}; invoke(t85981, NM(450), SITE(55997), t85982, uint32_t(5)); }); });
(void)({ const Value t85983 = p_40869; ({ const Value t85984[] = {Value(cx_40872), Value(cy_40873), Value((r_40874 - 3.4)), TX(5064), TX(4959)}; invoke(t85983, NM(196), SITE(55998), t85984, uint32_t(5)); }); });
{ double i_40879 = 0.0;
for (; (i_40879 <= n3_40877); (i_40879 = (i_40879 + 1.0))) {
{
Value a2_40880 = ({ const Value t85986[] = {({ const Value t85987[] = {Value(a0_40875), Value(a1_40876), Value((i_40879 / n3_40877))}; call(G.mix2_166, undefined, t85987, uint32_t(3)); })}; call(G.clk_165, undefined, t85986, uint32_t(1)); }); double c2_40881 = std::cos(num(a2_40880)); double q2_40882 = std::sin(num(a2_40880)); double l_40883 = (truthy(Jmod(i_40879, 2.0)) ? 5.0 : 8.0);
(void)({ const Value t85988 = p_40869; ({ const Value t85989[] = {(truthy(({ const Value t85990 = red_40878; !truthy(t85990) ? t85990 : Value((i_40879 >= (n3_40877 - 1.0))); })) ? TX(4906) : TX(5503)), Value((truthy(Jmod(i_40879, 2.0)) ? 1.3 : 2.4)), Value((cx_40872 + (c2_40881 * (r_40874 - 5.0)))), Value((cy_40873 + (q2_40882 * (r_40874 - 5.0)))), Value((cx_40872 + (c2_40881 * ((r_40874 - 5.0) - l_40883)))), Value((cy_40873 + (q2_40882 * ((r_40874 - 5.0) - l_40883))))}; invoke(t85988, NM(92), SITE(55999), t85989, uint32_t(6)); }); });
}
} }
return undefined;
}
// make 9250
Value w6320(const Call& c) { Globals& G = *now_; (void)c;     Value r_42056 = c[0]; Value g_42057 = c[1]; Value b_42058 = c[2]; Value n3_42059 = c[3]; 
Value cv_42060 = ({ const Value t89211 = global(NM(30), SITE(58057)); ({ const Value t89212[] = {TX(453)}; invoke(t89211, NM(721), SITE(58058), t89212, uint32_t(1)); }); });
(void)({ const double t89214 = ({ const double t89213 = G.S3_305; set(cv_42060, NM(481), Value(t89213), SITE(58059)); t89213; }); set(cv_42060, NM(51), Value(t89214), SITE(58060)); t89214; });
Value c2_42061 = ({ const Value t89215 = cv_42060; ({ const Value t89216[] = {TX(454)}; invoke(t89215, NM(722), SITE(58061), t89216, uint32_t(1)); }); });
if (!truthy(({ Value t89218; t89218 = ({ const Value t89219 = c2_42061; if (t89219.none()) goto L89217; get(t89219, NM(282), SITE(58062)); }); L89217: t89218; }))) {
return null;
}
double turn4_42062 = (num(n3_42059) * 2.1); double q2_42063 = (1.0 + (0.12 * (num(n3_42059) - 1.0)));
for (Walk t89220(({ const Value t89223 = G.LOBES_306; invoke(t89223, NM(3), SITE(58063), nullptr, uint32_t(0)); })); t89220.next();) { const Value t89221 = listOf(t89220.now()); Value i_42064 = element(t89221, 0.0); const Value t89222 = listOf(element(t89221, 1.0)); Value x_42065 = element(t89222, 0.0); Value y_42066 = element(t89222, 1.0); Value w_42067 = element(t89222, 2.0);
{
double X_42068 = ({ double t89226 = (G.S3_305 / 2.0); (t89226 + ((({ double t89225 = ({ double t89224 = (num(x_42065) * std::cos(turn4_42062)); (t89224 - (num(y_42066) * std::sin(turn4_42062))); }); (t89225 * G.S3_305); }) / 2.0) * q2_42063)); }); double Y_42069 = ({ double t89229 = (G.S3_305 / 2.0); (t89229 + (({ double t89228 = ({ double t89227 = (num(x_42065) * std::sin(turn4_42062)); (t89227 + (num(y_42066) * std::cos(turn4_42062))); }); (t89228 * G.S3_305); }) / 2.0)); }); double R3_42070 = ({ double t89231 = ((num(w_42067) * G.S3_305) / 2.0); (t89231 * (1.0 + (0.1 * (Jmod(({ double t89230 = (num(i_42064) * 7.0); (t89230 + (num(n3_42059) * 3.0)); }), 3.0) - 1.0)))); }); Value t_42071 = ({ const Value t89232 = c2_42061; ({ const Value t89233[] = {Value(X_42068), Value(Y_42069), Value(0.0), Value(X_42068), Value(Y_42069), Value(R3_42070)}; invoke(t89232, NM(282), SITE(58064), t89233, uint32_t(6)); }); });
(void)({ const Value t89234 = t_42071; ({ const Value t89235[] = {Value(0.0), glue({TX(42), r_42056, TX(25), g_42057, TX(25), b_42058, TX(5959)})}; invoke(t89234, NM(68), SITE(58065), t89235, uint32_t(2)); }); });
(void)({ const Value t89236 = t_42071; ({ const Value t89237[] = {Value(0.55), glue({TX(42), r_42056, TX(25), g_42057, TX(25), b_42058, TX(1376)})}; invoke(t89236, NM(68), SITE(58066), t89237, uint32_t(2)); }); });
(void)({ const Value t89238 = t_42071; ({ const Value t89239[] = {Value(1.0), glue({TX(42), r_42056, TX(25), g_42057, TX(25), b_42058, TX(392)})}; invoke(t89238, NM(68), SITE(58067), t89239, uint32_t(2)); }); });
(void)({ const Value t89240 = t_42071; set(c2_42061, NM(49), t89240, SITE(58068)); t89240; });
(void)({ const Value t89241 = c2_42061; ({ const Value t89242[] = {Value(0.0), Value(0.0), Value(G.S3_305), Value(G.S3_305)}; invoke(t89241, NM(73), SITE(58069), t89242, uint32_t(4)); }); });
}
}
return cv_42060;
}
// sun 10651
Value w6376(const Call& c) { (void)c;   const Value K_42323 = c.fn->held_()[0];  Value q2_42325 = c[0]; 
return ({ const Value t89632 = K_42323; ({ const Value t89633[] = {({ const Value t89634 = K_42323; ({ const Value t89635[] = {({ const Value t89636 = get(K_42323, NM(97), SITE(58387)); ({ const Value t89637[] = {q2_42325}; invoke(t89636, NM(493), SITE(58388), t89637, uint32_t(1)); }); }), get(get(K_42323, NM(97), SITE(58389)), NM(287), SITE(58390)), Value(0.14)}; invoke(t89634, NM(360), SITE(58391), t89635, uint32_t(3)); }); })}; invoke(t89632, NM(359), SITE(58392), t89633, uint32_t(1)); }); });
}
// X 10653
Value f6378(Value a2_42335, Value x_42327, Value m3_42329, Value dir_42331) { 
return add(x_42327, Value(((num(a2_42335) * num(m3_42329)) * num(dir_42331))));
}
Value w6378(const Call& c) { (void)c; const Value x_42327 = c.fn->held_()[0]; const Value m3_42329 = c.fn->held_()[1]; const Value dir_42331 = c.fn->held_()[2]; return Value(f6378(c[0], x_42327, m3_42329, dir_42331)); }
// draw 11320
Value w6440(const Call& c) { Globals& G = *now_; (void)c;     Value P14_42767 = c[0]; Value r_42768 = c[1]; Value s2_42769 = c[2]; 
(void)({ const Value t90686 = P14_42767; ({ const Value t90687[] = {Value(3.0), Value((-2.0)), Value(12.0), Value(27.0), ({ const Value t90688 = G.TUFF_391; ({ const Value t90689[] = {Value(function(w6441, "", 1, {}, 2))}; invoke(t90688, NM(41), SITE(59086), t90689, uint32_t(1)); }); })}; invoke(t90686, NM(259), SITE(59087), t90687, uint32_t(5)); }); });
(void)({ const Value t90690 = P14_42767; ({ const Value t90691[] = {Value(12.0), Value((-2.0)), Value(32.0), Value(21.0), G.TUFF_391}; invoke(t90690, NM(259), SITE(59088), t90691, uint32_t(5)); }); });
(void)({ const Value t90692 = P14_42767; ({ const Value t90693[] = {listed({listed({Value(12.0), Value(18.6)}), listed({Value(13.0), Value(26.4)}), listed({Value(43.0), Value(26.4)}), listed({Value(45.0), Value(18.6)})}), ({ const Value t90694 = P14_42767; ({ const Value t90695[] = {G.LEAD_396}; invoke(t90694, NM(375), SITE(59089), t90695, uint32_t(1)); }); })}; invoke(t90692, NM(129), SITE(59090), t90693, uint32_t(2)); }); });
(void)({ const Value t90696[] = {P14_42767, Value(17.0), Value(13.0), Value(6.0), Value(4.4), Value(1.5), Value(3.4), s2_42769}; call(G.win_402, undefined, t90696, uint32_t(8)); });
(void)({ const Value t90697[] = {P14_42767, Value(42.0), Value(12.0), Value(14.0), G.TUFF_391, G.LEAD_396, add(s2_42769, Value(1.0))}; call(G.apse_405, undefined, t90697, uint32_t(7)); });
(void)({ const Value t90698 = P14_42767; ({ const Value t90699[] = {Value(16.0), Value((-2.0)), Value(27.0), Value(10.4), G.TUFF_391}; invoke(t90698, NM(259), SITE(59091), t90699, uint32_t(5)); }); });
(void)({ const Value t90700 = P14_42767; ({ const Value t90701[] = {listed({listed({Value(15.6), Value(8.0)}), listed({Value(16.0), Value(12.4)}), listed({Value(43.0), Value(12.4)}), listed({Value(43.6), Value(8.0)})}), ({ const Value t90702 = P14_42767; ({ const Value t90703[] = {G.LEAD_396}; invoke(t90702, NM(375), SITE(59092), t90703, uint32_t(1)); }); })}; invoke(t90700, NM(129), SITE(59093), t90701, uint32_t(2)); }); });
(void)({ const Value t90704[] = {P14_42767, Value(18.6), Value(3.0), Value(5.0), Value(5.0), Value(1.5), Value(3.0), add(s2_42769, Value(2.0))}; call(G.win_402, undefined, t90704, uint32_t(8)); });
for (Walk t90705(listed({Value(0.0), Value(9.0)})); t90705.next();) { Value a2_42771 = t90705.now();
{
(void)({ const Value t90706 = P14_42767; ({ const Value t90707[] = {a2_42771, Value((-2.0)), Value(8.4), Value(41.0), G.TUFF_391}; invoke(t90706, NM(259), SITE(59094), t90707, uint32_t(5)); }); });
for (Walk t90708(listed({Value(10.0), Value(20.0), Value(30.0)})); t90708.next();) { Value b_42772 = t90708.now();
(void)({ const Value t90709 = P14_42767; ({ const Value t90710[] = {listed({listed({listed({a2_42771, b_42772}), listed({add(a2_42771, Value(8.4)), b_42772})})}), listed({Value(214.0), Value(196.0), Value(168.0)}), Value(Jmax(1.0, (0.3 * num(get(P14_42767, NM(361), SITE(59095))))))}; invoke(t90709, NM(372), SITE(59096), t90710, uint32_t(3)); }); });
}
(void)({ const Value t90711 = P14_42767; ({ const Value t90712[] = {add(a2_42771, Value(1.6)), Value(13.0), Value(2.0), Value(3.0), Value(3.2), Value(9.0), Value(1.7), Value(4.0), add(s2_42769, a2_42771), made(SHAPE(525), {Value(1.0), Value(0.2)})}; invoke(t90711, NM(380), SITE(59097), t90712, uint32_t(10)); }); });
(void)({ const Value t90713 = P14_42767; ({ const Value t90714[] = {listed({listed({Value((num(a2_42771) - 0.2)), Value(38.8)}), listed({add(a2_42771, Value(2.1)), Value(45.0)}), listed({add(a2_42771, Value(4.2)), Value(53.0)}), listed({add(a2_42771, Value(6.3)), Value(45.0)}), listed({add(a2_42771, Value(8.6)), Value(38.8)})}), ({ const Value t90715 = P14_42767; ({ const Value t90716[] = {G.LEAD_396}; invoke(t90715, NM(375), SITE(59098), t90716, uint32_t(1)); }); })}; invoke(t90713, NM(129), SITE(59099), t90714, uint32_t(2)); }); });
(void)({ const Value t90717[] = {P14_42767, add(a2_42771, Value(4.2)), Value(53.0)}; call(G.cross_403, undefined, t90717, uint32_t(3)); });
}
}
return undefined;
}
// function 15299
Value w6709(const Call& c) { (void)c;     Value a2_44721 = c[0]; 
return listed({listed({a2_44721, Value(0.0)}), listed({a2_44721, Value(7.0)})});
}
// avenue 15517
Value w6733(const Call& c) { Globals& G = *now_; (void)c;     Value K_44903 = c[0]; Value l_44904 = c[1]; Value T4_44905 = c[2]; 
const Value t96990 = K_44903; needObject(t96990); Value c2_44906 = get(t96990, NM(127), SITE(63203)); Value css11_44907 = get(t96990, NM(359), SITE(63204)); Value mixc12_44908 = get(t96990, NM(360), SITE(63205)); Value L2_44909 = get(t96990, NM(97), SITE(63206)); const Value t96991 = T4_44905; needObject(t96991); Value m3_44910 = get(t96991, NM(361), SITE(63207)); bool naked_44911 = less(get(K_44903, NM(136), SITE(63208)), Value(0.5), 1);
for (Walk t96992(l_44904); t96992.next();) { Value p_44912 = t96992.now();
{
double h4_44913 = ((13.0 + (4.0 * num(get(p_44912, NM(103), SITE(63209))))) * num(m3_44910)); Value sh2_44914 = ({ Value t96994 = get(get(K_44903, NM(400), SITE(63210)), NM(40), SITE(63211)); element(t96994, double(i32(({ double t96993 = (num(get(p_44912, NM(302), SITE(63212))) * 5.0); (t96993 + double(i32((num(get(p_44912, NM(103), SITE(63213))) * 6.0)) | i32(0.0))); })) & i32(3.0))); });
if (naked_44911) {
{
(void)({ const Value t97001 = ({ const Value t96995[] = {({ const Value t96996[] = {({ const Value t96997 = K_44903; ({ const Value t96998[] = {get(T4_44905, NM(298), SITE(63214)), ({ const Value t96999 = L2_44909; ({ const Value t97000[] = {listed({Value(92.0), Value(82.0), Value(72.0)})}; invoke(t96999, NM(393), SITE(63215), t97000, uint32_t(1)); }); })}; invoke(t96997, NM(408), SITE(63216), t96998, uint32_t(2)); }); }), get(L2_44909, NM(287), SITE(63217)), Value((0.4 * (1.0 - num(get(L2_44909, NM(389), SITE(63218))))))}; call(mixc12_44908, undefined, t96996, uint32_t(3)); })}; call(css11_44907, undefined, t96995, uint32_t(1)); }); set(c2_44906, NM(146), t97001, SITE(63219)); t97001; });
(void)({ const Value t97002 = TX(51); set(c2_44906, NM(126), t97002, SITE(63220)); t97002; });
for (Walk t97003(listed({listed({Value(4.0), Value(9.0), Value(0.5)}), listed({Value(3.0), Value(3.0), Value(0.27)}), listed({Value(2.0), Value(2.0), Value(0.14)}), listed({Value(0.0), Value(1.0), Value(0.0)})})); t97003.next();) { const Value t97004 = listOf(t97003.now()); Value lo_44917 = element(t97004, 0.0); Value hi_44918 = element(t97004, 1.0); Value thick_44919 = element(t97004, 2.0);
{
(void)({ const Value t97005 = c2_44906; invoke(t97005, NM(148), SITE(63221), nullptr, uint32_t(0)); });
for (Walk t97006(({ Value t97008 = get(get(K_44903, NM(400), SITE(63222)), NM(136), SITE(63223)); element(t97008, Jmod((Jmod(num(get(p_44912, NM(302), SITE(63224))), 6.0) + 6.0), 6.0)); })); t97006.next();) { const Value t97007 = listOf(t97006.now()); Value a2_44920 = element(t97007, 0.0); Value b_44921 = element(t97007, 1.0); Value e_44922 = element(t97007, 2.0); Value g_44923 = element(t97007, 3.0); Value deep4_44924 = element(t97007, 4.0);
if ((less(deep4_44924, lo_44917, 3) && less(deep4_44924, hi_44918, 2))) {
{
(void)({ const Value t97009 = c2_44906; ({ const Value t97010[] = {({ Value t97011 = get(p_44912, NM(0), SITE(63225)); add(t97011, Value((num(a2_44920) * h4_44913))); }), Value(({ Value t97012 = get(p_44912, NM(33), SITE(63226)); (num(t97012) - (num(b_44921) * h4_44913)); }))}; invoke(t97009, NM(149), SITE(63227), t97010, uint32_t(2)); }); });
(void)({ const Value t97013 = c2_44906; ({ const Value t97014[] = {({ Value t97015 = get(p_44912, NM(0), SITE(63228)); add(t97015, Value((num(e_44922) * h4_44913))); }), Value(({ Value t97016 = get(p_44912, NM(33), SITE(63229)); (num(t97016) - (num(g_44923) * h4_44913)); }))}; invoke(t97013, NM(62), SITE(63230), t97014, uint32_t(2)); }); });
}
}
}
(void)({ const double t97017 = Jmax(1.0, (num(thick_44919) * num(m3_44910))); set(c2_44906, NM(147), Value(t97017), SITE(63231)); t97017; });
(void)({ const Value t97018 = c2_44906; invoke(t97018, NM(150), SITE(63232), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t97019 = TX(678); set(c2_44906, NM(126), t97019, SITE(63233)); t97019; });
}
} else {
{
(void)({ const Value t97020 = c2_44906; invoke(t97020, NM(148), SITE(63234), nullptr, uint32_t(0)); });
(void)({ const Value t97021 = K_44903; ({ const Value t97022[] = {c2_44906, sh2_44914, get(p_44912, NM(0), SITE(63235)), get(p_44912, NM(33), SITE(63236)), Value(h4_44913)}; invoke(t97021, NM(402), SITE(63237), t97022, uint32_t(5)); }); });
(void)({ const Value t97031 = ({ const Value t97023[] = {({ const Value t97024[] = {({ const Value t97025 = K_44903; ({ const Value t97026[] = {get(T4_44905, NM(298), SITE(63238)), ({ const Value t97027 = L2_44909; ({ const Value t97028[] = {({ const Value t97029[] = {listed({Value(82.0), Value(110.0), Value(56.0)}), listed({Value(196.0), Value(152.0), Value(60.0)}), Value(({ Value t97030 = get(K_44903, NM(404), SITE(63239)); (num(t97030) * (0.5 + (0.5 * num(get(p_44912, NM(103), SITE(63240)))))); }))}; call(mixc12_44908, undefined, t97029, uint32_t(3)); })}; invoke(t97027, NM(393), SITE(63241), t97028, uint32_t(1)); }); })}; invoke(t97025, NM(408), SITE(63242), t97026, uint32_t(2)); }); }), get(L2_44909, NM(287), SITE(63243)), Value((0.45 * (1.0 - num(get(L2_44909, NM(389), SITE(63244))))))}; call(mixc12_44908, undefined, t97024, uint32_t(3)); })}; call(css11_44907, undefined, t97023, uint32_t(1)); }); set(c2_44906, NM(49), t97031, SITE(63245)); t97031; });
(void)({ const Value t97032 = c2_44906; invoke(t97032, NM(74), SITE(63246), nullptr, uint32_t(0)); });
(void)({ const Value t97033 = get(T4_44905, NM(365), SITE(63247)); set(c2_44906, NM(146), t97033, SITE(63248)); t97033; });
(void)({ const double t97034 = 0.7; set(c2_44906, NM(147), Value(t97034), SITE(63249)); t97034; });
(void)({ const Value t97035 = c2_44906; invoke(t97035, NM(54), SITE(63250), nullptr, uint32_t(0)); });
(void)({ const Value t97036 = c2_44906; const Value t97038 = get(t97036, NM(72), SITE(63251)); const double t97039 = (num(t97038) * 0.45); set(t97036, NM(72), Value(t97039), SITE(63252)); t97039; });
(void)({ const Value t97040 = c2_44906; invoke(t97040, NM(150), SITE(63253), nullptr, uint32_t(0)); });
(void)({ const Value t97041 = c2_44906; invoke(t97041, NM(61), SITE(63254), nullptr, uint32_t(0)); });
(void)({ const Value t97042 = c2_44906; invoke(t97042, NM(148), SITE(63255), nullptr, uint32_t(0)); });
(void)({ const Value t97043 = K_44903; ({ const Value t97044[] = {c2_44906, sh2_44914, Value((num(get(p_44912, NM(0), SITE(63256))) - (0.02 * h4_44913))), Value((num(get(p_44912, NM(33), SITE(63257))) - (0.26 * h4_44913))), Value((h4_44913 * 0.66))}; invoke(t97043, NM(402), SITE(63258), t97044, uint32_t(5)); }); });
(void)({ const Value t97046 = ({ const Value t97045[] = {G.WHITE2_339, Value((0.055 * num(get(L2_44909, NM(389), SITE(63259)))))}; call(css11_44907, undefined, t97045, uint32_t(2)); }); set(c2_44906, NM(49), t97046, SITE(63260)); t97046; });
(void)({ const Value t97047 = c2_44906; invoke(t97047, NM(74), SITE(63261), nullptr, uint32_t(0)); });
}
}
double w_44915 = (0.34 * num(m3_44910));
(void)({ const Value t97050 = ({ const Value t97048 = T4_44905; ({ const Value t97049[] = {listed({Value(98.0), Value(84.0), Value(70.0)})}; invoke(t97048, NM(74), SITE(63262), t97049, uint32_t(1)); }); }); set(c2_44906, NM(49), t97050, SITE(63263)); t97050; });

(void)f6734(0.0, 4.2, w_44915, c2_44906, p_44912, m3_44910);
(void)({ const Value t97053 = ({ const Value t97051 = T4_44905; ({ const Value t97052[] = {listed({Value(222.0), Value(220.0), Value(210.0)})}; invoke(t97051, NM(74), SITE(63264), t97052, uint32_t(1)); }); }); set(c2_44906, NM(49), t97053, SITE(63265)); t97053; });
(void)f6734(0.4, 1.9, w_44915, c2_44906, p_44912, m3_44910);
}
}
return undefined;
}
// over3 15706
Value w6756(const Call& c) { (void)c;     Value first3_45039 = c[0]; 
return Value(function(w6757, "", 9, {first3_45039}, 2));
}
// limb 18831
Value w6928(const Call& c) { Globals& G = *now_; (void)c;     Value a2_45805 = c[0]; Value b_45806 = c[1]; Value p_45807 = c[2]; Value q2_45808 = c[3]; Value s2_45809 = c[4]; 
double dx_45810 = ({ Value t99063 = element(b_45806, 0.0); (num(t99063) - num(element(a2_45805, 0.0))); }); double dy_45811 = ({ Value t99064 = element(b_45806, 1.0); (num(t99064) - num(element(a2_45805, 1.0))); }); Value d_45812 = ({ const Value t99065[] = {({ const Value t99067 = ({ const Value t99066[] = {Value(dx_45810), Value(dy_45811)}; call(G.hypot2_580, undefined, t99066, uint32_t(2)); }); truthy(t99067) ? t99067 : Value(0.000001); }), Value((num(add(p_45807, q2_45808)) * 0.999))}; call(G.min2_578, undefined, t99065, uint32_t(2)); }); Value D9_45813 = ({ const Value t99069 = ({ const Value t99068[] = {Value(dx_45810), Value(dy_45811)}; call(G.hypot2_580, undefined, t99068, uint32_t(2)); }); truthy(t99069) ? t99069 : Value(0.000001); }); double u_45814 = ({ double t99072 = ({ double t99071 = ({ double t99070 = (num(p_45807) * num(p_45807)); (t99070 - (num(q2_45808) * num(q2_45808))); }); (t99071 + (num(d_45812) * num(d_45812))); }); (t99072 / (2.0 * num(d_45812))); }); Value v_45815 = ({ const Value t99073[] = {({ const Value t99074[] = {Value(0.0), Value(((num(p_45807) * num(p_45807)) - (u_45814 * u_45814)))}; call(G.max2_579, undefined, t99074, uint32_t(2)); })}; call(G.sqrt2_581, undefined, t99073, uint32_t(1)); });
return listed({a2_45805, listed({Value(({ Value t99076 = ({ Value t99075 = element(a2_45805, 0.0); add(t99075, Value(((dx_45810 / num(D9_45813)) * u_45814))); }); (num(t99076) - (((dy_45811 / num(D9_45813)) * num(v_45815)) * num(s2_45809))); })), ({ Value t99078 = ({ Value t99077 = element(a2_45805, 1.0); add(t99077, Value(((dy_45811 / num(D9_45813)) * u_45814))); }); add(t99078, Value((((dx_45810 / num(D9_45813)) * num(v_45815)) * num(s2_45809)))); })}), listed({({ Value t99079 = element(a2_45805, 0.0); add(t99079, Value(((dx_45810 / num(D9_45813)) * num(d_45812)))); }), ({ Value t99080 = element(a2_45805, 1.0); add(t99080, Value(((dy_45811 / num(D9_45813)) * num(d_45812)))); })})});
}
// function 18948
Value w6933(const Call& c) { (void)c;   const Value n3_45821 = c.fn->held_()[0];  Value i_45822 = c[0]; 
return Value(equal(Value(Jmod(num(i_45822), 3.0)), n3_45821));
}
// function 19408
Value w6956(const Call& c) { (void)c;   const Value h4_45889 = c.fn->held_()[0];  Value n3_45890 = c[0]; 
return ({ const Value t99246[] = {({ const Value t99247 = h4_45889; ({ const Value t99248[] = {n3_45890, add(n3_45890, Value(2.0))}; invoke(t99247, NM(358), SITE(64595), t99248, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1083), SITE(64594)), undefined, t99246, uint32_t(2)); });
}
// function 20401
Value w7034(const Call& c) { (void)c;   const Value used_46199 = c.fn->held_()[0];  Value i_46202 = c[0]; 
return Value(!truthy(({ const Value t100187 = used_46199; ({ const Value t100188[] = {i_46202}; invoke(t100187, NM(10), SITE(65589), t100188, uint32_t(1)); }); })));
}
// lane 20483
Value w7048(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_46242 = c[0]; 
return (equal(o_46242, get(self, NM(807), SITE(65674))) ? Value(({ Value t100276 = get(o_46242, NM(901), SITE(65666)); Jmax(num(t100276), num((less(get(o_46242, NM(901), SITE(65668)), Value(0.0), 0) ? get(o_46242, NM(901), SITE(65667)) : Value(0.0)))); })) : (less(get(o_46242, NM(121), SITE(65673)), Value(0.0), 1) ? get(o_46242, NM(6), SITE(65669)) : ({ Value t100277 = get(o_46242, NM(6), SITE(65670)); add(t100277, get(get(o_46242, NM(659), SITE(65671)), NM(361), SITE(65672))); })));
}
// slip 20486
Value w7049(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_46243 = c[0]; Value l_46244 = c[1]; Value secs_46245 = c[2]; Value hurry_46246 = c[3]; 
if (equal(o_46243, get(self, NM(807), SITE(65675)))) {
{
(void)({ const Value t100281 = made(SHAPE(1248), {(less(l_46244, Value(0.0), 0) ? Value(({ double t100280 = G.SELF_671; Jmax(t100280, num(({ const Value t100278 = get(self, NM(807), SITE(65676)); ({ const Value t100279[] = {o_46243}; invoke(t100278, NM(534), SITE(65677), t100279, uint32_t(1)); }); }))); })) : l_46244), hurry_46246}); set(self, NM(2542), t100281, SITE(65678)); t100281; });
return undefined;
}
}
Value T4_46247 = get(self, NM(807), SITE(65679));
if ((((((less(l_46244, Value(0.0), 0) && less(get(o_46243, NM(121), SITE(65680)), Value(0.0), 1)) && less(get(T4_46247, NM(901), SITE(65681)), Value((-0.3)), 0)) && ({ Value t100282 = get(T4_46247, NM(283), SITE(65682)); less(t100282, Value((num(get(o_46243, NM(283), SITE(65683))) - 14.0)), 1); })) && ({ double t100284 = ({ Value t100283 = get(T4_46247, NM(283), SITE(65684)); (num(t100283) - num(get(o_46243, NM(283), SITE(65685)))); }); (t100284 < (40.0 + (num(get(o_46243, NM(321), SITE(65686))) * 4.0))); })) && (std::fabs(num(get(T4_46247, NM(321), SITE(65687)))) < 9.0))) {
(void)(l_46244 = Value(0.0));
}
if (((less(l_46244, Value(0.0), 0) && less(get(o_46243, NM(2543), SITE(65688)), Value(0.0), 1)) && ({ Value t100285 = get(o_46243, NM(1900), SITE(65689)); less(t100285, l_46244, 0); }))) {
(void)(l_46244 = get(o_46243, NM(1900), SITE(65690)));
}
(void)({ const Value t100286 = l_46244; set(o_46243, NM(1900), t100286, SITE(65691)); t100286; });
(void)({ const double t100288 = Jmax(num(({ const Value t100287 = get(o_46243, NM(2543), SITE(65692)); truthy(t100287) ? t100287 : Value(0.0); })), num(secs_46245)); set(o_46243, NM(2543), Value(t100288), SITE(65693)); t100288; });
(void)({ const Value t100289 = hurry_46246; set(o_46243, NM(1000), t100289, SITE(65694)); t100289; });
return undefined;
}
// find 21015
Value w7095(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_46516 = c[0]; Value t_46517 = c[1]; Value me_46518 = c[2]; Value W6_46519 = c[3]; Value t100928 = c[4]; if (t100928.undef()) t100928 = ({ const Value t100929 = self; ({ const Value t100930[] = {o_46516, t_46517, me_46518, W6_46519}; invoke(t100929, NM(303), SITE(66400), t100930, uint32_t(4)); }); }); Value list4_46520 = t100928; 
Value E2_46521 = ({ const Value t100931 = self; ({ const Value t100932[] = {o_46516, W6_46519}; invoke(t100931, NM(1133), SITE(66401), t100932, uint32_t(2)); }); }); Value h4_46522 = ({ const Value t100933[] = {o_46516}; call(G.halfOf_678, undefined, t100933, uint32_t(1)); }); Value z0_46523 = ({ const Value t100934 = self; ({ const Value t100935[] = {o_46516}; invoke(t100934, NM(298), SITE(66402), t100935, uint32_t(1)); }); }); Value lo_46524 = add(add(get(E2_46521, NM(1032), SITE(66403)), h4_46522), Value(0.05)); double hi_46525 = ((num(get(E2_46521, NM(717), SITE(66404))) - num(h4_46522)) - 0.05);
if (less(Value(hi_46525), lo_46524, 0)) {
return null;
}
for (Walk t100936(listed({Value(G.GAP_679), Value(G.TIGHT_680)})); t100936.next();) { Value gap3_46526 = t100936.now();
{
Box* best2_46527 = box(null);
Value at11_46528 = Value(function(w7096, "at11", 2, {lo_46524, Value(hi_46525), o_46516, z0_46523, h4_46522, list4_46520, gap3_46526, E2_46521, me_46518, Value(reinterpret_cast<uint64_t>(best2_46527), 0), self}, 2));
{ double l_46534 = 0.0;
for (; ({ double t100938 = l_46534; (t100938 < std::floor(num(add(get(get(E2_46521, NM(659), SITE(66405)), NM(304), SITE(66406)), Value(0.02))))); }); (l_46534 = (l_46534 + 1.0))) {
(void)({ const Value t100939[] = {Value(({ double t100941 = G.OURS_32; (t100941 + ({ double t100940 = G.LANE_31; (t100940 * l_46534); })); })), Value(0.0)}; call(at11_46528, undefined, t100939, uint32_t(2)); });
} }
{ double l_46535 = 0.0;
for (; ({ double t100943 = l_46535; (t100943 < std::floor(num(add(get(get(E2_46521, NM(659), SITE(66407)), NM(361), SITE(66408)), Value(0.02))))); }); (l_46535 = (l_46535 + 1.0))) {
(void)({ const Value t100944[] = {({ Value t100947 = ({ const Value t100945[] = {get(E2_46521, NM(659), SITE(66409))}; call(G.base_38, undefined, t100945, uint32_t(1)); }); add(t100947, Value(({ double t100946 = G.LANE_31; (t100946 * l_46535); }))); }), Value(0.0)}; call(at11_46528, undefined, t100944, uint32_t(2)); });
} }
(void)({ const Value t100948[] = {z0_46523, Value(0.0)}; call(at11_46528, undefined, t100948, uint32_t(2)); });
(void)({ const Value t100949[] = {lo_46524, Value(0.2)}; call(at11_46528, undefined, t100949, uint32_t(2)); });
(void)({ const Value t100950[] = {Value(hi_46525), Value(0.2)}; call(at11_46528, undefined, t100950, uint32_t(2)); });
for (Walk t100951(list4_46520); t100951.next();) { Value e_46536 = t100951.now();
{
(void)({ const Value t100952[] = {Value(((num(get(e_46536, NM(80), SITE(66410))) - num(h4_46522)) - num(gap3_46526))), Value(0.12)}; call(at11_46528, undefined, t100952, uint32_t(2)); });
(void)({ const Value t100953[] = {add(add(get(e_46536, NM(343), SITE(66411)), h4_46522), gap3_46526), Value(0.12)}; call(at11_46528, undefined, t100953, uint32_t(2)); });
}
}
if (truthy(best2_46527->v)) {
return best2_46527->v;
}
}
}
return null;
}
// place 21318
Value w7129(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_46686 = c[0]; 
return Value(({ double t101316 = ({ Value t101315 = ({ const Value t101313 = get(get(self, NM(807), SITE(66746)), NM(32), SITE(66747)); ({ const Value t101314[] = {get(o_46686, NM(283), SITE(66748)), get(o_46686, NM(6), SITE(66749)), get(o_46686, NM(121), SITE(66750))}; invoke(t101313, NM(298), SITE(66751), t101314, uint32_t(3)); }); }); (num(t101315) - G.OURS_32); }); (t101316 / G.LANE_31); }));
}
// want 21321
Value w7130(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_46687 = c[0]; Value s2_46688 = c[1]; Value v_46689 = c[2]; Value N8_46690 = c[3]; 
Value T4_46691 = get(self, NM(807), SITE(66752));
(void)({ const Value t101317 = self; ({ const Value t101318[] = {s2_46688, v_46689, N8_46690}; invoke(t101317, NM(527), SITE(66753), t101318, uint32_t(3)); }); });
(void)({ const Value t101319 = self; invoke(t101319, NM(560), SITE(66754), nullptr, uint32_t(0)); });
(void)({ const Value t101320 = self; ({ const Value t101321[] = {dt_46687, s2_46688, v_46689, N8_46690}; invoke(t101320, NM(2576), SITE(66755), t101321, uint32_t(4)); }); });
Value q2_46692 = get(T4_46691, NM(583), SITE(66756)); Value me_46693 = ({ const Value t101322 = self; ({ const Value t101323[] = {get(T4_46691, NM(901), SITE(66757))}; invoke(t101322, NM(33), SITE(66758), t101323, uint32_t(1)); }); }); Value goal_46694 = ({ const Value t101324 = self; ({ const Value t101325[] = {get(self, NM(632), SITE(66759))}; invoke(t101324, NM(33), SITE(66760), t101325, uint32_t(1)); }); });
Value to_46695 = goal_46694;
Value G14_46696 = get(self, NM(425), SITE(66761));
if (truthy(({ const Value t101332 = G14_46696; !truthy(t101332) ? t101332 : Value((((({ Value t101326 = get(T4_46691, NM(90), SITE(66762)); less(t101326, get(G14_46696, NM(846), SITE(66763)), 1); }) || !truthy(({ const Value t101327 = get(T4_46691, NM(330), SITE(66764)); ({ const Value t101328[] = {get(G14_46696, NM(133), SITE(66765))}; invoke(t101327, NM(401), SITE(66766), t101328, uint32_t(1)); }); }))) || ({ Value t101330 = get(get(G14_46696, NM(133), SITE(66767)), NM(283), SITE(66768)); less(t101330, Value(((num(s2_46688) - (num(({ Value t101329 = get(get(G14_46696, NM(133), SITE(66769)), NM(11), SITE(66770)); add(t101329, get(T4_46691, NM(11), SITE(66771))); })) / 2.0)) - 1.0)), 0); })) || ({ Value t101331 = get(self, NM(632), SITE(66772)); !equal(t101331, get(G14_46696, NM(632), SITE(66773))); }))); }))) {
(void)({ const Value t101333 = null; set(self, NM(425), t101333, SITE(66774)); t101333; });
}
if (truthy(get(self, NM(425), SITE(66775)))) {
{
(void)(to_46695 = Value(({ Value t101334 = to_46695; Jmax(num(t101334), num(get(G14_46696, NM(6), SITE(66776)))); })));
(void)({ const bool t101335 = true; set(T4_46691, NM(925), Value(t101335), SITE(66777)); t101335; });
(void)({ const double t101336 = 0.0; set(self, NM(2575), Value(t101336), SITE(66778)); t101336; });
}
}
if (less(get(self, NM(2575), SITE(66779)), Value(0.0), 1)) {
{
(void)({ const Value t101337 = self; const Value t101339 = get(t101337, NM(2575), SITE(66780)); const double t101340 = (num(t101339) - num(dt_46687)); set(t101337, NM(2575), Value(t101340), SITE(66781)); t101340; });
if (!truthy(get(self, NM(88), SITE(66782)))) {
(void)(to_46695 = Value(({ Value t101341 = to_46695; Jmin(num(t101341), (num(get(q2_46692, NM(304), SITE(66783))) - 0.7)); })));
}
}
}
if (((!equal(get(self, NM(251), SITE(66784)), null) && equal(get(self, NM(88), SITE(66785)), null)) && ({ Value t101342 = get(T4_46691, NM(901), SITE(66786)); less(t101342, Value((num(get(q2_46692, NM(304), SITE(66787))) - 0.5)), 1); }))) {
(void)({ const bool t101343 = true; set(T4_46691, NM(925), Value(t101343), SITE(66788)); t101343; });
}
for (Walk t101344(get(T4_46691, NM(330), SITE(66789))); t101344.next();) { Value o_46699 = t101344.now();
if (((less(get(o_46699, NM(121), SITE(66790)), Value(0.0), 1) && !truthy(get(o_46699, NM(636), SITE(66791)))) && (std::fabs((num(to_46695) - num(me_46693))) > 0.05))) {
{
Value NEAR3_46700 = ({ const Value t101345 = self; ({ const Value t101346[] = {o_46699}; invoke(t101345, NM(346), SITE(66792), t101346, uint32_t(1)); }); }); double d_46701 = (num(get(o_46699, NM(283), SITE(66793))) - num(s2_46688)); double half5_46702 = (num(({ Value t101347 = get(o_46699, NM(11), SITE(66794)); add(t101347, get(T4_46691, NM(11), SITE(66795))); })) / 2.0); double g_46703 = (d_46701 - half5_46702); double rel_46704 = (num(v_46689) - num(get(o_46699, NM(321), SITE(66796)))); double lat2_46705 = std::fabs((num(get(o_46699, NM(6), SITE(66797))) - num(me_46693)));
if (((((d_46701 < 0.0) || (rel_46704 < 4.0)) || (less(Value(std::fabs(({ Value t101349 = ({ const Value t101348 = get(o_46699, NM(2545), SITE(66798)); !t101348.none() ? t101348 : get(o_46699, NM(6), SITE(66799)); }); (num(t101349) - num(to_46695)); }))), NEAR3_46700, 1) && ((({ Value t101350 = get(o_46699, NM(2545), SITE(66800)); equal(t101350, ({ 0.0; undefined; })); }) || less(Value(std::fabs(({ Value t101351 = get(o_46699, NM(6), SITE(66801)); (num(t101351) - num(to_46695)); }))), NEAR3_46700, 3)) || less(({ const Value t101352 = get(self, NM(131), SITE(66802)); ({ const Value t101353[] = {o_46699, Value(({ double t101355 = (num(NEAR3_46700) - std::fabs(({ Value t101354 = get(o_46699, NM(6), SITE(66803)); (num(t101354) - num(to_46695)); }))); (t101355 * G.LANE_31); }))}; invoke(t101352, NM(2443), SITE(66804), t101353, uint32_t(2)); }); }), Value((Jmax(0.0, g_46703) / rel_46704)), 0)))) || ((lat2_46705 < (num(NEAR3_46700) - 0.1)) && ({ Value t101356 = get(o_46699, NM(2545), SITE(66805)); equal(t101356, ({ 0.0; undefined; })); })))) {
continue;
}
double pass2_46706 = (((Jmax(0.0, g_46703) + (2.0 * half5_46702)) + 1.0) / rel_46704);
if ((((pass2_46706 > 3.0) || ((g_46703 / rel_46704) > 1.2)) || (({ Value t101357 = get(o_46699, NM(2545), SITE(66806)); equal(t101357, ({ 0.0; undefined; })); }) && (((lat2_46705 - num(NEAR3_46700)) / 1.2) > pass2_46706)))) {
continue;
}
(void)(to_46695 = Value((less(to_46695, me_46693, 1) ? ({ Value t101358 = to_46695; Jmin(num(t101358), Jmax(num(me_46693), ((num(get(o_46699, NM(6), SITE(66807))) - num(NEAR3_46700)) - 0.04))); }) : ({ Value t101359 = to_46695; Jmax(num(t101359), Jmin(num(me_46693), num(add(add(get(o_46699, NM(6), SITE(66808)), NEAR3_46700), Value(0.04))))); }))));
if (less(Value(lat2_46705), NEAR3_46700, 0)) {
(void)(to_46695 = me_46693);
}
}
}
}
bool gives_46697 = false;
for (Walk t101360(get(T4_46691, NM(330), SITE(66809))); t101360.next();) { Value o_46707 = t101360.now();
if ((less(get(o_46707, NM(121), SITE(66810)), Value(0.0), 0) && ({ Value t101361 = get(o_46707, NM(2577), SITE(66811)); !equal(t101361, ({ 0.0; undefined; })); }))) {
{
if (({ Value t101363 = get(o_46707, NM(283), SITE(66812)); less(t101363, Value((num(s2_46688) - (num(({ Value t101362 = get(o_46707, NM(11), SITE(66813)); add(t101362, get(T4_46691, NM(11), SITE(66814))); })) / 2.0))), 0); })) {
(void)({ const Value t101364 = ({ 0.0; undefined; }); set(o_46707, NM(2577), t101364, SITE(66815)); t101364; });
} else {
if (({ double t101367 = (num(get(o_46707, NM(283), SITE(66816))) - num(s2_46688)); (t101367 < ({ double t101366 = (num(({ Value t101365 = get(o_46707, NM(11), SITE(66817)); add(t101365, get(T4_46691, NM(11), SITE(66818))); })) / 2.0); (t101366 + (num(add(v_46689, get(o_46707, NM(321), SITE(66819)))) * 2.2)); })); })) {
(void)(gives_46697 = true);
}
}
}
}
}
{ double pass2_46708 = 0.0; bool found2_46709 = false;
for (; ((gives_46697 && !found2_46709) && (pass2_46708 < 3.0)); (pass2_46708 = (pass2_46708 + 1.0))) {
{
Value no_46710 = Value(array());
for (Walk t101369(get(T4_46691, NM(330), SITE(66820))); t101369.next();) { Value o_46714 = t101369.now();
{
if (truthy(({ const Value t101372 = ({ const Value t101371 = get(o_46714, NM(636), SITE(66821)); truthy(t101371) ? t101371 : Value((((pass2_46708 > 0.0) && less(get(o_46714, NM(121), SITE(66822)), Value(0.0), 0)) && ({ Value t101370 = get(o_46714, NM(2577), SITE(66823)); equal(t101370, ({ 0.0; undefined; })); }))); }); truthy(t101372) ? t101372 : Value(((pass2_46708 > 1.0) && less(get(o_46714, NM(121), SITE(66824)), Value(0.0), 1))); }))) {
continue;
}
double d_46715 = (num(get(o_46714, NM(283), SITE(66825))) - num(s2_46688)); double half5_46716 = (num(({ Value t101373 = get(o_46714, NM(11), SITE(66826)); add(t101373, get(T4_46691, NM(11), SITE(66827))); })) / 2.0); double u_46717 = (num(v_46689) - ({ Value t101374 = get(o_46714, NM(321), SITE(66828)); (num(t101374) * num(get(o_46714, NM(121), SITE(66829)))); }));
if (((d_46715 < ((-half5_46716) - 0.5)) || (d_46715 > (half5_46716 + (less(get(o_46714, NM(121), SITE(66830)), Value(0.0), 0) ? (u_46717 * 2.2) : Jmax(1.0, (u_46717 * 1.4))))))) {
continue;
}
double n3_46718 = (num(({ const Value t101375 = self; ({ const Value t101376[] = {o_46714}; invoke(t101375, NM(346), SITE(66831), t101376, uint32_t(1)); }); })) - 0.03); Value y_46719 = ({ const Value t101377 = self; ({ const Value t101378[] = {o_46714}; invoke(t101377, NM(906), SITE(66832), t101378, uint32_t(1)); }); }); Value w_46720 = (less(get(o_46714, NM(121), SITE(66846)), Value(0.0), 1) ? ({ const Value t101379 = get(o_46714, NM(2545), SITE(66833)); !t101379.none() ? t101379 : y_46719; }) : Value(({ double t101388 = ({ Value t101387 = ({ const Value t101386 = get(o_46714, NM(2577), SITE(66834)); !t101386.none() ? t101386 : (({ Value t101385 = get(o_46714, NM(2545), SITE(66845)); equal(t101385, ({ 0.0; undefined; })); }) ? ({ const Value t101380 = get(T4_46691, NM(32), SITE(66835)); ({ const Value t101381[] = {get(o_46714, NM(283), SITE(66836)), get(o_46714, NM(6), SITE(66837)), Value((-1.0))}; invoke(t101380, NM(298), SITE(66838), t101381, uint32_t(3)); }); }) : ({ const Value t101382 = get(T4_46691, NM(32), SITE(66839)); ({ const Value t101383[] = {get(o_46714, NM(283), SITE(66840)), Value(({ Value t101384 = get(o_46714, NM(2545), SITE(66841)); (num(t101384) - num(get(get(o_46714, NM(659), SITE(66842)), NM(361), SITE(66843)))); })), Value((-1.0))}; invoke(t101382, NM(298), SITE(66844), t101383, uint32_t(3)); }); })); }); (num(t101387) - G.OURS_32); }); (t101388 / G.LANE_31); })));
(void)({ const Value t101389 = no_46710; ({ const Value t101390[] = {Value((Jmin(num(y_46719), num(w_46720)) - n3_46718)), Value((Jmax(num(y_46719), num(w_46720)) + n3_46718)), Value((Jmax(0.0, (d_46715 - half5_46716)) / Jmax(1.0, u_46717)))}; invoke(t101389, NM(5), SITE(66847), t101390, uint32_t(3)); }); });
}
}
double top2_46711 = (equal(get(self, NM(251), SITE(66849)), null) ? ({ double t101395 = ({ double t101394 = (({ Value t101393 = ({ const Value t101391[] = {q2_46692}; call(G.farOf_42, undefined, t101391, uint32_t(1)); }); (num(t101393) - num(({ const Value t101392[] = {T4_46691}; call(G.halfOf_678, undefined, t101392, uint32_t(1)); }))); }) - 0.1); (t101394 - G.OURS_32); }); (t101395 / G.LANE_31); }) : Jmax(0.0, (num(get(q2_46692, NM(304), SITE(66848))) - 1.0)));
Value c2_46713 = null;
for (Walk t101396(({ Arr* t101397 = array(4); t101397->push(to_46695); t101397->push(me_46693); t101397->push(Value(0.0)); spread(t101397, ({ const Value t101398 = no_46710; ({ const Value t101399[] = {Value(function(w7132, "", 2, {}, 2))}; invoke(t101398, NM(4), SITE(66850), t101399, uint32_t(1)); }); })); Value{t101397}; })); t101396.next();) { Value x2_46725 = t101396.now();
if ((f7131(x2_46725, top2_46711, no_46710, me_46693) && (equal(c2_46713, null) || ({ double t101402 = std::fabs((num(x2_46725) - num(me_46693))); (t101402 < ({ double t101401 = std::fabs((num(c2_46713) - num(me_46693))); (t101401 - (({ Value t101400 = c2_46713; equal(t101400, to_46695); }) ? 0.4 : 0.0)); })); })))) {
(void)(c2_46713 = x2_46725);
}
}
if (!equal(c2_46713, null)) {
{
(void)(to_46695 = c2_46713);
(void)({ const bool t101403 = (found2_46709 = true); set(T4_46691, NM(925), Value(t101403), SITE(66851)); t101403; });
}
} else {
if ((pass2_46708 == 2.0)) {
(void)(gives_46697 = false);
}
}
}
} }
if (!gives_46697) {
{
for (Walk t101404(get(T4_46691, NM(330), SITE(66852))); t101404.next();) { Value o_46726 = t101404.now();
if (((less(get(o_46726, NM(121), SITE(66853)), Value(0.0), 0) && !truthy(get(o_46726, NM(636), SITE(66854)))) && (std::fabs((num(to_46695) - num(me_46693))) > 0.05))) {
{
double d_46727 = (num(get(o_46726, NM(283), SITE(66855))) - num(s2_46688)); double half5_46728 = (num(({ Value t101405 = get(o_46726, NM(11), SITE(66856)); add(t101405, get(T4_46691, NM(11), SITE(66857))); })) / 2.0);
if (((d_46727 < ((-half5_46728) - 0.5)) || (d_46727 > (half5_46728 + (num(add(v_46689, get(o_46726, NM(321), SITE(66858)))) * 2.6))))) {
continue;
}
double t_46729 = (Jmax(0.0, (d_46727 - half5_46728)) / Jmax(2.0, num(add(v_46689, get(o_46726, NM(321), SITE(66859)))))); Value NEAR3_46730 = add(({ const Value t101406 = self; ({ const Value t101407[] = {o_46726}; invoke(t101406, NM(346), SITE(66860), t101407, uint32_t(1)); }); }), Value(0.03)); Value y_46731 = ({ const Value t101408 = self; ({ const Value t101409[] = {o_46726}; invoke(t101408, NM(906), SITE(66861), t101409, uint32_t(1)); }); }); Value f3_46732 = (({ Value t101414 = get(o_46726, NM(2545), SITE(66866)); equal(t101414, ({ 0.0; undefined; })); }) ? y_46731 : Value(({ double t101413 = ({ Value t101412 = ({ const Value t101410 = get(T4_46691, NM(32), SITE(66862)); ({ const Value t101411[] = {get(o_46726, NM(283), SITE(66863)), get(o_46726, NM(618), SITE(66864)), Value((-1.0))}; invoke(t101410, NM(298), SITE(66865), t101411, uint32_t(3)); }); }); (num(t101412) - G.OURS_32); }); (t101413 / G.LANE_31); }))); double lo_46733 = (Jmin(num(y_46731), num(f3_46732)) - num(NEAR3_46730)); Value hi_46734 = add(Value(Jmax(num(y_46731), num(f3_46732))), NEAR3_46730);
if ((less(me_46693, Value(lo_46733), 1) && less(me_46693, hi_46734, 0))) {
{
if ((((({ Value t101415 = get(o_46726, NM(2545), SITE(66867)); !equal(t101415, ({ 0.0; undefined; })); }) && (({ double t101416 = (num(f3_46732) - num(me_46693)); (t101416 * (num(to_46695) - num(me_46693))); }) > 0.0)) && ({ double t101417 = std::fabs((num(f3_46732) - num(me_46693))); less(Value(t101417), add(Value(std::fabs((num(to_46695) - num(me_46693)))), NEAR3_46730), 0); })) && (t_46729 < 1.5))) {
(void)(to_46695 = me_46693);
}
continue;
}
}
if ((less(to_46695, me_46693, 1) ? (less(to_46695, Value(lo_46733), 2) || less(me_46693, hi_46734, 3)) : (less(to_46695, hi_46734, 3) || less(me_46693, Value(lo_46733), 2)))) {
continue;
}
if ((({ Value t101418 = get(o_46726, NM(2545), SITE(66868)); equal(t101418, ({ 0.0; undefined; })); }) || (t_46729 > 1.4))) {
{
Value h4_46735 = ({ const Value t101419[] = {T4_46691}; call(G.halfOf_678, undefined, t101419, uint32_t(1)); }); Value B8_46736 = made(SHAPE(1262), {Value((({ double t101421 = G.OURS_32; (t101421 + ({ double t101420 = G.LANE_31; (t101420 * Jmin(num(to_46695), num(me_46693))); })); }) - num(h4_46735))), add(Value(({ double t101423 = G.OURS_32; (t101423 + ({ double t101422 = G.LANE_31; (t101422 * Jmax(num(to_46695), num(me_46693))); })); })), h4_46735)}); Value r_46737 = ({ const Value t101424 = self; ({ const Value t101425[] = {o_46726, Value(t_46729), B8_46736, Value((t_46729 + 1.8)), Value(true)}; invoke(t101424, NM(1212), SITE(66869), t101425, uint32_t(5)); }); });
if (truthy(({ const Value t101426 = r_46737; !truthy(t101426) ? t101426 : Value(less(get(r_46737, NM(2568), SITE(66870)), Value(0.3), 1)); }))) {
continue;
}
}
}
(void)(to_46695 = Value((less(to_46695, me_46693, 1) ? Jmax(num(me_46693), lo_46733) : Jmin(num(me_46693), num(hi_46734)))));
}
}
}
}
}
for (Walk t101427(get(T4_46691, NM(330), SITE(66871))); t101427.next();) { Value o_46738 = t101427.now();
if (((less(get(o_46738, NM(121), SITE(66872)), Value(0.0), 1) && !truthy(get(o_46738, NM(636), SITE(66873)))) && ({ double t101430 = std::fabs((num(get(o_46738, NM(283), SITE(66874))) - num(s2_46688))); (t101430 < ({ double t101429 = (num(({ Value t101428 = get(o_46738, NM(11), SITE(66875)); add(t101428, get(T4_46691, NM(11), SITE(66876))); })) / 2.0); (t101429 + (less(get(o_46738, NM(283), SITE(66878)), s2_46688, 0) ? (1.4 + (Jmax(0.0, (num(get(o_46738, NM(321), SITE(66877))) - num(v_46689))) * 0.4)) : 0.5)); })); }))) {
{
Value NEAR3_46739 = ({ const Value t101431 = self; ({ const Value t101432[] = {o_46738}; invoke(t101431, NM(346), SITE(66879), t101432, uint32_t(1)); }); }); double d_46740 = (num(get(o_46738, NM(6), SITE(66880))) - num(me_46693));
if ((std::fabs(d_46740) < 0.02)) {
continue;
}
if (((d_46740 > 0.0) && ({ Value t101433 = to_46695; less(t101433, Value((num(get(o_46738, NM(6), SITE(66881))) - num(NEAR3_46739))), 1); }))) {
(void)(to_46695 = Value(({ Value t101435 = to_46695; Jmin(num(t101435), ({ double t101434 = (num(me_46693) - 0.1); Jmax(t101434, (num(get(o_46738, NM(6), SITE(66882))) - num(NEAR3_46739))); })); })));
} else {
if (((d_46740 < 0.0) && ({ Value t101436 = to_46695; less(t101436, add(get(o_46738, NM(6), SITE(66883)), NEAR3_46739), 0); }))) {
(void)(to_46695 = Value(({ Value t101438 = to_46695; Jmax(num(t101438), ({ Value t101437 = add(me_46693, Value(0.1)); Jmin(num(t101437), num(add(get(o_46738, NM(6), SITE(66884)), NEAR3_46739))); })); })));
}
}
}
}
}
Value x_46698 = Value(({ Value t101441 = ({ const Value t101439 = self; ({ const Value t101440[] = {to_46695, q2_46692}; invoke(t101439, NM(901), SITE(66885), t101440, uint32_t(2)); }); }); Jmax(num(t101441), Jmin(num(get(self, NM(632), SITE(66886))), (-0.15))); }));
{
Value e_46741 = ({ const Value t101442 = self; ({ const Value t101443[] = {Value(({ double t101448 = ({ double t101447 = (({ Value t101446 = ({ const Value t101444[] = {q2_46692}; call(G.farOf_42, undefined, t101444, uint32_t(1)); }); (num(t101446) - num(({ const Value t101445[] = {T4_46691}; call(G.halfOf_678, undefined, t101445, uint32_t(1)); }))); }) - 0.1); (t101447 - G.OURS_32); }); (t101448 / G.LANE_31); })), q2_46692}; invoke(t101442, NM(901), SITE(66887), t101443, uint32_t(2)); }); });
if ((less(x_46698, e_46741, 1) && less(x_46698, Value(0.3), 1))) {
(void)(x_46698 = e_46741);
}
}
if (!equal(({ const Value t101449 = self; ({ const Value t101450[] = {s2_46688, Value(Jmax(4.0, (num(v_46689) * 0.35)))}; invoke(t101449, NM(619), SITE(66888), t101450, uint32_t(2)); }); }), null)) {
(void)(x_46698 = Value((({ Value t101453 = get(T4_46691, NM(901), SITE(66891)); less(t101453, Value((num(get(q2_46692, NM(304), SITE(66892))) - 0.5)), 1); }) ? ({ Value t101451 = x_46698; Jmax(num(t101451), num(get(q2_46692, NM(304), SITE(66889)))); }) : ({ Value t101452 = x_46698; Jmin(num(t101452), Jmax(0.0, (num(get(q2_46692, NM(304), SITE(66890))) - 1.0))); }))));
}
return ({ const Value t101454 = x_46698; set(self, NM(2551), t101454, SITE(66893)); t101454; });
}
// function 27414
Value w7395(const Call& c) { (void)c;   const Value but_48031 = c.fn->held_()[0]; const Value lane3_48028 = c.fn->held_()[1];  Value g_48040 = c[0]; 
return Value(((!equal(g_48040, but_48031) && equal(get(g_48040, NM(632), SITE(70534)), lane3_48028)) && !truthy(get(g_48040, NM(905), SITE(70535)))));
}
// function 32232
static Sleeper g7506(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_48403 = c[0]; 
Value a2_48404 = ({ const Value t106675 = S37_48403; ({ const Value t106676[] = {TX(918), TX(698)}; invoke(t106675, NM(897), SITE(71815), t106676, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t106677 = a2_48404; ({ const Value t106678[] = {get(S37_48403, NM(0), SITE(71816)), get(S37_48403, NM(298), SITE(71817))}; invoke(t106677, NM(895), SITE(71818), t106678, uint32_t(2)); }); })});
Value b_48405 = ({ const Value t106679 = S37_48403; ({ const Value t106680[] = {TX(941), add(get(S37_48403, NM(0), SITE(71819)), Value(0.7)), Value((num(get(S37_48403, NM(298), SITE(71820))) - 0.05))}; invoke(t106679, NM(904), SITE(71821), t106680, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t106681 = a2_48404; ({ const Value t106682[] = {TX(318), Value(3.0)}; invoke(t106681, NM(899), SITE(71822), t106682, uint32_t(2)); }); })});
(void)({ const double t106683 = 1.0; set(a2_48404, NM(156), Value(t106683), SITE(71823)); t106683; });
(void)({ const Value t106684 = TX(46); set(a2_48404, NM(269), t106684, SITE(71824)); t106684; });
(void)(co_await Each{({ const Value t106685 = a2_48404; ({ const Value t106686[] = {TX(217), Value(1.2)}; invoke(t106685, NM(899), SITE(71825), t106686, uint32_t(2)); }); })});
if (truthy(({ const Value t106687 = S37_48403; ({ const Value t106688[] = {Value(0.25)}; invoke(t106687, NM(702), SITE(71826), t106688, uint32_t(1)); }); }))) {
{
(void)({ const Value t106689 = S37_48403; ({ const Value t106690[] = {TX(978), Value((-14.0)), b_48405}; invoke(t106689, NM(879), SITE(71827), t106690, uint32_t(3)); }); });
(void)({ const double t106691 = 1.0; set(b_48405, NM(922), Value(t106691), SITE(71828)); t106691; });
(void)(co_await Each{({ const Value t106692 = a2_48404; ({ const Value t106693[] = {TX(937), Value(2.0)}; invoke(t106692, NM(899), SITE(71829), t106693, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t106694 = a2_48404; ({ const Value t106695[] = {TX(799), Value(3.0)}; invoke(t106694, NM(899), SITE(71830), t106695, uint32_t(2)); }); })});
(void)({ const double t106696 = 0.0; set(b_48405, NM(922), Value(t106696), SITE(71831)); t106696; });
}
}
(void)(co_await Each{({ const Value t106697 = a2_48404; invoke(t106697, NM(901), SITE(71832), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w7506(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7506(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// q2 34177
Value w7633(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value l_48822 = c[0]; 
return element(l_48822, double(i32(({ Value t109135 = ({ const Value t109134 = self; invoke(t109134, NM(313), SITE(73630), nullptr, uint32_t(0)); }); (num(t109135) * num(lengthOf(l_48822, SITE(73631)))); })) | i32(0.0)));
}
// stool 35097
Value w7792(const Call& c) { Globals& G = *now_; (void)c;     Value K_49403 = c[0]; Value a2_49404 = c[1]; Value x_49405 = c[2]; Value y_49406 = c[3]; Value m3_49407 = c[4]; Value t_49408 = c[5]; Value line8_49409 = c[6]; 
Value P14_49410 = ({ const Value t110518[] = {K_49403, a2_49404, x_49405, y_49406, m3_49407, line8_49409}; call(G.pen2_1020, undefined, t110518, uint32_t(6)); });
(void)({ const Value t110519 = P14_49410; ({ const Value t110520[] = {listed({listed({Value((-0.17)), Value(0.4)}), listed({Value(0.17), Value(0.4)}), listed({Value(0.21), Value(0.0)}), listed({Value((-0.21)), Value(0.0)})}), ({ const Value t110521[] = {({ const Value t110522 = get(a2_49404, NM(159), SITE(74814)); truthy(t110522) ? t110522 : TX(840); })}; call(t_49408, undefined, t110521, uint32_t(1)); })}; invoke(t110519, NM(402), SITE(74815), t110520, uint32_t(2)); }); });
return undefined;
}
// function 38242
Value w7933(const Call& c) { (void)c;   const Value g_50268 = c.fn->held_()[0];  const Value t112310 = listOf(c[0]); Value c2_50269 = element(t112310, 0.0); Value p_50270 = element(t112310, 1.0); 
return ({ const Value t112311 = g_50268; ({ const Value t112312[] = {p_50270, c2_50269}; invoke(t112311, NM(68), SITE(76085), t112312, uint32_t(2)); }); });
}
// function 41514
Value w7981(const Call& c) { (void)c;     const Value t112710 = listOf(c[0]); Value x_50455 = element(t112710, 0.0); Value y_50456 = element(t112710, 1.0); 
return made(SHAPE(74), {Value((num(x_50455) / 100.0)), Value((num(y_50456) / 100.0))});
}
// lowOf 41562
Value w7997(const Call& c) { Globals& G = *now_; (void)c;     Value i_50491 = c[0]; 
return ({ const Value t112798 = G.LOW3_1148; const Value t112799 = i_50491; Value t112797 = element(t112798, t112799); if (t112797.none()) { t112797 = ({ const Value t112800 = global(NM(39), SITE(76346)); ({ Arr* t112801 = array(1); spread(t112801, ({ const Value t112810 = ({ const Value t112808 = ({ const Value t112806 = ({ const Value t112804 = ({ const Value t112802 = Value(array()); ({ const Value t112803[] = {get(element(G.D3_1121, i_50491), NM(901), SITE(76347))}; invoke(t112802, NM(503), SITE(76348), t112803, uint32_t(1)); }); }); ({ const Value t112805[] = {TX(335)}; invoke(t112804, NM(42), SITE(76349), t112805, uint32_t(1)); }); }); ({ const Value t112807[] = {regex(TX(1487), "")}; invoke(t112806, NM(45), SITE(76350), t112807, uint32_t(1)); }); }); ({ const Value t112809[] = {Value(function(w7998, "", 1, {}, 2))}; invoke(t112808, NM(4), SITE(76351), t112809, uint32_t(1)); }); }); ({ const Value t112811[] = {Value(function(w7999, "", 1, {}, 2))}; invoke(t112810, NM(41), SITE(76352), t112811, uint32_t(1)); }); })); const Value t112801r = invoke(t112800, NM(411), SITE(76353), t112801->a, uint32_t(t112801->n)); keep(t112801); t112801r; }); }); put(t112798, t112799, t112797); } t112797; });
}
// function 43831
Value w8109(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[7];  const Value S03_51032 = c.fn->held_()[0]; const Value on13_51039 = c.fn->held_()[1]; const Value near11_51037 = c.fn->held_()[2]; const Value far6_51038 = c.fn->held_()[3]; const Value j_51031 = c.fn->held_()[4]; const Value area5_51035 = c.fn->held_()[5]; const Value k_51033 = c.fn->held_()[6];  Value h4_51051 = c[0]; 
Value X_51052 = add(S03_51032, Value(({ Value t113902 = ({ const Value t113901[] = {Value(0.0)}; call(h4_51051, undefined, t113901, uint32_t(1)); }); (num(t113902) * G.CELL7_1168); }))); double l_51053 = (7.0 + (24.0 * Jpow(num(({ const Value t113903[] = {Value(1.0)}; call(h4_51051, undefined, t113903, uint32_t(1)); })), 1.4))); double side7_51054 = (less(({ const Value t113904[] = {Value(2.0)}; call(h4_51051, undefined, t113904, uint32_t(1)); }), Value(0.55), 0) ? 1.0 : (-1.0));
if (truthy(({ const Value t113905[] = {X_51052, add(X_51052, Value(l_51053))}; call(on13_51039, undefined, t113905, uint32_t(2)); }))) {
(void)({ const Value t113906 = self; ({ const Value t113907[] = {X_51052, Value(l_51053), Value((0.3 + (0.8 * num(({ const Value t113908[] = {Value(3.0)}; call(h4_51051, undefined, t113908, uint32_t(1)); }))))), Value(side7_51054), near11_51037, far6_51038, j_51031, ({ const Value t113909[] = {Value(4.0)}; call(h4_51051, undefined, t113909, uint32_t(1)); }), Value(function(w8110, "", 1, {area5_51035, k_51033}, 2))}; invoke(t113906, NM(2660), SITE(76938), t113907, uint32_t(9)); }); });
}
return undefined;
}
// con 44958
Value w8169(const Call& c) { Globals& G = *now_; (void)c;     Value W6_51535 = c[0]; Value seed2_51536 = c[1]; Value ph_51537 = c[2]; 
Value r_51538 = ({ const Value t114549[] = {seed2_51536, Value(22.0)}; call(G.dice4_1225, undefined, t114549, uint32_t(2)); }); Value a2_51539 = ({ const Value t114550[] = {Value((-0.13)), Value(0.13)}; call(r_51538, undefined, t114550, uint32_t(2)); }); Value w_51540 = ({ const Value t114551[] = {Value(0.05), Value(0.13)}; call(r_51538, undefined, t114551, uint32_t(2)); }); Value s2_51541 = ({ const Value t114552[] = {Value(0.0), Value(9.0)}; call(r_51538, undefined, t114552, uint32_t(2)); }); Value old2_51542 = ({ const Value t114553[] = {Value(0.3), Value(1.0)}; call(r_51538, undefined, t114553, uint32_t(2)); });
return Value(function(w8170, "", 2, {W6_51535, a2_51539, s2_51541, w_51540, ph_51537, old2_51542}, 2));
}
// P14 46898
Value w8280(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value K_52166 = c.fn->held_()[0]; const Value e_52167 = c.fn->held_()[1];  Value col_52177 = c[0]; 
return ({ const Value t116262 = self; ({ const Value t116263[] = {K_52166, get(e_52167, NM(298), SITE(78535)), col_52177}; invoke(t116262, NM(393), SITE(78536), t116263, uint32_t(3)); }); });
}
// wake 48353
Value w8395(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_53012 = c[0]; Value X_53013 = c[1]; Value Y_53014 = c[2]; Value m3_53015 = c[3]; Value len_53016 = c[4]; 
const Value t118422 = K_53012; needObject(t118422); Value c2_53017 = get(t118422, NM(127), SITE(80270)); Value css11_53018 = get(t118422, NM(359), SITE(80271)); Value mixc12_53019 = get(t118422, NM(360), SITE(80272)); Value L2_53020 = get(t118422, NM(97), SITE(80273)); Value here3_53021 = get(t118422, NM(309), SITE(80274)); Value v_53022 = get(t118422, NM(321), SITE(80275)); Value WHITE30_53023 = get(t118422, NM(1001), SITE(80276)); Value time_53024 = get(t118422, NM(90), SITE(80277)); Value LAMP6_53025 = get(t118422, NM(1301), SITE(80278)); Value W6_53026 = get(self, NM(746), SITE(80279)); Value mm_53027 = ({ const Value t118423 = get(W6_53026, NM(2701), SITE(80280)); truthy(t118423) ? t118423 : Value(0.0); }); Value cloud_53028 = ({ const Value t118424[] = {get(L2_53020, NM(399), SITE(80281)), WHITE30_53023, Value((0.3 + (0.2 * num(get(L2_53020, NM(389), SITE(80282))))))}; call(mixc12_53019, undefined, t118424, uint32_t(3)); }); Value fast_53029 = ({ const Value t118425[] = {Value((num(v_53022) / 32.0))}; call(G.clamp_24, undefined, t118425, uint32_t(1)); });
if (truthy(get(here3_53021, NM(569), SITE(80283)))) {
return undefined;
}
(void)({ LAMP6_53025; undefined; });
if (((less(get(here3_53021, NM(603), SITE(80284)), Value(0.25), 1) && less(get(L2_53020, NM(79), SITE(80285)), Value(0.02), 1)) && less(get(K_53012, NM(1142), SITE(80286)), Value(0.02), 1))) {
(void)({ const Value t118426 = self; ({ const Value t118427[] = {K_53012, add(X_53013, Value(((num(len_53016) * 0.46) * num(m3_53015)))), Value((num(X_53013) - ((num(len_53016) * 0.46) * num(m3_53015)))), Y_53014, m3_53015}; invoke(t118426, NM(1076), SITE(80287), t118427, uint32_t(5)); }); });
}
if (less(v_53022, Value(3.0), 0)) {
return undefined;
}
Value deep4_53030 = ({ const Value t118428[] = {Value(((num(mm_53027) - 1.2) / 5.0))}; call(G.clamp_24, undefined, t118428, uint32_t(1)); });
(void)({ const double t118431 = Jmax(({ Value t118430 = ({ const Value t118429 = get(self, NM(832), SITE(80288)); truthy(t118429) ? t118429 : Value(0.0); }); (num(t118430) * std::exp(((-num(get(self, NM(2272), SITE(80289)))) * 5.0))); }), num(deep4_53030)); set(self, NM(832), Value(t118431), SITE(80290)); t118431; });
if ((less(get(here3_53021, NM(603), SITE(80291)), Value(0.3), 1) && less(get(here3_53021, NM(2698), SITE(80292)), Value(0.5), 0))) {
{ double j_53031 = 0.0;
for (; (j_53031 < 5.0); (j_53031 = (j_53031 + 1.0))) {
{
Value go4_53032 = ({ double t118436 = ({ double t118434 = (num(time_53024) * 2.3); (t118434 * (0.8 + (0.4 * num(({ const Value t118433[] = {Value(j_53031), Value(94.0)}; call(G.hash_28, undefined, t118433, uint32_t(2)); }))))); }); add(Value(t118436), ({ const Value t118435[] = {Value(j_53031), Value(95.0)}; call(G.hash_28, undefined, t118435, uint32_t(2)); })); }); Value u_53033 = ({ const Value t118437[] = {go4_53032}; call(G.frac2_1317, undefined, t118437, uint32_t(1)); }); Value w_53034 = ({ const Value t118438[] = {Value(j_53031), Value(96.0), Value(std::floor(num(go4_53032)))}; call(G.hash_28, undefined, t118438, uint32_t(3)); });
(void)({ double t118446 = (num(X_53013) - (({ double t118439 = (num(len_53016) * 0.4); (t118439 + ((num(u_53033) * num(v_53022)) * 0.17)); }) * num(m3_53015))); double t118447 = (num(Y_53014) - (({ double t118440 = (0.12 + (0.16 * num(w_53034))); (t118440 + ((0.3 + (0.5 * num(w_53034))) * num(u_53033))); }) * num(m3_53015))); double t118448 = (num(({ double t118442 = ({ double t118441 = (0.5 + (0.4 * num(w_53034))); (t118441 + (num(add(Value(1.1), w_53034)) * num(u_53033))); }); add(Value(t118442), get(self, NM(832), SITE(80293))); })) * num(m3_53015)); double t118449 = (({ double t118443 = (0.35 + (0.75 * num(u_53033))); (t118443 + (0.5 * num(get(self, NM(832), SITE(80294))))); }) * num(m3_53015)); f1835(c2_53017, Value(t118446), Value(t118447), Value(t118448), Value(t118449), cloud_53028, Value(({ double t118445 = (({ double t118444 = (0.3 + (0.3 * num(get(self, NM(832), SITE(80295))))); (t118444 * (1.0 - num(u_53033))); }) * num(fast_53029)); (t118445 * num(get(here3_53021, NM(603), SITE(80296)))); }))); });
}
} }
}
if ((less(get(here3_53021, NM(2698), SITE(80297)), Value(0.15), 1) || less(get(here3_53021, NM(179), SITE(80298)), Value(0.12), 1))) {
{
Value col_53035 = (less(get(here3_53021, NM(2698), SITE(80302)), Value(0.15), 1) ? ({ const Value t118450[] = {get(L2_53020, NM(287), SITE(80299)), listed({Value(222.0), Value(229.0), Value(236.0)}), Value((0.25 + (0.7 * num(get(L2_53020, NM(389), SITE(80300))))))}; call(mixc12_53019, undefined, t118450, uint32_t(3)); }) : ({ const Value t118451 = L2_53020; ({ const Value t118452[] = {listed({Value(204.0), Value(160.0), Value(108.0)})}; invoke(t118451, NM(393), SITE(80301), t118452, uint32_t(1)); }); })); Value a2_53036 = (less(get(here3_53021, NM(2698), SITE(80305)), Value(0.15), 1) ? get(here3_53021, NM(2698), SITE(80303)) : get(here3_53021, NM(179), SITE(80304)));
{ double j_53037 = 0.0;
for (; (j_53037 < 6.0); (j_53037 = (j_53037 + 1.0))) {
{
Value go4_53038 = ({ double t118457 = ({ double t118455 = (num(time_53024) * 1.6); (t118455 * (0.8 + (0.4 * num(({ const Value t118454[] = {Value(j_53037), Value(97.0)}; call(G.hash_28, undefined, t118454, uint32_t(2)); }))))); }); add(Value(t118457), ({ const Value t118456[] = {Value(j_53037), Value(98.0)}; call(G.hash_28, undefined, t118456, uint32_t(2)); })); }); Value u_53039 = ({ const Value t118458[] = {go4_53038}; call(G.frac2_1317, undefined, t118458, uint32_t(1)); }); Value w_53040 = ({ const Value t118459[] = {Value(j_53037), Value(99.0), Value(std::floor(num(go4_53038)))}; call(G.hash_28, undefined, t118459, uint32_t(3)); });
(void)({ double t118464 = (num(X_53013) - (({ double t118460 = (num(len_53016) * 0.42); (t118460 + ((num(u_53039) * num(v_53022)) * 0.24)); }) * num(m3_53015))); double t118465 = (num(Y_53014) - (({ double t118461 = (0.12 + (0.16 * num(w_53040))); (t118461 + ((0.4 + (0.8 * num(w_53040))) * num(u_53039))); }) * num(m3_53015))); double t118466 = (({ double t118462 = (0.4 + (0.4 * num(w_53040))); (t118462 + ((1.3 + (1.2 * num(w_53040))) * num(u_53039))); }) * num(m3_53015)); double t118467 = ((0.4 + (1.1 * num(u_53039))) * num(m3_53015)); f1835(c2_53017, Value(t118464), Value(t118465), Value(t118466), Value(t118467), col_53035, Value((({ double t118463 = (0.36 * num(a2_53036)); (t118463 * (1.0 - num(u_53039))); }) * num(fast_53029)))); });
}
} }
}
}
if (less(get(self, NM(832), SITE(80306)), Value(0.06), 1)) {
{
(void)({ const Value t118470 = ({ const Value t118468[] = {({ const Value t118469[] = {cloud_53028, WHITE30_53023, Value(0.3)}; call(mixc12_53019, undefined, t118469, uint32_t(3)); }), Value((0.62 * Jmin(1.0, (num(get(self, NM(832), SITE(80307))) * 1.6))))}; call(css11_53018, undefined, t118468, uint32_t(2)); }); set(c2_53017, NM(146), t118470, SITE(80308)); t118470; });
(void)({ const double t118471 = 1.1; set(c2_53017, NM(147), Value(t118471), SITE(80309)); t118471; });
(void)({ const Value t118472 = c2_53017; invoke(t118472, NM(148), SITE(80310), nullptr, uint32_t(0)); });
for (Walk t118473(listed({listed({Value((num(len_53016) * 0.3)), Value(1.0)}), listed({Value(((-num(len_53016)) * 0.3)), Value(1.0)}), listed({Value(((-num(len_53016)) * 0.3)), Value((-1.0))})})); t118473.next();) { const Value t118474 = listOf(t118473.now()); Value x02_53041 = element(t118474, 0.0); Value dir_53042 = element(t118474, 1.0);
{ double i_53043 = 0.0;
for (; (i_53043 < 9.0); (i_53043 = (i_53043 + 1.0))) {
{
Value go4_53044 = ({ double t118478 = (num(time_53024) * (2.5 + (1.3 * num(({ const Value t118476[] = {Value(i_53043), Value(4.0)}; call(G.hash_28, undefined, t118476, uint32_t(2)); }))))); add(Value(t118478), ({ const Value t118477[] = {Value(i_53043), Value(5.0)}; call(G.hash_28, undefined, t118477, uint32_t(2)); })); }); Value u_53045 = ({ const Value t118479[] = {go4_53044}; call(G.frac2_1317, undefined, t118479, uint32_t(1)); }); double a2_53046 = (0.25 + (1.05 * num(({ const Value t118480[] = {Value(i_53043), Value(3.0), Value((less(x02_53041, Value(0.0), 1) ? 1.0 : 2.0)), Value(std::floor(num(go4_53044)))}; call(G.hash_28, undefined, t118480, uint32_t(4)); })))); double p_53047 = ({ double t118481 = ((0.5 + (1.5 * num(get(self, NM(832), SITE(80311))))) * num(fast_53029)); (t118481 * num(add(Value(0.4), u_53045))); }); Value x_53048 = add(X_53013, Value(((num(x02_53041) - (less(dir_53042, Value(0.0), 1) ? 0.0 : 0.1)) * num(m3_53015)))); double dx_53049 = ({ double t118483 = ({ double t118482 = ((std::cos(a2_53046) * p_53047) * num(m3_53015)); (t118482 * (less(dir_53042, Value(0.0), 1) ? 0.55 : (-1.2))); }); (t118483 - (((num(u_53045) * num(v_53022)) * 0.012) * num(m3_53015))); }); double dy_53050 = ({ double t118484 = ((std::sin(a2_53046) * p_53047) * num(m3_53015)); (t118484 * (1.1 - (0.8 * num(u_53045)))); });
(void)({ const Value t118485 = c2_53017; ({ const Value t118486[] = {add(x_53048, Value((dx_53049 * 0.5))), Value((num(Y_53014) - (dy_53050 * 0.55)))}; invoke(t118485, NM(149), SITE(80312), t118486, uint32_t(2)); }); });
(void)({ const Value t118487 = c2_53017; ({ const Value t118488[] = {add(x_53048, Value(dx_53049)), Value((num(Y_53014) - dy_53050))}; invoke(t118487, NM(62), SITE(80313), t118488, uint32_t(2)); }); });
}
} }
}
(void)({ const Value t118489 = c2_53017; invoke(t118489, NM(150), SITE(80314), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// alike 49978
Value w8507(const Call& c) { Globals& G = *now_; (void)c;     Value l_53900 = c[0]; 
for (Walk t119960(({ const Value t119961 = l_53900; truthy(t119961) ? t119961 : Value(array()); })); t119960.next();) { Value s2_53901 = t119960.now();
for (Walk t119962(listed({s2_53901, get(s2_53901, NM(658), SITE(81330)), get(s2_53901, NM(449), SITE(81331))})); t119962.next();) { Value q2_53902 = t119962.now();
{
for (Walk t119963(({ const Value t119967 = ({ Value t119965; t119965 = ({ const Value t119966 = q2_53902; if (t119966.none()) goto L119964; get(t119966, NM(355), SITE(81332)); }); L119964: t119965; }); truthy(t119967) ? t119967 : Value(array()); })); t119963.next();) { Value p_53903 = t119963.now();
if (less(({ const Value t119968[] = {p_53903}; call(G.turning_1433, undefined, t119968, uint32_t(1)); }), Value(0.0), 1)) {
(void)({ const Value t119969 = p_53903; invoke(t119969, NM(160), SITE(81333), nullptr, uint32_t(0)); });
}
}
if (truthy(({ Value t119971; t119971 = ({ const Value t119972 = q2_53902; if (t119972.none()) goto L119970; get(t119972, NM(355), SITE(81334)); }); L119970: t119971; }))) {
{
Value all6_53904 = ({ const Value t119973[] = {({ Arr* t119974 = array(3); spread(t119974, get(q2_53902, NM(355), SITE(81335))); spread(t119974, ({ const Value t119975 = get(q2_53902, NM(714), SITE(81336)); truthy(t119975) ? t119975 : Value(array()); })); spread(t119974, (truthy(get(q2_53902, NM(356), SITE(81338))) ? listed({get(q2_53902, NM(356), SITE(81337))}) : Value(array()))); Value{t119974}; })}; construct(global(NM(161), SITE(81339)), t119973, uint32_t(1)); });
double lo_53905 = 9.0; double hi_53906 = (-9.0);
for (Walk t119976(all6_53904); t119976.next();) { Value p_53907 = t119976.now();
for (Walk t119977(p_53907); t119977.next();) { const Value t119978 = listOf(t119977.now()); Value y_53908 = element(t119978, 1.0);
{
(void)(lo_53905 = Jmin(lo_53905, num(y_53908)));
(void)(hi_53906 = Jmax(hi_53906, num(y_53908)));
}
}
}
if ((lo_53905 > 0.08)) {
for (Walk t119979(({ const Value t119980[] = {({ const Value t119982 = ({ Arr* t119981 = array(1); spread(t119981, all6_53904); Value{t119981}; }); invoke(t119982, NM(106), SITE(81340), nullptr, uint32_t(0)); })}; construct(global(NM(161), SITE(81341)), t119980, uint32_t(1)); })); t119979.next();) { Value o_53909 = t119979.now();
(void)({ const double t119987 = ({ double t119986 = ({ double t119985 = ({ Value t119983 = element(o_53909, 1.0); (num(t119983) - lo_53905); }); (t119985 / ({ double t119984 = hi_53906; (t119984 - lo_53905); })); }); (t119986 * hi_53906); }); put(o_53909, Value(1.0), Value(t119987)); t119987; });
}
}
}
}
}
}
}
return l_53900;
}
// again 54413
Value w8551(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value go4_54034 = c.fn->held_()[0]; const Value t_54039 = c.fn->held_()[1]; const Value out7_54030 = c.fn->held_()[2];  Value time_54095 = c[0]; 
(void)({ const Value t120403[] = {time_54095}; call(go4_54034, undefined, t120403, uint32_t(1)); });
(void)({ const Value t120404 = get(self, NM(75), SITE(81633)); ({ const Value t120405[] = {t_54039, get(out7_54030, NM(1468), SITE(81634))}; invoke(t120404, NM(74), SITE(81635), t120405, uint32_t(2)); }); });
return undefined;
}
// end 55144
double f8616(Value X_54390, Value l_54383) { 
return ({ Value t121163 = get(l_54383, NM(458), SITE(82277)); (num(t121163) - std::fabs((num(X_54390) - num(get(l_54383, NM(283), SITE(82278)))))); });
}
// wagon 55258
Value w8632(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value what_54507 = c[0]; Value j_54508 = c[1]; Value n3_54509 = c[2]; Value f3_54510 = c[3]; Value b_54511 = c[4]; Value r_54512 = c[5]; Value far6_54513 = c[6]; Value seed2_54514 = c[7]; 
Value L2_54515 = get(self, NM(97), SITE(82353)); Value d_54516 = listed({Value(({ Value t121231 = element(f3_54510, 0.0); (num(t121231) - num(element(b_54511, 0.0))); })), Value(({ Value t121232 = element(f3_54510, 1.0); (num(t121232) - num(element(b_54511, 1.0))); })), Value(({ Value t121233 = element(f3_54510, 2.0); (num(t121233) - num(element(b_54511, 2.0))); }))}); double len_54517 = ({ const double t121235 = ({ Value t121234 = element(d_54516, 0.0); Jhypot(num(t121234), num(element(d_54516, 2.0))); }); truthy(t121235) ? t121235 : 1.0; }); Value U2_54518 = ({ const Value t121236 = d_54516; ({ const Value t121237[] = {Value(function(w8633, "", 1, {Value(len_54517)}, 2))}; invoke(t121236, NM(41), SITE(82354), t121237, uint32_t(1)); }); }); Value V3_54519 = listed({Value((-num(element(U2_54518, 2.0)))), Value(0.0), element(U2_54518, 0.0)}); Value m3_54520 = ({ const Value t121238 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t121239[] = {Value(function(w8634, "", 1, {f3_54510, b_54511}, 2))}; invoke(t121238, NM(41), SITE(82355), t121239, uint32_t(1)); }); }); double h4_54521 = (len_54517 / 2.0); double near11_54523 = ((({ double t121242 = ({ Value t121240 = element(m3_54520, 0.0); (num(t121240) * num(element(V3_54519, 0.0))); }); (t121242 + ({ Value t121241 = element(m3_54520, 2.0); (num(t121241) * num(element(V3_54519, 2.0))); })); }) < 0.0) ? 1.0 : (-1.0)); double back4_54524 = ((({ double t121245 = ({ Value t121243 = element(m3_54520, 0.0); (num(t121243) * num(element(U2_54518, 0.0))); }); (t121245 + ({ Value t121244 = element(m3_54520, 2.0); (num(t121244) * num(element(U2_54518, 2.0))); })); }) > 0.0) ? (-1.0) : 1.0); Value dim6_54526 = get(self, NM(79), SITE(82356));

Value glass3_54530 = (less(dim6_54526, Value(0.3), 1) ? ({ const Value t121246[] = {G.GLASS3_1515, listed({Value(255.0), Value(226.0), Value(170.0)}), dim6_54526}; call(G.mix33_1512, undefined, t121246, uint32_t(3)); }) : G.GLASS3_1515); double gk_54531 = (less(dim6_54526, Value(0.3), 1) ? 2.0 : 3.0);
Value lamp8_54533 = Value(function(w8642, "lamp8", 2, {dim6_54526, m3_54520, U2_54518, V3_54519, self}, 2));

bool first3_54535 = equal(j_54508, Value(0.0)); bool last3_54536 = equal(j_54508, Value((num(n3_54509) - 1.0)));
(void)f8640(h4_54521, L2_54515, near11_54523, m3_54520, U2_54518, V3_54519);
if (equal(what_54507, TX(6470))) {
{
double w2_54590 = 1.68; double N8_54591 = 13.0;
if ((first3_54535 || last3_54536)) {
{
double g_54592 = (first3_54535 ? 1.0 : (-1.0));
(void)f8643(g_54592, N8_54591, 1.1, 4.5, w2_54590, G.WHITE9_1506, h4_54521, L2_54515, near11_54523, back4_54524, m3_54520, U2_54518, V3_54519);
(void)f8639(((g_54592 > 0.0) ? (-h4_54521) : ((-h4_54521) + N8_54591)), ((g_54592 > 0.0) ? (h4_54521 - N8_54591) : h4_54521), 0.9, 4.5, w2_54590, G.WHITE9_1506, undefined, back4_54524, L2_54515, near11_54523, m3_54520, U2_54518, V3_54519);
(void)f8638(((g_54592 > 0.0) ? (-h4_54521) : ((-h4_54521) + (N8_54591 * 0.3))), Value(((g_54592 > 0.0) ? (h4_54521 - (N8_54591 * 0.3)) : h4_54521)), 1.5, 2.0, w2_54590, listed({Value(32.0), Value(72.0), Value(160.0)}), 3.0, 0.02, L2_54515, near11_54523, m3_54520, U2_54518, V3_54519);
(void)f8641(((g_54592 > 0.0) ? ((-h4_54521) + 2.0) : (((-h4_54521) + N8_54591) + 1.0)), ((g_54592 > 0.0) ? ((h4_54521 - N8_54591) - 1.0) : (h4_54521 - 2.0)), 2.6, 3.4, w2_54590, 1.4, 0.8, far6_54513, glass3_54530, gk_54531, L2_54515, near11_54523, m3_54520, U2_54518, V3_54519);
(void)({ const Value t121247 = L2_54515; ({ const Value t121248[] = {f8635(Value((g_54592 * (h4_54521 - (N8_54591 * 0.5)))), Value(3.5), (-1.0), m3_54520, U2_54518, V3_54519), f8635(Value((g_54592 * (h4_54521 - (N8_54591 * 0.5)))), Value(3.5), 1.0, m3_54520, U2_54518, V3_54519), f8635(Value((g_54592 * (h4_54521 - (N8_54591 * 0.72)))), Value(4.15), 1.0, m3_54520, U2_54518, V3_54519), f8635(Value((g_54592 * (h4_54521 - (N8_54591 * 0.72)))), Value(4.15), (-1.0), m3_54520, U2_54518, V3_54519), G.GLASS3_1515, Value(3.0)}; invoke(t121247, NM(1481), SITE(82357), t121248, uint32_t(6)); }); });
(void)({ const Value t121249[] = {Value((g_54592 * h4_54521)), Value(1.7)}; call(lamp8_54533, undefined, t121249, uint32_t(2)); });
}
} else {
{
(void)f8639((-h4_54521), h4_54521, 0.9, 4.5, w2_54590, G.WHITE9_1506, undefined, back4_54524, L2_54515, near11_54523, m3_54520, U2_54518, V3_54519);
(void)f8638((-h4_54521), Value(h4_54521), 1.5, 2.0, w2_54590, listed({Value(32.0), Value(72.0), Value(160.0)}), 3.0, 0.02, L2_54515, near11_54523, m3_54520, U2_54518, V3_54519);
(void)f8641(((-h4_54521) + 2.0), (h4_54521 - 2.0), 2.6, 3.4, w2_54590, 1.4, 0.8, far6_54513, glass3_54530, gk_54531, L2_54515, near11_54523, m3_54520, U2_54518, V3_54519);
}
}
return undefined;
}
}
if (equal(what_54507, TX(6471))) {
{
double engines_54593 = (2.0 + double(i32((num(({ const Value t121250[] = {Value(5.0)}; call(r_54512, undefined, t121250, uint32_t(1)); })) * 3.0)) | i32(0.0))); Value kind3_54594 = (less(({ const Value t121252[] = {Value(6.0)}; call(r_54512, undefined, t121252, uint32_t(1)); }), Value(0.6), 0) ? TX(3901) : (less(({ const Value t121251[] = {Value(6.0)}; call(r_54512, undefined, t121251, uint32_t(1)); }), Value(0.8), 0) ? TX(6472) : TX(6473))); double w2_54595 = 1.5;
if (less(j_54508, Value(engines_54593), 0)) {
{
Value c3_54596 = listed({Value(196.0), Value(104.0), Value(48.0)});
(void)f8639((-h4_54521), (h4_54521 - 0.3), 1.0, 1.9, w2_54595, listed({Value(48.0), Value(46.0), Value(48.0)}), undefined, back4_54524, L2_54515, near11_54523, m3_54520, U2_54518, V3_54519);
(void)f8639(((-h4_54521) + 0.6), (h4_54521 - 4.8), 1.9, 4.3, 1.15, c3_54596, undefined, back4_54524, L2_54515, near11_54523, m3_54520, U2_54518, V3_54519);
(void)f8639((h4_54521 - 4.6), (h4_54521 - 2.0), 1.9, 4.8, w2_54595, c3_54596, undefined, back4_54524, L2_54515, near11_54523, m3_54520, U2_54518, V3_54519);
(void)f8639((h4_54521 - 2.0), (h4_54521 - 0.5), 1.9, 3.0, 1.0, c3_54596, undefined, back4_54524, L2_54515, near11_54523, m3_54520, U2_54518, V3_54519);
(void)f8638((h4_54521 - 4.0), Value((h4_54521 - 2.6)), 3.4, 4.3, w2_54595, G.GLASS3_1515, 3.0, 0.02, L2_54515, near11_54523, m3_54520, U2_54518, V3_54519);
if (first3_54535) {
(void)({ const Value t121253[] = {Value(h4_54521), Value(3.2)}; call(lamp8_54533, undefined, t121253, uint32_t(2)); });
}
return undefined;
}
}
if ((equal(kind3_54594, TX(3901)) || (Jmod(num(j_54508), 9.0) < 3.0))) {
{
(void)f8639((-h4_54521), h4_54521, 0.9, 1.25, 1.3, G.DARK5_1505, undefined, back4_54524, L2_54515, near11_54523, m3_54520, U2_54518, V3_54519);
Value a2_54597 = ({ const Value t121254[] = {add(Value(10.0), j_54508)}; call(r_54512, undefined, t121254, uint32_t(1)); });
(void)f8639(((-h4_54521) + 0.7), (h4_54521 - 0.7), 1.25, 3.95, 1.3, ({ Value t121256 = G.BOX3_1513; element(t121256, double(i32((num(({ const Value t121255[] = {add(Value(20.0), j_54508)}; call(r_54512, undefined, t121255, uint32_t(1)); })) * 7.0)) | i32(0.0))); }), undefined, back4_54524, L2_54515, near11_54523, m3_54520, U2_54518, V3_54519);
if (less(a2_54597, Value(0.16), 3)) {
{
double q2_54598 = (less(a2_54597, Value(0.4), 0) ? 2.6 : 0.0);
(void)f8639((((-h4_54521) + 0.7) + q2_54598), ((h4_54521 - 0.7) - q2_54598), 3.98, 6.7, 1.3, ({ Value t121258 = G.BOX3_1513; element(t121258, double(i32((num(({ const Value t121257[] = {add(Value(60.0), j_54508)}; call(r_54512, undefined, t121257, uint32_t(1)); })) * 7.0)) | i32(0.0))); }), undefined, back4_54524, L2_54515, near11_54523, m3_54520, U2_54518, V3_54519);
}
}
}
} else {
if (equal(kind3_54594, TX(6472))) {
{
Value c3_54599 = ({ Value t121259 = G.BOX3_1513; element(t121259, (truthy(Jmod(num(j_54508), 5.0)) ? 6.0 : 4.0)); });
(void)f8639((-h4_54521), h4_54521, 0.9, 1.2, 1.2, G.DARK5_1505, undefined, back4_54524, L2_54515, near11_54523, m3_54520, U2_54518, V3_54519);
{ double e_54601 = 0.0;
for (; (e_54601 < 5.0); (e_54601 = (e_54601 + 1.0))) {
{
const Value t121261 = listOf(f8644(e_54601)); Value v0_54603 = element(t121261, 0.0); Value y02_54604 = element(t121261, 1.0); const Value t121262 = listOf(f8644((e_54601 + 1.0))); Value v1_54605 = element(t121262, 0.0); Value y12_54606 = element(t121262, 1.0);
(void)({ const Value t121263 = L2_54515; ({ const Value t121264[] = {f8635(Value(((-h4_54521) + 1.0)), y02_54604, (near11_54523 * num(v0_54603)), m3_54520, U2_54518, V3_54519), f8635(Value((h4_54521 - 1.0)), y02_54604, (near11_54523 * num(v0_54603)), m3_54520, U2_54518, V3_54519), f8635(Value((h4_54521 - 1.0)), y12_54606, (near11_54523 * num(v1_54605)), m3_54520, U2_54518, V3_54519), f8635(Value(((-h4_54521) + 1.0)), y12_54606, (near11_54523 * num(v1_54605)), m3_54520, U2_54518, V3_54519), f8636(c3_54599, (0.78 + (0.1 * e_54601))), Value(3.0)}; invoke(t121263, NM(1481), SITE(82358), t121264, uint32_t(6)); }); });
}
} }
double u_54600 = (back4_54524 * (h4_54521 - 1.0));
{ double e_54608 = 0.0;
for (; (e_54608 < 8.0); (e_54608 = (e_54608 + 1.0))) {
{
double q2_54609 = ((e_54608 * M_PI) / 4.0); double q1_54610 = (q2_54609 + (M_PI / 4.0));
(void)({ const Value t121266 = L2_54515; ({ const Value t121267[] = {f8635(Value(u_54600), Value(2.8), 0.0, m3_54520, U2_54518, V3_54519), f8635(Value(u_54600), Value((2.8 + (1.5 * std::sin(q2_54609)))), (1.5 * std::cos(q2_54609)), m3_54520, U2_54518, V3_54519), f8635(Value(u_54600), Value((2.8 + (1.5 * std::sin(q1_54610)))), (1.5 * std::cos(q1_54610)), m3_54520, U2_54518, V3_54519), f8635(Value(u_54600), Value(2.8), 0.0, m3_54520, U2_54518, V3_54519), f8636(c3_54599, 0.75), Value(3.0)}; invoke(t121266, NM(1481), SITE(82359), t121267, uint32_t(6)); }); });
}
} }
(void)f8639((-1.0), 1.0, 4.2, 4.8, 0.6, G.DARK5_1505, undefined, back4_54524, L2_54515, near11_54523, m3_54520, U2_54518, V3_54519);
}
} else {
{
Value c3_54611 = ({ Value t121268 = G.BOX3_1513; element(t121268, (truthy(Jmod(num(j_54508), 4.0)) ? 4.0 : 5.0)); });
(void)f8639(((-h4_54521) + 0.4), (h4_54521 - 0.4), 2.0, 4.6, w2_54595, c3_54611, listed({Value(58.0), Value(54.0), Value(52.0)}), back4_54524, L2_54515, near11_54523, m3_54520, U2_54518, V3_54519);
(void)f8638(((-h4_54521) + 3.0), Value((h4_54521 - 3.0)), 1.0, 2.0, 1.1, f8636(c3_54611, 0.7), MISSING, MISSING, L2_54515, near11_54523, m3_54520, U2_54518, V3_54519);
}
}
}
return undefined;
}
}
if (equal(what_54507, TX(6474))) {
{
double w2_54612 = 1.45;
if (first3_54535) {
{
Value c3_54613 = listed({Value(176.0), Value(62.0), Value(50.0)});
(void)f8639((-h4_54521), (h4_54521 - 3.0), 1.0, 4.1, w2_54612, c3_54613, listed({Value(92.0), Value(60.0), Value(54.0)}), back4_54524, L2_54515, near11_54523, m3_54520, U2_54518, V3_54519);
(void)f8643(1.0, 3.0, 2.2, 4.1, w2_54612, c3_54613, h4_54521, L2_54515, near11_54523, back4_54524, m3_54520, U2_54518, V3_54519);
(void)f8638((-h4_54521), Value((h4_54521 - 0.4)), 1.6, 2.1, w2_54612, listed({Value(222.0), Value(186.0), Value(84.0)}), 3.0, 0.02, L2_54515, near11_54523, m3_54520, U2_54518, V3_54519);
(void)f8638((h4_54521 - 3.6), Value((h4_54521 - 2.2)), 2.9, 3.7, w2_54612, G.GLASS3_1515, 3.0, 0.03, L2_54515, near11_54523, m3_54520, U2_54518, V3_54519);
(void)({ const Value t121269[] = {Value(h4_54521), Value(2.2)}; call(lamp8_54533, undefined, t121269, uint32_t(2)); });
return undefined;
}
}
(void)({ Value t121270 = listed({Value(54.0), Value(86.0), Value(140.0)}); f8639((-h4_54521), h4_54521, 1.0, 3.9, w2_54612, t121270, listed({Value(74.0), Value(76.0), Value(78.0)}), back4_54524, L2_54515, near11_54523, m3_54520, U2_54518, V3_54519); });
(void)f8638((-h4_54521), Value(h4_54521), 2.05, 3.15, w2_54612, listed({Value(206.0), Value(204.0), Value(192.0)}), 3.0, 0.015, L2_54515, near11_54523, m3_54520, U2_54518, V3_54519);
(void)f8638((-h4_54521), Value(h4_54521), 1.25, 1.5, w2_54612, listed({Value(176.0), Value(62.0), Value(50.0)}), 3.0, 0.015, L2_54515, near11_54523, m3_54520, U2_54518, V3_54519);
(void)f8641(((-h4_54521) + 1.4), (h4_54521 - 1.2), 2.2, 3.0, w2_54612, 2.24, 1.35, far6_54513, glass3_54530, gk_54531, L2_54515, near11_54523, m3_54520, U2_54518, V3_54519);
if (last3_54536) {
(void)({ const Value t121271[] = {Value((-h4_54521)), Value(1.6)}; call(lamp8_54533, undefined, t121271, uint32_t(2)); });
}
return undefined;
}
}
if (equal(what_54507, TX(1781))) {
{
double w2_54614 = 1.42; Value c3_54615 = ({ Value t121272 = G.LOCAL_1514; element(t121272, double(i32(Jmod((Jmod(num(seed2_54514), 4.0) + 4.0), 4.0)) | i32(0.0))); });
(void)f8639((-h4_54521), h4_54521, 0.9, 3.8, w2_54614, c3_54615, listed({Value(150.0), Value(154.0), Value(156.0)}), back4_54524, L2_54515, near11_54523, m3_54520, U2_54518, V3_54519);
(void)f8638((-h4_54521), Value(h4_54521), 1.95, 3.15, w2_54614, listed({Value(240.0), Value(232.0), Value(208.0)}), 3.0, 0.015, L2_54515, near11_54523, m3_54520, U2_54518, V3_54519);
(void)f8641(((-h4_54521) + 1.6), (h4_54521 - 1.4), 2.1, 3.0, w2_54614, 2.0, 1.5, far6_54513, glass3_54530, gk_54531, L2_54515, near11_54523, m3_54520, U2_54518, V3_54519);
double u_54616 = (back4_54524 * h4_54521);
(void)({ const Value t121273 = L2_54515; ({ const Value t121274[] = {f8635(Value((u_54616 + (back4_54524 * 0.03))), Value(2.2), (-1.0), m3_54520, U2_54518, V3_54519), f8635(Value((u_54616 + (back4_54524 * 0.03))), Value(2.2), 1.0, m3_54520, U2_54518, V3_54519), f8635(Value((u_54616 + (back4_54524 * 0.03))), Value(3.1), 1.0, m3_54520, U2_54518, V3_54519), f8635(Value((u_54616 + (back4_54524 * 0.03))), Value(3.1), (-1.0), m3_54520, U2_54518, V3_54519), glass3_54530, Value(gk_54531)}; invoke(t121273, NM(1481), SITE(82360), t121274, uint32_t(6)); }); });
if (first3_54535) {
(void)({ const Value t121275[] = {Value(h4_54521), Value(1.7)}; call(lamp8_54533, undefined, t121275, uint32_t(2)); });
}
if (last3_54536) {
(void)({ const Value t121276[] = {Value((-h4_54521)), Value(1.7)}; call(lamp8_54533, undefined, t121276, uint32_t(2)); });
}
return undefined;
}
}
bool red_54537 = equal(what_54507, TX(6475)); double w_54538 = (red_54537 ? 1.32 : 1.48); Value c2_54539 = (red_54537 ? listed({Value(190.0), Value(44.0), Value(38.0)}) : listed({Value(176.0), Value(62.0), Value(52.0)}));
if ((first3_54535 && !red_54537)) {
{
(void)f8643(1.0, 7.0, 1.4, 4.1, w_54538, c2_54539, h4_54521, L2_54515, near11_54523, back4_54524, m3_54520, U2_54518, V3_54519);
(void)f8639((-h4_54521), (h4_54521 - 7.0), 1.0, 4.1, w_54538, c2_54539, listed({Value(120.0), Value(116.0), Value(114.0)}), back4_54524, L2_54515, near11_54523, m3_54520, U2_54518, V3_54519);
(void)({ const Value t121277 = L2_54515; ({ const Value t121278[] = {f8635(Value((h4_54521 - 3.4)), Value(3.05), (-1.1), m3_54520, U2_54518, V3_54519), f8635(Value((h4_54521 - 3.4)), Value(3.05), 1.1, m3_54520, U2_54518, V3_54519), f8635(Value((h4_54521 - 5.0)), Value(3.75), 1.1, m3_54520, U2_54518, V3_54519), f8635(Value((h4_54521 - 5.0)), Value(3.75), (-1.1), m3_54520, U2_54518, V3_54519), G.GLASS3_1515, Value(3.0)}; invoke(t121277, NM(1481), SITE(82361), t121278, uint32_t(6)); }); });
}
} else {
(void)f8639((-h4_54521), h4_54521, 1.0, (red_54537 ? 3.7 : 4.1), w_54538, c2_54539, listed({Value(122.0), Value(118.0), Value(116.0)}), back4_54524, L2_54515, near11_54523, m3_54520, U2_54518, V3_54519);
}
(void)f8638((-h4_54521), Value(((first3_54535 && !red_54537) ? (h4_54521 - 3.0) : h4_54521)), 1.05, 1.45, w_54538, f8636(c2_54539, 0.72), 3.0, 0.015, L2_54515, near11_54523, m3_54520, U2_54518, V3_54519);
(void)f8641(((-h4_54521) + 1.2), (first3_54535 ? (h4_54521 - (red_54537 ? 5.0 : 8.0)) : (h4_54521 - 1.0)), 2.2, 3.15, w_54538, (red_54537 ? 2.1 : 2.4), (red_54537 ? 1.5 : 1.8), far6_54513, glass3_54530, gk_54531, L2_54515, near11_54523, m3_54520, U2_54518, V3_54519);
if (first3_54535) {
(void)({ const Value t121279[] = {Value(h4_54521), Value(1.8)}; call(lamp8_54533, undefined, t121279, uint32_t(2)); });
}
if (last3_54536) {
(void)({ const Value t121280[] = {Value((-h4_54521)), Value(1.8)}; call(lamp8_54533, undefined, t121280, uint32_t(2)); });
}
return undefined;
}
// function 55806
Value w8669(const Call& c) { (void)c;   const Value K_54730 = c.fn->held_()[0];  Value q2_54731 = c[0]; 
return ({ const Value t121442 = K_54730; ({ const Value t121443[] = {({ const Value t121444 = K_54730; ({ const Value t121445[] = {({ const Value t121446 = get(K_54730, NM(97), SITE(82462)); ({ const Value t121447[] = {q2_54731}; invoke(t121446, NM(393), SITE(82463), t121447, uint32_t(1)); }); }), get(get(K_54730, NM(97), SITE(82464)), NM(287), SITE(82465)), Value(0.14)}; invoke(t121444, NM(360), SITE(82466), t121445, uint32_t(3)); }); })}; invoke(t121442, NM(359), SITE(82467), t121443, uint32_t(1)); }); });
}
// bamboo 56010
Value w8700(const Call& c) { Globals& G = *now_; (void)c;     Value s2_54905 = c[0]; 
Value m3_54906 = Value(array());
{ double i_54908 = 0.0;
for (; (i_54908 < 9.0); (i_54908 = (i_54908 + 1.0))) {
{
double u_54909 = (((i_54908 / 8.0) * 2.0) - 1.0); double a2_54910 = ((u_54909 * 0.34) + (0.1 * (num(({ const Value t121717[] = {s2_54905, Value(i_54908)}; call(G.hash_28, undefined, t121717, uint32_t(2)); })) - 0.5))); double L2_54911 = (0.78 + (0.22 * num(({ const Value t121718[] = {s2_54905, Value(i_54908), Value(2.0)}; call(G.hash_28, undefined, t121718, uint32_t(3)); })))); double x12_54912 = ((std::sin(a2_54910) * L2_54911) * 0.7); double y12_54913 = ((std::cos(a2_54910) * L2_54911) * 0.78); double x2_54914 = ((x12_54912 + (u_54909 * 0.17)) + (0.06 * (num(({ const Value t121719[] = {s2_54905, Value(i_54908), Value(5.0)}; call(G.hash_28, undefined, t121719, uint32_t(3)); })) - 0.5))); double y2_54915 = (y12_54913 + 0.1);
(void)({ const Value t121720 = m3_54906; ({ const Value t121721[] = {({ const Value t121722[] = {Value((u_54909 * 0.06)), Value(0.0), Value(x12_54912), Value(y12_54913), Value(0.008), Value(0.006)}; call(G.stick_1577, undefined, t121722, uint32_t(6)); }), ({ const Value t121723[] = {Value(x12_54912), Value(y12_54913), Value(x2_54914), Value(y2_54915), Value(0.006), Value(0.003)}; call(G.stick_1577, undefined, t121723, uint32_t(6)); })}; invoke(t121720, NM(5), SITE(82607), t121721, uint32_t(2)); }); });
{ double e_54916 = 0.0;
for (; (e_54916 < 4.0); (e_54916 = (e_54916 + 1.0))) {
{
double v_54917 = (0.45 + (0.18 * e_54916)); Value px3_54918 = ({ const Value t121725[] = {Value((u_54909 * 0.06)), Value(x12_54912), Value(v_54917)}; call(G.mix_25, undefined, t121725, uint32_t(3)); }); double py2_54919 = (y12_54913 * v_54917);
(void)({ const Value t121726 = m3_54906; ({ const Value t121727[] = {({ const Value t121728[] = {Value(({ double t121730 = ({ double t121729 = (num(s2_54905) * 9.0); (t121729 + (i_54908 * 5.0)); }); (t121730 + e_54916); })), add(px3_54918, Value((0.06 * (num(({ const Value t121731[] = {s2_54905, Value(i_54908), Value((e_54916 + 9.0))}; call(G.hash_28, undefined, t121731, uint32_t(3)); })) - 0.5)))), Value((py2_54919 + 0.03)), Value(0.075), Value(0.038), Value(7.0), Value(0.4)}; call(G.blob_1580, undefined, t121728, uint32_t(7)); })}; invoke(t121726, NM(5), SITE(82608), t121727, uint32_t(1)); }); });
}
} }
(void)({ const Value t121732 = m3_54906; ({ const Value t121733[] = {({ const Value t121734[] = {Value(({ double t121735 = (num(s2_54905) * 7.0); (t121735 + i_54908); })), Value((x2_54914 * 0.95)), Value((y2_54915 - 0.03)), Value(0.1), Value(0.05), Value(8.0), Value(0.4)}; call(G.blob_1580, undefined, t121734, uint32_t(7)); })}; invoke(t121732, NM(5), SITE(82609), t121733, uint32_t(1)); }); });
}
} }
Value g_54907 = ({ const Value t121736[] = {m3_54906}; call(G.many_1576, undefined, t121736, uint32_t(1)); });
(void)({ const double t121737 = 14.0; set(g_54907, NM(1400), Value(t121737), SITE(82610)); t121737; });
(void)({ const Value t121738 = listed({listed({Value((-0.05)), Value(0.0)}), listed({Value((-0.3)), Value(0.55)}), listed({Value((-0.42)), Value(0.8)}), listed({Value((-0.2)), Value(0.92)}), listed({Value(0.0), Value(1.0)}), listed({Value(0.24), Value(0.94)}), listed({Value(0.42), Value(0.76)}), listed({Value(0.28), Value(0.5)}), listed({Value(0.05), Value(0.0)})}); set(g_54907, NM(449), t121738, SITE(82611)); t121738; });
return g_54907;
}
// areca 56095
Value w8709(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t121820[] = {Value(4.0), ({ const Value t121821[] = {G.areca_1583}; call(G.mid3_1591, undefined, t121821, uint32_t(1)); })}; call(G.set3_1574, undefined, t121820, uint32_t(2)); });
}
// kite 57749
Value w8800(const Call& c) { (void)c;     Value K_55750 = c[0]; Value q2_55751 = c[1]; Value T4_55752 = c[2]; 
const Value t124188 = T4_55752; needObject(t124188); Value m3_55753 = get(t124188, NM(361), SITE(84185)); const Value t124189 = K_55750; needObject(t124189); Value c2_55754 = get(t124189, NM(127), SITE(84186)); Value time_55755 = get(t124189, NM(90), SITE(84187)); Value x12_55756 = ({ Value t124190 = get(T4_55752, NM(0), SITE(84188)); add(t124190, Value(((9.0 + (1.5 * std::sin((num(time_55755) * 0.31)))) * num(m3_55753)))); }); double y12_55757 = ({ Value t124192 = add(get(get(K_55750, NM(259), SITE(84189)), NM(33), SITE(84190)), Value(96.0)); Jmax(num(t124192), ({ Value t124191 = get(T4_55752, NM(33), SITE(84191)); (num(t124191) - ((17.0 + (1.2 * std::sin((num(time_55755) * 0.47)))) * num(m3_55753))); })); }); double a2_55758 = ((-0.3) + (0.16 * std::sin((num(time_55755) * 0.8)))); double s2_55759 = Jmax((1.5 * num(m3_55753)), 7.0);
for (Walk t124193(listed({Value(0.0), Value(1.0)})); t124193.next();) { Value e_55760 = t124193.now();
(void)({ const Value t124194 = K_55750; ({ const Value t124195[] = {({ Value t124196 = get(q2_55751, NM(283), SITE(84192)); add(t124196, Value((num(e_55760) * 0.9))); }), get(q2_55751, NM(298), SITE(84193)), ({ Obj* t124197 = object(4); copyInto(t124197, ({ const Value t124198 = K_55750; ({ const Value t124199[] = {add(get(q2_55751, NM(302), SITE(84194)), e_55760)}; invoke(t124198, NM(466), SITE(84195), t124199, uint32_t(1)); }); })); t124197->put(NM(88), Value(0.7)); t124197->put(NM(94), (truthy(e_55760) ? TX(970) : TX(208))); t124197->put(NM(121), Value(1.0)); Value{t124197}; })}; invoke(t124194, NM(312), SITE(84196), t124195, uint32_t(3)); }); });
}
(void)({ const Value t124200 = c2_55754; invoke(t124200, NM(148), SITE(84197), nullptr, uint32_t(0)); });
(void)({ const Value t124201 = c2_55754; ({ const Value t124202[] = {({ Value t124203 = get(T4_55752, NM(0), SITE(84198)); add(t124203, Value((0.3 * num(m3_55753)))); }), Value(({ Value t124204 = get(T4_55752, NM(33), SITE(84199)); (num(t124204) - (0.8 * num(m3_55753))); }))}; invoke(t124201, NM(149), SITE(84200), t124202, uint32_t(2)); }); });
(void)({ const Value t124205 = c2_55754; ({ const Value t124206[] = {Value(({ double t124207 = (num(add(get(T4_55752, NM(0), SITE(84201)), x12_55756)) / 2.0); (t124207 + (2.0 * num(m3_55753))); })), Value(({ double t124208 = (num(add(get(T4_55752, NM(33), SITE(84202)), Value(y12_55757))) / 2.0); (t124208 + (3.0 * num(m3_55753))); })), x12_55756, Value(y12_55757)}; invoke(t124205, NM(157), SITE(84203), t124206, uint32_t(4)); }); });
(void)({ const Value t124211 = ({ const Value t124209 = K_55750; ({ const Value t124210[] = {get(get(K_55750, NM(97), SITE(84204)), NM(92), SITE(84205)), Value(0.4)}; invoke(t124209, NM(359), SITE(84206), t124210, uint32_t(2)); }); }); set(c2_55754, NM(146), t124211, SITE(84207)); t124211; });
(void)({ const double t124212 = 0.7; set(c2_55754, NM(147), Value(t124212), SITE(84208)); t124212; });
(void)({ const Value t124213 = c2_55754; invoke(t124213, NM(150), SITE(84209), nullptr, uint32_t(0)); });
(void)({ const Value t124214 = c2_55754; invoke(t124214, NM(54), SITE(84210), nullptr, uint32_t(0)); });
(void)({ const Value t124215 = c2_55754; ({ const Value t124216[] = {x12_55756, Value(y12_55757)}; invoke(t124215, NM(120), SITE(84211), t124216, uint32_t(2)); }); });
(void)({ const Value t124217 = c2_55754; ({ const Value t124218[] = {Value(a2_55758)}; invoke(t124217, NM(124), SITE(84212), t124218, uint32_t(1)); }); });
(void)({ const Value t124219 = c2_55754; invoke(t124219, NM(148), SITE(84213), nullptr, uint32_t(0)); });
(void)({ const Value t124220 = c2_55754; ({ const Value t124221[] = {Value(0.0), Value((-s2_55759))}; invoke(t124220, NM(149), SITE(84214), t124221, uint32_t(2)); }); });
(void)({ const Value t124222 = c2_55754; ({ const Value t124223[] = {Value((s2_55759 * 1.5)), Value(((-s2_55759) * 0.3)), Value((s2_55759 * 1.2)), Value((s2_55759 * 0.5))}; invoke(t124222, NM(157), SITE(84215), t124223, uint32_t(4)); }); });
(void)({ const Value t124224 = c2_55754; ({ const Value t124225[] = {Value((s2_55759 * 0.4)), Value((s2_55759 * 0.1)), Value(0.0), Value((s2_55759 * 0.7))}; invoke(t124224, NM(157), SITE(84216), t124225, uint32_t(4)); }); });
(void)({ const Value t124226 = c2_55754; ({ const Value t124227[] = {Value(((-s2_55759) * 0.4)), Value((s2_55759 * 0.1)), Value(((-s2_55759) * 1.2)), Value((s2_55759 * 0.5))}; invoke(t124226, NM(157), SITE(84217), t124227, uint32_t(4)); }); });
(void)({ const Value t124228 = c2_55754; ({ const Value t124229[] = {Value(((-s2_55759) * 1.5)), Value(((-s2_55759) * 0.3)), Value(0.0), Value((-s2_55759))}; invoke(t124228, NM(157), SITE(84218), t124229, uint32_t(4)); }); });
(void)({ const Value t124237 = ({ const Value t124230 = K_55750; ({ const Value t124231[] = {({ const Value t124232 = get(K_55750, NM(97), SITE(84219)); ({ const Value t124233[] = {({ Value t124236 = listed({listed({Value(204.0), Value(72.0), Value(56.0)}), listed({Value(220.0), Value(166.0), Value(62.0)}), listed({Value(80.0), Value(130.0), Value(170.0)})}); element(t124236, double(i32((num(({ const Value t124234 = T4_55752; ({ const Value t124235[] = {Value(3.0)}; invoke(t124234, NM(313), SITE(84220), t124235, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); })}; invoke(t124232, NM(393), SITE(84221), t124233, uint32_t(1)); }); }), Value(0.95)}; invoke(t124230, NM(359), SITE(84222), t124231, uint32_t(2)); }); }); set(c2_55754, NM(49), t124237, SITE(84223)); t124237; });
(void)({ const Value t124238 = c2_55754; invoke(t124238, NM(74), SITE(84224), nullptr, uint32_t(0)); });
(void)({ const Value t124241 = ({ const Value t124239 = K_55750; ({ const Value t124240[] = {get(K_55750, NM(92), SITE(84225)), Value(0.7)}; invoke(t124239, NM(359), SITE(84226), t124240, uint32_t(2)); }); }); set(c2_55754, NM(146), t124241, SITE(84227)); t124241; });
(void)({ const Value t124242 = c2_55754; invoke(t124242, NM(150), SITE(84228), nullptr, uint32_t(0)); });
(void)({ const Value t124243 = c2_55754; invoke(t124243, NM(148), SITE(84229), nullptr, uint32_t(0)); });
(void)({ const Value t124244 = c2_55754; ({ const Value t124245[] = {Value(0.0), Value((s2_55759 * 0.7))}; invoke(t124244, NM(149), SITE(84230), t124245, uint32_t(2)); }); });
{ double e_55761 = 1.0;
for (; (e_55761 < 9.0); (e_55761 = (e_55761 + 1.0))) {
(void)({ const Value t124247 = c2_55754; ({ const Value t124248[] = {Value(((std::sin(({ double t124249 = (num(time_55755) * 3.0); (t124249 + e_55761); })) * s2_55759) * 0.14)), Value((s2_55759 * (0.7 + (e_55761 * 0.3))))}; invoke(t124247, NM(62), SITE(84231), t124248, uint32_t(2)); }); });
} }
(void)({ const Value t124250 = c2_55754; invoke(t124250, NM(150), SITE(84232), nullptr, uint32_t(0)); });
(void)({ const Value t124251 = c2_55754; invoke(t124251, NM(61), SITE(84233), nullptr, uint32_t(0)); });
return undefined;
}
// S6 58343
Value w8837(const Call& c) { (void)c;     Value w_56024 = c[0]; Value d_56025 = c[1]; Value h4_56026 = c[2]; Value at11_56027 = c[3]; Value m3_56028 = restArgs(c, 4); 
return made(SHAPE(1476), {listed({w_56024, d_56025, h4_56026}), at11_56027, m3_56028});
}
// nanohana 58447
Value w8848(const Call& c) { Globals& G = *now_; (void)c;     Value d_56057 = c[0]; 
return ({ const Value t125047[] = {d_56057, Value(62.0), Value(76.0), Value(98.0), Value(108.0)}; call(G.span3_1644, undefined, t125047, uint32_t(5)); });
}
// halo3 58534
Value w8873(const Call& c) { Globals& G = *now_; (void)c;     Value K_56119 = c[0]; Value P14_56120 = c[1]; Value a2_56121 = c[2]; Value b_56122 = c[3]; Value w_56123 = c[4]; Value h4_56124 = c[5]; Value q2_56125 = c[6]; Value al_56126 = c[7]; 
double n3_56127 = (num(({ const Value t125167[] = {K_56119}; call(G.eve_1652, undefined, t125167, uint32_t(1)); })) * num(al_56126));
if ((n3_56127 < 0.03)) {
return undefined;
}
const Value t125168 = K_56119; needObject(t125168); Value c2_56128 = get(t125168, NM(127), SITE(84894)); double r_56129 = (Jmax(num(w_56123), num(h4_56124)) * num(get(P14_56120, NM(361), SITE(84895))));
if ((r_56129 < 7.0)) {
return undefined;
}
(void)({ const Value t125169 = c2_56128; invoke(t125169, NM(54), SITE(84896), nullptr, uint32_t(0)); });
(void)({ const Value t125170 = c2_56128; ({ const Value t125171[] = {({ const Value t125172 = P14_56120; ({ const Value t125173[] = {add(a2_56121, Value((num(w_56123) / 2.0)))}; invoke(t125172, NM(300), SITE(84897), t125173, uint32_t(1)); }); }), ({ const Value t125174 = P14_56120; ({ const Value t125175[] = {add(b_56122, Value((num(h4_56124) / 2.0)))}; invoke(t125174, NM(367), SITE(84898), t125175, uint32_t(1)); }); })}; invoke(t125170, NM(120), SITE(84899), t125171, uint32_t(2)); }); });
(void)({ const Value t125176 = c2_56128; ({ const Value t125177[] = {Value((less(w_56123, h4_56124, 3) ? 1.0 : Jmax(0.35, ((num(w_56123) / num(h4_56124)) * 1.6)))), Value((less(w_56123, h4_56124, 3) ? Jmax(0.35, ((num(h4_56124) / num(w_56123)) * 1.6)) : 1.0))}; invoke(t125176, NM(122), SITE(84900), t125177, uint32_t(2)); }); });
(void)({ const Value t125178[] = {K_56119, Value((r_56129 * 0.85)), q2_56125, Value(n3_56127)}; call(G.soft4_1656, undefined, t125178, uint32_t(4)); });
(void)({ const Value t125179 = c2_56128; invoke(t125179, NM(61), SITE(84901), nullptr, uint32_t(0)); });
return undefined;
}
// post2 58620
Value f8885(double d_56236, Value P210_56234, Value x_56223, double s2_56230, double w_56231, double y_56233, Value col_56228) { 
return ({ const Value t125378 = P210_56234; ({ const Value t125379[] = {listed({listed({Value((num(add(x_56223, Value((d_56236 * s2_56230)))) - w_56231)), Value(0.0)}), listed({Value((num(add(x_56223, Value(((d_56236 * s2_56230) * 0.95)))) - (w_56231 * 0.84))), Value(y_56233)}), listed({add(add(x_56223, Value(((d_56236 * s2_56230) * 0.95))), Value((w_56231 * 0.84))), Value(y_56233)}), listed({add(add(x_56223, Value((d_56236 * s2_56230))), Value(w_56231)), Value(0.0)})}), col_56228}; invoke(t125378, NM(129), SITE(85004), t125379, uint32_t(2)); }); });
}
// function 60829
Value w9029(const Call& c) { (void)c;      
return Value(0.0);
}
// lockState 60831
Value w9034(const Call& c) { Globals& G = *now_; (void)c;     Value w_56949 = c[0]; Value q2_56950 = c[1]; 
return ({ const Value t126546 = ({ const Value t126544[] = {w_56949, q2_56950}; call(G.stateOf_1774, undefined, t126544, uint32_t(2)); }); truthy(t126546) ? t126546 : ({ const Value t126545[] = {q2_56950}; call(G.fresh_1773, undefined, t126545, uint32_t(1)); }); });
}
// W6 61504
double f9097(double u_57257, Value w_57250) { 
return (num(w_57250) * ((0.34 + (0.16 * Jpow(((2.0 * u_57257) - 1.0), 2.0))) + ((0.5 * Jpow(Jmax(0.0, (std::fabs(((2.0 * u_57257) - 1.0)) - 0.62)), 1.4)) * 2.0)));
}
// round6 64393
Value w9295(const Call& c) { Globals& G = *now_; (void)c;     Value c2_58014 = c[0]; Value r_58015 = c[1]; 
(void)({ const Value t128676 = c2_58014; invoke(t128676, NM(148), SITE(86891), nullptr, uint32_t(0)); });
(void)({ const Value t128677 = c2_58014; ({ const Value t128678[] = {Value(0.0), Value(0.0), r_58015, Value(0.0), Value(G.TAU38_1914)}; invoke(t128677, NM(162), SITE(86892), t128678, uint32_t(5)); }); });
return undefined;
}
// icecart 65089
Value w9323(const Call& c) { Globals& G = *now_; (void)c;     Value K_58238 = c[0]; Value q2_58239 = c[1]; Value T4_58240 = c[2]; 
double u_58241 = (std::sin(num(({ double t129361 = (num(get(K_58238, NM(90), SITE(87332))) * 0.08); add(Value(t129361), get(q2_58239, NM(302), SITE(87333))); }))) * 9.0); double d_58242 = ((std::cos(num(({ double t129362 = (num(get(K_58238, NM(90), SITE(87334))) * 0.08); add(Value(t129362), get(q2_58239, NM(302), SITE(87335))); }))) > 0.0) ? 1.0 : (-1.0)); Value x_58243 = ({ const Value t129363 = K_58238; ({ const Value t129364[] = {add(get(q2_58239, NM(283), SITE(87336)), Value(u_58241)), get(q2_58239, NM(298), SITE(87337))}; invoke(t129363, NM(419), SITE(87338), t129364, uint32_t(2)); }); }); Value P14_58244 = ({ const Value t129365[] = {K_58238, x_58243, add(({ const Value t129366 = K_58238; ({ const Value t129367[] = {({ const Value t129368 = get(K_58238, NM(287), SITE(87339)); ({ const Value t129369[] = {add(get(q2_58239, NM(283), SITE(87340)), Value(u_58241)), get(q2_58239, NM(298), SITE(87341))}; invoke(t129368, NM(6), SITE(87342), t129369, uint32_t(2)); }); }), get(q2_58239, NM(298), SITE(87343))}; invoke(t129366, NM(420), SITE(87344), t129367, uint32_t(2)); }); }), Value(1.0)), get(T4_58240, NM(361), SITE(87345)), get(T4_58240, NM(365), SITE(87346)), Value(d_58242)}; call(G.pen3_1566, undefined, t129365, uint32_t(6)); }); Value f3_58245 = get(T4_58240, NM(74), SITE(87347));
(void)({ const double t129370 = 0.9; set(get(K_58238, NM(127), SITE(87348)), NM(147), Value(t129370), SITE(87349)); t129370; });
(void)({ const Value t129371 = T4_58240; ({ const Value t129372[] = {x_58243, ({ const Value t129373 = P14_58244; ({ const Value t129374[] = {Value(0.0)}; invoke(t129373, NM(367), SITE(87350), t129374, uint32_t(1)); }); }), Value(2.6)}; invoke(t129371, NM(82), SITE(87351), t129372, uint32_t(3)); }); });
(void)({ const Value t129375 = P14_58244; ({ const Value t129376[] = {Value((-3.0)), Value(0.7), Value(3.6), Value(0.3), ({ const Value t129377[] = {listed({Value(150.0), Value(156.0), Value(160.0)})}; call(f3_58245, undefined, t129377, uint32_t(1)); })}; invoke(t129375, NM(259), SITE(87352), t129376, uint32_t(5)); }); });
{ double e_58246 = 0.0;
for (; (e_58246 < 3.0); (e_58246 = (e_58246 + 1.0))) {
(void)({ const Value t129379 = P14_58244; ({ const Value t129380[] = {Value(((-2.9) + (e_58246 * 1.15))), Value(1.0), Value(1.0), Value(0.9), ({ const Value t129381[] = {listed({Value(196.0), Value(216.0), Value(230.0)})}; call(f3_58245, undefined, t129381, uint32_t(1)); })}; invoke(t129379, NM(259), SITE(87353), t129380, uint32_t(5)); }); });
} }
(void)({ const Value t129382 = P14_58244; ({ const Value t129383[] = {Value(1.0), Value(0.5), Value(1.6), Value(0.9), ({ const Value t129384[] = {listed({Value(214.0), Value(160.0), Value(62.0)})}; call(f3_58245, undefined, t129384, uint32_t(1)); })}; invoke(t129382, NM(259), SITE(87354), t129383, uint32_t(5)); }); });
(void)({ const Value t129385 = P14_58244; ({ const Value t129386[] = {listed({listed({listed({Value(0.6), Value(0.8)}), listed({Value(1.0), Value(0.8)})})}), null, Value(1.2)}; invoke(t129385, NM(372), SITE(87355), t129386, uint32_t(3)); }); });
for (Walk t129387(listed({Value((-2.4)), Value(0.0), Value(1.3), Value(2.3)})); t129387.next();) { Value X_58247 = t129387.now();
(void)({ const Value t129388 = P14_58244; ({ const Value t129389[] = {X_58247, Value(0.36), Value(0.36), ({ const Value t129390[] = {listed({Value(60.0), Value(64.0), Value(70.0)})}; call(f3_58245, undefined, t129390, uint32_t(1)); }), Value(true)}; invoke(t129388, NM(130), SITE(87356), t129389, uint32_t(5)); }); });
}
return undefined;
}
// function 65673
Value w9361(const Call& c) { (void)c;   const Value s2_58480 = c.fn->held_()[0];  Value h4_58484 = c[0]; 
return Value((({ double t130115 = (num(s2_58480) - 170.0); less(Value(t130115), get(h4_58484, NM(80), SITE(87730)), 1); }) && ({ Value t130116 = add(s2_58480, Value(170.0)); less(t130116, get(h4_58484, NM(343), SITE(87731)), 0); })));
}
// g 66372
Value f9411(Value X__58779, Value K_58759, Value q2_58760) { 
return ({ const Value t130854 = K_58759; ({ const Value t130855[] = {(less(get(q2_58760, NM(298), SITE(88176)), Value(52.0), 0) ? ({ const Value t130856 = get(K_58759, NM(308), SITE(88171)); ({ const Value t130857[] = {X__58779}; invoke(t130856, NM(481), SITE(88172), t130857, uint32_t(1)); }); }) : ({ const Value t130858 = get(K_58759, NM(287), SITE(88173)); ({ const Value t130859[] = {X__58779, get(q2_58760, NM(298), SITE(88174))}; invoke(t130858, NM(6), SITE(88175), t130859, uint32_t(2)); }); })), get(q2_58760, NM(298), SITE(88177))}; invoke(t130854, NM(420), SITE(88178), t130855, uint32_t(2)); }); });
}
// lat 67471
Value w9506(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value side7_59169 = c[0]; Value f3_59170 = c[1]; Value z_59171 = c[2]; 
return Value((less(side7_59169, Value(0.0), 0) ? (30.0 - num(z_59171)) : (num(add(get(f3_59170, NM(1484), SITE(88754)), z_59171)) - 35.6)));
}
// function 67589
Value w9544(const Call& c) { (void)c;     Value f3_59326 = c[0]; 
return Value(((-num(get(f3_59326, NM(1482), SITE(88917)))) - 0.5));
}
// function 67632
Value w9562(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_59384 = c.fn->held_()[0];  Value i_59385 = c[0]; 
return Value(({ double t132247 = std::fabs((num(get(i_59385, NM(283), SITE(89000))) - num(s2_59384))); less(Value(t132247), add(get(G.STOP_570, NM(320), SITE(89001)), Value(30.0)), 0); }));
}
// function 67822
Value w9598(const Call& c) { (void)c;     Value i_59656 = c[0]; 
return Value((equal(get(i_59656, NM(9), SITE(89135)), TX(17)) || (equal(get(i_59656, NM(9), SITE(89136)), TX(18)) && ({ Value t132545 = get(i_59656, NM(296), SITE(89137)); !equal(t132545, ({ 0.0; undefined; })); }))));
}
// function 67824
Value w9603(const Call& c) { (void)c;     Value z_59667 = c[0]; Value i_59668 = c[1]; 
return listed({add(z_59667, Value(24.0)), ((Jmod(num(i_59668), 3.0) == 1.0) ? listed({Value(92.0), Value(120.0), Value(74.0)}) : ((Jmod(num(i_59668), 3.0) == 2.0) ? listed({Value(130.0), Value(130.0), Value(126.0)}) : listed({Value(112.0), Value(118.0), Value(104.0)})))});
}
// function 67864
Value w9616(const Call& c) { Globals& G = *now_; (void)c;   const Value p_59713 = c.fn->held_()[0]; const Value q2_59714 = c.fn->held_()[1];  Value o_59728 = c[0]; 
return ({ const Value t132594[] = {Value(({ double t132596 = (num(o_59728) - num(element(p_59713, 4.0))); (t132596 / ({ Value t132595 = element(q2_59714, 4.0); (num(t132595) - num(element(p_59713, 4.0))); })); }))}; call(G.clamp_24, undefined, t132594, uint32_t(1)); });
}
// D9 67880
Value f9619(Value v_59755) { 
return listed({element(v_59755, 0.0), Value((num(element(v_59755, 1.0)) - 7.0)), element(v_59755, 2.0)});
}
// function 68000
Value w9664(const Call& c) { (void)c;   const Value h4_59937 = c.fn->held_()[0];  Value s2_59947 = c[0]; 
return Value((less(s2_59947, add(get(h4_59937, NM(80), SITE(89358)), Value(12.0)), 1) && less(s2_59947, Value((num(get(h4_59937, NM(343), SITE(89359))) - 12.0)), 0)));
}
// rails 68040
Value w9686(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_60004 = c[0]; Value h4_60005 = c[1]; Value Q_60006 = c[2]; Value l_60007 = c[3]; const Value t132907 = c[4]; needObject(t132907); Value z_60008 = get(t132907, NM(298), SITE(89385)); 
const Value t132908 = k_60004; needObject(t132908); Value band5_60009 = get(t132908, NM(671), SITE(89386)); Value fine_60010 = get(t132908, NM(810), SITE(89387)); Value m3_60011 = ({ const Value t132909 = l_60007; ({ const Value t132910[] = {Value(function(w9687, "", 1, {h4_60005}, 2))}; invoke(t132909, NM(4), SITE(89388), t132910, uint32_t(1)); }); });
if ((!truthy(fine_60010) || less(lengthOf(m3_60011, SITE(89389)), Value(2.0), 0))) {
return undefined;
}
Value o_60012 = Value(function(w9688, "o", 1, {Q_60006, z_60008, self}, 2));
for (Walk t132911(listed({Value(0.85), Value(1.35)})); t132911.next();) { Value u_60015 = t132911.now();
(void)({ const Value t132912[] = {m3_60011, o_60012, u_60015, o_60012, add(u_60015, Value(0.07)), listed({Value(190.0), Value(196.0), Value(198.0)}), get(self, NM(2833), SITE(89390))}; call(band5_60009, undefined, t132912, uint32_t(7)); });
}
(void)({ const Value t132913[] = {m3_60011, o_60012, Value(0.1), o_60012, Value(0.16), listed({Value(150.0), Value(156.0), Value(158.0)}), get(self, NM(2833), SITE(89391))}; call(band5_60009, undefined, t132913, uint32_t(7)); });
{ double s2_60016 = (std::ceil((num(element(m3_60011, 0.0)) / 5.0)) * 5.0);
for (; ({ double t132917 = s2_60016; less(Value(t132917), ({ const Value t132915 = m3_60011; ({ const Value t132916[] = {Value((-1.0))}; invoke(t132915, NM(6), SITE(89392), t132916, uint32_t(1)); }); }), 0); }); (void)(s2_60016 = (s2_60016 + 5.0))) {
(void)({ const Value t132918 = get(k_60004, NM(1161), SITE(89393)); ({ const Value t132919[] = {get(k_60004, NM(97), SITE(89394)), ({ const Value t132920 = k_60004; ({ const Value t132921[] = {Value(s2_60016)}; invoke(t132920, NM(407), SITE(89395), t132921, uint32_t(1)); }); }), Value(function(w9689, "", 3, {k_60004}, 2)), ({ const Value t132922[] = {({ const Value t132923 = k_60004; ({ const Value t132924[] = {Value(s2_60016)}; invoke(t132923, NM(407), SITE(89396), t132924, uint32_t(1)); }); })}; call(o_60012, undefined, t132922, uint32_t(1)); }), Value(0.07), Value(1.4), Value(0.07), listed({Value(170.0), Value(176.0), Value(178.0)}), Value(0.0), get(self, NM(2833), SITE(89397))}; invoke(t132918, NM(858), SITE(89398), t132919, uint32_t(10)); }); });
} }
return undefined;
}
// near7 70234
Value w9840(const Call& c) { (void)c;     Value w_60711 = c[0]; Value X_60712 = c[1]; 
return Value((less(X_60712, Value((num(get(get(w_60711, NM(288), SITE(90345)), NM(283), SITE(90346))) - 420.0)), 1) && less(X_60712, add(({ Value t134146 = get(get(w_60711, NM(288), SITE(90347)), NM(283), SITE(90348)); add(t134146, get(get(w_60711, NM(288), SITE(90349)), NM(85), SITE(90350))); }), Value(500.0)), 0)));
}
// pts3 71184
Value f9956(double x02_61245, double x12_61246, double d_61247) { 
Value l_61248 = listed({Value(x02_61245)});
{ double X_61249 = ((std::floor(((x02_61245 / d_61247) + 0.000001)) * d_61247) + d_61247);
for (; (X_61249 < (x12_61246 - 0.01)); (void)(X_61249 = (X_61249 + d_61247))) {
(void)({ const Value t135374 = l_61248; ({ const Value t135375[] = {Value(X_61249)}; invoke(t135374, NM(5), SITE(91419), t135375, uint32_t(1)); }); });
} }
(void)({ const Value t135376 = l_61248; ({ const Value t135377[] = {Value(x12_61246)}; invoke(t135376, NM(5), SITE(91420), t135377, uint32_t(1)); }); });
return l_61248;
}
// work 71358
Value w9984(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_61455 = c[0]; Value most_61456 = c[1]; Value t135678 = c[2]; if (t135678.undef()) t135678 = Value(7.0); Value budget_61457 = t135678; Value t135679 = c[3]; if (t135679.undef()) t135679 = Value(0.0); Value lead_61458 = t135679; 
Value t0_61459 = ({ const Value t135680 = global(NM(1006), SITE(91700)); invoke(t135680, NM(916), SITE(91701), nullptr, uint32_t(0)); });
Value n3_61460 = ({ const Value t135681 = get(self, NM(310), SITE(91702)); ({ const Value t135682[] = {Value(8.0)}; invoke(t135681, NM(1397), SITE(91703), t135682, uint32_t(1)); }); });
if (truthy(get(self, NM(436), SITE(91704)))) {
{
(void)(n3_61460 = ({ Value t135685 = n3_61460; add(t135685, ({ const Value t135683 = get(self, NM(436), SITE(91705)); ({ const Value t135684[] = {self, s2_61455, Value((num(budget_61457) * 0.7))}; invoke(t135683, NM(1202), SITE(91706), t135684, uint32_t(3)); }); })); }));
if (less(Value((num(({ const Value t135686 = global(NM(1006), SITE(91707)); invoke(t135686, NM(916), SITE(91708), nullptr, uint32_t(0)); })) - num(t0_61459))), budget_61457, 1)) {
return n3_61460;
}
}
}
for (Walk t135687(({ const Value t135688 = get(self, NM(346), SITE(91709)); invoke(t135688, NM(1122), SITE(91710), nullptr, uint32_t(0)); })); t135687.next();) { Value q2_61462 = t135687.now();
if ((((!truthy(get(q2_61462, NM(2143), SITE(91711))) && !truthy(({ const Value t135690 = get(get(self, NM(32), SITE(91712)), NM(288), SITE(91713)); !truthy(t135690) ? t135690 : ({ const Value t135689[] = {get(self, NM(32), SITE(91714)), add(get(q2_61462, NM(283), SITE(91715)), Value(50.0))}; call(G.near7_2172, undefined, t135689, uint32_t(2)); }); }))) && ({ Value t135692 = ({ Value t135691 = get(q2_61462, NM(283), SITE(91716)); add(t135691, Value(G.PIECE_2187)); }); less(t135692, Value((num(s2_61455) - 10.0)), 1); })) && ({ double t135693 = (num(get(q2_61462, NM(283), SITE(91717))) - num(s2_61455)); less(Value(t135693), add(Value(330.0), lead_61458), 0); }))) {
{
(void)({ const bool t135694 = true; set(q2_61462, NM(2143), Value(t135694), SITE(91718)); t135694; });
(void)({ const Value t135695 = get(self, NM(811), SITE(91719)); ({ const Value t135696[] = {self, q2_61462, G.NEARD_2196, made(SHAPE(1592), {({ const Value t135699 = ({ const Value t135697 = get(q2_61462, NM(303), SITE(91720)); ({ const Value t135698[] = {Value(function(w9985, "", 1, {}, 2))}; invoke(t135697, NM(4), SITE(91721), t135698, uint32_t(1)); }); }); ({ const Value t135700[] = {(truthy(get(self, NM(436), SITE(91726))) ? ({ const Value t135701 = get(self, NM(436), SITE(91722)); ({ const Value t135702[] = {get(q2_61462, NM(283), SITE(91723)), add(get(q2_61462, NM(283), SITE(91724)), Value(100.0))}; invoke(t135701, NM(2143), SITE(91725), t135702, uint32_t(2)); }); }) : Value(array()))}; invoke(t135699, NM(503), SITE(91727), t135700, uint32_t(1)); }); }), ({ const Value t135703 = get(q2_61462, NM(303), SITE(91728)); ({ const Value t135704[] = {Value(function(w9986, "", 1, {}, 2))}; invoke(t135703, NM(4), SITE(91729), t135704, uint32_t(1)); }); }), ({ const Value t135705 = get(q2_61462, NM(303), SITE(91730)); ({ const Value t135706[] = {Value(function(w9987, "", 1, {}, 2))}; invoke(t135705, NM(4), SITE(91731), t135706, uint32_t(1)); }); })})}; invoke(t135695, NM(1007), SITE(91732), t135696, uint32_t(4)); }); });
if ((less((n3_61460 = Value((num(n3_61460) + 1.0))), Value(2.0), 1) && less(Value((num(({ const Value t135707 = global(NM(1006), SITE(91733)); invoke(t135707, NM(916), SITE(91734), nullptr, uint32_t(0)); })) - num(t0_61459))), budget_61457, 1))) {
return n3_61460;
}
}
}
}
Value all6_61461 = Value(array());
for (Walk t135708(({ const Value t135709 = get(self, NM(346), SITE(91735)); invoke(t135709, NM(1122), SITE(91736), nullptr, uint32_t(0)); })); t135708.next();) { Value q2_61466 = t135708.now();
for (Walk t135710(get(q2_61466, NM(555), SITE(91737))); t135710.next();) { Value i_61467 = t135710.now();
{
if (truthy(get(i_61467, NM(1606), SITE(91738)))) {
continue;
}
double d_61468 = (num(get(i_61467, NM(300), SITE(91739))) - num(s2_61455)); Value want_61469 = ({ const Value t135711[] = {Value(({ Value t135712 = (equal(get(i_61467, NM(9), SITE(91741)), TX(203)) ? get(i_61467, NM(298), SITE(91740)) : Value(0.0)); Jmax(num(t135712), (d_61468 - num(lead_61458))); }))}; call(G.levelAt_2194, undefined, t135711, uint32_t(1)); });
if (truthy(({ const bool t135716 = (d_61468 < (-60.0)); t135716 ? Value(t135716) : ({ const Value t135715 = ({ const Value t135713 = get(i_61467, NM(834), SITE(91742)); !truthy(t135713) ? t135713 : Value(less(get(i_61467, NM(537), SITE(91743)), want_61469, 3)); }); !truthy(t135715) ? t135715 : Value(!truthy(({ const Value t135714 = get(i_61467, NM(502), SITE(91744)); !truthy(t135714) ? t135714 : Value((d_61468 < 700.0)); }))); }); }))) {
continue;
}
(void)({ const Value t135717 = all6_61461; ({ const Value t135718[] = {listed({Value(({ double t135720 = (truthy(get(i_61467, NM(834), SITE(91746))) ? (less(get(i_61467, NM(537), SITE(91745)), want_61469, 0) ? 300.0 : 2500.0) : 0.0); (t135720 + (std::fabs(d_61468) * (truthy(({ const Value t135719 = get(i_61467, NM(834), SITE(91747)); !truthy(t135719) ? t135719 : Value(less(get(i_61467, NM(537), SITE(91748)), want_61469, 0)); })) ? 0.5 : 1.0))); })), i_61467, q2_61466, (truthy(get(i_61467, NM(834), SITE(91750))) ? Value(Jmax(num(want_61469), num(get(i_61467, NM(537), SITE(91749))))) : want_61469)})}; invoke(t135717, NM(5), SITE(91751), t135718, uint32_t(1)); }); });
}
}
}
(void)({ const Value t135721 = all6_61461; ({ const Value t135722[] = {Value(function(w9988, "", 2, {}, 2))}; invoke(t135721, NM(21), SITE(91752), t135722, uint32_t(1)); }); });
for (Walk t135723(all6_61461); t135723.next();) { const Value t135724 = listOf(t135723.now()); Value i_61472 = element(t135724, 1.0); Value q2_61473 = element(t135724, 2.0); Value l_61474 = element(t135724, 3.0);
{
if ((less(n3_61460, most_61456, 3) || less(Value((num(({ const Value t135725 = global(NM(1006), SITE(91753)); invoke(t135725, NM(916), SITE(91754), nullptr, uint32_t(0)); })) - num(t0_61459))), budget_61457, 1))) {
break;
}
(void)({ const Value t135726 = self; ({ const Value t135727[] = {i_61472, q2_61473, l_61474}; invoke(t135726, NM(1319), SITE(91755), t135727, uint32_t(3)); }); });
(n3_61460 = Value((num(n3_61460) + 1.0)));
}
}
(void)({ const double t135729 = Jmax(0.0, ({ Value t135728 = lengthOf(all6_61461, SITE(91756)); (num(t135728) - num(n3_61460)); })); set(self, NM(1533), Value(t135729), SITE(91757)); t135729; });
return n3_61460;
}
// function 71367
Value w9986(const Call& c) { (void)c;     Value i_61464 = c[0]; 
return Value(equal(get(i_61464, NM(9), SITE(91761)), TX(211)));
}
// stand 71578
Value w10014(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_61608 = c[0]; Value out7_61609 = c[1]; Value p_61610 = c[2]; Value o_61611 = c[3]; Value H5_61612 = c[4]; Value flip4_61613 = c[5]; 
Value far0_61614 = o_61611;
(void)(o_61611 = ({ const Value t136091[] = {p_61610, o_61611}; call(G.bow2_1486, undefined, t136091, uint32_t(2)); }));
Value c2_61615 = get(i_61608, NM(1599), SITE(92303)); Value y02_61616 = ({ double t136092 = (num(H5_61612) - num(get(out7_61609, NM(33), SITE(92304)))); add(Value(t136092), get(c2_61615, NM(728), SITE(92305))); }); Value y12_61617 = ({ double t136093 = (num(H5_61612) - num(get(out7_61609, NM(33), SITE(92306)))); add(Value(t136093), get(c2_61615, NM(729), SITE(92307))); }); Value a2_61618 = listed({({ Value t136096 = get(p_61610, NM(0), SITE(92308)); add(t136096, Value(({ Value t136095 = get(p_61610, NM(127), SITE(92309)); (num(t136095) * num(({ Value t136094 = o_61611; add(t136094, get(c2_61615, NM(442), SITE(92310))); }))); }))); }), ({ Value t136099 = get(p_61610, NM(298), SITE(92311)); add(t136099, Value(({ Value t136098 = get(p_61610, NM(304), SITE(92312)); (num(t136098) * num(({ Value t136097 = o_61611; add(t136097, get(c2_61615, NM(442), SITE(92313))); }))); }))); })}); Value b_61619 = listed({({ Value t136102 = get(p_61610, NM(0), SITE(92314)); add(t136102, Value(({ Value t136101 = get(p_61610, NM(127), SITE(92315)); (num(t136101) * num(({ Value t136100 = o_61611; add(t136100, get(c2_61615, NM(727), SITE(92316))); }))); }))); }), ({ Value t136105 = get(p_61610, NM(298), SITE(92317)); add(t136105, Value(({ Value t136104 = get(p_61610, NM(304), SITE(92318)); (num(t136104) * num(({ Value t136103 = o_61611; add(t136103, get(c2_61615, NM(727), SITE(92319))); }))); }))); })}); double u0_61620 = (truthy(flip4_61613) ? 1.0 : 0.0); double u1_61621 = (1.0 - u0_61620);
(void)({ const Value t136106 = self; ({ const Value t136107[] = {i_61608, out7_61609, p_61610, far0_61614, H5_61612, a2_61618, b_61619, y02_61616, Value(u0_61620), Value(u1_61621)}; invoke(t136106, NM(2879), SITE(92320), t136107, uint32_t(10)); }); });
(void)({ const Value t136111 = ({ const Value t136108 = get(self, NM(75), SITE(92321)); ({ const Value t136109[] = {TX(1964), ({ const Value t136110[] = {listed({element(a2_61618, 0.0), y02_61616, element(a2_61618, 1.0), Value(u0_61620), Value(1.0), element(b_61619, 0.0), y02_61616, element(b_61619, 1.0), Value(u1_61621), Value(1.0), element(b_61619, 0.0), y12_61617, element(b_61619, 1.0), Value(u1_61621), Value(0.0), element(a2_61618, 0.0), y02_61616, element(a2_61618, 1.0), Value(u0_61620), Value(1.0), element(b_61619, 0.0), y12_61617, element(b_61619, 1.0), Value(u1_61621), Value(0.0), element(a2_61618, 0.0), y12_61617, element(a2_61618, 1.0), Value(u0_61620), Value(0.0)})}; construct(global(NM(624), SITE(92322)), t136110, uint32_t(1)); })}; invoke(t136108, NM(1605), SITE(92323), t136109, uint32_t(2)); }); }); set(i_61608, NM(361), t136111, SITE(92324)); t136111; });
return undefined;
}
// u 71636
double f10027(Value m3_61723, Value c2_61703) { 
return ({ double t136272 = (num(m3_61723) - num(get(c2_61703, NM(442), SITE(92455)))); (t136272 / ({ Value t136271 = get(c2_61703, NM(727), SITE(92456)); (num(t136271) - num(get(c2_61703, NM(442), SITE(92457)))); })); });
}
Value w10027(const Call& c) { (void)c; const Value c2_61703 = c.fn->held_()[0]; return Value(f10027(c[0], c2_61703)); }
// u 71695
Value f10034(double m3_61803, Value c2_61791) { Globals& G = *now_; 
return ({ const Value t136378[] = {Value(({ double t136380 = (m3_61803 - num(get(c2_61791, NM(442), SITE(92549)))); (t136380 / ({ Value t136379 = get(c2_61791, NM(727), SITE(92550)); (num(t136379) - num(get(c2_61791, NM(442), SITE(92551)))); })); })), Value(0.0), Value(1.0)}; call(G.clamp_24, undefined, t136378, uint32_t(3)); });
}
// function 71974
Value w10079(const Call& c) { (void)c;     Value i_62067 = c[0]; 
return Value(equal(({ Value t136816; t136816 = ({ const Value t136818 = ({ const Value t136817 = i_62067; if (t136817.none()) goto L136815; get(t136817, NM(361), SITE(92931)); }); if (t136818.none()) goto L136815; get(t136818, NM(9), SITE(92932)); }); L136815: t136816; }), TX(6621)));
}
// sheet 72034
Value w10087(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(self, NM(1291), SITE(92995)))) {
return get(self, NM(1291), SITE(92996));
}
Value c2_62105 = ({ const Value t136898 = ({ const Value t136896 = ({ const Value t136894 = global(NM(30), SITE(92997)); ({ const Value t136895[] = {TX(453)}; invoke(t136894, NM(721), SITE(92998), t136895, uint32_t(1)); }); }); ({ const Value t136897[] = {TX(454)}; invoke(t136896, NM(722), SITE(92999), t136897, uint32_t(1)); }); }); set(self, NM(127), t136898, SITE(93000)); t136898; });
(void)({ const Value t136901 = ({ const Value t136899 = get(self, NM(75), SITE(93001)); ({ const Value t136900[] = {Value(1024.0), Value(1024.0)}; invoke(t136899, NM(1291), SITE(93002), t136900, uint32_t(2)); }); }); set(self, NM(1291), t136901, SITE(93003)); t136901; });
for (Walk t136902(listed({Value(0.0), Value(1.0)})); t136902.next();) { Value inner2_62106 = t136902.now();
{
(void)({ const double t136903 = 512.0; set(get(c2_62105, NM(1468), SITE(93004)), NM(51), Value(t136903), SITE(93005)); t136903; });
(void)({ const double t136904 = 280.0; set(get(c2_62105, NM(1468), SITE(93006)), NM(481), Value(t136904), SITE(93007)); t136904; });
(void)({ const Value t136905 = c2_62105; ({ const Value t136906[] = {Value((512.0 / 10.3)), Value(0.0), Value(0.0), Value((-50.0)), Value(256.0), Value(280.0)}; invoke(t136905, NM(1017), SITE(93008), t136906, uint32_t(6)); }); });
(void)f2922(({ const Value t136907[] = {c2_62105, Value(0.0), Value((1.0 / 50.0))}; construct(G.Brush_1812, t136907, uint32_t(3)); }), 10.3, 5.6, inner2_62106);
(void)({ const Value t136908 = get(self, NM(75), SITE(93009)); ({ const Value t136909[] = {get(self, NM(1291), SITE(93010)), get(c2_62105, NM(1468), SITE(93011)), Value((num(inner2_62106) * 512.0)), Value(744.0), Value(false)}; invoke(t136908, NM(74), SITE(93012), t136909, uint32_t(5)); }); });
}
}
(void)({ const Value t136910 = get(self, NM(75), SITE(93013)); ({ const Value t136911[] = {get(self, NM(1291), SITE(93014))}; invoke(t136910, NM(2762), SITE(93015), t136911, uint32_t(1)); }); });
return get(self, NM(1291), SITE(93016));
}
// bell3 72803
Value w10136(const Call& c) { Globals& G = *now_; (void)c;     Value P14_62537 = c[0]; Value a2_62538 = c[1]; Value b_62539 = c[2]; Value h4_62540 = c[3]; Value w_62541 = c[4]; Value s2_62542 = c[5]; Value t137869 = c[6]; if (t137869.undef()) t137869 = Value(0.0); Value kind3_62543 = t137869; Value t137870 = c[7]; if (t137870.undef()) t137870 = listed({Value(206.0), Value(190.0), Value(164.0)}); Value q2_62544 = t137870; 
(void)({ const Value t137871 = P14_62537; ({ const Value t137872[] = {a2_62538, b_62539, w_62541, h4_62540, q2_62544}; invoke(t137871, NM(259), SITE(93738), t137872, uint32_t(5)); }); });
(void)({ const Value t137873 = P14_62537; ({ const Value t137874[] = {listed({listed({listed({a2_62538, add(b_62539, Value((num(h4_62540) * 0.4)))}), listed({add(a2_62538, w_62541), add(b_62539, Value((num(h4_62540) * 0.4)))})}), listed({listed({a2_62538, add(b_62539, Value((num(h4_62540) * 0.7)))}), listed({add(a2_62538, w_62541), add(b_62539, Value((num(h4_62540) * 0.7)))})})}), listed({Value(226.0), Value(214.0), Value(190.0)}), Value(0.9)}; invoke(t137873, NM(372), SITE(93739), t137874, uint32_t(3)); }); });
(void)({ const Value t137875 = P14_62537; ({ const Value t137876[] = {add(a2_62538, Value((num(w_62541) * 0.28))), add(b_62539, Value((num(h4_62540) * 0.76))), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value((num(w_62541) * 0.44)), Value((num(h4_62540) * 0.13)), s2_62542, made(SHAPE(525), {Value(1.0), Value(0.2)})}; invoke(t137875, NM(380), SITE(93740), t137876, uint32_t(10)); }); });
(void)({ const Value t137877 = P14_62537; ({ const Value t137878[] = {add(a2_62538, Value((num(w_62541) * 0.36))), add(b_62539, Value((num(h4_62540) * 0.5))), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value((num(w_62541) * 0.28)), Value((num(h4_62540) * 0.09)), add(s2_62542, Value(1.0)), made(SHAPE(525), {Value(1.0), Value(0.0)})}; invoke(t137877, NM(380), SITE(93741), t137878, uint32_t(10)); }); });
if (equal(kind3_62543, Value(0.0))) {
(void)({ const Value t137879 = P14_62537; ({ const Value t137880[] = {listed({listed({Value((num(a2_62538) - 0.5)), add(b_62539, h4_62540)}), listed({add(a2_62538, Value((num(w_62541) / 2.0))), ({ Value t137881 = add(b_62539, h4_62540); add(t137881, Value((num(w_62541) * 0.55))); })}), listed({add(add(a2_62538, w_62541), Value(0.5)), add(b_62539, h4_62540)})}), ({ const Value t137882 = P14_62537; ({ const Value t137883[] = {G.TERRA_2249}; invoke(t137882, NM(375), SITE(93742), t137883, uint32_t(1)); }); })}; invoke(t137879, NM(129), SITE(93743), t137880, uint32_t(2)); }); });
} else {
if (equal(kind3_62543, Value(1.0))) {
{
(void)({ const Value t137884 = P14_62537; ({ const Value t137885[] = {add(a2_62538, Value((num(w_62541) * 0.12))), add(b_62539, h4_62540), Value((num(w_62541) * 0.76)), Value((num(w_62541) * 0.5)), q2_62544}; invoke(t137884, NM(259), SITE(93744), t137885, uint32_t(5)); }); });
(void)({ const Value t137886 = P14_62537; ({ const Value t137887[] = {listed({listed({a2_62538, ({ Value t137888 = add(b_62539, h4_62540); add(t137888, Value((num(w_62541) * 0.5))); })}), listed({add(a2_62538, Value((num(w_62541) * 0.1))), ({ Value t137889 = add(b_62539, h4_62540); add(t137889, Value((num(w_62541) * 0.95))); })}), listed({add(a2_62538, Value((num(w_62541) / 2.0))), ({ Value t137890 = add(b_62539, h4_62540); add(t137890, Value((num(w_62541) * 1.3))); })}), listed({add(a2_62538, Value((num(w_62541) * 0.9))), ({ Value t137891 = add(b_62539, h4_62540); add(t137891, Value((num(w_62541) * 0.95))); })}), listed({add(a2_62538, w_62541), ({ Value t137892 = add(b_62539, h4_62540); add(t137892, Value((num(w_62541) * 0.5))); })})}), listed({Value(112.0), Value(142.0), Value(122.0)})}; invoke(t137886, NM(129), SITE(93745), t137887, uint32_t(2)); }); });
}
} else {
(void)({ const Value t137893 = P14_62537; ({ const Value t137894[] = {listed({listed({Value((num(a2_62538) - 0.3)), add(b_62539, h4_62540)}), listed({add(a2_62538, Value((num(w_62541) / 2.0))), ({ Value t137895 = add(b_62539, h4_62540); add(t137895, Value((num(h4_62540) * 0.55))); })}), listed({add(add(a2_62538, w_62541), Value(0.3)), add(b_62539, h4_62540)})}), ({ const Value t137896 = P14_62537; ({ const Value t137897[] = {listed({Value(120.0), Value(112.0), Value(104.0)})}; invoke(t137896, NM(375), SITE(93746), t137897, uint32_t(1)); }); })}; invoke(t137893, NM(129), SITE(93747), t137894, uint32_t(2)); }); });
}
}
return undefined;
}
// threepeaks 73106
Value w10156(const Call& c) { Globals& G = *now_; (void)c;     Value K_62714 = c[0]; Value i_62715 = c[1]; Value T4_62716 = c[2]; 
Value g_62717 = ({ const Value t138424 = K_62714; ({ const Value t138425[] = {Value(0.3), get(T4_62716, NM(361), SITE(94054)), Value(2.6)}; invoke(t138424, NM(492), SITE(94055), t138425, uint32_t(3)); }); }); Value P14_62718 = f228(K_62714, T4_62716, made(SHAPE(1196), {g_62717, Value((less(({ const Value t138426 = T4_62716; ({ const Value t138427[] = {Value(1.0)}; invoke(t138426, NM(313), SITE(94056), t138427, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}));
(void)({ const Value t138428[] = {K_62714, P14_62718, Value(330.0), Value(64.0), get(i_62715, NM(296), SITE(94057))}; call(G.scree_2262, undefined, t138428, uint32_t(5)); });
(void)({ const Value t138429[] = {K_62714, P14_62718, Value((-150.0)), Value(130.0), Value(190.0), add(get(i_62715, NM(296), SITE(94058)), Value(1.0))}; call(G.tower3_2261, undefined, t138429, uint32_t(6)); });
(void)({ const Value t138430[] = {K_62714, P14_62718, Value((-34.0)), Value(84.0), Value(150.0), add(get(i_62715, NM(296), SITE(94059)), Value(2.0))}; call(G.tower3_2261, undefined, t138430, uint32_t(6)); });
(void)({ const Value t138431[] = {K_62714, P14_62718, Value(150.0), Value(150.0), Value(214.0), add(get(i_62715, NM(296), SITE(94060)), Value(3.0))}; call(G.tower3_2261, undefined, t138431, uint32_t(6)); });
(void)({ const Value t138432[] = {K_62714, P14_62718, Value(40.0), Value(110.0), Value(252.0), add(get(i_62715, NM(296), SITE(94061)), Value(4.0))}; call(G.tower3_2261, undefined, t138432, uint32_t(6)); });
(void)({ const Value t138433[] = {K_62714, P14_62718, Value(300.0), Value(34.0), add(get(i_62715, NM(296), SITE(94062)), Value(5.0)), listed({Value(160.0), Value(154.0), Value(138.0)})}; call(G.scree_2262, undefined, t138433, uint32_t(6)); });
return undefined;
}
// z 73840
double f10230(double u_63181) { 
return (96.0 + (280.0 * u_63181));
}
// share 74053
Value w10267(const Call& c) { Globals& G = *now_; (void)c;   const Value K_63342 = c.fn->held_()[0]; const Value sd_63351 = c.fn->held_()[1]; const Value n3_63343 = c.fn->held_()[2];  Value X_63355 = c[0]; Value zz_63356 = c[1]; 
Value o_63357 = ({ const Value t140178 = get(K_63342, NM(308), SITE(95136)); ({ const Value t140179[] = {X_63355, Value(function(w10268, "", 1, {}, 2))}; invoke(t140178, NM(424), SITE(95137), t140179, uint32_t(2)); }); });
return Value((less(o_63357, Value(0.5), 0) ? 0.0 : ({ double t140187 = ({ Value t140182 = ({ const Value t140180[] = {sd_63351, X_63355, zz_63356}; call(G.crag_2303, undefined, t140180, uint32_t(3)); }); (num(t140182) * num(({ const Value t140181[] = {o_63357, Value(0.5), Value(0.95)}; call(G.ease_27, undefined, t140181, uint32_t(3)); }))); }); (t140187 * num(({ const Value t140183[] = {({ const Value t140184[] = {({ const Value t140185[] = {sd_63351, add(Value(700.0), n3_63343), X_63355, zz_63356}; call(G.jags_2302, undefined, t140185, uint32_t(4)); }), Value(0.1), Value(0.6)}; call(G.ease_27, undefined, t140184, uint32_t(3)); }), Value(1.0), Value((0.35 * num(({ const Value t140186[] = {o_63357, Value(0.8), Value(1.0)}; call(G.ease_27, undefined, t140186, uint32_t(3)); }))))}; call(G.mix_25, undefined, t140183, uint32_t(3)); }))); })));
}
// function 74547
Value w10314(const Call& c) { Globals& G = *now_; (void)c;     Value e_63503 = c[0]; 
return ({ const Value t140351 = ({ const Value t140350[] = {e_63503}; call(G.open4_2324, undefined, t140350, uint32_t(1)); }); !truthy(t140351) ? t140351 : Value(less(get(get(e_63503, NM(309), SITE(95283)), NM(481), SITE(95284)), Value(2150.0), 0)); });
}
// head2 75621
Value w10427(const Call& c) { Globals& G = *now_; (void)c;     Value s2_64031 = c[0]; Value x_64032 = c[1]; Value y_64033 = c[2]; Value r_64034 = c[3]; Value n3_64035 = c[4]; 
Value l_64036 = Value(array());
{ double e_64037 = 0.0;
for (; less(Value(e_64037), n3_64035, 0); (e_64037 = (e_64037 + 1.0))) {
{
double a2_64038 = ({ double t141428 = (e_64037 / num(n3_64035)); (t141428 * G.TAU46_2361); }); double k_64039 = (num(r_64034) * ({ double t141430 = (truthy(double(i32(e_64037) & i32(1.0))) ? 0.8 : 1.04); (t141430 + (0.14 * (num(({ const Value t141429[] = {s2_64031, Value(e_64037), n3_64035}; call(G.hash_28, undefined, t141429, uint32_t(3)); })) - 0.5))); }));
(void)({ const Value t141431 = l_64036; ({ const Value t141432[] = {listed({add(x_64032, Value((std::cos(a2_64038) * k_64039))), Value(Jmax(0.02, num(add(y_64033, Value(((std::sin(a2_64038) * k_64039) * 0.8))))))})}; invoke(t141431, NM(5), SITE(95917), t141432, uint32_t(1)); }); });
}
} }
return l_64036;
}
// function 76432
Value w10470(const Call& c) { Globals& G = *now_; (void)c;   const Value i_64284 = c.fn->held_()[0]; const Value K_64283 = c.fn->held_()[1]; const Value P14_64287 = c.fn->held_()[2]; const Value T4_64285 = c.fn->held_()[3]; const Value L2_64290 = c.fn->held_()[4];   
double f3_64311 = (1.0 + (0.3 * num(({ const Value t142337[] = {Value(3.0), get(i_64284, NM(296), SITE(96422)), Value((num(get(K_64283, NM(90), SITE(96423))) * 6.0))}; call(G.noise_29, undefined, t142337, uint32_t(3)); }))));
(void)({ const Value t142338[] = {K_64283, ({ const Value t142339 = P14_64287; ({ const Value t142340[] = {Value((-7.0))}; invoke(t142339, NM(300), SITE(96424), t142340, uint32_t(1)); }); }), ({ const Value t142341 = P14_64287; ({ const Value t142342[] = {Value(0.6)}; invoke(t142341, NM(367), SITE(96425), t142342, uint32_t(1)); }); }), Value(((6.0 * num(get(T4_64285, NM(361), SITE(96426)))) * f3_64311)), listed({Value(255.0), Value(150.0), Value(70.0)}), Value((0.5 * num(get(L2_64290, NM(79), SITE(96427)))))}; call(G.glow2_2370, undefined, t142338, uint32_t(6)); });
(void)({ const Value t142343 = P14_64287; ({ const Value t142344[] = {listed({listed({Value((-7.5)), Value(0.0)}), listed({Value((-7.3)), Value((0.7 * f3_64311))}), listed({Value((-7.0)), Value((1.1 * f3_64311))}), listed({Value((-6.8)), Value((0.6 * f3_64311))}), listed({Value((-6.5)), Value(0.0)})}), ({ const Value t142345 = K_64283; ({ const Value t142346[] = {listed({Value(255.0), Value(178.0), Value(84.0)}), Value(0.9)}; invoke(t142345, NM(359), SITE(96428), t142346, uint32_t(2)); }); }), Value(false)}; invoke(t142343, NM(129), SITE(96429), t142344, uint32_t(3)); }); });
(void)({ const Value t142347[] = {K_64283, i_64284, Value((-9.0)), Value((num(get(i_64284, NM(298), SITE(96430))) - 1.0)), Value((31.0 + Jmod(num(get(i_64284, NM(296), SITE(96431))), 60.0))), made(SHAPE(1211), {TX(877), TX(2080)})}; call(G.people2_2402, undefined, t142347, uint32_t(6)); });
(void)({ const Value t142348[] = {K_64283, i_64284, Value((-5.0)), Value((num(get(i_64284, NM(298), SITE(96432))) - 1.0)), Value((32.0 + Jmod(num(get(i_64284, NM(296), SITE(96433))), 60.0))), made(SHAPE(1165), {TX(877), TX(2080), Value((-1.0))})}; call(G.people2_2402, undefined, t142348, uint32_t(6)); });
return undefined;
}
// kindOf3 77898
Value w10628(const Call& c) { Globals& G = *now_; (void)c;     Value K_65067 = c[0]; Value i_65068 = c[1]; 
return (equal(i_65068, element(({ const Value t144196[] = {get(K_65067, NM(308), SITE(97652)), ({ const Value t144197[] = {K_65067, Value((num(i_65068) * 24.0))}; call(G.townAt_328, undefined, t144197, uint32_t(2)); }), Value(24.0), Value(1.0), Value(2.0)}; call(G.once_327, undefined, t144196, uint32_t(5)); }), 0.0)) ? Value(0.5) : ({ Value t144195 = G.ROW__2469; element(t144195, Jmod((Jmod(num(add(i_65068, Value(double(i32((num(({ const Value t144194[] = {get(get(K_65067, NM(308), SITE(97650)), NM(296), SITE(97651)), Value(1859.0), Value(std::floor((num(i_65068) / 13.0)))}; call(G.hash_28, undefined, t144194, uint32_t(3)); })) * 13.0)) | i32(0.0))))), 13.0) + 13.0), 13.0)); }));
}
// stripmall 79564
Value w10738(const Call& c) { Globals& G = *now_; (void)c;     Value K_65578 = c[0]; Value i_65579 = c[1]; Value T4_65580 = c[2]; 
Value P14_65581 = ({ const Value t145365[] = {K_65578, T4_65580}; call(G.kit3_2511, undefined, t145365, uint32_t(2)); }); Value Q_65582 = ({ const Value t145366[] = {K_65578, get(T4_65580, NM(300), SITE(98329)), get(T4_65580, NM(33), SITE(98330)), get(T4_65580, NM(361), SITE(98331)), get(T4_65580, NM(92), SITE(98332))}; call(G.pen5_2369, undefined, t145366, uint32_t(5)); }); Value W6_65583 = listed({Value(214.0), Value(188.0), Value(154.0)}); Value n3_65584 = listed({TX(7223), TX(7224), TX(7225), TX(2065), TX(7226), TX(7227), TX(7228), TX(7229), TX(7230), TX(7231)});
(void)({ const Value t145367 = P14_65581; ({ const Value t145368[] = {Value((-24.0)), Value(0.0), Value(48.0), Value(5.0), W6_65583}; invoke(t145367, NM(259), SITE(98333), t145368, uint32_t(5)); }); });
(void)({ const Value t145369 = P14_65581; ({ const Value t145370[] = {listed({listed({Value((-24.6)), Value(5.0)}), listed({Value((-24.6)), Value(6.2)}), listed({Value(24.6), Value(6.2)}), listed({Value(24.6), Value(5.0)})}), listed({Value(168.0), Value(104.0), Value(80.0)})}; invoke(t145369, NM(129), SITE(98334), t145370, uint32_t(2)); }); });
(void)({ const Value t145371 = P14_65581; ({ const Value t145372[] = {listed({listed({Value((-5.0)), Value(5.0)}), listed({Value((-5.0)), Value(7.4)}), listed({Value(0.0), Value(9.0)}), listed({Value(5.0), Value(7.4)}), listed({Value(5.0), Value(5.0)})}), W6_65583}; invoke(t145371, NM(129), SITE(98335), t145372, uint32_t(2)); }); });
{ double e_65585 = 0.0;
for (; (e_65585 < 6.0); (e_65585 = (e_65585 + 1.0))) {
{
double a2_65586 = ((-23.4) + (e_65585 * 8.0)); Value w_65587 = element(n3_65584, Jmod(num(({ Value t145374 = get(i_65579, NM(296), SITE(98336)); add(t145374, Value((e_65585 * 3.0))); })), 10.0));
(void)({ const Value t145375 = P14_65581; ({ const Value t145376[] = {Value(a2_65586), Value(0.4), Value(2.0), Value(1.0), Value(3.4), Value(0.0), Value(3.1), Value(2.4), ({ Value t145377 = get(i_65579, NM(296), SITE(98337)); add(t145377, Value(e_65585)); }), made(SHAPE(532), {Value(0.85)})}; invoke(t145375, NM(380), SITE(98338), t145376, uint32_t(10)); }); });
(void)({ const Value t145378 = P14_65581; ({ const Value t145379[] = {Value((a2_65586 - 0.1)), Value(3.1), Value(7.0), Value(1.4), listed({Value(72.0), Value(66.0), Value(68.0)})}; invoke(t145378, NM(259), SITE(98339), t145379, uint32_t(5)); }); });
(void)({ const Value t145380[] = {K_65578, Q_65582, w_65587, Value((a2_65586 + 3.4)), Value(3.42), Value(Jmin(1.0, (6.6 / num(lengthOf(w_65587, SITE(98340)))))), ({ Value t145382 = listed({get(G.NEON3_2366, NM(278), SITE(98341)), get(G.NEON3_2366, NM(1654), SITE(98342)), get(G.NEON3_2366, NM(873), SITE(98343)), get(G.NEON3_2366, NM(784), SITE(98344)), get(G.NEON3_2366, NM(25), SITE(98345)), get(G.NEON3_2366, NM(445), SITE(98346))}); element(t145382, Jmod(num(({ double t145381 = e_65585; add(Value(t145381), get(i_65579, NM(296), SITE(98347))); })), 6.0)); })}; call(G.neonText2_2372, undefined, t145380, uint32_t(7)); });
}
} }
(void)({ const Value t145383[] = {P14_65581, Value((-27.0)), Value(0.0), Value(8.0), Value(3.0)}; call(G.palm2_2257, undefined, t145383, uint32_t(5)); });
(void)({ const Value t145384[] = {P14_65581, Value(27.0), Value(0.0), Value(9.0), Value(5.0)}; call(G.palm2_2257, undefined, t145384, uint32_t(5)); });
(void)({ const Value t145385[] = {K_65578, i_65579, Value((num(get(i_65579, NM(298), SITE(98348))) - 1.0)), listed({listed({Value((-20.0)), TX(1763), ({ Value t145386 = G.PAINT_2521; element(t145386, Jmod(num(get(i_65579, NM(296), SITE(98349))), 7.0)); })}), listed({Value((-13.0)), TX(1762), ({ Value t145387 = G.PAINT_2521; element(t145387, Jmod(num(add(get(i_65579, NM(296), SITE(98350)), Value(2.0))), 7.0)); }), Value((-1.0))}), listed({Value((-3.0)), TX(1297), ({ Value t145388 = G.PAINT_2521; element(t145388, Jmod(num(add(get(i_65579, NM(296), SITE(98351)), Value(3.0))), 7.0)); })}), listed({Value(6.0), TX(1759), ({ Value t145389 = G.PAINT_2521; element(t145389, Jmod(num(add(get(i_65579, NM(296), SITE(98352)), Value(5.0))), 7.0)); }), Value((-1.0))}), listed({Value(15.0), TX(957), TX(7232)})})}; call(G.cars2_2518, undefined, t145385, uint32_t(4)); });
(void)({ const Value t145390[] = {K_65578, i_65579, Value((num(get(i_65579, NM(298), SITE(98353))) - 1.0)), listed({listed({Value((-8.0)), made(SHAPE(200), {TX(638), Value(1.0)})}), listed({Value(10.0), made(SHAPE(177), {Value((-1.0)), TX(58)})})})}; call(G.people3_2517, undefined, t145390, uint32_t(4)); });
return undefined;
}
// parade 80979
Value w10888(const Call& c) { Globals& G = *now_; (void)c;     Value K_66457 = c[0]; Value q2_66458 = c[1]; Value T4_66459 = c[2]; 
if (less(get(get(K_66457, NM(309), SITE(99820)), NM(293), SITE(99821)), Value(0.3), 1)) {
return undefined;
}
Value g_66460 = ({ const Value t147716[] = {K_66457, Value(60.0), Value(0.9), Value((num(({ const Value t147717 = T4_66459; ({ const Value t147718[] = {Value(1.0)}; invoke(t147717, NM(313), SITE(99822), t147718, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_347, undefined, t147716, uint32_t(4)); }); Value P14_66461 = f228(K_66457, T4_66459, undefined);
{ double e_66463 = 0.0;
for (; (e_66463 < 8.0); (e_66463 = (e_66463 + 1.0))) {
{
double X2_66464 = ({ Value t147721 = get(g_66460, NM(0), SITE(99823)); (num(t147721) - (({ Value t147720 = get(g_66460, NM(121), SITE(99824)); (num(t147720) * e_66463); }) * 1.7)); });
(void)({ const Value t147722 = K_66457; ({ const Value t147723[] = {add(get(q2_66458, NM(283), SITE(99825)), Value(X2_66464)), get(q2_66458, NM(298), SITE(99826)), ({ Obj* t147724 = object(7); copyInto(t147724, ({ const Value t147725 = K_66457; ({ const Value t147726[] = {({ Value t147727 = get(q2_66458, NM(302), SITE(99827)); add(t147727, Value(e_66463)); })}; invoke(t147725, NM(466), SITE(99828), t147726, uint32_t(1)); }); })); t147724->put(NM(121), get(g_66460, NM(121), SITE(99829))); t147724->put(NM(93), Value(({ double t147728 = (num(get(K_66457, NM(90), SITE(99830))) * 5.0); (t147728 + (double(i32(e_66463) & i32(1.0)) * 0.2)); }))); t147724->put(NM(116), ({ Value t147729 = listed({TX(7280), TX(7281)}); element(t147729, double(i32(e_66463) & i32(1.0))); })); t147724->put(NM(115), TX(2183)); t147724->put(NM(183), Value(1.0)); t147724->put(NM(168), TX(7282)); Value{t147724}; })}; invoke(t147722, NM(312), SITE(99831), t147723, uint32_t(3)); }); });
if ((Jmod(e_66463, 3.0) == 0.0)) {
{
(void)({ const Value t147730 = P14_66461; ({ const Value t147731[] = {listed({listed({listed({Value((X2_66464 + 0.3)), Value(0.9)}), listed({Value((X2_66464 + 0.3)), Value(3.2)})})}), get(P14_66461, NM(365), SITE(99832)), Value(1.0)}; invoke(t147730, NM(372), SITE(99833), t147731, uint32_t(3)); }); });
(void)({ const Value t147732 = P14_66461; ({ const Value t147733[] = {listed({listed({Value((X2_66464 + 0.3)), Value(3.2)}), listed({Value((X2_66464 + 1.5)), Value((3.05 + (0.1 * std::sin(({ double t147734 = (num(get(K_66457, NM(90), SITE(99834))) * 4.0); (t147734 + e_66463); })))))}), listed({Value((X2_66464 + 1.5)), Value(2.3)}), listed({Value((X2_66464 + 0.3)), Value(2.4)})}), ({ Value t147735 = listed({listed({Value(214.0), Value(60.0), Value(50.0)}), listed({Value(236.0), Value(190.0), Value(70.0)}), listed({Value(70.0), Value(120.0), Value(180.0)})}); element(t147735, double(i32((e_66463 / 3.0)) | i32(0.0))); })}; invoke(t147732, NM(129), SITE(99835), t147733, uint32_t(2)); }); });
}
} else {
if ((Jmod(e_66463, 3.0) == 1.0)) {
(void)({ const Value t147736 = P14_66461; ({ const Value t147737[] = {Value(({ double t147738 = (X2_66464 + (0.1 * num(get(g_66460, NM(121), SITE(99836))))); (t147738 - (0.3 * double(less(get(g_66460, NM(121), SITE(99837)), Value(0.0), 0)))); })), Value(0.85), Value(0.6), Value(0.5), listed({Value(230.0), Value(226.0), Value(214.0)})}; invoke(t147736, NM(259), SITE(99838), t147737, uint32_t(5)); }); });
}
}
}
} }
Value X_66462 = ({ Value t147739 = get(g_66460, NM(0), SITE(99839)); add(t147739, Value((num(get(g_66460, NM(121), SITE(99840))) * 3.4))); });
{
double w_66465 = std::sin((num(get(K_66457, NM(90), SITE(99841))) * 3.0)); double a2_66466 = (0.3 * w_66465);
(void)({ const Value t147740 = P14_66461; ({ const Value t147741[] = {listed({listed({Value((num(X_66462) - 0.12)), Value(1.75)}), listed({Value(((num(X_66462) - 0.12) - a2_66466)), Value(0.0)}), listed({Value((num(add(X_66462, Value(0.02))) - a2_66466)), Value(0.0)}), listed({add(X_66462, Value(0.1)), Value(1.75)})}), listed({Value(176.0), Value(70.0), Value(66.0)})}; invoke(t147740, NM(129), SITE(99842), t147741, uint32_t(2)); }); });
(void)({ const Value t147742 = P14_66461; ({ const Value t147743[] = {listed({listed({Value((num(X_66462) - 0.1)), Value(1.75)}), listed({Value(((num(X_66462) - 0.02) + a2_66466)), Value(0.0)}), listed({add(add(X_66462, Value(0.12)), Value(a2_66466)), Value(0.0)}), listed({add(X_66462, Value(0.12)), Value(1.75)})}), listed({Value(196.0), Value(84.0), Value(76.0)})}; invoke(t147742, NM(129), SITE(99843), t147743, uint32_t(2)); }); });
(void)({ const Value t147744[] = {K_66457, get(q2_66458, NM(298), SITE(99844)), ({ const Value t147745 = P14_66461; ({ const Value t147746[] = {X_66462}; invoke(t147745, NM(300), SITE(99845), t147746, uint32_t(1)); }); }), ({ const Value t147747 = P14_66461; ({ const Value t147748[] = {Value(1.02)}; invoke(t147747, NM(367), SITE(99846), t147748, uint32_t(1)); }); }), add(get(q2_66458, NM(302), SITE(99847)), Value(21.0)), made(SHAPE(1697), {({ const Value t147749 = get(g_66460, NM(121), SITE(99848)); truthy(t147749) ? t147749 : Value(1.0); }), TX(970), TX(7283), TX(7284), made(SHAPE(1698), {listed({listed({Value(0.02), Value(0.5)}), listed({Value((-0.02)), Value(0.5)})}), listed({Value((0.2 + (0.1 * std::sin((num(get(K_66457, NM(90), SITE(99849))) * 5.0))))), Value(0.46)}), listed({Value((-0.1)), Value((-0.4))})})})}; call(G.manAt_2538, undefined, t147744, uint32_t(6)); });
(void)({ const Value t147750 = P14_66461; ({ const Value t147751[] = {Value((num(X_66462) - 0.2)), Value(2.7), Value(0.4), Value(0.05), listed({Value(44.0), Value(44.0), Value(50.0)})}; invoke(t147750, NM(259), SITE(99850), t147751, uint32_t(5)); }); });
(void)({ const Value t147752 = P14_66461; ({ const Value t147753[] = {Value((num(X_66462) - 0.13)), Value(2.75), Value(0.26), Value(0.36), listed({Value(44.0), Value(44.0), Value(50.0)})}; invoke(t147752, NM(259), SITE(99851), t147753, uint32_t(5)); }); });
}
return undefined;
}
// golfcart 81060
Value w10897(const Call& c) { Globals& G = *now_; (void)c;     Value K_66510 = c[0]; Value q2_66511 = c[1]; Value T4_66512 = c[2]; 
Value g_66513 = ({ const Value t147854[] = {K_66510, Value(60.0), Value(4.2), Value((num(({ const Value t147855 = T4_66512; ({ const Value t147856[] = {Value(1.0)}; invoke(t147855, NM(313), SITE(99904), t147856, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_347, undefined, t147854, uint32_t(4)); }); const Value t147860 = listOf(({ const Value t147857 = T4_66512; ({ const Value t147858[] = {({ Value t147859 = get(q2_66511, NM(283), SITE(99905)); add(t147859, get(g_66513, NM(0), SITE(99906))); })}; invoke(t147857, NM(6), SITE(99907), t147858, uint32_t(1)); }); })); Value x_66514 = element(t147860, 0.0); Value y_66515 = element(t147860, 1.0); Value P14_66516 = ({ Value t147862 = ({ Obj* t147861 = object(3); copyInto(t147861, T4_66512); t147861->put(NM(0), x_66514); t147861->put(NM(33), y_66515); Value{t147861}; }); f228(K_66510, t147862, made(SHAPE(173), {get(g_66513, NM(121), SITE(99908))})); });
(void)({ const Value t147863 = T4_66512; ({ const Value t147864[] = {x_66514, y_66515, Value(1.4)}; invoke(t147863, NM(82), SITE(99909), t147864, uint32_t(3)); }); });
(void)({ const Value t147865 = P14_66516; ({ const Value t147866[] = {Value((-0.5)), Value(0.4), Value(0.5), Value(0.4), listed({Value(150.0), Value(146.0), Value(136.0)})}; invoke(t147865, NM(259), SITE(99910), t147866, uint32_t(5)); }); });
(void)({ const Value t147867[] = {K_66510, get(q2_66511, NM(298), SITE(99911)), ({ const Value t147868 = P14_66516; ({ const Value t147869[] = {Value((-0.3))}; invoke(t147868, NM(300), SITE(99912), t147869, uint32_t(1)); }); }), ({ const Value t147870 = P14_66516; ({ const Value t147871[] = {Value(0.36)}; invoke(t147870, NM(367), SITE(99913), t147871, uint32_t(1)); }); }), get(q2_66511, NM(302), SITE(99914)), made(SHAPE(1212), {TX(1928), ({ const Value t147872 = get(g_66513, NM(121), SITE(99915)); truthy(t147872) ? t147872 : Value(1.0); }), Value(1.0), TX(2183)})}; call(G.manAt_2538, undefined, t147867, uint32_t(6)); });
(void)({ const Value t147873 = P14_66516; ({ const Value t147874[] = {listed({listed({listed({Value(0.62), Value(0.8)}), listed({Value(0.3), Value(1.12)})})}), get(P14_66516, NM(365), SITE(99916)), Value(1.0)}; invoke(t147873, NM(372), SITE(99917), t147874, uint32_t(3)); }); });
(void)({ const Value t147875 = P14_66516; ({ const Value t147876[] = {listed({listed({Value((-1.2)), Value(0.3)}), listed({Value((-1.2)), Value(0.75)}), listed({Value((-0.4)), Value(0.75)}), listed({Value((-0.3)), Value(0.45)}), listed({Value(0.5), Value(0.45)}), listed({Value(0.7), Value(0.85)}), listed({Value(1.15), Value(0.8)}), listed({Value(1.25), Value(0.3)})}), listed({Value(232.0), Value(230.0), Value(220.0)})}; invoke(t147875, NM(129), SITE(99918), t147876, uint32_t(2)); }); });
(void)({ const Value t147877 = P14_66516; ({ const Value t147878[] = {listed({listed({listed({Value((-0.9)), Value(0.75)}), listed({Value((-0.8)), Value(1.9)})}), listed({listed({Value(0.72), Value(0.85)}), listed({Value(0.5), Value(1.9)})})}), get(P14_66516, NM(365), SITE(99919)), Value(1.0)}; invoke(t147877, NM(372), SITE(99920), t147878, uint32_t(3)); }); });
(void)({ const Value t147879 = P14_66516; ({ const Value t147880[] = {Value((-1.1)), Value(1.88), Value(1.9), Value(0.1), listed({Value(232.0), Value(230.0), Value(220.0)})}; invoke(t147879, NM(259), SITE(99921), t147880, uint32_t(5)); }); });
for (Walk t147881(listed({Value((-0.8)), Value(0.85)})); t147881.next();) { Value a2_66517 = t147881.now();
(void)({ const Value t147882 = P14_66516; ({ const Value t147883[] = {a2_66517, Value(0.24), Value(0.24), listed({Value(44.0), Value(44.0), Value(46.0)})}; invoke(t147882, NM(130), SITE(99922), t147883, uint32_t(4)); }); });
}
return undefined;
}
// haultruck 81393
Value w10937(const Call& c) { Globals& G = *now_; (void)c;     Value K_66709 = c[0]; Value q2_66710 = c[1]; Value T4_66711 = c[2]; 
Value P14_66712 = f228(K_66709, T4_66711, made(SHAPE(173), {Value((less(({ const Value t148367 = T4_66711; ({ const Value t148368[] = {Value(1.0)}; invoke(t148367, NM(313), SITE(100206), t148368, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}));
(void)({ const Value t148369 = T4_66711; ({ const Value t148370[] = {get(T4_66711, NM(0), SITE(100207)), get(T4_66711, NM(33), SITE(100208)), Value(7.0)}; invoke(t148369, NM(82), SITE(100209), t148370, uint32_t(3)); }); });
(void)f3368(P14_66712, Value(0.0), 0.0, 1.0, less(({ const Value t148371 = T4_66711; ({ const Value t148372[] = {Value(2.0)}; invoke(t148371, NM(313), SITE(100210), t148372, uint32_t(1)); }); }), Value(0.5), 0));
if (truthy(({ const Value t148373[] = {K_66709}; call(G.out4_2534, undefined, t148373, uint32_t(1)); }))) {
{
(void)({ const Value t148374[] = {K_66709, q2_66710, Value((8.4 * num(get(P14_66712, NM(121), SITE(100211))))), made(SHAPE(1715), {Value((-num(get(P14_66712, NM(121), SITE(100212))))), Value(4.0), TX(7322), TX(7323)})}; call(G.one4_2537, undefined, t148374, uint32_t(4)); });
if (less(({ const Value t148375 = T4_66711; ({ const Value t148376[] = {Value(3.0)}; invoke(t148375, NM(313), SITE(100213), t148376, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t148377[] = {K_66709, q2_66710, Value((9.4 * num(get(P14_66712, NM(121), SITE(100214))))), made(SHAPE(1717), {Value((-num(get(P14_66712, NM(121), SITE(100215))))), Value(4.0), TX(6497), TX(7324), TX(216)}), Value(1.0)}; call(G.one4_2537, undefined, t148377, uint32_t(5)); });
}
}
}
return undefined;
}
// cushion 83065
Value w11064(const Call& c) { Globals& G = *now_; (void)c;     Value s2_67447 = c[0]; Value x_67448 = c[1]; Value y_67449 = c[2]; Value rx_67450 = c[3]; Value ry_67451 = c[4]; Value t150228 = c[5]; if (t150228.undef()) t150228 = Value(9.0); Value n3_67452 = t150228; 
Value l_67453 = listed({listed({Value((num(x_67448) - num(rx_67450))), y_67449})});
{ double e_67454 = 0.0;
for (; less(Value(e_67454), n3_67452, 2); (e_67454 = (e_67454 + 1.0))) {
{
double u_67455 = (e_67454 / num(n3_67452)); double a2_67456 = (M_PI * (1.0 - u_67455));
(void)({ const Value t150230 = l_67453; ({ const Value t150231[] = {listed({add(x_67448, Value(({ double t150233 = (std::cos(a2_67456) * num(rx_67450)); (t150233 * (0.94 + (0.1 * num(({ const Value t150232[] = {s2_67447, Value(e_67454)}; call(G.hash_28, undefined, t150232, uint32_t(2)); }))))); }))), add(y_67449, Value(({ double t150235 = (Jpow(std::sin(a2_67456), 0.7) * num(ry_67451)); (t150235 * (0.8 + (0.34 * num(({ const Value t150234[] = {s2_67447, Value(e_67454), Value(2.0)}; call(G.hash_28, undefined, t150234, uint32_t(3)); }))))); })))})}; invoke(t150230, NM(5), SITE(101358), t150231, uint32_t(1)); }); });
}
} }
(void)({ const Value t150236 = l_67453; ({ const Value t150237[] = {listed({add(x_67448, rx_67450), y_67449})}; invoke(t150236, NM(5), SITE(101359), t150237, uint32_t(1)); }); });
{ double e_67457 = 1.0;
for (; (e_67457 < 6.0); (e_67457 = (e_67457 + 1.0))) {
(void)({ const Value t150239 = l_67453; ({ const Value t150240[] = {listed({Value(({ Value t150242 = add(x_67448, rx_67450); (num(t150242) - (({ double t150241 = (2.0 * num(rx_67450)); (t150241 * e_67457); }) / 6.0)); })), Value((num(y_67449) - ({ double t150244 = (num(ry_67451) * 0.22); (t150244 * num(({ const Value t150243[] = {s2_67447, Value(e_67457), Value(3.0)}; call(G.hash_28, undefined, t150243, uint32_t(3)); }))); })))})}; invoke(t150239, NM(5), SITE(101360), t150240, uint32_t(1)); }); });
} }
return l_67453;
}
// hipponight 83735
Value w11188(const Call& c) { Globals& G = *now_; (void)c;     Value K_67962 = c[0]; Value q2_67963 = c[1]; Value T4_67964 = c[2]; 
(void)({ Value t150973 = ({ const Value t150972[] = {T4_67964, Value(1.0), Value(1.0), Value(3.0)}; call(G.some_2631, undefined, t150972, uint32_t(4)); }); f3421(K_67962, q2_67963, T4_67964, TX(7422), t150973, 14.0, made(SHAPE(1760), {Value(1.2)})); });
return undefined;
}
// nestpole 84071
Value w11234(const Call& c) { Globals& G = *now_; (void)c;     Value K_68212 = c[0]; Value q2_68213 = c[1]; Value T4_68214 = c[2]; 
Value P14_68215 = ({ const Value t151821[] = {K_68212, q2_68213, T4_68214}; call(G.straight2_2630, undefined, t151821, uint32_t(3)); }); Value wood4_68216 = ({ const Value t151822 = T4_68214; ({ const Value t151823[] = {listed({Value(122.0), Value(98.0), Value(80.0)})}; invoke(t151822, NM(74), SITE(102193), t151823, uint32_t(1)); }); });
(void)({ const Value t151824 = P14_68215; ({ const Value t151825[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(6.4)})}), listed({listed({Value((-0.8)), Value(6.0)}), listed({Value(0.8), Value(6.0)})})}), wood4_68216, Value(Jmax(1.8, (0.18 * num(get(P14_68215, NM(361), SITE(102194))))))}; invoke(t151824, NM(372), SITE(102195), t151825, uint32_t(3)); }); });
(void)({ Value t151826 = get(T4_68214, NM(74), SITE(102196)); f3430(K_68212, P14_68215, t151826, 0.0, 4.2, 1.5, 1.3, get(q2_68213, NM(302), SITE(102197))); });
return undefined;
}
// look3 85280
Value w11326(const Call& c) { Globals& G = *now_; (void)c;     Value i_68768 = c[0]; 
return ({ Value t153544 = G.LOOKS2_2664; element(t153544, Jmod(num(({ const Value t153543 = get(i_68768, NM(296), SITE(103396)); truthy(t153543) ? t153543 : Value(0.0); })), 3.0)); });
}
// function 85435
Value w11363(const Call& c) { Globals& G = *now_; (void)c;   const Value paint4_68896 = c.fn->held_()[0];  Value k_68898 = c[0]; Value P14_68899 = c[1]; 
return ({ const Value t153875[] = {({ const Value t153876[] = {k_68898}; call(G.onPavement_2676, undefined, t153876, uint32_t(1)); }), P14_68899}; call(paint4_68896, undefined, t153875, uint32_t(2)); });
}
// kinds 85946
Value w11427(const Call& c) { Globals& G = *now_; (void)c;     Value R3_69094 = c[0]; 
return ({ Value t154539 = G.SETS2_2691; element(t154539, get(R3_69094, NM(1667), SITE(103995))); });
}
// glasshouses 87115
Value w11494(const Call& c) { Globals& G = *now_; (void)c;     Value K_69518 = c[0]; Value i_69519 = c[1]; Value T4_69520 = c[2]; 
const Value t155787 = T4_69520; needObject(t155787); Value r_69521 = get(t155787, NM(313), SITE(104684)); const Value t155788 = K_69518; needObject(t155788); Value L2_69522 = get(t155788, NM(97), SITE(104685)); Value c2_69523 = get(t155788, NM(127), SITE(104686)); Value P14_69524 = ({ const Value t155789[] = {K_69518, T4_69520}; call(G.P0_2704, undefined, t155789, uint32_t(2)); }); double n3_69525 = 9.0;
{ double y_69526 = 2.0;
for (; (y_69526 >= 0.0); (y_69526 = (y_69526 - 1.0))) {
{
double b_69527 = (y_69526 * 3.4);
{ double e_69528 = 0.0;
for (; (e_69528 < n3_69525); (e_69528 = (e_69528 + 1.0))) {
{
double a2_69529 = ({ double t155792 = ((e_69528 - (n3_69525 / 2.0)) * 8.4); (t155792 + (y_69526 * 2.0)); }); Value k_69530 = ({ const Value t155793[] = {get(i_69519, NM(296), SITE(104687)), Value(y_69526), Value(e_69528)}; call(G.hash_28, undefined, t155793, uint32_t(3)); }); Value q2_69531 = (less(k_69530, Value(0.4), 0) ? listed({Value(255.0), Value(176.0), Value(206.0)}) : (less(k_69530, Value(0.7), 0) ? listed({Value(255.0), Value(226.0), Value(176.0)}) : listed({Value(236.0), Value(240.0), Value(255.0)})));
(void)({ const Value t155794 = P14_69524; ({ const Value t155795[] = {listed({listed({Value(a2_69529), Value(b_69527)}), listed({Value(a2_69529), Value((b_69527 + 2.4))}), listed({Value((a2_69529 + 0.4)), Value((b_69527 + 4.4)), Value((a2_69529 + 4.0)), Value((b_69527 + 4.5))}), listed({Value((a2_69529 + 7.6)), Value((b_69527 + 4.4)), Value((a2_69529 + 8.0)), Value((b_69527 + 2.4))}), listed({Value((a2_69529 + 8.0)), Value(b_69527)})}), ({ const Value t155796 = K_69518; ({ const Value t155797[] = {({ const Value t155798 = K_69518; ({ const Value t155799[] = {({ const Value t155800 = K_69518; ({ const Value t155801[] = {({ const Value t155802 = L2_69522; ({ const Value t155803[] = {listed({Value(196.0), Value(206.0), Value(200.0)})}; invoke(t155802, NM(393), SITE(104688), t155803, uint32_t(1)); }); }), get(L2_69522, NM(399), SITE(104689)), Value(0.25)}; invoke(t155800, NM(360), SITE(104690), t155801, uint32_t(3)); }); }), q2_69531, Value(({ double t155806 = (0.75 * num(get(L2_69522, NM(79), SITE(104691)))); (t155806 * num(({ const Value t155804 = L2_69522; ({ const Value t155805[] = {k_69530, Value(0.4)}; invoke(t155804, NM(395), SITE(104692), t155805, uint32_t(2)); }); }))); }))}; invoke(t155798, NM(360), SITE(104693), t155799, uint32_t(3)); }); })}; invoke(t155796, NM(359), SITE(104694), t155797, uint32_t(1)); }); })}; invoke(t155794, NM(596), SITE(104695), t155795, uint32_t(2)); }); });
if (less(get(T4_69520, NM(361), SITE(104696)), Value(1.8), 1)) {
(void)({ const Value t155807 = P14_69524; ({ const Value t155808[] = {listed({listed({listed({Value((a2_69529 + 2.6)), Value(b_69527)}), listed({Value((a2_69529 + 2.6)), Value((b_69527 + 4.3))})}), listed({listed({Value((a2_69529 + 5.4)), Value(b_69527)}), listed({Value((a2_69529 + 5.4)), Value((b_69527 + 4.3))})}), listed({listed({Value(a2_69529), Value((b_69527 + 2.4))}), listed({Value((a2_69529 + 8.0)), Value((b_69527 + 2.4))})})}), ({ const Value t155809 = K_69518; ({ const Value t155810[] = {get(K_69518, NM(92), SITE(104697)), Value(0.3)}; invoke(t155809, NM(359), SITE(104698), t155810, uint32_t(2)); }); }), Value(0.7)}; invoke(t155807, NM(372), SITE(104699), t155808, uint32_t(3)); }); });
}
(void)({ const Value t155811 = P14_69524; ({ const Value t155812[] = {Value((a2_69529 + 0.5)), Value((b_69527 + 0.1)), Value(7.0), Value(0.9), ({ const Value t155813 = T4_69520; ({ const Value t155814[] = {({ Value t155817 = listed({listed({Value(206.0), Value(92.0), Value(120.0)}), listed({Value(226.0), Value(188.0), Value(90.0)}), listed({Value(214.0), Value(214.0), Value(204.0)}), listed({Value(160.0), Value(96.0), Value(160.0)})}); element(t155817, Jmod(num(({ double t155816 = ({ double t155815 = e_69528; (t155815 + y_69526); }); add(Value(t155816), get(i_69519, NM(296), SITE(104700))); })), 4.0)); })}; invoke(t155813, NM(366), SITE(104701), t155814, uint32_t(1)); }); }), Value(false)}; invoke(t155811, NM(259), SITE(104702), t155812, uint32_t(6)); }); });
}
} }
}
} }
if (less(get(L2_69522, NM(79), SITE(104703)), Value(0.01), 1)) {
(void)({ const Value t155818[] = {K_69518, ({ const Value t155819 = P14_69524; ({ const Value t155820[] = {Value(0.0)}; invoke(t155819, NM(300), SITE(104704), t155820, uint32_t(1)); }); }), ({ const Value t155821 = P14_69524; ({ const Value t155822[] = {Value(6.0)}; invoke(t155821, NM(367), SITE(104705), t155822, uint32_t(1)); }); }), Value((40.0 * num(get(T4_69520, NM(361), SITE(104706))))), listed({Value(255.0), Value(196.0), Value(206.0)}), Value((0.34 * num(get(L2_69522, NM(79), SITE(104707)))))}; call(G.glow_1567, undefined, t155818, uint32_t(6)); });
}
(void)({ r_69521; undefined; });
(void)({ c2_69523; undefined; });
return undefined;
}
// noviceride 87742
Value w11545(const Call& c) { Globals& G = *now_; (void)c;     Value K_69980 = c[0]; Value q2_69981 = c[1]; Value T4_69982 = c[2]; 
double dir_69983 = (less(({ const Value t157147 = T4_69982; ({ const Value t157148[] = {Value(1.0)}; invoke(t157147, NM(313), SITE(105548), t157148, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double u_69984 = (Jmod((Jmod(({ double t157151 = (num(get(K_69980, NM(90), SITE(105549))) * 0.7); (t157151 + (num(({ const Value t157149 = T4_69982; ({ const Value t157150[] = {Value(2.0)}; invoke(t157149, NM(313), SITE(105550), t157150, uint32_t(1)); }); })) * 50.0)); }), 70.0) + 70.0), 70.0) - 35.0); Value f3_69985 = get(T4_69982, NM(74), SITE(105551)); Value a2_69986 = get(get(K_69980, NM(127), SITE(105552)), NM(72), SITE(105553));
(void)({ Value t157154 = get(K_69980, NM(127), SITE(105554)); ({ const double t157153 = (num(a2_69986) * num(({ const Value t157152[] = {Value(std::fabs(u_69984)), Value(35.0), Value(30.0)}; call(G.ease_27, undefined, t157152, uint32_t(3)); }))); set(t157154, NM(72), Value(t157153), SITE(105555)); t157153; }); });
{ double j_69987 = 0.0;
for (; (j_69987 < 3.0); (j_69987 = (j_69987 + 1.0))) {
{
Value X_69988 = ({ Value t157156 = get(q2_69981, NM(283), SITE(105556)); add(t157156, Value((dir_69983 * (u_69984 - (j_69987 * 4.0))))); }); const Value t157158 = listOf(({ const Value t157157[] = {K_69980, X_69988, get(q2_69981, NM(298), SITE(105557))}; call(G.foot3_1608, undefined, t157157, uint32_t(3)); })); Value x_69989 = element(t157158, 0.0); Value y_69990 = element(t157158, 1.0); Value m3_69991 = element(t157158, 2.0); Value P14_69992 = ({ const Value t157159[] = {K_69980, x_69989, y_69990, m3_69991, get(T4_69982, NM(365), SITE(105558)), Value(dir_69983)}; call(G.pen3_1566, undefined, t157159, uint32_t(6)); });
(void)({ const Value t157160 = K_69980; ({ const Value t157161[] = {TX(988), X_69988, get(q2_69981, NM(298), SITE(105559)), made(SHAPE(1796), {Value(dir_69983), Value(((u_69984 * 1.5) + j_69987)), ({ Value t157162 = listed({TX(1044), TX(6912), TX(7516)}); element(t157162, j_69987); }), ({ Value t157163 = get(K_69980, NM(90), SITE(105560)); add(t157163, Value(j_69987)); }), Value(0.84)})}; invoke(t157160, NM(923), SITE(105561), t157161, uint32_t(4)); }); });
(void)({ const Value t157164 = P14_69992; ({ const Value t157165[] = {listed({listed({Value((-0.4)), Value(1.3)}), listed({Value(0.0), Value(1.16), Value(0.4), Value(1.3)}), listed({Value(0.34), Value(0.74)}), listed({Value((-0.34)), Value(0.74)})}), ({ const Value t157166[] = {listed({Value(196.0), Value(58.0), Value(96.0)})}; call(f3_69985, undefined, t157166, uint32_t(1)); })}; invoke(t157164, NM(596), SITE(105562), t157165, uint32_t(2)); }); });
(void)({ const Value t157167 = P14_69992; ({ const Value t157168[] = {listed({listed({Value((-0.18)), Value(1.28)}), listed({Value((-0.16)), Value(1.76)}), listed({Value(0.12), Value(1.76)}), listed({Value(0.18), Value(1.28)})}), ({ const Value t157169[] = {listed({Value(232.0), Value(190.0), Value(84.0)})}; call(f3_69985, undefined, t157169, uint32_t(1)); })}; invoke(t157167, NM(129), SITE(105563), t157168, uint32_t(2)); }); });
(void)({ const Value t157170 = P14_69992; ({ const Value t157171[] = {Value((-0.02)), Value(1.9), Value(0.12), ({ const Value t157172[] = {listed({Value(170.0), Value(128.0), Value(96.0)})}; call(f3_69985, undefined, t157172, uint32_t(1)); })}; invoke(t157170, NM(130), SITE(105564), t157171, uint32_t(4)); }); });
(void)({ const Value t157173 = P14_69992; ({ const Value t157174[] = {listed({listed({Value((-0.13)), Value(1.96)}), listed({Value((-0.02)), Value(2.3)}), listed({Value(0.11), Value(1.96)})}), ({ const Value t157175[] = {listed({Value(232.0), Value(190.0), Value(84.0)})}; call(f3_69985, undefined, t157175, uint32_t(1)); })}; invoke(t157173, NM(129), SITE(105565), t157174, uint32_t(2)); }); });
(void)({ const Value t157176 = K_69980; ({ const Value t157177[] = {Value((num(X_69988) - (dir_69983 * 0.9))), Value((num(get(q2_69981, NM(298), SITE(105566))) - 0.3)), ({ Obj* t157178 = object(3); copyInto(t157178, ({ const Value t157179 = K_69980; ({ const Value t157180[] = {({ Value t157181 = get(q2_69981, NM(302), SITE(105567)); add(t157181, Value(j_69987)); })}; invoke(t157179, NM(466), SITE(105568), t157180, uint32_t(1)); }); })); t157178->put(NM(93), Value(((u_69984 * 4.2) + j_69987))); t157178->put(NM(121), Value(dir_69983)); Value{t157178}; })}; invoke(t157176, NM(312), SITE(105569), t157177, uint32_t(3)); }); });
(void)({ const Value t157182 = P14_69992; ({ const Value t157183[] = {listed({listed({listed({Value((-0.8)), Value(1.2)}), listed({Value((-0.5)), Value(3.0)})})}), get(T4_69982, NM(365), SITE(105570)), Value(1.2)}; invoke(t157182, NM(372), SITE(105571), t157183, uint32_t(3)); }); });
(void)({ const Value t157184 = P14_69992; ({ const Value t157185[] = {listed({listed({Value((-1.3)), Value(2.9)}), listed({Value((-1.1)), Value(3.5), Value((-0.5)), Value(3.5)}), listed({Value(0.1), Value(3.5), Value(0.3), Value(2.9)})}), ({ const Value t157186[] = {listed({Value(236.0), Value(188.0), Value(70.0)})}; call(f3_69985, undefined, t157186, uint32_t(1)); })}; invoke(t157184, NM(596), SITE(105572), t157185, uint32_t(2)); }); });
}
} }
{ double j_69993 = 0.0;
for (; (j_69993 < 3.0); (j_69993 = (j_69993 + 1.0))) {
{
(void)({ const Value t157188 = K_69980; ({ const Value t157189[] = {({ Value t157190 = get(q2_69981, NM(283), SITE(105573)); add(t157190, Value((dir_69983 * ((u_69984 + 3.4) + (j_69993 * 1.2))))); }), get(q2_69981, NM(298), SITE(105574)), ({ Obj* t157191 = object(3); copyInto(t157191, ({ const Value t157192 = K_69980; ({ const Value t157193[] = {({ Value t157194 = add(get(q2_69981, NM(302), SITE(105575)), Value(5.0)); add(t157194, Value(j_69993)); })}; invoke(t157192, NM(466), SITE(105576), t157193, uint32_t(1)); }); })); t157191->put(NM(93), Value(((u_69984 * 4.2) + j_69993))); t157191->put(NM(121), Value(dir_69983)); Value{t157191}; })}; invoke(t157188, NM(312), SITE(105577), t157189, uint32_t(3)); }); });
const Value t157197 = listOf(({ const Value t157195[] = {K_69980, ({ Value t157196 = get(q2_69981, NM(283), SITE(105578)); add(t157196, Value((dir_69983 * ((u_69984 + 3.4) + (j_69993 * 1.2))))); }), get(q2_69981, NM(298), SITE(105579))}; call(G.foot3_1608, undefined, t157195, uint32_t(3)); })); Value x_69994 = element(t157197, 0.0); Value y_69995 = element(t157197, 1.0); Value m3_69996 = element(t157197, 2.0); Value P14_69997 = ({ const Value t157198[] = {K_69980, x_69994, y_69995, m3_69996, get(T4_69982, NM(365), SITE(105580)), Value(dir_69983)}; call(G.pen3_1566, undefined, t157198, uint32_t(6)); });
if ((j_69993 < 2.0)) {
(void)({ const Value t157199 = P14_69997; ({ const Value t157200[] = {Value(0.36), Value(1.1), Value(0.24), ({ const Value t157201[] = {(truthy(j_69993) ? listed({Value(214.0), Value(170.0), Value(80.0)}) : listed({Value(176.0), Value(70.0), Value(58.0)}))}; call(f3_69985, undefined, t157201, uint32_t(1)); })}; invoke(t157199, NM(130), SITE(105581), t157200, uint32_t(4)); }); });
}
}
} }
(void)({ const Value t157202 = a2_69986; set(get(K_69980, NM(127), SITE(105582)), NM(72), t157202, SITE(105583)); t157202; });
return undefined;
}
// function 90659
Value w11757(const Call& c) { (void)c;   const Value P14_71075 = c.fn->held_()[0]; const Value mat5_71076 = c.fn->held_()[1]; const Value S37_71074 = c.fn->held_()[2]; const Value K_71077 = c.fn->held_()[3];   
{ double e_71078 = 0.0;
for (; (e_71078 < 4.0); (e_71078 = (e_71078 + 1.0))) {
{
double x_71079 = ((-1.5) + e_71078);
(void)({ const Value t159916 = P14_71075; ({ const Value t159917[] = {listed({listed({Value((x_71079 - 0.38)), Value(0.0)}), listed({Value((x_71079 - 0.46)), Value(0.26)}), listed({Value((x_71079 + 0.46)), Value(0.26)}), listed({Value((x_71079 + 0.38)), Value(0.0)})}), ({ const Value t159918[] = {({ Value t159920 = listed({listed({Value(196.0), Value(200.0), Value(202.0)}), listed({Value(196.0), Value(62.0), Value(58.0)}), listed({Value(72.0), Value(130.0), Value(178.0)})}); element(t159920, Jmod(num(({ double t159919 = e_71078; add(Value(t159919), get(S37_71074, NM(302), SITE(107141))); })), 3.0)); })}; call(mat5_71076, undefined, t159918, uint32_t(1)); })}; invoke(t159916, NM(129), SITE(107142), t159917, uint32_t(2)); }); });
(void)({ const Value t159921 = P14_71075; ({ const Value t159922[] = {Value((x_71079 - 0.42)), Value(0.22), Value(0.84), Value(0.05), ({ const Value t159923 = K_71077; ({ const Value t159924[] = {({ const Value t159925 = K_71077; ({ const Value t159926[] = {get(get(K_71077, NM(97), SITE(107143)), NM(399), SITE(107144)), ({ const Value t159927 = get(K_71077, NM(97), SITE(107145)); ({ const Value t159928[] = {listed({Value(70.0), Value(100.0), Value(110.0)})}; invoke(t159927, NM(393), SITE(107146), t159928, uint32_t(1)); }); }), Value(0.5)}; invoke(t159925, NM(360), SITE(107147), t159926, uint32_t(3)); }); })}; invoke(t159923, NM(359), SITE(107148), t159924, uint32_t(1)); }); }), Value(false)}; invoke(t159921, NM(259), SITE(107149), t159922, uint32_t(6)); }); });
{ double k_71080 = 0.0;
for (; (k_71080 < 3.0); (k_71080 = (k_71080 + 1.0))) {
{
double a2_71081 = ({ double t159932 = ((x_71079 - 0.22) + (k_71080 * 0.2)); (t159932 + (0.03 * std::sin(({ double t159931 = ({ double t159930 = (num(get(K_71077, NM(90), SITE(107150))) * 2.0); (t159930 + k_71080); }); (t159931 + e_71078); })))); }); double y_71082 = 0.27;
(void)({ const Value t159933 = P14_71075; ({ const Value t159934[] = {listed({listed({Value((a2_71081 - 0.1)), Value(y_71082)}), listed({Value(a2_71081), Value((y_71082 + 0.07))}), listed({Value((a2_71081 + 0.1)), Value((y_71082 + 0.01))}), listed({Value((a2_71081 + 0.15)), Value((y_71082 + 0.07))}), listed({Value((a2_71081 + 0.15)), Value((y_71082 - 0.02))})}), ({ const Value t159935[] = {listed({Value(146.0), Value(156.0), Value(162.0)})}; call(mat5_71076, undefined, t159935, uint32_t(1)); }), Value(false)}; invoke(t159933, NM(129), SITE(107151), t159934, uint32_t(3)); }); });
}
} }
}
} }
return undefined;
}
// function 90717
Value w11765(const Call& c) { (void)c;   const Value P14_71097 = c.fn->held_()[0]; const Value mat5_71098 = c.fn->held_()[1]; const Value S37_71096 = c.fn->held_()[2];   
{ double e_71101 = 0.0;
for (; (e_71101 < 8.0); (e_71101 = (e_71101 + 1.0))) {
(void)({ const Value t160026 = P14_71097; ({ const Value t160027[] = {Value(((-0.62) + (Jmod(e_71101, 4.0) * 0.4))), Value((1.24 + (double(i32(e_71101) >> (u32(2.0) & 31)) * 0.2))), Value(0.13), ({ const Value t160028[] = {listed({Value(214.0), Value(158.0), Value(88.0)})}; call(mat5_71098, undefined, t160028, uint32_t(1)); }), Value(false)}; invoke(t160026, NM(130), SITE(107209), t160027, uint32_t(5)); }); });
} }
(void)({ const Value t160029 = S37_71096; ({ const Value t160030[] = {Value((-1.3)), made(SHAPE(1784), {Value((-0.1)), Value(1.0), TX(640)})}; invoke(t160029, NM(312), SITE(107210), t160030, uint32_t(2)); }); });
return undefined;
}
// function 90740
Value w11769(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_71104 = c.fn->held_()[0]; const Value P14_71105 = c.fn->held_()[1]; const Value mat5_71106 = c.fn->held_()[2];   
{ double k_71108 = 0.0;
for (; (k_71108 < 3.0); (k_71108 = (k_71108 + 1.0))) {
{ double e_71109 = 0.0;
for (; (e_71109 < 7.0); (e_71109 = (e_71109 + 1.0))) {
{
double x_71110 = ((-1.5) + (e_71109 * 0.5)); double y_71111 = (0.52 + (k_71108 * 0.6)); Value q2_71112 = ({ Value t160061 = G.PLASTIC_2672; element(t160061, Jmod(double(i32(num(({ double t160060 = ({ double t160059 = (e_71109 * 3.0); (t160059 + (k_71108 * 2.0)); }); add(Value(t160060), get(S37_71104, NM(302), SITE(107225))); }))) & i32(63.0)), 6.0)); });
(void)({ const Value t160062 = P14_71105; ({ const Value t160063[] = {listed({listed({Value((x_71110 - 0.19)), Value(y_71111)}), listed({Value((x_71110 - 0.2)), Value((y_71111 + 0.16))}), listed({Value((x_71110 - 0.1)), Value((y_71111 + 0.3))}), listed({Value((x_71110 + 0.08)), Value((y_71111 + 0.31))}), listed({Value((x_71110 + 0.19)), Value((y_71111 + 0.18))}), listed({Value((x_71110 + 0.2)), Value((y_71111 + 0.06))})}), ({ const Value t160064[] = {q2_71112}; call(mat5_71106, undefined, t160064, uint32_t(1)); })}; invoke(t160062, NM(129), SITE(107226), t160063, uint32_t(2)); }); });
(void)({ const Value t160065 = P14_71105; ({ const Value t160066[] = {Value((x_71110 + 0.02)), Value((y_71111 + 0.1)), Value(0.17), Value(0.09), ({ const Value t160067 = get(S37_71104, NM(965), SITE(107227)); ({ const Value t160068[] = {G.BLACK15_2671, Value(0.5)}; invoke(t160067, NM(359), SITE(107228), t160068, uint32_t(2)); }); }), Value(false)}; invoke(t160065, NM(259), SITE(107229), t160066, uint32_t(6)); }); });
}
} }
} }
return undefined;
}
// r 91034
Value f11810(double n3_71283, Value sd_71265, Box* e_71280) { Globals& G = *now_; 
return ({ const Value t160552[] = {sd_71265, add(Value(300.0), e_71280->v), Value(n3_71283)}; call(G.hash_28, undefined, t160552, uint32_t(3)); });
}
// palmetto 92105
Value w11892(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t160913[] = {G.palmetto_2886}; call(G.soft6_2889, undefined, t160913, uint32_t(1)); });
}
// Y 92571
Value w11910(const Call& c) { (void)c;   const Value y_71644 = c.fn->held_()[0];   
return y_71644;
}
// mat5 94181
Value f12050(Value q2_72706, Value K_72696, Value T4_72699) { 
return ({ const Value t164531 = K_72696; ({ const Value t164532[] = {({ const Value t164533 = T4_72699; ({ const Value t164534[] = {q2_72706}; invoke(t164533, NM(99), SITE(109961), t164534, uint32_t(1)); }); })}; invoke(t164531, NM(359), SITE(109962), t164532, uint32_t(1)); }); });
}
Value w12050(const Call& c) { (void)c; const Value K_72696 = c.fn->held_()[0]; const Value T4_72699 = c.fn->held_()[1]; return Value(f12050(c[0], K_72696, T4_72699)); }
// oakcamp 95626
Value w12143(const Call& c) { Globals& G = *now_; (void)c;     Value K_73335 = c[0]; Value i_73336 = c[1]; Value T4_73337 = c[2]; 
Value P14_73338 = ({ const Value t166329[] = {K_73335, T4_73337}; call(G.P04_2935, undefined, t166329, uint32_t(2)); }); const Value t166330 = T4_73337; needObject(t166330); Value mat5_73339 = get(t166330, NM(366), SITE(110911)); Value r_73340 = get(t166330, NM(313), SITE(110912));
for (Walk t166331(listed({listed({Value((-26.0)), Value(14.0)}), listed({Value(2.0), Value(16.0)}), listed({Value(27.0), Value(13.0)})})); t166331.next();) { const Value t166332 = listOf(t166331.now()); Value x_73342 = element(t166332, 0.0); Value h4_73343 = element(t166332, 1.0);
(void)({ double t166334 = double(i32(num(add(get(i_73336, NM(296), SITE(110913)), x_73342))) & i32(1023.0)); f3641(K_73335, P14_73338, x_73342, h4_73343, Value(t166334), ({ const Value t166333[] = {G.OAK_2932}; call(mat5_73339, undefined, t166333, uint32_t(1)); }), TX(2139)); });
}
(void)({ const Value t166335 = P14_73338; ({ const Value t166336[] = {listed({listed({Value((-17.0)), Value(0.6)}), listed({Value((-17.6)), Value(2.8), Value((-14.6)), Value(3.2)}), listed({Value((-9.0)), Value(3.4)}), listed({Value((-6.0)), Value(3.2), Value((-6.6)), Value(0.6)})}), ({ const Value t166337[] = {listed({Value(206.0), Value(212.0), Value(212.0)})}; call(mat5_73339, undefined, t166337, uint32_t(1)); })}; invoke(t166335, NM(596), SITE(110914), t166336, uint32_t(2)); }); });
for (Walk t166338(listed({Value((-15.6)), Value((-11.0))})); t166338.next();) { Value x_73344 = t166338.now();
(void)({ const Value t166339 = P14_73338; ({ const Value t166340[] = {x_73344, Value(1.6), Value(2.0), Value(0.9), ({ const Value t166341[] = {K_73335, ({ const Value t166342[] = {add(x_73344, Value(20.0))}; call(r_73340, undefined, t166342, uint32_t(1)); })}; call(G.pane2_1565, undefined, t166341, uint32_t(2)); })}; invoke(t166339, NM(259), SITE(110915), t166340, uint32_t(5)); }); });
}
(void)({ const Value t166343 = P14_73338; ({ const Value t166344[] = {Value((-8.8)), Value(0.8), Value(1.0), Value(2.0), ({ const Value t166345[] = {listed({Value(176.0), Value(182.0), Value(182.0)})}; call(mat5_73339, undefined, t166345, uint32_t(1)); })}; invoke(t166343, NM(259), SITE(110916), t166344, uint32_t(5)); }); });
(void)({ const Value t166346 = P14_73338; ({ const Value t166347[] = {Value((-12.0)), Value(0.5), Value(0.45), ({ const Value t166348[] = {listed({Value(48.0), Value(50.0), Value(52.0)})}; call(mat5_73339, undefined, t166348, uint32_t(1)); })}; invoke(t166346, NM(130), SITE(110917), t166347, uint32_t(4)); }); });
(void)({ const Value t166349 = P14_73338; ({ const Value t166350[] = {listed({listed({Value((-16.0)), Value(3.0)}), listed({Value((-16.6)), Value(2.6)}), listed({Value((-9.4)), Value(2.6)}), listed({Value((-9.0)), Value(3.1)})}), ({ const Value t166351[] = {listed({Value(72.0), Value(140.0), Value(158.0)})}; call(mat5_73339, undefined, t166351, uint32_t(1)); })}; invoke(t166349, NM(129), SITE(110918), t166350, uint32_t(2)); }); });
for (Walk t166352(listed({listed({Value(7.0), listed({Value(226.0), Value(150.0), Value(74.0)})}), listed({Value(15.0), listed({Value(92.0), Value(140.0), Value(150.0)})})})); t166352.next();) { const Value t166353 = listOf(t166352.now()); Value x_73345 = element(t166353, 0.0); Value q2_73346 = element(t166353, 1.0);
{
(void)({ const Value t166354 = P14_73338; ({ const Value t166355[] = {listed({listed({Value((num(x_73345) - 2.2)), Value(0.0)}), listed({Value((num(x_73345) - 1.6)), Value(1.8), x_73345, Value(2.0)}), listed({add(x_73345, Value(1.6)), Value(1.8), add(x_73345, Value(2.2)), Value(0.0)})}), ({ const Value t166356[] = {q2_73346}; call(mat5_73339, undefined, t166356, uint32_t(1)); })}; invoke(t166354, NM(596), SITE(110919), t166355, uint32_t(2)); }); });
(void)({ const Value t166357 = P14_73338; ({ const Value t166358[] = {listed({listed({Value((num(x_73345) - 0.6)), Value(0.0)}), listed({x_73345, Value(1.5)}), listed({add(x_73345, Value(0.6)), Value(0.0)})}), ({ const Value t166359[] = {listed({Value(70.0), Value(72.0), Value(70.0)})}; call(mat5_73339, undefined, t166359, uint32_t(1)); })}; invoke(t166357, NM(129), SITE(110920), t166358, uint32_t(2)); }); });
if ((less(get(get(K_73335, NM(97), SITE(110921)), NM(79), SITE(110922)), Value(0.02), 1) && less(({ const Value t166360[] = {x_73345}; call(r_73340, undefined, t166360, uint32_t(1)); }), Value(0.7), 0))) {
(void)({ const Value t166361[] = {K_73335, ({ const Value t166362 = P14_73338; ({ const Value t166363[] = {x_73345}; invoke(t166362, NM(300), SITE(110923), t166363, uint32_t(1)); }); }), ({ const Value t166364 = P14_73338; ({ const Value t166365[] = {Value(0.9)}; invoke(t166364, NM(367), SITE(110924), t166365, uint32_t(1)); }); }), Value((2.6 * num(get(P14_73338, NM(361), SITE(110925))))), G.WARM19_2928, Value((0.4 * num(get(get(K_73335, NM(97), SITE(110926)), NM(79), SITE(110927)))))}; call(G.glow_1567, undefined, t166361, uint32_t(6)); });
}
}
}
(void)({ const Value t166366 = P14_73338; ({ const Value t166367[] = {listed({listed({Value(25.0), Value(0.0)}), listed({Value(25.6), Value(4.6)}), listed({Value(26.3), Value(4.6)}), listed({Value(26.6), Value(0.1)})}), ({ const Value t166368[] = {listed({Value(196.0), Value(72.0), Value(56.0)})}; call(mat5_73339, undefined, t166368, uint32_t(1)); })}; invoke(t166366, NM(129), SITE(110928), t166367, uint32_t(2)); }); });
Value n3_73341 = get(get(K_73335, NM(97), SITE(110929)), NM(79), SITE(110930));
if (less(n3_73341, Value(0.1), 1)) {
{
{ double e_73347 = 0.0;
for (; (e_73347 < 5.0); (e_73347 = (e_73347 + 1.0))) {
{
double h4_73348 = (1.0 + (0.5 * std::sin(({ double t166370 = (num(get(K_73335, NM(90), SITE(110931))) * 9.0); (t166370 + (e_73347 * 2.0)); }))));
(void)({ const Value t166371 = P14_73338; ({ const Value t166372[] = {listed({listed({Value(((-1.4) + (e_73347 * 0.4))), Value(0.0)}), listed({Value(((-1.2) + (e_73347 * 0.4))), Value(h4_73348)}), listed({Value(((-0.9) + (e_73347 * 0.4))), Value(0.0)})}), ({ const Value t166373 = K_73335; ({ const Value t166374[] = {listed({Value(255.0), Value((170.0 + (14.0 * e_73347))), Value(80.0)}), Value(0.9)}; invoke(t166373, NM(359), SITE(110932), t166374, uint32_t(2)); }); }), Value(false)}; invoke(t166371, NM(129), SITE(110933), t166372, uint32_t(3)); }); });
}
} }
(void)({ const Value t166375[] = {K_73335, ({ const Value t166376 = P14_73338; ({ const Value t166377[] = {Value((-0.4))}; invoke(t166376, NM(300), SITE(110934), t166377, uint32_t(1)); }); }), ({ const Value t166378 = P14_73338; ({ const Value t166379[] = {Value(0.7)}; invoke(t166378, NM(367), SITE(110935), t166379, uint32_t(1)); }); }), Value((7.0 * num(get(P14_73338, NM(361), SITE(110936))))), listed({Value(255.0), Value(150.0), Value(70.0)}), Value((0.55 * num(n3_73341)))}; call(G.glow_1567, undefined, t166375, uint32_t(6)); });
}
}
{ double e_73349 = 0.0;
for (; (e_73349 < 4.0); (e_73349 = (e_73349 + 1.0))) {
(void)({ const Value t166381 = K_73335; ({ const Value t166382[] = {Value(({ double t166384 = ({ double t166383 = (num(get(i_73336, NM(283), SITE(110937))) - 4.0); (t166383 + (e_73349 * 2.4)); }); (t166384 + ((e_73349 > 1.0) ? 0.6 : 0.0)); })), Value((num(get(i_73336, NM(298), SITE(110938))) - 1.0)), ({ Obj* t166385 = object(5); copyInto(t166385, ({ const Value t166386 = K_73335; ({ const Value t166387[] = {({ Value t166388 = get(i_73336, NM(296), SITE(110939)); add(t166388, Value(e_73349)); })}; invoke(t166386, NM(466), SITE(110940), t166387, uint32_t(1)); }); })); t166385->put(NM(94), TX(877)); t166385->put(NM(649), TX(2080)); t166385->put(NM(121), Value(((e_73349 > 1.0) ? (-1.0) : 1.0))); t166385->put(NM(10), ((e_73349 == 1.0) ? TX(638) : ({ 0.0; undefined; }))); Value{t166385}; })}; invoke(t166381, NM(312), SITE(110941), t166382, uint32_t(3)); }); });
} }
return undefined;
}
// faded2 96140
Value w12200(const Call& c) { (void)c;     Value K_73704 = c[0]; Value a2_73705 = c[1]; Value f3_73706 = c[2]; 
Value g_73707 = get(get(K_73704, NM(127), SITE(111583)), NM(72), SITE(111584));
(void)({ Value t167604 = get(K_73704, NM(127), SITE(111585)); ({ const double t167603 = (num(g_73707) * num(a2_73705)); set(t167604, NM(72), Value(t167603), SITE(111586)); t167603; }); });
(void)call(f3_73706, undefined, nullptr, uint32_t(0));
(void)({ const Value t167605 = g_73707; set(get(K_73704, NM(127), SITE(111587)), NM(72), t167605, SITE(111588)); t167605; });
return undefined;
}
// park4 96558
bool f12241(Value q2_73976, Value sd_73972) { Globals& G = *now_; 
return less(({ const Value t168335[] = {sd_73972, Value(2700.0), q2_73976}; call(G.hash_28, undefined, t168335, uint32_t(3)); }), Value(0.74), 1);
}
// inTown 96561
Value w12242(const Call& c) { (void)c;     Value K_73977 = c[0]; Value X_73978 = c[1]; Value t168336 = c[2]; if (t168336.undef()) t168336 = Value(60.0); Value e_73979 = t168336; 
return ({ const Value t168337 = get(K_73977, NM(346), SITE(111989)); ({ const Value t168338[] = {Value(function(w12243, "", 1, {X_73978, e_73979}, 2))}; invoke(t168337, NM(8), SITE(111990), t168338, uint32_t(1)); }); });
}
// r 96729
Value f12265(double n3_74059, Value i_74043, Box* e_74050) { Globals& G = *now_; 
return ({ const Value t168540[] = {get(i_74043, NM(296), SITE(112123)), e_74050->v, Value(n3_74059)}; call(G.hash_28, undefined, t168540, uint32_t(3)); });
}
// polar 97737
Value w12341(const Call& c) { Globals& G = *now_; (void)c;     Value X_74224 = c[0]; Value z_74225 = c[1]; Value base9_74226 = c[2]; Value k_74227 = c[3]; Value sd_74228 = c[4]; 
Value n3_74229 = ({ const Value t168762[] = {sd_74228, k_74227, X_74224, Value(((num(z_74225) * 0.42) + 230.0)), Value(((num(z_74225) * 0.15) + 70.0)), Value(((num(z_74225) * 0.05) + 22.0))}; call(G.N33_3026, undefined, t168762, uint32_t(6)); }); double r_74230 = (1.0 - std::fabs(num(({ const Value t168763[] = {sd_74228, add(k_74227, Value(120.0)), Value((num(X_74224) / ((num(z_74225) * 0.4) + 300.0)))}; call(G.noise_29, undefined, t168763, uint32_t(3)); })))); Value far6_74231 = ({ const Value t168764[] = {z_74225, Value(700.0), Value(3000.0)}; call(G.ease_27, undefined, t168764, uint32_t(3)); });
return Value(({ double t168781 = ({ double t168775 = ({ double t168769 = ({ double t168768 = (num(base9_74226) - 0.5); (t168768 - ({ double t168767 = (11.0 * num(({ const Value t168765[] = {z_74225, Value(62.0), Value(230.0)}; call(G.ease_27, undefined, t168765, uint32_t(3)); }))); (t168767 * (1.0 - num(({ const Value t168766[] = {z_74225, Value(500.0), Value(1400.0)}; call(G.ease_27, undefined, t168766, uint32_t(3)); })))); })); }); (t168769 + (Jmin(5.0, (num(z_74225) * 0.013)) * num(n3_74229))); }); (t168775 + ({ double t168774 = ((({ double t168771 = (1.0 - num(far6_74231)); (t168771 * num(({ const Value t168770[] = {z_74225, Value(200.0), Value(480.0)}; call(G.ease_27, undefined, t168770, uint32_t(3)); }))); }) * num(z_74225)) * 0.06); (t168774 * num(({ const Value t168772[] = {({ const Value t168773[] = {sd_74228, add(k_74227, Value(260.0)), Value((num(X_74224) / ((num(z_74225) * 0.5) + 500.0)))}; call(G.noise_29, undefined, t168773, uint32_t(3)); }), Value(0.05), Value(0.5)}; call(G.ease_27, undefined, t168772, uint32_t(3)); }))); })); }); (t168781 + (num(far6_74231) * ({ double t168780 = (num(z_74225) * 0.02); (t168780 + ({ double t168779 = ((num(({ const Value t168776[] = {z_74225}; call(G.upTo_3030, undefined, t168776, uint32_t(1)); })) * 0.85) * (0.2 + ((0.8 * r_74230) * r_74230))); (t168779 * num(({ const Value t168777[] = {({ const Value t168778[] = {add(n3_74229, Value(0.35)), Value((-0.2)), Value(0.75)}; call(G.ease_27, undefined, t168778, uint32_t(3)); })}; call(G.S12_3027, undefined, t168777, uint32_t(1)); }))); })); }))); }));
}
// noticeboard 99611
Value w12431(const Call& c) { Globals& G = *now_; (void)c;     Value K_74911 = c[0]; Value i_74912 = c[1]; Value T4_74913 = c[2]; 
Value P14_74914 = ({ const Value t170606[] = {K_74911, T4_74913}; call(G.at6_3053, undefined, t170606, uint32_t(2)); }); Value f3_74915 = ({ const Value t170607[] = {K_74911}; call(G.near6_1563, undefined, t170607, uint32_t(1)); });
(void)({ const Value t170608 = P14_74914; ({ const Value t170609[] = {Value((-3.4)), Value(0.0), Value(6.8), Value(1.1), ({ const Value t170610[] = {listed({Value(152.0), Value(148.0), Value(138.0)})}; call(f3_74915, undefined, t170610, uint32_t(1)); })}; invoke(t170608, NM(259), SITE(113208), t170609, uint32_t(5)); }); });
(void)({ const Value t170611 = P14_74914; ({ const Value t170612[] = {listed({listed({listed({Value((-2.8)), Value(1.1)}), listed({Value((-2.8)), Value(4.2)})}), listed({listed({Value(2.8), Value(1.1)}), listed({Value(2.8), Value(4.2)})}), listed({listed({Value((-3.0)), Value(1.9)}), listed({Value(3.0), Value(1.9)})})}), ({ const Value t170613[] = {element(G.WOOD3_3042, 0.0)}; call(f3_74915, undefined, t170613, uint32_t(1)); }), Value(Jmax(1.6, (0.22 * num(get(P14_74914, NM(361), SITE(113209))))))}; invoke(t170611, NM(372), SITE(113210), t170612, uint32_t(3)); }); });
for (Walk t170614(listed({listed({Value((-2.4)), Value(3.0), Value(1.7), TX(7906)}), listed({Value((-0.5)), Value(3.0), Value(1.2), TX(7907)}), listed({Value(0.9), Value(3.0), Value(1.6), TX(7908)}), listed({Value((-1.7)), Value(2.0), Value(1.5), TX(2190)}), listed({Value(0.1), Value(2.0), Value(2.0), TX(7909)})})); t170614.next();) { const Value t170615 = listOf(t170614.now()); Value a2_74916 = element(t170615, 0.0); Value b_74917 = element(t170615, 1.0); Value w_74918 = element(t170615, 2.0); Value t_74919 = element(t170615, 3.0);
{
(void)({ const Value t170616 = P14_74914; ({ const Value t170617[] = {a2_74916, b_74917, w_74918, Value(0.84), ({ const Value t170618[] = {listed({Value(206.0), Value(178.0), Value(130.0)})}; call(f3_74915, undefined, t170618, uint32_t(1)); })}; invoke(t170616, NM(259), SITE(113211), t170617, uint32_t(5)); }); });
(void)({ const Value t170619 = P14_74914; ({ const Value t170620[] = {t_74919, add(a2_74916, Value((num(w_74918) / 2.0))), add(b_74917, Value(0.22)), Value(0.46), ({ const Value t170621[] = {listed({Value(50.0), Value(40.0), Value(34.0)})}; call(f3_74915, undefined, t170621, uint32_t(1)); })}; invoke(t170619, NM(60), SITE(113212), t170620, uint32_t(5)); }); });
}
}
(void)({ const Value t170622[] = {K_74911, P14_74914, Value(0.0), Value(6.4), Value(4.1), Value(1.0), ({ const Value t170623[] = {listed({Value(110.0), Value(94.0), Value(78.0)})}; call(f3_74915, undefined, t170623, uint32_t(1)); }), made(SHAPE(1846), {TX(292), Value(0.4), Value(0.5), Value(true)})}; call(G.roof_1661, undefined, t170622, uint32_t(8)); });
(void)({ const Value t170624[] = {K_74911, P14_74914, Value(5.4), Value(2.0)}; call(G.lantern_3047, undefined, t170624, uint32_t(4)); });
(void)({ const Value t170625[] = {K_74911, P14_74914, Value(8.4), Value(6.0), TX(1833), ({ const Value t170626[] = {get(i_74912, NM(296), SITE(113213)), Value(6.0)}; call(G.mod2_1706, undefined, t170626, uint32_t(2)); })}; call(G.grow2_1693, undefined, t170625, uint32_t(6)); });
return undefined;
}
// uni 100123
Value w12478(const Call& c) { Globals& G = *now_; (void)c;     Value K_75210 = c[0]; Value i_75211 = c[1]; Value j_75212 = c[2]; 
bool summer3_75213 = (less(get(get(K_75210, NM(309), SITE(113599)), NM(294), SITE(113600)), Value(19.0), 1) || (less(({ const Value t171356[] = {K_75210}; call(G.dayOf2_1640, undefined, t171356, uint32_t(1)); }), Value(150.0), 1) && less(({ const Value t171357[] = {K_75210}; call(G.dayOf2_1640, undefined, t171357, uint32_t(1)); }), Value(272.0), 0)));
return ({ Obj* t171358 = object(5); copyInto(t171358, ({ const Value t171359 = K_75210; ({ const Value t171360[] = {add(Value((num(i_75211) * 5.0)), j_75212)}; invoke(t171359, NM(466), SITE(113601), t171360, uint32_t(1)); }); })); t171358->put(NM(116), (summer3_75213 ? TX(2253) : TX(7922))); t171358->put(NM(115), TX(7922)); t171358->put(NM(10), (truthy(Jmod(num(j_75212), 2.0)) ? TX(228) : ({ 0.0; undefined; }))); t171358->put(NM(137), TX(7923)); Value{t171358}; });
}
// busstop 100250
Value w12495(const Call& c) { Globals& G = *now_; (void)c;     Value K_75296 = c[0]; Value q2_75297 = c[1]; Value T4_75298 = c[2]; 
Value P14_75299 = ({ const Value t171599[] = {K_75296, T4_75298}; call(G.at7_3092, undefined, t171599, uint32_t(2)); }); Value f3_75300 = ({ const Value t171600[] = {K_75296}; call(G.near6_1563, undefined, t171600, uint32_t(1)); }); bool hut8_75301 = (less(({ const Value t171601 = T4_75298; ({ const Value t171602[] = {Value(1.0)}; invoke(t171601, NM(313), SITE(113709), t171602, uint32_t(1)); }); }), Value(0.55), 0) && less(get(q2_75297, NM(298), SITE(113710)), Value(52.0), 0));
(void)({ const Value t171603 = P14_75299; ({ const Value t171604[] = {listed({listed({Value((-2.15)), Value(0.0)}), listed({Value((-2.06)), Value(0.14)}), listed({Value((-1.54)), Value(0.14)}), listed({Value((-1.45)), Value(0.0)})}), ({ const Value t171605[] = {listed({Value(150.0), Value(150.0), Value(146.0)})}; call(f3_75300, undefined, t171605, uint32_t(1)); })}; invoke(t171603, NM(129), SITE(113711), t171604, uint32_t(2)); }); });
(void)({ const Value t171606 = P14_75299; ({ const Value t171607[] = {listed({listed({listed({Value((-1.8)), Value(0.0)}), listed({Value((-1.8)), Value(2.2)})})}), ({ const Value t171608[] = {listed({Value(190.0), Value(192.0), Value(190.0)})}; call(f3_75300, undefined, t171608, uint32_t(1)); }), Value(Jmax(1.2, (0.08 * num(get(P14_75299, NM(361), SITE(113712))))))}; invoke(t171606, NM(372), SITE(113713), t171607, uint32_t(3)); }); });
(void)({ const Value t171609 = P14_75299; ({ const Value t171610[] = {Value((-1.8)), Value(2.35), Value(0.32), ({ const Value t171611[] = {listed({Value(226.0), Value(110.0), Value(44.0)})}; call(f3_75300, undefined, t171611, uint32_t(1)); })}; invoke(t171609, NM(130), SITE(113714), t171610, uint32_t(4)); }); });
(void)({ const Value t171612 = P14_75299; ({ const Value t171613[] = {Value((-1.8)), Value(2.35), Value(0.24), ({ const Value t171614[] = {listed({Value(244.0), Value(244.0), Value(238.0)})}; call(f3_75300, undefined, t171614, uint32_t(1)); }), Value(false)}; invoke(t171612, NM(130), SITE(113715), t171613, uint32_t(5)); }); });
(void)({ const Value t171615 = P14_75299; ({ const Value t171616[] = {TX(7924), Value((-1.8)), Value(2.27), Value(0.2), ({ const Value t171617[] = {listed({Value(60.0), Value(60.0), Value(64.0)})}; call(f3_75300, undefined, t171617, uint32_t(1)); })}; invoke(t171615, NM(60), SITE(113716), t171616, uint32_t(5)); }); });
(void)({ const Value t171618 = P14_75299; ({ const Value t171619[] = {Value((-2.05)), Value(1.2), Value(0.5), Value(0.6), ({ const Value t171620[] = {listed({Value(240.0), Value(240.0), Value(234.0)})}; call(f3_75300, undefined, t171620, uint32_t(1)); })}; invoke(t171618, NM(259), SITE(113717), t171619, uint32_t(5)); }); });
if (hut8_75301) {
{
(void)({ const Value t171621 = P14_75299; ({ const Value t171622[] = {Value((-1.0)), Value(0.0), Value(3.6), Value(2.2), ({ const Value t171623[] = {listed({Value(150.0), Value(124.0), Value(96.0)})}; call(f3_75300, undefined, t171623, uint32_t(1)); })}; invoke(t171621, NM(259), SITE(113718), t171622, uint32_t(5)); }); });
(void)({ const Value t171624 = P14_75299; ({ const Value t171625[] = {Value((-0.7)), Value(0.1), Value(3.0), Value(1.9), ({ const Value t171626[] = {listed({Value(92.0), Value(78.0), Value(64.0)})}; call(f3_75300, undefined, t171626, uint32_t(1)); }), Value(false)}; invoke(t171624, NM(259), SITE(113719), t171625, uint32_t(6)); }); });
(void)({ const Value t171627 = P14_75299; ({ const Value t171628[] = {Value((-0.6)), Value(0.42), Value(2.8), Value(0.1), ({ const Value t171629[] = {listed({Value(170.0), Value(140.0), Value(104.0)})}; call(f3_75300, undefined, t171629, uint32_t(1)); })}; invoke(t171627, NM(259), SITE(113720), t171628, uint32_t(5)); }); });
(void)({ const Value t171630 = P14_75299; ({ const Value t171631[] = {listed({listed({Value((-1.4)), Value(2.15)}), listed({Value((-1.1)), Value(2.7)}), listed({Value(2.7), Value(2.7)}), listed({Value(3.0), Value(2.15)})}), ({ const Value t171632[] = {listed({Value(110.0), Value(130.0), Value(140.0)})}; call(f3_75300, undefined, t171632, uint32_t(1)); })}; invoke(t171630, NM(129), SITE(113721), t171631, uint32_t(2)); }); });
}
} else {
(void)({ const Value t171633 = P14_75299; ({ const Value t171634[] = {listed({listed({listed({Value((-0.6)), Value(0.45)}), listed({Value(1.6), Value(0.45)})}), listed({listed({Value((-0.4)), Value(0.0)}), listed({Value((-0.4)), Value(0.45)})}), listed({listed({Value(1.4), Value(0.0)}), listed({Value(1.4), Value(0.45)})})}), ({ const Value t171635[] = {listed({Value(120.0), Value(150.0), Value(190.0)})}; call(f3_75300, undefined, t171635, uint32_t(1)); }), Value(Jmax(1.4, (0.08 * num(get(P14_75299, NM(361), SITE(113722))))))}; invoke(t171633, NM(372), SITE(113723), t171634, uint32_t(3)); }); });
}
Value t_75302 = ({ const Value t171636[] = {K_75296}; call(G.hourOf_1641, undefined, t171636, uint32_t(1)); });
if (((less(t_75302, Value(5.5), 1) && less(t_75302, Value(22.0), 0)) && less(({ const Value t171637 = T4_75298; ({ const Value t171638[] = {Value(2.0)}; invoke(t171637, NM(313), SITE(113724), t171638, uint32_t(1)); }); }), Value(0.7), 0))) {
(void)({ const Value t171639 = K_75296; ({ const Value t171640[] = {add(get(q2_75297, NM(283), SITE(113725)), Value(0.4)), Value((num(get(q2_75297, NM(298), SITE(113726))) - 0.1)), ({ Obj* t171641 = object(3); copyInto(t171641, ({ const Value t171642 = K_75296; ({ const Value t171643[] = {get(q2_75297, NM(302), SITE(113727))}; invoke(t171642, NM(466), SITE(113728), t171643, uint32_t(1)); }); })); t171641->put(NM(94), TX(877)); t171641->put(NM(121), Value((-1.0))); Value{t171641}; })}; invoke(t171639, NM(312), SITE(113729), t171640, uint32_t(3)); }); });
}
return undefined;
}
// draw 101548
Value w12619(const Call& c) { (void)c;     Value K_76087 = c[0]; 
(void)f3744(K_76087);
(void)f2529(K_76087, Value(true));
(void)f2535(K_76087);
return undefined;
}
// white 101564
Value w12626(const Call& c) { (void)c;     Value e_76093 = c[0]; 
return Value(less(get(e_76093, NM(445), SITE(115036)), Value(0.4), 1));
}
// ov 103790
Value w12749(const Call& c) { Globals& G = *now_; (void)c;     Value x_76572 = c[0]; Value y_76573 = c[1]; Value a2_76574 = c[2]; Value t174817 = c[3]; if (t174817.undef()) t174817 = a2_76574; Value b_76575 = t174817; 
return glue({TX(2295), ({ const Value t174818[] = {Value((num(x_76572) - num(a2_76574)))}; call(G.N4_3201, undefined, t174818, uint32_t(1)); }), TX(25), ({ const Value t174819[] = {y_76573}; call(G.N4_3201, undefined, t174819, uint32_t(1)); }), TX(8026), ({ const Value t174820[] = {a2_76574}; call(G.N4_3201, undefined, t174820, uint32_t(1)); }), TX(25), ({ const Value t174821[] = {b_76575}; call(G.N4_3201, undefined, t174821, uint32_t(1)); }), TX(6190), ({ const Value t174822[] = {Value((2.0 * num(a2_76574)))}; call(G.N4_3201, undefined, t174822, uint32_t(1)); }), TX(8027), ({ const Value t174823[] = {a2_76574}; call(G.N4_3201, undefined, t174823, uint32_t(1)); }), TX(25), ({ const Value t174824[] = {b_76575}; call(G.N4_3201, undefined, t174824, uint32_t(1)); }), TX(6190), ({ const Value t174825[] = {Value(((-2.0) * num(a2_76574)))}; call(G.N4_3201, undefined, t174825, uint32_t(1)); }), TX(8028)});
}
// nose 105376
Value w12868(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76890 = c[0]; 
Value d_76891 = ({ const Value t176387[] = {Value((-48.0)), Value(74.0), Value(48.0), Value(92.0), Value(2.0)}; call(G.bx_3204, undefined, t176387, uint32_t(5)); });
(void)({ const Value t176388[] = {P14_76890, d_76891, Value(74.0), Value(92.0)}; call(G.hole2_3229, undefined, t176388, uint32_t(4)); });
(void)({ const Value t176389[] = {P14_76890, Value(75.0), Value(91.0), Value(4.0), Value(47.0), Value(47.0), TX(2318), Value(0.8), Value(1.2)}; call(G.slats_3228, undefined, t176389, uint32_t(9)); });
(void)({ const Value t176390 = P14_76890; ({ const Value t176391[] = {d_76891, Value(1.0), TX(2336), Value(0.7)}; invoke(t176390, NM(330), SITE(116201), t176391, uint32_t(4)); }); });
(void)({ const Value t176392 = P14_76890; ({ const Value t176393[] = {TX(318), ({ const Value t176394[] = {Value(52.0), Value(75.0), Value(74.0), Value(91.0), Value(2.0)}; call(G.bx_3204, undefined, t176394, uint32_t(5)); }), listed({Value(150.0), Value(162.0), Value(168.0)})}; invoke(t176392, NM(383), SITE(116202), t176393, uint32_t(3)); }); });
(void)({ const Value t176395 = P14_76890; ({ const Value t176396[] = {({ const Value t176397[] = {Value(52.0), Value(75.0), Value(74.0), Value(91.0), Value(2.0)}; call(G.bx_3204, undefined, t176397, uint32_t(5)); }), Value(1.0), TX(2304), Value(0.9)}; invoke(t176395, NM(1710), SITE(116203), t176396, uint32_t(4)); }); });
(void)({ const Value t176398 = P14_76890; ({ const Value t176399[] = {TX(1738), ({ const Value t176400[] = {Value(75.4), Value(75.0), Value(83.4), Value(91.0), Value(1.4)}; call(G.bx_3204, undefined, t176400, uint32_t(5)); })}; invoke(t176398, NM(383), SITE(116204), t176399, uint32_t(2)); }); });
for (Walk t176401(listed({Value(70.0), Value(84.0), Value(97.0)})); t176401.next();) { Value y_76892 = t176401.now();
(void)({ const Value t176402 = P14_76890; ({ const Value t176403[] = {glue({TX(8139), y_76892, TX(8140), y_76892}), Value(3.0), TX(2304), Value(1.0)}; invoke(t176402, NM(330), SITE(116205), t176403, uint32_t(4)); }); });
}
for (Walk t176404(listed({Value(50.0), Value(26.0)})); t176404.next();) { Value x_76893 = t176404.now();
(void)({ const Value t176405 = P14_76890; ({ const Value t176406[] = {glue({TX(2295), x_76893, TX(8141), x_76893, TX(8142)}), Value(3.2), TX(2304), Value(1.0)}; invoke(t176405, NM(1710), SITE(116206), t176406, uint32_t(4)); }); });
}
for (Walk t176407(listed({Value(70.6), Value(84.6), Value(97.6)})); t176407.next();) { Value y_76894 = t176407.now();
(void)({ const Value t176408 = P14_76890; ({ const Value t176409[] = {glue({TX(8139), y_76894, TX(8140), y_76894}), Value(0.6), TX(2318), Value(0.6)}; invoke(t176408, NM(330), SITE(116207), t176409, uint32_t(4)); }); });
}
return undefined;
}
// face 105540
Value w12879(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76927 = c[0]; 
(void)({ const Value t176622 = P14_76927; ({ const Value t176623[] = {({ const Value t176624[] = {Value((-128.0)), Value(110.0), Value(128.0), Value(142.0)}; call(G.bx_3204, undefined, t176624, uint32_t(4)); }), TX(2349), Value(0.9)}; invoke(t176622, NM(101), SITE(116273), t176623, uint32_t(3)); }); });
(void)({ const Value t176625 = P14_76927; ({ const Value t176626[] = {({ const Value t176627[] = {Value((-128.0)), Value(146.0), Value(128.0), Value(150.0)}; call(G.bx_3204, undefined, t176627, uint32_t(4)); }), TX(2349), Value(0.6)}; invoke(t176625, NM(101), SITE(116274), t176626, uint32_t(3)); }); });
return undefined;
}
// lid 107262
Value w13016(const Call& c) { (void)c;     Value P14_77235 = c[0]; 
(void)({ const Value t178335 = P14_77235; ({ const Value t178336[] = {TX(8242), TX(2349), Value(0.92)}; invoke(t178335, NM(101), SITE(116782), t178336, uint32_t(3)); }); });
(void)({ const Value t178337 = P14_77235; ({ const Value t178338[] = {TX(8243), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.85)}; invoke(t178337, NM(101), SITE(116783), t178338, uint32_t(3)); }); });
return undefined;
}
// tyre 107429
Value w13027(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77260 = c[0]; Value r_77261 = c[1]; Value w_77262 = c[2]; Value t178524 = c[3]; if (t178524.undef()) t178524 = Value(0.0); Value y_77263 = t178524; 
Value d_77264 = ({ const Value t178525[] = {Value(((-num(w_77262)) / 2.0)), y_77263, Value((num(w_77262) / 2.0)), add(y_77263, Value((2.0 * num(r_77261)))), Value((num(w_77262) * 0.45))}; call(G.bx_3204, undefined, t178525, uint32_t(5)); });
(void)({ const Value t178526 = P14_77260; ({ const Value t178527[] = {d_77264, TX(2338)}; invoke(t178526, NM(101), SITE(116846), t178527, uint32_t(2)); }); });
(void)({ const Value t178528 = P14_77260; ({ const Value t178529[] = {d_77264, Value(((-num(w_77262)) / 2.0)), Value((num(w_77262) / 2.0)), listed({listed({Value(0.0), TX(1435), Value(0.5)}), listed({Value(0.5), listed({Value(58.0), Value(62.0), Value(65.0)}), Value(0.5)}), listed({Value(1.0), TX(1435), Value(0.5)})})}; invoke(t178528, NM(1709), SITE(116847), t178529, uint32_t(4)); }); });
if (less(w_77262, Value(8.0), 1)) {
{ double i_77265 = 1.0;
for (; (i_77265 < 9.0); (i_77265 = (i_77265 + 1.0))) {
(void)({ const Value t178531 = P14_77260; ({ const Value t178532[] = {glue({TX(2295), Value((num(w_77262) * 0.12)), TX(25), add(y_77263, Value((({ double t178533 = (num(r_77261) * 2.0); (t178533 * i_77265); }) / 9.0))), TX(2296), Value((num(w_77262) * 0.42)), TX(25), add(add(y_77263, Value((({ double t178534 = (num(r_77261) * 2.0); (t178534 * i_77265); }) / 9.0))), Value(4.0))}), Value(0.8), TX(1435), Value(0.7)}; invoke(t178531, NM(1710), SITE(116848), t178532, uint32_t(4)); }); });
} }
}
return undefined;
}
// function 109494
Value w13167(const Call& c) { (void)c;   const Value x_77694 = c.fn->held_()[0]; const Value z_77696 = c.fn->held_()[1]; const Value y_77695 = c.fn->held_()[2];  Value t_77701 = c[0]; 
Value h4_77702 = ({ const Value t181679 = t_77701; ({ const Value t181680[] = {TX(1408)}; invoke(t181679, NM(1037), SITE(117893), t181680, uint32_t(1)); }); }); const Value t181687 = listOf(({ const Value t181685 = ({ const Value t181683 = ({ const Value t181681 = t_77701; ({ const Value t181682[] = {TX(1408), TX(26)}; invoke(t181681, NM(1653), SITE(117894), t181682, uint32_t(2)); }); }); ({ const Value t181684[] = {TX(25)}; invoke(t181683, NM(45), SITE(117895), t181684, uint32_t(1)); }); }); ({ const Value t181686[] = {global(NM(1021), SITE(117896))}; invoke(t181685, NM(41), SITE(117897), t181686, uint32_t(1)); }); })); Value a2_77703 = element(t181687, 0.0); Value b_77704 = element(t181687, 1.0);
return glue({add(x_77694, Value((num(a2_77703) * num(z_77696)))), TX(25), add(y_77695, Value((num(b_77704) * num(z_77696)))), (truthy(h4_77702) ? TX(1408) : TX(26))});
}
// second 111175
Value w13252(const Call& c) { (void)c;     Value P14_78287 = c[0]; 
const Value t185002 = listOf(get(get(P14_78287, NM(88), SITE(119045)), NM(31), SITE(119046))); Value r_78288 = element(t185002, 0.0); Value g_78289 = element(t185002, 1.0); Value b_78290 = element(t185002, 2.0);
return (less(g_78289, add(r_78288, Value(50.0)), 1) ? listed({Value(64.0), Value(48.0), Value(156.0)}) : (less(r_78288, add(g_78289, Value(90.0)), 1) ? listed({Value(36.0), Value(40.0), Value(43.0)}) : listed({Value(31.0), Value(63.0), Value(140.0)})));
}
// bonnet 112202
Value w13281(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78455 = c[0]; 
Value b_78456 = ({ const Value t187214[] = {TX(9747)}; call(G.shut_3360, undefined, t187214, uint32_t(1)); });
(void)({ const Value t187215 = P14_78455; ({ const Value t187216[] = {b_78456, Value((-32.0)), Value((-15.0)), listed({listed({Value(0.0), TX(1427)}), listed({Value(0.6), TX(1457)}), listed({Value(1.0), TX(1368)})})}; invoke(t187215, NM(362), SITE(119775), t187216, uint32_t(4)); }); });
(void)({ const Value t187217 = P14_78455; ({ const Value t187218[] = {({ const Value t187219[] = {TX(9748)}; call(G.run4_3361, undefined, t187219, uint32_t(1)); }), Value(0.5), TX(2299), Value(0.7)}; invoke(t187217, NM(330), SITE(119776), t187218, uint32_t(4)); }); });
(void)({ const Value t187220 = P14_78455; ({ const Value t187221[] = {({ const Value t187222[] = {TX(9749)}; call(G.run4_3361, undefined, t187222, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.5)}; invoke(t187220, NM(330), SITE(119777), t187221, uint32_t(4)); }); });
(void)({ const Value t187223 = P14_78455; ({ const Value t187224[] = {({ const Value t187225[] = {TX(9750)}; call(G.run4_3361, undefined, t187225, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.4)}; invoke(t187223, NM(330), SITE(119778), t187224, uint32_t(4)); }); });
(void)({ const Value t187226 = P14_78455; ({ const Value t187227[] = {({ const Value t187228[] = {TX(9751)}; call(G.run4_3361, undefined, t187228, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.4)}; invoke(t187226, NM(330), SITE(119779), t187227, uint32_t(4)); }); });
return undefined;
}
// rear 112560
Value w13297(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78504 = c[0]; 
Value st4_78505 = ({ const Value t187960[] = {Value(96.6), Value(290.0), Value(15.0), Value(63.0)}; call(G.box5_3363, undefined, t187960, uint32_t(4)); });
(void)({ const Value t187961 = P14_78504; ({ const Value t187962[] = {st4_78505, TX(1434)}; invoke(t187961, NM(343), SITE(120017), t187962, uint32_t(2)); }); });
(void)({ const Value t187963 = P14_78504; ({ const Value t187964[] = {({ const Value t187965[] = {TX(9894)}; call(G.shut_3360, undefined, t187965, uint32_t(1)); }), TX(1434)}; invoke(t187963, NM(343), SITE(120018), t187964, uint32_t(2)); }); });
(void)({ const Value t187966[] = {P14_78504, Value(96.6), Value(290.0), Value(15.0), Value(64.0)}; call(G.CHROME_3383, undefined, t187966, uint32_t(5)); });
(void)({ const Value t187967 = P14_78504; ({ const Value t187968[] = {({ const Value t187969[] = {Value(104.1), Value(353.4), Value(6.0), Value(5.2)}; call(G.ov2_3362, undefined, t187969, uint32_t(4)); }), TX(1435)}; invoke(t187967, NM(343), SITE(120019), t187968, uint32_t(2)); }); });
(void)({ const Value t187970 = P14_78504; ({ const Value t187971[] = {({ const Value t187972[] = {Value(104.1), Value(353.4), Value(6.4), Value(5.6)}; call(G.ov2_3362, undefined, t187972, uint32_t(4)); }), Value(0.8), TX(2317), Value(0.9)}; invoke(t187970, NM(1710), SITE(120020), t187971, uint32_t(4)); }); });
(void)({ const Value t187973 = P14_78504; ({ const Value t187974[] = {TX(9895), Value(1.8), TX(1434), Value(1.0)}; invoke(t187973, NM(1710), SITE(120021), t187974, uint32_t(4)); }); });
(void)({ const Value t187975 = P14_78504; ({ const Value t187976[] = {TX(9896), Value(1.8), TX(1434), Value(1.0)}; invoke(t187975, NM(1710), SITE(120022), t187976, uint32_t(4)); }); });
(void)({ const Value t187977 = P14_78504; ({ const Value t187978[] = {({ const Value t187979[] = {Value(118.6), Value(206.0), Value(18.0), Value(47.0), Value(2.6)}; call(G.box5_3363, undefined, t187979, uint32_t(5)); }), TX(1434)}; invoke(t187977, NM(343), SITE(120023), t187978, uint32_t(2)); }); });
(void)({ const Value t187980 = P14_78504; ({ const Value t187981[] = {({ const Value t187982[] = {Value(120.4), Value(207.8), Value(14.4), Value(43.4), Value(1.6)}; call(G.box5_3363, undefined, t187982, uint32_t(5)); }), Value(208.0), Value(251.0), listed({listed({Value(0.0), listed({Value(52.0), Value(60.0), Value(64.0)})}), listed({Value(0.5), listed({Value(92.0), Value(104.0), Value(110.0)})}), listed({Value(0.53), listed({Value(128.0), Value(144.0), Value(154.0)})}), listed({Value(1.0), listed({Value(150.0), Value(168.0), Value(180.0)})})})}; invoke(t187980, NM(1711), SITE(120024), t187981, uint32_t(4)); }); });
(void)({ const Value t187983 = P14_78504; ({ const Value t187984[] = {({ const Value t187985[] = {Value(118.6), Value(206.0), Value(18.0), Value(47.0), Value(2.6)}; call(G.box5_3363, undefined, t187985, uint32_t(5)); }), Value(0.6), TX(1435), Value(0.6)}; invoke(t187983, NM(1710), SITE(120025), t187984, uint32_t(4)); }); });
(void)({ const Value t187986 = P14_78504; ({ const Value t187987[] = {({ const Value t187988[] = {Value((-60.0)), Value(40.0), Value(120.0), Value(58.0)}; call(G.box5_3363, undefined, t187988, uint32_t(4)); }), TX(1435)}; invoke(t187986, NM(101), SITE(120026), t187987, uint32_t(2)); }); });
(void)({ const Value t187989 = P14_78504; ({ const Value t187990[] = {({ const Value t187991[] = {Value((-70.0)), Value(45.0), Value(140.0), Value(13.0), Value(4.0)}; call(G.box5_3363, undefined, t187991, uint32_t(5)); }), listed({Value(24.0), Value(27.0), Value(29.0)})}; invoke(t187989, NM(101), SITE(120027), t187990, uint32_t(2)); }); });
(void)({ const Value t187992 = P14_78504; ({ const Value t187993[] = {({ const Value t187994[] = {Value(0.0), Value(52.0), Value(21.0)}; call(G.ov2_3362, undefined, t187994, uint32_t(3)); }), Value(31.0), Value(73.0), listed({listed({Value(0.0), listed({Value(18.0), Value(20.0), Value(22.0)})}), listed({Value(1.0), listed({Value(52.0), Value(57.0), Value(60.0)})})})}; invoke(t187992, NM(362), SITE(120028), t187993, uint32_t(4)); }); });
(void)({ const Value t187995 = P14_78504; ({ const Value t187996[] = {({ const Value t187997[] = {Value(0.0), Value(52.0), Value(21.0)}; call(G.ov2_3362, undefined, t187997, uint32_t(3)); }), Value(0.6), TX(1435), Value(0.8)}; invoke(t187995, NM(330), SITE(120029), t187996, uint32_t(4)); }); });
(void)({ const Value t187998 = P14_78504; ({ const Value t187999[] = {({ const Value t188000[] = {Value(0.0), Value(52.0), Value(13.0)}; call(G.ov2_3362, undefined, t188000, uint32_t(3)); }), Value(0.5), TX(1435), Value(0.5)}; invoke(t187998, NM(330), SITE(120030), t187999, uint32_t(4)); }); });
(void)({ const Value t188001 = P14_78504; ({ const Value t188002[] = {Value(78.0), Value(52.0), Value(28.0)}; invoke(t188001, NM(650), SITE(120031), t188002, uint32_t(3)); }); });
(void)({ const Value t188003 = P14_78504; ({ const Value t188004[] = {Value(107.6), Value(52.0), Value(28.0)}; invoke(t188003, NM(650), SITE(120032), t188004, uint32_t(3)); }); });
Value b_78506 = ({ const Value t188005[] = {G.E15_3406}; call(G.half2_3358, undefined, t188005, uint32_t(1)); });
(void)({ const Value t188006 = P14_78504; ({ const Value t188007[] = {b_78506}; invoke(t188006, NM(101), SITE(120033), t188007, uint32_t(1)); }); });
(void)({ const Value t188008 = P14_78504; ({ const Value t188009[] = {b_78506, Value(98.0), Value(330.0), listed({listed({Value(0.0), TX(1648), Value(0.65)}), listed({Value(0.12), TX(1648), Value(0.2)}), listed({Value(0.5), TX(1457), Value(0.0)}), listed({Value(0.85), TX(1368), Value(0.1)}), listed({Value(1.0), TX(1368), Value(0.75)})})}; invoke(t188008, NM(362), SITE(120034), t188009, uint32_t(4)); }); });
(void)({ const Value t188010 = P14_78504; ({ const Value t188011[] = {b_78506, Value((-112.0)), Value(112.0), listed({listed({Value(0.0), TX(1648), Value(0.72)}), listed({Value(0.05), TX(1648), Value(0.3)}), listed({Value(0.11), TX(1648), Value(0.0)}), listed({Value(0.89), TX(1648), Value(0.0)}), listed({Value(0.95), TX(1648), Value(0.3)}), listed({Value(1.0), TX(1648), Value(0.72)})})}; invoke(t188010, NM(1709), SITE(120035), t188011, uint32_t(4)); }); });
(void)({ const Value t188012 = P14_78504; ({ const Value t188013[] = {b_78506, Value(0.9), TX(2299), Value(0.75)}; invoke(t188012, NM(330), SITE(120036), t188013, uint32_t(4)); }); });
(void)({ const Value t188014 = P14_78504; ({ const Value t188015[] = {({ const Value t188016[] = {TX(9897)}; call(G.arch_3359, undefined, t188016, uint32_t(1)); }), Value(0.6), TX(2299), Value(0.6)}; invoke(t188014, NM(330), SITE(120037), t188015, uint32_t(4)); }); });
(void)({ const Value t188017 = P14_78504; ({ const Value t188018[] = {({ const Value t188019[] = {TX(9898)}; call(G.run4_3361, undefined, t188019, uint32_t(1)); }), Value(0.5), TX(2299), Value(0.45)}; invoke(t188017, NM(1710), SITE(120038), t188018, uint32_t(4)); }); });
{ double x_78509 = 6.0;
for (; (x_78509 < 102.0); (void)(x_78509 = (x_78509 + 9.6))) {
(void)({ const Value t188021 = P14_78504; ({ const Value t188022[] = {glue({TX(2295), ({ const Value t188023[] = {Value(x_78509)}; call(G.R_3354, undefined, t188023, uint32_t(1)); }), TX(9899)}), Value(1.0), TX(2299), Value(0.4)}; invoke(t188021, NM(1710), SITE(120039), t188022, uint32_t(4)); }); });
} }
Value d_78507 = ({ const Value t188024[] = {TX(9900)}; call(G.half2_3358, undefined, t188024, uint32_t(1)); });
(void)({ const Value t188025 = P14_78504; ({ const Value t188026[] = {d_78507, listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t188025, NM(101), SITE(120040), t188026, uint32_t(2)); }); });
(void)({ const Value t188027 = P14_78504; ({ const Value t188028[] = {d_78507, Value(92.0), Value(102.0), listed({listed({Value(0.0), TX(1435), Value(0.4)}), listed({Value(1.0), TX(1578), Value(0.1)})})}; invoke(t188027, NM(362), SITE(120041), t188028, uint32_t(4)); }); });
(void)({ const Value t188029 = P14_78504; ({ const Value t188030[] = {({ const Value t188031[] = {Value((-43.0)), Value(71.0), Value(86.0), Value(21.0), Value(1.0)}; call(G.box5_3363, undefined, t188031, uint32_t(5)); }), listed({Value(24.0), Value(27.0), Value(29.0)})}; invoke(t188029, NM(101), SITE(120042), t188030, uint32_t(2)); }); });
(void)({ const Value t188032 = P14_78504; ({ const Value t188033[] = {({ const Value t188034[] = {Value((-43.0)), Value(71.0), Value(86.0), Value(21.0), Value(1.0)}; call(G.box5_3363, undefined, t188034, uint32_t(5)); }), Value(71.0), Value(92.0), listed({listed({Value(0.0), TX(1435), Value(0.5)}), listed({Value(1.0), TX(1578), Value(0.1)})})}; invoke(t188032, NM(362), SITE(120043), t188033, uint32_t(4)); }); });
(void)({ const Value t188035 = P14_78504; ({ const Value t188036[] = {({ const Value t188037[] = {Value((-43.0)), Value(71.0), Value(86.0), Value(21.0), Value(1.0)}; call(G.box5_3363, undefined, t188037, uint32_t(5)); }), Value(0.6), TX(1435), Value(0.7)}; invoke(t188035, NM(330), SITE(120044), t188036, uint32_t(4)); }); });
(void)({ const Value t188038 = P14_78504; ({ const Value t188039[] = {TX(9901), Value(3.0), listed({Value(44.0), Value(48.0), Value(51.0)}), Value(1.0)}; invoke(t188038, NM(1710), SITE(120045), t188039, uint32_t(4)); }); });
Value f3_78508 = ({ const Value t188040[] = {Value(63.6), Value(9.0), Value(58.0), Value(65.0), Value(1.0)}; call(G.box5_3363, undefined, t188040, uint32_t(5)); });
(void)({ const Value t188041 = P14_78504; ({ const Value t188042[] = {f3_78508, listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t188041, NM(343), SITE(120046), t188042, uint32_t(2)); }); });
(void)({ const Value t188043 = P14_78504; ({ const Value t188044[] = {f3_78508, Value(9.0), Value(74.0), listed({listed({Value(0.0), TX(1435), Value(0.5)}), listed({Value(0.8), TX(1578), Value(0.02)}), listed({Value(1.0), TX(1578), Value(0.1)})})}; invoke(t188043, NM(1711), SITE(120047), t188044, uint32_t(4)); }); });
(void)({ const Value t188045 = P14_78504; ({ const Value t188046[] = {f3_78508, Value(0.6), TX(1435), Value(0.8)}; invoke(t188045, NM(1710), SITE(120048), t188046, uint32_t(4)); }); });
(void)({ const Value t188047 = P14_78504; ({ const Value t188048[] = {({ const Value t188049[] = {Value(63.6), Value(70.0), Value(58.0), Value(4.0), Value(1.0)}; call(G.box5_3363, undefined, t188049, uint32_t(5)); }), TX(2317)}; invoke(t188047, NM(343), SITE(120049), t188048, uint32_t(2)); }); });
(void)({ const Value t188050 = P14_78504; ({ const Value t188051[] = {({ const Value t188052[] = {Value(63.6), Value(70.0), Value(58.0), Value(4.0), Value(1.0)}; call(G.box5_3363, undefined, t188052, uint32_t(5)); }), Value(70.0), Value(74.0), listed({listed({Value(0.0), TX(1435), Value(0.4)}), listed({Value(1.0), TX(1578), Value(0.3)})})}; invoke(t188050, NM(1711), SITE(120050), t188051, uint32_t(4)); }); });
(void)({ const Value t188053 = P14_78504; ({ const Value t188054[] = {({ const Value t188055[] = {Value(19.0), Value(72.6), Value(38.0), Value(11.0), Value(1.4)}; call(G.box5_3363, undefined, t188055, uint32_t(5)); }), TX(1435)}; invoke(t188053, NM(343), SITE(120051), t188054, uint32_t(2)); }); });
(void)({ const Value t188056 = P14_78504; ({ const Value t188057[] = {TX(2329), ({ const Value t188058[] = {Value(25.6), Value(78.0), Value(4.4)}; call(G.ov2_3362, undefined, t188058, uint32_t(3)); }), listed({Value(168.0), Value(176.0), Value(180.0)})}; invoke(t188056, NM(383), SITE(120052), t188057, uint32_t(3)); }); });
(void)({ const Value t188059 = P14_78504; ({ const Value t188060[] = {TX(1738), ({ const Value t188061[] = {Value(38.0), Value(78.0), Value(4.4)}; call(G.ov2_3362, undefined, t188061, uint32_t(3)); }), listed({Value(140.0), Value(22.0), Value(22.0)})}; invoke(t188059, NM(383), SITE(120053), t188060, uint32_t(3)); }); });
(void)({ const Value t188062[] = {P14_78504, ({ const Value t188063[] = {Value(38.0), Value(78.0), Value(4.4)}; call(G.ov2_3362, undefined, t188063, uint32_t(3)); })}; call(G.redTurn_3381, undefined, t188062, uint32_t(2)); });
(void)({ const Value t188064 = P14_78504; ({ const Value t188065[] = {TX(23), ({ const Value t188066[] = {Value(50.4), Value(78.0), Value(4.4)}; call(G.ov2_3362, undefined, t188066, uint32_t(3)); }), listed({Value(140.0), Value(22.0), Value(22.0)})}; invoke(t188064, NM(383), SITE(120054), t188065, uint32_t(3)); }); });
(void)({ const Value t188067 = P14_78504; ({ const Value t188068[] = {Value(0.0), Value(80.0), Value(30.0), Value(15.0)}; invoke(t188067, NM(676), SITE(120055), t188068, uint32_t(4)); }); });
return undefined;
}
// ell 113435
Value w13330(const Call& c) { (void)c;     Value x_78685 = c[0]; Value y_78686 = c[1]; Value a2_78687 = c[2]; Value t189597 = c[3]; if (t189597.undef()) t189597 = a2_78687; Value b_78688 = t189597; 
return glue({TX(2295), Value((num(x_78685) - num(a2_78687))), TX(25), y_78686, TX(8026), a2_78687, TX(25), b_78688, TX(6190), Value((2.0 * num(a2_78687))), TX(8027), a2_78687, TX(25), b_78688, TX(6190), Value(((-2.0) * num(a2_78687))), TX(8028)});
}
// p 114306
Value f13368(Value r_78896, double t_78897, double c2_78892, double s2_78893) { 
return glue({({ const Value t191047 = Value(((num(r_78896) * c2_78892) - (t_78897 * s2_78893))); ({ const Value t191048[] = {Value(2.0)}; invoke(t191047, NM(81), SITE(121147), t191048, uint32_t(1)); }); }), TX(25), ({ const Value t191049 = Value(((num(r_78896) * s2_78893) + (t_78897 * c2_78892))); ({ const Value t191050[] = {Value(2.0)}; invoke(t191049, NM(81), SITE(121148), t191050, uint32_t(1)); }); })});
}
// function 114992
Value w13400(const Call& c) { (void)c;     const Value t192197 = listOf(c[0]); Value x_79085 = element(t192197, 0.0); Value y_79086 = element(t192197, 1.0); 
return listed({x_79085, y_79086});
}
// dash 118080
Value w13520(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79914 = c[0]; 
Value T4_79915 = TX(11804);
(void)({ const Value t197595 = P14_79914; ({ const Value t197596[] = {T4_79915, listed({Value(30.0), Value(31.0), Value(32.0)})}; invoke(t197595, NM(101), SITE(123710), t197596, uint32_t(2)); }); });
(void)({ const Value t197597 = P14_79914; ({ const Value t197598[] = {TX(11805), Value((-38.0)), Value((-21.0)), listed({listed({Value(0.0), TX(1435), Value(0.3)}), listed({Value(0.6), listed({Value(66.0), Value(69.0), Value(71.0)}), Value(0.4)}), listed({Value(1.0), listed({Value(120.0), Value(125.0), Value(128.0)}), Value(0.7)})})}; invoke(t197597, NM(362), SITE(123711), t197598, uint32_t(4)); }); });
for (Walk t197599(listed({Value((-1.0)), Value(1.0)})); t197599.next();) { Value s2_79917 = t197599.now();
{
Value A3_79919 = f13521(listed({listed({Value(42.0), Value((-33.0))}), listed({Value(104.0), Value((-36.0))}), listed({Value(98.0), Value((-62.0))}), listed({Value(54.0), Value((-62.0))})}), s2_79917);
(void)({ const Value t197600 = P14_79914; ({ const Value t197601[] = {glue({TX(2295), ({ const Value t197602 = A3_79919; ({ const Value t197603[] = {TX(2296)}; invoke(t197602, NM(42), SITE(123712), t197603, uint32_t(1)); }); }), TX(2297)}), listed({Value(13.0), Value(14.0), Value(15.0)})}; invoke(t197600, NM(101), SITE(123713), t197601, uint32_t(2)); }); });
(void)({ const Value t197604 = P14_79914; ({ const Value t197605[] = {glue({TX(2295), element(A3_79919, 0.0), TX(2296), element(A3_79919, 1.0)}), Value(0.5), listed({Value(70.0), Value(74.0), Value(77.0)}), Value(0.6)}; invoke(t197604, NM(330), SITE(123714), t197605, uint32_t(4)); }); });
}
}
for (Walk t197606(listed({Value((-1.0)), Value(1.0)})); t197606.next();) { Value s2_79923 = t197606.now();
{
Value d_79924 = glue({TX(2295), Value((num(s2_79923) * 29.0)), TX(11806), Value((num(s2_79923) * 41.0)), TX(11575), Value((num(s2_79923) * 53.0)), TX(11807), Value((num(s2_79923) * 33.0)), TX(11808)});
(void)({ const Value t197607 = P14_79914; ({ const Value t197608[] = {d_79924, listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t197607, NM(101), SITE(123715), t197608, uint32_t(2)); }); });
{
Value c2_79925 = get(P14_79914, NM(127), SITE(123716));
(void)({ const Value t197609 = c2_79925; invoke(t197609, NM(54), SITE(123717), nullptr, uint32_t(0)); });
(void)({ const Value t197610 = c2_79925; ({ const Value t197611[] = {({ const Value t197612[] = {d_79924}; construct(global(NM(485), SITE(123718)), t197612, uint32_t(1)); })}; invoke(t197610, NM(414), SITE(123719), t197611, uint32_t(1)); }); });
{ double y_79926 = (-62.0); double i_79927 = 0.0;
for (; (y_79926 < (-30.0)); (void)(y_79926 = (y_79926 + 1.1)), (i_79927 = (i_79927 + 1.0))) {
{ double x_79928 = (26.0 + (Jmod(i_79927, 2.0) * 0.8));
for (; (x_79928 < 55.0); (void)(x_79928 = (x_79928 + 1.6))) {
(void)({ const Value t197615 = P14_79914; ({ const Value t197616[] = {glue({TX(2295), Value((num(s2_79923) * x_79928)), TX(25), Value(y_79926), TX(2296), Value((num(s2_79923) * (x_79928 + 0.8))), TX(25), Value((y_79926 + 0.55))}), Value(0.4), listed({Value(74.0), Value(79.0), Value(83.0)}), Value(0.4)}; invoke(t197615, NM(330), SITE(123720), t197616, uint32_t(4)); }); });
} }
} }
(void)({ const Value t197617 = c2_79925; invoke(t197617, NM(61), SITE(123721), nullptr, uint32_t(0)); });
}
(void)({ const Value t197618 = P14_79914; ({ const Value t197619[] = {d_79924, Value(0.5), listed({Value(96.0), Value(101.0), Value(105.0)}), Value(0.6)}; invoke(t197618, NM(330), SITE(123722), t197619, uint32_t(4)); }); });
{ double r_79929 = 0.0;
for (; (r_79929 < 4.0); (r_79929 = (r_79929 + 1.0))) {
{ double k_79930 = 0.0;
for (; (k_79930 < 2.0); (k_79930 = (k_79930 + 1.0))) {
{
double x_79931 = (num(s2_79923) * ({ double t197622 = (33.4 + (r_79929 * 1.5)); (t197622 + (k_79930 * 5.4)); })); double y_79932 = ((-35.4) - (r_79929 * 4.2));
(void)({ const Value t197623 = P14_79914; ({ const Value t197624[] = {({ const Value t197625[] = {Value(x_79931), Value(y_79932), Value(4.4), Value(3.2), Value(0.5)}; call(G.box6_3413, undefined, t197625, uint32_t(5)); }), TX(1435)}; invoke(t197623, NM(101), SITE(123723), t197624, uint32_t(2)); }); });
(void)({ const Value t197626 = P14_79914; ({ const Value t197627[] = {({ const Value t197628[] = {Value(x_79931), Value(y_79932), Value(4.4), Value(3.2), Value(0.5)}; call(G.box6_3413, undefined, t197628, uint32_t(5)); }), Value(0.25), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.8)}; invoke(t197626, NM(330), SITE(123724), t197627, uint32_t(4)); }); });
(void)({ const Value t197629 = P14_79914; ({ const Value t197630[] = {({ const Value t197631[] = {Value(x_79931), Value((y_79932 + 0.4)), Value(1.6), Value(0.5), Value(0.1)}; call(G.box6_3413, undefined, t197631, uint32_t(5)); }), listed({Value(196.0), Value(200.0), Value(198.0)}), Value(0.7)}; invoke(t197629, NM(101), SITE(123725), t197630, uint32_t(3)); }); });
}
} }
} }
}
}
(void)({ const Value t197632 = P14_79914; ({ const Value t197633[] = {({ const Value t197634[] = {Value(43.4), Value((-54.4)), Value(5.4), Value(4.6), Value(0.6)}; call(G.box6_3413, undefined, t197634, uint32_t(5)); }), listed({Value(150.0), Value(26.0), Value(24.0)})}; invoke(t197632, NM(101), SITE(123726), t197633, uint32_t(2)); }); });
(void)({ const Value t197635 = P14_79914; ({ const Value t197636[] = {({ const Value t197637[] = {Value(43.4), Value((-54.4)), Value(5.4), Value(4.6), Value(0.6)}; call(G.box6_3413, undefined, t197637, uint32_t(5)); }), Value(0.3), TX(1435), Value(0.9)}; invoke(t197635, NM(330), SITE(123727), t197636, uint32_t(4)); }); });
(void)({ const Value t197638 = P14_79914; ({ const Value t197639[] = {({ const Value t197640[] = {Value(43.4), Value((-54.4)), Value(5.4), Value(4.6), Value(0.6)}; call(G.box6_3413, undefined, t197640, uint32_t(5)); }), Value((-57.0)), Value((-52.0)), listed({listed({Value(0.0), TX(1435), Value(0.3)}), listed({Value(1.0), TX(1578), Value(0.3)})})}; invoke(t197638, NM(362), SITE(123728), t197639, uint32_t(4)); }); });
for (Walk t197641(listed({listed({Value((-38.0)), Value((-53.6))}), listed({Value((-44.4)), Value((-53.8))})})); t197641.next();) { const Value t197642 = listOf(t197641.now()); Value x_79933 = element(t197642, 0.0); Value y_79934 = element(t197642, 1.0);
{
(void)({ const Value t197643 = P14_79914; ({ const Value t197644[] = {({ const Value t197645[] = {x_79933, y_79934, Value(2.3)}; call(G.ell_3412, undefined, t197645, uint32_t(3)); }), TX(1435)}; invoke(t197643, NM(101), SITE(123729), t197644, uint32_t(2)); }); });
(void)({ const Value t197646 = P14_79914; ({ const Value t197647[] = {({ const Value t197648[] = {x_79933, y_79934, Value(2.2)}; call(G.ell_3412, undefined, t197648, uint32_t(3)); }), Value(0.4), TX(2318), Value(0.9)}; invoke(t197646, NM(330), SITE(123730), t197647, uint32_t(4)); }); });
(void)({ const Value t197649 = P14_79914; ({ const Value t197650[] = {glue({TX(2295), x_79933, TX(25), add(y_79934, Value(0.4)), TX(2296), add(x_79933, Value(0.8)), TX(25), add(y_79934, Value(2.0))}), Value(0.4), TX(1578), Value(0.9)}; invoke(t197649, NM(330), SITE(123731), t197650, uint32_t(4)); }); });
}
}
(void)({ const Value t197651 = P14_79914; ({ const Value t197652[] = {TX(11809), TX(2336)}; invoke(t197651, NM(101), SITE(123732), t197652, uint32_t(2)); }); });
(void)({ const Value t197653 = P14_79914; ({ const Value t197654[] = {({ const Value t197655[] = {Value(39.0), Value((-47.4)), Value(2.9), Value(2.6)}; call(G.ell_3412, undefined, t197655, uint32_t(4)); }), listed({Value(28.0), Value(30.0), Value(31.0)})}; invoke(t197653, NM(101), SITE(123733), t197654, uint32_t(2)); }); });
(void)({ const Value t197656 = P14_79914; ({ const Value t197657[] = {({ const Value t197658[] = {Value(39.0), Value((-47.4)), Value(2.9), Value(2.6)}; call(G.ell_3412, undefined, t197658, uint32_t(4)); }), Value((-50.0)), Value((-44.8)), listed({listed({Value(0.0), TX(1435), Value(0.4)}), listed({Value(1.0), TX(1578), Value(0.35)})})}; invoke(t197656, NM(362), SITE(123734), t197657, uint32_t(4)); }); });
Value H5_79916 = TX(11810);
(void)({ const Value t197659 = P14_79914; ({ const Value t197660[] = {H5_79916, listed({Value(27.0), Value(29.0), Value(30.0)})}; invoke(t197659, NM(101), SITE(123735), t197660, uint32_t(2)); }); });
(void)({ const Value t197661 = P14_79914; ({ const Value t197662[] = {H5_79916, Value((-25.0)), Value((-16.0)), listed({listed({Value(0.0), TX(1435), Value(0.0)}), listed({Value(0.6), listed({Value(58.0), Value(62.0), Value(64.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(128.0), Value(133.0), Value(136.0)}), Value(0.85)})})}; invoke(t197661, NM(362), SITE(123736), t197662, uint32_t(4)); }); });
(void)({ const Value t197663 = P14_79914; ({ const Value t197664[] = {TX(11811), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t197663, NM(101), SITE(123737), t197664, uint32_t(2)); }); });
for (Walk t197665(listed({listed({Value((-17.2)), Value((-28.0)), Value(6.6)}), listed({Value(17.2), Value((-28.0)), Value(6.6)}), listed({Value(0.0), Value((-26.6)), Value(9.0)})})); t197665.next();) { const Value t197666 = listOf(t197665.now()); Value x_79935 = element(t197666, 0.0); Value y_79936 = element(t197666, 1.0); Value r_79937 = element(t197666, 2.0);
{
(void)({ const Value t197667 = P14_79914; ({ const Value t197668[] = {({ const Value t197669[] = {x_79935, y_79936, add(r_79937, Value(0.7))}; call(G.ell_3412, undefined, t197669, uint32_t(3)); }), listed({Value(48.0), Value(51.0), Value(54.0)})}; invoke(t197667, NM(101), SITE(123738), t197668, uint32_t(2)); }); });
(void)({ const Value t197670 = P14_79914; ({ const Value t197671[] = {({ const Value t197672[] = {x_79935, y_79936, add(r_79937, Value(0.2))}; call(G.ell_3412, undefined, t197672, uint32_t(3)); }), TX(1435)}; invoke(t197670, NM(101), SITE(123739), t197671, uint32_t(2)); }); });
}
}
for (Walk t197673(listed({Value((-1.0)), Value(1.0)})); t197673.next();) { Value s2_79938 = t197673.now();
{ double i_79939 = 0.0;
for (; (i_79939 < 3.0); (i_79939 = (i_79939 + 1.0))) {
{
double x_79940 = (num(s2_79938) * 31.8); double y_79941 = ((-23.8) - (i_79939 * 2.9));
(void)({ const Value t197675 = P14_79914; ({ const Value t197676[] = {({ const Value t197677[] = {Value(x_79940), Value(y_79941), Value(1.1)}; call(G.ell_3412, undefined, t197677, uint32_t(3)); }), TX(2336)}; invoke(t197675, NM(101), SITE(123740), t197676, uint32_t(2)); }); });
(void)({ const Value t197678 = P14_79914; ({ const Value t197679[] = {({ const Value t197680[] = {Value(x_79940), Value(y_79941), Value(1.1)}; call(G.ell_3412, undefined, t197680, uint32_t(3)); }), Value(0.25), TX(1435), Value(0.8)}; invoke(t197678, NM(330), SITE(123741), t197679, uint32_t(4)); }); });
(void)({ const Value t197681 = P14_79914; ({ const Value t197682[] = {glue({TX(2295), Value(x_79940), TX(25), Value(y_79941), TX(2296), Value((x_79940 + (num(s2_79938) * 0.5))), TX(25), Value((y_79941 + 1.7))}), Value(0.7), TX(1434), Value(1.0)}; invoke(t197681, NM(330), SITE(123742), t197682, uint32_t(4)); }); });
}
} }
}
for (Walk t197683(listed({Value((-1.0)), Value(1.0)})); t197683.next();) { Value s2_79942 = t197683.now();
{
(void)({ const Value t197684 = P14_79914; ({ const Value t197685[] = {({ const Value t197686[] = {Value((num(s2_79942) * 62.0)), Value((-27.4)), Value(4.2), Value(2.8)}; call(G.ell_3412, undefined, t197686, uint32_t(4)); }), listed({Value(48.0), Value(51.0), Value(53.0)})}; invoke(t197684, NM(101), SITE(123743), t197685, uint32_t(2)); }); });
(void)({ const Value t197687 = P14_79914; ({ const Value t197688[] = {({ const Value t197689[] = {Value((num(s2_79942) * 62.0)), Value((-27.4)), Value(3.6), Value(2.3)}; call(G.ell_3412, undefined, t197689, uint32_t(4)); }), TX(1435)}; invoke(t197687, NM(101), SITE(123744), t197688, uint32_t(2)); }); });
{ double k_79943 = (-1.0);
for (; (k_79943 < 2.0); (k_79943 = (k_79943 + 1.0))) {
(void)({ const Value t197691 = P14_79914; ({ const Value t197692[] = {glue({TX(2295), Value(((num(s2_79942) * 62.0) - 3.0)), TX(25), Value(((-27.4) + (k_79943 * 1.1))), TX(2296), Value(((num(s2_79942) * 62.0) + 3.0)), TX(25), Value(((-27.4) + (k_79943 * 1.1)))}), Value(0.35), TX(2318), Value(0.7)}; invoke(t197691, NM(330), SITE(123745), t197692, uint32_t(4)); }); });
} }
}
}
for (Walk t197693(listed({Value((-1.0)), Value(1.0)})); t197693.next();) { Value s2_79944 = t197693.now();
{
Value d_79945 = glue({TX(2295), Value((num(s2_79944) * 50.6)), TX(11812), Value((num(s2_79944) * 66.0)), TX(11813), Value((num(s2_79944) * 88.0)), TX(11814), Value((num(s2_79944) * 102.0)), TX(11815), Value((num(s2_79944) * 76.0)), TX(11813), Value((num(s2_79944) * 58.0)), TX(11816)});
(void)({ const Value t197694 = P14_79914; ({ const Value t197695[] = {d_79945, listed({Value(32.0), Value(34.0), Value(36.0)})}; invoke(t197694, NM(101), SITE(123746), t197695, uint32_t(2)); }); });
(void)({ const Value t197696 = P14_79914; ({ const Value t197697[] = {glue({TX(2295), Value((num(s2_79944) * 50.6)), TX(11812), Value((num(s2_79944) * 66.0)), TX(11813), Value((num(s2_79944) * 88.0)), TX(8316)}), Value(0.6), listed({Value(78.0), Value(82.0), Value(85.0)}), Value(0.7)}; invoke(t197696, NM(330), SITE(123747), t197697, uint32_t(4)); }); });
}
}
return undefined;
}
// rear 118624
Value w13538(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80060 = c[0]; 
(void)({ const Value t198526 = P14_80060; ({ const Value t198527[] = {({ const Value t198528[] = {Value((-58.0)), Value(15.0), Value(116.0), Value(16.0)}; call(G.box5_3363, undefined, t198528, uint32_t(4)); }), TX(1435)}; invoke(t198526, NM(101), SITE(124051), t198527, uint32_t(2)); }); });
(void)({ const Value t198529 = P14_80060; ({ const Value t198530[] = {Value(68.4), Value(31.0), Value(16.0)}; invoke(t198529, NM(650), SITE(124052), t198530, uint32_t(3)); }); });
(void)({ const Value t198531 = P14_80060; ({ const Value t198532[] = {({ const Value t198533[] = {TX(11976)}; call(G.half2_3358, undefined, t198533, uint32_t(1)); }), Value(20.0), Value(28.0), listed({listed({Value(0.0), TX(1435)}), listed({Value(1.0), TX(2304)})})}; invoke(t198531, NM(362), SITE(124053), t198532, uint32_t(4)); }); });
(void)({ const Value t198534 = P14_80060; ({ const Value t198535[] = {Value((-27.0)), Value(24.4), Value(2.9), Value(2.9), Value(false)}; invoke(t198534, NM(257), SITE(124054), t198535, uint32_t(5)); }); });
(void)({ const Value t198536[] = {P14_80060, ({ const Value t198537[] = {G.E47r_3494}; call(G.half2_3358, undefined, t198537, uint32_t(1)); }), Value(165.0), Value(20.0), Value(123.0), Value(78.0)}; call(G.paint2_3365, undefined, t198536, uint32_t(6)); });
{
Value q2_80061 = ({ const Value t198538[] = {TX(11977)}; call(G.half2_3358, undefined, t198538, uint32_t(1)); });
(void)({ const Value t198539 = P14_80060; ({ const Value t198540[] = {q2_80061, listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t198539, NM(101), SITE(124055), t198540, uint32_t(2)); }); });
(void)({ const Value t198541 = P14_80060; ({ const Value t198542[] = {q2_80061, Value(88.0), Value(122.0), listed({listed({Value(0.0), TX(1435), Value(0.5)}), listed({Value(0.6), listed({Value(52.0), Value(56.0), Value(59.0)}), Value(0.6)}), listed({Value(1.0), listed({Value(80.0), Value(85.0), Value(89.0)}), Value(0.8)})})}; invoke(t198541, NM(362), SITE(124056), t198542, uint32_t(4)); }); });
}
(void)({ const Value t198543 = P14_80060; ({ const Value t198544[] = {({ const Value t198545[] = {TX(11978)}; call(G.half2_3358, undefined, t198545, uint32_t(1)); }), Value(116.0), Value(123.4), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(1.0), listed({Value(74.0), Value(79.0), Value(83.0)})})})}; invoke(t198543, NM(362), SITE(124057), t198544, uint32_t(4)); }); });
(void)({ const Value t198546 = P14_80060; ({ const Value t198547[] = {({ const Value t198548[] = {TX(11979)}; call(G.half2_3358, undefined, t198548, uint32_t(1)); }), listed({Value(16.0), Value(18.0), Value(20.0)})}; invoke(t198546, NM(101), SITE(124058), t198547, uint32_t(2)); }); });
(void)({ const Value t198549 = P14_80060; ({ const Value t198550[] = {({ const Value t198551[] = {TX(11980)}; call(G.half2_3358, undefined, t198551, uint32_t(1)); }), Value(90.0), Value(115.0), listed({listed({Value(0.0), listed({Value(24.0), Value(30.0), Value(35.0)})}), listed({Value(0.5), TX(1421)}), listed({Value(1.0), listed({Value(66.0), Value(82.0), Value(92.0)})})})}; invoke(t198549, NM(362), SITE(124059), t198550, uint32_t(4)); }); });
(void)({ const Value t198552 = P14_80060; ({ const Value t198553[] = {({ const Value t198554[] = {TX(11981)}; call(G.shut_3360, undefined, t198554, uint32_t(1)); }), listed({Value(14.0), Value(17.0), Value(19.0)}), Value(0.7)}; invoke(t198552, NM(343), SITE(124060), t198553, uint32_t(3)); }); });
(void)({ const Value t198555 = P14_80060; ({ const Value t198556[] = {({ const Value t198557[] = {TX(11982)}; call(G.shut_3360, undefined, t198557, uint32_t(1)); }), Value(82.0), Value(116.0), listed({listed({Value(0.0), listed({Value(16.0), Value(18.0), Value(19.0)})}), listed({Value(1.0), listed({Value(46.0), Value(50.0), Value(53.0)})})})}; invoke(t198555, NM(1711), SITE(124061), t198556, uint32_t(4)); }); });
(void)({ const Value t198558 = P14_80060; ({ const Value t198559[] = {({ const Value t198560[] = {TX(11983)}; call(G.run4_3361, undefined, t198560, uint32_t(1)); }), Value(0.7), TX(1434), Value(0.85)}; invoke(t198558, NM(1710), SITE(124062), t198559, uint32_t(4)); }); });
(void)({ const Value t198561 = P14_80060; ({ const Value t198562[] = {({ const Value t198563[] = {TX(11984)}; call(G.half2_3358, undefined, t198563, uint32_t(1)); }), Value(87.0), Value(91.8), listed({listed({Value(0.0), listed({Value(12.0), Value(13.0), Value(14.0)})}), listed({Value(1.0), listed({Value(44.0), Value(48.0), Value(51.0)})})})}; invoke(t198561, NM(362), SITE(124063), t198562, uint32_t(4)); }); });
for (Walk t198564(listed({Value(89.2), Value(90.6)})); t198564.next();) { Value y_80062 = t198564.now();
(void)({ const Value t198565 = P14_80060; ({ const Value t198566[] = {({ const Value t198567[] = {glue({TX(8634), add(y_80062, Value(0.3)), TX(11985), y_80062, TX(11986), Value((num(y_80062) - 0.3))})}; call(G.arch_3359, undefined, t198567, uint32_t(1)); }), Value(0.35), listed({Value(80.0), Value(85.0), Value(89.0)}), Value(0.5)}; invoke(t198565, NM(330), SITE(124064), t198566, uint32_t(4)); }); });
}
(void)({ const Value t198568 = P14_80060; ({ const Value t198569[] = {({ const Value t198570[] = {TX(11987)}; call(G.half2_3358, undefined, t198570, uint32_t(1)); }), Value(69.0), Value(88.4), listed({listed({Value(0.0), TX(1427), Value(0.1)}), listed({Value(0.5), TX(1368), Value(0.1)}), listed({Value(1.0), TX(1368), Value(0.3)})})}; invoke(t198568, NM(362), SITE(124065), t198569, uint32_t(4)); }); });
(void)({ const Value t198571 = P14_80060; ({ const Value t198572[] = {({ const Value t198573[] = {TX(11988)}; call(G.run4_3361, undefined, t198573, uint32_t(1)); }), Value(0.45), TX(2299), Value(0.6)}; invoke(t198571, NM(330), SITE(124066), t198572, uint32_t(4)); }); });
(void)({ const Value t198574 = P14_80060; ({ const Value t198575[] = {({ const Value t198576[] = {Value(39.0), Value(57.6), Value(37.6), Value(11.0), Value(1.0)}; call(G.box5_3363, undefined, t198576, uint32_t(5)); }), TX(1435), Value(0.9)}; invoke(t198574, NM(343), SITE(124067), t198575, uint32_t(3)); }); });
(void)({ const Value t198577 = P14_80060; ({ const Value t198578[] = {TX(1738), ({ const Value t198579[] = {TX(11989)}; call(G.shut_3360, undefined, t198579, uint32_t(1)); }), listed({Value(186.0), Value(88.0), Value(32.0)})}; invoke(t198577, NM(383), SITE(124068), t198578, uint32_t(3)); }); });
(void)({ const Value t198580 = P14_80060; ({ const Value t198581[] = {TX(23), ({ const Value t198582[] = {TX(11990)}; call(G.shut_3360, undefined, t198582, uint32_t(1)); }), listed({Value(150.0), Value(22.0), Value(22.0)})}; invoke(t198580, NM(383), SITE(124069), t198581, uint32_t(3)); }); });
(void)({ const Value t198583 = P14_80060; ({ const Value t198584[] = {TX(2329), ({ const Value t198585[] = {TX(11991)}; call(G.shut_3360, undefined, t198585, uint32_t(1)); }), listed({Value(186.0), Value(190.0), Value(188.0)})}; invoke(t198583, NM(383), SITE(124070), t198584, uint32_t(3)); }); });
(void)({ const Value t198586[] = {P14_80060, ({ const Value t198587[] = {Value(40.0), Value(58.6), Value(35.4), Value(9.0)}; call(G.box5_3363, undefined, t198587, uint32_t(4)); }), Value(58.0), Value(68.0)}; call(G.lens2_3493, undefined, t198586, uint32_t(4)); });
for (Walk t198588(listed({Value(61.6), Value(64.6)})); t198588.next();) { Value y_80063 = t198588.now();
(void)({ const Value t198589 = P14_80060; ({ const Value t198590[] = {glue({TX(8612), y_80063, TX(11992)}), Value(0.25), TX(1435), Value(0.35)}; invoke(t198589, NM(1710), SITE(124071), t198590, uint32_t(4)); }); });
}
(void)({ const Value t198591 = P14_80060; ({ const Value t198592[] = {({ const Value t198593[] = {Value(0.0), Value(63.4), Value(1.8)}; call(G.ov2_3362, undefined, t198593, uint32_t(3)); }), TX(1434), Value(0.9)}; invoke(t198591, NM(101), SITE(124072), t198592, uint32_t(3)); }); });
(void)({ const Value t198594 = P14_80060; ({ const Value t198595[] = {({ const Value t198596[] = {Value(0.0), Value(63.4), Value(0.8)}; call(G.ov2_3362, undefined, t198596, uint32_t(3)); }), TX(1435)}; invoke(t198594, NM(101), SITE(124073), t198595, uint32_t(2)); }); });
(void)({ const Value t198597 = P14_80060; ({ const Value t198598[] = {({ const Value t198599[] = {TX(11993)}; call(G.half2_3358, undefined, t198599, uint32_t(1)); }), Value(33.0), Value(51.0), listed({listed({Value(0.0), listed({Value(74.0), Value(80.0), Value(84.0)})}), listed({Value(0.32), listed({Value(122.0), Value(129.0), Value(133.0)})}), listed({Value(0.5), listed({Value(84.0), Value(90.0), Value(94.0)})}), listed({Value(0.62), TX(1434)}), listed({Value(1.0), listed({Value(226.0), Value(231.0), Value(234.0)})})})}; invoke(t198597, NM(362), SITE(124074), t198598, uint32_t(4)); }); });
(void)({ const Value t198600 = P14_80060; ({ const Value t198601[] = {({ const Value t198602[] = {TX(11994)}; call(G.half2_3358, undefined, t198602, uint32_t(1)); }), Value(50.0), Value(57.0), listed({listed({Value(0.0), listed({Value(18.0), Value(20.0), Value(21.0)})}), listed({Value(0.6), listed({Value(40.0), Value(43.0), Value(46.0)})}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(101.0)})})})}; invoke(t198600, NM(362), SITE(124075), t198601, uint32_t(4)); }); });
(void)({ const Value t198603 = P14_80060; ({ const Value t198604[] = {({ const Value t198605[] = {TX(11993)}; call(G.half2_3358, undefined, t198605, uint32_t(1)); }), Value(0.35), TX(2299), Value(0.5)}; invoke(t198603, NM(330), SITE(124076), t198604, uint32_t(4)); }); });
(void)({ const Value t198606 = P14_80060; ({ const Value t198607[] = {({ const Value t198608[] = {TX(11995)}; call(G.half2_3358, undefined, t198608, uint32_t(1)); }), TX(1435), Value(0.85)}; invoke(t198606, NM(101), SITE(124077), t198607, uint32_t(3)); }); });
(void)({ const Value t198609 = P14_80060; ({ const Value t198610[] = {({ const Value t198611[] = {TX(11996)}; call(G.half2_3358, undefined, t198611, uint32_t(1)); }), Value(21.0), Value(33.4), listed({listed({Value(0.0), TX(1435)}), listed({Value(1.0), listed({Value(40.0), Value(43.0), Value(46.0)})})})}; invoke(t198609, NM(362), SITE(124078), t198610, uint32_t(4)); }); });
(void)({ const Value t198612 = P14_80060; ({ const Value t198613[] = {Value(0.0), Value(43.0), Value(52.0), Value(11.6)}; invoke(t198612, NM(676), SITE(124079), t198613, uint32_t(4)); }); });
(void)({ const Value t198614 = P14_80060; ({ const Value t198615[] = {({ const Value t198616[] = {Value(52.0), Value(42.6), Value(1.4)}; call(G.ov2_3362, undefined, t198616, uint32_t(3)); }), TX(1435), Value(0.85)}; invoke(t198614, NM(343), SITE(124080), t198615, uint32_t(3)); }); });
(void)({ const Value t198617 = P14_80060; ({ const Value t198618[] = {({ const Value t198619[] = {TX(11997)}; call(G.arch_3359, undefined, t198619, uint32_t(1)); }), Value(0.45), TX(1435), Value(0.7)}; invoke(t198617, NM(330), SITE(124081), t198618, uint32_t(4)); }); });
(void)({ const Value t198620 = P14_80060; ({ const Value t198621[] = {({ const Value t198622[] = {TX(11998)}; call(G.run4_3361, undefined, t198622, uint32_t(1)); }), Value(0.55), TX(2299), Value(0.7)}; invoke(t198620, NM(1710), SITE(124082), t198621, uint32_t(4)); }); });
return undefined;
}
// function 118890
Value w13552(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_80093 = c.fn->held_()[0];   
Value b_80094 = ({ const Value t199103[] = {TX(12093)}; call(G.shut_3360, undefined, t199103, uint32_t(1)); });
(void)({ const Value t199104 = P14_80093; ({ const Value t199105[] = {b_80094, Value((-30.0)), Value((-15.0)), listed({listed({Value(0.0), TX(1427)}), listed({Value(0.6), TX(1457)}), listed({Value(1.0), TX(1368)})})}; invoke(t199104, NM(362), SITE(124254), t199105, uint32_t(4)); }); });
(void)({ const Value t199106 = P14_80093; ({ const Value t199107[] = {({ const Value t199108[] = {TX(12094)}; call(G.run4_3361, undefined, t199108, uint32_t(1)); }), Value(0.5), TX(2299), Value(0.7)}; invoke(t199106, NM(330), SITE(124255), t199107, uint32_t(4)); }); });
(void)({ const Value t199109 = P14_80093; ({ const Value t199110[] = {({ const Value t199111[] = {TX(12095)}; call(G.run4_3361, undefined, t199111, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.5)}; invoke(t199109, NM(330), SITE(124256), t199110, uint32_t(4)); }); });
(void)({ const Value t199112 = P14_80093; ({ const Value t199113[] = {({ const Value t199114[] = {TX(12096)}; call(G.run4_3361, undefined, t199114, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.5)}; invoke(t199112, NM(330), SITE(124257), t199113, uint32_t(4)); }); });
return undefined;
}
// T44 119709
Value w13581(const Call& c) { (void)c;     Value P14_80285 = c[0]; 
return ({ const Value t200751 = get(get(P14_80285, NM(133), SITE(124797)), NM(671), SITE(124798)); truthy(t200751) ? t200751 : (truthy(get(get(P14_80285, NM(133), SITE(124799)), NM(1034), SITE(124800))) ? TX(2349) : listed({Value(232.0), Value(196.0), Value(28.0)})); });
}
// function 120681
Value w13650(const Call& c) { Globals& G = *now_; (void)c;   const Value X_80729 = c.fn->held_()[0]; const Value L2_80728 = c.fn->held_()[1];  const Value t202566 = listOf(c[0]); Value x_80734 = element(t202566, 0.0); Value d_80735 = element(t202566, 1.0); 
return glue({({ const Value t202567[] = {Value(Jmin(num(x_80734), (num(({ const Value t202568[] = {Value((num(L2_80728) - num(d_80735)))}; call(X_80729, undefined, t202568, uint32_t(1)); })) * 0.97)))}; call(G.N5_3521, undefined, t202567, uint32_t(1)); }), TX(25), ({ const Value t202569[] = {Value((num(L2_80728) - num(d_80735)))}; call(G.N5_3521, undefined, t202569, uint32_t(1)); })});
}
// draw 120726
Value w13655(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80759 = c[0]; Value L2_80760 = c[1]; Value X_80761 = c[2]; 
const Value t202611 = listOf(({ const Value t202610[] = {P14_80759, L2_80760, X_80761, made(SHAPE(1903), {Value(0.92), Value(0.96), Value(4.0), Value(2.0), Value(0.0)})}; call(G.gap2_3525, undefined, t202610, uint32_t(4)); })); Value x_80762 = element(t202611, 0.0); Value y_80763 = element(t202611, 1.0);
(void)({ const Value t202612[] = {P14_80759, ({ const Value t202613[] = {Value(38.0), Value(0.0), Value(48.0), Value((num(y_80763) - 3.0)), Value(0.0)}; call(G.two5_3533, undefined, t202613, uint32_t(5)); }), Value(0.4), Value(1.0)}; call(G.fold_3527, undefined, t202612, uint32_t(4)); });
(void)({ const Value t202614 = P14_80759; ({ const Value t202615[] = {glue({TX(2313), ({ const Value t202616[] = {Value((num(L2_80760) * 0.13))}; call(G.N5_3521, undefined, t202616, uint32_t(1)); }), TX(12606), ({ const Value t202617[] = {Value((num(L2_80760) * 0.13))}; call(G.N5_3521, undefined, t202617, uint32_t(1)); }), TX(11722), ({ const Value t202618[] = {Value((num(y_80763) - 4.0))}; call(G.N5_3521, undefined, t202618, uint32_t(1)); }), TX(2316), ({ const Value t202619[] = {Value((num(y_80763) - 4.0))}; call(G.N5_3521, undefined, t202619, uint32_t(1)); })}), Value(0.7), TX(1435), Value(0.7)}; invoke(t202614, NM(1710), SITE(125322), t202615, uint32_t(4)); }); });
Value q2_80764 = ({ const Value t202620[] = {Value((num(L2_80760) - 40.0))}; call(X_80761, undefined, t202620, uint32_t(1)); });
(void)({ const Value t202621[] = {P14_80759, Value((num(q2_80764) * 0.52)), Value((num(q2_80764) * 0.9)), Value((num(L2_80760) - 76.0)), Value((num(L2_80760) - 44.0))}; call(G.lid4_3531, undefined, t202621, uint32_t(5)); });
(void)({ x_80762; undefined; });
return undefined;
}
// draw 120802
Value w13666(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80824 = c[0]; Value L2_80825 = c[1]; Value X_80826 = c[2]; 
const Value t202783 = listOf(({ const Value t202782[] = {P14_80824, L2_80825, X_80826, made(SHAPE(1903), {Value(0.88), Value(0.86), Value(5.0), Value(4.0), Value(2.0)})}; call(G.gap2_3525, undefined, t202782, uint32_t(4)); })); Value x_80827 = element(t202783, 0.0); Value y_80828 = element(t202783, 1.0); double a2_80829 = (num(x_80827) * 0.66); double b_80830 = (num(x_80827) * 0.52);
(void)({ const Value t202784[] = {P14_80824, ({ const Value t202785[] = {Value(a2_80829), Value(0.0), Value(b_80830), Value((num(y_80828) - 3.0))}; call(G.between4_3535, undefined, t202785, uint32_t(4)); }), Value(0.0), y_80828, Value(0.11)}; call(G.raise_3528, undefined, t202784, uint32_t(5)); });
(void)({ const Value t202786[] = {P14_80824, ({ const Value t202787[] = {Value(a2_80829), Value(0.0), Value(b_80830), Value((num(y_80828) - 3.0))}; call(G.two5_3533, undefined, t202787, uint32_t(4)); }), Value(0.5), Value(1.4)}; call(G.fold_3527, undefined, t202786, uint32_t(4)); });
(void)({ const Value t202788[] = {P14_80824, ({ const Value t202789[] = {Value((a2_80829 + 2.4)), Value(0.0), Value((b_80830 + 2.4)), Value((num(y_80828) - 3.0))}; call(G.two5_3533, undefined, t202789, uint32_t(4)); }), Value(2.0), Value(0.16)}; call(G.dim5_3524, undefined, t202788, uint32_t(4)); });
(void)({ const Value t202790[] = {P14_80824, Value(a2_80829), Value(b_80830), Value(0.0), Value((num(y_80828) - 3.0)), Value(1.8), Value(7.0)}; call(G.swell_3522, undefined, t202790, uint32_t(7)); });
(void)({ const Value t202791[] = {P14_80824, Value(0.0), Value(5.0), Value(12.0), Value((num(x_80827) * 0.46)), Value(3.0), Value(false)}; call(G.slits_3529, undefined, t202791, uint32_t(7)); });
(void)({ const Value t202792[] = {P14_80824, Value(0.0), Value((num(y_80828) * 0.62)), Value((num(y_80828) * 0.82)), Value((num(x_80827) * 0.38)), Value(6.0), Value(false)}; call(G.slits_3529, undefined, t202792, uint32_t(7)); });
(void)({ const Value t202793[] = {P14_80824, Value((num(x_80827) * 0.76)), Value((num(y_80828) * 0.72)), Value((num(y_80828) * 0.84)), Value((num(x_80827) * 0.1)), Value(4.0)}; call(G.slits_3529, undefined, t202793, uint32_t(6)); });
(void)({ const Value t202794[] = {P14_80824, Value((num(x_80827) * 0.3)), Value(2.6)}; call(G.jets_3532, undefined, t202794, uint32_t(3)); });
return undefined;
}
// at 121244
Value w13712(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_80961 = c[0]; 
(void)({ const Value t203175 = q2_80961; set(self, NM(1284), t203175, SITE(125794)); t203175; });
if (truthy(get(q2_80961, NM(2769), SITE(125795)))) {
(void)({ const Value t203176 = get(q2_80961, NM(2769), SITE(125796)); set(self, NM(1715), t203176, SITE(125797)); t203176; });
}
if (truthy(get(self, NM(88), SITE(125798)))) {
(void)({ const Value t203177 = get(self, NM(88), SITE(125799)); ({ const Value t203178[] = {made(SHAPE(238), {q2_80961})}; invoke(t203177, NM(2299), SITE(125800), t203178, uint32_t(1)); }); });
} else {
(void)({ const Value t203179 = get(self, NM(361), SITE(125801)); ({ const Value t203180[] = {q2_80961}; invoke(t203179, NM(6), SITE(125802), t203180, uint32_t(1)); }); });
}
return undefined;
}
// stir 122531
Value w13835(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_81677 = c[0]; Value L2_81678 = c[1]; Value st4_81679 = c[2]; Value s2_81680 = c[3]; Value side7_81681 = c[4]; Value wind_81682 = c[5]; Value time_81683 = c[6]; 
Value C3_81684 = get(self, NM(2673), SITE(127913)); Value T4_81685 = get(self, NM(1413), SITE(127914)); Value W6_81686 = get(self, NM(32), SITE(127915)); Value here3_81687 = get(K_81677, NM(309), SITE(127916)); Value O2_81688 = get(self, NM(956), SITE(127917)); Value D9_81689 = ({ const Value t205505[] = {W6_81686}; call(G.dustOf_1164, undefined, t205505, uint32_t(1)); });
(void)({ const Value t205506 = C3_81684; ({ const Value t205507[] = {self}; invoke(t205506, NM(1201), SITE(127918), t205507, uint32_t(1)); }); });
(void)({ const Value t205508 = D9_81689; ({ const Value t205509[] = {K_81677, get(O2_81688, NM(807), SITE(127919)), made(SHAPE(363), {s2_81680, ({ const Value t205510 = get(st4_81679, NM(321), SITE(127920)); truthy(t205510) ? t205510 : Value(0.0); }), Value((30.0 - num(side7_81681))), ({ const Value t205511 = get(st4_81679, NM(11), SITE(127921)); truthy(t205511) ? t205511 : Value(4.5); }), Value(less(({ const Value t205512 = get(st4_81679, NM(829), SITE(127922)); truthy(t205512) ? t205512 : Value(0.0); }), Value(0.4), 1)), get(K_81677, NM(445), SITE(127923))})}; invoke(t205508, NM(512), SITE(127924), t205509, uint32_t(3)); }); });
for (Walk t205513(get(D9_81689, NM(330), SITE(127925))); t205513.next();) { Value p_81694 = t205513.now();
{
if (equal(get(p_81694, NM(9), SITE(127926)), TX(777))) {
continue;
}
Value q2_81695 = ({ const Value t205514 = T4_81685; ({ const Value t205515[] = {get(p_81694, NM(300), SITE(127927)), Value(object())}; invoke(t205514, NM(6), SITE(127928), t205515, uint32_t(2)); }); }); double l_81696 = (30.0 - num(get(p_81694, NM(298), SITE(127929)))); Value x_81697 = ({ Value t205516 = get(q2_81695, NM(0), SITE(127930)); add(t205516, Value((std::cos(num(get(q2_81695, NM(80), SITE(127931)))) * l_81696))); }); Value z_81698 = ({ Value t205517 = get(q2_81695, NM(298), SITE(127932)); add(t205517, Value((std::sin(num(get(q2_81695, NM(80), SITE(127933)))) * l_81696))); }); double u_81699 = ({ Value t205518 = get(p_81694, NM(89), SITE(127934)); (num(t205518) / num(get(p_81694, NM(85), SITE(127935)))); });
if (truthy(get(p_81694, NM(1135), SITE(127936)))) {
(void)({ const Value t205519 = C3_81684; ({ const Value t205520[] = {x_81697, ({ Value t205521 = get(q2_81695, NM(33), SITE(127937)); add(t205521, get(p_81694, NM(103), SITE(127938))); }), z_81698, Value(Jmax(0.03, (num(get(p_81694, NM(313), SITE(127939))) * 1.5))), ({ const Value t205522 = K_81677; ({ const Value t205523[] = {get(p_81694, NM(368), SITE(127940)), listed({Value(0.0), Value(0.0), Value(0.0)}), Value(0.3)}; invoke(t205522, NM(360), SITE(127941), t205523, uint32_t(3)); }); }), Value(0.95)}; invoke(t205519, NM(222), SITE(127942), t205520, uint32_t(6)); }); });
} else {
(void)({ const Value t205524 = C3_81684; ({ const Value t205525[] = {x_81697, ({ Value t205527 = ({ Value t205526 = get(q2_81695, NM(33), SITE(127943)); add(t205526, get(p_81694, NM(103), SITE(127944))); }); add(t205527, Value((num(get(p_81694, NM(313), SITE(127945))) * 0.4))); }), z_81698, Value((num(get(p_81694, NM(313), SITE(127946))) * 1.1)), get(p_81694, NM(368), SITE(127947)), Value((({ Value t205528 = get(p_81694, NM(88), SITE(127948)); (num(t205528) * Jmin(1.0, (num(get(p_81694, NM(89), SITE(127949))) * 14.0))); }) * Jpow((1.0 - u_81699), 1.3)))}; invoke(t205524, NM(222), SITE(127950), t205525, uint32_t(6)); }); });
}
}
}
for (Walk t205529(({ const Value t205531 = get(st4_81679, NM(3093), SITE(127951)); truthy(t205531) ? t205531 : Value(array()); })); t205529.next();) { const Value t205530 = listOf(t205529.now()); Value w_81700 = element(t205530, 0.0); Value q2_81701 = element(t205530, 1.0);
{
(void)({ const Value t205532 = w_81700; ({ const Value t205533[] = {self, q2_81701, L2_81678}; invoke(t205532, NM(386), SITE(127952), t205533, uint32_t(3)); }); });
(void)({ const Value t205534 = w_81700; ({ const Value t205535[] = {self, q2_81701, L2_81678}; invoke(t205534, NM(888), SITE(127953), t205535, uint32_t(3)); }); });
}
}
double wet6_81690 = ({ Value t205540 = ({ const Value t205536[] = {({ const Value t205537 = get(here3_81687, NM(603), SITE(127954)); truthy(t205537) ? t205537 : Value(0.0); }), Value(0.35), Value(0.8)}; call(G.ease_27, undefined, t205536, uint32_t(3)); }); (num(t205540) * (1.0 - num(({ const Value t205538[] = {({ const Value t205539 = get(here3_81687, NM(2698), SITE(127955)); truthy(t205539) ? t205539 : Value(0.0); }), Value(0.1), Value(0.4)}; call(G.ease_27, undefined, t205538, uint32_t(3)); })))); }); Value snow2_81691 = ({ const Value t205541[] = {({ const Value t205542 = get(here3_81687, NM(2698), SITE(127956)); truthy(t205542) ? t205542 : Value(0.0); }), Value(0.1), Value(0.6)}; call(G.ease_27, undefined, t205541, uint32_t(3)); }); Value sand3_81692 = ({ const Value t205543 = get(here3_81687, NM(179), SITE(127957)); truthy(t205543) ? t205543 : Value(0.0); }); double much2_81693 = (truthy(({ const Value t205544 = get(here3_81687, NM(569), SITE(127958)); truthy(t205544) ? t205544 : get(here3_81687, NM(375), SITE(127959)); })) ? (0.2 * wet6_81690) : Jmax(Jmax(wet6_81690, num(snow2_81691)), (0.7 * num(sand3_81692))));
if ((much2_81693 > 0.04)) {
{
Value col_81702 = ((less(snow2_81691, Value(wet6_81690), 3) && less(snow2_81691, sand3_81692, 3)) ? ({ const Value t205545 = K_81677; ({ const Value t205546[] = {get(L2_81678, NM(399), SITE(127960)), ({ const Value t205547 = L2_81678; ({ const Value t205548[] = {listed({Value(236.0), Value(240.0), Value(245.0)})}; invoke(t205547, NM(393), SITE(127961), t205548, uint32_t(1)); }); }), Value(0.6)}; invoke(t205545, NM(360), SITE(127962), t205546, uint32_t(3)); }); }) : (less(sand3_81692, Value(wet6_81690), 1) ? ({ const Value t205549 = L2_81678; ({ const Value t205550[] = {listed({Value(204.0), Value(164.0), Value(114.0)})}; invoke(t205549, NM(393), SITE(127963), t205550, uint32_t(1)); }); }) : ({ const Value t205551 = K_81677; ({ const Value t205552[] = {get(L2_81678, NM(399), SITE(127964)), listed({Value(255.0), Value(255.0), Value(255.0)}), Value((0.16 + (0.12 * num(get(L2_81678, NM(389), SITE(127965))))))}; invoke(t205551, NM(360), SITE(127966), t205552, uint32_t(3)); }); })));
for (Walk t205553((truthy(get(O2_81688, NM(824), SITE(127970))) ? ({ Arr* t205554 = array(2); spread(t205554, get(O2_81688, NM(330), SITE(127967))); t205554->push(get(O2_81688, NM(824), SITE(127968))); Value{t205554}; }) : get(O2_81688, NM(330), SITE(127969)))); t205553.next();) { Value q2_81703 = t205553.now();
{
Value o_81704 = get(q2_81703, NM(133), SITE(127971)); Value v_81705 = (truthy(o_81704) ? Value(({ Value t205555 = get(o_81704, NM(321), SITE(127972)); (num(t205555) * num(get(o_81704, NM(121), SITE(127973)))); })) : ({ const Value t205556 = get(st4_81679, NM(321), SITE(127974)); truthy(t205556) ? t205556 : Value(0.0); }));
if (truthy(({ const bool t205560 = (((std::fabs(num(v_81705)) < 6.0) || less(get(q2_81703, NM(285), SITE(127975)), Value(190.0), 1)) || less(get(q2_81703, NM(285), SITE(127976)), Value((-30.0)), 0)); t205560 ? Value(t205560) : ({ Value t205558; t205558 = ({ const Value t205559 = o_81704; if (t205559.none()) goto L205557; get(t205559, NM(636), SITE(127977)); }); L205557: t205558; }); }))) {
continue;
}
Value big3_81706 = ({ const Value t205561 = o_81704; !truthy(t205561) ? t205561 : Value(less(get(get(q2_81703, NM(702), SITE(127978)), NM(103), SITE(127979)), Value(2.3), 1)); });
(void)({ const Value t205562 = C3_81684; ({ const Value t205563[] = {Value(0.0), listed({get(q2_81703, NM(0), SITE(127980)), get(q2_81703, NM(33), SITE(127981)), get(q2_81703, NM(298), SITE(127982))}), listed({Value((std::sin(num(get(({ const Value t205564 = T4_81685; ({ const Value t205565[] = {add(s2_81680, get(q2_81703, NM(285), SITE(127983))), Value(object())}; invoke(t205564, NM(6), SITE(127984), t205565, uint32_t(2)); }); }), NM(80), SITE(127985)))) * num(v_81705))), Value(0.0), Value(((-std::cos(num(get(({ const Value t205566 = T4_81685; ({ const Value t205567[] = {add(s2_81680, get(q2_81703, NM(285), SITE(127986))), Value(object())}; invoke(t205566, NM(6), SITE(127987), t205567, uint32_t(2)); }); }), NM(80), SITE(127988))))) * num(v_81705)))}), made(SHAPE(1960), {get(get(q2_81703, NM(702), SITE(127989)), NM(11), SITE(127990)), get(get(q2_81703, NM(702), SITE(127991)), NM(32), SITE(127992)), Value(({ double t205569 = (much2_81693 * num(({ const Value t205568[] = {Value(std::fabs(num(v_81705))), Value(7.0), Value(26.0)}; call(G.ease_27, undefined, t205568, uint32_t(3)); }))); (t205569 * (truthy(o_81704) ? 1.0 : 0.55)); })), col_81702, time_81683, wind_81682, Value((truthy(big3_81706) ? 2.1 : (truthy(o_81704) ? 0.85 : 0.5))), Value((truthy(o_81704) ? ({ double t205570 = Jmod(double(i32(num(get(o_81704, NM(1), SITE(127993)))) | i32(0.0)), 97.0); (t205570 + (num(get(q2_81703, NM(304), SITE(127994))) * 7.0)); }) : 3.0))})}; invoke(t205562, NM(1435), SITE(127995), t205563, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t205571 = C3_81684; ({ const Value t205572[] = {get(self, NM(75), SITE(127996))}; invoke(t205571, NM(429), SITE(127997), t205572, uint32_t(1)); }); });
return undefined;
}
// function 122651
Value w13849(const Call& c) { (void)c;     Value a2_81792 = c[0]; Value b_81793 = c[1]; 
return Value(({ Value t205781 = get(get(element(b_81793, 1.0), NM(133), SITE(128211)), NM(3118), SITE(128212)); (num(t205781) - num(get(get(element(a2_81792, 1.0), NM(133), SITE(128213)), NM(3118), SITE(128214)))); }));
}
// tan 123746
Value f13970(double i_82428, Value shut3_82419, Value n3_82420, Value a2_82418) { 
Value p_82429 = f13968(i_82428, shut3_82419, a2_82418, n3_82420); Value u_82430 = f13968((i_82428 - 1.0), shut3_82419, a2_82418, n3_82420); Value v_82431 = f13968((i_82428 + 1.0), shut3_82419, a2_82418, n3_82420); double l_82432 = ({ double t207064 = f13969(p_82429, u_82430); (t207064 + f13969(v_82431, p_82429)); });
return (truthy(({ const Value t207067 = element(p_82429, 2.0); truthy(t207067) ? t207067 : Value((!truthy(shut3_82419) && ((i_82428 == 0.0) || (i_82428 == (num(n3_82420) - 1.0))))); })) ? null : listed({Value((({ Value t207065 = element(v_82431, 0.0); (num(t207065) - num(element(u_82430, 0.0))); }) / l_82432)), Value((({ Value t207066 = element(v_82431, 1.0); (num(t207066) - num(element(u_82430, 1.0))); }) / l_82432))}));
}
// door 125278
Value w14096(const Call& c) { (void)c;     Value D9_82908 = c[0]; Value P14_82909 = c[1]; 
(void)({ const Value t209087 = D9_82908; ({ const Value t209088[] = {made(SHAPE(1972), {listed({Value(57.0), Value((-14.0))}), listed({Value(11.0), Value(10.0)}), TX(51), listed({Value(186.0), Value(193.0), Value(197.0)}), Value(0.84), listed({Value(186.0), Value(193.0), Value(197.0)})})}; invoke(t209087, NM(1076), SITE(130359), t209088, uint32_t(1)); }); });
(void)({ const Value t209089 = P14_82909; ({ const Value t209090[] = {({ const Value t209091 = D9_82908; ({ const Value t209092[] = {TX(12980), Value(false)}; invoke(t209091, NM(702), SITE(130360), t209092, uint32_t(2)); }); }), Value(0.5), TX(1435), Value(0.5)}; invoke(t209089, NM(330), SITE(130361), t209090, uint32_t(4)); }); });
{ Box* u_82911 = box(Value(46.0));
for (bool t209093 = false;; t209093 = true) { if (t209093) { u_82911 = box(u_82911->v); (void)(u_82911->v = add(u_82911->v, Value(4.0)));
 } if (!less(u_82911->v, Value(104.0), 0)) break;
(void)({ const Value t209094 = P14_82909; ({ const Value t209095[] = {({ const Value t209096 = D9_82908; ({ const Value t209097[] = {({ const Value t209100 = ({ const Value t209098 = D9_82908; ({ const Value t209099[] = {Value(0.0), Value(0.0), Value(0.5)}; invoke(t209098, NM(40), SITE(130362), t209099, uint32_t(3)); }); }); ({ const Value t209101[] = {Value(function(w14097, "", 1, {Value(reinterpret_cast<uint64_t>(u_82911), 0)}, 2))}; invoke(t209100, NM(41), SITE(130363), t209101, uint32_t(1)); }); })}; invoke(t209096, NM(702), SITE(130364), t209097, uint32_t(1)); }); }), listed({Value(150.0), Value(158.0), Value(160.0)}), Value(0.8)}; invoke(t209094, NM(101), SITE(130365), t209095, uint32_t(3)); }); });
} }
Value C3_82910 = ({ const Value t209102 = D9_82908; ({ const Value t209103[] = {TX(12981)}; invoke(t209102, NM(702), SITE(130366), t209103, uint32_t(1)); }); });
(void)({ const Value t209104 = P14_82909; ({ const Value t209105[] = {C3_82910, listed({Value(30.0), Value(33.0), Value(35.0)})}; invoke(t209104, NM(101), SITE(130367), t209105, uint32_t(2)); }); });
(void)({ const Value t209106 = P14_82909; ({ const Value t209107[] = {C3_82910, Value((-68.0)), Value((-34.0)), listed({listed({Value(0.0), TX(1435), Value(0.8)}), listed({Value(0.6), TX(1435), Value(0.2)}), listed({Value(1.0), listed({Value(110.0), Value(117.0), Value(121.0)}), Value(0.4)})})}; invoke(t209106, NM(362), SITE(130368), t209107, uint32_t(4)); }); });
(void)({ const Value t209108 = P14_82909; ({ const Value t209109[] = {C3_82910, Value(0.4), TX(1435), Value(0.8)}; invoke(t209108, NM(330), SITE(130369), t209109, uint32_t(4)); }); });
return undefined;
}
// function 125610
Value w14135(const Call& c) { (void)c;   const Value C3_83038 = c.fn->held_()[0]; const double mid6_83040 = num(c.fn->held_()[1]); Box* q2_83036 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value box10_83035 = c.fn->held_()[3];  Value c2_83068 = c[0]; 
return Value((equal(get(c2_83068, NM(88), SITE(130804)), TX(12669)) && (equal(get(C3_83038, NM(301), SITE(130813)), TX(32)) ? ({ double t209585 = (mid6_83040 + ({ double t209584 = ({ Value t209583 = get(c2_83068, NM(0), SITE(130805)); (num(t209583) - num(get(c2_83068, NM(313), SITE(130806)))); }); (t209584 * num(get(q2_83036->v, NM(88), SITE(130807)))); })); (t209585 < (num(get(box10_83035, NM(32), SITE(130808))) * 0.44)); }) : ({ double t209588 = (mid6_83040 + ({ Value t209587 = ({ Value t209586 = get(c2_83068, NM(0), SITE(130809)); add(t209586, get(c2_83068, NM(313), SITE(130810))); }); (num(t209587) * num(get(q2_83036->v, NM(88), SITE(130811)))); })); (t209588 > (num(get(box10_83035, NM(32), SITE(130812))) * 0.56)); }))));
}
// robot 126042
Value w14223(const Call& c) { Globals& G = *now_; (void)c;      
return G.robot_3756;
}
// function 126844
Value w14324(const Call& c) { Globals& G = *now_; (void)c;     Value p2_83514 = c[0]; 
return ({ const Value t210740[] = {p2_83514, Value(0.14), TX(3466)}; call(G.spanner_3736, undefined, t210740, uint32_t(3)); });
}
// function 127554
Value w14409(const Call& c) { (void)c;     Value p_83817 = c[0]; 
return element(p_83817, 0.0);
}
// run5 128303
Value w14459(const Call& c) { (void)c;     Value x_83994 = c[0]; Value t211802 = c[1]; if (t211802.undef()) t211802 = Value(3.6); Value v_83995 = t211802; 
return made(SHAPE(1991), {TX(218), x_83994, Value(true), v_83995});
}
// driver 128632
Value w14491(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_84133 = c[0]; Value layer_84134 = c[1]; 
Value a2_84135 = ({ const Value t212296 = ({ const Value t212295[] = {TX(4126), x_84133, layer_84134}; construct(G.Actor2_3847, t212295, uint32_t(3)); }); set(self, NM(1689), t212296, SITE(132569)); t212296; }); Value coat3_84136 = (equal(element(({ const Value t212297 = get(self, NM(999), SITE(132571)); truthy(t212297) ? t212297 : TX(26); }), 0.0), TX(1355)) ? get(self, NM(999), SITE(132570)) : TX(559)); double n3_84137 = ({ double t212298 = (num(get(self, NM(302), SITE(132572))) * 7.0); Jmod(t212298, num(lengthOf(G.SUITS2_3844, SITE(132573)))); }); Value s2_84138 = ({ const Value t212303 = ({ const Value t212301 = ({ const Value t212299 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t212300[] = {Value(function(w14492, "", 1, {Value(n3_84137)}, 2))}; invoke(t212299, NM(41), SITE(132574), t212300, uint32_t(1)); }); }); ({ const Value t212302[] = {Value(function(w14493, "", 1, {coat3_84136}, 2))}; invoke(t212301, NM(469), SITE(132575), t212302, uint32_t(1)); }); }); truthy(t212303) ? t212303 : element(G.SUITS2_3844, 2.0); });
(void)({ const Value t212306 = ({ const Value t212305 = ({ Obj* t212304 = object(3); copyInto(t212304, get(G.LOOKS3_3843, NM(1080), SITE(132576))); t212304->put(NM(74), element(s2_84138, 0.0)); t212304->put(NM(449), element(s2_84138, 1.0)); Value{t212304}; }); set(a2_84135, NM(494), t212305, SITE(132577)); t212305; }); set(a2_84135, NM(808), t212306, SITE(132578)); t212306; });
if (truthy(get(self, NM(847), SITE(132579)))) {
(void)({ const bool t212307 = false; set(a2_84135, NM(1024), Value(t212307), SITE(132580)); t212307; });
}
(void)({ const Value t212308 = get(self, NM(315), SITE(132581)); ({ const Value t212309[] = {a2_84135}; invoke(t212308, NM(5), SITE(132582), t212309, uint32_t(1)); }); });
return a2_84135;
}
// stuck 128890
Value w14515(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_84271 = c[0]; 
return Value((((!!truthy(get(self, NM(2003), SITE(132945))) && less(get(get(self, NM(2003), SITE(132946)), NM(1838), SITE(132947)), Value(0.0), 1)) || less(get(t_84271, NM(1780), SITE(132948)), Value(0.0), 2)) || less(get(t_84271, NM(1800), SITE(132949)), Value(0.0), 2)));
}
// marks 130479
Value w14605(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_85091 = c[0]; Value q2_85092 = c[1]; Value L2_85093 = c[2]; Value from3_85094 = c[3]; 
Value f3_85095 = get(self, NM(623), SITE(135173)); Value l_85096 = ({ const Value t215323 = self; Value t215322 = get(t215323, NM(1114), SITE(135174)); if (!truthy(t215322)) { t215322 = ({ const Value t215324[] = {Value((700.0 * 54.0))}; construct(global(NM(624), SITE(135176)), t215324, uint32_t(1)); }); set(t215323, NM(1114), t215322, SITE(135175)); } t215322; }); Value e_85097 = get(A3_85091, NM(781), SITE(135177)); Value g_85098 = get(get(A3_85091, NM(75), SITE(135178)), NM(362), SITE(135179)); Value pale2_85099 = ({ const Value t215327 = ({ const Value t215325 = L2_85093; ({ const Value t215326[] = {listed({Value(120.0), Value(126.0), Value(130.0)})}; invoke(t215325, NM(393), SITE(135180), t215326, uint32_t(1)); }); }); ({ const Value t215328[] = {Value(function(w14606, "", 1, {}, 2))}; invoke(t215327, NM(41), SITE(135181), t215328, uint32_t(1)); }); });
Box* j_85100 = box(Value(0.0));
Value strip4_85101 = Value(function(w14607, "strip4", 7, {Value(reinterpret_cast<uint64_t>(j_85100), 0), l_85096, A3_85091, q2_85092, e_85097, self}, 2));
double t_85102 = (num(get(get(self, NM(127), SITE(135182)), NM(32), SITE(135183))) * 0.42); Value RUB2_85103 = listed({Value(0.02), Value(0.021), Value(0.024)});
if (truthy(({ Value t215330; t215330 = ({ const Value t215331 = f3_85095; if (t215331.none()) goto L215329; get(t215331, NM(1130), SITE(135184)); }); L215329: t215330; }))) {
{ double i_85118 = 0.0;
for (; ({ double t215333 = i_85118; less(Value(t215333), lengthOf(get(f3_85095, NM(1130), SITE(135185)), SITE(135186)), 0); }); (void)(i_85118 = (i_85118 + 4.0))) {
{
Value k_85119 = ({ Value t215334 = get(f3_85095, NM(1130), SITE(135187)); element(t215334, (i_85118 + 3.0)); });
if ((!truthy(k_85119) || less(({ Value t215335 = get(f3_85095, NM(1130), SITE(135188)); element(t215335, (i_85118 + 1.0)); }), from3_85094, 0))) {
continue;
}
const Value t215339 = listOf(listed({({ Value t215336 = get(f3_85095, NM(1130), SITE(135189)); element(t215336, i_85118); }), ({ Value t215337 = get(f3_85095, NM(1130), SITE(135190)); element(t215337, (i_85118 + 1.0)); }), ({ Value t215338 = get(f3_85095, NM(1130), SITE(135191)); element(t215338, (i_85118 + 2.0)); })})); Value x02_85120 = element(t215339, 0.0); Value x12_85121 = element(t215339, 1.0); Value dark4_85122 = element(t215339, 2.0);
if (equal(k_85119, Value(1.0))) {
{
(void)({ const Value t215340[] = {x02_85120, Value((-t_85102)), x12_85121, Value((-t_85102)), Value(0.13), RUB2_85103, Value((0.75 * num(dark4_85122)))}; call(strip4_85101, undefined, t215340, uint32_t(7)); });
(void)({ const Value t215341[] = {x02_85120, Value(t_85102), x12_85121, Value(t_85102), Value(0.13), RUB2_85103, Value((0.75 * num(dark4_85122)))}; call(strip4_85101, undefined, t215341, uint32_t(7)); });
}
} else {
if (equal(k_85119, Value(2.0))) {
(void)({ const Value t215342[] = {x02_85120, Value(0.12), x12_85121, Value(0.12), Value((0.2 + (0.1 * num(dark4_85122)))), listed({Value(0.045), Value(0.034), Value(0.02)}), Value((0.8 * num(dark4_85122)))}; call(strip4_85101, undefined, t215342, uint32_t(7)); });
} else {
(void)({ const Value t215343[] = {x02_85120, Value((equal(get(self, NM(9), SITE(135192)), TX(6246)) ? t_85102 : (-0.1))), x12_85121, Value((equal(get(self, NM(9), SITE(135193)), TX(6246)) ? t_85102 : (-0.1))), Value(0.05), pale2_85099, Value((0.55 * num(dark4_85122)))}; call(strip4_85101, undefined, t215343, uint32_t(7)); });
}
}
}
} }
}
for (Walk t215344(get(self, NM(3246), SITE(135194))); t215344.next();) { const Value t215345 = listOf(t215344.now()); Value x02_85123 = element(t215345, 0.0); Value z0_85124 = element(t215345, 1.0); Value x12_85125 = element(t215345, 2.0); Value z1_85126 = element(t215345, 3.0); Value dark4_85127 = element(t215345, 4.0); Value k_85128 = element(t215345, 5.0);
(void)({ const Value t215346[] = {x02_85123, z0_85124, x12_85125, z1_85126, Value((truthy(k_85128) ? 0.05 : 0.11)), (truthy(k_85128) ? pale2_85099 : RUB2_85103), Value((0.85 * num(dark4_85127)))}; call(strip4_85101, undefined, t215346, uint32_t(7)); });
}
if (!truthy(j_85100->v)) {
return undefined;
}
(void)({ const Value t215347 = g_85098; ({ const Value t215348[] = {get(g_85098, NM(1616), SITE(135195))}; invoke(t215347, NM(1617), SITE(135196), t215348, uint32_t(1)); }); });
(void)({ const Value t215349 = g_85098; ({ const Value t215350[] = {Value(false)}; invoke(t215349, NM(1618), SITE(135197), t215350, uint32_t(1)); }); });
(void)({ const Value t215351 = get(A3_85091, NM(75), SITE(135198)); ({ const Value t215352[] = {TX(1980)}; invoke(t215351, NM(699), SITE(135199), t215352, uint32_t(1)); }); });
(void)({ const Value t215353 = g_85098; ({ const Value t215354[] = {element(get(get(get(get(get(A3_85091, NM(75), SITE(135200)), NM(702), SITE(135201)), NM(59), SITE(135202)), NM(827), SITE(135203)), NM(6), SITE(135204)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t215353, NM(1619), SITE(135205), t215354, uint32_t(4)); }); });
(void)({ const Value t215355 = get(A3_85091, NM(75), SITE(135206)); ({ const Value t215356[] = {TX(1980), l_85096, j_85100->v}; invoke(t215355, NM(766), SITE(135207), t215356, uint32_t(3)); }); });
(void)({ const Value t215357 = g_85098; ({ const Value t215358[] = {Value(true)}; invoke(t215357, NM(1618), SITE(135208), t215358, uint32_t(1)); }); });
return undefined;
}
// function 131529
Value w14707(const Call& c) { Globals& G = *now_; (void)c;   const Value id_85650 = c.fn->held_()[0];  Value k_85651 = c[0]; 
return ({ const Value t216835[] = {id_85650, k_85651}; call(G.mine2_3924, undefined, t216835, uint32_t(2)); });
}
// all5 131603
Value w14724(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t216941 = G.store4_3928; ({ const Value t216942[] = {TX(2531), Value(object())}; invoke(t216941, NM(325), SITE(136794), t216942, uint32_t(2)); }); });
}
// here 132262
Value w14798(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t217569 = ({ const Value t217568 = ({ const Value t217567 = self; invoke(t217567, NM(3341), SITE(137500), nullptr, uint32_t(0)); }); !truthy(t217568) ? t217568 : Value(equal(get(self, NM(997), SITE(137501)), TX(15))); }); !truthy(t217569) ? t217569 : Value(less(get(self, NM(3328), SITE(137502)), Value(0.0), 1)); });
}
// function 132681
Value w14825(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value n3_85950 = c.fn->held_()[0];   
if (truthy(({ const Value t218175 = n3_85950; const double t218177 = num(get(t218175, NM(1937), SITE(138052))); const double t218178 = (t218177 + 1.0); set(t218175, NM(1937), Value(t218178), SITE(138053)); t218177; }))) {
return undefined;
}
(void)({ const Value t218179 = self; ({ const Value t218180[] = {Value(0.3)}; invoke(t218179, NM(3096), SITE(138054), t218180, uint32_t(1)); }); });
(void)({ const Value t218181 = self; ({ const Value t218182[] = {Value(0.35), Value(1.0), TX(13475), made(SHAPE(2064), {add(Value(0.5), ({ const Value t218183 = self; invoke(t218183, NM(1282), SITE(138055), nullptr, uint32_t(0)); }))})}; invoke(t218181, NM(3345), SITE(138056), t218182, uint32_t(4)); }); });
(void)({ const Value t218184 = self; ({ const Value t218185[] = {Value(0.75), Value(1.0), listed({TX(802), TX(1233), TX(13460), TX(802)}), made(SHAPE(2062), {Value(0.35)})}; invoke(t218184, NM(3345), SITE(138057), t218185, uint32_t(4)); }); });
return undefined;
}
// seated 132826
Value w14836(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_86005 = c[0]; 
return ({ const Value t218350 = get(self, NM(649), SITE(138183)); const Value t218351 = get(c2_86005, NM(886), SITE(138184)); Value t218349 = element(t218350, t218351); if (!truthy(t218349)) { t218349 = made(SHAPE(2075), {Value(({ double t218354 = (less(({ const Value t218352 = self; invoke(t218352, NM(1282), SITE(138185), nullptr, uint32_t(0)); }), Value(0.5), 0) ? (-1.0) : 1.0); (t218354 * (0.15 + (0.7 * num(({ const Value t218353 = self; invoke(t218353, NM(1282), SITE(138186), nullptr, uint32_t(0)); }))))); })), Value((0.2 + (0.6 * num(({ const Value t218355 = self; invoke(t218355, NM(1282), SITE(138187), nullptr, uint32_t(0)); })))))}); put(t218350, t218351, t218349); } t218349; });
}
// function 133317
Value w14992(const Call& c) { (void)c;     Value e_86289 = c[0]; 
return Value(({ Value t219702 = ({ Value t219698 = ({ const Value t219694 = e_86289; ({ const Value t219695[] = {TX(13171), TX(214)}; invoke(t219694, NM(6), SITE(139208), t219695, uint32_t(2)); }); }); add(t219698, Value((0.4 * num(({ const Value t219696 = e_86289; ({ const Value t219697[] = {TX(320)}; invoke(t219696, NM(6), SITE(139209), t219697, uint32_t(1)); }); }))))); }); (num(t219702) * num(({ Value t219701 = ({ Value t219700 = ({ Value t219699 = get(e_86289, NM(3413), SITE(139210)); add(t219699, get(e_86289, NM(3414), SITE(139211))); }); add(t219700, Value((0.35 * num(get(e_86289, NM(437), SITE(139212)))))); }); add(t219701, Value((0.15 * num(get(e_86289, NM(389), SITE(139213)))))); }))); }));
}
// function 133869
Value w15291(const Call& c) { (void)c;     Value r_86657 = c[0]; 
return get(element(get(r_86657, NM(2067), SITE(140486)), 7.0), NM(1804), SITE(140487));
}
// cue 134376
Value w15356(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_86909 = c[0]; Value dB_86910 = c[1]; Value radio3_86911 = c[2]; 
return ({ const Value t222763 = self; ({ const Value t222764[] = {k_86909, Value(0.0), dB_86910, made(SHAPE(2115), {radio3_86911, Value(1.0)})}; invoke(t222763, NM(3371), SITE(141326), t222764, uint32_t(4)); }); });
}
// C4 134661
Value w15384(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  Box* q2_87038 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value k_87040 = c[0]; Value w_87041 = c[1]; Value d_87042 = c[2]; 
if (truthy(({ const bool t223317 = !equal(get(self, NM(287), SITE(141820)), TX(1580)); t223317 ? Value(t223317) : ({ const Value t223315 = k_87040; ({ const Value t223316[] = {TX(698)}; invoke(t223315, NM(468), SITE(141821), t223316, uint32_t(1)); }); }); }))) {
(void)({ const Value t223318 = self; ({ const Value t223319[] = {k_87040, w_87041, Value((num(d_87042) - 3.0)), made(SHAPE(2075), {get(q2_87038->v, NM(301), SITE(141822)), Value(0.3)})}; invoke(t223318, NM(3371), SITE(141823), t223319, uint32_t(4)); }); });
}
return undefined;
}
// dim6 134845
Value f15407(Value v2_87114) { 
return ({ Value t223552; t223552 = ({ const Value t223553 = get(v2_87114, NM(321), SITE(142060)); if (t223553.none()) goto L223551; ({ const Value t223554[] = {TX(1407)}; invoke(t223553, NM(1037), SITE(142061), t223554, uint32_t(1)); }); }); L223551: t223552; });
}
// function 135511
Value w15472(const Call& c) { (void)c;   const Value r_87399 = c.fn->held_()[0];  Value k_87406 = c[0]; 
return element(r_87399, k_87406);
}
// play 135561
static Sleeper g15478(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value q2_87418 = c[0]; 
(void)({ const Value t224580 = self; invoke(t224580, NM(921), SITE(143072), nullptr, uint32_t(0)); });
Value c2_87419 = get(get(self, NM(103), SITE(143073)), NM(3374), SITE(143074)); Value n3_87420 = ({ const Value t224581 = made(SHAPE(2149), {q2_87418, c2_87419}); set(self, NM(916), t224581, SITE(143075)); t224581; });
if (!equal(get(self, NM(3374), SITE(143076)), c2_87419)) {
(void)({ const Value t224582 = self; ({ const Value t224583[] = {c2_87419}; invoke(t224582, NM(564), SITE(143077), t224583, uint32_t(1)); }); });
}
{ bool t224586 = false; Value t224585; try {
Value r_87421 = (co_await Wait{({ const Value t224587[] = {({ const Value t224588[] = {add(TX(13604), get(q2_87418, NM(3506), SITE(143079))), TX(12621)}; construct(global(NM(3027), SITE(143080)), t224588, uint32_t(2)); })}; call(global(NM(1221), SITE(143078)), undefined, t224587, uint32_t(1)); })}); Value b_87422 = (co_await Wait{({ const Value t224589 = r_87421; invoke(t224589, NM(3380), SITE(143081), nullptr, uint32_t(0)); })}); Value buf2_87423 = (co_await Wait{({ const Value t224590[] = {Value(function(w15479, "", 2, {c2_87419, b_87422}, 2))}; construct(global(NM(1742), SITE(143082)), t224590, uint32_t(1)); })});
if (truthy(get(n3_87420, NM(1993), SITE(143083)))) {
co_return undefined;
}
Value a2_87424 = ({ const Value t224591 = self; invoke(t224591, NM(605), SITE(143084), nullptr, uint32_t(0)); });
if ((!equal(get(a2_87424, NM(659), SITE(143085)), q2_87418) || ({ Value t224592 = get(a2_87424, NM(6), SITE(143086)); less(t224592, Value((num(get(buf2_87423, NM(3402), SITE(143087))) - 1.0)), 1); }))) {
co_return undefined;
}
bool line8_87425 = equal(get(q2_87418, NM(46), SITE(143088)), TX(526)); double from3_87426 = ((line8_87425 && ({ Value t224593 = get(a2_87424, NM(6), SITE(143090)); less(t224593, Value(G.LATE4_4021), 0); })) ? 0.0 : Jmax(0.0, num(get(a2_87424, NM(6), SITE(143089)))));
Value s2_87427 = ({ const Value t224594 = c2_87419; invoke(t224594, NM(3398), SITE(143091), nullptr, uint32_t(0)); }); Value g_87428 = ({ const Value t224595 = c2_87419; invoke(t224595, NM(3393), SITE(143092), nullptr, uint32_t(0)); }); Value t_87429 = ({ Value t224596 = add(get(c2_87419, NM(3375), SITE(143093)), Value(0.03)); add(t224596, Value(Jmax(0.0, (-num(get(a2_87424, NM(6), SITE(143094))))))); });
(void)({ const Value t224597 = buf2_87423; set(s2_87427, NM(1479), t224597, SITE(143095)); t224597; });
(void)({ const Value t224598 = get(g_87428, NM(720), SITE(143096)); ({ const Value t224599[] = {Value(0.0), t_87429}; invoke(t224598, NM(3400), SITE(143097), t224599, uint32_t(2)); }); });
(void)({ const Value t224600 = get(g_87428, NM(720), SITE(143098)); ({ const Value t224601[] = {({ const Value t224602[] = {get(q2_87418, NM(880), SITE(143099))}; call(G.db3_4022, undefined, t224602, uint32_t(1)); }), add(t_87429, Value((truthy(from3_87426) ? 0.4 : 0.02)))}; invoke(t224600, NM(3401), SITE(143100), t224601, uint32_t(2)); }); });
(void)({ const Value t224603 = s2_87427; ({ const Value t224604[] = {g_87428}; invoke(t224603, NM(3385), SITE(143101), t224604, uint32_t(1)); }); });
(void)({ const Value t224605 = g_87428; ({ const Value t224606[] = {get(self, NM(546), SITE(143102))}; invoke(t224605, NM(3385), SITE(143103), t224606, uint32_t(1)); }); });
(void)({ const Value t224607 = s2_87427; ({ const Value t224608[] = {t_87429, Value(from3_87426)}; invoke(t224607, NM(909), SITE(143104), t224608, uint32_t(2)); }); });
(void)({ const Value t224609 = s2_87427; set(n3_87420, NM(823), t224609, SITE(143105)); t224609; });
}
 catch (Thrown& t224584) { t224586 = true; t224585 = t224584.v; } if (t224586) { 
if (equal(get(self, NM(916), SITE(143106)), n3_87420)) {
(void)({ const Value t224610 = null; set(self, NM(916), t224610, SITE(143107)); t224610; });
}
(void)({ const Value t224612 = add(({ const Value t224611 = self; invoke(t224611, NM(2456), SITE(143108), nullptr, uint32_t(0)); }), Value(20.0)); set(self, NM(1495), t224612, SITE(143109)); t224612; });
} }
co_return undefined;
}
Value w15478(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g15478(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 135727
Value w15499(const Call& c) { (void)c;   const Value n3_87504 = c.fn->held_()[0];  Value e_87505 = c[0]; 
return ({ const Value t224798 = global(NM(2151), SITE(143264)); ({ const Value t224799[] = {TX(13611), n3_87504, e_87505}; invoke(t224798, NM(58), SITE(143265), t224799, uint32_t(3)); }); });
}
// function 135780
Value w15515(const Call& c) { (void)c;     Value w_87556 = c[0]; 
return get(w_87556, NM(2498), SITE(143368));
}
// slow 137126
Value w15626(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_88126 = c[0]; 
if (truthy(({ const Value t226685 = ({ const bool t226684 = !truthy(g_88126); t226684 ? Value(t226684) : get(self, NM(463), SITE(144877)); }); truthy(t226685) ? t226685 : Value(less(lengthOf(g_88126, SITE(144878)), Value(20.0), 0)); }))) {
return g_88126;
}
Value n3_88127 = lengthOf(g_88126, SITE(144879)); Value V3_88128 = Value(array()); Value A3_88129 = Value(array());
{ double k2_88138 = 0.0;
for (; less(Value(k2_88138), n3_88127, 0); (k2_88138 = (k2_88138 + 1.0))) {
(void)({ const Value t226687 = V3_88128; ({ const Value t226688[] = {Value((({ double t226693 = ({ Value t226690 = element(g_88126, ({ double t226689 = (num(n3_88127) - 1.0); Jmin(t226689, (k2_88138 + 2.0)); })); (num(t226690) - num(element(g_88126, Jmax(0.0, (k2_88138 - 2.0))))); }); (t226693 / ({ double t226692 = ({ double t226691 = (num(n3_88127) - 1.0); Jmin(t226691, (k2_88138 + 2.0)); }); (t226692 - Jmax(0.0, (k2_88138 - 2.0))); })); }) * 10.0))}; invoke(t226687, NM(5), SITE(144880), t226688, uint32_t(1)); }); });
} }
{ double k2_88139 = 0.0;
for (; less(Value(k2_88139), n3_88127, 0); (k2_88139 = (k2_88139 + 1.0))) {
{
double a2_88140 = Jmax(0.0, (k2_88139 - 2.0)); double b_88141 = ({ double t226695 = (num(n3_88127) - 1.0); Jmin(t226695, (k2_88139 + 2.0)); });
(void)({ const Value t226696 = A3_88129; ({ const Value t226697[] = {Value(((({ Value t226698 = element(V3_88128, b_88141); (num(t226698) - num(element(V3_88128, a2_88140))); }) / (b_88141 - a2_88140)) * 10.0))}; invoke(t226696, NM(5), SITE(144881), t226697, uint32_t(1)); }); });
}
} }
double top2_88130 = num(({ const Value t226699 = global(NM(39), SITE(144882)); ({ Arr* t226700 = array(2); t226700->push(Value(5.2)); spread(t226700, ({ const Value t226701 = A3_88129; ({ const Value t226702[] = {Value(0.0), Value(40.0)}; invoke(t226701, NM(358), SITE(144883), t226702, uint32_t(2)); }); })); const Value t226700r = invoke(t226699, NM(412), SITE(144884), t226700->a, uint32_t(t226700->n)); keep(t226700); t226700r; }); })); double go4_88131 = Jmax(0.0, num(({ const Value t226703 = g_88126; ({ const Value t226704[] = {Value(function(w15627, "", 1, {}, 2))}; invoke(t226703, NM(614), SITE(144885), t226704, uint32_t(1)); }); }))); Value out7_88132 = ({ const Value t226705 = g_88126; ({ const Value t226706[] = {Value(0.0), Value((go4_88131 + 1.0))}; invoke(t226705, NM(358), SITE(144886), t226706, uint32_t(2)); }); }); Value end_88133 = element(g_88126, (num(n3_88127) - 1.0)); Value wind_88134 = ({ const Value t226707 = get(get(self, NM(309), SITE(144887)), NM(398), SITE(144888)); truthy(t226707) ? t226707 : Value(0.0); });
Value p_88135 = ({ const Value t226708 = element(out7_88132, go4_88131); !t226708.none() ? t226708 : Value(0.0); }); Value v_88136 = ({ const Value t226709 = element(V3_88128, go4_88131); truthy(t226709) ? t226709 : Value(0.0); }); double k_88137 = go4_88131;
while ((less(p_88135, end_88133, 0) && less(lengthOf(out7_88132, SITE(144889)), Value(1800.0), 0))) {
{
{ double e_88143 = 0.0;
for (; (e_88143 < 5.0); (e_88143 = (e_88143 + 1.0))) {
{
while ((({ double t226711 = k_88137; (t226711 < (num(n3_88127) - 2.0)); }) && ({ Value t226712 = element(V3_88128, k_88137); less(t226712, v_88136, 0); }))) {
(k_88137 = (k_88137 + 1.0));
}
double a2_88144 = ({ double t226723 = ({ double t226719 = ({ double t226715 = Jmax(num(element(A3_88129, k_88137)), 0.05); Jmin(t226715, (num(({ const Value t226713 = self; ({ const Value t226714[] = {v_88136}; invoke(t226713, NM(14), SITE(144890), t226714, uint32_t(1)); }); })) * top2_88130)); }); (t226719 - (0.00035 * ({ double t226718 = ({ Value t226716 = add(v_88136, wind_88134); (num(t226716) * std::fabs(num(add(v_88136, wind_88134)))); }); (t226718 - ({ Value t226717 = v_88136; (num(t226717) * num(v_88136)); })); }))); }); (t226723 - ({ double t226722 = ({ double t226721 = (0.000105 * Jmax(0.0, (Jmin(200.0, num(({ const Value t226720 = get(get(self, NM(309), SITE(144891)), NM(2514), SITE(144892)); truthy(t226720) ? t226720 : Value(0.0); }))) - 1.0))); (t226721 * num(v_88136)); }); (t226722 * num(v_88136)); })); });
(void)(v_88136 = Value(Jmax(1.0, num(add(v_88136, Value((a2_88144 * 0.02)))))));
(void)(p_88135 = ({ Value t226724 = p_88135; add(t226724, Value((num(v_88136) * 0.02))); }));
}
} }
(void)({ const Value t226725 = out7_88132; ({ const Value t226726[] = {p_88135}; invoke(t226725, NM(5), SITE(144893), t226726, uint32_t(1)); }); });
}
}
return out7_88132;
}
// function 138492
Value w15762(const Call& c) { Globals& G = *now_; (void)c;   const double y2_88778 = num(c.fn->held_()[0]); const double H5_88700 = num(c.fn->held_()[1]); const Value x_88689 = c.fn->held_()[2]; Box* X_88783 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value W6_88781 = c.fn->held_()[4]; const double gap3_88782 = num(c.fn->held_()[5]);  const Value t228658 = listOf(c[0]); Value s2_88792 = element(t228658, 0.0); Value sign4_88793 = element(t228658, 2.0); Value k_88794 = c[1]; 
(void)({ const Value t228660 = (truthy(({ const Value t228659 = k_88794; truthy(t228659) ? t228659 : Value((y2_88778 > (H5_88700 - 30.0))); })) ? get(G.C_112, NM(59), SITE(147150)) : get(G.C_112, NM(60), SITE(147151))); set(x_88689, NM(49), t228660, SITE(147152)); t228660; });
if (truthy(({ const Value t228661 = sign4_88793; !truthy(t228661) ? t228661 : s2_88792; }))) {
(void)({ const Value t228662[] = {X_88783->v, Value(y2_88778)}; call(sign4_88793, undefined, t228662, uint32_t(2)); });
}
(void)({ const Value t228663 = x_88689; ({ const Value t228664[] = {s2_88792, ({ Value t228665 = X_88783->v; add(t228665, Value((truthy(sign4_88793) ? 16.0 : 0.0))); }), Value(y2_88778)}; invoke(t228663, NM(53), SITE(147153), t228664, uint32_t(3)); }); });
(void)(X_88783->v = ({ Value t228666 = X_88783->v; add(t228666, add(element(W6_88781, k_88794), Value(gap3_88782))); }));
return undefined;
}
// his 139710
Value w15855(const Call& c) { (void)c;     Value r_88997 = c[0]; 
return (equal(get(r_88997, NM(3593), SITE(147624)), TX(1360)) ? TX(13802) : TX(13806));
}
// function 139958
Value w15913(const Call& c) { Globals& G = *now_; (void)c;   const Value i_89111 = c.fn->held_()[0];  Value h4_89112 = c[0]; 
return ({ const bool t229411 = (!equal(get(h4_89112, NM(3595), SITE(147770)), Value(false)) && less(get(h4_89112, NM(593), SITE(147771)), Value(0.0), 1)); !t229411 ? Value(t229411) : ({ const Value t229407 = get(h4_89112, NM(2566), SITE(147772)); ({ const Value t229408[] = {({ const Value t229410 = ({ Value t229409 = made(SHAPE(2229), {TX(13812), TX(1298)}); element(t229409, get(element(G.CARS3_4135, i_89111), NM(9), SITE(147773))); }); truthy(t229410) ? t229410 : TX(2311); })}; invoke(t229407, NM(401), SITE(147774), t229408, uint32_t(1)); }); }); });
}
// text 140359
Value w15962(const Call& c) { Globals& G = *now_; (void)c;     Value r_89192 = c[0]; 
return glue({({ const Value t229588[] = {({ const Value t229589[] = {r_89192}; call(G.he_4186, undefined, t229589, uint32_t(1)); })}; call(G.cap2_4188, undefined, t229588, uint32_t(1)); }), TX(13836), ({ const Value t229590[] = {({ const Value t229591[] = {r_89192}; call(G.he_4186, undefined, t229591, uint32_t(1)); })}; call(G.cap2_4188, undefined, t229590, uint32_t(1)); }), TX(13837)});
}
// function 140637
Value w16068(const Call& c) { (void)c;   const Value c2_89313 = c.fn->held_()[0];  Value g_89316 = c[0]; 
return Value(({ Value t229924 = get(g_89316, NM(907), SITE(148167)); !equal(t229924, get(c2_89313, NM(1), SITE(148168))); }));
}
// unhorn 140781
Value w16079(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89366 = c[0]; Value id_89367 = c[1]; 
(void)({ const Value t230155[] = {s2_89366}; call(G.free2_4282, undefined, t230155, uint32_t(1)); });
Value c2_89368 = ({ const Value t230156[] = {s2_89366, id_89367}; call(G.own7_4218, undefined, t230156, uint32_t(2)); });
(void)({ const Value t230157[] = {({ const Value t230163 = ({ const Value t230160 = ({ const Value t230159 = c2_89368; !truthy(t230159) ? t230159 : ({ const Value t230158[] = {c2_89368}; call(G.hornOf_4231, undefined, t230158, uint32_t(1)); }); }); !truthy(t230160) ? t230160 : Value(!truthy(get(c2_89368, NM(1804), SITE(148340)))); }); !truthy(t230163) ? t230163 : Value(({ Value t230162 = get(c2_89368, NM(901), SITE(148341)); less(t230162, ({ const Value t230161[] = {s2_89366}; call(G.stamp2_4217, undefined, t230161, uint32_t(1)); }), 2); })); }), TX(2631)}; call(G.need2_4281, undefined, t230157, uint32_t(2)); });
(void)({ const Value t230166 = ({ const Value t230165 = s2_89366; Value t230164 = get(t230165, NM(3596), SITE(148342)); if (!truthy(t230164)) { t230164 = Value(array()); set(t230165, NM(3596), t230164, SITE(148343)); } t230164; }); ({ const Value t230167[] = {get(c2_89368, NM(763), SITE(148344))}; invoke(t230166, NM(5), SITE(148345), t230167, uint32_t(1)); }); });
(void)({ const double t230168 = 0.0; set(c2_89368, NM(763), Value(t230168), SITE(148346)); t230168; });
return undefined;
}
// home 141242
Value w16121(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89501 = c[0]; 
Value e_89502 = get(s2_89501, NM(1899), SITE(148809));
(void)({ const Value t230784[] = {e_89502, TX(14078)}; call(G.need2_4281, undefined, t230784, uint32_t(2)); });
if ((equal(get(e_89502, NM(1622), SITE(148810)), TX(3061)) || equal(get(e_89502, NM(1622), SITE(148811)), TX(526)))) {
{
(void)({ const Value t230785 = get(e_89502, NM(1904), SITE(148812)); ({ const Value t230786[] = {TX(14079)}; invoke(t230785, NM(5), SITE(148813), t230786, uint32_t(1)); }); });
if (!equal(get(e_89502, NM(9), SITE(148814)), TX(2981))) {
(void)({ const bool t230787 = true; set(e_89502, NM(2007), Value(t230787), SITE(148815)); t230787; });
}
}
}
(void)f4520(s2_89501);
return undefined;
}
// ran 142277
Value w16177(const Call& c) { Globals& G = *now_; (void)c;     Value e_89608 = c[0]; 
Value l_89609 = ({ const Value t230973 = get(e_89608, NM(1802), SITE(149021)); ({ const Value t230974[] = {Value((-1.0))}; invoke(t230973, NM(6), SITE(149022), t230974, uint32_t(1)); }); });
return (truthy(l_89609) ? ({ Arr* t230975 = array(3); t230975->push(listed({TX(14114), (truthy(({ const Value t230977 = get(l_89609, NM(1446), SITE(149024)); truthy(t230977) ? t230977 : Value(!looseEqual(get(l_89609, NM(1919), SITE(149025)), null)); })) ? ({ const Value t230976[] = {get(l_89609, NM(1446), SITE(149023)), Value(3.0)}; call(G.sec4_4126, undefined, t230976, uint32_t(2)); }) : TX(3155))})); t230975->push(listed({TX(14115), (looseEqual(get(l_89609, NM(1919), SITE(149027)), null) ? TX(3155) : ({ const Value t230978[] = {get(l_89609, NM(1919), SITE(149026)), Value(3.0)}; call(G.sec4_4126, undefined, t230978, uint32_t(2)); }))})); spread(t230975, (truthy(get(l_89609, NM(1921), SITE(149029))) ? listed({listed({TX(14116), ({ const Value t230979[] = {get(l_89609, NM(1921), SITE(149028))}; call(G.sec4_4126, undefined, t230979, uint32_t(1)); })})}) : Value(array()))); Value{t230975}; }) : Value(array()));
}
// function 142316
Value w16200(const Call& c) { Globals& G = *now_; (void)c;     Value c2_89651 = c[0]; 
return ({ const Value t231135[] = {glue({TX(14147), ({ const Value t231136[] = {get(c2_89651, NM(302), SITE(149220))}; call(G.the_4145, undefined, t231136, uint32_t(1)); })}), listed({TX(2686), get(c2_89651, NM(1), SITE(149221))}), made(SHAPE(2256), {glue({get(get(c2_89651, NM(1804), SITE(149222)), NM(37), SITE(149223)), TX(2772), (less(get(get(c2_89651, NM(1804), SITE(149224)), NM(37), SITE(149225)), Value(1.0), 1) ? TX(508) : TX(26)), TX(2684)}), Value(1.0)})}; call(G.ch_4333, undefined, t231135, uint32_t(3)); });
}
// function 142365
Value w16215(const Call& c) { Globals& G = *now_; (void)c;     Value q2_89701 = c[0]; 
return ({ const Value t231404[] = {q2_89701}; call(G.sec4_4126, undefined, t231404, uint32_t(1)); });
}
// function 142385
Value w16228(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_89704 = c.fn->held_()[0]; const Value c2_89707 = c.fn->held_()[1];  Value x_89727 = c[0]; 
return ({ const Value t231508[] = {s2_89704, c2_89707, x_89727}; call(G.spell2_4247, undefined, t231508, uint32_t(3)); });
}
// blip 142793
Value w16373(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value on13_90035 = c[0]; 
if (truthy(({ Value t232646; t232646 = ({ const Value t232647 = get(get(get(self, NM(3282), SITE(150943)), NM(131), SITE(150944)), NM(2158), SITE(150945)); if (t232647.none()) goto L232645; get(t232647, NM(1855), SITE(150946)); }); L232645: t232646; }))) {
(void)({ const Value t232648 = get(get(self, NM(3282), SITE(150947)), NM(2052), SITE(150948)); ({ const Value t232649[] = {TX(4353), made(SHAPE(952), {Value((truthy(on13_90035) ? 0.55 : 0.0)), Value(0.0), Value(0.0)})}; invoke(t232648, NM(2174), SITE(150949), t232649, uint32_t(2)); }); });
}
return undefined;
}
// function 143336
Value w16398(const Call& c) { Globals& G = *now_; (void)c;     Value c2_90055 = c[0]; 
Value on13_90056 = ({ const Value t232682[] = {get(c2_90055, NM(89), SITE(150978)), get(c2_90055, NM(283), SITE(150979))}; call(G.lampOf2_4367, undefined, t232682, uint32_t(2)); }); Value B8_90057 = get(get(c2_90055, NM(2067), SITE(150980)), NM(808), SITE(150981));
(void)({ const Value t232683 = get(get(c2_90055, NM(99), SITE(150982)), NM(384), SITE(150983)); ({ const Value t232684[] = {Value(function(w16399, "", 2, {c2_90055, B8_90057, on13_90056}, 2))}; invoke(t232683, NM(12), SITE(150984), t232684, uint32_t(1)); }); });
return undefined;
}
// drawing 143449
Value w16433(const Call& c) { Globals& G = *now_; (void)c;      
return G.drawing_4385;
}
// longest 144015
Value w16505(const Call& c) { (void)c;     Value w_90355 = restArgs(c, 0); 
return ({ const Value t233421 = global(NM(39), SITE(151725)); ({ Arr* t233422 = array(1); spread(t233422, ({ const Value t233423 = w_90355; ({ const Value t233424[] = {Value(function(w16506, "", 1, {}, 2))}; invoke(t233423, NM(41), SITE(151726), t233424, uint32_t(1)); }); })); const Value t233422r = invoke(t233421, NM(412), SITE(151727), t233422->a, uint32_t(t233422->n)); keep(t233422); t233422r; }); });
}
// highFor 144161
Value w16552(const Call& c) { (void)c;     Value G14_90391 = c[0]; Value t233456 = c[1]; if (t233456.undef()) t233456 = get(G14_90391, NM(349), SITE(151743)); Value H5_90392 = t233456; 
return Value(Jmax(0.42, ({ Value t233457 = add(H5_90392, Value(0.27)); (num(t233457) - num(get(G14_90391, NM(642), SITE(151744)))); })));
}
// function 144714
Value w16591(const Call& c) { Globals& G = *now_; (void)c;   const Value up6_90516 = c.fn->held_()[0]; const Value G14_90515 = c.fn->held_()[1];  Value p2_90522 = c[0]; 
(void)({ const Value t233884 = p2_90522; ({ const Value t233885[] = {Value(0.0), Value(0.3), Value(0.5)}; invoke(t233884, NM(82), SITE(151966), t233885, uint32_t(3)); }); });
(void)({ const Value t233886[] = {p2_90522, add(up6_90516, get(G14_90515, NM(642), SITE(151967)))}; call(G.boxstand_3713, undefined, t233886, uint32_t(2)); });
return undefined;
}
// function 145767
Value w16783(const Call& c) { Globals& G = *now_; (void)c;     Value c2_90904 = c[0]; 
const Value t234823 = c2_90904; needObject(t234823); Value x_90905 = get(t234823, NM(0), SITE(152761)); Value V3_90906 = get(t234823, NM(2067), SITE(152762)); Value s2_90907 = get(t234823, NM(283), SITE(152763)); Value t_90908 = get(t234823, NM(89), SITE(152764)); const Value t234824 = V3_90906; needObject(t234824); Value w_90909 = get(t234824, NM(32), SITE(152765)); Value y_90910 = get(t234824, NM(33), SITE(152766));
if (equal(get(s2_90907, NM(603), SITE(152767)), Value(1.0))) {
{
(void)({ const Value t234825 = TX(14778); set(x_90905, NM(146), t234825, SITE(152768)); t234825; });
(void)({ const double t234826 = 1.0; set(x_90905, NM(147), Value(t234826), SITE(152769)); t234826; });
(void)({ const Value t234827 = x_90905; invoke(t234827, NM(148), SITE(152770), nullptr, uint32_t(0)); });
{ double n3_90912 = 0.0;
for (; (n3_90912 < 60.0); (n3_90912 = (n3_90912 + 1.0))) {
{
double a2_90913 = ({ double t234829 = ((Jmod((n3_90912 * 61.0), 100.0) / 100.0) * num(w_90909)); (t234829 + (Jmod(n3_90912, 7.0) * 3.0)); }); double b_90914 = Jmod(({ double t234831 = ((Jmod((n3_90912 * 37.0), 100.0) / 100.0) * num(y_90910)); (t234831 + ({ double t234830 = (num(t_90908) * 6.0); (t234830 * num(get(V3_90906, NM(88), SITE(152771)))); })); }), num(y_90910));
(void)({ const Value t234832 = x_90905; ({ const Value t234833[] = {Value(a2_90913), Value(b_90914)}; invoke(t234832, NM(149), SITE(152772), t234833, uint32_t(2)); }); });
(void)({ const Value t234834 = x_90905; ({ const Value t234835[] = {Value((a2_90913 - 2.0)), Value((b_90914 + (0.16 * num(get(V3_90906, NM(88), SITE(152773))))))}; invoke(t234834, NM(62), SITE(152774), t234835, uint32_t(2)); }); });
}
} }
(void)({ const Value t234836 = x_90905; invoke(t234836, NM(150), SITE(152775), nullptr, uint32_t(0)); });
}
}
if (equal(get(s2_90907, NM(603), SITE(152776)), Value(2.0))) {
{
(void)({ const Value t234837 = TX(3484); set(x_90905, NM(49), t234837, SITE(152777)); t234837; });
{ double n3_90915 = 0.0;
for (; (n3_90915 < 50.0); (n3_90915 = (n3_90915 + 1.0))) {
{
double a2_90916 = Jmod(num(add(Value(({ double t234840 = ((Jmod((n3_90915 * 61.0), 100.0) / 100.0) * num(w_90909)); (t234840 + (9.0 * std::sin(({ double t234839 = (num(t_90908) * 0.8); (t234839 + n3_90915); })))); })), w_90909)), num(w_90909)); double b_90917 = Jmod(({ double t234843 = ((Jmod((n3_90915 * 37.0), 100.0) / 100.0) * num(y_90910)); (t234843 + ({ double t234842 = ({ double t234841 = (num(t_90908) * 0.7); (t234841 * num(get(V3_90906, NM(88), SITE(152778)))); }); (t234842 * (1.0 + (Jmod(n3_90915, 3.0) * 0.25))); })); }), num(y_90910));
(void)({ const Value t234844 = x_90905; ({ const Value t234845[] = {Value(a2_90916), Value(b_90917), Value(2.0), Value(2.0)}; invoke(t234844, NM(73), SITE(152779), t234845, uint32_t(4)); }); });
}
} }
}
}
if (equal(get(s2_90907, NM(603), SITE(152780)), Value(3.0))) {
{
(void)({ const Value t234846 = TX(14779); set(x_90905, NM(49), t234846, SITE(152781)); t234846; });
(void)({ const Value t234847 = x_90905; ({ const Value t234848[] = {Value(0.0), Value(0.0), w_90909, get(V3_90906, NM(103), SITE(152782))}; invoke(t234847, NM(73), SITE(152783), t234848, uint32_t(4)); }); });
}
}
Value d_90911 = ({ const Value t234849[] = {({ const Value t234850 = get(s2_90907, NM(292), SITE(152784)); !t234850.none() ? t234850 : Value(14.0); })}; call(G.dayOf4_4356, undefined, t234849, uint32_t(1)); });
if (less(d_90911, Value(0.5), 0)) {
{
(void)({ const Value t234851 = glue({TX(14780), Value((0.34 * (1.0 - (num(d_90911) * 2.0)))), TX(43)}); set(x_90905, NM(49), t234851, SITE(152785)); t234851; });
(void)({ const Value t234852 = x_90905; ({ const Value t234853[] = {Value(0.0), Value(0.0), w_90909, y_90910}; invoke(t234852, NM(73), SITE(152786), t234853, uint32_t(4)); }); });
}
}
return undefined;
}
// overall 146021
Value w16821(const Call& c) { (void)c;     Value p_90996 = c[0]; Value s2_90997 = c[1]; 
(void)({ const Value t235172 = p_90996; ({ const Value t235173[] = {Value(0.28), Value(1.06), Value(0.02), TX(2464)}; invoke(t235172, NM(133), SITE(152960), t235173, uint32_t(4)); }); });
Value c2_90998 = (equal(get(s2_90997, NM(112), SITE(152962)), Value(2.0)) ? TX(3619) : (truthy(get(s2_90997, NM(112), SITE(152961))) ? TX(14846) : TX(3542))); Value e_90999 = (equal(get(s2_90997, NM(112), SITE(152964)), Value(2.0)) ? TX(3888) : (truthy(get(s2_90997, NM(112), SITE(152963))) ? TX(2428) : TX(14847)));
(void)({ const Value t235174 = p_90996; ({ const Value t235175[] = {TX(14848), ({ const Value t235176 = p_90996; ({ const Value t235177[] = {Value(0.0), Value(0.0), Value(0.56), Value(0.0), listed({Value(0.0), TX(14849)}), listed({Value(0.4), c2_90998}), listed({Value(1.0), TX(14850)})}; invoke(t235176, NM(362), SITE(152965), t235177, uint32_t(7)); }); })}; invoke(t235174, NM(285), SITE(152966), t235175, uint32_t(2)); }); });
(void)({ const Value t235178 = p_90996; ({ const Value t235179[] = {listed({listed({Value(0.28), Value(1.02)}), listed({Value(0.28), Value(0.44)})}), e_90999, Value(0.01)}; invoke(t235178, NM(330), SITE(152967), t235179, uint32_t(3)); }); });
for (Walk t235180(listed({Value(0.12), Value(0.44)})); t235180.next();) { Value a2_91000 = t235180.now();
(void)({ const Value t235181 = p_90996; ({ const Value t235182[] = {listed({listed({a2_91000, Value(0.94)}), listed({Value((num(a2_91000) - (less(a2_91000, Value(0.2), 0) ? 0.05 : (-0.05)))), Value(0.56)})}), e_90999, Value(0.018)}; invoke(t235181, NM(330), SITE(152968), t235182, uint32_t(3)); }); });
}
if (equal(get(s2_90997, NM(112), SITE(152969)), Value(2.0))) {
(void)({ const Value t235183 = p_90996; ({ const Value t235184[] = {TX(14851), Value(0.19), Value(0.82), Value(0.045), e_90999}; invoke(t235183, NM(89), SITE(152970), t235184, uint32_t(5)); }); });
} else {
if (!truthy(get(s2_90997, NM(112), SITE(152971)))) {
{
(void)({ const Value t235185 = p_90996; ({ const Value t235186[] = {Value(0.32), Value(0.74), Value(0.09), Value(0.07), TX(201), Value(0.0)}; invoke(t235185, NM(313), SITE(152972), t235186, uint32_t(6)); }); });
(void)({ const Value t235187 = p_90996; ({ const Value t235188[] = {TX(4157), Value(0.365), Value(0.762), Value(0.03), TX(3534)}; invoke(t235187, NM(89), SITE(152973), t235188, uint32_t(5)); }); });
}
}
}
return undefined;
}
// function 146684
Value w16890(const Call& c) { Globals& G = *now_; (void)c;     Value c2_91177 = c[0]; 
const Value t235651 = c2_91177; needObject(t235651); Value P14_91178 = get(t235651, NM(99), SITE(153339)); Value w_91179 = ({ const Value t235652[] = {TX(2701), get(P14_91178, NM(562), SITE(153340))}; construct(G.Way2_4397, t235652, uint32_t(2)); });
(void)({ const Value t235667 = ({ const Value t235665 = ({ const Value t235663 = ({ const Value t235661 = ({ const Value t235659 = ({ const Value t235657 = ({ const Value t235655 = ({ const Value t235653 = w_91179; ({ const Value t235654[] = {Value(1.0)}; invoke(t235653, NM(117), SITE(153341), t235654, uint32_t(1)); }); }); ({ const Value t235656[] = {TX(936), Value(3.4), made(SHAPE(97), {TX(4026), TX(3778)})}; invoke(t235655, NM(899), SITE(153342), t235656, uint32_t(3)); }); }); ({ const Value t235658[] = {TX(999), Value(1.6)}; invoke(t235657, NM(899), SITE(153343), t235658, uint32_t(2)); }); }); ({ const Value t235660[] = {TX(936), Value(2.6), made(SHAPE(2365), {TX(4026), TX(3778), made(SHAPE(817), {Value(0.6)})})}; invoke(t235659, NM(899), SITE(153344), t235660, uint32_t(3)); }); }); ({ const Value t235662[] = {TX(937), Value(1.4)}; invoke(t235661, NM(899), SITE(153345), t235662, uint32_t(2)); }); }); ({ const Value t235664[] = {TX(936), Value(2.4), made(SHAPE(97), {TX(4026), TX(3778)})}; invoke(t235663, NM(899), SITE(153346), t235664, uint32_t(3)); }); }); ({ const Value t235666[] = {TX(827), Value(1.4)}; invoke(t235665, NM(899), SITE(153347), t235666, uint32_t(2)); }); }); invoke(t235667, NM(85), SITE(153348), nullptr, uint32_t(0)); });
return made(SHAPE(2340), {get(w_91179, NM(89), SITE(153349)), Value(array()), Value(array()), Value(function(w16891, "at", 1, {w_91179, P14_91178}, 2))});
}
// state 147174
Value w16979(const Call& c) { (void)c;      
return made(SHAPE(1983), {Value(0.0)});
}
// hazyAt 147591
Value w17047(const Call& c) { Globals& G = *now_; (void)c;     Value x_91577 = c[0]; Value V3_91578 = c[1]; Value G14_91579 = c[2]; Value i_91580 = c[3]; Value t_91581 = c[4]; Value dx_91582 = c[5]; Value col_91583 = c[6]; Value a2_91584 = c[7]; 
return ({ const Value t236758[] = {x_91577, ({ Obj* t236759 = object(2); copyInto(t236759, V3_91578); t236759->put(NM(300), Value(function(w17048, "X", 1, {V3_91578, dx_91582}, 2))); Value{t236759}; }), G14_91579, i_91580, t_91581, Value(6.0), col_91583, a2_91584}; call(G.hazy_4572, undefined, t236758, uint32_t(8)); });
}
// on9 148787
Value w17095(const Call& c) { (void)c;     Value t_91718 = c[0]; Value a2_91719 = c[1]; Value b_91720 = c[2]; 
return Value((less(t_91718, a2_91719, 3) && less(t_91718, b_91720, 0)));
}
// at 148934
Value w17138(const Call& c) { Globals& G = *now_; (void)c;   const Value w_91826 = c.fn->held_()[0]; const double x_91825 = num(c.fn->held_()[1]); const Value P14_91824 = c.fn->held_()[2];  Value t_91828 = c[0]; 
return made(SHAPE(2353), {({ const Value t237173 = w_91826; ({ const Value t237174[] = {t_91828}; invoke(t237173, NM(6), SITE(154311), t237174, uint32_t(1)); }); }), made(SHAPE(2394), {({ const Value t237175[] = {Value((-0.07)), Value(0.1), ({ const Value t237176[] = {t_91828, Value((((x_91825 - num(get(P14_91824, NM(562), SITE(154312)))) / 1.15) + 1.6)), Value((((x_91825 - num(get(P14_91824, NM(562), SITE(154313)))) / 1.15) + 2.8))}; call(G.S23_4641, undefined, t237176, uint32_t(3)); })}; call(G.mix27_4638, undefined, t237175, uint32_t(3)); })})});
}
// turn 149417
Value w17247(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_92113 = c[0]; Value db5_92114 = c[1]; Value t_92115 = c[2]; Value len_92116 = c[3]; 
if (!truthy(get(p_92113, NM(3401), SITE(154935)))) {
return undefined;
}
Value d_92117 = ({ const Value t237938 = self; invoke(t237938, NM(1282), SITE(154936), nullptr, uint32_t(0)); });
(void)({ const Value t237939 = p_92113; ({ const Value t237940[] = {Value((num(db5_92114) - (5.0 * num(d_92117)))), t_92115}; invoke(t237939, NM(3400), SITE(154937), t237940, uint32_t(2)); }); });
{ Value q2_92118 = add(Value(0.5), ({ const Value t237944 = self; invoke(t237944, NM(1282), SITE(154939), nullptr, uint32_t(0)); }));
for (; less(q2_92118, len_92116, 0); (void)(q2_92118 = ({ Value t237942 = q2_92118; add(t237942, Value((0.8 + (1.2 * num(({ const Value t237941 = self; invoke(t237941, NM(1282), SITE(154938), nullptr, uint32_t(0)); })))))); }))) {
{
Value w_92119 = (less(({ const Value t237946 = self; invoke(t237946, NM(1282), SITE(154941), nullptr, uint32_t(0)); }), Value(0.35), 0) ? d_92117 : ({ const Value t237945 = self; invoke(t237945, NM(1282), SITE(154940), nullptr, uint32_t(0)); }));
(void)({ const Value t237947 = p_92113; ({ const Value t237948[] = {Value((num(db5_92114) - (5.0 * num(d_92117)))), add(t_92115, q2_92118)}; invoke(t237947, NM(3401), SITE(154942), t237948, uint32_t(2)); }); });
(void)({ const Value t237949 = p_92113; ({ const Value t237950[] = {Value((num(db5_92114) - (5.0 * num(w_92119)))), add(add(t_92115, q2_92118), Value(0.3))}; invoke(t237949, NM(3401), SITE(154943), t237950, uint32_t(2)); }); });
(void)(d_92117 = w_92119);
}
} }
return undefined;
}
// function 149637
Value w17266(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value id_92147 = c.fn->held_()[0];  Value e_92148 = c[0]; 
(void)({ const Value t238073 = get(self, NM(1631), SITE(155077)); ({ const Value t238074[] = {id_92147}; invoke(t238073, NM(611), SITE(155078), t238074, uint32_t(1)); }); });
(void)({ const Value t238076 = add(({ const Value t238075 = global(NM(625), SITE(155079)); invoke(t238075, NM(916), SITE(155080), nullptr, uint32_t(0)); }), Value(30000.0)); set(self, NM(1495), t238076, SITE(155081)); t238076; });
(void)({ const Value t238077 = global(NM(2151), SITE(155082)); ({ const Value t238078[] = {TX(15079), e_92148}; invoke(t238077, NM(58), SITE(155083), t238078, uint32_t(2)); }); });
return undefined;
}
// function 149673
Value w17277(const Call& c) { Globals& G = *now_; (void)c;   const Value I2_92153 = c.fn->held_()[0];  Value k_92180 = c[0]; 
return Value(!truthy(lengthOf(({ const Value t238158[] = {I2_92153, k_92180}; call(G.takes_4677, undefined, t238158, uint32_t(2)); }), SITE(155137))));
}
// engine 150676
Value w17448(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value next3_92661 = c.fn->held_()[0]; const Value c2_92667 = c.fn->held_()[1];  Value on13_92683 = c[0]; 
return ({ Value t240001; t240001 = ({ const Value t240002 = get(self, NM(3282), SITE(156967)); const Value t240003 = get(t240002, NM(1859), SITE(156968)); if (t240003.none()) goto L240000; ({ const Value t240004[] = {(truthy(on13_92683) ? f4499(next3_92661, c2_92667) : null)}; call(t240003, t240002, t240004, uint32_t(1)); }); }); L240000: t240001; });
}
// constructor 151336
Value w17545(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value app_92924 = c[0]; Value el2_92925 = c[1]; Value snd_92926 = c[2]; 
(void)({ const Value t240481 = app_92924; set(self, NM(3282), t240481, SITE(157374)); t240481; });
(void)({ const Value t240482 = el2_92925; set(self, NM(435), t240482, SITE(157375)); t240482; });
(void)({ const Value t240483 = snd_92926; set(self, NM(879), t240483, SITE(157376)); t240483; });
Value b_92927 = ({ const Value t240486 = ({ const Value t240484 = global(NM(30), SITE(157377)); ({ const Value t240485[] = {TX(15204)}; invoke(t240484, NM(721), SITE(157378), t240485, uint32_t(1)); }); }); set(self, NM(259), t240486, SITE(157379)); t240486; });
(void)({ const Value t240487 = TX(15205); set(b_92927, NM(2209), t240487, SITE(157380)); t240487; });
(void)({ const Value t240488 = TX(15206); set(b_92927, NM(2214), t240488, SITE(157381)); t240488; });
(void)({ const Value t240491 = ({ const Value t240489 = b_92927; ({ const Value t240490[] = {TX(1966)}; invoke(t240489, NM(2232), SITE(157382), t240490, uint32_t(1)); }); }); set(self, NM(1956), t240491, SITE(157383)); t240491; });
(void)({ const Value t240495 = ({ const Value t240492[] = {({ const Value t240493 = b_92927; ({ const Value t240494[] = {TX(453)}; invoke(t240493, NM(2232), SITE(157384), t240494, uint32_t(1)); }); }), made(SHAPE(2457), {Value(function(w17546, "now", 0, {self}, 2)), Value(function(w17547, "sound", 0, {snd_92926}, 2)), Value(function(w17548, "hold", 0, {snd_92926}, 2)), Value(function(w17549, "tick", 1, {snd_92926}, 2))})}; construct(G.Film_4742, t240492, uint32_t(2)); }); set(self, NM(623), t240495, SITE(157385)); t240495; });
(void)({ Value t240497 = get(self, NM(623), SITE(157386)); ({ const Value t240496 = Value(function(w17550, "", 1, {app_92924, self}, 2)); set(t240497, NM(3711), t240496, SITE(157387)); t240496; }); });
(void)({ const Value t240498 = b_92927; ({ const Value t240499[] = {TX(4120), Value(function(w17551, "", 1, {self}, 2))}; invoke(t240498, NM(2215), SITE(157388), t240499, uint32_t(2)); }); });
return self;
}
// base 151543
Value w17588(const Call& c) { Globals& G = *now_; (void)c;     Value p_93043 = c[0]; Value b_93044 = c[1]; 
Value R3_93045 = ({ const Value t240792[] = {Value(23.0)}; call(G.rng7_4755, undefined, t240792, uint32_t(1)); });
(void)({ const Value t240793[] = {p_93043, b_93044}; call(G.sky_4766, undefined, t240793, uint32_t(2)); });
for (Walk t240794(listed({listed({Value((-9.6)), Value(3.6), Value(2.7), TX(15227), Value(1.5)}), listed({Value((-5.4)), Value(3.4), Value(2.3), TX(15228), Value(1.7)}), listed({Value(2.2), Value(4.0), Value(2.6), TX(15229), Value(1.8)}), listed({Value(7.2), Value(3.2), Value(2.4), TX(15230), Value(1.6)})})); t240794.next();) { const Value t240795 = listOf(t240794.now()); Value a2_93046 = element(t240795, 0.0); Value w_93047 = element(t240795, 1.0); Value h4_93048 = element(t240795, 2.0); Value c2_93049 = element(t240795, 3.0); Value r_93050 = element(t240795, 4.0);
{
(void)({ const Value t240796 = p_93043; ({ const Value t240797[] = {a2_93046, Value(0.0), w_93047, h4_93048, c2_93049, Value(0.0)}; invoke(t240796, NM(313), SITE(157591), t240797, uint32_t(6)); }); });
(void)({ const Value t240798 = p_93043; ({ const Value t240799[] = {listed({listed({Value((num(a2_93046) - 0.25)), Value((num(h4_93048) - 0.05))}), listed({add(a2_93046, Value((num(w_93047) * 0.5))), add(h4_93048, r_93050)}), listed({add(add(a2_93046, w_93047), Value(0.25)), Value((num(h4_93048) - 0.05))})}), TX(15231), Value(0.0)}; invoke(t240798, NM(702), SITE(157592), t240799, uint32_t(3)); }); });
(void)({ const Value t240800 = p_93043; ({ const Value t240801[] = {add(a2_93046, Value((num(w_93047) * 0.68))), add(h4_93048, Value((num(r_93050) * 0.35))), Value(0.34), Value((num(r_93050) * 0.75)), TX(15232), Value(0.0)}; invoke(t240800, NM(313), SITE(157593), t240801, uint32_t(6)); }); });
for (Walk t240802(listed({listed({Value(0.16), Value(0.95)}), listed({Value(0.62), Value(0.95)})})); t240802.next();) { const Value t240803 = listOf(t240802.now()); Value u_93051 = element(t240803, 0.0); Value y_93052 = element(t240803, 1.0);
(void)({ const Value t240804 = p_93043; ({ const Value t240805[] = {add(a2_93046, Value((num(w_93047) * num(u_93051)))), Value((num(h4_93048) * 0.32)), Value(0.62), Value((num(y_93052) * 0.8)), TX(15233), Value(0.0)}; invoke(t240804, NM(313), SITE(157594), t240805, uint32_t(6)); }); });
}
}
}
(void)({ const Value t240806 = p_93043; ({ const Value t240807[] = {element(b_93044, 0.0), Value(0.0), Value(({ Value t240808 = element(b_93044, 1.0); (num(t240808) - num(element(b_93044, 0.0))); })), Value(1.0), TX(15234), Value(0.0)}; invoke(t240806, NM(313), SITE(157595), t240807, uint32_t(6)); }); });
{ Value a2_93053 = element(b_93044, 0.0);
for (; ({ Value t240810 = a2_93053; less(t240810, element(b_93044, 1.0), 0); }); (void)(a2_93053 = add(a2_93053, Value(0.2)))) {
{
(void)({ const Value t240811 = p_93043; ({ const Value t240812[] = {a2_93053, Value(({ double t240813 = (1.0 + (0.07 * std::sin((num(a2_93053) * 3.0)))); (t240813 + (0.06 * num(call(R3_93045, undefined, nullptr, uint32_t(0))))); })), Value(0.2), ({ Value t240814 = listed({TX(15234), TX(15235), TX(15236)}); element(t240814, double(i32((num(call(R3_93045, undefined, nullptr, uint32_t(0))) * 3.0)) | i32(0.0))); }), Value(0.0)}; invoke(t240811, NM(133), SITE(157596), t240812, uint32_t(5)); }); });
}
} }
{ double i_93054 = 0.0;
for (; ({ double t240817 = i_93054; (t240817 < (({ Value t240816 = element(b_93044, 1.0); (num(t240816) - num(element(b_93044, 0.0))); }) * 14.0)); }); (i_93054 = (i_93054 + 1.0))) {
(void)({ const Value t240818 = p_93043; ({ const Value t240819[] = {({ const Value t240820[] = {element(b_93044, 0.0), element(b_93044, 1.0), call(R3_93045, undefined, nullptr, uint32_t(0))}; call(G.mix31_4752, undefined, t240820, uint32_t(3)); }), Value((0.1 + (num(call(R3_93045, undefined, nullptr, uint32_t(0))) * 0.95))), Value((0.05 + (0.05 * num(call(R3_93045, undefined, nullptr, uint32_t(0)))))), (less(call(R3_93045, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(15237) : TX(15238)), Value(0.0)}; invoke(t240818, NM(133), SITE(157597), t240819, uint32_t(5)); }); });
} }
(void)({ const Value t240821[] = {p_93043, b_93044, Value(0.12), TX(15239), TX(15240), R3_93045, Value(16.0)}; call(G.wet5_4767, undefined, t240821, uint32_t(7)); });
(void)({ const Value t240822[] = {p_93043, listed({listed({Value((-1.4)), Value((-0.7)), Value(0.8)}), listed({Value(2.6), Value((-1.2)), Value(1.1)}), listed({Value((-5.2)), Value((-0.9)), Value(1.0)})})}; call(G.pools3_4768, undefined, t240822, uint32_t(2)); });
(void)({ const Value t240823[] = {p_93043, Value((-1.55)), Value(0.0), Value(6.2), R3_93045}; call(G.tree4_4769, undefined, t240823, uint32_t(5)); });
if (less(element(b_93044, 0.0), Value((-7.0)), 0)) {
(void)({ const Value t240824[] = {p_93043, Value((-7.9)), Value(0.0), Value(5.0), R3_93045}; call(G.tree4_4769, undefined, t240824, uint32_t(5)); });
}
(void)({ const Value t240825 = p_93043; ({ const Value t240826[] = {listed({listed({Value(1.55), Value(0.0)}), listed({Value(1.55), Value(4.1)})}), TX(2404), Value(0.09)}; invoke(t240825, NM(381), SITE(157598), t240826, uint32_t(3)); }); });
(void)({ const Value t240827 = p_93043; ({ const Value t240828[] = {listed({listed({Value(1.55), Value(4.1)}), listed({Value(1.5), Value(4.25)}), listed({Value(1.0), Value(4.32)})}), TX(2404), Value(0.06)}; invoke(t240827, NM(381), SITE(157599), t240828, uint32_t(3)); }); });
(void)({ const Value t240829 = p_93043; ({ const Value t240830[] = {TX(15241), TX(15242)}; invoke(t240829, NM(285), SITE(157600), t240830, uint32_t(2)); }); });
for (Walk t240831(listed({Value(0.55), Value(1.05)})); t240831.next();) { Value y_93055 = t240831.now();
(void)({ const Value t240832 = p_93043; ({ const Value t240833[] = {listed({listed({element(b_93044, 0.0), Value((num(y_93055) - 0.15))}), listed({element(b_93044, 1.0), Value((num(y_93055) - 0.15))})}), TX(15243), Value(0.05)}; invoke(t240832, NM(330), SITE(157601), t240833, uint32_t(3)); }); });
}
{ double a2_93056 = std::ceil(num(element(b_93044, 0.0)));
for (; ({ double t240835 = a2_93056; less(Value(t240835), element(b_93044, 1.0), 0); }); (void)(a2_93056 = (a2_93056 + 1.5))) {
(void)({ const Value t240836 = p_93043; ({ const Value t240837[] = {Value(a2_93056), Value((-0.1)), Value(0.1), Value(1.15), TX(15243), Value(1.0)}; invoke(t240836, NM(313), SITE(157602), t240837, uint32_t(6)); }); });
} }
return undefined;
}
// function 151964
Value w17643(const Call& c) { Globals& G = *now_; (void)c;   const double H5_93306 = num(c.fn->held_()[0]);  Value p2_93327 = c[0]; 
(void)({ const Value t241446 = p2_93327; ({ const Value t241447[] = {Value((H5_93306 + 0.35)), Value(1.5), Value(1.4), Value(0.72), TX(15325), G.INK17_4750, Value(0.0), Value(0.02)}; invoke(t241446, NM(313), SITE(157911), t241447, uint32_t(8)); }); });
(void)({ const Value t241448 = p2_93327; ({ const Value t241449[] = {listed({listed({Value((H5_93306 + 1.05)), Value(1.5)}), listed({Value((H5_93306 + 1.05)), Value(2.22)})}), TX(15326), Value(0.045)}; invoke(t241448, NM(330), SITE(157912), t241449, uint32_t(3)); }); });
(void)({ const Value t241450 = p2_93327; ({ const Value t241451[] = {glue({TX(2295), Value((H5_93306 + 0.46)), TX(15327), Value((H5_93306 + 0.47)), TX(15328), Value((H5_93306 + 0.68)), TX(15329), Value((H5_93306 + 0.89)), TX(15328), Value((H5_93306 + 0.9)), TX(15330)}), TX(15331), Value(0.0)}; invoke(t241450, NM(285), SITE(157913), t241451, uint32_t(3)); }); });
(void)({ const Value t241452 = p2_93327; ({ const Value t241453[] = {Value((H5_93306 + 0.68)), Value(1.89), Value(0.1), TX(15331), Value(0.0)}; invoke(t241452, NM(133), SITE(157914), t241453, uint32_t(5)); }); });
return undefined;
}
// moth 153579
Value w17849(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_94161 = c[0]; 
double u_94162 = ({ Value t243799 = get(self, NM(89), SITE(159826)); (num(t243799) - num(get(get(self, NM(99), SITE(159827)), NM(2154), SITE(159828)))); });
if (((u_94162 < 0.0) || (u_94162 > 2.7))) {
return undefined;
}
double a2_94163 = ((((G.TIN5_4840 + 0.2) + (0.06 * std::sin((u_94162 * 3.1)))) - (0.13 * u_94162)) + (0.012 * std::sin((u_94162 * 11.0)))); double b_94164 = ((0.07 + (0.15 * u_94162)) + (0.022 * std::sin((u_94162 * 7.3)))); double f3_94165 = std::fabs(std::sin((u_94162 * 19.0)));
(void)({ const Value t243800 = p_94161; ({ const Value t243801[] = {Value(a2_94163), Value(b_94164), Value(function(w17850, "", 1, {Value(f3_94165)}, 2)), Value((0.3 * std::sin((u_94162 * 5.0))))}; invoke(t243800, NM(546), SITE(159829), t243801, uint32_t(4)); }); });
return undefined;
}
// sheeted 154117
Value w17919(const Call& c) { Globals& G = *now_; (void)c;     Value me_94533 = c[0]; Value q2_94534 = c[1]; Value k_94535 = c[2]; 
Value key7_94536 = add(add(TX(15673), get(q2_94534, NM(302), SITE(160235))), k_94535);
if (truthy(element(me_94533, key7_94536))) {
return element(me_94533, key7_94536);
}
double w_94537 = std::ceil((num(add(({ const Value t244570[] = {q2_94534}; call(G.long2_4890, undefined, t244570, uint32_t(1)); }), Value(0.6))) * num(k_94535))); double h4_94538 = std::ceil((2.4 * num(k_94535))); Value c2_94539 = ({ const Value t244571 = global(NM(2), SITE(160236)); ({ const Value t244572[] = {({ const Value t244573 = global(NM(30), SITE(160237)); ({ const Value t244574[] = {TX(453)}; invoke(t244573, NM(721), SITE(160238), t244574, uint32_t(1)); }); }), made(SHAPE(511), {Value(w_94537), Value(h4_94538)})}; invoke(t244571, NM(542), SITE(160239), t244572, uint32_t(2)); }); }); Value x_94540 = ({ const Value t244575 = c2_94539; ({ const Value t244576[] = {TX(454)}; invoke(t244575, NM(722), SITE(160240), t244576, uint32_t(1)); }); }); Value p_94541 = ({ const Value t244577[] = {x_94540, k_94535}; construct(G.Pen8_4876, t244577, uint32_t(2)); });

(void)f17920(p_94541, w_94537, h4_94538, k_94535, q2_94534);
(void)({ const Value t244578 = TX(6419); set(x_94540, NM(65), t244578, SITE(160241)); t244578; });
(void)({ const Value t244579 = TX(15674); set(x_94540, NM(49), t244579, SITE(160242)); t244579; });
(void)({ const Value t244580 = x_94540; ({ const Value t244581[] = {Value(0.0), Value(0.0), Value(w_94537), Value(h4_94538)}; invoke(t244580, NM(73), SITE(160243), t244581, uint32_t(4)); }); });
(void)({ const Value t244582 = TX(6689); set(x_94540, NM(65), t244582, SITE(160244)); t244582; });
Value g_94543 = ({ const Value t244583 = x_94540; ({ const Value t244584[] = {Value(0.0), Value((h4_94538 * 0.2)), Value(0.0), Value(h4_94538)}; invoke(t244583, NM(66), SITE(160245), t244584, uint32_t(4)); }); });
(void)({ const Value t244585 = g_94543; ({ const Value t244586[] = {Value(0.0), TX(15675)}; invoke(t244585, NM(68), SITE(160246), t244586, uint32_t(2)); }); });
(void)({ const Value t244587 = g_94543; ({ const Value t244588[] = {Value(0.5), TX(15676)}; invoke(t244587, NM(68), SITE(160247), t244588, uint32_t(2)); }); });
(void)({ const Value t244589 = g_94543; ({ const Value t244590[] = {Value(1.0), TX(15677)}; invoke(t244589, NM(68), SITE(160248), t244590, uint32_t(2)); }); });
(void)({ const Value t244591 = g_94543; set(x_94540, NM(49), t244591, SITE(160249)); t244591; });
(void)({ const Value t244592 = x_94540; ({ const Value t244593[] = {Value(0.0), Value(0.0), Value(w_94537), Value(h4_94538)}; invoke(t244592, NM(73), SITE(160250), t244593, uint32_t(4)); }); });
(void)({ const Value t244594 = p_94541; ({ const Value t244595[] = {Value(0.0), Value(h4_94538), Value(function(w17922, "", 1, {Value(w_94537), k_94535}, 2))}; invoke(t244594, NM(6), SITE(160251), t244595, uint32_t(3)); }); });
(void)({ const Value t244596 = TX(41); set(x_94540, NM(65), t244596, SITE(160252)); t244596; });
Value o_94544 = ({ const Value t244597 = global(NM(2), SITE(160253)); ({ const Value t244598[] = {({ const Value t244599 = global(NM(30), SITE(160254)); ({ const Value t244600[] = {TX(453)}; invoke(t244599, NM(721), SITE(160255), t244600, uint32_t(1)); }); }), made(SHAPE(511), {Value(w_94537), Value(h4_94538)})}; invoke(t244597, NM(542), SITE(160256), t244598, uint32_t(2)); }); }); Value y_94545 = ({ const Value t244601 = o_94544; ({ const Value t244602[] = {TX(454)}; invoke(t244601, NM(722), SITE(160257), t244602, uint32_t(1)); }); });
{ double i_94552 = 0.0;
for (; (i_94552 < 12.0); (i_94552 = (i_94552 + 1.0))) {
(void)({ const Value t244604 = y_94545; ({ const Value t244605[] = {c2_94539, Value((std::cos((({ double t244606 = i_94552; (t244606 * num(G.TAU82_4877)); }) / 12.0)) * 1.7)), Value((std::sin((({ double t244607 = i_94552; (t244607 * num(G.TAU82_4877)); }) / 12.0)) * 1.7))}; invoke(t244604, NM(329), SITE(160258), t244605, uint32_t(3)); }); });
} }
(void)({ const Value t244608 = TX(6419); set(y_94545, NM(65), t244608, SITE(160259)); t244608; });
(void)({ const Value t244609 = G.INK21_4878; set(y_94545, NM(49), t244609, SITE(160260)); t244609; });
(void)({ const Value t244610 = y_94545; ({ const Value t244611[] = {Value(0.0), Value(0.0), Value(w_94537), Value(h4_94538)}; invoke(t244610, NM(73), SITE(160261), t244611, uint32_t(4)); }); });
(void)({ const Value t244612 = TX(41); set(y_94545, NM(65), t244612, SITE(160262)); t244612; });
(void)({ const Value t244613 = y_94545; ({ const Value t244614[] = {c2_94539, Value(0.0), Value(0.0)}; invoke(t244613, NM(329), SITE(160263), t244614, uint32_t(3)); }); });
return ({ const Value t244615 = o_94544; put(me_94533, key7_94536, t244615); t244615; });
}
// back 154875
Value w18041(const Call& c) { Globals& G = *now_; (void)c;     Value p_94845 = c[0]; Value w_94846 = c[1]; Value h4_94847 = c[2]; 
(void)({ const Value t245466[] = {p_94845, w_94846, h4_94847, TX(15793), TX(15794)}; call(G.night9_4897, undefined, t245466, uint32_t(5)); });
{ double i_94848 = 0.0;
for (; (i_94848 < 9.0); (i_94848 = (i_94848 + 1.0))) {
(void)({ const Value t245468 = p_94845; ({ const Value t245469[] = {listed({listed({Value(((i_94848 * 1.5) - 0.9)), Value(0.3)}), listed({Value(((i_94848 * 1.5) + 0.1)), Value((1.0 + (0.5 * num(({ const Value t245470[] = {Value(i_94848), Value(3.0)}; call(G.hash_28, undefined, t245470, uint32_t(2)); })))))}), listed({Value(((i_94848 * 1.5) + 1.2)), Value(0.3)})}), (truthy(Jmod(i_94848, 2.0)) ? TX(15795) : TX(15796)), Value(0.0)}; invoke(t245468, NM(702), SITE(160602), t245469, uint32_t(3)); }); });
} }
(void)({ const Value t245471 = p_94845; ({ const Value t245472[] = {Value((-0.1)), Value(0.3), add(w_94846, Value(0.2)), Value(0.16), TX(15797), Value(0.0)}; invoke(t245471, NM(313), SITE(160603), t245472, uint32_t(6)); }); });
(void)({ const Value t245473[] = {p_94845, w_94846, TX(15798), Value(0.3)}; call(G.tarmac2_4899, undefined, t245473, uint32_t(4)); });
{ double a2_94849 = 0.2;
for (; less(Value(a2_94849), w_94846, 0); (void)(a2_94849 = (a2_94849 + 1.6))) {
(void)({ const Value t245475 = p_94845; ({ const Value t245476[] = {Value(a2_94849), Value(0.1), Value(0.8), Value(0.035), TX(15799), Value(0.0)}; invoke(t245475, NM(313), SITE(160604), t245476, uint32_t(6)); }); });
} }
for (Walk t245477(listed({Value(0.55), Value((-0.55))})); t245477.next();) { Value r_94850 = t245477.now();
(void)({ const Value t245478 = p_94845; ({ const Value t245479[] = {Value(5.9), Value((-0.1)), Value(function(w18042, "", 1, {}, 2)), Value((num(r_94850) * 0.5)), Value(1.2), Value(0.9)}; invoke(t245478, NM(546), SITE(160605), t245479, uint32_t(6)); }); });
}
return undefined;
}
// X 155277
Value w18110(const Call& c) { (void)c;   const Value P14_95031 = c.fn->held_()[0]; const Value cx_95028 = c.fn->held_()[1]; const double M6_95024 = num(c.fn->held_()[2]);  Value a2_95032 = c[0]; 
return Value((num(add(Value((num(a2_95032) - num(get(P14_95031, NM(127), SITE(160877))))), cx_95028)) * M6_95024));
}
// function 155322
Value w18125(const Call& c) { Globals& G = *now_; (void)c;     Value __95066 = c[0]; Value n3_95067 = c[1]; 
return glue({({ const Value t246102[] = {Value(({ Value t246104 = ({ const Value t246103[] = {n3_95067}; call(G.num4_4920, undefined, t246103, uint32_t(1)); }); (num(t246104) * num(element(get(get(G.U_106, NM(659), SITE(160935)), NM(527), SITE(160936)), 0.0))); }))}; call(G.near10_4919, undefined, t246102, uint32_t(1)); }), TX(15890)});
}
// function 155613
Value w18168(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value own8_95125 = c.fn->held_()[0];   
if (({ Value t246502 = get(self, NM(84), SITE(161340)); equal(t246502, get(own8_95125, NM(1), SITE(161341))); })) {
{
(void)({ const Value t246503 = self; invoke(t246503, NM(1971), SITE(161342), nullptr, uint32_t(0)); });
(void)({ const Value t246504 = self; ({ const Value t246505[] = {listed({TX(2727), get(own8_95125, NM(1), SITE(161343))})}; invoke(t246504, NM(899), SITE(161344), t246505, uint32_t(1)); }); });
}
}
return undefined;
}
// function 155749
Value w18188(const Call& c) { Globals& G = *now_; (void)c;   const Value e_95161 = c.fn->held_()[0];  Value w_95176 = c[0]; 
return ({ const Value t246708 = ({ const Value t246706 = element(element(get(({ Value t246705 = G.KITS_158; element(t246705, get(e_95161, NM(1074), SITE(161611))); }), NM(1784), SITE(161612)), w_95176), 0.0); ({ const Value t246707[] = {TX(2628)}; invoke(t246706, NM(45), SITE(161613), t246707, uint32_t(1)); }); }); ({ const Value t246709[] = {Value(function(w18189, "", 1, {e_95161}, 2))}; invoke(t246708, NM(426), SITE(161614), t246709, uint32_t(1)); }); });
}
// function 155932
Value w18283(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value f3_95388 = c[0]; 
return glue({TX(16117), Value((num(({ const Value t247306 = get(self, NM(3763), SITE(162222)); ({ const Value t247307[] = {f3_95388}; invoke(t247306, NM(5), SITE(162223), t247307, uint32_t(1)); }); })) - 1.0)), TX(16118)});
}
// function 156961
Value w18415(const Call& c) { Globals& G = *now_; (void)c;      
(void)f5372();
if (equal(get(G.S36_4958, NM(997), SITE(162930)), TX(15))) {
(void)f5391();
}
return undefined;
}
// cycBox 157053
Value w18427(const Call& c) { Globals& G = *now_; (void)c;      
return (equal(get(G.S36_4958, NM(997), SITE(163019)), TX(15)) ? f5402(TX(387), Value((equal(call(G.boxNow_5001, undefined, nullptr, uint32_t(0)), Value(1.0)) ? 2.0 : 1.0))) : ({ const Value t248155[] = {TX(387), Value(3.0)}; call(G.flip3_5066, undefined, t248155, uint32_t(2)); }));
}
// function 157244
Value w18475(const Call& c) { Globals& G = *now_; (void)c;     const Value t248403 = listOf(c[0]); Value k_95598 = element(t248403, 0.0); Value n3_95599 = element(t248403, 1.0); 
return (equal(k_95598, TX(755)) ? ({ const Value t248405 = ({ const Value t248404[] = {k_95598, n3_95599, element(get(G.S36_4958, NM(688), SITE(163280)), k_95598), Value(1.0)}; call(G.slide2_5093, undefined, t248404, uint32_t(4)); }); ({ const Value t248406[] = {regex(TX(16401), ""), glue({TX(16402), Value((truthy(get(get(G.S36_4958, NM(688), SITE(163283)), NM(2190), SITE(163284))) ? std::log2(num(get(get(G.S36_4958, NM(688), SITE(163281)), NM(2190), SITE(163282)))) : (-1.1))), TX(15883)})}; invoke(t248405, NM(1653), SITE(163285), t248406, uint32_t(2)); }); }) : ({ const Value t248407[] = {k_95598, n3_95599, element(get(G.S36_4958, NM(688), SITE(163286)), k_95598), Value(1.6)}; call(G.slide2_5093, undefined, t248407, uint32_t(4)); }));
}
// padRow 157259
Value w18487(const Call& c) { Globals& G = *now_; (void)c;     Value side7_95620 = c[0]; 
return ({ const Value t248466 = ({ const Value t248464 = element(G.PLACES5_4101, side7_95620); ({ const Value t248465[] = {Value(function(w18488, "", 1, {}, 2))}; invoke(t248464, NM(41), SITE(163354), t248465, uint32_t(1)); }); }); ({ const Value t248467[] = {TX(26)}; invoke(t248466, NM(42), SITE(163355), t248467, uint32_t(1)); }); });
}
// room6 157859
Value w18601(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(G.sheet8_5081) ? G.shEl_5083 : (!truthy(get(G.S36_4958, NM(2198), SITE(163860))) ? ({ const Value t249055[] = {TX(4608)}; call(G.__4931, undefined, t249055, uint32_t(1)); }) : (truthy(call(G.open8_5130, undefined, nullptr, uint32_t(0))) ? ({ const Value t249056[] = {TX(4354)}; call(G.__4931, undefined, t249056, uint32_t(1)); }) : (truthy(call(G.away2_5120, undefined, nullptr, uint32_t(0))) ? ({ const Value t249057[] = {(equal(get(G.S36_4958, NM(433), SITE(163859)), TX(330)) ? TX(4481) : TX(4482))}; call(G.__4931, undefined, t249057, uint32_t(1)); }) : ({ const Value t249058[] = {TX(4480)}; call(G.__4931, undefined, t249058, uint32_t(1)); })))));
}
// function 157956
Value w18646(const Call& c) { Globals& G = *now_; (void)c;      
return (equal(get(G.S36_4958, NM(433), SITE(163928)), TX(2607)) ? f5417() : ({ const Value t249155 = G.host3_4939; ({ const Value t249156[] = {TX(16238)}; invoke(t249155, NM(2174), SITE(163927), t249156, uint32_t(1)); }); }));
}
// nav 157962
Value w18652(const Call& c) { Globals& G = *now_; (void)c;     Value d_95742 = c[0]; 
Value c2_95743 = call(G.here2_5136, undefined, nullptr, uint32_t(0));
if (!truthy(c2_95743)) {
return ({ const Value t249163[] = {call(G.first2_5137, undefined, nullptr, uint32_t(0))}; call(G.point_5135, undefined, t249163, uint32_t(1)); });
}
if ((equal(get(c2_95743, NM(291), SITE(163932)), TX(16645)) && (equal(d_95742, TX(35)) || equal(d_95742, TX(32))))) {
{
double st4_95745 = ({ const double t249164 = num(get(c2_95743, NM(512), SITE(163933))); truthy(t249164) ? t249164 : 1.0; });
(void)({ const double t249168 = ({ double t249167 = num(get(c2_95743, NM(610), SITE(163934))); (t249167 + ({ double t249166 = (equal(d_95742, TX(32)) ? 1.0 : (-1.0)); (t249166 * Jmax(st4_95745, (({ Value t249165 = get(c2_95743, NM(412), SITE(163935)); (num(t249165) - num(get(c2_95743, NM(411), SITE(163936)))); }) / 40.0))); })); }); set(c2_95743, NM(610), Value(t249168), SITE(163937)); t249168; });
(void)({ const Value t249169 = c2_95743; ({ const Value t249170[] = {({ const Value t249171[] = {TX(16610), made(SHAPE(2568), {Value(true)})}; construct(global(NM(3798), SITE(163938)), t249171, uint32_t(2)); })}; invoke(t249169, NM(2395), SITE(163939), t249170, uint32_t(1)); }); });
(void)({ const Value t249172 = c2_95743; ({ const Value t249173[] = {({ const Value t249174[] = {TX(16646), made(SHAPE(2568), {Value(true)})}; construct(global(NM(3798), SITE(163940)), t249174, uint32_t(2)); })}; invoke(t249172, NM(2395), SITE(163941), t249173, uint32_t(1)); }); });
return undefined;
}
}
Value n3_95744 = f4241(c2_95743, call(G.things19_5133, undefined, nullptr, uint32_t(0)), d_95742);
if (truthy(n3_95744)) {
(void)({ const Value t249175[] = {n3_95744}; call(G.point_5135, undefined, t249175, uint32_t(1)); });
} else {
(void)({ Value t249177; t249177 = ({ const Value t249180 = ({ const Value t249178 = call(G.room6_5132, undefined, nullptr, uint32_t(0)); ({ const Value t249179[] = {TX(4441)}; invoke(t249178, NM(2232), SITE(163942), t249179, uint32_t(1)); }); }); if (t249180.none()) goto L249176; ({ const Value t249181[] = {Value(0.0), Value((equal(d_95742, TX(2544)) ? 80.0 : (equal(d_95742, TX(801)) ? (-80.0) : 0.0)))}; invoke(t249180, NM(3799), SITE(163943), t249181, uint32_t(2)); }); }); L249176: t249177; });
}
return undefined;
}
// ask2 158557
Value f18672(Box* t0_95782, Box* every_95784, Box* id_95783, Box* ask2_95785) { Globals& G = *now_; 
Value n3_95786 = ({ const Value t249299 = global(NM(1006), SITE(164086)); invoke(t249299, NM(916), SITE(164087), nullptr, uint32_t(0)); }); double dt_95787 = Jmin(0.1, ((num(n3_95786) - num(t0_95782->v)) / 1000.0));
(void)(t0_95782->v = n3_95786);
if (truthy(({ const Value t249300 = get(G.S36_4958, NM(907), SITE(164088)); !truthy(t249300) ? t249300 : Value(!truthy(get(global(NM(30), SITE(164089)), NM(928), SITE(164090)))); }))) {
{
(void)({ const Value t249301 = G.pad_5144; ({ const Value t249302[] = {Value(dt_95787)}; invoke(t249301, NM(3800), SITE(164091), t249302, uint32_t(1)); }); });
if (truthy(get(G.pad_5144, NM(84), SITE(164092)))) {
{
(void)({ Value t249306 = G.rum_5143; ({ const Value t249305 = ({ const Value t249304 = ({ Value t249303 = G.POWER2_4108; element(t249303, get(get(G.S36_4958, NM(2222), SITE(164093)), NM(3058), SITE(164094))); }); !t249304.none() ? t249304 : Value(1.0); }); set(t249306, NM(1374), t249305, SITE(164095)); t249305; }); });
bool road6_95789 = equal(get(G.S36_4958, NM(997), SITE(164096)), TX(2607));
(void)({ const Value t249307 = G.rum_5143; ({ const Value t249308[] = {get(G.host3_4939, NM(916), SITE(164097)), Value(dt_95787), made(SHAPE(2571), {({ const Value t249311 = get(G.S36_4958, NM(2198), SITE(164098)); !truthy(t249311) ? t249311 : ({ const Value t249309 = listed({TX(2607), TX(15), TX(1928)}); ({ const Value t249310[] = {get(G.S36_4958, NM(433), SITE(164099))}; invoke(t249309, NM(401), SITE(164100), t249310, uint32_t(1)); }); }); }), (road6_95789 ? get(G.tour_5121, NM(1863), SITE(164101)) : null)})}; invoke(t249307, NM(512), SITE(164102), t249308, uint32_t(3)); }); });
if (truthy(({ const bool t249312 = road6_95789; !t249312 ? Value(t249312) : get(G.tour_5121, NM(1863), SITE(164103)); }))) {
(void)({ const bool t249313 = false; set(get(G.tour_5121, NM(1863), SITE(164104)), NM(416), Value(t249313), SITE(164105)); t249313; });
}
}
}
}
}
double e_95788 = (truthy(({ const Value t249314 = get(G.pad_5144, NM(84), SITE(164106)); !truthy(t249314) ? t249314 : Value(!truthy(get(global(NM(30), SITE(164107)), NM(928), SITE(164108)))); })) ? 8.0 : 250.0);
if (!equal(Value(e_95788), every_95784->v)) {
{
(void)({ const Value t249315[] = {id_95783->v}; call(global(NM(2196), SITE(164109)), undefined, t249315, uint32_t(1)); });
(void)(id_95783->v = ({ const Value t249316[] = {ask2_95785->v, (every_95784->v = Value(e_95788))}; call(global(NM(2199), SITE(164110)), undefined, t249316, uint32_t(2)); }));
}
}
return undefined;
}
Value w18672(const Call& c) { (void)c; Box* t0_95782 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* every_95784 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* id_95783 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* ask2_95785 = reinterpret_cast<Box*>(c.fn->held_()[3].b); return Value(f18672(t0_95782, every_95784, id_95783, ask2_95785)); }
void endOf60() {}
extern const Place PLACES60[] = {{(const void*)w126, "figure.js:197 basket"},
{(const void*)w253, "germanykit.js:31 function"},
{(const void*)f288, "germanyview.js:13 at11"},
{(const void*)f473, "road.js:48 nameOf2"},
{(const void*)w512, "road.js:195 function"},
{(const void*)w525, "road.js:211 wires"},
{(const void*)f694, "roadyard.js:32 drive2"},
{(const void*)f814, "restplace.js:57 dark4"},
{(const void*)g829, "stationlocal.js:13 hop"}, {(const void*)w829, "stationlocal.js:13 hop"},
{(const void*)w910, "stationlocal.js:94 function"},
{(const void*)w1097, "stationwild.js:39 function"},
{(const void*)g1135, "stationwild.js:56 function"}, {(const void*)w1135, "stationwild.js:56 function"},
{(const void*)g1345, "stationmoon.js:19 function"}, {(const void*)w1345, "stationmoon.js:19 function"},
{(const void*)w1348, "stationmoon.js:20 function"},
{(const void*)w1357, "stationmoon.js:25 function"},
{(const void*)w1383, "stationmoon.js:33 function"},
{(const void*)f1439, "africabeasts.js:99 tail3"},
{(const void*)w1507, "carart.js:1183 function"},
{(const void*)w1527, "carart.js:1233 function"},
{(const void*)w1625, "carart.js:1458 function"},
{(const void*)w1652, "roadcut.js:39 function"},
{(const void*)w1658, "roadcut.js:48 function"},
{(const void*)w1726, "roadpaint.js:66 function"},
{(const void*)f1734, "roadpaint.js:71 mid6"}, {(const void*)w1734, "roadpaint.js:71 mid6"},
{(const void*)f1823, "weather.js:167 liveAt"},
{(const void*)f1894, "roadview.js:227 at11"},
{(const void*)w1962, "roadview.js:405 function"},
{(const void*)w1980, "roadview.js:427 function"},
{(const void*)w1981, "roadview.js:428 function"},
{(const void*)f1989, "roadview.js:457 littles13"},
{(const void*)f2144, "roadview.js:184 turn5"}, {(const void*)w2144, "roadview.js:184 turn5"},
{(const void*)f2213, "roadview.js:726 drawAhead"},
{(const void*)f2331, "asiaview.js:127 path4"},
{(const void*)w2424, "japantokyo.js:15 function"},
{(const void*)f2535, "japantokyo.js:224 frontsCity"}, {(const void*)w2535, "japantokyo.js:224 frontsCity"},
{(const void*)f2542, "moonlock.js:15 locksFor"},
{(const void*)w2584, "moontown.js:148 function"},
{(const void*)f2603, "mooncity.js:45 edge5"},
{(const void*)f2622, "mooncity.js:78 house4"},
{(const void*)w2645, "mooncity.js:108 function"},
{(const void*)w2749, "mooncity.js:212 function"},
{(const void*)f2750, "mooncity.js:214 want"},
{(const void*)f2943, "form3.js:61 apart2"},
{(const void*)w3014, "form3.js:114 function"},
{(const void*)f3041, "form3.js:156 round13"},
{(const void*)f3098, "houses.js:45 e"},
{(const void*)w3130, "meet.js:9 list"},
{(const void*)f3132, "meet.js:15 arena"}, {(const void*)w3132, "meet.js:15 arena"},
{(const void*)f3256, "nevadaview.js:139 googie"},
{(const void*)w3270, "nevadaview.js:319 X"},
{(const void*)f3306, "nevadaland.js:86 area5"},
{(const void*)w3309, "nevadaland.js:104 function"},
{(const void*)f3342, "nevadaland.js:164 stucco"},
{(const void*)f3372, "nevadacity.js:125 corner"},
{(const void*)w3373, "nevadacity.js:126 function"},
{(const void*)w3409, "africahouses.js:20 function"},
{(const void*)f3421, "africalittles.js:6 graze"},
{(const void*)w3444, "africaview.js:91 function"},
{(const void*)w3484, "stalls.js:40 function"},
{(const void*)w3567, "asiaplaces.js:140 function"},
{(const void*)w3603, "africaplaces.js:104 function"},
{(const void*)f3787, "japansights.js:87 warehouses"}, {(const void*)w3787, "japansights.js:87 warehouses"},
{(const void*)f4076, "traffic.js:331 doors2"},
{(const void*)f4102, "traffic.js:590 S37"},
{(const void*)f4150, "shopwrecks.js:35 cyl2"},
{(const void*)w4251, "builder.js:28 function"},
{(const void*)f4286, "builder.js:122 under9"},
{(const void*)w4321, "builder.js:40 engine"},
{(const void*)w4375, "career.js:74 function"},
{(const void*)w4403, "career.js:327 function"},
{(const void*)w4445, "career.js:401 function"},
{(const void*)f4599, "shopcal.js:10 car3"},
{(const void*)w4768, "shopollie.js:72 function"},
{(const void*)w4851, "shopdrive.js:48 function"},
{(const void*)w4866, "shophome.js:50 function"},
{(const void*)w4898, "shophome.js:64 function"},
{(const void*)w4977, "shopshed.js:164 view"},
{(const void*)f4982, "shopshed.js:169 found"},
{(const void*)w5027, "shopshed.js:226 function"},
{(const void*)w5064, "shopshed.js:263 function"},
{(const void*)w5089, "shopshed.js:280 function"},
{(const void*)w5101, "shopshed.js:296 function"},
{(const void*)w5138, "shopacts.js:18 at"},
{(const void*)w5418, "main.js:397 function"},
{(const void*)w5474, "report.js:25 push"},
{(const void*)w5492, "report.js:47 function"},
{(const void*)w5550, "motion.js:79 ground"},
{(const void*)w5620, "draw.js:117 function"},
{(const void*)w5657, "draw.js:190 draw"},
{(const void*)f5665, "draw.js:212 X"},
{(const void*)f5698, "dials2.js:13 speedo"},
{(const void*)w5739, "dials2.js:126 live"},
{(const void*)w5754, "dials2.js:168 max"},
{(const void*)w5803, "dials2.js:294 function"},
{(const void*)w5866, "dials2.js:430 function"},
{(const void*)w5919, "dials.js:105 lamp"},
{(const void*)w5939, "dials.js:146 live"},
{(const void*)f5954, "dials.js:177 k"},
{(const void*)w6320, "puff.js:3 make"},
{(const void*)w6376, "germanyview.js:5 sun"},
{(const void*)f6378, "germanyview.js:6 X"}, {(const void*)w6378, "germanyview.js:6 X"},
{(const void*)w6440, "germanchurches.js:17 draw"},
{(const void*)w6709, "germanysights.js:172 function"},
{(const void*)w6733, "germanyland.js:31 avenue"},
{(const void*)w6756, "germanyland.js:58 over3"},
{(const void*)w6928, "roadfine.js:56 limb"},
{(const void*)w6933, "roadcars.js:10 function"},
{(const void*)w6956, "roadcars.js:132 function"},
{(const void*)w7034, "roadfast.js:77 function"},
{(const void*)w7048, "roadclose.js:13 lane"},
{(const void*)w7049, "roadclose.js:14 slip"},
{(const void*)w7095, "roadroom.js:34 find"},
{(const void*)w7129, "roadhand.js:42 place"},
{(const void*)w7130, "roadhand.js:43 want"},
{(const void*)w7395, "roadstop.js:126 function"},
{(const void*)g7506, "stationplays.js:73 function"}, {(const void*)w7506, "stationplays.js:73 function"},
{(const void*)w7633, "stationlife.js:76 q2"},
{(const void*)w7792, "stationlife.js:255 stool"},
{(const void*)w7933, "paint.js:82 function"},
{(const void*)w7981, "carart.js:1310 function"},
{(const void*)w7997, "carart.js:1331 lowOf"},
{(const void*)w8109, "roadage.js:149 function"},
{(const void*)w8169, "cloudpaint.js:153 con"},
{(const void*)w8280, "wild.js:47 P14"},
{(const void*)w8395, "weatherview.js:118 wake"},
{(const void*)w8507, "roadview.js:112 alike"},
{(const void*)w8551, "stamps.js:31 again"},
{(const void*)f8616, "rails.js:28 end"},
{(const void*)w8632, "rails.js:67 wagon"},
{(const void*)w8669, "asiaview.js:9 function"},
{(const void*)w8700, "asiaview.js:45 bamboo"},
{(const void*)w8709, "asiaview.js:53 areca"},
{(const void*)w8800, "asiaview.js:334 kite"},
{(const void*)w8837, "asiaview.js:425 S6"},
{(const void*)w8848, "japankit.js:15 nanohana"},
{(const void*)w8873, "japankit.js:48 halo3"},
{(const void*)f8885, "japankit.js:74 post2"},
{(const void*)w9029, "moonlock.js:28 function"},
{(const void*)w9034, "moonlock.js:30 lockState"},
{(const void*)f9097, "moonstamp.js:66 W6"},
{(const void*)w9295, "moonsky.js:38 round6"},
{(const void*)w9323, "moonsights.js:60 icecart"},
{(const void*)w9361, "moonrest.js:48 function"},
{(const void*)f9411, "dreamview.js:139 g"},
{(const void*)w9506, "moon.js:33 lat"},
{(const void*)w9544, "moon.js:67 function"},
{(const void*)w9562, "moon.js:77 function"},
{(const void*)w9598, "moon.js:114 function"},
{(const void*)w9603, "moon.js:115 function"},
{(const void*)w9616, "moon.js:121 function"},
{(const void*)f9619, "moon.js:123 D9"},
{(const void*)w9664, "moon.js:146 function"},
{(const void*)w9686, "moon.js:150 rails"},
{(const void*)w9840, "meet.js:13 near7"},
{(const void*)f9956, "scene.js:125 pts3"},
{(const void*)w9984, "scene.js:165 work"},
{(const void*)w9986, "scene.js:166 function"},
{(const void*)w10014, "scene.js:196 stand"},
{(const void*)f10027, "scene.js:213 u"}, {(const void*)w10027, "scene.js:213 u"},
{(const void*)f10034, "scene.js:227 u"},
{(const void*)w10079, "moonview.js:51 function"},
{(const void*)w10087, "moonview.js:66 sheet"},
{(const void*)w10136, "alpssights.js:22 bell3"},
{(const void*)w10156, "alpssights.js:51 threepeaks"},
{(const void*)f10230, "alpsvillage.js:67 z"},
{(const void*)w10267, "alpsland.js:24 share"},
{(const void*)w10314, "alpsregions.js:41 function"},
{(const void*)w10427, "nevadaview.js:36 head2"},
{(const void*)w10470, "nevadaview.js:210 function"},
{(const void*)w10628, "nevadaland.js:149 kindOf3"},
{(const void*)w10738, "nevadasights.js:73 stripmall"},
{(const void*)w10888, "nevadalittles.js:89 parade"},
{(const void*)w10897, "nevadalittles.js:99 golfcart"},
{(const void*)w10937, "nevadalittles.js:141 haultruck"},
{(const void*)w11064, "africaplants.js:7 cushion"},
{(const void*)w11188, "africalittles.js:54 hipponight"},
{(const void*)w11234, "africalittles.js:95 nestpole"},
{(const void*)w11326, "africaview.js:151 look3"},
{(const void*)w11363, "stalls.js:23 function"},
{(const void*)w11427, "africamarket.js:56 kinds"},
{(const void*)w11494, "asiaplaces.js:189 glasshouses"},
{(const void*)w11545, "asiaplaces.js:250 noviceride"},
{(const void*)w11757, "asiabazaar.js:19 function"},
{(const void*)w11765, "asiabazaar.js:25 function"},
{(const void*)w11769, "asiabazaar.js:28 function"},
{(const void*)f11810, "asiabazaar.js:77 r"},
{(const void*)w11892, "floridaview.js:31 palmetto"},
{(const void*)w11910, "floridaview.js:143 Y"},
{(const void*)f12050, "floridaview.js:350 mat5"}, {(const void*)w12050, "floridaview.js:350 mat5"},
{(const void*)w12143, "floridaplaces.js:204 oakcamp"},
{(const void*)w12200, "floridaplaces.js:251 faded2"},
{(const void*)f12241, "floridacity.js:7 park4"},
{(const void*)w12242, "floridacity.js:8 inTown"},
{(const void*)f12265, "floridacity.js:48 r"},
{(const void*)w12341, "dream.js:14 polar"},
{(const void*)w12431, "japanplaces.js:70 noticeboard"},
{(const void*)w12478, "japanlittles.js:26 uni"},
{(const void*)w12495, "japanlittles.js:54 busstop"},
{(const void*)w12619, "japanview.js:37 draw"},
{(const void*)w12626, "japan.js:4 white"},
{(const void*)w12749, "traffic.js:10 ov"},
{(const void*)w12868, "traffic.js:264 nose"},
{(const void*)w12879, "traffic.js:278 face"},
{(const void*)w13016, "traffic.js:509 lid"},
{(const void*)w13027, "traffic.js:531 tyre"},
{(const void*)w13167, "eight.js:276 function"},
{(const void*)w13252, "young.js:50 second"},
{(const void*)w13281, "young.js:421 bonnet"},
{(const void*)w13297, "young.js:547 rear"},
{(const void*)w13330, "street.js:6 ell"},
{(const void*)f13368, "street.js:318 p"},
{(const void*)w13400, "icons.js:5 function"},
{(const void*)w13520, "cars3.js:378 dash"},
{(const void*)w13538, "cars2.js:86 rear"},
{(const void*)w13552, "cars2.js:190 function"},
{(const void*)w13581, "groupc.js:9 T44"},
{(const void*)w13650, "hoods.js:80 function"},
{(const void*)w13655, "hoods.js:88 draw"},
{(const void*)w13666, "hoods.js:99 draw"},
{(const void*)w13712, "mirror.js:16 at"},
{(const void*)w13835, "view.js:93 stir"},
{(const void*)w13849, "view.js:115 function"},
{(const void*)f13970, "room.js:13 tan"},
{(const void*)w14096, "cars2.js:38 door"},
{(const void*)w14135, "cab.js:46 function"},
{(const void*)w14223, "shopthings.js:1 robot"},
{(const void*)w14324, "shopthings.js:130 function"},
{(const void*)w14409, "scene.js:87 function"},
{(const void*)w14459, "scene.js:250 run5"},
{(const void*)w14491, "scene.js:353 driver"},
{(const void*)w14515, "scene.js:420 stuck"},
{(const void*)w14605, "crash.js:86 marks"},
{(const void*)w14707, "profile.js:5 function"},
{(const void*)w14724, "names.js:4 all5"},
{(const void*)w14798, "crowd.js:58 here"},
{(const void*)w14825, "crowd.js:179 function"},
{(const void*)w14836, "crowd.js:225 seated"},
{(const void*)w14992, "surroundlife.js:108 function"},
{(const void*)w15291, "surround.js:218 function"},
{(const void*)w15356, "station.js:37 cue"},
{(const void*)w15384, "station.js:107 C4"},
{(const void*)f15407, "station.js:145 dim6"},
{(const void*)w15472, "radio.js:35 function"},
{(const void*)g15478, "radio.js:47 play"}, {(const void*)w15478, "radio.js:47 play"},
{(const void*)w15499, "announcer.js:38 function"},
{(const void*)w15515, "announcer.js:55 function"},
{(const void*)w15626, "venue.js:30 slow"},
{(const void*)w15762, "tour.js:181 function"},
{(const void*)w15855, "career.js:160 his"},
{(const void*)w15913, "career.js:280 function"},
{(const void*)w15962, "career.js:446 text"},
{(const void*)w16068, "career.js:523 function"},
{(const void*)w16079, "career.js:537 unhorn"},
{(const void*)w16121, "career.js:589 home"},
{(const void*)w16177, "career.js:862 ran"},
{(const void*)w16200, "career.js:877 function"},
{(const void*)w16215, "career.js:902 function"},
{(const void*)w16228, "career.js:910 function"},
{(const void*)w16373, "careerrun.js:104 blip"},
{(const void*)w16398, "shoprudy.js:63 function"},
{(const void*)w16433, "shopmarta.js:1 drawing"},
{(const void*)w16505, "shopway.js:28 longest"},
{(const void*)w16552, "shopunder.js:43 highFor"},
{(const void*)w16591, "shopollie.js:85 function"},
{(const void*)w16783, "shopdrive.js:67 function"},
{(const void*)w16821, "shophome.js:38 overall"},
{(const void*)w16890, "shophome.js:134 function"},
{(const void*)w16979, "shopshed.js:80 state"},
{(const void*)w17047, "shopshed.js:204 hazyAt"},
{(const void*)w17095, "shoplife.js:4 on9"},
{(const void*)w17138, "shoplife.js:29 at"},
{(const void*)w17247, "shopvoice.js:64 turn"},
{(const void*)w17266, "shopsound.js:27 function"},
{(const void*)w17277, "shopsound.js:33 function"},
{(const void*)w17448, "shopview.js:48 engine"},
{(const void*)w17545, "shopfilm.js:35 constructor"},
{(const void*)w17588, "firstplaces.js:30 base"},
{(const void*)w17643, "firstplaces.js:124 function"},
{(const void*)w17849, "tin.js:117 moth"},
{(const void*)w17919, "weekcard.js:55 sheeted"},
{(const void*)w18041, "weekcard.js:149 back"},
{(const void*)w18110, "weekcard.js:201 X"},
{(const void*)w18125, "careerview.js:12 function"},
{(const void*)w18168, "careerview.js:110 function"},
{(const void*)w18188, "careerview.js:139 function"},
{(const void*)w18283, "careerview.js:239 function"},
{(const void*)w18415, "main.js:238 function"},
{(const void*)w18427, "main.js:257 cycBox"},
{(const void*)w18475, "main.js:305 function"},
{(const void*)w18487, "main.js:312 padRow"},
{(const void*)w18601, "main.js:419 room6"},
{(const void*)w18646, "main.js:430 function"},
{(const void*)w18652, "main.js:431 nav"},
{(const void*)f18672, "main.js:564 ask2"}, {(const void*)w18672, "main.js:564 ask2"},
{(const void*)endOf60, nullptr}};
extern const size_t PLACED60 = sizeof PLACES60 / sizeof(Place);
