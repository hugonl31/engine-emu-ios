#include "game.hpp"
// function 1346
Value w18(const Call& c) { (void)c;   const Value B12_6756 = c.fn->held_()[0];  Value v_6759 = c[0]; Value i_6760 = c[1]; 
return ({ const Value t149 = get(B12_6756, NM(46), SITE(104)); ({ const Value t150[] = {element(listed({TX(28), TX(29), TX(30)}), i_6760), add(v_6759, TX(31))}; invoke(t149, NM(47), SITE(105), t150, uint32_t(2)); }); });
}
// function 8115
Value w77(const Call& c) { Globals& G = *now_; (void)c;   const Value sh3_7174 = c.fn->held_()[0]; const Value all6_7178 = c.fn->held_()[1]; const Value name_7173 = c.fn->held_()[2]; const Value kind3_7176 = c.fn->held_()[3];  Value l_7194 = c[0]; 
return Value((f75(l_7194, sh3_7174, all6_7178, name_7173, kind3_7176) || less(({ const Value t807[] = {l_7194}; call(G.round_268, undefined, t807, uint32_t(1)); }), Value(0.034), 0)));
}
// onto 9049
Value f136(Value x_7711, Value f3_7712) { Globals& G = *now_; 
if (!truthy(G.c_290)) {
return call(f3_7712, undefined, nullptr, uint32_t(0));
}
if (truthy(({ const bool t1575 = equal(get(G.c_290, NM(286), SITE(1057)), Value(true)); !t1575 ? Value(t1575) : get(x_7711, NM(286), SITE(1058)); }))) {
{
Value was2_7716 = G.c_290;
(void)(G.c_290 = x_7711);
(void)({ const Value t1576 = global(NM(290), SITE(1059)); ({ const Value t1577[] = {x_7711}; invoke(t1576, NM(291), SITE(1060), t1577, uint32_t(1)); }); });
{ Finally fin_1578([&] {
(void)({ const Value t1579 = global(NM(290), SITE(1061)); ({ const Value t1580[] = {x_7711}; invoke(t1579, NM(65), SITE(1062), t1580, uint32_t(1)); }); });
(void)(G.c_290 = was2_7716);
});
{
return call(f3_7712, undefined, nullptr, uint32_t(0));
}
}
}
}
(void)call(G.flush_315, undefined, nullptr, uint32_t(0));
(void)(G.has_303 = false);
Value was_7713 = G.c_290; Value q2_7714 = listed({G.x0_291, G.y0_292, G.x1_293, G.y1_294, G.kx_298, G.ky_299}); Value l_7715 = ({ const Value t1581 = G.stack_300; ({ const Value t1582[] = {Value(0.0)}; invoke(t1581, NM(292), SITE(1063), t1582, uint32_t(1)); }); });
for (Walk t1583(G.NAMES_289); t1583.next();) { Value k_7717 = t1583.now();
(void)({ const Value t1584 = element(G.OWN2_320, k_7717); put(x_7711, k_7717, t1584); t1584; });
}
(void)(G.c_290 = x_7711);
(void)(G.x0_291 = (G.y0_292 = Value(1000000000.0)));
(void)(G.x1_293 = (G.y1_294 = Value((-1000000000.0))));
(void)(G.kx_298 = (G.ky_299 = Value(1.0)));
{ Finally fin_1585([&] {
(void)call(G.flush_315, undefined, nullptr, uint32_t(0));
(void)(G.has_303 = false);
for (Walk t1586(G.NAMES_289); t1586.next();) { Value k_7718 = t1586.now();
(void)eraseAt(x_7711, k_7718);
}
(void)(G.c_290 = was_7713);
(void)({ const Value t1587 = q2_7714; const Value t1588 = listOf(t1587); G.x0_291 = element(t1588, 0.0); G.y0_292 = element(t1588, 1.0); G.x1_293 = element(t1588, 2.0); G.y1_294 = element(t1588, 3.0); G.kx_298 = element(t1588, 4.0); G.ky_299 = element(t1588, 5.0); t1587; });
(void)({ const double t1589 = 0.0; set(G.stack_300, NM(7), Value(t1589), SITE(1064)); t1589; });
(void)({ const Value t1590 = G.stack_300; ({ Arr* t1591 = array(1); spread(t1591, l_7715); const Value t1591r = invoke(t1590, NM(5), SITE(1065), t1591->a, uint32_t(t1591->n)); keep(t1591); t1591r; }); });
});
{
return call(f3_7712, undefined, nullptr, uint32_t(0));
}
}
}
// function 11906
Value w212(const Call& c) { (void)c;      
return Value(0.0);
}
// room8 16920
double f349(Value c2_9297, Box* REG_8854) { 
Value R3_9298 = element(REG_8854->v, get(c2_9297, NM(68), SITE(3063)));
return (truthy(get(R3_9298, NM(396), SITE(3068))) ? 1000000000.0 : ({ double t4827 = ((num((truthy(get(R3_9298, NM(393), SITE(3066))) ? Value(Jmin(num(get(R3_9298, NM(260), SITE(3064))), 4.5)) : get(R3_9298, NM(260), SITE(3065)))) / 100.0) * 0.7); (t4827 * Jmax(200.0, (num(get(c2_9297, NM(154), SITE(3067))) - 1300.0))); }));
}
// lanes2 17396
Value f381(Value s2_9393, Value across2_8898, Box* find2_8891, Box* here3_8890, Box* journeys9_8861, Box* JOURNEYS_8855, Box* seed2_8851, Box* N8_8869, Box* chapters_8863, Box* build8_8887, Box* land_8853, Box* REG_8854) { 
return get(f374(s2_9393, find2_8891, here3_8890, journeys9_8861, JOURNEYS_8855, seed2_8851, N8_8869, chapters_8863, build8_8887, land_8853, REG_8854), NM(485), SITE(3206));
}
Value w381(const Call& c) { (void)c; const Value across2_8898 = c.fn->held_()[0]; Box* find2_8891 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* here3_8890 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* journeys9_8861 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* JOURNEYS_8855 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* seed2_8851 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* N8_8869 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* chapters_8863 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* build8_8887 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* land_8853 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* REG_8854 = reinterpret_cast<Box*>(c.fn->held_()[10].b); return Value(f381(c[0], across2_8898, find2_8891, here3_8890, journeys9_8861, JOURNEYS_8855, seed2_8851, N8_8869, chapters_8863, build8_8887, land_8853, REG_8854)); }
// function 18343
Value w449(const Call& c) { (void)c;     Value x2_9840 = c[0]; 
return x2_9840;
}
// function 22863
Value w517(const Call& c) { (void)c;   const Value c2_10389 = c.fn->held_()[0];  Value q2_10416 = c[0]; Value i_10417 = c[1]; 
return ({ const Value t7331 = c2_10389; const Value t7332 = element(t7331, (truthy(i_10417) ? TX(89) : TX(90))); ({ const Value t7333[] = {element(q2_10416, 0.0), element(q2_10416, 1.0)}; call(t7332, t7331, t7333, uint32_t(2)); }); });
}
// ball 23033
Value w559(const Call& c) { (void)c;   const Value disc_10396 = c.fn->held_()[0]; const Value x_10400 = c.fn->held_()[1]; const Value y_10401 = c.fn->held_()[2]; const Value tint4_10392 = c.fn->held_()[3]; const Value o_10398 = c.fn->held_()[4];   
return ({ const Value t7523[] = {add(x_10400, Value(0.06)), add(y_10401, Value(0.02)), Value(0.11), ({ const Value t7524[] = {({ const Value t7525 = get(o_10398, NM(131), SITE(5058)); truthy(t7525) ? t7525 : TX(374); })}; call(tint4_10392, undefined, t7524, uint32_t(1)); })}; call(disc_10396, undefined, t7523, uint32_t(4)); });
}
// ticket 23096
Value w575(const Call& c) { (void)c;   const Value x_10400 = c.fn->held_()[0]; const Value y_10401 = c.fn->held_()[1]; const Value tint4_10392 = c.fn->held_()[2]; const Value area5_10395 = c.fn->held_()[3];   
return ({ double t7590 = (num(y_10401) - 0.02); f515(x_10400, Value(t7590), 0.08, 0.13, ({ const Value t7589[] = {TX(393)}; call(tint4_10392, undefined, t7589, uint32_t(1)); }), undefined, area5_10395); });
}
// tameLeaves 26300
Value f702(Value t_11406) { 
for (Keys t11364(t_11406); t11364.next();) { Value k_11407 = t11364.now();
(void)({ const Value t11365 = f700(element(t_11406, k_11407), false); put(t_11406, k_11407, t11365); t11365; });
}
return t_11406;
}
// function 26851
Value w724(const Call& c) { (void)c;     Value u2_11556 = c[0]; 
return Value(equal(get(u2_11556, NM(117), SITE(7498)), TX(138)));
}
// Y 27445
Value w768(const Call& c) { (void)c;   const Value PY_11820 = c.fn->held_()[0]; const Value i_11813 = c.fn->held_()[1]; const Value z_11826 = c.fn->held_()[2]; const double m3_11827 = num(c.fn->held_()[3]); const Value world_11816 = c.fn->held_()[4];  Value y_11829 = c[0]; Value t12353 = c[1]; if (t12353.undef()) t12353 = Value(0.0); Value x_11830 = t12353; 
return Value(({ Value t12355 = ({ const Value t12354[] = {f765(add(get(i_11813, NM(64), SITE(7908)), x_11830), world_11816), z_11826}; call(PY_11820, undefined, t12354, uint32_t(2)); }); (num(t12355) - (num(y_11829) * m3_11827)); }));
}
// function 28197
Value w810(const Call& c) { (void)c;   const Value c2_12022 = c.fn->held_()[0]; const Value K_12020 = c.fn->held_()[1]; const Value i_12021 = c.fn->held_()[2]; const Value key7_12046 = c.fn->held_()[3]; const Value B12_12053 = c.fn->held_()[4]; const double x_12054 = num(c.fn->held_()[5]); const double w_12055 = num(c.fn->held_()[6]); const double up6_12050 = num(c.fn->held_()[7]); const Value draw4_12051 = c.fn->held_()[8]; const Value ink_12029 = c.fn->held_()[9]; const Value z_12047 = c.fn->held_()[10];   
(void)({ const Value t12854 = c2_12022; invoke(t12854, NM(54), SITE(8271), nullptr, uint32_t(0)); });
(void)({ const Value t12855 = K_12020; ({ const Value t12856[] = {glue({TX(18), Value(Jround(num(get(i_12021, NM(64), SITE(8272))))), TX(103), key7_12046}), ({ const Value t12857 = B12_12053; ({ const Value t12858[] = {Value(x_12054)}; invoke(t12857, NM(90), SITE(8273), t12858, uint32_t(1)); }); }), ({ const Value t12859 = B12_12053; ({ const Value t12860[] = {Value(0.0), Value(x_12054)}; invoke(t12859, NM(207), SITE(8274), t12860, uint32_t(2)); }); }), get(B12_12053, NM(200), SITE(8275)), listed({Value((-w_12055)), Value(up6_12050), Value(w_12055), Value(1.6)}), Value(function(w811, "", 2, {draw4_12051}, 2)), Value(function(w812, "", 1, {i_12021, ink_12029, z_12047}, 2))}; invoke(t12855, NM(619), SITE(8276), t12856, uint32_t(7)); }); });
(void)({ const Value t12861 = c2_12022; invoke(t12861, NM(61), SITE(8277), nullptr, uint32_t(0)); });
return undefined;
}
// function 28229
Value w821(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_12033 = c.fn->held_()[0];  Value B12_12078 = c[0]; 
for (Walk t12922(listed({listed({Value((G.BIN_947 - 0.3)), listed({Value(74.0), Value(96.0), Value(80.0)})}), listed({Value((G.BIN_947 + 0.2)), listed({Value(92.0), Value(98.0), Value(104.0)})})})); t12922.next();) { const Value t12923 = listOf(t12922.now()); Value x_12079 = element(t12923, 0.0); Value col_12080 = element(t12923, 1.0);
{
(void)({ const Value t12924 = B12_12078; ({ const Value t12925[] = {x_12079, Value(0.0), Value(0.42), Value(0.84), ({ const Value t12926[] = {col_12080}; call(P14_12033, undefined, t12926, uint32_t(1)); })}; invoke(t12924, NM(235), SITE(8301), t12925, uint32_t(5)); }); });
(void)({ const Value t12927 = B12_12078; ({ const Value t12928[] = {listed({listed({Value((num(x_12079) - 0.04)), Value(0.84)}), listed({add(x_12079, Value(0.04)), Value(1.0)}), listed({add(x_12079, Value(0.38)), Value(1.0)}), listed({add(x_12079, Value(0.46)), Value(0.84)})}), ({ const Value t12929[] = {listed({Value(58.0), Value(64.0), Value(66.0)})}; call(P14_12033, undefined, t12929, uint32_t(1)); })}; invoke(t12927, NM(250), SITE(8302), t12928, uint32_t(2)); }); });
}
}
return undefined;
}
// function 29535
Value w999(const Call& c) { (void)c;     Value S38_12548 = c[0]; 
return ({ Obj* t15362 = object(4); copyInto(t15362, ({ const Value t15363 = S38_12548; ({ const Value t15364[] = {({ const Value t15365 = S38_12548; ({ const Value t15366[] = {TX(877), TX(663), TX(877)}; invoke(t15365, NM(901), SITE(9834), t15366, uint32_t(3)); }); })}; invoke(t15363, NM(891), SITE(9835), t15364, uint32_t(1)); }); })); t15362->put(NM(112), TX(420)); t15362->put(NM(120), Value(1.0)); t15362->put(NM(113), TX(828)); Value{t15362}; });
}
// toilet 31186
static Sleeper g1200(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12994 = c[0]; Value a2_12995 = c[1]; Value t18750 = c[2]; if (t18750.undef()) t18750 = ({ const Value t18751 = S37_12994; ({ const Value t18752[] = {Value(15.0), Value(40.0)}; invoke(t18751, NM(97), SITE(12157), t18752, uint32_t(2)); }); }); Value secs_12996 = t18750; 
(void)(co_await Each{({ const Value t18753 = a2_12995; ({ const Value t18754[] = {get(G.WC_945, NM(841), SITE(12158)), get(G.Z_987, NM(317), SITE(12159))}; invoke(t18753, NM(900), SITE(12160), t18754, uint32_t(2)); }); })});
(void)({ const Value t18755 = S37_12994; ({ const Value t18756[] = {TX(1118), Value((-26.0)), a2_12995}; invoke(t18755, NM(884), SITE(12161), t18756, uint32_t(3)); }); });
(void)({ const bool t18757 = true; set(a2_12995, NM(933), Value(t18757), SITE(12162)); t18757; });
(void)({ const Value t18758 = S37_12994; ({ const Value t18759[] = {TX(1155), Value((-28.0)), ({ const Value t18760[] = {S37_12994}; call(G.wc_978, undefined, t18760, uint32_t(1)); }), Value((num(secs_12996) * 0.8))}; invoke(t18758, NM(884), SITE(12163), t18759, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t18761 = S37_12994; ({ const Value t18762[] = {secs_12996}; invoke(t18761, NM(837), SITE(12164), t18762, uint32_t(1)); }); })});
(void)({ const bool t18763 = false; set(a2_12995, NM(933), Value(t18763), SITE(12165)); t18763; });
(void)({ const Value t18764 = S37_12994; ({ const Value t18765[] = {TX(1156), Value((-24.0)), a2_12995}; invoke(t18764, NM(884), SITE(12166), t18765, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18766 = a2_12995; ({ const Value t18767[] = {TX(677), Value(1.6), made(SHAPE(177), {Value((-1.0))})}; invoke(t18766, NM(904), SITE(12167), t18767, uint32_t(3)); }); })});
co_return undefined;
}
Value w1200(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1200(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31423
Value w1237(const Call& c) { (void)c;   const Value at14_13091 = c.fn->held_()[0]; const Value S37_13087 = c.fn->held_()[1];  Value a2_13092 = c[0]; Value i_13093 = c[1]; 
return ({ const Value t19360 = a2_13092; ({ const Value t19361[] = {add(at14_13091, Value(((num(i_13093) - 1.0) * 0.9))), ({ Value t19362 = get(S37_13087, NM(88), SITE(12491)); add(t19362, Value(((num(i_13093) - 1.0) * 0.14))); }), made(SHAPE(185), {Value(true)})}; invoke(t19360, NM(900), SITE(12492), t19361, uint32_t(3)); }); });
}
// sniff 32250
static Sleeper g1326(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13366 = c[0]; Value d_13367 = c[1]; Value t21142 = c[2]; if (t21142.undef()) t21142 = Value(2.0); Value n3_13368 = t21142; 
(void)({ const bool t21143 = true; set(d_13367, NM(905), Value(t21143), SITE(13643)); t21143; });
{ double i_13369 = 0.0;
for (; less(Value(i_13369), n3_13368, 0); (i_13369 = (i_13369 + 1.0))) {
{
(void)(co_await Each{({ const Value t21145 = d_13367; ({ const Value t21146[] = {({ Value t21149 = get(d_13367, NM(0), SITE(13644)); add(t21149, ({ const Value t21147 = S37_13366; ({ const Value t21148[] = {Value((-0.9)), Value(0.9)}; invoke(t21147, NM(97), SITE(13645), t21148, uint32_t(2)); }); })); }), ({ Value t21152 = get(d_13367, NM(88), SITE(13646)); add(t21152, ({ const Value t21150 = S37_13366; ({ const Value t21151[] = {Value((-0.2)), Value(0.2)}; invoke(t21150, NM(97), SITE(13647), t21151, uint32_t(2)); }); })); }), made(SHAPE(175), {Value(0.7)})}; invoke(t21145, NM(900), SITE(13648), t21146, uint32_t(3)); }); })});
(void)({ const double t21153 = 1.0; set(d_13367, NM(740), Value(t21153), SITE(13649)); t21153; });
(void)(co_await Each{({ const Value t21154 = S37_13366; ({ const Value t21155[] = {({ const Value t21156 = S37_13366; ({ const Value t21157[] = {Value(0.8), Value(2.2)}; invoke(t21156, NM(97), SITE(13650), t21157, uint32_t(2)); }); })}; invoke(t21154, NM(837), SITE(13651), t21155, uint32_t(1)); }); })});
(void)({ const double t21158 = 0.0; set(d_13367, NM(740), Value(t21158), SITE(13652)); t21158; });
}
} }
co_return undefined;
}
Value w1326(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1326(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33902
Value w1396(const Call& c) { (void)c;     Value a2_13596 = c[0]; Value i_13597 = c[1]; 
return ({ const Value t22514 = a2_13596; ({ const Value t22515[] = {(truthy(double(i32(num(i_13597)) & i32(1.0))) ? TX(611) : TX(50)), Value(7.0), made(SHAPE(98), {(truthy(double(i32(num(i_13597)) & i32(1.0))) ? TX(615) : ({ 0.0; undefined; }))})}; invoke(t22514, NM(904), SITE(14544), t22515, uint32_t(3)); }); });
}
// wall4 34207
Value f1437(Value x_13786, Value z_13787, Value R3_13759, Value L3_13735) { Globals& G = *now_; 
return ({ const Value t22981 = ({ const Value t22979 = ({ const Value t22978 = ({ const Value t22977 = R3_13759; !truthy(t22977) ? t22977 : Value(less(z_13787, Value(24.42), 1)); }); !truthy(t22978) ? t22978 : Value(less(x_13786, add(get(R3_13759, NM(75), SITE(14865)), Value(0.05)), 1)); }); !truthy(t22979) ? t22979 : Value(less(x_13786, Value((num(get(R3_13759, NM(76), SITE(14866))) - 0.05)), 0)); }); !truthy(t22981) ? t22981 : Value(less(({ const Value t22980[] = {Value((num(x_13786) - num(get(get(L3_13735, NM(911), SITE(14867)), NM(841), SITE(14868)))))}; call(G.abs6_1004, undefined, t22980, uint32_t(1)); }), Value(0.9), 1)); });
}
// function 36671
Value w1462(const Call& c) { (void)c;   const double W8_13962 = num(c.fn->held_()[0]); const Value c2_13876 = c.fn->held_()[1]; const Value q2_13882 = c.fn->held_()[2]; const Value o_13881 = c.fn->held_()[3]; const Value wag_13888 = c.fn->held_()[4]; const bool moving_13889 = truthy(c.fn->held_()[5]); const double ph_13893 = num(c.fn->held_()[6]);   
(void)({ const double t23453 = W8_13962; set(c2_13876, NM(144), Value(t23453), SITE(15323)); t23453; });
(void)({ const Value t23454 = c2_13876; ({ const Value t23455[] = {get(q2_13882, NM(167), SITE(15324))}; invoke(t23454, NM(145), SITE(15325), t23455, uint32_t(1)); }); });
if (truthy(get(q2_13882, NM(195), SITE(15326)))) {
{
(void)f1457(0.0, q2_13882, o_13881, wag_13888, moving_13889, ph_13893, c2_13876);
(void)({ const double t23456 = W8_13962; set(c2_13876, NM(144), Value(t23456), SITE(15327)); t23456; });
(void)({ const Value t23457 = c2_13876; invoke(t23457, NM(145), SITE(15328), nullptr, uint32_t(0)); });
}
}
if (truthy(get(q2_13882, NM(987), SITE(15329)))) {
(void)({ const Value t23458 = c2_13876; ({ const Value t23459[] = {get(q2_13882, NM(987), SITE(15330))}; invoke(t23458, NM(145), SITE(15331), t23459, uint32_t(1)); }); });
}
if (truthy(({ const Value t23460 = get(q2_13882, NM(988), SITE(15332)); !truthy(t23460) ? t23460 : get(o_13881, NM(989), SITE(15333)); }))) {
(void)({ const Value t23461 = c2_13876; ({ const Value t23462[] = {get(q2_13882, NM(988), SITE(15334))}; invoke(t23461, NM(145), SITE(15335), t23462, uint32_t(1)); }); });
}
return undefined;
}
// function 41874
Value w1581(const Call& c) { (void)c;   const Value k_14928 = c.fn->held_()[0];  Value f3_14929 = c[0]; 
return Value(equal(get(f3_14929, NM(9), SITE(16646)), k_14928));
}
// function 41960
Value w1588(const Call& c) { (void)c;     Value h4_15011 = c[0]; 
return h4_15011;
}
// rim4 42010
Value f1599(Value q2_15038, Value P14_14961, Value lv_14957, double W8_14969, Value edge5_14977, Value ctx_14944, Value lit6_14979, double fin2_14959, double u_14970, Value base9_14972, Value topL_14975, Value footL_14976, Value lum2_14965, Value fill_14964, Value d_14951) { 
(void)f1595(q2_15038, lit6_14979, ctx_14944, W8_14969, lv_14957, fin2_14959, u_14970, base9_14972, P14_14961, topL_14975, footL_14976, lum2_14965, fill_14964, d_14951);
(void)f1589(Value((truthy(({ const Value t25739 = P14_14961; !truthy(t25739) ? t25739 : Value(less(lv_14957, Value(2.0), 0)); })) ? (W8_14969 * 0.9) : W8_14969)), Value(0.95), u_14970, ctx_14944, base9_14972);
(void)({ const Value t25740 = edge5_14977; set(ctx_14944, NM(140), t25740, SITE(16948)); t25740; });
(void)({ const Value t25741 = ctx_14944; ({ const Value t25742[] = {q2_15038}; invoke(t25741, NM(145), SITE(16949), t25742, uint32_t(1)); }); });
return undefined;
}
// function 49453
Value w1760(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_16507 = c.fn->held_()[0]; const Value m3_16497 = c.fn->held_()[1]; const Value lit6_16624 = c.fn->held_()[2]; const Value dip2_16509 = c.fn->held_()[3]; const Value c2_16486 = c.fn->held_()[4]; const Value PX_16490 = c.fn->held_()[5]; const Value z_16496 = c.fn->held_()[6]; const Value PY_16491 = c.fn->held_()[7]; const Value world_16492 = c.fn->held_()[8];  Value X_16625 = c[0]; Value t_16626 = c[1]; Value i_16627 = c[2]; 
Value u_16628 = ({ const Value t29444[] = {sd_16507, Value(1022.0), i_16627}; call(G.hash_29, undefined, t29444, uint32_t(3)); }); Value g_16629 = ({ const Value t29445[] = {sd_16507, Value(1023.0), i_16627}; call(G.hash_29, undefined, t29445, uint32_t(3)); }); double l_16630 = (0.7 + (1.9 * num(g_16629))); const Value t29446 = listOf(f1758(X_16625, Value((num(t_16626) * (0.25 + (0.65 * num(u_16628))))), PX_16490, z_16496, m3_16497, PY_16491, world_16492)); Value x_16631 = element(t29446, 0.0); Value y_16632 = element(t29446, 1.0); double wd_16633 = ({ double t29447 = ((0.05 + (0.16 * num(u_16628))) * num(m3_16497)); (t29447 * (truthy(lit6_16624) ? (-0.8) : 1.0)); }); double lean5_16634 = ((({ double t29448 = (-num(dip2_16509)); (t29448 + ((num(g_16629) - 0.5) * 0.35)); }) * l_16630) * num(m3_16497));
(void)({ const Value t29449 = c2_16486; ({ const Value t29450[] = {x_16631, y_16632}; invoke(t29449, NM(148), SITE(19085), t29450, uint32_t(2)); }); });
(void)({ const Value t29451 = c2_16486; ({ const Value t29452[] = {add(add(x_16631, Value(wd_16633)), Value((lean5_16634 * 0.4))), add(y_16632, Value(((l_16630 * 0.42) * num(m3_16497))))}; invoke(t29451, NM(147), SITE(19086), t29452, uint32_t(2)); }); });
(void)({ const Value t29453 = c2_16486; ({ const Value t29454[] = {add(x_16631, Value(lean5_16634)), add(y_16632, Value((l_16630 * num(m3_16497))))}; invoke(t29453, NM(147), SITE(19087), t29454, uint32_t(2)); }); });
(void)({ const Value t29455 = c2_16486; ({ const Value t29456[] = {add(x_16631, Value((lean5_16634 * 0.4))), add(y_16632, Value(((l_16630 * 0.45) * num(m3_16497))))}; invoke(t29455, NM(147), SITE(19088), t29456, uint32_t(2)); }); });
(void)({ const Value t29457 = c2_16486; invoke(t29457, NM(146), SITE(19089), nullptr, uint32_t(0)); });
return undefined;
}
// drawRoad 51992
Value f1924(Value c2_17911_p, Value box10_17912, Value world_17913, Value st4_17914) { Globals& G = *now_; Box* c2_17911 = box(c2_17911_p); Box* rests_17915 = box();
Box* w_17916 = box();
Box* mo_17918 = box();
Box* own8_17919 = box();
Box* vel_17920 = box();
Box* v_17921 = box();
Box* dz_17924 = box();
Box* RG_17925 = box();
Box* time_17926 = box();
Box* gone__17927 = box();
Box* turn5_17928 = box();
Box* land_17929 = box();
Box* len_17930 = box();
Box* k_17931 = box();
Box* f3_17932 = box();
Box* s2_17934 = box();
Box* bored_17936 = box();
Box* here3_17939 = box();
Box* eye4_17940 = box();
Box* H0_17941 = box();
Box* carX_17942 = box();
Box* yh_17944 = box();
Box* bot_17945 = box();
Box* right_17946 = box();
Box* PX_17947 = box();
Box* PY_17948 = box();
Box* view10_17949 = box();
Box* sky2_17950 = box();
Box* sunEl_17951 = box();
Box* sunD_17952 = box();
Box* sunX_17953 = box();
Box* facing_17955 = box();
Box* doy_17957 = box();
Box* autumn2_17958 = box();
Box* bare6_17959 = box();
Box* snow2_17960 = box();
Box* white2_17962 = box();
Box* ra_17963 = box();
Box* rb_17964 = box();
Box* rt_17965 = box();
Box* here__17966 = box();
Box* L3_17968 = box();
Box* WX_17969 = box();
Box* SUN2_17970 = box();
Box* SOFT7_17971 = box();
Box* CASTS_17972 = box();
Box* ROW6_17973 = box();
Box* onGround_17974 = box();
Box* bore_17975 = box();
Box* need3_17976 = box();
Box* lampK_17978 = box();
Box* highK_17979 = box();
Box* stopK_17980 = box();
Box* lamps3_17981 = box();
Box* glare_17983 = box();
Box* hour_17984 = box();
Box* thick_17985 = box();
Box* win3_17988 = box();
Box* now4_17990 = box();
Box* LEAFS2_17993 = box();
Box* GOLDS_17994 = box();
Box* snowy7_17997 = box();
Box* frost_17998 = box();
Box* dry6_17999 = box();
Box* ground4_18001 = box();
Box* rock3_18002 = box();
Box* pale2_18003 = box();
Box* line8_18004 = box();
Box* airy2_18006 = box();
Box* tone3_18008 = box();
Box* smear_18009 = box();
Box* SP_18010 = box();
Box* dew_18011 = box();
Box* big3_18012 = box();
Box* note2_18013 = box();
Box* kit__18015 = box();
Box* keep4_18019 = box();
Box* water5_18024 = box();
Box* inTunnel_18025 = box();
Box* seaNow_18033 = box();
Box* FARS2_18038 = box();
Box* motor_18039 = box();
Box* X02_18043 = box();
Box* X12_18044 = box();
Box* near13_18051 = box();
Box* tunnels_18053 = box();
Box* stations_18054 = box();
Box* stop2_18055 = box();
Box* blocked_18057 = box();
Box* clearOf_18058 = box();
Box* Y_18067 = box();
Box* B12_18068 = box();
Box* hot3_18138 = box();
Box* T4_18148 = box();
Box* out9_18149 = box();
Box* zMe_18150 = box();
Box* me_18151 = box();
Box* carY_18162 = box();
Box* myX_18163 = box();
Box* pitch_18164 = box();
Box* mine5_18167 = box();
Box* across2_18079 = box();
Box* lives_18107 = box();
Box* looks_18110 = box();
Box* folk3_18111 = box();
Box* stroll2_18112 = box();
Box* animal_18113 = box();
Box* herd_18115 = box();
Box* dust2_18116 = box();
Box* blinkOn_18117 = box();
Box* along3_18118 = box();
Box* board9_18142 = box();
Box* ride4_18155 = box();
Box* veh_18157 = box();
Box* headlamp_18159 = box();
across2_18079->v = Value(function(w1944, "across2", 1, {Value(reinterpret_cast<uint64_t>(ground4_18001), 0), Value(reinterpret_cast<uint64_t>(c2_17911), 0), box10_17912, Value(reinterpret_cast<uint64_t>(right_17946), 0), Value(reinterpret_cast<uint64_t>(L3_17968), 0), Value(reinterpret_cast<uint64_t>(w_17916), 0), Value(reinterpret_cast<uint64_t>(sunX_17953), 0), Value(reinterpret_cast<uint64_t>(airy2_18006), 0), st4_17914, Value(reinterpret_cast<uint64_t>(here3_17939), 0)}, 0));
Value forest_18086 = Value(function(w1957, "forest", 6, {world_17913, Value(reinterpret_cast<uint64_t>(PY_17948), 0), Value(reinterpret_cast<uint64_t>(Y_18067), 0), Value(reinterpret_cast<uint64_t>(B12_18068), 0), Value(reinterpret_cast<uint64_t>(f3_17932), 0), Value(reinterpret_cast<uint64_t>(c2_17911), 0), Value(reinterpret_cast<uint64_t>(SP_18010), 0), Value(reinterpret_cast<uint64_t>(tone3_18008), 0), Value(reinterpret_cast<uint64_t>(frost_17998), 0), Value(reinterpret_cast<uint64_t>(L3_17968), 0), Value(reinterpret_cast<uint64_t>(yh_17944), 0), Value(reinterpret_cast<uint64_t>(H0_17941), 0), Value(reinterpret_cast<uint64_t>(dz_17924), 0), Value(reinterpret_cast<uint64_t>(snowy7_17997), 0), Value(reinterpret_cast<uint64_t>(white2_17962), 0), Value(reinterpret_cast<uint64_t>(ground4_18001), 0), Value(reinterpret_cast<uint64_t>(airy2_18006), 0), st4_17914, Value(reinterpret_cast<uint64_t>(here3_17939), 0)}, 0));
Value fronts14_18095 = Value(function(w1977, "fronts14", 0, {Value(reinterpret_cast<uint64_t>(f3_17932), 0), Value(reinterpret_cast<uint64_t>(dz_17924), 0), Value(reinterpret_cast<uint64_t>(s2_17934), 0), Value(reinterpret_cast<uint64_t>(carX_17942), 0), box10_17912, Value(reinterpret_cast<uint64_t>(right_17946), 0), Value(reinterpret_cast<uint64_t>(smear_18009), 0), world_17913, Value(reinterpret_cast<uint64_t>(near13_18051), 0), Value(reinterpret_cast<uint64_t>(clearOf_18058), 0), Value(reinterpret_cast<uint64_t>(PX_17947), 0), Value(reinterpret_cast<uint64_t>(PY_17948), 0), Value(reinterpret_cast<uint64_t>(line8_18004), 0), Value(reinterpret_cast<uint64_t>(c2_17911), 0), Value(reinterpret_cast<uint64_t>(L3_17968), 0), Value(reinterpret_cast<uint64_t>(hour_17984), 0), Value(reinterpret_cast<uint64_t>(win3_17988), 0), Value(reinterpret_cast<uint64_t>(yh_17944), 0), Value(reinterpret_cast<uint64_t>(H0_17941), 0), Value(reinterpret_cast<uint64_t>(keep4_18019), 0), Value(reinterpret_cast<uint64_t>(big3_18012), 0), Value(reinterpret_cast<uint64_t>(turn5_17928), 0), Value(reinterpret_cast<uint64_t>(sunX_17953), 0), Value(reinterpret_cast<uint64_t>(view10_17949), 0), Value(reinterpret_cast<uint64_t>(along3_18118), 0), Value(reinterpret_cast<uint64_t>(inTunnel_18025), 0), Value(reinterpret_cast<uint64_t>(land_17929), 0), st4_17914, Value(reinterpret_cast<uint64_t>(v_17921), 0), Value(reinterpret_cast<uint64_t>(vel_17920), 0), Value(reinterpret_cast<uint64_t>(k_17931), 0), Value(reinterpret_cast<uint64_t>(bot_17945), 0), Value(reinterpret_cast<uint64_t>(X02_18043), 0), Value(reinterpret_cast<uint64_t>(X12_18044), 0), Value(reinterpret_cast<uint64_t>(pale2_18003), 0), Value(reinterpret_cast<uint64_t>(white2_17962), 0), Value(reinterpret_cast<uint64_t>(here3_17939), 0), Value(reinterpret_cast<uint64_t>(here__17966), 0), Value(reinterpret_cast<uint64_t>(time_17926), 0), Value(reinterpret_cast<uint64_t>(sky2_17950), 0), Value(reinterpret_cast<uint64_t>(lamps3_17981), 0), Value(reinterpret_cast<uint64_t>(lampK_17978), 0), Value(reinterpret_cast<uint64_t>(glare_17983), 0), Value(reinterpret_cast<uint64_t>(thick_17985), 0), Value(reinterpret_cast<uint64_t>(dew_18011), 0), Value(reinterpret_cast<uint64_t>(doy_17957), 0), Value(reinterpret_cast<uint64_t>(sunEl_17951), 0), Value(reinterpret_cast<uint64_t>(bare6_17959), 0), Value(reinterpret_cast<uint64_t>(autumn2_17958), 0), Value(reinterpret_cast<uint64_t>(snow2_17960), 0), Value(reinterpret_cast<uint64_t>(ra_17963), 0), Value(reinterpret_cast<uint64_t>(rb_17964), 0), Value(reinterpret_cast<uint64_t>(rt_17965), 0), Value(reinterpret_cast<uint64_t>(RG_17925), 0), Value(reinterpret_cast<uint64_t>(now4_17990), 0), Value(reinterpret_cast<uint64_t>(own8_17919), 0), Value(reinterpret_cast<uint64_t>(len_17930), 0), Value(reinterpret_cast<uint64_t>(water5_18024), 0), Value(reinterpret_cast<uint64_t>(seaNow_18033), 0), Value(reinterpret_cast<uint64_t>(FARS2_18038), 0), Value(reinterpret_cast<uint64_t>(motor_18039), 0), Value(reinterpret_cast<uint64_t>(tone3_18008), 0), Value(reinterpret_cast<uint64_t>(across2_18079), 0), Value(reinterpret_cast<uint64_t>(airy2_18006), 0), Value(reinterpret_cast<uint64_t>(frost_17998), 0), Value(reinterpret_cast<uint64_t>(dry6_17999), 0), Value(reinterpret_cast<uint64_t>(ground4_18001), 0), Value(reinterpret_cast<uint64_t>(rock3_18002), 0), Value(reinterpret_cast<uint64_t>(ride4_18155), 0), Value(reinterpret_cast<uint64_t>(veh_18157), 0), Value(reinterpret_cast<uint64_t>(folk3_18111), 0), Value(reinterpret_cast<uint64_t>(lives_18107), 0), Value(reinterpret_cast<uint64_t>(herd_18115), 0), Value(reinterpret_cast<uint64_t>(animal_18113), 0), Value(reinterpret_cast<uint64_t>(stroll2_18112), 0), Value(reinterpret_cast<uint64_t>(looks_18110), 0), Value(reinterpret_cast<uint64_t>(dust2_18116), 0), Value(reinterpret_cast<uint64_t>(blinkOn_18117), 0), Value(reinterpret_cast<uint64_t>(headlamp_18159), 0), Value(reinterpret_cast<uint64_t>(kit__18015), 0)}, 0));
Value trees3_18097 = Value(function(w1982, "trees3", 2, {Value(reinterpret_cast<uint64_t>(f3_17932), 0), Value(reinterpret_cast<uint64_t>(dz_17924), 0), Value(reinterpret_cast<uint64_t>(s2_17934), 0), Value(reinterpret_cast<uint64_t>(carX_17942), 0), box10_17912, Value(reinterpret_cast<uint64_t>(right_17946), 0), Value(reinterpret_cast<uint64_t>(smear_18009), 0), Value(reinterpret_cast<uint64_t>(WX_17969), 0), Value(reinterpret_cast<uint64_t>(land_17929), 0), world_17913, Value(reinterpret_cast<uint64_t>(RG_17925), 0), Value(reinterpret_cast<uint64_t>(blocked_18057), 0), st4_17914, Value(reinterpret_cast<uint64_t>(PX_17947), 0), Value(reinterpret_cast<uint64_t>(PY_17948), 0), Value(reinterpret_cast<uint64_t>(bot_17945), 0), Value(reinterpret_cast<uint64_t>(bare6_17959), 0), Value(reinterpret_cast<uint64_t>(GOLDS_17994), 0), Value(reinterpret_cast<uint64_t>(L3_17968), 0), Value(reinterpret_cast<uint64_t>(SUN2_17970), 0), Value(reinterpret_cast<uint64_t>(SOFT7_17971), 0), Value(reinterpret_cast<uint64_t>(onGround_17974), 0), Value(reinterpret_cast<uint64_t>(seaNow_18033), 0), Value(reinterpret_cast<uint64_t>(CASTS_17972), 0), Value(reinterpret_cast<uint64_t>(LEAFS2_17993), 0), Value(reinterpret_cast<uint64_t>(autumn2_17958), 0), Value(reinterpret_cast<uint64_t>(c2_17911), 0), Value(reinterpret_cast<uint64_t>(tone3_18008), 0), Value(reinterpret_cast<uint64_t>(frost_17998), 0), Value(reinterpret_cast<uint64_t>(ground4_18001), 0), Value(reinterpret_cast<uint64_t>(mo_17918), 0), Value(reinterpret_cast<uint64_t>(airy2_18006), 0), Value(reinterpret_cast<uint64_t>(sunD_17952), 0), Value(reinterpret_cast<uint64_t>(white2_17962), 0), Value(reinterpret_cast<uint64_t>(line8_18004), 0), Value(reinterpret_cast<uint64_t>(yh_17944), 0), Value(reinterpret_cast<uint64_t>(H0_17941), 0), Value(reinterpret_cast<uint64_t>(ROW6_17973), 0), Value(reinterpret_cast<uint64_t>(snowy7_17997), 0), Value(reinterpret_cast<uint64_t>(here3_17939), 0), Value(reinterpret_cast<uint64_t>(tunnels_18053), 0), Value(reinterpret_cast<uint64_t>(stations_18054), 0), Value(reinterpret_cast<uint64_t>(sunX_17953), 0), Value(reinterpret_cast<uint64_t>(w_17916), 0)}, 0));
Value rested_18105 = Value(function(w2029, "rested", 3, {Value(reinterpret_cast<uint64_t>(land_17929), 0), Value(reinterpret_cast<uint64_t>(L3_17968), 0), Value(reinterpret_cast<uint64_t>(white2_17962), 0), Value(reinterpret_cast<uint64_t>(here3_17939), 0), Value(reinterpret_cast<uint64_t>(bare6_17959), 0), Value(reinterpret_cast<uint64_t>(autumn2_17958), 0), Value(reinterpret_cast<uint64_t>(sunEl_17951), 0), Value(reinterpret_cast<uint64_t>(doy_17957), 0)}, 0));
lives_18107->v = Value(function(w2033, "lives", 1, {Value(reinterpret_cast<uint64_t>(note2_18013), 0), Value(reinterpret_cast<uint64_t>(rests_17915), 0), Value(reinterpret_cast<uint64_t>(f3_17932), 0), Value(reinterpret_cast<uint64_t>(dz_17924), 0), Value(reinterpret_cast<uint64_t>(PX_17947), 0), Value(reinterpret_cast<uint64_t>(PY_17948), 0), world_17913, Value(reinterpret_cast<uint64_t>(land_17929), 0), Value(reinterpret_cast<uint64_t>(line8_18004), 0), Value(reinterpret_cast<uint64_t>(airy2_18006), 0), Value(reinterpret_cast<uint64_t>(tone3_18008), 0), Value(reinterpret_cast<uint64_t>(L3_17968), 0), Value(reinterpret_cast<uint64_t>(c2_17911), 0), Value(reinterpret_cast<uint64_t>(SOFT7_17971), 0), Value(reinterpret_cast<uint64_t>(herd_18115), 0), Value(reinterpret_cast<uint64_t>(time_17926), 0), Value(reinterpret_cast<uint64_t>(here3_17939), 0), Value(reinterpret_cast<uint64_t>(dust2_18116), 0), Value(reinterpret_cast<uint64_t>(veh_18157), 0), Value(reinterpret_cast<uint64_t>(turn5_17928), 0), Value(reinterpret_cast<uint64_t>(white2_17962), 0), Value(reinterpret_cast<uint64_t>(blinkOn_18117), 0), Value(reinterpret_cast<uint64_t>(folk3_18111), 0), Value(reinterpret_cast<uint64_t>(looks_18110), 0), Value(reinterpret_cast<uint64_t>(RG_17925), 0), Value(reinterpret_cast<uint64_t>(v_17921), 0), Value(reinterpret_cast<uint64_t>(s2_17934), 0), Value(reinterpret_cast<uint64_t>(frost_17998), 0), Value(reinterpret_cast<uint64_t>(LEAFS2_17993), 0), Value(reinterpret_cast<uint64_t>(stroll2_18112), 0), st4_17914, Value(reinterpret_cast<uint64_t>(keep4_18019), 0), Value(reinterpret_cast<uint64_t>(big3_18012), 0), Value(reinterpret_cast<uint64_t>(sunX_17953), 0), Value(reinterpret_cast<uint64_t>(view10_17949), 0), Value(reinterpret_cast<uint64_t>(along3_18118), 0), Value(reinterpret_cast<uint64_t>(inTunnel_18025), 0), box10_17912, Value(reinterpret_cast<uint64_t>(right_17946), 0), Value(reinterpret_cast<uint64_t>(vel_17920), 0), Value(reinterpret_cast<uint64_t>(k_17931), 0), Value(reinterpret_cast<uint64_t>(H0_17941), 0), Value(reinterpret_cast<uint64_t>(yh_17944), 0), Value(reinterpret_cast<uint64_t>(bot_17945), 0), Value(reinterpret_cast<uint64_t>(X02_18043), 0), Value(reinterpret_cast<uint64_t>(X12_18044), 0), Value(reinterpret_cast<uint64_t>(pale2_18003), 0), Value(reinterpret_cast<uint64_t>(here__17966), 0), Value(reinterpret_cast<uint64_t>(sky2_17950), 0), Value(reinterpret_cast<uint64_t>(lamps3_17981), 0), Value(reinterpret_cast<uint64_t>(lampK_17978), 0), Value(reinterpret_cast<uint64_t>(glare_17983), 0), Value(reinterpret_cast<uint64_t>(thick_17985), 0), Value(reinterpret_cast<uint64_t>(win3_17988), 0), Value(reinterpret_cast<uint64_t>(hour_17984), 0), Value(reinterpret_cast<uint64_t>(dew_18011), 0), Value(reinterpret_cast<uint64_t>(doy_17957), 0), Value(reinterpret_cast<uint64_t>(sunEl_17951), 0), Value(reinterpret_cast<uint64_t>(bare6_17959), 0), Value(reinterpret_cast<uint64_t>(autumn2_17958), 0), Value(reinterpret_cast<uint64_t>(snow2_17960), 0), Value(reinterpret_cast<uint64_t>(ra_17963), 0), Value(reinterpret_cast<uint64_t>(rb_17964), 0), Value(reinterpret_cast<uint64_t>(rt_17965), 0), Value(reinterpret_cast<uint64_t>(now4_17990), 0), Value(reinterpret_cast<uint64_t>(own8_17919), 0), Value(reinterpret_cast<uint64_t>(len_17930), 0), Value(reinterpret_cast<uint64_t>(water5_18024), 0), Value(reinterpret_cast<uint64_t>(seaNow_18033), 0), Value(reinterpret_cast<uint64_t>(FARS2_18038), 0), Value(reinterpret_cast<uint64_t>(motor_18039), 0), Value(reinterpret_cast<uint64_t>(across2_18079), 0), Value(reinterpret_cast<uint64_t>(dry6_17999), 0), Value(reinterpret_cast<uint64_t>(ground4_18001), 0), Value(reinterpret_cast<uint64_t>(rock3_18002), 0), Value(reinterpret_cast<uint64_t>(smear_18009), 0), Value(reinterpret_cast<uint64_t>(ride4_18155), 0), Value(reinterpret_cast<uint64_t>(lives_18107), 0), Value(reinterpret_cast<uint64_t>(animal_18113), 0), Value(reinterpret_cast<uint64_t>(headlamp_18159), 0), Value(reinterpret_cast<uint64_t>(near13_18051), 0), Value(reinterpret_cast<uint64_t>(clearOf_18058), 0), Value(reinterpret_cast<uint64_t>(kit__18015), 0), Value(reinterpret_cast<uint64_t>(WX_17969), 0), Value(reinterpret_cast<uint64_t>(gone__17927), 0), Value(reinterpret_cast<uint64_t>(snowy7_17997), 0), Value(reinterpret_cast<uint64_t>(carX_17942), 0), Value(reinterpret_cast<uint64_t>(mo_17918), 0), Value(reinterpret_cast<uint64_t>(need3_17976), 0), Value(reinterpret_cast<uint64_t>(facing_17955), 0), Value(reinterpret_cast<uint64_t>(w_17916), 0)}, 0));
looks_18110->v = Value(function(w2042, "looks", 1, {world_17913}, 0));
folk3_18111->v = Value(function(w2044, "folk3", 3, {Value(reinterpret_cast<uint64_t>(note2_18013), 0), Value(reinterpret_cast<uint64_t>(c2_17911), 0), Value(reinterpret_cast<uint64_t>(PX_17947), 0), box10_17912, Value(reinterpret_cast<uint64_t>(right_17946), 0), Value(reinterpret_cast<uint64_t>(WX_17969), 0), Value(reinterpret_cast<uint64_t>(f3_17932), 0), Value(reinterpret_cast<uint64_t>(dz_17924), 0), Value(reinterpret_cast<uint64_t>(PY_17948), 0), world_17913, Value(reinterpret_cast<uint64_t>(land_17929), 0), Value(reinterpret_cast<uint64_t>(tone3_18008), 0), Value(reinterpret_cast<uint64_t>(L3_17968), 0), Value(reinterpret_cast<uint64_t>(line8_18004), 0), Value(reinterpret_cast<uint64_t>(airy2_18006), 0), Value(reinterpret_cast<uint64_t>(time_17926), 0), Value(reinterpret_cast<uint64_t>(carX_17942), 0), Value(reinterpret_cast<uint64_t>(s2_17934), 0), Value(reinterpret_cast<uint64_t>(keep4_18019), 0), Value(reinterpret_cast<uint64_t>(big3_18012), 0), Value(reinterpret_cast<uint64_t>(turn5_17928), 0), Value(reinterpret_cast<uint64_t>(sunX_17953), 0), Value(reinterpret_cast<uint64_t>(view10_17949), 0), Value(reinterpret_cast<uint64_t>(along3_18118), 0), Value(reinterpret_cast<uint64_t>(inTunnel_18025), 0), st4_17914, Value(reinterpret_cast<uint64_t>(v_17921), 0), Value(reinterpret_cast<uint64_t>(vel_17920), 0), Value(reinterpret_cast<uint64_t>(k_17931), 0), Value(reinterpret_cast<uint64_t>(H0_17941), 0), Value(reinterpret_cast<uint64_t>(yh_17944), 0), Value(reinterpret_cast<uint64_t>(bot_17945), 0), Value(reinterpret_cast<uint64_t>(X02_18043), 0), Value(reinterpret_cast<uint64_t>(X12_18044), 0), Value(reinterpret_cast<uint64_t>(pale2_18003), 0), Value(reinterpret_cast<uint64_t>(white2_17962), 0), Value(reinterpret_cast<uint64_t>(here3_17939), 0), Value(reinterpret_cast<uint64_t>(here__17966), 0), Value(reinterpret_cast<uint64_t>(sky2_17950), 0), Value(reinterpret_cast<uint64_t>(lamps3_17981), 0), Value(reinterpret_cast<uint64_t>(lampK_17978), 0), Value(reinterpret_cast<uint64_t>(glare_17983), 0), Value(reinterpret_cast<uint64_t>(thick_17985), 0), Value(reinterpret_cast<uint64_t>(win3_17988), 0), Value(reinterpret_cast<uint64_t>(hour_17984), 0), Value(reinterpret_cast<uint64_t>(dew_18011), 0), Value(reinterpret_cast<uint64_t>(doy_17957), 0), Value(reinterpret_cast<uint64_t>(sunEl_17951), 0), Value(reinterpret_cast<uint64_t>(bare6_17959), 0), Value(reinterpret_cast<uint64_t>(autumn2_17958), 0), Value(reinterpret_cast<uint64_t>(snow2_17960), 0), Value(reinterpret_cast<uint64_t>(ra_17963), 0), Value(reinterpret_cast<uint64_t>(rb_17964), 0), Value(reinterpret_cast<uint64_t>(rt_17965), 0), Value(reinterpret_cast<uint64_t>(RG_17925), 0), Value(reinterpret_cast<uint64_t>(now4_17990), 0), Value(reinterpret_cast<uint64_t>(own8_17919), 0), Value(reinterpret_cast<uint64_t>(len_17930), 0), Value(reinterpret_cast<uint64_t>(water5_18024), 0), Value(reinterpret_cast<uint64_t>(seaNow_18033), 0), Value(reinterpret_cast<uint64_t>(FARS2_18038), 0), Value(reinterpret_cast<uint64_t>(motor_18039), 0), Value(reinterpret_cast<uint64_t>(across2_18079), 0), Value(reinterpret_cast<uint64_t>(frost_17998), 0), Value(reinterpret_cast<uint64_t>(dry6_17999), 0), Value(reinterpret_cast<uint64_t>(ground4_18001), 0), Value(reinterpret_cast<uint64_t>(rock3_18002), 0), Value(reinterpret_cast<uint64_t>(smear_18009), 0), Value(reinterpret_cast<uint64_t>(ride4_18155), 0), Value(reinterpret_cast<uint64_t>(veh_18157), 0), Value(reinterpret_cast<uint64_t>(folk3_18111), 0), Value(reinterpret_cast<uint64_t>(lives_18107), 0), Value(reinterpret_cast<uint64_t>(herd_18115), 0), Value(reinterpret_cast<uint64_t>(animal_18113), 0), Value(reinterpret_cast<uint64_t>(stroll2_18112), 0), Value(reinterpret_cast<uint64_t>(looks_18110), 0), Value(reinterpret_cast<uint64_t>(dust2_18116), 0), Value(reinterpret_cast<uint64_t>(blinkOn_18117), 0), Value(reinterpret_cast<uint64_t>(headlamp_18159), 0), Value(reinterpret_cast<uint64_t>(near13_18051), 0), Value(reinterpret_cast<uint64_t>(clearOf_18058), 0), Value(reinterpret_cast<uint64_t>(kit__18015), 0)}, 0));
stroll2_18112->v = Value(function(w2046, "stroll2", 6, {Value(reinterpret_cast<uint64_t>(time_17926), 0), Value(reinterpret_cast<uint64_t>(folk3_18111), 0), Value(reinterpret_cast<uint64_t>(animal_18113), 0), Value(reinterpret_cast<uint64_t>(note2_18013), 0), Value(reinterpret_cast<uint64_t>(c2_17911), 0), Value(reinterpret_cast<uint64_t>(PX_17947), 0), box10_17912, Value(reinterpret_cast<uint64_t>(right_17946), 0), Value(reinterpret_cast<uint64_t>(WX_17969), 0), Value(reinterpret_cast<uint64_t>(f3_17932), 0), Value(reinterpret_cast<uint64_t>(dz_17924), 0), Value(reinterpret_cast<uint64_t>(PY_17948), 0), world_17913, Value(reinterpret_cast<uint64_t>(land_17929), 0), Value(reinterpret_cast<uint64_t>(tone3_18008), 0), Value(reinterpret_cast<uint64_t>(L3_17968), 0), Value(reinterpret_cast<uint64_t>(line8_18004), 0), Value(reinterpret_cast<uint64_t>(airy2_18006), 0), Value(reinterpret_cast<uint64_t>(carX_17942), 0), Value(reinterpret_cast<uint64_t>(s2_17934), 0), Value(reinterpret_cast<uint64_t>(keep4_18019), 0), Value(reinterpret_cast<uint64_t>(big3_18012), 0), Value(reinterpret_cast<uint64_t>(turn5_17928), 0), Value(reinterpret_cast<uint64_t>(sunX_17953), 0), Value(reinterpret_cast<uint64_t>(view10_17949), 0), Value(reinterpret_cast<uint64_t>(along3_18118), 0), Value(reinterpret_cast<uint64_t>(inTunnel_18025), 0), st4_17914, Value(reinterpret_cast<uint64_t>(v_17921), 0), Value(reinterpret_cast<uint64_t>(vel_17920), 0), Value(reinterpret_cast<uint64_t>(k_17931), 0), Value(reinterpret_cast<uint64_t>(H0_17941), 0), Value(reinterpret_cast<uint64_t>(yh_17944), 0), Value(reinterpret_cast<uint64_t>(bot_17945), 0), Value(reinterpret_cast<uint64_t>(X02_18043), 0), Value(reinterpret_cast<uint64_t>(X12_18044), 0), Value(reinterpret_cast<uint64_t>(pale2_18003), 0), Value(reinterpret_cast<uint64_t>(white2_17962), 0), Value(reinterpret_cast<uint64_t>(here3_17939), 0), Value(reinterpret_cast<uint64_t>(here__17966), 0), Value(reinterpret_cast<uint64_t>(sky2_17950), 0), Value(reinterpret_cast<uint64_t>(lamps3_17981), 0), Value(reinterpret_cast<uint64_t>(lampK_17978), 0), Value(reinterpret_cast<uint64_t>(glare_17983), 0), Value(reinterpret_cast<uint64_t>(thick_17985), 0), Value(reinterpret_cast<uint64_t>(win3_17988), 0), Value(reinterpret_cast<uint64_t>(hour_17984), 0), Value(reinterpret_cast<uint64_t>(dew_18011), 0), Value(reinterpret_cast<uint64_t>(doy_17957), 0), Value(reinterpret_cast<uint64_t>(sunEl_17951), 0), Value(reinterpret_cast<uint64_t>(bare6_17959), 0), Value(reinterpret_cast<uint64_t>(autumn2_17958), 0), Value(reinterpret_cast<uint64_t>(snow2_17960), 0), Value(reinterpret_cast<uint64_t>(ra_17963), 0), Value(reinterpret_cast<uint64_t>(rb_17964), 0), Value(reinterpret_cast<uint64_t>(rt_17965), 0), Value(reinterpret_cast<uint64_t>(RG_17925), 0), Value(reinterpret_cast<uint64_t>(now4_17990), 0), Value(reinterpret_cast<uint64_t>(own8_17919), 0), Value(reinterpret_cast<uint64_t>(len_17930), 0), Value(reinterpret_cast<uint64_t>(water5_18024), 0), Value(reinterpret_cast<uint64_t>(seaNow_18033), 0), Value(reinterpret_cast<uint64_t>(FARS2_18038), 0), Value(reinterpret_cast<uint64_t>(motor_18039), 0), Value(reinterpret_cast<uint64_t>(across2_18079), 0), Value(reinterpret_cast<uint64_t>(frost_17998), 0), Value(reinterpret_cast<uint64_t>(dry6_17999), 0), Value(reinterpret_cast<uint64_t>(ground4_18001), 0), Value(reinterpret_cast<uint64_t>(rock3_18002), 0), Value(reinterpret_cast<uint64_t>(smear_18009), 0), Value(reinterpret_cast<uint64_t>(ride4_18155), 0), Value(reinterpret_cast<uint64_t>(veh_18157), 0), Value(reinterpret_cast<uint64_t>(lives_18107), 0), Value(reinterpret_cast<uint64_t>(herd_18115), 0), Value(reinterpret_cast<uint64_t>(stroll2_18112), 0), Value(reinterpret_cast<uint64_t>(looks_18110), 0), Value(reinterpret_cast<uint64_t>(dust2_18116), 0), Value(reinterpret_cast<uint64_t>(blinkOn_18117), 0), Value(reinterpret_cast<uint64_t>(headlamp_18159), 0), Value(reinterpret_cast<uint64_t>(near13_18051), 0), Value(reinterpret_cast<uint64_t>(clearOf_18058), 0), Value(reinterpret_cast<uint64_t>(kit__18015), 0)}, 0));
animal_18113->v = Value(function(w2047, "animal", 4, {Value(reinterpret_cast<uint64_t>(note2_18013), 0), Value(reinterpret_cast<uint64_t>(c2_17911), 0), Value(reinterpret_cast<uint64_t>(PX_17947), 0), box10_17912, Value(reinterpret_cast<uint64_t>(right_17946), 0), Value(reinterpret_cast<uint64_t>(f3_17932), 0), Value(reinterpret_cast<uint64_t>(dz_17924), 0), Value(reinterpret_cast<uint64_t>(PY_17948), 0), world_17913, Value(reinterpret_cast<uint64_t>(land_17929), 0), Value(reinterpret_cast<uint64_t>(tone3_18008), 0), Value(reinterpret_cast<uint64_t>(L3_17968), 0), Value(reinterpret_cast<uint64_t>(airy2_18006), 0), Value(reinterpret_cast<uint64_t>(time_17926), 0), Value(reinterpret_cast<uint64_t>(line8_18004), 0), Value(reinterpret_cast<uint64_t>(WX_17969), 0), Value(reinterpret_cast<uint64_t>(here3_17939), 0), Value(reinterpret_cast<uint64_t>(carX_17942), 0), Value(reinterpret_cast<uint64_t>(s2_17934), 0), Value(reinterpret_cast<uint64_t>(yh_17944), 0), Value(reinterpret_cast<uint64_t>(H0_17941), 0), st4_17914, Value(reinterpret_cast<uint64_t>(keep4_18019), 0), Value(reinterpret_cast<uint64_t>(big3_18012), 0), Value(reinterpret_cast<uint64_t>(turn5_17928), 0), Value(reinterpret_cast<uint64_t>(sunX_17953), 0), Value(reinterpret_cast<uint64_t>(view10_17949), 0), Value(reinterpret_cast<uint64_t>(along3_18118), 0), Value(reinterpret_cast<uint64_t>(inTunnel_18025), 0), Value(reinterpret_cast<uint64_t>(v_17921), 0), Value(reinterpret_cast<uint64_t>(vel_17920), 0), Value(reinterpret_cast<uint64_t>(k_17931), 0), Value(reinterpret_cast<uint64_t>(bot_17945), 0), Value(reinterpret_cast<uint64_t>(X02_18043), 0), Value(reinterpret_cast<uint64_t>(X12_18044), 0), Value(reinterpret_cast<uint64_t>(pale2_18003), 0), Value(reinterpret_cast<uint64_t>(white2_17962), 0), Value(reinterpret_cast<uint64_t>(here__17966), 0), Value(reinterpret_cast<uint64_t>(sky2_17950), 0), Value(reinterpret_cast<uint64_t>(lamps3_17981), 0), Value(reinterpret_cast<uint64_t>(lampK_17978), 0), Value(reinterpret_cast<uint64_t>(glare_17983), 0), Value(reinterpret_cast<uint64_t>(thick_17985), 0), Value(reinterpret_cast<uint64_t>(win3_17988), 0), Value(reinterpret_cast<uint64_t>(hour_17984), 0), Value(reinterpret_cast<uint64_t>(dew_18011), 0), Value(reinterpret_cast<uint64_t>(doy_17957), 0), Value(reinterpret_cast<uint64_t>(sunEl_17951), 0), Value(reinterpret_cast<uint64_t>(bare6_17959), 0), Value(reinterpret_cast<uint64_t>(autumn2_17958), 0), Value(reinterpret_cast<uint64_t>(snow2_17960), 0), Value(reinterpret_cast<uint64_t>(ra_17963), 0), Value(reinterpret_cast<uint64_t>(rb_17964), 0), Value(reinterpret_cast<uint64_t>(rt_17965), 0), Value(reinterpret_cast<uint64_t>(RG_17925), 0), Value(reinterpret_cast<uint64_t>(now4_17990), 0), Value(reinterpret_cast<uint64_t>(own8_17919), 0), Value(reinterpret_cast<uint64_t>(len_17930), 0), Value(reinterpret_cast<uint64_t>(water5_18024), 0), Value(reinterpret_cast<uint64_t>(seaNow_18033), 0), Value(reinterpret_cast<uint64_t>(FARS2_18038), 0), Value(reinterpret_cast<uint64_t>(motor_18039), 0), Value(reinterpret_cast<uint64_t>(across2_18079), 0), Value(reinterpret_cast<uint64_t>(frost_17998), 0), Value(reinterpret_cast<uint64_t>(dry6_17999), 0), Value(reinterpret_cast<uint64_t>(ground4_18001), 0), Value(reinterpret_cast<uint64_t>(rock3_18002), 0), Value(reinterpret_cast<uint64_t>(smear_18009), 0), Value(reinterpret_cast<uint64_t>(ride4_18155), 0), Value(reinterpret_cast<uint64_t>(veh_18157), 0), Value(reinterpret_cast<uint64_t>(folk3_18111), 0), Value(reinterpret_cast<uint64_t>(lives_18107), 0), Value(reinterpret_cast<uint64_t>(herd_18115), 0), Value(reinterpret_cast<uint64_t>(animal_18113), 0), Value(reinterpret_cast<uint64_t>(stroll2_18112), 0), Value(reinterpret_cast<uint64_t>(looks_18110), 0), Value(reinterpret_cast<uint64_t>(dust2_18116), 0), Value(reinterpret_cast<uint64_t>(blinkOn_18117), 0), Value(reinterpret_cast<uint64_t>(headlamp_18159), 0), Value(reinterpret_cast<uint64_t>(near13_18051), 0), Value(reinterpret_cast<uint64_t>(clearOf_18058), 0), Value(reinterpret_cast<uint64_t>(kit__18015), 0)}, 0));
herd_18115->v = Value(function(w2051, "herd", 2, {Value(reinterpret_cast<uint64_t>(L3_17968), 0), Value(reinterpret_cast<uint64_t>(c2_17911), 0), Value(reinterpret_cast<uint64_t>(WX_17969), 0), Value(reinterpret_cast<uint64_t>(here3_17939), 0), Value(reinterpret_cast<uint64_t>(time_17926), 0), Value(reinterpret_cast<uint64_t>(s2_17934), 0), Value(reinterpret_cast<uint64_t>(v_17921), 0), Value(reinterpret_cast<uint64_t>(land_17929), 0), Value(reinterpret_cast<uint64_t>(animal_18113), 0), Value(reinterpret_cast<uint64_t>(lampK_17978), 0), Value(reinterpret_cast<uint64_t>(glare_17983), 0), Value(reinterpret_cast<uint64_t>(PX_17947), 0), Value(reinterpret_cast<uint64_t>(PY_17948), 0), Value(reinterpret_cast<uint64_t>(f3_17932), 0), Value(reinterpret_cast<uint64_t>(dz_17924), 0), Value(reinterpret_cast<uint64_t>(note2_18013), 0), box10_17912, Value(reinterpret_cast<uint64_t>(right_17946), 0), world_17913, Value(reinterpret_cast<uint64_t>(tone3_18008), 0), Value(reinterpret_cast<uint64_t>(airy2_18006), 0), Value(reinterpret_cast<uint64_t>(line8_18004), 0), Value(reinterpret_cast<uint64_t>(carX_17942), 0), Value(reinterpret_cast<uint64_t>(yh_17944), 0), Value(reinterpret_cast<uint64_t>(H0_17941), 0), st4_17914, Value(reinterpret_cast<uint64_t>(keep4_18019), 0), Value(reinterpret_cast<uint64_t>(big3_18012), 0), Value(reinterpret_cast<uint64_t>(turn5_17928), 0), Value(reinterpret_cast<uint64_t>(sunX_17953), 0), Value(reinterpret_cast<uint64_t>(view10_17949), 0), Value(reinterpret_cast<uint64_t>(along3_18118), 0), Value(reinterpret_cast<uint64_t>(inTunnel_18025), 0), Value(reinterpret_cast<uint64_t>(vel_17920), 0), Value(reinterpret_cast<uint64_t>(k_17931), 0), Value(reinterpret_cast<uint64_t>(bot_17945), 0), Value(reinterpret_cast<uint64_t>(X02_18043), 0), Value(reinterpret_cast<uint64_t>(X12_18044), 0), Value(reinterpret_cast<uint64_t>(pale2_18003), 0), Value(reinterpret_cast<uint64_t>(white2_17962), 0), Value(reinterpret_cast<uint64_t>(here__17966), 0), Value(reinterpret_cast<uint64_t>(sky2_17950), 0), Value(reinterpret_cast<uint64_t>(lamps3_17981), 0), Value(reinterpret_cast<uint64_t>(thick_17985), 0), Value(reinterpret_cast<uint64_t>(win3_17988), 0), Value(reinterpret_cast<uint64_t>(hour_17984), 0), Value(reinterpret_cast<uint64_t>(dew_18011), 0), Value(reinterpret_cast<uint64_t>(doy_17957), 0), Value(reinterpret_cast<uint64_t>(sunEl_17951), 0), Value(reinterpret_cast<uint64_t>(bare6_17959), 0), Value(reinterpret_cast<uint64_t>(autumn2_17958), 0), Value(reinterpret_cast<uint64_t>(snow2_17960), 0), Value(reinterpret_cast<uint64_t>(ra_17963), 0), Value(reinterpret_cast<uint64_t>(rb_17964), 0), Value(reinterpret_cast<uint64_t>(rt_17965), 0), Value(reinterpret_cast<uint64_t>(RG_17925), 0), Value(reinterpret_cast<uint64_t>(now4_17990), 0), Value(reinterpret_cast<uint64_t>(own8_17919), 0), Value(reinterpret_cast<uint64_t>(len_17930), 0), Value(reinterpret_cast<uint64_t>(water5_18024), 0), Value(reinterpret_cast<uint64_t>(seaNow_18033), 0), Value(reinterpret_cast<uint64_t>(FARS2_18038), 0), Value(reinterpret_cast<uint64_t>(motor_18039), 0), Value(reinterpret_cast<uint64_t>(across2_18079), 0), Value(reinterpret_cast<uint64_t>(frost_17998), 0), Value(reinterpret_cast<uint64_t>(dry6_17999), 0), Value(reinterpret_cast<uint64_t>(ground4_18001), 0), Value(reinterpret_cast<uint64_t>(rock3_18002), 0), Value(reinterpret_cast<uint64_t>(smear_18009), 0), Value(reinterpret_cast<uint64_t>(ride4_18155), 0), Value(reinterpret_cast<uint64_t>(veh_18157), 0), Value(reinterpret_cast<uint64_t>(folk3_18111), 0), Value(reinterpret_cast<uint64_t>(lives_18107), 0), Value(reinterpret_cast<uint64_t>(herd_18115), 0), Value(reinterpret_cast<uint64_t>(stroll2_18112), 0), Value(reinterpret_cast<uint64_t>(looks_18110), 0), Value(reinterpret_cast<uint64_t>(dust2_18116), 0), Value(reinterpret_cast<uint64_t>(blinkOn_18117), 0), Value(reinterpret_cast<uint64_t>(headlamp_18159), 0), Value(reinterpret_cast<uint64_t>(near13_18051), 0), Value(reinterpret_cast<uint64_t>(clearOf_18058), 0), Value(reinterpret_cast<uint64_t>(kit__18015), 0)}, 0));
dust2_18116->v = Value(function(w2053, "dust2", 8, {Value(reinterpret_cast<uint64_t>(f3_17932), 0), Value(reinterpret_cast<uint64_t>(dz_17924), 0), Value(reinterpret_cast<uint64_t>(time_17926), 0), Value(reinterpret_cast<uint64_t>(c2_17911), 0), Value(reinterpret_cast<uint64_t>(PX_17947), 0), Value(reinterpret_cast<uint64_t>(PY_17948), 0), Value(reinterpret_cast<uint64_t>(tone3_18008), 0), Value(reinterpret_cast<uint64_t>(L3_17968), 0), Value(reinterpret_cast<uint64_t>(here3_17939), 0), Value(reinterpret_cast<uint64_t>(carX_17942), 0), Value(reinterpret_cast<uint64_t>(s2_17934), 0), Value(reinterpret_cast<uint64_t>(yh_17944), 0), Value(reinterpret_cast<uint64_t>(H0_17941), 0), Value(reinterpret_cast<uint64_t>(ground4_18001), 0), Value(reinterpret_cast<uint64_t>(airy2_18006), 0), st4_17914}, 0));
blinkOn_18117->v = Value(function(w2054, "blinkOn", 1, {Value(reinterpret_cast<uint64_t>(time_17926), 0)}, 0));
along3_18118->v = Value(function(w2055, "along3", 3, {}, 0));
Value rail3_18134 = Value(function(w2085, "rail3", 6, {Value(reinterpret_cast<uint64_t>(X02_18043), 0), Value(reinterpret_cast<uint64_t>(X12_18044), 0), Value(reinterpret_cast<uint64_t>(f3_17932), 0), Value(reinterpret_cast<uint64_t>(dz_17924), 0), Value(reinterpret_cast<uint64_t>(c2_17911), 0), Value(reinterpret_cast<uint64_t>(along3_18118), 0), Value(reinterpret_cast<uint64_t>(PX_17947), 0), Value(reinterpret_cast<uint64_t>(PY_17948), 0), world_17913, Value(reinterpret_cast<uint64_t>(L3_17968), 0), Value(reinterpret_cast<uint64_t>(pale2_18003), 0), Value(reinterpret_cast<uint64_t>(smear_18009), 0), Value(reinterpret_cast<uint64_t>(carX_17942), 0), Value(reinterpret_cast<uint64_t>(s2_17934), 0), Value(reinterpret_cast<uint64_t>(yh_17944), 0), Value(reinterpret_cast<uint64_t>(H0_17941), 0)}, 0));
Value posts3_18140 = Value(function(w2101, "posts3", 1, {Value(reinterpret_cast<uint64_t>(X02_18043), 0), Value(reinterpret_cast<uint64_t>(X12_18044), 0), Value(reinterpret_cast<uint64_t>(RG_17925), 0), world_17913, Value(reinterpret_cast<uint64_t>(blocked_18057), 0), Value(reinterpret_cast<uint64_t>(land_17929), 0), Value(reinterpret_cast<uint64_t>(stop2_18055), 0), Value(reinterpret_cast<uint64_t>(near13_18051), 0), Value(reinterpret_cast<uint64_t>(f3_17932), 0), Value(reinterpret_cast<uint64_t>(dz_17924), 0), Value(reinterpret_cast<uint64_t>(smear_18009), 0), Value(reinterpret_cast<uint64_t>(mo_17918), 0), Value(reinterpret_cast<uint64_t>(PX_17947), 0), Value(reinterpret_cast<uint64_t>(PY_17948), 0), Value(reinterpret_cast<uint64_t>(hot3_18138), 0), Value(reinterpret_cast<uint64_t>(L3_17968), 0), Value(reinterpret_cast<uint64_t>(c2_17911), 0), Value(reinterpret_cast<uint64_t>(tunnels_18053), 0), Value(reinterpret_cast<uint64_t>(stations_18054), 0), Value(reinterpret_cast<uint64_t>(carX_17942), 0), Value(reinterpret_cast<uint64_t>(s2_17934), 0), Value(reinterpret_cast<uint64_t>(yh_17944), 0), Value(reinterpret_cast<uint64_t>(H0_17941), 0), Value(reinterpret_cast<uint64_t>(lamps3_17981), 0), Value(reinterpret_cast<uint64_t>(lampK_17978), 0), Value(reinterpret_cast<uint64_t>(glare_17983), 0), Value(reinterpret_cast<uint64_t>(own8_17919), 0), Value(reinterpret_cast<uint64_t>(highK_17979), 0), Value(reinterpret_cast<uint64_t>(keep4_18019), 0), Value(reinterpret_cast<uint64_t>(big3_18012), 0), Value(reinterpret_cast<uint64_t>(turn5_17928), 0), Value(reinterpret_cast<uint64_t>(sunX_17953), 0), Value(reinterpret_cast<uint64_t>(view10_17949), 0), Value(reinterpret_cast<uint64_t>(along3_18118), 0), Value(reinterpret_cast<uint64_t>(inTunnel_18025), 0), box10_17912, Value(reinterpret_cast<uint64_t>(right_17946), 0), st4_17914, Value(reinterpret_cast<uint64_t>(v_17921), 0), Value(reinterpret_cast<uint64_t>(vel_17920), 0), Value(reinterpret_cast<uint64_t>(k_17931), 0), Value(reinterpret_cast<uint64_t>(bot_17945), 0), Value(reinterpret_cast<uint64_t>(line8_18004), 0), Value(reinterpret_cast<uint64_t>(pale2_18003), 0), Value(reinterpret_cast<uint64_t>(white2_17962), 0), Value(reinterpret_cast<uint64_t>(here3_17939), 0), Value(reinterpret_cast<uint64_t>(here__17966), 0), Value(reinterpret_cast<uint64_t>(time_17926), 0), Value(reinterpret_cast<uint64_t>(sky2_17950), 0), Value(reinterpret_cast<uint64_t>(thick_17985), 0), Value(reinterpret_cast<uint64_t>(win3_17988), 0), Value(reinterpret_cast<uint64_t>(hour_17984), 0), Value(reinterpret_cast<uint64_t>(dew_18011), 0), Value(reinterpret_cast<uint64_t>(doy_17957), 0), Value(reinterpret_cast<uint64_t>(sunEl_17951), 0), Value(reinterpret_cast<uint64_t>(bare6_17959), 0), Value(reinterpret_cast<uint64_t>(autumn2_17958), 0), Value(reinterpret_cast<uint64_t>(snow2_17960), 0), Value(reinterpret_cast<uint64_t>(ra_17963), 0), Value(reinterpret_cast<uint64_t>(rb_17964), 0), Value(reinterpret_cast<uint64_t>(rt_17965), 0), Value(reinterpret_cast<uint64_t>(now4_17990), 0), Value(reinterpret_cast<uint64_t>(len_17930), 0), Value(reinterpret_cast<uint64_t>(water5_18024), 0), Value(reinterpret_cast<uint64_t>(seaNow_18033), 0), Value(reinterpret_cast<uint64_t>(FARS2_18038), 0), Value(reinterpret_cast<uint64_t>(motor_18039), 0), Value(reinterpret_cast<uint64_t>(tone3_18008), 0), Value(reinterpret_cast<uint64_t>(across2_18079), 0), Value(reinterpret_cast<uint64_t>(airy2_18006), 0), Value(reinterpret_cast<uint64_t>(frost_17998), 0), Value(reinterpret_cast<uint64_t>(dry6_17999), 0), Value(reinterpret_cast<uint64_t>(ground4_18001), 0), Value(reinterpret_cast<uint64_t>(rock3_18002), 0), Value(reinterpret_cast<uint64_t>(ride4_18155), 0), Value(reinterpret_cast<uint64_t>(veh_18157), 0), Value(reinterpret_cast<uint64_t>(folk3_18111), 0), Value(reinterpret_cast<uint64_t>(lives_18107), 0), Value(reinterpret_cast<uint64_t>(herd_18115), 0), Value(reinterpret_cast<uint64_t>(animal_18113), 0), Value(reinterpret_cast<uint64_t>(stroll2_18112), 0), Value(reinterpret_cast<uint64_t>(looks_18110), 0), Value(reinterpret_cast<uint64_t>(dust2_18116), 0), Value(reinterpret_cast<uint64_t>(blinkOn_18117), 0), Value(reinterpret_cast<uint64_t>(headlamp_18159), 0), Value(reinterpret_cast<uint64_t>(clearOf_18058), 0), Value(reinterpret_cast<uint64_t>(kit__18015), 0)}, 0));
board9_18142->v = Value(function(w2105, "board9", 7, {Value(reinterpret_cast<uint64_t>(f3_17932), 0), Value(reinterpret_cast<uint64_t>(dz_17924), 0), Value(reinterpret_cast<uint64_t>(PX_17947), 0), Value(reinterpret_cast<uint64_t>(PY_17948), 0), world_17913, Value(reinterpret_cast<uint64_t>(smear_18009), 0), Value(reinterpret_cast<uint64_t>(line8_18004), 0), Value(reinterpret_cast<uint64_t>(c2_17911), 0), Value(reinterpret_cast<uint64_t>(carX_17942), 0), Value(reinterpret_cast<uint64_t>(s2_17934), 0), Value(reinterpret_cast<uint64_t>(yh_17944), 0), Value(reinterpret_cast<uint64_t>(H0_17941), 0)}, 0));
Value laneTxt_18143 = Value(function(w2106, "laneTxt", 6, {Value(reinterpret_cast<uint64_t>(c2_17911), 0)}, 0));
Value sign4_18144 = Value(function(w2107, "sign4", 2, {world_17913, Value(reinterpret_cast<uint64_t>(f3_17932), 0), Value(reinterpret_cast<uint64_t>(dz_17924), 0), Value(reinterpret_cast<uint64_t>(PX_17947), 0), box10_17912, Value(reinterpret_cast<uint64_t>(right_17946), 0), Value(reinterpret_cast<uint64_t>(L3_17968), 0), Value(reinterpret_cast<uint64_t>(c2_17911), 0), Value(reinterpret_cast<uint64_t>(near13_18051), 0), Value(reinterpret_cast<uint64_t>(board9_18142), 0), st4_17914, Value(reinterpret_cast<uint64_t>(PY_17948), 0), Value(reinterpret_cast<uint64_t>(line8_18004), 0), Value(reinterpret_cast<uint64_t>(pale2_18003), 0), Value(reinterpret_cast<uint64_t>(smear_18009), 0), Value(reinterpret_cast<uint64_t>(RG_17925), 0), Value(reinterpret_cast<uint64_t>(land_17929), 0), Value(reinterpret_cast<uint64_t>(carX_17942), 0), Value(reinterpret_cast<uint64_t>(s2_17934), 0), Value(reinterpret_cast<uint64_t>(yh_17944), 0), Value(reinterpret_cast<uint64_t>(H0_17941), 0)}, 0));
ride4_18155->v = Value(function(w2120, "ride4", 2, {world_17913, Value(reinterpret_cast<uint64_t>(f3_17932), 0), Value(reinterpret_cast<uint64_t>(dz_17924), 0), Value(reinterpret_cast<uint64_t>(PX_17947), 0), box10_17912, Value(reinterpret_cast<uint64_t>(right_17946), 0), Value(reinterpret_cast<uint64_t>(PY_17948), 0), Value(reinterpret_cast<uint64_t>(vel_17920), 0), Value(reinterpret_cast<uint64_t>(headlamp_18159), 0), Value(reinterpret_cast<uint64_t>(glare_17983), 0), Value(reinterpret_cast<uint64_t>(thick_17985), 0), Value(reinterpret_cast<uint64_t>(c2_17911), 0), Value(reinterpret_cast<uint64_t>(L3_17968), 0), Value(reinterpret_cast<uint64_t>(time_17926), 0), Value(reinterpret_cast<uint64_t>(own8_17919), 0), Value(reinterpret_cast<uint64_t>(mo_17918), 0), Value(reinterpret_cast<uint64_t>(veh_18157), 0), Value(reinterpret_cast<uint64_t>(carX_17942), 0), Value(reinterpret_cast<uint64_t>(s2_17934), 0), Value(reinterpret_cast<uint64_t>(yh_17944), 0), Value(reinterpret_cast<uint64_t>(H0_17941), 0), Value(reinterpret_cast<uint64_t>(need3_17976), 0), Value(reinterpret_cast<uint64_t>(bore_17975), 0), Value(reinterpret_cast<uint64_t>(SOFT7_17971), 0), Value(reinterpret_cast<uint64_t>(onGround_17974), 0), Value(reinterpret_cast<uint64_t>(keep4_18019), 0), Value(reinterpret_cast<uint64_t>(big3_18012), 0), Value(reinterpret_cast<uint64_t>(turn5_17928), 0), Value(reinterpret_cast<uint64_t>(sunX_17953), 0), Value(reinterpret_cast<uint64_t>(view10_17949), 0), Value(reinterpret_cast<uint64_t>(along3_18118), 0), Value(reinterpret_cast<uint64_t>(inTunnel_18025), 0), Value(reinterpret_cast<uint64_t>(land_17929), 0), st4_17914, Value(reinterpret_cast<uint64_t>(v_17921), 0), Value(reinterpret_cast<uint64_t>(k_17931), 0), Value(reinterpret_cast<uint64_t>(bot_17945), 0), Value(reinterpret_cast<uint64_t>(X02_18043), 0), Value(reinterpret_cast<uint64_t>(X12_18044), 0), Value(reinterpret_cast<uint64_t>(line8_18004), 0), Value(reinterpret_cast<uint64_t>(pale2_18003), 0), Value(reinterpret_cast<uint64_t>(white2_17962), 0), Value(reinterpret_cast<uint64_t>(here3_17939), 0), Value(reinterpret_cast<uint64_t>(here__17966), 0), Value(reinterpret_cast<uint64_t>(sky2_17950), 0), Value(reinterpret_cast<uint64_t>(lamps3_17981), 0), Value(reinterpret_cast<uint64_t>(lampK_17978), 0), Value(reinterpret_cast<uint64_t>(win3_17988), 0), Value(reinterpret_cast<uint64_t>(hour_17984), 0), Value(reinterpret_cast<uint64_t>(dew_18011), 0), Value(reinterpret_cast<uint64_t>(doy_17957), 0), Value(reinterpret_cast<uint64_t>(sunEl_17951), 0), Value(reinterpret_cast<uint64_t>(bare6_17959), 0), Value(reinterpret_cast<uint64_t>(autumn2_17958), 0), Value(reinterpret_cast<uint64_t>(snow2_17960), 0), Value(reinterpret_cast<uint64_t>(ra_17963), 0), Value(reinterpret_cast<uint64_t>(rb_17964), 0), Value(reinterpret_cast<uint64_t>(rt_17965), 0), Value(reinterpret_cast<uint64_t>(RG_17925), 0), Value(reinterpret_cast<uint64_t>(now4_17990), 0), Value(reinterpret_cast<uint64_t>(len_17930), 0), Value(reinterpret_cast<uint64_t>(water5_18024), 0), Value(reinterpret_cast<uint64_t>(seaNow_18033), 0), Value(reinterpret_cast<uint64_t>(FARS2_18038), 0), Value(reinterpret_cast<uint64_t>(motor_18039), 0), Value(reinterpret_cast<uint64_t>(tone3_18008), 0), Value(reinterpret_cast<uint64_t>(across2_18079), 0), Value(reinterpret_cast<uint64_t>(airy2_18006), 0), Value(reinterpret_cast<uint64_t>(frost_17998), 0), Value(reinterpret_cast<uint64_t>(dry6_17999), 0), Value(reinterpret_cast<uint64_t>(ground4_18001), 0), Value(reinterpret_cast<uint64_t>(rock3_18002), 0), Value(reinterpret_cast<uint64_t>(smear_18009), 0), Value(reinterpret_cast<uint64_t>(ride4_18155), 0), Value(reinterpret_cast<uint64_t>(folk3_18111), 0), Value(reinterpret_cast<uint64_t>(lives_18107), 0), Value(reinterpret_cast<uint64_t>(herd_18115), 0), Value(reinterpret_cast<uint64_t>(animal_18113), 0), Value(reinterpret_cast<uint64_t>(stroll2_18112), 0), Value(reinterpret_cast<uint64_t>(looks_18110), 0), Value(reinterpret_cast<uint64_t>(dust2_18116), 0), Value(reinterpret_cast<uint64_t>(blinkOn_18117), 0), Value(reinterpret_cast<uint64_t>(near13_18051), 0), Value(reinterpret_cast<uint64_t>(clearOf_18058), 0), Value(reinterpret_cast<uint64_t>(kit__18015), 0), Value(reinterpret_cast<uint64_t>(eye4_17940), 0), Value(reinterpret_cast<uint64_t>(note2_18013), 0), Value(reinterpret_cast<uint64_t>(rests_17915), 0), Value(reinterpret_cast<uint64_t>(facing_17955), 0), Value(reinterpret_cast<uint64_t>(w_17916), 0)}, 0));
veh_18157->v = Value(function(w2122, "veh", 4, {Value(reinterpret_cast<uint64_t>(note2_18013), 0), Value(reinterpret_cast<uint64_t>(c2_17911), 0), Value(reinterpret_cast<uint64_t>(rests_17915), 0), Value(reinterpret_cast<uint64_t>(f3_17932), 0), Value(reinterpret_cast<uint64_t>(dz_17924), 0), world_17913, Value(reinterpret_cast<uint64_t>(tone3_18008), 0), Value(reinterpret_cast<uint64_t>(L3_17968), 0), Value(reinterpret_cast<uint64_t>(airy2_18006), 0), Value(reinterpret_cast<uint64_t>(pale2_18003), 0), Value(reinterpret_cast<uint64_t>(time_17926), 0), Value(reinterpret_cast<uint64_t>(PX_17947), 0), Value(reinterpret_cast<uint64_t>(PY_17948), 0), Value(reinterpret_cast<uint64_t>(mo_17918), 0), Value(reinterpret_cast<uint64_t>(need3_17976), 0), Value(reinterpret_cast<uint64_t>(carX_17942), 0), Value(reinterpret_cast<uint64_t>(s2_17934), 0), Value(reinterpret_cast<uint64_t>(yh_17944), 0), Value(reinterpret_cast<uint64_t>(H0_17941), 0), Value(reinterpret_cast<uint64_t>(facing_17955), 0), Value(reinterpret_cast<uint64_t>(sunX_17953), 0), Value(reinterpret_cast<uint64_t>(w_17916), 0), Value(reinterpret_cast<uint64_t>(near13_18051), 0), Value(reinterpret_cast<uint64_t>(keep4_18019), 0), Value(reinterpret_cast<uint64_t>(big3_18012), 0), Value(reinterpret_cast<uint64_t>(turn5_17928), 0), Value(reinterpret_cast<uint64_t>(view10_17949), 0), Value(reinterpret_cast<uint64_t>(along3_18118), 0), Value(reinterpret_cast<uint64_t>(inTunnel_18025), 0), box10_17912, Value(reinterpret_cast<uint64_t>(right_17946), 0), Value(reinterpret_cast<uint64_t>(land_17929), 0), st4_17914, Value(reinterpret_cast<uint64_t>(v_17921), 0), Value(reinterpret_cast<uint64_t>(vel_17920), 0), Value(reinterpret_cast<uint64_t>(k_17931), 0), Value(reinterpret_cast<uint64_t>(bot_17945), 0), Value(reinterpret_cast<uint64_t>(X02_18043), 0), Value(reinterpret_cast<uint64_t>(X12_18044), 0), Value(reinterpret_cast<uint64_t>(line8_18004), 0), Value(reinterpret_cast<uint64_t>(white2_17962), 0), Value(reinterpret_cast<uint64_t>(here3_17939), 0), Value(reinterpret_cast<uint64_t>(here__17966), 0), Value(reinterpret_cast<uint64_t>(sky2_17950), 0), Value(reinterpret_cast<uint64_t>(lamps3_17981), 0), Value(reinterpret_cast<uint64_t>(lampK_17978), 0), Value(reinterpret_cast<uint64_t>(glare_17983), 0), Value(reinterpret_cast<uint64_t>(thick_17985), 0), Value(reinterpret_cast<uint64_t>(win3_17988), 0), Value(reinterpret_cast<uint64_t>(hour_17984), 0), Value(reinterpret_cast<uint64_t>(dew_18011), 0), Value(reinterpret_cast<uint64_t>(doy_17957), 0), Value(reinterpret_cast<uint64_t>(sunEl_17951), 0), Value(reinterpret_cast<uint64_t>(bare6_17959), 0), Value(reinterpret_cast<uint64_t>(autumn2_17958), 0), Value(reinterpret_cast<uint64_t>(snow2_17960), 0), Value(reinterpret_cast<uint64_t>(ra_17963), 0), Value(reinterpret_cast<uint64_t>(rb_17964), 0), Value(reinterpret_cast<uint64_t>(rt_17965), 0), Value(reinterpret_cast<uint64_t>(RG_17925), 0), Value(reinterpret_cast<uint64_t>(now4_17990), 0), Value(reinterpret_cast<uint64_t>(own8_17919), 0), Value(reinterpret_cast<uint64_t>(len_17930), 0), Value(reinterpret_cast<uint64_t>(water5_18024), 0), Value(reinterpret_cast<uint64_t>(seaNow_18033), 0), Value(reinterpret_cast<uint64_t>(FARS2_18038), 0), Value(reinterpret_cast<uint64_t>(motor_18039), 0), Value(reinterpret_cast<uint64_t>(across2_18079), 0), Value(reinterpret_cast<uint64_t>(frost_17998), 0), Value(reinterpret_cast<uint64_t>(dry6_17999), 0), Value(reinterpret_cast<uint64_t>(ground4_18001), 0), Value(reinterpret_cast<uint64_t>(rock3_18002), 0), Value(reinterpret_cast<uint64_t>(smear_18009), 0), Value(reinterpret_cast<uint64_t>(ride4_18155), 0), Value(reinterpret_cast<uint64_t>(veh_18157), 0), Value(reinterpret_cast<uint64_t>(folk3_18111), 0), Value(reinterpret_cast<uint64_t>(lives_18107), 0), Value(reinterpret_cast<uint64_t>(herd_18115), 0), Value(reinterpret_cast<uint64_t>(animal_18113), 0), Value(reinterpret_cast<uint64_t>(stroll2_18112), 0), Value(reinterpret_cast<uint64_t>(looks_18110), 0), Value(reinterpret_cast<uint64_t>(dust2_18116), 0), Value(reinterpret_cast<uint64_t>(blinkOn_18117), 0), Value(reinterpret_cast<uint64_t>(headlamp_18159), 0), Value(reinterpret_cast<uint64_t>(clearOf_18058), 0), Value(reinterpret_cast<uint64_t>(kit__18015), 0)}, 0));
headlamp_18159->v = Value(function(w2135, "headlamp", 8, {world_17913, Value(reinterpret_cast<uint64_t>(PY_17948), 0), Value(reinterpret_cast<uint64_t>(yh_17944), 0), Value(reinterpret_cast<uint64_t>(H0_17941), 0), Value(reinterpret_cast<uint64_t>(f3_17932), 0), Value(reinterpret_cast<uint64_t>(dz_17924), 0), Value(reinterpret_cast<uint64_t>(c2_17911), 0)}, 0));
Value self2_18168 = Value(function(w2137, "self2", 0, {Value(reinterpret_cast<uint64_t>(lamps3_17981), 0), Value(reinterpret_cast<uint64_t>(highK_17979), 0), Value(reinterpret_cast<uint64_t>(here3_17939), 0), Value(reinterpret_cast<uint64_t>(own8_17919), 0), Value(reinterpret_cast<uint64_t>(len_17930), 0), Value(reinterpret_cast<uint64_t>(PX_17947), 0), Value(reinterpret_cast<uint64_t>(zMe_18150), 0), world_17913, Value(reinterpret_cast<uint64_t>(PY_17948), 0), Value(reinterpret_cast<uint64_t>(lampK_17978), 0), Value(reinterpret_cast<uint64_t>(thick_17985), 0), Value(reinterpret_cast<uint64_t>(glare_17983), 0), Value(reinterpret_cast<uint64_t>(L3_17968), 0), Value(reinterpret_cast<uint64_t>(me_18151), 0), Value(reinterpret_cast<uint64_t>(c2_17911), 0), Value(reinterpret_cast<uint64_t>(myX_18163), 0), Value(reinterpret_cast<uint64_t>(carY_18162), 0), Value(reinterpret_cast<uint64_t>(vel_17920), 0), Value(reinterpret_cast<uint64_t>(stopK_17980), 0), Value(reinterpret_cast<uint64_t>(WX_17969), 0), Value(reinterpret_cast<uint64_t>(bored_17936), 0), st4_17914, Value(reinterpret_cast<uint64_t>(T4_18148), 0), Value(reinterpret_cast<uint64_t>(v_17921), 0), Value(reinterpret_cast<uint64_t>(pitch_18164), 0), Value(reinterpret_cast<uint64_t>(mine5_18167), 0), Value(reinterpret_cast<uint64_t>(out9_18149), 0), Value(reinterpret_cast<uint64_t>(time_17926), 0), Value(reinterpret_cast<uint64_t>(carX_17942), 0), Value(reinterpret_cast<uint64_t>(s2_17934), 0), Value(reinterpret_cast<uint64_t>(f3_17932), 0), Value(reinterpret_cast<uint64_t>(dz_17924), 0), Value(reinterpret_cast<uint64_t>(yh_17944), 0), Value(reinterpret_cast<uint64_t>(H0_17941), 0), Value(reinterpret_cast<uint64_t>(bore_17975), 0), Value(reinterpret_cast<uint64_t>(SOFT7_17971), 0), Value(reinterpret_cast<uint64_t>(onGround_17974), 0), Value(reinterpret_cast<uint64_t>(keep4_18019), 0), Value(reinterpret_cast<uint64_t>(big3_18012), 0), Value(reinterpret_cast<uint64_t>(turn5_17928), 0), Value(reinterpret_cast<uint64_t>(sunX_17953), 0), Value(reinterpret_cast<uint64_t>(view10_17949), 0), Value(reinterpret_cast<uint64_t>(along3_18118), 0), Value(reinterpret_cast<uint64_t>(inTunnel_18025), 0), box10_17912, Value(reinterpret_cast<uint64_t>(right_17946), 0), Value(reinterpret_cast<uint64_t>(land_17929), 0), Value(reinterpret_cast<uint64_t>(k_17931), 0), Value(reinterpret_cast<uint64_t>(bot_17945), 0), Value(reinterpret_cast<uint64_t>(X02_18043), 0), Value(reinterpret_cast<uint64_t>(X12_18044), 0), Value(reinterpret_cast<uint64_t>(line8_18004), 0), Value(reinterpret_cast<uint64_t>(pale2_18003), 0), Value(reinterpret_cast<uint64_t>(white2_17962), 0), Value(reinterpret_cast<uint64_t>(here__17966), 0), Value(reinterpret_cast<uint64_t>(sky2_17950), 0), Value(reinterpret_cast<uint64_t>(win3_17988), 0), Value(reinterpret_cast<uint64_t>(hour_17984), 0), Value(reinterpret_cast<uint64_t>(dew_18011), 0), Value(reinterpret_cast<uint64_t>(doy_17957), 0), Value(reinterpret_cast<uint64_t>(sunEl_17951), 0), Value(reinterpret_cast<uint64_t>(bare6_17959), 0), Value(reinterpret_cast<uint64_t>(autumn2_17958), 0), Value(reinterpret_cast<uint64_t>(snow2_17960), 0), Value(reinterpret_cast<uint64_t>(ra_17963), 0), Value(reinterpret_cast<uint64_t>(rb_17964), 0), Value(reinterpret_cast<uint64_t>(rt_17965), 0), Value(reinterpret_cast<uint64_t>(RG_17925), 0), Value(reinterpret_cast<uint64_t>(now4_17990), 0), Value(reinterpret_cast<uint64_t>(water5_18024), 0), Value(reinterpret_cast<uint64_t>(seaNow_18033), 0), Value(reinterpret_cast<uint64_t>(FARS2_18038), 0), Value(reinterpret_cast<uint64_t>(motor_18039), 0), Value(reinterpret_cast<uint64_t>(tone3_18008), 0), Value(reinterpret_cast<uint64_t>(across2_18079), 0), Value(reinterpret_cast<uint64_t>(airy2_18006), 0), Value(reinterpret_cast<uint64_t>(frost_17998), 0), Value(reinterpret_cast<uint64_t>(dry6_17999), 0), Value(reinterpret_cast<uint64_t>(ground4_18001), 0), Value(reinterpret_cast<uint64_t>(rock3_18002), 0), Value(reinterpret_cast<uint64_t>(smear_18009), 0), Value(reinterpret_cast<uint64_t>(ride4_18155), 0), Value(reinterpret_cast<uint64_t>(veh_18157), 0), Value(reinterpret_cast<uint64_t>(folk3_18111), 0), Value(reinterpret_cast<uint64_t>(lives_18107), 0), Value(reinterpret_cast<uint64_t>(herd_18115), 0), Value(reinterpret_cast<uint64_t>(animal_18113), 0), Value(reinterpret_cast<uint64_t>(stroll2_18112), 0), Value(reinterpret_cast<uint64_t>(looks_18110), 0), Value(reinterpret_cast<uint64_t>(dust2_18116), 0), Value(reinterpret_cast<uint64_t>(blinkOn_18117), 0), Value(reinterpret_cast<uint64_t>(headlamp_18159), 0), Value(reinterpret_cast<uint64_t>(near13_18051), 0), Value(reinterpret_cast<uint64_t>(clearOf_18058), 0), Value(reinterpret_cast<uint64_t>(kit__18015), 0), Value(reinterpret_cast<uint64_t>(eye4_17940), 0)}, 0));
const Value t31515 = box10_17912; needObject(t31515); w_17916->v = get(t31515, NM(30), SITE(20288)); Value h4_17917 = get(t31515, NM(167), SITE(20289)); mo_17918->v = (truthy(({ Value t31517; t31517 = ({ const Value t31518 = get(st4_17914, NM(1323), SITE(20291)); if (t31518.none()) goto L31516; get(t31518, NM(81), SITE(20292)); }); L31516: t31517; })) ? get(st4_17914, NM(1323), SITE(20290)) : null); own8_17919->v = get(st4_17914, NM(64), SITE(20293)); vel_17920->v = ({ const Value t31519 = get(st4_17914, NM(150), SITE(20294)); truthy(t31519) ? t31519 : Value(0.0); }); v_17921->v = Value(std::fabs(num(vel_17920->v))); Value off3_17922 = ({ const Value t31520 = get(st4_17914, NM(835), SITE(20295)); truthy(t31520) ? t31520 : Value(0.0); }); Value nearer_17923 = ({ const Value t31521 = get(st4_17914, NM(183), SITE(20296)); truthy(t31521) ? t31521 : Value(0.0); }); dz_17924->v = Value((num(add(off3_17922, (truthy(mo_17918->v) ? get(mo_17918->v, NM(513), SITE(20297)) : Value(0.0)))) - num(nearer_17923))); RG_17925->v = get(get(world_17913, NM(63), SITE(20298)), NM(371), SITE(20299)); time_17926->v = ({ const Value t31522 = get(st4_17914, NM(105), SITE(20300)); truthy(t31522) ? t31522 : Value(0.0); }); gone__17927->v = ({ const Value t31525 = ({ const Value t31524 = world_17913; Value t31523 = get(t31524, NM(910), SITE(20301)); if (!truthy(t31523)) { t31523 = construct(G.Gone_235, nullptr, uint32_t(0)); set(t31524, NM(910), t31523, SITE(20302)); } t31523; }); ({ const Value t31526[] = {({ const Value t31527 = get(st4_17914, NM(105), SITE(20303)); truthy(t31527) ? t31527 : Value(0.0); })}; invoke(t31525, NM(484), SITE(20304), t31526, uint32_t(1)); }); }); turn5_17928->v = Value(function(w2153, "turn5", 2, {Value(reinterpret_cast<uint64_t>(gone__17927), 0)}, 2)); land_17929->v = ({ const Value t31528 = global(NM(2), SITE(20305)); ({ const Value t31529[] = {({ const Value t31530[] = {world_17913}; call(G.landOf_1579, undefined, t31530, uint32_t(1)); }), made(SHAPE(342), {({ const Value t31531 = get(st4_17914, NM(105), SITE(20306)); truthy(t31531) ? t31531 : Value(0.0); })})}; invoke(t31528, NM(406), SITE(20307), t31529, uint32_t(2)); }); }); len_17930->v = ({ const Value t31532 = get(st4_17914, NM(11), SITE(20308)); truthy(t31532) ? t31532 : Value(4.5); }); k_17931->v = Value(({ Value t31538 = ({ const Value t31536 = get(st4_17914, NM(137), SITE(20309)); truthy(t31536) ? t31536 : Value(({ Value t31534 = ({ const Value t31533[] = {Value((num(w_17916->v) / 29.7)), Value(11.0), Value(17.0)}; call(G.clamp_25, undefined, t31533, uint32_t(3)); }); double t31535 = (num(h4_17917) / 11.5); Jmin(Jmin(num(t31534), t31535), ((num(w_17916->v) * 0.5) / num(len_17930->v))); })); }); (num(t31538) * num(({ const Value t31537 = get(st4_17914, NM(1324), SITE(20310)); truthy(t31537) ? t31537 : Value(1.0); }))); })); f3_17932->v = Value((num(k_17931->v) * num(G.D4_1537))); double aim2_17933 = (num(({ Value t31539 = G.D4_1537; add(t31539, (truthy(mo_17918->v) ? get(mo_17918->v, NM(513), SITE(20311)) : Value(0.0))); })) - num(nearer_17923)); s2_17934->v = ({ double t31546 = ({ double t31544 = (num(own8_17919->v) - num((truthy(mo_17918->v) ? ({ Value t31542 = ({ const Value t31540 = mo_17918->v; ({ const Value t31541[] = {w_17916->v, Value((num(f3_17932->v) / aim2_17933))}; invoke(t31540, NM(1325), SITE(20312), t31541, uint32_t(2)); }); }); add(t31542, Value((num(get(mo_17918->v, NM(202), SITE(20313))) / num(k_17931->v)))); }) : Value(0.0)))); (t31544 + ((((0.5 - num(({ const Value t31543 = get(st4_17914, NM(6), SITE(20314)); truthy(t31543) ? t31543 : Value(0.34); }))) * num(w_17916->v)) * aim2_17933) / num(f3_17932->v))); }); add(Value(t31546), ({ const Value t31545 = get(st4_17914, NM(70), SITE(20315)); truthy(t31545) ? t31545 : Value(0.0); })); });
Value place8_17935 = ({ const Value t31547 = world_17913; ({ const Value t31548[] = {own8_17919->v, get(st4_17914, NM(104), SITE(20316))}; invoke(t31547, NM(6), SITE(20317), t31548, uint32_t(2)); }); }); bored_17936->v = get(place8_17935, NM(432), SITE(20318)); Value beside4_17937 = ({ const Value t31550 = bored_17936->v; !truthy(t31550) ? t31550 : (({ double t31549 = (num(own8_17919->v) - num(get(bored_17936->v, NM(64), SITE(20321)))); (t31549 < (num(get(bored_17936->v, NM(65), SITE(20322))) - num(own8_17919->v))); }) ? Value((num(get(bored_17936->v, NM(64), SITE(20319))) - 1.0)) : add(get(bored_17936->v, NM(65), SITE(20320)), Value(1.0))); }); Value deep4_17938 = ({ const Value t31554 = ({ const Value t31552 = bored_17936->v; !truthy(t31552) ? t31552 : Value((({ Value t31551 = get(st4_17914, NM(64), SITE(20323)); (num(t31551) - num(get(bored_17936->v, NM(64), SITE(20324)))); }) > 40.0)); }); !truthy(t31554) ? t31554 : Value((({ Value t31553 = get(bored_17936->v, NM(65), SITE(20325)); (num(t31553) - num(get(st4_17914, NM(64), SITE(20326)))); }) > 50.0)); }); here3_17939->v = (truthy(({ const Value t31560 = ({ const Value t31559 = ({ const Value t31558 = bored_17936->v; !truthy(t31558) ? t31558 : Value(!truthy(deep4_17938)); }); !truthy(t31559) ? t31559 : Value(!truthy(get(st4_17914, NM(1326), SITE(20329)))); }); !truthy(t31560) ? t31560 : Value(!truthy(get(bored_17936->v, NM(1316), SITE(20330)))); })) ? ({ const Value t31555[] = {place8_17935, ({ const Value t31556 = world_17913; ({ const Value t31557[] = {beside4_17937, get(st4_17914, NM(104), SITE(20327))}; invoke(t31556, NM(6), SITE(20328), t31557, uint32_t(2)); }); })}; call(G.airOf_1600, undefined, t31555, uint32_t(2)); }) : place8_17935); eye4_17940->v = ({ const Value t31564 = ({ Value t31562; t31562 = ({ const Value t31563 = get(get(world_17913, NM(63), SITE(20331)), NM(1327), SITE(20332)); if (t31563.none()) goto L31561; get(t31563, NM(785), SITE(20333)); }); L31561: t31562; }); truthy(t31564) ? t31564 : get(G.CAM_1535, NM(785), SITE(20334)); }); H0_17941->v = ({ Value t31565 = add(get(here3_17939->v, NM(344), SITE(20335)), eye4_17940->v); add(t31565, Value((truthy(mo_17918->v) ? (num(get(mo_17918->v, NM(203), SITE(20336))) / num(k_17931->v)) : 0.0))); }); carX_17942->v = ({ Value t31568 = ({ Value t31566 = get(box10_17912, NM(0), SITE(20337)); add(t31566, Value((num(w_17916->v) / 2.0))); }); add(t31568, ({ const Value t31567 = get(st4_17914, NM(720), SITE(20338)); truthy(t31567) ? t31567 : Value(0.0); })); }); Value roadY_17943 = ({ Value t31574 = get(box10_17912, NM(33), SITE(20339)); add(t31574, Value((num(h4_17917) * num(({ const Value t31573 = ({ const Value t31572 = get(st4_17914, NM(429), SITE(20340)); truthy(t31572) ? t31572 : ({ Value t31570; t31570 = ({ const Value t31571 = get(get(world_17913, NM(63), SITE(20341)), NM(1327), SITE(20342)); if (t31571.none()) goto L31569; get(t31571, NM(429), SITE(20343)); }); L31569: t31570; }); }); truthy(t31573) ? t31573 : Value(0.8); }))))); }); yh_17944->v = Value((num(roadY_17943) - (num(k_17931->v) * num(eye4_17940->v)))); bot_17945->v = add(get(box10_17912, NM(33), SITE(20344)), h4_17917); right_17946->v = add(get(box10_17912, NM(0), SITE(20345)), w_17916->v);
PX_17947->v = Value(function(w2154, "PX", 2, {Value(reinterpret_cast<uint64_t>(carX_17942), 0), Value(reinterpret_cast<uint64_t>(s2_17934), 0), Value(reinterpret_cast<uint64_t>(f3_17932), 0), Value(reinterpret_cast<uint64_t>(dz_17924), 0)}, 2)); PY_17948->v = Value(function(w2155, "PY", 2, {Value(reinterpret_cast<uint64_t>(yh_17944), 0), Value(reinterpret_cast<uint64_t>(H0_17941), 0), Value(reinterpret_cast<uint64_t>(f3_17932), 0), Value(reinterpret_cast<uint64_t>(dz_17924), 0)}, 2)); view10_17949->v = ({ const Value t31577 = get(st4_17914, NM(296), SITE(20346)); !t31577.none() ? t31577 : Value((num(({ const Value t31575 = world_17913; ({ const Value t31576[] = {s2_17934->v}; invoke(t31575, NM(390), SITE(20347), t31576, uint32_t(1)); }); })) - (M_PI / 2.0))); }); sky2_17950->v = ({ const Value t31579 = (({ Value t31578 = get(st4_17914, NM(296), SITE(20348)); equal(t31578, ({ 0.0; undefined; })); }) ? G.swing_1519 : G.real_1520); ({ const Value t31580[] = {({ const Value t31581 = world_17913; ({ const Value t31582[] = {get(st4_17914, NM(104), SITE(20349))}; invoke(t31581, NM(295), SITE(20350), t31582, uint32_t(1)); }); }), view10_17949->v}; call(t31579, undefined, t31580, uint32_t(2)); }); }); sunEl_17951->v = Value(({ Value t31583 = get(get(sky2_17950->v, NM(230), SITE(20351)), NM(298), SITE(20352)); (num(t31583) / G.RAD7_1534); }));
sunD_17952->v = ({ const Value t31584 = Value(function(w2156, "", 1, {}, 2)); ({ const Value t31585[] = {Value((num(get(get(sky2_17950->v, NM(230), SITE(20353)), NM(301), SITE(20354))) - num(view10_17949->v)))}; call(t31584, undefined, t31585, uint32_t(1)); }); }); sunX_17953->v = ({ Value t31588 = ({ Value t31586 = get(box10_17912, NM(0), SITE(20355)); add(t31586, Value((num(w_17916->v) / 2.0))); }); add(t31588, Value((num(f3_17932->v) * num((truthy(get(st4_17914, NM(40), SITE(20356))) ? sunD_17952->v : Value(std::tan(num(({ const Value t31587[] = {sunD_17952->v, Value((-1.35)), Value(1.35)}; call(G.clamp_25, undefined, t31587, uint32_t(3)); }))))))))); }); facing_17955->v = Value((1.0 - num(({ const Value t31589[] = {Value(std::fabs(num(sunD_17952->v))), Value(0.9), Value(1.35)}; call(G.ease_28, undefined, t31589, uint32_t(3)); }))));
doy_17957->v = Value(Jmod(num(({ Value t31590 = get(world_17913, NM(327), SITE(20357)); add(t31590, Value((num(get(st4_17914, NM(104), SITE(20358))) / 24.0))); })), 365.0)); autumn2_17958->v = Value((truthy(get(get(world_17913, NM(63), SITE(20359)), NM(1328), SITE(20360))) ? 0.0 : ({ Value t31593 = ({ const Value t31591[] = {doy_17957->v, Value(262.0), Value(290.0)}; call(G.ease_28, undefined, t31591, uint32_t(3)); }); (num(t31593) * (1.0 - num(({ const Value t31592[] = {doy_17957->v, Value(318.0), Value(335.0)}; call(G.ease_28, undefined, t31592, uint32_t(3)); })))); }))); bare6_17959->v = Value((truthy(get(get(world_17913, NM(63), SITE(20361)), NM(1328), SITE(20362))) ? 0.0 : ({ Value t31596 = ({ const Value t31594[] = {doy_17957->v, Value(318.0), Value(338.0)}; call(G.ease_28, undefined, t31594, uint32_t(3)); }); Jmax(num(t31596), (1.0 - num(({ const Value t31595[] = {doy_17957->v, Value(78.0), Value(112.0)}; call(G.ease_28, undefined, t31595, uint32_t(3)); })))); })));
snow2_17960->v = ({ const Value t31597[] = {get(world_17913, NM(63), SITE(20363)), doy_17957->v}; call(G.snowAt_551, undefined, t31597, uint32_t(2)); }); double cap4_17961 = Jmin(num(snow2_17960->v), num(({ const Value t31598 = get(get(world_17913, NM(63), SITE(20364)), NM(589), SITE(20365)); truthy(t31598) ? t31598 : Value(9000000000.0); }))); white2_17962->v = Value(({ double t31606 = ({ Value t31601 = ({ const Value t31599[] = {get(here3_17939->v, NM(344), SITE(20366)), Value((num(snow2_17960->v) - 160.0)), add(snow2_17960->v, Value(120.0))}; call(G.ease_28, undefined, t31599, uint32_t(3)); }); (num(t31601) * (1.0 - num(({ const Value t31600[] = {get(here3_17939->v, NM(84), SITE(20367)), Value(6.5), Value(12.0)}; call(G.ease_28, undefined, t31600, uint32_t(3)); })))); }); Jmax(t31606, num(({ const Value t31605 = get(here3_17939->v, NM(828), SITE(20368)); !t31605.none() ? t31605 : Value(({ Value t31604 = ({ const Value t31602[] = {get(here3_17939->v, NM(83), SITE(20369)), Value(0.03), Value(0.4)}; call(G.ease_28, undefined, t31602, uint32_t(3)); }); (num(t31604) * num(({ const Value t31603[] = {Value((1.6 - num(get(here3_17939->v, NM(84), SITE(20370))))), Value(0.0), Value(1.6)}; call(G.ease_28, undefined, t31603, uint32_t(3)); }))); })); }))); }));
const Value t31609 = listOf(({ const Value t31607 = world_17913; ({ const Value t31608[] = {s2_17934->v}; invoke(t31607, NM(379), SITE(20371), t31608, uint32_t(1)); }); })); ra_17963->v = element(t31609, 0.0); rb_17964->v = element(t31609, 1.0); rt_17965->v = element(t31609, 2.0); here__17966->v = (truthy(bored_17936->v) ? ({ const Value t31610 = world_17913; ({ const Value t31611[] = {beside4_17937, get(st4_17914, NM(104), SITE(20372))}; invoke(t31610, NM(6), SITE(20373), t31611, uint32_t(2)); }); }) : here3_17939->v);
L3_17968->v = ({ const Value t31612 = get(land_17929->v, NM(225), SITE(20374)); ({ const Value t31613[] = {made(SHAPE(343), {get(st4_17914, NM(40), SITE(20375)), sunEl_17951->v, ({ const Value t31614 = Value(function(w2160, "", 1, {}, 2)); ({ const Value t31615[] = {Value((num(get(get(sky2_17950->v, NM(230), SITE(20376)), NM(301), SITE(20377))) - num(view10_17949->v)))}; call(t31614, undefined, t31615, uint32_t(1)); }); }), ({ const Value t31616[] = {sky2_17950->v}; call(G.halfOf2_1521, undefined, t31616, uint32_t(1)); }), Value((less(get(get(sky2_17950->v, NM(299), SITE(20382)), NM(298), SITE(20383)), Value(0.0), 1) ? ({ Value t31618 = get(get(sky2_17950->v, NM(299), SITE(20378)), NM(190), SITE(20379)); (num(t31618) * num(({ const Value t31617[] = {get(get(sky2_17950->v, NM(299), SITE(20380)), NM(298), SITE(20381)), Value(0.0), Value(0.3)}; call(G.ease_28, undefined, t31617, uint32_t(3)); }))); }) : 0.0)), get(st4_17914, NM(104), SITE(20384)), get(world_17913, NM(86), SITE(20385)), Value(({ Value t31624 = get(here__17966->v, NM(171), SITE(20386)); (num(t31624) * (1.0 - (0.5 * num(({ const Value t31619[] = {({ Value t31621; t31621 = ({ const Value t31623 = get(({ const Value t31622[] = {world_17913}; call(G.heavenOf_1282, undefined, t31622, uint32_t(1)); }), NM(69), SITE(20387)); if (t31623.none()) goto L31620; get(t31623, NM(75), SITE(20388)); }); L31620: t31621; })}; call(G.openOf_1253, undefined, t31619, uint32_t(1)); }))))); })), get(here__17966->v, NM(343), SITE(20389)), get(here__17966->v, NM(83), SITE(20390)), get(here__17966->v, NM(175), SITE(20391)), get(here__17966->v, NM(468), SITE(20392)), get(here__17966->v, NM(169), SITE(20393)), get(here__17966->v, NM(170), SITE(20394)), get(here__17966->v, NM(275), SITE(20395)), ({ const Value t31625[] = {here__17966->v}; call(G.heavyOf_1326, undefined, t31625, uint32_t(1)); }), (({ Value t31628 = get(here__17966->v, NM(1237), SITE(20398)); equal(t31628, ({ 0.0; undefined; })); }) ? ({ 0.0; undefined; }) : ({ const Value t31626[] = {Value(({ double t31627 = (num(get(here__17966->v, NM(1237), SITE(20396))) * 0.8); (t31627 + (num(get(here__17966->v, NM(1329), SITE(20397))) * 0.6)); }))}; call(G.clamp_25, undefined, t31626, uint32_t(1)); })), get(here__17966->v, NM(870), SITE(20399)), ({ const Value t31629[] = {world_17913, s2_17934->v, get(st4_17914, NM(104), SITE(20400)), Value((num(get(get(sky2_17950->v, NM(230), SITE(20401)), NM(301), SITE(20402))) - num(view10_17949->v))), sunEl_17951->v, here__17966->v}; call(G.spotOf_1577, undefined, t31629, uint32_t(6)); }), white2_17962->v, f2159(TX(40), RG_17925, ra_17963, rt_17965, rb_17964), f2159(TX(1577), RG_17925, ra_17963, rt_17965, rb_17964), Value(((num(w_17916->v) / 2.0) / num(f3_17932->v))), Value(((num(yh_17944->v) - num(get(box10_17912, NM(33), SITE(20403)))) / num(f3_17932->v))), (truthy(get(get(world_17913, NM(63), SITE(20409)), NM(417), SITE(20410))) ? ({ const Value t31630 = get(world_17913, NM(63), SITE(20404)); ({ const Value t31631[] = {ra_17963->v, rb_17964->v, rt_17965->v, s2_17934->v, world_17913, get(st4_17914, NM(104), SITE(20405))}; invoke(t31630, NM(417), SITE(20406), t31631, uint32_t(6)); }); }) : get(get(world_17913, NM(63), SITE(20407)), NM(241), SITE(20408)))})}; invoke(t31612, NM(159), SITE(20411), t31613, uint32_t(1)); }); }); WX_17969->v = f1716(world_17913, here3_17939->v, L3_17968->v, time_17926->v, s2_17934->v);
SUN2_17970->v = ({ Value t31633 = get(L3_17968->v, NM(1017), SITE(20412)); f63(t31633, ({ const Value t31632[] = {Value(4.5), Value(7.5), get(L3_17968->v, NM(1308), SITE(20413))}; call(G.mix_26, undefined, t31632, uint32_t(3)); })); }); SOFT7_17971->v = f58(here__17966->v, Value((truthy(get(get(world_17913, NM(63), SITE(20414)), NM(829), SITE(20415))) ? 1.0 : 0.0))); CASTS_17972->v = Value(array()); ROW6_17973->v = Value(object()); onGround_17974->v = Value(function(w2161, "onGround", 2, {Value(reinterpret_cast<uint64_t>(land_17929), 0), world_17913}, 2));
bore_17975->v = ({ const Value t31636 = ({ const Value t31634 = world_17913; ({ const Value t31635[] = {Value((num(own8_17919->v) - 40.0)), add(own8_17919->v, Value(4.0)), TX(45)}; invoke(t31634, NM(73), SITE(20416), t31635, uint32_t(3)); }); }); ({ const Value t31637[] = {Value(function(w2162, "", 2, {Value(reinterpret_cast<uint64_t>(own8_17919), 0)}, 2)), Value(0.0)}; invoke(t31636, NM(478), SITE(20417), t31637, uint32_t(2)); }); }); need3_17976->v = Value(({ Value t31642 = ({ const Value t31638[] = {get(here3_17939->v, NM(83), SITE(20418)), Value(0.2), Value(0.38)}; call(G.ease_28, undefined, t31638, uint32_t(3)); }); Value t31643 = ({ const Value t31639[] = {get(L3_17968->v, NM(1129), SITE(20419)), Value(0.22), Value(0.5)}; call(G.ease_28, undefined, t31639, uint32_t(3)); }); Jmax(Jmax(Jmax(num(t31642), num(t31643)), num(({ const Value t31640[] = {({ const Value t31641 = get(here3_17939->v, NM(175), SITE(20420)); truthy(t31641) ? t31641 : Value(0.0); }), Value(0.1), Value(0.3)}; call(G.ease_28, undefined, t31640, uint32_t(3)); }))), num(bore_17975->v)); })); double auto3_17977 = Jmax(num(({ const Value t31644[] = {get(L3_17968->v, NM(328), SITE(20421)), Value(0.3), Value(3.6), Value((-2.6)), Value(0.3)}; call(G.lampAt_1504, undefined, t31644, uint32_t(5)); })), num(need3_17976->v)); lampK_17978->v = (truthy(({ const Value t31648 = get(st4_17914, NM(226), SITE(20426)); !truthy(t31648) ? t31648 : Value(({ Value t31647 = get(get(st4_17914, NM(226), SITE(20427)), NM(429), SITE(20428)); !equal(t31647, ({ 0.0; undefined; })); })); })) ? ({ const Value t31645[] = {get(get(st4_17914, NM(226), SITE(20422)), NM(429), SITE(20423))}; call(G.clamp_25, undefined, t31645, uint32_t(1)); }) : Value((({ Value t31646 = get(st4_17914, NM(26), SITE(20425)); equal(t31646, ({ 0.0; undefined; })); }) ? auto3_17977 : num(get(st4_17914, NM(26), SITE(20424)))))); highK_17979->v = ({ const Value t31649[] = {({ const Value t31653 = ({ Value t31651; t31651 = ({ const Value t31652 = get(st4_17914, NM(226), SITE(20429)); if (t31652.none()) goto L31650; get(t31652, NM(407), SITE(20430)); }); L31650: t31651; }); truthy(t31653) ? t31653 : Value(0.0); })}; call(G.clamp_25, undefined, t31649, uint32_t(1)); }); stopK_17980->v = ({ const Value t31654[] = {({ const Value t31658 = ({ Value t31656; t31656 = ({ const Value t31657 = get(st4_17914, NM(226), SITE(20431)); if (t31657.none()) goto L31655; get(t31657, NM(515), SITE(20432)); }); L31655: t31656; }); truthy(t31658) ? t31658 : Value(0.0); })}; call(G.clamp_25, undefined, t31654, uint32_t(1)); }); lamps3_17981->v = Value((less(lampK_17978->v, Value(0.02), 1) || less(highK_17979->v, Value(0.02), 1))); Value dim__17982 = ({ const Value t31661 = ({ const Value t31659 = world_17913; ({ const Value t31660[] = {Value((num(own8_17919->v) - 40.0)), add(own8_17919->v, Value(4.0)), TX(45)}; invoke(t31659, NM(73), SITE(20433), t31660, uint32_t(3)); }); }); ({ const Value t31662[] = {Value(function(w2163, "", 2, {Value(reinterpret_cast<uint64_t>(own8_17919), 0)}, 2)), Value(0.0)}; invoke(t31661, NM(478), SITE(20434), t31662, uint32_t(2)); }); }); glare_17983->v = ({ const Value t31663[] = {get(L3_17968->v, NM(214), SITE(20435)), Value(Jmax(num(get(L3_17968->v, NM(214), SITE(20436))), 0.4)), Value((num(bore_17975->v) * num(dim__17982)))}; call(G.mix_26, undefined, t31663, uint32_t(3)); }); hour_17984->v = Value(Jmod((Jmod(num(get(st4_17914, NM(104), SITE(20437))), 24.0) + 24.0), 24.0)); thick_17985->v = Value((1.0 - std::exp((((-3.912) / Jmax(40.0, num(get(here3_17939->v, NM(169), SITE(20438))))) * 55.0)))); win3_17988->v = get(L3_17968->v, NM(239), SITE(20439));
(void)({ const Value t31664 = hour_17984->v; set(L3_17968->v, NM(82), t31664, SITE(20440)); t31664; });
Value rill_17989 = ({ const Value t31669 = ({ Value t31666; t31666 = ({ const Value t31668 = ({ const Value t31667 = get(element(RG_17925->v, ra_17963->v), NM(400), SITE(20441)); truthy(t31667) ? t31667 : get(element(RG_17925->v, rb_17964->v), NM(400), SITE(20442)); }); if (t31668.none()) goto L31665; get(t31668, NM(401), SITE(20443)); }); L31665: t31666; }); truthy(t31669) ? t31669 : Value(0.0); }); now4_17990->v = Value(function(w2166, "now4", 1, {Value(reinterpret_cast<uint64_t>(doy_17957), 0)}, 2)); LEAFS2_17993->v = (truthy(get(get(world_17913, NM(63), SITE(20448)), NM(1330), SITE(20449))) ? ({ const Value t31670 = get(world_17913, NM(63), SITE(20444)); ({ const Value t31671[] = {get(land_17929->v, NM(832), SITE(20445)), doy_17957->v}; invoke(t31670, NM(1330), SITE(20446), t31671, uint32_t(2)); }); }) : get(land_17929->v, NM(832), SITE(20447))); GOLDS_17994->v = get(land_17929->v, NM(878), SITE(20450)); Value MATS_17995 = get(land_17929->v, NM(206), SITE(20451)); Value SNOW_17996 = ({ const Value t31672 = listed({Value(208.0), Value(214.0), Value(219.0)}); ({ const Value t31673[] = {Value(function(w2169, "", 2, {Value(reinterpret_cast<uint64_t>(WX_17969), 0), Value(reinterpret_cast<uint64_t>(here3_17939), 0)}, 2))}; invoke(t31672, NM(41), SITE(20452), t31673, uint32_t(1)); }); }); snowy7_17997->v = (less(white2_17962->v, Value(0.01), 1) ? ({ const Value t31674[] = {({ const Value t31675[] = {get(L3_17968->v, NM(63), SITE(20453)), SNOW_17996, Value(({ double t31676 = (0.22 + (0.16 * num(get(L3_17968->v, NM(299), SITE(20454))))); (t31676 + (0.62 * num(get(L3_17968->v, NM(231), SITE(20455))))); }))}; call(G.mixc_1469, undefined, t31675, uint32_t(3)); }), ({ const Value t31677[] = {get(L3_17968->v, NM(38), SITE(20456)), get(L3_17968->v, NM(246), SITE(20457)), Value(0.6)}; call(G.mixc_1469, undefined, t31677, uint32_t(3)); }), Value((0.34 * (1.0 - num(get(L3_17968->v, NM(231), SITE(20458))))))}; call(G.mixc_1469, undefined, t31674, uint32_t(3)); }) : null); frost_17998->v = Value(function(w2170, "frost", 1, {Value(reinterpret_cast<uint64_t>(snowy7_17997), 0), Value(reinterpret_cast<uint64_t>(white2_17962), 0)}, 2)); dry6_17999->v = Value(function(w2171, "dry6", 1, {world_17913, Value(reinterpret_cast<uint64_t>(bare6_17959), 0)}, 2));
Value hill2_18000 = (truthy(({ const Value t31683 = get(element(RG_17925->v, ra_17963->v), NM(1331), SITE(20464)); truthy(t31683) ? t31683 : get(element(RG_17925->v, rb_17964->v), NM(1331), SITE(20465)); })) ? f2170(({ const Value t31678 = L3_17968->v; ({ const Value t31679[] = {({ const Value t31680[] = {f2166(({ const Value t31681 = get(element(RG_17925->v, ra_17963->v), NM(1331), SITE(20459)); truthy(t31681) ? t31681 : get(element(RG_17925->v, ra_17963->v), NM(342), SITE(20460)); }), doy_17957), f2166(({ const Value t31682 = get(element(RG_17925->v, rb_17964->v), NM(1331), SITE(20461)); truthy(t31682) ? t31682 : get(element(RG_17925->v, rb_17964->v), NM(342), SITE(20462)); }), doy_17957), rt_17965->v}; call(G.mixc_1469, undefined, t31680, uint32_t(3)); })}; invoke(t31678, NM(237), SITE(20463), t31679, uint32_t(1)); }); }), Value(0.7), snowy7_17997, white2_17962) : null); ground4_18001->v = f2170(({ const Value t31684 = L3_17968->v; ({ const Value t31685[] = {f2171(f2167(TX(620), now4_17990, RG_17925, ra_17963, rb_17964, rt_17965, doy_17957), world_17913, bare6_17959)}; invoke(t31684, NM(237), SITE(20466), t31685, uint32_t(1)); }); }), Value(1.08), snowy7_17997, white2_17962); rock3_18002->v = f2170(({ const Value t31686 = L3_17968->v; ({ const Value t31687[] = {f2167(TX(1744), now4_17990, RG_17925, ra_17963, rb_17964, rt_17965, doy_17957)}; invoke(t31686, NM(237), SITE(20467), t31687, uint32_t(1)); }); }), Value(0.35), snowy7_17997, white2_17962); pale2_18003->v = ({ const Value t31688[] = {get(L3_17968->v, NM(204), SITE(20468)), G.WHITE8_1544, Value((0.12 * num(get(L3_17968->v, NM(231), SITE(20469)))))}; call(G.mixc_1469, undefined, t31688, uint32_t(3)); }); line8_18004->v = ({ const Value t31689[] = {({ const Value t31690[] = {ground4_18001->v, ({ const Value t31691 = L3_17968->v; ({ const Value t31692[] = {listed({Value(92.0), Value(98.0), Value(104.0)})}; invoke(t31691, NM(237), SITE(20470), t31692, uint32_t(1)); }); }), Value(0.5)}; call(G.mixc_1469, undefined, t31690, uint32_t(3)); }), G.BLACK7_1547, Value(0.5)}; call(G.mixc_1469, undefined, t31689, uint32_t(3)); }); Value line__18005 = (truthy(get(get(world_17913, NM(63), SITE(20471)), NM(829), SITE(20472))) ? ({ const Value t31693[] = {line8_18004->v, pale2_18003->v, Value(0.42)}; call(G.mixc_1469, undefined, t31693, uint32_t(3)); }) : line8_18004->v);
airy2_18006->v = Value(function(w2172, "airy2", 1, {st4_17914, Value(reinterpret_cast<uint64_t>(here3_17939), 0)}, 2)); tone3_18008->v = Value(function(w2174, "tone3", 1, {Value(reinterpret_cast<uint64_t>(ground4_18001), 0), Value(reinterpret_cast<uint64_t>(L3_17968), 0), Value(reinterpret_cast<uint64_t>(airy2_18006), 0), st4_17914, Value(reinterpret_cast<uint64_t>(here3_17939), 0)}, 2)); smear_18009->v = Value((num(v_17921->v) * 0.03));
SP_18010->v = Value(G.STEP7_1539);
dew_18011->v = Value((truthy(get(here3_17939->v, NM(432), SITE(20474))) ? 0.0 : ({ double t31697 = (1.0 - num(f2159(TX(1745), RG_17925, ra_17963, rt_17965, rb_17964))); (t31697 * num(({ const Value t31694[] = {({ Value t31696 = f1909(made(SHAPE(344), {L3_17968->v, here3_17939->v, world_17913, st4_17914, RG_17925->v})); add(t31696, Value((0.8 * num(({ const Value t31695 = get(here3_17939->v, NM(1162), SITE(20473)); truthy(t31695) ? t31695 : Value(0.0); }))))); })}; call(G.clamp_25, undefined, t31694, uint32_t(1)); }))); })));
if (!truthy(get(st4_17914, NM(1326), SITE(20475)))) {
(void)({ const Value t31698 = land_17929->v; ({ const Value t31699[] = {f3_17932->v}; invoke(t31698, NM(137), SITE(20476), t31699, uint32_t(1)); }); });
}
(void)({ const Value t31700 = c2_17911->v; invoke(t31700, NM(54), SITE(20477), nullptr, uint32_t(0)); });
(void)({ const Value t31701 = c2_17911->v; invoke(t31701, NM(141), SITE(20478), nullptr, uint32_t(0)); });
(void)({ const Value t31702 = c2_17911->v; ({ const Value t31703[] = {get(box10_17912, NM(0), SITE(20479)), get(box10_17912, NM(33), SITE(20480)), w_17916->v, h4_17917}; invoke(t31702, NM(235), SITE(20481), t31703, uint32_t(4)); }); });
(void)({ const Value t31704 = c2_17911->v; invoke(t31704, NM(262), SITE(20482), nullptr, uint32_t(0)); });
(void)({ const Value t31705 = TX(72); set(c2_17911->v, NM(138), t31705, SITE(20483)); t31705; });
(void)({ const Value t31706 = TX(657); set(c2_17911->v, NM(139), t31706, SITE(20484)); t31706; });
big3_18012->v = Value(function(w2175, "big3", 3, {st4_17914, Value(reinterpret_cast<uint64_t>(f3_17932), 0)}, 2));
note2_18013->v = null; Value CLOD2_18014 = null; kit__18015->v = null;

Value STILL_18017 = (((!truthy(get(st4_17914, NM(1326), SITE(20487))) && (!truthy(get(st4_17914, NM(267), SITE(20488))) || equal(get(st4_17914, NM(267), SITE(20489)), TX(1746)))) && !truthy(get(st4_17914, NM(1255), SITE(20490)))) ? ({ const Value t31708 = land_17929->v; Value t31707 = get(t31708, NM(1332), SITE(20485)); if (!truthy(t31707)) { t31707 = construct(G.Stills_1527, nullptr, uint32_t(0)); set(t31708, NM(1332), t31707, SITE(20486)); } t31707; }) : null);
if (truthy(STILL_18017)) {
{
Value q2_19985 = ({ const Value t31709 = c2_17911->v; invoke(t31709, NM(1311), SITE(20491), nullptr, uint32_t(0)); }); Value p_19986 = ({ const Value t31710 = L3_17968->v; ({ const Value t31711[] = {listed({Value(140.0), Value(140.0), Value(140.0)})}; invoke(t31710, NM(237), SITE(20492), t31711, uint32_t(1)); }); });
(void)({ const Value t31712 = STILL_18017; ({ const Value t31713[] = {(less(({ Value t31720; t31720 = ({ const Value t31721 = q2_19985; if (t31721.none()) goto L31719; get(t31721, NM(75), SITE(20496)); }); L31719: t31720; }), Value(1.35), 1) ? Value(Jmin(2.2, num(({ const Value t31714 = get(global(NM(1093), SITE(20493)), NM(1094), SITE(20494)); truthy(t31714) ? t31714 : Value(1.0); })))) : ({ const Value t31718 = ({ Value t31716; t31716 = ({ const Value t31717 = q2_19985; if (t31717.none()) goto L31715; get(t31717, NM(75), SITE(20495)); }); L31715: t31716; }); truthy(t31718) ? t31718 : Value(1.0); })), ({ Arr* t31722 = array(12); spread(t31722, p_19986); spread(t31722, get(L3_17968->v, NM(63), SITE(20497))); spread(t31722, get(L3_17968->v, NM(246), SITE(20498))); spread(t31722, get(L3_17968->v, NM(312), SITE(20499))); t31722->push(Value((num(get(L3_17968->v, NM(189), SITE(20500))) * 200.0))); t31722->push(Value((num(get(L3_17968->v, NM(1308), SITE(20501))) * 120.0))); t31722->push(Value((num(({ const Value t31723 = get(L3_17968->v, NM(91), SITE(20502)); truthy(t31723) ? t31723 : Value(0.0); })) * 50.0))); t31722->push(Value((num(white2_17962->v) * 200.0))); t31722->push(Value((num(hour_17984->v) * 100.0))); t31722->push(Value((num(get(L3_17968->v, NM(214), SITE(20503))) * 60.0))); t31722->push(Value((num(({ const Value t31724 = get(L3_17968->v, NM(1333), SITE(20504)); truthy(t31724) ? t31724 : Value(0.0); })) * 100.0))); t31722->push(Value((({ double t31725 = (num(sunX_17953->v) - num(carX_17942->v)); (t31725 * num(get(L3_17968->v, NM(1308), SITE(20505)))); }) * 0.1))); Value{t31722}; })}; invoke(t31712, NM(1170), SITE(20506), t31713, uint32_t(2)); }); });
}
}
Value still__18018 = Value(function(w2177, "still_", 2, {Value(reinterpret_cast<uint64_t>(c2_17911), 0), Value(reinterpret_cast<uint64_t>(time_17926), 0), st4_17914, Value(reinterpret_cast<uint64_t>(keep4_18019), 0), Value(reinterpret_cast<uint64_t>(big3_18012), 0), Value(reinterpret_cast<uint64_t>(turn5_17928), 0), Value(reinterpret_cast<uint64_t>(sunX_17953), 0), Value(reinterpret_cast<uint64_t>(view10_17949), 0), Value(reinterpret_cast<uint64_t>(along3_18118), 0), Value(reinterpret_cast<uint64_t>(inTunnel_18025), 0), box10_17912, Value(reinterpret_cast<uint64_t>(right_17946), 0), world_17913, Value(reinterpret_cast<uint64_t>(land_17929), 0), Value(reinterpret_cast<uint64_t>(s2_17934), 0), Value(reinterpret_cast<uint64_t>(v_17921), 0), Value(reinterpret_cast<uint64_t>(vel_17920), 0), Value(reinterpret_cast<uint64_t>(f3_17932), 0), Value(reinterpret_cast<uint64_t>(k_17931), 0), Value(reinterpret_cast<uint64_t>(dz_17924), 0), Value(reinterpret_cast<uint64_t>(PX_17947), 0), Value(reinterpret_cast<uint64_t>(PY_17948), 0), Value(reinterpret_cast<uint64_t>(H0_17941), 0), Value(reinterpret_cast<uint64_t>(yh_17944), 0), Value(reinterpret_cast<uint64_t>(bot_17945), 0), Value(reinterpret_cast<uint64_t>(X02_18043), 0), Value(reinterpret_cast<uint64_t>(X12_18044), 0), Value(reinterpret_cast<uint64_t>(L3_17968), 0), Value(reinterpret_cast<uint64_t>(line8_18004), 0), Value(reinterpret_cast<uint64_t>(pale2_18003), 0), Value(reinterpret_cast<uint64_t>(white2_17962), 0), Value(reinterpret_cast<uint64_t>(here3_17939), 0), Value(reinterpret_cast<uint64_t>(here__17966), 0), Value(reinterpret_cast<uint64_t>(sky2_17950), 0), Value(reinterpret_cast<uint64_t>(lamps3_17981), 0), Value(reinterpret_cast<uint64_t>(lampK_17978), 0), Value(reinterpret_cast<uint64_t>(glare_17983), 0), Value(reinterpret_cast<uint64_t>(thick_17985), 0), Value(reinterpret_cast<uint64_t>(win3_17988), 0), Value(reinterpret_cast<uint64_t>(hour_17984), 0), Value(reinterpret_cast<uint64_t>(dew_18011), 0), Value(reinterpret_cast<uint64_t>(doy_17957), 0), Value(reinterpret_cast<uint64_t>(sunEl_17951), 0), Value(reinterpret_cast<uint64_t>(bare6_17959), 0), Value(reinterpret_cast<uint64_t>(autumn2_17958), 0), Value(reinterpret_cast<uint64_t>(snow2_17960), 0), Value(reinterpret_cast<uint64_t>(ra_17963), 0), Value(reinterpret_cast<uint64_t>(rb_17964), 0), Value(reinterpret_cast<uint64_t>(rt_17965), 0), Value(reinterpret_cast<uint64_t>(RG_17925), 0), Value(reinterpret_cast<uint64_t>(now4_17990), 0), Value(reinterpret_cast<uint64_t>(own8_17919), 0), Value(reinterpret_cast<uint64_t>(len_17930), 0), Value(reinterpret_cast<uint64_t>(water5_18024), 0), Value(reinterpret_cast<uint64_t>(seaNow_18033), 0), Value(reinterpret_cast<uint64_t>(FARS2_18038), 0), Value(reinterpret_cast<uint64_t>(motor_18039), 0), Value(reinterpret_cast<uint64_t>(tone3_18008), 0), Value(reinterpret_cast<uint64_t>(across2_18079), 0), Value(reinterpret_cast<uint64_t>(airy2_18006), 0), Value(reinterpret_cast<uint64_t>(frost_17998), 0), Value(reinterpret_cast<uint64_t>(dry6_17999), 0), Value(reinterpret_cast<uint64_t>(ground4_18001), 0), Value(reinterpret_cast<uint64_t>(rock3_18002), 0), Value(reinterpret_cast<uint64_t>(smear_18009), 0), Value(reinterpret_cast<uint64_t>(ride4_18155), 0), Value(reinterpret_cast<uint64_t>(veh_18157), 0), Value(reinterpret_cast<uint64_t>(folk3_18111), 0), Value(reinterpret_cast<uint64_t>(lives_18107), 0), Value(reinterpret_cast<uint64_t>(herd_18115), 0), Value(reinterpret_cast<uint64_t>(animal_18113), 0), Value(reinterpret_cast<uint64_t>(stroll2_18112), 0), Value(reinterpret_cast<uint64_t>(looks_18110), 0), Value(reinterpret_cast<uint64_t>(dust2_18116), 0), Value(reinterpret_cast<uint64_t>(blinkOn_18117), 0), Value(reinterpret_cast<uint64_t>(headlamp_18159), 0), Value(reinterpret_cast<uint64_t>(near13_18051), 0), Value(reinterpret_cast<uint64_t>(clearOf_18058), 0), Value(reinterpret_cast<uint64_t>(kit__18015), 0)}, 2));
keep4_18019->v = Value(function(w2187, "keep4", 7, {STILL_18017, Value(reinterpret_cast<uint64_t>(c2_17911), 0), still__18018, box10_17912, Value(reinterpret_cast<uint64_t>(keep4_18019), 0), Value(reinterpret_cast<uint64_t>(big3_18012), 0), Value(reinterpret_cast<uint64_t>(turn5_17928), 0), Value(reinterpret_cast<uint64_t>(sunX_17953), 0), Value(reinterpret_cast<uint64_t>(view10_17949), 0), Value(reinterpret_cast<uint64_t>(along3_18118), 0), Value(reinterpret_cast<uint64_t>(inTunnel_18025), 0), Value(reinterpret_cast<uint64_t>(right_17946), 0), world_17913, Value(reinterpret_cast<uint64_t>(land_17929), 0), st4_17914, Value(reinterpret_cast<uint64_t>(s2_17934), 0), Value(reinterpret_cast<uint64_t>(v_17921), 0), Value(reinterpret_cast<uint64_t>(vel_17920), 0), Value(reinterpret_cast<uint64_t>(f3_17932), 0), Value(reinterpret_cast<uint64_t>(k_17931), 0), Value(reinterpret_cast<uint64_t>(dz_17924), 0), Value(reinterpret_cast<uint64_t>(PX_17947), 0), Value(reinterpret_cast<uint64_t>(PY_17948), 0), Value(reinterpret_cast<uint64_t>(H0_17941), 0), Value(reinterpret_cast<uint64_t>(yh_17944), 0), Value(reinterpret_cast<uint64_t>(bot_17945), 0), Value(reinterpret_cast<uint64_t>(X02_18043), 0), Value(reinterpret_cast<uint64_t>(X12_18044), 0), Value(reinterpret_cast<uint64_t>(L3_17968), 0), Value(reinterpret_cast<uint64_t>(line8_18004), 0), Value(reinterpret_cast<uint64_t>(pale2_18003), 0), Value(reinterpret_cast<uint64_t>(white2_17962), 0), Value(reinterpret_cast<uint64_t>(here3_17939), 0), Value(reinterpret_cast<uint64_t>(here__17966), 0), Value(reinterpret_cast<uint64_t>(time_17926), 0), Value(reinterpret_cast<uint64_t>(sky2_17950), 0), Value(reinterpret_cast<uint64_t>(lamps3_17981), 0), Value(reinterpret_cast<uint64_t>(lampK_17978), 0), Value(reinterpret_cast<uint64_t>(glare_17983), 0), Value(reinterpret_cast<uint64_t>(thick_17985), 0), Value(reinterpret_cast<uint64_t>(win3_17988), 0), Value(reinterpret_cast<uint64_t>(hour_17984), 0), Value(reinterpret_cast<uint64_t>(dew_18011), 0), Value(reinterpret_cast<uint64_t>(doy_17957), 0), Value(reinterpret_cast<uint64_t>(sunEl_17951), 0), Value(reinterpret_cast<uint64_t>(bare6_17959), 0), Value(reinterpret_cast<uint64_t>(autumn2_17958), 0), Value(reinterpret_cast<uint64_t>(snow2_17960), 0), Value(reinterpret_cast<uint64_t>(ra_17963), 0), Value(reinterpret_cast<uint64_t>(rb_17964), 0), Value(reinterpret_cast<uint64_t>(rt_17965), 0), Value(reinterpret_cast<uint64_t>(RG_17925), 0), Value(reinterpret_cast<uint64_t>(now4_17990), 0), Value(reinterpret_cast<uint64_t>(own8_17919), 0), Value(reinterpret_cast<uint64_t>(len_17930), 0), Value(reinterpret_cast<uint64_t>(water5_18024), 0), Value(reinterpret_cast<uint64_t>(seaNow_18033), 0), Value(reinterpret_cast<uint64_t>(FARS2_18038), 0), Value(reinterpret_cast<uint64_t>(motor_18039), 0), Value(reinterpret_cast<uint64_t>(tone3_18008), 0), Value(reinterpret_cast<uint64_t>(across2_18079), 0), Value(reinterpret_cast<uint64_t>(airy2_18006), 0), Value(reinterpret_cast<uint64_t>(frost_17998), 0), Value(reinterpret_cast<uint64_t>(dry6_17999), 0), Value(reinterpret_cast<uint64_t>(ground4_18001), 0), Value(reinterpret_cast<uint64_t>(rock3_18002), 0), Value(reinterpret_cast<uint64_t>(smear_18009), 0), Value(reinterpret_cast<uint64_t>(ride4_18155), 0), Value(reinterpret_cast<uint64_t>(veh_18157), 0), Value(reinterpret_cast<uint64_t>(folk3_18111), 0), Value(reinterpret_cast<uint64_t>(lives_18107), 0), Value(reinterpret_cast<uint64_t>(herd_18115), 0), Value(reinterpret_cast<uint64_t>(animal_18113), 0), Value(reinterpret_cast<uint64_t>(stroll2_18112), 0), Value(reinterpret_cast<uint64_t>(looks_18110), 0), Value(reinterpret_cast<uint64_t>(dust2_18116), 0), Value(reinterpret_cast<uint64_t>(blinkOn_18117), 0), Value(reinterpret_cast<uint64_t>(headlamp_18159), 0), Value(reinterpret_cast<uint64_t>(near13_18051), 0), Value(reinterpret_cast<uint64_t>(clearOf_18058), 0), Value(reinterpret_cast<uint64_t>(kit__18015), 0)}, 2));
Value seaAt_18021 = Value(function(w2192, "seaAt", 1, {Value(reinterpret_cast<uint64_t>(land_17929), 0), world_17913, Value(reinterpret_cast<uint64_t>(RG_17925), 0)}, 2));
Box* coasts_18022 = box(get(land_17929->v, NM(1334), SITE(20507)));
if ((!truthy(coasts_18022->v) || (std::fabs((num(get(coasts_18022->v, NM(64), SITE(20508))) - num(s2_17934->v))) > 6000.0))) {
{
double S03_20033 = (std::floor((num(s2_17934->v) / 150.0)) * 150.0); Value l_20034 = Value(array()); Value gaps_20035 = Value(array()); bool first3_20036 = f2191(Value((S03_20033 - 42000.0)), world_17913, RG_17925);
bool was_20037 = first3_20036;
{ double q2_20038 = (S03_20033 - 41850.0);
for (; (q2_20038 <= (S03_20033 + 42000.0)); (void)(q2_20038 = (q2_20038 + 150.0))) {
{
bool on13_20039 = f2191(Value(q2_20038), world_17913, RG_17925);
if (!(on13_20039 == was_20037)) {
{
double a2_20040 = (q2_20038 - 150.0); double b_20041 = q2_20038;
{ double i_20042 = 0.0;
for (; (i_20042 < 8.0); (i_20042 = (i_20042 + 1.0))) {
{
double m3_20043 = (({ double t31728 = a2_20040; (t31728 + b_20041); }) / 2.0);
if (({ bool t31729 = f2191(Value(m3_20043), world_17913, RG_17925); (t31729 == was_20037); })) { (void)(a2_20040 = m3_20043);
 } else { (void)(b_20041 = m3_20043);
 }
}
} }
if (truthy(({ const Value t31732 = ({ const bool t31730 = on13_20039; !t31730 ? Value(t31730) : lengthOf(l_20034, SITE(20509)); }); !truthy(t31732) ? t31732 : Value((({ double t31731 = b_20041; (t31731 - num(element(l_20034, (num(lengthOf(l_20034, SITE(20510))) - 1.0)))); }) < 1500.0)); }))) {
(void)({ const Value t31733 = gaps_20035; ({ const Value t31734[] = {listed({Value((num(({ const Value t31735 = l_20034; invoke(t31735, NM(188), SITE(20511), nullptr, uint32_t(0)); })) - 2.0)), Value((b_20041 + 2.0))})}; invoke(t31733, NM(5), SITE(20512), t31734, uint32_t(1)); }); });
} else {
(void)({ const Value t31736 = l_20034; ({ const Value t31737[] = {Value(b_20041)}; invoke(t31736, NM(5), SITE(20513), t31737, uint32_t(1)); }); });
}
(void)(was_20037 = on13_20039);
}
}
}
} }
(void)(coasts_18022->v = ({ const Value t31738 = made(SHAPE(345), {s2_17934->v, l_20034, gaps_20035}); set(land_17929->v, NM(1334), t31738, SITE(20514)); t31738; }));
}
}

water5_18024->v = Value(false);
inTunnel_18025->v = ({ const bool t31739 = !equal(get(st4_17914, NM(267), SITE(20515)), TX(1259)); !t31739 ? Value(t31739) : deep4_17938; });
bool rowsOnly_18026 = equal(get(st4_17914, NM(267), SITE(20516)), TX(1747));
if (((!truthy(inTunnel_18025->v) && !truthy(get(st4_17914, NM(1326), SITE(20517)))) && !rowsOnly_18026)) {
{
Value g_20047 = undefined;
(void)({ Value t31742 = c2_17911->v; ({ const Value t31741 = ({ const Value t31740[] = {get(L3_17968->v, NM(246), SITE(20518))}; call(G.css_1468, undefined, t31740, uint32_t(1)); }); set(t31742, NM(49), t31741, SITE(20519)); t31741; }); });
(void)({ const Value t31743 = c2_17911->v; ({ const Value t31744[] = {get(box10_17912, NM(0), SITE(20520)), Value((num(yh_17944->v) - 1.0)), w_17916->v, Value(((num(bot_17945->v) - num(yh_17944->v)) + 1.0))}; invoke(t31743, NM(243), SITE(20521), t31744, uint32_t(4)); }); });
(void)({ Value t31745 = c2_17911->v; Value t31746 = get(box10_17912, NM(0), SITE(20522)); Value t31747 = get(box10_17912, NM(33), SITE(20523)); double t31748 = (num(yh_17944->v) - num(get(box10_17912, NM(33), SITE(20524)))); f1908(t31745, L3_17968->v, t31746, t31747, w_17916->v, t31748, Value(equal(get(st4_17914, NM(267), SITE(20525)), TX(1259)))); });
Value cx_20048 = ({ Value t31749 = get(box10_17912, NM(0), SITE(20526)); add(t31749, Value((num(w_17916->v) * 0.5))); }); Value turn6_20049 = Value(function(w2194, "turn6", 2, {Value(reinterpret_cast<uint64_t>(view10_17949), 0), st4_17914, Value(reinterpret_cast<uint64_t>(w_17916), 0), Value(reinterpret_cast<uint64_t>(f3_17932), 0), cx_20048, Value(reinterpret_cast<uint64_t>(yh_17944), 0)}, 2));
Value space2_20050 = ({ const Value t31750 = get(L3_17968->v, NM(1333), SITE(20527)); truthy(t31750) ? t31750 : Value(0.0); }); Value faint_20051 = ({ const Value t31751[] = {({ const Value t31752[] = {L3_17968->v}; call(G.limitMag_1511, undefined, t31752, uint32_t(1)); }), Value(7.0), space2_20050}; call(G.mix_26, undefined, t31751, uint32_t(3)); }); double clear2_20052 = ({ double t31760 = (num(space2_20050) * num(({ const Value t31753[] = {Value(1.5), Value(0.42), get(L3_17968->v, NM(231), SITE(20528))}; call(G.mix_26, undefined, t31753, uint32_t(3)); }))); Jmax(t31760, ({ double t31759 = ({ double t31757 = ({ double t31756 = ({ Value t31755 = get(L3_17968->v, NM(300), SITE(20529)); (num(t31755) * (1.0 - num(({ const Value t31754[] = {get(here3_17939->v, NM(171), SITE(20530)), Value(0.1), Value(0.95)}; call(G.ease_28, undefined, t31754, uint32_t(3)); })))); }); (t31756 * (1.0 - (0.6 * num(get(here3_17939->v, NM(343), SITE(20531)))))); }); (t31757 * (1.0 - (0.45 * num(get(L3_17968->v, NM(299), SITE(20532)))))); }); (t31759 * (1.0 - num(({ const Value t31758[] = {get(L3_17968->v, NM(1129), SITE(20533)), Value(0.0), Value(0.4)}; call(G.ease_28, undefined, t31758, uint32_t(3)); })))); })); });
if ((clear2_20052 > 0.01)) {
{
Value q2_20058 = ({ const Value t31762 = G.drawRoad_5854; Value t31761 = get(t31762, NM(295), SITE(20534)); if (!truthy(t31761)) { t31761 = made(SHAPE(346), {listed({Value(9.0), Value(9.0), Value(0.0), Value(0.0)}), Value(array())}); set(t31762, NM(295), t31761, SITE(20535)); } t31761; }); Value at14_20059 = listed({get(sky2_17950->v, NM(494), SITE(20536)), view10_17949->v, w_17916->v, ({ Value t31763 = get(box10_17912, NM(0), SITE(20537)); add(t31763, Value((num(yh_17944->v) * 10000.0))); })});
if (truthy(({ const Value t31764 = at14_20059; ({ const Value t31765[] = {Value(function(w2195, "", 2, {q2_20058}, 2))}; invoke(t31764, NM(8), SITE(20538), t31765, uint32_t(1)); }); }))) {
{
(void)({ const Value t31766 = at14_20059; set(q2_20058, NM(6), t31766, SITE(20539)); t31766; });
(void)({ const double t31767 = 0.0; set(get(q2_20058, NM(168), SITE(20540)), NM(7), Value(t31767), SITE(20541)); t31767; });
for (Walk t31768(G.STARS_1553); t31768.next();) { const Value t31769 = listOf(t31768.now()); Value ra2_20062 = element(t31769, 0.0); Value de_20063 = element(t31769, 1.0); Value mag_20064 = element(t31769, 2.0);
{
Value a2_20065 = ({ const Value t31770[] = {Value(({ Value t31772 = get(sky2_17950->v, NM(494), SITE(20542)); (num(t31772) - ({ double t31771 = (num(ra2_20062) * 15.0); (t31771 * G.RAD7_1534); })); })), Value((num(de_20063) * G.RAD7_1534)), get(world_17913, NM(373), SITE(20543))}; call(G.altaz_552, undefined, t31770, uint32_t(3)); });
if (less(get(a2_20065, NM(298), SITE(20544)), Value(0.02), 0)) {
continue;
}
Value p_20066 = ({ Value t31773 = get(a2_20065, NM(301), SITE(20545)); f2194(t31773, get(a2_20065, NM(298), SITE(20546)), view10_17949, st4_17914, w_17916, f3_17932, cx_20048, yh_17944); });
if (truthy(({ const Value t31778 = ({ const Value t31776 = ({ const Value t31775 = p_20066; !truthy(t31775) ? t31775 : Value(({ Value t31774 = element(p_20066, 0.0); less(t31774, get(box10_17912, NM(0), SITE(20547)), 1); })); }); !truthy(t31776) ? t31776 : Value(less(element(p_20066, 0.0), right_17946->v, 0)); }); !truthy(t31778) ? t31778 : Value(({ Value t31777 = element(p_20066, 1.0); less(t31777, get(box10_17912, NM(33), SITE(20548)), 1); })); }))) {
(void)({ const Value t31779 = get(q2_20058, NM(168), SITE(20549)); ({ const Value t31780[] = {listed({element(p_20066, 0.0), element(p_20066, 1.0), Value(({ Value t31783 = ({ const Value t31781[] = {Value((1.06 - (num(mag_20064) * 0.155)))}; call(G.clamp_25, undefined, t31781, uint32_t(1)); }); (num(t31783) * num(({ const Value t31782[] = {get(a2_20065, NM(298), SITE(20550)), Value(0.01), Value(0.16)}; call(G.ease_28, undefined, t31782, uint32_t(3)); }))); })), Value((less(mag_20064, Value(1.0), 0) ? 1.9 : (less(mag_20064, Value(2.3), 0) ? 1.5 : (less(mag_20064, Value(4.6), 0) ? 1.05 : 0.8)))), mag_20064})}; invoke(t31779, NM(5), SITE(20551), t31780, uint32_t(1)); }); });
}
}
}
}
}
(void)({ const Value t31784 = TX(1748); set(c2_17911->v, NM(49), t31784, SITE(20552)); t31784; });
for (Walk t31785(get(q2_20058, NM(168), SITE(20553))); t31785.next();) { const Value t31786 = listOf(t31785.now()); Value X_20067 = element(t31786, 0.0); Value Y2_20068 = element(t31786, 1.0); Value b_20069 = element(t31786, 2.0); Value r_20070 = element(t31786, 3.0); Value mag_20071 = element(t31786, 4.0);
{
double a2_20072 = ({ double t31788 = (num(b_20069) * clear2_20052); (t31788 * num(({ const Value t31787[] = {Value(((num(faint_20051) - num(mag_20071)) / 1.6))}; call(G.clamp_25, undefined, t31787, uint32_t(1)); }))); });
if ((a2_20072 < 0.02)) {
continue;
}
(void)({ const double t31789 = a2_20072; set(c2_17911->v, NM(163), Value(t31789), SITE(20554)); t31789; });
Value e_20073 = (truthy(space2_20050) ? Value((num(r_20070) * 1.25)) : r_20070);
(void)({ const Value t31790 = c2_17911->v; ({ const Value t31791[] = {Value((num(X_20067) - (num(e_20073) / 2.0))), Value((num(Y2_20068) - (num(e_20073) / 2.0))), e_20073, e_20073}; invoke(t31790, NM(243), SITE(20555), t31791, uint32_t(4)); }); });
}
}
(void)({ const double t31792 = 1.0; set(c2_17911->v, NM(163), Value(t31792), SITE(20556)); t31792; });
}
}

if (truthy(({ const bool t31793 = !truthy(get(get(world_17913, NM(63), SITE(20557)), NM(829), SITE(20558))); !t31793 ? Value(t31793) : get(sky2_17950->v, NM(493), SITE(20559)); }))) {
for (Walk t31794(get(sky2_17950->v, NM(493), SITE(20560))); t31794.next();) { Value o_20093 = t31794.now();
{
if (less(get(o_20093, NM(298), SITE(20561)), Value(0.015), 0)) {
continue;
}
double a2_20094 = ({ double t31806 = ({ double t31804 = ({ double t31803 = ({ double t31801 = ({ double t31799 = (1.0 - (0.75 * num(({ const Value t31795[] = {sunEl_17951->v, Value((-4.0)), Value(6.0)}; call(G.ease_28, undefined, t31795, uint32_t(3)); })))); (t31799 * num(({ const Value t31796[] = {Value((({ Value t31798 = ({ const Value t31797[] = {L3_17968->v}; call(G.limitMag_1511, undefined, t31797, uint32_t(1)); }); (num(t31798) - num(get(o_20093, NM(496), SITE(20562)))); }) / 2.2))}; call(G.clamp_25, undefined, t31796, uint32_t(1)); }))); }); (t31801 * (1.0 - num(({ const Value t31800[] = {get(here3_17939->v, NM(171), SITE(20563)), Value(0.3), Value(0.8)}; call(G.ease_28, undefined, t31800, uint32_t(3)); })))); }); (t31803 * (1.0 - num(({ const Value t31802[] = {get(L3_17968->v, NM(1129), SITE(20564)), Value(0.0), Value(0.4)}; call(G.ease_28, undefined, t31802, uint32_t(3)); })))); }); (t31804 * (1.0 - (0.5 * num(get(here3_17939->v, NM(343), SITE(20565)))))); }); (t31806 * num(({ const Value t31805[] = {get(o_20093, NM(298), SITE(20566)), Value(0.015), Value(0.09)}; call(G.ease_28, undefined, t31805, uint32_t(3)); }))); });
if ((a2_20094 < 0.03)) {
continue;
}
Value p_20095 = ({ Value t31807 = get(o_20093, NM(301), SITE(20567)); f2194(t31807, get(o_20093, NM(298), SITE(20568)), view10_17949, st4_17914, w_17916, f3_17932, cx_20048, yh_17944); });
if ((((!truthy(p_20095) || ({ Value t31808 = element(p_20095, 0.0); less(t31808, get(box10_17912, NM(0), SITE(20569)), 0); })) || less(element(p_20095, 0.0), right_17946->v, 1)) || ({ Value t31809 = element(p_20095, 1.0); less(t31809, get(box10_17912, NM(33), SITE(20570)), 0); }))) {
continue;
}
Value r_20096 = ({ const Value t31810[] = {Value((1.5 - (0.22 * num(get(o_20093, NM(496), SITE(20571)))))), Value(0.9), Value(2.3)}; call(G.clamp_25, undefined, t31810, uint32_t(3)); });
if (less(get(o_20093, NM(496), SITE(20572)), Value((-1.5)), 0)) {
{
Value g2_20097 = ({ const Value t31811 = c2_17911->v; ({ const Value t31812[] = {element(p_20095, 0.0), element(p_20095, 1.0), Value(0.0), element(p_20095, 0.0), element(p_20095, 1.0), Value((num(r_20096) * 5.0))}; invoke(t31811, NM(244), SITE(20573), t31812, uint32_t(6)); }); });
(void)({ const Value t31813 = g2_20097; ({ const Value t31814[] = {Value(0.0), ({ const Value t31815[] = {get(o_20093, NM(156), SITE(20574)), Value((0.34 * a2_20094))}; call(G.css_1468, undefined, t31815, uint32_t(2)); })}; invoke(t31813, NM(234), SITE(20575), t31814, uint32_t(2)); }); });
(void)({ const Value t31816 = g2_20097; ({ const Value t31817[] = {Value(0.35), ({ const Value t31818[] = {get(o_20093, NM(156), SITE(20576)), Value((0.08 * a2_20094))}; call(G.css_1468, undefined, t31818, uint32_t(2)); })}; invoke(t31816, NM(234), SITE(20577), t31817, uint32_t(2)); }); });
(void)({ const Value t31819 = g2_20097; ({ const Value t31820[] = {Value(1.0), ({ const Value t31821[] = {get(o_20093, NM(156), SITE(20578)), Value(0.0)}; call(G.css_1468, undefined, t31821, uint32_t(2)); })}; invoke(t31819, NM(234), SITE(20579), t31820, uint32_t(2)); }); });
(void)({ const Value t31822 = g2_20097; set(c2_17911->v, NM(49), t31822, SITE(20580)); t31822; });
(void)({ const Value t31823 = c2_17911->v; ({ const Value t31824[] = {Value(({ Value t31825 = element(p_20095, 0.0); (num(t31825) - (num(r_20096) * 5.0)); })), Value(({ Value t31826 = element(p_20095, 1.0); (num(t31826) - (num(r_20096) * 5.0)); })), Value((num(r_20096) * 10.0)), Value((num(r_20096) * 10.0))}; invoke(t31823, NM(243), SITE(20581), t31824, uint32_t(4)); }); });
}
}
(void)({ Value t31829 = c2_17911->v; ({ const Value t31828 = ({ const Value t31827[] = {get(o_20093, NM(156), SITE(20582)), Value(a2_20094)}; call(G.css_1468, undefined, t31827, uint32_t(2)); }); set(t31829, NM(49), t31828, SITE(20583)); t31828; }); });
(void)({ const Value t31830 = c2_17911->v; invoke(t31830, NM(141), SITE(20584), nullptr, uint32_t(0)); });
(void)({ const Value t31831 = c2_17911->v; ({ const Value t31832[] = {element(p_20095, 0.0), element(p_20095, 1.0), Value((num(r_20096) * 0.62)), Value(0.0), Value(G.TAU32_1533)}; invoke(t31831, NM(158), SITE(20585), t31832, uint32_t(5)); }); });
(void)({ const Value t31833 = c2_17911->v; invoke(t31833, NM(143), SITE(20586), nullptr, uint32_t(0)); });
}
}
}
if (less(sunEl_17951->v, Value((-3.4)), 1)) {
(void)({ Value t31837 = get(sky2_17950->v, NM(230), SITE(20587)); f2196(t31837, ({ Value t31836 = ({ const Value t31834[] = {Value(5.5), Value(8.5), get(L3_17968->v, NM(594), SITE(20588))}; call(G.mix_26, undefined, t31834, uint32_t(3)); }); (num(t31836) * num(({ const Value t31835[] = {Value(1.0), Value((num(k_17931->v) / 11.0)), Value(0.6)}; call(G.mix_26, undefined, t31835, uint32_t(3)); }))); }), undefined, turn6_20049, box10_17912, k_17931, here3_17939, L3_17968, world_17913, sunEl_17951, c2_17911, view10_17949, st4_17914, w_17916, f3_17932, cx_20048, yh_17944, RG_17925, ra_17963, rt_17965, rb_17964); });
}
if (!truthy(get(get(world_17913, NM(63), SITE(20589)), NM(829), SITE(20590)))) {
(void)f2196(get(sky2_17950->v, NM(299), SITE(20591)), 5.2, Value(true), turn6_20049, box10_17912, k_17931, here3_17939, L3_17968, world_17913, sunEl_17951, c2_17911, view10_17949, st4_17914, w_17916, f3_17932, cx_20048, yh_17944, RG_17925, ra_17963, rt_17965, rb_17964);
}
(void)f1925(world_17913, view10_17949, c2_17911, L3_17968, box10_17912, right_17946, w_17916, yh_17944, f3_17932, dz_17924, s2_17934, st4_17914, time_17926, here__17966, sky2_17950, sunX_17953, sunEl_17951, carX_17942, here3_17939, k_17931, PX_17947, PY_17948, H0_17941);
(void)({ Value t31839 = made(SHAPE(347), {c2_17911->v, G.css_1468, G.mixc_1469, L3_17968->v, box10_17912, right_17946->v, yh_17944->v, f3_17932->v, here3_17939->v, world_17913, st4_17914, time_17926->v, s2_17934->v, sky2_17950->v, view10_17949->v}); f1667(t31839, ({ const Value t31838[] = {world_17913}; call(G.heavenOf_1282, undefined, t31838, uint32_t(1)); })); });
(void)({ Value t31841; t31841 = ({ const Value t31842 = WX_17969->v; if (t31842.none()) goto L31840; ({ const Value t31843[] = {made(SHAPE(348), {c2_17911->v, box10_17912, right_17946->v, f3_17932->v, s2_17934->v, st4_17914, G.css_1468, G.mixc_1469, L3_17968->v, yh_17944->v, here3_17939->v, PX_17947->v, line8_18004->v, G.WHITE8_1544})}; invoke(t31842, NM(295), SITE(20592), t31843, uint32_t(1)); }); }); L31840: t31841; });
(void)f1933(turn6_20049, clear2_20052, time_17926, world_17913, view10_17949, here3_17939, box10_17912, w_17916, f3_17932, st4_17914, yh_17944, L3_17968, c2_17911, h4_17917);
(void)({ Value t31845; t31845 = ({ const Value t31846 = get(world_17913, NM(63), SITE(20593)); const Value t31847 = get(t31846, NM(1335), SITE(20594)); if (t31847.none()) goto L31844; ({ const Value t31848[] = {made(SHAPE(349), {c2_17911->v, G.css_1468, G.mixc_1469, L3_17968->v, box10_17912, right_17946->v, yh_17944->v, turn6_20049, sky2_17950->v, Value(clear2_20052), time_17926->v, here3_17939->v, world_17913, s2_17934->v, f3_17932->v, PX_17947->v, PY_17948->v, st4_17914})}; call(t31847, t31846, t31848, uint32_t(1)); }); }); L31844: t31845; });
(void)(water5_18024->v = Value(f1937(w_17916, f3_17932, seaAt_18021, s2_17934, world_17913, L3_17968, here3_17939, c2_17911, yh_17944, bot_17945, box10_17912, sunEl_17951, right_17946, k_17931, pale2_18003, view10_17949, st4_17914, sky2_17950, PX_17947, PY_17948, dz_17924, time_17926, WX_17969, H0_17941, carX_17942)));
(void)f1935(turn6_20049, sky2_17950, here3_17939, L3_17968, sunEl_17951, world_17913, s2_17934, st4_17914, f3_17932, c2_17911);
Value bolt2_20054 = f1922(world_17913, land_17929->v, time_17926->v, here3_17939->v);
if (truthy(bolt2_20054)) {
{
double lum2_20098 = ({ Value t31849 = get(bolt2_20054, NM(117), SITE(20595)); (num(t31849) * (1.0 - (num(get(bolt2_20054, NM(1321), SITE(20596))) / 11000.0))); });
(void)({ Value t31852 = c2_17911->v; ({ const Value t31851 = ({ const Value t31850[] = {listed({Value(206.0), Value(216.0), Value(236.0)}), Value((0.42 * lum2_20098))}; call(G.css_1468, undefined, t31850, uint32_t(2)); }); set(t31852, NM(49), t31851, SITE(20597)); t31851; }); });
(void)({ const Value t31853 = c2_17911->v; ({ const Value t31854[] = {get(box10_17912, NM(0), SITE(20598)), get(box10_17912, NM(33), SITE(20599)), w_17916->v, h4_17917}; invoke(t31853, NM(243), SITE(20600), t31854, uint32_t(4)); }); });
if (less(get(bolt2_20054, NM(1321), SITE(20601)), Value(5200.0), 0)) {
{
Value X_20099 = ({ Value t31855 = get(box10_17912, NM(0), SITE(20602)); add(t31855, Value(((0.08 + (0.84 * num(get(bolt2_20054, NM(6), SITE(20603))))) * num(w_17916->v)))); }); Value Y2_20100 = get(box10_17912, NM(33), SITE(20604));
double foot7_20101 = (num(yh_17944->v) - 3.0);
(void)({ const Value t31856 = c2_17911->v; invoke(t31856, NM(141), SITE(20605), nullptr, uint32_t(0)); });
(void)({ const Value t31857 = c2_17911->v; ({ const Value t31858[] = {X_20099, Y2_20100}; invoke(t31857, NM(148), SITE(20606), t31858, uint32_t(2)); }); });
{ double i_20102 = 1.0;
for (; less(Y2_20100, Value(foot7_20101), 0); (i_20102 = (i_20102 + 1.0))) {
{
(void)(X_20099 = ({ Value t31861 = X_20099; add(t31861, Value(((num(({ const Value t31860[] = {get(world_17913, NM(86), SITE(20607)), Value(1310.0), get(bolt2_20054, NM(97), SITE(20608)), Value(i_20102)}; call(G.hash_29, undefined, t31860, uint32_t(4)); })) - 0.5) * 16.0))); }));
(void)(Y2_20100 = ({ Value t31863 = Y2_20100; add(t31863, Value((5.0 + (7.0 * num(({ const Value t31862[] = {get(world_17913, NM(86), SITE(20609)), Value(1311.0), get(bolt2_20054, NM(97), SITE(20610)), Value(i_20102)}; call(G.hash_29, undefined, t31862, uint32_t(4)); })))))); }));
(void)({ const Value t31864 = c2_17911->v; ({ const Value t31865[] = {X_20099, Value(Jmin(num(Y2_20100), foot7_20101))}; invoke(t31864, NM(147), SITE(20611), t31865, uint32_t(2)); }); });
if (less(({ const Value t31866[] = {get(world_17913, NM(86), SITE(20612)), Value(1312.0), get(bolt2_20054, NM(97), SITE(20613)), Value(i_20102)}; call(G.hash_29, undefined, t31866, uint32_t(4)); }), Value(0.22), 0)) {
{
double d_20103 = (less(({ const Value t31867[] = {get(world_17913, NM(86), SITE(20614)), Value(1313.0), get(bolt2_20054, NM(97), SITE(20615)), Value(i_20102)}; call(G.hash_29, undefined, t31867, uint32_t(4)); }), Value(0.5), 0) ? (-1.0) : 1.0);
(void)({ const Value t31868 = c2_17911->v; ({ const Value t31869[] = {add(X_20099, Value((d_20103 * 9.0))), add(Y2_20100, Value(7.0))}; invoke(t31868, NM(147), SITE(20616), t31869, uint32_t(2)); }); });
(void)({ const Value t31870 = c2_17911->v; ({ const Value t31871[] = {add(X_20099, Value((d_20103 * 13.0))), add(Y2_20100, Value(15.0))}; invoke(t31870, NM(147), SITE(20617), t31871, uint32_t(2)); }); });
(void)({ const Value t31872 = c2_17911->v; ({ const Value t31873[] = {X_20099, Y2_20100}; invoke(t31872, NM(148), SITE(20618), t31873, uint32_t(2)); }); });
}
}
}
} }
(void)({ const Value t31874 = TX(72); set(c2_17911->v, NM(138), t31874, SITE(20619)); t31874; });
(void)({ Value t31877 = c2_17911->v; ({ const Value t31876 = ({ const Value t31875[] = {listed({Value(190.0), Value(206.0), Value(240.0)}), Value((0.35 * num(get(bolt2_20054, NM(117), SITE(20620)))))}; call(G.css_1468, undefined, t31875, uint32_t(2)); }); set(t31877, NM(140), t31876, SITE(20621)); t31876; }); });
(void)({ const double t31878 = 4.0; set(c2_17911->v, NM(144), Value(t31878), SITE(20622)); t31878; });
(void)({ const Value t31879 = c2_17911->v; invoke(t31879, NM(145), SITE(20623), nullptr, uint32_t(0)); });
(void)({ Value t31882 = c2_17911->v; ({ const Value t31881 = ({ const Value t31880[] = {listed({Value(244.0), Value(247.0), Value(255.0)}), Value((0.95 * num(get(bolt2_20054, NM(117), SITE(20624)))))}; call(G.css_1468, undefined, t31880, uint32_t(2)); }); set(t31882, NM(140), t31881, SITE(20625)); t31881; }); });
(void)({ const double t31883 = 1.2; set(c2_17911->v, NM(144), Value(t31883), SITE(20626)); t31883; });
(void)({ const Value t31884 = c2_17911->v; invoke(t31884, NM(145), SITE(20627), nullptr, uint32_t(0)); });
}
}
}
}
}
} else {
if ((!truthy(get(st4_17914, NM(1326), SITE(20628))) && !rowsOnly_18026)) {
{
(void)({ Value t31887 = c2_17911->v; ({ const Value t31886 = ({ const Value t31885[] = {listed({Value(11.0), Value(13.0), Value(15.0)})}; call(G.css_1468, undefined, t31885, uint32_t(1)); }); set(t31887, NM(49), t31886, SITE(20629)); t31886; }); });
(void)({ const Value t31888 = c2_17911->v; ({ const Value t31889[] = {get(box10_17912, NM(0), SITE(20630)), get(box10_17912, NM(33), SITE(20631)), w_17916->v, h4_17917}; invoke(t31888, NM(243), SITE(20632), t31889, uint32_t(4)); }); });
}
}
}
if (equal(get(st4_17914, NM(267), SITE(20633)), TX(1259))) {
{
(void)({ const Value t31890 = c2_17911->v; invoke(t31890, NM(61), SITE(20634), nullptr, uint32_t(0)); });
return made(SHAPE(350), {L3_17968->v, here3_17939->v, view10_17949->v, f3_17932->v, yh_17944->v});
}
}
seaNow_18033->v = Value((f2168(ra_17963->v, RG_17925) || (f2168(rb_17964->v, RG_17925) && less(rt_17965->v, Value(0.0), 1)))); Value lane3_18034 = ({ const Value t31891 = world_17913; ({ const Value t31892[] = {s2_17934->v}; invoke(t31891, NM(380), SITE(20635), t31892, uint32_t(1)); }); }); FARS2_18038->v = f2197(s2_17934->v, world_17913); motor_18039->v = Value(less(FARS2_18038->v, Value(41.0), 1));
Value DIRTY_18040 = ({ const Value t31894 = G.drawRoad_5854; Value t31893 = get(t31894, NM(1336), SITE(20636)); if (!truthy(t31893)) { t31893 = ({ const Value t31895[] = {Value(400.0)}; construct(global(NM(1119), SITE(20638)), t31895, uint32_t(1)); }); set(t31894, NM(1336), t31893, SITE(20637)); } t31893; }); Value BLIND_18041 = ({ const Value t31897 = G.drawRoad_5854; Value t31896 = get(t31897, NM(1337), SITE(20639)); if (!truthy(t31896)) { t31896 = ({ const Value t31898[] = {Value(400.0)}; construct(global(NM(1119), SITE(20641)), t31898, uint32_t(1)); }); set(t31897, NM(1337), t31896, SITE(20640)); } t31896; }); double dX_18042 = 1.6; X02_18043->v = Value((std::floor(((num(s2_17934->v) - (({ double t31899 = ((num(carX_17942->v) - num(get(box10_17912, NM(0), SITE(20642)))) + 6.0); (t31899 * num(add(Value(G.MOST8_1542), dz_17924->v))); }) / num(f3_17932->v))) / dX_18042)) * dX_18042)); X12_18044->v = add(s2_17934->v, Value((({ double t31900 = ((num(right_17946->v) - num(carX_17942->v)) + 6.0); (t31900 * num(add(Value(G.MOST8_1542), dz_17924->v))); }) / num(f3_17932->v)))); double M7_18045 = Jmin(398.0, std::ceil(((num(X12_18044->v) - num(X02_18043->v)) / dX_18042))); Value P14_18046 = ({ const Value t31902 = G.drawRoad_5854; Value t31901 = get(t31902, NM(584), SITE(20643)); if (!truthy(t31901)) { t31901 = ({ const Value t31903[] = {Value(400.0)}; construct(global(NM(490), SITE(20645)), t31903, uint32_t(1)); }); set(t31902, NM(584), t31901, SITE(20644)); } t31901; }); Value V3_18047 = ({ const Value t31905 = G.drawRoad_5854; Value t31904 = get(t31905, NM(150), SITE(20646)); if (!truthy(t31904)) { t31904 = ({ const Value t31906[] = {Value(400.0)}; construct(global(NM(490), SITE(20648)), t31906, uint32_t(1)); }); set(t31905, NM(150), t31904, SITE(20647)); } t31904; }); Value A3_18048 = ({ const Value t31908 = G.drawRoad_5854; Value t31907 = get(t31908, NM(1276), SITE(20649)); if (!truthy(t31907)) { t31907 = ({ const Value t31909[] = {Value(400.0)}; construct(global(NM(490), SITE(20651)), t31909, uint32_t(1)); }); set(t31908, NM(1276), t31907, SITE(20650)); } t31907; }); Value N__18049 = ({ const Value t31911 = G.drawRoad_5854; Value t31910 = get(t31911, NM(1338), SITE(20652)); if (!truthy(t31910)) { t31910 = ({ const Value t31912[] = {Value(400.0)}; construct(global(NM(490), SITE(20654)), t31912, uint32_t(1)); }); set(t31911, NM(1338), t31910, SITE(20653)); } t31910; });
Value Q__18050 = ({ const Value t31914 = G.drawRoad_5854; Value t31913 = get(t31914, NM(1339), SITE(20655)); if (!truthy(t31913)) { t31913 = Value(array()); set(t31914, NM(1339), t31913, SITE(20656)); } t31913; });
{ double i_20108 = 0.0;
for (; (i_20108 <= M7_18045); (i_20108 = (i_20108 + 1.0))) {
{
double X_20109 = num(add(X02_18043->v, Value((i_20108 * dX_18042)))); Value q2_20110 = ({ double t31919 = i_20108; ({ const Value t31918 = ({ const Value t31916 = world_17913; ({ const Value t31917[] = {Value(X_20109)}; invoke(t31916, NM(98), SITE(20657), t31917, uint32_t(1)); }); }); put(Q__18050, Value(t31919), t31918); t31918; }); });
(void)({ double t31923 = i_20108; ({ const Value t31922 = ({ const Value t31920 = world_17913; ({ const Value t31921[] = {Value(X_20109)}; invoke(t31920, NM(344), SITE(20658), t31921, uint32_t(1)); }); }); put(P14_18046, Value(t31923), t31922); t31922; }); });
(void)({ double t31927 = i_20108; ({ const Value t31926 = ({ const Value t31924 = land_17929->v; ({ const Value t31925[] = {Value(X_20109), Value(30.0)}; invoke(t31924, NM(278), SITE(20659), t31925, uint32_t(2)); }); }); put(V3_18047, Value(t31927), t31926); t31926; }); });
(void)({ double t31930 = i_20108; ({ const Value t31929 = ({ const Value t31928[] = {q2_20110}; call(G.farOf_43, undefined, t31928, uint32_t(1)); }); put(A3_18048, Value(t31930), t31929); t31929; }); });
(void)({ double t31933 = i_20108; ({ const Value t31932 = ({ const Value t31931[] = {q2_20110}; call(G.nearOf_42, undefined, t31931, uint32_t(1)); }); put(N__18049, Value(t31933), t31932); t31932; }); });
}
} }
(void)({ const double t31934 = (M7_18045 + 1.0); set(Q__18050, NM(7), Value(t31934), SITE(20660)); t31934; });
{
Value t_20111 = (truthy(inTunnel_18025->v) ? Value(0.0) : get(L3_17968->v, NM(1308), SITE(20661))); Value day17_20112 = (truthy(inTunnel_18025->v) ? Value(0.0) : get(L3_17968->v, NM(231), SITE(20662)));
(void)({ Value t31940 = c2_17911->v; f133(t31940, made(SHAPE(351), {Value((truthy(inTunnel_18025->v) ? 0.0 : ({ Value t31936 = ({ const Value t31935 = get(L3_17968->v, NM(91), SITE(20663)); truthy(t31935) ? t31935 : Value(0.0); }); (num(t31936) * (0.45 + (0.9 * num(t_20111)))); }))), Value((1.0 - (0.45 * num(t_20111)))), ({ const Value t31937[] = {({ const Value t31938[] = {G.WHITE8_1544, get(L3_17968->v, NM(246), SITE(20664)), Value(0.35)}; call(G.mixc_1469, undefined, t31938, uint32_t(3)); }), get(L3_17968->v, NM(215), SITE(20665)), Value((0.8 * num(t_20111)))}; call(G.mixc_1469, undefined, t31937, uint32_t(3)); }), Value(({ double t31939 = (0.015 + (0.15 * num(day17_20112))); (t31939 + (0.22 * num(t_20111))); })), Value((0.1 + (0.13 * num(day17_20112)))), Value((num(w_17916->v) * 0.45)), get(L3_17968->v, NM(189), SITE(20666))})); });
}
near13_18051->v = ({ const Value t31941 = world_17913; ({ const Value t31942[] = {Value((num(X02_18043->v) - 2300.0)), add(X12_18044->v, Value(2300.0))}; invoke(t31941, NM(73), SITE(20667), t31942, uint32_t(2)); }); }); Value bridges_18052 = ({ const Value t31943 = near13_18051->v; ({ const Value t31944[] = {Value(function(w2200, "", 1, {Value(reinterpret_cast<uint64_t>(X12_18044), 0), Value(reinterpret_cast<uint64_t>(X02_18043), 0)}, 2))}; invoke(t31943, NM(4), SITE(20668), t31944, uint32_t(1)); }); }); tunnels_18053->v = ({ const Value t31945 = near13_18051->v; ({ const Value t31946[] = {Value(function(w2201, "", 1, {Value(reinterpret_cast<uint64_t>(X12_18044), 0), Value(reinterpret_cast<uint64_t>(X02_18043), 0)}, 2))}; invoke(t31945, NM(4), SITE(20669), t31946, uint32_t(1)); }); }); stations_18054->v = ({ const Value t31947 = near13_18051->v; ({ const Value t31948[] = {Value(function(w2202, "", 1, {}, 2))}; invoke(t31947, NM(4), SITE(20670), t31948, uint32_t(1)); }); }); stop2_18055->v = ({ const Value t31951 = ({ const Value t31949 = stations_18054->v; ({ const Value t31950[] = {Value(function(w2203, "", 1, {Value(reinterpret_cast<uint64_t>(X12_18044), 0), Value(reinterpret_cast<uint64_t>(X02_18043), 0)}, 2))}; invoke(t31949, NM(332), SITE(20671), t31950, uint32_t(1)); }); }); truthy(t31951) ? t31951 : null; });
blocked_18057->v = Value(function(w2205, "blocked", 1, {Value(reinterpret_cast<uint64_t>(tunnels_18053), 0), Value(reinterpret_cast<uint64_t>(stations_18054), 0)}, 2)); clearOf_18058->v = Value(function(w2206, "clearOf", 2, {Value(reinterpret_cast<uint64_t>(near13_18051), 0)}, 2));
Value cuts2_18059 = (truthy(inTunnel_18025->v) ? Value(array()) : ({ const Value t31952 = land_17929->v; ({ const Value t31953[] = {Value((num(X02_18043->v) - 20.0)), add(X12_18044->v, Value(20.0))}; invoke(t31952, NM(1340), SITE(20672), t31953, uint32_t(2)); }); }));
{
Value list4_20126 = get(land_17929->v, NM(1341), SITE(20673));
for (Walk t31954(({ const Value t31955 = get(land_17929->v, NM(1115), SITE(20674)); truthy(t31955) ? t31955 : Value(array()); })); t31954.next();) { Value q2_20127 = t31954.now();
{
Value what_20128 = ({ const Value t31960 = ({ Value t31956 = G.VOICE2_1586; element(t31956, get(q2_20127, NM(18), SITE(20675))); }); truthy(t31960) ? t31960 : ({ Value t31958; t31958 = ({ const Value t31959 = get(get(world_17913, NM(63), SITE(20676)), NM(1342), SITE(20677)); if (t31959.none()) goto L31957; element(t31959, get(q2_20127, NM(18), SITE(20678))); }); L31957: t31958; }); });
if (((!truthy(what_20128) || (std::fabs((num(get(q2_20127, NM(64), SITE(20679))) - num(s2_17934->v))) > 85.0)) || less(get(L3_17968->v, NM(189), SITE(20680)), Value(0.6), 1))) {
continue;
}
Value t_20129 = ({ const Value t31961 = list4_20126; ({ const Value t31962[] = {get(q2_20127, NM(92), SITE(20681))}; invoke(t31961, NM(159), SITE(20682), t31962, uint32_t(1)); }); });
if (equal(t_20129, ({ 0.0; undefined; }))) {
{
if (less(get(list4_20126, NM(160), SITE(20683)), Value(60.0), 1)) {
(void)({ const Value t31963 = list4_20126; invoke(t31963, NM(161), SITE(20684), nullptr, uint32_t(0)); });
}
(void)({ const Value t31964 = list4_20126; ({ const Value t31965[] = {get(q2_20127, NM(92), SITE(20685)), add(time_17926->v, Value((6.0 * num(({ const Value t31966[] = {get(q2_20127, NM(92), SITE(20686)), Value((num(time_17926->v) * 10.0))}; call(G.hash_29, undefined, t31966, uint32_t(2)); })))))}; invoke(t31964, NM(162), SITE(20687), t31965, uint32_t(2)); }); });
}
} else {
if (less(time_17926->v, t_20129, 1)) {
{
(void)({ const Value t31967 = list4_20126; ({ const Value t31968[] = {get(q2_20127, NM(92), SITE(20688)), ({ Value t31970 = add(time_17926->v, Value(3.0)); add(t31970, Value((14.0 * num(({ const Value t31969[] = {get(q2_20127, NM(92), SITE(20689)), Value((num(time_17926->v) * 10.0))}; call(G.hash_29, undefined, t31969, uint32_t(2)); }))))); })}; invoke(t31967, NM(162), SITE(20690), t31968, uint32_t(2)); }); });
if (less(lengthOf(get(land_17929->v, NM(1320), SITE(20691)), SITE(20692)), Value(12.0), 0)) {
(void)({ const Value t31971 = get(land_17929->v, NM(1320), SITE(20693)); ({ const Value t31972[] = {made(SHAPE(340), {what_20128, get(q2_20127, NM(88), SITE(20694)), ({ const Value t31973[] = {Value(((num(get(q2_20127, NM(64), SITE(20695))) - num(s2_17934->v)) / 40.0)), Value((-1.0)), Value(1.0)}; call(G.clamp_25, undefined, t31973, uint32_t(3)); })})}; invoke(t31971, NM(5), SITE(20696), t31972, uint32_t(1)); }); });
}
}
}
}
}
}
}
Value lakes2_18061 = (truthy(({ const Value t31984 = inTunnel_18025->v; truthy(t31984) ? t31984 : get(get(world_17913, NM(63), SITE(20704)), NM(829), SITE(20705)); })) ? Value(array()) : ({ const Value t31982 = ({ const Value t31976 = ({ const Value t31974 = get(land_17929->v, NM(309), SITE(20697)); ({ const Value t31975[] = {Value((num(X02_18043->v) - 200.0)), add(X12_18044->v, Value(200.0))}; invoke(t31974, NM(73), SITE(20698), t31975, uint32_t(2)); }); }); ({ const Value t31977[] = {({ const Value t31980 = ({ const Value t31978 = get(land_17929->v, NM(309), SITE(20699)); ({ const Value t31979[] = {Value((num(s2_17934->v) - 14000.0)), add(s2_17934->v, Value(14000.0))}; invoke(t31978, NM(73), SITE(20700), t31979, uint32_t(2)); }); }); ({ const Value t31981[] = {Value(function(w2208, "", 1, {}, 2))}; invoke(t31980, NM(4), SITE(20701), t31981, uint32_t(1)); }); })}; invoke(t31976, NM(366), SITE(20702), t31977, uint32_t(1)); }); }); ({ const Value t31983[] = {Value(function(w2209, "", 3, {Value(reinterpret_cast<uint64_t>(s2_17934), 0), Value(reinterpret_cast<uint64_t>(carX_17942), 0), box10_17912, Value(reinterpret_cast<uint64_t>(dz_17924), 0), Value(reinterpret_cast<uint64_t>(f3_17932), 0), Value(reinterpret_cast<uint64_t>(right_17946), 0)}, 2))}; invoke(t31982, NM(4), SITE(20703), t31983, uint32_t(1)); }); }));
(void)({ const double t31985 = 0.0; set(get(land_17929->v, NM(303), SITE(20706)), NM(7), Value(t31985), SITE(20707)); t31985; });
Value held6_18062 = ({ const Value t31989 = ({ const bool t31986 = !truthy(inTunnel_18025->v); !t31986 ? Value(t31986) : water5_18024->v; }); !truthy(t31989) ? t31989 : ({ const Value t31987 = listed({ra_17963->v, rb_17964->v}); ({ const Value t31988[] = {Value(function(w2210, "", 1, {Value(reinterpret_cast<uint64_t>(RG_17925), 0)}, 2))}; invoke(t31987, NM(332), SITE(20708), t31988, uint32_t(1)); }); }); });
Value small10_18063 = ({ const Value t31990 = (truthy(inTunnel_18025->v) ? Value(array()) : f2030(s2_17934, world_17913, RG_17925, land_17929, motor_18039, PX_17947, box10_17912, f3_17932, dz_17924, right_17946, clearOf_18058, L3_17968, white2_17962, here3_17939, bare6_17959, autumn2_17958, sunEl_17951, doy_17957, rested_18105, carX_17942, near13_18051, cuts2_18059, rill_17989, seaNow_18033)); set(land_17929->v, NM(1115), t31990, SITE(20709)); t31990; }); Value air_18064 = ({ const Value t31991 = get(land_17929->v, NM(470), SITE(20710)); ({ const Value t31992[] = {made(SHAPE(352), {s2_17934->v, vel_17920->v, time_17926->v, get(L3_17968->v, NM(189), SITE(20711)), get(here3_17939->v, NM(83), SITE(20712)), get(here3_17939->v, NM(245), SITE(20713)), H0_17941->v, Value(((num(carX_17942->v) - num(get(box10_17912, NM(0), SITE(20714)))) / num(f3_17932->v))), Value(((num(right_17946->v) - num(carX_17942->v)) / num(f3_17932->v))), Value((1.0 - num(bare6_17959->v))), autumn2_17958->v})}; invoke(t31991, NM(376), SITE(20715), t31992, uint32_t(1)); }); }); Value things20_18065 = (truthy(({ const Value t32011 = inTunnel_18025->v; truthy(t32011) ? t32011 : Value(rowsOnly_18026); })) ? Value(array()) : ({ const Value t32009 = ({ const Value t31999 = ({ const Value t31997 = ({ const Value t31995 = ({ const Value t31993 = world_17913; ({ const Value t31994[] = {Value((num(s2_17934->v) - 9000.0)), add(s2_17934->v, Value(16000.0)), TX(165)}; invoke(t31993, NM(73), SITE(20716), t31994, uint32_t(3)); }); }); ({ const Value t31996[] = {Value(function(w2211, "", 1, {Value(reinterpret_cast<uint64_t>(land_17929), 0), Value(reinterpret_cast<uint64_t>(eye4_17940), 0)}, 2))}; invoke(t31995, NM(41), SITE(20717), t31996, uint32_t(1)); }); }); ({ const Value t31998[] = {Value(function(w2212, "", 1, {Value(reinterpret_cast<uint64_t>(PX_17947), 0), world_17913, Value(reinterpret_cast<uint64_t>(f3_17932), 0), Value(reinterpret_cast<uint64_t>(dz_17924), 0), box10_17912, Value(reinterpret_cast<uint64_t>(right_17946), 0), Value(reinterpret_cast<uint64_t>(s2_17934), 0), Value(reinterpret_cast<uint64_t>(carX_17942), 0)}, 2))}; invoke(t31997, NM(4), SITE(20718), t31998, uint32_t(1)); }); }); ({ const Value t32000[] = {({ const Value t32001 = small10_18063; ({ const Value t32002[] = {Value(function(w2213, "", 1, {}, 2))}; invoke(t32001, NM(4), SITE(20719), t32002, uint32_t(1)); }); }), ({ const Value t32003 = air_18064; ({ const Value t32004[] = {made(SHAPE(353), {c2_17911->v, G.css_1468, G.mixc_1469, L3_17968->v, PX_17947->v, PY_17948->v, f3_17932->v, dz_17924->v, time_17926->v, here3_17939->v, line8_18004->v})}; invoke(t32003, NM(1344), SITE(20720), t32004, uint32_t(1)); }); }), (truthy(WX_17969->v) ? ({ const Value t32005 = WX_17969->v; ({ const Value t32006[] = {f2176(keep4_18019, big3_18012, turn5_17928, sunX_17953, view10_17949, along3_18118, inTunnel_18025, c2_17911, box10_17912, right_17946, world_17913, land_17929, st4_17914, s2_17934, v_17921, vel_17920, f3_17932, k_17931, dz_17924, PX_17947, PY_17948, H0_17941, yh_17944, bot_17945, X02_18043, X12_18044, L3_17968, line8_18004, pale2_18003, white2_17962, here3_17939, here__17966, time_17926, sky2_17950, lamps3_17981, lampK_17978, glare_17983, thick_17985, win3_17988, hour_17984, dew_18011, doy_17957, sunEl_17951, bare6_17959, autumn2_17958, snow2_17960, ra_17963, rb_17964, rt_17965, RG_17925, now4_17990, own8_17919, len_17930, water5_18024, seaNow_18033, FARS2_18038, motor_18039, tone3_18008, across2_18079, airy2_18006, frost_17998, dry6_17999, ground4_18001, rock3_18002, smear_18009, ride4_18155, veh_18157, folk3_18111, lives_18107, herd_18115, animal_18113, stroll2_18112, looks_18110, dust2_18116, blinkOn_18117, headlamp_18159, near13_18051, clearOf_18058, kit__18015)}; invoke(t32005, NM(1345), SITE(20721), t32006, uint32_t(1)); }); }) : Value(array())), ({ const Value t32007 = lakes2_18061; ({ const Value t32008[] = {Value(function(w2214, "", 1, {Value(reinterpret_cast<uint64_t>(keep4_18019), 0), Value(reinterpret_cast<uint64_t>(big3_18012), 0), Value(reinterpret_cast<uint64_t>(turn5_17928), 0), Value(reinterpret_cast<uint64_t>(sunX_17953), 0), Value(reinterpret_cast<uint64_t>(view10_17949), 0), Value(reinterpret_cast<uint64_t>(along3_18118), 0), Value(reinterpret_cast<uint64_t>(inTunnel_18025), 0), Value(reinterpret_cast<uint64_t>(c2_17911), 0), box10_17912, Value(reinterpret_cast<uint64_t>(right_17946), 0), world_17913, Value(reinterpret_cast<uint64_t>(land_17929), 0), st4_17914, Value(reinterpret_cast<uint64_t>(s2_17934), 0), Value(reinterpret_cast<uint64_t>(v_17921), 0), Value(reinterpret_cast<uint64_t>(vel_17920), 0), Value(reinterpret_cast<uint64_t>(f3_17932), 0), Value(reinterpret_cast<uint64_t>(k_17931), 0), Value(reinterpret_cast<uint64_t>(dz_17924), 0), Value(reinterpret_cast<uint64_t>(PX_17947), 0), Value(reinterpret_cast<uint64_t>(PY_17948), 0), Value(reinterpret_cast<uint64_t>(H0_17941), 0), Value(reinterpret_cast<uint64_t>(yh_17944), 0), Value(reinterpret_cast<uint64_t>(bot_17945), 0), Value(reinterpret_cast<uint64_t>(X02_18043), 0), Value(reinterpret_cast<uint64_t>(X12_18044), 0), Value(reinterpret_cast<uint64_t>(L3_17968), 0), Value(reinterpret_cast<uint64_t>(line8_18004), 0), Value(reinterpret_cast<uint64_t>(pale2_18003), 0), Value(reinterpret_cast<uint64_t>(white2_17962), 0), Value(reinterpret_cast<uint64_t>(here3_17939), 0), Value(reinterpret_cast<uint64_t>(here__17966), 0), Value(reinterpret_cast<uint64_t>(time_17926), 0), Value(reinterpret_cast<uint64_t>(sky2_17950), 0), Value(reinterpret_cast<uint64_t>(lamps3_17981), 0), Value(reinterpret_cast<uint64_t>(lampK_17978), 0), Value(reinterpret_cast<uint64_t>(glare_17983), 0), Value(reinterpret_cast<uint64_t>(thick_17985), 0), Value(reinterpret_cast<uint64_t>(win3_17988), 0), Value(reinterpret_cast<uint64_t>(hour_17984), 0), Value(reinterpret_cast<uint64_t>(dew_18011), 0), Value(reinterpret_cast<uint64_t>(doy_17957), 0), Value(reinterpret_cast<uint64_t>(sunEl_17951), 0), Value(reinterpret_cast<uint64_t>(bare6_17959), 0), Value(reinterpret_cast<uint64_t>(autumn2_17958), 0), Value(reinterpret_cast<uint64_t>(snow2_17960), 0), Value(reinterpret_cast<uint64_t>(ra_17963), 0), Value(reinterpret_cast<uint64_t>(rb_17964), 0), Value(reinterpret_cast<uint64_t>(rt_17965), 0), Value(reinterpret_cast<uint64_t>(RG_17925), 0), Value(reinterpret_cast<uint64_t>(now4_17990), 0), Value(reinterpret_cast<uint64_t>(own8_17919), 0), Value(reinterpret_cast<uint64_t>(len_17930), 0), Value(reinterpret_cast<uint64_t>(water5_18024), 0), Value(reinterpret_cast<uint64_t>(seaNow_18033), 0), Value(reinterpret_cast<uint64_t>(FARS2_18038), 0), Value(reinterpret_cast<uint64_t>(motor_18039), 0), Value(reinterpret_cast<uint64_t>(tone3_18008), 0), Value(reinterpret_cast<uint64_t>(across2_18079), 0), Value(reinterpret_cast<uint64_t>(airy2_18006), 0), Value(reinterpret_cast<uint64_t>(frost_17998), 0), Value(reinterpret_cast<uint64_t>(dry6_17999), 0), Value(reinterpret_cast<uint64_t>(ground4_18001), 0), Value(reinterpret_cast<uint64_t>(rock3_18002), 0), Value(reinterpret_cast<uint64_t>(smear_18009), 0), Value(reinterpret_cast<uint64_t>(ride4_18155), 0), Value(reinterpret_cast<uint64_t>(veh_18157), 0), Value(reinterpret_cast<uint64_t>(folk3_18111), 0), Value(reinterpret_cast<uint64_t>(lives_18107), 0), Value(reinterpret_cast<uint64_t>(herd_18115), 0), Value(reinterpret_cast<uint64_t>(animal_18113), 0), Value(reinterpret_cast<uint64_t>(stroll2_18112), 0), Value(reinterpret_cast<uint64_t>(looks_18110), 0), Value(reinterpret_cast<uint64_t>(dust2_18116), 0), Value(reinterpret_cast<uint64_t>(blinkOn_18117), 0), Value(reinterpret_cast<uint64_t>(headlamp_18159), 0), Value(reinterpret_cast<uint64_t>(near13_18051), 0), Value(reinterpret_cast<uint64_t>(clearOf_18058), 0), Value(reinterpret_cast<uint64_t>(kit__18015), 0)}, 2))}; invoke(t32007, NM(41), SITE(20722), t32008, uint32_t(1)); }); }), (truthy(held6_18062) ? listed({made(SHAPE(354), {Value(1490.0), Value(function(w2216, "draw", 0, {rill_17989, Value(reinterpret_cast<uint64_t>(keep4_18019), 0), Value(reinterpret_cast<uint64_t>(big3_18012), 0), Value(reinterpret_cast<uint64_t>(turn5_17928), 0), Value(reinterpret_cast<uint64_t>(sunX_17953), 0), Value(reinterpret_cast<uint64_t>(view10_17949), 0), Value(reinterpret_cast<uint64_t>(along3_18118), 0), Value(reinterpret_cast<uint64_t>(inTunnel_18025), 0), Value(reinterpret_cast<uint64_t>(c2_17911), 0), box10_17912, Value(reinterpret_cast<uint64_t>(right_17946), 0), world_17913, Value(reinterpret_cast<uint64_t>(land_17929), 0), st4_17914, Value(reinterpret_cast<uint64_t>(s2_17934), 0), Value(reinterpret_cast<uint64_t>(v_17921), 0), Value(reinterpret_cast<uint64_t>(vel_17920), 0), Value(reinterpret_cast<uint64_t>(f3_17932), 0), Value(reinterpret_cast<uint64_t>(k_17931), 0), Value(reinterpret_cast<uint64_t>(dz_17924), 0), Value(reinterpret_cast<uint64_t>(PX_17947), 0), Value(reinterpret_cast<uint64_t>(PY_17948), 0), Value(reinterpret_cast<uint64_t>(H0_17941), 0), Value(reinterpret_cast<uint64_t>(yh_17944), 0), Value(reinterpret_cast<uint64_t>(bot_17945), 0), Value(reinterpret_cast<uint64_t>(X02_18043), 0), Value(reinterpret_cast<uint64_t>(X12_18044), 0), Value(reinterpret_cast<uint64_t>(L3_17968), 0), Value(reinterpret_cast<uint64_t>(line8_18004), 0), Value(reinterpret_cast<uint64_t>(pale2_18003), 0), Value(reinterpret_cast<uint64_t>(white2_17962), 0), Value(reinterpret_cast<uint64_t>(here3_17939), 0), Value(reinterpret_cast<uint64_t>(here__17966), 0), Value(reinterpret_cast<uint64_t>(time_17926), 0), Value(reinterpret_cast<uint64_t>(sky2_17950), 0), Value(reinterpret_cast<uint64_t>(lamps3_17981), 0), Value(reinterpret_cast<uint64_t>(lampK_17978), 0), Value(reinterpret_cast<uint64_t>(glare_17983), 0), Value(reinterpret_cast<uint64_t>(thick_17985), 0), Value(reinterpret_cast<uint64_t>(win3_17988), 0), Value(reinterpret_cast<uint64_t>(hour_17984), 0), Value(reinterpret_cast<uint64_t>(dew_18011), 0), Value(reinterpret_cast<uint64_t>(doy_17957), 0), Value(reinterpret_cast<uint64_t>(sunEl_17951), 0), Value(reinterpret_cast<uint64_t>(bare6_17959), 0), Value(reinterpret_cast<uint64_t>(autumn2_17958), 0), Value(reinterpret_cast<uint64_t>(snow2_17960), 0), Value(reinterpret_cast<uint64_t>(ra_17963), 0), Value(reinterpret_cast<uint64_t>(rb_17964), 0), Value(reinterpret_cast<uint64_t>(rt_17965), 0), Value(reinterpret_cast<uint64_t>(RG_17925), 0), Value(reinterpret_cast<uint64_t>(now4_17990), 0), Value(reinterpret_cast<uint64_t>(own8_17919), 0), Value(reinterpret_cast<uint64_t>(len_17930), 0), Value(reinterpret_cast<uint64_t>(water5_18024), 0), Value(reinterpret_cast<uint64_t>(seaNow_18033), 0), Value(reinterpret_cast<uint64_t>(FARS2_18038), 0), Value(reinterpret_cast<uint64_t>(motor_18039), 0), Value(reinterpret_cast<uint64_t>(tone3_18008), 0), Value(reinterpret_cast<uint64_t>(across2_18079), 0), Value(reinterpret_cast<uint64_t>(airy2_18006), 0), Value(reinterpret_cast<uint64_t>(frost_17998), 0), Value(reinterpret_cast<uint64_t>(dry6_17999), 0), Value(reinterpret_cast<uint64_t>(ground4_18001), 0), Value(reinterpret_cast<uint64_t>(rock3_18002), 0), Value(reinterpret_cast<uint64_t>(smear_18009), 0), Value(reinterpret_cast<uint64_t>(ride4_18155), 0), Value(reinterpret_cast<uint64_t>(veh_18157), 0), Value(reinterpret_cast<uint64_t>(folk3_18111), 0), Value(reinterpret_cast<uint64_t>(lives_18107), 0), Value(reinterpret_cast<uint64_t>(herd_18115), 0), Value(reinterpret_cast<uint64_t>(animal_18113), 0), Value(reinterpret_cast<uint64_t>(stroll2_18112), 0), Value(reinterpret_cast<uint64_t>(looks_18110), 0), Value(reinterpret_cast<uint64_t>(dust2_18116), 0), Value(reinterpret_cast<uint64_t>(blinkOn_18117), 0), Value(reinterpret_cast<uint64_t>(headlamp_18159), 0), Value(reinterpret_cast<uint64_t>(near13_18051), 0), Value(reinterpret_cast<uint64_t>(clearOf_18058), 0), Value(reinterpret_cast<uint64_t>(kit__18015), 0)}, 2))})}) : Value(array()))}; invoke(t31999, NM(366), SITE(20723), t32000, uint32_t(5)); }); }); ({ const Value t32010[] = {Value(function(w2217, "", 2, {}, 2))}; invoke(t32009, NM(21), SITE(20724), t32010, uint32_t(1)); }); }));
double nx_18066 = 0.0;
Y_18067->v = ({ const Value t32013 = G.drawRoad_5854; Value t32012 = get(t32013, NM(33), SITE(20725)); if (!truthy(t32012)) { t32012 = ({ const Value t32014[] = {Value(600.0)}; construct(global(NM(490), SITE(20727)), t32014, uint32_t(1)); }); set(t32013, NM(33), t32012, SITE(20726)); } t32012; }); B12_18068->v = ({ const Value t32016 = G.drawRoad_5854; Value t32015 = get(t32016, NM(76), SITE(20728)); if (!truthy(t32015)) { t32015 = ({ const Value t32017[] = {Value(600.0)}; construct(global(NM(490), SITE(20730)), t32017, uint32_t(1)); }); set(t32016, NM(76), t32015, SITE(20729)); } t32015; });
Value J4_18069 = ({ const Value t32019 = G.drawRoad_5854; Value t32018 = get(t32019, NM(333), SITE(20731)); if (!truthy(t32018)) { t32018 = ({ const Value t32020[] = {Value(600.0)}; construct(global(NM(1119), SITE(20733)), t32020, uint32_t(1)); }); set(t32019, NM(333), t32018, SITE(20732)); } t32018; }); Value FAR13_18070 = ({ const Value t32022 = G.drawRoad_5854; Value t32021 = get(t32022, NM(312), SITE(20734)); if (!truthy(t32021)) { t32021 = ({ const Value t32023[] = {Value(600.0)}; construct(global(NM(490), SITE(20736)), t32023, uint32_t(1)); }); set(t32022, NM(312), t32021, SITE(20735)); } t32021; }); Value RIM3_18071 = ({ const Value t32025 = G.drawRoad_5854; Value t32024 = get(t32025, NM(192), SITE(20737)); if (!truthy(t32024)) { t32024 = ({ const Value t32026[] = {Value(600.0)}; construct(global(NM(490), SITE(20739)), t32026, uint32_t(1)); }); set(t32025, NM(192), t32024, SITE(20738)); } t32024; });


Value gone2_18074 = (truthy(get(get(world_17913, NM(63), SITE(20740)), NM(109), SITE(20741))) ? ({ const Value t32027[] = {f2159(TX(1749), RG_17925, ra_17963, rt_17965, rb_17964), Value(0.2), Value(0.5)}; call(G.ease_28, undefined, t32027, uint32_t(3)); }) : Value(0.0));
if (truthy(get(st4_17914, NM(1326), SITE(20742)))) {
{
Value r_20165 = ({ const Value t32028 = st4_17914; ({ const Value t32029[] = {({ Obj* t32030 = object(32); copyInto(t32030, f2176(keep4_18019, big3_18012, turn5_17928, sunX_17953, view10_17949, along3_18118, inTunnel_18025, c2_17911, box10_17912, right_17946, world_17913, land_17929, st4_17914, s2_17934, v_17921, vel_17920, f3_17932, k_17931, dz_17924, PX_17947, PY_17948, H0_17941, yh_17944, bot_17945, X02_18043, X12_18044, L3_17968, line8_18004, pale2_18003, white2_17962, here3_17939, here__17966, time_17926, sky2_17950, lamps3_17981, lampK_17978, glare_17983, thick_17985, win3_17988, hour_17984, dew_18011, doy_17957, sunEl_17951, bare6_17959, autumn2_17958, snow2_17960, ra_17963, rb_17964, rt_17965, RG_17925, now4_17990, own8_17919, len_17930, water5_18024, seaNow_18033, FARS2_18038, motor_18039, tone3_18008, across2_18079, airy2_18006, frost_17998, dry6_17999, ground4_18001, rock3_18002, smear_18009, ride4_18155, veh_18157, folk3_18111, lives_18107, herd_18115, animal_18113, stroll2_18112, looks_18110, dust2_18116, blinkOn_18117, headlamp_18159, near13_18051, clearOf_18058, kit__18015)); t32030->put(NM(63), land_17929->v); t32030->put(NM(1345), things20_18065); t32030->put(NM(1115), small10_18063); t32030->put(NM(1346), rested_18105); t32030->put(NM(1347), tunnels_18053->v); t32030->put(NM(431), bridges_18052); t32030->put(NM(1348), stations_18054->v); t32030->put(NM(918), Value(function(w2220, "thing", 1, {Value(reinterpret_cast<uint64_t>(f3_17932), 0), Value(reinterpret_cast<uint64_t>(dz_17924), 0), Value(reinterpret_cast<uint64_t>(PX_17947), 0), Value(reinterpret_cast<uint64_t>(PY_17948), 0), world_17913, Value(reinterpret_cast<uint64_t>(land_17929), 0), Value(reinterpret_cast<uint64_t>(airy2_18006), 0), Value(reinterpret_cast<uint64_t>(tone3_18008), 0), Value(reinterpret_cast<uint64_t>(L3_17968), 0), MATS_17995, line__18005, Value(reinterpret_cast<uint64_t>(win3_17988), 0), Value(reinterpret_cast<uint64_t>(c2_17911), 0), Value(reinterpret_cast<uint64_t>(time_17926), 0), Value(reinterpret_cast<uint64_t>(bot_17945), 0), Value(reinterpret_cast<uint64_t>(big3_18012), 0), Value(reinterpret_cast<uint64_t>(here3_17939), 0), Value(reinterpret_cast<uint64_t>(turn5_17928), 0), box10_17912, Value(reinterpret_cast<uint64_t>(right_17946), 0), Value(reinterpret_cast<uint64_t>(hour_17984), 0), Value(reinterpret_cast<uint64_t>(k_17931), 0), Value(reinterpret_cast<uint64_t>(carX_17942), 0), Value(reinterpret_cast<uint64_t>(s2_17934), 0), Value(reinterpret_cast<uint64_t>(yh_17944), 0), Value(reinterpret_cast<uint64_t>(H0_17941), 0), st4_17914, Value(reinterpret_cast<uint64_t>(ground4_18001), 0), Value(reinterpret_cast<uint64_t>(gone__17927), 0), Value(reinterpret_cast<uint64_t>(keep4_18019), 0), Value(reinterpret_cast<uint64_t>(sunX_17953), 0), Value(reinterpret_cast<uint64_t>(view10_17949), 0), Value(reinterpret_cast<uint64_t>(along3_18118), 0), Value(reinterpret_cast<uint64_t>(inTunnel_18025), 0), Value(reinterpret_cast<uint64_t>(v_17921), 0), Value(reinterpret_cast<uint64_t>(vel_17920), 0), Value(reinterpret_cast<uint64_t>(X02_18043), 0), Value(reinterpret_cast<uint64_t>(X12_18044), 0), Value(reinterpret_cast<uint64_t>(line8_18004), 0), Value(reinterpret_cast<uint64_t>(pale2_18003), 0), Value(reinterpret_cast<uint64_t>(white2_17962), 0), Value(reinterpret_cast<uint64_t>(here__17966), 0), Value(reinterpret_cast<uint64_t>(sky2_17950), 0), Value(reinterpret_cast<uint64_t>(lamps3_17981), 0), Value(reinterpret_cast<uint64_t>(lampK_17978), 0), Value(reinterpret_cast<uint64_t>(glare_17983), 0), Value(reinterpret_cast<uint64_t>(thick_17985), 0), Value(reinterpret_cast<uint64_t>(dew_18011), 0), Value(reinterpret_cast<uint64_t>(doy_17957), 0), Value(reinterpret_cast<uint64_t>(sunEl_17951), 0), Value(reinterpret_cast<uint64_t>(bare6_17959), 0), Value(reinterpret_cast<uint64_t>(autumn2_17958), 0), Value(reinterpret_cast<uint64_t>(snow2_17960), 0), Value(reinterpret_cast<uint64_t>(ra_17963), 0), Value(reinterpret_cast<uint64_t>(rb_17964), 0), Value(reinterpret_cast<uint64_t>(rt_17965), 0), Value(reinterpret_cast<uint64_t>(RG_17925), 0), Value(reinterpret_cast<uint64_t>(now4_17990), 0), Value(reinterpret_cast<uint64_t>(own8_17919), 0), Value(reinterpret_cast<uint64_t>(len_17930), 0), Value(reinterpret_cast<uint64_t>(water5_18024), 0), Value(reinterpret_cast<uint64_t>(seaNow_18033), 0), Value(reinterpret_cast<uint64_t>(FARS2_18038), 0), Value(reinterpret_cast<uint64_t>(motor_18039), 0), Value(reinterpret_cast<uint64_t>(across2_18079), 0), Value(reinterpret_cast<uint64_t>(frost_17998), 0), Value(reinterpret_cast<uint64_t>(dry6_17999), 0), Value(reinterpret_cast<uint64_t>(rock3_18002), 0), Value(reinterpret_cast<uint64_t>(smear_18009), 0), Value(reinterpret_cast<uint64_t>(ride4_18155), 0), Value(reinterpret_cast<uint64_t>(veh_18157), 0), Value(reinterpret_cast<uint64_t>(folk3_18111), 0), Value(reinterpret_cast<uint64_t>(lives_18107), 0), Value(reinterpret_cast<uint64_t>(herd_18115), 0), Value(reinterpret_cast<uint64_t>(animal_18113), 0), Value(reinterpret_cast<uint64_t>(stroll2_18112), 0), Value(reinterpret_cast<uint64_t>(looks_18110), 0), Value(reinterpret_cast<uint64_t>(dust2_18116), 0), Value(reinterpret_cast<uint64_t>(blinkOn_18117), 0), Value(reinterpret_cast<uint64_t>(headlamp_18159), 0), Value(reinterpret_cast<uint64_t>(near13_18051), 0), Value(reinterpret_cast<uint64_t>(clearOf_18058), 0), Value(reinterpret_cast<uint64_t>(kit__18015), 0)}, 2))); t32030->put(NM(1349), Value(function(w2221, "little", 1, {Value(reinterpret_cast<uint64_t>(rests_17915), 0), Value(reinterpret_cast<uint64_t>(f3_17932), 0), Value(reinterpret_cast<uint64_t>(dz_17924), 0), Value(reinterpret_cast<uint64_t>(PX_17947), 0), Value(reinterpret_cast<uint64_t>(PY_17948), 0), world_17913, Value(reinterpret_cast<uint64_t>(land_17929), 0), Value(reinterpret_cast<uint64_t>(line8_18004), 0), Value(reinterpret_cast<uint64_t>(airy2_18006), 0), Value(reinterpret_cast<uint64_t>(tone3_18008), 0), Value(reinterpret_cast<uint64_t>(L3_17968), 0), Value(reinterpret_cast<uint64_t>(c2_17911), 0), Value(reinterpret_cast<uint64_t>(SOFT7_17971), 0), Value(reinterpret_cast<uint64_t>(herd_18115), 0), Value(reinterpret_cast<uint64_t>(time_17926), 0), Value(reinterpret_cast<uint64_t>(here3_17939), 0), Value(reinterpret_cast<uint64_t>(dust2_18116), 0), Value(reinterpret_cast<uint64_t>(veh_18157), 0), Value(reinterpret_cast<uint64_t>(turn5_17928), 0), Value(reinterpret_cast<uint64_t>(white2_17962), 0), Value(reinterpret_cast<uint64_t>(blinkOn_18117), 0), Value(reinterpret_cast<uint64_t>(folk3_18111), 0), Value(reinterpret_cast<uint64_t>(looks_18110), 0), Value(reinterpret_cast<uint64_t>(RG_17925), 0), Value(reinterpret_cast<uint64_t>(v_17921), 0), Value(reinterpret_cast<uint64_t>(s2_17934), 0), Value(reinterpret_cast<uint64_t>(frost_17998), 0), Value(reinterpret_cast<uint64_t>(LEAFS2_17993), 0), Value(reinterpret_cast<uint64_t>(stroll2_18112), 0), st4_17914, Value(reinterpret_cast<uint64_t>(keep4_18019), 0), Value(reinterpret_cast<uint64_t>(big3_18012), 0), Value(reinterpret_cast<uint64_t>(sunX_17953), 0), Value(reinterpret_cast<uint64_t>(view10_17949), 0), Value(reinterpret_cast<uint64_t>(along3_18118), 0), Value(reinterpret_cast<uint64_t>(inTunnel_18025), 0), box10_17912, Value(reinterpret_cast<uint64_t>(right_17946), 0), Value(reinterpret_cast<uint64_t>(vel_17920), 0), Value(reinterpret_cast<uint64_t>(k_17931), 0), Value(reinterpret_cast<uint64_t>(H0_17941), 0), Value(reinterpret_cast<uint64_t>(yh_17944), 0), Value(reinterpret_cast<uint64_t>(bot_17945), 0), Value(reinterpret_cast<uint64_t>(X02_18043), 0), Value(reinterpret_cast<uint64_t>(X12_18044), 0), Value(reinterpret_cast<uint64_t>(pale2_18003), 0), Value(reinterpret_cast<uint64_t>(here__17966), 0), Value(reinterpret_cast<uint64_t>(sky2_17950), 0), Value(reinterpret_cast<uint64_t>(lamps3_17981), 0), Value(reinterpret_cast<uint64_t>(lampK_17978), 0), Value(reinterpret_cast<uint64_t>(glare_17983), 0), Value(reinterpret_cast<uint64_t>(thick_17985), 0), Value(reinterpret_cast<uint64_t>(win3_17988), 0), Value(reinterpret_cast<uint64_t>(hour_17984), 0), Value(reinterpret_cast<uint64_t>(dew_18011), 0), Value(reinterpret_cast<uint64_t>(doy_17957), 0), Value(reinterpret_cast<uint64_t>(sunEl_17951), 0), Value(reinterpret_cast<uint64_t>(bare6_17959), 0), Value(reinterpret_cast<uint64_t>(autumn2_17958), 0), Value(reinterpret_cast<uint64_t>(snow2_17960), 0), Value(reinterpret_cast<uint64_t>(ra_17963), 0), Value(reinterpret_cast<uint64_t>(rb_17964), 0), Value(reinterpret_cast<uint64_t>(rt_17965), 0), Value(reinterpret_cast<uint64_t>(now4_17990), 0), Value(reinterpret_cast<uint64_t>(own8_17919), 0), Value(reinterpret_cast<uint64_t>(len_17930), 0), Value(reinterpret_cast<uint64_t>(water5_18024), 0), Value(reinterpret_cast<uint64_t>(seaNow_18033), 0), Value(reinterpret_cast<uint64_t>(FARS2_18038), 0), Value(reinterpret_cast<uint64_t>(motor_18039), 0), Value(reinterpret_cast<uint64_t>(across2_18079), 0), Value(reinterpret_cast<uint64_t>(dry6_17999), 0), Value(reinterpret_cast<uint64_t>(ground4_18001), 0), Value(reinterpret_cast<uint64_t>(rock3_18002), 0), Value(reinterpret_cast<uint64_t>(smear_18009), 0), Value(reinterpret_cast<uint64_t>(ride4_18155), 0), Value(reinterpret_cast<uint64_t>(lives_18107), 0), Value(reinterpret_cast<uint64_t>(animal_18113), 0), Value(reinterpret_cast<uint64_t>(headlamp_18159), 0), Value(reinterpret_cast<uint64_t>(near13_18051), 0), Value(reinterpret_cast<uint64_t>(clearOf_18058), 0), Value(reinterpret_cast<uint64_t>(kit__18015), 0), Value(reinterpret_cast<uint64_t>(WX_17969), 0), Value(reinterpret_cast<uint64_t>(note2_18013), 0), Value(reinterpret_cast<uint64_t>(gone__17927), 0), Value(reinterpret_cast<uint64_t>(snowy7_17997), 0), Value(reinterpret_cast<uint64_t>(carX_17942), 0), Value(reinterpret_cast<uint64_t>(mo_17918), 0), Value(reinterpret_cast<uint64_t>(need3_17976), 0), Value(reinterpret_cast<uint64_t>(facing_17955), 0), Value(reinterpret_cast<uint64_t>(w_17916), 0)}, 2))); t32030->put(NM(359), sign4_18144); t32030->put(NM(1350), Value(function(w2222, "laneSign", 1, {Value(reinterpret_cast<uint64_t>(board9_18142), 0), laneTxt_18143, Value(reinterpret_cast<uint64_t>(keep4_18019), 0), Value(reinterpret_cast<uint64_t>(big3_18012), 0), Value(reinterpret_cast<uint64_t>(turn5_17928), 0), Value(reinterpret_cast<uint64_t>(sunX_17953), 0), Value(reinterpret_cast<uint64_t>(view10_17949), 0), Value(reinterpret_cast<uint64_t>(along3_18118), 0), Value(reinterpret_cast<uint64_t>(inTunnel_18025), 0), Value(reinterpret_cast<uint64_t>(c2_17911), 0), box10_17912, Value(reinterpret_cast<uint64_t>(right_17946), 0), world_17913, Value(reinterpret_cast<uint64_t>(land_17929), 0), st4_17914, Value(reinterpret_cast<uint64_t>(s2_17934), 0), Value(reinterpret_cast<uint64_t>(v_17921), 0), Value(reinterpret_cast<uint64_t>(vel_17920), 0), Value(reinterpret_cast<uint64_t>(f3_17932), 0), Value(reinterpret_cast<uint64_t>(k_17931), 0), Value(reinterpret_cast<uint64_t>(dz_17924), 0), Value(reinterpret_cast<uint64_t>(PX_17947), 0), Value(reinterpret_cast<uint64_t>(PY_17948), 0), Value(reinterpret_cast<uint64_t>(H0_17941), 0), Value(reinterpret_cast<uint64_t>(yh_17944), 0), Value(reinterpret_cast<uint64_t>(bot_17945), 0), Value(reinterpret_cast<uint64_t>(X02_18043), 0), Value(reinterpret_cast<uint64_t>(X12_18044), 0), Value(reinterpret_cast<uint64_t>(L3_17968), 0), Value(reinterpret_cast<uint64_t>(line8_18004), 0), Value(reinterpret_cast<uint64_t>(pale2_18003), 0), Value(reinterpret_cast<uint64_t>(white2_17962), 0), Value(reinterpret_cast<uint64_t>(here3_17939), 0), Value(reinterpret_cast<uint64_t>(here__17966), 0), Value(reinterpret_cast<uint64_t>(time_17926), 0), Value(reinterpret_cast<uint64_t>(sky2_17950), 0), Value(reinterpret_cast<uint64_t>(lamps3_17981), 0), Value(reinterpret_cast<uint64_t>(lampK_17978), 0), Value(reinterpret_cast<uint64_t>(glare_17983), 0), Value(reinterpret_cast<uint64_t>(thick_17985), 0), Value(reinterpret_cast<uint64_t>(win3_17988), 0), Value(reinterpret_cast<uint64_t>(hour_17984), 0), Value(reinterpret_cast<uint64_t>(dew_18011), 0), Value(reinterpret_cast<uint64_t>(doy_17957), 0), Value(reinterpret_cast<uint64_t>(sunEl_17951), 0), Value(reinterpret_cast<uint64_t>(bare6_17959), 0), Value(reinterpret_cast<uint64_t>(autumn2_17958), 0), Value(reinterpret_cast<uint64_t>(snow2_17960), 0), Value(reinterpret_cast<uint64_t>(ra_17963), 0), Value(reinterpret_cast<uint64_t>(rb_17964), 0), Value(reinterpret_cast<uint64_t>(rt_17965), 0), Value(reinterpret_cast<uint64_t>(RG_17925), 0), Value(reinterpret_cast<uint64_t>(now4_17990), 0), Value(reinterpret_cast<uint64_t>(own8_17919), 0), Value(reinterpret_cast<uint64_t>(len_17930), 0), Value(reinterpret_cast<uint64_t>(water5_18024), 0), Value(reinterpret_cast<uint64_t>(seaNow_18033), 0), Value(reinterpret_cast<uint64_t>(FARS2_18038), 0), Value(reinterpret_cast<uint64_t>(motor_18039), 0), Value(reinterpret_cast<uint64_t>(tone3_18008), 0), Value(reinterpret_cast<uint64_t>(across2_18079), 0), Value(reinterpret_cast<uint64_t>(airy2_18006), 0), Value(reinterpret_cast<uint64_t>(frost_17998), 0), Value(reinterpret_cast<uint64_t>(dry6_17999), 0), Value(reinterpret_cast<uint64_t>(ground4_18001), 0), Value(reinterpret_cast<uint64_t>(rock3_18002), 0), Value(reinterpret_cast<uint64_t>(smear_18009), 0), Value(reinterpret_cast<uint64_t>(ride4_18155), 0), Value(reinterpret_cast<uint64_t>(veh_18157), 0), Value(reinterpret_cast<uint64_t>(folk3_18111), 0), Value(reinterpret_cast<uint64_t>(lives_18107), 0), Value(reinterpret_cast<uint64_t>(herd_18115), 0), Value(reinterpret_cast<uint64_t>(animal_18113), 0), Value(reinterpret_cast<uint64_t>(stroll2_18112), 0), Value(reinterpret_cast<uint64_t>(looks_18110), 0), Value(reinterpret_cast<uint64_t>(dust2_18116), 0), Value(reinterpret_cast<uint64_t>(blinkOn_18117), 0), Value(reinterpret_cast<uint64_t>(headlamp_18159), 0), Value(reinterpret_cast<uint64_t>(near13_18051), 0), Value(reinterpret_cast<uint64_t>(clearOf_18058), 0), Value(reinterpret_cast<uint64_t>(kit__18015), 0)}, 2))); t32030->put(NM(873), trees3_18097); t32030->put(NM(1351), fronts14_18095); t32030->put(NM(862), posts3_18140); t32030->put(NM(1352), G.SLOT_1576); t32030->put(NM(598), G.Z3_1538); t32030->put(NM(1353), land_17929->v); t32030->put(NM(1354), CASTS_17972->v); t32030->put(NM(154), L3_17968->v); t32030->put(NM(256), tone3_18008->v); t32030->put(NM(1355), need3_17976->v); t32030->put(NM(1356), Value(auto3_17977)); t32030->put(NM(1357), highK_17979->v); t32030->put(NM(1358), LEAFS2_17993->v); t32030->put(NM(1359), GOLDS_17994->v); t32030->put(NM(1331), hill2_18000); t32030->put(NM(315), rock3_18002->v); t32030->put(NM(1265), seaNow_18033->v); t32030->put(NM(1266), rill_17989); t32030->put(NM(870), snowy7_17997->v); t32030->put(NM(1360), Value(function(w2223, "asphaltOf", 0, {Value(reinterpret_cast<uint64_t>(frost_17998), 0), Value(reinterpret_cast<uint64_t>(L3_17968), 0), Value(reinterpret_cast<uint64_t>(snowy7_17997), 0), Value(reinterpret_cast<uint64_t>(white2_17962), 0)}, 2))); Value{t32030}; })}; invoke(t32028, NM(1326), SITE(20743), t32029, uint32_t(1)); }); });
(void)f135();
(void)({ const Value t32031 = c2_17911->v; invoke(t32031, NM(61), SITE(20744), nullptr, uint32_t(0)); });
return r_20165;
}
}

if ((!truthy(inTunnel_18025->v) || rowsOnly_18026)) {
{ Box* n3_20175 = box(Value(0.0));
for (bool t32032 = false;; t32032 = true) { if (t32032) { n3_20175 = box(n3_20175->v); (n3_20175->v = Value((num(n3_20175->v) + 1.0)));
 } if (!({ Value t32033 = n3_20175->v; less(t32033, lengthOf(G.Z3_1538, SITE(20745)), 0); })) break;
{
Value z_20176 = ({ Value t32034 = G.Z3_1538; element(t32034, n3_20175->v); }); double dx_20177 = ((G.STEP7_1539 * num(z_20176)) / num(f3_17932->v));
if ((rowsOnly_18026 && less(z_20176, Value(7000.0), 0))) {
break;
}
if (truthy(({ const Value t32035 = WX_17969->v; !truthy(t32035) ? t32035 : n3_20175->v; }))) {
(void)({ const Value t32036 = WX_17969->v; ({ const Value t32037[] = {f2176(keep4_18019, big3_18012, turn5_17928, sunX_17953, view10_17949, along3_18118, inTunnel_18025, c2_17911, box10_17912, right_17946, world_17913, land_17929, st4_17914, s2_17934, v_17921, vel_17920, f3_17932, k_17931, dz_17924, PX_17947, PY_17948, H0_17941, yh_17944, bot_17945, X02_18043, X12_18044, L3_17968, line8_18004, pale2_18003, white2_17962, here3_17939, here__17966, time_17926, sky2_17950, lamps3_17981, lampK_17978, glare_17983, thick_17985, win3_17988, hour_17984, dew_18011, doy_17957, sunEl_17951, bare6_17959, autumn2_17958, snow2_17960, ra_17963, rb_17964, rt_17965, RG_17925, now4_17990, own8_17919, len_17930, water5_18024, seaNow_18033, FARS2_18038, motor_18039, tone3_18008, across2_18079, airy2_18006, frost_17998, dry6_17999, ground4_18001, rock3_18002, smear_18009, ride4_18155, veh_18157, folk3_18111, lives_18107, herd_18115, animal_18113, stroll2_18112, looks_18110, dust2_18116, blinkOn_18117, headlamp_18159, near13_18051, clearOf_18058, kit__18015), ({ Value t32038 = G.Z3_1538; element(t32038, (num(n3_20175->v) - 1.0)); }), z_20176}; invoke(t32036, NM(1361), SITE(20746), t32037, uint32_t(3)); }); });
}
(void)(SP_18010->v = Value(({ double t32039 = (G.STEP7_1539 * num(z_20176)); (t32039 / num(add(z_20176, dz_17924->v))); })));
double i0_20178 = (std::floor(((num(s2_17934->v) - ({ double t32040 = ((num(carX_17942->v) - num(get(box10_17912, NM(0), SITE(20747)))) / num(f3_17932->v)); (t32040 * num(add(z_20176, dz_17924->v))); })) / dx_20177)) - 1.0); double N8_20179 = (std::ceil((num(w_17916->v) / num(SP_18010->v))) + 4.0); Value col_20180 = (truthy(({ const Value t32046 = hill2_18000; !truthy(t32046) ? t32046 : ({ const Value t32045 = ({ const bool t32042 = less(z_20176, Value(3000.0), 1); t32042 ? Value(t32042) : ({ const Value t32041 = get(element(RG_17925->v, ra_17963->v), NM(1362), SITE(20748)); !truthy(t32041) ? t32041 : Value(less(z_20176, Value(800.0), 1)); }); }); truthy(t32045) ? t32045 : ({ const Value t32044 = ({ const Value t32043 = get(element(RG_17925->v, ra_17963->v), NM(1274), SITE(20749)); truthy(t32043) ? t32043 : get(element(RG_17925->v, rb_17964->v), NM(1274), SITE(20750)); }); !truthy(t32044) ? t32044 : Value(less(z_20176, Value(200.0), 1)); }); }); })) ? f2174(z_20176, hill2_18000, ground4_18001, L3_17968, airy2_18006, st4_17914, here3_17939) : f2174(z_20176, undefined, ground4_18001, L3_17968, airy2_18006, st4_17914, here3_17939)); Value R3_20181 = ({ Value t32047 = get(land_17929->v, NM(586), SITE(20751)); element(t32047, n3_20175->v); });
double wet6_20182 = 0.0; bool seen2_20183 = false; bool capped_20184 = false;
if (truthy(({ const Value t32048[] = {get(world_17913, NM(63), SITE(20752)), z_20176}; call(G.isMassif_702, undefined, t32048, uint32_t(2)); }))) {
{
Value x03_20189 = f2154(Value((i0_20178 * dx_20177)), z_20176, carX_17942, s2_17934, f3_17932, dz_17924); Value r_20190 = ({ Value t32049 = f2176(keep4_18019, big3_18012, turn5_17928, sunX_17953, view10_17949, along3_18118, inTunnel_18025, c2_17911, box10_17912, right_17946, world_17913, land_17929, st4_17914, s2_17934, v_17921, vel_17920, f3_17932, k_17931, dz_17924, PX_17947, PY_17948, H0_17941, yh_17944, bot_17945, X02_18043, X12_18044, L3_17968, line8_18004, pale2_18003, white2_17962, here3_17939, here__17966, time_17926, sky2_17950, lamps3_17981, lampK_17978, glare_17983, thick_17985, win3_17988, hour_17984, dew_18011, doy_17957, sunEl_17951, bare6_17959, autumn2_17958, snow2_17960, ra_17963, rb_17964, rt_17965, RG_17925, now4_17990, own8_17919, len_17930, water5_18024, seaNow_18033, FARS2_18038, motor_18039, tone3_18008, across2_18079, airy2_18006, frost_17998, dry6_17999, ground4_18001, rock3_18002, smear_18009, ride4_18155, veh_18157, folk3_18111, lives_18107, herd_18115, animal_18113, stroll2_18112, looks_18110, dust2_18116, blinkOn_18117, headlamp_18159, near13_18051, clearOf_18058, kit__18015); f473(t32049, num(n3_20175->v), z_20176, dx_20177, i0_20178, N8_20179, Y_18067->v); });
while ((({ double t32050 = nx_18066; less(Value(t32050), lengthOf(things20_18065, SITE(20753)), 0); }) && less(get(element(things20_18065, nx_18066), NM(88), SITE(20754)), z_20176, 3))) {
(void)f1941(element(things20_18065, ({ const double t32051 = nx_18066; nx_18066 = (t32051 + 1.0); t32051; })), f3_17932, dz_17924, PX_17947, PY_17948, world_17913, land_17929, airy2_18006, tone3_18008, L3_17968, MATS_17995, line__18005, win3_17988, c2_17911, time_17926, bot_17945, big3_18012, here3_17939, turn5_17928, box10_17912, right_17946, hour_17984, k_17931, rests_17915, carX_17942, s2_17934, yh_17944, H0_17941, st4_17914, ground4_18001, gone__17927, keep4_18019, sunX_17953, view10_17949, along3_18118, inTunnel_18025, v_17921, vel_17920, X02_18043, X12_18044, line8_18004, pale2_18003, white2_17962, here__17966, sky2_17950, lamps3_17981, lampK_17978, glare_17983, thick_17985, dew_18011, doy_17957, sunEl_17951, bare6_17959, autumn2_17958, snow2_17960, ra_17963, rb_17964, rt_17965, RG_17925, now4_17990, own8_17919, len_17930, water5_18024, seaNow_18033, FARS2_18038, motor_18039, across2_18079, frost_17998, dry6_17999, rock3_18002, smear_18009, ride4_18155, veh_18157, folk3_18111, lives_18107, herd_18115, animal_18113, stroll2_18112, looks_18110, dust2_18116, blinkOn_18117, headlamp_18159, near13_18051, clearOf_18058, kit__18015, SOFT7_17971, LEAFS2_17993, WX_17969, note2_18013, snowy7_17997, mo_17918, need3_17976, facing_17955, w_17916);
}
(void)({ Value t32052 = f2176(keep4_18019, big3_18012, turn5_17928, sunX_17953, view10_17949, along3_18118, inTunnel_18025, c2_17911, box10_17912, right_17946, world_17913, land_17929, st4_17914, s2_17934, v_17921, vel_17920, f3_17932, k_17931, dz_17924, PX_17947, PY_17948, H0_17941, yh_17944, bot_17945, X02_18043, X12_18044, L3_17968, line8_18004, pale2_18003, white2_17962, here3_17939, here__17966, time_17926, sky2_17950, lamps3_17981, lampK_17978, glare_17983, thick_17985, win3_17988, hour_17984, dew_18011, doy_17957, sunEl_17951, bare6_17959, autumn2_17958, snow2_17960, ra_17963, rb_17964, rt_17965, RG_17925, now4_17990, own8_17919, len_17930, water5_18024, seaNow_18033, FARS2_18038, motor_18039, tone3_18008, across2_18079, airy2_18006, frost_17998, dry6_17999, ground4_18001, rock3_18002, smear_18009, ride4_18155, veh_18157, folk3_18111, lives_18107, herd_18115, animal_18113, stroll2_18112, looks_18110, dust2_18116, blinkOn_18117, headlamp_18159, near13_18051, clearOf_18058, kit__18015); Value t32053 = n3_20175->v; Value t32054 = SP_18010->v; f474(t32052, num(t32053), z_20176, r_20190, i0_20178, N8_20179, x03_20189, num(t32054), Y_18067->v, add(bot_17945->v, Value(2.0))); });
if (truthy(lengthOf(lakes2_18061, SITE(20755)))) {
{
Value o_20191 = ({ const Value t32056 = ({ const Value t32059 = land_17929->v; Value t32058 = get(t32059, NM(1363), SITE(20756)); if (!truthy(t32058)) { t32058 = Value(array()); set(t32059, NM(1363), t32058, SITE(20757)); } t32058; }); const Value t32057 = n3_20175->v; Value t32055 = element(t32056, t32057); if (!truthy(t32055)) { t32055 = made(SHAPE(355), {({ const Value t32060[] = {Value(600.0)}; construct(global(NM(490), SITE(20758)), t32060, uint32_t(1)); })}); put(t32056, t32057, t32055); } t32055; });
(void)({ const Value t32061 = z_20176; set(o_20191, NM(88), t32061, SITE(20759)); t32061; });
(void)({ const Value t32062 = x03_20189; set(o_20191, NM(304), t32062, SITE(20760)); t32062; });
(void)({ const Value t32063 = SP_18010->v; set(o_20191, NM(305), t32063, SITE(20761)); t32063; });
(void)({ const double t32064 = N8_20179; set(o_20191, NM(155), Value(t32064), SITE(20762)); t32064; });
(void)({ const double t32065 = i0_20178; set(o_20191, NM(306), Value(t32065), SITE(20763)); t32065; });
(void)({ const Value t32068 = f2174(z_20176, ({ const Value t32066 = L3_17968->v; ({ const Value t32067[] = {(less(z_20176, Value(5000.0), 1) ? listed({Value(150.0), Value(152.0), Value(158.0)}) : listed({Value(88.0), Value(104.0), Value(78.0)}))}; invoke(t32066, NM(237), SITE(20764), t32067, uint32_t(1)); }); }), ground4_18001, L3_17968, airy2_18006, st4_17914, here3_17939); set(o_20191, NM(156), t32068, SITE(20765)); t32068; });
(void)({ const double t32069 = 0.0; set(o_20191, NM(229), Value(t32069), SITE(20766)); t32069; });
(void)({ const Value t32070 = get(o_20191, NM(207), SITE(20767)); ({ const Value t32071[] = {({ const Value t32072 = Y_18067->v; ({ const Value t32073[] = {Value(0.0), Value(N8_20179)}; invoke(t32072, NM(258), SITE(20768), t32073, uint32_t(2)); }); })}; invoke(t32070, NM(162), SITE(20769), t32071, uint32_t(1)); }); });
(void)({ const Value t32074 = get(land_17929->v, NM(303), SITE(20770)); ({ const Value t32075[] = {o_20191}; invoke(t32074, NM(5), SITE(20771), t32075, uint32_t(1)); }); });
}
}
if (equal(n3_20175->v, Value(3.0))) {
{
(void)({ const Value t32076 = B12_18068->v; ({ const Value t32077[] = {add(bot_17945->v, Value(2.0)), Value(0.0), Value(N8_20179)}; invoke(t32076, NM(143), SITE(20772), t32077, uint32_t(3)); }); });
(void)f1970(num(n3_20175->v), z_20176, dx_20177, i0_20178, N8_20179, x03_20189, f3_17932, dz_17924, world_17913, B12_18068, Y_18067, land_17929, PY_17948, water5_18024, seaAt_18021, rill_17989, win3_17988, airy2_18006, PX_17947, keep4_18019, c2_17911, tone3_18008, L3_17968, white2_17962, line8_18004, yh_17944, H0_17941, st4_17914, here3_17939, carX_17942, s2_17934, STILL_18017, still__18018, box10_17912, ground4_18001, RG_17925, big3_18012, turn5_17928, sunX_17953, view10_17949, along3_18118, inTunnel_18025, right_17946, v_17921, vel_17920, k_17931, bot_17945, X02_18043, X12_18044, pale2_18003, here__17966, time_17926, sky2_17950, lamps3_17981, lampK_17978, glare_17983, thick_17985, hour_17984, dew_18011, doy_17957, sunEl_17951, bare6_17959, autumn2_17958, snow2_17960, ra_17963, rb_17964, rt_17965, now4_17990, own8_17919, len_17930, seaNow_18033, FARS2_18038, motor_18039, across2_18079, frost_17998, dry6_17999, rock3_18002, smear_18009, ride4_18155, veh_18157, folk3_18111, lives_18107, herd_18115, animal_18113, stroll2_18112, looks_18110, dust2_18116, blinkOn_18117, headlamp_18159, near13_18051, clearOf_18058, kit__18015);
}
}
continue;
}
}
double under10_20185 = (truthy(rill_17989) ? (1.0 - num(({ const Value t32078[] = {Value((num(({ const Value t32079 = world_17913; ({ const Value t32080[] = {s2_17934->v}; invoke(t32079, NM(344), SITE(20773), t32080, uint32_t(1)); }); })) - num(rill_17989))), Value(0.0), Value(2.5)}; call(G.ease_28, undefined, t32078, uint32_t(3)); }))) : 0.0);
{ double i_20192 = 0.0;
for (; (i_20192 < N8_20179); (i_20192 = (i_20192 + 1.0))) {
{
Value q2_20193 = ({ const Value t32082 = land_17929->v; ({ const Value t32083[] = {n3_20175->v, f3_17932->v, Value((i0_20178 + i_20192))}; invoke(t32082, NM(1364), SITE(20774), t32083, uint32_t(3)); }); }); Value H6_20194 = element(get(R3_20181, NM(167), SITE(20775)), q2_20193);
(void)({ double t32085 = i_20192; ({ const double t32084 = f2155(H6_20194, z_20176, yh_17944, H0_17941, f3_17932, dz_17924); put(Y_18067->v, Value(t32085), Value(t32084)); t32084; }); });
(void)({ double t32087 = i_20192; ({ const Value t32086 = add(bot_17945->v, Value(2.0)); put(B12_18068->v, Value(t32087), t32086); t32086; }); });
if (truthy(({ const Value t32090 = ({ const Value t32089 = ({ const Value t32088 = water5_18024->v; !truthy(t32088) ? t32088 : Value(less(z_20176, Value(200.0), 1)); }); !truthy(t32089) ? t32089 : lengthOf(get(coasts_18022->v, NM(168), SITE(20776)), SITE(20777)); }); !truthy(t32090) ? t32090 : Value(!f2192(Value(((i0_20178 + i_20192) * dx_20177)), land_17929, world_17913, RG_17925)); }))) {
{
double o_20195 = ((i0_20178 + i_20192) * dx_20177); Value e_20196 = f2193(o_20195, s2_17934, coasts_18022);
if (!equal(e_20196, null)) {
(void)({ double t32097 = i_20192; ({ const double t32096 = ({ Value t32095 = element(Y_18067->v, i_20192); Jmax(num(t32095), ({ Value t32094 = add(bot_17945->v, Value(2.0)); Jmin(num(t32094), ({ Value t32093 = ({ const Value t32091 = rill_17989; truthy(t32091) ? t32091 : Value(0.0); }); f2155(t32093, Value(({ double t32092 = (num(z_20176) * (num(e_20196) - num(s2_17934->v))); (t32092 / (o_20195 - num(s2_17934->v))); })), yh_17944, H0_17941, f3_17932, dz_17924); })); })); }); put(B12_18068->v, Value(t32097), Value(t32096)); t32096; }); });
}
}
}
if (truthy(({ const Value t32100 = ({ const Value t32098 = water5_18024->v; !truthy(t32098) ? t32098 : Value(less(z_20176, Value(100.0), 1)); }); !truthy(t32100) ? t32100 : ({ const bool t32099 = (less(z_20176, Value(200.0), 1) && f2192(Value(((i0_20178 + i_20192) * dx_20177)), land_17929, world_17913, RG_17925)); t32099 ? Value(t32099) : element(get(R3_20181, NM(439), SITE(20778)), q2_20193); }); }))) {
{
(void)({ double t32104 = i_20192; ({ const double t32103 = ({ Value t32102 = add(bot_17945->v, Value(2.0)); Jmin(num(t32102), ({ double t32101 = f2155((truthy(rill_17989) ? add(rill_17989, (truthy(WX_17969->v) ? get(WX_17969->v, NM(360), SITE(20779)) : Value(0.0))) : Value(0.0)), z_20176, yh_17944, H0_17941, f3_17932, dz_17924); Jmax(t32101, num(element(Y_18067->v, i_20192))); })); }); put(B12_18068->v, Value(t32104), Value(t32103)); t32103; }); });
(wet6_20182 = (wet6_20182 + 1.0));
}
}
if (truthy(element(get(R3_20181, NM(439), SITE(20780)), q2_20193))) {
{
(void)({ double t32107 = i_20192; ({ const double t32106 = ({ Value t32105 = add(bot_17945->v, Value(2.0)); Jmin(num(t32105), f2155((less(element(get(R3_20181, NM(439), SITE(20782)), q2_20193), Value(1.0), 1) ? add(rill_17989, (truthy(WX_17969->v) ? get(WX_17969->v, NM(360), SITE(20781)) : Value(0.0))) : Value(0.0)), z_20176, yh_17944, H0_17941, f3_17932, dz_17924)); }); put(B12_18068->v, Value(t32107), Value(t32106)); t32106; }); });
Value own9_20197 = element(Y_18067->v, i_20192);
if (({ Value t32108 = element(Y_18067->v, i_20192); less(t32108, element(B12_18068->v, i_20192), 1); })) {
(void)({ double t32110 = i_20192; ({ const Value t32109 = element(B12_18068->v, i_20192); put(Y_18067->v, Value(t32110), t32109); t32109; }); });
}
if (((under10_20185 > 0.0) && less(element(get(R3_20181, NM(439), SITE(20783)), q2_20193), Value(1.0), 1))) {
{
(void)({ double t32113 = i_20192; ({ const Value t32112 = ({ const Value t32111[] = {element(Y_18067->v, i_20192), own9_20197, Value(under10_20185)}; call(G.mix_26, undefined, t32111, uint32_t(3)); }); put(Y_18067->v, Value(t32113), t32112); t32112; }); });
(void)({ double t32116 = i_20192; ({ const Value t32115 = ({ const Value t32114[] = {element(B12_18068->v, i_20192), add(bot_17945->v, Value(2.0)), Value(under10_20185)}; call(G.mix_26, undefined, t32114, uint32_t(3)); }); put(B12_18068->v, Value(t32116), t32115); t32115; }); });
}
}
(wet6_20182 = (wet6_20182 + 1.0));
}
}
if (less(element(Y_18067->v, i_20192), bot_17945->v, 0)) {
(void)(seen2_20183 = true);
}
if (less(H6_20194, Value(cap4_17961), 1)) {
(void)(capped_20184 = true);
}
}
} }
(void)({ const Value t32117 = J4_18069; ({ const Value t32118[] = {Value(0.0), Value(0.0), Value(N8_20179)}; invoke(t32117, NM(143), SITE(20784), t32118, uint32_t(3)); }); });
(void)({ const Value t32119 = RIM3_18071; ({ const Value t32120[] = {Value(1000.0), Value(0.0), Value(N8_20179)}; invoke(t32119, NM(143), SITE(20785), t32120, uint32_t(3)); }); });
double close3_20186 = wet6_20182;
if ((!truthy(close3_20186) && less(z_20176, Value(8000.0), 0))) {
{
{ double q2_20198 = 3.0;
for (; ((q2_20198 <= 66.0) && !truthy(close3_20186)); (void)(q2_20198 = (q2_20198 + 7.0))) {
if (truthy(({ const Value t32128 = ({ Value t32124 = get(R3_20181, NM(439), SITE(20786)); element(t32124, ({ const Value t32122 = land_17929->v; ({ const Value t32123[] = {n3_20175->v, f3_17932->v, Value((i0_20178 - q2_20198))}; invoke(t32122, NM(1364), SITE(20787), t32123, uint32_t(3)); }); })); }); truthy(t32128) ? t32128 : ({ Value t32127 = get(R3_20181, NM(439), SITE(20788)); element(t32127, ({ const Value t32125 = land_17929->v; ({ const Value t32126[] = {n3_20175->v, f3_17932->v, Value(((i0_20178 + N8_20179) + q2_20198))}; invoke(t32125, NM(1364), SITE(20789), t32126, uint32_t(3)); }); })); }); }))) {
(void)(close3_20186 = 1.0);
}
} }
}
}
if (truthy(close3_20186)) {
{
Value lv_20199 = ({ const Value t32129 = rill_17989; truthy(t32129) ? t32129 : Value(0.0); }); double wl_20200 = f2155(lv_20199, z_20176, yh_17944, H0_17941, f3_17932, dz_17924); Value open11_20201 = Value(function(w2226, "open11", 1, {Value(reinterpret_cast<uint64_t>(land_17929), 0), Value(reinterpret_cast<uint64_t>(n3_20175), 0), Value(reinterpret_cast<uint64_t>(f3_17932), 0), Value(i0_20178), R3_20181, lv_20199}, 2));
(void)f2219(open11_20201, N8_20179, undefined, undefined, FAR13_18070);
{ double i_20204 = 0.0;
for (; (i_20204 < N8_20179); (i_20204 = (i_20204 + 1.0))) {
{
double hi_20205 = (wl_20200 - num(element(Y_18067->v, i_20204)));
if (((hi_20205 < 2.5) || less(element(FAR13_18070, i_20204), Value(1.0), 0))) {
continue;
}
double u_20206 = ({ double t32134 = ({ Value t32131 = element(FAR13_18070, i_20204); (num(t32131) * num(SP_18010->v)); }); (t32134 / ({ double t32133 = (58.0 * num(SP_18010->v)); Jmin(t32133, ((hi_20205 * (1.3 + (0.5 * num(({ const Value t32132[] = {get(world_17913, NM(86), SITE(20790)), add(Value(1713.0), n3_20175->v), Value(((i0_20178 + i_20204) / 9.0))}; call(G.noise_30, undefined, t32132, uint32_t(3)); }))))) + 4.0)); })); });
if ((u_20206 < 1.0)) {
(void)({ const double t32135 = (wl_20200 - (hi_20205 * std::sqrt((1.0 - ((1.0 - u_20206) * (1.0 - u_20206)))))); put(Y_18067->v, Value(i_20204), Value(t32135)); t32135; });
}
}
} }
}
}
if (truthy(({ const double t32137 = close3_20186; !truthy(t32137) ? Value(t32137) : Value(less(z_20176, Value((truthy(({ const Value t32136 = water5_18024->v; !truthy(t32136) ? t32136 : Value(!truthy(rill_17989)); })) ? 201.0 : 480.0)), 0)); }))) {
{
double sea0_20207 = f2155(({ const Value t32138 = rill_17989; truthy(t32138) ? t32138 : Value(0.0); }), z_20176, yh_17944, H0_17941, f3_17932, dz_17924);
(void)f2219(Value(function(w2227, "", 1, {R3_20181, Value(reinterpret_cast<uint64_t>(land_17929), 0), Value(reinterpret_cast<uint64_t>(n3_20175), 0), Value(reinterpret_cast<uint64_t>(f3_17932), 0), Value(i0_20178)}, 2)), N8_20179, undefined, undefined, FAR13_18070);
{ double i_20209 = 0.0;
for (; (i_20209 < N8_20179); (i_20209 = (i_20209 + 1.0))) {
if ((less(element(FAR13_18070, i_20209), Value(0.0), 1) && less(element(FAR13_18070, i_20209), Value(100000000.0), 0))) {
(void)({ double t32150 = i_20209; ({ const double t32149 = ({ Value t32148 = element(Y_18067->v, i_20209); Jmax(num(t32148), ({ Value t32147 = element(B12_18068->v, i_20209); Jmin(num(t32147), ({ double t32146 = (sea0_20207 + ({ double t32143 = ({ double t32141 = ({ Value t32140 = element(FAR13_18070, i_20209); (num(t32140) * num(SP_18010->v)); }); (t32141 * (less(z_20176, Value(80.0), 0) ? 1.2 : (less(z_20176, Value(120.0), 0) ? 0.5 : 0.13))); }); (t32143 * (1.0 + (0.4 * num(({ const Value t32142[] = {get(world_17913, NM(86), SITE(20791)), add(Value(1711.0), n3_20175->v), Value(((i0_20178 + i_20209) / 5.0))}; call(G.noise_30, undefined, t32142, uint32_t(3)); }))))); })); (t32146 + ({ double t32145 = (num(bot_17945->v) - sea0_20207); (t32145 * Jmax(under10_20185, num(({ const Value t32144[] = {element(FAR13_18070, i_20209), Value(40.0), Value(62.0)}; call(G.ease_28, undefined, t32144, uint32_t(3)); })))); })); })); })); }); put(B12_18068->v, Value(t32150), Value(t32149)); t32149; }); });
}
} }
}
}
if (truthy(({ const Value t32153 = ({ const Value t32152 = ({ const Value t32151 = water5_18024->v; !truthy(t32151) ? t32151 : Value(!truthy(rill_17989)); }); !truthy(t32152) ? t32152 : Value(less(z_20176, Value(200.0), 1)); }); !truthy(t32153) ? t32153 : Value(close3_20186); }))) {
{
Value z2_20210 = ({ Value t32154 = G.Z3_1538; element(t32154, add(n3_20175->v, Value(1.0))); }); Value R22_20211 = ({ Value t32155 = get(land_17929->v, NM(586), SITE(20792)); element(t32155, add(n3_20175->v, Value(1.0))); }); double X2_20212 = ((G.STEP7_1539 * num(z2_20210)) / num(f3_17932->v)); double foot7_20213 = f2155(Value(0.0), z2_20210, yh_17944, H0_17941, f3_17932, dz_17924);
double e2_20214 = ((1000.0 / ({ Value t32156 = f2154(Value(1000.0), z2_20210, carX_17942, s2_17934, f3_17932, dz_17924); (num(t32156) - num(f2154(Value(0.0), z2_20210, carX_17942, s2_17934, f3_17932, dz_17924))); })) / X2_20212); double u2_20215 = (({ Value t32157 = f2154(Value((i0_20178 * dx_20177)), z_20176, carX_17942, s2_17934, f3_17932, dz_17924); (num(t32157) - num(f2154(Value(0.0), z2_20210, carX_17942, s2_17934, f3_17932, dz_17924))); }) * e2_20214); double q2_20216 = (num(SP_18010->v) * e2_20214); Value wetter_20219 = Value(function(w2230, "wetter", 1, {R3_20181, Value(reinterpret_cast<uint64_t>(land_17929), 0), Value(reinterpret_cast<uint64_t>(n3_20175), 0), Value(reinterpret_cast<uint64_t>(f3_17932), 0), Value(i0_20178), R22_20211, Value(u2_20215), Value(q2_20216)}, 2));

(void)f2219(wetter_20219, N8_20179, FAR13_18070, Value(function(w2232, "", 2, {R22_20211, Value(reinterpret_cast<uint64_t>(land_17929), 0), Value(reinterpret_cast<uint64_t>(n3_20175), 0), Value(reinterpret_cast<uint64_t>(f3_17932), 0), Value(u2_20215), Value(q2_20216)}, 2)), FAR13_18070);
(void)f2218(wetter_20219, N8_20179, Value(function(w2233, "", 2, {R3_20181, Value(reinterpret_cast<uint64_t>(land_17929), 0), Value(reinterpret_cast<uint64_t>(n3_20175), 0), Value(reinterpret_cast<uint64_t>(f3_17932), 0), Value(i0_20178), Value(u2_20215), Value(q2_20216)}, 2)), RIM3_18071);
{ double i_20232 = 0.0;
for (; (i_20232 < N8_20179); (i_20232 = (i_20232 + 1.0))) {
if ((!truthy(({ Value t32161 = get(R3_20181, NM(439), SITE(20793)); element(t32161, ({ const Value t32159 = land_17929->v; ({ const Value t32160[] = {n3_20175->v, f3_17932->v, Value((i0_20178 + i_20232))}; invoke(t32159, NM(1364), SITE(20794), t32160, uint32_t(3)); }); })); })) && less(element(FAR13_18070, i_20232), Value(0.0), 1))) {
{
Value own10_20233 = element(B12_18068->v, i_20232); double to_20234 = Jmin(foot7_20213, num(({ Value t32167 = add(own10_20233, Value(({ double t32164 = ({ Value t32162 = element(FAR13_18070, i_20232); (num(t32162) * num(SP_18010->v)); }); (t32164 * (0.2 + (0.08 * num(({ const Value t32163[] = {get(world_17913, NM(86), SITE(20795)), add(Value(1712.0), n3_20175->v), Value(((i0_20178 + i_20232) / 5.0))}; call(G.noise_30, undefined, t32163, uint32_t(3)); }))))); }))); add(t32167, Value(({ double t32166 = Jmax(0.0, (foot7_20213 - num(own10_20233))); (t32166 * num(({ const Value t32165[] = {element(FAR13_18070, i_20232), Value(40.0), Value(62.0)}; call(G.ease_28, undefined, t32165, uint32_t(3)); }))); }))); })));
if (less(Value(to_20234), add(own10_20233, Value((less(element(FAR13_18070, i_20232), Value(1.0), 0) ? 0.000001 : 0.5))), 1)) {
{
(void)({ const double t32168 = to_20234; put(B12_18068->v, Value(i_20232), Value(t32168)); t32168; });
(void)({ const double t32169 = 1.0; put(J4_18069, Value(i_20232), Value(t32169)); t32169; });
}
}
}
}
} }
}
}
Value x02_20187 = f2154(Value((i0_20178 * dx_20177)), z_20176, carX_17942, s2_17934, f3_17932, dz_17924);
while ((({ double t32170 = nx_18066; less(Value(t32170), lengthOf(things20_18065, SITE(20796)), 0); }) && ({ Value t32173 = get(element(things20_18065, nx_18066), NM(88), SITE(20797)); less(t32173, (truthy(({ const bool t32172 = equal(z_20176, Value(53.0)); !t32172 ? Value(t32172) : ({ const Value t32171 = get(element(RG_17925->v, ra_17963->v), NM(79), SITE(20798)); truthy(t32171) ? t32171 : get(element(RG_17925->v, rb_17964->v), NM(79), SITE(20799)); }); })) ? Value(60.5) : z_20176), 3); }))) {
(void)f1941(element(things20_18065, ({ const double t32174 = nx_18066; nx_18066 = (t32174 + 1.0); t32174; })), f3_17932, dz_17924, PX_17947, PY_17948, world_17913, land_17929, airy2_18006, tone3_18008, L3_17968, MATS_17995, line__18005, win3_17988, c2_17911, time_17926, bot_17945, big3_18012, here3_17939, turn5_17928, box10_17912, right_17946, hour_17984, k_17931, rests_17915, carX_17942, s2_17934, yh_17944, H0_17941, st4_17914, ground4_18001, gone__17927, keep4_18019, sunX_17953, view10_17949, along3_18118, inTunnel_18025, v_17921, vel_17920, X02_18043, X12_18044, line8_18004, pale2_18003, white2_17962, here__17966, sky2_17950, lamps3_17981, lampK_17978, glare_17983, thick_17985, dew_18011, doy_17957, sunEl_17951, bare6_17959, autumn2_17958, snow2_17960, ra_17963, rb_17964, rt_17965, RG_17925, now4_17990, own8_17919, len_17930, water5_18024, seaNow_18033, FARS2_18038, motor_18039, across2_18079, frost_17998, dry6_17999, rock3_18002, smear_18009, ride4_18155, veh_18157, folk3_18111, lives_18107, herd_18115, animal_18113, stroll2_18112, looks_18110, dust2_18116, blinkOn_18117, headlamp_18159, near13_18051, clearOf_18058, kit__18015, SOFT7_17971, LEAFS2_17993, WX_17969, note2_18013, snowy7_17997, mo_17918, need3_17976, facing_17955, w_17916);
}
if (truthy(({ const Value t32176 = ({ const Value t32175 = lengthOf(lakes2_18061, SITE(20800)); truthy(t32175) ? t32175 : held6_18062; }); !truthy(t32176) ? t32176 : Value(less(z_20176, Value(160.0), 1)); }))) {
{
Value o_20235 = ({ const Value t32178 = ({ const Value t32181 = land_17929->v; Value t32180 = get(t32181, NM(1363), SITE(20801)); if (!truthy(t32180)) { t32180 = Value(array()); set(t32181, NM(1363), t32180, SITE(20802)); } t32180; }); const Value t32179 = n3_20175->v; Value t32177 = element(t32178, t32179); if (!truthy(t32177)) { t32177 = made(SHAPE(355), {({ const Value t32182[] = {Value(600.0)}; construct(global(NM(490), SITE(20803)), t32182, uint32_t(1)); })}); put(t32178, t32179, t32177); } t32177; });
(void)({ const Value t32183 = z_20176; set(o_20235, NM(88), t32183, SITE(20804)); t32183; });
(void)({ const Value t32184 = x02_20187; set(o_20235, NM(304), t32184, SITE(20805)); t32184; });
(void)({ const Value t32185 = SP_18010->v; set(o_20235, NM(305), t32185, SITE(20806)); t32185; });
(void)({ const double t32186 = N8_20179; set(o_20235, NM(155), Value(t32186), SITE(20807)); t32186; });
(void)({ const double t32187 = i0_20178; set(o_20235, NM(306), Value(t32187), SITE(20808)); t32187; });
(void)({ const Value t32188 = f2174(z_20176, ground4_18001->v, ground4_18001, L3_17968, airy2_18006, st4_17914, here3_17939); set(o_20235, NM(156), t32188, SITE(20809)); t32188; });
(void)({ const double t32193 = (less(z_20176, Value(1900.0), 0) ? (9.0 * num(({ const Value t32189[] = {Value(((num(({ const Value t32190[] = {({ const Value t32191 = get(element(RG_17925->v, ra_17963->v), NM(873), SITE(20810)); truthy(t32191) ? t32191 : Value(0.0); }), ({ const Value t32192 = get(element(RG_17925->v, rb_17964->v), NM(873), SITE(20811)); truthy(t32192) ? t32192 : Value(0.0); }), rt_17965->v}; call(G.mix_26, undefined, t32190, uint32_t(3)); })) * 1.6) - 0.3))}; call(G.clamp_25, undefined, t32189, uint32_t(1)); }))) : 0.0); set(o_20235, NM(229), Value(t32193), SITE(20812)); t32193; });
(void)({ const Value t32194 = get(o_20235, NM(207), SITE(20813)); ({ const Value t32195[] = {({ const Value t32196 = Y_18067->v; ({ const Value t32197[] = {Value(0.0), Value(N8_20179)}; invoke(t32196, NM(258), SITE(20814), t32197, uint32_t(2)); }); })}; invoke(t32194, NM(162), SITE(20815), t32195, uint32_t(1)); }); });
(void)({ const Value t32198 = get(land_17929->v, NM(303), SITE(20816)); ({ const Value t32199[] = {o_20235}; invoke(t32198, NM(5), SITE(20817), t32199, uint32_t(1)); }); });
}
}
if (!seen2_20183) {
{
double low9_20236 = 1000000000.0;
{ double i_20237 = 0.0;
for (; (i_20237 < N8_20179); (i_20237 = (i_20237 + 1.0))) {
(void)(low9_20236 = ({ double t32201 = low9_20236; Jmin(t32201, num(element(Y_18067->v, i_20237))); }));
} }
if ((less(z_20176, Value(900.0), 2) && !rowsOnly_18026)) {
{
bool tall_20238 = less(Value(({ double t32203 = low9_20236; (t32203 - ({ double t32202 = (34.0 * num(f3_17932->v)); (t32202 / num(add(z_20176, dz_17924->v))); })); })), bot_17945->v, 0);
if ((tall_20238 && less(n3_20175->v, Value(8.0), 0))) {
(void)f1970(num(n3_20175->v), z_20176, dx_20177, i0_20178, N8_20179, x02_20187, f3_17932, dz_17924, world_17913, B12_18068, Y_18067, land_17929, PY_17948, water5_18024, seaAt_18021, rill_17989, win3_17988, airy2_18006, PX_17947, keep4_18019, c2_17911, tone3_18008, L3_17968, white2_17962, line8_18004, yh_17944, H0_17941, st4_17914, here3_17939, carX_17942, s2_17934, STILL_18017, still__18018, box10_17912, ground4_18001, RG_17925, big3_18012, turn5_17928, sunX_17953, view10_17949, along3_18118, inTunnel_18025, right_17946, v_17921, vel_17920, k_17931, bot_17945, X02_18043, X12_18044, pale2_18003, here__17966, time_17926, sky2_17950, lamps3_17981, lampK_17978, glare_17983, thick_17985, hour_17984, dew_18011, doy_17957, sunEl_17951, bare6_17959, autumn2_17958, snow2_17960, ra_17963, rb_17964, rt_17965, now4_17990, own8_17919, len_17930, seaNow_18033, FARS2_18038, motor_18039, across2_18079, frost_17998, dry6_17999, rock3_18002, smear_18009, ride4_18155, veh_18157, folk3_18111, lives_18107, herd_18115, animal_18113, stroll2_18112, looks_18110, dust2_18116, blinkOn_18117, headlamp_18159, near13_18051, clearOf_18058, kit__18015);
}
(void)f2224(num(n3_20175->v), z_20176, x02_20187, N8_20179, Value(!tall_20238), c2_17911, Y_18067, SP_18010, bot_17945, ROW6_17973, st4_17914, trees3_18097, RG_17925, ra_17963, rb_17964, world_17913, fronts14_18095, f3_17932, dz_17924, s2_17934, carX_17942, box10_17912, right_17946, smear_18009, WX_17969, land_17929, blocked_18057, PX_17947, PY_17948, bare6_17959, GOLDS_17994, L3_17968, SUN2_17970, SOFT7_17971, onGround_17974, seaNow_18033, CASTS_17972, LEAFS2_17993, autumn2_17958, tone3_18008, frost_17998, ground4_18001, mo_17918, airy2_18006, sunD_17952, white2_17962, line8_18004, yh_17944, H0_17941, snowy7_17997, here3_17939, tunnels_18053, stations_18054, sunX_17953, w_17916, keep4_18019, big3_18012, turn5_17928, view10_17949, along3_18118, inTunnel_18025, v_17921, vel_17920, k_17931, X02_18043, X12_18044, pale2_18003, here__17966, time_17926, sky2_17950, lamps3_17981, lampK_17978, glare_17983, thick_17985, win3_17988, hour_17984, dew_18011, doy_17957, sunEl_17951, snow2_17960, rt_17965, now4_17990, own8_17919, len_17930, water5_18024, FARS2_18038, motor_18039, across2_18079, dry6_17999, rock3_18002, ride4_18155, veh_18157, folk3_18111, lives_18107, herd_18115, animal_18113, stroll2_18112, looks_18110, dust2_18116, blinkOn_18117, headlamp_18159, near13_18051, clearOf_18058, kit__18015);
}
}
continue;
}
}
if ((less(z_20176, Value(1500.0), 1) && less(gone2_18074, Value(0.0), 1))) {
{
if (less(gone2_18074, Value(0.99), 1)) {
continue;
}
(void)({ Value t32205 = c2_17911->v; ({ const double t32204 = (1.0 - num(gone2_18074)); set(t32205, NM(163), Value(t32204), SITE(20818)); t32204; }); });
}
}
(void)({ const Value t32206 = c2_17911->v; invoke(t32206, NM(141), SITE(20819), nullptr, uint32_t(0)); });
(void)({ const Value t32207 = c2_17911->v; ({ const Value t32208[] = {x02_20187, element(Y_18067->v, 0.0)}; invoke(t32207, NM(148), SITE(20820), t32208, uint32_t(2)); }); });
{ double i_20239 = 1.0;
for (; (i_20239 < N8_20179); (i_20239 = (i_20239 + 1.0))) {
(void)({ const Value t32210 = c2_17911->v; ({ const Value t32211[] = {add(x02_20187, Value(({ double t32212 = i_20239; (t32212 * num(SP_18010->v)); }))), element(Y_18067->v, i_20239)}; invoke(t32210, NM(147), SITE(20821), t32211, uint32_t(2)); }); });
} }
if (truthy(close3_20186)) {
{ double i_20240 = (N8_20179 - 1.0);
for (; (i_20240 >= 0.0); (i_20240 = (i_20240 - 1.0))) {
(void)({ const Value t32214 = c2_17911->v; ({ const Value t32215[] = {add(x02_20187, Value(({ double t32216 = i_20240; (t32216 * num(SP_18010->v)); }))), element(B12_18068->v, i_20240)}; invoke(t32214, NM(147), SITE(20822), t32215, uint32_t(2)); }); });
} }
} else {
{
(void)({ const Value t32217 = c2_17911->v; ({ const Value t32218[] = {add(x02_20187, Value((N8_20179 * num(SP_18010->v)))), add(bot_17945->v, Value(2.0))}; invoke(t32217, NM(147), SITE(20823), t32218, uint32_t(2)); }); });
(void)({ const Value t32219 = c2_17911->v; ({ const Value t32220[] = {x02_20187, add(bot_17945->v, Value(2.0))}; invoke(t32219, NM(147), SITE(20824), t32220, uint32_t(2)); }); });
}
}
(void)({ const Value t32221 = c2_17911->v; invoke(t32221, NM(146), SITE(20825), nullptr, uint32_t(0)); });
(void)({ Value t32227 = c2_17911->v; ({ const Value t32226 = ((less(z_20176, Value(400.0), 1) && (f2173(z_20176, airy2_18006, L3_17968, st4_17914, here3_17939) > 0.04)) ? f1944(z_20176, undefined, undefined, undefined, ground4_18001, c2_17911, box10_17912, right_17946, L3_17968, w_17916, sunX_17953, airy2_18006, st4_17914, here3_17939) : (less(get(L3_17968->v, NM(594), SITE(20827)), Value(0.002), 1) ? f1944(z_20176, (truthy(({ const Value t32224 = hill2_18000; !truthy(t32224) ? t32224 : ({ const bool t32223 = less(z_20176, Value(3000.0), 1); t32223 ? Value(t32223) : ({ const Value t32222 = get(element(RG_17925->v, ra_17963->v), NM(1362), SITE(20826)); !truthy(t32222) ? t32222 : Value(less(z_20176, Value(800.0), 1)); }); }); })) ? hill2_18000 : ground4_18001->v), Value(true), undefined, ground4_18001, c2_17911, box10_17912, right_17946, L3_17968, w_17916, sunX_17953, airy2_18006, st4_17914, here3_17939) : ({ const Value t32225[] = {col_20180}; call(G.css_1468, undefined, t32225, uint32_t(1)); }))); set(t32227, NM(49), t32226, SITE(20828)); t32226; }); });
(void)({ const Value t32228 = c2_17911->v; invoke(t32228, NM(143), SITE(20829), nullptr, uint32_t(0)); });
if ((capped_20184 && less(z_20176, Value(700.0), 1))) {
{
(void)({ const Value t32229 = c2_17911->v; invoke(t32229, NM(141), SITE(20830), nullptr, uint32_t(0)); });
(void)({ const Value t32230 = c2_17911->v; ({ const Value t32231[] = {x02_20187, element(Y_18067->v, 0.0)}; invoke(t32230, NM(148), SITE(20831), t32231, uint32_t(2)); }); });
{ double i_20241 = 1.0;
for (; (i_20241 < N8_20179); (i_20241 = (i_20241 + 1.0))) {
(void)({ const Value t32233 = c2_17911->v; ({ const Value t32234[] = {add(x02_20187, Value(({ double t32235 = i_20241; (t32235 * num(SP_18010->v)); }))), element(Y_18067->v, i_20241)}; invoke(t32233, NM(147), SITE(20832), t32234, uint32_t(2)); }); });
} }
{ double i_20242 = (N8_20179 - 1.0);
for (; (i_20242 >= 0.0); (i_20242 = (i_20242 - 1.0))) {
{
double j_20243 = (i0_20178 + i_20242); double ln_20244 = ({ double t32240 = f2155(Value((cap4_17961 + ({ double t32238 = (60.0 + ((12.0 * num(add(z_20176, dz_17924->v))) / num(f3_17932->v))); (t32238 * num(({ const Value t32237[] = {get(world_17913, NM(86), SITE(20833)), add(Value(730.0), n3_20175->v), Value((j_20243 / 9.0))}; call(G.noise_30, undefined, t32237, uint32_t(3)); }))); }))), z_20176, yh_17944, H0_17941, f3_17932, dz_17924); (t32240 + ((13.0 * (num(({ const Value t32239[] = {get(world_17913, NM(86), SITE(20834)), Value(731.0), Value(j_20243), n3_20175->v}; call(G.hash_29, undefined, t32239, uint32_t(4)); })) - 0.5)) * (truthy(double(i32(j_20243) & i32(1.0))) ? 1.0 : 0.3))); });
(void)({ const Value t32241 = c2_17911->v; ({ const Value t32242[] = {add(x02_20187, Value(({ double t32243 = i_20242; (t32243 * num(SP_18010->v)); }))), Value(({ Value t32244 = element(Y_18067->v, i_20242); Jmax(num(t32244), Jmin(ln_20244, num(element(B12_18068->v, i_20242)))); }))}; invoke(t32241, NM(147), SITE(20835), t32242, uint32_t(2)); }); });
}
} }
(void)({ Value t32250 = c2_17911->v; ({ const Value t32249 = ({ const Value t32245[] = {({ const Value t32246[] = {col_20180, ({ const Value t32247[] = {get(L3_17968->v, NM(204), SITE(20836)), G.WHITE8_1544, Value((0.25 + (0.5 * num(get(L3_17968->v, NM(231), SITE(20837))))))}; call(G.mixc_1469, undefined, t32247, uint32_t(3)); }), Value(({ double t32248 = (0.26 + (0.34 * num(get(L3_17968->v, NM(231), SITE(20838))))); (t32248 * (1.0 - (f2172(z_20176, st4_17914, here3_17939) * 0.7))); }))}; call(G.mixc_1469, undefined, t32246, uint32_t(3)); })}; call(G.css_1468, undefined, t32245, uint32_t(1)); }); set(t32250, NM(49), t32249, SITE(20839)); t32249; }); });
(void)({ const Value t32251 = c2_17911->v; invoke(t32251, NM(143), SITE(20840), nullptr, uint32_t(0)); });
}
}
{
Value F_2_20245 = ({ const Value t32252 = get(element(RG_17925->v, ra_17963->v), NM(636), SITE(20841)); truthy(t32252) ? t32252 : get(element(RG_17925->v, rb_17964->v), NM(636), SITE(20842)); });
if (truthy(({ const Value t32253 = F_2_20245; !truthy(t32253) ? t32253 : Value(less(z_20176, Value(460.0), 1)); }))) {
(void)({ const Value t32254[] = {n3_20175->v, z_20176, Value(i0_20178), Value(N8_20179), x02_20187, (equal(Value(kindOf(element(F_2_20245, 2.0))), TX(98)) ? listed({element(F_2_20245, 0.0), element(F_2_20245, 1.0), f2166(element(F_2_20245, 2.0), doy_17957)}) : F_2_20245)}; call(forest_18086, undefined, t32254, uint32_t(6)); });
}
}
if (truthy(({ const Value t32256 = ({ const Value t32255 = get(element(RG_17925->v, ra_17963->v), NM(1365), SITE(20843)); truthy(t32255) ? t32255 : get(element(RG_17925->v, rb_17964->v), NM(1365), SITE(20844)); }); !truthy(t32256) ? t32256 : Value(less(z_20176, Value(700.0), 1)); }))) {
{
Value lim9_20246 = ({ const Value t32257 = get(element(RG_17925->v, ra_17963->v), NM(1365), SITE(20845)); truthy(t32257) ? t32257 : get(element(RG_17925->v, rb_17964->v), NM(1365), SITE(20846)); });
bool any2_20247 = false;
(void)({ const Value t32258 = c2_17911->v; invoke(t32258, NM(141), SITE(20847), nullptr, uint32_t(0)); });
(void)({ const Value t32259 = c2_17911->v; ({ const Value t32260[] = {x02_20187, element(Y_18067->v, 0.0)}; invoke(t32259, NM(148), SITE(20848), t32260, uint32_t(2)); }); });
{ double i_20248 = 1.0;
for (; (i_20248 < N8_20179); (i_20248 = (i_20248 + 1.0))) {
(void)({ const Value t32262 = c2_17911->v; ({ const Value t32263[] = {add(x02_20187, Value(({ double t32264 = i_20248; (t32264 * num(SP_18010->v)); }))), element(Y_18067->v, i_20248)}; invoke(t32262, NM(147), SITE(20849), t32263, uint32_t(2)); }); });
} }
{ double i_20249 = (N8_20179 - 1.0);
for (; (i_20249 >= 0.0); (i_20249 = (i_20249 - 1.0))) {
{
double j_20250 = (i0_20178 + i_20249); double y_20251 = f2155(({ Value t32268 = add(lim9_20246, Value((260.0 * num(({ const Value t32266[] = {get(world_17913, NM(86), SITE(20850)), add(Value(735.0), n3_20175->v), Value((j_20250 / 7.0))}; call(G.noise_30, undefined, t32266, uint32_t(3)); }))))); add(t32268, Value((60.0 * num(({ const Value t32267[] = {get(world_17913, NM(86), SITE(20851)), Value(736.0), Value(j_20250), n3_20175->v}; call(G.hash_29, undefined, t32267, uint32_t(4)); }))))); }), z_20176, yh_17944, H0_17941, f3_17932, dz_17924); double e_20252 = ({ Value t32269 = element(Y_18067->v, i_20249); Jmax(num(t32269), Jmin(y_20251, num(element(B12_18068->v, i_20249)))); });
if (less(Value(e_20252), add(element(Y_18067->v, i_20249), Value(1.0)), 1)) {
(void)(any2_20247 = true);
}
(void)({ const Value t32270 = c2_17911->v; ({ const Value t32271[] = {add(x02_20187, Value(({ double t32272 = i_20249; (t32272 * num(SP_18010->v)); }))), Value(e_20252)}; invoke(t32270, NM(147), SITE(20852), t32271, uint32_t(2)); }); });
}
} }
if (any2_20247) {
{
(void)({ Value t32277 = c2_17911->v; ({ const Value t32276 = ({ const Value t32273[] = {f2174(z_20176, ({ const Value t32274 = L3_17968->v; ({ const Value t32275[] = {listed({Value(128.0), Value(126.0), Value(122.0)})}; invoke(t32274, NM(237), SITE(20853), t32275, uint32_t(1)); }); }), ground4_18001, L3_17968, airy2_18006, st4_17914, here3_17939), Value(0.8)}; call(G.css_1468, undefined, t32273, uint32_t(2)); }); set(t32277, NM(49), t32276, SITE(20854)); t32276; }); });
(void)({ const Value t32278 = c2_17911->v; invoke(t32278, NM(143), SITE(20855), nullptr, uint32_t(0)); });
}
}
}
}
if ((less(z_20176, Value(700.0), 1) && less(z_20176, Value(20000.0), 0))) {
{
Value k2_20253 = ({ const Value t32279[] = {f2159(TX(637), RG_17925, ra_17963, rt_17965, rb_17964), Value(0.3), Value(0.7)}; call(G.ease_28, undefined, t32279, uint32_t(3)); });
if (less(k2_20253, Value(0.01), 1)) {
(void)f1959(num(n3_20175->v), z_20176, dx_20177, i0_20178, N8_20179, x02_20187, col_20180, k2_20253, c2_17911, Y_18067, SP_18010, B12_18068, world_17913, airy2_18006, L3_17968, st4_17914, here3_17939);
}
}
}
if (truthy(({ const Value t32283 = ({ const Value t32281 = ({ const double t32280 = wet6_20182; !truthy(t32280) ? Value(t32280) : Value(!truthy(rill_17989)); }); !truthy(t32281) ? t32281 : Value(less(z_20176, Value(7600.0), 0)); }); !truthy(t32283) ? t32283 : Value(!truthy(({ const Value t32282 = get(element(RG_17925->v, ra_17963->v), NM(17), SITE(20856)); truthy(t32282) ? t32282 : get(element(RG_17925->v, rb_17964->v), NM(17), SITE(20857)); }))); }))) {
(void)f1961(num(n3_20175->v), z_20176, dx_20177, i0_20178, N8_20179, x02_20187, B12_18068, Y_18067, RIM3_18071, RG_17925, ra_17963, rb_17964, world_17913, c2_17911, SP_18010, airy2_18006, time_17926, L3_17968, f3_17932, dz_17924, tone3_18008, rock3_18002, J4_18069, ground4_18001, st4_17914, here3_17939);
}
if ((less(z_20176, Value(1000.0), 0) && less(get(L3_17968->v, NM(231), SITE(20858)), Value(0.001), 1))) {
(void)f1953(num(n3_20175->v), z_20176, i0_20178, N8_20179, x02_20187, dx_20177, FARS2_18038, world_17913, f3_17932, Y_18067, land_17929, RG_17925, PX_17947, box10_17912, right_17946, seaNow_18033, rill_17989, PY_17948, c2_17911, frost_17998, L3_17968, dry6_17999, now4_17990, across2_18079, tone3_18008, carX_17942, s2_17934, dz_17924, yh_17944, H0_17941, doy_17957, bare6_17959, snowy7_17997, white2_17962, ground4_18001, w_17916, sunX_17953, airy2_18006, st4_17914, here3_17939);
}
if (((less(z_20176, Value(300.0), 0) && !truthy(get(get(world_17913, NM(63), SITE(20859)), NM(829), SITE(20860)))) && !truthy(inTunnel_18025->v))) {
(void)({ Value t32287 = f2176(keep4_18019, big3_18012, turn5_17928, sunX_17953, view10_17949, along3_18118, inTunnel_18025, c2_17911, box10_17912, right_17946, world_17913, land_17929, st4_17914, s2_17934, v_17921, vel_17920, f3_17932, k_17931, dz_17924, PX_17947, PY_17948, H0_17941, yh_17944, bot_17945, X02_18043, X12_18044, L3_17968, line8_18004, pale2_18003, white2_17962, here3_17939, here__17966, time_17926, sky2_17950, lamps3_17981, lampK_17978, glare_17983, thick_17985, win3_17988, hour_17984, dew_18011, doy_17957, sunEl_17951, bare6_17959, autumn2_17958, snow2_17960, ra_17963, rb_17964, rt_17965, RG_17925, now4_17990, own8_17919, len_17930, water5_18024, seaNow_18033, FARS2_18038, motor_18039, tone3_18008, across2_18079, airy2_18006, frost_17998, dry6_17999, ground4_18001, rock3_18002, smear_18009, ride4_18155, veh_18157, folk3_18111, lives_18107, herd_18115, animal_18113, stroll2_18112, looks_18110, dust2_18116, blinkOn_18117, headlamp_18159, near13_18051, clearOf_18058, kit__18015); Value t32288 = n3_20175->v; Value t32289 = ({ const Value t32285 = ({ Value t32284 = G.Z3_1538; element(t32284, add(n3_20175->v, Value(1.0))); }); !t32285.none() ? t32285 : add(FARS2_18038->v, Value(1.2)); }); f1770(t32287, num(t32288), z_20176, t32289, ({ Value t32286 = CLOD2_18014; if (!truthy(t32286)) { t32286 = f1945(RG_17925, rt_17965, ra_17963, rb_17964, world_17913, frost_17998, L3_17968, dry6_17999, now4_17990, bare6_17959, carX_17942, rill_17989, ground4_18001, rock3_18002, here3_17939, autumn2_17958, doy_17957, snowy7_17997, white2_17962); CLOD2_18014 = t32286; } t32286; })); });
}
if ((((less(white2_17962->v, Value(0.6), 1) && less(z_20176, Value(500.0), 0)) && less(z_20176, Value(60.0), 1)) && less(get(L3_17968->v, NM(231), SITE(20861)), Value(0.1), 1))) {
(void)f1946(num(n3_20175->v), z_20176, f3_17932, dz_17924, s2_17934, carX_17942, box10_17912, right_17946, c2_17911, world_17913, PY_17948, land_17929, PX_17947, L3_17968, white2_17962, yh_17944, H0_17941);
}
if (truthy(get(get(world_17913, NM(63), SITE(20862)), NM(459), SITE(20863)))) {
{
if ((under10_20185 > 0.0)) {
{
double hi_20254 = (-1000000000.0);
double j0_20255 = Jround((num(s2_17934->v) / dx_20177));
{ double q2_20257 = (-140.0);
for (; (q2_20257 <= 140.0); (q2_20257 = (q2_20257 + 1.0))) {
(void)(hi_20254 = ({ double t32294 = hi_20254; Jmax(t32294, num(({ Value t32293 = get(R3_20181, NM(167), SITE(20864)); element(t32293, ({ const Value t32291 = land_17929->v; ({ const Value t32292[] = {n3_20175->v, f3_17932->v, Value((j0_20255 + q2_20257))}; invoke(t32291, NM(1364), SITE(20865), t32292, uint32_t(3)); }); })); }))); }));
} }
double top2_20256 = ({ double t32295 = f2155(Value(hi_20254), z_20176, yh_17944, H0_17941, f3_17932, dz_17924); Jmin(t32295, f2155(rill_17989, z_20176, yh_17944, H0_17941, f3_17932, dz_17924)); });
(void)({ const Value t32296 = c2_17911->v; invoke(t32296, NM(54), SITE(20866), nullptr, uint32_t(0)); });
(void)({ const Value t32297 = c2_17911->v; invoke(t32297, NM(141), SITE(20867), nullptr, uint32_t(0)); });
(void)({ const Value t32298 = c2_17911->v; ({ const Value t32299[] = {get(box10_17912, NM(0), SITE(20868)), Value(top2_20256), w_17916->v, Value((num(add(bot_17945->v, Value(2.0))) - top2_20256))}; invoke(t32298, NM(235), SITE(20869), t32299, uint32_t(4)); }); });
(void)({ const Value t32300 = c2_17911->v; invoke(t32300, NM(262), SITE(20870), nullptr, uint32_t(0)); });
(void)({ const Value t32301 = c2_17911->v; const Value t32303 = get(t32301, NM(163), SITE(20871)); const double t32304 = (num(t32303) * (1.0 - under10_20185)); set(t32301, NM(163), Value(t32304), SITE(20872)); t32304; });
}
}
(void)({ const Value t32305 = get(world_17913, NM(63), SITE(20873)); ({ const Value t32306[] = {f2176(keep4_18019, big3_18012, turn5_17928, sunX_17953, view10_17949, along3_18118, inTunnel_18025, c2_17911, box10_17912, right_17946, world_17913, land_17929, st4_17914, s2_17934, v_17921, vel_17920, f3_17932, k_17931, dz_17924, PX_17947, PY_17948, H0_17941, yh_17944, bot_17945, X02_18043, X12_18044, L3_17968, line8_18004, pale2_18003, white2_17962, here3_17939, here__17966, time_17926, sky2_17950, lamps3_17981, lampK_17978, glare_17983, thick_17985, win3_17988, hour_17984, dew_18011, doy_17957, sunEl_17951, bare6_17959, autumn2_17958, snow2_17960, ra_17963, rb_17964, rt_17965, RG_17925, now4_17990, own8_17919, len_17930, water5_18024, seaNow_18033, FARS2_18038, motor_18039, tone3_18008, across2_18079, airy2_18006, frost_17998, dry6_17999, ground4_18001, rock3_18002, smear_18009, ride4_18155, veh_18157, folk3_18111, lives_18107, herd_18115, animal_18113, stroll2_18112, looks_18110, dust2_18116, blinkOn_18117, headlamp_18159, near13_18051, clearOf_18058, kit__18015), n3_20175->v, z_20176, Value(i0_20178), Value(N8_20179), x02_20187, Value(dx_20177), SP_18010->v, Y_18067->v}; invoke(t32305, NM(459), SITE(20874), t32306, uint32_t(9)); }); });
if ((under10_20185 > 0.0)) {
(void)({ const Value t32307 = c2_17911->v; invoke(t32307, NM(61), SITE(20875), nullptr, uint32_t(0)); });
}
}
}
(void)({ const Value t32308 = c2_17911->v; invoke(t32308, NM(141), SITE(20876), nullptr, uint32_t(0)); });
bool pen7_20188 = false;
{ double i_20258 = 0.0;
for (; (i_20258 < N8_20179); (i_20258 = (i_20258 + 1.0))) {
{
if ((({ Value t32310 = element(Y_18067->v, i_20258); less(t32310, Value((num(element(B12_18068->v, i_20258)) - 0.3)), 0); }) && (less(z_20176, Value(500.0), 1) || less(({ const Value t32311[] = {get(world_17913, NM(86), SITE(20877)), add(Value(740.0), n3_20175->v), Value(((i0_20178 + i_20258) / 16.0))}; call(G.noise_30, undefined, t32311, uint32_t(3)); }), Value((-0.22)), 1)))) {
{
if (pen7_20188) {
(void)({ const Value t32312 = c2_17911->v; ({ const Value t32313[] = {add(x02_20187, Value(({ double t32314 = i_20258; (t32314 * num(SP_18010->v)); }))), element(Y_18067->v, i_20258)}; invoke(t32312, NM(147), SITE(20878), t32313, uint32_t(2)); }); });
} else {
(void)({ const Value t32315 = c2_17911->v; ({ const Value t32316[] = {add(x02_20187, Value(({ double t32317 = i_20258; (t32317 * num(SP_18010->v)); }))), element(Y_18067->v, i_20258)}; invoke(t32315, NM(148), SITE(20879), t32316, uint32_t(2)); }); });
}
(void)(pen7_20188 = true);
}
} else {
(void)(pen7_20188 = false);
}
}
} }
(void)({ Value t32325 = c2_17911->v; ({ const Value t32324 = ({ Value t32322 = f2176(keep4_18019, big3_18012, turn5_17928, sunX_17953, view10_17949, along3_18118, inTunnel_18025, c2_17911, box10_17912, right_17946, world_17913, land_17929, st4_17914, s2_17934, v_17921, vel_17920, f3_17932, k_17931, dz_17924, PX_17947, PY_17948, H0_17941, yh_17944, bot_17945, X02_18043, X12_18044, L3_17968, line8_18004, pale2_18003, white2_17962, here3_17939, here__17966, time_17926, sky2_17950, lamps3_17981, lampK_17978, glare_17983, thick_17985, win3_17988, hour_17984, dew_18011, doy_17957, sunEl_17951, bare6_17959, autumn2_17958, snow2_17960, ra_17963, rb_17964, rt_17965, RG_17925, now4_17990, own8_17919, len_17930, water5_18024, seaNow_18033, FARS2_18038, motor_18039, tone3_18008, across2_18079, airy2_18006, frost_17998, dry6_17999, ground4_18001, rock3_18002, smear_18009, ride4_18155, veh_18157, folk3_18111, lives_18107, herd_18115, animal_18113, stroll2_18112, looks_18110, dust2_18116, blinkOn_18117, headlamp_18159, near13_18051, clearOf_18058, kit__18015); Value t32323 = ({ const Value t32318[] = {line8_18004->v, get(L3_17968->v, NM(246), SITE(20880)), Value((f2172(z_20176, st4_17914, here3_17939) * 0.8))}; call(G.mixc_1469, undefined, t32318, uint32_t(3)); }); f1918(t32322, t32323, ({ const Value t32319[] = {Value(({ double t32321 = (less(z_20176, Value(100.0), 0) ? 0.14 : 0.2); (t32321 * (1.0 - num(({ const Value t32320[] = {z_20176, Value(260.0), Value(1500.0)}; call(G.ease_28, undefined, t32320, uint32_t(3)); })))); })), Value(0.5), get(L3_17968->v, NM(192), SITE(20881))}; call(G.mix_26, undefined, t32319, uint32_t(3)); })); }); set(t32325, NM(140), t32324, SITE(20882)); t32324; }); });
(void)({ Value t32327 = c2_17911->v; ({ const double t32326 = (less(z_20176, Value(300.0), 0) ? 0.8 : 0.9); set(t32327, NM(144), Value(t32326), SITE(20883)); t32326; }); });
(void)({ const Value t32328 = c2_17911->v; invoke(t32328, NM(145), SITE(20884), nullptr, uint32_t(0)); });
if (less(gone2_18074, Value(0.0), 1)) {
(void)({ const double t32329 = 1.0; set(c2_17911->v, NM(163), Value(t32329), SITE(20885)); t32329; });
}
if (((rowsOnly_18026 && less(z_20176, Value(9000.0), 1)) && !truthy(get(get(world_17913, NM(63), SITE(20886)), NM(829), SITE(20887))))) {
{
(void)({ const Value t32330 = c2_17911->v; invoke(t32330, NM(54), SITE(20888), nullptr, uint32_t(0)); });
(void)({ const Value t32331 = c2_17911->v; invoke(t32331, NM(141), SITE(20889), nullptr, uint32_t(0)); });
(void)({ const Value t32332 = c2_17911->v; ({ const Value t32333[] = {x02_20187, element(Y_18067->v, 0.0)}; invoke(t32332, NM(148), SITE(20890), t32333, uint32_t(2)); }); });
{ double i_20260 = 1.0;
for (; (i_20260 < N8_20179); (i_20260 = (i_20260 + 1.0))) {
(void)({ const Value t32335 = c2_17911->v; ({ const Value t32336[] = {add(x02_20187, Value(({ double t32337 = i_20260; (t32337 * num(SP_18010->v)); }))), element(Y_18067->v, i_20260)}; invoke(t32335, NM(147), SITE(20891), t32336, uint32_t(2)); }); });
} }
(void)({ const Value t32338 = c2_17911->v; ({ const Value t32339[] = {add(x02_20187, Value((N8_20179 * num(SP_18010->v)))), add(bot_17945->v, Value(2.0))}; invoke(t32338, NM(147), SITE(20892), t32339, uint32_t(2)); }); });
(void)({ const Value t32340 = c2_17911->v; ({ const Value t32341[] = {x02_20187, add(bot_17945->v, Value(2.0))}; invoke(t32340, NM(147), SITE(20893), t32341, uint32_t(2)); }); });
(void)({ const Value t32342 = c2_17911->v; invoke(t32342, NM(146), SITE(20894), nullptr, uint32_t(0)); });
(void)({ const Value t32343 = c2_17911->v; invoke(t32343, NM(262), SITE(20895), nullptr, uint32_t(0)); });
Value g_20259 = ({ const Value t32344 = c2_17911->v; ({ const Value t32345[] = {Value(0.0), Value((num(yh_17944->v) - (0.05 * num(f3_17932->v)))), Value(0.0), yh_17944->v}; invoke(t32344, NM(233), SITE(20896), t32345, uint32_t(4)); }); });
for (Walk t32346(listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.35), Value(0.12)}), listed({Value(0.7), Value(0.42)}), listed({Value(1.0), Value(0.7)})})); t32346.next();) { const Value t32347 = listOf(t32346.now()); Value u_20261 = element(t32347, 0.0); Value a2_20262 = element(t32347, 1.0);
(void)({ const Value t32348 = g_20259; ({ const Value t32349[] = {u_20261, ({ const Value t32350[] = {get(L3_17968->v, NM(312), SITE(20897)), a2_20262}; call(G.css_1468, undefined, t32350, uint32_t(2)); })}; invoke(t32348, NM(234), SITE(20898), t32349, uint32_t(2)); }); });
}
(void)({ const Value t32351 = g_20259; set(c2_17911->v, NM(49), t32351, SITE(20899)); t32351; });
(void)({ const Value t32352 = c2_17911->v; ({ const Value t32353[] = {get(box10_17912, NM(0), SITE(20900)), Value((num(yh_17944->v) - (0.05 * num(f3_17932->v)))), w_17916->v, Value(({ double t32354 = (num(add(bot_17945->v, Value(2.0))) - num(yh_17944->v)); (t32354 + (0.05 * num(f3_17932->v))); }))}; invoke(t32352, NM(243), SITE(20901), t32353, uint32_t(4)); }); });
(void)({ const Value t32355 = c2_17911->v; invoke(t32355, NM(61), SITE(20902), nullptr, uint32_t(0)); });
}
}
if (((less(z_20176, Value(150.0), 2) && less(z_20176, Value(60.0), 1)) && !truthy(inTunnel_18025->v))) {
(void)({ Value t32357 = ({ Value t32356 = G.Z3_1538; element(t32356, add(n3_20175->v, Value(1.0))); }); Value t32358 = Value(function(w2234, "", 1, {Value(reinterpret_cast<uint64_t>(land_17929), 0), z_20176}, 2)); f1951(z_20176, t32357, t32358, Value(function(w2235, "", 1, {z_20176, Value(reinterpret_cast<uint64_t>(land_17929), 0), Value(reinterpret_cast<uint64_t>(n3_20175), 0), world_17913}, 2)), near13_18051, box10_17912, right_17946, c2_17911, tone3_18008, line8_18004, L3_17968, airy2_18006, PX_17947, PY_17948, carX_17942, s2_17934, f3_17932, dz_17924, yh_17944, H0_17941, frost_17998, snowy7_17997, white2_17962, ground4_18001, st4_17914, here3_17939); });
}
if (truthy(({ const Value t32360 = ({ const Value t32359 = get(element(RG_17925->v, ra_17963->v), NM(458), SITE(20903)); !truthy(t32359) ? t32359 : Value(less(z_20176, Value(1000.0), 1)); }); !truthy(t32360) ? t32360 : Value(less(z_20176, Value(4000.0), 0)); }))) {
(void)f1966(num(n3_20175->v), z_20176, N8_20179, x02_20187, here3_17939, sunEl_17951, L3_17968, c2_17911, s2_17934, world_17913, PX_17947, SP_18010, Y_18067, time_17926, yh_17944, carX_17942, f3_17932, dz_17924);
}
if ((less(n3_20175->v, Value(3.0), 3) && less(n3_20175->v, Value(8.0), 0))) {
(void)f1970(num(n3_20175->v), z_20176, dx_20177, i0_20178, N8_20179, x02_20187, f3_17932, dz_17924, world_17913, B12_18068, Y_18067, land_17929, PY_17948, water5_18024, seaAt_18021, rill_17989, win3_17988, airy2_18006, PX_17947, keep4_18019, c2_17911, tone3_18008, L3_17968, white2_17962, line8_18004, yh_17944, H0_17941, st4_17914, here3_17939, carX_17942, s2_17934, STILL_18017, still__18018, box10_17912, ground4_18001, RG_17925, big3_18012, turn5_17928, sunX_17953, view10_17949, along3_18118, inTunnel_18025, right_17946, v_17921, vel_17920, k_17931, bot_17945, X02_18043, X12_18044, pale2_18003, here__17966, time_17926, sky2_17950, lamps3_17981, lampK_17978, glare_17983, thick_17985, hour_17984, dew_18011, doy_17957, sunEl_17951, bare6_17959, autumn2_17958, snow2_17960, ra_17963, rb_17964, rt_17965, now4_17990, own8_17919, len_17930, seaNow_18033, FARS2_18038, motor_18039, across2_18079, frost_17998, dry6_17999, rock3_18002, smear_18009, ride4_18155, veh_18157, folk3_18111, lives_18107, herd_18115, animal_18113, stroll2_18112, looks_18110, dust2_18116, blinkOn_18117, headlamp_18159, near13_18051, clearOf_18058, kit__18015);
}
if ((less(n3_20175->v, Value(4.0), 3) && less(n3_20175->v, Value(10.0), 2))) {
(void)f1967(num(n3_20175->v), world_17913, land_17929, PX_17947, PY_17948, WX_17969, f3_17932, dz_17924, RG_17925, ra_17963, rb_17964, box10_17912, right_17946, water5_18024, seaAt_18021, c2_17911, L3_17968, carX_17942, s2_17934, yh_17944, H0_17941);
}
(void)({ Value t32361 = f2176(keep4_18019, big3_18012, turn5_17928, sunX_17953, view10_17949, along3_18118, inTunnel_18025, c2_17911, box10_17912, right_17946, world_17913, land_17929, st4_17914, s2_17934, v_17921, vel_17920, f3_17932, k_17931, dz_17924, PX_17947, PY_17948, H0_17941, yh_17944, bot_17945, X02_18043, X12_18044, L3_17968, line8_18004, pale2_18003, white2_17962, here3_17939, here__17966, time_17926, sky2_17950, lamps3_17981, lampK_17978, glare_17983, thick_17985, win3_17988, hour_17984, dew_18011, doy_17957, sunEl_17951, bare6_17959, autumn2_17958, snow2_17960, ra_17963, rb_17964, rt_17965, RG_17925, now4_17990, own8_17919, len_17930, water5_18024, seaNow_18033, FARS2_18038, motor_18039, tone3_18008, across2_18079, airy2_18006, frost_17998, dry6_17999, ground4_18001, rock3_18002, smear_18009, ride4_18155, veh_18157, folk3_18111, lives_18107, herd_18115, animal_18113, stroll2_18112, looks_18110, dust2_18116, blinkOn_18117, headlamp_18159, near13_18051, clearOf_18058, kit__18015); Value t32362 = n3_20175->v; f1910(t32361, num(t32362), z_20176, (num(dew_18011->v) * (1.0 - (wet6_20182 / N8_20179))), Y_18067->v, N8_20179); });
if (equal(z_20176, Value(260.0))) {
(void)f1942(1.0, inTunnel_18025, L3_17968, w_17916, yh_17944, here3_17939, sunX_17953, box10_17912, c2_17911, bot_17945);
}
if (equal(z_20176, Value(68.0))) {
(void)({ Value t32370 = f2176(keep4_18019, big3_18012, turn5_17928, sunX_17953, view10_17949, along3_18118, inTunnel_18025, c2_17911, box10_17912, right_17946, world_17913, land_17929, st4_17914, s2_17934, v_17921, vel_17920, f3_17932, k_17931, dz_17924, PX_17947, PY_17948, H0_17941, yh_17944, bot_17945, X02_18043, X12_18044, L3_17968, line8_18004, pale2_18003, white2_17962, here3_17939, here__17966, time_17926, sky2_17950, lamps3_17981, lampK_17978, glare_17983, thick_17985, win3_17988, hour_17984, dew_18011, doy_17957, sunEl_17951, bare6_17959, autumn2_17958, snow2_17960, ra_17963, rb_17964, rt_17965, RG_17925, now4_17990, own8_17919, len_17930, water5_18024, seaNow_18033, FARS2_18038, motor_18039, tone3_18008, across2_18079, airy2_18006, frost_17998, dry6_17999, ground4_18001, rock3_18002, smear_18009, ride4_18155, veh_18157, folk3_18111, lives_18107, herd_18115, animal_18113, stroll2_18112, looks_18110, dust2_18116, blinkOn_18117, headlamp_18159, near13_18051, clearOf_18058, kit__18015); f1912(t32370, ({ double t32369 = ({ double t32368 = ({ double t32365 = (1.0 - (0.6 * num(f2159(TX(40), RG_17925, ra_17963, rt_17965, rb_17964)))); (t32365 * num(({ const Value t32363[] = {Value(((1.5 * num(({ const Value t32364[] = {get(element(RG_17925->v, ra_17963->v), NM(873), SITE(20904)), get(element(RG_17925->v, rb_17964->v), NM(873), SITE(20905)), rt_17965->v}; call(G.mix_26, undefined, t32364, uint32_t(3)); }))) - 0.15))}; call(G.clamp_25, undefined, t32363, uint32_t(1)); }))); }); (t32368 * (1.0 - num(({ const Value t32366[] = {({ const Value t32367 = get(here3_17939->v, NM(175), SITE(20906)); truthy(t32367) ? t32367 : Value(0.0); }), Value(0.05), Value(0.4)}; call(G.ease_28, undefined, t32366, uint32_t(3)); })))); }); (t32369 * (1.0 - num(f2159(TX(1577), RG_17925, ra_17963, rt_17965, rb_17964)))); })); });
}
(void)f2224(num(n3_20175->v), z_20176, x02_20187, N8_20179, undefined, c2_17911, Y_18067, SP_18010, bot_17945, ROW6_17973, st4_17914, trees3_18097, RG_17925, ra_17963, rb_17964, world_17913, fronts14_18095, f3_17932, dz_17924, s2_17934, carX_17942, box10_17912, right_17946, smear_18009, WX_17969, land_17929, blocked_18057, PX_17947, PY_17948, bare6_17959, GOLDS_17994, L3_17968, SUN2_17970, SOFT7_17971, onGround_17974, seaNow_18033, CASTS_17972, LEAFS2_17993, autumn2_17958, tone3_18008, frost_17998, ground4_18001, mo_17918, airy2_18006, sunD_17952, white2_17962, line8_18004, yh_17944, H0_17941, snowy7_17997, here3_17939, tunnels_18053, stations_18054, sunX_17953, w_17916, keep4_18019, big3_18012, turn5_17928, view10_17949, along3_18118, inTunnel_18025, v_17921, vel_17920, k_17931, X02_18043, X12_18044, pale2_18003, here__17966, time_17926, sky2_17950, lamps3_17981, lampK_17978, glare_17983, thick_17985, win3_17988, hour_17984, dew_18011, doy_17957, sunEl_17951, snow2_17960, rt_17965, now4_17990, own8_17919, len_17930, water5_18024, FARS2_18038, motor_18039, across2_18079, dry6_17999, rock3_18002, ride4_18155, veh_18157, folk3_18111, lives_18107, herd_18115, animal_18113, stroll2_18112, looks_18110, dust2_18116, blinkOn_18117, headlamp_18159, near13_18051, clearOf_18058, kit__18015);
}
} }
}
if (((rowsOnly_18026 && !truthy(get(get(world_17913, NM(63), SITE(20907)), NM(585), SITE(20908)))) && !truthy(get(get(world_17913, NM(63), SITE(20909)), NM(829), SITE(20910))))) {
{
Value g_20265 = ({ const Value t32371 = c2_17911->v; ({ const Value t32372[] = {Value(0.0), add(yh_17944->v, Value((0.004 * num(f3_17932->v)))), Value(0.0), add(yh_17944->v, Value((0.02 * num(f3_17932->v))))}; invoke(t32371, NM(233), SITE(20911), t32372, uint32_t(4)); }); }); Value q2_20266 = ({ const Value t32373[] = {f2174(Value(7500.0), undefined, ground4_18001, L3_17968, airy2_18006, st4_17914, here3_17939), get(L3_17968->v, NM(312), SITE(20912)), Value(0.35)}; call(G.mixc_1469, undefined, t32373, uint32_t(3)); });
(void)({ const Value t32374 = g_20265; ({ const Value t32375[] = {Value(0.0), ({ const Value t32376[] = {q2_20266, Value(0.0)}; call(G.css_1468, undefined, t32376, uint32_t(2)); })}; invoke(t32374, NM(234), SITE(20913), t32375, uint32_t(2)); }); });
(void)({ const Value t32377 = g_20265; ({ const Value t32378[] = {Value(1.0), ({ const Value t32379[] = {q2_20266}; call(G.css_1468, undefined, t32379, uint32_t(1)); })}; invoke(t32377, NM(234), SITE(20914), t32378, uint32_t(2)); }); });
(void)({ const Value t32380 = g_20265; set(c2_17911->v, NM(49), t32380, SITE(20915)); t32380; });
(void)({ const Value t32381 = c2_17911->v; ({ const Value t32382[] = {get(box10_17912, NM(0), SITE(20916)), add(yh_17944->v, Value((0.004 * num(f3_17932->v)))), w_17916->v, Value((num(add(bot_17945->v, Value(2.0))) - num(yh_17944->v)))}; invoke(t32381, NM(243), SITE(20917), t32382, uint32_t(4)); }); });
}
}
if (rowsOnly_18026) {
{
(void)f135();
(void)({ const Value t32383 = c2_17911->v; invoke(t32383, NM(61), SITE(20918), nullptr, uint32_t(0)); });
return made(SHAPE(350), {L3_17968->v, here3_17939->v, view10_17949->v, f3_17932->v, yh_17944->v});
}
}
(void)f1942(0.3, inTunnel_18025, L3_17968, w_17916, yh_17944, here3_17939, sunX_17953, box10_17912, c2_17911, bot_17945);
if (truthy(({ const Value t32384 = get(element(RG_17925->v, ra_17963->v), NM(79), SITE(20919)); truthy(t32384) ? t32384 : get(element(RG_17925->v, rb_17964->v), NM(79), SITE(20920)); }))) {
(void)f1974(near13_18051, X12_18044, X02_18043, FARS2_18038, world_17913, along3_18118, frost_17998, L3_17968, c2_17911, PX_17947, PY_17948, smear_18009, line8_18004, box10_17912, right_17946, tone3_18008, airy2_18006, carX_17942, s2_17934, f3_17932, dz_17924, yh_17944, H0_17941, snowy7_17997, white2_17962, ground4_18001, st4_17914, here3_17939);
}
while (({ double t32385 = nx_18066; less(Value(t32385), lengthOf(things20_18065, SITE(20921)), 0); })) {
(void)f1941(element(things20_18065, ({ const double t32386 = nx_18066; nx_18066 = (t32386 + 1.0); t32386; })), f3_17932, dz_17924, PX_17947, PY_17948, world_17913, land_17929, airy2_18006, tone3_18008, L3_17968, MATS_17995, line__18005, win3_17988, c2_17911, time_17926, bot_17945, big3_18012, here3_17939, turn5_17928, box10_17912, right_17946, hour_17984, k_17931, rests_17915, carX_17942, s2_17934, yh_17944, H0_17941, st4_17914, ground4_18001, gone__17927, keep4_18019, sunX_17953, view10_17949, along3_18118, inTunnel_18025, v_17921, vel_17920, X02_18043, X12_18044, line8_18004, pale2_18003, white2_17962, here__17966, sky2_17950, lamps3_17981, lampK_17978, glare_17983, thick_17985, dew_18011, doy_17957, sunEl_17951, bare6_17959, autumn2_17958, snow2_17960, ra_17963, rb_17964, rt_17965, RG_17925, now4_17990, own8_17919, len_17930, water5_18024, seaNow_18033, FARS2_18038, motor_18039, across2_18079, frost_17998, dry6_17999, rock3_18002, smear_18009, ride4_18155, veh_18157, folk3_18111, lives_18107, herd_18115, animal_18113, stroll2_18112, looks_18110, dust2_18116, blinkOn_18117, headlamp_18159, near13_18051, clearOf_18058, kit__18015, SOFT7_17971, LEAFS2_17993, WX_17969, note2_18013, snowy7_17997, mo_17918, need3_17976, facing_17955, w_17916);
}

if (equal(get(st4_17914, NM(267), SITE(20922)), TX(1746))) {
{
(void)f135();
(void)({ const Value t32387 = c2_17911->v; invoke(t32387, NM(61), SITE(20923), nullptr, uint32_t(0)); });
return made(SHAPE(356), {L3_17968->v, here3_17939->v, view10_17949->v, f3_17932->v, yh_17944->v, f2176(keep4_18019, big3_18012, turn5_17928, sunX_17953, view10_17949, along3_18118, inTunnel_18025, c2_17911, box10_17912, right_17946, world_17913, land_17929, st4_17914, s2_17934, v_17921, vel_17920, f3_17932, k_17931, dz_17924, PX_17947, PY_17948, H0_17941, yh_17944, bot_17945, X02_18043, X12_18044, L3_17968, line8_18004, pale2_18003, white2_17962, here3_17939, here__17966, time_17926, sky2_17950, lamps3_17981, lampK_17978, glare_17983, thick_17985, win3_17988, hour_17984, dew_18011, doy_17957, sunEl_17951, bare6_17959, autumn2_17958, snow2_17960, ra_17963, rb_17964, rt_17965, RG_17925, now4_17990, own8_17919, len_17930, water5_18024, seaNow_18033, FARS2_18038, motor_18039, tone3_18008, across2_18079, airy2_18006, frost_17998, dry6_17999, ground4_18001, rock3_18002, smear_18009, ride4_18155, veh_18157, folk3_18111, lives_18107, herd_18115, animal_18113, stroll2_18112, looks_18110, dust2_18116, blinkOn_18117, headlamp_18159, near13_18051, clearOf_18058, kit__18015)});
}
}
Value asphalt_18120 = f1948(frost_17998, L3_17968, snowy7_17997, white2_17962); Value edge5_18122 = Value(function(w2237, "edge5", 1, {Value(M7_18045), Value(reinterpret_cast<uint64_t>(PX_17947), 0), Value(reinterpret_cast<uint64_t>(X02_18043), 0), Value(dX_18042), Value(reinterpret_cast<uint64_t>(PY_17948), 0), P14_18046, Value(reinterpret_cast<uint64_t>(c2_17911), 0), Value(reinterpret_cast<uint64_t>(carX_17942), 0), Value(reinterpret_cast<uint64_t>(s2_17934), 0), Value(reinterpret_cast<uint64_t>(f3_17932), 0), Value(reinterpret_cast<uint64_t>(dz_17924), 0), Value(reinterpret_cast<uint64_t>(yh_17944), 0), Value(reinterpret_cast<uint64_t>(H0_17941), 0)}, 2)); Value back4_18123 = Value(function(w2238, "back4", 1, {Value(M7_18045), Value(reinterpret_cast<uint64_t>(c2_17911), 0), Value(reinterpret_cast<uint64_t>(PX_17947), 0), Value(reinterpret_cast<uint64_t>(X02_18043), 0), Value(dX_18042), Value(reinterpret_cast<uint64_t>(PY_17948), 0), P14_18046, Value(reinterpret_cast<uint64_t>(carX_17942), 0), Value(reinterpret_cast<uint64_t>(s2_17934), 0), Value(reinterpret_cast<uint64_t>(f3_17932), 0), Value(reinterpret_cast<uint64_t>(dz_17924), 0), Value(reinterpret_cast<uint64_t>(yh_17944), 0), Value(reinterpret_cast<uint64_t>(H0_17941), 0)}, 2));
Value solid__18124 = Value(array());
{
Value l_20279 = null;

{ double i_20282 = 0.0;
for (; (i_20282 <= M7_18045); (i_20282 = (i_20282 + 1.0))) {
if (f2239(i_20282, P14_18046, V3_18047)) {
{
if (!truthy(l_20279)) {
(void)({ const Value t32389 = solid__18124; ({ const Value t32390[] = {(l_20279 = Value(array()))}; invoke(t32389, NM(5), SITE(20924), t32390, uint32_t(1)); }); });
}
(void)({ const Value t32391 = l_20279; ({ const Value t32392[] = {Value(i_20282)}; invoke(t32391, NM(5), SITE(20925), t32392, uint32_t(1)); }); });
}
} else {
(void)(l_20279 = null);
}
} }
}
if (!truthy(inTunnel_18025->v)) {
for (Walk t32393(solid__18124); t32393.next();) { Value l_20283 = t32393.now();
{

(void)({ const Value t32394 = c2_17911->v; invoke(t32394, NM(141), SITE(20926), nullptr, uint32_t(0)); });
(void)({ const Value t32395 = l_20283; ({ const Value t32396[] = {Value(function(w2242, "", 2, {Value(reinterpret_cast<uint64_t>(c2_17911), 0), Value(reinterpret_cast<uint64_t>(X02_18043), 0), Value(dX_18042), A3_18048, Value(reinterpret_cast<uint64_t>(seaNow_18033), 0), world_17913, Value(reinterpret_cast<uint64_t>(PX_17947), 0), Value(reinterpret_cast<uint64_t>(PY_17948), 0), P14_18046, V3_18047, Value(reinterpret_cast<uint64_t>(carX_17942), 0), Value(reinterpret_cast<uint64_t>(s2_17934), 0), Value(reinterpret_cast<uint64_t>(f3_17932), 0), Value(reinterpret_cast<uint64_t>(dz_17924), 0), Value(reinterpret_cast<uint64_t>(yh_17944), 0), Value(reinterpret_cast<uint64_t>(H0_17941), 0)}, 2))}; invoke(t32395, NM(12), SITE(20927), t32396, uint32_t(1)); }); });
{ double k2_20293 = (num(lengthOf(l_20283, SITE(20928))) - 1.0);
for (; (k2_20293 >= 0.0); (k2_20293 = (k2_20293 - 1.0))) {
(void)({ const Value t32398 = c2_17911->v; ({ Arr* t32399 = array(1); spread(t32399, f2241(element(l_20283, k2_20293), V3_18047, N__18049, A3_18048, PX_17947, X02_18043, dX_18042, PY_17948, P14_18046, carX_17942, s2_17934, f3_17932, dz_17924, yh_17944, H0_17941)); const Value t32399r = invoke(t32398, NM(147), SITE(20929), t32399->a, uint32_t(t32399->n)); keep(t32399); t32399r; }); });
} }
(void)({ const Value t32400 = c2_17911->v; invoke(t32400, NM(146), SITE(20930), nullptr, uint32_t(0)); });
(void)({ Value t32403 = c2_17911->v; ({ const Value t32402 = (less(get(L3_17968->v, NM(594), SITE(20931)), Value(0.002), 1) ? f1944(Value(53.0), ground4_18001->v, Value(true), undefined, ground4_18001, c2_17911, box10_17912, right_17946, L3_17968, w_17916, sunX_17953, airy2_18006, st4_17914, here3_17939) : ({ const Value t32401[] = {ground4_18001->v}; call(G.css_1468, undefined, t32401, uint32_t(1)); })); set(t32403, NM(49), t32402, SITE(20932)); t32402; }); });
(void)({ const Value t32404 = c2_17911->v; invoke(t32404, NM(143), SITE(20933), nullptr, uint32_t(0)); });
if (truthy(seaNow_18033->v)) {
{
(void)({ const Value t32405 = c2_17911->v; invoke(t32405, NM(141), SITE(20934), nullptr, uint32_t(0)); });
(void)({ const Value t32406 = l_20283; ({ const Value t32407[] = {Value(function(w2243, "", 2, {Value(reinterpret_cast<uint64_t>(c2_17911), 0), Value(reinterpret_cast<uint64_t>(X02_18043), 0), Value(dX_18042), A3_18048, Value(reinterpret_cast<uint64_t>(seaNow_18033), 0), world_17913, Value(reinterpret_cast<uint64_t>(PX_17947), 0), Value(reinterpret_cast<uint64_t>(PY_17948), 0), P14_18046, V3_18047, Value(reinterpret_cast<uint64_t>(carX_17942), 0), Value(reinterpret_cast<uint64_t>(s2_17934), 0), Value(reinterpret_cast<uint64_t>(f3_17932), 0), Value(reinterpret_cast<uint64_t>(dz_17924), 0), Value(reinterpret_cast<uint64_t>(yh_17944), 0), Value(reinterpret_cast<uint64_t>(H0_17941), 0)}, 2))}; invoke(t32406, NM(12), SITE(20935), t32407, uint32_t(1)); }); });
(void)({ Value t32411 = c2_17911->v; ({ const Value t32410 = ({ const Value t32408[] = {({ const Value t32409[] = {ground4_18001->v, G.BLACK7_1547, Value(0.3)}; call(G.mixc_1469, undefined, t32409, uint32_t(3)); }), Value(0.45)}; call(G.css_1468, undefined, t32408, uint32_t(2)); }); set(t32411, NM(140), t32410, SITE(20936)); t32410; }); });
(void)({ const double t32412 = 0.9; set(c2_17911->v, NM(144), Value(t32412), SITE(20937)); t32412; });
(void)({ const Value t32413 = c2_17911->v; invoke(t32413, NM(145), SITE(20938), nullptr, uint32_t(0)); });
}
}
}
}
}
for (Walk t32414(cuts2_18059); t32414.next();) { Value q2_20296 = t32414.now();
(void)f2056(q2_20296, f3_17932, dz_17924, X02_18043, X12_18044, along3_18118, smear_18009, L3_17968, world_17913, RG_17925, frost_17998, PX_17947, PY_17948, c2_17911, LEAFS2_17993, ground4_18001, box10_17912, h4_17917, line8_18004, white2_17962, snowy7_17997, carX_17942, s2_17934, yh_17944, H0_17941, keep4_18019, big3_18012, turn5_17928, sunX_17953, view10_17949, inTunnel_18025, right_17946, land_17929, st4_17914, v_17921, vel_17920, k_17931, bot_17945, pale2_18003, here3_17939, here__17966, time_17926, sky2_17950, lamps3_17981, lampK_17978, glare_17983, thick_17985, win3_17988, hour_17984, dew_18011, doy_17957, sunEl_17951, bare6_17959, autumn2_17958, snow2_17960, ra_17963, rb_17964, rt_17965, now4_17990, own8_17919, len_17930, water5_18024, seaNow_18033, FARS2_18038, motor_18039, tone3_18008, across2_18079, airy2_18006, dry6_17999, rock3_18002, ride4_18155, veh_18157, folk3_18111, lives_18107, herd_18115, animal_18113, stroll2_18112, looks_18110, dust2_18116, blinkOn_18117, headlamp_18159, near13_18051, clearOf_18058, kit__18015);
}
if (!truthy(inTunnel_18025->v)) {
(void)({ Value t32416; t32416 = ({ const Value t32417 = mo_17918->v; if (t32417.none()) goto L32415; ({ const Value t32418[] = {f2176(keep4_18019, big3_18012, turn5_17928, sunX_17953, view10_17949, along3_18118, inTunnel_18025, c2_17911, box10_17912, right_17946, world_17913, land_17929, st4_17914, s2_17934, v_17921, vel_17920, f3_17932, k_17931, dz_17924, PX_17947, PY_17948, H0_17941, yh_17944, bot_17945, X02_18043, X12_18044, L3_17968, line8_18004, pale2_18003, white2_17962, here3_17939, here__17966, time_17926, sky2_17950, lamps3_17981, lampK_17978, glare_17983, thick_17985, win3_17988, hour_17984, dew_18011, doy_17957, sunEl_17951, bare6_17959, autumn2_17958, snow2_17960, ra_17963, rb_17964, rt_17965, RG_17925, now4_17990, own8_17919, len_17930, water5_18024, seaNow_18033, FARS2_18038, motor_18039, tone3_18008, across2_18079, airy2_18006, frost_17998, dry6_17999, ground4_18001, rock3_18002, smear_18009, ride4_18155, veh_18157, folk3_18111, lives_18107, herd_18115, animal_18113, stroll2_18112, looks_18110, dust2_18116, blinkOn_18117, headlamp_18159, near13_18051, clearOf_18058, kit__18015)}; invoke(t32417, NM(831), SITE(20939), t32418, uint32_t(1)); }); }); L32415: t32416; });
}
for (Walk t32419(tunnels_18053->v); t32419.next();) { Value t_20297 = t32419.now();
if (truthy(get(t_20297, NM(1316), SITE(20940)))) {
{
if (!truthy(({ const Value t32420 = get(world_17913, NM(63), SITE(20941)); ({ const Value t32421[] = {f2176(keep4_18019, big3_18012, turn5_17928, sunX_17953, view10_17949, along3_18118, inTunnel_18025, c2_17911, box10_17912, right_17946, world_17913, land_17929, st4_17914, s2_17934, v_17921, vel_17920, f3_17932, k_17931, dz_17924, PX_17947, PY_17948, H0_17941, yh_17944, bot_17945, X02_18043, X12_18044, L3_17968, line8_18004, pale2_18003, white2_17962, here3_17939, here__17966, time_17926, sky2_17950, lamps3_17981, lampK_17978, glare_17983, thick_17985, win3_17988, hour_17984, dew_18011, doy_17957, sunEl_17951, bare6_17959, autumn2_17958, snow2_17960, ra_17963, rb_17964, rt_17965, RG_17925, now4_17990, own8_17919, len_17930, water5_18024, seaNow_18033, FARS2_18038, motor_18039, tone3_18008, across2_18079, airy2_18006, frost_17998, dry6_17999, ground4_18001, rock3_18002, smear_18009, ride4_18155, veh_18157, folk3_18111, lives_18107, herd_18115, animal_18113, stroll2_18112, looks_18110, dust2_18116, blinkOn_18117, headlamp_18159, near13_18051, clearOf_18058, kit__18015), t_20297}; invoke(t32420, NM(350), SITE(20942), t32421, uint32_t(2)); }); }))) {
(void)f2093(t_20297, world_17913, X02_18043, X12_18044, L3_17968, c2_17911, PX_17947, bot_17945, ground4_18001, PY_17948, s2_17934, pale2_18003, v_17921, k_17931, smear_18009, carX_17942, f3_17932, dz_17924, yh_17944, H0_17941, now4_17990, RG_17925, ra_17963, rb_17964, rt_17965, doy_17957);
}
(void)({ const Value t32422 = get(world_17913, NM(63), SITE(20943)); ({ const Value t32423[] = {f2176(keep4_18019, big3_18012, turn5_17928, sunX_17953, view10_17949, along3_18118, inTunnel_18025, c2_17911, box10_17912, right_17946, world_17913, land_17929, st4_17914, s2_17934, v_17921, vel_17920, f3_17932, k_17931, dz_17924, PX_17947, PY_17948, H0_17941, yh_17944, bot_17945, X02_18043, X12_18044, L3_17968, line8_18004, pale2_18003, white2_17962, here3_17939, here__17966, time_17926, sky2_17950, lamps3_17981, lampK_17978, glare_17983, thick_17985, win3_17988, hour_17984, dew_18011, doy_17957, sunEl_17951, bare6_17959, autumn2_17958, snow2_17960, ra_17963, rb_17964, rt_17965, RG_17925, now4_17990, own8_17919, len_17930, water5_18024, seaNow_18033, FARS2_18038, motor_18039, tone3_18008, across2_18079, airy2_18006, frost_17998, dry6_17999, ground4_18001, rock3_18002, smear_18009, ride4_18155, veh_18157, folk3_18111, lives_18107, herd_18115, animal_18113, stroll2_18112, looks_18110, dust2_18116, blinkOn_18117, headlamp_18159, near13_18051, clearOf_18058, kit__18015), t_20297}; invoke(t32422, NM(1366), SITE(20944), t32423, uint32_t(2)); }); });
}
} else {
(void)f2093(t_20297, world_17913, X02_18043, X12_18044, L3_17968, c2_17911, PX_17947, bot_17945, ground4_18001, PY_17948, s2_17934, pale2_18003, v_17921, k_17931, smear_18009, carX_17942, f3_17932, dz_17924, yh_17944, H0_17941, now4_17990, RG_17925, ra_17963, rb_17964, rt_17965, doy_17957);
}
}
for (Walk t32424(near13_18051->v); t32424.next();) { Value g_20298 = t32424.now();
if (((equal(get(g_20298, NM(9), SITE(20945)), TX(46)) && less(Value((num(get(g_20298, NM(64), SITE(20946))) - 260.0)), X12_18044->v, 0)) && less(add(get(g_20298, NM(65), SITE(20947)), Value(260.0)), X02_18043->v, 1))) {
(void)({ Value t32426; t32426 = ({ const Value t32427 = get(world_17913, NM(63), SITE(20948)); const Value t32428 = get(t32427, NM(1367), SITE(20949)); if (t32428.none()) goto L32425; ({ const Value t32429[] = {f2176(keep4_18019, big3_18012, turn5_17928, sunX_17953, view10_17949, along3_18118, inTunnel_18025, c2_17911, box10_17912, right_17946, world_17913, land_17929, st4_17914, s2_17934, v_17921, vel_17920, f3_17932, k_17931, dz_17924, PX_17947, PY_17948, H0_17941, yh_17944, bot_17945, X02_18043, X12_18044, L3_17968, line8_18004, pale2_18003, white2_17962, here3_17939, here__17966, time_17926, sky2_17950, lamps3_17981, lampK_17978, glare_17983, thick_17985, win3_17988, hour_17984, dew_18011, doy_17957, sunEl_17951, bare6_17959, autumn2_17958, snow2_17960, ra_17963, rb_17964, rt_17965, RG_17925, now4_17990, own8_17919, len_17930, water5_18024, seaNow_18033, FARS2_18038, motor_18039, tone3_18008, across2_18079, airy2_18006, frost_17998, dry6_17999, ground4_18001, rock3_18002, smear_18009, ride4_18155, veh_18157, folk3_18111, lives_18107, herd_18115, animal_18113, stroll2_18112, looks_18110, dust2_18116, blinkOn_18117, headlamp_18159, near13_18051, clearOf_18058, kit__18015), g_20298, Value(false)}; call(t32428, t32427, t32429, uint32_t(3)); }); }); L32425: t32426; });
}
}
(void)({ Value t32431; t32431 = ({ const Value t32432 = get(world_17913, NM(63), SITE(20950)); const Value t32433 = get(t32432, NM(1368), SITE(20951)); if (t32433.none()) goto L32430; ({ const Value t32434[] = {f2176(keep4_18019, big3_18012, turn5_17928, sunX_17953, view10_17949, along3_18118, inTunnel_18025, c2_17911, box10_17912, right_17946, world_17913, land_17929, st4_17914, s2_17934, v_17921, vel_17920, f3_17932, k_17931, dz_17924, PX_17947, PY_17948, H0_17941, yh_17944, bot_17945, X02_18043, X12_18044, L3_17968, line8_18004, pale2_18003, white2_17962, here3_17939, here__17966, time_17926, sky2_17950, lamps3_17981, lampK_17978, glare_17983, thick_17985, win3_17988, hour_17984, dew_18011, doy_17957, sunEl_17951, bare6_17959, autumn2_17958, snow2_17960, ra_17963, rb_17964, rt_17965, RG_17925, now4_17990, own8_17919, len_17930, water5_18024, seaNow_18033, FARS2_18038, motor_18039, tone3_18008, across2_18079, airy2_18006, frost_17998, dry6_17999, ground4_18001, rock3_18002, smear_18009, ride4_18155, veh_18157, folk3_18111, lives_18107, herd_18115, animal_18113, stroll2_18112, looks_18110, dust2_18116, blinkOn_18117, headlamp_18159, near13_18051, clearOf_18058, kit__18015)}; call(t32433, t32432, t32434, uint32_t(1)); }); }); L32430: t32431; });
for (Walk t32435(small10_18063); t32435.next();) { Value q2_20299 = t32435.now();
if (truthy(({ const bool t32438 = !truthy(get(q2_20299, NM(1369), SITE(20952))); !t32438 ? Value(t32438) : ({ const bool t32437 = less(get(q2_20299, NM(88), SITE(20953)), Value(45.0), 2); t32437 ? Value(t32437) : ({ const Value t32436 = motor_18039->v; !truthy(t32436) ? t32436 : Value(less(get(q2_20299, NM(88), SITE(20954)), Value(56.0), 0)); }); }); }))) {
(void)f2034(q2_20299, rests_17915, f3_17932, dz_17924, PX_17947, PY_17948, world_17913, land_17929, line8_18004, airy2_18006, tone3_18008, L3_17968, c2_17911, SOFT7_17971, herd_18115, time_17926, here3_17939, dust2_18116, veh_18157, turn5_17928, white2_17962, blinkOn_18117, folk3_18111, looks_18110, RG_17925, v_17921, s2_17934, frost_17998, LEAFS2_17993, stroll2_18112, st4_17914, keep4_18019, big3_18012, sunX_17953, view10_17949, along3_18118, inTunnel_18025, box10_17912, right_17946, vel_17920, k_17931, H0_17941, yh_17944, bot_17945, X02_18043, X12_18044, pale2_18003, here__17966, sky2_17950, lamps3_17981, lampK_17978, glare_17983, thick_17985, win3_17988, hour_17984, dew_18011, doy_17957, sunEl_17951, bare6_17959, autumn2_17958, snow2_17960, ra_17963, rb_17964, rt_17965, now4_17990, own8_17919, len_17930, water5_18024, seaNow_18033, FARS2_18038, motor_18039, across2_18079, dry6_17999, ground4_18001, rock3_18002, smear_18009, ride4_18155, lives_18107, animal_18113, headlamp_18159, near13_18051, clearOf_18058, kit__18015, WX_17969, note2_18013, gone__17927, snowy7_17997, carX_17942, mo_17918, need3_17976, facing_17955, w_17916);
}
}
for (Walk t32439(stations_18054->v); t32439.next();) { Value i_20300 = t32439.now();
if ((less(({ Value t32440 = get(i_20300, NM(64), SITE(20955)); add(t32440, get(G.STOP_554, NM(80), SITE(20956))); }), X02_18043->v, 1) && less(Value(({ Value t32441 = get(i_20300, NM(64), SITE(20957)); (num(t32441) - num(get(G.STOP_554, NM(80), SITE(20958)))); })), X12_18044->v, 0))) {
(void)({ const bool t32442 = true; set(i_20300, NM(102), Value(t32442), SITE(20959)); t32442; });
} else {
(void)({ const bool t32443 = false; set(i_20300, NM(102), Value(t32443), SITE(20960)); t32443; });
}
}
(void)({ const Value t32444 = c2_17911->v; invoke(t32444, NM(141), SITE(20961), nullptr, uint32_t(0)); });
{
double zb_20301 = (Jmax(3.0, ({ double t32445 = (num(eye4_17940->v) * num(f3_17932->v)); (t32445 / Jmax(1.0, (num(bot_17945->v) - num(yh_17944->v)))); })) - num(dz_17924->v));
for (Walk t32446(solid__18124); t32446.next();) { Value l_20302 = t32446.now();
{
(void)({ const Value t32447 = l_20302; ({ const Value t32448[] = {Value(function(w2244, "", 2, {Value(reinterpret_cast<uint64_t>(PX_17947), 0), Value(reinterpret_cast<uint64_t>(X02_18043), 0), Value(dX_18042), N__18049, Value(reinterpret_cast<uint64_t>(PY_17948), 0), P14_18046, V3_18047, Value(reinterpret_cast<uint64_t>(c2_17911), 0), Value(reinterpret_cast<uint64_t>(carX_17942), 0), Value(reinterpret_cast<uint64_t>(s2_17934), 0), Value(reinterpret_cast<uint64_t>(f3_17932), 0), Value(reinterpret_cast<uint64_t>(dz_17924), 0), Value(reinterpret_cast<uint64_t>(yh_17944), 0), Value(reinterpret_cast<uint64_t>(H0_17941), 0)}, 2))}; invoke(t32447, NM(12), SITE(20962), t32448, uint32_t(1)); }); });
Value a2_20303 = element(l_20302, 0.0); Value b_20304 = element(l_20302, (num(lengthOf(l_20302, SITE(20963))) - 1.0));
(void)({ const Value t32449 = c2_17911->v; ({ const Value t32450[] = {(equal(b_20304, Value(M7_18045)) ? add(right_17946->v, Value(20.0)) : f2154(add(X02_18043->v, Value((num(b_20304) * dX_18042))), Value(zb_20301), carX_17942, s2_17934, f3_17932, dz_17924)), add(bot_17945->v, Value(2.0))}; invoke(t32449, NM(147), SITE(20964), t32450, uint32_t(2)); }); });
(void)({ const Value t32451 = c2_17911->v; ({ const Value t32452[] = {(truthy(a2_20303) ? f2154(add(X02_18043->v, Value((num(a2_20303) * dX_18042))), Value(zb_20301), carX_17942, s2_17934, f3_17932, dz_17924) : Value((num(get(box10_17912, NM(0), SITE(20965))) - 20.0))), add(bot_17945->v, Value(2.0))}; invoke(t32451, NM(147), SITE(20966), t32452, uint32_t(2)); }); });
(void)({ const Value t32453 = c2_17911->v; invoke(t32453, NM(146), SITE(20967), nullptr, uint32_t(0)); });
}
}
}
(void)({ Value t32459 = c2_17911->v; ({ const Value t32458 = ({ const Value t32454[] = {(truthy(inTunnel_18025->v) ? ({ const Value t32455[] = {({ const Value t32456 = L3_17968->v; ({ const Value t32457[] = {f2167(TX(1744), now4_17990, RG_17925, ra_17963, rb_17964, rt_17965, doy_17957)}; invoke(t32456, NM(237), SITE(20968), t32457, uint32_t(1)); }); }), G.BLACK7_1547, Value(0.66)}; call(G.mixc_1469, undefined, t32455, uint32_t(3)); }) : ground4_18001->v)}; call(G.css_1468, undefined, t32454, uint32_t(1)); }); set(t32459, NM(49), t32458, SITE(20969)); t32458; }); });
(void)({ const Value t32460 = c2_17911->v; invoke(t32460, NM(143), SITE(20970), nullptr, uint32_t(0)); });
if ((less(get(L3_17968->v, NM(594), SITE(20971)), Value(0.02), 1) && !truthy(inTunnel_18025->v))) {
{
(void)({ Value t32463 = c2_17911->v; ({ const Value t32462 = ({ double t32461 = (0.15 - (0.01 * num(white2_17962->v))); f1943(t32461, (0.13 - (0.05 * num(white2_17962->v))), c2_17911, box10_17912, right_17946, w_17916, sunX_17953, L3_17968); }); set(t32463, NM(49), t32462, SITE(20972)); t32462; }); });
(void)({ const Value t32464 = c2_17911->v; invoke(t32464, NM(143), SITE(20973), nullptr, uint32_t(0)); });
}
}
for (Walk t32465(tunnels_18053->v); t32465.next();) { Value t_20309 = t32465.now();
{
double a2_20310 = Jmax(0.0, std::ceil((((num(get(t_20309, NM(64), SITE(20974))) - 4.0) - num(X02_18043->v)) / dX_18042))); double b_20311 = Jmin(M7_18045, std::floor(((num(add(get(t_20309, NM(65), SITE(20975)), Value(4.0))) - num(X02_18043->v)) / dX_18042)));
if ((b_20311 <= a2_20310)) {
continue;
}
double zb_20312 = (Jmax(4.0, ({ double t32466 = (num(eye4_17940->v) * num(f3_17932->v)); (t32466 / Jmax(1.0, (num(bot_17945->v) - num(yh_17944->v)))); })) - num(dz_17924->v)); double Xa_20313 = num(add(X02_18043->v, Value((a2_20310 * dX_18042)))); double Xb_20314 = num(add(X02_18043->v, Value((b_20311 * dX_18042)))); Value dark4_20315 = ({ const Value t32467[] = {({ const Value t32468 = L3_17968->v; ({ const Value t32469[] = {f2167(TX(1744), now4_17990, RG_17925, ra_17963, rb_17964, rt_17965, doy_17957)}; invoke(t32468, NM(237), SITE(20976), t32469, uint32_t(1)); }); }), G.BLACK7_1547, Value(0.66)}; call(G.mixc_1469, undefined, t32467, uint32_t(3)); });
(void)({ const Value t32470 = c2_17911->v; invoke(t32470, NM(54), SITE(20977), nullptr, uint32_t(0)); });
(void)({ const Value t32471 = c2_17911->v; invoke(t32471, NM(141), SITE(20978), nullptr, uint32_t(0)); });
{ double i_20316 = a2_20310;
for (; (i_20316 <= b_20311); (i_20316 = (i_20316 + 1.0))) {
{
Value x_20317 = ({ Value t32473 = add(X02_18043->v, Value((i_20316 * dX_18042))); f2154(t32473, element(N__18049, i_20316), carX_17942, s2_17934, f3_17932, dz_17924); }); double y_20318 = ({ Value t32474 = add(element(P14_18046, i_20316), Value(0.02)); f2155(t32474, element(N__18049, i_20316), yh_17944, H0_17941, f3_17932, dz_17924); });
if ((i_20316 > a2_20310)) { (void)({ const Value t32475 = c2_17911->v; ({ const Value t32476[] = {x_20317, Value(y_20318)}; invoke(t32475, NM(147), SITE(20979), t32476, uint32_t(2)); }); });
 } else { (void)({ const Value t32477 = c2_17911->v; ({ const Value t32478[] = {x_20317, Value(y_20318)}; invoke(t32477, NM(148), SITE(20980), t32478, uint32_t(2)); }); });
 }
}
} }
(void)({ const Value t32479 = c2_17911->v; ({ const Value t32480[] = {f2154(Value(Xb_20314), Value(zb_20312), carX_17942, s2_17934, f3_17932, dz_17924), add(bot_17945->v, Value(2.0))}; invoke(t32479, NM(147), SITE(20981), t32480, uint32_t(2)); }); });
(void)({ const Value t32481 = c2_17911->v; ({ const Value t32482[] = {f2154(Value(Xa_20313), Value(zb_20312), carX_17942, s2_17934, f3_17932, dz_17924), add(bot_17945->v, Value(2.0))}; invoke(t32481, NM(147), SITE(20982), t32482, uint32_t(2)); }); });
(void)({ const Value t32483 = c2_17911->v; invoke(t32483, NM(146), SITE(20983), nullptr, uint32_t(0)); });
(void)({ Value t32486 = c2_17911->v; ({ const Value t32485 = ({ const Value t32484[] = {dark4_20315}; call(G.css_1468, undefined, t32484, uint32_t(1)); }); set(t32486, NM(49), t32485, SITE(20984)); t32485; }); });
(void)({ const Value t32487 = c2_17911->v; invoke(t32487, NM(143), SITE(20985), nullptr, uint32_t(0)); });
if (!truthy(inTunnel_18025->v)) {
{
(void)({ Value t32490 = c2_17911->v; ({ const Value t32489 = ({ const Value t32488[] = {line8_18004->v, Value(0.5)}; call(G.css_1468, undefined, t32488, uint32_t(2)); }); set(t32490, NM(140), t32489, SITE(20986)); t32489; }); });
(void)({ const double t32491 = 1.0; set(c2_17911->v, NM(144), Value(t32491), SITE(20987)); t32491; });
(void)({ const Value t32492 = c2_17911->v; invoke(t32492, NM(145), SITE(20988), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t32493 = c2_17911->v; invoke(t32493, NM(262), SITE(20989), nullptr, uint32_t(0)); });
(void)({ const Value t32494 = c2_17911->v; invoke(t32494, NM(141), SITE(20990), nullptr, uint32_t(0)); });
{ double j_20319 = 0.0;
for (; (j_20319 < 4.0); (j_20319 = (j_20319 + 1.0))) {
for (Walk t32496(listed({Value(0.0), Value(1.0)})); t32496.next();) { Value back__20320 = t32496.now();
{ double i_20321 = 0.0;
for (; (i_20321 <= 24.0); (i_20321 = (i_20321 + 1.0))) {
{
double u_20322 = (truthy(back__20320) ? (24.0 - i_20321) : i_20321); Value X_20323 = add(s2_17934->v, Value(({ double t32499 = (num(({ Value t32498 = get(box10_17912, NM(0), SITE(20991)); add(t32498, Value(((num(w_17916->v) * u_20322) / 24.0))); })) - num(carX_17942->v)); (t32499 / (num(f3_17932->v) / 26.0)); }))); double y_20324 = ({ double t32506 = ({ double t32504 = ({ double t32502 = (f2155(({ const Value t32500 = world_17913; ({ const Value t32501[] = {s2_17934->v}; invoke(t32500, NM(344), SITE(20992), t32501, uint32_t(1)); }); }), Value(26.0), yh_17944, H0_17941, f3_17932, dz_17924) + 26.0); (t32502 + (j_20319 * 52.0)); }); (t32504 + (22.0 * num(({ const Value t32503[] = {get(world_17913, NM(86), SITE(20993)), Value((655.0 + j_20319)), Value((num(X_20323) / 60.0))}; call(G.noise_30, undefined, t32503, uint32_t(3)); })))); }); (t32506 + (truthy(back__20320) ? (9.0 + (7.0 * num(({ const Value t32505[] = {get(world_17913, NM(86), SITE(20994)), Value((659.0 + j_20319)), Value((num(X_20323) / 34.0))}; call(G.noise_30, undefined, t32505, uint32_t(3)); })))) : 0.0)); });
(void)({ const Value t32507 = c2_17911->v; const Value t32508 = element(t32507, (truthy(({ const double t32509 = i_20321; truthy(t32509) ? Value(t32509) : back__20320; })) ? TX(89) : TX(90))); ({ const Value t32510[] = {({ Value t32511 = get(box10_17912, NM(0), SITE(20995)); add(t32511, Value(((num(w_17916->v) * u_20322) / 24.0))); }), Value(y_20324)}; call(t32508, t32507, t32510, uint32_t(2)); }); });
}
} }
}
} }
(void)({ Value t32515 = c2_17911->v; ({ const Value t32514 = ({ const Value t32512[] = {({ const Value t32513[] = {dark4_20315, pale2_18003->v, Value(0.1)}; call(G.mixc_1469, undefined, t32513, uint32_t(3)); })}; call(G.css_1468, undefined, t32512, uint32_t(1)); }); set(t32515, NM(49), t32514, SITE(20996)); t32514; }); });
(void)({ const Value t32516 = c2_17911->v; invoke(t32516, NM(143), SITE(20997), nullptr, uint32_t(0)); });
(void)({ const Value t32517 = c2_17911->v; invoke(t32517, NM(61), SITE(20998), nullptr, uint32_t(0)); });
if (truthy(get(t_20309, NM(1316), SITE(20999)))) {
(void)({ const Value t32518 = get(world_17913, NM(63), SITE(21000)); ({ const Value t32519[] = {f2176(keep4_18019, big3_18012, turn5_17928, sunX_17953, view10_17949, along3_18118, inTunnel_18025, c2_17911, box10_17912, right_17946, world_17913, land_17929, st4_17914, s2_17934, v_17921, vel_17920, f3_17932, k_17931, dz_17924, PX_17947, PY_17948, H0_17941, yh_17944, bot_17945, X02_18043, X12_18044, L3_17968, line8_18004, pale2_18003, white2_17962, here3_17939, here__17966, time_17926, sky2_17950, lamps3_17981, lampK_17978, glare_17983, thick_17985, win3_17988, hour_17984, dew_18011, doy_17957, sunEl_17951, bare6_17959, autumn2_17958, snow2_17960, ra_17963, rb_17964, rt_17965, RG_17925, now4_17990, own8_17919, len_17930, water5_18024, seaNow_18033, FARS2_18038, motor_18039, tone3_18008, across2_18079, airy2_18006, frost_17998, dry6_17999, ground4_18001, rock3_18002, smear_18009, ride4_18155, veh_18157, folk3_18111, lives_18107, herd_18115, animal_18113, stroll2_18112, looks_18110, dust2_18116, blinkOn_18117, headlamp_18159, near13_18051, clearOf_18058, kit__18015), t_20309}; invoke(t32518, NM(635), SITE(21001), t32519, uint32_t(2)); }); });
}
}
}
for (Walk t32520(bridges_18052); t32520.next();) { Value b_20325 = t32520.now();
{
double n3_20326 = Jmax(1.0, Jround((num(get(b_20325, NM(11), SITE(21002))) / 42.0))); Value a2_20327 = ({ const Value t32521[] = {({ const Value t32522[] = {line8_18004->v, get(L3_17968->v, NM(63), SITE(21003)), Value(0.35)}; call(G.mixc_1469, undefined, t32522, uint32_t(3)); })}; call(G.css_1468, undefined, t32521, uint32_t(1)); });
(void)({ const Value t32523 = a2_20327; set(c2_17911->v, NM(140), t32523, SITE(21004)); t32523; });
(void)({ Value t32530 = c2_17911->v; ({ const Value t32529 = ({ const Value t32524[] = {({ const Value t32525[] = {({ const Value t32526 = L3_17968->v; ({ const Value t32527[] = {({ const Value t32528[] = {listed({Value(120.0), Value(122.0), Value(120.0)}), listed({Value(138.0), Value(122.0), Value(100.0)}), get(L3_17968->v, NM(594), SITE(21005))}; call(G.mixc_1469, undefined, t32528, uint32_t(3)); })}; invoke(t32526, NM(237), SITE(21006), t32527, uint32_t(1)); }); }), get(L3_17968->v, NM(63), SITE(21007)), Value(0.3)}; call(G.mixc_1469, undefined, t32525, uint32_t(3)); })}; call(G.css_1468, undefined, t32524, uint32_t(1)); }); set(t32530, NM(49), t32529, SITE(21008)); t32529; }); });
{ double i_20328 = 1.0;
for (; (i_20328 < n3_20326); (i_20328 = (i_20328 + 1.0))) {
{
Value X_20329 = ({ Value t32533 = get(b_20325, NM(64), SITE(21009)); add(t32533, Value((({ Value t32532 = get(b_20325, NM(11), SITE(21010)); (num(t32532) * i_20328); }) / n3_20326))); }); Value x_20330 = f2154(X_20329, Value(31.0), carX_17942, s2_17934, f3_17932, dz_17924); double W8_20331 = ({ double t32534 = (1.3 * num(f3_17932->v)); (t32534 / num(add(Value(31.0), dz_17924->v))); });
if ((less(x_20330, Value((num(get(box10_17912, NM(0), SITE(21011))) - 20.0)), 0) || less(x_20330, add(right_17946->v, Value(20.0)), 1))) {
continue;
}
double y_20332 = f2155(Value((num(({ const Value t32535 = world_17913; ({ const Value t32536[] = {X_20329}; invoke(t32535, NM(344), SITE(21012), t32536, uint32_t(1)); }); })) - 1.2)), Value(31.0), yh_17944, H0_17941, f3_17932, dz_17924);
(void)({ const Value t32537 = c2_17911->v; invoke(t32537, NM(141), SITE(21013), nullptr, uint32_t(0)); });
(void)({ const Value t32538 = c2_17911->v; ({ const Value t32539[] = {Value((num(x_20330) - (W8_20331 / 2.0))), Value(y_20332), Value(W8_20331), Value(((num(bot_17945->v) - y_20332) + 4.0))}; invoke(t32538, NM(235), SITE(21014), t32539, uint32_t(4)); }); });
(void)({ const Value t32540 = c2_17911->v; invoke(t32540, NM(143), SITE(21015), nullptr, uint32_t(0)); });
(void)({ const double t32541 = 0.8; set(c2_17911->v, NM(144), Value(t32541), SITE(21016)); t32541; });
(void)({ const Value t32542 = c2_17911->v; invoke(t32542, NM(145), SITE(21017), nullptr, uint32_t(0)); });
}
} }
}
}
for (Walk t32543(stations_18054->v); t32543.next();) { Value i_20333 = t32543.now();
if (truthy(get(i_20333, NM(102), SITE(21018)))) {
(void)({ const Value t32544 = (equal(get(i_20333, NM(9), SITE(21019)), TX(18)) ? G.restBack_5716 : G.shopBack_5708); ({ const Value t32545[] = {f2176(keep4_18019, big3_18012, turn5_17928, sunX_17953, view10_17949, along3_18118, inTunnel_18025, c2_17911, box10_17912, right_17946, world_17913, land_17929, st4_17914, s2_17934, v_17921, vel_17920, f3_17932, k_17931, dz_17924, PX_17947, PY_17948, H0_17941, yh_17944, bot_17945, X02_18043, X12_18044, L3_17968, line8_18004, pale2_18003, white2_17962, here3_17939, here__17966, time_17926, sky2_17950, lamps3_17981, lampK_17978, glare_17983, thick_17985, win3_17988, hour_17984, dew_18011, doy_17957, sunEl_17951, bare6_17959, autumn2_17958, snow2_17960, ra_17963, rb_17964, rt_17965, RG_17925, now4_17990, own8_17919, len_17930, water5_18024, seaNow_18033, FARS2_18038, motor_18039, tone3_18008, across2_18079, airy2_18006, frost_17998, dry6_17999, ground4_18001, rock3_18002, smear_18009, ride4_18155, veh_18157, folk3_18111, lives_18107, herd_18115, animal_18113, stroll2_18112, looks_18110, dust2_18116, blinkOn_18117, headlamp_18159, near13_18051, clearOf_18058, kit__18015), i_20333}; call(t32544, undefined, t32545, uint32_t(2)); }); });
}
}
Value tar__18125 = ({ const Value t32546[] = {f2176(keep4_18019, big3_18012, turn5_17928, sunX_17953, view10_17949, along3_18118, inTunnel_18025, c2_17911, box10_17912, right_17946, world_17913, land_17929, st4_17914, s2_17934, v_17921, vel_17920, f3_17932, k_17931, dz_17924, PX_17947, PY_17948, H0_17941, yh_17944, bot_17945, X02_18043, X12_18044, L3_17968, line8_18004, pale2_18003, white2_17962, here3_17939, here__17966, time_17926, sky2_17950, lamps3_17981, lampK_17978, glare_17983, thick_17985, win3_17988, hour_17984, dew_18011, doy_17957, sunEl_17951, bare6_17959, autumn2_17958, snow2_17960, ra_17963, rb_17964, rt_17965, RG_17925, now4_17990, own8_17919, len_17930, water5_18024, seaNow_18033, FARS2_18038, motor_18039, tone3_18008, across2_18079, airy2_18006, frost_17998, dry6_17999, ground4_18001, rock3_18002, smear_18009, ride4_18155, veh_18157, folk3_18111, lives_18107, herd_18115, animal_18113, stroll2_18112, looks_18110, dust2_18116, blinkOn_18117, headlamp_18159, near13_18051, clearOf_18058, kit__18015), X02_18043->v, X12_18044->v}; call(G.baseOf_1455, undefined, t32546, uint32_t(3)); });
(void)({ const Value t32547 = c2_17911->v; invoke(t32547, NM(141), SITE(21020), nullptr, uint32_t(0)); });
(void)f2237(A3_18048, undefined, M7_18045, PX_17947, X02_18043, dX_18042, PY_17948, P14_18046, c2_17911, carX_17942, s2_17934, f3_17932, dz_17924, yh_17944, H0_17941);
(void)f2238(N__18049, undefined, M7_18045, c2_17911, PX_17947, X02_18043, dX_18042, PY_17948, P14_18046, carX_17942, s2_17934, f3_17932, dz_17924, yh_17944, H0_17941);
(void)({ const Value t32548 = c2_17911->v; invoke(t32548, NM(146), SITE(21021), nullptr, uint32_t(0)); });
(void)({ Value t32551 = c2_17911->v; ({ const Value t32550 = ({ const Value t32549[] = {tar__18125}; call(G.css_1468, undefined, t32549, uint32_t(1)); }); set(t32551, NM(49), t32550, SITE(21022)); t32550; }); });
(void)({ const Value t32552 = c2_17911->v; invoke(t32552, NM(143), SITE(21023), nullptr, uint32_t(0)); });
Value RR__18126 = made(SHAPE(357), {A3_18048, N__18049, P14_18046, Q__18050, Value(M7_18045), Value(dX_18042), X02_18043->v, X12_18044->v, asphalt_18120, rail3_18134, inTunnel_18025->v, DIRTY_18040, BLIND_18041});
{
Value tops2_20334 = ({ const Value t32553 = world_17913; ({ const Value t32554[] = {X02_18043->v, X12_18044->v}; invoke(t32553, NM(383), SITE(21024), t32554, uint32_t(2)); }); });
{ double i_20335 = 0.0;
for (; (i_20335 <= M7_18045); (i_20335 = (i_20335 + 1.0))) {
{
double X_20336 = num(add(X02_18043->v, Value((i_20335 * dX_18042))));
(void)({ double t32559 = i_20335; ({ const double t32558 = (truthy(({ const Value t32556 = tops2_20334; ({ const Value t32557[] = {Value(function(w2245, "", 1, {Value(X_20336)}, 2))}; invoke(t32556, NM(8), SITE(21025), t32557, uint32_t(1)); }); })) ? 1.0 : 0.0); put(DIRTY_18040, Value(t32559), Value(t32558)); t32558; }); });
(void)({ double t32563 = i_20335; ({ const double t32562 = (truthy(({ const Value t32560 = world_17913; ({ const Value t32561[] = {Value(X_20336)}; invoke(t32560, NM(382), SITE(21026), t32561, uint32_t(1)); }); })) ? 1.0 : 0.0); put(BLIND_18041, Value(t32563), Value(t32562)); t32562; }); });
}
} }
}
(void)({ const Value t32564[] = {Value(function(w2246, "", 0, {RR__18126, Value(reinterpret_cast<uint64_t>(keep4_18019), 0), Value(reinterpret_cast<uint64_t>(big3_18012), 0), Value(reinterpret_cast<uint64_t>(turn5_17928), 0), Value(reinterpret_cast<uint64_t>(sunX_17953), 0), Value(reinterpret_cast<uint64_t>(view10_17949), 0), Value(reinterpret_cast<uint64_t>(along3_18118), 0), Value(reinterpret_cast<uint64_t>(inTunnel_18025), 0), Value(reinterpret_cast<uint64_t>(c2_17911), 0), box10_17912, Value(reinterpret_cast<uint64_t>(right_17946), 0), world_17913, Value(reinterpret_cast<uint64_t>(land_17929), 0), st4_17914, Value(reinterpret_cast<uint64_t>(s2_17934), 0), Value(reinterpret_cast<uint64_t>(v_17921), 0), Value(reinterpret_cast<uint64_t>(vel_17920), 0), Value(reinterpret_cast<uint64_t>(f3_17932), 0), Value(reinterpret_cast<uint64_t>(k_17931), 0), Value(reinterpret_cast<uint64_t>(dz_17924), 0), Value(reinterpret_cast<uint64_t>(PX_17947), 0), Value(reinterpret_cast<uint64_t>(PY_17948), 0), Value(reinterpret_cast<uint64_t>(H0_17941), 0), Value(reinterpret_cast<uint64_t>(yh_17944), 0), Value(reinterpret_cast<uint64_t>(bot_17945), 0), Value(reinterpret_cast<uint64_t>(X02_18043), 0), Value(reinterpret_cast<uint64_t>(X12_18044), 0), Value(reinterpret_cast<uint64_t>(L3_17968), 0), Value(reinterpret_cast<uint64_t>(line8_18004), 0), Value(reinterpret_cast<uint64_t>(pale2_18003), 0), Value(reinterpret_cast<uint64_t>(white2_17962), 0), Value(reinterpret_cast<uint64_t>(here3_17939), 0), Value(reinterpret_cast<uint64_t>(here__17966), 0), Value(reinterpret_cast<uint64_t>(time_17926), 0), Value(reinterpret_cast<uint64_t>(sky2_17950), 0), Value(reinterpret_cast<uint64_t>(lamps3_17981), 0), Value(reinterpret_cast<uint64_t>(lampK_17978), 0), Value(reinterpret_cast<uint64_t>(glare_17983), 0), Value(reinterpret_cast<uint64_t>(thick_17985), 0), Value(reinterpret_cast<uint64_t>(win3_17988), 0), Value(reinterpret_cast<uint64_t>(hour_17984), 0), Value(reinterpret_cast<uint64_t>(dew_18011), 0), Value(reinterpret_cast<uint64_t>(doy_17957), 0), Value(reinterpret_cast<uint64_t>(sunEl_17951), 0), Value(reinterpret_cast<uint64_t>(bare6_17959), 0), Value(reinterpret_cast<uint64_t>(autumn2_17958), 0), Value(reinterpret_cast<uint64_t>(snow2_17960), 0), Value(reinterpret_cast<uint64_t>(ra_17963), 0), Value(reinterpret_cast<uint64_t>(rb_17964), 0), Value(reinterpret_cast<uint64_t>(rt_17965), 0), Value(reinterpret_cast<uint64_t>(RG_17925), 0), Value(reinterpret_cast<uint64_t>(now4_17990), 0), Value(reinterpret_cast<uint64_t>(own8_17919), 0), Value(reinterpret_cast<uint64_t>(len_17930), 0), Value(reinterpret_cast<uint64_t>(water5_18024), 0), Value(reinterpret_cast<uint64_t>(seaNow_18033), 0), Value(reinterpret_cast<uint64_t>(FARS2_18038), 0), Value(reinterpret_cast<uint64_t>(motor_18039), 0), Value(reinterpret_cast<uint64_t>(tone3_18008), 0), Value(reinterpret_cast<uint64_t>(across2_18079), 0), Value(reinterpret_cast<uint64_t>(airy2_18006), 0), Value(reinterpret_cast<uint64_t>(frost_17998), 0), Value(reinterpret_cast<uint64_t>(dry6_17999), 0), Value(reinterpret_cast<uint64_t>(ground4_18001), 0), Value(reinterpret_cast<uint64_t>(rock3_18002), 0), Value(reinterpret_cast<uint64_t>(smear_18009), 0), Value(reinterpret_cast<uint64_t>(ride4_18155), 0), Value(reinterpret_cast<uint64_t>(veh_18157), 0), Value(reinterpret_cast<uint64_t>(folk3_18111), 0), Value(reinterpret_cast<uint64_t>(lives_18107), 0), Value(reinterpret_cast<uint64_t>(herd_18115), 0), Value(reinterpret_cast<uint64_t>(animal_18113), 0), Value(reinterpret_cast<uint64_t>(stroll2_18112), 0), Value(reinterpret_cast<uint64_t>(looks_18110), 0), Value(reinterpret_cast<uint64_t>(dust2_18116), 0), Value(reinterpret_cast<uint64_t>(blinkOn_18117), 0), Value(reinterpret_cast<uint64_t>(headlamp_18159), 0), Value(reinterpret_cast<uint64_t>(near13_18051), 0), Value(reinterpret_cast<uint64_t>(clearOf_18058), 0), Value(reinterpret_cast<uint64_t>(kit__18015), 0)}, 2))}; call(G.plain_322, undefined, t32564, uint32_t(1)); });
(void)({ const Value t32565 = c2_17911->v; invoke(t32565, NM(141), SITE(21027), nullptr, uint32_t(0)); });
(void)f2237(A3_18048, undefined, M7_18045, PX_17947, X02_18043, dX_18042, PY_17948, P14_18046, c2_17911, carX_17942, s2_17934, f3_17932, dz_17924, yh_17944, H0_17941);
(void)f2238(N__18049, undefined, M7_18045, c2_17911, PX_17947, X02_18043, dX_18042, PY_17948, P14_18046, carX_17942, s2_17934, f3_17932, dz_17924, yh_17944, H0_17941);
(void)({ const Value t32566 = c2_17911->v; invoke(t32566, NM(146), SITE(21028), nullptr, uint32_t(0)); });
if ((less(get(L3_17968->v, NM(594), SITE(21029)), Value(0.02), 1) && !truthy(inTunnel_18025->v))) {
{
(void)({ Value t32568 = c2_17911->v; ({ const Value t32567 = f1943(0.17, 0.11, c2_17911, box10_17912, right_17946, w_17916, sunX_17953, L3_17968); set(t32568, NM(49), t32567, SITE(21030)); t32567; }); });
(void)({ const Value t32569 = c2_17911->v; invoke(t32569, NM(143), SITE(21031), nullptr, uint32_t(0)); });
}
}
double soiled_18127 = (1.0 - ((0.85 * num(({ const Value t32570 = DIRTY_18040; ({ const Value t32571[] = {Value(function(w2247, "", 2, {}, 2)), Value(0.0)}; invoke(t32570, NM(478), SITE(21032), t32571, uint32_t(2)); }); }))) / (M7_18045 + 1.0)));
if (less(get(here3_17939->v, NM(468), SITE(21033)), Value(0.05), 1)) {
{
{
Value g_20340 = ({ const Value t32572 = c2_17911->v; ({ const Value t32573[] = {get(box10_17912, NM(0), SITE(21034)), Value(0.0), right_17946->v, Value(0.0)}; invoke(t32572, NM(233), SITE(21035), t32573, uint32_t(4)); }); });
{ double i_20341 = 0.0;
for (; (i_20341 <= 4.0); (i_20341 = (i_20341 + 1.0))) {
(void)({ const Value t32575 = g_20340; ({ const Value t32576[] = {Value((i_20341 / 4.0)), ({ const Value t32577[] = {({ const Value t32578[] = {({ const Value t32579 = L3_17968->v; ({ const Value t32580[] = {Value((i_20341 / 4.0))}; invoke(t32579, NM(324), SITE(21036), t32580, uint32_t(1)); }); }), G.WHITE8_1544, Value(0.1)}; call(G.mixc_1469, undefined, t32578, uint32_t(3)); }), Value(((0.28 * num(get(here3_17939->v, NM(468), SITE(21037)))) * soiled_18127))}; call(G.css_1468, undefined, t32577, uint32_t(2)); })}; invoke(t32575, NM(234), SITE(21038), t32576, uint32_t(2)); }); });
} }
(void)({ const Value t32581 = g_20340; set(c2_17911->v, NM(49), t32581, SITE(21039)); t32581; });
}
(void)({ const Value t32582 = c2_17911->v; invoke(t32582, NM(143), SITE(21040), nullptr, uint32_t(0)); });
}
}
Value mark_18128 = ({ const Value t32583[] = {get(L3_17968->v, NM(204), SITE(21041)), G.WHITE8_1544, Value((0.45 + (0.3 * num(get(L3_17968->v, NM(231), SITE(21042))))))}; call(G.mixc_1469, undefined, t32583, uint32_t(3)); });
(void)({ const Value t32584[] = {Value(function(w2248, "", 0, {RR__18126, Value(reinterpret_cast<uint64_t>(keep4_18019), 0), Value(reinterpret_cast<uint64_t>(big3_18012), 0), Value(reinterpret_cast<uint64_t>(turn5_17928), 0), Value(reinterpret_cast<uint64_t>(sunX_17953), 0), Value(reinterpret_cast<uint64_t>(view10_17949), 0), Value(reinterpret_cast<uint64_t>(along3_18118), 0), Value(reinterpret_cast<uint64_t>(inTunnel_18025), 0), Value(reinterpret_cast<uint64_t>(c2_17911), 0), box10_17912, Value(reinterpret_cast<uint64_t>(right_17946), 0), world_17913, Value(reinterpret_cast<uint64_t>(land_17929), 0), st4_17914, Value(reinterpret_cast<uint64_t>(s2_17934), 0), Value(reinterpret_cast<uint64_t>(v_17921), 0), Value(reinterpret_cast<uint64_t>(vel_17920), 0), Value(reinterpret_cast<uint64_t>(f3_17932), 0), Value(reinterpret_cast<uint64_t>(k_17931), 0), Value(reinterpret_cast<uint64_t>(dz_17924), 0), Value(reinterpret_cast<uint64_t>(PX_17947), 0), Value(reinterpret_cast<uint64_t>(PY_17948), 0), Value(reinterpret_cast<uint64_t>(H0_17941), 0), Value(reinterpret_cast<uint64_t>(yh_17944), 0), Value(reinterpret_cast<uint64_t>(bot_17945), 0), Value(reinterpret_cast<uint64_t>(X02_18043), 0), Value(reinterpret_cast<uint64_t>(X12_18044), 0), Value(reinterpret_cast<uint64_t>(L3_17968), 0), Value(reinterpret_cast<uint64_t>(line8_18004), 0), Value(reinterpret_cast<uint64_t>(pale2_18003), 0), Value(reinterpret_cast<uint64_t>(white2_17962), 0), Value(reinterpret_cast<uint64_t>(here3_17939), 0), Value(reinterpret_cast<uint64_t>(here__17966), 0), Value(reinterpret_cast<uint64_t>(time_17926), 0), Value(reinterpret_cast<uint64_t>(sky2_17950), 0), Value(reinterpret_cast<uint64_t>(lamps3_17981), 0), Value(reinterpret_cast<uint64_t>(lampK_17978), 0), Value(reinterpret_cast<uint64_t>(glare_17983), 0), Value(reinterpret_cast<uint64_t>(thick_17985), 0), Value(reinterpret_cast<uint64_t>(win3_17988), 0), Value(reinterpret_cast<uint64_t>(hour_17984), 0), Value(reinterpret_cast<uint64_t>(dew_18011), 0), Value(reinterpret_cast<uint64_t>(doy_17957), 0), Value(reinterpret_cast<uint64_t>(sunEl_17951), 0), Value(reinterpret_cast<uint64_t>(bare6_17959), 0), Value(reinterpret_cast<uint64_t>(autumn2_17958), 0), Value(reinterpret_cast<uint64_t>(snow2_17960), 0), Value(reinterpret_cast<uint64_t>(ra_17963), 0), Value(reinterpret_cast<uint64_t>(rb_17964), 0), Value(reinterpret_cast<uint64_t>(rt_17965), 0), Value(reinterpret_cast<uint64_t>(RG_17925), 0), Value(reinterpret_cast<uint64_t>(now4_17990), 0), Value(reinterpret_cast<uint64_t>(own8_17919), 0), Value(reinterpret_cast<uint64_t>(len_17930), 0), Value(reinterpret_cast<uint64_t>(water5_18024), 0), Value(reinterpret_cast<uint64_t>(seaNow_18033), 0), Value(reinterpret_cast<uint64_t>(FARS2_18038), 0), Value(reinterpret_cast<uint64_t>(motor_18039), 0), Value(reinterpret_cast<uint64_t>(tone3_18008), 0), Value(reinterpret_cast<uint64_t>(across2_18079), 0), Value(reinterpret_cast<uint64_t>(airy2_18006), 0), Value(reinterpret_cast<uint64_t>(frost_17998), 0), Value(reinterpret_cast<uint64_t>(dry6_17999), 0), Value(reinterpret_cast<uint64_t>(ground4_18001), 0), Value(reinterpret_cast<uint64_t>(rock3_18002), 0), Value(reinterpret_cast<uint64_t>(smear_18009), 0), Value(reinterpret_cast<uint64_t>(ride4_18155), 0), Value(reinterpret_cast<uint64_t>(veh_18157), 0), Value(reinterpret_cast<uint64_t>(folk3_18111), 0), Value(reinterpret_cast<uint64_t>(lives_18107), 0), Value(reinterpret_cast<uint64_t>(herd_18115), 0), Value(reinterpret_cast<uint64_t>(animal_18113), 0), Value(reinterpret_cast<uint64_t>(stroll2_18112), 0), Value(reinterpret_cast<uint64_t>(looks_18110), 0), Value(reinterpret_cast<uint64_t>(dust2_18116), 0), Value(reinterpret_cast<uint64_t>(blinkOn_18117), 0), Value(reinterpret_cast<uint64_t>(headlamp_18159), 0), Value(reinterpret_cast<uint64_t>(near13_18051), 0), Value(reinterpret_cast<uint64_t>(clearOf_18058), 0), Value(reinterpret_cast<uint64_t>(kit__18015), 0)}, 2))}; call(G.plain_322, undefined, t32584, uint32_t(1)); });
(void)({ Value t32586; t32586 = ({ const Value t32587 = get(world_17913, NM(63), SITE(21043)); const Value t32588 = get(t32587, NM(391), SITE(21044)); if (t32588.none()) goto L32585; ({ const Value t32589[] = {f2176(keep4_18019, big3_18012, turn5_17928, sunX_17953, view10_17949, along3_18118, inTunnel_18025, c2_17911, box10_17912, right_17946, world_17913, land_17929, st4_17914, s2_17934, v_17921, vel_17920, f3_17932, k_17931, dz_17924, PX_17947, PY_17948, H0_17941, yh_17944, bot_17945, X02_18043, X12_18044, L3_17968, line8_18004, pale2_18003, white2_17962, here3_17939, here__17966, time_17926, sky2_17950, lamps3_17981, lampK_17978, glare_17983, thick_17985, win3_17988, hour_17984, dew_18011, doy_17957, sunEl_17951, bare6_17959, autumn2_17958, snow2_17960, ra_17963, rb_17964, rt_17965, RG_17925, now4_17990, own8_17919, len_17930, water5_18024, seaNow_18033, FARS2_18038, motor_18039, tone3_18008, across2_18079, airy2_18006, frost_17998, dry6_17999, ground4_18001, rock3_18002, smear_18009, ride4_18155, veh_18157, folk3_18111, lives_18107, herd_18115, animal_18113, stroll2_18112, looks_18110, dust2_18116, blinkOn_18117, headlamp_18159, near13_18051, clearOf_18058, kit__18015), made(SHAPE(358), {A3_18048, N__18049, Value(M7_18045), X02_18043->v, Value(dX_18042), P14_18046})}; call(t32588, t32587, t32589, uint32_t(2)); }); }); L32585: t32586; });
for (Walk t32590(bridges_18052); t32590.next();) { Value b_20342 = t32590.now();
{
Value a2_20343 = ({ const Value t32591[] = {Value(std::floor(((num(get(b_20342, NM(64), SITE(21045))) - num(X02_18043->v)) / dX_18042))), Value(0.0), Value(M7_18045)}; call(G.clamp_25, undefined, t32591, uint32_t(3)); }); Value e_20344 = ({ const Value t32592[] = {Value(std::ceil(((num(get(b_20342, NM(65), SITE(21046))) - num(X02_18043->v)) / dX_18042))), Value(0.0), Value(M7_18045)}; call(G.clamp_25, undefined, t32592, uint32_t(3)); });
(void)({ const Value t32593 = c2_17911->v; invoke(t32593, NM(141), SITE(21047), nullptr, uint32_t(0)); });
{ Value i_20345 = a2_20343;
for (; less(i_20345, e_20344, 2); (i_20345 = Value((num(i_20345) + 1.0)))) {
(void)({ const Value t32595 = c2_17911->v; ({ const Value t32596[] = {({ Value t32597 = add(X02_18043->v, Value((num(i_20345) * dX_18042))); f2154(t32597, element(N__18049, i_20345), carX_17942, s2_17934, f3_17932, dz_17924); }), Value(({ Value t32598 = element(P14_18046, i_20345); f2155(t32598, element(N__18049, i_20345), yh_17944, H0_17941, f3_17932, dz_17924); }))}; invoke(t32595, NM(147), SITE(21048), t32596, uint32_t(2)); }); });
} }
{ Value i_20346 = e_20344;
for (; less(i_20346, a2_20343, 3); (i_20346 = Value((num(i_20346) - 1.0)))) {
(void)({ const Value t32600 = c2_17911->v; ({ const Value t32601[] = {({ Value t32602 = add(X02_18043->v, Value((num(i_20346) * dX_18042))); f2154(t32602, element(N__18049, i_20346), carX_17942, s2_17934, f3_17932, dz_17924); }), Value(({ double t32603 = (num(element(P14_18046, i_20346)) - 1.5); f2155(Value(t32603), element(N__18049, i_20346), yh_17944, H0_17941, f3_17932, dz_17924); }))}; invoke(t32600, NM(147), SITE(21049), t32601, uint32_t(2)); }); });
} }
(void)({ const Value t32604 = c2_17911->v; invoke(t32604, NM(146), SITE(21050), nullptr, uint32_t(0)); });
(void)({ Value t32611 = c2_17911->v; ({ const Value t32610 = ({ const Value t32605[] = {({ const Value t32606[] = {({ const Value t32607 = L3_17968->v; ({ const Value t32608[] = {({ const Value t32609[] = {listed({Value(134.0), Value(136.0), Value(134.0)}), listed({Value(154.0), Value(136.0), Value(110.0)}), get(L3_17968->v, NM(594), SITE(21051))}; call(G.mixc_1469, undefined, t32609, uint32_t(3)); })}; invoke(t32607, NM(237), SITE(21052), t32608, uint32_t(1)); }); }), get(L3_17968->v, NM(63), SITE(21053)), Value(0.25)}; call(G.mixc_1469, undefined, t32606, uint32_t(3)); })}; call(G.css_1468, undefined, t32605, uint32_t(1)); }); set(t32611, NM(49), t32610, SITE(21054)); t32610; }); });
(void)({ const Value t32612 = c2_17911->v; invoke(t32612, NM(143), SITE(21055), nullptr, uint32_t(0)); });
(void)({ Value t32615 = c2_17911->v; ({ const Value t32614 = ({ const Value t32613[] = {line8_18004->v, Value(0.8)}; call(G.css_1468, undefined, t32613, uint32_t(2)); }); set(t32615, NM(140), t32614, SITE(21056)); t32614; }); });
(void)({ const double t32616 = 0.9; set(c2_17911->v, NM(144), Value(t32616), SITE(21057)); t32616; });
(void)({ const Value t32617 = c2_17911->v; invoke(t32617, NM(145), SITE(21058), nullptr, uint32_t(0)); });
(void)({ Value t32618 = get(b_20342, NM(64), SITE(21059)); f2085(t32618, get(b_20342, NM(65), SITE(21060)), FARS2_18038->v, Value(1.1), Value(1.0), undefined, X02_18043, X12_18044, f3_17932, dz_17924, c2_17911, along3_18118, PX_17947, PY_17948, world_17913, L3_17968, pale2_18003, smear_18009, carX_17942, s2_17934, yh_17944, H0_17941); });
}
}
(void)({ Value t32620; t32620 = ({ const Value t32621 = mo_17918->v; if (t32621.none()) goto L32619; ({ const Value t32622[] = {f2176(keep4_18019, big3_18012, turn5_17928, sunX_17953, view10_17949, along3_18118, inTunnel_18025, c2_17911, box10_17912, right_17946, world_17913, land_17929, st4_17914, s2_17934, v_17921, vel_17920, f3_17932, k_17931, dz_17924, PX_17947, PY_17948, H0_17941, yh_17944, bot_17945, X02_18043, X12_18044, L3_17968, line8_18004, pale2_18003, white2_17962, here3_17939, here__17966, time_17926, sky2_17950, lamps3_17981, lampK_17978, glare_17983, thick_17985, win3_17988, hour_17984, dew_18011, doy_17957, sunEl_17951, bare6_17959, autumn2_17958, snow2_17960, ra_17963, rb_17964, rt_17965, RG_17925, now4_17990, own8_17919, len_17930, water5_18024, seaNow_18033, FARS2_18038, motor_18039, tone3_18008, across2_18079, airy2_18006, frost_17998, dry6_17999, ground4_18001, rock3_18002, smear_18009, ride4_18155, veh_18157, folk3_18111, lives_18107, herd_18115, animal_18113, stroll2_18112, looks_18110, dust2_18116, blinkOn_18117, headlamp_18159, near13_18051, clearOf_18058, kit__18015)}; invoke(t32621, NM(391), SITE(21061), t32622, uint32_t(1)); }); }); L32619: t32620; });
if (!truthy(inTunnel_18025->v)) {
(void)({ Value t32624; t32624 = ({ const Value t32625 = get(world_17913, NM(63), SITE(21062)); const Value t32626 = get(t32625, NM(1372), SITE(21063)); if (t32626.none()) goto L32623; ({ const Value t32627[] = {f2176(keep4_18019, big3_18012, turn5_17928, sunX_17953, view10_17949, along3_18118, inTunnel_18025, c2_17911, box10_17912, right_17946, world_17913, land_17929, st4_17914, s2_17934, v_17921, vel_17920, f3_17932, k_17931, dz_17924, PX_17947, PY_17948, H0_17941, yh_17944, bot_17945, X02_18043, X12_18044, L3_17968, line8_18004, pale2_18003, white2_17962, here3_17939, here__17966, time_17926, sky2_17950, lamps3_17981, lampK_17978, glare_17983, thick_17985, win3_17988, hour_17984, dew_18011, doy_17957, sunEl_17951, bare6_17959, autumn2_17958, snow2_17960, ra_17963, rb_17964, rt_17965, RG_17925, now4_17990, own8_17919, len_17930, water5_18024, seaNow_18033, FARS2_18038, motor_18039, tone3_18008, across2_18079, airy2_18006, frost_17998, dry6_17999, ground4_18001, rock3_18002, smear_18009, ride4_18155, veh_18157, folk3_18111, lives_18107, herd_18115, animal_18113, stroll2_18112, looks_18110, dust2_18116, blinkOn_18117, headlamp_18159, near13_18051, clearOf_18058, kit__18015)}; call(t32626, t32625, t32627, uint32_t(1)); }); }); L32623: t32624; });
}
if (truthy(({ const bool t32628 = (less(white2_17962->v, Value(0.35), 1) && !truthy(inTunnel_18025->v)); !t32628 ? Value(t32628) : get(get(world_17913, NM(63), SITE(21064)), NM(1373), SITE(21065)); }))) {
(void)f2062(FARS2_18038, f3_17932, dz_17924, world_17913, white2_17962, near13_18051, blocked_18057, bridges_18052, stop2_18055, L3_17968, c2_17911, PX_17947, PY_17948, X02_18043, X12_18044, tunnels_18053, stations_18054, carX_17942, s2_17934, yh_17944, H0_17941);
}
if (truthy(({ const bool t32629 = !truthy(inTunnel_18025->v); !t32629 ? Value(t32629) : lengthOf(CASTS_17972->v, SITE(21066)); }))) {
{
(void)({ const Value t32630 = Value(function(w2249, "", 0, {Value(M7_18045), Value(reinterpret_cast<uint64_t>(X02_18043), 0), Value(dX_18042), A3_18048, Value(reinterpret_cast<uint64_t>(PX_17947), 0), Value(reinterpret_cast<uint64_t>(PY_17948), 0), P14_18046, Value(reinterpret_cast<uint64_t>(c2_17911), 0), Value(reinterpret_cast<uint64_t>(right_17946), 0), Value(reinterpret_cast<uint64_t>(bot_17945), 0), box10_17912, Value(reinterpret_cast<uint64_t>(carX_17942), 0), Value(reinterpret_cast<uint64_t>(s2_17934), 0), Value(reinterpret_cast<uint64_t>(f3_17932), 0), Value(reinterpret_cast<uint64_t>(dz_17924), 0), Value(reinterpret_cast<uint64_t>(yh_17944), 0), Value(reinterpret_cast<uint64_t>(H0_17941), 0)}, 2)); set(ROW6_17973->v, NM(38), t32630, SITE(21067)); t32630; });
(void)f1979(lengthOf(G.Z3_1538, SITE(21068)), Value(40.0), CASTS_17972, c2_17911, ROW6_17973, L3_17968, SUN2_17970, SOFT7_17971, PX_17947, PY_17948, carX_17942, s2_17934, f3_17932, dz_17924, yh_17944, H0_17941);
}
}
(void)f2081(inTunnel_18025, land_17929, X02_18043, X12_18044, along3_18118, c2_17911, PX_17947, PY_17948, world_17913, frost_17998, asphalt_18120, L3_17968, ground4_18001, carX_17942, s2_17934, f3_17932, dz_17924, yh_17944, H0_17941, snowy7_17997, white2_17962);
for (Walk t32631(small10_18063); t32631.next();) { Value q2_20352 = t32631.now();
if (truthy(get(q2_20352, NM(1369), SITE(21069)))) {
(void)f2034(q2_20352, rests_17915, f3_17932, dz_17924, PX_17947, PY_17948, world_17913, land_17929, line8_18004, airy2_18006, tone3_18008, L3_17968, c2_17911, SOFT7_17971, herd_18115, time_17926, here3_17939, dust2_18116, veh_18157, turn5_17928, white2_17962, blinkOn_18117, folk3_18111, looks_18110, RG_17925, v_17921, s2_17934, frost_17998, LEAFS2_17993, stroll2_18112, st4_17914, keep4_18019, big3_18012, sunX_17953, view10_17949, along3_18118, inTunnel_18025, box10_17912, right_17946, vel_17920, k_17931, H0_17941, yh_17944, bot_17945, X02_18043, X12_18044, pale2_18003, here__17966, sky2_17950, lamps3_17981, lampK_17978, glare_17983, thick_17985, win3_17988, hour_17984, dew_18011, doy_17957, sunEl_17951, bare6_17959, autumn2_17958, snow2_17960, ra_17963, rb_17964, rt_17965, now4_17990, own8_17919, len_17930, water5_18024, seaNow_18033, FARS2_18038, motor_18039, across2_18079, dry6_17999, ground4_18001, rock3_18002, smear_18009, ride4_18155, lives_18107, animal_18113, headlamp_18159, near13_18051, clearOf_18058, kit__18015, WX_17969, note2_18013, gone__17927, snowy7_17997, carX_17942, mo_17918, need3_17976, facing_17955, w_17916);
} else {
if (truthy(({ const bool t32634 = less(get(q2_20352, NM(88), SITE(21070)), Value(45.0), 1); !t32634 ? Value(t32634) : ({ const Value t32632 = get(land_17929->v, NM(91), SITE(21071)); ({ const Value t32633[] = {get(q2_20352, NM(18), SITE(21072))}; invoke(t32632, NM(1374), SITE(21073), t32633, uint32_t(1)); }); }); }))) {
(void)f2078(q2_20352, world_17913, land_17929, PX_17947, PY_17948, L3_17968, ground4_18001, c2_17911, frost_17998, carX_17942, s2_17934, f3_17932, dz_17924, yh_17944, H0_17941, snowy7_17997, white2_17962);
}
}
}
(void)f2071(world_17913, land_17929, X02_18043, X12_18044, rail3_18134, f3_17932, dz_17924, smear_18009, PX_17947, PY_17948, c2_17911, along3_18118, L3_17968, pale2_18003, carX_17942, s2_17934, yh_17944, H0_17941);
if (truthy(WX_17969->v)) {
(void)f2088(Value(function(w2250, "", 0, {Value(reinterpret_cast<uint64_t>(WX_17969), 0), Q__18050, Value(M7_18045), edge5_18122, back4_18123, A3_18048, N__18049, P14_18046, Value(dX_18042), Value(reinterpret_cast<uint64_t>(FARS2_18038), 0), lane3_18034, asphalt_18120, Value(reinterpret_cast<uint64_t>(stop2_18055), 0), Value(reinterpret_cast<uint64_t>(blocked_18057), 0), Value(reinterpret_cast<uint64_t>(near13_18051), 0), DIRTY_18040, Value(reinterpret_cast<uint64_t>(keep4_18019), 0), Value(reinterpret_cast<uint64_t>(big3_18012), 0), Value(reinterpret_cast<uint64_t>(turn5_17928), 0), Value(reinterpret_cast<uint64_t>(sunX_17953), 0), Value(reinterpret_cast<uint64_t>(view10_17949), 0), Value(reinterpret_cast<uint64_t>(along3_18118), 0), Value(reinterpret_cast<uint64_t>(inTunnel_18025), 0), Value(reinterpret_cast<uint64_t>(c2_17911), 0), box10_17912, Value(reinterpret_cast<uint64_t>(right_17946), 0), world_17913, Value(reinterpret_cast<uint64_t>(land_17929), 0), st4_17914, Value(reinterpret_cast<uint64_t>(s2_17934), 0), Value(reinterpret_cast<uint64_t>(v_17921), 0), Value(reinterpret_cast<uint64_t>(vel_17920), 0), Value(reinterpret_cast<uint64_t>(f3_17932), 0), Value(reinterpret_cast<uint64_t>(k_17931), 0), Value(reinterpret_cast<uint64_t>(dz_17924), 0), Value(reinterpret_cast<uint64_t>(PX_17947), 0), Value(reinterpret_cast<uint64_t>(PY_17948), 0), Value(reinterpret_cast<uint64_t>(H0_17941), 0), Value(reinterpret_cast<uint64_t>(yh_17944), 0), Value(reinterpret_cast<uint64_t>(bot_17945), 0), Value(reinterpret_cast<uint64_t>(X02_18043), 0), Value(reinterpret_cast<uint64_t>(X12_18044), 0), Value(reinterpret_cast<uint64_t>(L3_17968), 0), Value(reinterpret_cast<uint64_t>(line8_18004), 0), Value(reinterpret_cast<uint64_t>(pale2_18003), 0), Value(reinterpret_cast<uint64_t>(white2_17962), 0), Value(reinterpret_cast<uint64_t>(here3_17939), 0), Value(reinterpret_cast<uint64_t>(here__17966), 0), Value(reinterpret_cast<uint64_t>(time_17926), 0), Value(reinterpret_cast<uint64_t>(sky2_17950), 0), Value(reinterpret_cast<uint64_t>(lamps3_17981), 0), Value(reinterpret_cast<uint64_t>(lampK_17978), 0), Value(reinterpret_cast<uint64_t>(glare_17983), 0), Value(reinterpret_cast<uint64_t>(thick_17985), 0), Value(reinterpret_cast<uint64_t>(win3_17988), 0), Value(reinterpret_cast<uint64_t>(hour_17984), 0), Value(reinterpret_cast<uint64_t>(dew_18011), 0), Value(reinterpret_cast<uint64_t>(doy_17957), 0), Value(reinterpret_cast<uint64_t>(sunEl_17951), 0), Value(reinterpret_cast<uint64_t>(bare6_17959), 0), Value(reinterpret_cast<uint64_t>(autumn2_17958), 0), Value(reinterpret_cast<uint64_t>(snow2_17960), 0), Value(reinterpret_cast<uint64_t>(ra_17963), 0), Value(reinterpret_cast<uint64_t>(rb_17964), 0), Value(reinterpret_cast<uint64_t>(rt_17965), 0), Value(reinterpret_cast<uint64_t>(RG_17925), 0), Value(reinterpret_cast<uint64_t>(now4_17990), 0), Value(reinterpret_cast<uint64_t>(own8_17919), 0), Value(reinterpret_cast<uint64_t>(len_17930), 0), Value(reinterpret_cast<uint64_t>(water5_18024), 0), Value(reinterpret_cast<uint64_t>(seaNow_18033), 0), Value(reinterpret_cast<uint64_t>(motor_18039), 0), Value(reinterpret_cast<uint64_t>(tone3_18008), 0), Value(reinterpret_cast<uint64_t>(across2_18079), 0), Value(reinterpret_cast<uint64_t>(airy2_18006), 0), Value(reinterpret_cast<uint64_t>(frost_17998), 0), Value(reinterpret_cast<uint64_t>(dry6_17999), 0), Value(reinterpret_cast<uint64_t>(ground4_18001), 0), Value(reinterpret_cast<uint64_t>(rock3_18002), 0), Value(reinterpret_cast<uint64_t>(smear_18009), 0), Value(reinterpret_cast<uint64_t>(ride4_18155), 0), Value(reinterpret_cast<uint64_t>(veh_18157), 0), Value(reinterpret_cast<uint64_t>(folk3_18111), 0), Value(reinterpret_cast<uint64_t>(lives_18107), 0), Value(reinterpret_cast<uint64_t>(herd_18115), 0), Value(reinterpret_cast<uint64_t>(animal_18113), 0), Value(reinterpret_cast<uint64_t>(stroll2_18112), 0), Value(reinterpret_cast<uint64_t>(looks_18110), 0), Value(reinterpret_cast<uint64_t>(dust2_18116), 0), Value(reinterpret_cast<uint64_t>(blinkOn_18117), 0), Value(reinterpret_cast<uint64_t>(headlamp_18159), 0), Value(reinterpret_cast<uint64_t>(clearOf_18058), 0), Value(reinterpret_cast<uint64_t>(kit__18015), 0)}, 2)), inTunnel_18025, tunnels_18053, c2_17911, box10_17912, right_17946, bot_17945, X02_18043, X12_18044, PX_17947, PY_17948, world_17913, carX_17942, s2_17934, f3_17932, dz_17924, yh_17944, H0_17941);
}
hot3_18138->v = Value(function(w2252, "hot3", 1, {Value(reinterpret_cast<uint64_t>(lamps3_17981), 0), Value(reinterpret_cast<uint64_t>(lampK_17978), 0), Value(reinterpret_cast<uint64_t>(glare_17983), 0), Value(reinterpret_cast<uint64_t>(own8_17919), 0), Value(reinterpret_cast<uint64_t>(highK_17979), 0)}, 2));
(void)f2101(Value(true), X02_18043, X12_18044, RG_17925, world_17913, blocked_18057, land_17929, stop2_18055, near13_18051, f3_17932, dz_17924, smear_18009, mo_17918, PX_17947, PY_17948, hot3_18138, L3_17968, c2_17911, tunnels_18053, stations_18054, carX_17942, s2_17934, yh_17944, H0_17941, lamps3_17981, lampK_17978, glare_17983, own8_17919, highK_17979, keep4_18019, big3_18012, turn5_17928, sunX_17953, view10_17949, along3_18118, inTunnel_18025, box10_17912, right_17946, st4_17914, v_17921, vel_17920, k_17931, bot_17945, line8_18004, pale2_18003, white2_17962, here3_17939, here__17966, time_17926, sky2_17950, thick_17985, win3_17988, hour_17984, dew_18011, doy_17957, sunEl_17951, bare6_17959, autumn2_17958, snow2_17960, ra_17963, rb_17964, rt_17965, now4_17990, len_17930, water5_18024, seaNow_18033, FARS2_18038, motor_18039, tone3_18008, across2_18079, airy2_18006, frost_17998, dry6_17999, ground4_18001, rock3_18002, ride4_18155, veh_18157, folk3_18111, lives_18107, herd_18115, animal_18113, stroll2_18112, looks_18110, dust2_18116, blinkOn_18117, headlamp_18159, clearOf_18058, kit__18015);
for (Walk t32635(near13_18051->v); t32635.next();) { Value i_20361 = t32635.now();
if ((equal(get(i_20361, NM(9), SITE(21074)), TX(40)) && !truthy(get(i_20361, NM(74), SITE(21075))))) {
(void)f2103(i_20361, near13_18051, X02_18043, X12_18044, f3_17932, dz_17924, smear_18009, PX_17947, PY_17948, world_17913, L3_17968, glare_17983, c2_17911, thick_17985, line8_18004, mo_17918, carX_17942, s2_17934, yh_17944, H0_17941, keep4_18019, big3_18012, turn5_17928, sunX_17953, view10_17949, along3_18118, inTunnel_18025, box10_17912, right_17946, land_17929, st4_17914, v_17921, vel_17920, k_17931, bot_17945, pale2_18003, white2_17962, here3_17939, here__17966, time_17926, sky2_17950, lamps3_17981, lampK_17978, win3_17988, hour_17984, dew_18011, doy_17957, sunEl_17951, bare6_17959, autumn2_17958, snow2_17960, ra_17963, rb_17964, rt_17965, RG_17925, now4_17990, own8_17919, len_17930, water5_18024, seaNow_18033, FARS2_18038, motor_18039, tone3_18008, across2_18079, airy2_18006, frost_17998, dry6_17999, ground4_18001, rock3_18002, ride4_18155, veh_18157, folk3_18111, lives_18107, herd_18115, animal_18113, stroll2_18112, looks_18110, dust2_18116, blinkOn_18117, headlamp_18159, clearOf_18058, kit__18015);
}
}
for (Walk t32636(near13_18051->v); t32636.next();) { Value i_20362 = t32636.now();
(void)f2107(i_20362, hot3_18138->v, world_17913, f3_17932, dz_17924, PX_17947, box10_17912, right_17946, L3_17968, c2_17911, near13_18051, board9_18142, st4_17914, PY_17948, line8_18004, pale2_18003, smear_18009, RG_17925, land_17929, carX_17942, s2_17934, yh_17944, H0_17941);
}
for (Walk t32637(({ const Value t32638 = world_17913; ({ const Value t32639[] = {Value((num(X02_18043->v) - 30.0)), add(X12_18044->v, Value(440.0))}; invoke(t32638, NM(384), SITE(21076), t32639, uint32_t(2)); }); })); t32637.next();) { Value e_20363 = t32637.now();
if (less(get(e_20363, NM(96), SITE(21077)), Value(0.0), 1)) {
(void)({ Value t32640 = f2176(keep4_18019, big3_18012, turn5_17928, sunX_17953, view10_17949, along3_18118, inTunnel_18025, c2_17911, box10_17912, right_17946, world_17913, land_17929, st4_17914, s2_17934, v_17921, vel_17920, f3_17932, k_17931, dz_17924, PX_17947, PY_17948, H0_17941, yh_17944, bot_17945, X02_18043, X12_18044, L3_17968, line8_18004, pale2_18003, white2_17962, here3_17939, here__17966, time_17926, sky2_17950, lamps3_17981, lampK_17978, glare_17983, thick_17985, win3_17988, hour_17984, dew_18011, doy_17957, sunEl_17951, bare6_17959, autumn2_17958, snow2_17960, ra_17963, rb_17964, rt_17965, RG_17925, now4_17990, own8_17919, len_17930, water5_18024, seaNow_18033, FARS2_18038, motor_18039, tone3_18008, across2_18079, airy2_18006, frost_17998, dry6_17999, ground4_18001, rock3_18002, smear_18009, ride4_18155, veh_18157, folk3_18111, lives_18107, herd_18115, animal_18113, stroll2_18112, looks_18110, dust2_18116, blinkOn_18117, headlamp_18159, near13_18051, clearOf_18058, kit__18015); f1882(t32640, e_20363, board9_18142->v, laneTxt_18143, f2199(get(e_20363, NM(64), SITE(21078)), world_17913, land_17929)); });
}
}
(void)({ const Value t32641 = get(world_17913, NM(1375), SITE(21079)); ({ const Value t32642[] = {made(SHAPE(359), {Value((less(get(get(land_17929->v, NM(560), SITE(21080)), NM(906), SITE(21081)), Value(0.5), 1) && less(get(get(land_17929->v, NM(560), SITE(21082)), NM(1377), SITE(21083)), Value(2.0), 0))), own8_17919->v, vel_17920->v, time_17926->v, len_17930->v, get(L3_17968->v, NM(189), SITE(21084)), here3_17939->v, doy_17957->v, get(get(land_17929->v, NM(560), SITE(21085)), NM(168), SITE(21086)), get(land_17929->v, NM(1318), SITE(21087))})}; invoke(t32641, NM(376), SITE(21088), t32642, uint32_t(1)); }); });
Value fuel2_18147 = get(st4_17914, NM(420), SITE(21089)); T4_18148->v = ({ const Value t32643 = get(land_17929->v, NM(560), SITE(21090)); ({ const Value t32644[] = {made(SHAPE(360), {get(st4_17914, NM(9), SITE(21091)), own8_17919->v, vel_17920->v, time_17926->v, get(L3_17968->v, NM(189), SITE(21092)), ({ const Value t32645 = get(st4_17914, NM(560), SITE(21093)); !t32645.none() ? t32645 : Value(1.0); }), get(st4_17914, NM(401), SITE(21094)), made(SHAPE(361), {G.ART_1168}), Value(less(off3_17922, Value(0.4), 1)), get(st4_17914, NM(1270), SITE(21095)), off3_17922, ({ const Value t32646 = get(st4_17914, NM(226), SITE(21096)); !truthy(t32646) ? t32646 : made(SHAPE(362), {lampK_17978->v, highK_17979->v}); }), get(st4_17914, NM(1379), SITE(21097)), len_17930->v, get(st4_17914, NM(104), SITE(21098)), get(st4_17914, NM(1380), SITE(21099)), made(SHAPE(363), {white2_17962->v, Value((less(doy_17957->v, Value(332.0), 1) && less(doy_17957->v, Value(359.0), 0)))}), get(st4_17914, NM(527), SITE(21100)), get(st4_17914, NM(312), SITE(21101))})}; invoke(t32643, NM(376), SITE(21102), t32644, uint32_t(1)); }); }); out9_18149->v = get(T4_18148->v, NM(906), SITE(21103)); zMe_18150->v = Value((num(({ Value t32652 = G.D4_1537; add(t32652, Value(({ Value t32651 = ({ const Value t32647[] = {({ const Value t32648 = world_17913; ({ const Value t32649[] = {own8_17919->v}; invoke(t32648, NM(98), SITE(21104), t32649, uint32_t(1)); }); }), out9_18149->v}; call(G.oursAt_41, undefined, t32647, uint32_t(2)); }); (num(t32651) * (1.0 - num(({ const Value t32650[] = {off3_17922, Value(0.5), Value(7.0)}; call(G.ease_28, undefined, t32650, uint32_t(3)); })))); }))); })) - num(off3_17922))); me_18151->v = Value((num(f3_17932->v) / num(add(zMe_18150->v, dz_17924->v)))); Value laneZ3_18152 = Value(function(w2255, "laneZ3", 1, {world_17913}, 2));
Value stage2_18161 = ({ const Value t32653 = get(T4_18148->v, NM(168), SITE(21105)); ({ const Value t32654[] = {Value(function(w2256, "", 1, {laneZ3_18152, Value(reinterpret_cast<uint64_t>(ride4_18155), 0), world_17913, Value(reinterpret_cast<uint64_t>(f3_17932), 0), Value(reinterpret_cast<uint64_t>(dz_17924), 0), Value(reinterpret_cast<uint64_t>(PX_17947), 0), box10_17912, Value(reinterpret_cast<uint64_t>(right_17946), 0), Value(reinterpret_cast<uint64_t>(PY_17948), 0), Value(reinterpret_cast<uint64_t>(vel_17920), 0), Value(reinterpret_cast<uint64_t>(headlamp_18159), 0), Value(reinterpret_cast<uint64_t>(glare_17983), 0), Value(reinterpret_cast<uint64_t>(thick_17985), 0), Value(reinterpret_cast<uint64_t>(c2_17911), 0), Value(reinterpret_cast<uint64_t>(L3_17968), 0), Value(reinterpret_cast<uint64_t>(time_17926), 0), Value(reinterpret_cast<uint64_t>(own8_17919), 0), Value(reinterpret_cast<uint64_t>(mo_17918), 0), Value(reinterpret_cast<uint64_t>(veh_18157), 0), Value(reinterpret_cast<uint64_t>(carX_17942), 0), Value(reinterpret_cast<uint64_t>(s2_17934), 0), Value(reinterpret_cast<uint64_t>(yh_17944), 0), Value(reinterpret_cast<uint64_t>(H0_17941), 0), Value(reinterpret_cast<uint64_t>(need3_17976), 0), Value(reinterpret_cast<uint64_t>(bore_17975), 0), Value(reinterpret_cast<uint64_t>(SOFT7_17971), 0), Value(reinterpret_cast<uint64_t>(onGround_17974), 0), Value(reinterpret_cast<uint64_t>(keep4_18019), 0), Value(reinterpret_cast<uint64_t>(big3_18012), 0), Value(reinterpret_cast<uint64_t>(turn5_17928), 0), Value(reinterpret_cast<uint64_t>(sunX_17953), 0), Value(reinterpret_cast<uint64_t>(view10_17949), 0), Value(reinterpret_cast<uint64_t>(along3_18118), 0), Value(reinterpret_cast<uint64_t>(inTunnel_18025), 0), Value(reinterpret_cast<uint64_t>(land_17929), 0), st4_17914, Value(reinterpret_cast<uint64_t>(v_17921), 0), Value(reinterpret_cast<uint64_t>(k_17931), 0), Value(reinterpret_cast<uint64_t>(bot_17945), 0), Value(reinterpret_cast<uint64_t>(X02_18043), 0), Value(reinterpret_cast<uint64_t>(X12_18044), 0), Value(reinterpret_cast<uint64_t>(line8_18004), 0), Value(reinterpret_cast<uint64_t>(pale2_18003), 0), Value(reinterpret_cast<uint64_t>(white2_17962), 0), Value(reinterpret_cast<uint64_t>(here3_17939), 0), Value(reinterpret_cast<uint64_t>(here__17966), 0), Value(reinterpret_cast<uint64_t>(sky2_17950), 0), Value(reinterpret_cast<uint64_t>(lamps3_17981), 0), Value(reinterpret_cast<uint64_t>(lampK_17978), 0), Value(reinterpret_cast<uint64_t>(win3_17988), 0), Value(reinterpret_cast<uint64_t>(hour_17984), 0), Value(reinterpret_cast<uint64_t>(dew_18011), 0), Value(reinterpret_cast<uint64_t>(doy_17957), 0), Value(reinterpret_cast<uint64_t>(sunEl_17951), 0), Value(reinterpret_cast<uint64_t>(bare6_17959), 0), Value(reinterpret_cast<uint64_t>(autumn2_17958), 0), Value(reinterpret_cast<uint64_t>(snow2_17960), 0), Value(reinterpret_cast<uint64_t>(ra_17963), 0), Value(reinterpret_cast<uint64_t>(rb_17964), 0), Value(reinterpret_cast<uint64_t>(rt_17965), 0), Value(reinterpret_cast<uint64_t>(RG_17925), 0), Value(reinterpret_cast<uint64_t>(now4_17990), 0), Value(reinterpret_cast<uint64_t>(len_17930), 0), Value(reinterpret_cast<uint64_t>(water5_18024), 0), Value(reinterpret_cast<uint64_t>(seaNow_18033), 0), Value(reinterpret_cast<uint64_t>(FARS2_18038), 0), Value(reinterpret_cast<uint64_t>(motor_18039), 0), Value(reinterpret_cast<uint64_t>(tone3_18008), 0), Value(reinterpret_cast<uint64_t>(across2_18079), 0), Value(reinterpret_cast<uint64_t>(airy2_18006), 0), Value(reinterpret_cast<uint64_t>(frost_17998), 0), Value(reinterpret_cast<uint64_t>(dry6_17999), 0), Value(reinterpret_cast<uint64_t>(ground4_18001), 0), Value(reinterpret_cast<uint64_t>(rock3_18002), 0), Value(reinterpret_cast<uint64_t>(smear_18009), 0), Value(reinterpret_cast<uint64_t>(folk3_18111), 0), Value(reinterpret_cast<uint64_t>(lives_18107), 0), Value(reinterpret_cast<uint64_t>(herd_18115), 0), Value(reinterpret_cast<uint64_t>(animal_18113), 0), Value(reinterpret_cast<uint64_t>(stroll2_18112), 0), Value(reinterpret_cast<uint64_t>(looks_18110), 0), Value(reinterpret_cast<uint64_t>(dust2_18116), 0), Value(reinterpret_cast<uint64_t>(blinkOn_18117), 0), Value(reinterpret_cast<uint64_t>(near13_18051), 0), Value(reinterpret_cast<uint64_t>(clearOf_18058), 0), Value(reinterpret_cast<uint64_t>(kit__18015), 0), Value(reinterpret_cast<uint64_t>(eye4_17940), 0), Value(reinterpret_cast<uint64_t>(note2_18013), 0), Value(reinterpret_cast<uint64_t>(rests_17915), 0), Value(reinterpret_cast<uint64_t>(facing_17955), 0), Value(reinterpret_cast<uint64_t>(w_17916), 0)}, 2))}; invoke(t32653, NM(41), SITE(21106), t32654, uint32_t(1)); }); });
(void)({ const Value t32655 = stage2_18161; ({ const Value t32656[] = {listed({Value((num(zMe_18150->v) - 0.01)), self2_18168})}; invoke(t32655, NM(5), SITE(21107), t32656, uint32_t(1)); }); });
{
Value i_20366 = ({ Value t32658; t32658 = ({ const Value t32659 = fuel2_18147; if (t32659.none()) goto L32657; get(t32659, NM(501), SITE(21108)); }); L32657: t32658; }); Value at14_20367 = (truthy(({ const Value t32660 = i_20366; !truthy(t32660) ? t32660 : Value((std::fabs((num(get(i_20366, NM(64), SITE(21109))) - num(own8_17919->v))) < 300.0)); })) ? i_20366 : null); bool here_2_20368 = ((!!truthy(at14_20367) && less(v_17921->v, Value(0.3), 0)) && less(off3_17922, Value(9.0), 1)); Value id_20370 = get(get(world_17913, NM(63), SITE(21110)), NM(1), SITE(21111));
(void)({ const Value t32661 = get(land_17929->v, NM(1383), SITE(21112)); ({ const Value t32662[] = {made(SHAPE(364), {own8_17919->v, vel_17920->v, get(st4_17914, NM(576), SITE(21113)), time_17926->v, fuel2_18147, len_17930->v, off3_17922, Value(here_2_20368), made(SHAPE(363), {white2_17962->v, Value((less(doy_17957->v, Value(332.0), 1) && less(doy_17957->v, Value(359.0), 0)))})})}; invoke(t32661, NM(376), SITE(21114), t32662, uint32_t(1)); }); });
(void)({ const Value t32663 = get(land_17929->v, NM(854), SITE(21115)); ({ const Value t32664[] = {made(SHAPE(365), {Value((num(s2_17934->v) - num(({ const Value t32668 = ({ Value t32666; t32666 = ({ const Value t32667 = at14_20367; if (t32667.none()) goto L32665; get(t32667, NM(64), SITE(21116)); }); L32665: t32666; }); truthy(t32668) ? t32668 : Value(0.0); })))), dz_17924->v, time_17926->v, v_17921->v, Value(here_2_20368), listed({Value(f2258(get(box10_17912, NM(0), SITE(21117)), s2_17934, carX_17942, dz_17924, f3_17932, at14_20367)), Value(f2258(right_17946->v, s2_17934, carX_17942, dz_17924, f3_17932, at14_20367))}), ({ const Value t32677 = at14_20367; !truthy(t32677) ? t32677 : (({ Value t32676 = ({ Value t32674; t32674 = ({ const Value t32675 = get(land_17929->v, NM(807), SITE(21126)); if (t32675.none()) goto L32673; get(t32675, NM(64), SITE(21127)); }); L32673: t32674; }); equal(t32676, get(at14_20367, NM(64), SITE(21128))); }) ? get(land_17929->v, NM(807), SITE(21118)) : ({ const Value t32672 = made(SHAPE(366), {get(at14_20367, NM(64), SITE(21119)), (equal(get(at14_20367, NM(9), SITE(21120)), TX(18)) ? TX(18) : TX(17)), get(at14_20367, NM(86), SITE(21121)), (equal(get(at14_20367, NM(9), SITE(21123)), TX(18)) ? get(G.WC_945, NM(841), SITE(21122)) : ({ const Value t32669[] = {world_17913, at14_20367}; call(G.doorOf_933, undefined, t32669, uint32_t(2)); })), (equal(get(at14_20367, NM(9), SITE(21124)), TX(18)) ? null : ({ const Value t32670[] = {world_17913, at14_20367}; call(G.roomOf_927, undefined, t32670, uint32_t(2)); })), ({ const Value t32671[] = {id_20370, at14_20367}; call(G.roofTop_932, undefined, t32671, uint32_t(2)); })}); set(land_17929->v, NM(807), t32672, SITE(21125)); t32672; })); }), (truthy(({ const Value t32678 = at14_20367; !truthy(t32678) ? t32678 : Value(less(off3_17922, Value(9.0), 1)); })) ? made(SHAPE(367), {Value((num(own8_17919->v) - num(get(at14_20367, NM(64), SITE(21129))))), zMe_18150->v, len_17930->v}) : null), made(SHAPE(368), {id_20370, Value((!!truthy(at14_20367) && !!truthy(({ Value t32680; t32680 = ({ const Value t32681 = get(world_17913, NM(63), SITE(21130)); const Value t32682 = get(t32681, NM(867), SITE(21131)); if (t32682.none()) goto L32679; ({ const Value t32683[] = {world_17913, get(at14_20367, NM(64), SITE(21132))}; call(t32682, t32681, t32683, uint32_t(2)); }); }); L32679: t32680; })))), (truthy(({ const Value t32687 = ({ const Value t32684 = get(get(world_17913, NM(63), SITE(21134)), NM(867), SITE(21135)); !truthy(t32684) ? t32684 : at14_20367; }); !truthy(t32687) ? t32687 : ({ const Value t32685 = get(world_17913, NM(63), SITE(21136)); ({ const Value t32686[] = {world_17913, get(at14_20367, NM(64), SITE(21137))}; invoke(t32685, NM(867), SITE(21138), t32686, uint32_t(2)); }); }); })) ? Value(21.0) : get(here3_17939->v, NM(84), SITE(21133))), (less(get(here3_17939->v, NM(209), SITE(21140)), Value(0.1), 1) ? Value(0.0) : get(here3_17939->v, NM(83), SITE(21139))), Value((less(get(here3_17939->v, NM(209), SITE(21141)), Value(0.15), 1) ? 1.0 : 0.0)), white2_17962->v, get(L3_17968->v, NM(189), SITE(21142)), Value(Jmod(num(get(st4_17914, NM(104), SITE(21143))), 24.0)), ({ const Value t32692 = ({ const Value t32691 = ({ Value t32689; t32689 = ({ const Value t32690 = get(here3_17939->v, NM(245), SITE(21144)); if (t32690.none()) goto L32688; get(t32690, NM(881), SITE(21145)); }); L32688: t32689; }); !t32691.none() ? t32691 : get(here3_17939->v, NM(245), SITE(21146)); }); !t32692.none() ? t32692 : Value(3.0); }), ({ const Value t32693 = get(here3_17939->v, NM(1146), SITE(21147)); truthy(t32693) ? t32693 : Value(0.0); }), doy_17957->v, ({ const Value t32694 = get(st4_17914, NM(929), SITE(21148)); truthy(t32694) ? t32694 : Value(0.0); }), Value(!!truthy(get(st4_17914, NM(766), SITE(21149)))), get(L3_17968->v, NM(230), SITE(21150))})})}; invoke(t32663, NM(376), SITE(21151), t32664, uint32_t(1)); }); });
}
for (Walk t32695(stations_18054->v); t32695.next();) { Value i_20372 = t32695.now();
if (truthy(get(i_20372, NM(102), SITE(21152)))) {
{
Value q2_20373 = (truthy(({ const Value t32698 = ({ const Value t32696 = fuel2_18147; !truthy(t32696) ? t32696 : get(fuel2_18147, NM(501), SITE(21153)); }); !truthy(t32698) ? t32698 : Value((std::fabs(({ Value t32697 = get(get(fuel2_18147, NM(501), SITE(21154)), NM(64), SITE(21155)); (num(t32697) - num(get(i_20372, NM(64), SITE(21156)))); })) < 1.0)); })) ? fuel2_18147 : null);
(void)({ const Value t32699 = stage2_18161; ({ Arr* t32700 = array(3); spread(t32700, (equal(get(i_20372, NM(9), SITE(21162)), TX(18)) ? f805(f2176(keep4_18019, big3_18012, turn5_17928, sunX_17953, view10_17949, along3_18118, inTunnel_18025, c2_17911, box10_17912, right_17946, world_17913, land_17929, st4_17914, s2_17934, v_17921, vel_17920, f3_17932, k_17931, dz_17924, PX_17947, PY_17948, H0_17941, yh_17944, bot_17945, X02_18043, X12_18044, L3_17968, line8_18004, pale2_18003, white2_17962, here3_17939, here__17966, time_17926, sky2_17950, lamps3_17981, lampK_17978, glare_17983, thick_17985, win3_17988, hour_17984, dew_18011, doy_17957, sunEl_17951, bare6_17959, autumn2_17958, snow2_17960, ra_17963, rb_17964, rt_17965, RG_17925, now4_17990, own8_17919, len_17930, water5_18024, seaNow_18033, FARS2_18038, motor_18039, tone3_18008, across2_18079, airy2_18006, frost_17998, dry6_17999, ground4_18001, rock3_18002, smear_18009, ride4_18155, veh_18157, folk3_18111, lives_18107, herd_18115, animal_18113, stroll2_18112, looks_18110, dust2_18116, blinkOn_18117, headlamp_18159, near13_18051, clearOf_18058, kit__18015), i_20372) : ({ Value t32705 = f2176(keep4_18019, big3_18012, turn5_17928, sunX_17953, view10_17949, along3_18118, inTunnel_18025, c2_17911, box10_17912, right_17946, world_17913, land_17929, st4_17914, s2_17934, v_17921, vel_17920, f3_17932, k_17931, dz_17924, PX_17947, PY_17948, H0_17941, yh_17944, bot_17945, X02_18043, X12_18044, L3_17968, line8_18004, pale2_18003, white2_17962, here3_17939, here__17966, time_17926, sky2_17950, lamps3_17981, lampK_17978, glare_17983, thick_17985, win3_17988, hour_17984, dew_18011, doy_17957, sunEl_17951, bare6_17959, autumn2_17958, snow2_17960, ra_17963, rb_17964, rt_17965, RG_17925, now4_17990, own8_17919, len_17930, water5_18024, seaNow_18033, FARS2_18038, motor_18039, tone3_18008, across2_18079, airy2_18006, frost_17998, dry6_17999, ground4_18001, rock3_18002, smear_18009, ride4_18155, veh_18157, folk3_18111, lives_18107, herd_18115, animal_18113, stroll2_18112, looks_18110, dust2_18116, blinkOn_18117, headlamp_18159, near13_18051, clearOf_18058, kit__18015); f779(t32705, i_20372, q2_20373, (({ Value t32704 = ({ Value t32702; t32702 = ({ const Value t32703 = get(get(land_17929->v, NM(854), SITE(21158)), NM(911), SITE(21159)); if (t32703.none()) goto L32701; get(t32703, NM(64), SITE(21160)); }); L32701: t32702; }); equal(t32704, get(i_20372, NM(64), SITE(21161))); }) ? get(land_17929->v, NM(854), SITE(21157)) : null)); }))); spread(t32700, ({ const Value t32706 = get(land_17929->v, NM(1383), SITE(21163)); ({ const Value t32707[] = {f2176(keep4_18019, big3_18012, turn5_17928, sunX_17953, view10_17949, along3_18118, inTunnel_18025, c2_17911, box10_17912, right_17946, world_17913, land_17929, st4_17914, s2_17934, v_17921, vel_17920, f3_17932, k_17931, dz_17924, PX_17947, PY_17948, H0_17941, yh_17944, bot_17945, X02_18043, X12_18044, L3_17968, line8_18004, pale2_18003, white2_17962, here3_17939, here__17966, time_17926, sky2_17950, lamps3_17981, lampK_17978, glare_17983, thick_17985, win3_17988, hour_17984, dew_18011, doy_17957, sunEl_17951, bare6_17959, autumn2_17958, snow2_17960, ra_17963, rb_17964, rt_17965, RG_17925, now4_17990, own8_17919, len_17930, water5_18024, seaNow_18033, FARS2_18038, motor_18039, tone3_18008, across2_18079, airy2_18006, frost_17998, dry6_17999, ground4_18001, rock3_18002, smear_18009, ride4_18155, veh_18157, folk3_18111, lives_18107, herd_18115, animal_18113, stroll2_18112, looks_18110, dust2_18116, blinkOn_18117, headlamp_18159, near13_18051, clearOf_18058, kit__18015), i_20372}; invoke(t32706, NM(1344), SITE(21164), t32707, uint32_t(2)); }); })); spread(t32700, (({ Value t32713 = ({ Value t32711; t32711 = ({ const Value t32712 = get(get(land_17929->v, NM(854), SITE(21167)), NM(911), SITE(21168)); if (t32712.none()) goto L32710; get(t32712, NM(64), SITE(21169)); }); L32710: t32711; }); equal(t32713, get(i_20372, NM(64), SITE(21170))); }) ? ({ const Value t32708 = get(land_17929->v, NM(854), SITE(21165)); ({ const Value t32709[] = {f2176(keep4_18019, big3_18012, turn5_17928, sunX_17953, view10_17949, along3_18118, inTunnel_18025, c2_17911, box10_17912, right_17946, world_17913, land_17929, st4_17914, s2_17934, v_17921, vel_17920, f3_17932, k_17931, dz_17924, PX_17947, PY_17948, H0_17941, yh_17944, bot_17945, X02_18043, X12_18044, L3_17968, line8_18004, pale2_18003, white2_17962, here3_17939, here__17966, time_17926, sky2_17950, lamps3_17981, lampK_17978, glare_17983, thick_17985, win3_17988, hour_17984, dew_18011, doy_17957, sunEl_17951, bare6_17959, autumn2_17958, snow2_17960, ra_17963, rb_17964, rt_17965, RG_17925, now4_17990, own8_17919, len_17930, water5_18024, seaNow_18033, FARS2_18038, motor_18039, tone3_18008, across2_18079, airy2_18006, frost_17998, dry6_17999, ground4_18001, rock3_18002, smear_18009, ride4_18155, veh_18157, folk3_18111, lives_18107, herd_18115, animal_18113, stroll2_18112, looks_18110, dust2_18116, blinkOn_18117, headlamp_18159, near13_18051, clearOf_18058, kit__18015)}; invoke(t32708, NM(1344), SITE(21166), t32709, uint32_t(1)); }); }) : Value(array()))); const Value t32700r = invoke(t32699, NM(5), SITE(21171), t32700->a, uint32_t(t32700->n)); keep(t32700); t32700r; }); });
if (truthy(q2_20373)) {
{
Value p_20374 = f791(f2176(keep4_18019, big3_18012, turn5_17928, sunX_17953, view10_17949, along3_18118, inTunnel_18025, c2_17911, box10_17912, right_17946, world_17913, land_17929, st4_17914, s2_17934, v_17921, vel_17920, f3_17932, k_17931, dz_17924, PX_17947, PY_17948, H0_17941, yh_17944, bot_17945, X02_18043, X12_18044, L3_17968, line8_18004, pale2_18003, white2_17962, here3_17939, here__17966, time_17926, sky2_17950, lamps3_17981, lampK_17978, glare_17983, thick_17985, win3_17988, hour_17984, dew_18011, doy_17957, sunEl_17951, bare6_17959, autumn2_17958, snow2_17960, ra_17963, rb_17964, rt_17965, RG_17925, now4_17990, own8_17919, len_17930, water5_18024, seaNow_18033, FARS2_18038, motor_18039, tone3_18008, across2_18079, airy2_18006, frost_17998, dry6_17999, ground4_18001, rock3_18002, smear_18009, ride4_18155, veh_18157, folk3_18111, lives_18107, herd_18115, animal_18113, stroll2_18112, looks_18110, dust2_18116, blinkOn_18117, headlamp_18159, near13_18051, clearOf_18058, kit__18015), i_20372, q2_20373, own8_17919->v, len_17930->v, undefined);
if (truthy(p_20374)) {
(void)({ const Value t32714 = stage2_18161; ({ const Value t32715[] = {p_20374}; invoke(t32714, NM(5), SITE(21172), t32715, uint32_t(1)); }); });
}
}
}
}
}
}
for (Walk t32716(near13_18051->v); t32716.next();) { Value g_20375 = t32716.now();
if (((equal(get(g_20375, NM(9), SITE(21173)), TX(46)) && less(get(g_20375, NM(64), SITE(21174)), X12_18044->v, 0)) && less(get(g_20375, NM(65), SITE(21175)), X02_18043->v, 1))) {
(void)({ const Value t32717 = stage2_18161; ({ const Value t32718[] = {listed({Value(27.4), Value(function(w2259, "", 0, {world_17913, g_20375, Value(reinterpret_cast<uint64_t>(keep4_18019), 0), Value(reinterpret_cast<uint64_t>(big3_18012), 0), Value(reinterpret_cast<uint64_t>(turn5_17928), 0), Value(reinterpret_cast<uint64_t>(sunX_17953), 0), Value(reinterpret_cast<uint64_t>(view10_17949), 0), Value(reinterpret_cast<uint64_t>(along3_18118), 0), Value(reinterpret_cast<uint64_t>(inTunnel_18025), 0), Value(reinterpret_cast<uint64_t>(c2_17911), 0), box10_17912, Value(reinterpret_cast<uint64_t>(right_17946), 0), Value(reinterpret_cast<uint64_t>(land_17929), 0), st4_17914, Value(reinterpret_cast<uint64_t>(s2_17934), 0), Value(reinterpret_cast<uint64_t>(v_17921), 0), Value(reinterpret_cast<uint64_t>(vel_17920), 0), Value(reinterpret_cast<uint64_t>(f3_17932), 0), Value(reinterpret_cast<uint64_t>(k_17931), 0), Value(reinterpret_cast<uint64_t>(dz_17924), 0), Value(reinterpret_cast<uint64_t>(PX_17947), 0), Value(reinterpret_cast<uint64_t>(PY_17948), 0), Value(reinterpret_cast<uint64_t>(H0_17941), 0), Value(reinterpret_cast<uint64_t>(yh_17944), 0), Value(reinterpret_cast<uint64_t>(bot_17945), 0), Value(reinterpret_cast<uint64_t>(X02_18043), 0), Value(reinterpret_cast<uint64_t>(X12_18044), 0), Value(reinterpret_cast<uint64_t>(L3_17968), 0), Value(reinterpret_cast<uint64_t>(line8_18004), 0), Value(reinterpret_cast<uint64_t>(pale2_18003), 0), Value(reinterpret_cast<uint64_t>(white2_17962), 0), Value(reinterpret_cast<uint64_t>(here3_17939), 0), Value(reinterpret_cast<uint64_t>(here__17966), 0), Value(reinterpret_cast<uint64_t>(time_17926), 0), Value(reinterpret_cast<uint64_t>(sky2_17950), 0), Value(reinterpret_cast<uint64_t>(lamps3_17981), 0), Value(reinterpret_cast<uint64_t>(lampK_17978), 0), Value(reinterpret_cast<uint64_t>(glare_17983), 0), Value(reinterpret_cast<uint64_t>(thick_17985), 0), Value(reinterpret_cast<uint64_t>(win3_17988), 0), Value(reinterpret_cast<uint64_t>(hour_17984), 0), Value(reinterpret_cast<uint64_t>(dew_18011), 0), Value(reinterpret_cast<uint64_t>(doy_17957), 0), Value(reinterpret_cast<uint64_t>(sunEl_17951), 0), Value(reinterpret_cast<uint64_t>(bare6_17959), 0), Value(reinterpret_cast<uint64_t>(autumn2_17958), 0), Value(reinterpret_cast<uint64_t>(snow2_17960), 0), Value(reinterpret_cast<uint64_t>(ra_17963), 0), Value(reinterpret_cast<uint64_t>(rb_17964), 0), Value(reinterpret_cast<uint64_t>(rt_17965), 0), Value(reinterpret_cast<uint64_t>(RG_17925), 0), Value(reinterpret_cast<uint64_t>(now4_17990), 0), Value(reinterpret_cast<uint64_t>(own8_17919), 0), Value(reinterpret_cast<uint64_t>(len_17930), 0), Value(reinterpret_cast<uint64_t>(water5_18024), 0), Value(reinterpret_cast<uint64_t>(seaNow_18033), 0), Value(reinterpret_cast<uint64_t>(FARS2_18038), 0), Value(reinterpret_cast<uint64_t>(motor_18039), 0), Value(reinterpret_cast<uint64_t>(tone3_18008), 0), Value(reinterpret_cast<uint64_t>(across2_18079), 0), Value(reinterpret_cast<uint64_t>(airy2_18006), 0), Value(reinterpret_cast<uint64_t>(frost_17998), 0), Value(reinterpret_cast<uint64_t>(dry6_17999), 0), Value(reinterpret_cast<uint64_t>(ground4_18001), 0), Value(reinterpret_cast<uint64_t>(rock3_18002), 0), Value(reinterpret_cast<uint64_t>(smear_18009), 0), Value(reinterpret_cast<uint64_t>(ride4_18155), 0), Value(reinterpret_cast<uint64_t>(veh_18157), 0), Value(reinterpret_cast<uint64_t>(folk3_18111), 0), Value(reinterpret_cast<uint64_t>(lives_18107), 0), Value(reinterpret_cast<uint64_t>(herd_18115), 0), Value(reinterpret_cast<uint64_t>(animal_18113), 0), Value(reinterpret_cast<uint64_t>(stroll2_18112), 0), Value(reinterpret_cast<uint64_t>(looks_18110), 0), Value(reinterpret_cast<uint64_t>(dust2_18116), 0), Value(reinterpret_cast<uint64_t>(blinkOn_18117), 0), Value(reinterpret_cast<uint64_t>(headlamp_18159), 0), Value(reinterpret_cast<uint64_t>(near13_18051), 0), Value(reinterpret_cast<uint64_t>(clearOf_18058), 0), Value(reinterpret_cast<uint64_t>(kit__18015), 0)}, 2))})}; invoke(t32717, NM(5), SITE(21176), t32718, uint32_t(1)); }); });
}
}
(void)({ const Value t32719 = stage2_18161; ({ Arr* t32720 = array(2); spread(t32720, ({ const Value t32721 = get(world_17913, NM(1375), SITE(21177)); ({ const Value t32722[] = {f2176(keep4_18019, big3_18012, turn5_17928, sunX_17953, view10_17949, along3_18118, inTunnel_18025, c2_17911, box10_17912, right_17946, world_17913, land_17929, st4_17914, s2_17934, v_17921, vel_17920, f3_17932, k_17931, dz_17924, PX_17947, PY_17948, H0_17941, yh_17944, bot_17945, X02_18043, X12_18044, L3_17968, line8_18004, pale2_18003, white2_17962, here3_17939, here__17966, time_17926, sky2_17950, lamps3_17981, lampK_17978, glare_17983, thick_17985, win3_17988, hour_17984, dew_18011, doy_17957, sunEl_17951, bare6_17959, autumn2_17958, snow2_17960, ra_17963, rb_17964, rt_17965, RG_17925, now4_17990, own8_17919, len_17930, water5_18024, seaNow_18033, FARS2_18038, motor_18039, tone3_18008, across2_18079, airy2_18006, frost_17998, dry6_17999, ground4_18001, rock3_18002, smear_18009, ride4_18155, veh_18157, folk3_18111, lives_18107, herd_18115, animal_18113, stroll2_18112, looks_18110, dust2_18116, blinkOn_18117, headlamp_18159, near13_18051, clearOf_18058, kit__18015)}; invoke(t32721, NM(1344), SITE(21178), t32722, uint32_t(1)); }); })); spread(t32720, f31(f2176(keep4_18019, big3_18012, turn5_17928, sunX_17953, view10_17949, along3_18118, inTunnel_18025, c2_17911, box10_17912, right_17946, world_17913, land_17929, st4_17914, s2_17934, v_17921, vel_17920, f3_17932, k_17931, dz_17924, PX_17947, PY_17948, H0_17941, yh_17944, bot_17945, X02_18043, X12_18044, L3_17968, line8_18004, pale2_18003, white2_17962, here3_17939, here__17966, time_17926, sky2_17950, lamps3_17981, lampK_17978, glare_17983, thick_17985, win3_17988, hour_17984, dew_18011, doy_17957, sunEl_17951, bare6_17959, autumn2_17958, snow2_17960, ra_17963, rb_17964, rt_17965, RG_17925, now4_17990, own8_17919, len_17930, water5_18024, seaNow_18033, FARS2_18038, motor_18039, tone3_18008, across2_18079, airy2_18006, frost_17998, dry6_17999, ground4_18001, rock3_18002, smear_18009, ride4_18155, veh_18157, folk3_18111, lives_18107, herd_18115, animal_18113, stroll2_18112, looks_18110, dust2_18116, blinkOn_18117, headlamp_18159, near13_18051, clearOf_18058, kit__18015))); const Value t32720r = invoke(t32719, NM(5), SITE(21179), t32720->a, uint32_t(t32720->n)); keep(t32720); t32720r; }); });
if (truthy(get(get(world_17913, NM(63), SITE(21180)), NM(1344), SITE(21181)))) {
(void)({ const Value t32723 = stage2_18161; ({ Arr* t32724 = array(1); spread(t32724, ({ const Value t32725 = get(world_17913, NM(63), SITE(21182)); ({ const Value t32726[] = {f2176(keep4_18019, big3_18012, turn5_17928, sunX_17953, view10_17949, along3_18118, inTunnel_18025, c2_17911, box10_17912, right_17946, world_17913, land_17929, st4_17914, s2_17934, v_17921, vel_17920, f3_17932, k_17931, dz_17924, PX_17947, PY_17948, H0_17941, yh_17944, bot_17945, X02_18043, X12_18044, L3_17968, line8_18004, pale2_18003, white2_17962, here3_17939, here__17966, time_17926, sky2_17950, lamps3_17981, lampK_17978, glare_17983, thick_17985, win3_17988, hour_17984, dew_18011, doy_17957, sunEl_17951, bare6_17959, autumn2_17958, snow2_17960, ra_17963, rb_17964, rt_17965, RG_17925, now4_17990, own8_17919, len_17930, water5_18024, seaNow_18033, FARS2_18038, motor_18039, tone3_18008, across2_18079, airy2_18006, frost_17998, dry6_17999, ground4_18001, rock3_18002, smear_18009, ride4_18155, veh_18157, folk3_18111, lives_18107, herd_18115, animal_18113, stroll2_18112, looks_18110, dust2_18116, blinkOn_18117, headlamp_18159, near13_18051, clearOf_18058, kit__18015)}; invoke(t32725, NM(1344), SITE(21183), t32726, uint32_t(1)); }); })); const Value t32724r = invoke(t32723, NM(5), SITE(21184), t32724->a, uint32_t(t32724->n)); keep(t32724); t32724r; }); });
}
if (truthy(WX_17969->v)) {
(void)({ const Value t32727 = stage2_18161; ({ Arr* t32728 = array(1); spread(t32728, ({ const Value t32729 = WX_17969->v; ({ const Value t32730[] = {f2176(keep4_18019, big3_18012, turn5_17928, sunX_17953, view10_17949, along3_18118, inTunnel_18025, c2_17911, box10_17912, right_17946, world_17913, land_17929, st4_17914, s2_17934, v_17921, vel_17920, f3_17932, k_17931, dz_17924, PX_17947, PY_17948, H0_17941, yh_17944, bot_17945, X02_18043, X12_18044, L3_17968, line8_18004, pale2_18003, white2_17962, here3_17939, here__17966, time_17926, sky2_17950, lamps3_17981, lampK_17978, glare_17983, thick_17985, win3_17988, hour_17984, dew_18011, doy_17957, sunEl_17951, bare6_17959, autumn2_17958, snow2_17960, ra_17963, rb_17964, rt_17965, RG_17925, now4_17990, own8_17919, len_17930, water5_18024, seaNow_18033, FARS2_18038, motor_18039, tone3_18008, across2_18079, airy2_18006, frost_17998, dry6_17999, ground4_18001, rock3_18002, smear_18009, ride4_18155, veh_18157, folk3_18111, lives_18107, herd_18115, animal_18113, stroll2_18112, looks_18110, dust2_18116, blinkOn_18117, headlamp_18159, near13_18051, clearOf_18058, kit__18015), made(SHAPE(369), {get(T4_18148->v, NM(168), SITE(21185)), laneZ3_18152, f2154(own8_17919->v, zMe_18150->v, carX_17942, s2_17934, f3_17932, dz_17924), me_18151->v, zMe_18150->v, len_17930->v, lamps3_17981->v})}; invoke(t32729, NM(1344), SITE(21186), t32730, uint32_t(2)); }); })); const Value t32728r = invoke(t32727, NM(5), SITE(21187), t32728->a, uint32_t(t32728->n)); keep(t32728); t32728r; }); });
}
(void)({ const Value t32731 = stage2_18161; ({ Arr* t32732 = array(1); spread(t32732, f1877(f2176(keep4_18019, big3_18012, turn5_17928, sunX_17953, view10_17949, along3_18118, inTunnel_18025, c2_17911, box10_17912, right_17946, world_17913, land_17929, st4_17914, s2_17934, v_17921, vel_17920, f3_17932, k_17931, dz_17924, PX_17947, PY_17948, H0_17941, yh_17944, bot_17945, X02_18043, X12_18044, L3_17968, line8_18004, pale2_18003, white2_17962, here3_17939, here__17966, time_17926, sky2_17950, lamps3_17981, lampK_17978, glare_17983, thick_17985, win3_17988, hour_17984, dew_18011, doy_17957, sunEl_17951, bare6_17959, autumn2_17958, snow2_17960, ra_17963, rb_17964, rt_17965, RG_17925, now4_17990, own8_17919, len_17930, water5_18024, seaNow_18033, FARS2_18038, motor_18039, tone3_18008, across2_18079, airy2_18006, frost_17998, dry6_17999, ground4_18001, rock3_18002, smear_18009, ride4_18155, veh_18157, folk3_18111, lives_18107, herd_18115, animal_18113, stroll2_18112, looks_18110, dust2_18116, blinkOn_18117, headlamp_18159, near13_18051, clearOf_18058, kit__18015), time_17926->v)); const Value t32732r = invoke(t32731, NM(5), SITE(21188), t32732->a, uint32_t(t32732->n)); keep(t32732); t32732r; }); });
{
Value d_20376 = ({ const Value t32733[] = {world_17913}; call(G.dustOf_1443, undefined, t32733, uint32_t(1)); });
(void)({ const Value t32734 = d_20376; ({ const Value t32735[] = {f2176(keep4_18019, big3_18012, turn5_17928, sunX_17953, view10_17949, along3_18118, inTunnel_18025, c2_17911, box10_17912, right_17946, world_17913, land_17929, st4_17914, s2_17934, v_17921, vel_17920, f3_17932, k_17931, dz_17924, PX_17947, PY_17948, H0_17941, yh_17944, bot_17945, X02_18043, X12_18044, L3_17968, line8_18004, pale2_18003, white2_17962, here3_17939, here__17966, time_17926, sky2_17950, lamps3_17981, lampK_17978, glare_17983, thick_17985, win3_17988, hour_17984, dew_18011, doy_17957, sunEl_17951, bare6_17959, autumn2_17958, snow2_17960, ra_17963, rb_17964, rt_17965, RG_17925, now4_17990, own8_17919, len_17930, water5_18024, seaNow_18033, FARS2_18038, motor_18039, tone3_18008, across2_18079, airy2_18006, frost_17998, dry6_17999, ground4_18001, rock3_18002, smear_18009, ride4_18155, veh_18157, folk3_18111, lives_18107, herd_18115, animal_18113, stroll2_18112, looks_18110, dust2_18116, blinkOn_18117, headlamp_18159, near13_18051, clearOf_18058, kit__18015), T4_18148->v, made(SHAPE(370), {own8_17919->v, vel_17920->v, zMe_18150->v, len_17930->v, Value(less(off3_17922, Value(0.4), 1)), white2_17962->v, ({ const Value t32736 = get(st4_17914, NM(98), SITE(21189)); truthy(t32736) ? t32736 : Value(0.0); })})}; invoke(t32734, NM(376), SITE(21190), t32735, uint32_t(3)); }); });
(void)({ const Value t32737 = stage2_18161; ({ Arr* t32738 = array(1); spread(t32738, ({ const Value t32739 = d_20376; ({ const Value t32740[] = {f2176(keep4_18019, big3_18012, turn5_17928, sunX_17953, view10_17949, along3_18118, inTunnel_18025, c2_17911, box10_17912, right_17946, world_17913, land_17929, st4_17914, s2_17934, v_17921, vel_17920, f3_17932, k_17931, dz_17924, PX_17947, PY_17948, H0_17941, yh_17944, bot_17945, X02_18043, X12_18044, L3_17968, line8_18004, pale2_18003, white2_17962, here3_17939, here__17966, time_17926, sky2_17950, lamps3_17981, lampK_17978, glare_17983, thick_17985, win3_17988, hour_17984, dew_18011, doy_17957, sunEl_17951, bare6_17959, autumn2_17958, snow2_17960, ra_17963, rb_17964, rt_17965, RG_17925, now4_17990, own8_17919, len_17930, water5_18024, seaNow_18033, FARS2_18038, motor_18039, tone3_18008, across2_18079, airy2_18006, frost_17998, dry6_17999, ground4_18001, rock3_18002, smear_18009, ride4_18155, veh_18157, folk3_18111, lives_18107, herd_18115, animal_18113, stroll2_18112, looks_18110, dust2_18116, blinkOn_18117, headlamp_18159, near13_18051, clearOf_18058, kit__18015)}; invoke(t32739, NM(1344), SITE(21191), t32740, uint32_t(1)); }); })); const Value t32738r = invoke(t32737, NM(5), SITE(21192), t32738->a, uint32_t(t32738->n)); keep(t32738); t32738r; }); });
}
(void)({ const Value t32741 = stage2_18161; ({ const Value t32742[] = {Value(function(w2260, "", 2, {}, 2))}; invoke(t32741, NM(21), SITE(21193), t32742, uint32_t(1)); }); });
carY_18162->v = Value(f2155(get(here3_17939->v, NM(344), SITE(21194)), zMe_18150->v, yh_17944, H0_17941, f3_17932, dz_17924)); myX_18163->v = f2154(own8_17919->v, zMe_18150->v, carX_17942, s2_17934, f3_17932, dz_17924); pitch_18164->v = Value(std::atan((({ Value t32747 = ({ const Value t32743 = world_17913; ({ const Value t32744[] = {add(own8_17919->v, Value(1.3))}; invoke(t32743, NM(344), SITE(21195), t32744, uint32_t(1)); }); }); (num(t32747) - num(({ const Value t32745 = world_17913; ({ const Value t32746[] = {Value((num(own8_17919->v) - 1.3))}; invoke(t32745, NM(344), SITE(21196), t32746, uint32_t(1)); }); }))); }) / 2.6)));
Value tones_18165 = Value(object()); double kin3_18166 = f1919(world_17913, own8_17919->v); mine5_18167->v = made(SHAPE(371), {Value(function(w2261, "tone", 1, {Value(kin3_18166), Value(reinterpret_cast<uint64_t>(tone3_18008), 0), Value(reinterpret_cast<uint64_t>(L3_17968), 0), tones_18165, Value(reinterpret_cast<uint64_t>(ground4_18001), 0), Value(reinterpret_cast<uint64_t>(airy2_18006), 0), st4_17914, Value(reinterpret_cast<uint64_t>(here3_17939), 0)}, 2)), f2121(own8_17919->v, myX_18163->v, off3_17922, world_17913, L3_17968, facing_17955, sunX_17953, w_17916, near13_18051), ({ const Value t32748[] = {({ const Value t32749[] = {({ const Value t32750[] = {({ const Value t32751[] = {get(G.C_114, NM(60), SITE(21197))}; call(G.hex3_1467, undefined, t32751, uint32_t(1)); }), get(L3_17968->v, NM(215), SITE(21198)), Value((0.38 * num(get(L3_17968->v, NM(192), SITE(21199)))))}; call(G.mixc_1469, undefined, t32750, uint32_t(3)); }), ({ const Value t32752[] = {get(L3_17968->v, NM(63), SITE(21200)), G.BLACK7_1547, Value(0.2)}; call(G.mixc_1469, undefined, t32752, uint32_t(3)); }), Value((0.6 * num(get(L3_17968->v, NM(189), SITE(21201)))))}; call(G.mixc_1469, undefined, t32749, uint32_t(3)); })}; call(G.hexOf2_1532, undefined, t32748, uint32_t(1)); })});
for (Walk t32753(stage2_18161); t32753.next();) { Value p_20380 = t32753.now();
(void)({ const Value t32754 = p_20380; const Value t32755 = element(t32754, Value(1.0)); call(t32755, t32754, nullptr, uint32_t(0)); });
}
for (Walk t32756(get(T4_18148->v, NM(168), SITE(21202))); t32756.next();) { Value o_20381 = t32756.now();
if (truthy(({ const Value t32760 = ({ const Value t32759 = ({ const Value t32758 = ({ const bool t32757 = less(get(o_20381, NM(96), SITE(21203)), Value(0.0), 0); !t32757 ? Value(t32757) : get(o_20381, NM(548), SITE(21204)); }); !truthy(t32758) ? t32758 : get(o_20381, NM(1387), SITE(21205)); }); !truthy(t32759) ? t32759 : Value(less(get(o_20381, NM(64), SITE(21206)), own8_17919->v, 1)); }); !truthy(t32760) ? t32760 : Value((Jmod((num(time_17926->v) * 5.0), 1.0) < 0.5)); }))) {
{
Value z_20382 = f2255(o_20381, world_17913); Value x_20383 = f2154(get(o_20381, NM(64), SITE(21207)), z_20382, carX_17942, s2_17934, f3_17932, dz_17924); double d_20384 = (num(get(o_20381, NM(64), SITE(21208))) - num(own8_17919->v));
if ((less(x_20383, Value((num(right_17946->v) - 6.0)), 0) || (d_20384 > 240.0))) {
continue;
}
(void)({ Value t32766 = f2176(keep4_18019, big3_18012, turn5_17928, sunX_17953, view10_17949, along3_18118, inTunnel_18025, c2_17911, box10_17912, right_17946, world_17913, land_17929, st4_17914, s2_17934, v_17921, vel_17920, f3_17932, k_17931, dz_17924, PX_17947, PY_17948, H0_17941, yh_17944, bot_17945, X02_18043, X12_18044, L3_17968, line8_18004, pale2_18003, white2_17962, here3_17939, here__17966, time_17926, sky2_17950, lamps3_17981, lampK_17978, glare_17983, thick_17985, win3_17988, hour_17984, dew_18011, doy_17957, sunEl_17951, bare6_17959, autumn2_17958, snow2_17960, ra_17963, rb_17964, rt_17965, RG_17925, now4_17990, own8_17919, len_17930, water5_18024, seaNow_18033, FARS2_18038, motor_18039, tone3_18008, across2_18079, airy2_18006, frost_17998, dry6_17999, ground4_18001, rock3_18002, smear_18009, ride4_18155, veh_18157, folk3_18111, lives_18107, herd_18115, animal_18113, stroll2_18112, looks_18110, dust2_18116, blinkOn_18117, headlamp_18159, near13_18051, clearOf_18058, kit__18015); double t32767 = (num(right_17946->v) - 3.0); double t32768 = (f2155(({ const Value t32761 = world_17913; ({ const Value t32762[] = {get(o_20381, NM(64), SITE(21209))}; invoke(t32761, NM(344), SITE(21210), t32762, uint32_t(1)); }); }), z_20382, yh_17944, H0_17941, f3_17932, dz_17924) - 6.0); double t32769 = (34.0 - (10.0 * num(({ const Value t32763[] = {Value((d_20384 / 240.0))}; call(G.clamp_25, undefined, t32763, uint32_t(1)); })))); Value t32770 = G.LAMP2_1546; f1913(t32766, Value(t32767), t32768, t32769, t32770, ({ double t32765 = (0.75 - (0.4 * num(({ const Value t32764[] = {Value((d_20384 / 240.0))}; call(G.clamp_25, undefined, t32764, uint32_t(1)); })))); (t32765 * (0.55 + (0.45 * num(get(L3_17968->v, NM(189), SITE(21211)))))); })); });
}
}
}
if (!truthy(inTunnel_18025->v)) {
{
Value l_20385 = Value(array());
{ Value X_20386 = X02_18043->v;
for (; less(lengthOf(l_20385, SITE(21212)), Value(4.0), 0); ) {
{
Value q2_20387 = ({ const Value t32772 = world_17913; ({ const Value t32773[] = {X_20386}; invoke(t32772, NM(66), SITE(21213), t32773, uint32_t(1)); }); });
(void)({ const Value t32774 = l_20385; ({ const Value t32775[] = {q2_20387}; invoke(t32774, NM(5), SITE(21214), t32775, uint32_t(1)); }); });
if ((less(get(q2_20387, NM(65), SITE(21215)), X12_18044->v, 3) || ({ Value t32776 = get(q2_20387, NM(65), SITE(21216)); less(t32776, X_20386, 2); }))) {
break;
}
(void)(X_20386 = add(get(q2_20387, NM(65), SITE(21217)), Value(0.01)));
}
} }
if (less(lengthOf(l_20385, SITE(21218)), Value(2.0), 0)) {
(void)f2143(get(({ const Value t32777 = world_17913; ({ const Value t32778[] = {s2_17934->v, Value(12.0)}; invoke(t32777, NM(6), SITE(21219), t32778, uint32_t(2)); }); }), NM(355), SITE(21220)), world_17913, V3_18047, X02_18043, dX_18042, M7_18045, bridges_18052, tunnels_18053, near13_18051, smear_18009, RG_17925, stop2_18055, s2_17934, off3_17922, bare6_17959, frost_17998, L3_17968, dry6_17999, now4_17990, ground4_18001, carX_17942, box10_17912, dz_17924, f3_17932, right_17946, bot_17945, yh_17944, PY_17948, c2_17911, PX_17947, N__18049, edge5_18122, back4_18123, P14_18046, line8_18004, eye4_17940, time_17926, here3_17939, pale2_18003, white2_17962, autumn2_17958, rock3_18002, LEAFS2_17993, stations_18054, doy_17957, snowy7_17997, H0_17941, tone3_18008, airy2_18006, st4_17914, rested_18105, X12_18044, glare_17983, land_17929, sunEl_17951, rests_17915, SOFT7_17971, herd_18115, dust2_18116, veh_18157, turn5_17928, blinkOn_18117, folk3_18111, looks_18110, v_17921, stroll2_18112, keep4_18019, big3_18012, sunX_17953, view10_17949, along3_18118, inTunnel_18025, vel_17920, k_17931, here__17966, sky2_17950, lamps3_17981, lampK_17978, thick_17985, win3_17988, hour_17984, dew_18011, snow2_17960, ra_17963, rb_17964, rt_17965, own8_17919, len_17930, water5_18024, seaNow_18033, FARS2_18038, motor_18039, across2_18079, ride4_18155, lives_18107, animal_18113, headlamp_18159, clearOf_18058, kit__18015, WX_17969, note2_18013, gone__17927, mo_17918, need3_17976, facing_17955, w_17916);
} else {
for (Walk t32779(l_20385); t32779.next();) { Value q2_20388 = t32779.now();
{
double zb_20389 = (Jmax(3.0, ({ double t32780 = (4.6 * num(f3_17932->v)); (t32780 / Jmax(1.0, (num(bot_17945->v) - num(yh_17944->v)))); })) - num(dz_17924->v)); Value zt_20390 = add(f2198(s2_17934->v, world_17913), Value(1.0)); Value a2_20392 = (equal(q2_20388, element(l_20385, 0.0)) ? Value((num(X02_18043->v) - 99.0)) : get(q2_20388, NM(78), SITE(21221))); Value b_20393 = (equal(q2_20388, element(l_20385, (num(lengthOf(l_20385, SITE(21223))) - 1.0))) ? add(X12_18044->v, Value(99.0)) : get(q2_20388, NM(65), SITE(21222)));
if (((({ Value t32781 = f2262(b_20393, zt_20390, PX_17947, box10_17912, right_17946, carX_17942, s2_17934, f3_17932, dz_17924); less(t32781, get(box10_17912, NM(0), SITE(21224)), 2); }) && ({ Value t32782 = f2262(b_20393, Value(zb_20389), PX_17947, box10_17912, right_17946, carX_17942, s2_17934, f3_17932, dz_17924); less(t32782, get(box10_17912, NM(0), SITE(21225)), 2); })) || (less(f2262(a2_20392, zt_20390, PX_17947, box10_17912, right_17946, carX_17942, s2_17934, f3_17932, dz_17924), right_17946->v, 3) && less(f2262(a2_20392, Value(zb_20389), PX_17947, box10_17912, right_17946, carX_17942, s2_17934, f3_17932, dz_17924), right_17946->v, 3)))) {
continue;
}
(void)({ const Value t32783 = c2_17911->v; invoke(t32783, NM(54), SITE(21226), nullptr, uint32_t(0)); });
(void)({ const Value t32784 = c2_17911->v; invoke(t32784, NM(141), SITE(21227), nullptr, uint32_t(0)); });
(void)({ const Value t32785 = c2_17911->v; ({ const Value t32786[] = {f2262(a2_20392, zt_20390, PX_17947, box10_17912, right_17946, carX_17942, s2_17934, f3_17932, dz_17924), get(box10_17912, NM(33), SITE(21228))}; invoke(t32785, NM(148), SITE(21229), t32786, uint32_t(2)); }); });
(void)({ const Value t32787 = c2_17911->v; ({ const Value t32788[] = {f2262(b_20393, zt_20390, PX_17947, box10_17912, right_17946, carX_17942, s2_17934, f3_17932, dz_17924), get(box10_17912, NM(33), SITE(21230))}; invoke(t32787, NM(147), SITE(21231), t32788, uint32_t(2)); }); });
(void)({ const Value t32789 = c2_17911->v; ({ const Value t32790[] = {f2262(b_20393, zt_20390, PX_17947, box10_17912, right_17946, carX_17942, s2_17934, f3_17932, dz_17924), Value((f2155(({ const Value t32791 = world_17913; ({ const Value t32792[] = {s2_17934->v}; invoke(t32791, NM(344), SITE(21232), t32792, uint32_t(1)); }); }), zt_20390, yh_17944, H0_17941, f3_17932, dz_17924) - 14.0))}; invoke(t32789, NM(147), SITE(21233), t32790, uint32_t(2)); }); });
(void)({ const Value t32793 = c2_17911->v; ({ const Value t32794[] = {f2262(b_20393, Value(zb_20389), PX_17947, box10_17912, right_17946, carX_17942, s2_17934, f3_17932, dz_17924), add(bot_17945->v, Value(2.0))}; invoke(t32793, NM(147), SITE(21234), t32794, uint32_t(2)); }); });
(void)({ const Value t32795 = c2_17911->v; ({ const Value t32796[] = {f2262(a2_20392, Value(zb_20389), PX_17947, box10_17912, right_17946, carX_17942, s2_17934, f3_17932, dz_17924), add(bot_17945->v, Value(2.0))}; invoke(t32795, NM(147), SITE(21235), t32796, uint32_t(2)); }); });
(void)({ const Value t32797 = c2_17911->v; ({ const Value t32798[] = {f2262(a2_20392, zt_20390, PX_17947, box10_17912, right_17946, carX_17942, s2_17934, f3_17932, dz_17924), Value((f2155(({ const Value t32799 = world_17913; ({ const Value t32800[] = {s2_17934->v}; invoke(t32799, NM(344), SITE(21236), t32800, uint32_t(1)); }); }), zt_20390, yh_17944, H0_17941, f3_17932, dz_17924) - 14.0))}; invoke(t32797, NM(147), SITE(21237), t32798, uint32_t(2)); }); });
(void)({ const Value t32801 = c2_17911->v; invoke(t32801, NM(146), SITE(21238), nullptr, uint32_t(0)); });
(void)({ const Value t32802 = c2_17911->v; invoke(t32802, NM(262), SITE(21239), nullptr, uint32_t(0)); });
(void)f2143(get(q2_20388, NM(68), SITE(21240)), world_17913, V3_18047, X02_18043, dX_18042, M7_18045, bridges_18052, tunnels_18053, near13_18051, smear_18009, RG_17925, stop2_18055, s2_17934, off3_17922, bare6_17959, frost_17998, L3_17968, dry6_17999, now4_17990, ground4_18001, carX_17942, box10_17912, dz_17924, f3_17932, right_17946, bot_17945, yh_17944, PY_17948, c2_17911, PX_17947, N__18049, edge5_18122, back4_18123, P14_18046, line8_18004, eye4_17940, time_17926, here3_17939, pale2_18003, white2_17962, autumn2_17958, rock3_18002, LEAFS2_17993, stations_18054, doy_17957, snowy7_17997, H0_17941, tone3_18008, airy2_18006, st4_17914, rested_18105, X12_18044, glare_17983, land_17929, sunEl_17951, rests_17915, SOFT7_17971, herd_18115, dust2_18116, veh_18157, turn5_17928, blinkOn_18117, folk3_18111, looks_18110, v_17921, stroll2_18112, keep4_18019, big3_18012, sunX_17953, view10_17949, along3_18118, inTunnel_18025, vel_17920, k_17931, here__17966, sky2_17950, lamps3_17981, lampK_17978, thick_17985, win3_17988, hour_17984, dew_18011, snow2_17960, ra_17963, rb_17964, rt_17965, own8_17919, len_17930, water5_18024, seaNow_18033, FARS2_18038, motor_18039, across2_18079, ride4_18155, lives_18107, animal_18113, headlamp_18159, clearOf_18058, kit__18015, WX_17969, note2_18013, gone__17927, mo_17918, need3_17976, facing_17955, w_17916);
(void)({ const Value t32803 = c2_17911->v; invoke(t32803, NM(61), SITE(21241), nullptr, uint32_t(0)); });
}
}
}
}
}
(void)f2101(Value(false), X02_18043, X12_18044, RG_17925, world_17913, blocked_18057, land_17929, stop2_18055, near13_18051, f3_17932, dz_17924, smear_18009, mo_17918, PX_17947, PY_17948, hot3_18138, L3_17968, c2_17911, tunnels_18053, stations_18054, carX_17942, s2_17934, yh_17944, H0_17941, lamps3_17981, lampK_17978, glare_17983, own8_17919, highK_17979, keep4_18019, big3_18012, turn5_17928, sunX_17953, view10_17949, along3_18118, inTunnel_18025, box10_17912, right_17946, st4_17914, v_17921, vel_17920, k_17931, bot_17945, line8_18004, pale2_18003, white2_17962, here3_17939, here__17966, time_17926, sky2_17950, thick_17985, win3_17988, hour_17984, dew_18011, doy_17957, sunEl_17951, bare6_17959, autumn2_17958, snow2_17960, ra_17963, rb_17964, rt_17965, now4_17990, len_17930, water5_18024, seaNow_18033, FARS2_18038, motor_18039, tone3_18008, across2_18079, airy2_18006, frost_17998, dry6_17999, ground4_18001, rock3_18002, ride4_18155, veh_18157, folk3_18111, lives_18107, herd_18115, animal_18113, stroll2_18112, looks_18110, dust2_18116, blinkOn_18117, headlamp_18159, clearOf_18058, kit__18015);
if (truthy(mo_17918->v)) {
{
(void)({ const Value t32804 = mo_17918->v; ({ const Value t32805[] = {f2176(keep4_18019, big3_18012, turn5_17928, sunX_17953, view10_17949, along3_18118, inTunnel_18025, c2_17911, box10_17912, right_17946, world_17913, land_17929, st4_17914, s2_17934, v_17921, vel_17920, f3_17932, k_17931, dz_17924, PX_17947, PY_17948, H0_17941, yh_17944, bot_17945, X02_18043, X12_18044, L3_17968, line8_18004, pale2_18003, white2_17962, here3_17939, here__17966, time_17926, sky2_17950, lamps3_17981, lampK_17978, glare_17983, thick_17985, win3_17988, hour_17984, dew_18011, doy_17957, sunEl_17951, bare6_17959, autumn2_17958, snow2_17960, ra_17963, rb_17964, rt_17965, RG_17925, now4_17990, own8_17919, len_17930, water5_18024, seaNow_18033, FARS2_18038, motor_18039, tone3_18008, across2_18079, airy2_18006, frost_17998, dry6_17999, ground4_18001, rock3_18002, smear_18009, ride4_18155, veh_18157, folk3_18111, lives_18107, herd_18115, animal_18113, stroll2_18112, looks_18110, dust2_18116, blinkOn_18117, headlamp_18159, near13_18051, clearOf_18058, kit__18015)}; invoke(t32804, NM(183), SITE(21242), t32805, uint32_t(1)); }); });
(void)({ const Value t32806 = mo_17918->v; ({ const Value t32807[] = {f2176(keep4_18019, big3_18012, turn5_17928, sunX_17953, view10_17949, along3_18118, inTunnel_18025, c2_17911, box10_17912, right_17946, world_17913, land_17929, st4_17914, s2_17934, v_17921, vel_17920, f3_17932, k_17931, dz_17924, PX_17947, PY_17948, H0_17941, yh_17944, bot_17945, X02_18043, X12_18044, L3_17968, line8_18004, pale2_18003, white2_17962, here3_17939, here__17966, time_17926, sky2_17950, lamps3_17981, lampK_17978, glare_17983, thick_17985, win3_17988, hour_17984, dew_18011, doy_17957, sunEl_17951, bare6_17959, autumn2_17958, snow2_17960, ra_17963, rb_17964, rt_17965, RG_17925, now4_17990, own8_17919, len_17930, water5_18024, seaNow_18033, FARS2_18038, motor_18039, tone3_18008, across2_18079, airy2_18006, frost_17998, dry6_17999, ground4_18001, rock3_18002, smear_18009, ride4_18155, veh_18157, folk3_18111, lives_18107, herd_18115, animal_18113, stroll2_18112, looks_18110, dust2_18116, blinkOn_18117, headlamp_18159, near13_18051, clearOf_18058, kit__18015)}; invoke(t32806, NM(601), SITE(21243), t32807, uint32_t(1)); }); });
}
}
Value pools4_18171 = Value(array());
if (less(glare_17983->v, Value(0.015), 1)) {
{
double far__20440 = ({ double t32808 = (1.0 - (0.75 * num(get(L3_17968->v, NM(1129), SITE(21244))))); (t32808 * (1.0 - (0.5 * num(white2_17962->v)))); });
if (truthy(lamps3_17981->v)) {
(void)({ Value t32812 = add(own8_17919->v, Value((num(len_17930->v) * 0.47))); double t32813 = (((({ double t32810 = (less(off3_17922, Value(2.0), 1) ? 0.4 : 1.0); (t32810 * num(({ const Value t32809[] = {Value(4.4), Value(2.6), f2159(TX(40), RG_17925, ra_17963, rt_17965, rb_17964)}; call(G.mix_26, undefined, t32809, uint32_t(3)); }))); }) * num(glare_17983->v)) * Jmax(num(lampK_17978->v), num(highK_17979->v))) * far__20440); Value t32814 = ({ const Value t32811[] = {Value(80.0), Value(150.0), highK_17979->v}; call(G.mix_26, undefined, t32811, uint32_t(3)); }); f2263(t32812, zMe_18150->v, Value(1.0), t32813, t32814, highK_17979->v, (less(len_17930->v, Value(2.6), 0) ? 0.0 : 0.55), dz_17924, f3_17932, PX_17947, PY_17948, world_17913, right_17946, box10_17912, pools4_18171, c2_17911, yh_17944, white2_17962, L3_17968, carX_17942, RG_17925, here3_17939, edge5_18122, A3_18048, back4_18123, N__18049, bot_17945, s2_17934, H0_17941, ra_17963, rt_17965, rb_17964, M7_18045, X02_18043, dX_18042, P14_18046); });
}
double n3_20441 = 0.0;
for (Walk t32815(get(T4_18148->v, NM(168), SITE(21245))); t32815.next();) { Value o_20442 = t32815.now();
if ((((n3_20441 < 5.0) && (std::fabs((num(get(o_20442, NM(64), SITE(21246))) - num(s2_17934->v))) < 200.0)) && !(f2164(o_20442) || (less(get(o_20442, NM(104), SITE(21247)), Value(2.0), 1) && !truthy(get(o_20442, NM(910), SITE(21248))))))) {
{
(n3_20441 = (n3_20441 + 1.0));
double b_20443 = ({ Value t32821 = f2165(o_20442, L3_17968, world_17913, need3_17976); (num(t32821) * num((equal(({ Value t32819; t32819 = ({ const Value t32820 = stop2_18055->v; if (t32820.none()) goto L32818; get(t32820, NM(9), SITE(21251)); }); L32818: t32819; }), TX(17)) ? ({ const Value t32816[] = {Value(std::fabs(({ double t32817 = (num(get(o_20442, NM(64), SITE(21249))) - 10.0); (t32817 - num(get(stop2_18055->v, NM(64), SITE(21250)))); }))), Value(18.0), Value(34.0)}; call(G.ease_28, undefined, t32816, uint32_t(3)); }) : Value(1.0)))); });
if ((b_20443 > 0.02)) {
(void)({ Value t32824 = ({ Value t32823 = get(o_20442, NM(64), SITE(21252)); add(t32823, Value((({ Value t32822 = get(o_20442, NM(96), SITE(21253)); (num(t32822) * num(get(o_20442, NM(11), SITE(21254)))); }) * 0.47))); }); Value t32825 = f2255(o_20442, world_17913); Value t32826 = get(o_20442, NM(96), SITE(21255)); double t32827 = (((3.6 * num(glare_17983->v)) * b_20443) * far__20440); f2263(t32824, t32825, t32826, t32827, Value(80.0), Value(0.0), (less(get(o_20442, NM(11), SITE(21256)), Value(2.6), 0) ? 0.0 : 0.55), dz_17924, f3_17932, PX_17947, PY_17948, world_17913, right_17946, box10_17912, pools4_18171, c2_17911, yh_17944, white2_17962, L3_17968, carX_17942, RG_17925, here3_17939, edge5_18122, A3_18048, back4_18123, N__18049, bot_17945, s2_17934, H0_17941, ra_17963, rt_17965, rb_17964, M7_18045, X02_18043, dX_18042, P14_18046); });
}
}
}
}
}
}
if (truthy(WX_17969->v)) {
(void)f2088(Value(function(w2270, "", 0, {Value(reinterpret_cast<uint64_t>(WX_17969), 0), Value(reinterpret_cast<uint64_t>(myX_18163), 0), Value(reinterpret_cast<uint64_t>(carY_18162), 0), Value(reinterpret_cast<uint64_t>(me_18151), 0), Value(reinterpret_cast<uint64_t>(zMe_18150), 0), Value(reinterpret_cast<uint64_t>(len_17930), 0), laneZ3_18152, Value(reinterpret_cast<uint64_t>(T4_18148), 0), Value(reinterpret_cast<uint64_t>(lampK_17978), 0), Value(reinterpret_cast<uint64_t>(highK_17979), 0), Value(reinterpret_cast<uint64_t>(keep4_18019), 0), Value(reinterpret_cast<uint64_t>(big3_18012), 0), Value(reinterpret_cast<uint64_t>(turn5_17928), 0), Value(reinterpret_cast<uint64_t>(sunX_17953), 0), Value(reinterpret_cast<uint64_t>(view10_17949), 0), Value(reinterpret_cast<uint64_t>(along3_18118), 0), Value(reinterpret_cast<uint64_t>(inTunnel_18025), 0), Value(reinterpret_cast<uint64_t>(c2_17911), 0), box10_17912, Value(reinterpret_cast<uint64_t>(right_17946), 0), world_17913, Value(reinterpret_cast<uint64_t>(land_17929), 0), st4_17914, Value(reinterpret_cast<uint64_t>(s2_17934), 0), Value(reinterpret_cast<uint64_t>(v_17921), 0), Value(reinterpret_cast<uint64_t>(vel_17920), 0), Value(reinterpret_cast<uint64_t>(f3_17932), 0), Value(reinterpret_cast<uint64_t>(k_17931), 0), Value(reinterpret_cast<uint64_t>(dz_17924), 0), Value(reinterpret_cast<uint64_t>(PX_17947), 0), Value(reinterpret_cast<uint64_t>(PY_17948), 0), Value(reinterpret_cast<uint64_t>(H0_17941), 0), Value(reinterpret_cast<uint64_t>(yh_17944), 0), Value(reinterpret_cast<uint64_t>(bot_17945), 0), Value(reinterpret_cast<uint64_t>(X02_18043), 0), Value(reinterpret_cast<uint64_t>(X12_18044), 0), Value(reinterpret_cast<uint64_t>(L3_17968), 0), Value(reinterpret_cast<uint64_t>(line8_18004), 0), Value(reinterpret_cast<uint64_t>(pale2_18003), 0), Value(reinterpret_cast<uint64_t>(white2_17962), 0), Value(reinterpret_cast<uint64_t>(here3_17939), 0), Value(reinterpret_cast<uint64_t>(here__17966), 0), Value(reinterpret_cast<uint64_t>(time_17926), 0), Value(reinterpret_cast<uint64_t>(sky2_17950), 0), Value(reinterpret_cast<uint64_t>(lamps3_17981), 0), Value(reinterpret_cast<uint64_t>(glare_17983), 0), Value(reinterpret_cast<uint64_t>(thick_17985), 0), Value(reinterpret_cast<uint64_t>(win3_17988), 0), Value(reinterpret_cast<uint64_t>(hour_17984), 0), Value(reinterpret_cast<uint64_t>(dew_18011), 0), Value(reinterpret_cast<uint64_t>(doy_17957), 0), Value(reinterpret_cast<uint64_t>(sunEl_17951), 0), Value(reinterpret_cast<uint64_t>(bare6_17959), 0), Value(reinterpret_cast<uint64_t>(autumn2_17958), 0), Value(reinterpret_cast<uint64_t>(snow2_17960), 0), Value(reinterpret_cast<uint64_t>(ra_17963), 0), Value(reinterpret_cast<uint64_t>(rb_17964), 0), Value(reinterpret_cast<uint64_t>(rt_17965), 0), Value(reinterpret_cast<uint64_t>(RG_17925), 0), Value(reinterpret_cast<uint64_t>(now4_17990), 0), Value(reinterpret_cast<uint64_t>(own8_17919), 0), Value(reinterpret_cast<uint64_t>(water5_18024), 0), Value(reinterpret_cast<uint64_t>(seaNow_18033), 0), Value(reinterpret_cast<uint64_t>(FARS2_18038), 0), Value(reinterpret_cast<uint64_t>(motor_18039), 0), Value(reinterpret_cast<uint64_t>(tone3_18008), 0), Value(reinterpret_cast<uint64_t>(across2_18079), 0), Value(reinterpret_cast<uint64_t>(airy2_18006), 0), Value(reinterpret_cast<uint64_t>(frost_17998), 0), Value(reinterpret_cast<uint64_t>(dry6_17999), 0), Value(reinterpret_cast<uint64_t>(ground4_18001), 0), Value(reinterpret_cast<uint64_t>(rock3_18002), 0), Value(reinterpret_cast<uint64_t>(smear_18009), 0), Value(reinterpret_cast<uint64_t>(ride4_18155), 0), Value(reinterpret_cast<uint64_t>(veh_18157), 0), Value(reinterpret_cast<uint64_t>(folk3_18111), 0), Value(reinterpret_cast<uint64_t>(lives_18107), 0), Value(reinterpret_cast<uint64_t>(herd_18115), 0), Value(reinterpret_cast<uint64_t>(animal_18113), 0), Value(reinterpret_cast<uint64_t>(stroll2_18112), 0), Value(reinterpret_cast<uint64_t>(looks_18110), 0), Value(reinterpret_cast<uint64_t>(dust2_18116), 0), Value(reinterpret_cast<uint64_t>(blinkOn_18117), 0), Value(reinterpret_cast<uint64_t>(headlamp_18159), 0), Value(reinterpret_cast<uint64_t>(near13_18051), 0), Value(reinterpret_cast<uint64_t>(clearOf_18058), 0), Value(reinterpret_cast<uint64_t>(kit__18015), 0)}, 2)), inTunnel_18025, tunnels_18053, c2_17911, box10_17912, right_17946, bot_17945, X02_18043, X12_18044, PX_17947, PY_17948, world_17913, carX_17942, s2_17934, f3_17932, dz_17924, yh_17944, H0_17941);
} else {
if (less(get(here3_17939->v, NM(83), SITE(21257)), Value(0.02), 1)) {
{
double n3_20444 = Jround((((70.0 * num(get(here3_17939->v, NM(83), SITE(21258)))) * num(w_17916->v)) / 440.0)); double fall3_20445 = (truthy(get(here3_17939->v, NM(209), SITE(21259))) ? 1.4 : 6.5); Value rel_20446 = add(vel_17920->v, get(here3_17939->v, NM(245), SITE(21260))); double a2_20447 = (truthy(get(here3_17939->v, NM(209), SITE(21261))) ? 0.5 : 0.3);
(void)({ Value t32833 = c2_17911->v; ({ const Value t32832 = ({ Value t32831 = c2_17911->v; ({ const Value t32830 = ({ const Value t32828[] = {({ const Value t32829[] = {get(L3_17968->v, NM(204), SITE(21262)), G.WHITE8_1544, Value((truthy(get(here3_17939->v, NM(209), SITE(21263))) ? 0.7 : 0.35))}; call(G.mixc_1469, undefined, t32829, uint32_t(3)); }), Value(a2_20447)}; call(G.css_1468, undefined, t32828, uint32_t(2)); }); set(t32831, NM(140), t32830, SITE(21264)); t32830; }); }); set(t32833, NM(49), t32832, SITE(21265)); t32832; }); });
(void)({ Value t32835 = c2_17911->v; ({ const double t32834 = (truthy(get(here3_17939->v, NM(209), SITE(21266))) ? 1.3 : 0.8); set(t32835, NM(144), Value(t32834), SITE(21267)); t32834; }); });
(void)({ const Value t32836 = c2_17911->v; invoke(t32836, NM(141), SITE(21268), nullptr, uint32_t(0)); });
double expo_20448 = (truthy(get(here3_17939->v, NM(209), SITE(21269))) ? 0.012 : 0.028);
{ double i_20449 = 0.0;
for (; (i_20449 < n3_20444); (i_20449 = (i_20449 + 1.0))) {
{
double z_20450 = (14.0 + (70.0 * num(({ const Value t32838[] = {Value(12.0), Value(i_20449)}; call(G.hash_29, undefined, t32838, uint32_t(2)); })))); double m3_20451 = (num(f3_17932->v) / num(add(Value(z_20450), dz_17924->v))); double W8_20452 = ((num(w_17916->v) / m3_20451) + 6.0); double HH2_20453 = ((num(h4_17917) / m3_20451) + 4.0); double px3_20454 = Jmod((Jmod(({ double t32840 = (num(({ const Value t32839[] = {Value(13.0), Value(i_20449)}; call(G.hash_29, undefined, t32839, uint32_t(2)); })) * W8_20452); (t32840 - num(add(s2_17934->v, f2153(TX(996), get(here3_17939->v, NM(245), SITE(21270)), gone__17927)))); }), W8_20452) + W8_20452), W8_20452); double py2_20455 = Jmod((Jmod(({ double t32844 = ({ double t32842 = (num(({ const Value t32841[] = {Value(14.0), Value(i_20449)}; call(G.hash_29, undefined, t32841, uint32_t(2)); })) * HH2_20453); (t32842 + (num(time_17926->v) * fall3_20445)); }); (t32844 + (truthy(get(here3_17939->v, NM(209), SITE(21271))) ? (std::sin(({ double t32843 = (num(time_17926->v) * 0.9); (t32843 + i_20449); })) * 0.4) : 0.0)); }), HH2_20453) + HH2_20453), HH2_20453); double x_20456 = (num(add(get(box10_17912, NM(0), SITE(21272)), Value((px3_20454 * m3_20451)))) - (3.0 * m3_20451)); double y_20457 = (num(add(get(box10_17912, NM(33), SITE(21273)), Value((py2_20455 * m3_20451)))) - (2.0 * m3_20451)); Value lx2_20458 = ({ const Value t32845[] = {Value(((num(rel_20446) * expo_20448) * m3_20451)), Value((-60.0)), Value(60.0)}; call(G.clamp_25, undefined, t32845, uint32_t(3)); }); double ly2_20459 = Jmax(1.0, ((fall3_20445 * expo_20448) * m3_20451));
(void)({ const Value t32846 = c2_17911->v; ({ const Value t32847[] = {Value(x_20456), Value(y_20457)}; invoke(t32846, NM(148), SITE(21274), t32847, uint32_t(2)); }); });
(void)({ const Value t32848 = c2_17911->v; ({ const Value t32849[] = {add(Value(x_20456), lx2_20458), Value((y_20457 - ly2_20459))}; invoke(t32848, NM(147), SITE(21275), t32849, uint32_t(2)); }); });
}
} }
(void)({ const Value t32850 = c2_17911->v; invoke(t32850, NM(145), SITE(21276), nullptr, uint32_t(0)); });
}
}
}
if (truthy(get(get(world_17913, NM(63), SITE(21277)), NM(817), SITE(21278)))) {
(void)({ const Value t32851 = get(world_17913, NM(63), SITE(21279)); ({ const Value t32852[] = {f2176(keep4_18019, big3_18012, turn5_17928, sunX_17953, view10_17949, along3_18118, inTunnel_18025, c2_17911, box10_17912, right_17946, world_17913, land_17929, st4_17914, s2_17934, v_17921, vel_17920, f3_17932, k_17931, dz_17924, PX_17947, PY_17948, H0_17941, yh_17944, bot_17945, X02_18043, X12_18044, L3_17968, line8_18004, pale2_18003, white2_17962, here3_17939, here__17966, time_17926, sky2_17950, lamps3_17981, lampK_17978, glare_17983, thick_17985, win3_17988, hour_17984, dew_18011, doy_17957, sunEl_17951, bare6_17959, autumn2_17958, snow2_17960, ra_17963, rb_17964, rt_17965, RG_17925, now4_17990, own8_17919, len_17930, water5_18024, seaNow_18033, FARS2_18038, motor_18039, tone3_18008, across2_18079, airy2_18006, frost_17998, dry6_17999, ground4_18001, rock3_18002, smear_18009, ride4_18155, veh_18157, folk3_18111, lives_18107, herd_18115, animal_18113, stroll2_18112, looks_18110, dust2_18116, blinkOn_18117, headlamp_18159, near13_18051, clearOf_18058, kit__18015)}; invoke(t32851, NM(817), SITE(21280), t32852, uint32_t(1)); }); });
}
(void)({ Value t32857 = f2176(keep4_18019, big3_18012, turn5_17928, sunX_17953, view10_17949, along3_18118, inTunnel_18025, c2_17911, box10_17912, right_17946, world_17913, land_17929, st4_17914, s2_17934, v_17921, vel_17920, f3_17932, k_17931, dz_17924, PX_17947, PY_17948, H0_17941, yh_17944, bot_17945, X02_18043, X12_18044, L3_17968, line8_18004, pale2_18003, white2_17962, here3_17939, here__17966, time_17926, sky2_17950, lamps3_17981, lampK_17978, glare_17983, thick_17985, win3_17988, hour_17984, dew_18011, doy_17957, sunEl_17951, bare6_17959, autumn2_17958, snow2_17960, ra_17963, rb_17964, rt_17965, RG_17925, now4_17990, own8_17919, len_17930, water5_18024, seaNow_18033, FARS2_18038, motor_18039, tone3_18008, across2_18079, airy2_18006, frost_17998, dry6_17999, ground4_18001, rock3_18002, smear_18009, ride4_18155, veh_18157, folk3_18111, lives_18107, herd_18115, animal_18113, stroll2_18112, looks_18110, dust2_18116, blinkOn_18117, headlamp_18159, near13_18051, clearOf_18058, kit__18015); f1917(t32857, (({ double t32856 = ({ Value t32855 = ({ const Value t32853 = get(land_17929->v, NM(785), SITE(21281)); ({ const Value t32854[] = {Value(f1919(world_17913, own8_17919->v)), own8_17919->v, time_17926->v}; invoke(t32853, NM(376), SITE(21282), t32854, uint32_t(3)); }); }); (num(t32855) * num(get(L3_17968->v, NM(231), SITE(21283)))); }); (t32856 * (1.0 - (0.3 * num(get(here3_17939->v, NM(171), SITE(21284)))))); }) * 0.6)); });
(void)f135();
(void)({ const Value t32858 = c2_17911->v; invoke(t32858, NM(61), SITE(21285), nullptr, uint32_t(0)); });
return made(SHAPE(372), {place8_17935, white2_17962->v, myX_18163->v, carY_18162->v, me_18151->v, out9_18149->v, get(mine5_18167->v, NM(190), SITE(21286)), L3_17968->v, Value(Jmax(num(lampK_17978->v), num(highK_17979->v))), Value(auto3_17977), get(mine5_18167->v, NM(256), SITE(21287)), get(mine5_18167->v, NM(205), SITE(21288))});
}
Value w1924(const Call& c) { (void)c;  return Value(f1924(c[0], c[1], c[2], c[3])); }
// function 53562
Value w2005(const Call& c) { (void)c;   const double k2_18766 = num(c.fn->held_()[0]);  Value w2_18820 = c[0]; 
return element(get(w2_18820, NM(191), SITE(22183)), k2_18766);
}
// on13 53591
Value f2010(double X_18858, Value world_17913, bool pole2_18845, Value st4_17914) { 
Value q2_18859 = ({ const Value t34569 = world_17913; ({ const Value t34570[] = {Value(X_18858)}; invoke(t34569, NM(387), SITE(22239), t34570, uint32_t(1)); }); });
return ({ const Value t34574 = ({ const Value t34571 = q2_18859; !truthy(t34571) ? t34571 : Value(equal(get(q2_18859, NM(440), SITE(22240)), Value(pole2_18845))); }); !truthy(t34574) ? t34574 : Value(!truthy(get(({ const Value t34572 = world_17913; ({ const Value t34573[] = {Value(X_18858), get(st4_17914, NM(104), SITE(22241))}; invoke(t34572, NM(6), SITE(22242), t34573, uint32_t(2)); }); }), NM(432), SITE(22243)))); });
}
// shines 55387
Value f2130(Value q2_19713, Value T_2_19698, Box* L3_17968, Value z_19681, Box* airy2_18006, Value st4_17914, Box* here3_17939, double kin4_19685, Box* tone3_18008, Value o_19680, Box* ground4_18001) { Globals& G = *now_; 
Value b_19714 = f2126(q2_19713, L3_17968, z_19681, airy2_18006, st4_17914, here3_17939); Value l_19715 = listed({made(SHAPE(398), {Value(1.0), Value(0.0), Value(1.0), Value(0.85), ({ const Value t37175[] = {({ const Value t37176[] = {b_19714, f2126(f2125(TX(259), kin4_19685, tone3_18008, z_19681, L3_17968, o_19680, ground4_18001, airy2_18006, st4_17914, here3_17939), L3_17968, z_19681, airy2_18006, st4_17914, here3_17939), Value(0.55)}; call(G.mixc_1469, undefined, t37176, uint32_t(3)); })}; call(G.css_1468, undefined, t37175, uint32_t(1)); })})});
if (truthy(T_2_19698)) {
(void)({ const Value t37177 = l_19715; ({ const Value t37178[] = {made(SHAPE(399), {get(T_2_19698, NM(0), SITE(23790)), get(T_2_19698, NM(33), SITE(23791)), get(T_2_19698, NM(117), SITE(23792)), ({ const Value t37179[] = {({ const Value t37180[] = {b_19714, ({ const Value t37181[] = {get(T_2_19698, NM(110), SITE(23793))}; call(G.hex3_1467, undefined, t37181, uint32_t(1)); }), Value(0.55)}; call(G.mixc_1469, undefined, t37180, uint32_t(3)); })}; call(G.css_1468, undefined, t37179, uint32_t(1)); })})}; invoke(t37177, NM(5), SITE(23794), t37178, uint32_t(1)); }); });
}
return l_19715;
}
// unlit2 52002
bool f2164(Value o_19968) { 
return (equal(get(o_19968, NM(835), SITE(24094)), Value(1.0)) || equal(get(o_19968, NM(835), SITE(24095)), Value(true)));
}
// near32 52004
Value f2167(Value key7_19971, Box* now4_17990, Box* RG_17925, Box* ra_17963, Box* rb_17964, Box* rt_17965, Box* doy_17957) { Globals& G = *now_; 
return ({ const Value t37763[] = {f2166(element(element(RG_17925->v, ra_17963->v), key7_19971), doy_17957), f2166(element(element(RG_17925->v, rb_17964->v), key7_19971), doy_17957), rt_17965->v}; call(G.mixc_1469, undefined, t37763, uint32_t(3)); });
}
// time 52030
Value w2181(const Call& c) { (void)c;   Box* moves_19991 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* time_17926 = reinterpret_cast<Box*>(c.fn->held_()[1].b);   
(void)(moves_19991->v = Value(true));
return time_17926->v;
}
// function 52695
Value w2233(const Call& c) { (void)c;   const Value R3_20181 = c.fn->held_()[0]; Box* land_17929 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* n3_20175 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* f3_17932 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const double i0_20178 = num(c.fn->held_()[4]); const double u2_20215 = num(c.fn->held_()[5]); const double q2_20216 = num(c.fn->held_()[6]);  Value k2_20230 = c[0]; Value way2_20231 = c[1]; 
return (truthy(f2228(k2_20230, R3_20181, land_17929, n3_20175, f3_17932, i0_20178)) ? Value(1.0) : f2231(k2_20230, way2_20231, u2_20215, q2_20216));
}
// r 57599
Value w2313(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_20683 = c.fn->held_()[0]; const double g_20695 = num(c.fn->held_()[1]);  Value n3_20701 = c[0]; 
return ({ const Value t38963[] = {sd_20683, add(Value(1750.0), n3_20701), Value(g_20695)}; call(G.hash_29, undefined, t38963, uint32_t(3)); });
}
// r 60428
Value f2371(Value n3_21102, Value world_21078, Box* i_21096) { Globals& G = *now_; 
return ({ const Value t39674[] = {get(world_21078, NM(86), SITE(25430)), add(Value(1900.0), n3_21102), i_21096->v}; call(G.hash_29, undefined, t39674, uint32_t(3)); });
}
// foot7 61158
Value f2420(Value K2_21504, Value P15_21505, Value glow_2_21506, Value k_21467, Value W8_21465, Value H6_21466, Value tops2_21475) { Globals& G = *now_; 
if (equal(k_21467, Value(6.0))) {
for (Walk t40487(listed({listed({Value(0.0), Value(0.82)}), listed({Value(0.36), Value(1.0)}), listed({Value(0.7), Value(0.9)})})); t40487.next();) { const Value t40488 = listOf(t40487.now()); Value a2_21507 = element(t40488, 0.0); Value h4_21508 = element(t40488, 1.0);
{
double w_21509 = 0.32; double d_21510 = ((w_21509 * 0.3) * num(W8_21465));
(void)({ const Value t40489[] = {K2_21504, P15_21505, listed({listed({Value((num(W8_21465) * num(a2_21507))), Value(0.0)}), listed({Value((num(W8_21465) * num(a2_21507))), Value(((num(H6_21466) * num(h4_21508)) - d_21510))}), listed({Value((num(W8_21465) * num(add(a2_21507, Value((w_21509 * 0.2)))))), Value((num(H6_21466) * num(h4_21508)))}), listed({Value((num(W8_21465) * num(add(a2_21507, Value((w_21509 * 0.8)))))), Value((num(H6_21466) * num(h4_21508)))}), listed({Value((num(W8_21465) * num(add(a2_21507, Value(w_21509))))), Value(((num(H6_21466) * num(h4_21508)) - d_21510))}), listed({Value((num(W8_21465) * num(add(a2_21507, Value(w_21509))))), Value(0.0)})}), glow_2_21506, Value(0.42)}; call(G.LIT3_1819, undefined, t40489, uint32_t(5)); });
}
}
} else {
(void)({ const Value t40490[] = {K2_21504, P15_21505, ({ Arr* t40491 = array(3); t40491->push(listed({Value(0.0), Value(0.0)})); spread(t40491, ({ const Value t40492 = tops2_21475; ({ const Value t40493[] = {Value(function(w2421, "", 1, {W8_21465, H6_21466}, 2))}; invoke(t40492, NM(41), SITE(25878), t40493, uint32_t(1)); }); })); t40491->push(listed({W8_21465, Value(0.0)})); Value{t40491}; }), glow_2_21506, Value(0.42)}; call(G.LIT3_1819, undefined, t40490, uint32_t(5)); });
}
return undefined;
}
// function 61201
Value w2432(const Call& c) { (void)c;   const double X_21552 = num(c.fn->held_()[0]); const Value W8_21553 = c.fn->held_()[1];  Value t_21559 = c[0]; 
return Value(((X_21552 > (num(get(t_21559, NM(64), SITE(25953))) - 160.0)) && ({ Value t40568 = add(Value(X_21552), W8_21553); less(t40568, add(get(t_21559, NM(65), SITE(25954)), Value(200.0)), 0); })));
}
// r 70225
Value f2668(double n3_23221, Value sd_23173, Value q2_23215, Box* e_23216) { Globals& G = *now_; 
return ({ const Value t44205[] = {sd_23173, Value((1944.0 + n3_23221)), element(q2_23215, 3.0), e_23216->v}; call(G.hash_29, undefined, t44205, uint32_t(4)); });
}
// function 71949
Value w2702(const Call& c) { (void)c;   const double w_23541 = num(c.fn->held_()[0]);  Value y_23552 = c[0]; 
return listed({listed({Value(0.3), y_23552}), listed({Value((w_23541 - 0.3)), y_23552})});
}
// function 72789
Value w2752(const Call& c) { Globals& G = *now_; (void)c;   const double h4_24057 = num(c.fn->held_()[0]); const double D9_24059 = num(c.fn->held_()[1]);  Value __24060 = c[0]; Value e_24061 = c[1]; 
return listed({listed({Value((((-h4_24057) + 2.0) + ((num(e_24061) * (G.STOPS_2172 - 4.0)) / 8.0))), Value((D9_24059 + 1.2))}), listed({Value((((-h4_24057) + 2.0) + ((num(e_24061) * (G.STOPS_2172 - 4.0)) / 8.0))), Value(((D9_24059 + 5.9) + (std::sin(((num(e_24061) / 8.0) * M_PI)) * 1.0)))})});
}
// function 79409
Value w2834(const Call& c) { (void)c;   const Value c2_24871 = c.fn->held_()[0]; const Value P14_24863 = c.fn->held_()[1]; const Value a2_24864 = c.fn->held_()[2]; const Value h4_24865 = c.fn->held_()[3];  const Value t47672 = listOf(c[0]); Value x_24876 = element(t47672, 0.0); Value y_24877 = element(t47672, 1.0); Value i_24878 = c[1]; 
return ({ const Value t47673 = c2_24871; const Value t47674 = element(t47673, (truthy(i_24878) ? TX(89) : TX(90))); ({ const Value t47675[] = {({ const Value t47676 = P14_24863; ({ const Value t47677[] = {add(a2_24864, Value((num(x_24876) * num(h4_24865))))}; invoke(t47676, NM(90), SITE(30139), t47677, uint32_t(1)); }); }), ({ const Value t47678 = P14_24863; ({ const Value t47679[] = {Value((num(y_24877) * num(h4_24865)))}; invoke(t47678, NM(207), SITE(30140), t47679, uint32_t(1)); }); })}; call(t47674, t47673, t47675, uint32_t(2)); }); });
}
// airLevel 83903
Value f2919(Value w_25629, Value s2_25630, Value still11_25631) { Globals& G = *now_; 
Value q2_25632 = ({ const Value t49486[] = {w_25629, s2_25630}; call(G.lockAt_2485, undefined, t49486, uint32_t(2)); });
if (!truthy(q2_25632)) {
return Value((truthy(still11_25631) ? (truthy(({ const Value t49487[] = {w_25629, s2_25630}; call(still11_25631, undefined, t49487, uint32_t(2)); })) ? 1.0 : 0.0) : 1.0));
}
Value S37_25633 = ({ const Value t49488[] = {w_25629, q2_25632}; call(G.lockState_2493, undefined, t49488, uint32_t(2)); }); const Value t49490 = listOf(({ const Value t49489[] = {q2_25632}; call(G.ends3_2488, undefined, t49489, uint32_t(1)); })); Value lo_25634 = element(t49490, 0.0); Value hi_25635 = element(t49490, 1.0); Value i_25637 = ({ const Value t49491[] = {q2_25632, s2_25630}; call(G.roomAt_2489, undefined, t49491, uint32_t(2)); });
Value p_25638 = f2920(i_25637, lo_25634, q2_25632, hi_25635, S37_25633);
{ double k_25640 = 0.0;
for (; ({ double t49493 = k_25640; less(Value(t49493), lengthOf(get(q2_25632, NM(1565), SITE(31049)), SITE(31050)), 0); }); (k_25640 = (k_25640 + 1.0))) {
{
double d_25641 = (num(s2_25630) - num(({ Value t49494 = get(q2_25632, NM(1565), SITE(31051)); element(t49494, k_25640); })));
if (((std::fabs(d_25641) < 5.0) && less(({ Value t49495 = get(S37_25633, NM(94), SITE(31052)); element(t49495, k_25640); }), Value(0.0), 1))) {
(void)(p_25638 = ({ const Value t49496[] = {p_25638, ({ const Value t49497[] = {f2920(Value((k_25640 - 1.0)), lo_25634, q2_25632, hi_25635, S37_25633), f2920(Value(k_25640), lo_25634, q2_25632, hi_25635, S37_25633), ({ const Value t49498[] = {Value((0.5 + (d_25641 / 10.0)))}; call(G.clamp_25, undefined, t49498, uint32_t(1)); })}; call(G.mix_26, undefined, t49497, uint32_t(3)); }), ({ Value t49499 = get(S37_25633, NM(94), SITE(31053)); element(t49499, k_25640); })}; call(G.mix_26, undefined, t49496, uint32_t(3)); }));
}
}
} }
return p_25638;
}
// function 86179
Value w3020(const Call& c) { (void)c;   const double X_26343 = num(c.fn->held_()[0]); const Value K_26255 = c.fn->held_()[1]; const Value Q_26256 = c.fn->held_()[2]; const double z_26345 = num(c.fn->held_()[3]); const Value r_26342 = c.fn->held_()[4]; const Value busy3_26262 = c.fn->held_()[5];   
{ double e_26353 = 0.0;
for (; (e_26353 < 2.0); (e_26353 = (e_26353 + 1.0))) {
{
double x_26354 = ((X_26343 + (e_26353 * 3.0)) - 1.5);
(void)f3039(K_26255, Q_26256, x_26354, z_26345, less(({ const Value t51127[] = {Value((5.0 + e_26353))}; call(r_26342, undefined, t51127, uint32_t(1)); }), busy3_26262, 0));
}
} }
return undefined;
}
// function 86206
Value w3024(const Call& c) { Globals& G = *now_; (void)c;   const Value seen2_26265 = c.fn->held_()[0]; const double X_26343 = num(c.fn->held_()[1]); const Value thing2_26267 = c.fn->held_()[2]; const Value r_26342 = c.fn->held_()[3]; const Value busy3_26262 = c.fn->held_()[4]; const Value K_26255 = c.fn->held_()[5]; const Value i_26341 = c.fn->held_()[6]; const Value Q_26256 = c.fn->held_()[7];   
if (!f3003(Value(X_26343), Value(43.0), undefined, K_26255, Q_26256)) {
return undefined;
}
(void)f3006(TX(1797), Value(X_26343), Value(43.0), Value(2.0), Value(1.0), Value(0.0), G.BENCH_2603, seen2_26265, K_26255, Q_26256);
if (less(({ const Value t51156[] = {Value(21.0)}; call(r_26342, undefined, t51156, uint32_t(1)); }), busy3_26262, 0)) {
(void)f2988(K_26255, Value((X_26343 - 0.4)), Value(42.9), ({ Obj* t51157 = object(4); copyInto(t51157, f2985(Value(std::floor((num(({ const Value t51158[] = {Value(22.0)}; call(r_26342, undefined, t51158, uint32_t(1)); })) * 1000000.0))))); t51157->put(NM(95), ({ Value t51160 = listed({TX(857), TX(1000), TX(1001), TX(857)}); element(t51160, double(i32((num(({ const Value t51159[] = {Value(23.0)}; call(r_26342, undefined, t51159, uint32_t(1)); })) * 4.0)) | i32(0.0))); })); t51157->put(NM(96), Value(1.0)); t51157->put(NM(1), i_26341); Value{t51157}; }), MISSING);
}
if (({ Value t51162 = ({ const Value t51161[] = {Value(24.0)}; call(r_26342, undefined, t51161, uint32_t(1)); }); less(t51162, Value((num(busy3_26262) * 0.5)), 0); })) {
(void)f2988(K_26255, Value((X_26343 + 0.5)), Value(42.9), ({ Obj* t51163 = object(4); copyInto(t51163, f2985(Value(std::floor((num(({ const Value t51164[] = {Value(25.0)}; call(r_26342, undefined, t51164, uint32_t(1)); })) * 1000000.0))))); t51163->put(NM(95), TX(1001)); t51163->put(NM(96), Value((-1.0))); t51163->put(NM(1), add(i_26341, Value(4.0))); Value{t51163}; }), MISSING);
}
return undefined;
}
// function 87291
Value w3157(const Call& c) { Globals& G = *now_; (void)c;     Value x_27133 = c[0]; Value e_27134 = c[1]; 
return ({ const Value t53051[] = {Value(std::tan(({ Value t53053 = ({ const Value t53052[] = {e_27134, Value(0.0), Value(60.0)}; call(G.clamp_25, undefined, t53052, uint32_t(3)); }); (num(t53053) * G.RAD8_2623); })))}; call(G.space_2627, undefined, t53051, uint32_t(1)); });
}
// own8 90236
double f3284(double j_28194, Value K_28177) { Globals& G = *now_; 
return double(i32((num(({ const Value t55354[] = {get(get(K_28177, NM(101), SITE(34755)), NM(86), SITE(34756)), Value(3701.0), Value(j_28194)}; call(G.hash_29, undefined, t55354, uint32_t(3)); })) * 5.0)) | i32(0.0));
}
// high4 91335
Value f3319(double v_28488, Value R3_28459, Value land_28453, Value n3_28440, Value K_28439, Value i0_28442) { Globals& G = *now_; 
double j_28489 = std::floor(v_28488);
return ({ const Value t56003[] = {f3320(j_28489, R3_28459, land_28453, n3_28440, K_28439, i0_28442), f3320((j_28489 + 1.0), R3_28459, land_28453, n3_28440, K_28439, i0_28442), Value((v_28488 - j_28489))}; call(G.mix_26, undefined, t56003, uint32_t(3)); });
}
// r 92066
Value f3393(double n3_29027, Value s2_29018) { Globals& G = *now_; 
return ({ const Value t57181[] = {s2_29018, Value(n3_29027), Value(37.0)}; call(G.hash_29, undefined, t57181, uint32_t(3)); });
}
// function 97755
Value w3605(const Call& c) { (void)c;   const Value kind3_30584 = c.fn->held_()[0];  Value q2_30600 = c[0]; 
return ({ const Value t61145 = element(q2_30600, kind3_30584); truthy(t61145) ? t61145 : Value(0.0); });
}
// spot6 97806
Value f3618(Value X_30690, Value z_30691, Value sc_30680, Value out9_30682, Value side7_30688) { 
Value p_30692 = ({ const Value t61271 = sc_30680; ({ const Value t61272[] = {X_30690, out9_30682}; invoke(t61271, NM(156), SITE(37748), t61272, uint32_t(2)); }); }); double o_30693 = (num(side7_30688) * (less(side7_30688, Value(0.0), 0) ? (num(z_30691) - 30.0) : (num(add(get(p_30692, NM(1648), SITE(37749)), z_30691)) - 47.5))); double b_30694 = std::fabs(o_30693);
if (less(Value(b_30694), add((less(side7_30688, Value(0.0), 0) ? get(p_30692, NM(1647), SITE(37750)) : get(p_30692, NM(1648), SITE(37751))), Value(2.0)), 0)) {
return null;
}
double q2_30695 = (num(side7_30688) * b_30694); Value e_30696 = Value(function(w3619, "e", 2, {Value(q2_30695), p_30692, out9_30682}, 2));
return made(SHAPE(569), {p_30692, ({ const Value t61273 = sc_30680; ({ const Value t61274[] = {p_30692, side7_30688, Value(b_30694), X_30690}; invoke(t61273, NM(1148), SITE(37752), t61274, uint32_t(4)); }); }), e_30696});
}
// function 98769
Value w3680(const Call& c) { (void)c;     Value v_31201 = c[0]; Value i_31202 = c[1]; 
return Value((num(v_31201) * num(element(listed({Value(1.12), Value(1.1), Value(1.04)}), i_31202))));
}
// deep4 101177
double f3744(Value n3_31622, Value j_31618) { Globals& G = *now_; 
Value q3_31623 = ({ const Value t62636[] = {n3_31622, add(Value(653.0), j_31618)}; call(G.hash_29, undefined, t62636, uint32_t(2)); }); Value big3_31624 = ({ const Value t62637[] = {Value(std::floor((num(n3_31622) / 5.0))), add(Value(655.0), j_31618)}; call(G.hash_29, undefined, t62637, uint32_t(2)); });
return ({ double t62639 = (0.08 + (0.34 * num(q3_31623))); (t62639 + (less(big3_31624, Value(0.34), 0) ? (0.75 * num(({ const Value t62638[] = {n3_31622, add(Value(657.0), j_31618)}; call(G.hash_29, undefined, t62638, uint32_t(2)); }))) : 0.0)); });
}
// tint4 101358
Value f3769(Value f3_31773, Value t_31774) { Globals& G = *now_; if (missing(t_31774)) t_31774 = Value(1.0); 
return ({ Arr* t62856 = array(2); spread(t62856, ({ const Value t62857 = f3_31773; ({ const Value t62858[] = {Value(function(w3770, "", 1, {t_31774}, 2))}; invoke(t62857, NM(41), SITE(38467), t62858, uint32_t(1)); }); })); t62856->push(Value(250.0)); const Value t62856r = call(G.four_3169, undefined, t62856->a, uint32_t(t62856->n)); keep(t62856); t62856r; });
}
// skin3 103809
Value f3879(Value p_32478, Value b_32479, Value n3_32480, Value c2_32481, Value U2_32278, Box* over21_32306, Value f3_32266, Value s2_32288, Value V3_32270, Box* at14_32294) { Globals& G = *now_; 
Value l_32482 = ({ const Value t64362[] = {p_32478}; call(G.pieces2_3251, undefined, t64362, uint32_t(1)); }); Value gone2_32483 = Value(array());
for (Walk t64363(f3878(b_32479, over21_32306, f3_32266, s2_32288)); t64363.next();) { Value q2_32485 = t64363.now();
{
const Value t64365 = listOf(({ const Value t64364[] = {l_32482, q2_32485}; call(G.without2_3250, undefined, t64364, uint32_t(2)); })); Value a2_32486 = element(t64365, 0.0); Value g_32487 = element(t64365, 1.0);
(void)(l_32482 = a2_32486);
(void)({ const Value t64366 = gone2_32483; ({ Arr* t64367 = array(1); spread(t64367, g_32487); const Value t64367r = invoke(t64366, NM(5), SITE(39704), t64367->a, uint32_t(t64367->n)); keep(t64367); t64367r; }); });
}
}
Value z_32484 = Value(function(w3880, "z", 1, {b_32479}, 2));
for (Walk t64368(l_32482); t64368.next();) { Value q2_32489 = t64368.now();
(void)({ Value t64371 = ({ const Value t64369 = q2_32489; ({ const Value t64370[] = {z_32484}; invoke(t64369, NM(41), SITE(39705), t64370, uint32_t(1)); }); }); f3877(t64371, G.SKIN7_3255, c2_32481, n3_32480, U2_32278, undefined, V3_32270, at14_32294); });
}
for (Walk t64372(gone2_32483); t64372.next();) { Value q2_32490 = t64372.now();
(void)({ Value t64375 = ({ const Value t64373 = q2_32490; ({ const Value t64374[] = {z_32484}; invoke(t64373, NM(41), SITE(39706), t64374, uint32_t(1)); }); }); f3877(t64375, G.PLAIN4_3258, c2_32481, n3_32480, undefined, undefined, V3_32270, at14_32294); });
}
return undefined;
}
// function 103963
Value w3923(const Call& c) { (void)c;     Value e_32653 = c[0]; 
return element(e_32653, 1.0);
}
// fr 105407
Value f4051(Value q2_33442, Value sc_33313) { 
return ({ const Value t66163 = sc_33313; ({ const Value t66164[] = {q2_33442, Value(0.8)}; invoke(t66163, NM(253), SITE(40924), t66164, uint32_t(2)); }); });
}
// box10 105409
Value f4054(double X02_33458, Value X12_33459, double o0_33460, Value o1_33461, double y02_33462, double y12_33463, Value c2_33464, double k_33465, Value L3_33314, Value out9_33315, Value cache2_33320, Value sc_33313, Value S03_33317) { Globals& G = *now_; if (missing(k_33465)) k_33465 = 3.0; 
double s2_33466 = ({ const double t66170 = Jsign(({ double t66169 = (num(add(Value(o0_33460), o1_33461)) / 2.0); (t66169 - G.MID2_3336); })); truthy(t66170) ? t66170 : 1.0; }); double i_33467 = ((s2_33466 > 0.0) ? Jmin(o0_33460, num(o1_33461)) : Jmax(o0_33460, num(o1_33461)));
(void)f4052(Value(X02_33458), Value(X02_33458), o0_33460, o1_33461, y02_33462, Value(y12_33463), f4049(c2_33464, 0.86), k_33465, L3_33314, out9_33315, cache2_33320, sc_33313, S03_33317);
(void)f4052(Value(X02_33458), X12_33459, i_33467, Value(i_33467), y02_33462, Value(y12_33463), f4049(c2_33464, 0.76), k_33465, L3_33314, out9_33315, cache2_33320, sc_33313, S03_33317);
(void)f4053(Value(X02_33458), X12_33459, o0_33460, o1_33461, Value(y12_33463), f4049(c2_33464, 1.05), k_33465, L3_33314, out9_33315, cache2_33320, sc_33313, S03_33317);
if ((y02_33462 > 1.7)) {
(void)f4053(Value(X02_33458), X12_33459, o0_33460, o1_33461, Value(y02_33462), f4049(c2_33464, 0.5), k_33465, L3_33314, out9_33315, cache2_33320, sc_33313, S03_33317);
}
return undefined;
}
// function 106328
Value w4149(const Call& c) { Globals& G = *now_; (void)c;   const double sun_34130 = num(c.fn->held_()[0]); const Value seed2_34112 = c.fn->held_()[1]; Box* e_34127 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* i_34128 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value v_34133 = c[0]; 
return Value(({ double t67181 = (num(v_34133) * sun_34130); (t67181 * (0.94 + (0.12 * num(({ const Value t67180[] = {seed2_34112, add(Value(30.0), e_34127->v), i_34128->v}; call(G.hash_29, undefined, t67180, uint32_t(3)); }))))); }));
}
// front 108388
Value w4176(const Call& c) { (void)c;   const Value front6_34253 = c.fn->held_()[0]; const Value base9_34242 = c.fn->held_()[1]; const double N8_34246 = num(c.fn->held_()[2]);  Value y_34275 = c[0]; 
return f4169(front6_34253, y_34275, base9_34242, N8_34246);
}
// add10 108479
Value f4202(double i_34406, Value w_34407, Value d_34408, Value n3_34409, Value p_34410, Value more7_34411, double least_34412, Value one8_34326, Value D9_34314) { if (missing(more7_34411)) more7_34411 = one8_34326; if (missing(least_34412)) least_34412 = 0.16; 
if ((less(w_34407, Value(0.01), 0) || less(element(D9_34314, (i_34406 + 3.0)), Value(200.0), 0))) {
return undefined;
}
double k_34413 = (f4190(Value(i_34406), p_34410, Value(least_34412), D9_34314) * num(w_34407));
if ((k_34413 < 0.01)) {
return undefined;
}
double x_34414 = (num(element(element(d_34408, 0.0), n3_34409)) * k_34413); double y_34415 = (num(element(element(d_34408, 1.0), n3_34409)) * k_34413); double z_34416 = (num(element(element(d_34408, 2.0), n3_34409)) * k_34413);
{ double e_34417 = 0.0;
for (; ({ double t67536 = e_34417; less(Value(t67536), lengthOf(more7_34411, SITE(41835)), 0); }); (e_34417 = (e_34417 + 1.0))) {
{
Value o_34418 = add(Value(i_34406), element(more7_34411, e_34417));
(void)({ const Value t67537 = D9_34314; const Value t67538 = o_34418; const Value t67539 = element(t67537, t67538); const Value t67540 = add(t67539, Value(x_34414)); put(t67537, t67538, t67540); t67540; });
(void)({ const Value t67541 = D9_34314; const Value t67542 = add(o_34418, Value(1.0)); const Value t67543 = element(t67541, t67542); const Value t67544 = add(t67543, Value(y_34415)); put(t67541, t67542, t67544); t67544; });
(void)({ const Value t67545 = D9_34314; const Value t67546 = add(o_34418, Value(2.0)); const Value t67547 = element(t67545, t67546); const Value t67548 = add(t67547, Value(z_34416)); put(t67545, t67546, t67548); t67548; });
}
} }
return undefined;
}
// pipe6 108965
bool f4288(double z_34913, double y_34914, Value pz_34850, Value py2_34851) { 
return (less(Value(z_34913), pz_34850, 0) && less(Value(y_34914), py2_34851, 0));
}
// function 109282
Value w4363(const Call& c) { (void)c;   const Value rod2_34865 = c.fn->held_()[0];   
return rod2_34865;
}
// function 111825
Value w4430(const Call& c) { Globals& G = *now_; (void)c;   const double o_35576 = num(c.fn->held_()[0]); const Value P14_35575 = c.fn->held_()[1];  const Value t69476 = listOf(c[0]); Value y_35578 = element(t69476, 0.0); Value r_35579 = element(t69476, 1.0); Value n3_35580 = element(t69476, 2.0); Value j_35581 = c[1]; 
{ double i_35582 = 0.0;
for (; less(Value(i_35582), n3_35580, 0); (i_35582 = (i_35582 + 1.0))) {
{
double h4_35583 = (Jmod((({ double t69478 = (i_35582 * 37.0); (t69478 + (num(j_35581) * 53.0)); }) + (o_35576 * 11.0)), 17.0) / 17.0); double w_35584 = (equal(n3_35580, Value(5.0)) ? 78.0 : 101.0);
(void)({ const Value t69479[] = {P14_35575, add(({ const Value t69480[] = {Value((-w_35584)), Value(w_35584), Value(({ double t69481 = i_35582; (t69481 / (num(n3_35580) - 1.0)); }))}; call(G.I_3449, undefined, t69480, uint32_t(3)); }), Value((3.0 * (h4_35583 - 0.5)))), add(y_35578, Value((4.0 * (h4_35583 - 0.5)))), Value((num(r_35579) * (0.84 + (0.2 * h4_35583)))), Value((({ double t69482 = i_35582; (t69482 + (num(j_35581) * 3.0)); }) + o_35576))}; call(G.LOG_3534, undefined, t69479, uint32_t(5)); });
}
} }
return undefined;
}
// bikehat 113330
Value f4445(Value P14_35694, double y_35695, double front6_35696) { Globals& G = *now_; 
Value d_35697 = glue({TX(2526), Value((y_35695 - 1.0)), TX(2527), Value((y_35695 + 11.0)), TX(2528), Value((y_35695 + 13.0)), TX(2529), Value((y_35695 + 13.0)), TX(2530), Value((y_35695 + 13.0)), TX(2531), Value((y_35695 + 11.0)), TX(2532), Value((y_35695 - 1.0)), TX(2499), Value((y_35695 - (truthy(front6_35696) ? (-2.0) : 4.0))), TX(2533), Value((y_35695 - 1.0)), TX(2482)});
if (!truthy(front6_35696)) {
(void)({ const Value t69851 = P14_35694; ({ const Value t69852[] = {({ const Value t69853[] = {Value(0.0), Value((y_35695 - 4.0)), Value(7.8), Value(8.0)}; call(G.ov_3452, undefined, t69853, uint32_t(4)); }), listed({Value(50.0), Value(38.0), Value(30.0)})}; invoke(t69851, NM(166), SITE(42949), t69852, uint32_t(2)); }); });
}
(void)({ const Value t69854 = P14_35694; ({ const Value t69855[] = {d_35697, listed({Value(228.0), Value(230.0), Value(228.0)})}; invoke(t69854, NM(166), SITE(42950), t69855, uint32_t(2)); }); });
(void)({ const Value t69856 = P14_35694; ({ const Value t69857[] = {d_35697, Value((y_35695 - 3.0)), Value((y_35695 + 13.0)), listed({listed({Value(0.0), TX(1415), Value(0.4)}), listed({Value(1.0), TX(1415), Value(0.0)})})}; invoke(t69856, NM(201), SITE(42951), t69857, uint32_t(4)); }); });
for (Walk t69858(listed({Value(3.6)})); t69858.next();) { Value x_35698 = t69858.now();
(void)({ const Value t69859 = P14_35694; ({ const Value t69860[] = {glue({TX(1626), x_35698, TX(25), Value((y_35695 + 1.0)), TX(2481), Value((num(x_35698) * 0.7)), TX(25), Value((y_35695 + 10.0))}), Value(1.8), listed({Value(30.0), Value(33.0), Value(36.0)}), Value(1.0)}; invoke(t69859, NM(1775), SITE(42952), t69860, uint32_t(4)); }); });
}
(void)({ const Value t69861 = P14_35694; ({ const Value t69862[] = {({ const Value t69863[] = {Value((-0.9)), Value((y_35695 + 1.0)), Value(0.9), Value((y_35695 + 11.0)), Value(0.8)}; call(G.bx_3451, undefined, t69863, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t69861, NM(166), SITE(42953), t69862, uint32_t(2)); }); });
(void)({ const Value t69864 = P14_35694; ({ const Value t69865[] = {d_35697, Value(0.4), TX(1415), Value(0.6)}; invoke(t69864, NM(168), SITE(42954), t69865, uint32_t(4)); }); });
return undefined;
}
// roof3 132439
Value f4508(Value P14_36010, Value i_36011, double room8_36012, Value side7_36013) { 
double e_36014 = 47.4; double s2_36015 = (equal(side7_36013, TX(32)) ? 1.0 : (-1.0)); double y_36016 = (e_36014 + 2.6);
if ((room8_36012 < (e_36014 - 1.0))) {
return undefined;
}

(void)({ const Value t70383 = P14_36010; ({ const Value t70384[] = {glue({TX(2573), Value((e_36014 - 0.5)), TX(2574), Value((e_36014 + 0.4)), TX(2575), Value((e_36014 + 0.6)), TX(2576), Value((e_36014 + 0.6)), TX(2577), Value((e_36014 + 0.6)), TX(2578), Value((e_36014 + 0.4)), TX(2579), Value((e_36014 - 0.5)), TX(2482)}), Value((e_36014 - 1.0)), Value((e_36014 + 34.0)), listed({listed({Value(0.0), TX(2489)}), listed({Value(0.1), listed({Value(58.0), Value(60.0), Value(62.0)})}), listed({Value(0.6), listed({Value(38.0), Value(40.0), Value(42.0)})}), listed({Value(1.0), listed({Value(20.0), Value(21.0), Value(22.0)})})})}; invoke(t70383, NM(201), SITE(43239), t70384, uint32_t(4)); }); });
for (Walk t70385(listed({listed({Value(33.0), Value((-27.0))}), listed({Value((-39.0)), Value((-97.0))})})); t70385.next();) { const Value t70386 = listOf(t70385.now()); Value a2_36020 = element(t70386, 0.0); Value b_36021 = element(t70386, 1.0);
{
Value v_36022 = f4509(a2_36020, b_36021, s2_36015, y_36016);
(void)({ const Value t70387 = P14_36010; ({ const Value t70388[] = {v_36022, listed({Value(66.0), Value(68.0), Value(70.0)})}; invoke(t70387, NM(166), SITE(43240), t70388, uint32_t(2)); }); });
(void)({ const Value t70389 = P14_36010; ({ const Value t70390[] = {v_36022, Value(y_36016), Value((y_36016 + 14.0)), listed({listed({Value(0.0), TX(1415), Value(0.42)}), listed({Value(0.16), TX(1415), Value(0.1)}), listed({Value(1.0), TX(1415), Value(0.34)})})}; invoke(t70389, NM(201), SITE(43241), t70390, uint32_t(4)); }); });
(void)({ const Value t70391 = P14_36010; ({ const Value t70392[] = {v_36022, Value(0.5), TX(1415), Value(0.75)}; invoke(t70391, NM(168), SITE(43242), t70392, uint32_t(4)); }); });
(void)({ const Value t70393 = P14_36010; ({ const Value t70394[] = {glue({TX(1626), Value(((num(a2_36020) - 3.0) * s2_36015)), TX(25), Value((y_36016 + 1.5)), TX(2481), Value((num(add(b_36021, Value(3.0))) * s2_36015)), TX(25), Value((y_36016 + 1.5))}), Value(0.3), listed({Value(112.0), Value(115.0), Value(117.0)}), Value(0.4)}; invoke(t70393, NM(168), SITE(43243), t70394, uint32_t(4)); }); });
(void)({ const Value t70395 = P14_36010; ({ const Value t70396[] = {glue({TX(1626), Value(((num(a2_36020) - 6.0) * s2_36015)), TX(25), Value((y_36016 + 13.4)), TX(2481), Value((num(add(b_36021, Value(6.0))) * s2_36015)), TX(25), Value((y_36016 + 13.4))}), Value(0.9), TX(1415), Value(0.6)}; invoke(t70395, NM(168), SITE(43244), t70396, uint32_t(4)); }); });
}
}
return undefined;
}
// function 136544
Value w4550(const Call& c) { (void)c;     Value v_36416 = c[0]; 
return Value((num(v_36416) * 0.92));
}
// function 137917
Value w4587(const Call& c) { (void)c;   const Value q2_36573 = c.fn->held_()[0];  Value a2_36576 = c[0]; Value v_36577 = c[1]; Value i_36578 = c[2]; 
return add(a2_36576, Value((num(v_36577) * num(element(q2_36573, i_36578)))));
}
// function 147389
Value w4743(const Call& c) { (void)c;     Value q2_37184 = c[0]; 
return (equal(q2_37184, TX(2875)) ? listed({TX(2875), TX(2880)}) : listed({q2_37184}));
}
// function 147677
Value w4786(const Call& c) { Globals& G = *now_; (void)c;     Value c2_37314 = c[0]; 
return ({ const Value t73102[] = {get(c2_37314, NM(92), SITE(45458))}; call(G.kitOf_166, undefined, t73102, uint32_t(1)); });
}
// function 147988
Value w4805(const Call& c) { Globals& G = *now_; (void)c;   const Value cls_37414 = c.fn->held_()[0]; const Value s2_37413 = c.fn->held_()[1];  Value id_37416 = c[0]; 
return ({ const Value t73403 = ({ const Value t73399 = get(element(G.RIVALS_4455, id_37416), NM(2008), SITE(45683)); ({ const Value t73400[] = {cls_37414}; invoke(t73399, NM(249), SITE(45684), t73400, uint32_t(1)); }); }); !truthy(t73403) ? t73403 : Value(({ Value t73402 = get(element(get(s2_37413, NM(1900), SITE(45685)), id_37416), NM(906), SITE(45686)); less(t73402, ({ const Value t73401[] = {s2_37413}; call(G.stamp2_4502, undefined, t73401, uint32_t(1)); }), 2); })); });
}
// swap3 150333
Value f4968(Value c2_38001) { Globals& G = *now_; 
if ((!truthy(c2_38001) || !truthy(({ const Value t75836 = G.GONE_4130; ({ const Value t75837[] = {get(c2_38001, NM(92), SITE(48082))}; invoke(t75836, NM(10), SITE(48083), t75837, uint32_t(1)); }); })))) {
return undefined;
}
(void)({ const double t75838 = 14.0; set(c2_38001, NM(92), Value(t75838), SITE(48084)); t75838; });
for (Walk t75839(listed({TX(2631), TX(2632), TX(2633), TX(2360), TX(2379)})); t75839.next();) { Value k_38002 = t75839.now();
(void)eraseAt(c2_38001, k_38002);
}
(void)({ const Value t75840 = Value(array()); set(c2_38001, NM(1862), t75840, SITE(48085)); t75840; });
(void)({ const double t75841 = 1.0; set(c2_38001, NM(1871), Value(t75841), SITE(48086)); t75841; });
return undefined;
}
Value w4968(const Call& c) { (void)c;  return Value(f4968(c[0])); }
// function 150420
Value w5008(const Call& c) { Globals& G = *now_; (void)c;     Value i_38076 = c[0]; 
return element(get(element(G.T3_4417, i_38076), NM(1807), SITE(48333)), 2.0);
}
// dim11 151207
Value f5028(Value c2_38182, Value d_38171) { Globals& G = *now_; 
return ({ const Value t76369[] = {({ const Value t76370 = c2_38182; ({ const Value t76371[] = {Value(function(w5029, "", 1, {d_38171}, 2))}; invoke(t76370, NM(41), SITE(48514), t76371, uint32_t(1)); }); })}; call(G.css8_4649, undefined, t76369, uint32_t(1)); });
}
Value w5028(const Call& c) { (void)c; const Value d_38171 = c.fn->held_()[0]; return Value(f5028(c[0], d_38171)); }
// function 151420
Value w5056(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_38252 = c.fn->held_()[0];  Value p2_38309 = c[0]; 
return ({ const Value t76643[] = {p2_38309, ({ const Value t76644 = get(s2_38252, NM(212), SITE(48675)); truthy(t76644) ? t76644 : TX(3692); })}; call(G.box4_1382, undefined, t76643, uint32_t(2)); });
}
// function 151992
Value w5106(const Call& c) { (void)c;   const Value P14_38454 = c.fn->held_()[0];  Value p2_38467 = c[0]; 
const Value t76986 = listOf(listed({get(get(get(P14_38454, NM(6), SITE(48913)), NM(2126), SITE(48914)), NM(30), SITE(48915)), get(get(get(P14_38454, NM(6), SITE(48916)), NM(2126), SITE(48917)), NM(167), SITE(48918))})); Value w_38468 = element(t76986, 0.0); Value h4_38469 = element(t76986, 1.0);
(void)({ const Value t76987 = p2_38467; ({ const Value t76988[] = {Value((-0.04)), Value((-0.04)), add(w_38468, Value(0.08)), add(h4_38469, Value(0.08)), TX(1612)}; invoke(t76987, NM(108), SITE(48919), t76988, uint32_t(5)); }); });
return undefined;
}
// function 152013
Value w5113(const Call& c) { Globals& G = *now_; (void)c;     Value p2_38476 = c[0]; 
return ({ const Value t77012 = p2_38476; ({ const Value t77013[] = {get(G.FIRES_1353, NM(2129), SITE(48936)), Value(0.42), Value(0.9), Value(0.045), TX(3767)}; invoke(t77012, NM(104), SITE(48937), t77013, uint32_t(5)); }); });
}
// function 153720
Value w5261(const Call& c) { (void)c;   const Value dim11_38939 = c.fn->held_()[0];  Value p2_39025 = c[0]; 
(void)({ const Value t78358 = p2_39025; ({ const Value t78359[] = {Value(0.4), Value(0.5), Value(0.5)}; invoke(t78358, NM(289), SITE(49652), t78359, uint32_t(3)); }); });
for (Walk t78360(listed({Value(0.12), Value(0.66)})); t78360.next();) { Value a2_39026 = t78360.now();
(void)({ const Value t78361 = p2_39025; ({ const Value t78362[] = {a2_39026, Value(0.06), Value(0.055), TX(204)}; invoke(t78361, NM(94), SITE(49653), t78362, uint32_t(4)); }); });
}
(void)({ const Value t78363 = p2_39025; ({ const Value t78364[] = {listed({listed({Value(0.1), Value(0.12)}), listed({Value(0.7), Value(0.14)})}), ({ const Value t78365[] = {TX(1680)}; call(dim11_38939, undefined, t78365, uint32_t(1)); }), Value(0.02)}; invoke(t78363, NM(168), SITE(49654), t78364, uint32_t(3)); }); });
(void)({ const Value t78366 = p2_39025; ({ const Value t78367[] = {listed({listed({Value(0.7), Value(0.14)}), listed({Value(0.62), Value(0.5)})}), ({ const Value t78368[] = {TX(1680)}; call(dim11_38939, undefined, t78368, uint32_t(1)); }), Value(0.02)}; invoke(t78366, NM(168), SITE(49655), t78367, uint32_t(3)); }); });
(void)({ const Value t78369 = p2_39025; ({ const Value t78370[] = {listed({listed({Value(0.04), Value(0.92)}), listed({Value(0.72), Value(0.8)}), listed({Value(0.64), Value(0.48)}), listed({Value(0.12), Value(0.48)})}), Value(0.0), ({ const Value t78371[] = {TX(1680)}; call(dim11_38939, undefined, t78371, uint32_t(1)); }), Value(0.016)}; invoke(t78369, NM(584), SITE(49656), t78370, uint32_t(4)); }); });
{ double n3_39027 = 1.0;
for (; (n3_39027 < 7.0); (n3_39027 = (n3_39027 + 1.0))) {
(void)({ const Value t78373 = p2_39025; ({ const Value t78374[] = {listed({listed({Value((0.04 + (n3_39027 * 0.1))), Value((0.91 - (n3_39027 * 0.017)))}), listed({Value((0.12 + (n3_39027 * 0.075))), Value(0.48)})}), ({ const Value t78375[] = {TX(1680)}; call(dim11_38939, undefined, t78375, uint32_t(1)); }), Value(0.007)}; invoke(t78373, NM(168), SITE(49657), t78374, uint32_t(3)); }); });
} }
(void)({ const Value t78376 = p2_39025; ({ const Value t78377[] = {listed({listed({Value(0.04), Value(0.92)}), listed({Value((-0.04)), Value(1.0)})}), ({ const Value t78378[] = {TX(3924)}; call(dim11_38939, undefined, t78378, uint32_t(1)); }), Value(0.026)}; invoke(t78376, NM(168), SITE(49658), t78377, uint32_t(3)); }); });
(void)({ const Value t78379 = p2_39025; ({ const Value t78380[] = {Value(0.3), Value(0.5), Value(function(w5262, "", 1, {}, 2)), Value(0.5), Value(0.55)}; invoke(t78379, NM(410), SITE(49659), t78380, uint32_t(5)); }); });
return undefined;
}
// function 154770
Value w5337(const Call& c) { (void)c;     Value p2_39226 = c[0]; 
(void)({ const Value t79128 = p2_39226; ({ const Value t79129[] = {Value(0.0), Value(0.0), Value(0.4), Value(0.26), TX(4118)}; invoke(t79128, NM(108), SITE(50065), t79129, uint32_t(5)); }); });
(void)({ const Value t79130 = p2_39226; ({ const Value t79131[] = {Value(0.02), Value(0.02), Value(0.36), Value(0.22), TX(4172), Value(0.0)}; invoke(t79130, NM(108), SITE(50066), t79131, uint32_t(6)); }); });
(void)({ const Value t79132 = listed({listed({TX(3689), Value(0.1), TX(4173)}), listed({TX(4174), Value(0.2), TX(4175)}), listed({TX(4176), Value(0.3), TX(3936)})}); ({ const Value t79133[] = {Value(function(w5338, "", 1, {p2_39226}, 2))}; invoke(t79132, NM(12), SITE(50067), t79133, uint32_t(1)); }); });
(void)({ const Value t79134 = p2_39226; ({ const Value t79135[] = {TX(4177), Value(0.2), Value((-0.035)), Value(0.034), TX(4033)}; invoke(t79134, NM(104), SITE(50068), t79135, uint32_t(5)); }); });
return undefined;
}
// function 155672
Value w5401(const Call& c) { (void)c;     Value p2_39399 = c[0]; 
(void)({ const Value t79664 = p2_39399; ({ const Value t79665[] = {listed({listed({Value((-0.02)), Value(0.0)}), listed({Value(0.12), Value(0.26)}), listed({Value(0.17), Value(0.24)}), listed({Value(0.05), Value((-0.02))})}), TX(4025)}; invoke(t79664, NM(584), SITE(50320), t79665, uint32_t(2)); }); });
return undefined;
}
// hot3 155836
double f5433(Value t_39522, double dies_39517) { Globals& G = *now_; 
return ({ double t79815 = (0.9 * num(({ const Value t79813[] = {t_39522, Value(2.6), Value(dies_39517)}; call(G.S19_4850, undefined, t79813, uint32_t(3)); }))); (t79815 * (1.0 - (0.75 * num(({ const Value t79814[] = {t_39522, Value(dies_39517), Value((dies_39517 + 5.0))}; call(G.S19_4850, undefined, t79814, uint32_t(3)); }))))); });
}
// function 155927
Value w5473(const Call& c) { Globals& G = *now_; (void)c;     Value p2_39638 = c[0]; 
return ({ const Value t80011[] = {p2_39638, Value(1.0)}; call(G.shadesOn_4857, undefined, t80011, uint32_t(2)); });
}
// function 159238
Value w5709(const Call& c) { (void)c;   const Value G15_40580 = c.fn->held_()[0]; const Value d_40578 = c.fn->held_()[1]; const Value t_40597 = c.fn->held_()[2];  Value p2_40607 = c[0]; 
return f5678(p2_40607, G15_40580, get(d_40578, NM(200), SITE(51749)), t_40597);
}
// view 159296
Value w5726(const Call& c) { (void)c;   const double cut3_40644 = num(c.fn->held_()[0]); const Value e_40641 = c.fn->held_()[1]; const Value G15_40640 = c.fn->held_()[2]; const Value a2_40642 = c.fn->held_()[3];  Value t_40646 = c[0]; 
return (less(t_40646, Value(cut3_40644), 0) ? listed({add(get(e_40641, NM(0), SITE(51821)), Value(0.25)), Value(0.42), Value(3.4)}) : listed({Value((num(add(add(get(G15_40640, NM(514), SITE(51822)), a2_40642), Value(1.6))) / 2.0)), Value(1.15), Value(1.2)}));
}
// view 159315
Value w5731(const Call& c) { Globals& G = *now_; (void)c;   const Value G15_40657 = c.fn->held_()[0]; const Value a2_40659 = c.fn->held_()[1];  Value t_40666 = c[0]; 
return listed({Value((num(add(add(get(G15_40657, NM(514), SITE(51836)), a2_40659), Value(1.4))) / 2.0)), ({ const Value t81869[] = {Value(1.5), Value(1.2), ({ const Value t81870[] = {t_40666, Value(2.0), Value(5.0)}; call(G.S35_5020, undefined, t81870, uint32_t(3)); })}; call(G.mix31_5017, undefined, t81869, uint32_t(3)); }), Value(1.12)});
}
// function 159353
Value w5748(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_40725 = c.fn->held_()[0]; const Value d_40724 = c.fn->held_()[1]; const Value t_40733 = c.fn->held_()[2]; const double A3_40729 = num(c.fn->held_()[3]);  Value p_40736 = c[0]; 
return ({ const Value t81939[] = {p_40736, get(P14_40725, NM(110), SITE(51874)), Value(1.3), d_40724, ({ const Value t81940[] = {t_40733, Value((A3_40729 + 0.5)), Value((A3_40729 + 2.6))}; call(G.S35_5020, undefined, t81940, uint32_t(3)); })}; call(G.page2_5029, undefined, t81939, uint32_t(5)); });
}
// rulesChanged 168104
Value f5848(Value tuning_41126) { Globals& G = *now_; 
if (truthy(get(G.S36_5332, NM(2253), SITE(52932)))) {
{
(void)({ Value t83065 = get(G.runs4_5516, NM(1363), SITE(52944)); ({ const Value t83064 = ({ Obj* t83059 = object(5); copyInto(t83059, get(get(G.runs4_5516, NM(1363), SITE(52933)), NM(2279), SITE(52934))); t83059->put(NM(212), get(get(G.S36_5332, NM(2279), SITE(52935)), NM(212), SITE(52936))); t83059->put(NM(241), get(get(G.S36_5332, NM(2279), SITE(52937)), NM(241), SITE(52938))); t83059->put(NM(1030), get(get(G.S36_5332, NM(2279), SITE(52939)), NM(1030), SITE(52940))); copyInto(t83059, ({ const Value t83060 = global(NM(2), SITE(52941)); ({ const Value t83061[] = {({ const Value t83062 = G.TASTE_3821; ({ const Value t83063[] = {Value(function(w5849, "", 1, {}, 2))}; invoke(t83062, NM(41), SITE(52942), t83063, uint32_t(1)); }); })}; invoke(t83060, NM(1066), SITE(52943), t83061, uint32_t(1)); }); })); Value{t83059}; }); set(t83065, NM(2279), t83064, SITE(52945)); t83064; }); });
(void)({ const Value t83066 = G.store4_4149; ({ const Value t83067[] = {TX(4673), get(get(G.runs4_5516, NM(1363), SITE(52946)), NM(2279), SITE(52947))}; invoke(t83066, NM(162), SITE(52948), t83067, uint32_t(2)); }); });
(void)f5820();
(void)f5857();
return undefined;
}
}
(void)({ const Value t83068 = G.store4_4149; ({ const Value t83069[] = {TX(2877), get(G.S36_5332, NM(401), SITE(52949))}; invoke(t83068, NM(162), SITE(52950), t83069, uint32_t(2)); }); });
(void)({ const Value t83070 = G.store4_4149; ({ const Value t83071[] = {TX(4673), get(G.S36_5332, NM(2279), SITE(52951))}; invoke(t83070, NM(162), SITE(52952), t83071, uint32_t(2)); }); });
if (truthy(({ const bool t83074 = less(get(get(G.S36_5332, NM(2279), SITE(52953)), NM(2280), SITE(52954)), Value(2.0), 0); !t83074 ? Value(t83074) : lengthOf(({ const Value t83072 = global(NM(2), SITE(52955)); ({ const Value t83073[] = {get(G.S36_5332, NM(1967), SITE(52956))}; invoke(t83072, NM(421), SITE(52957), t83073, uint32_t(1)); }); }), SITE(52958)); }))) {
{
(void)({ Value t83076 = G.S36_5332; ({ const Value t83075 = Value(object()); set(t83076, NM(1967), t83075, SITE(52959)); t83075; }); });
(void)({ const Value t83077 = G.store4_4149; ({ const Value t83078[] = {TX(4597), Value(object())}; invoke(t83077, NM(162), SITE(52960), t83078, uint32_t(2)); }); });
}
}
(void)f5820();
if (equal(get(G.S36_5332, NM(1001), SITE(52961)), TX(15))) {
{
(void)({ const Value t83079 = G.host3_5313; ({ const Value t83080[] = {TX(4657)}; invoke(t83079, NM(2269), SITE(52962), t83080, uint32_t(1)); }); });
if (less(get(get(G.S36_5332, NM(2279), SITE(52963)), NM(2280), SITE(52964)), Value(2.0), 0)) {
(void)({ const Value t83081 = G.host3_5313; ({ const Value t83082[] = {TX(3085)}; invoke(t83081, NM(2269), SITE(52965), t83082, uint32_t(1)); }); });
}
}
}
(void)f5812(Value(false));
(void)({ const Value t83083 = G.host3_5313; ({ const Value t83084[] = {TX(2631), made(SHAPE(1029), {Value(13.0), ((equal(get(G.S36_5332, NM(1001), SITE(52970)), TX(2686)) && !truthy(get(G.S36_5332, NM(2253), SITE(52971)))) ? get(G.S36_5332, NM(2275), SITE(52966)) : get(get(get(G.S36_5332, NM(912), SITE(52967)), NM(2066), SITE(52968)), NM(420), SITE(52969)))})}; invoke(t83083, NM(2269), SITE(52972), t83084, uint32_t(2)); }); });
if (equal(get(G.S36_5332, NM(296), SITE(52973)), TX(185))) {
(void)({ const Value t83085 = G.garage2_5514; ({ const Value t83086[] = {call(G.mineNow_5348, undefined, nullptr, uint32_t(0))}; invoke(t83085, NM(350), SITE(52974), t83086, uint32_t(1)); }); });
}
return undefined;
}
// setCar 1833
Value w6110(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value car3_42195 = c[0]; 
(void)({ const Value t86356 = car3_42195; set(self, NM(912), t86356, SITE(56143)); t86356; });
(void)({ const Value t86364 = listed({listed({TX(4972), TX(4975), Value((num(get(car3_42195, NM(1811), SITE(56144))) * 1.1)), get(G.C_114, NM(59), SITE(56145)), Value(0.0), Value(1.0), TX(4953)}), listed({TX(4973), TX(4976), get(car3_42195, NM(2260), SITE(56146)), get(G.C_114, NM(881), SITE(56147)), Value(0.0), get(G.U_107, NM(117), SITE(56148)), get(G.U_107, NM(97), SITE(56149))}), listed({TX(4974), TX(4800), Value(1.0), get(G.C_114, NM(1813), SITE(56150)), Value(0.0), Value(100.0), TX(4665)}), listed({TX(4738), TX(4977), Value(1.0), get(G.C_114, NM(515), SITE(56151)), Value(0.0), Value(100.0), TX(4665)}), (equal(get(car3_42195, NM(1971), SITE(56167)), TX(2931)) ? (truthy(get(car3_42195, NM(1425), SITE(56158))) ? listed({TX(4909), TX(4910), get(car3_42195, NM(2257), SITE(56152)), get(G.C_114, NM(1863), SITE(56153)), Value(0.0), element(get(get(G.U_107, NM(529), SITE(56154)), NM(2467), SITE(56155)), 0.0), ({ const Value t86357 = G.U_107; ({ const Value t86358[] = {TX(4355)}; invoke(t86357, NM(18), SITE(56156), t86358, uint32_t(1)); }); })}) : listed({TX(1347), TX(4978), Value(1.6), get(G.C_114, NM(1863), SITE(56157)), Value((-1.6)), Value(1.0), TX(1347)})) : listed({TX(4748), TX(4926), Value((num(get(car3_42195, NM(1863), SITE(56159))) * 1.8)), get(G.C_114, NM(1863), SITE(56160)), Value(0.0), element(get(get(G.U_107, NM(529), SITE(56161)), NM(1863), SITE(56162)), 0.0), ({ const Value t86359 = G.U_107; ({ const Value t86360[] = {TX(4748)}; invoke(t86359, NM(18), SITE(56163), t86360, uint32_t(1)); }); }), ({ const Value t86361 = element(get(get(G.U_107, NM(529), SITE(56164)), NM(1863), SITE(56165)), 2.0); truthy(t86361) ? t86361 : Value(0.0); }), ({ const Value t86362 = G.U_107; ({ const Value t86363[] = {TX(4748), Value(2.0)}; invoke(t86362, NM(2472), SITE(56166), t86363, uint32_t(2)); }); })}))}); set(self, NM(380), t86364, SITE(56168)); t86364; });
(void)({ const Value t86365 = self; invoke(t86365, NM(161), SITE(56169), nullptr, uint32_t(0)); });
(void)({ const bool t86366 = true; set(get(self, NM(64), SITE(56170)), NM(2320), Value(t86366), SITE(56171)); t86366; });
return undefined;
}
// back 2149
Value w6160(const Call& c) { (void)c;   const Value LEAN4_42363 = c.fn->held_()[0];  Value p_42452 = c[0]; Value S37_42453 = c[1]; Value D9_42454 = c[2]; 
(void)({ const Value t86793 = p_42452; ({ const Value t86794[] = {row({-156.0, 6.0, -146.0, -78.0, -56.0, -106.0, 44.0, -86.0, 150.0, -78.0, 154.0, 70.0, 44.0, 88.0, -56.0, 106.0, -146.0, 80.0}), row({50.0, 50.0, 50.0, 20.0, 9.0, 9.0, 20.0, 50.0, 50.0}), TX(5051), TX(5052), Value(1.4)}; invoke(t86793, NM(250), SITE(56500), t86794, uint32_t(5)); }); });
(void)({ const Value t86795 = p_42452; ({ const Value t86796[] = {Value((-56.0)), Value(0.0), Value(97.0), TX(5028)}; invoke(t86795, NM(215), SITE(56501), t86796, uint32_t(4)); }); });
(void)({ const Value t86797 = p_42452; ({ const Value t86798[] = {Value((-56.0)), Value(0.0), Value(96.0), Value(1.6), TX(1619)}; invoke(t86797, NM(313), SITE(56502), t86798, uint32_t(5)); }); });
(void)({ const Value t86799 = p_42452; ({ const Value t86800[] = {Value((-56.0)), Value(0.0), Value(93.0), TX(5053), TX(5054)}; invoke(t86799, NM(663), SITE(56503), t86800, uint32_t(5)); }); });
(void)({ const Value t86801 = p_42452; ({ const Value t86802[] = {S37_42453, get(S37_42453, NM(1080), SITE(56504)), get(S37_42453, NM(260), SITE(56505)), Value(87.0), Value(8.0), TX(5055)}; invoke(t86801, NM(883), SITE(56506), t86802, uint32_t(6)); }); });
(void)({ const Value t86803 = p_42452; ({ const Value t86804[] = {S37_42453, Value(91.0), made(SHAPE(1108), {listed({Value(13.0), Value(8.0), Value(0.0)}), listed({Value(3.0), Value(1.6), Value(0.0)}), listed({TX(5056), TX(5056), TX(263)})})}; invoke(t86803, NM(2522), SITE(56507), t86804, uint32_t(3)); }); });
(void)({ const Value t86805 = p_42452; ({ const Value t86806[] = {S37_42453, Value(65.0), Value(14.5), TX(5056), made(SHAPE(1106), {LEAN4_42363, TX(5057)})}; invoke(t86805, NM(2523), SITE(56508), t86806, uint32_t(5)); }); });
(void)({ const Value t86807 = p_42452; ({ const Value t86808[] = {add(add(TX(5044), get(S37_42453, NM(2524), SITE(56509))), TX(5058)), Value((-56.0)), Value(32.0), Value(8.0), TX(5059), made(SHAPE(1039), {Value(1.0)})}; invoke(t86807, NM(570), SITE(56510), t86808, uint32_t(6)); }); });
(void)({ const Value t86809 = p_42452; ({ const Value t86810[] = {TX(5060), Value((-56.0)), Value((-30.0)), Value(6.6), TX(5061), made(SHAPE(1039), {Value(1.0)})}; invoke(t86809, NM(570), SITE(56511), t86810, uint32_t(6)); }); });
(void)({ const Value t86811 = p_42452; ({ const Value t86812[] = {Value((-88.0)), Value(47.0), Value(64.0), Value(30.0), Value(3.0), TX(5062), TX(5063)}; invoke(t86811, NM(212), SITE(56512), t86812, uint32_t(7)); }); });
(void)({ const Value t86813 = p_42452; ({ const Value t86814[] = {Value(50.0), Value((-70.0)), Value(98.0), Value(132.0), Value(6.0), TX(4366), TX(5064), Value(1.2)}; invoke(t86813, NM(212), SITE(56513), t86814, uint32_t(8)); }); });
(void)({ const Value t86815 = p_42452; ({ const Value t86816[] = {Value(56.0), Value((-63.0)), Value(86.0), Value(112.0), Value(3.0), TX(5065), TX(5066)}; invoke(t86815, NM(212), SITE(56514), t86816, uint32_t(7)); }); });
{ double i_42455 = 0.0;
for (; (i_42455 < 5.0); (i_42455 = (i_42455 + 1.0))) {
(void)({ const Value t86818 = p_42452; ({ const Value t86819[] = {Value((58.0 + (i_42455 * 17.0))), Value(53.0), Value(13.0), Value(5.0), Value(1.5), TX(5067)}; invoke(t86818, NM(212), SITE(56515), t86819, uint32_t(6)); }); });
} }
return undefined;
}
// function 3737
Value w6285(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_43349 = c.fn->held_()[0]; const Value clk2_42348 = c.fn->held_()[1]; const Value clamp52_42350 = c.fn->held_()[2]; const Value N8_43354 = c.fn->held_()[3]; const Value hub2_43355 = c.fn->held_()[4];  Value f3_43356 = c[0]; Value i_43357 = c[1]; 
const Value t89223 = listOf(element(get(self, NM(1136), SITE(57896)), i_43357)); Value X_43358 = element(t89223, 0.0); Value y_43359 = element(t89223, 1.0);
(void)({ const Value t89224 = p_43349; ({ const Value t89225[] = {X_43358, y_43359, ({ const Value t89226[] = {Value(((-120.0) + (240.0 * num(({ const Value t89227[] = {f3_43356, Value((-0.02)), Value(1.02)}; call(clamp52_42350, undefined, t89227, uint32_t(3)); })))))}; call(clk2_42348, undefined, t89226, uint32_t(1)); }), TX(5047), Value(22.0), Value(2.0), N8_43354, Value(0.0), made(SHAPE(1118), {Value(1.0)})}; invoke(t89224, NM(527), SITE(57897), t89225, uint32_t(9)); }); });
(void)({ const Value t89228 = p_43349; ({ const Value t89229[] = {X_43358, y_43359, Value(5.0), hub2_43355}; invoke(t89228, NM(215), SITE(57898), t89229, uint32_t(4)); }); });
(void)({ const Value t89230 = p_43349; ({ const Value t89231[] = {X_43358, y_43359, Value(5.0), Value(0.7), TX(5466)}; invoke(t89230, NM(313), SITE(57899), t89231, uint32_t(5)); }); });
return undefined;
}
// screw 5028
Value w6360(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_43855 = c[0]; Value py2_43856 = c[1]; Value r_43857 = c[2]; Value t90155 = c[3]; if (t90155.undef()) t90155 = Value(0.6); Value a2_43858 = t90155; 
(void)({ const Value t90156 = self; ({ const Value t90157[] = {px3_43855, py2_43856, r_43857, ({ const Value t90158 = self; ({ const Value t90159[] = {px3_43855, py2_43856, r_43857}; invoke(t90158, NM(1672), SITE(58470), t90159, uint32_t(3)); }); })}; invoke(t90156, NM(215), SITE(58471), t90157, uint32_t(4)); }); });
(void)({ const Value t90160 = self; ({ const Value t90161[] = {TX(5639), Value((num(r_43857) * 0.32)), Value((num(px3_43855) - ((std::cos(num(a2_43858)) * num(r_43857)) * 0.7))), Value((num(py2_43856) - ((std::sin(num(a2_43858)) * num(r_43857)) * 0.7))), add(px3_43855, Value(((std::cos(num(a2_43858)) * num(r_43857)) * 0.7))), add(py2_43856, Value(((std::sin(num(a2_43858)) * num(r_43857)) * 0.7)))}; invoke(t90160, NM(204), SITE(58472), t90161, uint32_t(6)); }); });
return undefined;
}
// press 5218
Value w6381(const Call& c) { (void)c;     Value t_44004 = c[0]; Value D9_44005 = c[1]; 
return Value((equal(get(get(D9_44005, NM(912), SITE(58672)), NM(1971), SITE(58673)), TX(2931)) ? (num(({ const Value t90445 = get(t_44004, NM(41), SITE(58668)); truthy(t90445) ? t90445 : Value(0.0); })) / 1.1) : ({ Value t90447 = add(({ const Value t90446 = get(t_44004, NM(1863), SITE(58669)); truthy(t90446) ? t90446 : Value(0.0); }), Value(0.4)); (num(t90447) / ((num(get(get(D9_44005, NM(912), SITE(58670)), NM(1863), SITE(58671))) * 1.6) + 0.4)); })));
}
// back 6458
Value w6480(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_44519 = c[0]; Value S37_44520 = c[1]; Value D9_44521 = c[2]; 
(void)({ const Value t92269 = p_44519; ({ const Value t92270[] = {Value((-146.0)), Value((-99.0)), Value(292.0), Value(198.0), Value(34.0), ({ const Value t92271 = p_44519; ({ const Value t92272[] = {Value(0.0), Value((-99.0)), Value(0.0), Value(99.0), TX(6020), TX(6021), TX(6022)}; invoke(t92271, NM(1044), SITE(59809), t92272, uint32_t(7)); }); }), TX(6023), Value(1.4)}; invoke(t92269, NM(212), SITE(59810), t92270, uint32_t(8)); }); });

(void)f6481(Value((-62.0)), Value(4.0), Value(76.0), p_44519);
for (Walk t92273(get(self, NM(186), SITE(59811))); t92273.next();) { const Value t92274 = listOf(t92273.now()); Value x_44526 = element(t92274, 0.0); Value y_44527 = element(t92274, 1.0); Value r_44528 = element(t92274, 2.0);
(void)f6481(x_44526, y_44527, r_44528, p_44519);
}
(void)({ const Value t92275 = p_44519; ({ const Value t92276[] = {S37_44520, Value(72.0), made(SHAPE(1105), {listed({Value(11.0), Value(7.0), Value(4.0)}), listed({Value(2.8), Value(1.6), Value(1.0)}), listed({TX(6024), TX(6024), TX(6025)}), TX(6026)})}; invoke(t92275, NM(2522), SITE(59812), t92276, uint32_t(3)); }); });
(void)({ const Value t92277 = p_44519; ({ const Value t92278[] = {S37_44520, get(S37_44520, NM(1080), SITE(59813)), get(S37_44520, NM(260), SITE(59814)), Value(73.0), Value(2.6), TX(6026)}; invoke(t92277, NM(883), SITE(59815), t92278, uint32_t(6)); }); });
(void)({ const Value t92279 = p_44519; ({ const Value t92280[] = {S37_44520, Value(51.0), Value(13.0), TX(6024), made(SHAPE(1106), {G.TALL_190, TX(5596)})}; invoke(t92279, NM(2523), SITE(59816), t92280, uint32_t(5)); }); });
(void)({ const Value t92281 = p_44519; ({ const Value t92282[] = {add(TX(5160), get(S37_44520, NM(2524), SITE(59817))), Value((-62.0)), Value(34.0), Value(8.0), TX(6027)}; invoke(t92281, NM(570), SITE(59818), t92282, uint32_t(5)); }); });
for (Walk t92283(listed({listed({Value(0.0), TX(5119)}), listed({Value(1.0), TX(5117)}), listed({Value(5.0), TX(5162)})})); t92283.next();) { const Value t92284 = listOf(t92283.now()); Value i_44529 = element(t92284, 0.0); Value n3_44530 = element(t92284, 1.0);
(void)({ const Value t92285 = p_44519; ({ Arr* t92286 = array(4); spread(t92286, element(get(self, NM(186), SITE(59819)), i_44529)); t92286->push(Value((-120.0))); t92286->push(Value(120.0)); t92286->push(made(SHAPE(1136), {Value(4.0), n3_44530, TX(6024), TX(6028), Value(0.8), Value(7.6), Value(0.58)})); const Value t92286r = invoke(t92285, NM(1115), SITE(59820), t92286->a, uint32_t(t92286->n)); keep(t92286); t92286r; }); });
}
(void)({ const Value t92287 = p_44519; ({ const Value t92288[] = {Value(118.0), Value((-20.0)), Value(12.0), Value(12.0), Value(2.0), TX(3825), TX(6029)}; invoke(t92287, NM(212), SITE(59821), t92288, uint32_t(7)); }); });
return undefined;
}
// function 6648
Value w6501(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value p_44595 = c.fn->held_()[0];  Value i_44603 = c[0]; Value f3_44604 = c[1]; 
return ({ const Value t92571 = self; ({ const Value t92572[] = {p_44595, Value(1.0), f3_44604, TX(6074), Value(14.0)}; invoke(t92571, NM(1582), SITE(59998), t92572, uint32_t(5)); }); });
}
// unit 7115
Value w6558(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(G.U_107, NM(97), SITE(60471));
}
// n 7721
Value w6593(const Call& c) { (void)c;     Value r_45023 = c[0]; 
return Value((1.0 + double(i32((num(({ const Value t93675[] = {Value(4.0)}; call(r_45023, undefined, t93675, uint32_t(1)); })) * 2.0)) | i32(0.0))));
}
// solid 8793
Value w6626(const Call& c) { Globals& G = *now_; (void)c;     Value s2_45170 = c[0]; 
Value r_45171 = undefined; Value g_45172 = undefined;
if (equal(lengthOf(s2_45170, SITE(61005)), Value(7.0))) {
{
(void)(r_45171 = ({ const Value t93851[] = {({ const Value t93852 = s2_45170; ({ const Value t93853[] = {Value(1.0), Value(3.0)}; invoke(t93852, NM(197), SITE(61007), t93853, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1088), SITE(61006)), undefined, t93851, uint32_t(2)); }));
(void)(g_45172 = ({ const Value t93854[] = {({ const Value t93855 = s2_45170; ({ const Value t93856[] = {Value(3.0), Value(5.0)}; invoke(t93855, NM(197), SITE(61009), t93856, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1088), SITE(61008)), undefined, t93854, uint32_t(2)); }));
}
} else {
{
if ((!equal(element(s2_45170, 0.0), TX(1381)) || (num(({ const Value t93857 = s2_45170; ({ const Value t93858[] = {add(({ const Value t93859 = s2_45170; ({ const Value t93860[] = {TX(25)}; invoke(t93859, NM(1013), SITE(61010), t93860, uint32_t(1)); }); }), Value(1.0)), Value((-1.0))}; invoke(t93857, NM(197), SITE(61011), t93858, uint32_t(2)); }); })) < 0.85))) {
return Value(false);
}
Value q2_45173 = ({ const Value t93863 = ({ const Value t93861 = s2_45170; ({ const Value t93862[] = {Value(5.0)}; invoke(t93861, NM(197), SITE(61012), t93862, uint32_t(1)); }); }); ({ const Value t93864[] = {TX(25)}; invoke(t93863, NM(45), SITE(61013), t93864, uint32_t(1)); }); });
(void)(r_45171 = Value(num(element(q2_45173, 0.0))));
(void)(g_45172 = Value(num(element(q2_45173, 1.0))));
}
}
return Value(({ double t93866 = ({ Value t93865 = r_45171; Jmax(num(t93865), num(g_45172)); }); less(Value(t93866), get(G.S3_295, NM(288), SITE(61014)), 2); }));
}
// hives 10113
Value w6733(const Call& c) { Globals& G = *now_; (void)c;     Value K_45738 = c[0]; Value q2_45739 = c[1]; Value T4_45740 = c[2]; 
double n3_45741 = (5.0 + double(i32((num(({ const Value t95122 = T4_45740; ({ const Value t95123[] = {Value(1.0)}; invoke(t95122, NM(108), SITE(61952), t95123, uint32_t(1)); }); })) * 6.0)) | i32(0.0)));
{ double e_45742 = 0.0;
for (; (e_45742 < n3_45741); (e_45742 = (e_45742 + 1.0))) {
{
const Value t95128 = listOf(({ const Value t95125 = T4_45740; ({ const Value t95126[] = {({ Value t95127 = get(T4_45740, NM(90), SITE(61953)); add(t95127, Value(((e_45742 - (n3_45741 / 2.0)) * 1.05))); })}; invoke(t95125, NM(6), SITE(61954), t95126, uint32_t(1)); }); })); Value x_45743 = element(t95128, 0.0); Value y_45744 = element(t95128, 1.0); Value m3_45745 = get(T4_45740, NM(200), SITE(61955)); Value P14_45746 = ({ const Value t95129[] = {K_45738, x_45743, y_45744, m3_45745, get(T4_45740, NM(205), SITE(61956))}; call(G.pen_347, undefined, t95129, uint32_t(5)); });
(void)({ const double t95130 = 0.9; set(get(K_45738, NM(110), SITE(61957)), NM(144), Value(t95130), SITE(61958)); t95130; });
(void)({ const Value t95131 = P14_45746; ({ const Value t95132[] = {Value((-0.3)), Value(0.2), Value(0.7), Value(0.95), ({ const Value t95133 = T4_45740; ({ const Value t95134[] = {({ Value t95136 = listed({listed({Value(168.0), Value(138.0), Value(92.0)}), listed({Value(120.0), Value(142.0), Value(140.0)}), listed({Value(190.0), Value(178.0), Value(140.0)})}); element(t95136, double(i32((num(({ const Value t95135[] = {get(q2_45739, NM(92), SITE(61959)), Value(e_45742)}; call(G.hash_29, undefined, t95135, uint32_t(2)); })) * 3.0)) | i32(0.0))); })}; invoke(t95133, NM(143), SITE(61960), t95134, uint32_t(1)); }); })}; invoke(t95131, NM(212), SITE(61961), t95132, uint32_t(5)); }); });
(void)({ const Value t95137 = P14_45746; ({ const Value t95138[] = {Value((-0.4)), Value(1.1), Value(0.9), Value(0.14), ({ const Value t95139 = T4_45740; ({ const Value t95140[] = {listed({Value(120.0), Value(124.0), Value(126.0)})}; invoke(t95139, NM(143), SITE(61962), t95140, uint32_t(1)); }); })}; invoke(t95137, NM(212), SITE(61963), t95138, uint32_t(5)); }); });
}
} }
return undefined;
}
// tr 14559
Value f7044(double b0_47982, double b1_47983, double w_47972, Value c2_47963, Value p_47969, Value m3_47967) { 

(void)({ const Value t101645 = c2_47963; invoke(t101645, NM(141), SITE(66214), nullptr, uint32_t(0)); });
(void)({ const Value t101646 = c2_47963; ({ const Value t101647[] = {Value(({ Value t101648 = get(p_47969, NM(0), SITE(66215)); (num(t101648) - f7045(b0_47982, w_47972)); })), Value(({ Value t101649 = get(p_47969, NM(33), SITE(66216)); (num(t101649) - (b0_47982 * num(m3_47967))); }))}; invoke(t101646, NM(148), SITE(66217), t101647, uint32_t(2)); }); });
(void)({ const Value t101650 = c2_47963; ({ const Value t101651[] = {Value(({ Value t101652 = get(p_47969, NM(0), SITE(66218)); (num(t101652) - f7045(b1_47983, w_47972)); })), Value(({ Value t101653 = get(p_47969, NM(33), SITE(66219)); (num(t101653) - (b1_47983 * num(m3_47967))); }))}; invoke(t101650, NM(147), SITE(66220), t101651, uint32_t(2)); }); });
(void)({ const Value t101654 = c2_47963; ({ const Value t101655[] = {({ Value t101656 = get(p_47969, NM(0), SITE(66221)); add(t101656, Value(f7045(b1_47983, w_47972))); }), Value(({ Value t101657 = get(p_47969, NM(33), SITE(66222)); (num(t101657) - (b1_47983 * num(m3_47967))); }))}; invoke(t101654, NM(147), SITE(66223), t101655, uint32_t(2)); }); });
(void)({ const Value t101658 = c2_47963; ({ const Value t101659[] = {({ Value t101660 = get(p_47969, NM(0), SITE(66224)); add(t101660, Value(f7045(b0_47982, w_47972))); }), Value(({ Value t101661 = get(p_47969, NM(33), SITE(66225)); (num(t101661) - (b0_47982 * num(m3_47967))); }))}; invoke(t101658, NM(147), SITE(66226), t101659, uint32_t(2)); }); });
(void)({ const Value t101662 = c2_47963; invoke(t101662, NM(146), SITE(66227), nullptr, uint32_t(0)); });
(void)({ const Value t101663 = c2_47963; invoke(t101663, NM(143), SITE(66228), nullptr, uint32_t(0)); });
return undefined;
}
// share 14741
Value w7077(const Call& c) { (void)c;   const Value C5_48141 = c.fn->held_()[0]; const Value sd_48106 = c.fn->held_()[1]; const Value K_48097 = c.fn->held_()[2]; const Value k_48140 = c.fn->held_()[3];  Value X_48142 = c[0]; Value zz_48143 = c[1]; 
return Value(({ Value t101964 = ({ const Value t101960 = C5_48141; ({ const Value t101961[] = {sd_48106, X_48142, zz_48143}; invoke(t101960, NM(14), SITE(66399), t101961, uint32_t(3)); }); }); (num(t101964) * num(({ const Value t101962 = get(K_48097, NM(101), SITE(66400)); ({ const Value t101963[] = {X_48142, Value(function(w7078, "", 1, {k_48140}, 2))}; invoke(t101962, NM(274), SITE(66401), t101963, uint32_t(2)); }); }))); }));
}
// species 15516
Value w7120(const Call& c) { (void)c;     Value r_48272 = c[0]; 
return (less(r_48272, Value(0.8), 0) ? listed({TX(72), Value(11.0), Value(20.0)}) : listed({TX(79), Value(1.0), Value(3.0)}));
}
// signpost 15967
Value w7157(const Call& c) { Globals& G = *now_; (void)c;     Value K_48478 = c[0]; Value q2_48479 = c[1]; Value T4_48480 = c[2]; 
Value P14_48481 = f92(K_48478, T4_48480, undefined);
(void)({ const Value t102689 = P14_48481; ({ const Value t102690[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.9)})})}), listed({Value(120.0), Value(92.0), Value(66.0)}), Value(2.2)}; invoke(t102689, NM(213), SITE(66885), t102690, uint32_t(3)); }); });
for (Walk t102691(listed({listed({Value(2.5), Value(1.0)}), listed({Value(2.1), Value((-1.0))}), listed({Value(1.7), Value(1.0)})})); t102691.next();) { const Value t102692 = listOf(t102691.now()); Value b_48482 = element(t102692, 0.0); Value d_48483 = element(t102692, 1.0);
(void)({ const Value t102693 = P14_48481; ({ const Value t102694[] = {(less(d_48483, Value(0.0), 1) ? listed({listed({Value(0.1), b_48482}), listed({Value(1.4), b_48482}), listed({Value(1.7), add(b_48482, Value(0.16))}), listed({Value(1.4), add(b_48482, Value(0.32))}), listed({Value(0.1), add(b_48482, Value(0.32))})}) : listed({listed({Value((-0.1)), b_48482}), listed({Value((-1.4)), b_48482}), listed({Value((-1.7)), add(b_48482, Value(0.16))}), listed({Value((-1.4)), add(b_48482, Value(0.32))}), listed({Value((-0.1)), add(b_48482, Value(0.32))})})), listed({Value(214.0), Value(178.0), Value(66.0)})}; invoke(t102693, NM(211), SITE(66886), t102694, uint32_t(2)); }); });
}
if (truthy(({ const Value t102695[] = {K_48478}; call(G.out_522, undefined, t102695, uint32_t(1)); }))) {
{
(void)({ const Value t102696[] = {K_48478, q2_48479, Value(1.9), made(SHAPE(1255), {TX(62), Value((-1.0)), Value(2.0), TX(6349), TX(370)})}; call(G.one2_524, undefined, t102696, uint32_t(4)); });
(void)({ const Value t102697[] = {K_48478, q2_48479, Value(2.8), made(SHAPE(1256), {TX(610), Value((-1.0)), TX(51), TX(6308)}), Value(1.0)}; call(G.one2_524, undefined, t102697, uint32_t(5)); });
}
}
return undefined;
}
// function 18629
Value w7267(const Call& c) { (void)c;     Value q2_48952 = c[0]; Value e_48953 = c[1]; 
return add(q2_48952, element(e_48953, 1.0));
}
// function 19374
Value w7335(const Call& c) { (void)c;   Box* x_49224 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value i_49230 = c[0]; 
return ({ const Value t104672 = ({ const Value t104669 = ({ const Value t104666 = listed({TX(17), TX(44), TX(45), TX(168), TX(166), TX(18), TX(169), TX(40)}); ({ const Value t104667[] = {get(i_49230, NM(9), SITE(68435))}; invoke(t104666, NM(249), SITE(68436), t104667, uint32_t(1)); }); }); !truthy(t104669) ? t104669 : Value(({ Value t104668 = get(i_49230, NM(64), SITE(68437)); less(t104668, add(x_49224->v, Value(330.0)), 0); })); }); !truthy(t104672) ? t104672 : Value(({ Value t104671 = ({ const Value t104670 = get(i_49230, NM(65), SITE(68438)); !t104670.none() ? t104670 : get(i_49230, NM(64), SITE(68439)); }); less(t104671, Value((num(x_49224->v) - 330.0)), 1); })); });
}
// when 20523
Value w7449(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_49822 = c[0]; 
Value T4_49823 = get(self, NM(811), SITE(69904)); double d_49824 = ({ Value t106078 = get(o_49822, NM(64), SITE(69905)); (num(t106078) - num(get(T4_49823, NM(64), SITE(69906)))); }); double u_49825 = ({ Value t106080 = get(T4_49823, NM(150), SITE(69907)); (num(t106080) - ({ Value t106079 = get(o_49822, NM(150), SITE(69908)); (num(t106079) * num(get(o_49822, NM(96), SITE(69909)))); })); }); double L3_49826 = (num(({ Value t106081 = get(o_49822, NM(11), SITE(69910)); add(t106081, get(T4_49823, NM(11), SITE(69911))); })) / 2.0);
if ((std::fabs(d_49824) < L3_49826)) {
return listed({Value(0.0), Value(((u_49825 > 0.1) ? ((d_49824 + L3_49826) / u_49825) : 9.0))});
}
if (((d_49824 < 0.0) || (u_49825 < 0.1))) {
return null;
}
return listed({Value(((d_49824 - L3_49826) / u_49825)), Value(((d_49824 + L3_49826) / u_49825))});
}
// way 20759
Value w7469(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_49960 = c[0]; Value t_49961 = c[1]; Value me_49962 = c[2]; Value W8_49963 = c[3]; Value t106453 = c[4]; if (t106453.undef()) t106453 = Value(false); Value ask2_49964 = t106453; 
Value S37_49965 = get(self, NM(575), SITE(70311)); Value l_49966 = ({ const Value t106454 = S37_49965; ({ const Value t106455[] = {o_49960, t_49961, me_49962, W8_49963}; invoke(t106454, NM(73), SITE(70312), t106455, uint32_t(4)); }); }); Value a2_49967 = ({ const Value t106456 = S37_49965; ({ const Value t106457[] = {o_49960, t_49961, me_49962, W8_49963, l_49966}; invoke(t106456, NM(332), SITE(70313), t106457, uint32_t(5)); }); });
if (truthy(({ const Value t106458 = a2_49967; !truthy(t106458) ? t106458 : Value(!truthy(get(a2_49967, NM(2661), SITE(70314)))); }))) {
return a2_49967;
}
if (truthy(ask2_49964)) {
return ({ const Value t106461 = a2_49967; truthy(t106461) ? t106461 : ({ const Value t106459 = S37_49965; ({ const Value t106460[] = {o_49960, t_49961, me_49962, W8_49963, l_49966}; invoke(t106459, NM(13), SITE(70315), t106460, uint32_t(5)); }); }); });
}
Value c2_49968 = ({ const bool t106464 = less(t_49961, Value(1.6), 0); !t106464 ? Value(t106464) : ({ const Value t106462 = S37_49965; ({ const Value t106463[] = {o_49960, t_49961, me_49962, W8_49963}; invoke(t106462, NM(2675), SITE(70316), t106463, uint32_t(4)); }); }); });
return ({ const Value t106477 = ({ const Value t106476 = ({ const Value t106472 = ({ const Value t106469 = ({ const Value t106465 = c2_49968; truthy(t106465) ? t106465 : a2_49967; }); truthy(t106469) ? t106469 : ({ const bool t106468 = less(t_49961, Value(1.6), 0); !t106468 ? Value(t106468) : ({ const Value t106466 = S37_49965; ({ const Value t106467[] = {o_49960, t_49961, me_49962, W8_49963}; invoke(t106466, NM(620), SITE(70317), t106467, uint32_t(4)); }); }); }); }); truthy(t106472) ? t106472 : ({ const Value t106470 = S37_49965; ({ const Value t106471[] = {o_49960, t_49961, me_49962, W8_49963, l_49966}; invoke(t106470, NM(13), SITE(70318), t106471, uint32_t(5)); }); }); }); truthy(t106476) ? t106476 : ({ const bool t106475 = less(t_49961, Value(1.6), 0); !t106475 ? Value(t106475) : ({ const Value t106473 = S37_49965; ({ const Value t106474[] = {o_49960, t_49961, me_49962, W8_49963, Value(true)}; invoke(t106473, NM(620), SITE(70319), t106474, uint32_t(5)); }); }); }); }); truthy(t106477) ? t106477 : null; });
}
// clear 21155
Value w7498(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_50142 = c[0]; 
return Value((num(add(({ Value t107110 = ({ const Value t107108[] = {o_50142}; call(G.halfOf_675, undefined, t107108, uint32_t(1)); }); add(t107110, ({ const Value t107109[] = {self}; call(G.halfOf_675, undefined, t107109, uint32_t(1)); })); }), Value(0.1))) / 3.7));
}
// drive 22292
Value w7562(const Call& c) { Globals& G = *now_; (void)c;     Value t_50507 = c[0]; 
return made(SHAPE(1328), {Value(0.47), Value((-0.06)), listed({Value(0.42), Value(((-0.2) + (0.01 * num(({ const Value t108278[] = {Value((num(t_50507) * 5.0))}; call(G.sin2_709, undefined, t108278, uint32_t(1)); })))))}), listed({Value(0.4), Value((-0.22))}), listed({listed({Value(0.62), Value(0.08)}), listed({Value(0.56), Value(0.1)})}), Value((0.04 * num(({ const Value t108279[] = {Value((num(t_50507) * 0.8))}; call(G.sin2_709, undefined, t108279, uint32_t(1)); }))))});
}
// sweep 22363
Value w7606(const Call& c) { Globals& G = *now_; (void)c;     Value t_50556 = c[0]; 
return made(SHAPE(1332), {listed({Value((0.3 + (0.08 * num(({ const Value t108370[] = {Value((num(t_50556) * 3.0))}; call(G.sin2_709, undefined, t108370, uint32_t(1)); }))))), Value((-0.36))}), listed({Value((0.26 + (0.06 * num(({ const Value t108371[] = {Value((num(t_50556) * 3.0))}; call(G.sin2_709, undefined, t108371, uint32_t(1)); }))))), Value((-0.12))}), Value(0.16), Value(0.2)});
}
// shake 22372
Value w7615(const Call& c) { Globals& G = *now_; (void)c;     Value t_50563 = c[0]; 
return made(SHAPE(601), {listed({Value(0.46), Value(((-0.28) + (0.05 * num(({ const Value t108379[] = {Value((num(t_50563) * 9.0))}; call(G.sin2_709, undefined, t108379, uint32_t(1)); })))))}), G.E_723, Value(0.05)});
}
// constructor 26721
Value w7779(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t109422 = get(G.STOP_554, NM(835), SITE(73012)); set(self, NM(834), t109422, SITE(73013)); t109422; });
(void)({ const double t109423 = 0.0; set(self, NM(576), Value(t109423), SITE(73014)); t109423; });
(void)({ const Value t109424 = TX(6435); set(self, NM(498), t109424, SITE(73015)); t109424; });
(void)({ const double t109425 = 0.0; set(self, NM(1182), Value(t109425), SITE(73016)); t109425; });
(void)({ const double t109426 = 0.0; set(self, NM(75), Value(t109426), SITE(73017)); t109426; });
return self;
}
// function 26750
Value w7784(const Call& c) { (void)c;   const Value q3_51157 = c.fn->held_()[0]; const double mid6_51150 = num(c.fn->held_()[1]); const Value T4_51156 = c.fn->held_()[2]; const double far6_51158 = num(c.fn->held_()[3]);  Value q4_51171 = c[0]; 
return listed({q4_51171, get(f7782(q4_51171, q3_51157, mid6_51150, T4_51156, far6_51158), NM(450), SITE(73083))});
}
// hx3 27362
Value w7829(const Call& c) { (void)c;     Value s2_51284 = c[0]; 
return ({ const Value t109964 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t109965[] = {Value(function(w7830, "", 1, {s2_51284}, 2))}; invoke(t109964, NM(41), SITE(73492), t109965, uint32_t(1)); }); });
}
// function 34751
Value w8132(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value q2_52268 = c.fn->held_()[0];   
return ({ const Value t114539 = get(get(self, NM(854), SITE(77086)), NM(2728), SITE(77087)); ({ const Value t114540[] = {q2_52268}; invoke(t114539, NM(476), SITE(77088), t114540, uint32_t(1)); }); });
}
// balls 35538
Value w8276(const Call& c) { Globals& G = *now_; (void)c;     Value K_52909 = c[0]; Value a2_52910 = c[1]; Value x_52911 = c[2]; Value y_52912 = c[3]; Value m3_52913 = c[4]; Value t_52914 = c[5]; 
Value P14_52915 = ({ const Value t115836[] = {K_52909, a2_52910, x_52911, y_52912, m3_52913}; call(G.pen2_1046, undefined, t115836, uint32_t(5)); });
{ double i_52916 = 0.0;
for (; (i_52916 < 9.0); (i_52916 = (i_52916 + 1.0))) {
(void)({ const Value t115838 = P14_52915; ({ const Value t115839[] = {Value(({ double t115842 = (Jmod((i_52916 * 0.37), 1.0) - 0.5); (t115842 + (({ Value t115841 = ({ const Value t115840[] = {Value((num(get(a2_52910, NM(104), SITE(78150))) / 2.0))}; call(G.clamp5_1028, undefined, t115840, uint32_t(1)); }); (num(t115841) * (i_52916 - 4.0)); }) * 0.4)); })), Value((0.05 + (({ Value t115844 = ({ const Value t115843[] = {Value(0.0), Value((0.5 - num(get(a2_52910, NM(104), SITE(78151)))))}; call(G.max8_1023, undefined, t115843, uint32_t(2)); }); (num(t115844) * i_52916); }) * 0.1))), Value(0.05), ({ const Value t115845[] = {({ Value t115846 = listed({TX(396), TX(420), TX(429)}); element(t115846, Jmod(i_52916, 3.0)); })}; call(t_52914, undefined, t115845, uint32_t(1)); }), Value(false)}; invoke(t115838, NM(215), SITE(78152), t115839, uint32_t(5)); }); });
} }
return undefined;
}
// constructor 37262
Value w8365(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t117237 = Value(array()); set(self, NM(240), t117237, SITE(79243)); t117237; });
return self;
}
// draw 38577
Value w8393(const Call& c) { (void)c;     Value x_53602 = c[0]; Value w_53603 = c[1]; Value h4_53604 = c[2]; Value r_53605 = c[3]; 
(void)({ const Value t117453 = TX(6603); set(x_53602, NM(49), t117453, SITE(79346)); t117453; });
(void)({ const Value t117454 = x_53602; ({ const Value t117455[] = {Value(0.0), Value(0.0), w_53603, h4_53604}; invoke(t117454, NM(243), SITE(79347), t117455, uint32_t(4)); }); });
for (Walk t117456(listed({listed({Value(1.0), TX(6604), TX(6605)}), listed({Value(0.82), TX(6606), TX(6607)}), listed({Value(0.6), TX(6608), TX(6609)})})); t117456.next();) { const Value t117457 = listOf(t117456.now()); Value s2_53606 = element(t117457, 0.0); Value a2_53607 = element(t117457, 1.0); Value b_53608 = element(t117457, 2.0);
{
Value g_53609 = ({ const Value t117458 = x_53602; ({ const Value t117459[] = {Value((num(w_53603) * 0.45)), Value(0.0), w_53603, Value(0.0)}; invoke(t117458, NM(233), SITE(79348), t117459, uint32_t(4)); }); });
(void)({ const Value t117460 = g_53609; ({ const Value t117461[] = {Value(0.0), a2_53607}; invoke(t117460, NM(234), SITE(79349), t117461, uint32_t(2)); }); });
(void)({ const Value t117462 = g_53609; ({ const Value t117463[] = {Value(1.0), b_53608}; invoke(t117462, NM(234), SITE(79350), t117463, uint32_t(2)); }); });
(void)({ const Value t117464 = g_53609; set(x_53602, NM(49), t117464, SITE(79351)); t117464; });
(void)({ const Value t117465 = x_53602; invoke(t117465, NM(141), SITE(79352), nullptr, uint32_t(0)); });
(void)({ const Value t117466 = x_53602; ({ const Value t117467[] = {w_53603, Value(0.0)}; invoke(t117466, NM(148), SITE(79353), t117467, uint32_t(2)); }); });
(void)({ const Value t117468 = x_53602; ({ const Value t117469[] = {w_53603, h4_53604}; invoke(t117468, NM(147), SITE(79354), t117469, uint32_t(2)); }); });
double n3_53610 = 7.0;
{ double i_53611 = 0.0;
for (; (i_53611 < n3_53610); (i_53611 = (i_53611 + 1.0))) {
{
double y12_53612 = (num(h4_53604) * (1.0 - (i_53611 / n3_53610))); double y02_53613 = (num(h4_53604) * (1.0 - ((i_53611 + 1.0) / n3_53610))); double L3_53614 = ((num(w_53603) * (0.2 + (0.36 * num(({ Value t117471 = listed({Value(0.5), Value(0.95), Value(0.6), Value(1.0), Value(0.7), Value(0.9), Value(0.4)}); element(t117471, i_53611); }))))) * num(s2_53606)); double X_53615 = (num(w_53603) - L3_53614); double ym_53616 = ((y02_53613 + y12_53612) / 2.0);
(void)({ const Value t117472 = x_53602; ({ const Value t117473[] = {Value((num(w_53603) - (L3_53614 * 0.35))), Value(y12_53612), Value((X_53615 + (L3_53614 * 0.3))), Value((ym_53616 + (num(h4_53604) * 0.06))), Value(X_53615), Value((ym_53616 - ({ double t117474 = (num(h4_53604) * 0.03); (t117474 * (truthy(Jmod(i_53611, 2.0)) ? 1.0 : (-1.0))); })))}; invoke(t117472, NM(340), SITE(79355), t117473, uint32_t(6)); }); });
(void)({ const Value t117475 = x_53602; ({ const Value t117476[] = {Value((X_53615 + (L3_53614 * 0.35))), Value((ym_53616 - (num(h4_53604) * 0.05))), Value((num(w_53603) - (L3_53614 * 0.3))), Value((y02_53613 + (num(h4_53604) * 0.03))), Value((num(w_53603) - ((num(w_53603) * 0.13) * num(s2_53606)))), Value(y02_53613)}; invoke(t117475, NM(340), SITE(79356), t117476, uint32_t(6)); }); });
}
} }
(void)({ const Value t117477 = x_53602; ({ const Value t117478[] = {w_53603, Value(0.0)}; invoke(t117477, NM(147), SITE(79357), t117478, uint32_t(2)); }); });
(void)({ const Value t117479 = x_53602; invoke(t117479, NM(143), SITE(79358), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// split2 38894
Value w8419(const Call& c) { (void)c;     Value t_53720 = c[0]; 
return ({ const Value t117715 = ({ const Value t117713 = ({ const Value t117711 = ({ const Value t117708 = Value(array()); ({ const Value t117709[] = {({ const Value t117710 = t_53720; truthy(t117710) ? t117710 : Value(array()); })}; invoke(t117708, NM(366), SITE(79464), t117709, uint32_t(1)); }); }); ({ const Value t117712[] = {Value(function(w8420, "", 1, {}, 2))}; invoke(t117711, NM(452), SITE(79465), t117712, uint32_t(1)); }); }); ({ const Value t117714[] = {Value(function(w8421, "", 1, {}, 2))}; invoke(t117713, NM(41), SITE(79466), t117714, uint32_t(1)); }); }); ({ const Value t117716[] = {global(NM(481), SITE(79467))}; invoke(t117715, NM(4), SITE(79468), t117716, uint32_t(1)); }); });
}
// far6 43509
double f8595(Value X_54063, Value w_54019) { Globals& G = *now_; 
return ({ Value t118451 = ({ const Value t118448[] = {({ const Value t118449 = w_54019; ({ const Value t118450[] = {X_54063}; invoke(t118449, NM(98), SITE(79912), t118450, uint32_t(1)); }); })}; call(G.farOf_43, undefined, t118448, uint32_t(1)); }); (num(t118451) - G.OURS_33); });
}
Value w8595(const Call& c) { (void)c; const Value w_54019 = c.fn->held_()[0]; return Value(f8595(c[0], w_54019)); }
// function 46992
Value w8849(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value K_55635 = c.fn->held_()[0]; const Value z_55642 = c.fn->held_()[1];  Value col_55645 = c[0]; Value a2_55646 = c[1]; 
return ({ const Value t122263 = self; ({ const Value t122264[] = {K_55635, z_55642, col_55645, a2_55646}; invoke(t122263, NM(237), SITE(82383), t122264, uint32_t(4)); }); });
}
// foot7 47078
Value w8859(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[10];  const Value q2_55665 = c.fn->held_()[0]; const double slim2_55680 = num(c.fn->held_()[1]); const Value time_55671 = c.fn->held_()[2]; const Value c2_55666 = c.fn->held_()[3]; const Value K_55664 = c.fn->held_()[4]; const Value z_55673 = c.fn->held_()[5]; const double m3_55674 = num(c.fn->held_()[6]); const Value soil_55685 = c.fn->held_()[7]; const double dusty2_55691 = num(c.fn->held_()[8]); const Value G15_55675 = c.fn->held_()[9];  Value front6_55723 = c[0]; Value a2_55724 = c[1]; 
double R3_55725 = (num(get(q2_55665, NM(108), SITE(82532))) * slim2_55680);
{ double i_55726 = 0.0;
for (; (i_55726 < 14.0); (i_55726 = (i_55726 + 1.0))) {
{
const Value t122481 = listOf(f48(time_55671, Value(0.45), Value(i_55726), Value(86.0))); Value u_55727 = element(t122481, 0.0); Value r_55728 = element(t122481, 1.0); double an2_55729 = ({ double t122484 = ({ Value t122483 = ({ const Value t122482[] = {Value(1.0)}; call(r_55728, undefined, t122482, uint32_t(1)); }); (num(t122483) * G.TAU25_1311); }); (t122484 + (num(time_55671) * 1.7)); }); bool F6_55730 = (std::sin(an2_55729) > 0.0);
if (!equal(Value(F6_55730), front6_55723)) {
continue;
}
double d_55731 = ((R3_55725 * (1.1 + (1.6 * num(u_55727)))) + 6.0);
(void)({ const Value t122485 = get(self, NM(150), SITE(82533)); ({ const Value t122486[] = {c2_55666, add(({ const Value t122487 = K_55664; ({ const Value t122488[] = {get(q2_55665, NM(90), SITE(82534)), z_55673}; invoke(t122487, NM(268), SITE(82535), t122488, uint32_t(2)); }); }), Value(((std::cos(an2_55729) * d_55731) * m3_55674))), f8853(Value((4.0 + ((34.0 * num(u_55727)) * (1.0 + (R3_55725 / 40.0))))), K_55664, G15_55675, z_55673), Value(((((R3_55725 * 1.1) + 20.0) * m3_55674) * (0.7 + (0.8 * num(u_55727))))), Value((((15.0 + (R3_55725 * 0.7)) * m3_55674) * num(add(Value(0.6), u_55727)))), soil_55685, Value(((num(a2_55724) * (1.0 - num(u_55727))) * dusty2_55691))}; invoke(t122485, NM(59), SITE(82536), t122486, uint32_t(7)); }); });
}
} }
return undefined;
}
// function 47401
Value w8885(const Call& c) { (void)c;   const double w_55937 = num(c.fn->held_()[0]);  Value q2_55938 = c[0]; 
return add(q2_55938, Value(w_55937));
}
// function 48515
Value w8978(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_56819 = c.fn->held_()[0];  Value p2_56821 = c[0]; 
(void)({ const Value t124415 = p2_56821; ({ const Value t124416[] = {Value(0.02), Value(0.13), Value(0.95), Value(0.3), ({ const Value t124417 = p2_56821; ({ const Value t124418[] = {Value(0.0), Value(0.13), Value(0.0), Value(0.43), listed({Value(0.0), TX(6733)}), listed({Value(0.6), TX(6734)}), listed({Value(1.0), TX(6735)})}; invoke(t124417, NM(201), SITE(84087), t124418, uint32_t(7)); }); }), Value(1.0), Value(0.13)}; invoke(t124415, NM(108), SITE(84088), t124416, uint32_t(7)); }); });
(void)({ const Value t124419 = p2_56821; ({ const Value t124420[] = {Value(0.12), Value(0.43), Value(0.74), Value(0.025), TX(5442)}; invoke(t124419, NM(108), SITE(84089), t124420, uint32_t(5)); }); });
(void)({ const Value t124421 = p2_56821; ({ const Value t124422[] = {Value(0.16), Value(0.455), Value(0.24), Value(0.15), TX(1619), Value(1.0), Value(0.02)}; invoke(t124421, NM(108), SITE(84090), t124422, uint32_t(7)); }); });
{ double n3_56822 = 0.0;
for (; (n3_56822 < 5.0); (n3_56822 = (n3_56822 + 1.0))) {
(void)({ const Value t124424 = p2_56821; ({ const Value t124425[] = {listed({listed({Value(0.17), Value((0.48 + (n3_56822 * 0.024)))}), listed({Value(0.39), Value((0.48 + (n3_56822 * 0.024)))})}), G.BLACK5_1342, Value(0.007)}; invoke(t124424, NM(168), SITE(84091), t124425, uint32_t(3)); }); });
} }
(void)({ const Value t124426 = p2_56821; ({ const Value t124427[] = {Value(0.2), Value(0.6), Value(0.15), Value(0.1), TX(1608), Value(1.0), Value(0.02)}; invoke(t124426, NM(108), SITE(84092), t124427, uint32_t(7)); }); });
(void)({ const Value t124428 = p2_56821; ({ const Value t124429[] = {Value(0.6), Value(0.455), Value(0.24), Value(0.17), TX(1612), Value(1.0), Value(0.05)}; invoke(t124428, NM(108), SITE(84093), t124429, uint32_t(7)); }); });
(void)({ const Value t124430 = p2_56821; ({ const Value t124431[] = {Value(0.47), Value(0.56), Value(0.13), TX(1611)}; invoke(t124430, NM(94), SITE(84094), t124431, uint32_t(4)); }); });
(void)({ const Value t124432 = p2_56821; ({ const Value t124433[] = {Value(0.47), Value(0.56), Value(0.1), TX(6700), Value(0.0)}; invoke(t124432, NM(94), SITE(84095), t124433, uint32_t(5)); }); });
(void)({ const Value t124434 = p2_56821; ({ const Value t124435[] = {Value(0.47), Value(0.56), Value(function(w8979, "", 1, {}, 2)), Value((truthy(get(s2_56819, NM(81), SITE(84097))) ? (num(get(s2_56819, NM(104), SITE(84096))) * 41.0) : 0.4))}; invoke(t124434, NM(410), SITE(84098), t124435, uint32_t(4)); }); });
(void)({ const Value t124436 = p2_56821; ({ const Value t124437[] = {Value(0.95), Value(0.5), Value(0.045), TX(327)}; invoke(t124436, NM(94), SITE(84099), t124437, uint32_t(4)); }); });
(void)({ const Value t124438 = p2_56821; ({ const Value t124439[] = {listed({listed({Value(0.95), Value(0.5)}), listed({Value((0.95 + (std::cos((2.4 - (2.6 * num(({ const Value t124440 = get(s2_56819, NM(550), SITE(84100)); !t124440.none() ? t124440 : Value(0.6); }))))) * 0.035))), Value((0.5 + (std::sin((2.4 - (2.6 * num(({ const Value t124441 = get(s2_56819, NM(550), SITE(84101)); !t124441.none() ? t124441 : Value(0.6); }))))) * 0.035)))})}), G.RED4_1343, Value(0.008)}; invoke(t124438, NM(168), SITE(84102), t124439, uint32_t(3)); }); });
return undefined;
}
// pegboard 48568
Value w8984(const Call& c) { Globals& G = *now_; (void)c;     Value p_56838 = c[0]; Value t124510 = c[1]; if (t124510.undef()) t124510 = Value(object()); Value s2_56839 = t124510; 
(void)({ const Value t124511 = p_56838; ({ const Value t124512[] = {Value(0.0), Value(0.0), Value(1.25), Value(0.78), TX(6744)}; invoke(t124511, NM(108), SITE(84132), t124512, uint32_t(5)); }); });
if (less(get(p_56838, NM(117), SITE(84133)), Value(40.0), 1)) {
{ double a2_56840 = 0.06;
for (; (a2_56840 < 1.24); (void)(a2_56840 = (a2_56840 + 0.08))) {
{ double b_56841 = 0.06;
for (; (b_56841 < 0.76); (void)(b_56841 = (b_56841 + 0.08))) {
(void)({ const Value t124515 = p_56838; ({ const Value t124516[] = {Value(a2_56840), Value(b_56841), Value(0.012), Value(0.012), TX(6745), Value(0.0)}; invoke(t124515, NM(108), SITE(84134), t124516, uint32_t(6)); }); });
} }
} }
}
(void)({ const Value t124517 = G.SPAN_1369; ({ const Value t124518[] = {Value(function(w8985, "", 2, {s2_56839, p_56838}, 2))}; invoke(t124517, NM(12), SITE(84135), t124518, uint32_t(1)); }); });
(void)({ const Value t124519 = p_56838; ({ const Value t124520[] = {TX(6746), TX(6747), TX(1619), Value(0.02)}; invoke(t124519, NM(768), SITE(84136), t124520, uint32_t(4)); }); });
(void)({ const Value t124521 = p_56838; ({ const Value t124522[] = {listed({listed({Value(0.93), Value(0.66)}), listed({Value(0.93), Value(0.42)})}), G.WOOD3_1339, Value(0.03)}; invoke(t124521, NM(168), SITE(84137), t124522, uint32_t(3)); }); });
(void)({ const Value t124523 = p_56838; ({ const Value t124524[] = {listed({listed({Value(1.1), Value(0.7)}), listed({Value(1.1), Value(0.44)})}), TX(3928), Value(0.035)}; invoke(t124523, NM(168), SITE(84138), t124524, uint32_t(3)); }); });
(void)({ const Value t124525 = p_56838; ({ const Value t124526[] = {listed({listed({Value(1.1), Value(0.44)}), listed({Value(1.1), Value(0.36)})}), G.STEEL3_1337, Value(0.014)}; invoke(t124525, NM(168), SITE(84139), t124526, uint32_t(3)); }); });
(void)({ const Value t124527 = p_56838; ({ const Value t124528[] = {listed({listed({Value(1.18), Value(0.7)}), listed({Value(1.18), Value(0.46)})}), TX(3831), Value(0.035)}; invoke(t124527, NM(168), SITE(84140), t124528, uint32_t(3)); }); });
(void)({ const Value t124529 = p_56838; ({ const Value t124530[] = {listed({listed({Value(1.18), Value(0.46)}), listed({Value(1.18), Value(0.4)})}), G.STEEL3_1337, Value(0.014)}; invoke(t124529, NM(168), SITE(84141), t124530, uint32_t(3)); }); });
(void)({ const Value t124531 = p_56838; ({ const Value t124532[] = {TX(6748), Value(0.0), G.BLACK5_1342, Value(0.02)}; invoke(t124531, NM(768), SITE(84142), t124532, uint32_t(4)); }); });
(void)({ const Value t124533 = p_56838; ({ const Value t124534[] = {TX(6749), Value(0.0), G.STEEL3_1337, Value(0.018)}; invoke(t124533, NM(768), SITE(84143), t124534, uint32_t(4)); }); });
return undefined;
}
// lift 48880
Value w9034(const Call& c) { (void)c;      
return undefined;
}
// function 50491
Value w9129(const Call& c) { (void)c;   const Value s2_57395 = c.fn->held_()[0];  Value i_57396 = c[0]; 
return ({ const Value t125775[] = {({ const Value t125776 = s2_57395; ({ const Value t125777[] = {i_57396, add(i_57396, Value(2.0))}; invoke(t125776, NM(197), SITE(84950), t125777, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1088), SITE(84949)), undefined, t125775, uint32_t(2)); });
}
// tintOf 50521
Value w9136(const Call& c) { (void)c;     Value a2_57421 = c[0]; Value b_57422 = c[1]; Value k_57423 = c[2]; 
double l_57424 = Jpow(({ double t125801 = (0.75 + (0.3963377774 * num(a2_57421))); (t125801 + (0.2158037573 * num(b_57422))); }), 3.0); double m3_57425 = Jpow(({ double t125802 = (0.75 - (0.1055613458 * num(a2_57421))); (t125802 - (0.0638541728 * num(b_57422))); }), 3.0); double s2_57426 = Jpow(({ double t125803 = (0.75 - (0.0894841775 * num(a2_57421))); (t125803 - (1.291485548 * num(b_57422))); }), 3.0); double r_57427 = Jmax(0.02, (((4.0767416621 * l_57424) - (3.3077115913 * m3_57425)) + (0.2309699292 * s2_57426))); double g_57428 = Jmax(0.02, ((((-1.2684380046) * l_57424) + (2.6097574011 * m3_57425)) - (0.3413193965 * s2_57426))); double c2_57429 = Jmax(0.02, ((((-0.0041960863) * l_57424) - (0.7034186147 * m3_57425)) + (1.707614701 * s2_57426))); double y_57430 = (((0.2126 * r_57427) + (0.7152 * g_57428)) + (0.0722 * c2_57429));
return listed({Value(Jpow((r_57427 / y_57430), num(k_57423))), Value(Jpow((g_57428 / y_57430), num(k_57423))), Value(Jpow((c2_57429 / y_57430), num(k_57423)))});
}
// alive 51076
Value w9168(const Call& c) { (void)c;     Value K_57537 = c[0]; Value P14_57538 = c[1]; Value f3_57539 = c[2]; 
if (truthy(get(K_57537, NM(479), SITE(85034)))) {
(void)({ const Value t126054 = get(K_57537, NM(479), SITE(85035)); ({ const Value t126055[] = {f3_57539}; invoke(t126054, NM(5), SITE(85036), t126055, uint32_t(1)); }); });
} else {
(void)({ const Value t126056[] = {K_57537, P14_57538}; call(f3_57539, undefined, t126056, uint32_t(2)); });
}
return undefined;
}
// lean 51445
Value w9184(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value b_57599 = c[0]; Value z_57600 = c[1]; Value side7_57601 = c[2]; 
double k_57602 = ((num(({ const Value t126220[] = {Value(double(i32(num(get(b_57599, NM(64), SITE(85195)))) | i32(0.0))), Value(3.0)}; call(G.hash_29, undefined, t126220, uint32_t(2)); })) - 0.5) * 0.9);
return Value((truthy(side7_57601) ? ({ double t126221 = ((-num(side7_57601)) * k_57602); (t126221 * num((less(z_57600, Value(53.0), 0) ? Value(((Jmax(0.0, (num(z_57600) - 30.0)) * 53.0) / 23.0)) : z_57600))); }) : (less(z_57600, Value((G.FAR5_1541 + 2.0)), 1) ? (num(z_57600) * k_57602) : 0.0)));
}
// airOf 51987
Value w9245(const Call& c) { Globals& G = *now_; (void)c;     Value place8_57969 = c[0]; Value open11_57970 = c[1]; 
Value o_57971 = ({ Obj* t126949 = object(2); copyInto(t126949, place8_57969); t126949->put(NM(432), ({ 0.0; undefined; })); Value{t126949}; });
for (Walk t126950(G.AIRS_1599); t126950.next();) { Value k_57972 = t126950.now();
if (({ Value t126951 = element(open11_57970, k_57972); !equal(t126951, ({ 0.0; undefined; })); })) {
(void)({ const Value t126952 = element(open11_57970, k_57972); put(o_57971, k_57972, t126952); t126952; });
}
}
return o_57971;
}
// river3 56078
Value w9247(const Call& c) { (void)c;     Value K_57973 = c[0]; 
return ({ const Value t126955 = get(({ Value t126953 = get(K_57973, NM(351), SITE(85639)); element(t126953, get(K_57973, NM(352), SITE(85640))); }), NM(400), SITE(85641)); truthy(t126955) ? t126955 : get(({ Value t126954 = get(K_57973, NM(351), SITE(85642)); element(t126954, get(K_57973, NM(354), SITE(85643))); }), NM(400), SITE(85644)); });
}
// out3 56944
Value w9320(const Call& c) { (void)c;     Value K_58559 = c[0]; 
return Value((less(get(get(K_58559, NM(102), SITE(86609)), NM(83), SITE(86610)), Value(0.3), 0) && less(get(get(K_58559, NM(154), SITE(86611)), NM(328), SITE(86612)), Value((-14.0)), 1)));
}
// has 56968
Value w9328(const Call& c) { (void)c;     Value R3_58594 = c[0]; 
return get(R3_58594, NM(1489), SITE(86646));
}
// ropeOf 56974
Value w9331(const Call& c) { Globals& G = *now_; (void)c;     Value K_58600 = c[0]; Value i_58601 = c[1]; 
double dir_58602 = (truthy(double(i32(num(get(i_58601, NM(86), SITE(86650)))) & i32(1.0))) ? 1.0 : (-1.0)); Value X_58603 = Value(function(w9332, "X", 1, {i_58601, Value(dir_58602)}, 2)); Value l_58604 = ({ Arr* t128592 = array(3); t128592->push(listed({Value(4.0), add(({ const Value t128593 = get(K_58600, NM(101), SITE(86651)); ({ const Value t128594[] = {f9332(Value(4.0), i_58601, dir_58602)}; invoke(t128593, NM(344), SITE(86652), t128594, uint32_t(1)); }); }), Value(15.5))})); spread(t128592, ({ const Value t128595 = G.TOWERS_1638; ({ const Value t128596[] = {Value(function(w9333, "", 1, {K_58600, X_58603, i_58601, Value(dir_58602)}, 2))}; invoke(t128595, NM(41), SITE(86653), t128596, uint32_t(1)); }); })); t128592->push(listed({Value(940.0), add(({ const Value t128597 = get(K_58600, NM(63), SITE(86654)); ({ const Value t128598[] = {f9332(Value(940.0), i_58601, dir_58602), Value(940.0)}; invoke(t128597, NM(6), SITE(86655), t128598, uint32_t(2)); }); }), Value(9.0))})); Value{t128592}; });
return made(SHAPE(1534), {X_58603, Value(dir_58602), l_58604, Value(function(w9334, "y", 1, {l_58604}, 0))});
}
// function 57922
Value w9440(const Call& c) { (void)c;     Value e_59034 = c[0]; 
return Value(less(get(e_59034, NM(307), SITE(87270)), Value(0.5), 1));
}
// roped 58248
Value w9477(const Call& c) { Globals& G = *now_; (void)c;     Value K_59227 = c[0]; Value q2_59228 = c[1]; Value T4_59229 = c[2]; 
if (!truthy(({ const Value t129976[] = {K_59227}; call(G.out4_1695, undefined, t129976, uint32_t(1)); }))) {
return undefined;
}
Value g_59230 = ({ const Value t129977[] = {K_59227, Value(60.0), Value(0.8), Value((num(({ const Value t129978 = T4_59229; ({ const Value t129979[] = {Value(1.0)}; invoke(t129978, NM(108), SITE(87503), t129979, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_283, undefined, t129977, uint32_t(4)); }); Value P14_59231 = f92(K_59227, T4_59229, undefined); Value l_59232 = Value(array());
{ double e_59234 = 0.0;
for (; (e_59234 < 5.0); (e_59234 = (e_59234 + 1.0))) {
{
double X_59235 = ({ Value t129983 = ({ Value t129981 = get(q2_59228, NM(64), SITE(87504)); add(t129981, get(g_59230, NM(0), SITE(87505))); }); (num(t129983) - (({ Value t129982 = get(g_59230, NM(96), SITE(87506)); (num(t129982) * e_59234); }) * 2.6)); }); const Value t129986 = listOf(({ const Value t129984 = T4_59229; ({ const Value t129985[] = {Value(X_59235)}; invoke(t129984, NM(6), SITE(87507), t129985, uint32_t(1)); }); })); Value x_59236 = element(t129986, 0.0); Value y_59237 = element(t129986, 1.0);
(void)({ const Value t129987 = K_59227; ({ const Value t129988[] = {Value(X_59235), get(q2_59228, NM(88), SITE(87508)), ({ Obj* t129989 = object(6); copyInto(t129989, ({ const Value t129990 = K_59227; ({ const Value t129991[] = {({ Value t129992 = get(q2_59228, NM(92), SITE(87509)); add(t129992, Value(e_59234)); })}; invoke(t129990, NM(330), SITE(87510), t129991, uint32_t(1)); }); })); t129989->put(NM(93), Value(({ double t129993 = (num(get(g_59230, NM(1181), SITE(87511))) * 4.4); (t129993 + e_59234); }))); t129989->put(NM(96), get(g_59230, NM(96), SITE(87512))); t129989->put(NM(10), TX(62)); t129989->put(NM(125), Value(1.0)); t129989->put(NM(126), ({ Value t129994 = listed({TX(7103), TX(7104), TX(7105)}); element(t129994, Jmod(e_59234, 3.0)); })); Value{t129989}; })}; invoke(t129987, NM(107), SITE(87513), t129988, uint32_t(3)); }); });
(void)({ const Value t129995 = l_59232; ({ const Value t129996[] = {listed({x_59236, Value((num(y_59237) - (0.95 * num(get(T4_59229, NM(200), SITE(87514))))))})}; invoke(t129995, NM(5), SITE(87515), t129996, uint32_t(1)); }); });
}
} }
const Value t129997 = K_59227; needObject(t129997); Value c2_59233 = get(t129997, NM(110), SITE(87516));
(void)({ const Value t129998 = c2_59233; invoke(t129998, NM(141), SITE(87517), nullptr, uint32_t(0)); });
(void)({ const Value t129999 = l_59232; ({ const Value t130000[] = {Value(function(w9478, "", 2, {l_59232, c2_59233, T4_59229}, 2))}; invoke(t129999, NM(12), SITE(87518), t130000, uint32_t(1)); }); });
(void)({ const Value t130003 = ({ const Value t130001 = T4_59229; ({ const Value t130002[] = {listed({Value(214.0), Value(100.0), Value(60.0)})}; invoke(t130001, NM(143), SITE(87519), t130002, uint32_t(1)); }); }); set(c2_59233, NM(140), t130003, SITE(87520)); t130003; });
(void)({ const double t130004 = 1.0; set(c2_59233, NM(144), Value(t130004), SITE(87521)); t130004; });
(void)({ const Value t130005 = c2_59233; invoke(t130005, NM(145), SITE(87522), nullptr, uint32_t(0)); });
(void)({ P14_59231; undefined; });
return undefined;
}
// skischool 58369
Value w9490(const Call& c) { Globals& G = *now_; (void)c;     Value K_59303 = c[0]; Value q2_59304 = c[1]; Value T4_59305 = c[2]; 
if ((!truthy(({ const Value t130138[] = {K_59303}; call(G.snowy3_1697, undefined, t130138, uint32_t(1)); })) || !truthy(({ const Value t130139[] = {K_59303}; call(G.out4_1695, undefined, t130139, uint32_t(1)); })))) {
return undefined;
}
Value g_59306 = ({ const Value t130140[] = {K_59303, Value(16.0), Value(0.7), Value((num(({ const Value t130141 = T4_59305; ({ const Value t130142[] = {Value(1.0)}; invoke(t130141, NM(108), SITE(87611), t130142, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_283, undefined, t130140, uint32_t(4)); });
{ double e_59307 = 0.0;
for (; (e_59307 < 7.0); (e_59307 = (e_59307 + 1.0))) {
{
double X_59308 = ({ Value t130146 = ({ Value t130144 = get(q2_59304, NM(64), SITE(87612)); add(t130144, get(g_59306, NM(0), SITE(87613))); }); (num(t130146) - (({ Value t130145 = get(g_59306, NM(96), SITE(87614)); (num(t130145) * e_59307); }) * 1.5)); }); const Value t130149 = listOf(({ const Value t130147 = T4_59305; ({ const Value t130148[] = {Value(X_59308)}; invoke(t130147, NM(6), SITE(87615), t130148, uint32_t(1)); }); })); Value x_59309 = element(t130149, 0.0); Value y_59310 = element(t130149, 1.0); const Value t130150 = K_59303; needObject(t130150); Value c2_59311 = get(t130150, NM(110), SITE(87616));
(void)({ const Value t130151 = c2_59311; invoke(t130151, NM(141), SITE(87617), nullptr, uint32_t(0)); });
(void)({ const Value t130152 = c2_59311; ({ const Value t130153[] = {Value((num(x_59309) - (0.6 * num(get(T4_59305, NM(200), SITE(87618)))))), y_59310}; invoke(t130152, NM(148), SITE(87619), t130153, uint32_t(2)); }); });
(void)({ const Value t130154 = c2_59311; ({ const Value t130155[] = {add(x_59309, Value((0.65 * num(get(T4_59305, NM(200), SITE(87620)))))), y_59310}; invoke(t130154, NM(147), SITE(87621), t130155, uint32_t(2)); }); });
(void)({ const Value t130158 = ({ const Value t130156 = T4_59305; ({ const Value t130157[] = {listed({Value(200.0), Value(60.0), Value(60.0)})}; invoke(t130156, NM(143), SITE(87622), t130157, uint32_t(1)); }); }); set(c2_59311, NM(140), t130158, SITE(87623)); t130158; });
(void)({ const double t130159 = 1.4; set(c2_59311, NM(144), Value(t130159), SITE(87624)); t130159; });
(void)({ const Value t130160 = c2_59311; invoke(t130160, NM(145), SITE(87625), nullptr, uint32_t(0)); });
(void)({ const Value t130161 = K_59303; ({ const Value t130162[] = {Value(X_59308), get(q2_59304, NM(88), SITE(87626)), (truthy(e_59307) ? ({ Obj* t130163 = object(7); copyInto(t130163, ({ const Value t130164 = K_59303; ({ const Value t130165[] = {({ Value t130166 = get(q2_59304, NM(92), SITE(87627)); add(t130166, Value(e_59307)); })}; invoke(t130164, NM(330), SITE(87628), t130165, uint32_t(1)); }); })); t130163->put(NM(117), Value(0.6)); t130163->put(NM(125), Value(1.0)); t130163->put(NM(126), ({ Value t130167 = listed({TX(7103), TX(7104), TX(7113)}); element(t130167, Jmod(e_59307, 3.0)); })); t130163->put(NM(112), TX(7114)); t130163->put(NM(96), get(g_59306, NM(96), SITE(87629))); t130163->put(NM(95), TX(950)); Value{t130163}; }) : ({ Obj* t130168 = object(5); copyInto(t130168, ({ const Value t130169 = K_59303; ({ const Value t130170[] = {get(q2_59304, NM(92), SITE(87630))}; invoke(t130169, NM(330), SITE(87631), t130170, uint32_t(1)); }); })); t130168->put(NM(112), TX(7115)); t130168->put(NM(96), get(g_59306, NM(96), SITE(87632))); t130168->put(NM(125), Value(3.0)); t130168->put(NM(126), TX(7115)); Value{t130168}; }))}; invoke(t130161, NM(107), SITE(87633), t130162, uint32_t(3)); }); });
}
} }
return undefined;
}
// firs 58429
Value w9501(const Call& c) { (void)c;     Value r_59351 = c[0]; Value d_59352 = c[1]; Value H6_59353 = c[2]; 
return (less(H6_59353, Value(1650.0), 1) ? (less(r_59351, Value(0.42), 0) ? listed({TX(1757), Value(9.0), Value(18.0)}) : (less(r_59351, Value(0.6), 0) ? listed({TX(92), Value(7.0), Value(14.0)}) : (less(r_59351, Value(0.8), 0) ? listed({TX(7078), Value(0.9), Value(2.0)}) : listed({TX(97), Value(0.8), Value(2.6)})))) : (less(r_59351, Value(0.6), 0) ? listed({TX(92), Value(12.0), Value(26.0)}) : (less(r_59351, Value(0.8), 0) ? listed({TX(1757), Value(12.0), Value(24.0)}) : (less(r_59351, Value(0.87), 0) ? listed({TX(72), Value(8.0), Value(15.0)}) : (less(r_59351, Value(0.92), 0) ? listed({TX(79), Value(1.2), Value(3.0)}) : listed({TX(97), Value(0.8), Value(2.4)}))))));
}
// low3 58942
Value w9547(const Call& c) { (void)c;     Value g_59507 = c[0]; Value w_59508 = c[1]; 
(void)({ const Value t130599 = listed({listed({Value(((-0.1) * num(w_59508))), Value(0.0)}), listed({Value(((-0.7) * num(w_59508))), Value(0.34)}), listed({Value(((-0.62) * num(w_59508))), Value(0.68)}), listed({Value(((-0.2) * num(w_59508))), Value(0.95)}), listed({Value((0.24 * num(w_59508))), Value(1.0)}), listed({Value((0.66 * num(w_59508))), Value(0.7)}), listed({Value((0.72 * num(w_59508))), Value(0.36)}), listed({Value((0.1 * num(w_59508))), Value(0.0)})}); set(g_59507, NM(312), t130599, SITE(87895)); t130599; });
return g_59507;
}
// function 60197
Value w9651(const Call& c) { (void)c;   const Value K_60114 = c.fn->held_()[0]; const Value q2_60115 = c.fn->held_()[1]; const double go4_60120 = num(c.fn->held_()[2]); const double dir_60121 = num(c.fn->held_()[3]);   
return ({ const Value t132457 = K_60114; ({ const Value t132458[] = {TX(503), Value((num(add(get(q2_60115, NM(64), SITE(89053)), Value(go4_60120))) - 17.0)), get(q2_60115, NM(88), SITE(89054)), made(SHAPE(393), {Value(dir_60121), Value((go4_60120 / 0.3)), ({ Value t132459 = listed({TX(7204), TX(7205), TX(7206)}); element(t132459, Jmod(num(get(q2_60115, NM(92), SITE(89055))), 3.0)); }), Value((num(get(K_60114, NM(105), SITE(89056))) * 5.0))})}; invoke(t132457, NM(928), SITE(89057), t132458, uint32_t(4)); }); });
}
// photo 60269
Value w9661(const Call& c) { (void)c;     Value K_60177 = c[0]; Value q2_60178 = c[1]; Value T4_60179 = c[2]; 
double len_60180 = 5.0;
(void)({ const Value t132637 = K_60177; ({ const Value t132638[] = {made(SHAPE(430), {({ Value t132641 = listed({TX(2041), TX(306), TX(198), TX(6298)}); element(t132641, double(i32((num(({ const Value t132639 = T4_60179; ({ const Value t132640[] = {Value(1.0)}; invoke(t132639, NM(108), SITE(89163), t132640, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); }), Value((num(get(q2_60178, NM(64), SITE(89164))) - 6.0)), Value(1.0), Value(0.0), Value(len_60180), ({ Value t132644 = listed({TX(7218), TX(7219), TX(7220), TX(7221)}); element(t132644, double(i32((num(({ const Value t132642 = T4_60179; ({ const Value t132643[] = {Value(2.0)}; invoke(t132642, NM(108), SITE(89165), t132643, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); }), Value(0.0), Value(1.0), Value(true)}), get(q2_60178, NM(88), SITE(89166)), get(get(K_60177, NM(101), SITE(89167)), NM(344), SITE(89168))}; invoke(t132637, NM(1455), SITE(89169), t132638, uint32_t(3)); }); });
{ double j_60181 = 0.0;
for (; ({ double t132648 = j_60181; (t132648 < (2.0 + double(i32((num(({ const Value t132646 = T4_60179; ({ const Value t132647[] = {Value(3.0)}; invoke(t132646, NM(108), SITE(89170), t132647, uint32_t(1)); }); })) * 2.0)) | i32(0.0)))); }); (j_60181 = (j_60181 + 1.0))) {
(void)({ const Value t132649 = K_60177; ({ const Value t132650[] = {({ Value t132651 = get(q2_60178, NM(64), SITE(89171)); add(t132651, Value((j_60181 * 1.5))); }), ({ Value t132652 = get(q2_60178, NM(88), SITE(89172)); add(t132652, Value((0.3 * j_60181))); }), ({ Obj* t132653 = object(6); copyInto(t132653, ({ const Value t132654 = K_60177; ({ const Value t132655[] = {({ Value t132656 = get(q2_60178, NM(92), SITE(89173)); add(t132656, Value(j_60181)); })}; invoke(t132654, NM(330), SITE(89174), t132655, uint32_t(1)); }); })); t132653->put(NM(125), Value((less(({ const Value t132657 = T4_60179; ({ const Value t132658[] = {Value((6.0 + j_60181))}; invoke(t132657, NM(108), SITE(89175), t132658, uint32_t(1)); }); }), Value(0.4), 0) ? 1.0 : 0.0))); t132653->put(NM(126), TX(7222)); t132653->put(NM(95), ((j_60181 == 1.0) ? TX(950) : TX(51))); t132653->put(NM(10), ((j_60181 == 0.0) ? TX(615) : ({ 0.0; undefined; }))); t132653->put(NM(96), Value((truthy(j_60181) ? (-1.0) : 1.0))); Value{t132653}; })}; invoke(t132649, NM(107), SITE(89176), t132650, uint32_t(3)); }); });
} }
return undefined;
}
// r 60577
Value f9681(double n3_60305, Value i_60295) { Globals& G = *now_; 
return ({ const Value t132996[] = {get(i_60295, NM(86), SITE(89415)), Value(n3_60305)}; call(G.hash_29, undefined, t132996, uint32_t(2)); });
}
// runs 60759
Value w9724(const Call& c) { (void)c;     Value N8_60480 = c[0]; Value on13_60481 = c[1]; Value f3_60482 = c[2]; 
double a2_60483 = (-1.0);
{ double i_60484 = 0.0;
for (; less(Value(i_60484), N8_60480, 2); (i_60484 = (i_60484 + 1.0))) {
{
Value q2_60485 = ({ const bool t133229 = less(Value(i_60484), N8_60480, 0); !t133229 ? Value(t133229) : ({ const Value t133228[] = {Value(i_60484)}; call(on13_60481, undefined, t133228, uint32_t(1)); }); });
if (truthy(({ const Value t133230 = q2_60485; !truthy(t133230) ? t133230 : Value((a2_60483 < 0.0)); }))) {
(void)(a2_60483 = i_60484);
}
if (truthy(({ const Value t133231 = q2_60485; truthy(t133231) ? t133231 : Value((a2_60483 < 0.0)); }))) {
continue;
}
if ((({ double t133232 = i_60484; (t133232 - a2_60483); }) > 2.0)) {
(void)({ const Value t133233[] = {Value(a2_60483), Value((i_60484 - 1.0))}; call(f3_60482, undefined, t133233, uint32_t(2)); });
}
(void)(a2_60483 = (-1.0));
}
} }
return undefined;
}
// species 61658
Value w9777(const Call& c) { (void)c;     Value r_60646 = c[0]; 
return (less(r_60646, Value(0.4), 0) ? listed({TX(7444), Value(7.0), Value(13.0)}) : (less(r_60646, Value(0.7), 0) ? listed({TX(7445), Value(4.0), Value(7.0)}) : (less(r_60646, Value(0.9), 0) ? listed({TX(7443), Value(5.0), Value(9.0)}) : listed({TX(7265), Value(0.8), Value(1.5)}))));
}
// function 63718
Value w9937(const Call& c) { (void)c;   const Value K_61556 = c.fn->held_()[0]; const Value i_61557 = c.fn->held_()[1];  Value X_61564 = c[0]; 
return ({ const Value t135891 = get(K_61556, NM(63), SITE(91082)); ({ const Value t135892[] = {X_61564, Value((num(get(i_61557, NM(88), SITE(91083))) - 1.0))}; invoke(t135891, NM(6), SITE(91084), t135892, uint32_t(2)); }); });
}
// mopane 66619
Value w10217(const Call& c) { Globals& G = *now_; (void)c;     Value s2_63158 = c[0]; 
Value L3_63160 = Value(array()); Value W8_63161 = Value(array());
{ double i_63163 = 0.0;
for (; (i_63163 < 5.0); (i_63163 = (i_63163 + 1.0))) {
{
double a2_63164 = ((-0.7) + ((1.4 * i_63163) / 4.0)); double x_63165 = (std::sin(a2_63164) * 0.6); double y_63166 = (0.5 + ((0.34 * std::cos(a2_63164)) * num(f10218((3.0 + i_63163), s2_63158))));
(void)({ const Value t139672 = W8_63161; ({ const Value t139673[] = {({ const Value t139674[] = {Value(0.0), Value(0.0), Value((x_63165 * 0.8)), Value(y_63166), Value(0.016), Value(0.008)}; call(G.stick2_1957, undefined, t139674, uint32_t(6)); })}; invoke(t139672, NM(5), SITE(93385), t139673, uint32_t(1)); }); });
(void)({ const Value t139675 = L3_63160; ({ const Value t139676[] = {({ const Value t139677[] = {Value(({ double t139678 = (num(s2_63158) * 5.0); (t139678 + i_63163); })), Value(x_63165), Value((y_63166 + 0.1)), Value(0.24), Value((0.22 + (0.05 * num(f10218((9.0 + i_63163), s2_63158))))), Value(12.0), Value(0.2)}; call(G.lobe_1958, undefined, t139677, uint32_t(7)); })}; invoke(t139675, NM(5), SITE(93386), t139676, uint32_t(1)); }); });
}
} }
return ({ const Value t139679[] = {({ const Value t139680[] = {L3_63160, W8_63161}; call(G.many2_1956, undefined, t139680, uint32_t(2)); }), G.ball_1962}; call(G.far3_1960, undefined, t139679, uint32_t(2)); });
}
// function 67070
Value w10297(const Call& c) { (void)c;   const Value q2_63419 = c.fn->held_()[0]; const Value K_63418 = c.fn->held_()[1];  Value X12_63423 = c[0]; 
return (less(get(q2_63419, NM(88), SITE(93539)), Value(52.0), 0) ? ({ const Value t140025 = get(K_63418, NM(101), SITE(93534)); ({ const Value t140026[] = {X12_63423}; invoke(t140025, NM(344), SITE(93535), t140026, uint32_t(1)); }); }) : ({ const Value t140027 = get(K_63418, NM(63), SITE(93536)); ({ const Value t140028[] = {X12_63423, get(q2_63419, NM(88), SITE(93537))}; invoke(t140027, NM(6), SITE(93538), t140028, uint32_t(2)); }); }));
}
// washing 71585
Value w10712(const Call& c) { Globals& G = *now_; (void)c;     Value K_65796 = c[0]; Value q2_65797 = c[1]; Value T4_65798 = c[2]; 
Value P14_65799 = ({ const Value t146894[] = {K_65796, get(T4_65798, NM(0), SITE(97955)), get(T4_65798, NM(33), SITE(97956)), get(T4_65798, NM(200), SITE(97957)), get(T4_65798, NM(205), SITE(97958))}; call(G.pen5_2079, undefined, t146894, uint32_t(5)); });
(void)({ const double t146895 = 0.9; set(get(K_65796, NM(110), SITE(97959)), NM(144), Value(t146895), SITE(97960)); t146895; });
(void)({ const Value t146896[] = {K_65796, P14_65799, Value((-3.0)), Value((3.0 + (2.0 * num(({ const Value t146897 = T4_65798; ({ const Value t146898[] = {Value(1.0)}; invoke(t146897, NM(108), SITE(97961), t146898, uint32_t(1)); }); }))))), Value(1.9), get(q2_65797, NM(92), SITE(97962)), get(T4_65798, NM(143), SITE(97963))}; call(G.washing_2124, undefined, t146896, uint32_t(7)); });
if (less(({ const Value t146899 = T4_65798; ({ const Value t146900[] = {Value(2.0)}; invoke(t146899, NM(108), SITE(97964), t146900, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t146901 = K_65796; ({ const Value t146902[] = {Value((num(get(q2_65797, NM(64), SITE(97965))) - 3.8)), get(q2_65797, NM(88), SITE(97966)), ({ Obj* t146903 = object(3); copyInto(t146903, ({ const Value t146904 = K_65796; ({ const Value t146905[] = {get(q2_65797, NM(92), SITE(97967))}; invoke(t146904, NM(330), SITE(97968), t146905, uint32_t(1)); }); })); t146903->put(NM(95), TX(616)); t146903->put(NM(96), Value(1.0)); Value{t146903}; })}; invoke(t146901, NM(107), SITE(97969), t146902, uint32_t(3)); }); });
}
return undefined;
}
// barber 71745
Value w10724(const Call& c) { Globals& G = *now_; (void)c;     Value K_65913 = c[0]; Value q2_65914 = c[1]; Value T4_65915 = c[2]; 
Value P14_65916 = ({ const Value t147180[] = {K_65913, get(T4_65915, NM(0), SITE(98191)), get(T4_65915, NM(33), SITE(98192)), get(T4_65915, NM(200), SITE(98193)), get(T4_65915, NM(205), SITE(98194))}; call(G.pen5_2079, undefined, t147180, uint32_t(5)); }); Value f3_65917 = get(T4_65915, NM(143), SITE(98195));
(void)({ const Value t147181 = P14_65916; ({ const Value t147182[] = {Value((-1.6)), Value(0.0), Value(3.4), Value(2.3), ({ const Value t147183[] = {listed({Value(206.0), Value(182.0), Value(132.0)})}; call(f3_65917, undefined, t147183, uint32_t(1)); })}; invoke(t147181, NM(212), SITE(98196), t147182, uint32_t(5)); }); });
(void)({ const Value t147184 = P14_65916; ({ const Value t147185[] = {Value(0.9), Value(1.1), Value(0.5), Value(0.7), ({ const Value t147186 = K_65913; ({ const Value t147187[] = {({ const Value t147188 = K_65913; ({ const Value t147189[] = {get(get(K_65913, NM(154), SITE(98197)), NM(246), SITE(98198)), G.WHITE12_2069, Value(0.3)}; invoke(t147188, NM(199), SITE(98199), t147189, uint32_t(3)); }); })}; invoke(t147186, NM(198), SITE(98200), t147187, uint32_t(1)); }); })}; invoke(t147184, NM(212), SITE(98201), t147185, uint32_t(5)); }); });
(void)({ const Value t147190[] = {K_65913, P14_65916, Value((-1.9)), Value(4.0), Value(2.5), ({ const Value t147191[] = {listed({Value(80.0), Value(124.0), Value(150.0)})}; call(f3_65917, undefined, t147191, uint32_t(1)); })}; call(G.tarp2_2133, undefined, t147190, uint32_t(6)); });
(void)({ const Value t147192 = P14_65916; ({ const Value t147193[] = {Value((-0.3)), Value(0.0), Value(0.6), Value(0.5), ({ const Value t147194[] = {listed({Value(120.0), Value(60.0), Value(50.0)})}; call(f3_65917, undefined, t147194, uint32_t(1)); })}; invoke(t147192, NM(212), SITE(98202), t147193, uint32_t(5)); }); });
(void)({ const Value t147195 = K_65913; ({ const Value t147196[] = {get(q2_65914, NM(64), SITE(98203)), get(q2_65914, NM(88), SITE(98204)), ({ Obj* t147197 = object(4); copyInto(t147197, ({ const Value t147198 = K_65913; ({ const Value t147199[] = {get(q2_65914, NM(92), SITE(98205))}; invoke(t147198, NM(330), SITE(98206), t147199, uint32_t(1)); }); })); t147197->put(NM(95), TX(857)); t147197->put(NM(96), Value(1.0)); t147197->put(NM(112), TX(7805)); Value{t147197}; })}; invoke(t147195, NM(107), SITE(98207), t147196, uint32_t(3)); }); });
(void)({ const Value t147200 = K_65913; ({ const Value t147201[] = {Value((num(get(q2_65914, NM(64), SITE(98208))) - 0.62)), get(q2_65914, NM(88), SITE(98209)), ({ Obj* t147202 = object(3); copyInto(t147202, ({ const Value t147203 = K_65913; ({ const Value t147204[] = {add(get(q2_65914, NM(92), SITE(98210)), Value(1.0))}; invoke(t147203, NM(330), SITE(98211), t147204, uint32_t(1)); }); })); t147202->put(NM(95), TX(648)); t147202->put(NM(96), Value(1.0)); Value{t147202}; })}; invoke(t147200, NM(107), SITE(98212), t147201, uint32_t(3)); }); });
return undefined;
}
// function 71978
Value w10730(const Call& c) { (void)c;     Value y_65953 = c[0]; 
return listed({listed({Value(2.1), y_65953}), listed({Value(6.0), y_65953})});
}
// stream2 75370
Value w10994(const Call& c) { Globals& G = *now_; (void)c;     Value X_67789 = c[0]; Value z_67790 = c[1]; Value base9_67791 = c[2]; Value k_67792 = c[3]; Value sd_67793 = c[4]; Value w_67794 = c[5]; Value land_67795 = c[6]; 
if (less(z_67790, Value(45.0), 0)) {
return base9_67791;
}
double T4_67796 = 0.0;
if (less(z_67790, Value(200.0), 0)) {
{
(void)({ const Value t152506 = land_67795; ({ const Value t152507[] = {X_67789, Value(1000000000.0), Value(0.0)}; invoke(t152506, NM(318), SITE(101381), t152507, uint32_t(3)); }); });
for (Walk t152508(get(land_67795, NM(161), SITE(101382))); t152508.next();) { Value i_67802 = t152508.now();
if (truthy(({ const Value t152509 = G.DRY2_2235; ({ const Value t152510[] = {get(i_67802, NM(149), SITE(101383))}; invoke(t152509, NM(10), SITE(101384), t152510, uint32_t(1)); }); }))) {
(void)(T4_67796 = ({ double t152512 = T4_67796; Jmax(t152512, (1.0 - num(({ const Value t152511[] = {Value(std::fabs((num(X_67789) - num(get(i_67802, NM(64), SITE(101385)))))), Value(70.0), Value(170.0)}; call(G.ease_28, undefined, t152511, uint32_t(3)); })))); }));
}
}
}
}
double bend3_67797 = (34.0 * num(({ const Value t152513[] = {sd_67793, Value(615.0), Value((num(X_67789) / 1500.0))}; call(G.noise_30, undefined, t152513, uint32_t(3)); }))); Value n3_67798 = ({ const Value t152514[] = {sd_67793, k_67792, X_67789, z_67790}; call(G.roll2_2230, undefined, t152514, uint32_t(4)); }); double a2_67799 = (84.0 + (bend3_67797 * 0.4)); double b_67800 = (330.0 + (bend3_67797 * 2.4)); Value bank6_67801 = ({ const Value t152515[] = {({ const Value t152516[] = {base9_67791, Value((G.RIVER3_2234 - 3.0)), Value(Jpow(num(({ const Value t152517[] = {z_67790, Value(45.0), Value(a2_67799)}; call(G.ease_28, undefined, t152517, uint32_t(3)); })), 0.55))}; call(G.mix_26, undefined, t152516, uint32_t(3)); }), ({ const Value t152518[] = {Value((num(base9_67791) - (1.2 * num(({ const Value t152519[] = {z_67790, Value(45.0), Value(60.0)}; call(G.ease_28, undefined, t152519, uint32_t(3)); }))))), Value((G.RIVER3_2234 - 3.0)), ({ const Value t152520[] = {z_67790, Value(86.0), Value(126.0)}; call(G.ease_28, undefined, t152520, uint32_t(3)); })}; call(G.mix_26, undefined, t152518, uint32_t(3)); }), Value(T4_67796)}; call(G.mix_26, undefined, t152515, uint32_t(3)); });
if (less(z_67790, Value(b_67800), 0)) {
return bank6_67801;
}
return Value(({ double t152528 = (G.RIVER3_2234 + 1.2); Jmax(t152528, ({ double t152527 = ({ double t152524 = ({ double t152521 = (G.RIVER3_2234 + 2.6); (t152521 + (1.4 * num(n3_67798))); }); (t152524 + ({ Value t152523 = ({ const Value t152522[] = {z_67790, Value(420.0), Value(2600.0)}; call(G.ease_28, undefined, t152522, uint32_t(3)); }); (num(t152523) * (24.0 + (40.0 * num(n3_67798)))); })); }); (t152527 + ({ Value t152526 = ({ const Value t152525[] = {z_67790, Value(3000.0), Value(16000.0)}; call(G.ease_28, undefined, t152525, uint32_t(3)); }); (num(t152526) * (150.0 + (260.0 * num(n3_67798)))); })); })); }));
}
// strand 75391
Value w10997(const Call& c) { Globals& G = *now_; (void)c;     Value X_67823 = c[0]; Value z_67824 = c[1]; Value base9_67825 = c[2]; Value k_67826 = c[3]; Value sd_67827 = c[4]; 
return (less(z_67824, Value(45.0), 0) ? base9_67825 : ({ const Value t152551[] = {base9_67825, Value((1.4 + (0.8 * num(({ const Value t152552[] = {sd_67827, k_67826, X_67823, z_67824}; call(G.roll2_2230, undefined, t152552, uint32_t(4)); }))))), Value(Jpow(num(({ const Value t152553[] = {z_67824, Value(45.0), Value(92.0)}; call(G.ease_28, undefined, t152553, uint32_t(3)); })), 0.6))}; call(G.mix_26, undefined, t152551, uint32_t(3)); }));
}
// function 76652
Value w11046(const Call& c) { (void)c;     Value p_67902 = c[0]; 
return ({ const Value t152604 = Value((num(p_67902) * 15.7)); ({ const Value t152605[] = {Value(2.0)}; invoke(t152604, NM(157), SITE(101399), t152605, uint32_t(1)); }); });
}
// bread 76789
Value w11069(const Call& c) { Globals& G = *now_; (void)c;     Value S37_67965 = c[0]; 
const Value t152839 = S37_67965; needObject(t152839); Value P14_67966 = get(t152839, NM(614), SITE(101535)); Value mat5_67967 = get(t152839, NM(206), SITE(101536)); Value K_67968 = get(t152839, NM(970), SITE(101537)); Value q2_67969 = ({ Value t152840 = listed({listed({Value(214.0), Value(164.0), Value(60.0)}), listed({Value(196.0), Value(62.0), Value(54.0)}), listed({Value(62.0), Value(120.0), Value(150.0)})}); element(t152840, Jmod(num(get(S37_67965, NM(92), SITE(101538))), 3.0)); });
(void)({ const Value t152841[] = {S37_67965, Value(0.0), Value(1.7), q2_67969}; call(G.cart_2258, undefined, t152841, uint32_t(4)); });
(void)({ const Value t152842 = P14_67966; ({ const Value t152843[] = {Value((-0.8)), Value(1.12), Value(1.6), Value(0.7), ({ const Value t152844 = K_67968; ({ const Value t152845[] = {({ const Value t152846 = K_67968; ({ const Value t152847[] = {({ const Value t152848 = get(K_67968, NM(154), SITE(101539)); ({ const Value t152849[] = {listed({Value(166.0), Value(184.0), Value(186.0)})}; invoke(t152848, NM(237), SITE(101540), t152849, uint32_t(1)); }); }), G.WARM10_2038, Value(({ double t152850 = (0.75 * num(get(S37_67965, NM(190), SITE(101541)))); (t152850 * num(get(S37_67965, NM(906), SITE(101542)))); }))}; invoke(t152846, NM(199), SITE(101543), t152847, uint32_t(3)); }); }), Value(0.75)}; invoke(t152844, NM(198), SITE(101544), t152845, uint32_t(2)); }); })}; invoke(t152842, NM(212), SITE(101545), t152843, uint32_t(5)); }); });
(void)({ const Value t152851 = P14_67966; ({ const Value t152852[] = {Value((-0.95)), Value(1.82), Value(1.9), Value(0.42), ({ const Value t152853[] = {q2_67969}; call(mat5_67967, undefined, t152853, uint32_t(1)); })}; invoke(t152851, NM(212), SITE(101546), t152852, uint32_t(5)); }); });
(void)({ const Value t152854 = P14_67966; ({ const Value t152855[] = {(truthy(get(S37_67965, NM(2908), SITE(101547))) ? TX(7855) : TX(7856)), Value(0.0), Value(1.91), Value(0.27), ({ const Value t152856 = K_67968; ({ const Value t152857[] = {G.WHITE11_2039, Value(0.95)}; invoke(t152856, NM(198), SITE(101548), t152857, uint32_t(2)); }); })}; invoke(t152854, NM(60), SITE(101549), t152855, uint32_t(5)); }); });
(void)({ const Value t152858 = S37_67965; ({ const Value t152859[] = {Value(function(w11070, "", 0, {P14_67966, mat5_67967, S37_67965}, 2))}; invoke(t152858, NM(1016), SITE(101550), t152859, uint32_t(1)); }); });
(void)({ const Value t152860[] = {S37_67965, listed({Value(0.9), Value(1.8)})}; call(G.buyers2_2256, undefined, t152860, uint32_t(2)); });
(void)({ const Value t152861 = S37_67965; ({ const Value t152862[] = {Value(0.0), Value(1.7), Value(2.4)}; invoke(t152861, NM(1527), SITE(101551), t152862, uint32_t(3)); }); });
return undefined;
}
// function 76847
Value w11078(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_67992 = c.fn->held_()[0]; const Value K_67994 = c.fn->held_()[1]; const Value S37_67991 = c.fn->held_()[2]; const Value cane2_67995 = c.fn->held_()[3]; const Value mat5_67993 = c.fn->held_()[4];   
{ double e_67996 = 0.0;
for (; (e_67996 < 3.0); (e_67996 = (e_67996 + 1.0))) {
{
double x_67997 = ((-1.7) + (e_67996 * 1.4));
(void)({ const Value t152948 = P14_67992; ({ const Value t152949[] = {listed({listed({Value((x_67997 - 0.6)), Value(0.0)}), listed({Value((x_67997 - 0.56)), Value(0.42)}), listed({Value((x_67997 - 0.28)), Value(0.72)}), listed({Value((x_67997 + 0.28)), Value(0.72)}), listed({Value((x_67997 + 0.56)), Value(0.42)}), listed({Value((x_67997 + 0.6)), Value(0.0)})}), ({ const Value t152950 = K_67994; ({ const Value t152951[] = {({ const Value t152952 = get(K_67994, NM(154), SITE(101590)); ({ const Value t152953[] = {listed({Value(120.0), Value(92.0), Value(66.0)})}; invoke(t152952, NM(237), SITE(101591), t152953, uint32_t(1)); }); }), Value(0.3)}; invoke(t152950, NM(198), SITE(101592), t152951, uint32_t(2)); }); })}; invoke(t152948, NM(211), SITE(101593), t152949, uint32_t(2)); }); });
(void)({ const Value t152954 = K_67994; ({ const Value t152955[] = {TX(1019), Value((num(add(get(S37_67991, NM(90), SITE(101594)), Value(x_67997))) - 0.1)), get(S37_67991, NM(88), SITE(101595)), made(SHAPE(1686), {Value((truthy(double(i32(e_67996) & i32(1.0))) ? 1.0 : (-1.0))), Value(0.0), Value(((std::sin(({ double t152956 = (num(get(K_67994, NM(105), SITE(101596))) * 1.6); (t152956 + (e_67996 * 2.0)); })) > 0.3) ? 1.0 : 0.0)), ({ Value t152958 = listed({TX(7694), TX(421), TX(7857)}); element(t152958, Jmod(num(({ double t152957 = e_67996; add(Value(t152957), get(S37_67991, NM(92), SITE(101597))); })), 3.0)); })})}; invoke(t152954, NM(928), SITE(101598), t152955, uint32_t(4)); }); });
(void)({ const Value t152959 = P14_67992; ({ const Value t152960[] = {({ const Value t152963 = ({ const Value t152961 = global(NM(136), SITE(101599)); ({ const Value t152962[] = {made(SHAPE(10), {Value(6.0)}), Value(function(w11079, "", 2, {Value(x_67997)}, 2))}; invoke(t152961, NM(80), SITE(101600), t152962, uint32_t(2)); }); }); ({ const Value t152964[] = {listed({listed({listed({Value((x_67997 - 0.58)), Value(0.3)}), listed({Value((x_67997 + 0.58)), Value(0.3)})})})}; invoke(t152963, NM(366), SITE(101601), t152964, uint32_t(1)); }); }), cane2_67995, Value(1.0)}; invoke(t152959, NM(213), SITE(101602), t152960, uint32_t(3)); }); });
}
} }
(void)({ const Value t152965 = P14_67992; ({ const Value t152966[] = {Value(2.1), Value(0.0), Value(0.34), Value(0.1), ({ const Value t152967[] = {listed({Value(72.0), Value(130.0), Value(178.0)})}; call(mat5_67993, undefined, t152967, uint32_t(1)); })}; invoke(t152965, NM(212), SITE(101603), t152966, uint32_t(5)); }); });
(void)({ const Value t152968[] = {K_67994, add(get(S37_67991, NM(90), SITE(101604)), Value(2.7)), add(get(S37_67991, NM(88), SITE(101605)), Value(0.2)), Value(double(i32(num(get(S37_67991, NM(92), SITE(101606)))) & i32(4095.0))), made(SHAPE(1246), {Value((-1.0)), TX(857)})}; call(G.farmer_2122, undefined, t152968, uint32_t(5)); });
return undefined;
}
// N3 77145
Value w11124(const Call& c) { Globals& G = *now_; (void)c;     Value sd_68166 = c[0]; Value k_68167 = c[1]; Value X_68168 = c[2]; Value a2_68169 = c[3]; Value b_68170 = c[4]; Value c2_68171 = c[5]; 
return Value(({ double t153401 = ({ double t153399 = (num(({ const Value t153397[] = {sd_68166, k_68167, Value((num(X_68168) / num(a2_68169)))}; call(G.noise_30, undefined, t153397, uint32_t(3)); })) * 0.6); (t153399 + (num(({ const Value t153398[] = {sd_68166, add(k_68167, Value(40.0)), Value((num(X_68168) / num(b_68170)))}; call(G.noise_30, undefined, t153398, uint32_t(3)); })) * 0.27)); }); (t153401 + (num(({ const Value t153400[] = {sd_68166, add(k_68167, Value(80.0)), Value((num(X_68168) / num(c2_68171)))}; call(G.noise_30, undefined, t153400, uint32_t(3)); })) * 0.13)); }));
}
// function 78202
Value w11200(const Call& c) { (void)c;     Value c2_68428 = c[0]; Value a2_68429 = c[1]; Value b_68430 = c[2]; Value y_68431 = c[3]; 
(void)({ const Value t153762 = c2_68428; ({ const Value t153763[] = {Value((num(a2_68429) - 0.3)), add(y_68431, Value(0.14))}; invoke(t153762, NM(148), SITE(102023), t153763, uint32_t(2)); }); });
(void)({ const Value t153764 = c2_68428; ({ const Value t153765[] = {Value((num(add(a2_68429, b_68430)) / 2.0)), add(y_68431, Value(0.3)), add(b_68430, Value(0.5)), add(y_68431, Value(0.22))}; invoke(t153764, NM(329), SITE(102024), t153765, uint32_t(4)); }); });
(void)({ const Value t153766 = c2_68428; ({ const Value t153767[] = {Value((num(add(a2_68429, b_68430)) / 2.0)), add(y_68431, Value(0.1)), Value((num(a2_68429) - 0.3)), add(y_68431, Value(0.14))}; invoke(t153766, NM(329), SITE(102025), t153767, uint32_t(4)); }); });
return Value(true);
}
// q2 78585
Value f11211(Value z_68487, Value x_68488, Value h4_68489, Value K_68473, Value i_68474) { 
return listed({({ const Value t153948 = K_68473; ({ const Value t153949[] = {add(get(i_68474, NM(64), SITE(102130)), x_68488), z_68487}; invoke(t153948, NM(268), SITE(102131), t153949, uint32_t(2)); }); }), ({ const Value t153950 = K_68473; ({ const Value t153951[] = {h4_68489, z_68487}; invoke(t153950, NM(269), SITE(102132), t153951, uint32_t(2)); }); })});
}
// function 79046
Value w11248(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_68817 = c.fn->held_()[0]; const Value w_68818 = c.fn->held_()[1]; const Value h4_68819 = c.fn->held_()[2];  Value u_68820 = c[0]; 
return listed({listed({Value((num(a2_68817) - (num(w_68818) * num(({ const Value t155005[] = {Value(0.6), Value(0.16), u_68820}; call(G.mix_26, undefined, t155005, uint32_t(3)); }))))), Value((num(({ const Value t155006[] = {Value(2.6), Value(5.6), u_68820}; call(G.mix_26, undefined, t155006, uint32_t(3)); })) * num(h4_68819)))}), listed({add(a2_68817, Value((num(w_68818) * num(({ const Value t155007[] = {Value(0.6), Value(0.16), u_68820}; call(G.mix_26, undefined, t155007, uint32_t(3)); }))))), Value((num(({ const Value t155008[] = {Value(2.6), Value(5.6), u_68820}; call(G.mix_26, undefined, t155008, uint32_t(3)); })) * num(h4_68819)))})});
}
// body 80452
Value w11372(const Call& c) { (void)c;     Value K_69649 = c[0]; Value P14_69650 = c[1]; Value a2_69651 = c[2]; Value b_69652 = c[3]; Value c1_69653 = c[4]; Value c2_69654 = c[5]; Value t157540 = c[6]; if (t157540.undef()) t157540 = Value(1.0); Value seated_69655 = t157540; 
(void)({ const Value t157541 = P14_69650; ({ const Value t157542[] = {Value((num(a2_69651) - 0.2)), b_69652, Value(0.4), Value((truthy(seated_69655) ? 0.58 : 0.8)), c1_69653, Value(false)}; invoke(t157541, NM(212), SITE(104417), t157542, uint32_t(6)); }); });
(void)({ const Value t157543 = P14_69650; ({ const Value t157544[] = {a2_69651, add(b_69652, Value((truthy(seated_69655) ? 0.74 : 0.98))), Value(0.15), c2_69654, Value(false)}; invoke(t157543, NM(215), SITE(104418), t157544, uint32_t(5)); }); });
return undefined;
}
// share4 80535
Value w11388(const Call& c) { (void)c;     Value K_69740 = c[0]; Value X_69741 = c[1]; Value k_69742 = c[2]; 
return ({ const Value t157670 = get(K_69740, NM(101), SITE(104453)); ({ const Value t157671[] = {X_69741, Value(function(w11389, "", 1, {k_69742}, 2))}; invoke(t157670, NM(274), SITE(104454), t157671, uint32_t(2)); }); });
}
// axle 81909
Value f11472(Value x_70375, double k_70376, Value P14_70367, double y_70371, Value mat5_70368) { if (missing(k_70376)) k_70376 = 0.46; 
(void)({ const Value t159737 = P14_70367; ({ const Value t159738[] = {x_70375, Value(((y_70371 + k_70376) - 0.1)), Value(k_70376), ({ const Value t159739[] = {listed({Value(56.0), Value(54.0), Value(54.0)})}; call(mat5_70368, undefined, t159739, uint32_t(1)); })}; invoke(t159737, NM(215), SITE(105541), t159738, uint32_t(4)); }); });
return undefined;
}
// function 82093
Value w11491(const Call& c) { Globals& G = *now_; (void)c;   const double k_70491 = num(c.fn->held_()[0]); const double R3_70480 = num(c.fn->held_()[1]); const double H6_70481 = num(c.fn->held_()[2]);  Value __70492 = c[0]; Value e_70493 = c[1]; 
return f11488(({ double t160156 = (num(e_70493) / 48.0); (t160156 * G.TAU42_2371); }), k_70491, R3_70480, H6_70481);
}
// r 82775
Value f11563(Value n3_70895, Value K_70887, Value i_70888) { Globals& G = *now_; 
return ({ const Value t161281[] = {get(get(K_70887, NM(101), SITE(106413)), NM(86), SITE(106414)), add(Value(2780.0), n3_70895), i_70888}; call(G.hash_29, undefined, t161281, uint32_t(3)); });
}
// function 82945
Value w11587(const Call& c) { Globals& G = *now_; (void)c;     Value e_70997 = c[0]; 
return ({ const Value t161495 = ({ const Value t161494[] = {e_70997}; call(G.night6_2456, undefined, t161494, uint32_t(1)); }); !truthy(t161495) ? t161495 : Value(less(get(get(e_70997, NM(102), SITE(106518)), NM(83), SITE(106519)), Value(0.05), 0)); });
}
// still4 86309
Value w11874(const Call& c) { (void)c;     Value K_72085 = c[0]; Value Q_72086 = c[1]; Value name_72087 = c[2]; Value f3_72088 = c[3]; Value X_72089 = c[4]; Value z_72090 = c[5]; Value i_72091 = c[6]; Value w_72092 = c[7]; Value h4_72093 = c[8]; 
double v_72094 = Jmod(std::fabs(num(i_72091)), 3.0);
(void)({ const Value t163637 = K_72085; ({ const Value t163638[] = {TX(2093), made(SHAPE(1813), {glue({TX(8232), name_72087, TX(478), Value(v_72094)}), w_72092, Value((-0.4)), h4_72093, X_72089, z_72090, add(({ const Value t163639 = Q_72086; ({ const Value t163640[] = {X_72089}; invoke(t163639, NM(342), SITE(107797), t163640, uint32_t(1)); }); }), Value(0.3)), Value(function(w11875, "paint", 1, {f3_72088, z_72090, Value(v_72094), name_72087}, 2))})}; invoke(t163637, NM(1575), SITE(107798), t163638, uint32_t(2)); }); });
return undefined;
}
// relay 89927
Value w12065(const Call& c) { Globals& G = *now_; (void)c;     Value K_73015 = c[0]; Value i_73016 = c[1]; Value T4_73017 = c[2]; 
Value P14_73018 = ({ const Value t166124[] = {K_73015, i_73016, T4_73017}; call(G.begin2_2737, undefined, t166124, uint32_t(3)); }); Value mat5_73019 = ({ const Value t166125[] = {K_73015, T4_73017}; call(G.matOf_2754, undefined, t166125, uint32_t(2)); });
(void)({ const Value t166126 = P14_73018; ({ const Value t166127[] = {f3271(P14_73018, Value(0.0), 4.0, 1.0, Value(52.0), 9.0), null, Value(0.9)}; invoke(t166126, NM(213), SITE(109232), t166127, uint32_t(3)); }); });
for (Walk t166128(listed({listed({Value(46.0), Value(0.1), Value(4.0)}), listed({Value(38.0), Value(3.0), Value(3.4)}), listed({Value(30.0), Value(0.4), Value(4.4)})})); t166128.next();) { const Value t166129 = listOf(t166128.now()); Value y_73020 = element(t166129, 0.0); Value a2_73021 = element(t166129, 1.0); Value R3_73022 = element(t166129, 2.0);
(void)({ double t166131 = (less(a2_73021, Value(1.0), 0) ? 2.0 : (-2.0)); f3269(K_73015, P14_73018, t166131, y_73020, R3_73022, a2_73021, ({ const Value t166130[] = {listed({Value(214.0), Value(214.0), Value(208.0)})}; call(mat5_73019, undefined, t166130, uint32_t(1)); }), undefined); });
}
(void)({ const Value t166132[] = {K_73015, P14_73018, Value(0.0), Value(53.0)}; call(G.blinker_2755, undefined, t166132, uint32_t(4)); });
(void)({ const Value t166133 = P14_73018; ({ const Value t166134[] = {Value((-14.0)), Value(0.0), Value(9.0), Value(4.0), ({ const Value t166135[] = {listed({Value(190.0), Value(190.0), Value(184.0)})}; call(mat5_73019, undefined, t166135, uint32_t(1)); })}; invoke(t166133, NM(212), SITE(109233), t166134, uint32_t(5)); }); });
(void)({ const Value t166136 = P14_73018; ({ const Value t166137[] = {Value(6.0), Value(0.0), Value(7.0), Value(3.4), ({ const Value t166138[] = {listed({Value(190.0), Value(190.0), Value(184.0)})}; call(mat5_73019, undefined, t166138, uint32_t(1)); })}; invoke(t166136, NM(212), SITE(109234), t166137, uint32_t(5)); }); });
return undefined;
}
// whole 91499
Value w12209(const Call& c) { Globals& G = *now_; (void)c;     Value n3_73778 = c[0]; Value f3_73779 = c[1]; Value K_73780 = c[2]; Value P14_73781 = c[3]; Value a2_73782 = c[4]; Value w_73783 = c[5]; Value s2_73784 = c[6]; Value X_73785 = c[7]; Value o_73786 = restArgs(c, 8); 
return ({ const Value t167602[] = {K_73780, glue({n3_73778, s2_73784, TX(103), Value(Jround(num(add(X_73785, a2_73782))))}), ({ const Value t167603 = P14_73781; ({ const Value t167604[] = {Value(0.0)}; invoke(t167603, NM(90), SITE(109990), t167604, uint32_t(1)); }); }), ({ const Value t167605 = P14_73781; ({ const Value t167606[] = {Value(0.0)}; invoke(t167605, NM(207), SITE(109991), t167606, uint32_t(1)); }); }), get(P14_73781, NM(200), SITE(109992)), listed({Value((num(a2_73782) - 5.0)), Value(90.0), add(add(a2_73782, w_73783), Value(5.0)), Value(2.0)}), Value(function(w12210, "", 2, {f3_73779, a2_73782, w_73783, s2_73784, X_73785, o_73786}, 2)), Value(function(w12211, "", 1, {P14_73781}, 2))}; call(G.kept4_1524, undefined, t167602, uint32_t(8)); });
}
// y 94013
double f12314(double u_74426, Value K_74416) { 
return ((14.0 - (5.0 * std::sin((u_74426 * M_PI)))) + (0.2 * std::sin(((num(get(K_74416, NM(105), SITE(110673))) * 0.9) + (u_74426 * 6.0)))));
}
// tsunamisign 95637
Value w12474(const Call& c) { Globals& G = *now_; (void)c;     Value K_75530 = c[0]; Value q2_75531 = c[1]; Value T4_75532 = c[2]; 
Value P14_75533 = ({ const Value t172186[] = {K_75530, T4_75532}; call(G.at7_2947, undefined, t172186, uint32_t(2)); }); Value f3_75534 = ({ const Value t172187[] = {K_75530}; call(G.near6_2076, undefined, t172187, uint32_t(1)); });
(void)({ const Value t172188[] = {K_75530, P14_75533, Value(0.0), Value(2.6)}; call(G.mast3_2956, undefined, t172188, uint32_t(4)); });
(void)({ const Value t172189 = P14_75533; ({ const Value t172190[] = {Value((-0.9)), Value(1.6), Value(1.8), Value(1.2), ({ const Value t172191[] = {listed({Value(40.0), Value(140.0), Value(96.0)})}; call(f3_75534, undefined, t172191, uint32_t(1)); })}; invoke(t172189, NM(212), SITE(112473), t172190, uint32_t(5)); }); });
(void)({ const Value t172192 = P14_75533; ({ const Value t172193[] = {listed({listed({Value((-0.7)), Value(1.72)}), listed({Value(0.1), Value(1.72)}), listed({Value(0.5), Value(2.3)}), listed({Value(0.7), Value(2.3)}), listed({Value(0.7), Value(1.72)})}), ({ const Value t172194[] = {listed({Value(240.0), Value(242.0), Value(240.0)})}; call(f3_75534, undefined, t172194, uint32_t(1)); }), Value(false)}; invoke(t172192, NM(211), SITE(112474), t172193, uint32_t(3)); }); });
(void)({ const Value t172195 = P14_75533; ({ const Value t172196[] = {listed({listed({Value((-0.75)), Value(2.0)}), listed({Value((-0.6)), Value(2.5), Value((-0.3)), Value(2.4)}), listed({Value((-0.45)), Value(2.3), Value((-0.3)), Value(2.1)}), listed({Value((-0.2)), Value(1.9), Value((-0.05)), Value(1.9)}), listed({Value((-0.05)), Value(1.8)}), listed({Value((-0.75)), Value(1.8)})}), ({ const Value t172197[] = {listed({Value(240.0), Value(242.0), Value(240.0)})}; call(f3_75534, undefined, t172197, uint32_t(1)); }), null}; invoke(t172195, NM(461), SITE(112475), t172196, uint32_t(3)); }); });
(void)({ const Value t172198 = P14_75533; ({ const Value t172199[] = {Value(0.3), Value(2.52), Value(0.08), ({ const Value t172200[] = {listed({Value(240.0), Value(242.0), Value(240.0)})}; call(f3_75534, undefined, t172200, uint32_t(1)); }), Value(false)}; invoke(t172198, NM(215), SITE(112476), t172199, uint32_t(5)); }); });
(void)({ const Value t172201 = P14_75533; ({ const Value t172202[] = {TX(8407), Value(0.0), Value(2.62), Value(0.01), TX(26)}; invoke(t172201, NM(60), SITE(112477), t172202, uint32_t(5)); }); });
(void)({ const Value t172203 = P14_75533; ({ const Value t172204[] = {Value((-0.9)), Value(1.24), Value(1.8), Value(0.34), ({ const Value t172205[] = {listed({Value(240.0), Value(242.0), Value(240.0)})}; call(f3_75534, undefined, t172205, uint32_t(1)); })}; invoke(t172203, NM(212), SITE(112478), t172204, uint32_t(5)); }); });
(void)({ const Value t172206 = P14_75533; ({ const Value t172207[] = {TX(8407), Value(0.0), Value(1.32), Value(0.22), ({ const Value t172208[] = {listed({Value(30.0), Value(100.0), Value(70.0)})}; call(f3_75534, undefined, t172208, uint32_t(1)); })}; invoke(t172206, NM(60), SITE(112479), t172207, uint32_t(5)); }); });
return undefined;
}
// function 95788
Value w12494(const Call& c) { (void)c;     Value __75651 = c[0]; Value e_75652 = c[1]; 
return listed({add(Value((-6.0)), e_75652), Value((3.3 - (0.5 * std::sin(((num(e_75652) / 12.0) * M_PI)))))});
}
// function 97675
Value w12632(const Call& c) { (void)c;   const Value a2_76195 = c.fn->held_()[0]; const Value b_76196 = c.fn->held_()[1];  Value q2_76200 = c[0]; 
return Value((less(get(q2_76200, NM(64), SITE(113326)), a2_76195, 3) && less(get(q2_76200, NM(64), SITE(113327)), b_76196, 0)));
}
// wet6 98151
bool f12653(Value z_76277, double a2_76270, Value b_76271, Value c2_76268) { 
{ double X_76278 = a2_76270;
for (; less(Value(X_76278), b_76271, 2); (void)(X_76278 = (X_76278 + 150.0))) {
{
Value p_76279 = ({ Obj* t173717 = object(2); t173717->put(NM(64), Value(X_76278)); copyInto(t173717, ({ const Value t173718 = get(c2_76268, NM(104), SITE(113424)); ({ const Value t173719[] = {Value(X_76278), Value(object())}; invoke(t173718, NM(963), SITE(113425), t173719, uint32_t(2)); }); })); Value{t173717}; }); Value h4_76280 = ({ const Value t173720 = c2_76268; ({ const Value t173721[] = {Value(X_76278), z_76277}; invoke(t173720, NM(37), SITE(113426), t173721, uint32_t(2)); }); });
(void)({ p_76279; undefined; });
if (!equal(({ const Value t173722 = c2_76268; ({ const Value t173723[] = {Value(X_76278), z_76277, h4_76280}; invoke(t173722, NM(1451), SITE(113427), t173723, uint32_t(3)); }); }), null)) {
return true;
}
}
} }
return false;
}
// function 102624
Value w13091(const Call& c) { (void)c;   const Value o_78745 = c.fn->held_()[0];  Value f3_78760 = c[0]; 
return Value((num(({ const Value t178550[] = {f3_78760}; call(o_78745, undefined, t178550, uint32_t(1)); })) - 2.2));
}
// F6 103094
Value w13191(const Call& c) { Globals& G = *now_; (void)c;   const Value side7_79202 = c.fn->held_()[0]; const Value V3_79189 = c.fn->held_()[1]; const Value x_79207 = c.fn->held_()[2]; const Value f3_79203 = c.fn->held_()[3]; const double y_79209 = num(c.fn->held_()[4]); const Value z_79208 = c.fn->held_()[5]; const Value b0_79213 = c.fn->held_()[6]; const Value t_79215 = c.fn->held_()[7]; const Value d_79200 = c.fn->held_()[8]; const Value e_79199 = c.fn->held_()[9]; const Value N8_79190 = c.fn->held_()[10]; const Value NH2_79191 = c.fn->held_()[11];  Value m3_79225 = c[0]; Value dp_79226 = c[1]; Value h4_79227 = c[2]; Value tex2_79228 = c[3]; Value sh3_79229 = c[4]; 
Value w_79230 = (less(side7_79202, Value(0.0), 0) ? m3_79225 : Value((-num(m3_79225))));
(void)({ const Value t179222 = V3_79189; ({ const Value t179223[] = {({ Value t179224 = add(x_79207, Value((num(get(f3_79203, NM(97), SITE(116752))) * num(w_79230)))); add(t179224, Value(((num(get(f3_79203, NM(110), SITE(116753))) * num(side7_79202)) * num(dp_79226)))); }), add(Value(y_79209), h4_79227), Value(({ double t179225 = (num(z_79208) - (num(get(f3_79203, NM(110), SITE(116754))) * num(w_79230))); (t179225 + ((num(get(f3_79203, NM(97), SITE(116755))) * num(side7_79202)) * num(dp_79226))); })), Value(f13189(tex2_79228, d_79200, e_79199, N8_79190)), Value(f13190(({ const Value t179226[] = {h4_79227, b0_79213, t_79215}; call(G.clamp_25, undefined, t179226, uint32_t(3)); }), d_79200, NH2_79191)), Value(0.0), sh3_79229}; invoke(t179222, NM(5), SITE(116756), t179223, uint32_t(7)); }); });
return undefined;
}
// function 103143
Value w13206(const Call& c) { (void)c;      
return Value((-8.2));
}
// LANE 104373
Value w13254(const Call& c) { Globals& G = *now_; (void)c;      
return G.LANE3_3334;
}
// function 106666
Value w13406(const Call& c) { (void)c;     Value a2_80034 = c[0]; Value b_80035 = c[1]; 
return Value(({ Value t181116 = get(a2_80034, NM(64), SITE(118246)); (num(t181116) - num(get(b_80035, NM(64), SITE(118247)))); }));
}
// function 106914
Value w13465(const Call& c) { (void)c;     Value i_80235 = c[0]; 
return Value((equal(get(i_80235, NM(9), SITE(118503)), TX(17)) || (equal(get(i_80235, NM(9), SITE(118504)), TX(18)) && ({ Value t181318 = get(i_80235, NM(86), SITE(118505)); !equal(t181318, ({ 0.0; undefined; })); }))));
}
// function 107441
Value w13562(const Call& c) { (void)c;   const Value i_80774 = c.fn->held_()[0];  Value p2_80843 = c[0]; 
return (less(get(i_80774, NM(91), SITE(119756)), Value(0.0), 0) ? Value(({ double t182582 = (-num(get(p2_80843, NM(1647), SITE(119752)))); (t182582 - num(({ const Value t182581 = get(i_80774, NM(835), SITE(119753)); truthy(t182581) ? t182581 : Value(11.0); }))); })) : ({ Value t182584 = get(p2_80843, NM(1648), SITE(119754)); add(t182584, ({ const Value t182583 = get(i_80774, NM(835), SITE(119755)); truthy(t182583) ? t182583 : Value(11.0); })); }));
}
// paint 107852
Value w13618(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_81237 = c[0]; 
Value m3_81238 = ({ const Value t183221 = self; ({ const Value t183222[] = {q2_81237}; invoke(t183221, NM(3082), SITE(120411), t183222, uint32_t(1)); }); });
Value r_81239 = undefined;
do {
(void)(r_81239 = ({ const Value t183223 = m3_81238; invoke(t183223, NM(474), SITE(120412), nullptr, uint32_t(0)); }));
} while (!truthy(get(r_81239, NM(840), SITE(120413))));
return get(r_81239, NM(475), SITE(120414));
}
// function 109403
Value w13701(const Call& c) { (void)c;     const Value t184126 = listOf(c[0]); Value x_81616 = element(t184126, 0.0); Value y_81617 = element(t184126, 1.0); 
return listed({Value((-num(x_81616))), y_81617});
}
// L3 112662
Value w13949(const Call& c) { (void)c;   const Value P14_82206 = c.fn->held_()[0]; const Value dx_82209 = c.fn->held_()[1]; const Value y_82210 = c.fn->held_()[2]; const Value c2_82211 = c.fn->held_()[3];  Value q2_82215 = restArgs(c, 0); 
return ({ const Value t187360 = P14_82206; ({ const Value t187361[] = {add(TX(1626), ({ const Value t187364 = ({ const Value t187362 = q2_82215; ({ const Value t187363[] = {Value(function(w13950, "", 1, {dx_82209, y_82210}, 2))}; invoke(t187362, NM(41), SITE(122109), t187363, uint32_t(1)); }); }); ({ const Value t187365[] = {TX(2481)}; invoke(t187364, NM(42), SITE(122110), t187365, uint32_t(1)); }); })), Value(3.0), c2_82211, Value(1.0)}; invoke(t187360, NM(168), SITE(122111), t187361, uint32_t(4)); }); });
}
// function 115326
Value w14119(const Call& c) { (void)c;   const Value k_82777 = c.fn->held_()[0];  Value t_82779 = c[0]; 
const Value t191477 = listOf(({ const Value t191475 = ({ const Value t191473 = t_82779; ({ const Value t191474[] = {TX(25)}; invoke(t191473, NM(45), SITE(123470), t191474, uint32_t(1)); }); }); ({ const Value t191476[] = {global(NM(1025), SITE(123471))}; invoke(t191475, NM(41), SITE(123472), t191476, uint32_t(1)); }); })); Value a2_82780 = element(t191477, 0.0); Value b_82781 = element(t191477, 1.0);
return glue({Value((num(a2_82780) * num(k_82777))), TX(25), b_82781});
}
// bonnet 118750
Value w14259(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83614 = c[0]; 
Value g_83615 = ({ const Value t198343[] = {TX(10612)}; call(G.half2_3605, undefined, t198343, uint32_t(1)); });
(void)({ const Value t198344 = P14_83614; ({ const Value t198345[] = {g_83615}; invoke(t198344, NM(166), SITE(125798), t198345, uint32_t(1)); }); });
(void)({ const Value t198346 = P14_83614; ({ const Value t198347[] = {g_83615, Value((-30.0)), Value((-8.0)), listed({listed({Value(0.0), TX(1749), Value(0.6)}), listed({Value(0.6), TX(1346), Value(0.1)}), listed({Value(1.0), TX(1346), Value(0.7)})})}; invoke(t198346, NM(201), SITE(125799), t198347, uint32_t(4)); }); });
(void)({ const Value t198348 = P14_83614; ({ const Value t198349[] = {g_83615, Value(0.45), TX(2484), Value(0.7)}; invoke(t198348, NM(168), SITE(125800), t198349, uint32_t(4)); }); });
(void)({ const Value t198350 = P14_83614; ({ const Value t198351[] = {TX(10613), Value(0.35), TX(2484), Value(0.4)}; invoke(t198350, NM(1775), SITE(125801), t198351, uint32_t(4)); }); });
return undefined;
}
// box7 118988
Value w14273(const Call& c) { (void)c;     Value x_83680 = c[0]; Value y_83681 = c[1]; Value w_83682 = c[2]; Value h4_83683 = c[3]; Value t198744 = c[4]; if (t198744.undef()) t198744 = Value(0.0); Value r_83684 = t198744; 
return glue({TX(1626), add(Value((num(x_83680) - (num(w_83682) / 2.0))), r_83684), TX(25), Value((num(y_83681) - (num(h4_83683) / 2.0))), TX(2485), Value((num(w_83682) - (2.0 * num(r_83684)))), TX(2582), r_83684, TX(2583), r_83684, TX(25), r_83684, TX(2486), Value((num(h4_83683) - (2.0 * num(r_83684)))), TX(8878), r_83684, TX(190), Value((-num(r_83684))), TX(25), r_83684, TX(2485), Value(((2.0 * num(r_83684)) - num(w_83682))), TX(2582), Value((-num(r_83684))), TX(2583), Value((-num(r_83684))), TX(25), Value((-num(r_83684))), TX(2486), Value(((2.0 * num(r_83684)) - num(h4_83683))), TX(8878), Value((-num(r_83684))), TX(190), r_83684, TX(25), Value((-num(r_83684))), TX(2482)});
}
// one7 120559
Value w14351(const Call& c) { (void)c;     Value P14_84115 = c[0]; Value kind3_84116 = c[1]; Value d_84117 = c[2]; Value col_84118 = c[3]; Value t201373 = c[4]; if (t201373.undef()) t201373 = listed({Value(255.0), Value(250.0), Value(236.0)}); Value glow3_84119 = t201373; 
Value v_84120 = (equal(get(get(P14_84115, NM(94), SITE(126999)), NM(190), SITE(127000)), TX(8541)) ? Value(1.0) : ({ const Value t201377 = ({ Value t201375; t201375 = ({ const Value t201376 = get(get(P14_84115, NM(94), SITE(126997)), NM(190), SITE(126998)); if (t201376.none()) goto L201374; element(t201376, kind3_84116); }); L201374: t201375; }); truthy(t201377) ? t201377 : Value(0.0); }));
(void)({ const Value t201378 = P14_84115; ({ const Value t201379[] = {d_84117, col_84118}; invoke(t201378, NM(166), SITE(127001), t201379, uint32_t(2)); }); });
(void)({ const Value t201380 = P14_84115; ({ const Value t201381[] = {d_84117, Value(0.35), TX(1415), Value(0.55)}; invoke(t201380, NM(168), SITE(127002), t201381, uint32_t(4)); }); });
if (less(v_84120, Value(0.01), 1)) {
{
(void)({ const Value t201382 = P14_84115; ({ const Value t201383[] = {d_84117, glow3_84119, v_84120}; invoke(t201382, NM(166), SITE(127003), t201383, uint32_t(3)); }); });
(void)({ const Value t201384 = P14_84115; ({ const Value t201385[] = {d_84117, TX(1558), Value((0.3 * num(v_84120)))}; invoke(t201384, NM(166), SITE(127004), t201385, uint32_t(3)); }); });
}
}
return undefined;
}
// oct 122310
Value w14418(const Call& c) { (void)c;     Value x_84520 = c[0]; Value y_84521 = c[1]; Value w_84522 = c[2]; Value h4_84523 = c[3]; Value c2_84524 = c[4]; 
return glue({TX(1626), add(Value((num(x_84520) - (num(w_84522) / 2.0))), c2_84524), TX(25), Value((num(y_84521) - (num(h4_84523) / 2.0))), TX(2485), Value((num(w_84522) - (2.0 * num(c2_84524)))), TX(2524), c2_84524, TX(25), c2_84524, TX(2486), Value((num(h4_84523) - (2.0 * num(c2_84524)))), TX(2524), Value((-num(c2_84524))), TX(25), c2_84524, TX(2485), Value(((2.0 * num(c2_84524)) - num(w_84522))), TX(2524), Value((-num(c2_84524))), TX(25), Value((-num(c2_84524))), TX(2486), Value(((2.0 * num(c2_84524)) - num(h4_84523))), TX(2482)});
}
// function 123882
Value w14472(const Call& c) { (void)c;   const Value s2_84981 = c.fn->held_()[0];  const Value t207215 = listOf(c[0]); Value x_84985 = element(t207215, 0.0); Value y_84986 = element(t207215, 1.0); 
return glue({Value((num(s2_84981) * num(x_84985))), TX(25), y_84986});
}
// draw 124258
Value w14483(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85052 = c[0]; 
Value c2_85053 = listed({Value(48.0), Value(51.0), Value(54.0)}); Value e_85054 = listed({Value(30.0), Value(32.0), Value(34.0)});
(void)({ const Value t207905[] = {P14_85052, Value(4.0), Value(25.0)}; call(G.stalks_3619, undefined, t207905, uint32_t(3)); });
for (Walk t207906(listed({Value((-1.0)), Value(1.0)})); t207906.next();) { Value k_85056 = t207906.now();
{
(void)({ const Value t207907[] = {P14_85052, listed({listed({Value((num(k_85056) * 4.0)), Value(0.4)}), listed({Value((num(k_85056) * 18.0)), Value(1.6)})}), Value(5.0), Value(3.6), c2_85053}; call(G.spoke2_3617, undefined, t207907, uint32_t(5)); });
(void)({ const Value t207908[] = {P14_85052, listed({listed({Value((num(k_85056) * 3.0)), Value((-3.0))}), listed({Value((num(k_85056) * 11.4)), Value((-14.6))})}), Value(5.0), Value(3.6), c2_85053}; call(G.spoke2_3617, undefined, t207908, uint32_t(5)); });
(void)({ const Value t207909 = P14_85052; ({ const Value t207910[] = {glue({TX(1626), Value((num(k_85056) * 7.0)), TX(12529), Value((num(k_85056) * 17.0)), TX(12530)}), Value(0.8), e_85054, Value(0.9)}; invoke(t207909, NM(168), SITE(129500), t207910, uint32_t(4)); }); });
(void)({ const Value t207911 = P14_85052; ({ const Value t207912[] = {glue({TX(1626), Value((num(k_85056) * 5.6)), TX(12531), Value((num(k_85056) * 10.4)), TX(12532)}), Value(0.8), e_85054, Value(0.9)}; invoke(t207911, NM(168), SITE(129501), t207912, uint32_t(4)); }); });
}
}
(void)({ const Value t207913[] = {P14_85052, Value(19.4), Value(2.5), c2_85053}; call(G.rim2_3616, undefined, t207913, uint32_t(4)); });
Value h4_85055 = ({ const Value t207914[] = {Value(0.0), Value((-0.6)), Value(6.8)}; call(G.ov2_3609, undefined, t207914, uint32_t(3)); });
(void)({ const Value t207915 = P14_85052; ({ const Value t207916[] = {h4_85055, Value((-8.0)), Value(7.0), listed({listed({Value(0.0), listed({Value(28.0), Value(30.0), Value(32.0)})}), listed({Value(1.0), listed({Value(78.0), Value(83.0), Value(87.0)})})})}; invoke(t207915, NM(201), SITE(129502), t207916, uint32_t(4)); }); });
(void)({ const Value t207917 = P14_85052; ({ const Value t207918[] = {h4_85055, Value(0.4), TX(1415), Value(0.8)}; invoke(t207917, NM(168), SITE(129503), t207918, uint32_t(4)); }); });
(void)({ const Value t207919 = P14_85052; ({ const Value t207920[] = {({ const Value t207921[] = {Value(0.0), Value((-0.6)), Value(4.4)}; call(G.ov2_3609, undefined, t207921, uint32_t(3)); }), Value(0.35), listed({Value(104.0), Value(109.0), Value(113.0)}), Value(0.5)}; invoke(t207919, NM(168), SITE(129504), t207920, uint32_t(4)); }); });
return undefined;
}
// function 127044
Value w14721(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ Value t212653; t212653 = ({ const Value t212654 = G.spare2_3806; if (t212654.none()) goto L212652; invoke(t212654, NM(3133), SITE(131371), nullptr, uint32_t(0)); }); L212652: t212653; });
(void)({ Value t212656; t212656 = ({ const Value t212657 = G.spare22_3807; if (t212657.none()) goto L212655; invoke(t212657, NM(3133), SITE(131372), nullptr, uint32_t(0)); }); L212655: t212656; });
(void)(G.spare2_3806 = (G.spare22_3807 = null));
return undefined;
}
// function 127246
Value w14730(const Call& c) { Globals& G = *now_; (void)c;   const Value l_86242 = c.fn->held_()[0]; const Value r_86241 = c.fn->held_()[1];  Value k_86244 = c[0]; 
return Value(((!truthy(({ const Value t212870 = G.TASTE_3821; ({ const Value t212871[] = {k_86244}; invoke(t212870, NM(249), SITE(131552), t212871, uint32_t(1)); }); })) && !truthy(({ const Value t212872 = get(l_86242, NM(450), SITE(131553)); ({ const Value t212873[] = {k_86244}; invoke(t212872, NM(249), SITE(131554), t212873, uint32_t(1)); }); }))) && ({ Value t212875 = element(r_86241, k_86244); !equal(t212875, (truthy(({ const bool t212874 = equal(k_86244, TX(242)); !t212874 ? Value(t212874) : get(r_86241, NM(2253), SITE(131558)); })) ? Value(Jmax(1.0, num(get(get(l_86242, NM(162), SITE(131555)), NM(212), SITE(131556))))) : element(get(l_86242, NM(162), SITE(131557)), k_86244))); })));
}
// constructor 127265
Value w14740(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_86252 = c[0]; 
(void)({ const Value t212887 = gl_86252; set(self, NM(286), t212887, SITE(131568)); t212887; });
(void)({ const Value t212888 = construct(global(NM(375), SITE(131569)), nullptr, uint32_t(0)); set(self, NM(529), t212888, SITE(131570)); t212888; });
(void)({ const Value t212889 = Value(array()); set(self, NM(450), t212889, SITE(131571)); t212889; });
(void)({ const Value t212894 = ({ const Value t212892 = ({ const Value t212890 = global(NM(31), SITE(131572)); ({ const Value t212891[] = {TX(310)}; invoke(t212890, NM(604), SITE(131573), t212891, uint32_t(1)); }); }); ({ const Value t212893[] = {TX(311)}; invoke(t212892, NM(605), SITE(131574), t212893, uint32_t(1)); }); }); set(self, NM(110), t212894, SITE(131575)); t212894; });
(void)({ const Value t212896 = ({ const Value t212895[] = {Value(30.0)}; construct(global(NM(490), SITE(131576)), t212895, uint32_t(1)); }); set(self, NM(768), t212896, SITE(131577)); t212896; });
(void)({ const double t212897 = 0.0; set(self, NM(97), Value(t212897), SITE(131578)); t212897; });
return self;
}
// function 127614
Value w14785(const Call& c) { (void)c;     Value e_86517 = c[0]; 
return Value(equal(({ Value t213412; t213412 = ({ const Value t213414 = ({ const Value t213413 = e_86517; if (t213413.none()) goto L213411; get(t213413, NM(200), SITE(132015)); }); if (t213414.none()) goto L213411; get(t213414, NM(9), SITE(132016)); }); L213411: t213412; }), TX(8226)));
}
// P14 128625
Value f14856(Value x_87082, Value y_87083, Value z_87084, Value q2_87068, Value M7_87071) { 
return listed({({ Value t215031 = ({ Value t215030 = ({ Value t215029 = get(q2_87068, NM(0), SITE(133451)); add(t215029, Value((num(element(M7_87071, 0.0)) * num(x_87082)))); }); add(t215030, Value((num(element(M7_87071, 4.0)) * num(y_87083)))); }); add(t215031, Value((num(element(M7_87071, 8.0)) * num(z_87084)))); }), ({ Value t215034 = ({ Value t215033 = ({ Value t215032 = get(q2_87068, NM(33), SITE(133452)); add(t215032, Value((num(element(M7_87071, 1.0)) * num(x_87082)))); }); add(t215033, Value((num(element(M7_87071, 5.0)) * num(y_87083)))); }); add(t215034, Value((num(element(M7_87071, 9.0)) * num(z_87084)))); }), ({ Value t215037 = ({ Value t215036 = ({ Value t215035 = get(q2_87068, NM(88), SITE(133453)); add(t215035, Value((num(element(M7_87071, 2.0)) * num(x_87082)))); }); add(t215036, Value((num(element(M7_87071, 6.0)) * num(y_87083)))); }); add(t215037, Value((num(element(M7_87071, 10.0)) * num(z_87084)))); })});
}
Value w14856(const Call& c) { (void)c; const Value q2_87068 = c.fn->held_()[0]; const Value M7_87071 = c.fn->held_()[1]; return Value(f14856(c[0], c[1], c[2], q2_87068, M7_87071)); }
// cell 129776
Value w14993(const Call& c) { (void)c;     Value p_87811 = c[0]; Value x_87812 = c[1]; Value y_87813 = c[2]; Value h4_87814 = c[3]; Value c2_87815 = c[4]; Value w_87816 = c[5]; 
double q2_87817 = (num(h4_87814) / 2.0);
(void)({ const Value t217004 = c2_87815; set(get(p_87811, NM(0), SITE(135165)), NM(140), t217004, SITE(135166)); t217004; });
(void)({ const Value t217005 = w_87816; set(get(p_87811, NM(0), SITE(135167)), NM(144), t217005, SITE(135168)); t217005; });
(void)({ const Value t217006 = get(p_87811, NM(0), SITE(135169)); ({ const Value t217007[] = {Value((num(x_87812) - (q2_87817 * 0.9))), Value((num(y_87813) - (q2_87817 * 0.4))), Value((q2_87817 * 1.8)), Value((q2_87817 * 1.1))}; invoke(t217006, NM(338), SITE(135170), t217007, uint32_t(4)); }); });
for (Walk t217008(listed({Value((-1.0)), Value(1.0)})); t217008.next();) { Value m3_87818 = t217008.now();
{
(void)({ const Value t217009 = p_87811; ({ const Value t217010[] = {c2_87815, w_87816, add(x_87812, Value(((num(m3_87818) * q2_87817) * 0.5))), Value((num(y_87813) - (q2_87817 * 0.4))), add(x_87812, Value(((num(m3_87818) * q2_87817) * 0.5))), Value((num(y_87813) - (q2_87817 * 0.7)))}; invoke(t217009, NM(204), SITE(135171), t217010, uint32_t(6)); }); });
(void)({ const Value t217011 = p_87811; ({ const Value t217012[] = {c2_87815, w_87816, Value((num(add(x_87812, Value(((num(m3_87818) * q2_87817) * 0.5)))) - (q2_87817 * 0.2))), add(y_87813, Value((q2_87817 * 0.15))), add(add(x_87812, Value(((num(m3_87818) * q2_87817) * 0.5))), Value((q2_87817 * 0.2))), add(y_87813, Value((q2_87817 * 0.15)))}; invoke(t217011, NM(204), SITE(135172), t217012, uint32_t(6)); }); });
}
}
(void)({ const Value t217013 = p_87811; ({ const Value t217014[] = {c2_87815, w_87816, add(x_87812, Value((q2_87817 * 0.5))), Value((num(y_87813) - (q2_87817 * 0.05))), add(x_87812, Value((q2_87817 * 0.5))), add(y_87813, Value((q2_87817 * 0.35)))}; invoke(t217013, NM(204), SITE(135173), t217014, uint32_t(6)); }); });
return undefined;
}
// function 130223
Value w15028(const Call& c) { (void)c;     Value c2_87986 = c[0]; 
return ({ const Value t217306 = ({ const Value t217305 = get(c2_87986, NM(1912), SITE(135410)); truthy(t217305) ? t217305 : get(c2_87986, NM(857), SITE(135411)); }); !truthy(t217306) ? t217306 : Value(!truthy(get(c2_87986, NM(518), SITE(135412)))); });
}
// high 130795
Value w15097(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_88389 = c[0]; Value o_88390 = c[1]; 
Value y_88391 = ({ const Value t218207 = (equal(Value(kindOf(t_88389)), TX(88)) ? ({ const Value t218206[] = {t_88389}; call(G.list2_3950, undefined, t218206, uint32_t(1)); }) : t_88389); ({ const Value t218208[] = {Value(function(w15098, "", 1, {o_88390, self}, 2))}; invoke(t218207, NM(41), SITE(136254), t218208, uint32_t(1)); }); });
return listed({({ const Value t218209 = global(NM(39), SITE(136255)); ({ Arr* t218210 = array(1); spread(t218210, y_88391); const Value t218210r = invoke(t218209, NM(259), SITE(136256), t218210->a, uint32_t(t218210->n)); keep(t218210); t218210r; }); }), ({ const Value t218211 = global(NM(39), SITE(136257)); ({ Arr* t218212 = array(1); spread(t218212, y_88391); const Value t218212r = invoke(t218211, NM(260), SITE(136258), t218212->a, uint32_t(t218212->n)); keep(t218212); t218212r; }); })});
}
// constructor 132519
Value w15235(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = c.fn; (void)HOMECLASS; Value c2_88888 = c[0]; Value o_88889 = c[1]; Value f3_88890 = c[2]; 
(void)({ const Value t220431[] = {c2_88888, o_88889}; superCall(self, c.fn, t220431, uint32_t(2), fresh); });
(void)({ const Value t220432 = f3_88890; set(self, NM(256), t220432, SITE(137385)); t220432; });
return self;
}
// out9 132563
Value f15245(Value v_88938, Value L3_88918) { 
return ({ const Value t220536 = L3_88918; ({ const Value t220537[] = {v_88938}; invoke(t220536, NM(237), SITE(137468), t220537, uint32_t(1)); }); });
}
Value w15245(const Call& c) { (void)c; const Value L3_88918 = c.fn->held_()[0]; return Value(f15245(c[0], L3_88918)); }
// clamp15 132723
Value w15255(const Call& c) { (void)c;     Value x_89004 = c[0]; Value t220762 = c[1]; if (t220762.undef()) t220762 = Value(0.0); Value a2_89005 = t220762; Value t220763 = c[2]; if (t220763.undef()) t220763 = Value(1.0); Value b_89006 = t220763; 
return (less(x_89004, a2_89005, 0) ? a2_89005 : (less(x_89004, b_89006, 1) ? b_89006 : x_89004));
}
// blades 132749
Value w15262(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value side7_89018 = c[0]; 
return (equal(side7_89018, TX(1412)) ? listed({listed({Value(0.0), Value((-30.0)), Value(12.0), Value(62.0), Value(1.0), Value(4.0), Value(172.0)})}) : (equal(side7_89018, TX(32)) ? listed({listed({Value(47.0), Value((-27.0)), Value(9.0), Value(63.0), Value((-1.0)), Value(3.0), Value(99.0)}), listed({Value((-19.0)), Value((-27.0)), Value(8.0), Value(58.0), Value((-1.0)), Value(3.0), Value(99.0)})}) : listed({listed({Value((-47.0)), Value((-27.0)), Value(9.0), Value(63.0), Value(1.0), Value(3.0), Value(99.0)}), listed({Value(19.0), Value((-27.0)), Value(8.0), Value(58.0), Value(1.0), Value(3.0), Value(99.0)})})));
}
// thumb 133456
Value w15317(const Call& c) { Globals& G = *now_; (void)c;     Value o_89282 = c[0]; Value u_89283 = c[1]; 
(void)({ const Value t221264[] = {o_89282, Value(G.STAND2_4045), Value((-1.0)), Value((-3.0)), TX(753), TX(2096)}; call(G.pose2_4061, undefined, t221264, uint32_t(6)); });
Value s2_89284 = ({ const Value t221265[] = {Value((num(u_89283) * 4.0))}; call(G.ease9_4028, undefined, t221265, uint32_t(1)); });
(void)({ const Value t221267 = ({ const Value t221266[] = {Value(0.05), Value(0.5), s2_89284}; call(G.mix13_4027, undefined, t221266, uint32_t(3)); }); put(o_89282, Value(11.0), t221267); t221267; });
(void)({ const Value t221269 = ({ const Value t221268[] = {Value((-0.62)), Value(0.04), s2_89284}; call(G.mix13_4027, undefined, t221268, uint32_t(3)); }); put(o_89282, Value(12.0), t221269); t221269; });
return undefined;
}
// function 134386
Value w15386(const Call& c) { Globals& G = *now_; (void)c;   const Value coat3_89552 = c.fn->held_()[0];  Value q2_89556 = c[0]; 
return Value(less(({ const Value t222140[] = {element(q2_89556, 0.0), coat3_89552}; call(G.apart3_4068, undefined, t222140, uint32_t(2)); }), Value(125.0), 1));
}
// on 135887
Value w15478(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(less(get(self, NM(104), SITE(140817)), Value(0.0), 3));
}
// function 137292
Value w15604(const Call& c) { (void)c;     Value g_91107 = c[0]; 
return ({ const Value t226766 = get(g_91107, NM(1376), SITE(142969)); ({ const Value t226767[] = {Value(function(w15605, "", 1, {}, 2))}; invoke(t226766, NM(41), SITE(142970), t226767, uint32_t(1)); }); });
}
// keys2 137318
Value w15611(const Call& c) { (void)c;     Value id_91117 = c[0]; 
return ({ const Value t226795 = ({ const Value t226793 = global(NM(2), SITE(142984)); ({ const Value t226794[] = {global(NM(3409), SITE(142985))}; invoke(t226793, NM(421), SITE(142986), t226794, uint32_t(1)); }); }); ({ const Value t226796[] = {Value(function(w15612, "", 1, {id_91117}, 2))}; invoke(t226795, NM(4), SITE(142987), t226796, uint32_t(1)); }); });
}
// set7 137625
Value f15660(Value k_91223, Value name_91224, double lo_91225, Value hi_91226, double st4_91227, Value note2_91228, Value open11_91214) { 
return glue({TX(13708), name_91224, TX(13709), k_91223, TX(13710), k_91223, TX(13711), Value(lo_91225), TX(13712), hi_91226, TX(13713), Value(st4_91227), TX(13714), (equal(k_91223, TX(17)) ? TX(26) : (truthy(open11_91214) ? TX(26) : TX(13715))), TX(13716), note2_91228, TX(13717)});
}
// function 137654
Value w15666(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t227218 = self; invoke(t227218, NM(3434), SITE(143412), nullptr, uint32_t(0)); });
}
// function 138970
Value w15798(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value b_91632 = c.fn->held_()[0]; const Value m3_91631 = c.fn->held_()[1];  Value buf2_91634 = c[0]; 
(void)({ const bool t228825 = false; set(b_91632, NM(837), Value(t228825), SITE(145003)); t228825; });
if (truthy(({ const Value t228830 = ({ const Value t228828 = ({ const bool t228826 = !truthy(buf2_91634); t228826 ? Value(t228826) : get(b_91632, NM(2077), SITE(145004)); }); truthy(t228828) ? t228828 : Value(!truthy(({ const Value t228827 = self; invoke(t228827, NM(3500), SITE(145005), nullptr, uint32_t(0)); }))); }); truthy(t228830) ? t228830 : Value(({ Value t228829 = get(self, NM(1942), SITE(145006)); !equal(t228829, get(get(self, NM(167), SITE(145007)), NM(1942), SITE(145008))); })); }))) {
{
(void)({ const bool t228831 = true; set(b_91632, NM(2077), Value(t228831), SITE(145009)); t228831; });
return undefined;
}
}
Value c2_91635 = get(self, NM(1942), SITE(145010)); Value s2_91636 = ({ const Value t228832 = c2_91635; invoke(t228832, NM(3519), SITE(145011), nullptr, uint32_t(0)); }); Value g_91637 = ({ const Value t228833 = c2_91635; invoke(t228833, NM(3514), SITE(145012), nullptr, uint32_t(0)); });
(void)({ const Value t228834 = buf2_91634; set(s2_91636, NM(1644), t228834, SITE(145013)); t228834; });
(void)({ const bool t228835 = true; set(s2_91636, NM(919), Value(t228835), SITE(145014)); t228835; });
(void)({ const Value t228836 = element(get(m3_91631, NM(919), SITE(145015)), 0.0); set(s2_91636, NM(3528), t228836, SITE(145016)); t228836; });
(void)({ const Value t228837 = element(get(m3_91631, NM(919), SITE(145017)), 1.0); set(s2_91636, NM(3529), t228837, SITE(145018)); t228837; });
(void)({ const double t228838 = 0.0; set(get(g_91637, NM(603), SITE(145019)), NM(475), Value(t228838), SITE(145020)); t228838; });
(void)({ const Value t228839 = s2_91636; ({ const Value t228840[] = {g_91637}; invoke(t228839, NM(3506), SITE(145021), t228840, uint32_t(1)); }); });
(void)({ const Value t228841 = g_91637; ({ const Value t228842[] = {(equal(get(buf2_91634, NM(3525), SITE(145024)), Value(1.0)) ? get(self, NM(271), SITE(145022)) : get(self, NM(513), SITE(145023)))}; invoke(t228841, NM(3506), SITE(145025), t228842, uint32_t(1)); }); });
(void)({ const Value t228843 = Value(function(w15799, "", 0, {g_91637, s2_91636}, 2)); set(s2_91636, NM(3526), t228843, SITE(145026)); t228843; });
(void)({ const Value t228844 = s2_91636; ({ const Value t228845[] = {Value(0.0), ({ Value t228849 = element(get(m3_91631, NM(919), SITE(145027)), 0.0); add(t228849, Value(({ Value t228848 = ({ const Value t228846 = self; invoke(t228846, NM(1251), SITE(145028), nullptr, uint32_t(0)); }); (num(t228848) * ({ Value t228847 = element(get(m3_91631, NM(919), SITE(145029)), 1.0); (num(t228847) - num(element(get(m3_91631, NM(919), SITE(145030)), 0.0))); })); }))); })}; invoke(t228844, NM(914), SITE(145031), t228845, uint32_t(2)); }); });
(void)({ const Value t228850 = s2_91636; set(b_91632, NM(826), t228850, SITE(145032)); t228850; });
(void)({ const Value t228851 = g_91637; set(b_91632, NM(603), t228851, SITE(145033)); t228851; });
return undefined;
}
// function 139230
Value w15948(const Call& c) { Globals& G = *now_; (void)c;     Value e_91816 = c[0]; 
return Value((({ Value t230022 = ({ double t230016 = (0.6 * num(({ const Value t230000 = e_91816; ({ const Value t230001[] = {TX(40)}; invoke(t230000, NM(6), SITE(145642), t230001, uint32_t(1)); }); }))); add(Value(t230016), ({ const Value t230015 = ({ const Value t230012 = ({ const Value t230009 = ({ const Value t230006 = ({ const Value t230002 = e_91816; ({ const Value t230003[] = {TX(13836), Value(1400.0)}; invoke(t230002, NM(2136), SITE(145643), t230003, uint32_t(2)); }); }); truthy(t230006) ? t230006 : ({ const Value t230004 = e_91816; ({ const Value t230005[] = {TX(13837), Value(1400.0)}; invoke(t230004, NM(2136), SITE(145644), t230005, uint32_t(2)); }); }); }); truthy(t230009) ? t230009 : ({ const Value t230007 = e_91816; ({ const Value t230008[] = {TX(13838), Value(900.0)}; invoke(t230007, NM(2136), SITE(145645), t230008, uint32_t(2)); }); }); }); truthy(t230012) ? t230012 : ({ const Value t230010 = e_91816; ({ const Value t230011[] = {TX(13835), Value(1500.0)}; invoke(t230010, NM(2136), SITE(145646), t230011, uint32_t(2)); }); }); }); truthy(t230015) ? t230015 : ({ const Value t230013 = e_91816; ({ const Value t230014[] = {TX(7451), Value(900.0)}; invoke(t230013, NM(2136), SITE(145647), t230014, uint32_t(2)); }); }); })); }); (num(t230022) * ({ Value t230021 = ({ const Value t230017[] = {e_91816}; call(G.work_4203, undefined, t230017, uint32_t(1)); }); Jmax(num(t230021), ({ double t230020 = (0.5 * num(({ const Value t230018[] = {e_91816}; call(G.week_4202, undefined, t230018, uint32_t(1)); }))); (t230020 * num(({ const Value t230019[] = {e_91816, Value(5.5), Value(7.2)}; call(G.hours_4201, undefined, t230019, uint32_t(3)); }))); })); })); }) * 0.4));
}
// function 139276
Value w15993(const Call& c) { Globals& G = *now_; (void)c;     Value e_91861 = c[0]; 
return Value(({ double t230345 = ({ double t230343 = ({ double t230340 = ({ Value t230335 = ({ const Value t230332[] = {e_91861, TX(6321), TX(6317)}; call(G.at12_4200, undefined, t230332, uint32_t(3)); }); (num(t230335) * num(({ const Value t230333 = e_91861; ({ const Value t230334[] = {Value(98.0), Value(132.0), Value(6.0)}; invoke(t230333, NM(374), SITE(145801), t230334, uint32_t(3)); }); }))); }); (t230340 + ({ Value t230339 = ({ const Value t230336[] = {e_91861, TX(13791)}; call(G.at12_4200, undefined, t230336, uint32_t(2)); }); (num(t230339) * num(({ const Value t230337 = e_91861; ({ const Value t230338[] = {Value(218.0), Value(255.0), Value(6.0)}; invoke(t230337, NM(374), SITE(145802), t230338, uint32_t(3)); }); }))); })); }); (t230343 * num(({ const Value t230341 = e_91861; ({ const Value t230342[] = {Value(18.0), Value(28.0)}; invoke(t230341, NM(357), SITE(145803), t230342, uint32_t(2)); }); }))); }); (t230345 * num(({ const Value t230344[] = {get(e_91861, NM(84), SITE(145804)), Value(13.0), Value(17.0)}; call(G.up3_4198, undefined, t230344, uint32_t(3)); }))); }));
}
// dry5 139286
Value w16003(const Call& c) { Globals& G = *now_; (void)c;     Value e_91873 = c[0]; 
return Value((1.0 - num(({ const Value t230406[] = {Value((num(get(e_91873, NM(83), SITE(145836))) * 4.0))}; call(G.lim3_4197, undefined, t230406, uint32_t(1)); }))));
}
// function 139315
Value w16022(const Call& c) { (void)c;     Value e_91893 = c[0]; 
return Value(1.0);
}
// function 139466
Value w16120(const Call& c) { (void)c;     Value e_91996 = c[0]; 
return Value((({ Value t231055 = ({ Value t231053 = ({ const Value t231049 = e_91996; ({ const Value t231050[] = {TX(47)}; invoke(t231049, NM(6), SITE(146178), t231050, uint32_t(1)); }); }); add(t231053, Value((0.4 * num(({ const Value t231051 = e_91996; ({ const Value t231052[] = {TX(192)}; invoke(t231051, NM(6), SITE(146179), t231052, uint32_t(1)); }); }))))); }); (num(t231055) * num(({ Value t231054 = get(e_91996, NM(231), SITE(146180)); add(t231054, Value((0.5 * num(get(e_91996, NM(3535), SITE(146181)))))); }))); }) * 0.8));
}
// function 139506
Value w16166(const Call& c) { (void)c;     Value e_92042 = c[0]; 
return Value(({ double t231403 = ({ Value t231400 = ({ Value t231398 = ({ Value t231397 = get(e_92042, NM(300), SITE(146363)); add(t231397, get(e_92042, NM(3535), SITE(146364))); }); add(t231398, Value((0.2 * num(get(e_92042, NM(231), SITE(146365)))))); }); (num(t231400) * (truthy(({ const Value t231399 = get(e_92042, NM(1310), SITE(146366)); truthy(t231399) ? t231399 : Value(less(get(e_92042, NM(83), SITE(146367)), Value(0.1), 1)); })) ? 1.0 : 0.35)); }); (t231403 * num(({ const Value t231401 = e_92042; ({ const Value t231402[] = {TX(3220), TX(47), TX(175)}; invoke(t231401, NM(6), SITE(146368), t231402, uint32_t(3)); }); }))); }));
}
// function 139507
Value w16170(const Call& c) { Globals& G = *now_; (void)c;     Value e_92046 = c[0]; 
return Value(({ double t231433 = ({ double t231431 = ({ Value t231428 = ({ Value t231425 = ({ Value t231423 = get(e_92046, NM(300), SITE(146378)); add(t231423, Value((0.8 * num(get(e_92046, NM(3535), SITE(146379)))))); }); add(t231425, Value((truthy(({ const Value t231424 = get(e_92046, NM(1310), SITE(146381)); truthy(t231424) ? t231424 : Value(less(get(e_92046, NM(83), SITE(146382)), Value(0.1), 1)); })) ? (0.5 * num(get(e_92046, NM(231), SITE(146380)))) : 0.0))); }); (num(t231428) * num(({ const Value t231426 = e_92046; ({ const Value t231427[] = {Value(125.0), Value(205.0), Value(10.0)}; invoke(t231426, NM(374), SITE(146383), t231427, uint32_t(3)); }); }))); }); (t231431 * num(({ const Value t231429 = e_92046; ({ const Value t231430[] = {TX(3220)}; invoke(t231429, NM(6), SITE(146384), t231430, uint32_t(1)); }); }))); }); (t231433 * num(({ const Value t231432[] = {get(e_92046, NM(84), SITE(146385)), Value(9.0), Value(15.0)}; call(G.up4_4220, undefined, t231432, uint32_t(3)); }))); }));
}
// vacuum 140019
Value w16244(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_92308 = c[0]; 
Value t_92309 = get(self, NM(104), SITE(147280));
if (truthy(({ const Value t232419 = ({ const bool t232418 = less(get(self, NM(502), SITE(147281)), Value(40.0), 0); t232418 ? Value(t232418) : get(o_92308, NM(2273), SITE(147282)); }); truthy(t232419) ? t232419 : Value(less(get(o_92308, NM(183), SITE(147283)), Value(0.0), 1)); }))) {
{
(void)({ const double t232421 = ({ Value t232420 = get(self, NM(1513), SITE(147284)); Jmax(num(t232420), num(add(t_92309, Value(30.0)))); }); set(self, NM(1513), Value(t232421), SITE(147285)); t232421; });
return undefined;
}
}
if (less(t_92309, get(self, NM(1513), SITE(147286)), 0)) {
return undefined;
}
Value k_92310 = (less(({ const Value t232423 = self; invoke(t232423, NM(1251), SITE(147288), nullptr, uint32_t(0)); }), Value(0.1), 0) ? TX(13861) : (less(({ const Value t232422 = self; invoke(t232422, NM(1251), SITE(147287), nullptr, uint32_t(0)); }), Value(0.45), 0) ? TX(13862) : TX(13863))); Value L3_92311 = ({ const Value t232424 = self; ({ const Value t232425[] = {k_92310}; invoke(t232424, NM(3564), SITE(147289), t232425, uint32_t(1)); }); });
(void)({ const Value t232428 = ({ Value t232427 = add(t_92309, Value(75.0)); add(t232427, Value((150.0 * num(({ const Value t232426 = self; invoke(t232426, NM(1251), SITE(147290), nullptr, uint32_t(0)); }))))); }); set(self, NM(1513), t232428, SITE(147291)); t232428; });
if (!truthy(lengthOf(L3_92311, SITE(147292)))) {
return undefined;
}
Value c2_92312 = element(L3_92311, double(i32(({ Value t232430 = ({ const Value t232429 = self; invoke(t232429, NM(1251), SITE(147293), nullptr, uint32_t(0)); }); (num(t232430) * num(lengthOf(L3_92311, SITE(147294)))); })) | i32(0.0)));
(void)({ Value t232432; t232432 = ({ const Value t232433 = get(self, NM(94), SITE(147295)); const Value t232434 = get(t232433, NM(3493), SITE(147296)); if (t232434.none()) goto L232431; ({ const Value t232435[] = {c2_92312, element(made(SHAPE(2232), {Value((-27.0)), Value((-37.0)), Value((-36.0))}), k_92310), Value(!equal(k_92310, TX(13861)))}; call(t232434, t232433, t232435, uint32_t(3)); }); }); L232431: t232432; });
(void)({ Value t232437; t232437 = ({ const Value t232438 = self; const Value t232439 = get(t232438, NM(1862), SITE(147297)); if (t232439.none()) goto L232436; ({ const Value t232440[] = {made(SHAPE(2233), {t_92309, c2_92312})}; call(t232439, t232438, t232440, uint32_t(1)); }); }); L232436: t232437; });
return undefined;
}
// toEar 140880
Value w16338(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dx_92643 = c[0]; Value z_92644 = c[1]; Value who4_92645 = c[2]; 
double d_92646 = Jmax(1.0, Jhypot(num(dx_92643), num(z_92644)));
return Value((!truthy(get(self, NM(336), SITE(148610))) ? (num(dx_92643) / d_92646) : ({ double t233747 = (((-num(get(self, NM(336), SITE(148606)))) * num(z_92644)) / d_92646); (t233747 * num((truthy(who4_92645) ? ({ const Value t233745 = who4_92645; Value t233744 = get(t233745, NM(777), SITE(148607)); if (!truthy(t233744)) { t233744 = Value((less(({ const Value t233746 = self; invoke(t233746, NM(1251), SITE(148609), nullptr, uint32_t(0)); }), Value(0.5), 0) ? (-1.0) : 1.0)); set(t233745, NM(777), t233744, SITE(148608)); } t233744; }) : Value(1.0)))); })));
}
// function 141848
Value w16479(const Call& c) { (void)c;     Value l_93169 = c[0]; 
return ({ const Value t235334 = l_93169; ({ const Value t235335[] = {Value(function(w16480, "", 1, {}, 2))}; invoke(t235334, NM(41), SITE(149974), t235335, uint32_t(1)); }); });
}
// go4 142047
Value f16498(Value to_93229, double v_93230) { if (missing(v_93230)) v_93230 = 1.25; 
return made(SHAPE(2290), {to_93229, Value(v_93230)});
}
// nm 142502
double f16524(Value kw_93429, Value r_93430) { 
return (((num(kw_93429) * 30000.0) / M_PI) / num(r_93430));
}
// function 142535
Value w16531(const Call& c) { (void)c;   const Value now4_93421 = c.fn->held_()[0];  Value n3_93449 = c[0]; 
return ({ const Value t236204 = now4_93421; ({ const Value t236205[] = {Value(function(w16532, "", 2, {n3_93449}, 2)), listed({Value(0.0), Value(0.0)})}; invoke(t236204, NM(478), SITE(150736), t236205, uint32_t(2)); }); });
}
// function 142888
Value w16546(const Call& c) { (void)c;   const Value b_93552 = c.fn->held_()[0]; const Value x_93543 = c.fn->held_()[1]; const Value k_93544 = c.fn->held_()[2];  Value h4_93577 = c[0]; Value n3_93578 = c[1]; 
for (Walk t236617(listed({listed({Value(1.0), Value(0.1)}), listed({Value(0.5), Value(0.13)})})); t236617.next();) { const Value t236618 = listOf(t236617.now()); Value part_93579 = element(t236618, 0.0); Value al_93580 = element(t236618, 1.0);
{
(void)({ const Value t236620 = glue({TX(13973), Value(({ double t236619 = (num(al_93580) * num(add(n3_93578, Value(1.0)))); (t236619 * (0.85 - (0.3 * num(b_93552)))); })), TX(76)}); set(x_93543, NM(140), t236620, SITE(151058)); t236620; });
(void)({ const double t236621 = Jmax(0.7, (0.013 * num(k_93544))); set(x_93543, NM(144), Value(t236621), SITE(151059)); t236621; });
(void)({ const Value t236622 = x_93543; invoke(t236622, NM(141), SITE(151060), nullptr, uint32_t(0)); });
{ double i_93581 = 0.0;
for (; ({ double t236624 = i_93581; less(Value(t236624), lengthOf(h4_93577, SITE(151061)), 0); }); (void)(i_93581 = (i_93581 + 4.0))) {
{
const Value t236625 = listOf(listed({element(h4_93577, i_93581), element(h4_93577, (i_93581 + 1.0)), element(h4_93577, (i_93581 + 2.0)), element(h4_93577, (i_93581 + 3.0))})); Value a2_93582 = element(t236625, 0.0); Value c2_93583 = element(t236625, 1.0); Value w_93584 = element(t236625, 2.0); Value d_93585 = element(t236625, 3.0); double o_93586 = ((1.0 - num(part_93579)) / 2.0);
(void)({ const Value t236626 = x_93543; ({ const Value t236627[] = {add(a2_93582, Value((num(w_93584) * o_93586))), Value((num(c2_93583) - (num(d_93585) * o_93586)))}; invoke(t236626, NM(148), SITE(151062), t236627, uint32_t(2)); }); });
(void)({ const Value t236628 = x_93543; ({ const Value t236629[] = {add(a2_93582, Value((num(w_93584) * num(add(Value(o_93586), part_93579))))), Value((num(c2_93583) - (num(d_93585) * num(add(Value(o_93586), part_93579)))))}; invoke(t236628, NM(147), SITE(151063), t236629, uint32_t(2)); }); });
}
} }
(void)({ const Value t236630 = x_93543; invoke(t236630, NM(145), SITE(151064), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 143683
Value w16640(const Call& c) { (void)c;   const double k_94111 = num(c.fn->held_()[0]);  Value v_94122 = c[0]; 
return Value((num(v_94122) * (0.62 + (0.38 * k_94111))));
}
// function 144582
Value w16722(const Call& c) { (void)c;   const Value w_94533 = c.fn->held_()[0];  Value d_94534 = c[0]; 
return ({ const Value t239158 = w_94533; ({ const Value t239159[] = {d_94534}; invoke(t239158, NM(1200), SITE(153418), t239159, uint32_t(1)); }); });
}
// watch 144599
Value w16724(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_94538 = c[0]; 
(void)({ const double t239174 = ({ const double t239173 = ({ const double t239172 = ({ const double t239171 = 0.0; set(self, NM(1079), Value(t239171), SITE(153441)); t239171; }); set(self, NM(3663), Value(t239172), SITE(153442)); t239172; }); set(self, NM(70), Value(t239173), SITE(153443)); t239173; }); set(self, NM(814), Value(t239174), SITE(153444)); t239174; });
Box* at14_94539 = box(null); Box* tap_94540 = box(Value(0.0));
(void)({ const Value t239175 = TX(196); set(get(el2_94538, NM(46), SITE(153445)), NM(3664), t239175, SITE(153446)); t239175; });
Value end_94541 = Value(function(w16725, "end", 1, {Value(reinterpret_cast<uint64_t>(at14_94539), 0), Value(reinterpret_cast<uint64_t>(tap_94540), 0), self}, 2));
Box* go4_94542 = box(null);
(void)({ const Value t239176 = el2_94538; ({ const Value t239177[] = {TX(4660), Value(function(w16726, "", 1, {Value(reinterpret_cast<uint64_t>(go4_94542), 0), Value(reinterpret_cast<uint64_t>(at14_94539), 0), el2_94538, self}, 2))}; invoke(t239176, NM(2307), SITE(153447), t239177, uint32_t(2)); }); });
(void)({ const Value t239178 = el2_94538; ({ const Value t239179[] = {TX(4661), Value(function(w16727, "", 1, {Value(reinterpret_cast<uint64_t>(go4_94542), 0), Value(reinterpret_cast<uint64_t>(at14_94539), 0), self}, 2))}; invoke(t239178, NM(2307), SITE(153448), t239179, uint32_t(2)); }); });
(void)({ const Value t239180 = el2_94538; ({ const Value t239181[] = {TX(4662), end_94541}; invoke(t239180, NM(2307), SITE(153449), t239181, uint32_t(2)); }); });
(void)({ const Value t239182 = el2_94538; ({ const Value t239183[] = {TX(4663), end_94541}; invoke(t239182, NM(2307), SITE(153450), t239183, uint32_t(2)); }); });
return undefined;
}
// flat10 145067
Value w16775(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value x_94713 = c.fn->held_()[0]; const Value box10_94727 = c.fn->held_()[1]; const Value st4_94726 = c.fn->held_()[2];   
return f1924(x_94713, box10_94727, get(self, NM(101), SITE(154634)), st4_94726);
}
// act 146612
Value w16917(const Call& c) { (void)c;     Value x_95094 = c[0]; Value k_95095 = c[1]; 
(void)({ Value t240901 = get(x_95094, NM(166), SITE(155336)); ({ const double t240900 = (equal(k_95095, TX(14288)) ? 1.0 : 0.0); set(t240901, NM(73), Value(t240900), SITE(155337)); t240900; }); });
return undefined;
}
// ask 146708
Value w16945(const Call& c) { (void)c;      
return listed({TX(26), listed({listed({TX(653), TX(14403), TX(14404)}), listed({TX(654), TX(14405), TX(14406)})})});
}
// none 146791
Value w16970(const Call& c) { (void)c;      
return TX(14543);
}
// ask 146906
Value w17012(const Call& c) { (void)c;      
return listed({TX(14639), listed({listed({TX(14640), TX(14641), TX(14642)}), listed({TX(3121), TX(14643), TX(14376)})})});
}
// tease 147039
Value w17047(const Call& c) { (void)c;      
return TX(14799);
}
// function 147325
Value w17122(const Call& c) { (void)c;     Value x_95293 = c[0]; 
return get(get(x_95293, NM(166), SITE(155622)), NM(1955), SITE(155623));
}
// out6 147341
Value w17129(const Call& c) { (void)c;     Value x_95300 = c[0]; Value id_95301 = c[1]; 
return Value(({ Value t241050 = ({ const Value t241049 = ({ Value t241047; t241047 = ({ const Value t241048 = element(get(get(x_95300, NM(64), SITE(155651)), NM(1900), SITE(155652)), id_95301); if (t241048.none()) goto L241046; get(t241048, NM(906), SITE(155653)); }); L241046: t241047; }); truthy(t241049) ? t241049 : Value(0.0); }); less(t241050, get(x_95300, NM(1326), SITE(155654)), 1); }));
}
// note 147799
Value w17184(const Call& c) { (void)c;     Value s2_95392 = c[0]; Value text2_95393 = c[1]; Value t241176 = c[2]; if (t241176.undef()) t241176 = TX(26); Value tone3_95394 = t241176; 
(void)({ const Value t241177 = get(s2_95392, NM(1986), SITE(155728)); ({ const Value t241178[] = {made(SHAPE(2370), {get(s2_95392, NM(374), SITE(155729)), get(s2_95392, NM(1849), SITE(155730)), text2_95393, tone3_95394})}; invoke(t241177, NM(5), SITE(155731), t241178, uint32_t(1)); }); });
if (less(lengthOf(get(s2_95392, NM(1986), SITE(155732)), SITE(155733)), Value(900.0), 1)) {
(void)({ const Value t241179 = get(s2_95392, NM(1986), SITE(155734)); invoke(t241179, NM(208), SITE(155735), nullptr, uint32_t(0)); });
}
return undefined;
}
// coatFor 147868
Value w17200(const Call& c) { Globals& G = *now_; (void)c;     Value seed2_95424 = c[0]; Value i_95425 = c[1]; Value id_95426 = c[2]; 
Value q2_95427 = ({ const Value t241219[] = {seed2_95424, id_95426, Value(1.0)}; call(G.die_4479, undefined, t241219, uint32_t(3)); }); Value r_95428 = ({ const Value t241220[] = {seed2_95424, id_95426, Value(2.0)}; call(G.die_4479, undefined, t241220, uint32_t(3)); }); Value l_95429 = ({ const Value t241224 = ({ Value t241222; t241222 = ({ const Value t241223 = element(G.PAINTS_1117, i_95425); if (t241223.none()) goto L241221; lengthOf(t241223, SITE(155763)); }); L241221: t241222; }); truthy(t241224) ? t241224 : Value(1.0); });
return (less(q2_95427, Value(0.86), 0) ? Value(std::floor(({ double t241225 = (((num(r_95428) * num(r_95428)) * 0.55) * num(l_95429)); (t241225 + ((num(r_95428) * 0.45) * num(l_95429))); }))) : (less(q2_95427, Value(0.97), 0) ? get(({ Value t241226 = G.PLAIN3_1121; element(t241226, std::floor((num(r_95428) * num(lengthOf(G.PLAIN3_1121, SITE(155764)))))); }), NM(110), SITE(155765)) : (less(r_95428, Value(0.7), 0) ? TX(2657) : TX(15095))));
}
// function 148596
Value w17374(const Call& c) { (void)c;   const Value id_95658 = c.fn->held_()[0];  Value x_95660 = c[0]; 
return Value(({ Value t241683 = get(x_95660, NM(1), SITE(156112)); equal(t241683, Value(num(id_95658))); }));
}
// function 149482
Value w17489(const Call& c) { Globals& G = *now_; (void)c;     Value i_95968 = c[0]; 
return element(G.T3_4417, i_95968);
}
// out 150657
Value w17662(const Call& c) { Globals& G = *now_; (void)c;     Value s2_96308 = c[0]; Value id_96309 = c[1]; Value w_96310 = c[2]; 
Value m3_96311 = element(get(s2_96308, NM(1900), SITE(158512)), id_96309);
if (truthy(m3_96311)) {
(void)({ const double t244292 = ({ Value t244291 = get(m3_96311, NM(906), SITE(158513)); Jmax(num(t244291), num((truthy(w_96310) ? add(add(({ const Value t244289[] = {s2_96308}; call(G.stamp2_4502, undefined, t244289, uint32_t(1)); }), Value(1.0)), w_96310) : Value((({ Value t244290 = get(s2_96308, NM(374), SITE(158514)); (num(t244290) * G.WEEKS_4395); }) + 1.0))))); }); set(m3_96311, NM(906), Value(t244292), SITE(158515)); t244292; });
}
return undefined;
}
// function 150937
Value w17719(const Call& c) { (void)c;     Value p_96462 = c[0]; 
return Value(less(p_96462, Value(0.305), 1));
}
// function 152047
Value w17822(const Call& c) { (void)c;   const Value c2_96726 = c.fn->held_()[0];  Value p_96733 = c[0]; 
return ({ const Value t245430 = p_96733; ({ const Value t245431[] = {add(TX(15895), get(get(c2_96726, NM(64), SITE(159834)), NM(3796), SITE(159835))), Value(0.0), Value(0.0), Value((11.0 / num(get(get(c2_96726, NM(2150), SITE(159836)), NM(117), SITE(159837))))), TX(3767)}; invoke(t245430, NM(104), SITE(159838), t245431, uint32_t(5)); }); });
}
// function 152909
Value w17945(const Call& c) { (void)c;   const Value c2_96973 = c.fn->held_()[0]; const Value near13_96969 = c.fn->held_()[1]; const Value R3_96974 = c.fn->held_()[2]; const double deck4_96972 = num(c.fn->held_()[3]);  Value p_96975 = c[0]; 
return ({ const Value t246028 = p_96975; ({ const Value t246029[] = {c2_96973, Value(0.0), Value(function(w17946, "", 1, {near13_96969, R3_96974, Value(deck4_96972)}, 2))}; invoke(t246028, NM(410), SITE(160259), t246029, uint32_t(3)); }); });
}
// function 153038
Value w17966(const Call& c) { (void)c;     Value c2_97029 = c[0]; 
return ({ const Value t246183 = c2_97029; ({ const Value t246184[] = {TX(3803), Value(function(w17967, "", 1, {c2_97029}, 2))}; invoke(t246183, NM(2156), SITE(160370), t246184, uint32_t(2)); }); });
}
// css10 153513
Value w18110(const Call& c) { (void)c;     Value c2_97277 = c[0]; Value t246781 = c[1]; if (t246781.undef()) t246781 = Value(1.0); Value a2_97278 = t246781; 
return glue({TX(75), element(c2_97277, 0.0), TX(25), element(c2_97277, 1.0), TX(25), element(c2_97277, 2.0), TX(25), a2_97278, TX(76)});
}
// function 153944
Value w18131(const Call& c) { (void)c;     Value p_97338 = c[0]; 
return ({ const Value t246939 = p_97338; ({ const Value t246940[] = {Value(0.0), Value(0.0), Value(0.02), Value(0.008), TX(16066), Value(0.0)}; invoke(t246939, NM(599), SITE(160998), t246940, uint32_t(6)); }); });
}
// function 154667
Value w18210(const Call& c) { (void)c;   const Value c2_97541 = c.fn->held_()[0]; const double u_97542 = num(c.fn->held_()[1]);  Value p_97544 = c[0]; 
if (truthy(get(get(c2_97541, NM(64), SITE(161425)), NM(3820), SITE(161426)))) {
return undefined;
}
(void)({ const Value t247563 = p_97544; ({ const Value t247564[] = {Value(0.0), Value((-0.0 - ((u_97542 * u_97542) * 0.22))), Value(0.006), Value(0.011), TX(16167), Value(0.0)}; invoke(t247563, NM(599), SITE(161427), t247564, uint32_t(6)); }); });
return undefined;
}
// S20 156117
Value w18414(const Call& c) { Globals& G = *now_; (void)c;     Value t_98072 = c[0]; Value a2_98073 = c[1]; Value b_98074 = c[2]; 
return ({ const Value t248990[] = {Value(({ double t248991 = (num(t_98072) - num(a2_98073)); (t248991 / (num(b_98074) - num(a2_98073))); }))}; call(G.ease5_1331, undefined, t248990, uint32_t(1)); });
}
// hold 158088
Value w18655(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_98722 = c[0]; Value on13_98723 = c[1]; Value t250619 = c[2]; if (t250619.undef()) t250619 = Value(0.5); Value at14_98724 = t250619; 
Value h4_98725 = element(get(self, NM(1427), SITE(163722)), k_98722);
if (truthy(({ const Value t250624 = on13_98723; !truthy(t250624) ? t250624 : Value(!truthy(({ const Value t250623 = ({ const Value t250620 = h4_98725; !truthy(t250620) ? t250620 : Value(!truthy(get(h4_98725, NM(910), SITE(163723)))); }); !truthy(t250623) ? t250623 : ({ const Value t250621 = get(self, NM(1342), SITE(163724)); ({ const Value t250622[] = {h4_98725}; invoke(t250621, NM(10), SITE(163725), t250622, uint32_t(1)); }); }); }))); }))) {
{
Value v_98726 = ({ const Value t250625 = self; ({ const Value t250626[] = {k_98722, Value(0.0), at14_98724}; invoke(t250625, NM(871), SITE(163726), t250626, uint32_t(3)); }); });
if (truthy(v_98726)) {
{
(void)({ const double t250627 = 1.0; set(get(v_98726, NM(94), SITE(163727)), NM(1363), Value(t250627), SITE(163728)); t250627; });
(void)({ const Value t250628 = v_98726; put(get(self, NM(1427), SITE(163729)), k_98722, t250628); t250628; });
}
}
}
} else {
if (truthy(({ const bool t250629 = !truthy(on13_98723); !t250629 ? Value(t250629) : h4_98725; }))) {
{
(void)eraseAt(get(self, NM(1427), SITE(163730)), k_98722);
if (truthy(({ const Value t250630 = get(self, NM(1342), SITE(163731)); ({ const Value t250631[] = {h4_98725}; invoke(t250630, NM(10), SITE(163732), t250631, uint32_t(1)); }); }))) {
{
(void)({ const Value t250632 = self; ({ const Value t250633[] = {h4_98725, Value(0.05)}; invoke(t250632, NM(895), SITE(163733), t250633, uint32_t(2)); }); });
if (equal(on13_98723, null)) {
return undefined;
}
(void)({ const Value t250634 = self; ({ const Value t250635[] = {add(k_98722, TX(3125)), Value(0.0), at14_98724}; invoke(t250634, NM(871), SITE(163734), t250635, uint32_t(3)); }); });
(void)({ const Value t250636 = self; ({ const Value t250637[] = {TX(1123), Value((-2.0)), at14_98724, Value(function(w18656, "", 0, {}, 2))}; invoke(t250636, NM(871), SITE(163735), t250637, uint32_t(4)); }); });
}
}
}
}
}
return undefined;
}
// answer 158428
Value w18710(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_98847 = c[0]; 
Value t_98848 = get(self, NM(1308), SITE(164340)); Value S37_98849 = Value(function(w18711, "S37", 1, {self}, 2));
(void)({ const Value t251227 = made(SHAPE(2574), {get(self, NM(104), SITE(164341)), add(({ const Value t251226 = ({ Value t251224; t251224 = ({ const Value t251225 = element(t_98848, id_98847); if (t251225.none()) goto L251223; get(t251225, NM(97), SITE(164342)); }); L251223: t251224; }); truthy(t251226) ? t251226 : Value(0.0); }), Value(1.0))}); put(t_98848, id_98847, t251227); t251227; });
if (truthy(({ Value t251229; t251229 = ({ const Value t251231 = ({ Value t251230 = G.PLACE5_4891; element(t251230, get(self, NM(398), SITE(164343))); }); if (t251231.none()) goto L251228; const Value t251232 = get(t251231, NM(1850), SITE(164344)); if (t251232.none()) goto L251228; ({ const Value t251233[] = {self, id_98847, get(element(t_98848, id_98847), NM(97), SITE(164345)), S37_98849}; call(t251232, t251231, t251233, uint32_t(4)); }); }); L251228: t251229; }))) {
return undefined;
}
if ((equal(id_98847, TX(3653)) || equal(id_98847, TX(503)))) {
{
(void)({ const Value t251234[] = {TX(6468)}; call(S37_98849, undefined, t251234, uint32_t(1)); });
if ((equal(get(element(t_98848, id_98847), NM(97), SITE(164346)), Value(3.0)) && !truthy(get(self, NM(1989), SITE(164347))))) {
(void)({ const Value t251235 = self; ({ const Value t251236[] = {TX(2785), TX(16387), Value(0.6)}; invoke(t251235, NM(3811), SITE(164348), t251236, uint32_t(3)); }); });
}
}
}
if (equal(id_98847, TX(901))) {
(void)({ const Value t251237[] = {TX(6482)}; call(S37_98849, undefined, t251237, uint32_t(1)); });
}
if (equal(id_98847, TX(3638))) {
(void)({ const Value t251238[] = {TX(1058)}; call(S37_98849, undefined, t251238, uint32_t(1)); });
}
if (equal(id_98847, TX(3649))) {
{
(void)({ const Value t251239[] = {TX(3793), Value((-6.0))}; call(S37_98849, undefined, t251239, uint32_t(2)); });
(void)({ const Value t251240[] = {TX(16336), Value(0.0), Value(function(w18713, "", 0, {}, 2))}; call(S37_98849, undefined, t251240, uint32_t(3)); });
}
}
if (truthy(({ const Value t251243 = ({ const Value t251241 = id_98847; ({ const Value t251242[] = {TX(2099)}; invoke(t251241, NM(331), SITE(164349), t251242, uint32_t(1)); }); }); truthy(t251243) ? t251243 : Value(equal(id_98847, TX(16385))); }))) {
(void)({ const Value t251244[] = {TX(290)}; call(S37_98849, undefined, t251244, uint32_t(1)); });
}
return undefined;
}
// function 158851
Value w18795(const Call& c) { (void)c;     Value l_99118 = c[0]; 
return Value(equal(get(l_99118, NM(1001), SITE(165212)), TX(2928)));
}
// function 158857
Value w18797(const Call& c) { (void)c;   const Value id_99109 = c.fn->held_()[0];  Value q2_99120 = c[0]; 
return Value(({ Value t252108 = get(q2_99120, NM(1), SITE(165214)); equal(t252108, Value(num(id_99109))); }));
}
// at13 159447
Value w18884(const Call& c) { (void)c;     Value d_99353 = c[0]; Value o_99354 = c[1]; 
return ({ Obj* t252577 = object(6); t252577->put(NM(92), get(d_99353, NM(92), SITE(165589))); t252577->put(NM(1003), get(d_99353, NM(1003), SITE(165590))); t252577->put(NM(1849), get(d_99353, NM(1849), SITE(165591))); t252577->put(NM(1326), get(d_99353, NM(1326), SITE(165592))); t252577->put(NM(398), TX(2186)); copyInto(t252577, o_99354); Value{t252577}; });
}
// ends 159545
Value w18902(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t252663 = get(self, NM(311), SITE(165678)); invoke(t252663, NM(900), SITE(165679), nullptr, uint32_t(0)); });
return undefined;
}
// function 159599
Value w18914(const Call& c) { (void)c;   const Value q2_99405 = c.fn->held_()[0];  Value c2_99406 = c[0]; 
return Value(({ Value t252784 = get(c2_99406, NM(92), SITE(165765)); equal(t252784, get(q2_99405, NM(92), SITE(165766))); }));
}
// function 160344
Value w19015(const Call& c) { Globals& G = *now_; (void)c;   const Value w_99855 = c.fn->held_()[0]; const double rear2_99858 = num(c.fn->held_()[1]); const Value r_99859 = c.fn->held_()[2]; const double a2_99857 = num(c.fn->held_()[3]); const Value c2_99854 = c.fn->held_()[4];  Value p2_99861 = c[0]; 
if (truthy(get(w_99855, NM(1107), SITE(166389)))) {
(void)({ const Value t253895 = p2_99861; ({ const Value t253896[] = {get(w_99855, NM(90), SITE(166390)), Value(0.0), Value(function(w19016, "", 1, {w_99855}, 2))}; invoke(t253895, NM(410), SITE(166391), t253896, uint32_t(3)); }); });
}
(void)({ const Value t253897 = p2_99861; ({ const Value t253898[] = {Value((rear2_99858 + 1.3)), Value(2.1), Value(0.6), Value(0.09)}; invoke(t253897, NM(289), SITE(166392), t253898, uint32_t(4)); }); });
(void)({ const Value t253899[] = {p2_99861, Value(rear2_99858), Value(0.0), Value(function(w19017, "", 2, {r_99859, Value(a2_99857), c2_99854, w_99855}, 2))}; call(G.px2_5055, undefined, t253899, uint32_t(4)); });
return undefined;
}
// count 161601
Value w19175(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value fresh4_100519 = c[0]; 
Value v_100520 = (truthy(get(self, NM(905), SITE(167881))) ? element(({ const Value t255632[] = {get(get(self, NM(614), SITE(167876)), NM(499), SITE(167877)), get(self, NM(104), SITE(167878))}; call(G.last_5145, undefined, t255632, uint32_t(2)); }), 1.0) : get(get(self, NM(768), SITE(167879)), NM(921), SITE(167880)));
if (truthy(({ const Value t255634 = ({ const Value t255633 = fresh4_100519; truthy(t255633) ? t255633 : Value(!equal(v_100520, get(self, NM(2295), SITE(167882)))); }); truthy(t255634) ? t255634 : Value(!truthy(get(self, NM(905), SITE(167883)))); }))) {
(void)({ Value t255636; t255636 = ({ const Value t255637 = get(self, NM(3402), SITE(167884)); const Value t255638 = get(t255637, NM(2224), SITE(167885)); if (t255638.none()) goto L255635; ({ const Value t255639[] = {({ const Value t255640 = v_100520; set(self, NM(2295), t255640, SITE(167886)); t255640; })}; call(t255638, t255637, t255639, uint32_t(1)); }); }); L255635: t255636; });
}
return undefined;
}
// function 161644
Value w19181(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_100539 = c.fn->held_()[0];  Value p2_100540 = c[0]; 
(void)({ const Value t255711 = p2_100540; ({ const Value t255712[] = {Value(0.0), Value(0.1), Value(0.4), Value(0.008)}; invoke(t255711, NM(289), SITE(167934), t255712, uint32_t(4)); }); });
(void)({ const Value t255713 = p2_100540; ({ const Value t255714[] = {listed({listed({Value((-0.02)), Value(0.0)}), listed({Value(0.06), Value(0.0)}), listed({Value(0.02), Value(0.09)})}), TX(6065)}; invoke(t255713, NM(584), SITE(167935), t255714, uint32_t(2)); }); });
(void)({ const Value t255715 = p2_100540; ({ const Value t255716[] = {Value((-0.092)), Value(0.002), Value(0.184), Value(0.128), ({ const Value t255717 = p2_100540; ({ const Value t255718[] = {Value((-0.09)), Value(0.0), Value(0.09), Value(0.13), listed({Value(0.0), TX(16848)}), listed({Value(0.5), TX(16849)}), listed({Value(1.0), TX(16850)})}; invoke(t255717, NM(201), SITE(167936), t255718, uint32_t(7)); }); }), Value(1.0), Value(0.003)}; invoke(t255715, NM(108), SITE(167937), t255716, uint32_t(7)); }); });
(void)({ const Value t255719 = p2_100540; ({ const Value t255720[] = {Value((-0.08)), Value(0.014), Value(0.16), Value(0.104), TX(16851), G.INK19_5125, Value(0.0), Value(0.0016)}; invoke(t255719, NM(108), SITE(167938), t255720, uint32_t(8)); }); });
(void)({ const Value t255721 = p2_100540; ({ const Value t255722[] = {Value((-0.08)), Value(0.014), Value(0.16), Value(0.104), Value(function(w19182, "", 1, {q2_100539}, 2))}; invoke(t255721, NM(262), SITE(167939), t255722, uint32_t(5)); }); });
(void)({ const Value t255723 = p2_100540; ({ const Value t255724[] = {listed({listed({Value((-0.07)), Value(0.11)}), listed({Value((-0.03)), Value(0.11)})}), TX(1690), Value(0.003)}; invoke(t255723, NM(168), SITE(167940), t255724, uint32_t(3)); }); });
(void)({ const Value t255725 = p2_100540; ({ const Value t255726[] = {listed({listed({Value((-0.07)), Value(0.102)}), listed({Value((-0.05)), Value(0.102)})}), TX(13545), Value(0.003)}; invoke(t255725, NM(168), SITE(167941), t255726, uint32_t(3)); }); });
return undefined;
}
// function 161744
Value w19201(const Call& c) { (void)c; const Value self = c.fn->held_()[6];  const double W8_100608 = num(c.fn->held_()[0]); const double H6_100609 = num(c.fn->held_()[1]); const double r_100610 = num(c.fn->held_()[2]); const Value q2_100600 = c.fn->held_()[3]; const Value tip2_100607 = c.fn->held_()[4]; const Value arm3_100601 = c.fn->held_()[5];  Value p3_100614 = c[0]; 
(void)({ const Value t255906 = p3_100614; ({ const Value t255907[] = {Value(W8_100608), Value(0.0), Value(function(w19202, "", 1, {Value(W8_100608), Value(H6_100609), Value(r_100610), q2_100600, tip2_100607, arm3_100601, self}, 2)), Value((((-num(tip2_100607)) * M_PI) / 2.0))}; invoke(t255906, NM(410), SITE(168063), t255907, uint32_t(4)); }); });
return undefined;
}
// function 162516
Value w19297(const Call& c) { Globals& G = *now_; (void)c;     Value p3_101072 = c[0]; 
(void)({ const Value t257012 = p3_101072; ({ const Value t257013[] = {Value(0.0), Value(0.07), Value(0.065), TX(16474), G.INK21_5172}; invoke(t257012, NM(94), SITE(168654), t257013, uint32_t(5)); }); });
(void)({ const Value t257014 = p3_101072; ({ const Value t257015[] = {Value(0.0), Value(0.07), Value(0.05), TX(4251), Value(0.0)}; invoke(t257014, NM(94), SITE(168655), t257015, uint32_t(5)); }); });
(void)({ const Value t257016 = p3_101072; ({ const Value t257017[] = {Value((-0.012)), Value(0.135), Value(0.024), Value(0.03), TX(17015)}; invoke(t257016, NM(108), SITE(168656), t257017, uint32_t(5)); }); });
(void)({ const Value t257018 = p3_101072; ({ const Value t257019[] = {listed({listed({Value(0.0), Value(0.07)}), listed({Value(0.02), Value(0.1)})}), G.INK21_5172, Value(0.008)}; invoke(t257018, NM(168), SITE(168657), t257019, uint32_t(3)); }); });
return undefined;
}
// at14 163521
Value w19474(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value p_101520 = c.fn->held_()[0];  Value f3_101522 = c[0]; 
return ({ const Value t258264 = p_101520; ({ const Value t258265[] = {Value(0.0), get(self, NM(611), SITE(169225)), f3_101522}; invoke(t258264, NM(6), SITE(169226), t258265, uint32_t(3)); }); });
}
// over 164434
Value w19596(const Call& c) { (void)c;     Value p_101929 = c[0]; 
return ({ const Value t259258 = p_101929; ({ const Value t259259[] = {Value(4.25), Value(2.3), Value(1.0), listed({Value(255.0), Value(170.0), Value(60.0)}), Value(0.25)}; invoke(t259258, NM(288), SITE(169694), t259259, uint32_t(5)); }); });
}
// live 164578
Value w19621(const Call& c) { Globals& G = *now_; (void)c;     Value p_101981 = c[0]; Value t_101982 = c[1]; Value q2_101983 = c[2]; 
double a2_101984 = (2.2 - (0.9 * num(({ const Value t259465[] = {Value((num(t_101982) - num(({ const Value t259466 = get(q2_101983, NM(2052), SITE(169776)); !t259466.none() ? t259466 : Value(99.0); })))), Value(0.0), Value(8.0)}; call(G.st3_5129, undefined, t259465, uint32_t(3)); }))));
(void)({ const Value t259467[] = {p_101981, made(SHAPE(1022), {Value(13.0), Value(1.0)}), Value(a2_101984), Value(1.0), made(SHAPE(2704), {Value(false)})}; call(G.auto_5186, undefined, t259467, uint32_t(5)); });
(void)({ const Value t259468 = q2_101983; ({ const Value t259469[] = {p_101981, t_101982, TX(2438), Value((a2_101984 - 0.22)), made(SHAPE(2705), {Value(1.0), Value(1.0), TX(857), TX(1001), Value(0.0), (truthy(({ const Value t259470 = q2_101983; ({ const Value t259471[] = {TX(2438), t_101982}; invoke(t259470, NM(2233), SITE(169777), t259471, uint32_t(2)); }); })) ? ({ 0.0; undefined; }) : made(SHAPE(1355), {Value(0.47), Value(0.1), listed({Value(0.42), Value((-0.3))}), listed({Value(0.4), Value((-0.32))}), listed({listed({Value(0.2), Value((-0.02))}), listed({Value(0.1), Value((-0.02))})})}))}), Value(0.36)}; invoke(t259468, NM(1927), SITE(169778), t259469, uint32_t(6)); }); });
return undefined;
}
// live 164667
Value w19642(const Call& c) { (void)c;     Value p_102024 = c[0]; Value t_102025 = c[1]; Value q2_102026 = c[2]; 
(void)({ const Value t259583 = q2_102026; ({ const Value t259584[] = {p_102024, t_102025, TX(2876), Value(1.75), made(SHAPE(1018), {TX(620), TX(620), Value(1.0)})}; invoke(t259583, NM(1927), SITE(169817), t259584, uint32_t(5)); }); });
(void)({ const Value t259585 = p_102024; ({ const Value t259586[] = {TX(17427), TX(4474)}; invoke(t259585, NM(768), SITE(169818), t259586, uint32_t(2)); }); });
for (Walk t259587(listed({Value(1.85), Value(2.1), Value(2.36)})); t259587.next();) { Value a2_102027 = t259587.now();
(void)({ const Value t259588 = p_102024; ({ const Value t259589[] = {listed({listed({a2_102027, Value((0.27 - ((num(a2_102027) - 1.85) * 0.14)))}), listed({add(a2_102027, Value(0.06)), Value(0.02)})}), TX(17428), Value(0.012)}; invoke(t259588, NM(168), SITE(169819), t259589, uint32_t(3)); }); });
}
(void)({ const Value t259590 = p_102024; ({ const Value t259591[] = {listed({listed({Value(1.66), Value(0.1)}), listed({Value(2.66), Value(0.06)})}), TX(1644), Value(0.02)}; invoke(t259590, NM(168), SITE(169820), t259591, uint32_t(3)); }); });
if (truthy(({ const Value t259592 = q2_102026; ({ const Value t259593[] = {TX(3221), Value(16.0)}; invoke(t259592, NM(3893), SITE(169821), t259593, uint32_t(2)); }); }))) {
{
(void)({ const Value t259594 = p_102024; ({ const Value t259595[] = {Value(1.32), Value(0.0), Value(function(w19643, "", 1, {}, 2))}; invoke(t259594, NM(410), SITE(169822), t259595, uint32_t(3)); }); });
}
}
return undefined;
}
// back 164783
Value w19660(const Call& c) { Globals& G = *now_; (void)c;   const Value e_102064 = c.fn->held_()[0];  Value p_102065 = c[0]; Value w_102066 = c[1]; Value h4_102067 = c[2]; 
(void)({ const Value t259714[] = {p_102065, w_102066, h4_102067, made(SHAPE(2721), {listed({TX(17439), TX(17440)}), listed({TX(17441), TX(17442)}), TX(17443), TX(17444), TX(17445)})}; call(G.strip3_5259, undefined, t259714, uint32_t(4)); });
(void)({ const Value t259715[] = {p_102065, Value(1.75), Value(0.3), Value(0.72), made(SHAPE(2680), {Value(1.0), listed({Value(10.0), Value(0.0)})})}; call(G.tower5_5244, undefined, t259715, uint32_t(5)); });
for (Walk t259716(listed({Value(4.4), Value(6.6)})); t259716.next();) { Value a2_102068 = t259716.now();
(void)({ const Value t259717[] = {p_102065, a2_102068, Value(0.4), Value(2.5)}; call(G.lamppost_5242, undefined, t259717, uint32_t(4)); });
}
if (equal(e_102064, TX(2868))) {
{
(void)({ const Value t259718 = p_102065; ({ const Value t259719[] = {Value(6.95), Value(0.3), Value(0.3), Value(0.5), TX(1619)}; invoke(t259718, NM(108), SITE(169873), t259719, uint32_t(5)); }); });
(void)({ const Value t259720 = p_102065; ({ const Value t259721[] = {Value(6.92), Value(0.8), Value(0.36), Value(0.26), TX(6799)}; invoke(t259720, NM(108), SITE(169874), t259721, uint32_t(5)); }); });
(void)({ const Value t259722 = p_102065; ({ const Value t259723[] = {TX(17446), Value(7.1), Value(0.89), Value(0.07), TX(16959)}; invoke(t259722, NM(104), SITE(169875), t259723, uint32_t(5)); }); });
}
}
return undefined;
}
// live 165318
Value w19757(const Call& c) { Globals& G = *now_; (void)c;     Value p_102377 = c[0]; Value t_102378 = c[1]; Value q3_102379 = c[2]; 
bool off3_102380 = equal(get(q3_102379, NM(901), SITE(170247)), TX(2860)); double b_102381 = (num(({ const Value t260523[] = {q3_102379, Value(1.3)}; call(G.pit2_5270, undefined, t260523, uint32_t(2)); })) - (off3_102380 ? 0.0 : 0.09));
(void)f5780(p_102377, TX(2863), 0.66, Value(b_102381), 1.3, made(SHAPE(2743), {t_102378, (off3_102380 ? TX(910) : TX(2096)), listed({Value(0.16), Value((-0.36))}), (off3_102380 ? Value(function(w19758, "", 2, {t_102378}, 2)) : Value(0.0)), Value(1.0), ({ const Value t260524 = q3_102379; ({ const Value t260525[] = {TX(2863), t_102378}; invoke(t260524, NM(2233), SITE(170248), t260525, uint32_t(2)); }); }), (off3_102380 ? TX(26) : TX(2623)), Value((off3_102380 ? 1.0 : (-0.5))), TX(4502)}));
if (!off3_102380) {
(void)({ const Value t260526[] = {p_102377, Value(0.69), Value((b_102381 + 0.245)), Value(1.32), t_102378, Value(1.0)}; call(G.helmet2_5281, undefined, t260526, uint32_t(6)); });
}
(void)({ const Value t260527[] = {p_102377, t_102378, Value(1.7), get(q3_102379, NM(186), SITE(170249)), Value(40.0)}; call(G.drops_5246, undefined, t260527, uint32_t(5)); });
return undefined;
}
// save 166338
Value w19952(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t261927 = get(get(self, NM(3402), SITE(171296)), NM(1498), SITE(171297)); ({ const Value t261928[] = {TX(4656), get(self, NM(64), SITE(171298))}; invoke(t261927, NM(162), SITE(171299), t261928, uint32_t(2)); }); });
return undefined;
}
// function 166430
Value w19964(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return (truthy(get(self, NM(474), SITE(171433))) ? ({ const Value t262058 = self; invoke(t262058, NM(871), SITE(171431), nullptr, uint32_t(0)); }) : ({ const Value t262059 = self; ({ const Value t262060[] = {Value(true)}; invoke(t262059, NM(279), SITE(171432), t262060, uint32_t(1)); }); }));
}
// done 166561
Value w19980(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value r_102924 = c[0]; 
if (truthy(get(get(self, NM(64), SITE(171635)), NM(1985), SITE(171636)))) {
(void)eraseName(get(get(self, NM(64), SITE(171637)), NM(1985), SITE(171638)), NM(1272));
}
Value was_102925 = get(self, NM(64), SITE(171639));
(void)({ const Value t262233 = f4924(get(self, NM(64), SITE(171640)), r_102924); set(self, NM(64), t262233, SITE(171641)); t262233; });
(void)({ const Value t262234 = self; ({ const Value t262235[] = {was_102925}; invoke(t262234, NM(2061), SITE(171642), t262235, uint32_t(1)); }); });
if (truthy(({ const Value t262241 = ({ const Value t262236 = listed({TX(3228), TX(3230)}); ({ const Value t262237[] = {({ Value t262239; t262239 = ({ const Value t262240 = get(get(self, NM(64), SITE(171643)), NM(1985), SITE(171644)); if (t262240.none()) goto L262238; get(t262240, NM(1731), SITE(171645)); }); L262238: t262239; })}; invoke(t262236, NM(249), SITE(171646), t262237, uint32_t(1)); }); }); !truthy(t262241) ? t262241 : Value(!truthy(get(get(get(self, NM(64), SITE(171647)), NM(1985), SITE(171648)), NM(2079), SITE(171649)))); }))) {
(void)({ const Value t262243 = ({ const Value t262242[] = {get(self, NM(64), SITE(171650)), TX(3221)}; call(G.act2_6447, undefined, t262242, uint32_t(2)); }); set(self, NM(64), t262243, SITE(171651)); t262243; });
}
(void)({ const Value t262244 = self; ({ const Value t262245[] = {TX(2928), was_102925, get(self, NM(64), SITE(171652))}; invoke(t262244, NM(1107), SITE(171653), t262245, uint32_t(3)); }); });
(void)({ const Value t262246 = self; invoke(t262246, NM(54), SITE(171654), nullptr, uint32_t(0)); });
return undefined;
}
// diary 166840
Value w20089(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_103175 = c[0]; 
Box* y_103176 = box(Value(0.0));
(void)({ const Value t263023 = Value(array()); set(self, NM(3908), t263023, SITE(172505)); t263023; });
return made(SHAPE(2790), {TX(3511), listed({TX(2793)}), ({ Value t263037 = ({ const Value t263029 = ({ const Value t263027 = ({ const Value t263025 = ({ const Value t263024 = get(v_103175, NM(1906), SITE(172506)); truthy(t263024) ? t263024 : Value(array()); }); ({ const Value t263026[] = {Value(function(w20090, "", 1, {}, 2))}; invoke(t263025, NM(4), SITE(172507), t263026, uint32_t(1)); }); }); ({ const Value t263028[] = {Value(function(w20091, "", 1, {self}, 2))}; invoke(t263027, NM(41), SITE(172508), t263028, uint32_t(1)); }); }); ({ const Value t263030[] = {TX(26)}; invoke(t263029, NM(42), SITE(172509), t263030, uint32_t(1)); }); }); add(t263037, ({ const Value t263035 = ({ const Value t263033 = ({ const Value t263032 = ({ Arr* t263031 = array(1); spread(t263031, get(v_103175, NM(213), SITE(172510))); Value{t263031}; }); invoke(t263032, NM(187), SITE(172511), nullptr, uint32_t(0)); }); ({ const Value t263034[] = {Value(function(w20094, "", 1, {Value(reinterpret_cast<uint64_t>(y_103176), 0), self}, 2))}; invoke(t263033, NM(41), SITE(172512), t263034, uint32_t(1)); }); }); ({ const Value t263036[] = {TX(26)}; invoke(t263035, NM(42), SITE(172513), t263036, uint32_t(1)); }); })); })});
}
// rivalData 167239
Value w20147(const Call& c) { Globals& G = *now_; (void)c;      
return get(G.S36_5332, NM(2297), SITE(172853));
}
// function 168254
Value w20299(const Call& c) { Globals& G = *now_; (void)c;     const Value t264253 = listOf(c[0]); Value k_103412 = element(t264253, 0.0); Value n3_103413 = element(t264253, 1.0); 
return (equal(k_103412, TX(735)) ? ({ const Value t264255 = ({ const Value t264254[] = {k_103412, n3_103413, element(get(G.S36_5332, NM(562), SITE(173672)), k_103412), Value(1.0)}; call(G.slide2_5479, undefined, t264254, uint32_t(4)); }); ({ const Value t264256[] = {regex(TX(18251), ""), glue({TX(18252), Value((truthy(get(get(G.S36_5332, NM(562), SITE(173675)), NM(2285), SITE(173676))) ? std::log2(num(get(get(G.S36_5332, NM(562), SITE(173673)), NM(2285), SITE(173674)))) : (-1.1))), TX(17721)})}; invoke(t264255, NM(1516), SITE(173677), t264256, uint32_t(2)); }); }) : ({ const Value t264257[] = {k_103412, n3_103413, element(get(G.S36_5332, NM(562), SITE(173678)), k_103412), Value(1.6)}; call(G.slide2_5479, undefined, t264257, uint32_t(4)); }));
}
// function 168264
Value w20309(const Call& c) { (void)c;     Value a2_103423 = c[0]; 
return element(a2_103423, 1.0);
}
// display 168344
Value w20338(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t264489[] = {made(SHAPE(2800), {({ Obj* t264490 = object(1); copyInto(t264490, G.DISPLAY_5329); Value{t264490}; }), ({ Obj* t264491 = object(2); copyInto(t264491, get(G.S36_5332, NM(2314), SITE(173869))); copyInto(t264491, ({ const Value t264492[] = {G.CONTROLS_5330, G.TOUCH_5500}; call(G.only_5501, undefined, t264492, uint32_t(2)); })); Value{t264491}; })})}; call(G.put5_5497, undefined, t264489, uint32_t(1)); });
(void)f5853();
return undefined;
}
// display 168366
Value w20355(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t264560 = ({ const bool t264555 = ((((((((!truthy(get(get(G.S36_5332, NM(1016), SITE(173921)), NM(845), SITE(173922))) && !truthy(get(get(G.S36_5332, NM(1016), SITE(173923)), NM(87), SITE(173924)))) && !truthy(get(get(G.S36_5332, NM(1016), SITE(173925)), NM(2004), SITE(173926)))) && !truthy(get(get(G.S36_5332, NM(1016), SITE(173927)), NM(241), SITE(173928)))) && !truthy(get(get(G.S36_5332, NM(1016), SITE(173929)), NM(91), SITE(173930)))) && equal(get(get(G.S36_5332, NM(1016), SITE(173931)), NM(2322), SITE(173932)), Value(2.0))) && !truthy(get(get(G.S36_5332, NM(1016), SITE(173933)), NM(18), SITE(173934)))) && !truthy(get(get(G.S36_5332, NM(1016), SITE(173935)), NM(3930), SITE(173936)))) && !truthy(get(get(G.S36_5332, NM(1016), SITE(173937)), NM(3931), SITE(173938)))); !t264555 ? Value(t264555) : ({ const Value t264553 = G.TOUCH_5500; ({ const Value t264554[] = {Value(function(w20356, "", 1, {}, 2))}; invoke(t264553, NM(276), SITE(173939), t264554, uint32_t(1)); }); }); }); !truthy(t264560) ? t264560 : ({ const Value t264558 = ({ const Value t264556 = global(NM(2), SITE(173940)); ({ const Value t264557[] = {G.SPEED_70}; invoke(t264556, NM(421), SITE(173941), t264557, uint32_t(1)); }); }); ({ const Value t264559[] = {Value(function(w20357, "", 1, {}, 2))}; invoke(t264558, NM(276), SITE(173942), t264559, uint32_t(1)); }); }); });
}
// function 168629
Value w20384(const Call& c) { Globals& G = *now_; (void)c;      
Value b_103519 = ({ const Value t264823 = G.shEl_5468; ({ const Value t264824[] = {TX(18469)}; invoke(t264823, NM(2324), SITE(174162), t264824, uint32_t(1)); }); });
if (truthy(({ const Value t264826 = b_103519; !truthy(t264826) ? t264826 : ({ Value t264825 = G.isStd_5503; element(t264825, G.sheet8_5466); }); }))) {
(void)({ const Value t264829 = ({ const Value t264827 = G.isStd_5503; const Value t264828 = element(t264827, G.sheet8_5466); call(t264828, t264827, nullptr, uint32_t(0)); }); set(b_103519, NM(2343), t264829, SITE(174163)); t264829; });
}
return undefined;
}
// tell 168817
Value w20428(const Call& c) { (void)c;     Value g_103551 = c[0]; 
return f5868(g_103551, undefined, undefined);
}
// here2 168904
Value w20439(const Call& c) { Globals& G = *now_; (void)c;      
Value l_103558 = call(G.things19_5522, undefined, nullptr, uint32_t(0));
return (truthy(({ const Value t265004 = G.focusOn_5523; !truthy(t265004) ? t265004 : ({ const Value t265002 = l_103558; ({ const Value t265003[] = {G.focusOn_5523}; invoke(t265002, NM(249), SITE(174315), t265003, uint32_t(1)); }); }); })) ? G.focusOn_5523 : null);
}
// function 168952
Value w20459(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.upUp_5389, undefined, nullptr, uint32_t(0));
}
void endOf0() {}
extern const Place PLACES0[] = {{(const void*)w18, "draw.js:32 function"},
{(const void*)w77, "leafwork.js:17 function"},
{(const void*)f136, "form.js:58 onto"},
{(const void*)w212, "alpsview.js:109 function"},
{(const void*)f349, "road.js:43 room8"},
{(const void*)f381, "road.js:184 lanes2"}, {(const void*)w381, "road.js:184 lanes2"},
{(const void*)w449, "roadcars.js:119 function"},
{(const void*)w517, "figure.js:190 function"},
{(const void*)w559, "figure.js:199 ball"},
{(const void*)w575, "figure.js:200 ticket"},
{(const void*)f702, "nature.js:19 tameLeaves"},
{(const void*)w724, "stationroom.js:15 function"},
{(const void*)w768, "roadstop.js:34 Y"},
{(const void*)w810, "restplace.js:38 function"},
{(const void*)w821, "restplace.js:43 function"},
{(const void*)w999, "stationlocal.js:137 function"},
{(const void*)g1200, "stationrest.js:35 toilet"}, {(const void*)w1200, "stationrest.js:35 toilet"},
{(const void*)w1237, "stationrest.js:59 function"},
{(const void*)g1326, "stationplays.js:17 sniff"}, {(const void*)w1326, "stationplays.js:17 sniff"},
{(const void*)w1396, "stationmoon.js:31 function"},
{(const void*)f1437, "stationway.js:58 wall4"},
{(const void*)w1462, "africabeasts.js:102 function"},
{(const void*)w1581, "carart.js:1300 function"},
{(const void*)w1588, "carart.js:1336 function"},
{(const void*)f1599, "carart.js:1346 rim4"},
{(const void*)w1760, "roadcut.js:37 function"},
{(const void*)f1924, "roadview.js:155 drawRoad"}, {(const void*)w1924, "roadview.js:155 drawRoad"},
{(const void*)w2005, "roadview.js:423 function"},
{(const void*)f2010, "roadview.js:431 on13"},
{(const void*)f2130, "roadview.js:670 shines"},
{(const void*)f2164, "roadview.js:168 unlit2"},
{(const void*)f2167, "roadview.js:169 near32"},
{(const void*)w2181, "roadview.js:181 time"},
{(const void*)w2233, "roadview.js:294 function"},
{(const void*)w2313, "alpsland.js:67 r"},
{(const void*)f2371, "nevadaview.js:314 r"},
{(const void*)f2420, "nevadaland.js:113 foot7"},
{(const void*)w2432, "nevadaland.js:127 function"},
{(const void*)f2668, "asiaview.js:140 r"},
{(const void*)w2702, "asiaview.js:402 function"},
{(const void*)w2752, "asiaplaces.js:135 function"},
{(const void*)w2834, "floridaview.js:214 function"},
{(const void*)f2919, "moonlock.js:32 airLevel"},
{(const void*)w3020, "mooncity.js:108 function"},
{(const void*)w3024, "mooncity.js:109 function"},
{(const void*)w3157, "moonsky.js:16 function"},
{(const void*)f3284, "dreamview.js:172 own8"},
{(const void*)f3319, "japankit.js:170 high4"},
{(const void*)f3393, "japantokyo.js:142 r"},
{(const void*)w3605, "coarse.js:42 function"},
{(const void*)f3618, "coarse.js:63 spot6"},
{(const void*)w3680, "bridges.js:37 function"},
{(const void*)f3744, "sites.js:329 deep4"},
{(const void*)f3769, "mend.js:14 tint4"},
{(const void*)f3879, "form3.js:106 skin3"},
{(const void*)w3923, "form3.js:157 function"},
{(const void*)f4051, "meet.js:17 fr"},
{(const void*)f4054, "meet.js:19 box10"},
{(const void*)w4149, "wetland.js:24 function"},
{(const void*)w4176, "skin.js:13 front"},
{(const void*)f4202, "skin.js:26 add10"},
{(const void*)f4288, "solid.js:61 pipe6"},
{(const void*)w4363, "solid.js:117 function"},
{(const void*)w4430, "traffic.js:376 function"},
{(const void*)f4445, "traffic.js:563 bikehat"},
{(const void*)f4508, "sides.js:14 roof3"},
{(const void*)w4550, "crash.js:143 function"},
{(const void*)w4587, "rival.js:14 function"},
{(const void*)w4743, "story.js:541 function"},
{(const void*)w4786, "career.js:75 function"},
{(const void*)w4805, "career.js:269 function"},
{(const void*)f4968, "career.js:853 swap3"}, {(const void*)w4968, "career.js:853 swap3"},
{(const void*)w5008, "career.js:885 function"},
{(const void*)f5028, "shopyard.js:7 dim11"}, {(const void*)w5028, "shopyard.js:7 dim11"},
{(const void*)w5056, "shoprudy.js:34 function"},
{(const void*)w5106, "shopmarta.js:19 function"},
{(const void*)w5113, "shopmarta.js:23 function"},
{(const void*)w5261, "shopdrive.js:41 function"},
{(const void*)w5337, "shophome.js:109 function"},
{(const void*)w5401, "shopshed.js:166 function"},
{(const void*)f5433, "shopshed.js:215 hot3"},
{(const void*)w5473, "shopshed.js:254 function"},
{(const void*)w5709, "shopdeal.js:100 function"},
{(const void*)w5726, "shopbig.js:15 view"},
{(const void*)w5731, "shopbig.js:24 view"},
{(const void*)w5748, "shopbig.js:43 function"},
{(const void*)f5848, "main.js:277 rulesChanged"},
{(const void*)w6110, "draw.js:189 setCar"},
{(const void*)w6160, "dials2.js:26 back"},
{(const void*)w6285, "dials2.js:357 function"},
{(const void*)w6360, "dials.js:72 screw"},
{(const void*)w6381, "dials.js:111 press"},
{(const void*)w6480, "dials.js:339 back"},
{(const void*)w6501, "dials.js:364 function"},
{(const void*)w6558, "dials.js:434 unit"},
{(const void*)w6593, "trains.js:8 n"},
{(const void*)w6626, "form.js:18 solid"},
{(const void*)w6733, "germanyview.js:127 hives"},
{(const void*)f7044, "germanyland.js:37 tr"},
{(const void*)w7077, "germanyland.js:71 share"},
{(const void*)w7120, "germanyregions.js:48 species"},
{(const void*)w7157, "germanylittles.js:59 signpost"},
{(const void*)w7267, "roadcars.js:171 function"},
{(const void*)w7335, "roadfast.js:67 function"},
{(const void*)w7449, "roadhand.js:39 when"},
{(const void*)w7469, "roadhand.js:87 way"},
{(const void*)w7498, "traffic.js:48 clear"},
{(const void*)w7562, "figure.js:45 drive"},
{(const void*)w7606, "figure.js:89 sweep"},
{(const void*)w7615, "figure.js:98 shake"},
{(const void*)w7779, "roadyard.js:58 constructor"},
{(const void*)w7784, "roadyard.js:66 function"},
{(const void*)w7829, "roadstop.js:11 hx3"},
{(const void*)w8132, "stationlife.js:109 function"},
{(const void*)w8276, "stationlife.js:256 balls"},
{(const void*)w8365, "carlines.js:69 constructor"},
{(const void*)w8393, "paint.js:78 draw"},
{(const void*)w8419, "carpipes.js:18 split2"},
{(const void*)f8595, "roadage.js:90 far6"}, {(const void*)w8595, "roadage.js:90 far6"},
{(const void*)w8849, "wild.js:139 function"},
{(const void*)w8859, "wild.js:150 foot7"},
{(const void*)w8885, "weatherview.js:77 function"},
{(const void*)w8978, "shopthings.js:95 function"},
{(const void*)w8984, "shopthings.js:103 pegboard"},
{(const void*)w9034, "shopwrecks.js:4 lift"},
{(const void*)w9129, "light.js:10 function"},
{(const void*)w9136, "light.js:21 tintOf"},
{(const void*)w9168, "stills.js:10 alive"},
{(const void*)w9184, "roadview.js:43 lean"},
{(const void*)w9245, "roadview.js:154 airOf"},
{(const void*)w9247, "alpssights.js:4 river3"},
{(const void*)w9320, "alpsvillage.js:7 out3"},
{(const void*)w9328, "alpsvillage.js:16 has"},
{(const void*)w9331, "alpsvillage.js:18 ropeOf"},
{(const void*)w9440, "alpsregions.js:53 function"},
{(const void*)w9477, "alpslittles.js:58 roped"},
{(const void*)w9490, "alpslittles.js:79 skischool"},
{(const void*)w9501, "alps.js:15 firs"},
{(const void*)w9547, "nevadaview.js:26 low3"},
{(const void*)w9651, "nevadaview.js:276 function"},
{(const void*)w9661, "nevadaview.js:287 photo"},
{(const void*)f9681, "nevadaview.js:341 r"},
{(const void*)w9724, "nevadaland.js:38 runs"},
{(const void*)w9777, "nevadaregions.js:31 species"},
{(const void*)w9937, "nevadasights.js:146 function"},
{(const void*)w10217, "africaplants.js:23 mopane"},
{(const void*)w10297, "africalittles.js:38 function"},
{(const void*)w10712, "asiaview.js:344 washing"},
{(const void*)w10724, "asiaview.js:365 barber"},
{(const void*)w10730, "asiaview.js:407 function"},
{(const void*)w10994, "africa.js:20 stream2"},
{(const void*)w10997, "africa.js:27 strand"},
{(const void*)w11046, "africa.js:216 function"},
{(const void*)w11069, "asiabazaar.js:25 bread"},
{(const void*)w11078, "asiabazaar.js:32 function"},
{(const void*)w11124, "asia.js:7 N3"},
{(const void*)w11200, "floridaview.js:48 function"},
{(const void*)f11211, "floridaview.js:138 q2"},
{(const void*)w11248, "floridaview.js:182 function"},
{(const void*)w11372, "floridaplaces.js:17 body"},
{(const void*)w11388, "floridaplaces.js:45 share4"},
{(const void*)f11472, "floridaplaces.js:222 axle"},
{(const void*)w11491, "floridaplaces.js:238 function"},
{(const void*)f11563, "floridacity.js:42 r"},
{(const void*)w11587, "florida.js:21 function"},
{(const void*)w11874, "mooncity.js:127 still4"},
{(const void*)w12065, "dreamview.js:118 relay"},
{(const void*)w12209, "japantokyo.js:18 whole"},
{(const void*)f12314, "japanplaces.js:43 y"},
{(const void*)w12474, "japanlittles.js:124 tsunamisign"},
{(const void*)w12494, "japanlittles.js:144 function"},
{(const void*)w12632, "stamps.js:70 function"},
{(const void*)f12653, "rails.js:19 wet6"},
{(const void*)w13091, "moon.js:140 function"},
{(const void*)w13191, "moon.js:212 F6"},
{(const void*)w13206, "moon.js:228 function"},
{(const void*)w13254, "meet.js:1 LANE"},
{(const void*)w13406, "scene.js:80 function"},
{(const void*)w13465, "scene.js:112 function"},
{(const void*)w13562, "scene.js:217 function"},
{(const void*)w13618, "sky.js:11 paint"},
{(const void*)w13701, "traffic.js:15 function"},
{(const void*)w13949, "traffic.js:493 L3"},
{(const void*)w14119, "eight.js:362 function"},
{(const void*)w14259, "young.js:714 bonnet"},
{(const void*)w14273, "street.js:7 box7"},
{(const void*)w14351, "icons.js:17 one7"},
{(const void*)w14418, "cars3.js:13 oct"},
{(const void*)w14472, "cars3.js:458 function"},
{(const void*)w14483, "cars2.js:138 draw"},
{(const void*)w14721, "mirror.js:24 function"},
{(const void*)w14730, "rules.js:38 function"},
{(const void*)w14740, "herd.js:8 constructor"},
{(const void*)w14785, "moonview.js:61 function"},
{(const void*)f14856, "others.js:54 P14"}, {(const void*)w14856, "others.js:54 P14"},
{(const void*)w14993, "clocks.js:37 cell"},
{(const void*)w15028, "clocks.js:208 function"},
{(const void*)w15097, "room.js:27 high"},
{(const void*)w15235, "cab.js:21 constructor"},
{(const void*)f15245, "cab.js:34 out9"}, {(const void*)w15245, "cab.js:34 out9"},
{(const void*)w15255, "glass.js:3 clamp15"},
{(const void*)w15262, "glass.js:7 blades"},
{(const void*)w15317, "scene.js:136 thumb"},
{(const void*)w15386, "scene.js:355 function"},
{(const void*)w15478, "crash.js:15 on"},
{(const void*)w15604, "order.js:15 function"},
{(const void*)w15611, "profile.js:5 keys2"},
{(const void*)f15660, "garage.js:50 set7"},
{(const void*)w15666, "garage.js:63 function"},
{(const void*)w15798, "crowd.js:290 function"},
{(const void*)w15948, "surroundlife.js:155 function"},
{(const void*)w15993, "surroundlife.js:199 function"},
{(const void*)w16003, "surroundlife.js:206 dry5"},
{(const void*)w16022, "surroundlife.js:210 function"},
{(const void*)w16120, "surround.js:124 function"},
{(const void*)w16166, "surround.js:164 function"},
{(const void*)w16170, "surround.js:165 function"},
{(const void*)w16244, "surround.js:273 vacuum"},
{(const void*)w16338, "station.js:172 toEar"},
{(const void*)w16479, "announcer.js:113 function"},
{(const void*)f16498, "stage.js:45 go4"},
{(const void*)f16524, "stage.js:116 nm"},
{(const void*)w16531, "stage.js:121 function"},
{(const void*)w16546, "stage.js:156 function"},
{(const void*)w16640, "venue.js:140 function"},
{(const void*)w16722, "tour.js:38 function"},
{(const void*)w16724, "tour.js:42 watch"},
{(const void*)w16775, "tour.js:164 flat10"},
{(const void*)w16917, "story.js:107 act"},
{(const void*)w16945, "story.js:159 ask"},
{(const void*)w16970, "story.js:211 none"},
{(const void*)w17012, "story.js:276 ask"},
{(const void*)w17047, "story.js:338 tease"},
{(const void*)w17122, "story.js:485 function"},
{(const void*)w17129, "story.js:501 out6"},
{(const void*)w17184, "career.js:176 note"},
{(const void*)w17200, "career.js:201 coatFor"},
{(const void*)w17374, "career.js:523 function"},
{(const void*)w17489, "career.js:657 function"},
{(const void*)w17662, "career.js:997 out"},
{(const void*)w17719, "careerrun.js:84 function"},
{(const void*)w17822, "shopmarta.js:33 function"},
{(const void*)w17945, "shopollie.js:84 function"},
{(const void*)w17966, "shopollie.js:104 function"},
{(const void*)w18110, "shopdrive.js:6 css10"},
{(const void*)w18131, "shopdrive.js:62 function"},
{(const void*)w18210, "shophome.js:94 function"},
{(const void*)w18414, "shoppaint.js:5 S20"},
{(const void*)w18655, "shopsound.js:66 hold"},
{(const void*)w18710, "shop.js:63 answer"},
{(const void*)w18795, "shopview.js:35 function"},
{(const void*)w18797, "shopview.js:37 function"},
{(const void*)w18884, "shopbig.js:59 at13"},
{(const void*)w18902, "shopfilm.js:30 ends"},
{(const void*)w18914, "shopfilm.js:43 function"},
{(const void*)w19015, "firstplaces.js:158 function"},
{(const void*)w19175, "tin.js:72 count"},
{(const void*)w19181, "tin.js:85 function"},
{(const void*)w19201, "tin.js:108 function"},
{(const void*)w19297, "weekcard.js:81 function"},
{(const void*)w19474, "weekcard.js:207 at14"},
{(const void*)w19596, "storyart.js:100 over"},
{(const void*)w19621, "storyart.js:112 live"},
{(const void*)w19642, "storyart.js:121 live"},
{(const void*)w19660, "storyart.js:129 back"},
{(const void*)w19757, "storyart.js:178 live"},
{(const void*)w19952, "careerview.js:77 save"},
{(const void*)w19964, "careerview.js:100 function"},
{(const void*)w19980, "careerview.js:123 done"},
{(const void*)w20089, "careerview.js:245 diary"},
{(const void*)w20147, "main.js:109 rivalData"},
{(const void*)w20299, "main.js:322 function"},
{(const void*)w20309, "main.js:327 function"},
{(const void*)w20338, "main.js:356 display"},
{(const void*)w20355, "main.js:359 display"},
{(const void*)w20384, "main.js:395 function"},
{(const void*)w20428, "main.js:426 tell"},
{(const void*)w20439, "main.js:441 here2"},
{(const void*)w20459, "main.js:448 function"},
{(const void*)endOf0, nullptr}};
extern const size_t PLACED0 = sizeof PLACES0 / sizeof(Place);
