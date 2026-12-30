#include "game.hpp"
// function 16988
Value w285(const Call& c) { (void)c;   const Value w_9258 = c.fn->held_()[0];  const Value t4148 = listOf(c[0]); Value a2_9293 = element(t4148, 0.0); Value b_9294 = element(t4148, 1.0); 
return listed({Value((num(w_9258) - num(a2_9293))), b_9294});
}
// r 17172
Value f297(Value n3_9406, Value sd_9381, Box* g_9385, Box* e_9394) { Globals& G = *now_; 
return ({ const Value t4259[] = {sd_9381, add(Value(1745.0), n3_9406), ({ double t4260 = (num(g_9385->v) * 9.0); add(Value(t4260), e_9394->v); })}; call(G.hash_224, undefined, t4259, uint32_t(3)); });
}
Value w297(const Call& c) { (void)c; const Value sd_9381 = c.fn->held_()[0]; Box* g_9385 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* e_9394 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f297(c[0], sd_9381, g_9385, e_9394)); }
// function 19384
Value w356(const Call& c) { (void)c;   const Value base10_9542 = c.fn->held_()[0]; const Value cuts2_9545 = c.fn->held_()[1];  Value x2_9762 = c[0]; 
Value v_9763 = ({ const Value t4948 = base10_9542; truthy(t4948) ? t4948 : Value(999.0); });
for (Walk t4949(cuts2_9545); t4949.next();) { const Value t4950 = listOf(t4949.now()); Value a2_9764 = element(t4950, 0.0); Value q2_9765 = element(t4950, 1.0); Value b_9766 = element(t4950, 2.0);
if ((less(x2_9762, a2_9764, 3) && less(x2_9762, b_9766, 0))) {
(void)(v_9763 = Value(Jmin(num(v_9763), num(q2_9765))));
}
}
return (equal(v_9763, Value(999.0)) ? Value(0.0) : v_9763);
}
// function 19043
Value w394(const Call& c) { (void)c;   Box* REG_9423 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value key7_9878 = c.fn->held_()[1];  Value c2_9879 = c[0]; 
return ({ const Value t5118 = ({ const Value t5117 = get(element(REG_9423->v, get(c2_9879, NM(89), SITE(3233))), NM(455), SITE(3234)); truthy(t5117) ? t5117 : Value(array()); }); ({ const Value t5119[] = {Value(function(w395, "", 1, {key7_9878}, 2))}; invoke(t5118, NM(55), SITE(3235), t5119, uint32_t(1)); }); });
}
// manners 21148
Value f497(Value land_10511) { Globals& G = *now_; 
Value T4_10512 = get(land_10511, NM(586), SITE(4319)); Value D9_10513 = ({ const Value t6458 = ({ Value t6457 = G.PLACES2_762; element(t6457, get(T4_10512, NM(587), SITE(4320))); }); truthy(t6458) ? t6458 : get(G.PLACES2_762, NM(536), SITE(4321)); }); Value out10_10514 = ({ Obj* t6459 = object(2); copyInto(t6459, D9_10513); copyInto(t6459, T4_10512); Value{t6459}; });
for (Walk t6460(listed({TX(306), TX(307), TX(308), TX(309), TX(310), TX(311)})); t6460.next();) { Value k_10515 = t6460.now();
if (truthy(({ const Value t6461 = element(D9_10513, k_10515); !truthy(t6461) ? t6461 : Value(!equal(element(T4_10512, k_10515), null)); }))) {
(void)({ const Value t6463 = ({ Obj* t6462 = object(2); copyInto(t6462, element(D9_10513, k_10515)); copyInto(t6462, element(T4_10512, k_10515)); Value{t6462}; }); put(out10_10514, k_10515, t6463); t6463; });
}
}
if (truthy(({ const Value t6464 = get(out10_10514, NM(588), SITE(4322)); !truthy(t6464) ? t6464 : get(out10_10514, NM(589), SITE(4323)); }))) {
{
Value C5_10516 = get(out10_10514, NM(589), SITE(4324)); Value mix40_10517 = Value(object());
for (Keys t6465(get(out10_10514, NM(588), SITE(4325))); t6465.next();) { Value k_10518 = t6465.now();
{
Value l_10519 = ({ const Value t6466 = element(get(out10_10514, NM(588), SITE(4326)), k_10518); ({ const Value t6467[] = {Value(function(w498, "", 1, {}, 2))}; invoke(t6466, NM(52), SITE(4327), t6467, uint32_t(1)); }); }); Value all6_10520 = ({ const Value t6468 = l_10519; ({ const Value t6469[] = {Value(function(w499, "", 2, {}, 2)), Value(0.0)}; invoke(t6468, NM(498), SITE(4328), t6469, uint32_t(2)); }); }); Value q2_10521 = (equal(k_10518, TX(175)) ? get(C5_10516, NM(417), SITE(4329)) : (equal(k_10518, TX(52)) ? Value((num(get(C5_10516, NM(60), SITE(4330))) * 0.5)) : get(C5_10516, NM(60), SITE(4331))));
(void)({ const Value t6472 = ({ Arr* t6470 = array(2); spread(t6470, l_10519); t6470->push(listed({TX(312), Value(({ double t6471 = (num(all6_10520) * num(q2_10521)); (t6471 / (1.0 - num(q2_10521))); })), Value((equal(k_10518, TX(175)) ? 0.82 : 0.93))})); Value{t6470}; }); put(mix40_10517, k_10518, t6472); t6472; });
}
}
(void)({ const Value t6473 = mix40_10517; set(out10_10514, NM(588), t6473, SITE(4332)); t6473; });
}
}
if (!truthy(get(land_10511, NM(470), SITE(4333)))) {
{
(void)({ const Value t6475 = ({ const Value t6474 = get(T4_10512, NM(590), SITE(4334)); truthy(t6474) ? t6474 : null; }); set(out10_10514, NM(590), t6475, SITE(4335)); t6475; });
(void)({ const Value t6476 = null; set(out10_10514, NM(591), t6476, SITE(4336)); t6476; });
}
}
return out10_10514;
}
// function 25122
Value w529(const Call& c) { (void)c;     Value q2_10884 = c[0]; 
return element(q2_10884, 2.0);
}
// straw 25565
Value f558(Value a2_11003, Value b_11004, Value S37_10982, Value tint4_10977, Value c2_10974, Value w_10975, Value line8_10978) { Globals& G = *now_; 
Value p_11005 = listed({add(element(S37_10982, 0.0), Value(0.13)), add(element(S37_10982, 1.0), Value(0.1))}); Value d_11006 = ({ const Value t7738[] = {Value((num(element(p_11005, 0.0)) - num(a2_11003))), Value((num(element(p_11005, 1.0)) - num(b_11004)))}; call(G.hypot2_850, undefined, t7738, uint32_t(2)); });
if (less(d_11006, Value(0.36), 1)) {
{
(void)({ Value t7740 = listed({listed({a2_11003, b_11004}), listed({add(a2_11003, Value(0.02)), add(b_11004, Value(0.1))})}); f556(t7740, 0.014, ({ const Value t7739[] = {TX(339)}; call(tint4_10977, undefined, t7739, uint32_t(1)); }), line8_10978, c2_10974, w_10975); });
return undefined;
}
}
(void)({ const Value t7742 = ({ const Value t7741[] = {TX(339)}; call(tint4_10977, undefined, t7741, uint32_t(1)); }); set(c2_10974, NM(158), t7742, SITE(5291)); t7742; });
(void)({ const Value t7744 = ({ const Value t7743[] = {Value(0.014), Value((0.9 * num(w_10975)))}; call(G.max2_847, undefined, t7743, uint32_t(2)); }); set(c2_10974, NM(162), t7744, SITE(5292)); t7744; });
(void)({ const Value t7745 = c2_10974; invoke(t7745, NM(159), SITE(5293), nullptr, uint32_t(0)); });
(void)({ const Value t7746 = c2_10974; ({ const Value t7747[] = {a2_11003, b_11004}; invoke(t7746, NM(166), SITE(5294), t7747, uint32_t(2)); }); });
(void)({ const Value t7748 = c2_10974; ({ const Value t7749[] = {add(a2_11003, Value(0.01)), add(b_11004, Value(0.09)), element(p_11005, 0.0), element(p_11005, 1.0)}; invoke(t7748, NM(212), SITE(5295), t7749, uint32_t(4)); }); });
(void)({ const Value t7750 = c2_10974; invoke(t7750, NM(163), SITE(5296), nullptr, uint32_t(0)); });
return undefined;
}
// st5 26377
Value f662(Value l_11229, double w_11230, double w2_11231, bool near13_11082, double m3_11075, Box* c2_11066, bool close3_11083, Value q2_11072, Value rings4_11225) { Globals& G = *now_; if (missing(w2_11231)) w2_11231 = (w_11230 * 0.35); 
double n3_11232 = (near13_11082 ? 7.0 : 4.0); Value pts3_11234 = Value(array()); Value ws_11235 = Value(array());
{ double i_11238 = 0.0;
for (; (i_11238 <= n3_11232); (i_11238 = (i_11238 + 1.0))) {
{
(void)({ const Value t8783 = pts3_11234; ({ const Value t8784[] = {f663((i_11238 / n3_11232), l_11229)}; invoke(t8783, NM(2), SITE(5688), t8784, uint32_t(1)); }); });
(void)({ const Value t8785 = ws_11235; ({ const Value t8786[] = {Value((num(({ const Value t8787[] = {({ const Value t8788[] = {Value(w_11230), Value(w2_11231), Value((i_11238 / n3_11232))}; call(G.mix3_221, undefined, t8788, uint32_t(3)); }), Value((0.9 / m3_11075))}; call(G.max3_869, undefined, t8787, uint32_t(2)); })) / 2.0))}; invoke(t8785, NM(2), SITE(5689), t8786, uint32_t(1)); }); });
}
} }
(void)f652(c2_11066->v, pts3_11234, ws_11235);
if ((((close3_11083 && !truthy(get(q2_11072, NM(758), SITE(5690)))) && !equal(get(q2_11072, NM(787), SITE(5691)), TX(482))) && !equal(get(q2_11072, NM(787), SITE(5692)), TX(451)))) {
{ double i_11239 = 1.0;
for (; (i_11239 < 8.0); (i_11239 = (i_11239 + 1.0))) {
{
double t_11240 = (i_11239 / 9.0); Value p_11241 = f663(t_11240, l_11229); double r_11242 = (num(({ const Value t8790[] = {Value(w_11230), Value(w2_11231), Value(t_11240)}; call(G.mix3_221, undefined, t8790, uint32_t(3)); })) * 0.42);
(void)({ const Value t8791 = rings4_11225; ({ const Value t8792[] = {listed({Value((num(element(p_11241, 0.0)) - r_11242)), Value((num(element(p_11241, 1.0)) - (r_11242 * 0.4))), add(element(p_11241, 0.0), Value(r_11242)), add(element(p_11241, 1.0), Value((r_11242 * 0.4)))})}; invoke(t8791, NM(2), SITE(5693), t8792, uint32_t(1)); }); });
}
} }
}
return undefined;
}
// set7 29376
Value f758(Value q2_12083, Value me_12085, Value mid5_12076) { Globals& G = *now_; 
(void)({ const Value t12010 = get(q2_12083, NM(77), SITE(7717)); set(me_12085, NM(7), t12010, SITE(7718)); t12010; });
(void)({ const Value t12012 = ({ const Value t12011[] = {Value((num(get(q2_12083, NM(77), SITE(7719))) - num(mid5_12076))), get(q2_12083, NM(853), SITE(7720))}; call(G.lat_1005, undefined, t12011, uint32_t(2)); }); set(me_12085, NM(8), t12012, SITE(7721)); t12012; });
Value a2_12092 = ({ Value t12016 = get(q2_12083, NM(602), SITE(7722)); add(t12016, (({ Value t12015 = ({ const Value t12014[] = {Value((num(get(q2_12083, NM(77), SITE(7725))) - num(mid5_12076)))}; call(G.abs4_992, undefined, t12014, uint32_t(1)); }); less(t12015, Value((num(get(G.STOP_672, NM(504), SITE(7726))) - 2.0)), 1); }) ? ({ const Value t12013[] = {Value((num(get(q2_12083, NM(77), SITE(7723))) - num(mid5_12076))), get(q2_12083, NM(853), SITE(7724))}; call(G.slope_1009, undefined, t12013, uint32_t(2)); }) : Value(0.0))); });
(void)({ const Value t12018 = ({ const Value t12017[] = {a2_12092}; call(G.cos5_994, undefined, t12017, uint32_t(1)); }); set(me_12085, NM(128), t12018, SITE(7727)); t12018; });
(void)({ const Value t12020 = ({ const Value t12019[] = {a2_12092}; call(G.sin5_993, undefined, t12019, uint32_t(1)); }); set(me_12085, NM(77), t12020, SITE(7728)); t12020; });
return undefined;
}
// function 29579
Value w765(const Call& c) { Globals& G = *now_; (void)c;   const Value D9_12115 = c.fn->held_()[0];  Value q2_12141 = c[0]; Value u_12142 = c[1]; 
return ((!truthy(q2_12141) || (({ Value t12105 = ({ const Value t12103[] = {Value((num(get(u_12142, NM(7), SITE(7779))) - num(D9_12115)))}; call(G.abs5_1042, undefined, t12103, uint32_t(1)); }); less(t12105, ({ const Value t12104[] = {Value((num(get(q2_12141, NM(7), SITE(7780))) - num(D9_12115)))}; call(G.abs5_1042, undefined, t12104, uint32_t(1)); }), 1); }) && less(({ const Value t12106[] = {Value((num(({ Value t12107 = get(u_12142, NM(7), SITE(7781)); add(t12107, Value((num(get(u_12142, NM(4), SITE(7782))) / 2.0))); })) - num(D9_12115)))}; call(G.abs5_1042, undefined, t12106, uint32_t(1)); }), Value(6.5), 0))) ? u_12142 : q2_12141);
}
// price 30321
Value f833(Value K_12530, Value i_12531, Value B12_12532, Value T4_12533, Value x_12534) { 
(void)({ const Value t13045 = B12_12532; ({ const Value t13046[] = {Value((num(x_12534) - 1.1)), Value(0.0), Value(0.22), Value(5.6), ({ const Value t13047 = T4_12533; ({ const Value t13048[] = {listed({Value(150.0), Value(152.0), Value(152.0)})}; invoke(t13047, NM(633), SITE(8366), t13048, uint32_t(1)); }); })}; invoke(t13045, NM(214), SITE(8367), t13046, uint32_t(5)); }); });
(void)({ const Value t13049 = B12_12532; ({ const Value t13050[] = {add(x_12534, Value(0.9)), Value(0.0), Value(0.22), Value(5.6), ({ const Value t13051 = T4_12533; ({ const Value t13052[] = {listed({Value(150.0), Value(152.0), Value(152.0)})}; invoke(t13051, NM(633), SITE(8368), t13052, uint32_t(1)); }); })}; invoke(t13049, NM(214), SITE(8369), t13050, uint32_t(5)); }); });
(void)({ const Value t13053 = B12_12532; ({ const Value t13054[] = {Value((num(x_12534) - 1.5)), Value(2.6), Value(3.0), Value(3.2), ({ const Value t13055 = T4_12533; ({ const Value t13056[] = {listed({Value(44.0), Value(50.0), Value(56.0)})}; invoke(t13055, NM(633), SITE(8370), t13056, uint32_t(1)); }); })}; invoke(t13053, NM(214), SITE(8371), t13054, uint32_t(5)); }); });
(void)({ const Value t13057 = B12_12532; ({ const Value t13058[] = {Value((num(x_12534) - 1.5)), Value(5.2), Value(3.0), Value(0.6), ({ const Value t13059 = K_12530; ({ const Value t13060[] = {({ const Value t13061 = T4_12533; ({ const Value t13062[] = {get(T4_12533, NM(867), SITE(8372))}; invoke(t13061, NM(633), SITE(8373), t13062, uint32_t(1)); }); })}; invoke(t13059, NM(233), SITE(8374), t13060, uint32_t(1)); }); }), Value(false)}; invoke(t13057, NM(214), SITE(8375), t13058, uint32_t(6)); }); });
bool m3_12535 = equal(get(get(K_12530, NM(121), SITE(8376)), NM(865), SITE(8377)), TX(659)); Value l_12536 = listed({get(i_12531, NM(477), SITE(8378)), add(get(i_12531, NM(477), SITE(8379)), Value(0.09)), Value((num(get(i_12531, NM(477), SITE(8380))) - 0.08))});
(void)({ const Value t13063 = l_12536; ({ const Value t13064[] = {Value(function(w834, "", 2, {B12_12532, K_12530, Value(m3_12535), x_12534}, 2))}; invoke(t13063, NM(21), SITE(8381), t13064, uint32_t(1)); }); });
return undefined;
}
Value w833(const Call& c) { (void)c;  return Value(f833(c[0], c[1], c[2], c[3], c[4])); }
// function 31588
Value w921(const Call& c) { (void)c;   const Value S37_12909 = c.fn->held_()[0];  Value a2_12913 = c[0]; Value i_12914 = c[1]; 
return ({ const Value t14339 = a2_12913; ({ const Value t14340[] = {Value(({ double t14341 = (num(get(S37_12909, NM(7), SITE(9111))) - 3.0); (t14341 + (num(i_12914) * 3.0)); })), get(S37_12909, NM(108), SITE(9112))}; invoke(t14339, NM(918), SITE(9113), t14340, uint32_t(2)); }); });
}
// function 31893
static Sleeper g980(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13025 = c[0]; 
Value a2_13026 = ({ const Value t14974 = S37_13025; ({ const Value t14975[] = {TX(684), TX(12)}; invoke(t14974, NM(920), SITE(9532), t14975, uint32_t(2)); }); });
(void)({ const Value t14976 = TX(676); set(a2_13026, NM(57), t14976, SITE(9533)); t14976; });
(void)(co_await Each{({ const Value t14977 = a2_13026; ({ const Value t14978[] = {get(S37_13025, NM(7), SITE(9534)), get(S37_13025, NM(108), SITE(9535))}; invoke(t14977, NM(918), SITE(9536), t14978, uint32_t(2)); }); })});
(void)({ const double t14979 = 1.0; set(a2_13026, NM(114), Value(t14979), SITE(9537)); t14979; });
(void)(co_await Each{({ const Value t14980 = a2_13026; ({ const Value t14981[] = {TX(675), ({ const Value t14982 = S37_13025; ({ const Value t14983[] = {Value(4.0), Value(7.0)}; invoke(t14982, NM(115), SITE(9538), t14983, uint32_t(2)); }); }), made(SHAPE(104), {TX(676)})}; invoke(t14980, NM(922), SITE(9539), t14981, uint32_t(3)); }); })});
Value g_13027 = ({ const Value t14984 = S37_13025; ({ const Value t14985[] = {TX(997), null, made(SHAPE(200), {add(get(S37_13025, NM(7), SITE(9540)), Value(9.0)), Value((num(get(S37_13025, NM(108), SITE(9541))) - 0.1)), Value(5.5), Value((-1.0)), TX(998)})}; invoke(t14984, NM(921), SITE(9542), t14985, uint32_t(3)); }); });
(void)({ const Value t14986 = S37_13025; ({ const Value t14987[] = {(equal(get(get(S37_13025, NM(939), SITE(9543)), NM(78), SITE(9544)), TX(35)) ? TX(999) : TX(1000)), Value((-12.0)), g_13027}; invoke(t14986, NM(902), SITE(9545), t14987, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t14988 = g_13027; ({ const Value t14989[] = {add(get(S37_13025, NM(7), SITE(9546)), Value(0.3)), Value(1.4), made(SHAPE(201), {Value(true), Value(false), Value(6.0)})}; invoke(t14988, NM(940), SITE(9547), t14989, uint32_t(3)); }); })});
(void)({ const Value t14990 = ({ 0.0; undefined; }); set(a2_13026, NM(57), t14990, SITE(9548)); t14990; });
(void)({ const Value t14991 = S37_13025; ({ const Value t14992[] = {({ const Value t14993 = a2_13026; ({ const Value t14994[] = {TX(1001), Value(2.2)}; invoke(t14993, NM(922), SITE(9549), t14994, uint32_t(2)); }); })}; invoke(t14991, NM(317), SITE(9550), t14992, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t14995 = g_13027; ({ const Value t14996[] = {Value((num(get(S37_13025, NM(7), SITE(9551))) - 11.0)), Value(7.0), made(SHAPE(201), {Value(true), Value(false), Value(6.5)})}; invoke(t14995, NM(940), SITE(9552), t14996, uint32_t(3)); }); })});
(void)({ const bool t14997 = true; set(g_13027, NM(928), Value(t14997), SITE(9553)); t14997; });
(void)(co_await Each{({ const Value t14998 = a2_13026; ({ const Value t14999[] = {TX(926), Value(1.6)}; invoke(t14998, NM(922), SITE(9554), t14999, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15000 = a2_13026; ({ const Value t15001[] = {TX(923), Value(2.0), made(SHAPE(183), {Value((-1.0))})}; invoke(t15000, NM(922), SITE(9555), t15001, uint32_t(3)); }); })});
if (truthy(({ const Value t15002 = S37_13025; ({ const Value t15003[] = {Value(0.5)}; invoke(t15002, NM(221), SITE(9556), t15003, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t15004 = a2_13026; ({ const Value t15005[] = {Value(9.0)}; invoke(t15004, NM(360), SITE(9557), t15005, uint32_t(1)); }); })});
}
(void)(co_await Each{({ const Value t15006 = a2_13026; ({ const Value t15007[] = {Value(1.0)}; invoke(t15006, NM(924), SITE(9558), t15007, uint32_t(1)); }); })});
co_return undefined;
}
Value w980(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g980(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32376
static Sleeper g1064(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13194 = c[0]; 
Value v_13195 = (co_await Each{({ const Value t16005 = S37_13194; ({ const Value t16006[] = {made(SHAPE(188), {TX(932), TX(1051), Value((num(({ const Value t16007 = get(get(S37_13194, NM(929), SITE(10270)), NM(861), SITE(10271)); !t16007.none() ? t16007 : Value(0.0); })) - 5.0))})}; invoke(t16005, NM(930), SITE(10272), t16006, uint32_t(1)); }); })});
if (!truthy(v_13195)) {
co_return undefined;
}
(void)({ const Value t16008 = S37_13194; ({ const Value t16009[] = {TX(1052), Value((-14.0)), v_13195}; invoke(t16008, NM(902), SITE(10273), t16009, uint32_t(3)); }); });
Value l_13196 = Value(array());
{ Box* i_13197 = box(Value(0.0));
for (bool t16010 = false;; t16010 = true) { if (t16010) { i_13197 = box(i_13197->v); (i_13197->v = Value((num(i_13197->v) + 1.0)));
 } if (!less(i_13197->v, Value(6.0), 0)) break;
{
(void)({ const Value t16011 = l_13196; ({ const Value t16012[] = {({ const Value t16013 = v_13195; ({ const Value t16014[] = {({ const Value t16015 = S37_13194; ({ const Value t16016[] = {TX(672), TX(886), TX(886), TX(718), TX(39)}; invoke(t16015, NM(919), SITE(10274), t16016, uint32_t(5)); }); }), Value((0.4 + (num(i_13197->v) * 0.15)))}; invoke(t16013, NM(924), SITE(10275), t16014, uint32_t(2)); }); })}; invoke(t16011, NM(2), SITE(10276), t16012, uint32_t(1)); }); });
Value a2_13198 = element(l_13196, i_13197->v);
(void)({ const Value t16017 = S37_13194; ({ const Value t16018[] = {({ const Value t16019 = Value(function(w1065, "", 0, {a2_13198, v_13195, Value(reinterpret_cast<uint64_t>(i_13197), 0), S37_13194}, 0)); call(t16019, undefined, nullptr, uint32_t(0)); })}; invoke(t16017, NM(317), SITE(10277), t16018, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t16020 = S37_13194; ({ const Value t16021[] = {Value(0.9)}; invoke(t16020, NM(856), SITE(10278), t16021, uint32_t(1)); }); })});
}
} }
(void)(co_await Each{({ const Value t16022 = S37_13194; ({ const Value t16023[] = {Value(24.0)}; invoke(t16022, NM(856), SITE(10279), t16023, uint32_t(1)); }); })});
(void)({ const Value t16024 = S37_13194; ({ const Value t16025[] = {TX(1053), Value((-14.0)), v_13195}; invoke(t16024, NM(902), SITE(10280), t16025, uint32_t(3)); }); });
for (Walk t16026(l_13196); t16026.next();) { Value a2_13199 = t16026.now();
(void)({ const Value t16027 = S37_13194; ({ const Value t16028[] = {({ const Value t16029 = v_13195; ({ const Value t16030[] = {a2_13199, Value(0.6)}; invoke(t16029, NM(931), SITE(10281), t16030, uint32_t(2)); }); })}; invoke(t16027, NM(317), SITE(10282), t16028, uint32_t(1)); }); });
}
(void)(co_await Each{({ const Value t16031 = S37_13194; ({ const Value t16032[] = {Value(function(w1066, "", 0, {l_13196}, 2)), Value(60.0)}; invoke(t16031, NM(935), SITE(10283), t16032, uint32_t(2)); }); })});
(void)({ const Value t16033 = v_13195; invoke(t16033, NM(932), SITE(10284), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t16034 = S37_13194; ({ const Value t16035[] = {Value(1.4)}; invoke(t16034, NM(856), SITE(10285), t16035, uint32_t(1)); }); })});
(void)({ const Value t16036 = v_13195; invoke(t16036, NM(933), SITE(10286), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w1064(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1064(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32824
Value w1129(const Call& c) { (void)c;     Value b_13342 = c[0]; 
return ({ const Value t17068 = b_13342; invoke(t17068, NM(924), SITE(10927), nullptr, uint32_t(0)); });
}
// function 32855
static Sleeper g1131(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13349 = c[0]; 
Value r_13350 = ({ const Value t17108 = S37_13349; ({ const Value t17109[] = {TX(912), TX(12)}; invoke(t17108, NM(920), SITE(10958), t17109, uint32_t(2)); }); }); Value c2_13351 = ({ const Value t17110 = S37_13349; ({ const Value t17111[] = {TX(718), TX(12)}; invoke(t17110, NM(920), SITE(10959), t17111, uint32_t(2)); }); }); Value s2_13352 = ({ const Value t17112 = S37_13349; ({ const Value t17113[] = {TX(886), TX(12)}; invoke(t17112, NM(920), SITE(10960), t17113, uint32_t(2)); }); });
(void)({ const Value t17114 = TX(624); set(c2_13351, NM(57), t17114, SITE(10961)); t17114; });
(void)({ const Value t17115 = c2_13351; const Value t17117 = get(t17115, NM(7), SITE(10962)); const Value t17118 = add(t17117, Value(1.0)); set(t17115, NM(7), t17118, SITE(10963)); t17118; });
(void)(co_await Each{({ const Value t17119 = S37_13349; ({ const Value t17120[] = {({ const Value t17121 = r_13350; ({ const Value t17122[] = {Value((num(get(S37_13349, NM(7), SITE(10964))) - 1.2)), get(S37_13349, NM(108), SITE(10965))}; invoke(t17121, NM(918), SITE(10966), t17122, uint32_t(2)); }); }), ({ const Value t17123 = c2_13351; ({ const Value t17124[] = {add(get(S37_13349, NM(7), SITE(10967)), Value(1.2)), get(S37_13349, NM(108), SITE(10968))}; invoke(t17123, NM(918), SITE(10969), t17124, uint32_t(2)); }); }), ({ const Value t17125 = s2_13352; ({ const Value t17126[] = {add(get(S37_13349, NM(7), SITE(10970)), Value(2.1)), get(S37_13349, NM(108), SITE(10971))}; invoke(t17125, NM(918), SITE(10972), t17126, uint32_t(2)); }); })}; invoke(t17119, NM(270), SITE(10973), t17120, uint32_t(3)); }); })});
(void)({ const double t17127 = 1.0; set(r_13350, NM(114), Value(t17127), SITE(10974)); t17127; });
(void)({ const double t17129 = ({ const double t17128 = (-1.0); set(s2_13352, NM(114), Value(t17128), SITE(10975)); t17128; }); set(c2_13351, NM(114), Value(t17129), SITE(10976)); t17129; });
{ double i_13353 = 0.0;
for (; (i_13353 < 3.0); (i_13353 = (i_13353 + 1.0))) {
{
(void)({ const Value t17131 = S37_13349; ({ const Value t17132[] = {({ const Value t17133 = c2_13351; ({ const Value t17134[] = {TX(620), Value(9.0), made(SHAPE(104), {TX(624)})}; invoke(t17133, NM(922), SITE(10977), t17134, uint32_t(3)); }); })}; invoke(t17131, NM(317), SITE(10978), t17132, uint32_t(1)); }); });
(void)({ const Value t17135 = S37_13349; ({ const Value t17136[] = {({ const Value t17137 = s2_13352; ({ const Value t17138[] = {TX(919), Value(9.0)}; invoke(t17137, NM(922), SITE(10979), t17138, uint32_t(2)); }); })}; invoke(t17135, NM(317), SITE(10980), t17136, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t17139 = r_13350; ({ const Value t17140[] = {TX(736), Value(6.0), made(SHAPE(104), {TX(994)})}; invoke(t17139, NM(922), SITE(10981), t17140, uint32_t(3)); }); })});
if ((i_13353 < 2.0)) {
{
Value p_13354 = ({ const Value t17141 = S37_13349; ({ const Value t17142[] = {TX(684), ({ const Value t17143 = S37_13349; ({ const Value t17144[] = {TX(12), TX(9)}; invoke(t17143, NM(919), SITE(10982), t17144, uint32_t(2)); }); })}; invoke(t17141, NM(920), SITE(10983), t17142, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t17145 = p_13354; ({ const Value t17146[] = {add(get(S37_13349, NM(7), SITE(10984)), Value(0.1)), get(S37_13349, NM(108), SITE(10985)), made(SHAPE(181), {Value(1.8)})}; invoke(t17145, NM(918), SITE(10986), t17146, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t17147 = p_13354; ({ const Value t17148[] = {TX(959), Value(2.0), made(SHAPE(183), {Value(1.0)})}; invoke(t17147, NM(922), SITE(10987), t17148, uint32_t(3)); }); })});
(void)({ const Value t17149 = S37_13349; ({ const Value t17150[] = {TX(1053), Value((-16.0)), r_13350}; invoke(t17149, NM(902), SITE(10988), t17150, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t17151 = S37_13349; ({ const Value t17152[] = {({ const Value t17153 = r_13350; ({ const Value t17154[] = {TX(923), Value(2.4)}; invoke(t17153, NM(922), SITE(10989), t17154, uint32_t(2)); }); }), ({ const Value t17155 = c2_13351; ({ const Value t17156[] = {TX(926), Value(2.0)}; invoke(t17155, NM(922), SITE(10990), t17156, uint32_t(2)); }); })}; invoke(t17151, NM(270), SITE(10991), t17152, uint32_t(2)); }); })});
(void)({ const Value t17157 = S37_13349; ({ const Value t17158[] = {({ const Value t17159 = p_13354; invoke(t17159, NM(924), SITE(10992), nullptr, uint32_t(0)); })}; invoke(t17157, NM(317), SITE(10993), t17158, uint32_t(1)); }); });
}
}
}
} }
(void)(co_await Each{({ const Value t17160 = S37_13349; ({ const Value t17161[] = {({ const Value t17162 = r_13350; ({ const Value t17163[] = {TX(816), Value(2.0)}; invoke(t17162, NM(922), SITE(10994), t17163, uint32_t(2)); }); }), ({ const Value t17164 = c2_13351; ({ const Value t17165[] = {TX(816), Value(2.0)}; invoke(t17164, NM(922), SITE(10995), t17165, uint32_t(2)); }); }), ({ const Value t17166 = s2_13352; ({ const Value t17167[] = {TX(974), Value(2.0)}; invoke(t17166, NM(922), SITE(10996), t17167, uint32_t(2)); }); })}; invoke(t17160, NM(270), SITE(10997), t17161, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t17168 = S37_13349; ({ const Value t17169[] = {({ const Value t17170 = r_13350; ({ const Value t17171[] = {Value((-1.0))}; invoke(t17170, NM(924), SITE(10998), t17171, uint32_t(1)); }); }), ({ const Value t17172 = c2_13351; ({ const Value t17173[] = {Value(1.0)}; invoke(t17172, NM(924), SITE(10999), t17173, uint32_t(1)); }); }), ({ const Value t17174 = s2_13352; ({ const Value t17175[] = {Value(1.0)}; invoke(t17174, NM(924), SITE(11000), t17175, uint32_t(1)); }); })}; invoke(t17168, NM(270), SITE(11001), t17169, uint32_t(3)); }); })});
co_return undefined;
}
Value w1131(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1131(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33098
Value w1167(const Call& c) { (void)c;     Value a2_13432 = c[0]; 
return ({ const Value t17738 = a2_13432; ({ const Value t17739[] = {Value((-1.0)), made(SHAPE(191), {Value(true)})}; invoke(t17738, NM(924), SITE(11408), t17739, uint32_t(2)); }); });
}
// function 34172
Value w1283(const Call& c) { (void)c;   const Value at14_13704 = c.fn->held_()[0]; const Value S37_13700 = c.fn->held_()[1];  Value a2_13705 = c[0]; Value i_13706 = c[1]; 
return ({ const Value t19818 = a2_13705; ({ const Value t19819[] = {add(at14_13704, Value(((num(i_13706) - 1.0) * 0.9))), ({ Value t19820 = get(S37_13700, NM(108), SITE(12795)); add(t19820, Value(((num(i_13706) - 1.0) * 0.14))); }), made(SHAPE(191), {Value(true)})}; invoke(t19818, NM(918), SITE(12796), t19819, uint32_t(3)); }); });
}
// oil 35154
static Sleeper g1384(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_14030 = c[0]; Value a2_14031 = c[1]; Value car3_14032 = c[2]; 
(void)({ const Value t21843 = S37_14030; ({ const Value t21844[] = {TX(1109), Value((-18.0)), a2_14031}; invoke(t21843, NM(902), SITE(14116), t21844, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21845 = a2_14031; ({ const Value t21846[] = {TX(1110), ({ const Value t21847 = S37_14030; ({ const Value t21848[] = {Value(4.0), Value(9.0)}; invoke(t21847, NM(115), SITE(14117), t21848, uint32_t(2)); }); }), made(SHAPE(183), {Value((-1.0))})}; invoke(t21845, NM(922), SITE(14118), t21846, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t21849 = a2_14031; ({ const Value t21850[] = {TX(60), Value(2.0), made(SHAPE(104), {TX(781)})}; invoke(t21849, NM(922), SITE(14119), t21850, uint32_t(3)); }); })});
if (truthy(({ const Value t21851 = S37_14030; ({ const Value t21852[] = {Value(0.4)}; invoke(t21851, NM(221), SITE(14120), t21852, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t21853 = a2_14031; ({ const Value t21854[] = {TX(988), Value(2.0)}; invoke(t21853, NM(922), SITE(14121), t21854, uint32_t(2)); }); })});
}
co_return undefined;
}
Value w1384(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1384(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// deepOurs 36956
Value f1482(Value x_14397, Value z_14398, Value L3_14348, Value w_14361, Value d_14362) { Globals& G = *now_; 
return ({ const Value t23435[] = {L3_14348, x_14397, z_14398, Value((num(w_14361) * 0.5)), Value((num(d_14362) * 0.6))}; call(G.deepIn_1156, undefined, t23435, uint32_t(5)); });
}
// limb6 39460
Value f1509(Value i_14577, Value l_14578, bool far7_14579, Value q2_14495, Value C5_14498, Value c2_14489, bool big3_14500) { 
Value f3_14580 = (truthy(get(q2_14495, NM(276), SITE(15651))) ? (far7_14579 ? get(C5_14498, NM(1008), SITE(15647)) : get(C5_14498, NM(276), SITE(15648))) : (far7_14579 ? get(C5_14498, NM(315), SITE(15649)) : get(C5_14498, NM(181), SITE(15650))));
(void)f1498(l_14578, c2_14489);
(void)({ const Value t23922 = f3_14580; set(c2_14489, NM(25), t23922, SITE(15652)); t23922; });
(void)({ const Value t23923 = c2_14489; invoke(t23923, NM(161), SITE(15653), nullptr, uint32_t(0)); });
if (truthy(({ const Value t23925 = ({ const Value t23924 = get(q2_14495, NM(1009), SITE(15654)); truthy(t23924) ? t23924 : get(q2_14495, NM(1010), SITE(15655)); }); truthy(t23925) ? t23925 : get(q2_14495, NM(838), SITE(15656)); }))) {
{
(void)({ const Value t23926 = c2_14489; invoke(t23926, NM(31), SITE(15657), nullptr, uint32_t(0)); });
(void)({ const Value t23927 = c2_14489; invoke(t23927, NM(290), SITE(15658), nullptr, uint32_t(0)); });
Value H6_14581 = element(element(get(q2_14495, NM(131), SITE(15659)), i_14577), 1.0);
if (truthy(get(q2_14495, NM(1009), SITE(15660)))) {
{
(void)({ const Value t23928 = (far7_14579 ? get(C5_14498, NM(1011), SITE(15661)) : element(C5_14498, element(get(q2_14495, NM(1009), SITE(15662)), 0.0))); set(c2_14489, NM(25), t23928, SITE(15663)); t23928; });
(void)({ const Value t23929 = c2_14489; ({ const Value t23930[] = {Value((-3.0)), Value((-0.1)), Value(6.0), Value(((num(H6_14581) * num(element(get(q2_14495, NM(1009), SITE(15664)), 1.0))) + 0.1))}; invoke(t23929, NM(44), SITE(15665), t23930, uint32_t(4)); }); });
}
}
if (truthy(get(q2_14495, NM(1010), SITE(15666)))) {
{
(void)({ const Value t23931 = get(C5_14498, NM(217), SITE(15667)); set(c2_14489, NM(25), t23931, SITE(15668)); t23931; });
(void)({ const Value t23932 = c2_14489; ({ const Value t23933[] = {Value((-3.0)), Value((num(H6_14581) * 0.42)), Value(6.0), Value((num(H6_14581) * 0.16))}; invoke(t23932, NM(44), SITE(15669), t23933, uint32_t(4)); }); });
}
}
if (truthy(({ const Value t23934 = get(q2_14495, NM(838), SITE(15670)); !truthy(t23934) ? t23934 : Value(big3_14500); }))) {
{
(void)({ const Value t23935 = get(C5_14498, NM(217), SITE(15671)); set(c2_14489, NM(158), t23935, SITE(15672)); t23935; });
(void)({ const double t23936 = (num(get(q2_14495, NM(838), SITE(15673))) * 0.5); set(c2_14489, NM(162), Value(t23936), SITE(15674)); t23936; });
(void)({ const Value t23937 = c2_14489; invoke(t23937, NM(159), SITE(15675), nullptr, uint32_t(0)); });
{ Value h4_14582 = Value(0.08);
for (; ({ Value t23940 = h4_14582; less(t23940, Value((num(H6_14581) * 0.95)), 0); }); (void)(h4_14582 = ({ Value t23938 = h4_14582; add(t23938, get(q2_14495, NM(838), SITE(15676))); }))) {
{
(void)({ const Value t23941 = c2_14489; ({ const Value t23942[] = {Value((-3.0)), h4_14582}; invoke(t23941, NM(166), SITE(15677), t23942, uint32_t(2)); }); });
(void)({ const Value t23943 = c2_14489; ({ const Value t23944[] = {Value(3.0), h4_14582}; invoke(t23943, NM(165), SITE(15678), t23944, uint32_t(2)); }); });
}
} }
(void)({ const Value t23945 = c2_14489; invoke(t23945, NM(163), SITE(15679), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t23946 = c2_14489; invoke(t23946, NM(38), SITE(15680), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// sitter 44998
Value f1656(double al_15718, Value o_15562, Value a2_15563, Value i_15558, Value d_15564, Value tone3_15575, Value grey_15596, Value base10_15585, Value ctx_15557, double W8_15582, double u_15583) { Globals& G = *now_; 
if (truthy(({ const Value t26435 = ({ const Value t26434 = ({ const bool t26433 = !truthy(get(o_15562, NM(1102), SITE(17459))); t26433 ? Value(t26433) : get(a2_15563, NM(371), SITE(17460)); }); truthy(t26434) ? t26434 : get(a2_15563, NM(927), SITE(17461)); }); truthy(t26435) ? t26435 : Value((al_15718 <= 0.0)); }))) {
return undefined;
}
Value w_15719 = ({ const Value t26436 = get(o_15562, NM(909), SITE(17462)); truthy(t26436) ? t26436 : G.DRIVES_1335; }); const Value t26437 = listOf(element(G.SEAT2_1292, i_15558)); Value X_15720 = element(t26437, 0.0); Value Y_15721 = element(t26437, 1.0); Value free4_15722 = get(d_15564, NM(1092), SITE(17463)); Value top2_15723 = (truthy(free4_15722) ? add(Y_15721, Value(68.0)) : Value(({ Value t26439 = add(Y_15721, Value(66.0)); Jmin(num(t26439), (num(({ const Value t26438[] = {i_15558}; call(G.browOf_1324, undefined, t26438, uint32_t(1)); })) - 8.0)); }))); double e_15724 = Jmax(0.0, (num(add(Y_15721, Value(68.0))) - num(top2_15723))); double hx7_15725 = ((num(X_15720) - 9.0) - (e_15724 * 0.5)); Value s2_15727 = listed({Value((hx7_15725 - 5.0)), Value((num(top2_15723) - 21.0))}); Value line8_15728 = (truthy(free4_15722) ? grey_15596 : ({ const Value t26440[] = {TX(1465)}; call(tone3_15575, undefined, t26440, uint32_t(1)); }));
(void)({ Value t26441 = f1608(glue({X_15720, TX(1), Value((num(Y_15721) - 4.0)), TX(1500), Value((num(X_15720) - 4.0)), TX(1), add(Y_15721, Value(14.0)), TX(1501), element(s2_15727, 0.0), TX(1), Value((num(element(s2_15727, 1.0)) - 6.0)), TX(1500), add(element(s2_15727, 0.0), Value(2.0)), TX(1), add(element(s2_15727, 1.0), Value(2.0)), TX(1502)})); f1658(t26441, f1657(get(w_15719, NM(161), SITE(17464)), free4_15722, tone3_15575), base10_15585, al_15718, ctx_15557, line8_15728, free4_15722, W8_15582, u_15583); });
(void)({ Value t26442 = f1608(glue({Value((hx7_15725 - 2.0)), TX(1), Value((num(top2_15723) - 18.0)), TX(1503), Value((hx7_15725 - 0.5)), TX(1), Value((num(top2_15723) - 8.0)), TX(1504)})); f1658(t26442, f1657(get(w_15719, NM(133), SITE(17465)), free4_15722, tone3_15575), base10_15585, al_15718, ctx_15557, line8_15728, free4_15722, W8_15582, u_15583); });
(void)({ Value t26444 = f1608(glue({element(s2_15727, 0.0), TX(1), Value((num(element(s2_15727, 1.0)) - 4.0)), TX(1505), add(element(s2_15727, 0.0), Value(14.0)), TX(1), Value((num(element(s2_15727, 1.0)) - 24.0)), TX(1506), add(X_15720, Value(34.0)), TX(1), Value(({ double t26443 = (num(element(s2_15727, 1.0)) - 12.0); Jmin(t26443, num(add(Y_15721, Value(32.0)))); })), TX(1504)})); f1658(t26444, f1657(get(w_15719, NM(161), SITE(17466)), free4_15722, tone3_15575), base10_15585, al_15718, ctx_15557, line8_15728, free4_15722, W8_15582, u_15583); });
(void)({ const Value t26445 = ctx_15557; invoke(t26445, NM(31), SITE(17467), nullptr, uint32_t(0)); });
(void)({ const Value t26446 = ctx_15557; ({ const Value t26447[] = {Value(hx7_15725), top2_15723}; invoke(t26446, NM(180), SITE(17468), t26447, uint32_t(2)); }); });
if (truthy(get(w_15719, NM(143), SITE(17469)))) {
{
(void)({ Value t26448 = call(G.HAT_1307, undefined, nullptr, uint32_t(0)); f1658(t26448, f1657(get(w_15719, NM(143), SITE(17470)), free4_15722, tone3_15575), base10_15585, al_15718, ctx_15557, line8_15728, free4_15722, W8_15582, u_15583); });
(void)({ const double t26449 = (num(base10_15585) * al_15718); set(ctx_15557, NM(45), Value(t26449), SITE(17471)); t26449; });
(void)({ const Value t26450 = G.GLASS2_1287; set(ctx_15557, NM(25), t26450, SITE(17472)); t26450; });
(void)({ const Value t26451 = ctx_15557; ({ const Value t26452[] = {call(G.VISOR_1308, undefined, nullptr, uint32_t(0))}; invoke(t26451, NM(161), SITE(17473), t26452, uint32_t(1)); }); });
}
} else {
{
Value h4_15733 = construct(global(NM(369), SITE(17474)), nullptr, uint32_t(0)); Value t_15734 = construct(global(NM(369), SITE(17475)), nullptr, uint32_t(0));
(void)({ const Value t26453 = h4_15733; ({ const Value t26454[] = {Value(0.0), Value(0.0), Value(10.0), Value(0.0), Value(G.TAU22_1284)}; invoke(t26453, NM(175), SITE(17476), t26454, uint32_t(5)); }); });
(void)f1658(h4_15733, f1657(get(w_15719, NM(133), SITE(17477)), free4_15722, tone3_15575), base10_15585, al_15718, ctx_15557, line8_15728, free4_15722, W8_15582, u_15583);
(void)({ const Value t26455 = t_15734; ({ const Value t26456[] = {Value((-0.9)), Value(0.9), Value(10.7), Value(0.35), Value((M_PI + 0.55))}; invoke(t26455, NM(175), SITE(17478), t26456, uint32_t(5)); }); });
(void)({ const Value t26457 = t_15734; invoke(t26457, NM(164), SITE(17479), nullptr, uint32_t(0)); });
(void)({ const Value t26458 = f1657(get(w_15719, NM(132), SITE(17480)), free4_15722, tone3_15575); set(ctx_15557, NM(25), t26458, SITE(17481)); t26458; });
(void)({ const Value t26459 = ctx_15557; ({ const Value t26460[] = {t_15734}; invoke(t26459, NM(161), SITE(17482), t26460, uint32_t(1)); }); });
}
}
(void)({ const Value t26461 = ctx_15557; invoke(t26461, NM(38), SITE(17483), nullptr, uint32_t(0)); });
return undefined;
}
// still12 45498
Value f1673(Value f3_15847, Value ctx_15557, double turn5_15839) { 
(void)({ const Value t27081 = ctx_15557; invoke(t27081, NM(31), SITE(17950), nullptr, uint32_t(0)); });
(void)({ const Value t27082 = ctx_15557; ({ const Value t27083[] = {Value(turn5_15839)}; invoke(t27082, NM(556), SITE(17951), t27083, uint32_t(1)); }); });
(void)call(f3_15847, undefined, nullptr, uint32_t(0));
(void)({ const Value t27084 = ctx_15557; invoke(t27084, NM(38), SITE(17952), nullptr, uint32_t(0)); });
return undefined;
}
// function 51333
Value w1768(const Call& c) { Globals& G = *now_; (void)c;   const Value C5_17013 = c.fn->held_()[0];  Value p2_17019 = c[0]; 
(void)({ const Value t29326 = p2_17019; ({ const Value t29327[] = {Value((-0.05)), Value(0.18), Value(0.1), Value(0.3), C5_17013}; invoke(t29326, NM(126), SITE(19163), t29327, uint32_t(5)); }); });
{ double e_17020 = 0.0;
for (; (e_17020 < 5.0); (e_17020 = (e_17020 + 1.0))) {
(void)({ const Value t29329 = p2_17019; ({ const Value t29330[] = {listed({listed({Value((-0.06)), Value((0.22 + (e_17020 * 0.05)))}), listed({Value(0.06), Value((0.22 + (e_17020 * 0.05)))})}), G.BLACK5_1499, Value(0.008)}; invoke(t29329, NM(183), SITE(19164), t29330, uint32_t(3)); }); });
} }
return undefined;
}
// function 51946
Value w1774(const Call& c) { Globals& G = *now_; (void)c;     Value p2_17057 = c[0]; 
return ({ const Value t29420[] = {p2_17057, Value(0.34)}; call(G.leaf_1568, undefined, t29420, uint32_t(2)); });
}
// function 52457
Value w1811(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_17147 = c.fn->held_()[0]; const double line8_17276 = num(c.fn->held_()[1]); const Value S37_17275 = c.fn->held_()[2];  Value X_17279 = c[0]; Value t_17280 = c[1]; Value i_17281 = c[2]; 
double r_17282 = (0.05 + (0.17 * Jpow(num(({ const Value t29987[] = {sd_17147, Value(1032.0), i_17281}; call(G.hash_224, undefined, t29987, uint32_t(3)); })), 2.2))); double v_17283 = ({ double t29990 = (line8_17276 + (0.5 * num(({ const Value t29988[] = {sd_17147, Value(1010.0), Value((num(X_17279) / 13.0))}; call(G.noise_225, undefined, t29988, uint32_t(3)); })))); (t29990 + ((num(({ const Value t29989[] = {sd_17147, Value(1033.0), i_17281}; call(G.hash_224, undefined, t29989, uint32_t(3)); })) - 0.5) * 0.5)); });
if ((v_17283 < (num(t_17280) - 0.6))) {
(void)({ const Value t29991 = S37_17275; ({ const Value t29992[] = {listed({X_17279, Value(v_17283), Value(r_17282), i_17281})}; invoke(t29991, NM(2), SITE(19454), t29992, uint32_t(1)); }); });
}
return undefined;
}
// grow3 52578
Value f1821(double i_17400, Value sd_17381, double n3_17353, Value G16_17380, Value world_17363, Value RG_17371, Value z_17354, Value z2_17355, Value land_17364, Value seaNow_17378, Value rill_17379) { Globals& G = *now_; 
double X_17401 = (num(add(Value(i_17400), ({ const Value t30111[] = {sd_17381, Value((1200.0 + n3_17353)), Value(i_17400)}; call(G.hash_224, undefined, t30111, uint32_t(3)); }))) * num(G16_17380)); const Value t30114 = listOf(({ const Value t30112 = world_17363; ({ const Value t30113[] = {Value(X_17401)}; invoke(t30112, NM(400), SITE(19535), t30113, uint32_t(1)); }); })); Value ka_17402 = element(t30114, 0.0); Value kb_17403 = element(t30114, 1.0); Value t_17404 = element(t30114, 2.0); Value R3_17405 = element(RG_17371, (less(({ const Value t30115[] = {sd_17381, Value((1220.0 + n3_17353)), Value(i_17400)}; call(G.hash_224, undefined, t30115, uint32_t(3)); }), t_17404, 0) ? kb_17403 : ka_17402));
if (truthy(({ const Value t30116 = get(R3_17405, NM(99), SITE(19536)); truthy(t30116) ? t30116 : get(R3_17405, NM(1290), SITE(19537)); }))) {
return null;
}
double u_17406 = (0.06 + (0.88 * num(({ const Value t30117[] = {sd_17381, Value((1240.0 + n3_17353)), Value(i_17400)}; call(G.hash_224, undefined, t30117, uint32_t(3)); })))); Value zz_17407 = ({ const Value t30118[] = {z_17354, z2_17355, Value(u_17406)}; call(G.mix3_221, undefined, t30118, uint32_t(3)); });
if (truthy(({ const Value t30123 = ({ const Value t30119 = get(land_17364, NM(334), SITE(19538)); ({ const Value t30120[] = {Value(X_17401), zz_17407}; invoke(t30119, NM(488), SITE(19539), t30120, uint32_t(2)); }); }); truthy(t30123) ? t30123 : Value(less(({ const Value t30121 = land_17364; ({ const Value t30122[] = {Value(X_17401), zz_17407}; invoke(t30121, NM(306), SITE(19540), t30122, uint32_t(2)); }); }), Value(2.0), 1)); }))) {
return null;
}
Value h1_17409 = ({ const Value t30124 = land_17364; ({ const Value t30125[] = {Value(X_17401), z_17354}; invoke(t30124, NM(53), SITE(19541), t30125, uint32_t(2)); }); }); Value h22_17410 = f1822(X_17401, z2_17355, world_17363, land_17364);
if (truthy(({ const Value t30128 = ({ const Value t30126 = seaNow_17378; !truthy(t30126) ? t30126 : Value((Jmin(num(h1_17409), num(h22_17410)) < 2.0)); }); truthy(t30128) ? t30128 : ({ const Value t30127 = rill_17379; !truthy(t30127) ? t30127 : Value(less(Value(Jmin(num(h1_17409), num(h22_17410))), add(rill_17379, Value(0.6)), 0)); }); }))) {
return null;
}
Value q2_17411 = ({ const Value t30129[] = {R3_17405}; call(G.bears_1595, undefined, t30129, uint32_t(1)); }); Value r_17412 = ({ const Value t30130[] = {sd_17381, Value((1260.0 + n3_17353)), Value(i_17400)}; call(G.hash_224, undefined, t30130, uint32_t(3)); }); Value k_17413 = (less(r_17412, element(q2_17411, 0.0), 0) ? TX(1742) : (less(r_17412, ({ Value t30136 = element(q2_17411, 0.0); add(t30136, element(q2_17411, 1.0)); }), 0) ? TX(89) : (less(r_17412, ({ Value t30135 = ({ Value t30134 = element(q2_17411, 0.0); add(t30134, element(q2_17411, 1.0)); }); add(t30135, element(q2_17411, 2.0)); }), 0) ? TX(1743) : (less(r_17412, ({ Value t30133 = ({ Value t30132 = ({ Value t30131 = element(q2_17411, 0.0); add(t30131, element(q2_17411, 1.0)); }); add(t30132, element(q2_17411, 2.0)); }); add(t30133, element(q2_17411, 3.0)); }), 0) ? TX(153) : null)))); double W8_17414 = (5.0 + (15.0 * Jpow(num(({ const Value t30137[] = {sd_17381, Value((1280.0 + n3_17353)), Value(i_17400)}; call(G.hash_224, undefined, t30137, uint32_t(3)); })), 2.0))); Value e_17415 = ({ const Value t30138 = land_17364; ({ const Value t30139[] = {Value((X_17401 + W8_17414)), z_17354}; invoke(t30138, NM(53), SITE(19542), t30139, uint32_t(2)); }); }); Value e2_17416 = f1822((X_17401 + W8_17414), z2_17355, world_17363, land_17364);
return made(SHAPE(335), {Value(X_17401), Value(u_17406), zz_17407, listed({h1_17409, h22_17410}), listed({e_17415, e2_17416}), k_17413, Value(W8_17414), Value((less(({ const Value t30140[] = {sd_17381, Value(1300.0), Value(((X_17401 / 60.0) + (n3_17353 * 5.0)))}; call(G.noise_225, undefined, t30140, uint32_t(3)); }), Value(0.0), 1) ? 1.0 : 0.0)), ({ const Value t30141[] = {sd_17381, Value((1310.0 + n3_17353)), Value(i_17400)}; call(G.hash_224, undefined, t30141, uint32_t(3)); }), Value(i_17400)});
}
// function 53214
Value w1889(const Call& c) { (void)c;     Value q2_17824 = c[0]; 
return Value(less(get(q2_17824, NM(187), SITE(20032)), Value(0.5), 2));
}
// mul 53867
Value f1947(Value k_18272, double s2_18273, Value b__18132, Value bare6_18140) { 
return listed({Value(({ double t31660 = ({ double t31659 = (num(b__18132) * s2_18273); (t31659 * num(element(bare6_18140, 0.0))); }); (t31660 * num(element(k_18272, 0.0))); })), Value(({ double t31662 = ({ double t31661 = (num(b__18132) * s2_18273); (t31661 * num(element(bare6_18140, 1.0))); }); (t31662 * num(element(k_18272, 1.0))); })), Value(({ double t31664 = ({ double t31663 = (num(b__18132) * s2_18273); (t31663 * num(element(bare6_18140, 2.0))); }); (t31664 * num(element(k_18272, 2.0))); }))});
}
// shadow3 58382
Value f2171(Value x_20346, double y_20347, double W8_20348, Value z_20349, Value dir_20350, Box* f3_18588, Box* dz_18580, Value world_18569, Box* L3_18624, Box* bore2_18631, Box* SOFT8_18627, Box* onGround_18630, Box* s2_18590, Box* carX_18598, Box* PX_18603, Box* PY_18604, Box* c2_18567, Box* yh_18600, Box* H0_18597) { Globals& G = *now_; if (missing(dir_20350)) dir_20350 = Value(1.0); 
double m3_20351 = (num(f3_18588->v) / num(add(z_20349, dz_18580->v))); double bareAir_20352 = (truthy(get(get(world_18569, NM(78), SITE(24048)), NM(848), SITE(24049))) ? 1.0 : 0.0); double sun_20353 = ({ double t37620 = ({ Value t37618 = get(L3_18624->v, NM(282), SITE(24050)); (num(t37618) * (1.0 - num(bore2_18631->v))); }); (t37620 * (truthy(bareAir_20352) ? 0.8 : ({ double t37619 = (0.3 + (0.1 * num(get(L3_18624->v, NM(262), SITE(24051))))); (t37619 * (1.0 - (0.3 * num(get(L3_18624->v, NM(1326), SITE(24052)))))); }))); });
if ((sun_20353 > 0.01)) {
{
Value D__20354 = ({ const Value t37621 = f74(get(L3_18624->v, NM(1035), SITE(24053)), Value(6.0)); set(G.drawRoad_6183, NM(1455), t37621, SITE(24054)); t37621; }); double high4_20355 = (((W8_20348 / m3_20351) > 7.0) ? 3.4 : 1.3); double half5_20356 = (num(get(SOFT8_18627->v, NM(187), SITE(24055))) * 0.5); Value cells3_20357 = ({ const Value t37622[] = {Value(({ double t37625 = (truthy(get(get(world_18569, NM(78), SITE(24056)), NM(848), SITE(24057))) ? 1.0 : 4.0); Jmax(t37625, (num(({ Value t37624 = get(SOFT8_18627->v, NM(188), SITE(24058)); add(t37624, Value(({ double t37623 = (num(get(SOFT8_18627->v, NM(187), SITE(24059))) * high4_20355); (t37623 * Jhypot(1.0, num(get(D__20354, NM(183), SITE(24060))))); }))); })) * m3_20351)); }))}; call(G.rings_356, undefined, t37622, uint32_t(1)); });
for (Walk t37626(cells3_20357); t37626.next();) { Value e_20358 = t37626.now();
{
Value p_20359 = f80(({ const Value t37630 = ({ Value t37627 = add(s2_18590->v, Value(((num(x_20346) - num(carX_18598->v)) / m3_20351))); double t37628 = (7.0 - num(dz_18580->v)); double t37629 = (num(e_20358) * half5_20356); f84(D__20354, onGround_18630->v, t37627, z_20349, (W8_20348 / m3_20351), dir_20350, t37628, t37629, (num(e_20358) * num(get(SOFT8_18627->v, NM(188), SITE(24061))))); }); ({ const Value t37631[] = {Value(function(w2172, "", 1, {Value(reinterpret_cast<uint64_t>(PX_18603), 0), Value(reinterpret_cast<uint64_t>(PY_18604), 0), Value(reinterpret_cast<uint64_t>(carX_18598), 0), Value(reinterpret_cast<uint64_t>(s2_18590), 0), Value(reinterpret_cast<uint64_t>(f3_18588), 0), Value(reinterpret_cast<uint64_t>(dz_18580), 0), Value(reinterpret_cast<uint64_t>(yh_18600), 0), Value(reinterpret_cast<uint64_t>(H0_18597), 0)}, 2))}; invoke(t37630, NM(16), SITE(24062), t37631, uint32_t(1)); }); })); double dy_20360 = (num(({ const Value t37632 = p_20359; ({ const Value t37633[] = {Value(function(w2173, "", 2, {}, 2)), Value(y_20347)}; invoke(t37632, NM(498), SITE(24063), t37633, uint32_t(2)); }); })) - y_20347); Value A4_20361 = ({ const Value t37634[] = {Value(({ double t37638 = (sun_20353 * num(({ const Value t37635[] = {Value(0.6), Value(1.0), Value(({ Value t37637 = get(D__20354, NM(183), SITE(24064)); (num(t37637) / num(({ const Value t37636 = get(get(L3_18624->v, NM(1035), SITE(24065)), NM(58), SITE(24066)); truthy(t37636) ? t37636 : Value(1.0); }))); }))}; call(G.mix3_221, undefined, t37635, uint32_t(3)); }))); (t37638 * num(get(SOFT8_18627->v, NM(32), SITE(24067)))); })), lengthOf(cells3_20357, SITE(24068))}; call(G.each_357, undefined, t37634, uint32_t(2)); }); Value long5_20362 = ({ const Value t37639[] = {Value(dy_20360), Value(4.0), Value(22.0)}; call(G.ease_223, undefined, t37639, uint32_t(3)); }); Value col_20363 = ({ const Value t37640[] = {G.BLACK7_1702, get(L3_18624->v, NM(78), SITE(24069)), Value((0.35 * num(long5_20362)))}; call(G.mixc2_1626, undefined, t37640, uint32_t(3)); });
if (less(long5_20362, Value(0.0), 1)) {
{
Value g_20367 = ({ const Value t37641 = c2_18567->v; ({ const Value t37642[] = {Value(0.0), Value(y_20347), Value(0.0), Value((y_20347 + dy_20360))}; invoke(t37641, NM(265), SITE(24070), t37642, uint32_t(4)); }); });
(void)({ const Value t37643 = g_20367; ({ const Value t37644[] = {Value(0.0), ({ const Value t37645[] = {col_20363, A4_20361}; call(G.css2_1625, undefined, t37645, uint32_t(2)); })}; invoke(t37643, NM(43), SITE(24071), t37644, uint32_t(2)); }); });
(void)({ const Value t37646 = g_20367; ({ const Value t37647[] = {Value(0.55), ({ const Value t37648[] = {col_20363, Value((num(A4_20361) * (1.0 - (0.35 * num(long5_20362)))))}; call(G.css2_1625, undefined, t37648, uint32_t(2)); })}; invoke(t37646, NM(43), SITE(24072), t37647, uint32_t(2)); }); });
(void)({ const Value t37649 = g_20367; ({ const Value t37650[] = {Value(1.0), ({ const Value t37651[] = {col_20363, Value((num(A4_20361) * (1.0 - (0.8 * num(long5_20362)))))}; call(G.css2_1625, undefined, t37651, uint32_t(2)); })}; invoke(t37649, NM(43), SITE(24073), t37650, uint32_t(2)); }); });
(void)({ const Value t37652 = g_20367; set(c2_18567->v, NM(25), t37652, SITE(24074)); t37652; });
}
} else {
(void)({ Value t37655 = c2_18567->v; ({ const Value t37654 = ({ const Value t37653[] = {G.BLACK7_1702, A4_20361}; call(G.css2_1625, undefined, t37653, uint32_t(2)); }); set(t37655, NM(25), t37654, SITE(24075)); t37654; }); });
}
(void)({ const Value t37656 = c2_18567->v; invoke(t37656, NM(159), SITE(24076), nullptr, uint32_t(0)); });
(void)({ const Value t37657 = p_20359; ({ const Value t37658[] = {Value(function(w2174, "", 2, {Value(reinterpret_cast<uint64_t>(c2_18567), 0)}, 2))}; invoke(t37657, NM(21), SITE(24077), t37658, uint32_t(1)); }); });
(void)({ const Value t37659 = c2_18567->v; invoke(t37659, NM(164), SITE(24078), nullptr, uint32_t(0)); });
(void)({ const Value t37660 = c2_18567->v; invoke(t37660, NM(161), SITE(24079), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ Value t37664 = c2_18567->v; ({ const Value t37663 = ({ const Value t37661[] = {G.BLACK7_1702, ({ const Value t37662[] = {Value((0.3 + (0.16 * num(get(L3_18624->v, NM(262), SITE(24080)))))), Value(6.0)}; call(G.each_357, undefined, t37662, uint32_t(2)); })}; call(G.css2_1625, undefined, t37661, uint32_t(2)); }); set(t37664, NM(25), t37663, SITE(24081)); t37663; }); });
{ double e_20370 = 0.0;
for (; (e_20370 < 6.0); (e_20370 = (e_20370 + 1.0))) {
{
double k2_20371 = ({ double t37666 = ((e_20370 - 2.5) / 2.5); (t37666 * (1.0 - ((0.85 * bareAir_20352) * num(get(L3_18624->v, NM(282), SITE(24082)))))); });
(void)({ const Value t37667 = c2_18567->v; invoke(t37667, NM(159), SITE(24083), nullptr, uint32_t(0)); });
(void)({ const Value t37668 = c2_18567->v; ({ const Value t37669[] = {add(x_20346, Value((W8_20348 * 0.02))), Value((y_20347 + 1.0)), Value((W8_20348 * (0.49 + (0.055 * k2_20371)))), Value(((Jmax(1.6, (m3_20351 * 0.2)) * (1.0 + (0.75 * k2_20371))) + 0.3)), Value(0.0), Value(0.0), Value(G.TAU33_1688)}; invoke(t37668, NM(160), SITE(24084), t37669, uint32_t(7)); }); });
(void)({ const Value t37670 = c2_18567->v; invoke(t37670, NM(161), SITE(24085), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// farAt 55490
Value f2259(Value X_20863, Value world_18569) { Globals& G = *now_; 
return ({ const Value t38758[] = {({ const Value t38759 = world_18569; ({ const Value t38760[] = {X_20863}; invoke(t38759, NM(116), SITE(24705), t38760, uint32_t(1)); }); })}; call(G.farOf_238, undefined, t38758, uint32_t(1)); });
}
// key7 59117
double f2348(Value q2_21307) { 
return ({ double t39340 = (Jround(num(get(q2_21307, NM(77), SITE(25188)))) * 10.0); (t39340 + std::floor(num(get(q2_21307, NM(115), SITE(25189))))); });
}
// function 60256
Value w2366(const Call& c) { (void)c;   const Value R3_21360 = c.fn->held_()[0]; Box* u_21380 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value c2_21357 = c.fn->held_()[2]; const Value K_21354 = c.fn->held_()[3];  Value z_21381 = c[0]; Value n3_21382 = c[1]; 
Value X_21383 = ({ Value t39570 = ({ const Value t39565 = R3_21360; ({ const Value t39566[] = {z_21381}; invoke(t39565, NM(83), SITE(25330), t39566, uint32_t(1)); }); }); add(t39570, Value((({ Value t39569 = u_21380->v; (num(t39569) * num(({ const Value t39567 = R3_21360; ({ const Value t39568[] = {z_21381}; invoke(t39567, NM(4), SITE(25331), t39568, uint32_t(1)); }); }))); }) / 8.0))); });
(void)({ const Value t39571 = c2_21357; const Value t39572 = element(t39571, (truthy(n3_21382) ? TX(102) : TX(103))); ({ const Value t39573[] = {({ const Value t39574 = K_21354; ({ const Value t39575[] = {X_21383, z_21381}; invoke(t39574, NM(296), SITE(25332), t39575, uint32_t(2)); }); }), ({ const Value t39576 = K_21354; ({ const Value t39577[] = {({ const Value t39578 = get(K_21354, NM(78), SITE(25333)); ({ const Value t39579[] = {X_21383, z_21381}; invoke(t39578, NM(53), SITE(25334), t39579, uint32_t(2)); }); }), z_21381}; invoke(t39576, NM(297), SITE(25335), t39577, uint32_t(2)); }); })}; call(t39572, t39571, t39573, uint32_t(2)); }); });
return undefined;
}
// function 69117
Value w2565(const Call& c) { (void)c;     Value __22749 = c[0]; Value e_22750 = c[1]; 
return listed({listed({Value((num(e_22750) * 1.06)), Value(3.2)}), listed({Value((num(e_22750) * 1.06)), Value(4.1)})});
}
// function 71642
Value w2630(const Call& c) { (void)c;   const double W8_23136 = num(c.fn->held_()[0]);  Value __23157 = c[0]; Value e_23158 = c[1]; 
return listed({listed({Value(((W8_23136 * num(e_23158)) / 12.0)), Value(3.3)}), listed({Value(((W8_23136 * num(e_23158)) / 12.0)), Value(4.2)})});
}
// pick 72155
Value w2666(const Call& c) { (void)c;   const Value r_23478 = c.fn->held_()[0]; const double i_23471 = num(c.fn->held_()[1]);  Value l_23493 = c[0]; Value n3_23494 = c[1]; 
return element(l_23493, double(i32(({ Value t43984 = f2664(n3_23494, i_23471); (num(t43984) * num(lengthOf(l_23493, SITE(28066)))); })) | i32(0.0)));
}
// ring6 73646
Value f2764(double k_24196, double dy_24197, double more7_24198, Value c2_24158, Value holes2_24180, Value f3_24168, Value dz_24169, Value PX_24163, Value PY_24164, double sm_24176, Value world_24162) { Globals& G = *now_; if (missing(more7_24198)) more7_24198 = 0.0; 
(void)({ const Value t45423 = c2_24158; invoke(t45423, NM(159), SITE(28953), nullptr, uint32_t(0)); });
for (Walk t45424(holes2_24180); t45424.next();) { const Value t45425 = listOf(t45424.now()); Value X_24199 = element(t45425, 0.0); Value z_24200 = element(t45425, 1.0); Value r_24201 = element(t45425, 2.0);
{
double m3_24202 = (num(f3_24168) / num(add(z_24200, dz_24169))); Value x_24203 = ({ const Value t45426[] = {X_24199, z_24200}; call(PX_24163, undefined, t45426, uint32_t(2)); }); Value y_24204 = add(({ const Value t45427[] = {f2763(X_24199, world_24162), z_24200}; call(PY_24164, undefined, t45427, uint32_t(2)); }), Value(dy_24197)); double R3_24205 = ((num(r_24201) * (1.0 + more7_24198)) * m3_24202);
(void)({ const Value t45428 = c2_24158; ({ const Value t45429[] = {add(add(x_24203, Value(R3_24205)), Value(((sm_24176 * m3_24202) * 0.5))), y_24204}; invoke(t45428, NM(166), SITE(28954), t45429, uint32_t(2)); }); });
(void)({ const Value t45430 = c2_24158; ({ const Value t45431[] = {x_24203, y_24204, Value(((R3_24205 * k_24196) + ((sm_24176 * m3_24202) * 0.5))), Value(Jmax(1.0, ((R3_24205 * k_24196) * 0.19))), Value(0.0), Value(0.0), Value(G.TAU39_2227)}; invoke(t45430, NM(160), SITE(28955), t45431, uint32_t(7)); }); });
}
}
return undefined;
}
// under12 75045
Value f2769(double w_24279, Value col_24280, double a2_24281, Value c2_24264, Value K_24257, double m3_24262) { Globals& G = *now_; 
(void)({ const Value t45682 = c2_24264; invoke(t45682, NM(31), SITE(29087), nullptr, uint32_t(0)); });
(void)({ const Value t45683 = c2_24264; ({ const Value t45684[] = {Value(1.0), Value(0.22)}; invoke(t45683, NM(155), SITE(29088), t45684, uint32_t(2)); }); });
(void)({ const Value t45685[] = {K_24257, Value(0.0), Value(0.0), Value((w_24279 * m3_24262)), col_24280, Value(a2_24281)}; call(G.glow2_2239, undefined, t45685, uint32_t(6)); });
(void)({ const Value t45686 = c2_24264; invoke(t45686, NM(38), SITE(29089), nullptr, uint32_t(0)); });
return undefined;
}
// function 88789
Value w3032(const Call& c) { Globals& G = *now_; (void)c;   const Value k_26709 = c.fn->held_()[0]; const Value w_26712 = c.fn->held_()[1]; const Value h4_26713 = c.fn->held_()[2]; const Value sd_26714 = c.fn->held_()[3];  Value B12_26715 = c[0]; 
return ({ const Value t50967 = G.S11_2721; const Value t50968 = element(t50967, k_26709); ({ const Value t50969[] = {B12_26715, w_26712, h4_26713, sd_26714}; call(t50968, t50967, t50969, uint32_t(4)); }); });
}
// function 89372
Value w3088(const Call& c) { Globals& G = *now_; (void)c;   const Value seen2_27114 = c.fn->held_()[0]; const double z_27141 = num(c.fn->held_()[1]); const Value thing2_27116 = c.fn->held_()[2]; const bool rock3_27113 = truthy(c.fn->held_()[3]); const Value Q2_27105 = c.fn->held_()[4]; const Value K_27104 = c.fn->held_()[5]; const Value busy3_27111 = c.fn->held_()[6]; const Value time_27109 = c.fn->held_()[7];  Value i_27142 = c[0]; Value r_27143 = c[1]; 
double X_27144 = (num(add(i_27142, Value(0.5))) * 15.0);
if (!f3083(Value(X_27144), Value(z_27141), Value(10.0), K_27104, Q2_27105)) {
return undefined;
}
if (less(({ const Value t51950[] = {Value(0.0)}; call(r_27143, undefined, t51950, uint32_t(1)); }), Value(0.14), 0)) {
{
for (Walk t51951(listed({Value((-4.4)), Value(0.0), Value(4.2)})); t51951.next();) { Value e_27148 = t51951.now();
(void)({ Value t51955 = add(Value(X_27144), e_27148); Value t51956 = add(Value((z_27141 - 1.0)), ({ const Value t51952[] = {Value(double(i32(num(add(e_27148, Value(9.0)))) | i32(0.0)))}; call(r_27143, undefined, t51952, uint32_t(1)); })); double t51957 = double(i32((5.0 + (2.0 * num(({ const Value t51953[] = {Value(2.0)}; call(r_27143, undefined, t51953, uint32_t(1)); }))))) | i32(0.0)); double t51958 = double(i32((7.0 + (3.0 * num(({ const Value t51954[] = {Value(3.0)}; call(r_27143, undefined, t51954, uint32_t(1)); }))))) | i32(0.0)); double t51959 = double(i32(double(i32(num(add(Value((num(i_27142) * 7.0)), e_27148))) | i32(0.0))) & i32(15.0)); f3086(TX(256), t51955, t51956, Value(t51957), Value(t51958), Value(t51959), get(G.TOWER2_2697, NM(261), SITE(32727)), seen2_27114, K_27104, Q2_27105); });
}
return undefined;
}
}
double h4_27145 = Jround((4.6 + (3.3 * (1.0 + double(i32((Jpow(num(({ const Value t51960[] = {Value(1.0)}; call(r_27143, undefined, t51960, uint32_t(1)); })), 1.4) * (rock3_27113 ? 7.0 : 4.0))) | i32(0.0)))))); double sd_27146 = std::floor((100000.0 * num(({ const Value t51961[] = {Value(4.0)}; call(r_27143, undefined, t51961, uint32_t(1)); }))));
Value own8_27147 = ({ const bool t51965 = less(({ const Value t51962[] = {Value(5.0)}; call(r_27143, undefined, t51962, uint32_t(1)); }), Value(0.74), 0); !t51965 ? Value(t51965) : ({ const Value t51963[] = {get(Q2_27105, NM(1153), SITE(32728)), ({ const Value t51964[] = {Value(6.0)}; call(r_27143, undefined, t51964, uint32_t(1)); })}; call(G.frontOf_2719, undefined, t51963, uint32_t(2)); }); });
if (truthy(own8_27147)) {
{
if (({ Value t51968 = ({ const Value t51966 = Q2_27105; ({ const Value t51967[] = {Value(X_27144), Value(z_27141)}; invoke(t51966, NM(1597), SITE(32729), t51967, uint32_t(2)); }); }); less(t51968, add(get(own8_27147, NM(182), SITE(32730)), Value(5.0)), 0); })) {
return undefined;
}
(void)({ const Value t51969[] = {K_27104, glue({TX(2125), get(Q2_27105, NM(49), SITE(32731)), get(Q2_27105, NM(1153), SITE(32732)), TX(488), i_27142}), Value(15.6), Value((-0.3)), Value(({ Value t51972 = ({ Value t51970 = get(own8_27147, NM(182), SITE(32733)); add(t51970, get(own8_27147, NM(13), SITE(32734))); }); Jmin(num(t51972), num(({ const Value t51971[] = {K_27104, Value(z_27141)}; call(G.up2_2750, undefined, t51971, uint32_t(2)); }))); })), ({ const Value t51973 = K_27104; ({ const Value t51974[] = {Value(X_27144), Value(z_27141)}; invoke(t51973, NM(296), SITE(32735), t51974, uint32_t(2)); }); }), ({ const Value t51975 = K_27104; ({ const Value t51976[] = {add(({ const Value t51977 = Q2_27105; ({ const Value t51978[] = {Value(X_27144)}; invoke(t51977, NM(364), SITE(32736), t51978, uint32_t(1)); }); }), Value(0.3)), Value(z_27141)}; invoke(t51975, NM(297), SITE(32737), t51976, uint32_t(2)); }); }), Value(({ Value t51979 = get(K_27104, NM(181), SITE(32738)); (num(t51979) / num(add(Value(z_27141), get(K_27104, NM(285), SITE(32739))))); })), Value(function(w3089, "", 1, {Q2_27105, own8_27147, Value(sd_27146), i_27142}, 2))}; call(G.lay_6355, undefined, t51969, uint32_t(9)); });
}
} else {
if (less(({ const Value t51980 = Q2_27105; ({ const Value t51981[] = {Value(X_27144), Value(z_27141)}; invoke(t51980, NM(1597), SITE(32740), t51981, uint32_t(2)); }); }), Value(h4_27145), 0)) {
return undefined;
} else {
(void)({ const Value t51982[] = {K_27104, glue({TX(2125), get(Q2_27105, NM(49), SITE(32741)), get(Q2_27105, NM(1153), SITE(32742)), TX(488), i_27142}), Value(15.6), Value((-0.3)), Value(Jmin((h4_27145 + 5.0), num(({ const Value t51983[] = {K_27104, Value(z_27141)}; call(G.up2_2750, undefined, t51983, uint32_t(2)); })))), ({ const Value t51984 = K_27104; ({ const Value t51985[] = {Value(X_27144), Value(z_27141)}; invoke(t51984, NM(296), SITE(32743), t51985, uint32_t(2)); }); }), ({ const Value t51986 = K_27104; ({ const Value t51987[] = {add(({ const Value t51988 = Q2_27105; ({ const Value t51989[] = {Value(X_27144)}; invoke(t51988, NM(364), SITE(32744), t51989, uint32_t(1)); }); }), Value(0.3)), Value(z_27141)}; invoke(t51986, NM(297), SITE(32745), t51987, uint32_t(2)); }); }), Value(({ Value t51990 = get(K_27104, NM(181), SITE(32746)); (num(t51990) / num(add(Value(z_27141), get(K_27104, NM(285), SITE(32747))))); })), Value(function(w3090, "", 1, {Value(h4_27145), Value(sd_27146), Value(rock3_27113), i_27142, Q2_27105}, 2))}; call(G.lay_6355, undefined, t51982, uint32_t(9)); });
}
}
if (!truthy(get(K_27104, NM(1606), SITE(32748)))) {
{
{ double e_27151 = 0.0;
for (; (e_27151 < 2.0); (e_27151 = (e_27151 + 1.0))) {
if (({ Value t51993 = ({ const Value t51992[] = {Value((10.0 + e_27151))}; call(r_27143, undefined, t51992, uint32_t(1)); }); less(t51993, Value(((0.55 * num(busy3_27111)) + 0.1)), 0); })) {
{
double T4_27152 = (14.0 + (16.0 * num(({ const Value t51994[] = {Value((12.0 + e_27151))}; call(r_27143, undefined, t51994, uint32_t(1)); })))); double u_27153 = Jmod((num(add(time_27109, Value((90.0 * num(({ const Value t51995[] = {Value((14.0 + e_27151))}; call(r_27143, undefined, t51995, uint32_t(1)); })))))) / T4_27152), 2.0); double q2_27154 = ((u_27153 < 1.0) ? u_27153 : (2.0 - u_27153)); double a2_27155 = ({ double t51998 = (num(({ const Value t51996[] = {Value(q2_27154), Value(0.1), Value(0.42)}; call(G.ease_223, undefined, t51996, uint32_t(3)); })) * 0.5); (t51998 + (num(({ const Value t51997[] = {Value(q2_27154), Value(0.6), Value(0.9)}; call(G.ease_223, undefined, t51997, uint32_t(3)); })) * 0.5)); }); double dir_27156 = ((u_27153 < 1.0) ? 1.0 : (-1.0)); bool go4_27157 = (((q2_27154 > 0.1) && (q2_27154 < 0.42)) || ((q2_27154 > 0.6) && (q2_27154 < 0.9)));
(void)({ double t52004 = (truthy(own8_27147) ? (z_27141 - 0.8) : (z_27141 + 0.4)); Value t52005 = ({ Obj* t51999 = object(5); copyInto(t51999, f3065(Value(std::floor((num(({ const Value t52000[] = {Value((16.0 + e_27151))}; call(r_27143, undefined, t52000, uint32_t(1)); })) * 1000000.0))))); t51999->put(NM(113), (go4_27157 ? ({ 0.0; undefined; }) : ({ Value t52002 = listed({TX(61), TX(58), TX(762), TX(60)}); element(t52002, double(i32((num(({ const Value t52001[] = {Value((18.0 + e_27151))}; call(r_27143, undefined, t52001, uint32_t(1)); })) * 4.0)) | i32(0.0))); }))); t51999->put(NM(111), (go4_27157 ? Value((((a2_27155 * 7.6) / 0.72) * M_PI)) : ({ 0.0; undefined; }))); t51999->put(NM(114), Value(dir_27156)); t51999->put(NM(49), Value(({ double t52003 = (num(i_27142) * 3.0); (t52003 + e_27151); }))); Value{t51999}; }); f3068(K_27104, Value(((X_27144 - 5.0) + (7.6 * a2_27155))), Value(t52004), t52005, (truthy(own8_27147) ? 0.0 : 0.35)); });
}
}
} }
}
}
if (((!truthy(own8_27147) && (h4_27145 > 9.0)) && less(({ const Value t52006[] = {Value(20.0)}; call(r_27143, undefined, t52006, uint32_t(1)); }), Value(0.5), 0))) {
{
Value l_27158 = ({ const Value t52007[] = {Value(sd_27146), Value(14.4), Value(h4_27145)}; call(G.balconies_2759, undefined, t52007, uint32_t(3)); }); Value q2_27159 = element(l_27158, double(i32(({ Value t52009 = ({ const Value t52008[] = {Value(21.0)}; call(r_27143, undefined, t52008, uint32_t(1)); }); (num(t52009) * num(lengthOf(l_27158, SITE(32749)))); })) | i32(0.0)));
if (truthy(q2_27159)) {
{
Value x_27160 = ({ Value t52012 = add(Value(X_27144), element(q2_27159, 0.0)); add(t52012, Value(({ Value t52011 = element(q2_27159, 1.0); (num(t52011) * (0.68 + (0.24 * num(({ const Value t52010[] = {Value(22.0)}; call(r_27143, undefined, t52010, uint32_t(1)); }))))); }))); }); double m3_27161 = ({ Value t52013 = get(K_27104, NM(181), SITE(32750)); (num(t52013) / num(add(Value(z_27141), get(K_27104, NM(285), SITE(32751))))); }); Value P15_27162 = ({ const Value t52014[] = {K_27104, ({ const Value t52015 = K_27104; ({ const Value t52016[] = {x_27160, Value(z_27141)}; invoke(t52015, NM(296), SITE(32752), t52016, uint32_t(2)); }); }), ({ const Value t52017 = K_27104; ({ const Value t52018[] = {({ const Value t52019 = get(K_27104, NM(119), SITE(32753)); ({ const Value t52020[] = {x_27160}; invoke(t52019, NM(40), SITE(32754), t52020, uint32_t(1)); }); }), Value(z_27141)}; invoke(t52017, NM(297), SITE(32755), t52018, uint32_t(2)); }); }), Value(m3_27161), ({ const Value t52021 = K_27104; ({ const Value t52022[] = {get(K_27104, NM(48), SITE(32756)), Value(0.5)}; invoke(t52021, NM(233), SITE(32757), t52022, uint32_t(2)); }); })}; call(G.pen5_2238, undefined, t52014, uint32_t(5)); }); Value t_27163 = ({ const Value t52023 = K_27104; ({ const Value t52024[] = {({ const Value t52025 = K_27104; ({ const Value t52026[] = {({ const Value t52027 = get(K_27104, NM(171), SITE(32758)); ({ const Value t52028[] = {listed({Value(200.0), Value(206.0), Value(206.0)})}; invoke(t52027, NM(267), SITE(32759), t52028, uint32_t(1)); }); }), listed({Value(96.0), Value(100.0), Value(104.0)}), get(get(K_27104, NM(171), SITE(32760)), NM(203), SITE(32761))}; invoke(t52025, NM(234), SITE(32762), t52026, uint32_t(3)); }); })}; invoke(t52023, NM(233), SITE(32763), t52024, uint32_t(1)); }); });
(void)({ Value t52034 = ({ Obj* t52029 = object(4); copyInto(t52029, f3065(Value(std::floor((num(({ const Value t52030[] = {Value(23.0)}; call(r_27143, undefined, t52030, uint32_t(1)); })) * 1000000.0))))); t52029->put(NM(113), ({ Value t52032 = listed({TX(61), TX(674), TX(59), TX(58)}); element(t52032, double(i32((num(({ const Value t52031[] = {Value(24.0)}; call(r_27143, undefined, t52031, uint32_t(1)); })) * 4.0)) | i32(0.0))); })); t52029->put(NM(114), Value((less(({ const Value t52033[] = {Value(25.0)}; call(r_27143, undefined, t52033, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))); t52029->put(NM(49), i_27142); Value{t52029}; }); f3068(K_27104, x_27160, Value(z_27141), t52034, (num(element(q2_27159, 2.0)) - 0.13)); });
(void)({ const Value t52035 = P15_27162; ({ const Value t52036[] = {listed({listed({listed({Value((-0.5)), add(element(q2_27159, 2.0), Value(0.65))}), listed({Value(0.5), add(element(q2_27159, 2.0), Value(0.65))})})}), t_27163, Value(Jmax(1.0, (0.07 * m3_27161)))}; invoke(t52035, NM(246), SITE(32764), t52036, uint32_t(3)); }); });
(void)({ const Value t52037 = P15_27162; ({ const Value t52038[] = {({ const Value t52039 = listed({Value((-0.4)), Value(0.0), Value(0.4)}); ({ const Value t52040[] = {Value(function(w3091, "", 1, {q2_27159}, 2))}; invoke(t52039, NM(16), SITE(32765), t52040, uint32_t(1)); }); }), t_27163, Value(Jmax(0.7, (0.03 * m3_27161)))}; invoke(t52037, NM(246), SITE(32766), t52038, uint32_t(3)); }); });
}
}
}
}
return undefined;
}
// function 89518
Value w3111(const Call& c) { (void)c;   const Value K_27104 = c.fn->held_()[0]; const Value Q2_27105 = c.fn->held_()[1]; Box* e_27215 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value busy3_27111 = c.fn->held_()[3];   
return ({ double t52122 = (40.0 + (num(e_27215->v) * 0.7)); double t52123 = (3.0 + (num(e_27215->v) * 0.35)); double t52124 = (0.7 * num(busy3_27111)); Value t52125 = add(Value(10.0), e_27215->v); f3074(K_27104, Q2_27105, t52122, t52123, 34.0, t52124, num(t52125), made(SHAPE(475), {Value(true), Value(0.4), Value(0.0), Value(function(w3112, "look", 1, {}, 2))})); });
}
// P14 90250
Value f3193(Value q2_27739, Value K_27719) { 
return ({ const Value t53529 = K_27719; ({ const Value t53530[] = {({ const Value t53531 = K_27719; ({ const Value t53532[] = {q2_27739, listed({Value(8.0), Value(9.0), Value(12.0)}), Value(0.35)}; invoke(t53531, NM(234), SITE(33604), t53532, uint32_t(3)); }); })}; invoke(t53529, NM(233), SITE(33605), t53530, uint32_t(1)); }); });
}
// function 92136
Value w3307(const Call& c) { (void)c;   const Value K_28593 = c.fn->held_()[0]; const double a2_28604 = num(c.fn->held_()[1]); const double m3_28600 = num(c.fn->held_()[2]);  Value cc_28605 = c[0]; 
(void)({ const Value t55288 = ({ const Value t55286 = K_28593; ({ const Value t55287[] = {listed({Value(170.0), Value(226.0), Value(255.0)}), Value((0.55 + (0.35 * a2_28604)))}; invoke(t55286, NM(233), SITE(34713), t55287, uint32_t(2)); }); }); set(cc_28605, NM(158), t55288, SITE(34714)); t55288; });
(void)({ const double t55289 = Jmax(0.05, (1.4 / m3_28600)); set(cc_28605, NM(162), Value(t55289), SITE(34715)); t55289; });
(void)({ const Value t55290 = cc_28605; invoke(t55290, NM(159), SITE(34716), nullptr, uint32_t(0)); });
(void)({ const Value t55291 = cc_28605; ({ const Value t55292[] = {Value((-2.1)), Value(0.6)}; invoke(t55291, NM(166), SITE(34717), t55292, uint32_t(2)); }); });
(void)({ const Value t55293 = cc_28605; ({ const Value t55294[] = {Value(0.0), Value(0.48), Value(2.1), Value(0.6)}; invoke(t55293, NM(212), SITE(34718), t55294, uint32_t(4)); }); });
(void)({ const Value t55295 = cc_28605; invoke(t55295, NM(163), SITE(34719), nullptr, uint32_t(0)); });
return undefined;
}
// y 94400
double f3377(double h4_29130, Value base10_29112, double u_29109) { 
return (num(base10_29112) - ((h4_29130 / 1000.0) * u_29109));
}
// r 95370
Value f3469(double n3_29878, Value s2_29865) { Globals& G = *now_; 
return ({ const Value t58129[] = {s2_29865, Value(n3_29878), Value(35.0)}; call(G.hash_224, undefined, t58129, uint32_t(3)); });
}
// function 95539
Value w3484(const Call& c) { (void)c;     Value v_29952 = c[0]; 
return Value((num(v_29952) * 0.86));
}
// function 95977
Value w3538(const Call& c) { Globals& G = *now_; (void)c;   const Value K_30311 = c.fn->held_()[0];  Value X_30313 = c[0]; 
return ({ Value t59219; t59219 = ({ const Value t59221 = ({ const Value t59220[] = {K_30311, X_30313}; call(G.lookAt2_3019, undefined, t59220, uint32_t(2)); }); if (t59221.none()) goto L59218; get(t59221, NM(91), SITE(36891)); }); L59218: t59219; });
}
// e 101019
Value f3679(Value y_31448, Value d_31449, Value p_31443, double q2_31446, Value out10_31433) { Globals& G = *now_; 
Value v_31450 = ({ const Value t62123[] = {p_31443, add(Value(q2_31446), d_31449)}; call(G.bow2_3190, undefined, t62123, uint32_t(2)); });
return listed({({ Value t62124 = get(p_31443, NM(7), SITE(38298)); add(t62124, Value((num(get(p_31443, NM(128), SITE(38299))) * num(v_31450)))); }), Value((num(y_31448) - num(get(out10_31433, NM(8), SITE(38300))))), ({ Value t62125 = get(p_31443, NM(108), SITE(38301)); add(t62125, Value((num(get(p_31443, NM(115), SITE(38302))) * num(v_31450)))); })});
}
Value w3679(const Call& c) { (void)c; const Value p_31443 = c.fn->held_()[0]; const double q2_31446 = num(c.fn->held_()[1]); const Value out10_31433 = c.fn->held_()[2]; return Value(f3679(c[0], c[1], p_31443, q2_31446, out10_31433)); }
// X 102208
Value f3764(Value v_32194, Value lo_32177, bool flip4_32179, double wide4_32172, double high4_32166, double k_32171) { 
return add(lo_32177, Value((flip4_32179 ? ((wide4_32172 - (high4_32166 * 0.17)) - (num(v_32194) * k_32171)) : ((high4_32166 * 0.17) + (num(v_32194) * k_32171)))));
}
// line8 104718
Value f3833(Value p_32708, double w_32709, double f3_32710, double z_32711, Value out10_32651) { 
return ({ const Value t64077 = out10_32651; ({ const Value t64078[] = {made(SHAPE(581), {p_32708, Value(w_32709), listed({Value(f3_32710), Value(f3_32710), Value(f3_32710)}), Value(z_32711)})}; invoke(t64077, NM(2), SITE(39249), t64078, uint32_t(1)); }); });
}
// stroke 104718
Value f3835(Value a3_32716, Value b2_32717, double w_32718, Value c2_32719, double z_32720, double v_32721, Value out10_32651) { if (missing(v_32721)) v_32721 = w_32718; 
return f3834(listed({listed({element(a3_32716, 0.0), Value((num(element(a3_32716, 1.0)) - (w_32718 / 2.0)))}), listed({element(b2_32717, 0.0), Value((num(element(b2_32717, 1.0)) - (v_32721 / 2.0)))}), listed({element(b2_32717, 0.0), add(element(b2_32717, 1.0), Value((v_32721 / 2.0)))}), listed({element(a3_32716, 0.0), add(element(a3_32716, 1.0), Value((w_32718 / 2.0)))})}), c2_32719, z_32720, undefined, out10_32651);
}
// function 107816
Value w4035(const Call& c) { (void)c;     Value m3_33982 = c[0]; 
return made(SHAPE(599), {m3_33982, f4032(get(m3_33982, NM(183), SITE(40912))), get(m3_33982, NM(450), SITE(40913))});
}
// function 108701
Value w4126(const Call& c) { (void)c;     Value a2_34562 = c[0]; Value b_34563 = c[1]; 
return Value(({ Value t67238 = element(b_34563, 0.0); (num(t67238) - num(element(a2_34562, 0.0))); }));
}
// function 109049
Value w4142(const Call& c) { (void)c;     Value a2_34663 = c[0]; Value b_34664 = c[1]; 
return Value(({ Value t67463 = get(b_34664, NM(217), SITE(41827)); (num(t67463) - num(get(a2_34663, NM(217), SITE(41828)))); }));
}
// function 112963
Value w4367(const Call& c) { (void)c;   const double k_36019 = num(c.fn->held_()[0]);  Value v_36020 = c[0]; 
return Value((num(v_36020) * k_36019));
}
// shape9 113048
Value w4389(const Call& c) { Globals& G = *now_; (void)c;     Value gl_36089 = c[0]; const Value t69670 = c[1]; needObject(t69670); Value side7_36090 = get(t69670, NM(84), SITE(43156)); Value E2_36091 = get(t69670, NM(503), SITE(43157)); Value body3_36092 = get(t69670, NM(6), SITE(43158)); Box* trim_36093 = box(get(t69670, NM(1056), SITE(43159))); Value big3_36094 = get(t69670, NM(30), SITE(43160)); Box* more7_36095 = box(get(t69670, NM(112), SITE(43161))); 
if (truthy(({ const Value t69671 = get(E2_36091, NM(568), SITE(43162)); !truthy(t69671) ? t69671 : trim_36093->v; }))) {
{
(void)(more7_36095->v = ({ Obj* t69672 = object(2); copyInto(t69672, more7_36095->v); t69672->put(NM(568), trim_36093->v); Value{t69672}; }));
(void)(trim_36093->v = null);
}
}
(void)({ Value t69673 = trim_36093->v; if (!truthy(t69673)) { t69673 = get(E2_36091, NM(1056), SITE(43163)); trim_36093->v = t69673; } t69673; });
Value ink_36096 = trim_36093->v;
if (((!truthy(get(side7_36090, NM(94), SITE(43164))) && !truthy(get(E2_36091, NM(497), SITE(43165)))) && !truthy(get(E2_36091, NM(1056), SITE(43166))))) {
(void)(trim_36093->v = null);
}
double S37_36097 = (truthy(big3_36094) ? 2048.0 : 1024.0); Value own8_36098 = ({ const Value t69675 = ({ const Value t69674 = big3_36094; !truthy(t69674) ? t69674 : get(E2_36091, NM(1279), SITE(43167)); }); !truthy(t69675) ? t69675 : Value(!truthy(get(E2_36091, NM(637), SITE(43168)))); }); double TT_36099 = (truthy(own8_36098) ? (S37_36097 * 1.5) : S37_36097); Value atlas2_36100 = ({ const Value t69676[] = {Value(S37_36097), Value(TT_36099)}; call(G.sheet5_3615, undefined, t69676, uint32_t(2)); }); Value w_36101 = get(E2_36091, NM(4), SITE(43169)); double h4_36102 = ({ Value t69678 = get(E2_36091, NM(182), SITE(43170)); Jmax(num(t69678), num(({ const Value t69677 = get(side7_36090, NM(428), SITE(43171)); truthy(t69677) ? t69677 : Value(0.0); }))); }); Value len2_36103 = get(side7_36090, NM(58), SITE(43172)); double half5_36104 = (S37_36097 / 2.0); double kS_36105 = Jmin((S37_36097 / num(add(len2_36103, Value(6.0)))), ((S37_36097 * 0.3) / ((h4_36102 * 1.06) + 4.0))); double sideY_36106 = (S37_36097 * 0.32); double tw_36107 = (S37_36097 / 3.0); double th2_36108 = (S37_36097 * 0.33); double kE_36109 = Jmin((tw_36107 / ((num(w_36101) * 1.08) + 4.0)), (th2_36108 / ((h4_36102 * 1.05) + 3.0))); Value c2_36110 = atlas2_36100;
(void)({ half5_36104; undefined; });
(void)({ const Value t69679 = c2_36110; invoke(t69679, NM(31), SITE(43173), nullptr, uint32_t(0)); });
(void)({ const Value t69680 = c2_36110; invoke(t69680, NM(159), SITE(43174), nullptr, uint32_t(0)); });
(void)({ const Value t69681 = c2_36110; ({ const Value t69682[] = {Value(0.0), Value(0.0), Value(S37_36097), Value(sideY_36106)}; invoke(t69681, NM(214), SITE(43175), t69682, uint32_t(4)); }); });
(void)({ const Value t69683 = c2_36110; invoke(t69683, NM(290), SITE(43176), nullptr, uint32_t(0)); });
(void)({ const Value t69684 = c2_36110; ({ const Value t69685[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value((3.0 * kS_36105)), Value((sideY_36106 - 3.0))}; invoke(t69684, NM(1039), SITE(43177), t69685, uint32_t(6)); }); });
(void)({ const Value t69686 = side7_36090; ({ const Value t69687[] = {c2_36110, Value(kS_36105)}; invoke(t69686, NM(307), SITE(43178), t69687, uint32_t(2)); }); });
(void)({ const Value t69688 = c2_36110; invoke(t69688, NM(38), SITE(43179), nullptr, uint32_t(0)); });
Value Ol_36111 = (truthy(get(E2_36091, NM(637), SITE(43181))) ? null : f4373(side7_36090, h4_36102, c2_36110, S37_36097, kS_36105, (sideY_36106 - 3.0), element(({ const Value t69689 = get(E2_36091, NM(743), SITE(43180)); truthy(t69689) ? t69689 : listed({Value(17.0), Value(33.0)}); }), 1.0)));
if (truthy(({ const Value t69690 = get(side7_36090, NM(541), SITE(43182)); !truthy(t69690) ? t69690 : Ol_36111; }))) {
{
double z0_36148 = (num(get(get(side7_36090, NM(541), SITE(43183)), NM(108), SITE(43184))) - 24.0); Value z1_36149 = add(get(get(side7_36090, NM(541), SITE(43185)), NM(108), SITE(43186)), Value(30.0));
(void)({ const Value t69691 = c2_36110; invoke(t69691, NM(31), SITE(43187), nullptr, uint32_t(0)); });
(void)({ const Value t69692 = c2_36110; invoke(t69692, NM(159), SITE(43188), nullptr, uint32_t(0)); });
(void)({ const Value t69693 = c2_36110; ({ const Value t69694[] = {Value(f4390(Value(z0_36148), kS_36105)), Value(sideY_36106)}; invoke(t69693, NM(166), SITE(43189), t69694, uint32_t(2)); }); });
{ double z_36154 = z0_36148;
for (; less(Value(z_36154), z1_36149, 2); (void)(z_36154 = (z_36154 + 2.0))) {
(void)({ const Value t69696 = c2_36110; ({ const Value t69697[] = {Value(f4390(Value(z_36154), kS_36105)), Value(f4391(z_36154, sideY_36106, Ol_36111, len2_36103, kS_36105))}; invoke(t69696, NM(165), SITE(43190), t69697, uint32_t(2)); }); });
} }
(void)({ const Value t69698 = c2_36110; ({ const Value t69699[] = {Value(f4390(z1_36149, kS_36105)), Value(sideY_36106)}; invoke(t69698, NM(165), SITE(43191), t69699, uint32_t(2)); }); });
(void)({ const Value t69700 = c2_36110; invoke(t69700, NM(164), SITE(43192), nullptr, uint32_t(0)); });
(void)({ const Value t69701 = c2_36110; invoke(t69701, NM(290), SITE(43193), nullptr, uint32_t(0)); });
(void)({ const Value t69702 = c2_36110; ({ const Value t69703[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value((3.0 * kS_36105)), Value((sideY_36106 - 3.0))}; invoke(t69702, NM(1039), SITE(43194), t69703, uint32_t(6)); }); });
(void)({ const Value t69704 = side7_36090; ({ const Value t69705[] = {c2_36110, Value(kS_36105), Value(true)}; invoke(t69704, NM(307), SITE(43195), t69705, uint32_t(3)); }); });
(void)({ const Value t69706 = c2_36110; invoke(t69706, NM(38), SITE(43196), nullptr, uint32_t(0)); });
}
}
if (!truthy(get(E2_36091, NM(637), SITE(43197)))) {
{
(void)({ const Value t69707 = c2_36110; invoke(t69707, NM(31), SITE(43198), nullptr, uint32_t(0)); });
(void)({ const Value t69708 = TX(2512); set(c2_36110, NM(220), t69708, SITE(43199)); t69708; });
(void)({ const Value t69709 = c2_36110; ({ const Value t69710[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t69709, NM(1039), SITE(43200), t69710, uint32_t(6)); }); });
Value g_36155 = ({ const Value t69711 = c2_36110; ({ const Value t69712[] = {Value(0.0), Value(0.0), Value(0.0), Value(sideY_36106)}; invoke(t69711, NM(265), SITE(43201), t69712, uint32_t(4)); }); });
(void)({ const Value t69713 = g_36155; ({ const Value t69714[] = {Value(0.0), ({ const Value t69715[] = {body3_36092}; call(G.css5_3616, undefined, t69715, uint32_t(1)); })}; invoke(t69713, NM(43), SITE(43202), t69714, uint32_t(2)); }); });
(void)({ const Value t69716 = g_36155; ({ const Value t69717[] = {Value(0.6), ({ const Value t69718[] = {body3_36092}; call(G.css5_3616, undefined, t69718, uint32_t(1)); })}; invoke(t69716, NM(43), SITE(43203), t69717, uint32_t(2)); }); });
(void)({ const Value t69719 = g_36155; ({ const Value t69720[] = {Value(1.0), ({ const Value t69721[] = {({ const Value t69722 = body3_36092; ({ const Value t69723[] = {Value(function(w4392, "", 1, {}, 2))}; invoke(t69722, NM(16), SITE(43204), t69723, uint32_t(1)); }); })}; call(G.css5_3616, undefined, t69721, uint32_t(1)); })}; invoke(t69719, NM(43), SITE(43205), t69720, uint32_t(2)); }); });
(void)({ const Value t69724 = g_36155; set(c2_36110, NM(25), t69724, SITE(43206)); t69724; });
double y02_36156 = (truthy(get(E2_36091, NM(635), SITE(43209))) ? ((sideY_36106 - 3.0) - (num(element(({ const Value t69725 = get(E2_36091, NM(1790), SITE(43207)); ({ const Value t69726[] = {Value((-1.0))}; invoke(t69725, NM(53), SITE(43208), t69726, uint32_t(1)); }); }), 1.0)) * kS_36105)) : 0.0);
(void)({ const Value t69727 = c2_36110; ({ const Value t69728[] = {Value(0.0), Value(y02_36156), Value(S37_36097), Value((sideY_36106 - y02_36156))}; invoke(t69727, NM(44), SITE(43210), t69728, uint32_t(4)); }); });
(void)({ const Value t69729 = c2_36110; invoke(t69729, NM(38), SITE(43211), nullptr, uint32_t(0)); });
}
}
bool hang2_36112 = ((!truthy(get(E2_36091, NM(637), SITE(43212))) && !truthy(get(E2_36091, NM(1791), SITE(43213)))) && less(element(element(get(E2_36091, NM(1790), SITE(43214)), 0.0), 1.0), Value(45.0), 1)); Value cut3_36113 = ({ const Value t69733 = ({ const bool t69732 = !truthy(get(E2_36091, NM(637), SITE(43215))); !t69732 ? Value(t69732) : ({ const Value t69731 = ({ const Value t69730 = get(E2_36091, NM(635), SITE(43216)); truthy(t69730) ? t69730 : Value(hang2_36112); }); truthy(t69731) ? t69731 : get(E2_36091, NM(1791), SITE(43217)); }); }); !truthy(t69733) ? t69733 : Value(!truthy(get(E2_36091, NM(581), SITE(43218)))); });
Value note2_36114 = Value(array()); Value notef_36115 = Value(array()); Value wheels2_36116 = Value(array()); Value wheelsF_36117 = Value(array()); Value pipes_36118 = Value(array());
(void)f4393(0.0, 0.0, get(E2_36091, NM(555), SITE(43219)), null, note2_36114, tw_36107, sideY_36106, th2_36108, c2_36110, E2_36091, body3_36092, cut3_36113, kE_36109, more7_36095, ink_36096, note2_36114, wheels2_36116, wheelsF_36117, pipes_36118);
(void)({ Value t69734 = get(E2_36091, NM(555), SITE(43220)); f4393(1.0, 0.0, t69734, made(SHAPE(647), {Value(1.0)}), undefined, tw_36107, sideY_36106, th2_36108, c2_36110, E2_36091, body3_36092, cut3_36113, kE_36109, more7_36095, ink_36096, note2_36114, wheels2_36116, wheelsF_36117, pipes_36118); });
(void)({ Value t69735 = get(E2_36091, NM(555), SITE(43221)); f4393(2.0, 0.0, t69735, made(SHAPE(648), {Value(1.0), Value(1.0)}), undefined, tw_36107, sideY_36106, th2_36108, c2_36110, E2_36091, body3_36092, cut3_36113, kE_36109, more7_36095, ink_36096, note2_36114, wheels2_36116, wheelsF_36117, pipes_36118); });
(void)f4393(0.0, 1.0, get(E2_36091, NM(359), SITE(43222)), null, notef_36115, tw_36107, sideY_36106, th2_36108, c2_36110, E2_36091, body3_36092, cut3_36113, kE_36109, more7_36095, ink_36096, note2_36114, wheels2_36116, wheelsF_36117, pipes_36118);
(void)({ Value t69736 = get(E2_36091, NM(359), SITE(43223)); f4393(1.0, 1.0, t69736, made(SHAPE(649), {Value(1.0)}), undefined, tw_36107, sideY_36106, th2_36108, c2_36110, E2_36091, body3_36092, cut3_36113, kE_36109, more7_36095, ink_36096, note2_36114, wheels2_36116, wheelsF_36117, pipes_36118); });
if (truthy(get(E2_36091, NM(1044), SITE(43224)))) {
for (Walk t69737(get(E2_36091, NM(1044), SITE(43225))); t69737.next();) { Value t_36190 = t69737.now();
(void)({ const Value t69738 = pipes_36118; ({ const Value t69739[] = {t_36190}; invoke(t69738, NM(2), SITE(43226), t69739, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t69741 = ({ const Value t69740 = get(E2_36091, NM(1667), SITE(43227)); truthy(t69740) ? t69740 : get(E2_36091, NM(881), SITE(43228)); }); truthy(t69741) ? t69741 : lengthOf(pipes_36118, SITE(43229)); }))) {
{
(void)({ const Value t69742 = c2_36110; ({ const Value t69743[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t69742, NM(1039), SITE(43230), t69743, uint32_t(6)); }); });
(void)({ const Value t69744 = TX(2513); set(c2_36110, NM(25), t69744, SITE(43231)); t69744; });
(void)({ const Value t69745 = c2_36110; ({ const Value t69746[] = {Value(13.0), Value((S37_36097 - 12.0)), Value(12.0), Value(12.0)}; invoke(t69745, NM(44), SITE(43232), t69746, uint32_t(4)); }); });
(void)({ const Value t69747 = TX(2514); set(c2_36110, NM(25), t69747, SITE(43233)); t69747; });
(void)({ const Value t69748 = c2_36110; ({ const Value t69749[] = {Value(26.0), Value((S37_36097 - 12.0)), Value(12.0), Value(12.0)}; invoke(t69748, NM(44), SITE(43234), t69749, uint32_t(4)); }); });
if (truthy(({ Value t69751; t69751 = ({ const Value t69752 = get(E2_36091, NM(1667), SITE(43235)); if (t69752.none()) goto L69750; get(t69752, NM(128), SITE(43236)); }); L69750: t69751; }))) {
{
(void)({ const Value t69753 = get(get(E2_36091, NM(1667), SITE(43237)), NM(128), SITE(43238)); set(c2_36110, NM(25), t69753, SITE(43239)); t69753; });
(void)({ const Value t69754 = c2_36110; ({ const Value t69755[] = {Value(39.0), Value((S37_36097 - 12.0)), Value(12.0), Value(12.0)}; invoke(t69754, NM(44), SITE(43240), t69755, uint32_t(4)); }); });
}
}
Value g_36191 = ({ const Value t69756 = c2_36110; ({ const Value t69757[] = {Value(0.0), Value((S37_36097 - 12.0)), Value(0.0), Value(S37_36097)}; invoke(t69756, NM(265), SITE(43241), t69757, uint32_t(4)); }); });
(void)({ const Value t69758 = g_36191; ({ const Value t69759[] = {Value(0.0), TX(2515)}; invoke(t69758, NM(43), SITE(43242), t69759, uint32_t(2)); }); });
(void)({ const Value t69760 = g_36191; ({ const Value t69761[] = {Value(1.0), TX(2516)}; invoke(t69760, NM(43), SITE(43243), t69761, uint32_t(2)); }); });
(void)({ const Value t69762 = g_36191; set(c2_36110, NM(25), t69762, SITE(43244)); t69762; });
(void)({ const Value t69763 = c2_36110; ({ const Value t69764[] = {Value(0.0), Value((S37_36097 - 12.0)), Value(12.0), Value(12.0)}; invoke(t69763, NM(44), SITE(43245), t69764, uint32_t(4)); }); });
Value g1_36192 = ({ const Value t69765 = c2_36110; ({ const Value t69766[] = {Value(0.0), Value((S37_36097 - 12.0)), Value(0.0), Value(S37_36097)}; invoke(t69765, NM(265), SITE(43246), t69766, uint32_t(4)); }); });
(void)({ const Value t69767 = g1_36192; ({ const Value t69768[] = {Value(0.0), TX(2517)}; invoke(t69767, NM(43), SITE(43247), t69768, uint32_t(2)); }); });
(void)({ const Value t69769 = g1_36192; ({ const Value t69770[] = {Value(0.42), TX(2518)}; invoke(t69769, NM(43), SITE(43248), t69770, uint32_t(2)); }); });
(void)({ const Value t69771 = g1_36192; ({ const Value t69772[] = {Value(0.58), TX(2519)}; invoke(t69771, NM(43), SITE(43249), t69772, uint32_t(2)); }); });
(void)({ const Value t69773 = g1_36192; ({ const Value t69774[] = {Value(1.0), TX(2520)}; invoke(t69773, NM(43), SITE(43250), t69774, uint32_t(2)); }); });
(void)({ const Value t69775 = g1_36192; set(c2_36110, NM(25), t69775, SITE(43251)); t69775; });
(void)({ const Value t69776 = c2_36110; ({ const Value t69777[] = {Value(52.0), Value((S37_36097 - 12.0)), Value(12.0), Value(12.0)}; invoke(t69776, NM(44), SITE(43252), t69777, uint32_t(4)); }); });
Value g2_36193 = ({ const Value t69778 = c2_36110; ({ const Value t69779[] = {Value(0.0), Value((S37_36097 - 12.0)), Value(0.0), Value(S37_36097)}; invoke(t69778, NM(265), SITE(43253), t69779, uint32_t(4)); }); });
(void)({ const Value t69780 = g2_36193; ({ const Value t69781[] = {Value(0.0), TX(2521)}; invoke(t69780, NM(43), SITE(43254), t69781, uint32_t(2)); }); });
(void)({ const Value t69782 = g2_36193; ({ const Value t69783[] = {Value(0.5), TX(2522)}; invoke(t69782, NM(43), SITE(43255), t69783, uint32_t(2)); }); });
(void)({ const Value t69784 = g2_36193; ({ const Value t69785[] = {Value(1.0), TX(2523)}; invoke(t69784, NM(43), SITE(43256), t69785, uint32_t(2)); }); });
(void)({ const Value t69786 = g2_36193; set(c2_36110, NM(25), t69786, SITE(43257)); t69786; });
(void)({ const Value t69787 = c2_36110; ({ const Value t69788[] = {Value(65.0), Value((S37_36097 - 12.0)), Value(12.0), Value(12.0)}; invoke(t69787, NM(44), SITE(43258), t69788, uint32_t(4)); }); });
}
}
Box* hood_36120 = box(null);
if (truthy(Ol_36111)) {
{

double m3_36195 = (num(len2_36103) * 0.3);
{ double q2_36198 = m3_36195;
for (; ({ double t69790 = q2_36198; (t69790 < (num(len2_36103) * 0.7)); }); (void)(q2_36198 = (q2_36198 + 2.0))) {
if (({ Value t69791 = f4401(q2_36198, Ol_36111, len2_36103); less(t69791, add(f4401(m3_36195, Ol_36111, len2_36103), Value(0.5)), 1); })) {
(void)(m3_36195 = q2_36198);
}
} }

while ((({ double t69792 = m3_36195; (t69792 > (num(len2_36103) * 0.12)); }) && (f4402(m3_36195, Ol_36111, len2_36103) < 0.32))) {
(void)(m3_36195 = (m3_36195 - 2.0));
}
while ((({ double t69793 = m3_36195; (t69793 > (num(len2_36103) * 0.1)); }) && (f4402(m3_36195, Ol_36111, len2_36103) > 0.26))) {
(void)(m3_36195 = (m3_36195 - 2.0));
}
(void)(hood_36120->v = made(SHAPE(650), {({ const Value t69797 = ({ Value t69795; t69795 = ({ const Value t69796 = get(E2_36091, NM(1279), SITE(43259)); if (t69796.none()) goto L69794; get(t69796, NM(235), SITE(43260)); }); L69794: t69795; }); truthy(t69797) ? t69797 : Value(m3_36195); })}));
}
}
Value Hd_36121 = ({ const Value t69798 = hood_36120->v; !truthy(t69798) ? t69798 : get(E2_36091, NM(1279), SITE(43261)); }); Value Lh_36122 = (truthy(hood_36120->v) ? add(get(hood_36120->v, NM(235), SITE(43262)), Value(14.0)) : Value(0.0)); double zH_36123 = (num(len2_36103) - num(Lh_36122)); Value HB_36124 = (truthy(own8_36098) ? listed({Value(0.0), Value(S37_36097), Value(1400.0), Value((S37_36097 / 2.0))}) : listed({Value((tw_36107 * 2.0)), Value((sideY_36106 + th2_36108)), Value(tw_36107), Value(th2_36108)})); double kH_36125 = ({ double t69801 = ({ Value t69799 = element(HB_36124, 2.0); (num(t69799) / ((num(w_36101) * 1.04) + 4.0)); }); Jmin(t69801, ({ Value t69800 = element(HB_36124, 3.0); (num(t69800) / num(add(Lh_36122, Value(8.0)))); })); }); Value xH_36126 = ({ Value t69802 = element(HB_36124, 0.0); add(t69802, Value((num(element(HB_36124, 2.0)) / 2.0))); }); double yH_36127 = (num(({ Value t69803 = element(HB_36124, 1.0); add(t69803, element(HB_36124, 3.0)); })) - 3.0); Value uH_36128 = Value(function(w4403, "uH", 1, {xH_36126, Value(kH_36125), Value(S37_36097), Value(yH_36127), Value(zH_36123), Value(TT_36099)}, 2)); Value wideH_36130 = Value(function(w4405, "wideH", 1, {Value(zH_36123), E2_36091, w_36101, len2_36103, Ol_36111}, 2)); Value form2_36131 = Value(array());
if (truthy(Hd_36121)) {
{
(void)({ const Value t69804 = c2_36110; invoke(t69804, NM(31), SITE(43263), nullptr, uint32_t(0)); });
(void)({ const Value t69805 = c2_36110; ({ const Value t69806[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t69805, NM(1039), SITE(43264), t69806, uint32_t(6)); }); });
(void)({ const Value t69807 = c2_36110; invoke(t69807, NM(159), SITE(43265), nullptr, uint32_t(0)); });
(void)({ const Value t69808 = c2_36110; ({ Arr* t69809 = array(1); spread(t69809, HB_36124); const Value t69809r = invoke(t69808, NM(214), SITE(43266), t69809->a, uint32_t(t69809->n)); keep(t69809); t69809r; }); });
(void)({ const Value t69810 = c2_36110; invoke(t69810, NM(290), SITE(43267), nullptr, uint32_t(0)); });
(void)({ const Value t69811 = c2_36110; ({ const Value t69812[] = {Value(kH_36125), Value(0.0), Value(0.0), Value((-kH_36125)), xH_36126, Value(yH_36127)}; invoke(t69811, NM(1039), SITE(43268), t69812, uint32_t(6)); }); });
Value P14_36208 = ({ const Value t69813[] = {c2_36110, ({ Obj* t69814 = object(3); copyInto(t69814, more7_36095->v); t69814->put(NM(6), body3_36092); t69814->put(NM(1056), ink_36096); Value{t69814}; })}; construct(G.Pen3_3611, t69813, uint32_t(2)); });
(void)({ const Value t69815 = null; set(get(P14_36208, NM(112), SITE(43269)), NM(204), t69815, SITE(43270)); t69815; });
if (truthy(own8_36098)) {
(void)({ const Value t69816 = form2_36131; set(get(P14_36208, NM(112), SITE(43271)), NM(381), t69816, SITE(43272)); t69816; });
}
if (truthy(({ const Value t69817 = trim_36093->v; !truthy(t69817) ? t69817 : get(E2_36091, NM(497), SITE(43273)); }))) {
(void)({ Value t69819 = get(P14_36208, NM(135), SITE(43274)); ({ const Value t69818 = trim_36093->v; set(t69819, NM(6), t69818, SITE(43275)); t69818; }); });
}
(void)({ Value t69821; t69821 = ({ const Value t69822 = get(E2_36091, NM(1279), SITE(43276)); const Value t69823 = get(t69822, NM(307), SITE(43277)); if (t69823.none()) goto L69820; ({ const Value t69824[] = {P14_36208, Lh_36122, wideH_36130}; call(t69823, t69822, t69824, uint32_t(3)); }); }); L69820: t69821; });
(void)({ const Value t69825 = c2_36110; invoke(t69825, NM(38), SITE(43278), nullptr, uint32_t(0)); });
}
}
Value wide0_36133 = (truthy(({ const Value t69828 = own8_36098; !truthy(t69828) ? t69828 : Hd_36121; })) ? ({ const Value t69826 = global(NM(154), SITE(43279)); ({ const Value t69827[] = {made(SHAPE(11), {Value((std::ceil(num(Lh_36122)) + 2.0))}), Value(function(w4407, "", 2, {wideH_36130, Lh_36122, Value(zH_36123), E2_36091, w_36101, len2_36103, Ol_36111}, 2))}; invoke(t69826, NM(100), SITE(43280), t69827, uint32_t(2)); }); }) : null); Value wideOf2_36134 = ({ const Value t69831 = wide0_36133; !truthy(t69831) ? t69831 : ({ const Value t69829 = wide0_36133; ({ const Value t69830[] = {Value(function(w4408, "", 2, {wide0_36133}, 2))}; invoke(t69829, NM(16), SITE(43281), t69830, uint32_t(1)); }); }); }); Value liftH_36135 = (!truthy(wideOf2_36134) ? null : Value(function(w4409, "", 2, {Lh_36122, wideOf2_36134, form2_36131, E2_36091}, 2)));
Value lid6_36136 = null; Box* topH_36137 = box(null); double lineAt_36138 = 0.0;
if (truthy(liftH_36135)) {
{
double xN_36228 = 1424.0; double wN_36229 = (S37_36097 - xN_36228); double kN_36230 = ({ double t69832 = (wN_36229 / ((num(w_36101) * 1.04) + 4.0)); Jmin(t69832, (((S37_36097 / 2.0) - 6.0) / num(add(Lh_36122, Value(8.0))))); }); double cN_36231 = (xN_36228 + (wN_36229 / 2.0)); double yN_36232 = (TT_36099 - 3.0); double hN_36233 = std::ceil((num(add(Lh_36122, Value(8.0))) * kN_36230)); Value im_36234 = ({ const Value t69833 = c2_36110; ({ const Value t69834[] = {Value(wN_36229), Value((S37_36097 / 2.0))}; invoke(t69833, NM(628), SITE(43282), t69834, uint32_t(2)); }); }); Value D9_36235 = get(im_36234, NM(629), SITE(43283));
(void)({ const Value t69835 = D9_36235; ({ const Value t69836[] = {Value(255.0)}; invoke(t69835, NM(161), SITE(43284), t69836, uint32_t(1)); }); });
{ double i_36243 = 0.0;
for (; ({ double t69838 = i_36243; less(Value(t69838), lengthOf(D9_36235, SITE(43285)), 0); }); (void)(i_36243 = (i_36243 + 4.0))) {
(void)({ double t69841 = i_36243; ({ const double t69840 = ({ const double t69839 = 128.0; put(D9_36235, Value((i_36243 + 1.0)), Value(t69839)); t69839; }); put(D9_36235, Value(t69841), Value(t69840)); t69840; }); });
} }
double nx_36236 = std::ceil((wN_36229 / 2.0)); Value l_36237 = ({ const Value t69842[] = {Value(((nx_36236 + 2.0) * (hN_36233 + 2.0)))}; construct(global(NM(510), SITE(43286)), t69842, uint32_t(1)); });
{ double j_36244 = 0.0;
for (; (j_36244 < (hN_36233 + 2.0)); (j_36244 = (j_36244 + 1.0))) {
{ double i_36245 = 0.0;
for (; (i_36245 < (nx_36236 + 2.0)); (i_36245 = (i_36245 + 1.0))) {
(void)({ double t69848 = ({ double t69846 = (j_36244 * (nx_36236 + 2.0)); (t69846 + i_36245); }); ({ const Value t69847 = ({ const Value t69845[] = {Value(((i_36245 - 1.0) / kN_36230)), Value(((j_36244 - 1.0) / kN_36230))}; call(liftH_36135, undefined, t69845, uint32_t(2)); }); put(l_36237, Value(t69848), t69847); t69847; }); });
} }
} }

{ double j_36251 = 1.0;
for (; (j_36251 <= hN_36233); (j_36251 = (j_36251 + 1.0))) {
{ double i_36252 = 1.0;
for (; (i_36252 <= nx_36236); (i_36252 = (i_36252 + 1.0))) {
{
double q2_36253 = ({ double t69851 = (j_36251 * (nx_36236 + 2.0)); (t69851 + i_36252); }); double a3_36254 = ((({ Value t69852 = element(l_36237, (q2_36253 + 1.0)); (num(t69852) - num(element(l_36237, (q2_36253 - 1.0)))); }) * kN_36230) / 2.0); double b_36255 = ((({ Value t69853 = element(l_36237, ((q2_36253 + nx_36236) + 2.0)); (num(t69853) - num(element(l_36237, ((q2_36253 - nx_36236) - 2.0)))); }) * kN_36230) / 2.0); double Y_36256 = Jround((((S37_36097 / 2.0) - 3.0) - (j_36251 - 1.0))); double X_36257 = (i_36252 - 1.0);
if (((Y_36256 < 0.0) || (Y_36256 >= (S37_36097 / 2.0)))) {
continue;
}
if ((((cN_36231 - xN_36228) + X_36257) < wN_36229)) {
(void)f4410((std::floor((wN_36229 / 2.0)) + X_36257), Y_36256, a3_36254, b_36255, wN_36229, D9_36235);
}
if (truthy(({ const double t69854 = X_36257; !truthy(t69854) ? Value(t69854) : Value((((wN_36229 / 2.0) - X_36257) >= 0.0)); }))) {
(void)f4410((std::floor((wN_36229 / 2.0)) - X_36257), Y_36256, (-a3_36254), b_36255, wN_36229, D9_36235);
}
}
} }
} }
(void)({ const Value t69855 = c2_36110; ({ const Value t69856[] = {im_36234, Value(xN_36228), Value(S37_36097)}; invoke(t69855, NM(630), SITE(43287), t69856, uint32_t(3)); }); });
double k_36239 = (kN_36230 / kH_36125);
(void)(lid6_36136 = listed({Value(((cN_36231 - (num(xH_36126) * k_36239)) / S37_36097)), Value(((yN_36232 - (yH_36127 * k_36239)) / TT_36099)), Value(k_36239), Value(k_36239)}));
Box* z0_36240 = box(Value((num(len2_36103) - num(get(hood_36120->v, NM(235), SITE(43288))))));
while ((less(z0_36240->v, Value((zH_36123 + 1.0)), 1) && (({ Value t69857 = f4404(Value((num(z0_36240->v) - 3.0)), Ol_36111, len2_36103); (num(t69857) - num(f4404(z0_36240->v, Ol_36111, len2_36103))); }) < 0.9))) {
(z0_36240->v = Value((num(z0_36240->v) - 1.0)));
}
(void)(lineAt_36138 = num(z0_36240->v));
double n3_36241 = (std::floor((num(len2_36103) - num(z0_36240->v))) - 1.0);
Box* a2_36242 = box(({ const Value t69858 = global(NM(154), SITE(43289)); ({ const Value t69859[] = {made(SHAPE(11), {Value((n3_36241 + 1.0))}), Value(function(w4411, "", 2, {Ol_36111, Value(reinterpret_cast<uint64_t>(z0_36240), 0)}, 2))}; invoke(t69858, NM(100), SITE(43290), t69859, uint32_t(2)); }); }));
{ double p_36260 = 0.0;
for (; (p_36260 < 2.0); (p_36260 = (p_36260 + 1.0))) {
(void)(a2_36242->v = ({ const Value t69861 = a2_36242->v; ({ const Value t69862[] = {Value(function(w4412, "", 2, {Value(n3_36241), Value(reinterpret_cast<uint64_t>(a2_36242), 0)}, 2))}; invoke(t69861, NM(16), SITE(43291), t69862, uint32_t(1)); }); }));
} }
(void)(topH_36137->v = Value(function(w4413, "topH", 1, {Value(reinterpret_cast<uint64_t>(z0_36240), 0), Value(n3_36241), Value(zH_36123), Ol_36111, Value(reinterpret_cast<uint64_t>(a2_36242), 0)}, 2)));
}
}
if (truthy(({ const Value t69866 = ({ const Value t69865 = ({ const Value t69864 = ({ const Value t69863 = Ol_36111; !truthy(t69863) ? t69863 : Value(!equal(get(E2_36091, NM(1792), SITE(43292)), Value(0.0))); }); !truthy(t69864) ? t69864 : Value(!truthy(get(E2_36091, NM(635), SITE(43293)))); }); !truthy(t69865) ? t69865 : Value(!truthy(get(E2_36091, NM(1793), SITE(43294)))); }); !truthy(t69866) ? t69866 : Value(less(element(element(get(E2_36091, NM(1790), SITE(43295)), 0.0), 1.0), Value(45.0), 0)); }))) {
{
Value d_36271 = ({ const Value t69867 = get(E2_36091, NM(1792), SITE(43296)); truthy(t69867) ? t69867 : Value(11.0); }); Value over21_36274 = ({ const Value t69868 = get(E2_36091, NM(655), SITE(43297)); truthy(t69868) ? t69868 : Value(90.0); }); Value runs5_36275 = listed({Value(array())}); Value P05_36276 = ({ const Value t69869 = trim_36093->v; truthy(t69869) ? t69869 : body3_36092; }); double wide4_36277 = std::ceil(((num(len2_36103) * 0.5) * kS_36105)); double y02_36278 = Jmax(0.0, std::floor(((sideY_36106 - 3.0) - ((h4_36102 * 1.06) * kS_36105)))); Value seen2_36279 = get(({ const Value t69870 = c2_36110; ({ const Value t69871[] = {Value(0.0), Value(y02_36278), Value(wide4_36277), Value((std::ceil(((sideY_36106 - 3.0) - ((num(over21_36274) - 4.0) * kS_36105))) - y02_36278))}; invoke(t69870, NM(1040), SITE(43298), t69871, uint32_t(4)); }); }), NM(629), SITE(43299));
{ double z_36289 = (num(len2_36103) * 0.02);
for (; ({ double t69873 = z_36289; (t69873 < (num(len2_36103) * 0.48)); }); (void)(z_36289 = (z_36289 + 2.0))) {
{
Value y_36290 = f4415(z_36289, E2_36091, Ol_36111, len2_36103); double k_36291 = (({ Value t69874 = f4415((z_36289 + 5.0), E2_36091, Ol_36111, len2_36103); (num(t69874) - num(f4415((z_36289 - 5.0), E2_36091, Ol_36111, len2_36103))); }) / 10.0);
if ((less(y_36290, add(over21_36274, Value(1.0)), 1) && (k_36291 > 0.13))) {
(void)({ const Value t69877 = ({ const Value t69875 = runs5_36275; ({ const Value t69876[] = {Value((-1.0))}; invoke(t69875, NM(53), SITE(43300), t69876, uint32_t(1)); }); }); ({ const Value t69878[] = {listed({Value(z_36289), y_36290, Value(((num(d_36271) * f4414(z_36289, E2_36091)) * Jhypot(1.0, k_36291)))})}; invoke(t69877, NM(2), SITE(43301), t69878, uint32_t(1)); }); });
} else {
if (truthy(lengthOf(({ const Value t69879 = runs5_36275; ({ const Value t69880[] = {Value((-1.0))}; invoke(t69879, NM(53), SITE(43302), t69880, uint32_t(1)); }); }), SITE(43303)))) {
(void)({ const Value t69881 = runs5_36275; ({ const Value t69882[] = {Value(array())}; invoke(t69881, NM(2), SITE(43304), t69882, uint32_t(1)); }); });
}
}
}
} }
(void)({ const Value t69883 = c2_36110; invoke(t69883, NM(31), SITE(43305), nullptr, uint32_t(0)); });
(void)({ const Value t69884 = c2_36110; ({ const Value t69885[] = {Value(kS_36105), Value(0.0), Value(0.0), Value((-kS_36105)), Value((3.0 * kS_36105)), Value((sideY_36106 - 3.0))}; invoke(t69884, NM(1039), SITE(43306), t69885, uint32_t(6)); }); });
for (Walk t69886(runs5_36275); t69886.next();) { Value l_36292 = t69886.now();
if (less(lengthOf(l_36292, SITE(43307)), Value(6.0), 1)) {
{
const Value t69889 = listOf(({ const Value t69887 = l_36292; ({ const Value t69888[] = {Value((-1.0))}; invoke(t69887, NM(53), SITE(43308), t69888, uint32_t(1)); }); })); Value z_36293 = element(t69889, 0.0); Value y_36294 = element(t69889, 1.0); Value v_36295 = element(t69889, 2.0);
(void)({ const Value t69890 = l_36292; ({ const Value t69891[] = {listed({add(z_36293, Value(7.0)), f4404(add(z_36293, Value(7.0)), Ol_36111, len2_36103), Value((num(v_36295) * 0.8))})}; invoke(t69890, NM(2), SITE(43309), t69891, uint32_t(1)); }); });
Value col_36296 = P05_36276;
{ double i_36297 = 0.0;
for (; ({ double t69893 = i_36297; (t69893 < (num(lengthOf(l_36292, SITE(43310))) - 1.0)); }); (i_36297 = (i_36297 + 1.0))) {
{
const Value t69894 = listOf(element(l_36292, i_36297)); Value a2_36298 = element(t69894, 0.0); Value b_36299 = element(t69894, 1.0); Value e_36300 = element(t69894, 2.0); const Value t69895 = listOf(element(l_36292, (i_36297 + 1.0))); Value a1_36301 = element(t69895, 0.0); Value b1_36302 = element(t69895, 1.0); Value e1_36303 = element(t69895, 2.0); double lo_36304 = ({ double t69896 = (num(b_36299) - num(e_36300)); Jmax(t69896, num(add(over21_36274, Value(0.5)))); }); double lo1_36305 = ({ double t69897 = (num(b1_36302) - num(e1_36303)); Jmax(t69897, num(add(over21_36274, Value(0.5)))); });
(void)(col_36296 = ({ const Value t69898 = f4416(a2_36298, (lo_36304 - 2.0), sideY_36106, kS_36105, y02_36278, wide4_36277, seen2_36279, P05_36276); truthy(t69898) ? t69898 : col_36296; }));
(void)({ const Value t69900 = ({ const Value t69899[] = {col_36296}; call(G.css5_3616, undefined, t69899, uint32_t(1)); }); set(c2_36110, NM(25), t69900, SITE(43311)); t69900; });
(void)({ const Value t69901 = c2_36110; invoke(t69901, NM(159), SITE(43312), nullptr, uint32_t(0)); });
(void)({ const Value t69902 = c2_36110; ({ const Value t69903[] = {a2_36298, add(b_36299, Value(3.0))}; invoke(t69902, NM(166), SITE(43313), t69903, uint32_t(2)); }); });
(void)({ const Value t69904 = c2_36110; ({ const Value t69905[] = {add(a1_36301, Value(0.4)), add(b1_36302, Value(3.0))}; invoke(t69904, NM(165), SITE(43314), t69905, uint32_t(2)); }); });
(void)({ const Value t69906 = c2_36110; ({ const Value t69907[] = {add(a1_36301, Value(0.4)), Value(lo1_36305)}; invoke(t69906, NM(165), SITE(43315), t69907, uint32_t(2)); }); });
(void)({ const Value t69908 = c2_36110; ({ const Value t69909[] = {a2_36298, Value(lo_36304)}; invoke(t69908, NM(165), SITE(43316), t69909, uint32_t(2)); }); });
(void)({ const Value t69910 = c2_36110; invoke(t69910, NM(164), SITE(43317), nullptr, uint32_t(0)); });
(void)({ const Value t69911 = c2_36110; invoke(t69911, NM(161), SITE(43318), nullptr, uint32_t(0)); });
}
} }
}
}
}
(void)({ const Value t69912 = c2_36110; invoke(t69912, NM(38), SITE(43319), nullptr, uint32_t(0)); });
}
}
Value V3_36141 = Value(array()); Value put6_36142 = Value(function(w4420, "put6", 5, {V3_36141, len2_36103}, 2));
if (truthy(get(E2_36091, NM(637), SITE(43320)))) {
{
double X_36316 = ((num(w_36101) * 0.54) + 1.0); double Y_36317 = (h4_36102 * 1.04);

(void)f4421((num(len2_36103) * 0.42), 0.0, 1.0, X_36316, Y_36317, put6_36142, V3_36141, len2_36103, tw_36107, kE_36109, S37_36097, sideY_36106, th2_36108, TT_36099);
(void)f4421((num(len2_36103) * 0.58), 1.0, (-1.0), X_36316, Y_36317, put6_36142, V3_36141, len2_36103, tw_36107, kE_36109, S37_36097, sideY_36106, th2_36108, TT_36099);
Value l_36319 = listed({listed({Value(0.0), Value(0.0), Value(0.0)}), listed({Value(0.0), Value(0.0), len2_36103}), listed({Value(0.0), Value(Y_36317), len2_36103}), listed({Value(0.0), Value(0.0), Value(0.0)}), listed({Value(0.0), Value(Y_36317), len2_36103}), listed({Value(0.0), Value(Y_36317), Value(0.0)})});
for (Walk t69913(l_36319); t69913.next();) { Value p_36332 = t69913.now();
(void)({ Value t69915 = ({ Value t69914 = element(p_36332, 2.0); f4418(t69914, element(p_36332, 1.0), kS_36105, S37_36097, sideY_36106, TT_36099); }); f4420(p_36332, t69915, Value(7.0), Value(0.0), listed({Value(1.0), Value(0.0), Value(0.0)}), V3_36141, len2_36103); });
}
}
} else {
{
Value O2_36333 = Ol_36111; Value W8_36334 = Value(function(w4423, "W8", 1, {E2_36091}, 2)); Value shut3_36335 = ({ const Value t69921 = ({ const Value t69918 = ({ const Value t69917 = ({ const Value t69916 = get(side7_36090, NM(94), SITE(43321)); !truthy(t69916) ? t69916 : Value(!truthy(get(E2_36091, NM(635), SITE(43322)))); }); !truthy(t69917) ? t69917 : Value(!truthy(get(E2_36091, NM(1793), SITE(43323)))); }); !truthy(t69918) ? t69918 : Value(!truthy(get(E2_36091, NM(1791), SITE(43324)))); }); !truthy(t69921) ? t69921 : Value(!truthy(({ const Value t69919 = get(side7_36090, NM(583), SITE(43325)); ({ const Value t69920[] = {Value(function(w4424, "", 1, {E2_36091, len2_36103}, 2))}; invoke(t69919, NM(55), SITE(43326), t69920, uint32_t(1)); }); }))); }); Value sill3_36336 = (truthy(shut3_36335) ? element(({ const Value t69924 = ({ const Value t69922 = global(NM(154), SITE(43327)); ({ const Value t69923[] = {made(SHAPE(11), {Value(24.0)}), Value(function(w4425, "", 2, {O2_36333, len2_36103}, 2))}; invoke(t69922, NM(100), SITE(43328), t69923, uint32_t(2)); }); }); ({ const Value t69925[] = {Value(function(w4426, "", 2, {}, 2))}; invoke(t69924, NM(67), SITE(43329), t69925, uint32_t(1)); }); }), 6.0) : Value(0.0)); Value base10_36337 = (truthy(shut3_36335) ? Value(Jmin(num(element(element(get(E2_36091, NM(1790), SITE(43330)), 0.0), 1.0)), Jmax(12.0, num(sill3_36336)))) : element(element(get(E2_36091, NM(1790), SITE(43331)), 0.0), 1.0)); Value roof4_36338 = element(({ const Value t69926 = get(E2_36091, NM(1790), SITE(43332)); ({ const Value t69927[] = {Value((-1.0))}; invoke(t69926, NM(53), SITE(43333), t69927, uint32_t(1)); }); }), 1.0); Value bay4_36339 = ({ Value t69929; t69929 = ({ const Value t69930 = get(E2_36091, NM(1793), SITE(43334)); if (t69930.none()) goto L69928; get(t69930, NM(7), SITE(43335)); }); L69928: t69929; }); Value xs_36340 = listed({Value(0.0), Value(0.003), Value(0.01), Value(0.022), Value(0.04), Value(0.06)});
{ double i_36378 = 1.0;
for (; (i_36378 < 36.0); (i_36378 = (i_36378 + 1.0))) {
(void)({ const Value t69932 = xs_36340; ({ const Value t69933[] = {Value((0.06 + ((0.88 * i_36378) / 36.0)))}; invoke(t69932, NM(2), SITE(43336), t69933, uint32_t(1)); }); });
} }
(void)({ const Value t69934 = xs_36340; ({ const Value t69935[] = {Value(0.94), Value(0.96), Value(0.978), Value(0.99), Value(0.997), Value(1.0)}; invoke(t69934, NM(2), SITE(43337), t69935, uint32_t(6)); }); });
if (truthy(liftH_36135)) {
{
Value b_36379 = ({ const Value t69936 = get(E2_36091, NM(100), SITE(43338)); truthy(t69936) ? t69936 : Value(0.0); }); Value l_36380 = Value(array());
{ double z_36381 = (zH_36123 + 2.0);
for (; ({ double t69939 = z_36381; (t69939 < (num(len2_36103) - 6.0)); }); (void)(z_36381 = ({ double t69937 = z_36381; (t69937 + ((z_36381 < (zH_36123 + 34.0)) ? 2.5 : 5.0)); }))) {
(void)({ const Value t69940 = l_36380; ({ const Value t69941[] = {Value(({ double t69942 = (z_36381 - num(b_36379)); (t69942 / (num(len2_36103) - num(b_36379))); }))}; invoke(t69940, NM(2), SITE(43339), t69941, uint32_t(1)); }); });
} }
for (Walk t69943(l_36380); t69943.next();) { Value u_36382 = t69943.now();
if (truthy(({ const Value t69944 = xs_36340; ({ const Value t69945[] = {Value(function(w4427, "", 1, {u_36382}, 2))}; invoke(t69944, NM(304), SITE(43340), t69945, uint32_t(1)); }); }))) {
(void)({ const Value t69946 = xs_36340; ({ const Value t69947[] = {u_36382}; invoke(t69946, NM(2), SITE(43341), t69947, uint32_t(1)); }); });
}
}
(void)({ const Value t69948 = xs_36340; ({ const Value t69949[] = {Value(function(w4428, "", 2, {}, 2))}; invoke(t69948, NM(67), SITE(43342), t69949, uint32_t(1)); }); });
}
}

Box* hem_36342 = box(null);
if (truthy(({ const Value t69950 = shut3_36335; !truthy(t69950) ? t69950 : Value(!truthy(get(E2_36091, NM(652), SITE(43343)))); }))) {
{
double b_36391 = 1000000000.0;
{ double z_36392 = 1.0;
for (; (z_36392 < 18.0); (z_36392 = (z_36392 + 1.0))) {
(void)(b_36391 = ({ double t69956 = b_36391; Jmin(t69956, num(element(({ const Value t69952 = O2_36333; ({ const Value t69953[] = {({ Value t69955 = ({ const Value t69954 = get(E2_36091, NM(100), SITE(43344)); truthy(t69954) ? t69954 : Value(0.0); }); add(t69955, Value(z_36392)); })}; invoke(t69952, NM(53), SITE(43345), t69953, uint32_t(1)); }); }), 1.0))); }));
} }
(void)(hem_36342->v = listed({add(({ const Value t69957 = get(E2_36091, NM(100), SITE(43346)); truthy(t69957) ? t69957 : Value(0.0); }), Value(18.0)), Value(Jmax(num(base10_36337), b_36391))}));
}
}
double M7_36343 = 12.0; Value TOP13_36344 = (truthy(liftH_36135) ? row({0.97, 0.94, 0.91, 0.88, 0.85, 0.82, 0.79, 0.76, 0.73, 0.7, 0.67, 0.64, 0.61, 0.58, 0.55, 0.52, 0.49, 0.46, 0.43, 0.4, 0.37, 0.34, 0.31, 0.28, 0.25, 0.22, 0.19, 0.16, 0.13, 0.1, 0.07, 0.035, 0.0}) : listed({Value(0.86), Value(0.62), Value(0.32), Value(0.0)})); Value back0_36345 = ({ const Value t69958 = get(E2_36091, NM(100), SITE(43347)); truthy(t69958) ? t69958 : Value(0.0); }); Value ring6_36347 = ({ const Value t69959 = xs_36340; ({ const Value t69960[] = {Value(function(w4431, "", 1, {back0_36345, len2_36103, E2_36091, Value(M7_36343), W8_36334, TOP13_36344, O2_36333, Value(reinterpret_cast<uint64_t>(topH_36137), 0), base10_36337, Value(reinterpret_cast<uint64_t>(hem_36342), 0), roof4_36338, bay4_36339}, 2))}; invoke(t69959, NM(16), SITE(43348), t69960, uint32_t(1)); }); });
Value n3_36348 = lengthOf(ring6_36347, SITE(43349)); Value m3_36349 = lengthOf(element(ring6_36347, 0.0), SITE(43350)); Value nor_36350 = ({ const Value t69961 = ring6_36347; ({ const Value t69962[] = {Value(function(w4432, "", 2, {ring6_36347, n3_36348, m3_36349, Value(M7_36343)}, 2))}; invoke(t69961, NM(16), SITE(43351), t69962, uint32_t(1)); }); });
const Value t69964 = listOf(({ const Value t69963 = get(E2_36091, NM(743), SITE(43352)); truthy(t69963) ? t69963 : listed({Value(17.0), Value(33.0)}); })); Value pz_36351 = element(t69964, 0.0); Value py2_36352 = element(t69964, 1.0);
Value open11_36354 = ({ const Value t69965 = get(side7_36090, NM(583), SITE(43353)); ({ const Value t69966[] = {Value(function(w4437, "", 1, {E2_36091, len2_36103}, 2))}; invoke(t69965, NM(52), SITE(43354), t69966, uint32_t(1)); }); });
Value face4_36356 = Value(function(w4440, "face4", 9, {open11_36354, E2_36091, len2_36103, big3_36094, side7_36090, Value(reinterpret_cast<uint64_t>(trim_36093), 0), bay4_36339, Hd_36121, Value(zH_36123), uH_36128, put6_36142, pz_36351, py2_36352, V3_36141, Value(tw_36107), Value(kE_36109), Value(S37_36097), Value(sideY_36106), Value(th2_36108), Value(TT_36099), Value(kS_36105)}, 2));
if ((!truthy(lengthOf(open11_36354, SITE(43355))) && !truthy(get(side7_36090, NM(276), SITE(43356))))) {
{ double i_36456 = 0.0;
for (; less(Value(i_36456), n3_36348, 0); (i_36456 = (i_36456 + 1.0))) {
{ double j_36457 = 1.0;
for (; (j_36457 < M7_36343); (j_36457 = (j_36457 + 1.0))) {
{
const Value t69970 = listOf(({ Value t69969 = element(ring6_36347, i_36456); element(t69969, j_36457); })); Value x_36458 = element(t69970, 0.0); Value y_36459 = element(t69970, 1.0); Value z_36460 = element(t69970, 2.0);
if (less(x_36458, Value(1.0), 1)) {
(void)({ Value t69979 = element(nor_36350, i_36456); double t69980 = j_36457; ({ const Value t69978 = ({ const Value t69971[] = {listed({Value(1.0), ({ const Value t69972[] = {Value((({ Value t69973 = f4448(Value((num(y_36459) - 2.0)), z_36460, W8_36334, E2_36091, len2_36103); (num(t69973) - num(f4448(add(y_36459, Value(2.0)), z_36460, W8_36334, E2_36091, len2_36103))); }) / 4.0)), Value((-2.0)), Value(2.0)}; call(G.clamp4_220, undefined, t69972, uint32_t(3)); }), Value(({ Value t69977 = ({ const Value t69974[] = {Value((({ Value t69975 = f4448(y_36459, Value((num(z_36460) - 2.0)), W8_36334, E2_36091, len2_36103); (num(t69975) - num(f4448(y_36459, add(z_36460, Value(2.0)), W8_36334, E2_36091, len2_36103))); }) / 4.0)), Value((-2.0)), Value(2.0)}; call(G.clamp4_220, undefined, t69974, uint32_t(3)); }); (num(t69977) - (truthy(i_36456) ? (({ double t69976 = i_36456; (t69976 == (num(n3_36348) - 1.0)); }) ? (-0.3) : 0.0) : 0.3)); }))})}; call(G.norm2_3619, undefined, t69971, uint32_t(1)); }); put(t69979, Value(t69980), t69978); t69978; }); });
}
}
} }
} }
}
Value X__36358 = Value(function(w4450, "X_", 2, {W8_36334, E2_36091, len2_36103}, 2)); Value skin3_36359 = (truthy(({ const Value t69983 = lengthOf(open11_36354, SITE(43359)); truthy(t69983) ? t69983 : get(side7_36090, NM(276), SITE(43360)); })) ? null : ({ const Value t69981[] = {made(SHAPE(651), {W8_36334, X__36358, Value(function(w4451, "plan", 1, {E2_36091, len2_36103}, 2)), len2_36103, back0_36345, base10_36337, roof4_36338, ({ const Value t69982 = get(E2_36091, NM(655), SITE(43357)); truthy(t69982) ? t69982 : Value(90.0); }), get(E2_36091, NM(1781), SITE(43358))})}; call(G.seams_6657, undefined, t69981, uint32_t(1)); })); Value kind3_36360 = Value(array());
if (truthy(skin3_36359)) {
{ double i_36468 = 0.0;
for (; ({ double t69985 = i_36468; (t69985 < (num(n3_36348) - 1.0)); }); (i_36468 = (i_36468 + 1.0))) {
{
Value a2_36469 = ({ Value t69986 = element(nor_36350, i_36468); element(t69986, (num(m3_36349) - 1.0)); }); Value b_36470 = ({ Value t69987 = element(nor_36350, (i_36468 + 1.0)); element(t69987, (num(m3_36349) - 1.0)); }); Value N8_36471 = ({ const Value t69988[] = {listed({Value(0.0), ({ Value t69989 = element(a2_36469, 1.0); add(t69989, element(b_36470, 1.0)); }), ({ Value t69990 = element(a2_36469, 2.0); add(t69990, element(b_36470, 2.0)); })})}; call(G.norm2_3619, undefined, t69988, uint32_t(1)); }); double y_36472 = (num(({ Value t69993 = element(({ Value t69991 = element(ring6_36347, i_36468); element(t69991, (num(m3_36349) - 1.0)); }), 1.0); add(t69993, element(({ Value t69992 = element(ring6_36347, (i_36468 + 1.0)); element(t69992, (num(m3_36349) - 1.0)); }), 1.0)); })) / 2.0); bool over21_36473 = less(Value(y_36472), add(({ const Value t69994 = get(E2_36091, NM(655), SITE(43361)); truthy(t69994) ? t69994 : Value(90.0); }), Value(3.0)), 1);
(void)({ const Value t69995 = kind3_36360; ({ const Value t69996[] = {Value((({ double t70000 = (-num(element(N8_36471, 2.0))); less(Value(t70000), (over21_36473 ? ({ const Value t69998 = get(E2_36091, NM(639), SITE(43362)); truthy(t69998) ? t69998 : Value(0.2); }) : ({ const Value t69999 = get(E2_36091, NM(418), SITE(43363)); truthy(t69999) ? t69999 : Value(0.5); })), 1); }) ? 1.0 : ((less(element(N8_36471, 2.0), Value((over21_36473 ? 0.16 : 0.5)), 1) && (({ Value t69997 = element(N8_36471, 2.0); less(t69997, Value((num(element(N8_36471, 1.0)) * 0.9)), 1); }) || over21_36473)) ? 2.0 : 0.0)))}; invoke(t69995, NM(2), SITE(43364), t69996, uint32_t(1)); }); });
}
} }
}
if (truthy(skin3_36359)) {
{
Value e_36474 = ({ const Value t70001 = kind3_36360; ({ const Value t70002[] = {Value(0.0)}; invoke(t70001, NM(357), SITE(43365), t70002, uint32_t(1)); }); }); Value g_36475 = ({ const Value t70003 = kind3_36360; ({ const Value t70004[] = {Value(1.0), e_36474}; invoke(t70003, NM(357), SITE(43366), t70004, uint32_t(2)); }); });
if (((less(e_36474, Value(0.0), 1) && less(g_36475, Value(0.0), 1)) && ({ Value t70005 = f4449(g_36475, ring6_36347); less(t70005, Value((num(len2_36103) / 2.0)), 0); }))) {
{ double i_36476 = 0.0;
for (; less(Value(i_36476), e_36474, 0); (i_36476 = (i_36476 + 1.0))) {
{
Value a2_36477 = ({ Value t70007 = element(nor_36350, i_36476); element(t70007, (num(m3_36349) - 1.0)); }); Value b_36478 = ({ Value t70008 = element(nor_36350, (i_36476 + 1.0)); element(t70008, (num(m3_36349) - 1.0)); }); Value N8_36479 = ({ const Value t70009[] = {listed({Value(0.0), ({ Value t70010 = element(a2_36477, 1.0); add(t70010, element(b_36478, 1.0)); }), ({ Value t70011 = element(a2_36477, 2.0); add(t70011, element(b_36478, 2.0)); })})}; call(G.norm2_3619, undefined, t70009, uint32_t(1)); });
if (({ double t70013 = (-num(element(N8_36479, 2.0))); less(Value(t70013), ({ const Value t70012 = get(E2_36091, NM(418), SITE(43367)); truthy(t70012) ? t70012 : Value(0.6); }), 0); })) {
(void)({ const double t70014 = 0.0; put(kind3_36360, Value(i_36476), Value(t70014)); t70014; });
}
}
} }
}
}
}
if (truthy(liftH_36135)) {
{

double i_36481 = (num(n3_36348) - 1.0);
while (((i_36481 > 0.0) && ({ Value t70015 = f4449(Value(i_36481), ring6_36347); less(t70015, Value((num(len2_36103) - (num(get(hood_36120->v, NM(235), SITE(43368))) * 0.55))), 1); }))) {
(i_36481 = (i_36481 - 1.0));
}
while ((((i_36481 > 0.0) && !f4452(i_36481, skin3_36359, kind3_36360, nor_36350, m3_36349, ring6_36347, E2_36091)) && less(f4449(Value(i_36481), ring6_36347), Value((zH_36123 - 6.0)), 1))) {
(i_36481 = (i_36481 - 1.0));
}
(void)({ Value t70019 = hood_36120->v; ({ const double t70018 = ({ double t70017 = ({ Value t70016 = f4449(Value((i_36481 + 1.0)), ring6_36347); Jmax(num(t70016), (lineAt_36138 + 4.0)); }); (t70017 - (num(len2_36103) - num(get(hood_36120->v, NM(235), SITE(43369))))); }); set(t70019, NM(188), Value(t70018), SITE(43370)); t70018; }); });
for (Walk t70020(ring6_36347); t70020.next();) { Value l_36487 = t70020.now();
{ double j_36488 = (M7_36343 + 1.0);
for (; less(Value(j_36488), m3_36349, 0); (j_36488 = (j_36488 + 1.0))) {
if (({ Value t70022 = element(element(l_36487, j_36488), 2.0); less(t70022, Value((num(f4449(Value((i_36481 + 1.0)), ring6_36347)) - 0.1)), 1); })) {
(void)({ const Value t70023 = element(l_36487, j_36488); const Value t70024 = Value(1.0); const Value t70025 = element(t70023, t70024); const Value t70026 = add(t70025, ({ const Value t70027[] = {element(element(l_36487, j_36488), 0.0), Value((num(element(element(l_36487, j_36488), 2.0)) - zH_36123))}; call(liftH_36135, undefined, t70027, uint32_t(2)); })); put(t70023, t70024, t70026); t70026; });
}
} }
}
}
}


if (truthy(skin3_36359)) {
{
Value us_36521 = ({ const Value t70028 = xs_36340; ({ const Value t70029[] = {Value(function(w4466, "", 1, {back0_36345, len2_36103}, 2))}; invoke(t70028, NM(16), SITE(43371), t70029, uint32_t(1)); }); }); Value edge5_36522 = Value(function(w4467, "edge5", 1, {n3_36348, us_36521, kind3_36360, Hd_36121, Value(zH_36123), own8_36098, bay4_36339, skin3_36359, O2_36333, len2_36103, Value(reinterpret_cast<uint64_t>(topH_36137), 0), base10_36337, E2_36091, Value(reinterpret_cast<uint64_t>(hem_36342), 0), roof4_36338}, 2));
(void)({ const Value t70030 = get(skin3_36359, NM(13), SITE(43372)); set(edge5_36522, NM(428), t70030, SITE(43373)); t70030; });
Value Y_36523 = ({ const Value t70031 = global(NM(154), SITE(43374)); ({ const Value t70032[] = {made(SHAPE(11), {Value((std::ceil((num(roof4_36338) - num(base10_36337))) + 1.0))}), Value(function(w4468, "", 2, {base10_36337}, 2))}; invoke(t70031, NM(100), SITE(43375), t70032, uint32_t(2)); }); }); Value fst_36525 = f4469(1.0, Y_36523, len2_36103, back0_36345, base10_36337, O2_36333, topH_36137, E2_36091, hem_36342, roof4_36338, bay4_36339); Value lst_36526 = f4469((-1.0), Y_36523, len2_36103, back0_36345, base10_36337, O2_36333, topH_36137, E2_36091, hem_36342, roof4_36338, bay4_36339);
Value joints_36528 = Value(array());
{ double i_36551 = 1.0;
for (; ({ double t70034 = i_36551; (t70034 < (num(n3_36348) - 1.0)); }); (i_36551 = (i_36551 + 1.0))) {
if (((({ Value t70035 = element(us_36521, i_36551); less(t70035, Value((num(len2_36103) / 2.0)), 0); }) && ({ Value t70036 = element(kind3_36360, i_36551); !equal(t70036, element(kind3_36360, (i_36551 - 1.0))); })) && equal(({ Value t70037 = element(kind3_36360, i_36551); add(t70037, element(kind3_36360, (i_36551 - 1.0))); }), Value(1.0)))) {
(void)({ const Value t70038 = joints_36528; ({ const Value t70039[] = {listed({element(({ Value t70040 = element(ring6_36347, i_36551); element(t70040, (num(m3_36349) - 1.0)); }), 1.0), Value((truthy(element(kind3_36360, i_36551)) ? (-1.0) : 1.0))})}; invoke(t70038, NM(2), SITE(43376), t70039, uint32_t(1)); }); });
}
} }
(void)({ const Value t70041[] = {c2_36110, made(SHAPE(652), {get(side7_36090, NM(94), SITE(43377)), Value(S37_36097), Value(std::floor((sideY_36106 + (2.0 * th2_36108)))), made(SHAPE(653), {Value(kS_36105), Value((3.0 * kS_36105)), Value((sideY_36106 - 3.0))}), len2_36103, base10_36337, ({ const Value t70042 = get(E2_36091, NM(655), SITE(43378)); truthy(t70042) ? t70042 : Value(90.0); }), body3_36092, trim_36093->v, ({ const Value t70044 = ({ const Value t70043 = get(E2_36091, NM(497), SITE(43379)); truthy(t70043) ? t70043 : get(E2_36091, NM(655), SITE(43380)); }); truthy(t70044) ? t70044 : Value(90.0); }), edge5_36522, f4471(fst_36525, base10_36337), f4471(lst_36526, base10_36337), ({ const Value t70045 = get(E2_36091, NM(743), SITE(43381)); truthy(t70045) ? t70045 : listed({Value(17.0), Value(33.0)}); }), ({ const Value t70046 = get(E2_36091, NM(97), SITE(43382)); truthy(t70046) ? t70046 : Value(array()); }), joints_36528, (truthy(get(E2_36091, NM(652), SITE(43383))) ? Value(function(w4473, "", 1, {E2_36091, O2_36333}, 2)) : (truthy(hem_36342->v) ? Value(function(w4474, "", 1, {O2_36333, Value(reinterpret_cast<uint64_t>(hem_36342), 0)}, 2)) : null)), listed({made(SHAPE(654), {Value(kE_36109), Value(((sideY_36106 + th2_36108) - 2.0)), Value((tw_36107 / 2.0)), Value(1.0), listed({Value((tw_36107 / 2.0)), Value((tw_36107 * 1.5)), Value((tw_36107 * 2.5))}), get(skin3_36359, NM(555), SITE(43384)), Value(function(w4475, "wide", 1, {X__36358, skin3_36359, W8_36334, E2_36091, len2_36103}, 2))}), made(SHAPE(654), {Value(kE_36109), Value(((sideY_36106 + (2.0 * th2_36108)) - 2.0)), Value((tw_36107 / 2.0)), Value((-1.0)), listed({Value((tw_36107 / 2.0)), Value((tw_36107 * 1.5))}), get(skin3_36359, NM(359), SITE(43385)), Value(function(w4476, "wide", 1, {X__36358, skin3_36359, W8_36334, E2_36091, len2_36103}, 2))})})})}; call(G.weld_6659, undefined, t70041, uint32_t(2)); });
for (Walk t70047(({ const Value t70048 = get(E2_36091, NM(1794), SITE(43386)); truthy(t70048) ? t70048 : Value(array()); })); t70047.next();) { Value g_36556 = t70047.now();
{
(void)({ const Value t70049 = c2_36110; ({ const Value t70050[] = {Value(kS_36105), Value(0.0), Value(0.0), Value((-kS_36105)), Value((3.0 * kS_36105)), Value((sideY_36106 - 3.0))}; invoke(t70049, NM(1039), SITE(43387), t70050, uint32_t(6)); }); });
(void)({ const Value t70053 = ({ const Value t70051[] = {({ const Value t70052[] = {get(g_36556, NM(128), SITE(43388)), body3_36092}; call(G.ruby_1273, undefined, t70052, uint32_t(2)); })}; call(G.css5_3616, undefined, t70051, uint32_t(1)); }); set(c2_36110, NM(25), t70053, SITE(43389)); t70053; });
(void)({ const Value t70054 = c2_36110; invoke(t70054, NM(159), SITE(43390), nullptr, uint32_t(0)); });
for (Walk t70055(get(g_36556, NM(53), SITE(43391))); t70055.next();) { const Value t70056 = listOf(t70055.now()); Value z_36557 = element(t70056, 0.0); Value y_36558 = element(t70056, 1.0);
(void)({ const Value t70057 = c2_36110; ({ const Value t70058[] = {z_36557, y_36558}; invoke(t70057, NM(165), SITE(43392), t70058, uint32_t(2)); }); });
}
(void)({ const Value t70059 = c2_36110; invoke(t70059, NM(164), SITE(43393), nullptr, uint32_t(0)); });
(void)({ const Value t70060 = c2_36110; invoke(t70060, NM(161), SITE(43394), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const Value t70061 = trim_36093->v; !truthy(t70061) ? t70061 : get(E2_36091, NM(821), SITE(43395)); }))) {
{
{ double e_36559 = 1.0;
for (; ({ double t70063 = e_36559; less(Value(t70063), lengthOf(get(E2_36091, NM(821), SITE(43396)), SITE(43397)), 0); }); (e_36559 = (e_36559 + 1.0))) {
if (less(element(({ Value t70064 = get(E2_36091, NM(821), SITE(43398)); element(t70064, e_36559); }), 1.0), Value(60.0), 0)) {
{
const Value t70066 = listOf(({ Value t70065 = get(E2_36091, NM(821), SITE(43399)); element(t70065, (e_36559 - 1.0)); })); Value z0_36560 = element(t70066, 0.0); Value x02_36561 = element(t70066, 1.0); const Value t70068 = listOf(({ Value t70067 = get(E2_36091, NM(821), SITE(43400)); element(t70067, e_36559); })); Value z1_36562 = element(t70068, 0.0); Value x12_36563 = element(t70068, 1.0); double L3_36564 = ({ double t70069 = (num(z1_36562) - num(z0_36560)); Jhypot(t70069, (num(x12_36563) - num(x02_36561))); }); double N8_36565 = std::floor((L3_36564 / 9.0)); double dz_36566 = ((num(z1_36562) - num(z0_36560)) / L3_36564); double dx_36567 = ((num(x12_36563) - num(x02_36561)) / L3_36564);
{ double q2_36576 = 0.0;
for (; (q2_36576 < N8_36565); (q2_36576 = (q2_36576 + 1.0))) {
for (Walk t70071(listed({Value(1.0), Value((-1.0))})); t70071.next();) { Value s2_36577 = t70071.now();
{
Value a2_36578 = listed({add(z0_36560, Value((dz_36566 * ((q2_36576 * 9.0) + 2.0)))), add(x02_36561, Value((dx_36567 * ((q2_36576 * 9.0) + 2.0))))}); Value b_36579 = listed({add(element(a2_36578, 0.0), Value((dz_36566 * 5.0))), add(element(a2_36578, 1.0), Value((dx_36567 * 5.0)))}); Value l_36580 = ({ const Value t70072 = listed({listed({a2_36578, Value((-1.2))}), listed({b_36579, Value((-1.2))}), listed({b_36579, Value(1.2)}), listed({a2_36578, Value(1.2)})}); ({ const Value t70073[] = {Value(function(w4479, "", 1, {Value(dx_36567), Value(dz_36566), s2_36577, n3_36348, m3_36349, Value(M7_36343), ring6_36347}, 2))}; invoke(t70072, NM(16), SITE(43401), t70073, uint32_t(1)); }); }); Value g_36581 = s2_36577;
for (Walk t70074((less(g_36581, Value(0.0), 1) ? listed({Value(0.0), Value(2.0), Value(1.0), Value(0.0), Value(3.0), Value(2.0)}) : listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)}))); t70074.next();) { Value i_36586 = t70074.now();
(void)({ Value t70075 = element(l_36580, i_36586); Value t70076 = listed({Value((18.0 / S37_36097)), Value(((S37_36097 - 6.0) / TT_36099))}); f4420(t70075, t70076, Value(0.0), Value(0.0), listed({Value(0.0), Value(1.0), Value(0.0)}), V3_36141, len2_36103); });
}
}
}
} }
}
}
} }
}
}
Value flip4_36363 = Value(function(w4480, "flip4", 1, {}, 2));
for (Walk t70077(listed({Value(1.0), Value((-1.0))})); t70077.next();) { Value sx_36588 = t70077.now();
{
Value q2_36589 = (less(sx_36588, Value(0.0), 1) ? Value(function(w4481, "", 1, {}, 2)) : flip4_36363);
{ double i_36591 = 0.0;
for (; ({ double t70079 = i_36591; (t70079 < (num(n3_36348) - 1.0)); }); (i_36591 = (i_36591 + 1.0))) {
{ double j_36592 = 0.0;
for (; ({ double t70081 = j_36592; (t70081 < (num(m3_36349) - 1.0)); }); (j_36592 = (j_36592 + 1.0))) {
{
Value l_36593 = listed({listed({Value(i_36591), Value(j_36592)}), listed({Value(i_36591), Value((j_36592 + 1.0))}), listed({Value((i_36591 + 1.0)), Value((j_36592 + 1.0))}), listed({Value((i_36591 + 1.0)), Value(j_36592)})});
if (truthy(skin3_36359)) {
(void)({ Value t70084 = ({ const Value t70082 = l_36593; ({ const Value t70083[] = {Value(function(w4482, "", 1, {q2_36589, ring6_36347, nor_36350}, 2))}; invoke(t70082, NM(16), SITE(43402), t70083, uint32_t(1)); }); }); double t70085 = i_36591; f4460(t70084, sx_36588, t70085, j_36592, trim_36093, E2_36091, kind3_36360, M7_36343, skin3_36359, own8_36098, zH_36123, bay4_36339, Hd_36121, uH_36128, put6_36142, V3_36141, len2_36103, kS_36105, S37_36097, sideY_36106, TT_36099, tw_36107, kE_36109, th2_36108); });
} else {
(void)({ Arr* t70086 = array(3); spread(t70086, ({ const Value t70087 = l_36593; ({ const Value t70088[] = {Value(function(w4483, "", 1, {q2_36589, ring6_36347}, 2))}; invoke(t70087, NM(16), SITE(43403), t70088, uint32_t(1)); }); })); spread(t70086, ({ const Value t70089 = l_36593; ({ const Value t70090[] = {Value(function(w4484, "", 1, {q2_36589, nor_36350}, 2))}; invoke(t70089, NM(16), SITE(43404), t70090, uint32_t(1)); }); })); t70086->push(sx_36588); const Value t70086r = call(face4_36356, undefined, t70086->a, uint32_t(t70086->n)); keep(t70086); t70086r; });
}
}
} }
} }
if (truthy(({ const Value t70091 = own8_36098; !truthy(t70091) ? t70091 : Hd_36121; }))) {
{
{ double i_36600 = 0.0;
for (; ({ double t70093 = i_36600; (t70093 < (num(n3_36348) - 1.0)); }); (i_36600 = (i_36600 + 1.0))) {
if (less(f4449(Value(i_36600), ring6_36347), Value(zH_36123), 1)) {
{ double j_36601 = (M7_36343 - 2.0);
for (; (j_36601 < (M7_36343 + 2.0)); (j_36601 = (j_36601 + 1.0))) {
{
Value l_36602 = ({ const Value t70095 = listed({listed({Value(i_36600), Value(j_36601)}), listed({Value(i_36600), Value((j_36601 + 1.0))}), listed({Value((i_36600 + 1.0)), Value((j_36601 + 1.0))}), listed({Value((i_36600 + 1.0)), Value(j_36601)})}); ({ const Value t70096[] = {Value(function(w4485, "", 1, {q2_36589, ring6_36347, nor_36350}, 2))}; invoke(t70095, NM(16), SITE(43405), t70096, uint32_t(1)); }); });
(void)f4453(l_36602, Value(0.0), sx_36588, undefined, E2_36091, trim_36093, bay4_36339, Hd_36121, zH_36123, uH_36128, put6_36142, V3_36141, len2_36103, kS_36105, S37_36097, sideY_36106, TT_36099, tw_36107, kE_36109, th2_36108);
}
} }
}
} }
}
}
for (Walk t70097(listed({listed({Value(0.0), Value(0.0), Value((-1.0))}), listed({Value((num(n3_36348) - 1.0)), Value(1.0), Value(1.0)})})); t70097.next();) { const Value t70098 = listOf(t70097.now()); Value i_36606 = element(t70098, 0.0); Value r_36607 = element(t70098, 1.0); Value dir_36608 = element(t70098, 2.0);
{ double j_36609 = 0.0;
for (; ({ double t70100 = j_36609; (t70100 < (num(m3_36349) - 1.0)); }); (j_36609 = (j_36609 + 1.0))) {
{
Value a2_36610 = ({ const Value t70101[] = {({ Value t70102 = element(ring6_36347, i_36606); element(t70102, j_36609); })}; call(q2_36589, undefined, t70101, uint32_t(1)); }); Value b_36611 = ({ const Value t70103[] = {({ Value t70104 = element(ring6_36347, i_36606); element(t70104, (j_36609 + 1.0)); })}; call(q2_36589, undefined, t70103, uint32_t(1)); }); Value e_36612 = listed({Value(0.0), element(b_36611, 1.0), element(a2_36610, 2.0)}); Value g_36613 = listed({Value(0.0), element(a2_36610, 1.0), element(a2_36610, 2.0)}); Value l_36615 = listed({a2_36610, b_36611, e_36612, a2_36610, e_36612, g_36613}); bool bent2_36616 = less(({ const Value t70105[] = {get(E2_36091, NM(445), SITE(43406)), Value((truthy(i_36606) ? 1.0 : 0.0))}; call(G.line4_3618, undefined, t70105, uint32_t(2)); }), Value(0.975), 0); Value na_36617 = ({ const Value t70106[] = {({ Value t70107 = element(nor_36350, i_36606); element(t70107, j_36609); })}; call(q2_36589, undefined, t70106, uint32_t(1)); }); Value nb_36618 = ({ const Value t70108[] = {({ Value t70109 = element(nor_36350, i_36606); element(t70109, (j_36609 + 1.0)); })}; call(q2_36589, undefined, t70108, uint32_t(1)); });
if (((num(sx_36588) * num(dir_36608)) > 0.0)) {
(void)({ const Value t70110 = l_36615; invoke(t70110, NM(201), SITE(43407), nullptr, uint32_t(0)); });
}
for (Walk t70111(l_36615); t70111.next();) { Value p_36620 = t70111.now();
(void)({ Value t70113 = f4486(p_36620, r_36607, tw_36107, kE_36109, S37_36097, sideY_36106, th2_36108, TT_36099); double t70114 = (truthy(r_36607) ? 2.0 : 1.0); f4420(p_36620, t70113, Value(0.0), Value(t70114), ((bent2_36616 && equal(p_36620, a2_36610)) ? na_36617 : ((bent2_36616 && equal(p_36620, b_36611)) ? nb_36618 : ({ const Value t70112[] = {listed({Value((num(element(p_36620, 0.0)) * 0.004)), Value(0.0), dir_36608})}; call(G.norm2_3619, undefined, t70112, uint32_t(1)); }))), V3_36141, len2_36103); });
}
}
} }
}
{ double i_36621 = 0.0;
for (; ({ double t70116 = i_36621; (t70116 < (num(n3_36348) - 1.0)); }); (i_36621 = (i_36621 + 1.0))) {
{
Value a2_36622 = ({ const Value t70117[] = {element(element(ring6_36347, i_36621), 0.0)}; call(q2_36589, undefined, t70117, uint32_t(1)); }); Value b_36623 = ({ const Value t70118[] = {element(element(ring6_36347, (i_36621 + 1.0)), 0.0)}; call(q2_36589, undefined, t70118, uint32_t(1)); }); Value l_36624 = listed({a2_36622, b_36623, listed({Value(0.0), element(b_36623, 1.0), element(b_36623, 2.0)}), a2_36622, listed({Value(0.0), element(b_36623, 1.0), element(b_36623, 2.0)}), listed({Value(0.0), element(a2_36622, 1.0), element(a2_36622, 2.0)})});
if (less(sx_36588, Value(0.0), 0)) {
(void)({ const Value t70119 = l_36624; invoke(t70119, NM(201), SITE(43408), nullptr, uint32_t(0)); });
}
double wall4_36625 = (({ double t70123 = std::fabs(({ Value t70121 = element(b_36623, 1.0); (num(t70121) - num(element(a2_36622, 1.0))); })); (t70123 > (std::fabs(({ Value t70122 = element(b_36623, 2.0); (num(t70122) - num(element(a2_36622, 2.0))); })) * 0.8)); }) ? (({ double t70120 = i_36621; (t70120 < (num(n3_36348) / 2.0)); }) ? 1.0 : 2.0) : 0.0);
for (Walk t70124(l_36624); t70124.next();) { Value p_36626 = t70124.now();
if (truthy(wall4_36625)) {
(void)({ Value t70126 = ({ Value t70125 = ((wall4_36625 == 2.0) ? Value((-num(element(p_36626, 0.0)))) : element(p_36626, 0.0)); f4419(t70125, element(p_36626, 1.0), Value((wall4_36625 - 1.0)), tw_36107, kE_36109, S37_36097, sideY_36106, th2_36108, TT_36099); }); f4420(p_36626, t70126, Value(0.0), Value(wall4_36625), listed({Value(0.0), Value(0.0), Value(((wall4_36625 == 2.0) ? 1.0 : (-1.0)))}), V3_36141, len2_36103); });
} else {
(void)({ Value t70127 = listed({Value(0.0), Value(0.0)}); f4420(p_36626, t70127, Value(4.0), Value(0.0), listed({Value(0.0), Value((-1.0)), Value(0.0)}), V3_36141, len2_36103); });
}
}
}
} }
}
}
if (truthy(({ const Value t70128 = shut3_36335; !truthy(t70128) ? t70128 : get(E2_36091, NM(652), SITE(43409)); }))) {
{
double last4_36627 = num(({ const Value t70129 = global(NM(14), SITE(43410)); ({ Arr* t70130 = array(2); t70130->push(add(back0_36345, Value(38.0))); spread(t70130, ({ const Value t70131 = get(side7_36090, NM(583), SITE(43411)); ({ const Value t70132[] = {Value(function(w4487, "", 1, {}, 2))}; invoke(t70131, NM(16), SITE(43412), t70132, uint32_t(1)); }); })); const Value t70130r = invoke(t70129, NM(287), SITE(43413), t70130->a, uint32_t(t70130->n)); keep(t70130); t70130r; }); }));
{ double i_36629 = 0.0;
for (; (({ double t70134 = i_36629; (t70134 < (num(n3_36348) - 1.0)); }) && less(element(element(element(ring6_36347, i_36629), 0.0), 2.0), Value(last4_36627), 0)); (i_36629 = (i_36629 + 1.0))) {
{
const Value t70135 = listOf(listed({element(element(ring6_36347, i_36629), 0.0), element(element(ring6_36347, (i_36629 + 1.0)), 0.0)})); Value a2_36630 = element(t70135, 0.0); Value b_36631 = element(t70135, 1.0); double g_36632 = ({ Value t70136 = element(b_36631, 2.0); (num(t70136) - num(element(a2_36630, 2.0))); }); Value v_36633 = ({ const Value t70137[] = {listed({Value(0.0), Value((-g_36632)), Value((({ Value t70138 = element(b_36631, 1.0); (num(t70138) - num(element(a2_36630, 1.0))); }) - 0.2))})}; call(G.norm2_3619, undefined, t70137, uint32_t(1)); }); Value l_36634 = listed({listed({Value((-num(element(a2_36630, 0.0)))), element(a2_36630, 1.0), element(a2_36630, 2.0)}), a2_36630, b_36631, listed({Value((-num(element(b_36631, 0.0)))), element(b_36631, 1.0), element(b_36631, 2.0)})});
for (Walk t70139(listed({Value(2.0), Value(1.0), Value(0.0), Value(3.0), Value(2.0), Value(0.0)})); t70139.next();) { Value e_36635 = t70139.now();
(void)({ Value t70141 = element(l_36634, e_36635); f4420(t70141, ({ Value t70140 = element(element(l_36634, e_36635), 0.0); f4419(t70140, element(element(l_36634, e_36635), 1.0), Value(0.0), tw_36107, kE_36109, S37_36097, sideY_36106, th2_36108, TT_36099); }), Value(0.0), Value(1.0), v_36633, V3_36141, len2_36103); });
}
}
} }
}
}
(void)({ const Value t70142 = get(side7_36090, NM(583), SITE(43414)); ({ const Value t70143[] = {Value(function(w4488, "", 1, {len2_36103, E2_36091, wheelsF_36117, wheels2_36116, w_36101, skin3_36359, X__36358, big3_36094, put6_36142, W8_36334, V3_36141, Value(kS_36105), Value(S37_36097), Value(sideY_36106), Value(TT_36099)}, 2))}; invoke(t70142, NM(21), SITE(43415), t70143, uint32_t(1)); }); });
if (truthy(get(E2_36091, NM(1793), SITE(43416)))) {
for (Walk t70144(get(get(E2_36091, NM(1793), SITE(43417)), NM(531), SITE(43418))); t70144.next();) { Value p_36668 = t70144.now();
for (Walk t70145((truthy(get(p_36668, NM(53), SITE(43419))) ? listed({Value(1.0), Value((-1.0))}) : listed({Value(1.0)}))); t70145.next();) { Value m4_36669 = t70145.now();
{
double X_36670 = (num(({ const Value t70146 = get(p_36668, NM(53), SITE(43420)); truthy(t70146) ? t70146 : Value(0.0); })) * num(m4_36669)); const Value t70147 = listOf(get(p_36668, NM(4), SITE(43421))); Value w0_36671 = element(t70147, 0.0); Value w1_36672 = element(t70147, 1.0); Value l_36673 = get(p_36668, NM(48), SITE(43422)); Value tex3_36675 = Value(function(w4495, "tex3", 1, {Value(kS_36105), Value(S37_36097), Value(sideY_36106), Value(TT_36099)}, 2));
if (truthy(get(p_36668, NM(126), SITE(43423)))) {
{
Value rings4_36687 = ({ const Value t70148 = l_36673; ({ const Value t70149[] = {Value(function(w4496, "", 2, {l_36673, Value(X_36670), w0_36671, p_36668, w1_36672}, 2))}; invoke(t70148, NM(16), SITE(43424), t70149, uint32_t(1)); }); });
{ double i_36704 = 0.0;
for (; ({ double t70151 = i_36704; (t70151 < (num(lengthOf(rings4_36687, SITE(43425))) - 1.0)); }); (i_36704 = (i_36704 + 1.0))) {
{ double j_36705 = 0.0;
for (; ({ double t70153 = j_36705; (t70153 < (num(lengthOf(element(rings4_36687, i_36704), SITE(43426))) - 1.0)); }); (j_36705 = (j_36705 + 1.0))) {
(void)f4497(listed({({ Value t70154 = element(rings4_36687, i_36704); element(t70154, j_36705); }), ({ Value t70155 = element(rings4_36687, (i_36704 + 1.0)); element(t70155, j_36705); }), ({ Value t70156 = element(rings4_36687, (i_36704 + 1.0)); element(t70156, (j_36705 + 1.0)); }), ({ Value t70157 = element(rings4_36687, i_36704); element(t70157, (j_36705 + 1.0)); })}), put6_36142, V3_36141, len2_36103);
} }
} }
Value e0_36689 = element(rings4_36687, 0.0); Value n0_36690 = listed({Value(0.0), Value(0.2), Value((-1.0))});
{ double j_36706 = 0.0;
for (; ({ double t70159 = j_36706; (t70159 < (num(lengthOf(e0_36689, SITE(43427))) - 1.0)); }); (j_36706 = (j_36706 + 1.0))) {
for (Walk t70160(listed({listed({Value(X_36670), get(p_36668, NM(8), SITE(43428)), element(element(l_36673, 0.0), 0.0)}), element(element(e0_36689, j_36706), 0.0), element(element(e0_36689, (j_36706 + 1.0)), 0.0)})); t70160.next();) { Value v_36707 = t70160.now();
(void)f4420(v_36707, listed({Value(0.0), Value(0.0)}), Value(1.0), Value(0.0), n0_36690, V3_36141, len2_36103);
}
} }
Value e1_36691 = ({ const Value t70161 = rings4_36687; ({ const Value t70162[] = {Value((-1.0))}; invoke(t70161, NM(53), SITE(43429), t70162, uint32_t(1)); }); });
{ double j_36708 = 0.0;
for (; ({ double t70164 = j_36708; (t70164 < (num(lengthOf(e1_36691, SITE(43430))) - 1.0)); }); (j_36708 = (j_36708 + 1.0))) {
for (Walk t70165(listed({element(element(e1_36691, (j_36708 + 1.0)), 0.0), element(element(e1_36691, j_36708), 0.0), listed({Value(X_36670), get(p_36668, NM(8), SITE(43431)), element(({ const Value t70166 = l_36673; ({ const Value t70167[] = {Value((-1.0))}; invoke(t70166, NM(53), SITE(43432), t70167, uint32_t(1)); }); }), 0.0)})})); t70165.next();) { Value v_36709 = t70165.now();
(void)({ Value t70169 = ({ double t70168 = (-num(element(v_36709, 0.0))); f4419(Value(t70168), element(v_36709, 1.0), Value(1.0), tw_36107, kE_36109, S37_36097, sideY_36106, th2_36108, TT_36099); }); f4420(v_36709, t70169, Value(0.0), Value(2.0), listed({Value(0.0), Value(0.0), Value(1.0)}), V3_36141, len2_36103); });
}
} }
continue;
}
}
{ double i_36710 = 0.0;
for (; ({ double t70171 = i_36710; (t70171 < (num(lengthOf(l_36673, SITE(43433))) - 1.0)); }); (i_36710 = (i_36710 + 1.0))) {
{
const Value t70172 = listOf(element(l_36673, i_36710)); Value a3_36711 = element(t70172, 0.0); Value ta2_36712 = element(t70172, 1.0); const Value t70173 = listOf(element(l_36673, (i_36710 + 1.0))); Value b2_36713 = element(t70173, 0.0); Value tb2_36714 = element(t70173, 1.0); Value slope2_36715 = ({ const Value t70174[] = {listed({Value(0.0), Value((num(b2_36713) - num(a3_36711))), Value((equal(a3_36711, b2_36713) ? 0.0 : (num(ta2_36712) - num(tb2_36714))))})}; call(G.norm2_3619, undefined, t70174, uint32_t(1)); });
for (Walk t70175(listed({Value(1.0), Value((-1.0))})); t70175.next();) { Value s2_36716 = t70175.now();
(void)({ Value t70177 = listed({listed({Value((X_36670 + (num(s2_36716) * num(w0_36671)))), get(p_36668, NM(8), SITE(43434)), a3_36711}), listed({Value((X_36670 + (num(s2_36716) * num(w0_36671)))), get(p_36668, NM(8), SITE(43435)), b2_36713}), listed({Value((X_36670 + (num(s2_36716) * num(w1_36672)))), tb2_36714, b2_36713}), listed({Value((X_36670 + (num(s2_36716) * num(w1_36672)))), ta2_36712, a3_36711})}); f4494(t70177, tex3_36675, 0.0, 0.0, ({ const Value t70176[] = {listed({s2_36716, Value(0.25), Value(0.0)})}; call(G.norm2_3619, undefined, t70176, uint32_t(1)); }), put6_36142, V3_36141, len2_36103); });
}
(void)({ Value t70178 = listed({listed({Value((X_36670 - num(w1_36672))), ta2_36712, a3_36711}), listed({add(Value(X_36670), w1_36672), ta2_36712, a3_36711}), listed({add(Value(X_36670), w1_36672), tb2_36714, b2_36713}), listed({Value((X_36670 - num(w1_36672))), tb2_36714, b2_36713})}); Value t70179 = Value(function(w4498, "", 1, {p_36668, Value(X_36670), w1_36672, Value(kS_36105), Value(S37_36097), Value(sideY_36106), Value(TT_36099)}, 2)); f4494(t70178, t70179, (truthy(get(p_36668, NM(635), SITE(43436))) ? 0.0 : 1.0), 0.0, slope2_36715, put6_36142, V3_36141, len2_36103); });
}
} }
const Value t70180 = listOf(element(l_36673, 0.0)); Value a2_36676 = element(t70180, 0.0); Value ta_36677 = element(t70180, 1.0); const Value t70183 = listOf(({ const Value t70181 = l_36673; ({ const Value t70182[] = {Value((-1.0))}; invoke(t70181, NM(53), SITE(43437), t70182, uint32_t(1)); }); })); Value b_36678 = element(t70183, 0.0); Value tb_36679 = element(t70183, 1.0);
(void)({ Value t70184 = listed({listed({Value((X_36670 - num(w0_36671))), get(p_36668, NM(8), SITE(43438)), a2_36676}), listed({add(Value(X_36670), w0_36671), get(p_36668, NM(8), SITE(43439)), a2_36676}), listed({add(Value(X_36670), w1_36672), ta_36677, a2_36676}), listed({Value((X_36670 - num(w1_36672))), ta_36677, a2_36676})}); Value t70185 = Value(function(w4499, "", 1, {p_36668, a2_36676, Value(kS_36105), Value(S37_36097), Value(sideY_36106), Value(TT_36099)}, 2)); double t70186 = (truthy(get(p_36668, NM(635), SITE(43440))) ? 0.0 : 1.0); f4494(t70184, t70185, t70186, 0.0, listed({Value(0.0), Value(0.0), Value((-1.0))}), put6_36142, V3_36141, len2_36103); });
(void)({ Value t70187 = listed({listed({Value((X_36670 - num(w0_36671))), get(p_36668, NM(8), SITE(43441)), b_36678}), listed({add(Value(X_36670), w0_36671), get(p_36668, NM(8), SITE(43442)), b_36678}), listed({add(Value(X_36670), w1_36672), tb_36679, b_36678}), listed({Value((X_36670 - num(w1_36672))), tb_36679, b_36678})}); Value t70188 = Value(function(w4500, "", 1, {Value(tw_36107), Value(kE_36109), Value(S37_36097), Value(sideY_36106), Value(th2_36108), Value(TT_36099)}, 2)); f4494(t70187, t70188, 0.0, 2.0, listed({Value(0.0), Value(0.0), Value(1.0)}), put6_36142, V3_36141, len2_36103); });
}
}
}
}
if (truthy(({ const Value t70189 = Hd_36121; !truthy(t70189) ? t70189 : Value(!truthy(own8_36098)); }))) {
for (Walk t70190(({ const Value t70191 = get(get(E2_36091, NM(1279), SITE(43443)), NM(1795), SITE(43444)); truthy(t70191) ? t70191 : Value(array()); })); t70190.next();) { Value g_36720 = t70190.now();
for (Walk t70192((truthy(get(g_36720, NM(53), SITE(43445))) ? listed({Value(1.0), Value((-1.0))}) : listed({Value(1.0)}))); t70192.next();) { Value m4_36721 = t70192.now();
{
double X_36722 = (num(({ const Value t70193 = get(g_36720, NM(53), SITE(43446)); truthy(t70193) ? t70193 : Value(0.0); })) * num(m4_36721)); Value l_36723 = ({ const Value t70194 = get(g_36720, NM(48), SITE(43447)); ({ const Value t70195[] = {Value(function(w4501, "", 1, {Value(zH_36123), Ol_36111, len2_36103}, 2))}; invoke(t70194, NM(16), SITE(43448), t70195, uint32_t(1)); }); }); const Value t70196 = listOf(get(g_36720, NM(4), SITE(43449))); Value w0_36725 = element(t70196, 0.0); Value w1_36726 = element(t70196, 1.0);
{ double i_36733 = 0.0;
for (; ({ double t70198 = i_36733; (t70198 < (num(lengthOf(l_36723, SITE(43450))) - 1.0)); }); (i_36733 = (i_36733 + 1.0))) {
{
const Value t70199 = listOf(element(l_36723, i_36733)); Value a2_36734 = element(t70199, 0.0); Value ta_36735 = element(t70199, 1.0); Value fa_36736 = element(t70199, 2.0); const Value t70200 = listOf(element(l_36723, (i_36733 + 1.0))); Value b_36737 = element(t70200, 0.0); Value tb_36738 = element(t70200, 1.0); Value fb2_36739 = element(t70200, 2.0);
for (Walk t70201(listed({Value(1.0), Value((-1.0))})); t70201.next();) { Value s2_36740 = t70201.now();
(void)({ Value t70203 = listed({listed({Value((X_36722 + (num(s2_36740) * num(w0_36725)))), fa_36736, a2_36734}), listed({Value((X_36722 + (num(s2_36740) * num(w0_36725)))), fb2_36739, b_36737}), listed({Value((X_36722 + (num(s2_36740) * num(w1_36726)))), tb_36738, b_36737}), listed({Value((X_36722 + (num(s2_36740) * num(w1_36726)))), ta_36735, a2_36734})}); f4502(t70203, 1.0, ({ const Value t70202[] = {listed({s2_36740, Value(0.7), Value(0.0)})}; call(G.norm2_3619, undefined, t70202, uint32_t(1)); }), put6_36142, V3_36141, len2_36103); });
}
(void)({ Value t70205 = listed({listed({Value((X_36722 - num(w1_36726))), ta_36735, a2_36734}), listed({add(Value(X_36722), w1_36726), ta_36735, a2_36734}), listed({add(Value(X_36722), w1_36726), tb_36738, b_36737}), listed({Value((X_36722 - num(w1_36726))), tb_36738, b_36737})}); f4502(t70205, 1.0, ({ const Value t70204[] = {listed({Value(0.0), Value((num(b_36737) - num(a2_36734))), Value((num(ta_36735) - num(tb_36738)))})}; call(G.norm2_3619, undefined, t70204, uint32_t(1)); }), put6_36142, V3_36141, len2_36103); });
}
} }
for (Walk t70206(listed({listed({element(l_36723, 0.0), Value((-1.0))}), listed({({ const Value t70208 = l_36723; ({ const Value t70209[] = {Value((-1.0))}; invoke(t70208, NM(53), SITE(43451), t70209, uint32_t(1)); }); }), Value(1.0)})})); t70206.next();) { const Value t70207 = listOf(t70206.now()); Value e_36741 = element(t70207, 0.0); Value n4_36742 = element(t70207, 1.0);
{
const Value t70210 = listOf(e_36741); Value z_36743 = element(t70210, 0.0); Value t_36744 = element(t70210, 1.0); Value f3_36745 = element(t70210, 2.0);
(void)({ Value t70211 = listed({listed({Value((X_36722 - num(w0_36725))), f3_36745, z_36743}), listed({add(Value(X_36722), w0_36725), f3_36745, z_36743}), listed({add(Value(X_36722), w1_36726), t_36744, z_36743}), listed({Value((X_36722 - num(w1_36726))), t_36744, z_36743})}); f4502(t70211, 1.0, listed({Value(0.0), Value(0.2), n4_36742}), put6_36142, V3_36141, len2_36103); });
if (truthy(({ const bool t70212 = less(n4_36742, Value(0.0), 1); !t70212 ? Value(t70212) : get(g_36720, NM(809), SITE(43452)); }))) {
(void)({ Value t70213 = listed({listed({Value((X_36722 - (num(w0_36725) * 0.9))), add(f3_36745, Value(2.5)), add(z_36743, Value(0.4))}), listed({Value((X_36722 + (num(w0_36725) * 0.9))), add(f3_36745, Value(2.5)), add(z_36743, Value(0.4))}), listed({Value((X_36722 + (num(w1_36726) * 0.9))), Value((num(t_36744) - 1.4)), add(z_36743, Value(0.4))}), listed({Value((X_36722 - (num(w1_36726) * 0.9))), Value((num(t_36744) - 1.4)), add(z_36743, Value(0.4))})}); f4502(t70213, 4.0, listed({Value(0.0), Value(0.0), Value(1.0)}), put6_36142, V3_36141, len2_36103); });
}
}
}
}
}
}
}
if (truthy(get(side7_36090, NM(541), SITE(43453)))) {
{
Value H6_36746 = get(side7_36090, NM(541), SITE(43454)); Value x02_36747 = (truthy(get(H6_36746, NM(538), SITE(43457))) ? ({ const Value t70218 = ({ Value t70217 = made(SHAPE(655), {Value((-28.0)), Value(28.0)}); element(t70217, ({ Value t70215; t70215 = ({ const Value t70216 = get(E2_36091, NM(1450), SITE(43455)); if (t70216.none()) goto L70214; get(t70216, NM(84), SITE(43456)); }); L70214: t70215; })); }); truthy(t70218) ? t70218 : Value(0.0); }) : Value(0.0)); Value z0_36748 = ({ Value t70219 = get(H6_36746, NM(108), SITE(43458)); add(t70219, Value((truthy(get(H6_36746, NM(538), SITE(43459))) ? 20.0 : 0.0))); }); Value R3_36749 = (truthy(get(H6_36746, NM(276), SITE(43460))) ? listed({Value(8.6), Value(11.0), Value(10.4)}) : listed({Value(12.6), Value(14.0), Value(13.8)}));
{ double e_36758 = 0.0;
for (; (e_36758 < 8.0); (e_36758 = (e_36758 + 1.0))) {
{ double g_36759 = 0.0;
for (; (g_36759 < 14.0); (g_36759 = (g_36759 + 1.0))) {
{
Value a2_36760 = ({ double t70222 = e_36758; f4503(t70222, g_36759, R3_36749, x02_36747, H6_36746, z0_36748); }); Value b_36761 = ({ double t70223 = (e_36758 + 1.0); f4503(t70223, g_36759, R3_36749, x02_36747, H6_36746, z0_36748); }); Value c3_36762 = ({ double t70224 = (e_36758 + 1.0); f4503(t70224, (g_36759 + 1.0), R3_36749, x02_36747, H6_36746, z0_36748); }); Value d_36763 = ({ double t70225 = e_36758; f4503(t70225, (g_36759 + 1.0), R3_36749, x02_36747, H6_36746, z0_36748); });
for (Walk t70226(listed({a2_36760, d_36763, c3_36762, a2_36760, c3_36762, b_36761})); t70226.next();) { const Value t70227 = listOf(t70226.now()); Value q2_36764 = element(t70227, 0.0); Value n4_36765 = element(t70227, 1.0);
(void)f4420(q2_36764, f4504(q2_36764, H6_36746, z0_36748, kS_36105, S37_36097, sideY_36106, TT_36099), Value(0.0), Value(0.0), n4_36765, V3_36141, len2_36103);
}
}
} }
} }
if (truthy(get(H6_36746, NM(538), SITE(43461)))) {
{ double e_36766 = 0.0;
for (; (e_36766 < 8.0); (e_36766 = (e_36766 + 1.0))) {
{ double g_36767 = 0.0;
for (; (g_36767 < 14.0); (g_36767 = (g_36767 + 1.0))) {
{
Value i_36769 = ({ double t70230 = e_36766; f4505(t70230, g_36767, x02_36747, H6_36746, z0_36748, R3_36749); }); Value j_36770 = ({ double t70231 = (e_36766 + 1.0); f4505(t70231, g_36767, x02_36747, H6_36746, z0_36748, R3_36749); }); Value k_36771 = ({ double t70232 = (e_36766 + 1.0); f4505(t70232, (g_36767 + 1.0), x02_36747, H6_36746, z0_36748, R3_36749); }); Value l_36772 = ({ double t70233 = e_36766; f4505(t70233, (g_36767 + 1.0), x02_36747, H6_36746, z0_36748, R3_36749); });
for (Walk t70234(listed({i_36769, l_36772, k_36771, i_36769, k_36771, j_36770})); t70234.next();) { const Value t70235 = listOf(t70234.now()); Value q2_36776 = element(t70235, 0.0); Value n4_36777 = element(t70235, 1.0);
(void)f4420(q2_36776, ({ Value t70236 = add(get(H6_36746, NM(108), SITE(43462)), Value(31.0)); f4418(t70236, get(H6_36746, NM(8), SITE(43463)), kS_36105, S37_36097, sideY_36106, TT_36099); }), Value(0.0), Value(0.0), n4_36777, V3_36141, len2_36103);
}
}
} }
} }
}
if (truthy(get(H6_36746, NM(420), SITE(43464)))) {
{
Value l_36778 = listed({listed({Value((-10.0)), Value(10.0), Value(9.0)}), listed({Value(10.0), Value(10.0), Value(9.0)}), listed({Value(6.5), Value(9.4), Value(23.0)}), listed({Value((-6.5)), Value(9.4), Value(23.0)})}); Value u_36779 = ({ double t70237 = (num(get(H6_36746, NM(108), SITE(43465))) - 5.0); f4418(Value(t70237), add(get(H6_36746, NM(8), SITE(43466)), Value(4.0)), kS_36105, S37_36097, sideY_36106, TT_36099); });
for (Walk t70238(listed({listed({listed({Value(0.0), Value(3.0), Value(2.0), Value(0.0), Value(2.0), Value(1.0)}), Value(1.0)}), listed({listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)}), Value((-1.0))})})); t70238.next();) { const Value t70239 = listOf(t70238.now()); Value o_36780 = element(t70239, 0.0); Value n4_36781 = element(t70239, 1.0);
for (Walk t70240(o_36780); t70240.next();) { Value i_36782 = t70240.now();
(void)({ Value t70244 = listed({element(element(l_36778, i_36782), 0.0), ({ Value t70242 = ({ Value t70241 = get(H6_36746, NM(8), SITE(43467)); add(t70241, element(element(l_36778, i_36782), 1.0)); }); add(t70242, Value((num(n4_36781) * 0.3))); }), ({ Value t70243 = get(H6_36746, NM(108), SITE(43468)); add(t70243, element(element(l_36778, i_36782), 2.0)); })}); f4420(t70244, u_36779, Value(0.0), Value(0.0), listed({Value(0.0), n4_36781, Value(0.0)}), V3_36141, len2_36103); });
}
}
}
}
}
}
for (Walk t70245(({ const Value t70247 = get(E2_36091, NM(1791), SITE(43469)); truthy(t70247) ? t70247 : Value(array()); })); t70245.next();) { const Value t70246 = listOf(t70245.now()); Value z_36783 = element(t70246, 0.0); Value x02_36784 = element(t70246, 1.0); Value x12_36785 = element(t70246, 2.0); Value y02_36786 = element(t70246, 3.0); Value y12_36787 = element(t70246, 4.0);
for (Walk t70248(listed({Value(1.0), Value((-1.0))})); t70248.next();) { Value s2_36788 = t70248.now();
{
Value q2_36789 = listed({listed({Value((num(s2_36788) * num(x02_36784))), y02_36786, z_36783}), listed({Value((num(s2_36788) * num(x12_36785))), y02_36786, z_36783}), listed({Value((num(s2_36788) * num(x12_36785))), y12_36787, z_36783}), listed({Value((num(s2_36788) * num(x02_36784))), y12_36787, z_36783})});
for (Walk t70249(listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)})); t70249.next();) { Value i_36790 = t70249.now();
(void)({ Value t70251 = element(q2_36789, i_36790); Value t70252 = ({ Value t70250 = element(element(q2_36789, i_36790), 0.0); f4419(t70250, element(element(q2_36789, i_36790), 1.0), Value(0.0), tw_36107, kE_36109, S37_36097, sideY_36106, th2_36108, TT_36099); }); f4420(t70251, t70252, Value(0.25), Value(1.0), listed({Value(0.0), Value(0.0), Value((-1.0))}), V3_36141, len2_36103); });
}
}
}
}
if (truthy(get(E2_36091, NM(432), SITE(43470)))) {
{
Value G16_36791 = get(E2_36091, NM(432), SITE(43471)); Value a2_36792 = ({ const Value t70253 = get(side7_36090, NM(583), SITE(43472)); ({ const Value t70254[] = {Value(function(w4506, "", 2, {}, 2))}; invoke(t70253, NM(498), SITE(43473), t70254, uint32_t(1)); }); }); double N8_36793 = 12.0;
for (Walk t70255(listed({Value(1.0), Value((-1.0))})); t70255.next();) { Value s2_36801 = t70255.now();
{ double e_36802 = 0.0;
for (; (e_36802 < N8_36793); (e_36802 = (e_36802 + 1.0))) {
for (Walk t70257(listed({listed({get(G16_36791, NM(126), SITE(43474)), get(G16_36791, NM(126), SITE(43475)), element(get(G16_36791, NM(7), SITE(43476)), 0.0), element(get(G16_36791, NM(7), SITE(43477)), 1.0), Value(1.0), null}), listed({Value((num(get(G16_36791, NM(126), SITE(43478))) - 7.0)), Value((num(get(G16_36791, NM(126), SITE(43479))) - 7.0)), element(get(G16_36791, NM(7), SITE(43480)), 0.0), element(get(G16_36791, NM(7), SITE(43481)), 1.0), Value(4.0), null}), listed({get(G16_36791, NM(126), SITE(43482)), Value((num(get(G16_36791, NM(126), SITE(43483))) - 7.0)), element(get(G16_36791, NM(7), SITE(43484)), 1.0), element(get(G16_36791, NM(7), SITE(43485)), 1.0), Value(1.0), listed({s2_36801, Value(0.25), Value(0.0)})})})); t70257.next();) { const Value t70258 = listOf(t70257.now()); Value r0_36803 = element(t70258, 0.0); Value r12_36804 = element(t70258, 1.0); Value x02_36805 = element(t70258, 2.0); Value x12_36806 = element(t70258, 3.0); Value k_36807 = element(t70258, 4.0); Value n4_36808 = element(t70258, 5.0);
{
Value q2_36809 = listed({({ double t70259 = e_36802; f4507(t70259, r0_36803, (num(s2_36801) * num(x02_36805)), G16_36791, N8_36793, a2_36792); }), ({ double t70260 = (e_36802 + 1.0); f4507(t70260, r0_36803, (num(s2_36801) * num(x02_36805)), G16_36791, N8_36793, a2_36792); }), ({ double t70261 = (e_36802 + 1.0); f4507(t70261, r12_36804, (num(s2_36801) * num(x12_36806)), G16_36791, N8_36793, a2_36792); }), ({ double t70262 = e_36802; f4507(t70262, r12_36804, (num(s2_36801) * num(x12_36806)), G16_36791, N8_36793, a2_36792); })});
for (Walk t70263(listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)})); t70263.next();) { Value i_36810 = t70263.now();
(void)({ Value t70265 = element(element(q2_36809, i_36810), 0.0); Value t70266 = listed({Value(0.0), Value(0.0)}); f4420(t70265, t70266, k_36807, Value(0.0), ({ const Value t70264 = n4_36808; truthy(t70264) ? t70264 : element(element(q2_36809, i_36810), 1.0); }), V3_36141, len2_36103); });
}
}
}
} }
}
}
}

if (hang2_36112) {
for (Walk t70267(listed({listed({Value(0.0), note2_36114, wheels2_36116, Value(2.0)}), listed({Value(1.0), notef_36115, wheelsF_36117, Value((num(len2_36103) - 2.0))})})); t70267.next();) { const Value t70268 = listOf(t70267.now()); Value r_36819 = element(t70268, 0.0); Value l_36820 = element(t70268, 1.0); Value ws_36821 = element(t70268, 2.0); Value z_36822 = element(t70268, 3.0);
{
Value y12_36823 = add(element(element(get(E2_36091, NM(1790), SITE(43486)), 0.0), 1.0), Value(1.0)); double in__36824 = num(({ const Value t70269 = global(NM(14), SITE(43487)); ({ Arr* t70270 = array(2); t70270->push(Value((num(w_36101) / 2.0))); spread(t70270, ({ const Value t70271 = ws_36821; ({ const Value t70272[] = {Value(function(w4509, "", 1, {}, 2))}; invoke(t70271, NM(16), SITE(43488), t70272, uint32_t(1)); }); })); const Value t70270r = invoke(t70269, NM(287), SITE(43489), t70270->a, uint32_t(t70270->n)); keep(t70270); t70270r; }); })); double top2_36825 = num(({ const Value t70273 = global(NM(14), SITE(43490)); ({ Arr* t70274 = array(2); t70274->push(Value(0.0)); spread(t70274, ({ const Value t70275 = ws_36821; ({ const Value t70276[] = {Value(function(w4510, "", 1, {}, 2))}; invoke(t70275, NM(16), SITE(43491), t70276, uint32_t(1)); }); })); const Value t70274r = invoke(t70273, NM(288), SITE(43492), t70274->a, uint32_t(t70274->n)); keep(t70274); t70274r; }); }));
(void)f4508(z_36822, (-in__36824), in__36824, Jmax(24.0, (num(y12_36823) * (truthy(r_36819) ? 0.62 : 0.45))), y12_36823, r_36819, put6_36142, tw_36107, kE_36109, S37_36097, sideY_36106, th2_36108, TT_36099, V3_36141, len2_36103);
if ((top2_36825 < (num(y12_36823) - 8.0))) {
for (Walk t70277(listed({Value(1.0), Value((-1.0))})); t70277.next();) { Value s2_36828 = t70277.now();
(void)({ double t70278 = (num(s2_36828) * in__36824); f4508(z_36822, t70278, ((num(s2_36828) * num(w_36101)) / 2.0), top2_36825, y12_36823, r_36819, put6_36142, tw_36107, kE_36109, S37_36097, sideY_36106, th2_36108, TT_36099, V3_36141, len2_36103); });
}
} else {
for (Walk t70279(l_36820); t70279.next();) { Value q2_36829 = t70279.now();
{
const Value t70280 = listOf(get(q2_36829, NM(82), SITE(43493))); Value a2_36830 = element(t70280, 0.0); Value b_36831 = element(t70280, 1.0); Value d_36832 = element(t70280, 2.0); Value e_36833 = element(t70280, 3.0);
if ((less(b_36831, y12_36823, 0) && less(d_36832, Value(in__36824), 1))) {
for (Walk t70281(listed({Value(1.0), Value((-1.0))})); t70281.next();) { Value s2_36834 = t70281.now();
(void)({ double t70282 = (num(s2_36834) * Jmax(in__36824, (num(a2_36830) - 3.0))); double t70283 = (num(s2_36834) * num(add(d_36832, Value(3.0)))); double t70284 = (num(b_36831) - 3.0); f4508(z_36822, t70282, t70283, t70284, Value(Jmin(num(y12_36823), num(add(e_36833, Value(3.0))))), r_36819, put6_36142, tw_36107, kE_36109, S37_36097, sideY_36106, th2_36108, TT_36099, V3_36141, len2_36103); });
}
}
}
}
}
}
}
}
if (truthy(get(E2_36091, NM(635), SITE(43494)))) {
{
double y02_36835 = (num(roof4_36338) - 1.5); double Y12_36836 = (h4_36102 * 1.02); double N8_36837 = std::ceil(((Y12_36836 - y02_36835) * kS_36105)); Value d_36838 = get(({ const Value t70285 = c2_36110; ({ const Value t70286[] = {Value(0.0), Value(0.0), Value(S37_36097), Value(std::ceil(sideY_36106))}; invoke(t70285, NM(1040), SITE(43495), t70286, uint32_t(4)); }); }), NM(629), SITE(43496)); Value top2_36839 = Value(array());
double z0_36841 = 1000000000.0; double z1_36842 = (-1.0);
double dz_36843 = 4.0;
(void)({ N8_36837; undefined; });
{ double z_36846 = 0.0;
for (; less(Value(z_36846), len2_36103, 2); (void)(z_36846 = (z_36846 + dz_36843))) {
{
double t_36847 = 0.0;
{ double y_36848 = Jmin(Y12_36836, ((sideY_36106 - 6.0) / kS_36105));
for (; ({ double t70289 = y_36848; less(Value(t70289), add(roof4_36338, Value(5.0)), 1); }); (void)(y_36848 = (y_36848 - 1.5))) {
if (({ double t70290 = z_36846; f4511(t70290, y_36848, d_36838, sideY_36106, kS_36105, S37_36097); })) {
{
(void)(t_36847 = y_36848);
break;
}
}
} }
(void)({ const Value t70291 = top2_36839; ({ const Value t70292[] = {Value(t_36847)}; invoke(t70291, NM(2), SITE(43497), t70292, uint32_t(1)); }); });
if (truthy(t_36847)) {
{
(void)(z0_36841 = ({ double t70293 = z0_36841; Jmin(t70293, z_36846); }));
(void)(z1_36842 = ({ double t70294 = z1_36842; Jmax(t70294, z_36846); }));
}
}
}
} }
if ((z1_36842 >= 0.0)) {
{
Value e_36849 = get(({ const Value t70295 = c2_36110; ({ const Value t70296[] = {Value(0.0), Value(std::floor(sideY_36106)), Value(std::floor(tw_36107)), Value(std::floor(th2_36108))}; invoke(t70295, NM(1040), SITE(43498), t70296, uint32_t(4)); }); }), NM(629), SITE(43499)); double W_2_36850 = std::floor(tw_36107);
double X_36851 = 0.0;
{ Value y_36858 = add(roof4_36338, Value(8.0));
for (; less(y_36858, Value(Y12_36836), 0); (void)(y_36858 = add(y_36858, Value(3.0)))) {
{
double py3_36859 = Jround(((th2_36108 - 2.0) - (num(y_36858) * kE_36109)));
if ((py3_36859 < 0.0)) {
break;
}
{ double x_36860 = std::floor((num(w_36101) * 0.54));
for (; ({ double t70299 = x_36860; (t70299 > X_36851); }); (x_36860 = (x_36860 - 1.0))) {
{
double px3_36861 = Jround(((tw_36107 / 2.0) + (x_36860 * kE_36109)));
if (((px3_36861 < W_2_36850) && less(element(e_36849, ((((py3_36859 * W_2_36850) + px3_36861) * 4.0) + 3.0)), Value(120.0), 1))) {
{
(void)(X_36851 = x_36860);
break;
}
}
}
} }
}
} }
(void)(X_36851 = ({ double t70301 = ({ const double t70300 = X_36851; truthy(t70300) ? t70300 : (num(w_36101) * 0.3); }); Jmin(t70301, (num(w_36101) * 0.5)); }));
double H6_36852 = num(({ const Value t70302 = global(NM(14), SITE(43500)); ({ Arr* t70303 = array(1); spread(t70303, top2_36839); const Value t70303r = invoke(t70302, NM(288), SITE(43501), t70303->a, uint32_t(t70303->n)); keep(t70303); t70303r; }); }));
Box* run9_36853 = box(Value(0.0)); Box* best2_36854 = box(Value(0.0)); Box* end_36855 = box(Value(0.0));
(void)({ const Value t70304 = top2_36839; ({ const Value t70305[] = {Value(function(w4512, "", 2, {roof4_36338, Value(H6_36852), Value(reinterpret_cast<uint64_t>(run9_36853), 0), top2_36839, Value(dz_36843), Value(reinterpret_cast<uint64_t>(best2_36854), 0), Value(reinterpret_cast<uint64_t>(end_36855), 0)}, 2))}; invoke(t70304, NM(21), SITE(43502), t70305, uint32_t(1)); }); });
bool covered2_36856 = less(best2_36854->v, Value(70.0), 1); double wide4_36857 = (num(w_36101) * 0.54);
(void)f4508(Value((z0_36841 + 1.0)), (-wide4_36857), wide4_36857, y02_36835, Value(Y12_36836), Value(0.0), put6_36142, tw_36107, kE_36109, S37_36097, sideY_36106, th2_36108, TT_36099, V3_36141, len2_36103);
(void)f4508(Value((z1_36842 - 1.0)), (-wide4_36857), wide4_36857, y02_36835, Value(Y12_36836), Value(1.0), put6_36142, tw_36107, kE_36109, S37_36097, sideY_36106, th2_36108, TT_36099, V3_36141, len2_36103);
for (Walk t70306((covered2_36856 ? listed({Value(1.0), Value((-1.0))}) : listed({Value(0.0)}))); t70306.next();) { Value s2_36864 = t70306.now();
{
double x_36865 = (num(s2_36864) * (X_36851 - 2.0)); Value q2_36866 = listed({listed({Value(x_36865), Value(y02_36835), Value(0.0)}), listed({Value(x_36865), Value(y02_36835), len2_36103}), listed({Value(x_36865), Value(Y12_36836), len2_36103}), listed({Value(x_36865), Value(Y12_36836), Value(0.0)})});
for (Walk t70307(listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)})); t70307.next();) { Value i_36867 = t70307.now();
(void)({ Value t70310 = element(q2_36866, i_36867); Value t70311 = ({ Value t70308 = element(element(q2_36866, i_36867), 2.0); f4418(t70308, element(element(q2_36866, i_36867), 1.0), kS_36105, S37_36097, sideY_36106, TT_36099); }); f4420(t70310, t70311, Value(0.25), Value(0.0), listed({({ const Value t70309 = s2_36864; truthy(t70309) ? t70309 : Value(1.0); }), Value(0.0), Value(0.0)}), V3_36141, len2_36103); });
}
}
}
if (covered2_36856) {
{ double i_36868 = (({ Value t70313 = end_36855->v; (num(t70313) - (num(best2_36854->v) / dz_36843)); }) + 1.0);
for (; ({ double t70314 = i_36868; less(Value(t70314), end_36855->v, 0); }); (i_36868 = (i_36868 + 1.0))) {
{
Value a2_36869 = element(top2_36839, i_36868); Value b_36870 = element(top2_36839, (i_36868 + 1.0)); Value l_36871 = listed({listed({Value((-X_36851)), a2_36869, Value((i_36868 * dz_36843))}), listed({Value(X_36851), a2_36869, Value((i_36868 * dz_36843))}), listed({Value(X_36851), b_36870, Value(((i_36868 * dz_36843) + dz_36843))}), listed({Value((-X_36851)), a2_36869, Value((i_36868 * dz_36843))}), listed({Value(X_36851), b_36870, Value(((i_36868 * dz_36843) + dz_36843))}), listed({Value((-X_36851)), b_36870, Value(((i_36868 * dz_36843) + dz_36843))})});
for (Walk t70315(l_36871); t70315.next();) { Value p_36872 = t70315.now();
(void)({ Value t70317 = ({ Value t70316 = element(p_36872, 2.0); f4418(t70316, Value((num(element(p_36872, 1.0)) - 2.5)), kS_36105, S37_36097, sideY_36106, TT_36099); }); f4420(p_36872, t70317, Value(0.25), Value(0.0), listed({Value(0.0), Value(1.0), Value(0.0)}), V3_36141, len2_36103); });
}
}
} }
}
}
}
}
}
Value shine3_36365 = listed({Value((18.0 / S37_36097)), Value(((S37_36097 - 6.0) / TT_36099))}); Value rod2_36366 = listed({Value((32.0 / S37_36097)), Value(((S37_36097 - 6.0) / TT_36099))}); Value out__36367 = Value(function(w4513, "out_", 4, {}, 2)); Value back5_36369 = Value(function(w4517, "back5", 1, {Value(tw_36107), Value(kE_36109), Value(S37_36097), Value(sideY_36106), Value(th2_36108), Value(TT_36099)}, 2));
for (Walk t70318(({ const Value t70319 = get(E2_36091, NM(881), SITE(43503)); truthy(t70319) ? t70319 : Value(array()); })); t70318.next();) { Value g_36890 = t70318.now();
for (Walk t70320((truthy(get(g_36890, NM(852), SITE(43504))) ? listed({Value(1.0)}) : listed({Value(1.0), Value((-1.0))}))); t70320.next();) { Value s2_36891 = t70320.now();
{
Value k_36892 = ({ const Value t70321 = get(g_36890, NM(135), SITE(43505)); !t70321.none() ? t70321 : Value(1.0); }); Value R3_36893 = ({ const Value t70322 = get(g_36890, NM(53), SITE(43506)); ({ const Value t70323[] = {Value(function(w4518, "", 1, {s2_36891}, 2))}; invoke(t70322, NM(16), SITE(43507), t70323, uint32_t(1)); }); });
{ double i_36899 = 0.0;
for (; ({ double t70325 = i_36899; (t70325 < (num(lengthOf(R3_36893, SITE(43508))) - 1.0)); }); (i_36899 = (i_36899 + 1.0))) {
for (Walk t70326(listed({listed({Value(0.0), Value(1.0), listed({Value(0.0), Value(0.0), Value((-1.0))})}), listed({Value(1.0), Value(2.0), listed({s2_36891, Value(0.0), Value(0.0)})}), listed({Value(2.0), Value(3.0), listed({Value(0.0), Value(0.0), Value(1.0)})}), listed({Value(3.0), Value(0.0), listed({Value((-num(s2_36891))), Value(0.0), Value(0.0)})})})); t70326.next();) { const Value t70327 = listOf(t70326.now()); Value a2_36900 = element(t70327, 0.0); Value b_36901 = element(t70327, 1.0); Value n4_36902 = element(t70327, 2.0);
{
Value q2_36903 = listed({element(element(R3_36893, i_36899), a2_36900), element(element(R3_36893, i_36899), b_36901), element(element(R3_36893, (i_36899 + 1.0)), b_36901), element(element(R3_36893, (i_36899 + 1.0)), a2_36900)}); double u_36904 = ({ Value t70328 = element(element(q2_36903, 3.0), 2.0); (num(t70328) - num(element(element(q2_36903, 0.0), 2.0))); }); double y_36905 = ({ Value t70329 = element(element(q2_36903, 3.0), 1.0); (num(t70329) - num(element(element(q2_36903, 0.0), 1.0))); });
if (truthy(({ const Value t70330 = get(g_36890, NM(555), SITE(43509)); !truthy(t70330) ? t70330 : Value(!truthy(a2_36900)); }))) {
(void)f4516(q2_36903, Value(0.0), n4_36902, back5_36369, 1.0, out__36367, put6_36142, shine3_36365, V3_36141, len2_36103);
} else {
(void)({ Value t70335 = (truthy(get(g_36890, NM(715), SITE(43510))) ? Value(0.25) : k_36892); Value t70336 = (truthy(get(g_36890, NM(715), SITE(43512))) ? ({ const Value t70331 = n4_36902; ({ const Value t70332[] = {Value(function(w4519, "", 1, {}, 2))}; invoke(t70331, NM(16), SITE(43511), t70332, uint32_t(1)); }); }) : (truthy(element(n4_36902, 2.0)) ? ({ const Value t70333[] = {listed({Value(0.0), Value(((-u_36904) * num(element(n4_36902, 2.0)))), Value((y_36905 * num(element(n4_36902, 2.0))))})}; call(G.norm2_3619, undefined, t70333, uint32_t(1)); }) : n4_36902)); f4516(q2_36903, t70335, t70336, ({ const Value t70334 = get(g_36890, NM(715), SITE(43513)); !truthy(t70334) ? t70334 : Value(function(w4520, "", 0, {rod2_36366}, 2)); }), MISSING, out__36367, put6_36142, shine3_36365, V3_36141, len2_36103); });
}
}
}
} }
(void)({ Value t70340 = ({ const Value t70337 = R3_36893; ({ const Value t70338[] = {Value((-1.0))}; invoke(t70337, NM(53), SITE(43514), t70338, uint32_t(1)); }); }); Value t70341 = (truthy(get(g_36890, NM(715), SITE(43515))) ? Value(0.25) : k_36892); Value t70342 = listed({Value(0.0), Value((truthy(get(g_36890, NM(715), SITE(43516))) ? 0.001 : 1.0)), Value(0.0)}); f4516(t70340, t70341, t70342, ({ const Value t70339 = get(g_36890, NM(715), SITE(43517)); !truthy(t70339) ? t70339 : Value(function(w4521, "", 0, {rod2_36366}, 2)); }), MISSING, out__36367, put6_36142, shine3_36365, V3_36141, len2_36103); });
}
}
}
if ((!truthy(get(E2_36091, NM(635), SITE(43518))) && !truthy(get(side7_36090, NM(276), SITE(43519))))) {
for (Walk t70343(pipes_36118); t70343.next();) { const Value t70344 = listOf(t70343.now()); Value x_36907 = element(t70344, 0.0); Value y_36908 = element(t70344, 1.0); Value r_36909 = element(t70344, 2.0); Value ry_36910 = element(t70344, 3.0); Value both_36911 = element(t70344, 4.0);
for (Walk t70345((truthy(both_36911) ? listed({Value(1.0), Value((-1.0))}) : listed({Value(1.0)}))); t70345.next();) { Value s2_36912 = t70345.now();
{
Value T4_36913 = ({ const Value t70346 = get(E2_36091, NM(79), SITE(43520)); truthy(t70346) ? t70346 : Value(object()); }); double N8_36914 = 14.0; double X_36915 = (num(x_36907) * num(s2_36912)); double yy_36916 = Jmax(num(y_36908), num(add(base10_36337, Value(1.0))));
Value z_36917 = back0_36345;
if (({ Value t70347 = get(T4_36913, NM(108), SITE(43521)); !equal(t70347, ({ 0.0; undefined; })); })) {
(void)(z_36917 = get(T4_36913, NM(108), SITE(43522)));
} else {
{
while ((({ Value t70348 = z_36917; less(t70348, add(back0_36345, Value(60.0)), 0); }) && ({ Value t70349 = f4450(Value(yy_36916), z_36917, W8_36334, E2_36091, len2_36103); less(t70349, Value((std::fabs(num(x_36907)) + (num(r_36909) * 0.6))), 0); }))) {
(void)(z_36917 = add(z_36917, Value(0.5)));
}
Value e_36922 = add(z_36917, Value(24.0));
Value q2_36923 = z_36917;
while ((less(q2_36923, e_36922, 0) && ({ Value t70350 = element(f4430(q2_36923, O2_36333, len2_36103, topH_36137, base10_36337, E2_36091, hem_36342, roof4_36338, bay4_36339), 1.0); less(t70350, add(y_36908, Value((num(ry_36910) * 0.5))), 1); }))) {
(void)(q2_36923 = add(q2_36923, Value(0.5)));
}
if (less(q2_36923, e_36922, 0)) {
(void)(z_36917 = q2_36923);
}
(void)(z_36917 = Value(({ Value t70352 = z_36917; (num(t70352) - num(({ const Value t70351 = get(T4_36913, NM(924), SITE(43523)); !t70351.none() ? t70351 : Value(2.0); }))); })));
}
}
Value z1_36918 = ({ Value t70354 = z_36917; add(t70354, ({ const Value t70353 = get(T4_36913, NM(58), SITE(43524)); truthy(t70353) ? t70353 : Value(26.0); })); }); bool dark5_36921 = equal(get(T4_36913, NM(135), SITE(43525)), Value(3.0));
{ double t_36928 = 0.0;
for (; (t_36928 < N8_36914); (t_36928 = (t_36928 + 1.0))) {
{
Value n0_36929 = listed({Value(std::cos((((t_36928 / N8_36914) * 2.0) * M_PI))), Value(std::sin((((t_36928 / N8_36914) * 2.0) * M_PI))), Value(0.0)}); Value n1_36930 = listed({Value(std::cos(((((t_36928 + 1.0) / N8_36914) * 2.0) * M_PI))), Value(std::sin(((((t_36928 + 1.0) / N8_36914) * 2.0) * M_PI))), Value(0.0)}); Value a2_36932 = f4523(t_36928, T4_36913, S37_36097, N8_36914, TT_36099); Value b_36933 = f4523((t_36928 + 1.0), T4_36913, S37_36097, N8_36914, TT_36099); Value B12_36934 = listed({Value(0.0), Value(0.0), Value((-1.0))});
(void)({ Value t70358 = listed({({ double t70356 = t_36928; f4522(t70356, 1.0, z_36917, X_36915, N8_36914, r_36909, y_36908, ry_36910); }), ({ double t70357 = (t_36928 + 1.0); f4522(t70357, 1.0, z_36917, X_36915, N8_36914, r_36909, y_36908, ry_36910); }), f4522((t_36928 + 1.0), 1.0, z1_36918, X_36915, N8_36914, r_36909, y_36908, ry_36910), f4522(t_36928, 1.0, z1_36918, X_36915, N8_36914, r_36909, y_36908, ry_36910)}); Value t70359 = (dark5_36921 ? null : listed({a2_36932, b_36933, b_36933, a2_36932})); f4524(t70358, t70359, (dark5_36921 ? 3.0 : 0.0), listed({n0_36929, n1_36930, n1_36930, n0_36929}), out__36367, put6_36142, V3_36141, len2_36103); });
(void)({ Value t70364 = listed({({ double t70360 = t_36928; f4522(t70360, 1.0, z_36917, X_36915, N8_36914, r_36909, y_36908, ry_36910); }), ({ double t70361 = (t_36928 + 1.0); f4522(t70361, 1.0, z_36917, X_36915, N8_36914, r_36909, y_36908, ry_36910); }), ({ double t70362 = (t_36928 + 1.0); f4522(t70362, 0.84, z_36917, X_36915, N8_36914, r_36909, y_36908, ry_36910); }), ({ double t70363 = t_36928; f4522(t70363, 0.84, z_36917, X_36915, N8_36914, r_36909, y_36908, ry_36910); })}); Value t70365 = (dark5_36921 ? null : listed({shine3_36365, shine3_36365, shine3_36365, shine3_36365})); f4524(t70364, t70365, (dark5_36921 ? 3.0 : 0.0), listed({B12_36934, B12_36934, B12_36934, B12_36934}), out__36367, put6_36142, V3_36141, len2_36103); });
Value l_36935 = listed({listed({Value(X_36915), y_36908, add(z_36917, Value(0.5))}), ({ double t70366 = t_36928; f4522(t70366, 0.86, add(z_36917, Value(0.5)), X_36915, N8_36914, r_36909, y_36908, ry_36910); }), ({ double t70367 = (t_36928 + 1.0); f4522(t70367, 0.86, add(z_36917, Value(0.5)), X_36915, N8_36914, r_36909, y_36908, ry_36910); })});
for (Walk t70368((truthy(({ const Value t70369[] = {element(l_36935, 0.0), element(l_36935, 1.0), element(l_36935, 2.0), B12_36934}; call(out__36367, undefined, t70369, uint32_t(4)); })) ? listed({Value(0.0), Value(1.0), Value(2.0)}) : listed({Value(2.0), Value(1.0), Value(0.0)}))); t70368.next();) { Value i_36941 = t70368.now();
(void)({ Value t70370 = element(l_36935, i_36941); f4420(t70370, listed({Value(0.0), Value(0.0)}), Value(4.0), Value(0.0), B12_36934, V3_36141, len2_36103); });
}
}
} }
}
}
}
}
if (truthy(get(E2_36091, NM(1667), SITE(43526)))) {
{
Value M_2_36942 = ({ Obj* t70371 = object(3); t70371->put(NM(4), Value(20.0)); t70371->put(NM(182), Value(13.0)); copyInto(t70371, get(E2_36091, NM(1667), SITE(43527))); Value{t70371}; });
(void)({ const Value t70373 = M_2_36942; Value t70372 = get(t70373, NM(7), SITE(43528)); if (t70372.none()) { t70372 = Value((({ double t70377 = ({ Value t70376 = f4423(Value(({ Value t70374 = get(M_2_36942, NM(8), SITE(43530)); (num(t70374) - (num(get(M_2_36942, NM(182), SITE(43531))) * 0.3)); })), E2_36091); (num(t70376) * num(({ const Value t70375[] = {get(E2_36091, NM(445), SITE(43532)), Value((num(get(M_2_36942, NM(108), SITE(43533))) / num(len2_36103)))}; call(G.line4_3618, undefined, t70375, uint32_t(2)); }))); }); (t70377 + (num(get(M_2_36942, NM(4), SITE(43534))) / 2.0)); }) + 2.0)); set(t70373, NM(7), t70372, SITE(43529)); } t70372; });
double N8_36943 = 14.0; Value own9_36944 = ({ const Value t70378 = get(M_2_36942, NM(128), SITE(43535)); !truthy(t70378) ? t70378 : listed({Value((45.0 / S37_36097)), Value(((S37_36097 - 6.0) / TT_36099))}); }); Value k_36945 = (truthy(own9_36944) ? Value(5.0) : ({ const Value t70379 = get(M_2_36942, NM(135), SITE(43536)); !t70379.none() ? t70379 : Value(1.0); })); Value d_36946 = ({ const Value t70380 = get(M_2_36942, NM(217), SITE(43537)); truthy(t70380) ? t70380 : Value(9.0); }); Value foot8_36947 = ({ const Value t70382 = get(M_2_36942, NM(188), SITE(43538)); !t70382.none() ? t70382 : Value(({ Value t70381 = get(M_2_36942, NM(8), SITE(43539)); (num(t70381) - (num(get(M_2_36942, NM(182), SITE(43540))) * 0.3)); })); }); Value rim4_36948 = Value(function(w4525, "rim4", 3, {Value(N8_36943), M_2_36942}, 2)); double in__36949 = (({ Value t70384 = f4423(foot8_36947, E2_36091); (num(t70384) * num(({ const Value t70383[] = {get(E2_36091, NM(445), SITE(43541)), Value((num(get(M_2_36942, NM(108), SITE(43542))) / num(len2_36103)))}; call(G.line4_3618, undefined, t70383, uint32_t(2)); }))); }) - 3.0);
for (Walk t70385(listed({Value(1.0), Value((-1.0))})); t70385.next();) { Value s2_36958 = t70385.now();
{
Value m4_36959 = Value(function(w4527, "m4", 1, {s2_36958}, 2)); Value L3_36960 = listed({listed({Value(1.0), Value(0.0)}), listed({Value(1.0), Value((num(d_36946) * 0.35))}), listed({Value(0.86), Value((num(d_36946) * 0.75))}), listed({Value(0.55), d_36946})});
{ double t_36964 = 0.0;
for (; (t_36964 < N8_36943); (t_36964 = (t_36964 + 1.0))) {
{

{ double i_36968 = 0.0;
for (; (i_36968 < 3.0); (i_36968 = (i_36968 + 1.0))) {
{
Value l_36969 = listed({listed({Value(t_36964), Value(i_36968)}), listed({Value((t_36964 + 1.0)), Value(i_36968)}), listed({Value((t_36964 + 1.0)), Value((i_36968 + 1.0))}), listed({Value(t_36964), Value((i_36968 + 1.0))})}); Value q2_36970 = ({ const Value t70388 = l_36969; ({ const Value t70389[] = {Value(function(w4529, "", 1, {m4_36959, rim4_36948, L3_36960, s2_36958}, 2))}; invoke(t70388, NM(16), SITE(43543), t70389, uint32_t(1)); }); }); Value ns_36971 = ({ const Value t70390 = l_36969; ({ const Value t70391[] = {Value(function(w4530, "", 1, {s2_36958, Value(N8_36943)}, 2))}; invoke(t70390, NM(16), SITE(43544), t70391, uint32_t(1)); }); });
for (Walk t70392((truthy(({ const Value t70393[] = {element(q2_36970, 0.0), element(q2_36970, 1.0), element(q2_36970, 2.0), ({ double t70394 = (t_36964 + 0.5); f4528(Value(t70394), Value(i_36968), s2_36958, N8_36943); })}; call(out__36367, undefined, t70393, uint32_t(4)); })) ? listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)}) : listed({Value(2.0), Value(1.0), Value(0.0), Value(3.0), Value(2.0), Value(0.0)}))); t70392.next();) { Value e_36976 = t70392.now();
(void)({ Value t70396 = element(q2_36970, e_36976); Value t70397 = (equal(k_36945, Value(5.0)) ? ({ const Value t70395 = own9_36944; truthy(t70395) ? t70395 : shine3_36365; }) : listed({Value(0.0), Value(0.0)})); Value t70398 = (equal(k_36945, Value(5.0)) ? Value(0.0) : k_36945); f4420(t70396, t70397, t70398, Value(0.0), element(ns_36971, e_36976), V3_36141, len2_36103); });
}
}
} }
for (Walk t70399(listed({listed({Value(1.0), Value(0.0), k_36945, listed({Value(0.0), Value(0.0), Value((-1.0))})}), listed({Value(0.84), Value((-0.4)), Value(0.0), listed({Value(0.0), Value(0.1), Value((-1.0))}), Value(function(w4531, "", 1, {s2_36958, M_2_36942, Value(S37_36097), Value(TT_36099)}, 2))}), listed({Value(0.55), d_36946, k_36945, listed({Value(0.0), Value(0.0), Value(1.0)})})})); t70399.next();) { const Value t70400 = listOf(t70399.now()); Value f3_36978 = element(t70400, 0.0); Value dz_36979 = element(t70400, 1.0); Value kk_36980 = element(t70400, 2.0); Value n4_36981 = element(t70400, 3.0); Value uv_36982 = element(t70400, 4.0);
{
Value q2_36983 = ({ const Value t70403 = listed({listed({get(M_2_36942, NM(7), SITE(43545)), get(M_2_36942, NM(8), SITE(43546)), add(get(M_2_36942, NM(108), SITE(43547)), dz_36979)}), ({ const Value t70401[] = {f3_36978, dz_36979, Value(t_36964)}; call(rim4_36948, undefined, t70401, uint32_t(3)); }), ({ const Value t70402[] = {f3_36978, dz_36979, Value((t_36964 + 1.0))}; call(rim4_36948, undefined, t70402, uint32_t(3)); })}); ({ const Value t70404[] = {m4_36959}; invoke(t70403, NM(16), SITE(43548), t70404, uint32_t(1)); }); }); Value e_36984 = (equal(f3_36978, Value(0.84)) ? null : Value((equal(f3_36978, Value(1.0)) ? 0.0 : 3.0))); Value ns_36985 = listed({n4_36981, (equal(e_36984, null) ? n4_36981 : f4528(Value(t_36964), e_36984, s2_36958, N8_36943)), (equal(e_36984, null) ? n4_36981 : f4528(Value((t_36964 + 1.0)), e_36984, s2_36958, N8_36943))}); Value w3_36986 = (truthy(({ Arr* t70405 = array(2); spread(t70405, q2_36983); t70405->push(n4_36981); const Value t70405r = call(out__36367, undefined, t70405->a, uint32_t(t70405->n)); keep(t70405); t70405r; })) ? listed({Value(0.0), Value(1.0), Value(2.0)}) : listed({Value(2.0), Value(1.0), Value(0.0)}));
for (Walk t70406(w3_36986); t70406.next();) { Value i_36987 = t70406.now();
(void)({ Value t70409 = element(q2_36983, i_36987); Value t70410 = (truthy(uv_36982) ? ({ const Value t70407[] = {element(q2_36983, i_36987)}; call(uv_36982, undefined, t70407, uint32_t(1)); }) : (equal(kk_36980, Value(5.0)) ? ({ const Value t70408 = own9_36944; truthy(t70408) ? t70408 : shine3_36365; }) : listed({Value(0.0), Value(0.0)}))); Value t70411 = (equal(kk_36980, Value(5.0)) ? Value(0.0) : kk_36980); f4420(t70409, t70410, t70411, Value(0.0), element(ns_36985, i_36987), V3_36141, len2_36103); });
}
}
}
}
} }
double x12_36961 = ({ Value t70412 = get(M_2_36942, NM(7), SITE(43549)); (num(t70412) - (num(get(M_2_36942, NM(4), SITE(43550))) * 0.3)); }); Value th__36962 = ({ const Value t70413 = get(M_2_36942, NM(999), SITE(43551)); truthy(t70413) ? t70413 : Value(3.0); });
if ((x12_36961 > in__36949)) {
(void)({ Value t70414 = listed({f4527(listed({Value(in__36949), foot8_36947, add(get(M_2_36942, NM(108), SITE(43552)), Value(1.0))}), s2_36958), f4527(listed({Value(x12_36961), foot8_36947, add(get(M_2_36942, NM(108), SITE(43553)), Value(1.0))}), s2_36958), f4527(listed({Value(x12_36961), add(foot8_36947, th__36962), add(get(M_2_36942, NM(108), SITE(43554)), Value(1.0))}), s2_36958), f4527(listed({Value(in__36949), add(foot8_36947, th__36962), add(get(M_2_36942, NM(108), SITE(43555)), Value(1.0))}), s2_36958)}); Value t70415 = (truthy(own9_36944) ? Value(3.0) : k_36945); f4516(t70414, t70415, listed({Value(0.0), Value(0.0), Value((-1.0))}), undefined, MISSING, out__36367, put6_36142, shine3_36365, V3_36141, len2_36103); });
(void)({ Value t70418 = listed({f4527(listed({Value(in__36949), add(foot8_36947, th__36962), add(get(M_2_36942, NM(108), SITE(43556)), Value(1.0))}), s2_36958), f4527(listed({Value(x12_36961), add(foot8_36947, th__36962), add(get(M_2_36942, NM(108), SITE(43557)), Value(1.0))}), s2_36958), f4527(listed({Value(x12_36961), add(foot8_36947, th__36962), ({ Value t70416 = get(M_2_36942, NM(108), SITE(43558)); add(t70416, Value((num(d_36946) * 0.7))); })}), s2_36958), f4527(listed({Value(in__36949), add(foot8_36947, th__36962), ({ Value t70417 = get(M_2_36942, NM(108), SITE(43559)); add(t70417, Value((num(d_36946) * 0.7))); })}), s2_36958)}); Value t70419 = (truthy(own9_36944) ? Value(3.0) : k_36945); f4516(t70418, t70419, listed({Value(0.0), Value(1.0), Value(0.0)}), undefined, MISSING, out__36367, put6_36142, shine3_36365, V3_36141, len2_36103); });
(void)({ Value t70424 = listed({f4527(listed({Value(in__36949), foot8_36947, ({ Value t70420 = get(M_2_36942, NM(108), SITE(43560)); add(t70420, Value((num(d_36946) * 0.7))); })}), s2_36958), f4527(listed({Value(x12_36961), foot8_36947, ({ Value t70421 = get(M_2_36942, NM(108), SITE(43561)); add(t70421, Value((num(d_36946) * 0.7))); })}), s2_36958), f4527(listed({Value(x12_36961), add(foot8_36947, th__36962), ({ Value t70422 = get(M_2_36942, NM(108), SITE(43562)); add(t70422, Value((num(d_36946) * 0.7))); })}), s2_36958), f4527(listed({Value(in__36949), add(foot8_36947, th__36962), ({ Value t70423 = get(M_2_36942, NM(108), SITE(43563)); add(t70423, Value((num(d_36946) * 0.7))); })}), s2_36958)}); Value t70425 = (truthy(own9_36944) ? Value(3.0) : k_36945); f4516(t70424, t70425, listed({Value(0.0), Value(0.0), Value(1.0)}), undefined, MISSING, out__36367, put6_36142, shine3_36365, V3_36141, len2_36103); });
}
}
}
}
}
for (Walk t70426(({ Arr* t70427 = array(2); t70427->push(get(E2_36091, NM(581), SITE(43564))); spread(t70427, ({ const Value t70428 = get(E2_36091, NM(68), SITE(43565)); truthy(t70428) ? t70428 : Value(array()); })); Value{t70427}; })); t70426.next();) { Value g_36988 = t70426.now();
if (truthy(g_36988)) {
{
const Value t70431 = listOf(({ const Value t70429 = get(g_36988, NM(7), SITE(43566)); ({ const Value t70430[] = {Value(function(w4532, "", 1, {side7_36090}, 2))}; invoke(t70429, NM(16), SITE(43567), t70430, uint32_t(1)); }); })); Value z0_36989 = element(t70431, 0.0); Value z1_36990 = element(t70431, 1.0); double X_36991 = (num(get(g_36988, NM(4), SITE(43568))) / 2.0); Value y02_36992 = get(g_36988, NM(8), SITE(43569)); Value y12_36993 = ({ Value t70432 = get(g_36988, NM(8), SITE(43570)); add(t70432, get(g_36988, NM(122), SITE(43571))); }); Value box10_36994 = listed({listed({listed({Value((-X_36991)), y02_36992, z0_36989}), listed({Value(X_36991), y02_36992, z0_36989}), listed({Value(X_36991), y12_36993, z0_36989}), listed({Value((-X_36991)), y12_36993, z0_36989}), listed({Value(0.0), Value(0.0), Value((-1.0))}), Value(1.0)}), listed({listed({Value((-X_36991)), y12_36993, z0_36989}), listed({Value(X_36991), y12_36993, z0_36989}), listed({Value(X_36991), y12_36993, z1_36990}), listed({Value((-X_36991)), y12_36993, z1_36990}), listed({Value(0.0), Value(1.0), Value(0.0)}), Value(0.0)}), listed({listed({Value(X_36991), y02_36992, z1_36990}), listed({Value((-X_36991)), y02_36992, z1_36990}), listed({Value((-X_36991)), y12_36993, z1_36990}), listed({Value(X_36991), y12_36993, z1_36990}), listed({Value(0.0), Value(0.0), Value(1.0)}), Value(2.0)}), listed({listed({Value(X_36991), y02_36992, z0_36989}), listed({Value(X_36991), y02_36992, z1_36990}), listed({Value(X_36991), y12_36993, z1_36990}), listed({Value(X_36991), y12_36993, z0_36989}), listed({Value(1.0), Value(0.0), Value(0.0)}), Value(3.0)}), listed({listed({Value((-X_36991)), y02_36992, z1_36990}), listed({Value((-X_36991)), y02_36992, z0_36989}), listed({Value((-X_36991)), y12_36993, z0_36989}), listed({Value((-X_36991)), y12_36993, z1_36990}), listed({Value((-1.0)), Value(0.0), Value(0.0)}), Value(3.0)})});
for (Walk t70433(box10_36994); t70433.next();) { const Value t70434 = listOf(t70433.now()); Value a2_36996 = element(t70434, 0.0); Value b_36997 = element(t70434, 1.0); Value e_36998 = element(t70434, 2.0); Value d_36999 = element(t70434, 3.0); Value nn_37000 = element(t70434, 4.0); Value how_37001 = element(t70434, 5.0);
for (Walk t70435(listed({a2_36996, b_36997, e_36998, a2_36996, e_36998, d_36999})); t70435.next();) { Value p_37002 = t70435.now();
if (({ Value t70436 = get(g_36988, NM(135), SITE(43572)); !equal(t70436, ({ 0.0; undefined; })); })) {
(void)({ Value t70437 = listed({Value(0.0), Value(0.0)}); f4420(p_37002, t70437, get(g_36988, NM(135), SITE(43573)), Value(0.0), nn_37000, V3_36141, len2_36103); });
} else {
(void)({ Value t70440 = (equal(how_37001, Value(1.0)) ? ({ Value t70438 = element(p_37002, 0.0); f4419(t70438, element(p_37002, 1.0), Value(0.0), tw_36107, kE_36109, S37_36097, sideY_36106, th2_36108, TT_36099); }) : (equal(how_37001, Value(2.0)) ? ({ double t70439 = (-num(element(p_37002, 0.0))); f4419(Value(t70439), element(p_37002, 1.0), Value(1.0), tw_36107, kE_36109, S37_36097, sideY_36106, th2_36108, TT_36099); }) : listed({Value(0.0), Value(0.0)}))); double t70441 = ((equal(how_37001, Value(1.0)) || equal(how_37001, Value(2.0))) ? 0.0 : 1.0); f4420(p_37002, t70440, Value(t70441), Value((equal(how_37001, Value(1.0)) ? 1.0 : (equal(how_37001, Value(2.0)) ? 2.0 : 0.0))), nn_37000, V3_36141, len2_36103); });
}
}
}
}
}
}
}
}
if (truthy(({ const Value t70443 = ({ const Value t70442 = hood_36120->v; !truthy(t70442) ? t70442 : Hd_36121; }); !truthy(t70443) ? t70443 : liftH_36135; }))) {
{
Value m3_37003 = get(hood_36120->v, NM(235), SITE(43574));
(void)(hood_36120->v = made(SHAPE(656), {Value(((-((num(len2_36103) / 2.0) - num(m3_37003))) / 100.0)), Value((num(get(hood_36120->v, NM(188), SITE(43575))) / 100.0)), ({ const Value t70444 = get(get(E2_36091, NM(1279), SITE(43576)), NM(533), SITE(43577)); !t70444.none() ? t70444 : Value(0.24); }), ({ const Value t70445 = get(get(E2_36091, NM(1279), SITE(43578)), NM(635), SITE(43579)); truthy(t70445) ? t70445 : Value(0.0); }), ({ const Value t70446 = global(NM(154), SITE(43580)); ({ const Value t70447[] = {made(SHAPE(11), {Value(std::floor(((num(m3_37003) - 2.0) / 5.0)))}), Value(function(w4535, "", 2, {Value(reinterpret_cast<uint64_t>(topH_36137), 0), len2_36103, m3_37003, liftH_36135, Ol_36111}, 2))}; invoke(t70446, NM(100), SITE(43581), t70447, uint32_t(2)); }); })}));
}
} else {
if (truthy(hood_36120->v)) {
{
double m3_37010 = (num(get(hood_36120->v, NM(235), SITE(43582))) / 100.0); double y02_37011 = f4536(get(hood_36120->v, NM(235), SITE(43583)), len2_36103, Ol_36111);
double a2_37013 = 0.34;
while (((a2_37013 > 0.15) && (f4537(a2_37013, m3_37010, y02_37011, hood_36120, len2_36103, Ol_36111) > 0.37))) {
(void)(a2_37013 = (a2_37013 - 0.02));
}
while (((a2_37013 < 1.3) && (f4537(a2_37013, m3_37010, y02_37011, hood_36120, len2_36103, Ol_36111) < 0.13))) {
(void)(a2_37013 = (a2_37013 + 0.03));
}
(void)(hood_36120->v = made(SHAPE(657), {Value((-((num(len2_36103) / 200.0) - m3_37010))), Value(((y02_37011 + a2_37013) - 0.34))}));
}
}
}
if (truthy(({ Value t70449; t70449 = ({ const Value t70450 = get(E2_36091, NM(1793), SITE(43584)); if (t70450.none()) goto L70448; get(t70450, NM(805), SITE(43585)); }); L70448: t70449; }))) {
(void)(hood_36120->v = made(SHAPE(658), {Value((({ Value t70451 = element(get(get(E2_36091, NM(1793), SITE(43586)), NM(805), SITE(43587)), 0.0); (num(t70451) - (num(len2_36103) / 2.0)); }) / (-100.0))), Value(((num(element(get(get(E2_36091, NM(1793), SITE(43588)), NM(805), SITE(43589)), 1.0)) / 100.0) - 0.34)), Value((num(({ const Value t70452 = element(get(get(E2_36091, NM(1793), SITE(43590)), NM(805), SITE(43591)), 2.0); truthy(t70452) ? t70452 : Value(0.0); })) / 100.0))}));
}
if (truthy(({ Value t70454; t70454 = ({ const Value t70455 = more7_36095->v; if (t70455.none()) goto L70453; get(t70455, NM(924), SITE(43592)); }); L70453: t70454; }))) {
(void)({ const Value t70456 = more7_36095->v; ({ const Value t70457[] = {made(SHAPE(659), {put6_36142, c2_36110, Value(S37_36097), Value(TT_36099), len2_36103, Value(function(w4538, "top", 1, {Ol_36111, Value(h4_36102), len2_36103}, 2))})}; invoke(t70456, NM(924), SITE(43593), t70457, uint32_t(1)); }); });
}
if (truthy(({ Value t70459; t70459 = ({ const Value t70460 = get(side7_36090, NM(541), SITE(43594)); if (t70460.none()) goto L70458; get(t70460, NM(538), SITE(43595)); }); L70458: t70459; }))) {
{
Value H6_37019 = get(side7_36090, NM(541), SITE(43596));
(void)({ const Value t70461 = c2_36110; invoke(t70461, NM(31), SITE(43597), nullptr, uint32_t(0)); });
(void)({ const Value t70462 = c2_36110; ({ const Value t70463[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value((3.0 * kS_36105)), Value((sideY_36106 - 3.0))}; invoke(t70462, NM(1039), SITE(43598), t70463, uint32_t(6)); }); });
(void)({ const Value t70464 = c2_36110; invoke(t70464, NM(159), SITE(43599), nullptr, uint32_t(0)); });
(void)({ const Value t70465 = c2_36110; ({ const Value t70466[] = {Value((num(get(H6_37019, NM(108), SITE(43600))) * kS_36105)), Value(((-num(get(H6_37019, NM(8), SITE(43601)))) * kS_36105)), Value(((truthy(get(H6_37019, NM(276), SITE(43602))) ? 12.0 : 15.0) * kS_36105)), Value(0.0), Value(7.0)}; invoke(t70465, NM(175), SITE(43603), t70466, uint32_t(5)); }); });
(void)({ const Value t70467 = c2_36110; invoke(t70467, NM(290), SITE(43604), nullptr, uint32_t(0)); });
(void)({ const Value t70468 = side7_36090; ({ const Value t70469[] = {c2_36110, Value(kS_36105)}; invoke(t70468, NM(307), SITE(43605), t70469, uint32_t(2)); }); });
(void)({ const Value t70470 = c2_36110; invoke(t70470, NM(38), SITE(43606), nullptr, uint32_t(0)); });
(void)({ const Value t70471 = c2_36110; invoke(t70471, NM(31), SITE(43607), nullptr, uint32_t(0)); });
(void)({ const Value t70472 = c2_36110; ({ const Value t70473[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value((3.0 * kS_36105)), Value((sideY_36106 - 3.0))}; invoke(t70472, NM(1039), SITE(43608), t70473, uint32_t(6)); }); });
(void)({ const Value t70474 = get(H6_37019, NM(1021), SITE(43609)); set(c2_36110, NM(25), t70474, SITE(43610)); t70474; });
(void)({ const Value t70475 = c2_36110; ({ const Value t70476[] = {Value((num(add(get(H6_37019, NM(108), SITE(43611)), Value(26.0))) * kS_36105)), Value(((-num(add(get(H6_37019, NM(8), SITE(43612)), Value(5.0)))) * kS_36105)), Value((10.0 * kS_36105)), Value((10.0 * kS_36105))}; invoke(t70475, NM(44), SITE(43613), t70476, uint32_t(4)); }); });
(void)({ const Value t70477 = c2_36110; invoke(t70477, NM(38), SITE(43614), nullptr, uint32_t(0)); });
}
}
Value tex2_36143 = ({ const Value t70478 = gl_36089; ({ const Value t70479[] = {Value(S37_36097), Value(TT_36099)}; invoke(t70478, NM(1321), SITE(43615), t70479, uint32_t(2)); }); });
(void)({ const Value t70480 = gl_36089; ({ const Value t70481[] = {tex2_36143, get(c2_36110, NM(1497), SITE(43616))}; invoke(t70480, NM(161), SITE(43617), t70481, uint32_t(2)); }); });

Value tails2_36146 = f4540(note2_36114, 1.0, V3_36141, len2_36103, E2_36091); Value high4_36147 = ({ const Value t70482 = tails2_36146; ({ const Value t70483[] = {Value(function(w4542, "", 1, {}, 2))}; invoke(t70482, NM(52), SITE(43618), t70483, uint32_t(1)); }); });
if (truthy(({ const Value t70487 = ({ const Value t70484 = lengthOf(high4_36147, SITE(43619)); !truthy(t70484) ? t70484 : Value(!truthy(get(E2_36091, NM(637), SITE(43620)))); }); !truthy(t70487) ? t70487 : Value(!truthy(({ const Value t70485 = tails2_36146; ({ const Value t70486[] = {Value(function(w4543, "", 1, {}, 2))}; invoke(t70485, NM(55), SITE(43621), t70486, uint32_t(1)); }); }))); }))) {
{
Value o_37049 = ({ const Value t70488 = high4_36147; ({ const Value t70489[] = {Value(function(w4544, "", 2, {}, 2))}; invoke(t70488, NM(498), SITE(43622), t70489, uint32_t(1)); }); }); const Value t70493 = listOf(({ double t70492 = ({ double t70490 = std::fabs(num(get(o_37049, NM(7), SITE(43623)))); (t70490 - Jmin(0.05, (num(get(o_37049, NM(126), SITE(43624))) * 0.5))); }); f4539(t70492, ({ Value t70491 = get(o_37049, NM(8), SITE(43625)); (num(t70491) - (num(get(o_37049, NM(126), SITE(43626))) * 0.45)); }), 1.0, undefined, V3_36141, len2_36103, E2_36091); })); Value x_37050 = element(t70493, 0.0); Value y_37051 = element(t70493, 1.0); Value z_37052 = element(t70493, 2.0);
(void)({ const Value t70494 = tails2_36146; ({ const Value t70495[] = {made(SHAPE(660), {TX(2524), x_37050, y_37051, Value(Jmin(0.05, (num(get(o_37049, NM(126), SITE(43627))) * 0.5))), z_37052})}; invoke(t70494, NM(2), SITE(43628), t70495, uint32_t(1)); }); });
}
}
return made(SHAPE(661), {({ const Value t70496 = gl_36089; ({ const Value t70497[] = {TX(2525), ({ const Value t70498[] = {V3_36141}; construct(global(NM(510), SITE(43629)), t70498, uint32_t(1)); })}; invoke(t70496, NM(1732), SITE(43630), t70497, uint32_t(2)); }); }), tex2_36143, listed({Value((1.0 / 3.0)), Value(0.0)}), Value((num(len2_36103) / 100.0)), Value((num(w_36101) / 100.0)), Value((h4_36102 / 100.0)), Value(!!truthy(get(E2_36091, NM(637), SITE(43631)))), hood_36120->v, lid6_36136, ({ const Value t70499 = body3_36092; ({ const Value t70500[] = {Value(function(w4545, "", 1, {}, 2))}; invoke(t70499, NM(16), SITE(43632), t70500, uint32_t(1)); }); }), ({ const Value t70502 = ({ const Value t70501 = trim_36093->v; truthy(t70501) ? t70501 : body3_36092; }); ({ const Value t70503[] = {Value(function(w4546, "", 1, {}, 2))}; invoke(t70502, NM(16), SITE(43633), t70503, uint32_t(1)); }); }), tails2_36146, f4540(notef_36115, (-1.0), V3_36141, len2_36103, E2_36091), ({ const Value t70504 = get(side7_36090, NM(583), SITE(43634)); ({ const Value t70505[] = {Value(function(w4547, "", 1, {len2_36103}, 2))}; invoke(t70504, NM(16), SITE(43635), t70505, uint32_t(1)); }); }), Value(function(w4548, "free", 0, {gl_36089, tex2_36143}, 2))});
}
// plate4 114009
Value w4565(const Call& c) { Globals& G = *now_; (void)c;     Value P14_37134 = c[0]; Value y_37135 = c[1]; Value t71263 = c[2]; if (t71263.undef()) t71263 = TX(1830); Value t_37136 = t71263; Value t71264 = c[3]; if (t71264.undef()) t71264 = Value(0.0); Value x_37137 = t71264; Value col_37138 = c[4]; 
const Value t71265 = listOf(element(G.plateOf_3643, t_37136)); Value w_37139 = element(t71265, 0.0); Value h4_37140 = element(t71265, 1.0);
(void)({ const Value t71266 = P14_37134; ({ const Value t71267[] = {x_37137, y_37135, w_37139, h4_37140}; invoke(t71266, NM(573), SITE(43970), t71267, uint32_t(4)); }); });
if (truthy(col_37138)) {
(void)({ const Value t71268 = P14_37134; ({ const Value t71269[] = {({ const Value t71270[] = {Value(((num(x_37137) - (num(w_37139) / 2.0)) + 0.6)), Value(((num(y_37135) - (num(h4_37140) / 2.0)) + 0.6)), Value((num(add(x_37137, Value((num(w_37139) / 2.0)))) - 0.6)), Value((num(add(y_37135, Value((num(h4_37140) / 2.0)))) - 0.6)), Value(1.0)}; call(G.bx_3625, undefined, t71270, uint32_t(5)); }), col_37138}; invoke(t71268, NM(181), SITE(43971), t71269, uint32_t(2)); }); });
}
(void)({ const Value t71271 = P14_37134; ({ const Value t71272[] = {({ const Value t71273[] = {Value((num(x_37137) - (num(w_37139) / 2.0))), Value((num(y_37135) - (num(h4_37140) / 2.0))), add(x_37137, Value((num(w_37139) / 2.0))), add(y_37135, Value((num(h4_37140) / 2.0)))}; call(G.bx_3625, undefined, t71273, uint32_t(4)); }), Value((num(y_37135) - (num(h4_37140) / 2.0))), add(y_37135, Value((num(h4_37140) / 2.0))), listed({listed({Value(0.0), TX(1424), Value(0.16)}), listed({Value(1.0), TX(1424), Value(0.0)})})}; invoke(t71271, NM(236), SITE(43972), t71272, uint32_t(4)); }); });
return undefined;
}
// PARTS 118879
Value f4618(Value k_37389, Value rear2_37390, Value land_37391) { Globals& G = *now_; 
if (equal(k_37389, TX(2572))) {
return listed({TX(2573), (truthy(element(G.KINDS7_3651, rear2_37390)) ? rear2_37390 : TX(51))});
}
if (equal(k_37389, TX(1799))) {
return listed({TX(1798), TX(1800)});
}
if (equal(k_37389, TX(2574))) {
return listed({TX(2575), TX(2576)});
}
if (equal(k_37389, TX(313))) {
return listed({(truthy(({ const Value t72284 = Value(toStr(({ const Value t72283 = rear2_37390; truthy(t72283) ? t72283 : TX(2); }))); ({ const Value t72285[] = {TX(2056)}; invoke(t72284, NM(354), SITE(44404), t72285, uint32_t(1)); }); })) ? TX(2056) : TX(2058)), (truthy(({ const Value t72287 = Value(toStr(({ const Value t72286 = rear2_37390; truthy(t72286) ? t72286 : TX(2); }))); ({ const Value t72288[] = {TX(2578)}; invoke(t72287, NM(1059), SITE(44405), t72288, uint32_t(1)); }); })) ? TX(2577) : TX(313))});
}
if ((equal(k_37389, TX(2196)) && equal(land_37391, TX(55)))) {
return listed({TX(2579), null});
}
return listed({k_37389, ({ const Value t72289 = element(G.TOWS_3749, k_37389); truthy(t72289) ? t72289 : null; })});
}
// function 132957
Value w4660(const Call& c) { (void)c;   const double cr_37613 = num(c.fn->held_()[0]); Box* Y_37617 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double sr_37614 = num(c.fn->held_()[2]);  Value q2_37623 = c[0]; Value i_37624 = c[1]; 
return Value(({ double t72632 = (num(q2_37623) * cr_37613); (t72632 + (num(element(Y_37617->v, i_37624)) * sr_37614)); }));
}
// stride2 137622
Value f4705(Value p_37957, Value amp_37958, Value run9_37959, Value o_37960) { Globals& G = *now_; 
double L3_37961 = ((truthy(run9_37959) ? G.RUNLONG_4229 : G.LONG6_4228) * num(amp_37958));
(void)({ const Value t73315 = (truthy(run9_37959) ? Value((0.855 - (0.03 * std::cos(({ double t73312 = ((num(p_37957) - 0.14) * 2.0); (t73312 * G.TAU62_4198); }))))) : ({ const Value t73313[] = {Value(0.918), Value((0.902 + (0.016 * std::cos(({ double t73314 = ((num(p_37957) - 0.3) * 2.0); (t73314 * G.TAU62_4198); }))))), Value(Jmin(1.0, num(amp_37958)))}; call(G.mix13_4204, undefined, t73313, uint32_t(3)); })); put(o_37960, Value(0.0), t73315); t73315; });
{ double s2_37962 = 0.0;
for (; (s2_37962 < 2.0); (s2_37962 = (s2_37962 + 1.0))) {
{
Value c2_37963 = add(p_37957, Value((s2_37962 * 0.5))); double b_37964 = (3.0 + (s2_37962 * 3.0));
(void)f4703(c2_37963, Value(L3_37961), amp_37958, run9_37959);
(void)({ const Value t73317 = element(G._f_4240, 0.0); put(o_37960, Value(b_37964), t73317); t73317; });
(void)({ const Value t73318 = element(G._f_4240, 1.0); put(o_37960, Value((b_37964 + 1.0)), t73318); t73318; });
(void)({ const Value t73319 = element(G._f_4240, 2.0); put(o_37960, Value((b_37964 + 2.0)), t73319); t73319; });
double w_37965 = std::cos(({ Value t73320 = add(c2_37963, Value(0.53)); (num(t73320) * G.TAU62_4198); })); double ua_37966 = ({ double t73321 = (truthy(run9_37959) ? (5.0 + (34.0 * w_37965)) : ((-4.0) + ((17.0 * w_37965) * num(amp_37958)))); (t73321 * G.D5_4199); }); double el2_37967 = ({ double t73322 = (truthy(run9_37959) ? (88.0 + (14.0 * w_37965)) : (20.0 + ((11.0 * w_37965) * num(amp_37958)))); (t73322 * G.D5_4199); }); double h4_37968 = (9.0 + (s2_37962 * 2.0));
(void)({ const double t73324 = ({ double t73323 = (G.UA_4222 * std::sin(ua_37966)); (t73323 + (G.FA_4223 * std::sin((ua_37966 + el2_37967)))); }); put(o_37960, Value(h4_37968), Value(t73324)); t73324; });
(void)({ const double t73326 = ({ double t73325 = ((-G.UA_4222) * std::cos(ua_37966)); (t73325 - (G.FA_4223 * std::cos((ua_37966 + el2_37967)))); }); put(o_37960, Value((h4_37968 + 1.0)), Value(t73326)); t73326; });
}
} }
(void)({ const double t73328 = ({ double t73327 = (truthy(run9_37959) ? 12.0 : 2.5); (t73327 * G.D5_4199); }); put(o_37960, Value(1.0), Value(t73328)); t73328; });
(void)({ const double t73329 = 0.0; put(o_37960, Value(2.0), Value(t73329)); t73329; });
return undefined;
}
Value w4705(const Call& c) { (void)c;  return Value(f4705(c[0], c[1], c[2], c[3])); }
// function 141858
Value w4748(const Call& c) { (void)c;     Value g_38267 = c[0]; 
return lengthOf(get(g_38267, NM(1391), SITE(45573)), SITE(45574));
}
// function 150964
Value w4866(const Call& c) { (void)c;   const Value gone2_38820 = c.fn->held_()[0];  Value k_38825 = c[0]; 
return Value(!truthy(({ const Value t75110 = gone2_38820; ({ const Value t75111[] = {k_38825}; invoke(t75110, NM(277), SITE(46567), t75111, uint32_t(1)); }); })));
}
// newCareer 152793
Value w4976(const Call& c) { Globals& G = *now_; (void)c;     Value t75880 = c[0]; if (t75880.undef()) t75880 = Value(1.0); Value seed2_39138 = t75880; Value t75881 = c[1]; if (t75881.undef()) t75881 = Value(object()); const Value t75882 = t75881; needObject(t75882); Value t75883 = get(t75882, NM(422), SITE(47299)); if (t75883.undef()) t75883 = Value(2.0); Value level2_39139 = t75883; Value t75884 = get(t75882, NM(64), SITE(47300)); if (t75884.undef()) t75884 = TX(2); Value name_39140 = t75884; Value t75885 = get(t75882, NM(1188), SITE(47301)); if (t75885.undef()) t75885 = TX(3012); Value begin4_39141 = t75885; Value t75886 = get(t75882, NM(932), SITE(47302)); if (t75886.undef()) t75886 = ({ const Value t75887 = element(made(SHAPE(748), {Value(3600.0), Value(8000.0)}), begin4_39141); truthy(t75887) ? t75887 : Value(5000.0); }); Value start3_39142 = t75886; Value t75888 = get(t75882, NM(1876), SITE(47303)); if (t75888.undef()) t75888 = Value(5.0); Value fame_39143 = t75888; 
Value s2_39144 = made(SHAPE(749), {Value(G.VERSION_4592), seed2_39138, Value(double(i32((num(seed2_39138) * 2654435761.0)) | i32(0.0))), name_39140, Value(1.0), Value(1.0), Value(4.0), Value(0.0), Value(false), Value(false), start3_39142, fame_39143, Value(25.0), level2_39139, Value(array()), null, Value(1.0), Value(object()), null, Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(object()), Value(object()), Value(object()), Value(object()), Value(array()), Value(array()), Value(array()), Value(array()), Value(array()), Value(array()), Value(array()), Value(0.0), null, null, null, null, Value(array()), Value(object()), Value(array()), Value(object()), Value(object()), Value(object()), Value(object()), Value(object()), Value(object()), made(SHAPE(750), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(object())})});
for (Walk t75889(({ const Value t75891 = global(NM(50), SITE(47304)); ({ const Value t75892[] = {G.RIVALS_4663}; invoke(t75891, NM(51), SITE(47305), t75892, uint32_t(1)); }); })); t75889.next();) { const Value t75890 = listOf(t75889.now()); Value id_39148 = element(t75890, 0.0); Value r_39149 = element(t75890, 1.0);
(void)({ Value t75894 = get(s2_39144, NM(1950), SITE(47307)); ({ const Value t75893 = made(SHAPE(751), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), get(r_39149, NM(2018), SITE(47306)), Value(0.0), null, null, Value(0.0), Value(false)}); put(t75894, id_39148, t75893); t75893; }); });
}
Value f3_39145 = ({ const Value t75895[] = {s2_39144, G.FIRST4_4666}; call(G.shuffle_4607, undefined, t75895, uint32_t(2)); }); Value l_39146 = ({ const Value t75896[] = {s2_39144, G.LAST_4667}; call(G.shuffle_4607, undefined, t75896, uint32_t(2)); });
Box* n3_39147 = box(Value(0.0));
for (Walk t75897(({ const Value t75898 = global(NM(50), SITE(47308)); ({ const Value t75899[] = {G.CLASSES_4646}; invoke(t75898, NM(442), SITE(47309), t75899, uint32_t(1)); }); })); t75897.next();) { Value c2_39150 = t75897.now();
(void)({ Value t75903 = get(s2_39144, NM(1944), SITE(47312)); ({ const Value t75902 = ({ const Value t75900 = global(NM(154), SITE(47310)); ({ const Value t75901[] = {made(SHAPE(11), {Value(14.0)}), Value(function(w4977, "", 2, {c2_39150, Value(reinterpret_cast<uint64_t>(n3_39147), 0), f3_39145, l_39146, s2_39144}, 2))}; invoke(t75900, NM(100), SITE(47311), t75901, uint32_t(2)); }); }); put(t75903, c2_39150, t75902); t75902; }); });
}
(void)({ const Value t75906 = ({ const Value t75904 = global(NM(50), SITE(47313)); ({ const Value t75905[] = {G.CLASSES_4646}; invoke(t75904, NM(442), SITE(47314), t75905, uint32_t(1)); }); }); ({ const Value t75907[] = {Value(function(w4978, "", 1, {s2_39144}, 2))}; invoke(t75906, NM(21), SITE(47315), t75907, uint32_t(1)); }); });
(void)({ const Value t75908 = listed({f5029(s2_39144, Value(19.0), undefined), f5029(s2_39144, Value(14.0), undefined), f5029(s2_39144, Value(22.0), Value(0.2)), (equal(begin4_39141, TX(3013)) ? f5031(f5029(s2_39144, Value(9.0), Value(0.6)), 7400.0) : f5029(s2_39144, Value(9.0), Value(0.15))), f5029(s2_39144, Value(61.0), undefined)}); set(s2_39144, NM(1729), t75908, SITE(47316)); t75908; });
if (equal(begin4_39141, TX(3014))) {
{
Value c2_39156 = f4981(s2_39144, Value(19.0), Value(0.75));
(void)({ const Value t75909 = global(NM(50), SITE(47317)); ({ const Value t75910[] = {c2_39156, made(SHAPE(752), {Value(0.0), Value(58.0), Value(52.0), Value(55.0), Value(48.0), Value(340000.0), Value(340000.0), made(SHAPE(753), {TX(3015), Value(64.0)}), listed({made(SHAPE(696), {TX(763), Value(false)})})})}; invoke(t75909, NM(427), SITE(47318), t75910, uint32_t(2)); }); });
(void)({ const Value t75911 = get(s2_39144, NM(1391), SITE(47319)); ({ const Value t75912[] = {c2_39156}; invoke(t75911, NM(2), SITE(47320), t75912, uint32_t(1)); }); });
}
}
if (equal(begin4_39141, TX(3013))) {
(void)({ const Value t75913 = made(SHAPE(754), {Value(3400.0), Value(3000.0)}); set(s2_39144, NM(1959), t75913, SITE(47321)); t75913; });
}
(void)f5038(s2_39144);
(void)({ const Value t75914[] = {s2_39144, (equal(begin4_39141, TX(3014)) ? TX(3016) : (equal(begin4_39141, TX(3013)) ? TX(3017) : ({ const Value t75915[] = {s2_39144, TX(205), listed({TX(3018), TX(3019), TX(3020)})}; call(G.say2_4608, undefined, t75915, uint32_t(3)); })))}; call(G.note_4676, undefined, t75914, uint32_t(2)); });
return s2_39144;
}
// theirRun 153006
Value w4991(const Call& c) { Globals& G = *now_; (void)c;     Value s2_39221 = c[0]; Value id_39222 = c[1]; Value dist_39223 = c[2]; Value t76126 = c[3]; if (t76126.undef()) t76126 = Value(object()); const Value t76127 = t76126; needObject(t76127); Value t76128 = get(t76127, NM(2052), SITE(47496)); if (t76128.undef()) t76128 = Value(true); Value bracket_39224 = t76128; Value t76129 = get(t76127, NM(2056), SITE(47497)); if (t76129.undef()) t76129 = Value(false); Value vsYou_39225 = t76129; Value t76130 = get(t76127, NM(1434), SITE(47498)); if (t76130.undef()) t76130 = Value(1.0); Value field4_39226 = t76130; 
Value p_39227 = ({ const Value t76131[] = {s2_39221, id_39222}; call(G.person5_4718, undefined, t76131, uint32_t(2)); }); Value m3_39228 = (truthy(({ const Value t76133 = vsYou_39225; !truthy(t76133) ? t76133 : ({ const Value t76132[] = {id_39222}; call(G.isRival_4717, undefined, t76132, uint32_t(1)); }); })) ? element(get(s2_39221, NM(1950), SITE(47499)), id_39222) : null); Value hot3_39229 = (truthy(m3_39228) ? ({ const Value t76134[] = {get(m3_39228, NM(336), SITE(47500)), Value((-3.0)), Value(3.0)}; call(G.clamp29_4595, undefined, t76134, uint32_t(3)); }) : Value(0.0)); double base10_39230 = ({ double t76141 = ({ double t76139 = (({ Value t76136 = element(get(({ Value t76135 = G.T3_4615; element(t76135, get(p_39227, NM(110), SITE(47501))); }), NM(1860), SITE(47502)), dist_39223); (num(t76136) * num(get(p_39227, NM(854), SITE(47503)))); }) * num(field4_39226)); (t76139 * num(({ const Value t76137[] = {get(p_39227, NM(110), SITE(47504)), dist_39223, ({ const Value t76138[] = {get(s2_39221, NM(2034), SITE(47505))}; call(G.groundOf_4700, undefined, t76138, uint32_t(1)); })}; call(G.over19_4699, undefined, t76137, uint32_t(3)); }))); }); (t76141 * num(({ const Value t76140[] = {s2_39221, get(s2_39221, NM(2034), SITE(47506)), get(p_39227, NM(110), SITE(47507)), dist_39223}; call(G.flatK_4705, undefined, t76140, uint32_t(4)); }))); }); double scale_39231 = std::sqrt((num(element(get(({ Value t76142 = G.T3_4615; element(t76142, get(p_39227, NM(110), SITE(47508))); }), NM(1860), SITE(47509)), dist_39223)) / 13.5));
double rt_39232 = ({ double t76148 = ({ Value t76145 = ({ Value t76144 = get(p_39227, NM(1470), SITE(47510)); add(t76144, ({ Value t76143 = G.LEVELHAND_4651; element(t76143, get(s2_39221, NM(422), SITE(47511))); })); }); (num(t76145) - (0.006 * num(hot3_39229))); }); (t76148 + ({ double t76147 = (num(get(p_39227, NM(2045), SITE(47512))) * (1.0 + (0.12 * Jmax(0.0, num(hot3_39229))))); (t76147 * num(({ const Value t76146[] = {s2_39221}; call(G.bell4_4603, undefined, t76146, uint32_t(1)); }))); })); });
Value et_39233 = Value(({ double t76152 = (base10_39230 + ({ double t76150 = (num(get(p_39227, NM(196), SITE(47513))) * scale_39231); (t76150 * num(({ const Value t76149[] = {s2_39221}; call(G.bell4_4603, undefined, t76149, uint32_t(1)); }))); })); (t76152 + (std::fabs(num(({ const Value t76151[] = {s2_39221}; call(G.bell4_4603, undefined, t76151, uint32_t(1)); }))) * 0.01)); })); Value dial_39234 = ({ const Value t76153[] = {({ Value t76155 = add(Value(base10_39230), get(p_39227, NM(857), SITE(47514))); add(t76155, Value((truthy(({ const Value t76154[] = {s2_39221, Value(0.5)}; call(G.hit_4606, undefined, t76154, uint32_t(2)); })) ? 0.01 : 0.0))); })}; call(G.r2_4596, undefined, t76153, uint32_t(1)); });
if (truthy(({ const Value t76156[] = {s2_39221, Value(0.012)}; call(G.hit_4606, undefined, t76156, uint32_t(2)); }))) {
return made(SHAPE(759), {({ const Value t76157[] = {Value(rt_39232)}; call(G.r3_4597, undefined, t76157, uint32_t(1)); }), null, dial_39234});
}
if (truthy(({ const Value t76162 = ({ const Value t76158 = bracket_39224; !truthy(t76158) ? t76158 : Value(less(et_39233, dial_39234, 0)); }); !truthy(t76162) ? t76162 : ({ const Value t76159[] = {s2_39221, ({ const Value t76161 = get(p_39227, NM(645), SITE(47515)); !t76161.none() ? t76161 : Value((truthy(({ const Value t76160[] = {id_39222}; call(G.isRival_4717, undefined, t76160, uint32_t(1)); })) ? 0.8 : 0.6)); })}; call(G.hit_4606, undefined, t76159, uint32_t(2)); }); }))) {
(void)(et_39233 = add(dial_39234, ({ const Value t76163[] = {s2_39221, Value(0.0), Value(0.025)}; call(G.between5_4605, undefined, t76163, uint32_t(3)); })));
}
return made(SHAPE(759), {({ const Value t76164[] = {Value(rt_39232)}; call(G.r3_4597, undefined, t76164, uint32_t(1)); }), ({ const Value t76165[] = {et_39233}; call(G.r3_4597, undefined, t76165, uint32_t(1)); }), dial_39234});
}
// leftovers 153484
Value f5060(Value s2_39446) { 
Value jobs_39447 = Value(array());
Value n3_39448 = get(s2_39446, NM(1957), SITE(48145));
for (Walk t76907(get(s2_39446, NM(1391), SITE(48146))); t76907.next();) { Value c2_39449 = t76907.now();
if (truthy(get(c2_39449, NM(1914), SITE(48147)))) {
{ double k_39450 = 0.0;
for (; (({ double t76909 = k_39450; less(Value(t76909), get(get(c2_39449, NM(1914), SITE(48148)), NM(12), SITE(48149)), 0); }) && less(n3_39448, Value(0.0), 1)); (k_39450 = (k_39450 + 1.0)), (n3_39448 = Value((num(n3_39448) - 1.0)))) {
(void)({ const Value t76910 = jobs_39447; ({ const Value t76911[] = {get(c2_39449, NM(49), SITE(48150))}; invoke(t76910, NM(2), SITE(48151), t76911, uint32_t(1)); }); });
} }
}
}
return made(SHAPE(782), {jobs_39447, Value(({ Value t76912 = n3_39448; Jmin(num(t76912), (3.0 - num(get(s2_39446, NM(2023), SITE(48152))))); }))});
}
// function 155457
Value w5170(const Call& c) { Globals& G = *now_; (void)c;     Value j_39865 = c[0]; 
return Value((!truthy(({ const Value t78757 = G.GONE_4317; ({ const Value t78758[] = {get(j_39865, NM(110), SITE(50066))}; invoke(t78757, NM(57), SITE(50067), t78758, uint32_t(1)); }); })) && !truthy(({ const Value t78759 = G.GONE_4317; ({ const Value t78760[] = {({ Value t78762; t78762 = ({ const Value t78763 = get(j_39865, NM(930), SITE(50068)); if (t78763.none()) goto L78761; get(t78763, NM(110), SITE(50069)); }); L78761: t78762; })}; invoke(t78759, NM(57), SITE(50070), t78760, uint32_t(1)); }); }))));
}
// function 155512
Value w5188(const Call& c) { (void)c;     Value x_39908 = c[0]; Value y_39909 = c[1]; 
return Value(({ const double t78988 = ({ bool t78986 = !!truthy(get(x_39908, NM(854), SITE(50254))); (double(t78986) - double(!!truthy(get(y_39909, NM(854), SITE(50255))))); }); truthy(t78988) ? t78988 : ({ Value t78987 = get(y_39909, NM(2163), SITE(50256)); (num(t78987) - num(get(x_39908, NM(2163), SITE(50257)))); }); }));
}
// function 157871
Value w5369(const Call& c) { (void)c;   const Value r_40573 = c.fn->held_()[0];  Value p3_40576 = c[0]; 
return ({ const Value t80428 = p3_40576; ({ const Value t80429[] = {Value((-0.006)), Value((num(r_40573) - 0.004)), Value(0.012), Value(0.014), TX(3984), Value(0.0)}; invoke(t80428, NM(126), SITE(51199), t80429, uint32_t(6)); }); });
}
// at14 157880
Value f5371(Value id_40578, Value P14_40522) { 
return element(get(P14_40522, NM(53), SITE(51201)), id_40578);
}
// function 159570
Value w5499(const Call& c) { (void)c;   const Value H6_40969 = c.fn->held_()[0]; Box* n3_41019 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value p2_41020 = c[0]; 
return ({ const Value t81830 = p2_41020; ({ const Value t81831[] = {Value(0.065), Value(0.0), Value(function(w5500, "", 1, {H6_40969, Value(reinterpret_cast<uint64_t>(n3_41019), 0)}, 2))}; invoke(t81830, NM(431), SITE(51927), t81831, uint32_t(3)); }); });
}
// shedTruck 160723
Value w5573(const Call& c) { Globals& G = *now_; (void)c;     const Value t82382 = c[0]; needObject(t82382); Value P14_41204 = get(t82382, NM(633), SITE(52208)); 
Value X_41205 = add(get(P14_41204, NM(128), SITE(52209)), Value(0.1)); Value r_41206 = ({ const Value t82383[] = {TX(2776), add(X_41205, Value(1.3))}; construct(G.Way2_4924, t82383, uint32_t(2)); }); Value y_41207 = ({ const Value t82384[] = {TX(2880), Value((num(X_41205) - 2.3))}; construct(G.Way2_4924, t82384, uint32_t(2)); });
(void)({ const Value t82395 = ({ const Value t82393 = ({ const Value t82391 = ({ const Value t82389 = ({ const Value t82387 = ({ const Value t82385 = r_41206; ({ const Value t82386[] = {Value((-1.0))}; invoke(t82385, NM(644), SITE(52210), t82386, uint32_t(1)); }); }); ({ const Value t82388[] = {TX(762), Value(3.0)}; invoke(t82387, NM(922), SITE(52211), t82388, uint32_t(2)); }); }); ({ const Value t82390[] = {TX(3934), Value(1.3), made(SHAPE(883), {made(SHAPE(884), {Value(0.88), listed({listed({Value(0.1), Value(0.0)}), listed({Value((-0.1)), Value(0.0)})})})})}; invoke(t82389, NM(922), SITE(52212), t82390, uint32_t(3)); }); }); ({ const Value t82392[] = {TX(919), Value(9.0)}; invoke(t82391, NM(922), SITE(52213), t82392, uint32_t(2)); }); }); ({ const Value t82394[] = {TX(792), Value(40.0)}; invoke(t82393, NM(922), SITE(52214), t82394, uint32_t(2)); }); }); invoke(t82395, NM(75), SITE(52215), nullptr, uint32_t(0)); });
(void)({ const Value t82406 = ({ const Value t82404 = ({ const Value t82402 = ({ const Value t82400 = ({ const Value t82398 = ({ const Value t82396 = y_41207; ({ const Value t82397[] = {Value((num(X_41205) - 1.42)), Value(0.9)}; invoke(t82396, NM(918), SITE(52216), t82397, uint32_t(2)); }); }); ({ const Value t82399[] = {Value(1.0)}; invoke(t82398, NM(644), SITE(52217), t82399, uint32_t(1)); }); }); ({ const Value t82401[] = {TX(61), Value(4.0)}; invoke(t82400, NM(922), SITE(52218), t82401, uint32_t(2)); }); }); ({ const Value t82403[] = {TX(790), Value(1.2), made(SHAPE(883), {made(SHAPE(608), {listed({Value(0.2), Value(0.1)}), listed({Value(0.1), Value(0.1)}), Value((-0.1))})})}; invoke(t82402, NM(922), SITE(52219), t82403, uint32_t(3)); }); }); ({ const Value t82405[] = {TX(4364), Value(40.0)}; invoke(t82404, NM(922), SITE(52220), t82405, uint32_t(2)); }); }); invoke(t82406, NM(75), SITE(52221), nullptr, uint32_t(0)); });
return made(SHAPE(885), {Value(16.2), listed({Value(7.2), Value(10.6)}), Value(function(w5574, "view", 1, {X_41205}, 2)), listed({listed({Value(0.3), TX(2776), TX(4370)}), listed({Value(7.7), TX(2776), TX(4371)}), listed({Value(12.2), TX(2776), TX(4372)})}), listed({listed({Value(3.02), TX(626), Value(5.0)}), listed({Value(11.73), TX(1016), Value(0.0), Value(0.3)}), listed({Value(5.4), TX(451), Value(0.0), Value(0.1)})}), Value(function(w5575, "at", 1, {r_41206, y_41207, X_41205}, 0))});
}
// at 161012
Value w5648(const Call& c) { Globals& G = *now_; (void)c;   const Value G16_41413 = c.fn->held_()[0]; const Value X_41417 = c.fn->held_()[1]; const Value P14_41412 = c.fn->held_()[2]; const Value d_41411 = c.fn->held_()[3]; const double dies_41415 = num(c.fn->held_()[4]); const Value pitch_41418 = c.fn->held_()[5]; const double len2_41416 = num(c.fn->held_()[6]);  Value t_41421 = c[0]; 
double dx_41422 = f5646(t_41421); Value m3_41423 = ({ Value t82821 = listed({listed({Value(0.0), get(G16_41413, NM(128), SITE(52481)), TX(61), made(SHAPE(903), {Value(1.0)})}), listed({Value(4.6), Value((num(get(G16_41413, NM(128), SITE(52482))) - 0.1)), TX(61), made(SHAPE(474), {Value(1.0)})}), listed({Value(6.4), X_41417, TX(988), made(SHAPE(183), {Value((-1.0))})}), listed({Value(9.4), X_41417, TX(792), made(SHAPE(183), {Value((-1.0))})})}); f5320(t_41421, TX(2880), t82821, Value(object())); }); Value h4_41424 = ({ Value t82822 = listed({listed({Value(0.0), add(get(P14_41412, NM(300), SITE(52483)), Value(0.5)), TX(61)}), listed({Value(5.0), add(get(P14_41412, NM(300), SITE(52484)), Value(0.5)), TX(61)}), listed({Value(8.0), add(X_41417, Value(0.8)), TX(919), made(SHAPE(104), {TX(4410)})})}); f5320(t_41421, TX(4339), t82822, made(SHAPE(183), {Value((-1.0))})); });
if (equal(get(h4_41424, NM(113), SITE(52485)), TX(919))) {
{
(void)eraseName(h4_41424, NM(57));
}
}
return made(SHAPE(904), {({ Obj* t82823 = object(8); t82823->put(NM(237), Value(dx_41422)); t82823->put(NM(1102), Value(less(t_41421, Value(4.5), 0))); t82823->put(NM(544), Value((dx_41422 / num(get(get(G16_41413, NM(359), SITE(52486)), NM(126), SITE(52487)))))); t82823->put(NM(470), Value((dx_41422 / num(get(get(G16_41413, NM(359), SITE(52488)), NM(126), SITE(52489)))))); t82823->put(NM(458), Value(0.0)); copyInto(t82823, ({ const Value t82824[] = {d_41411}; call(G.low7_5105, undefined, t82824, uint32_t(1)); })); t82823->put(NM(72), Value(true)); t82823->put(NM(2216), Value((less(t_41421, Value(dies_41415), 0) ? (0.014 * std::sin((num(t_41421) * 60.0))) : 0.0))); Value{t82823}; }), ({ const Value t82825 = listed({(truthy(get(m3_41423, NM(928), SITE(52490))) ? null : m3_41423), h4_41424}); ({ const Value t82826[] = {global(NM(501), SITE(52491))}; invoke(t82825, NM(52), SITE(52492), t82826, uint32_t(1)); }); }), listed({({ const Value t82827[] = {d_41411, G16_41413, pitch_41418, Value(dx_41422), Value(0.0), made(SHAPE(910), {Value((0.9 * (1.0 - num(({ const Value t82828[] = {t_41421, Value(4.0), Value(10.0)}; call(G.S19_5083, undefined, t82828, uint32_t(3)); })))))})}; call(G.ghost_5108, undefined, t82827, uint32_t(6)); })}), Value(function(w5649, "fx", 2, {G16_41413, t_41421, Value(len2_41416), Value(dx_41422)}, 2)), listed({Value(function(w5650, "", 1, {h4_41424}, 2))})});
}
// function 161108
Value w5685(const Call& c) { (void)c;   const bool second2_41529 = truthy(c.fn->held_()[0]); const Value lx2_41533 = c.fn->held_()[1]; const Value t_41527 = c.fn->held_()[2]; const Value up6_41531 = c.fn->held_()[3]; const bool off3_41532 = truthy(c.fn->held_()[4]); const Value P14_41518 = c.fn->held_()[5];  Value p_41538 = c[0]; 
if (second2_41529) {
{
(void)({ const Value t83014 = p_41538; ({ const Value t83015[] = {lx2_41533, Value(0.0), Value(function(w5686, "", 1, {t_41527, up6_41531, Value(off3_41532)}, 2))}; invoke(t83014, NM(431), SITE(52635), t83015, uint32_t(3)); }); });
(void)({ const Value t83016 = p_41538; ({ const Value t83017[] = {Value((num(get(P14_41518, NM(128), SITE(52636))) - 1.55)), Value(0.0), Value(function(w5689, "", 1, {}, 2))}; invoke(t83016, NM(431), SITE(52637), t83017, uint32_t(3)); }); });
(void)({ const Value t83018 = p_41538; ({ const Value t83019[] = {Value((num(get(P14_41518, NM(128), SITE(52638))) - 2.35)), Value(0.0), Value(function(w5690, "", 1, {}, 2))}; invoke(t83018, NM(431), SITE(52639), t83019, uint32_t(3)); }); });
}
}
return undefined;
}
// room5 161403
Value w5754(const Call& c) { Globals& G = *now_; (void)c;     Value x_41788 = c[0]; Value V3_41789 = c[1]; Value X_41790 = c[2]; Value w_41791 = c[3]; Value h4_41792 = c[4]; const Value t83469 = c[5]; needObject(t83469); Value G16_41793 = get(t83469, NM(425), SITE(52954)); Value high4_41794 = get(t83469, NM(428), SITE(52955)); Value wx_41795 = get(t83469, NM(2241), SITE(52956)); Value host4_41796 = get(t83469, NM(2191), SITE(52957)); Value t_41797 = get(t83469, NM(122), SITE(52958)); Value L3_41798 = get(t83469, NM(91), SITE(52959)); 
Value k_41799 = get(V3_41789, NM(135), SITE(52960)); Value y_41800 = get(V3_41789, NM(8), SITE(52961)); Value p_41801 = ({ const Value t83470[] = {x_41788, k_41799}; construct(G.Pen2_1493, t83470, uint32_t(2)); }); double l_41802 = (((-num(get(V3_41789, NM(1058), SITE(52962)))) / num(k_41799)) - 0.1); double r_41803 = ((l_41802 + (num(w_41791) / num(k_41799))) + 0.2); double W8_41804 = (r_41803 - l_41802);
(void)({ const Value t83471 = TX(367); set(x_41788, NM(25), t83471, SITE(52963)); t83471; });
(void)({ const Value t83472 = x_41788; ({ const Value t83473[] = {Value(0.0), Value(0.0), w_41791, h4_41792}; invoke(t83472, NM(44), SITE(52964), t83473, uint32_t(4)); }); });
(void)({ const Value t83474 = p_41801; ({ const Value t83475[] = {({ const Value t83476[] = {Value(0.0)}; call(X_41790, undefined, t83476, uint32_t(1)); }), y_41800, Value(function(w5755, "", 1, {Value(l_41802), Value(W8_41804), high4_41794, Value(r_41803), V3_41789, G16_41793, k_41799, wx_41795}, 2))}; invoke(t83474, NM(53), SITE(52965), t83475, uint32_t(3)); }); });
(void)({ const Value t83477 = x_41788; invoke(t83477, NM(31), SITE(52966), nullptr, uint32_t(0)); });
(void)({ const Value t83478 = x_41788; invoke(t83478, NM(159), SITE(52967), nullptr, uint32_t(0)); });
(void)({ const Value t83479 = x_41788; ({ const Value t83480[] = {({ const Value t83481[] = {wx_41795}; call(X_41790, undefined, t83481, uint32_t(1)); }), Value((num(y_41800) - (1.94 * num(k_41799)))), Value((0.8 * num(k_41799))), Value((0.82 * num(k_41799)))}; invoke(t83479, NM(214), SITE(52968), t83480, uint32_t(4)); }); });
(void)({ const Value t83482 = x_41788; invoke(t83482, NM(290), SITE(52969), nullptr, uint32_t(0)); });
if (truthy(L3_41798)) {
(void)({ Value t83485 = ({ const Value t83483[] = {get(host4_41796, NM(7), SITE(52970))}; call(X_41790, undefined, t83483, uint32_t(1)); }); f523(x_41788, t83485, y_41800, k_41799, ({ Obj* t83484 = object(6); copyInto(t83484, L3_41798); copyInto(t83484, host4_41796); t83484->put(NM(7), ({ 0.0; undefined; })); t83484->put(NM(91), ({ 0.0; undefined; })); t83484->put(NM(123), t_41797); t83484->put(NM(122), t_41797); Value{t83484}; })); });
}
(void)({ const Value t83486 = TX(4481); set(x_41788, NM(25), t83486, SITE(52971)); t83486; });
(void)({ const Value t83487 = x_41788; invoke(t83487, NM(159), SITE(52972), nullptr, uint32_t(0)); });
(void)({ const Value t83488 = x_41788; ({ const Value t83489[] = {({ const Value t83490[] = {add(wx_41795, Value(0.1))}; call(X_41790, undefined, t83490, uint32_t(1)); }), Value((num(y_41800) - (1.12 * num(k_41799))))}; invoke(t83488, NM(166), SITE(52973), t83489, uint32_t(2)); }); });
(void)({ const Value t83491 = x_41788; ({ const Value t83492[] = {({ const Value t83493[] = {add(wx_41795, Value(0.42))}; call(X_41790, undefined, t83493, uint32_t(1)); }), Value((num(y_41800) - (1.94 * num(k_41799))))}; invoke(t83491, NM(165), SITE(52974), t83492, uint32_t(2)); }); });
(void)({ const Value t83494 = x_41788; ({ const Value t83495[] = {({ const Value t83496[] = {add(wx_41795, Value(0.6))}; call(X_41790, undefined, t83496, uint32_t(1)); }), Value((num(y_41800) - (1.94 * num(k_41799))))}; invoke(t83494, NM(165), SITE(52975), t83495, uint32_t(2)); }); });
(void)({ const Value t83497 = x_41788; ({ const Value t83498[] = {({ const Value t83499[] = {add(wx_41795, Value(0.28))}; call(X_41790, undefined, t83499, uint32_t(1)); }), Value((num(y_41800) - (1.12 * num(k_41799))))}; invoke(t83497, NM(165), SITE(52976), t83498, uint32_t(2)); }); });
(void)({ const Value t83500 = x_41788; invoke(t83500, NM(161), SITE(52977), nullptr, uint32_t(0)); });
(void)({ const Value t83501 = x_41788; invoke(t83501, NM(38), SITE(52978), nullptr, uint32_t(0)); });
(void)({ const Value t83502 = p_41801; ({ const Value t83503[] = {({ const Value t83504[] = {Value(0.0)}; call(X_41790, undefined, t83504, uint32_t(1)); }), y_41800, Value(function(w5757, "", 1, {wx_41795, h4_41792, y_41800, k_41799, Value(l_41802), Value(W8_41804), Value(r_41803), t_41797}, 2))}; invoke(t83502, NM(53), SITE(52979), t83503, uint32_t(3)); }); });
return undefined;
}
// function 164404
Value w5915(const Call& c) { (void)c;   const Value n3_42482 = c.fn->held_()[0];  Value l2_42487 = c[0]; 
return Value(!truthy(({ const Value t84782 = get(n3_42482, NM(1729), SITE(53797)); ({ const Value t84783[] = {Value(function(w5916, "", 1, {l2_42487}, 2))}; invoke(t84782, NM(55), SITE(53798), t84783, uint32_t(1)); }); })));
}
// fx 164493
Value w5945(const Call& c) { Globals& G = *now_; (void)c;   const Value t_42558 = c.fn->held_()[0]; const Value shots_42554 = c.fn->held_()[1];  Value x_42583 = c[0]; Value V3_42584 = c[1]; 
return ({ const Value t84888[] = {x_42583, V3_42584, t_42558, shots_42554}; call(G.flash3_5260, undefined, t84888, uint32_t(4)); });
}
// function 164624
Value w5965(const Call& c) { (void)c;   const Value show4_42653 = c.fn->held_()[0];  Value c3_42659 = c[0]; 
return Value(({ Value t85037 = get(c3_42659, NM(49), SITE(54012)); equal(t85037, get(show4_42653, NM(49), SITE(54013))); }));
}
// back 88
Value w6126(const Call& c) { (void)c; Value self = c.self;    Value kind3_43199 = c[0]; Value v_43200 = c[1]; 
const Value t87420 = listOf(element(get(self, NM(554), SITE(56528)), kind3_43199)); Value k_43201 = element(t87420, 0.0); Value t87421 = element(t87420, 2.0); if (t87421.undef()) t87421 = Value(0.0); Value p_43202 = t87421;
return Value(((num(v_43200) - num(p_43202)) / num(k_43201)));
}
// function 689
Value w6197(const Call& c) { (void)c;   const Value car3_43407 = c.fn->held_()[0];  Value k_43412 = c[0]; 
return ((equal(k_43412, TX(5068)) && less(({ Value t88040; t88040 = ({ const Value t88041 = get(car3_43407, NM(2116), SITE(57156)); if (t88041.none()) goto L88039; get(t88041, NM(2050), SITE(57157)); }); L88039: t88040; }), Value(0.0), 1)) ? TX(814) : (truthy(({ const bool t88038 = equal(k_43412, TX(1356)); !t88038 ? Value(t88038) : get(car3_43407, NM(1441), SITE(57155)); })) ? TX(5042) : k_43412));
}
// function 965
Value w6238(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[7];  const Value X_43613 = c.fn->held_()[0]; const Value h4_43610 = c.fn->held_()[1]; const double foot8_43611 = num(c.fn->held_()[2]); const Value w_43609 = c.fn->held_()[3]; const double H6_43612 = num(c.fn->held_()[4]); const Value hi_43614 = c.fn->held_()[5]; const Value best2_43615 = c.fn->held_()[6];  Value b_43619 = c[0]; 
double step4_43620 = (less(get(get(self, NM(930), SITE(57551)), NM(1844), SITE(57552)), Value(12500.0), 1) ? 4000.0 : (less(get(get(self, NM(930), SITE(57549)), NM(1844), SITE(57550)), Value(6000.0), 1) ? 2000.0 : (less(get(get(self, NM(930), SITE(57547)), NM(1844), SITE(57548)), Value(3600.0), 1) ? 1000.0 : 500.0)));
{ double r_43621 = step4_43620;
for (; ({ double t88489 = r_43621; less(Value(t88489), get(self, NM(2478), SITE(57553)), 0); }); (void)(r_43621 = (r_43621 + step4_43620))) {
{
(void)({ const Value t88490 = TX(1485); set(b_43619, NM(25), t88490, SITE(57554)); t88490; });
(void)({ const Value t88491 = b_43619; ({ const Value t88492[] = {({ const Value t88493[] = {Value(r_43621)}; call(X_43613, undefined, t88493, uint32_t(1)); }), Value(0.0), Value(1.0), Value((num(h4_43610) - foot8_43611))}; invoke(t88491, NM(44), SITE(57555), t88492, uint32_t(4)); }); });
bool edge5_43622 = ({ Value t88495 = ({ const Value t88494[] = {Value(r_43621)}; call(X_43613, undefined, t88494, uint32_t(1)); }); less(t88495, Value((num(w_43609) - 14.0)), 1); });
(void)({ const Value t88496[] = {b_43619, add(({ const Value t88497 = Value((r_43621 / 1000.0)); invoke(t88497, NM(986), SITE(57556), nullptr, uint32_t(0)); }), TX(2383)), (edge5_43622 ? Value((num(w_43609) - 1.0)) : ({ const Value t88498[] = {Value(r_43621)}; call(X_43613, undefined, t88498, uint32_t(1)); })), Value((num(h4_43610) - 3.0)), Value(11.0), get(G.C_30, NM(250), SITE(57557)), (edge5_43622 ? TX(9) : TX(11))}; call(G.label_52, undefined, t88496, uint32_t(7)); });
}
} }
(void)({ const Value t88499 = TX(5118); set(b_43619, NM(25), t88499, SITE(57558)); t88499; });
(void)({ const Value t88500 = b_43619; ({ const Value t88501[] = {({ const Value t88502[] = {get(get(self, NM(930), SITE(57559)), NM(1844), SITE(57560))}; call(X_43613, undefined, t88502, uint32_t(1)); }), Value(0.0), Value(1.0), Value((num(h4_43610) - foot8_43611))}; invoke(t88500, NM(44), SITE(57561), t88501, uint32_t(4)); }); });
(void)({ const Value t88503 = listed({TX(2668), TX(2671)}); ({ const Value t88504[] = {Value(function(w6239, "", 2, {Value(H6_43612), b_43619, w_43609, X_43613, hi_43614, best2_43615, self}, 2))}; invoke(t88503, NM(21), SITE(57562), t88504, uint32_t(1)); }); });
return undefined;
}
// plot3 979
Value f6241(Value d_43631, Value ys2_43632, Value c2_43633, double lw_43634, Value dash_43635, Value b_43619, Value X_43613, Value Y_43626) { 
(void)({ const Value t88516 = b_43619; ({ const Value t88517[] = {dash_43635}; invoke(t88516, NM(1124), SITE(57574), t88517, uint32_t(1)); }); });
(void)({ const Value t88518 = c2_43633; set(b_43619, NM(158), t88518, SITE(57575)); t88518; });
(void)({ const double t88519 = lw_43634; set(b_43619, NM(162), Value(t88519), SITE(57576)); t88519; });
(void)({ const Value t88520 = TX(82); set(b_43619, NM(156), t88520, SITE(57577)); t88520; });
(void)({ const Value t88521 = b_43619; invoke(t88521, NM(159), SITE(57578), nullptr, uint32_t(0)); });
(void)({ const Value t88522 = get(d_43631, NM(0), SITE(57579)); ({ const Value t88523[] = {Value(function(w6242, "", 2, {b_43619, X_43613, Y_43626, ys2_43632}, 2))}; invoke(t88522, NM(21), SITE(57580), t88523, uint32_t(1)); }); });
(void)({ const Value t88524 = b_43619; invoke(t88524, NM(163), SITE(57581), nullptr, uint32_t(0)); });
(void)({ const Value t88525 = b_43619; ({ const Value t88526[] = {Value(array())}; invoke(t88525, NM(1124), SITE(57582), t88526, uint32_t(1)); }); });
return undefined;
}
// back 2457
Value w6368(const Call& c) { (void)c; Value self = c.self;  const Value U2_43695 = c.fn->held_()[0]; const Value clk2_43684 = c.fn->held_()[1]; const Value SANS3_43698 = c.fn->held_()[2];  Value p_44503 = c[0]; Value S37_44504 = c[1]; Value D9_44505 = c[2]; 
Value Y_44506 = TX(5598); Value A3_44507 = TX(5599); Value W8_44508 = TX(2486);
(void)({ const Value t90624 = p_44503; ({ const Value t90625[] = {Value((-181.0)), Value((-99.0)), Value(362.0), Value(198.0), Value(7.0), ({ const Value t90626 = p_44503; ({ const Value t90627[] = {Value(0.0), Value((-99.0)), Value(0.0), Value(99.0), TX(5334), TX(5600), TX(5601)}; invoke(t90626, NM(1062), SITE(58825), t90627, uint32_t(7)); }); }), TX(5235), Value(1.2)}; invoke(t90624, NM(82), SITE(58826), t90625, uint32_t(8)); }); });
for (Walk t90628(listed({listed({Value((-172.0)), Value((-90.0))}), listed({Value(172.0), Value((-90.0))}), listed({Value((-172.0)), Value(90.0)}), listed({Value(172.0), Value(90.0)}), listed({Value((-44.0)), Value((-91.0))})})); t90628.next();) { const Value t90629 = listOf(t90628.now()); Value a2_44515 = element(t90629, 0.0); Value b_44516 = element(t90629, 1.0);
(void)({ const Value t90630 = p_44503; ({ const Value t90631[] = {a2_44515, b_44516, Value(3.8), add(a2_44515, b_44516)}; invoke(t90630, NM(2523), SITE(58827), t90631, uint32_t(4)); }); });
}
(void)({ const Value t90632 = p_44503; ({ const Value t90633[] = {Value(76.0), Value(2.0), Value(95.0), ({ const Value t90634 = p_44503; ({ const Value t90635[] = {Value(0.0), Value((-93.0)), Value(0.0), Value(97.0), TX(5602), TX(5285)}; invoke(t90634, NM(1062), SITE(58828), t90635, uint32_t(6)); }); })}; invoke(t90632, NM(231), SITE(58829), t90633, uint32_t(4)); }); });
(void)({ const Value t90636 = p_44503; ({ const Value t90637[] = {Value(76.0), Value(2.0), Value(91.0), TX(5244)}; invoke(t90636, NM(231), SITE(58830), t90637, uint32_t(4)); }); });
(void)({ const Value t90638 = p_44503; ({ const Value t90639[] = {Value(76.0), Value(2.0), Value(88.0), TX(5160), TX(5530)}; invoke(t90638, NM(683), SITE(58831), t90639, uint32_t(5)); }); });
(void)({ const Value t90640 = p_44503; ({ const Value t90641[] = {S37_44504, get(S37_44504, NM(1097), SITE(58832)), get(S37_44504, NM(288), SITE(58833)), Value(84.0), Value(5.0), TX(5603)}; invoke(t90640, NM(901), SITE(58834), t90641, uint32_t(6)); }); });
(void)({ const Value t90642 = p_44503; ({ const Value t90643[] = {S37_44504, Value(84.0), made(SHAPE(1138), {listed({Value(13.0), Value(8.0), Value(4.5)}), listed({Value(3.4), Value(1.8), Value(1.0)}), listed({Y_44506, Y_44506, TX(5604)}), Value(5.0), TX(5435)})}; invoke(t90642, NM(2508), SITE(58835), t90643, uint32_t(3)); }); });
(void)({ const Value t90644 = p_44503; ({ const Value t90645[] = {S37_44504, Value(60.0), Value(17.0), Y_44506, made(SHAPE(1112), {made(SHAPE(1085), {Value(0.56), Value(0.14), Value(1.0)}), TX(5532)})}; invoke(t90644, NM(2509), SITE(58836), t90645, uint32_t(5)); }); });
(void)({ const Value t90646 = p_44503; ({ const Value t90647[] = {add(TX(5224), get(S37_44504, NM(2510), SITE(58837))), Value(76.0), Value((-26.0)), Value(7.0), TX(5605), made(SHAPE(1115), {Value(54.0)})}; invoke(t90646, NM(596), SITE(58838), t90647, uint32_t(6)); }); });
(void)({ const Value t90648 = p_44503; ({ const Value t90649[] = {Value(82.0), Value(24.0), Value(62.0), Value(30.0), Value(2.4), TX(5606), TX(5607), Value(1.0)}; invoke(t90648, NM(82), SITE(58839), t90649, uint32_t(8)); }); });
(void)({ const Value t90650 = p_44503; ({ const Value t90651[] = {get(U2_43695, NM(115), SITE(58840)), Value(100.0), Value(62.0), Value(6.4), TX(5608), made(SHAPE(108), {Value(5.0)})}; invoke(t90650, NM(596), SITE(58841), t90651, uint32_t(6)); }); });
(void)({ const Value t90652 = p_44503; ({ const Value t90653[] = {Value((-120.0)), Value((-30.0)), Value(57.0), ({ const Value t90654 = p_44503; ({ const Value t90655[] = {Value(0.0), Value((-87.0)), Value(0.0), Value(27.0), TX(5602), TX(5285)}; invoke(t90654, NM(1062), SITE(58842), t90655, uint32_t(6)); }); })}; invoke(t90652, NM(231), SITE(58843), t90653, uint32_t(4)); }); });
(void)({ const Value t90656 = p_44503; ({ const Value t90657[] = {Value((-120.0)), Value((-30.0)), Value(54.0), TX(5244)}; invoke(t90656, NM(231), SITE(58844), t90657, uint32_t(4)); }); });
(void)({ const Value t90658 = p_44503; ({ const Value t90659[] = {Value((-120.0)), Value((-30.0)), Value(52.0), TX(5160), TX(5530)}; invoke(t90658, NM(683), SITE(58845), t90659, uint32_t(5)); }); });
{ double k_44517 = 0.0;
for (; (k_44517 <= 20.0); (k_44517 = (k_44517 + 1.0))) {
{
Value w_44518 = ({ const Value t90661[] = {Value(((-60.0) + (12.0 * k_44517)))}; call(clk2_43684, undefined, t90661, uint32_t(1)); }); double c2_44519 = std::cos(num(w_44518)); double s2_44520 = std::sin(num(w_44518)); bool b_44521 = (Jmod(k_44517, 5.0) == 0.0);
(void)({ const Value t90662 = p_44503; ({ const Value t90663[] = {((k_44517 > 13.0) ? TX(5603) : A3_44507), Value((b_44521 ? 2.8 : 1.2)), Value(((-120.0) + (c2_44519 * 49.0))), Value(((-30.0) + (s2_44520 * 49.0))), Value(((-120.0) + (c2_44519 * (b_44521 ? 40.0 : 44.0)))), Value(((-30.0) + (s2_44520 * (b_44521 ? 40.0 : 44.0))))}; invoke(t90662, NM(48), SITE(58846), t90663, uint32_t(6)); }); });
if (b_44521) {
(void)({ const Value t90664 = p_44503; ({ const Value t90665[] = {({ Value t90666 = listed({TX(10), TX(5609), TX(4600), TX(5610), TX(5611)}); element(t90666, (k_44517 / 5.0)); }), Value(((-120.0) + (c2_44519 * 29.0))), Value(((-30.0) + (s2_44520 * 29.0))), Value(11.0), A3_44507, ({ Obj* t90667 = object(2); copyInto(t90667, SANS3_43698); t90667->put(NM(2462), Value(20.0)); Value{t90667}; })}; invoke(t90664, NM(2507), SITE(58847), t90665, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t90668 = p_44503; ({ const Value t90669[] = {TX(3035), Value((-138.0)), Value((-8.0)), Value(7.0), TX(5612)}; invoke(t90668, NM(596), SITE(58848), t90669, uint32_t(5)); }); });
for (Walk t90670(listed({listed({Value((-150.0)), Value(5.0), TX(5135)}), listed({Value((-92.0)), Value(5.0), TX(5613)})})); t90670.next();) { const Value t90671 = listOf(t90670.now()); Value x_44522 = element(t90671, 0.0); Value n3_44523 = element(t90671, 1.0); Value l_44524 = element(t90671, 2.0);
{
(void)({ const Value t90672 = p_44503; ({ const Value t90673[] = {x_44522, Value(62.0), Value(27.0), ({ const Value t90674 = p_44503; ({ const Value t90675[] = {Value(0.0), Value(35.0), Value(0.0), Value(89.0), TX(5602), TX(5285)}; invoke(t90674, NM(1062), SITE(58849), t90675, uint32_t(6)); }); })}; invoke(t90672, NM(231), SITE(58850), t90673, uint32_t(4)); }); });
(void)({ const Value t90676 = p_44503; ({ const Value t90677[] = {x_44522, Value(62.0), Value(24.6), Value((-120.0)), Value(120.0), made(SHAPE(1142), {n3_44523, l_44524, W8_44508, TX(5185), Value(0.8), Value(6.0), Value(0.56)})}; invoke(t90676, NM(1133), SITE(58851), t90677, uint32_t(6)); }); });
}
}
(void)({ const Value t90678 = p_44503; ({ const Value t90679[] = {Value((-64.0)), Value((-74.0)), Value(40.0), Value(24.0), Value(2.0), TX(5606), TX(5607), Value(1.0)}; invoke(t90678, NM(82), SITE(58852), t90679, uint32_t(8)); }); });
(void)f6369(TX(5614), Value((-44.0)), Value((-42.0)), 38.0, p_44503);
for (Walk t90680(get(self, NM(171), SITE(58853))); t90680.next();) { const Value t90681 = listOf(t90680.now()); Value x_44525 = element(t90681, 0.0); Value y_44526 = element(t90681, 1.0); Value s2_44527 = element(t90681, 3.0);
(void)f6369(s2_44527, x_44525, add(y_44526, Value(15.4)), 38.0, p_44503);
}
(void)({ const Value t90682 = p_44503; ({ const Value t90683[] = {Value((-60.0)), Value(70.0), Value(32.0), Value(24.0), Value(2.0), TX(5606), TX(5607), Value(1.0)}; invoke(t90682, NM(82), SITE(58854), t90683, uint32_t(8)); }); });
return undefined;
}
// back 2825
Value w6401(const Call& c) { (void)c; Value self = c.self;  const Value figured_43714 = c.fn->held_()[0]; const Value U2_43695 = c.fn->held_()[1]; const Value clk2_43684 = c.fn->held_()[2]; const Value TOP13_43706 = c.fn->held_()[3]; const Value bodyOf3_43696 = c.fn->held_()[4];  Value p_44739 = c[0]; Value S37_44740 = c[1]; Value D9_44741 = c[2]; 
Value W8_44742 = TX(5686); Value st4_44743 = made(SHAPE(1085), {Value(0.56), Value(0.14), Value(0.8)});
(void)({ const Value t91207 = p_44739; ({ const Value t91208[] = {row({-178.0, 82.0, -174.0, -62.0, -160.0, -78.0, 160.0, -78.0, 174.0, -62.0, 178.0, 82.0, 166.0, 92.0, -166.0, 92.0}), listed({Value(10.0), Value(18.0), Value(18.0), Value(18.0), Value(18.0), Value(10.0), Value(10.0), Value(10.0)}), ({ const Value t91209 = p_44739; ({ const Value t91210[] = {Value(0.0), Value((-78.0)), Value(0.0), Value(92.0), TX(5477), TX(5627), TX(5624)}; invoke(t91209, NM(1062), SITE(59153), t91210, uint32_t(7)); }); }), TX(5185), Value(1.4)}; invoke(t91207, NM(278), SITE(59154), t91208, uint32_t(5)); }); });
(void)({ const Value t91211 = p_44739; ({ const Value t91212[] = {row({-122.0, 76.0, -118.0, -60.0, -110.0, -68.0, 110.0, -68.0, 118.0, -60.0, 122.0, 76.0, 114.0, 82.0, -114.0, 82.0}), listed({Value(8.0), Value(12.0), Value(12.0), Value(12.0), Value(12.0), Value(8.0), Value(8.0), Value(8.0)}), TX(5339), TX(5158), Value(1.2)}; invoke(t91211, NM(278), SITE(59155), t91212, uint32_t(5)); }); });
for (Walk t91213(listed({Value((-1.0)), Value(1.0)})); t91213.next();) { Value s2_44744 = t91213.now();
{
double X_44745 = (num(s2_44744) * 147.0);
(void)({ const Value t91214 = p_44739; ({ const Value t91215[] = {Value((X_44745 - 22.0)), Value((-68.0)), Value(44.0), Value(150.0), Value(10.0), ({ const Value t91216 = p_44739; ({ const Value t91217[] = {Value(0.0), Value((-68.0)), Value(0.0), Value(82.0), TX(5660), TX(5687), TX(5688)}; invoke(t91216, NM(1062), SITE(59156), t91217, uint32_t(7)); }); }), TX(1710), Value(1.0)}; invoke(t91214, NM(82), SITE(59157), t91215, uint32_t(8)); }); });
(void)({ const Value t91218 = p_44739; ({ const Value t91219[] = {Value(X_44745), Value((-32.0)), Value(18.6), TX(5168)}; invoke(t91218, NM(231), SITE(59158), t91219, uint32_t(4)); }); });
(void)({ const Value t91220 = p_44739; ({ const Value t91221[] = {Value(X_44745), Value((-32.0)), Value(17.6), Value(1.4), TX(5689)}; invoke(t91220, NM(47), SITE(59159), t91221, uint32_t(5)); }); });
{ double k_44746 = (-2.0);
for (; (k_44746 <= 2.0); (k_44746 = (k_44746 + 1.0))) {
{
double h4_44747 = std::sqrt((256.0 - (({ double t91223 = k_44746; (t91223 * k_44746); }) * 36.0)));
(void)({ const Value t91224 = p_44739; ({ const Value t91225[] = {TX(5663), Value(2.0), Value((X_44745 - (h4_44747 * 0.96))), Value((((-32.0) + (k_44746 * 6.0)) - 3.0)), Value((X_44745 + (h4_44747 * 0.96))), Value((((-32.0) + (k_44746 * 6.0)) + 3.0))}; invoke(t91224, NM(48), SITE(59160), t91225, uint32_t(6)); }); });
}
} }
(void)({ const Value t91226 = p_44739; ({ const Value t91227[] = {Value(X_44745), Value(36.0), Value(20.0), TX(5237)}; invoke(t91226, NM(231), SITE(59161), t91227, uint32_t(4)); }); });
(void)({ const Value t91228 = p_44739; ({ const Value t91229[] = {Value(X_44745), Value(36.0), Value(19.4), Value(1.0), TX(5690)}; invoke(t91228, NM(47), SITE(59162), t91229, uint32_t(5)); }); });
(void)({ const Value t91230 = p_44739; ({ const Value t91231[] = {Value((X_44745 - 5.0)), Value(18.0), Value(10.0), Value(36.0), Value(2.4), ({ const Value t91232 = p_44739; ({ const Value t91233[] = {Value((X_44745 - 5.0)), Value(0.0), Value((X_44745 + 5.0)), Value(0.0), TX(5691), TX(5692)}; invoke(t91232, NM(1062), SITE(59163), t91233, uint32_t(6)); }); })}; invoke(t91230, NM(82), SITE(59164), t91231, uint32_t(6)); }); });
(void)({ const Value t91234 = p_44739; ({ const Value t91235[] = {TX(5693), Value(1.8), Value(X_44745), Value(20.0), Value(X_44745), Value(28.0)}; invoke(t91234, NM(48), SITE(59165), t91235, uint32_t(6)); }); });
(void)({ const Value t91236 = p_44739; ({ const Value t91237[] = {(less(s2_44744, Value(0.0), 0) ? TX(5694) : TX(5695)), Value(X_44745), Value(66.0), Value(6.0), TX(5696), made(SHAPE(1115), {Value(34.0)})}; invoke(t91236, NM(596), SITE(59166), t91237, uint32_t(6)); }); });
}
}
(void)({ const Value t91238[] = {p_44739, Value((-54.0)), Value(12.0), Value(52.0), f6255(D9_44741, TOP13_43706, bodyOf3_43696), made(SHAPE(1137), {Value((-112.0)), Value(112.0), Value(40.0), Value(8.8), st4_44743, listed({Value(0.15), Value(0.09)}), listed({Value(2.6), Value(1.5)}), Value(0.69), Value(0.34)})}; call(figured_43714, undefined, t91238, uint32_t(6)); });
(void)({ const Value t91239 = p_44739; ({ const Value t91240[] = {get(U2_43695, NM(115), SITE(59167)), Value((-54.0)), Value((-8.0)), Value(6.6), TX(5697)}; invoke(t91239, NM(596), SITE(59168), t91240, uint32_t(5)); }); });
(void)({ const Value t91241 = p_44739; ({ const Value t91242[] = {S37_44740, get(S37_44740, NM(1097), SITE(59169)), get(S37_44740, NM(288), SITE(59170)), Value(47.6), Value(4.6), TX(5698)}; invoke(t91241, NM(901), SITE(59171), t91242, uint32_t(6)); }); });
(void)({ const Value t91243 = p_44739; ({ const Value t91244[] = {S37_44740, Value(52.0), made(SHAPE(1111), {listed({Value(8.0), Value(4.6), Value(0.0)}), listed({Value(2.6), Value(1.4), Value(0.0)}), listed({W8_44742, W8_44742, W8_44742}), TX(5699)})}; invoke(t91243, NM(2508), SITE(59172), t91244, uint32_t(3)); }); });
(void)({ const Value t91245 = p_44739; ({ const Value t91246[] = {S37_44740, Value(34.6), Value(11.0), W8_44742, made(SHAPE(1112), {st4_44743, TX(5700)})}; invoke(t91245, NM(2509), SITE(59173), t91246, uint32_t(5)); }); });
(void)({ const Value t91247 = p_44739; ({ const Value t91248[] = {add(add(TX(5175), get(S37_44740, NM(2510), SITE(59174))), TX(2674)), Value(54.0), Value((-8.0)), Value(6.0), TX(5697), made(SHAPE(1115), {Value(44.0)})}; invoke(t91247, NM(596), SITE(59175), t91248, uint32_t(6)); }); });
(void)({ const Value t91249 = get(self, NM(1154), SITE(59176)); ({ const Value t91250[] = {Value(function(w6402, "", 2, {clk2_43684, p_44739, W8_44742}, 2))}; invoke(t91249, NM(21), SITE(59177), t91250, uint32_t(1)); }); });
(void)({ const Value t91251 = p_44739; ({ const Value t91252[] = {Value((-26.0)), Value(58.0), Value(52.0), Value(17.0), Value(2.0), TX(5237), TX(5341), Value(0.8)}; invoke(t91251, NM(82), SITE(59178), t91252, uint32_t(8)); }); });
return undefined;
}
// function 4337
Value w6499(const Call& c) { (void)c;   const Value pitch_45378 = c.fn->held_()[0]; const double need3_45382 = num(c.fn->held_()[1]);  Value e_45383 = c[0]; 
return Value(((num(pitch_45378) * num(e_45383)) >= need3_45382));
}
// constructor 6419
Value w6711(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_46370 = c[0]; 
(void)({ const Value t95512 = ({ const Value t95511[] = {el2_46370}; construct(G.Surface_48, t95511, uint32_t(1)); }); set(self, NM(77), t95512, SITE(61911)); t95512; });
(void)({ const Value t95513 = construct(G.Calm_51, nullptr, uint32_t(0)); set(self, NM(760), t95513, SITE(61912)); t95513; });
(void)({ const Value t95514 = null; set(self, NM(565), t95514, SITE(61913)); t95514; });
(void)({ const double t95515 = 0.0; set(self, NM(30), Value(t95515), SITE(61914)); t95515; });
(void)({ const double t95523 = ({ const double t95522 = ({ const double t95521 = ({ const double t95520 = ({ const double t95519 = ({ const double t95518 = ({ const double t95517 = ({ const double t95516 = 0.0; set(self, NM(1998), Value(t95516), SITE(61915)); t95516; }); set(self, NM(1443), Value(t95517), SITE(61916)); t95517; }); set(self, NM(363), Value(t95518), SITE(61917)); t95518; }); set(self, NM(835), Value(t95519), SITE(61918)); t95519; }); set(self, NM(2541), Value(t95520), SITE(61919)); t95520; }); set(self, NM(420), Value(t95521), SITE(61920)); t95521; }); set(self, NM(2542), Value(t95522), SITE(61921)); t95522; }); set(self, NM(115), Value(t95523), SITE(61922)); t95523; });
return self;
}
// setCar 6426
Value w6712(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value car3_46371 = c[0]; Value t95524 = c[1]; if (t95524.undef()) t95524 = Value(1.0); Value limiter_46372 = t95524; 
(void)({ const Value t95525 = car3_46371; set(self, NM(930), t95525, SITE(61923)); t95525; });
(void)({ const Value t95526 = limiter_46372; set(self, NM(2543), t95526, SITE(61924)); t95526; });
Value D9_46373 = ({ const Value t95533 = (truthy(get(self, NM(107), SITE(61927))) ? G.PLAIN_132 : ({ const Value t95532 = ({ const Value t95531 = ({ const Value t95527 = G.EXTRA_136; ({ const Value t95528[] = {Value(function(w6713, "", 1, {self}, 2))}; invoke(t95527, NM(355), SITE(61925), t95528, uint32_t(1)); }); }); truthy(t95531) ? t95531 : ({ Value t95530 = G.DIALS_134; element(t95530, ({ const Value t95529[] = {get(car3_46371, NM(110), SITE(61926))}; call(G.bodyOf_87, undefined, t95529, uint32_t(1)); })); }); }); truthy(t95532) ? t95532 : G.PLAIN_132; })); set(self, NM(217), t95533, SITE(61928)); t95533; }); Value red_46374 = get(car3_46371, NM(1844), SITE(61929));
Value major_46375 = ({ const Value t95539 = ({ Value t95535; t95535 = ({ const Value t95536 = D9_46373; const Value t95537 = get(t95536, NM(2534), SITE(61930)); if (t95537.none()) goto L95534; ({ const Value t95538[] = {red_46374}; call(t95537, t95536, t95538, uint32_t(1)); }); }); L95534: t95535; }); truthy(t95539) ? t95539 : Value((less(red_46374, Value(12500.0), 1) ? 2000.0 : (less(red_46374, Value(3600.0), 1) ? 1000.0 : 500.0))); }); Value by3_46376 = ({ const Value t95540 = get(D9_46373, NM(1505), SITE(61931)); truthy(t95540) ? t95540 : Value((less(red_46374, Value(3600.0), 1) ? 1000.0 : 100.0)); }); Value mult_46377 = (truthy(({ const bool t95543 = ({ Value t95542 = ({ const Value t95541[] = {get(car3_46371, NM(110), SITE(61932))}; call(G.bodyOf_87, undefined, t95541, uint32_t(1)); }); !equal(t95542, get(car3_46371, NM(110), SITE(61933))); }); !t95543 ? Value(t95543) : Value(Jmod(num(major_46375), num(by3_46376))); })) ? Value(100.0) : by3_46376); Value max12_46378 = ({ const Value t95549 = ({ Value t95545; t95545 = ({ const Value t95546 = D9_46373; const Value t95547 = get(t95546, NM(288), SITE(61934)); if (t95547.none()) goto L95544; ({ const Value t95548[] = {red_46374, limiter_46372}; call(t95547, t95546, t95548, uint32_t(2)); }); }); L95544: t95545; }); truthy(t95549) ? t95549 : Value((std::ceil(((num(red_46374) * Jmax(1.1, (num(limiter_46372) * 1.05))) / num(major_46375))) * num(major_46375))); }); Value sc_46379 = ({ const Value t95550 = get(D9_46373, NM(1146), SITE(61935)); truthy(t95550) ? t95550 : Value(object()); });
(void)({ const Value t95560 = ({ Obj* t95551 = object(11); t95551->put(NM(7), Value(0.0)); t95551->put(NM(8), Value(0.0)); t95551->put(NM(126), Value(80.0)); t95551->put(NM(2504), Value((-130.0))); t95551->put(NM(2505), Value(130.0)); copyInto(t95551, sc_46379); t95551->put(NM(438), ({ const Value t95557 = ({ Value t95553; t95553 = ({ const Value t95554 = sc_46379; const Value t95555 = get(t95554, NM(438), SITE(61936)); if (t95555.none()) goto L95552; ({ const Value t95556[] = {red_46374}; call(t95555, t95554, t95556, uint32_t(1)); }); }); L95552: t95553; }); truthy(t95557) ? t95557 : null; })); t95551->put(NM(2534), major_46375); t95551->put(NM(2510), mult_46377); t95551->put(NM(288), max12_46378); t95551->put(NM(1097), ({ const Value t95559 = ({ Value t95558 = G.RED_145; element(t95558, get(car3_46371, NM(110), SITE(61937))); }); truthy(t95559) ? t95559 : red_46374; })); Value{t95551}; }); set(self, NM(601), t95560, SITE(61938)); t95560; });
(void)({ const Value t95561 = max12_46378; set(self, NM(288), t95561, SITE(61939)); t95561; });
(void)({ const bool t95562 = true; set(get(self, NM(77), SITE(61940)), NM(2362), Value(t95562), SITE(61941)); t95562; });
(void)({ const double t95563 = 0.0; set(self, NM(420), Value(t95563), SITE(61942)); t95563; });
(void)({ const Value t95564 = get(self, NM(760), SITE(61943)); invoke(t95564, NM(178), SITE(61944), nullptr, uint32_t(0)); });
(void)({ const Value t95565 = get(self, NM(565), SITE(61945)); set(self, NM(329), t95565, SITE(61946)); t95565; });
(void)({ const Value t95566 = get(self, NM(107), SITE(61947)); set(self, NM(2544), t95566, SITE(61948)); t95566; });
return undefined;
}
// dim12 6544
Value w6725(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value A3_46451 = c.fn->held_()[0]; const Value x_46439 = c.fn->held_()[1];  Value f3_46479 = c[0]; 
if (less(f3_46479, Value(0.995), 1)) {
return undefined;
}
double m3_46480 = num(({ const Value t95845 = global(NM(14), SITE(62272)); ({ Arr* t95846 = array(2); spread(t95846, get(A3_46451, NM(490), SITE(62273))); t95846->push(Value(0.01)); const Value t95846r = invoke(t95845, NM(288), SITE(62274), t95846->a, uint32_t(t95846->n)); keep(t95846); t95846r; }); }));
(void)({ const Value t95847 = TX(6315); set(x_46439, NM(220), t95847, SITE(62275)); t95847; });
(void)({ const Value t95853 = glue({TX(85), ({ const Value t95850 = ({ const Value t95848 = get(A3_46451, NM(490), SITE(62276)); ({ const Value t95849[] = {Value(function(w6726, "", 1, {Value(m3_46480)}, 2))}; invoke(t95848, NM(16), SITE(62277), t95849, uint32_t(1)); }); }); invoke(t95850, NM(17), SITE(62278), nullptr, uint32_t(0)); }), TX(1), ({ const Value t95851 = Value((1.0 - num(f3_46479))); ({ const Value t95852[] = {Value(3.0)}; invoke(t95851, NM(174), SITE(62279), t95852, uint32_t(1)); }); }), TX(21)}); set(x_46439, NM(25), t95853, SITE(62280)); t95853; });
(void)({ const Value t95854 = x_46439; ({ const Value t95855[] = {Value(0.0), Value(0.0), get(get(self, NM(77), SITE(62281)), NM(4), SITE(62282)), get(get(self, NM(77), SITE(62283)), NM(182), SITE(62284))}; invoke(t95854, NM(44), SITE(62285), t95855, uint32_t(4)); }); });
(void)({ const Value t95856 = TX(97); set(x_46439, NM(220), t95856, SITE(62286)); t95856; });
return undefined;
}
// v 6919
Value w6767(const Call& c) { (void)c;     Value t_46657 = c[0]; 
return ({ const Value t96200 = get(t_46657, NM(0), SITE(62642)); truthy(t96200) ? t96200 : Value(0.0); });
}
// v 6920
Value w6768(const Call& c) { Globals& G = *now_; (void)c;     Value t_46658 = c[0]; 
return Value(({ double t96202 = std::fabs(num(({ const Value t96201 = get(t_46658, NM(1829), SITE(62643)); truthy(t96201) ? t96201 : Value(0.0); }))); (t96202 * num(get(G.U_21, NM(135), SITE(62644)))); }));
}
// M 6927
Value w6769(const Call& c) { (void)c;     Value x_46659 = c[0]; Value y_46660 = c[1]; Value r_46661 = c[2]; Value o_46662 = c[3]; 
return ({ Obj* t96203 = object(5); t96203->put(NM(135), TX(5103)); t96203->put(NM(7), x_46659); t96203->put(NM(8), y_46660); t96203->put(NM(126), r_46661); copyInto(t96203, o_46662); Value{t96203}; });
}
// function 7483
Value w6835(const Call& c) { (void)c;   const Value n3_46925 = c.fn->held_()[0]; const Value D9_46924 = c.fn->held_()[1];  Value c2_46933 = c[0]; Value j_46934 = c[1]; 
return ({ const bool t96691 = !equal(j_46934, n3_46925); !t96691 ? Value(t96691) : ({ const Value t96690 = ({ const Value t96685 = ({ const Value t96684 = get(c2_46933, NM(1961), SITE(63090)); truthy(t96684) ? t96684 : Value(equal(get(c2_46933, NM(135), SITE(63091)), TX(6388))); }); truthy(t96685) ? t96685 : get(c2_46933, NM(539), SITE(63092)); }); truthy(t96690) ? t96690 : Value(({ double t96689 = ({ double t96688 = ({ Value t96686 = get(c2_46933, NM(7), SITE(63093)); (num(t96686) - num(get(D9_46924, NM(7), SITE(63094)))); }); Jhypot(t96688, ({ Value t96687 = get(c2_46933, NM(8), SITE(63095)); (num(t96687) - num(get(D9_46924, NM(8), SITE(63096)))); })); }); (t96689 > (num(get(D9_46924, NM(126), SITE(63097))) * 0.95)); })); }); });
}
// mid 7983
Value w6886(const Call& c) { Globals& G = *now_; (void)c;     Value l_47255 = c[0]; Value f3_47256 = c[1]; 
if (!truthy(lengthOf(l_47255, SITE(63866)))) {
return Value(0.0);
}
Value a2_47257 = ({ const Value t97478 = ({ const Value t97477 = l_47255; invoke(t97477, NM(211), SITE(63867), nullptr, uint32_t(0)); }); ({ const Value t97479[] = {Value(function(w6887, "", 2, {}, 2))}; invoke(t97478, NM(67), SITE(63868), t97479, uint32_t(1)); }); });
return ({ const Value t97480[] = {element(a2_47257, ({ double t97481 = (num(lengthOf(a2_47257, SITE(63869))) - 1.0); Jmin(t97481, double(i32((num(lengthOf(a2_47257, SITE(63870))) * num(f3_47256))) | i32(0.0))); }))}; call(G.r1_200, undefined, t97480, uint32_t(1)); });
}
// fault 8077
Value w6907(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_47279 = c[0]; Value t_47280 = c[1]; 
(void)(t_47280 = ({ const Value t97615 = Value(toStr(t_47280)); ({ const Value t97616[] = {Value(0.0), Value(900.0)}; invoke(t97615, NM(211), SITE(63990), t97616, uint32_t(2)); }); }));
Value id_47281 = ({ const Value t97617 = t_47280; ({ const Value t97618[] = {Value(0.0), Value(120.0)}; invoke(t97617, NM(211), SITE(63991), t97618, uint32_t(2)); }); }); Value n3_47282 = add(({ const Value t97621 = ({ const Value t97619 = get(self, NM(2341), SITE(63992)); ({ const Value t97620[] = {id_47281}; invoke(t97619, NM(176), SITE(63993), t97620, uint32_t(1)); }); }); truthy(t97621) ? t97621 : Value(0.0); }), Value(1.0));
(void)({ const Value t97622 = get(self, NM(2341), SITE(63994)); ({ const Value t97623[] = {id_47281, n3_47282}; invoke(t97622, NM(179), SITE(63995), t97623, uint32_t(2)); }); });
if ((((equal(n3_47282, Value(1.0)) || equal(n3_47282, Value(10.0))) || equal(n3_47282, Value(100.0))) || equal(n3_47282, Value(1000.0)))) {
(void)({ const Value t97624 = self; ({ const Value t97625[] = {k_47279, made(SHAPE(1205), {n3_47282, t_47280})}; invoke(t97624, NM(2034), SITE(63996), t97625, uint32_t(2)); }); });
}
return undefined;
}
// function 8227
Value w6927(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ const bool t97864 = false; set(self, NM(923), Value(t97864), SITE(64240)); t97864; });
return undefined;
}
// rect 10969
Value w7095(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value x_48187 = c[0]; Value y_48188 = c[1]; Value w_48189 = c[2]; Value h4_48190 = c[3]; 
if (G.held_420) {
(void)call(G.flush_431, undefined, nullptr, uint32_t(0));
}
(void)(G.has_419 = false);
(void)({ const Value t99342[] = {x_48187, y_48188}; call(G.see_417, undefined, t99342, uint32_t(2)); });
(void)({ const Value t99343[] = {add(x_48187, w_48189), add(y_48188, h4_48190)}; call(G.see_417, undefined, t99343, uint32_t(2)); });
(void)({ const Value t99344 = get(G.P2_404, NM(214), SITE(65380)); ({ const Value t99345[] = {self, x_48187, y_48188, w_48189, h4_48190}; invoke(t99344, NM(226), SITE(65381), t99345, uint32_t(5)); }); });
return undefined;
}
// function 11281
Value w7129(const Call& c) { (void)c;     Value p_48301 = c[0]; Value q2_48302 = c[1]; 
return Value(({ bool t99546 = equal(get(q2_48302, NM(56), SITE(65577)), TX(2085)); (double(t99546) - double(equal(get(p_48301, NM(56), SITE(65578)), TX(2085)))); }));
}
// schnucken 12192
Value w7192(const Call& c) { (void)c;     Value K_48721 = c[0]; Value q2_48722 = c[1]; Value T4_48723 = c[2]; 
(void)({ const Value t100565 = K_48721; ({ const Value t100566[] = {q2_48722, TX(1235), made(SHAPE(1233), {Value((11.0 + double(i32((num(({ const Value t100567 = T4_48723; ({ const Value t100568[] = {Value(2.0)}; invoke(t100567, NM(126), SITE(66298), t100568, uint32_t(1)); }); })) * 9.0)) | i32(0.0)))), Value(17.0), listed({listed({TX(6461), TX(6462)}), listed({TX(6463), TX(6464)}), listed({TX(6465), TX(6462)})})})}; invoke(t100565, NM(1446), SITE(66299), t100566, uint32_t(3)); }); });
if (less(get(get(K_48721, NM(171), SITE(66300)), NM(352), SITE(66301)), Value((-3.0)), 1)) {
{
Value X_48724 = ({ Value t100571 = add(get(T4_48723, NM(83), SITE(66302)), Value(21.0)); add(t100571, Value((4.0 * num(({ const Value t100569 = T4_48723; ({ const Value t100570[] = {Value(3.0)}; invoke(t100569, NM(126), SITE(66303), t100570, uint32_t(1)); }); }))))); });
(void)({ const Value t100572 = K_48721; ({ const Value t100573[] = {X_48724, get(T4_48723, NM(108), SITE(66304)), made(SHAPE(1234), {TX(6466), TX(6467), TX(742), TX(303), Value(2.0), TX(6468), TX(934), TX(61), Value((-1.0))})}; invoke(t100572, NM(125), SITE(66305), t100573, uint32_t(3)); }); });
(void)({ const Value t100574 = K_48721; ({ const Value t100575[] = {TX(513), Value(({ double t100577 = (num(X_48724) - 3.0); (t100577 - (9.0 * (0.5 + (0.5 * std::sin(num(({ double t100576 = (num(get(K_48721, NM(123), SITE(66306))) * 0.07); add(Value(t100576), get(q2_48722, NM(110), SITE(66307))); }))))))); })), get(T4_48723, NM(108), SITE(66308)), made(SHAPE(1235), {TX(6469), Value((num(get(K_48721, NM(123), SITE(66309))) * 3.0))})}; invoke(t100574, NM(946), SITE(66310), t100575, uint32_t(4)); }); });
}
}
return undefined;
}
// function 12254
Value w7204(const Call& c) { (void)c;   const Value u_48787 = c.fn->held_()[0]; const Value w_48785 = c.fn->held_()[1]; const Value b_48784 = c.fn->held_()[2]; const double k_48789 = num(c.fn->held_()[3]);  const Value t100667 = listOf(c[0]); Value x_48792 = element(t100667, 0.0); Value y_48793 = element(t100667, 1.0); 
return listed({add(u_48787, Value((num(x_48792) * num(w_48785)))), add(b_48784, Value(((num(y_48793) * k_48789) * 1.5)))});
}
// draw 12381
Value w7213(const Call& c) { Globals& G = *now_; (void)c;     Value P14_48836 = c[0]; Value r_48837 = c[1]; Value s2_48838 = c[2]; 
Value q2_48839 = (less(({ const Value t100876[] = {Value(1.0)}; call(r_48837, undefined, t100876, uint32_t(1)); }), Value(0.5), 0) ? G.WHITEWASH_482 : listed({Value(226.0), Value(200.0), Value(140.0)})); Value w_48840 = listed({Value(240.0), Value(236.0), Value(224.0)});
(void)({ const Value t100877 = P14_48836; ({ const Value t100878[] = {Value(16.0), Value((-2.0)), Value(30.0), Value(16.0), q2_48839}; invoke(t100877, NM(82), SITE(66452), t100878, uint32_t(5)); }); });
(void)({ const Value t100879 = P14_48836; ({ const Value t100880[] = {listed({listed({Value(15.0), Value(13.7)}), listed({Value(16.0), Value(24.0)}), listed({Value(42.0), Value(24.0)}), listed({Value(47.0), Value(13.7)})}), ({ const Value t100881 = P14_48836; ({ const Value t100882[] = {G.TILE2_486}; invoke(t100881, NM(249), SITE(66453), t100882, uint32_t(1)); }); })}; invoke(t100879, NM(245), SITE(66454), t100880, uint32_t(2)); }); });
(void)({ const Value t100883[] = {P14_48836, Value(27.0), Value(4.0), Value(4.0), Value(4.4), Value(1.8), Value(6.6), s2_48838, Value(0.3)}; call(G.win_489, undefined, t100883, uint32_t(9)); });
(void)({ const Value t100884 = P14_48836; ({ const Value t100885[] = {Value(7.0), Value((-2.0)), Value(13.0), Value(20.0), q2_48839}; invoke(t100884, NM(82), SITE(66455), t100885, uint32_t(5)); }); });
(void)({ const Value t100886 = P14_48836; ({ const Value t100887[] = {listed({listed({Value(7.0), Value(17.8)}), listed({Value(7.6), Value(21.0)}), listed({Value(10.0), Value(22.0)}), listed({Value(10.8), Value(25.4)}), listed({Value(13.5), Value(27.4)}), listed({Value(16.2), Value(25.4)}), listed({Value(17.0), Value(22.0)}), listed({Value(19.4), Value(21.0)}), listed({Value(20.0), Value(17.8)})}), q2_48839}; invoke(t100886, NM(245), SITE(66456), t100887, uint32_t(2)); }); });
(void)({ const Value t100888 = P14_48836; ({ const Value t100889[] = {Value(13.5), Value(21.6), Value(1.3), G.DARK2_495}; invoke(t100888, NM(231), SITE(66457), t100889, uint32_t(4)); }); });
(void)({ const Value t100890 = P14_48836; ({ const Value t100891[] = {Value(11.9), Value(0.0), Value(3.2), Value(5.2), listed({Value(92.0), Value(66.0), Value(48.0)})}; invoke(t100890, NM(82), SITE(66458), t100891, uint32_t(5)); }); });
(void)({ const Value t100892[] = {P14_48836, Value(12.1), Value(8.0), Value(1.0), Value(0.0), Value(2.8), Value(6.0), add(s2_48838, Value(1.0)), Value(0.3)}; call(G.win_489, undefined, t100892, uint32_t(9)); });
for (Walk t100893(listed({Value(0.0), Value(19.0)})); t100893.next();) { Value a2_48841 = t100893.now();
{
(void)({ const Value t100894 = P14_48836; ({ const Value t100895[] = {a2_48841, Value((-2.0)), Value(7.6), Value(34.0), q2_48839}; invoke(t100894, NM(82), SITE(66459), t100895, uint32_t(5)); }); });
for (Walk t100896(listed({Value(11.0), Value(22.0), Value(31.0)})); t100896.next();) { Value b_48842 = t100896.now();
(void)({ const Value t100897 = P14_48836; ({ const Value t100898[] = {Value((num(a2_48841) - 0.3)), b_48842, Value(8.2), Value(0.8), w_48840}; invoke(t100897, NM(82), SITE(66460), t100898, uint32_t(5)); }); });
}
(void)({ const Value t100899[] = {P14_48836, add(a2_48841, Value(2.6)), Value(24.4), Value(1.0), Value(0.0), Value(2.4), Value(5.0), add(s2_48838, a2_48841), Value(0.2)}; call(G.win_489, undefined, t100899, uint32_t(9)); });
(void)({ const Value t100900[] = {P14_48836, add(a2_48841, Value(2.8)), Value(13.0), Value(1.0), Value(0.0), Value(2.0), Value(4.0), add(add(s2_48838, a2_48841), Value(1.0)), Value(0.2)}; call(G.win_489, undefined, t100900, uint32_t(9)); });
(void)({ const Value t100901[] = {P14_48836, add(a2_48841, Value(3.8)), Value(20.0), Value(1.3)}; call(G.clock_491, undefined, t100901, uint32_t(4)); });
(void)({ const Value t100902[] = {P14_48836, a2_48841, Value(32.0), Value(7.6), G.COPPER_484}; call(G.onion_493, undefined, t100902, uint32_t(5)); });
}
}
return undefined;
}
// function 13205
Value w7285(const Call& c) { (void)c;   const Value s2_49252 = c.fn->held_()[0];  Value i_49253 = c[0]; 
return ({ const Value t101976[] = {({ const Value t101977 = s2_49252; ({ const Value t101978[] = {i_49253, add(i_49253, Value(2.0))}; invoke(t101977, NM(211), SITE(67143), t101978, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1106), SITE(67142)), undefined, t101976, uint32_t(2)); });
}
// hospice 13543
Value w7303(const Call& c) { Globals& G = *now_; (void)c;     Value K_49351 = c[0]; Value i_49352 = c[1]; Value T4_49353 = c[2]; 
const Value t102164 = K_49351; needObject(t102164); Value c2_49354 = get(t102164, NM(128), SITE(67286)); Value css12_49355 = get(t102164, NM(233), SITE(67287)); Value L3_49356 = get(t102164, NM(171), SITE(67288)); const Value t102165 = T4_49353; needObject(t102165); Value m3_49357 = get(t102165, NM(235), SITE(67289)); Value X_49358 = get(t102165, NM(83), SITE(67290)); Value y_49359 = get(t102165, NM(8), SITE(67291)); Value mat5_49360 = ({ const Value t102166[] = {K_49351}; call(G.near2_544, undefined, t102166, uint32_t(1)); }); double nw_49361 = (6.0 + Jmod(num(get(i_49352, NM(106), SITE(67292))), 4.0)); double nf_49362 = (2.0 + Jmod(double(i32(num(get(i_49352, NM(106), SITE(67293)))) >> (u32(2.0) & 31)), 3.0)); double w_49363 = (1.0 + (nw_49361 * 2.9)); double H0_49364 = (0.4 + (nf_49362 * 2.6)); double form2_49365 = Jmod(double(i32(num(get(i_49352, NM(106), SITE(67294)))) >> (u32(4.0) & 31)), 3.0); Value side7_49366 = element(listed({listed({Value(124.0), Value(88.0), Value(60.0)}), listed({Value(150.0), Value(142.0), Value(130.0)}), listed({Value(104.0), Value(74.0), Value(54.0)})}), form2_49365); Value shut3_49367 = ({ Value t102167 = listed({listed({Value(148.0), Value(54.0), Value(46.0)}), listed({Value(64.0), Value(98.0), Value(76.0)}), listed({Value(58.0), Value(84.0), Value(118.0)}), listed({Value(120.0), Value(80.0), Value(52.0)})}); element(t102167, Jmod(double(i32(num(get(i_49352, NM(106), SITE(67295)))) >> (u32(3.0) & 31)), 4.0)); });
(void)({ const Value t102168 = get(K_49351, NM(239), SITE(67296)); set(c2_49354, NM(158), t102168, SITE(67297)); t102168; });
(void)({ const double t102169 = 1.0; set(c2_49354, NM(162), Value(t102169), SITE(67298)); t102169; });

(void)({ Value t102172 = ((form2_49365 == 1.0) ? listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(H0_49364)}), listed({Value((w_49363 / 2.0)), Value((H0_49364 + (w_49363 * 0.2)))}), listed({Value(w_49363), Value(H0_49364)}), listed({Value(w_49363), Value(0.0)})}) : listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(H0_49364)}), listed({Value(w_49363), Value(H0_49364)}), listed({Value(w_49363), Value(0.0)})})); f7304(t102172, ({ const Value t102170[] = {({ Value t102171 = G.PLASTER_541; element(t102171, Jmod(num(get(i_49352, NM(106), SITE(67299))), 4.0)); })}; call(mat5_49360, undefined, t102170, uint32_t(1)); }), c2_49354, X_49358, m3_49357, y_49359); });
(void)({ Value t102175 = ((form2_49365 == 1.0) ? listed({listed({Value((-1.0)), Value((H0_49364 - 0.6))}), listed({Value((w_49363 / 2.0)), Value(((H0_49364 + (w_49363 * 0.2)) + 0.5))}), listed({Value((w_49363 + 1.0)), Value((H0_49364 - 0.6))}), listed({Value((w_49363 / 2.0)), Value(((H0_49364 + (w_49363 * 0.2)) - 0.5))})}) : ((form2_49365 == 2.0) ? listed({listed({Value((-0.5)), Value((H0_49364 - 0.2))}), listed({Value(0.6), Value((H0_49364 + 2.6))}), listed({Value(2.4), Value((H0_49364 + 4.0))}), listed({Value((w_49363 - 2.4)), Value((H0_49364 + 4.0))}), listed({Value((w_49363 - 0.6)), Value((H0_49364 + 2.6))}), listed({Value((w_49363 + 0.5)), Value((H0_49364 - 0.2))})}) : listed({listed({Value((-0.8)), Value((H0_49364 - 0.2))}), listed({Value(1.6), Value((H0_49364 + 3.4))}), listed({Value((w_49363 - 1.6)), Value((H0_49364 + 3.4))}), listed({Value((w_49363 + 0.8)), Value((H0_49364 - 0.2))})}))); f7304(t102175, (less(get(K_49351, NM(332), SITE(67300)), Value(0.3), 1) ? ({ const Value t102173[] = {listed({Value(222.0), Value(229.0), Value(236.0)})}; call(mat5_49360, undefined, t102173, uint32_t(1)); }) : ({ const Value t102174[] = {listed({Value(98.0), Value(90.0), Value(88.0)})}; call(mat5_49360, undefined, t102174, uint32_t(1)); })), c2_49354, X_49358, m3_49357, y_49359); });
(void)({ Value t102177 = listed({listed({Value(w_49363), Value(0.0)}), listed({Value(w_49363), Value(3.2)}), listed({Value((w_49363 + 7.0)), Value(3.2)}), listed({Value((w_49363 + 7.0)), Value(0.0)})}); f7304(t102177, ({ const Value t102176[] = {side7_49366}; call(mat5_49360, undefined, t102176, uint32_t(1)); }), c2_49354, X_49358, m3_49357, y_49359); });
{ double f3_49374 = 0.0;
for (; (f3_49374 < nf_49362); (f3_49374 = (f3_49374 + 1.0))) {
{ double e_49375 = 0.0;
for (; (e_49375 < nw_49361); (e_49375 = (e_49375 + 1.0))) {
{
(void)({ const Value t102190 = ({ const Value t102180[] = {({ const Value t102181[] = {K_49351, listed({Value(62.0), Value(74.0), Value(84.0)}), Value((0.9 * num(({ const Value t102182 = L3_49356; ({ const Value t102183[] = {({ const Value t102184 = T4_49353; ({ const Value t102185[] = {Value(4.0), Value(({ double t102186 = (e_49375 * 3.0); (t102186 + f3_49374); }))}; invoke(t102184, NM(126), SITE(67301), t102185, uint32_t(2)); }); }), ({ const Value t102187 = T4_49353; ({ const Value t102188[] = {Value(14.0), Value(({ double t102189 = (e_49375 * 3.0); (t102189 + f3_49374); }))}; invoke(t102187, NM(126), SITE(67302), t102188, uint32_t(2)); }); })}; invoke(t102182, NM(269), SITE(67303), t102183, uint32_t(2)); }); }))))}; call(G.lamp_546, undefined, t102181, uint32_t(3)); })}; call(css12_49355, undefined, t102180, uint32_t(1)); }); set(c2_49354, NM(25), t102190, SITE(67304)); t102190; });
(void)({ const Value t102191 = c2_49354; ({ const Value t102192[] = {add(X_49358, Value(((1.2 + (e_49375 * 2.9)) * num(m3_49357)))), Value((num(y_49359) - ((2.2 + (f3_49374 * 2.6)) * num(m3_49357)))), Value((1.0 * num(m3_49357))), Value((1.3 * num(m3_49357)))}; invoke(t102191, NM(44), SITE(67305), t102192, uint32_t(4)); }); });
(void)({ const Value t102194 = ({ const Value t102193[] = {shut3_49367}; call(mat5_49360, undefined, t102193, uint32_t(1)); }); set(c2_49354, NM(25), t102194, SITE(67306)); t102194; });
(void)({ const Value t102195 = c2_49354; ({ const Value t102196[] = {add(X_49358, Value(((0.75 + (e_49375 * 2.9)) * num(m3_49357)))), Value((num(y_49359) - ((2.2 + (f3_49374 * 2.6)) * num(m3_49357)))), Value((0.38 * num(m3_49357))), Value((1.3 * num(m3_49357)))}; invoke(t102195, NM(44), SITE(67307), t102196, uint32_t(4)); }); });
(void)({ const Value t102197 = c2_49354; ({ const Value t102198[] = {add(X_49358, Value(((2.27 + (e_49375 * 2.9)) * num(m3_49357)))), Value((num(y_49359) - ((2.2 + (f3_49374 * 2.6)) * num(m3_49357)))), Value((0.38 * num(m3_49357))), Value((1.3 * num(m3_49357)))}; invoke(t102197, NM(44), SITE(67308), t102198, uint32_t(4)); }); });
}
} }
} }
(void)({ const Value t102201 = ({ const Value t102199 = K_49351; ({ const Value t102200[] = {Value(Jmin(15.0, (1.9 * num(m3_49357)))), Value(700.0)}; invoke(t102199, NM(283), SITE(67309), t102200, uint32_t(2)); }); }); set(c2_49354, NM(24), t102201, SITE(67310)); t102201; });
(void)({ const Value t102204 = (less(get(K_49351, NM(332), SITE(67311)), Value(0.3), 1) ? ({ const Value t102202[] = {listed({Value(92.0), Value(62.0), Value(48.0)})}; call(mat5_49360, undefined, t102202, uint32_t(1)); }) : ({ const Value t102203[] = {((form2_49365 == 1.0) ? listed({Value(86.0), Value(62.0), Value(48.0)}) : listed({Value(232.0), Value(224.0), Value(206.0)}))}; call(mat5_49360, undefined, t102203, uint32_t(1)); })); set(c2_49354, NM(25), t102204, SITE(67312)); t102204; });
(void)({ const Value t102205 = TX(11); set(c2_49354, NM(28), t102205, SITE(67313)); t102205; });
(void)({ const Value t102206 = c2_49354; ({ const Value t102207[] = {({ Value t102208 = listed({TX(6520), TX(6521), TX(6522), TX(6523), TX(6524)}); element(t102208, Jmod(num(get(i_49352, NM(106), SITE(67314))), 5.0)); }), add(X_49358, Value(((w_49363 / 2.0) * num(m3_49357)))), Value((num(y_49359) - (((form2_49365 == 1.0) ? (H0_49364 - 0.1) : (H0_49364 + 0.8)) * num(m3_49357))))}; invoke(t102206, NM(29), SITE(67315), t102207, uint32_t(3)); }); });
(void)({ const Value t102209 = TX(12); set(c2_49354, NM(28), t102209, SITE(67316)); t102209; });
(void)({ const Value t102211 = ({ const Value t102210[] = {G.WARM6_539, Value((0.25 + (0.6 * num(get(L3_49356, NM(203), SITE(67317))))))}; call(css12_49355, undefined, t102210, uint32_t(2)); }); set(c2_49354, NM(25), t102211, SITE(67318)); t102211; });
(void)({ const Value t102212 = c2_49354; ({ const Value t102213[] = {add(X_49358, Value(((w_49363 + 1.0) * num(m3_49357)))), Value((num(y_49359) - (2.5 * num(m3_49357)))), Value((5.0 * num(m3_49357))), Value((1.5 * num(m3_49357)))}; invoke(t102212, NM(44), SITE(67319), t102213, uint32_t(4)); }); });
(void)({ double t102214 = (num(X_49358) - (3.0 * num(m3_49357))); f230(K_49351, Value(t102214), y_49359, m3_49357, 8.0, get(i_49352, NM(106), SITE(67320))); });
(void)({ double t102215 = (num(X_49358) - (5.5 * num(m3_49357))); f230(K_49351, Value(t102215), y_49359, m3_49357, 8.0, add(get(i_49352, NM(106), SITE(67321)), Value(1.0))); });
if (less(get(K_49351, NM(332), SITE(67322)), Value(0.6), 0)) {
{
Value P14_49376 = get(get(get(get(K_49351, NM(119), SITE(67323)), NM(78), SITE(67324)), NM(586), SITE(67325)), NM(267), SITE(67326)); Value H6_49377 = Value(function(w7306, "H6", 1, {K_49351, i_49352}, 2));
{ double e_49379 = 0.0;
for (; (e_49379 < 5.0); (e_49379 = (e_49379 + 1.0))) {
{
Value k_49380 = ({ Value t102218 = listed({TX(1289), TX(1288), TX(2057), TX(2058), TX(1969)}); element(t102218, Jmod(num(({ double t102217 = e_49379; add(Value(t102217), get(i_49352, NM(106), SITE(67327))); })), 5.0)); });
if (!equal(k_49380, TX(1969))) {
(void)({ const Value t102219 = K_49351; ({ const Value t102220[] = {made(SHAPE(434), {k_49380, ({ Value t102221 = add(get(i_49352, NM(77), SITE(67328)), Value(11.0)); add(t102221, Value((e_49379 * 5.6))); }), Value((truthy(double(i32(e_49379) & i32(1.0))) ? 1.0 : (-1.0))), Value(0.0), Value(4.0), element(P14_49376, ({ Value t102223 = ({ double t102222 = (e_49379 * 5.0); add(Value(t102222), get(i_49352, NM(106), SITE(67329))); }); Jmod(num(t102223), num(lengthOf(P14_49376, SITE(67330)))); })), Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_49352, NM(108), SITE(67331))) - 3.0)), H6_49377}; invoke(t102219, NM(1475), SITE(67332), t102220, uint32_t(3)); }); });
}
}
} }
}
}
{ double e_49381 = 0.0;
for (; (e_49381 < 6.0); (e_49381 = (e_49381 + 1.0))) {
if (({ Value t102227 = get(L3_49356, NM(352), SITE(67333)); less(t102227, Value(((-1.0) - (5.0 * num(({ const Value t102225 = T4_49353; ({ const Value t102226[] = {Value(8.0), Value(e_49381)}; invoke(t102225, NM(126), SITE(67334), t102226, uint32_t(2)); }); }))))), 1); })) {
{
Value a2_49382 = ({ const Value t102228[] = {K_49351, Value(0.0), Value(5.0), Value(0.5), Value((num(({ const Value t102229 = T4_49353; ({ const Value t102230[] = {Value(9.0), Value(e_49381)}; invoke(t102229, NM(126), SITE(67335), t102230, uint32_t(2)); }); })) * 2.0))}; call(G.loop_547, undefined, t102228, uint32_t(5)); });
(void)({ const Value t102231 = K_49351; ({ const Value t102232[] = {({ Value t102234 = ({ Value t102233 = add(get(i_49352, NM(77), SITE(67336)), Value(2.0)); add(t102233, Value((e_49381 * 5.0))); }); add(t102234, (truthy(double(i32(e_49381) & i32(1.0))) ? get(a2_49382, NM(7), SITE(67337)) : Value(0.0))); }), Value((num(get(i_49352, NM(108), SITE(67338))) - 4.2)), ({ Obj* t102235 = object(6); copyInto(t102235, ({ const Value t102236 = K_49351; ({ const Value t102237[] = {({ Value t102238 = get(i_49352, NM(106), SITE(67339)); add(t102238, Value(e_49381)); })}; invoke(t102236, NM(353), SITE(67340), t102237, uint32_t(1)); }); })); t102235->put(NM(114), get(a2_49382, NM(114), SITE(67341))); t102235->put(NM(111), (truthy(double(i32(e_49381) & i32(1.0))) ? Value(((num(get(a2_49382, NM(80), SITE(67342))) / 0.72) * M_PI)) : ({ 0.0; undefined; }))); t102235->put(NM(113), (truthy(double(i32(e_49381) & i32(1.0))) ? ({ 0.0; undefined; }) : (equal(({ Value t102239 = listed({TX(623), TX(624), TX(59)}); element(t102239, Jmod(e_49381, 3.0)); }), TX(59)) ? TX(59) : TX(61)))); t102235->put(NM(57), ({ Value t102240 = listed({TX(623), ({ 0.0; undefined; }), TX(624)}); element(t102240, Jmod(e_49381, 3.0)); })); t102235->put(NM(143), Value(Jmod(e_49381, 3.0))); Value{t102235}; })}; invoke(t102231, NM(125), SITE(67343), t102232, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// chamois 14109
Value w7349(const Call& c) { (void)c;     Value K_49654 = c[0]; Value q2_49655 = c[1]; 
(void)({ const Value t102956 = K_49654; ({ const Value t102957[] = {q2_49655, TX(1822), made(SHAPE(1252), {Value(12.0), (less(get(K_49654, NM(332), SITE(67842)), Value(0.4), 1) ? listed({listed({TX(6533)})}) : listed({listed({TX(6534)})}))})}; invoke(t102956, NM(1446), SITE(67843), t102957, uint32_t(3)); }); });
return undefined;
}
// race 14837
Value w7389(const Call& c) { (void)c;     Value K_49992 = c[0]; Value q2_49993 = c[1]; Value T4_49994 = c[2]; 
{ double j_49995 = 0.0;
for (; (j_49995 < 9.0); (j_49995 = (j_49995 + 1.0))) {
(void)({ const Value t104230 = K_49992; ({ const Value t104231[] = {({ Value t104232 = get(q2_49993, NM(77), SITE(68839)); add(t104232, Value(((j_49995 - 4.0) * 1.5))); }), get(q2_49993, NM(108), SITE(68840)), ({ Obj* t104233 = object(4); copyInto(t104233, ({ const Value t104234 = K_49992; ({ const Value t104235[] = {({ Value t104236 = get(q2_49993, NM(110), SITE(68841)); add(t104236, Value(j_49995)); })}; invoke(t104234, NM(353), SITE(68842), t104235, uint32_t(1)); }); })); t104233->put(NM(113), ((Jmod(({ double t104242 = ({ Value t104239 = get(K_49992, NM(123), SITE(68843)); (num(t104239) * (1.0 + (0.6 * num(({ const Value t104237 = T4_49994; ({ const Value t104238[] = {Value((40.0 + j_49995))}; invoke(t104237, NM(126), SITE(68844), t104238, uint32_t(1)); }); }))))); }); (t104242 + (9.0 * num(({ const Value t104240 = T4_49994; ({ const Value t104241[] = {Value((50.0 + j_49995))}; invoke(t104240, NM(126), SITE(68845), t104241, uint32_t(1)); }); })))); }), 2.0) < 1.2) ? TX(959) : TX(61))); t104233->put(NM(114), Value((truthy(double(i32(j_49995) & i32(1.0))) ? 1.0 : (-1.0)))); t104233->put(NM(135), Value(((Jmod(j_49995, 4.0) == 2.0) ? 0.68 : 1.0))); Value{t104233}; })}; invoke(t104230, NM(125), SITE(68846), t104231, uint32_t(3)); }); });
} }
(void)({ Value t104244 = ({ Value t104243 = get(T4_49994, NM(7), SITE(68847)); add(t104243, Value((7.0 * num(get(T4_49994, NM(235), SITE(68848)))))); }); Value t104245 = get(T4_49994, NM(8), SITE(68849)); f230(K_49992, t104244, t104245, get(T4_49994, NM(235), SITE(68850)), 3.0, Value(1.0)); });
(void)({ double t104247 = ({ Value t104246 = get(T4_49994, NM(7), SITE(68851)); (num(t104246) - (8.0 * num(get(T4_49994, NM(235), SITE(68852))))); }); Value t104248 = get(T4_49994, NM(8), SITE(68853)); f230(K_49992, Value(t104247), t104248, get(T4_49994, NM(235), SITE(68854)), 3.0, Value(2.0)); });
return undefined;
}
// hops 16562
Value w7502(const Call& c) { Globals& G = *now_; (void)c;     Value K_50924 = c[0]; Value l_50925 = c[1]; Value T4_50926 = c[2]; 
const Value t106961 = K_50924; needObject(t106961); Value c2_50927 = get(t106961, NM(128), SITE(70450)); Value css12_50928 = get(t106961, NM(233), SITE(70451)); Value mixc16_50929 = get(t106961, NM(234), SITE(70452)); Value L3_50930 = get(t106961, NM(171), SITE(70453)); const Value t106962 = T4_50926; needObject(t106962); Value m3_50931 = get(t106962, NM(235), SITE(70454)); Value doy_50932 = ({ const Value t106963[] = {K_50924}; call(G.doyOf_400, undefined, t106963, uint32_t(1)); }); Value up6_50933 = ({ const Value t106964[] = {doy_50932, Value(118.0), Value(190.0)}; call(G.ease_223, undefined, t106964, uint32_t(3)); }); double on13_50934 = (num(up6_50933) * (1.0 - num(({ const Value t106965[] = {doy_50932, Value((236.0 + (20.0 * num(({ const Value t106966 = T4_50926; ({ const Value t106967[] = {Value(1.0)}; invoke(t106966, NM(126), SITE(70455), t106967, uint32_t(1)); }); }))))), Value((240.0 + (20.0 * num(({ const Value t106968 = T4_50926; ({ const Value t106969[] = {Value(1.0)}; invoke(t106968, NM(126), SITE(70456), t106969, uint32_t(1)); }); })))))}; call(G.ease_223, undefined, t106965, uint32_t(3)); })))); double H6_50935 = 7.0;
(void)({ const Value t106970 = c2_50927; invoke(t106970, NM(159), SITE(70457), nullptr, uint32_t(0)); });
for (Walk t106971(l_50925); t106971.next();) { Value p_50937 = t106971.now();
if ((Jmod(num(get(p_50937, NM(110), SITE(70458))), 4.0) == 0.0)) {
{
(void)({ const Value t106972 = c2_50927; ({ const Value t106973[] = {get(p_50937, NM(7), SITE(70459)), get(p_50937, NM(8), SITE(70460))}; invoke(t106972, NM(166), SITE(70461), t106973, uint32_t(2)); }); });
(void)({ const Value t106974 = c2_50927; ({ const Value t106975[] = {get(p_50937, NM(7), SITE(70462)), Value(({ Value t106976 = get(p_50937, NM(8), SITE(70463)); (num(t106976) - (H6_50935 * num(m3_50931))); }))}; invoke(t106974, NM(165), SITE(70464), t106975, uint32_t(2)); }); });
}
}
}
(void)({ const Value t106979 = ({ const Value t106977 = T4_50926; ({ const Value t106978[] = {listed({Value(128.0), Value(104.0), Value(80.0)})}; invoke(t106977, NM(161), SITE(70465), t106978, uint32_t(1)); }); }); set(c2_50927, NM(158), t106979, SITE(70466)); t106979; });
(void)({ const double t106980 = Jmax(0.9, (0.16 * num(m3_50931))); set(c2_50927, NM(162), Value(t106980), SITE(70467)); t106980; });
(void)({ const Value t106981 = c2_50927; invoke(t106981, NM(163), SITE(70468), nullptr, uint32_t(0)); });
(void)({ const Value t106982 = c2_50927; invoke(t106982, NM(159), SITE(70469), nullptr, uint32_t(0)); });
(void)({ const Value t106983 = c2_50927; ({ const Value t106984[] = {get(element(l_50925, 0.0), NM(7), SITE(70470)), Value(({ Value t106985 = get(element(l_50925, 0.0), NM(8), SITE(70471)); (num(t106985) - (H6_50935 * num(m3_50931))); }))}; invoke(t106983, NM(166), SITE(70472), t106984, uint32_t(2)); }); });
for (Walk t106986(l_50925); t106986.next();) { Value p_50938 = t106986.now();
(void)({ const Value t106987 = c2_50927; ({ const Value t106988[] = {get(p_50938, NM(7), SITE(70473)), Value(({ Value t106989 = get(p_50938, NM(8), SITE(70474)); (num(t106989) - (H6_50935 * num(m3_50931))); }))}; invoke(t106987, NM(165), SITE(70475), t106988, uint32_t(2)); }); });
}
if (equal(get(element(l_50925, 0.0), NM(110), SITE(70476)), Value(0.0))) {
{
(void)({ const Value t106990 = c2_50927; ({ const Value t106991[] = {get(element(l_50925, 0.0), NM(7), SITE(70477)), Value(({ Value t106992 = get(element(l_50925, 0.0), NM(8), SITE(70478)); (num(t106992) - (H6_50935 * num(m3_50931))); }))}; invoke(t106990, NM(166), SITE(70479), t106991, uint32_t(2)); }); });
(void)({ const Value t106993 = c2_50927; ({ const Value t106994[] = {Value(({ Value t106995 = get(element(l_50925, 0.0), NM(7), SITE(70480)); (num(t106995) - (3.0 * num(m3_50931))); })), get(element(l_50925, 0.0), NM(8), SITE(70481))}; invoke(t106993, NM(165), SITE(70482), t106994, uint32_t(2)); }); });
}
}
(void)({ const Value t106996 = get(T4_50926, NM(239), SITE(70483)); set(c2_50927, NM(158), t106996, SITE(70484)); t106996; });
(void)({ const double t106997 = 0.7; set(c2_50927, NM(162), Value(t106997), SITE(70485)); t106997; });
(void)({ const Value t106998 = c2_50927; invoke(t106998, NM(163), SITE(70486), nullptr, uint32_t(0)); });
if ((on13_50934 < 0.04)) {
return undefined;
}
double h4_50936 = (H6_50935 * Jmin(1.0, (on13_50934 * 1.05)));
(void)({ const Value t106999 = c2_50927; invoke(t106999, NM(159), SITE(70487), nullptr, uint32_t(0)); });
for (Walk t107000(l_50925); t107000.next();) { Value p_50939 = t107000.now();
{
double w_50940 = ((0.16 + (0.3 * on13_50934)) * num(m3_50931)); double lean5_50941 = (((truthy(double(i32(num(get(p_50939, NM(110), SITE(70488)))) & i32(1.0))) ? 1.0 : (-1.0)) * 0.35) * num(m3_50931)); double n3_50942 = 7.0;
{ double e_50943 = 0.0;
for (; (e_50943 <= n3_50942); (e_50943 = (e_50943 + 1.0))) {
{
double u_50944 = (e_50943 / n3_50942);
(void)({ const Value t107002 = c2_50927; const Value t107003 = element(t107002, (truthy(e_50943) ? TX(102) : TX(103))); ({ const Value t107004[] = {Value(({ Value t107006 = add(get(p_50939, NM(7), SITE(70489)), Value((lean5_50941 * u_50944))); (num(t107006) - ((w_50940 * (0.55 + (0.5 * num(({ const Value t107005[] = {get(p_50939, NM(110), SITE(70490)), Value(e_50943), get(T4_50926, NM(236), SITE(70491))}; call(G.hash_224, undefined, t107005, uint32_t(3)); }))))) * (0.6 + (0.6 * u_50944)))); })), Value(({ Value t107007 = get(p_50939, NM(8), SITE(70492)); (num(t107007) - ((u_50944 * h4_50936) * num(m3_50931))); }))}; call(t107003, t107002, t107004, uint32_t(2)); }); });
}
} }
{ double e_50945 = n3_50942;
for (; (e_50945 >= 0.0); (e_50945 = (e_50945 - 1.0))) {
{
double u_50946 = (e_50945 / n3_50942);
(void)({ const Value t107009 = c2_50927; ({ const Value t107010[] = {({ Value t107012 = add(get(p_50939, NM(7), SITE(70493)), Value((lean5_50941 * u_50946))); add(t107012, Value(((w_50940 * (0.55 + (0.5 * num(({ const Value t107011[] = {get(p_50939, NM(110), SITE(70494)), Value(e_50945), add(get(T4_50926, NM(236), SITE(70495)), Value(1.0))}; call(G.hash_224, undefined, t107011, uint32_t(3)); }))))) * (0.6 + (0.6 * u_50946))))); }), Value(({ Value t107013 = get(p_50939, NM(8), SITE(70496)); (num(t107013) - ((u_50946 * h4_50936) * num(m3_50931))); }))}; invoke(t107009, NM(165), SITE(70497), t107010, uint32_t(2)); }); });
}
} }
(void)({ const Value t107014 = c2_50927; invoke(t107014, NM(164), SITE(70498), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t107023 = ({ const Value t107015[] = {({ const Value t107016[] = {({ const Value t107017 = K_50924; ({ const Value t107018[] = {get(T4_50926, NM(108), SITE(70499)), ({ const Value t107019 = L3_50930; ({ const Value t107020[] = {({ const Value t107021[] = {listed({Value(104.0), Value(124.0), Value(74.0)}), listed({Value(134.0), Value(148.0), Value(91.0)}), ({ const Value t107022[] = {doy_50932, Value(215.0), Value(245.0)}; call(G.ease_223, undefined, t107022, uint32_t(3)); })}; call(mixc16_50929, undefined, t107021, uint32_t(3)); })}; invoke(t107019, NM(267), SITE(70500), t107020, uint32_t(1)); }); })}; invoke(t107017, NM(284), SITE(70501), t107018, uint32_t(2)); }); }), get(L3_50930, NM(78), SITE(70502)), Value((0.35 * num(get(L3_50930, NM(203), SITE(70503)))))}; call(mixc16_50929, undefined, t107016, uint32_t(3)); })}; call(css12_50928, undefined, t107015, uint32_t(1)); }); set(c2_50927, NM(25), t107023, SITE(70504)); t107023; });
(void)({ const Value t107024 = c2_50927; invoke(t107024, NM(161), SITE(70505), nullptr, uint32_t(0)); });
if (less(m3_50931, Value(3.0), 1)) {
{
(void)({ const Value t107025 = get(T4_50926, NM(239), SITE(70506)); set(c2_50927, NM(158), t107025, SITE(70507)); t107025; });
(void)({ const double t107026 = 0.6; set(c2_50927, NM(162), Value(t107026), SITE(70508)); t107026; });
(void)({ const Value t107027 = c2_50927; invoke(t107027, NM(31), SITE(70509), nullptr, uint32_t(0)); });
(void)({ const Value t107028 = c2_50927; const Value t107030 = get(t107028, NM(45), SITE(70510)); const double t107031 = (num(t107030) * 0.35); set(t107028, NM(45), Value(t107031), SITE(70511)); t107031; });
(void)({ const Value t107032 = c2_50927; invoke(t107032, NM(163), SITE(70512), nullptr, uint32_t(0)); });
(void)({ const Value t107033 = c2_50927; invoke(t107033, NM(38), SITE(70513), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 17261
Value w7556(const Call& c) { (void)c;     Value R3_51218 = c[0]; 
return Value((truthy(get(R3_51218, NM(374), SITE(70885))) ? 1.0 : 0.0));
}
// one2 17769
Value w7589(const Call& c) { (void)c;     Value K_51278 = c[0]; Value q2_51279 = c[1]; Value d_51280 = c[2]; Value o_51281 = c[3]; Value t107670 = c[4]; if (t107670.undef()) t107670 = Value(0.0); Value i_51282 = t107670; 
return ({ const Value t107671 = K_51278; ({ const Value t107672[] = {add(get(q2_51279, NM(77), SITE(70958)), d_51280), get(q2_51279, NM(108), SITE(70959)), ({ Obj* t107673 = object(2); copyInto(t107673, ({ const Value t107674 = K_51278; ({ const Value t107675[] = {add(Value((num(get(q2_51279, NM(110), SITE(70960))) * 3.0)), i_51282)}; invoke(t107674, NM(353), SITE(70961), t107675, uint32_t(1)); }); })); copyInto(t107673, o_51281); Value{t107673}; })}; invoke(t107671, NM(125), SITE(70962), t107672, uint32_t(3)); }); });
}
// umbrella 17774
Value w7593(const Call& c) { (void)c;     Value P14_51301 = c[0]; Value a2_51302 = c[1]; Value h4_51303 = c[2]; Value w_51304 = c[3]; Value q2_51305 = c[4]; 
(void)({ const Value t107690 = P14_51301; ({ const Value t107691[] = {listed({listed({listed({a2_51302, Value(0.0)}), listed({a2_51302, h4_51303})})}), get(P14_51301, NM(239), SITE(70971)), Value(1.0)}; invoke(t107690, NM(246), SITE(70972), t107691, uint32_t(3)); }); });
(void)({ const Value t107692 = P14_51301; ({ const Value t107693[] = {listed({listed({Value((num(a2_51302) - num(w_51304))), Value((num(h4_51303) - 0.5))}), listed({Value((num(a2_51302) - (num(w_51304) * 0.5))), Value((num(h4_51303) - 0.05))}), listed({a2_51302, add(h4_51303, Value(0.15))}), listed({add(a2_51302, Value((num(w_51304) * 0.5))), Value((num(h4_51303) - 0.05))}), listed({add(a2_51302, w_51304), Value((num(h4_51303) - 0.5))})}), q2_51305}; invoke(t107692, NM(245), SITE(70973), t107693, uint32_t(2)); }); });
return undefined;
}
// reedstacks 18135
Value w7626(const Call& c) { Globals& G = *now_; (void)c;     Value K_51517 = c[0]; Value q2_51518 = c[1]; Value T4_51519 = c[2]; 
Value P14_51520 = f126(K_51517, T4_51519, undefined);
{ double e_51521 = 0.0;
for (; (e_51521 < 6.0); (e_51521 = (e_51521 + 1.0))) {
{
double a2_51522 = ((e_51521 - 2.5) * 2.2);
(void)({ const Value t108255 = P14_51520; ({ const Value t108256[] = {listed({listed({Value((a2_51522 - 0.9)), Value(0.0)}), listed({Value((a2_51522 - 0.16)), Value(2.2)}), listed({Value((a2_51522 - 0.3)), Value(2.8)}), listed({Value((a2_51522 + 0.3)), Value(2.8)}), listed({Value((a2_51522 + 0.16)), Value(2.2)}), listed({Value((a2_51522 + 0.9)), Value(0.0)})}), ({ Value t108257 = listed({listed({Value(188.0), Value(166.0), Value(112.0)}), listed({Value(172.0), Value(150.0), Value(100.0)})}); element(t108257, double(i32(e_51521) & i32(1.0))); })}; invoke(t108255, NM(245), SITE(71304), t108256, uint32_t(2)); }); });
(void)({ const Value t108258 = P14_51520; ({ const Value t108259[] = {listed({listed({listed({Value((a2_51522 - 0.2)), Value(2.1)}), listed({Value((a2_51522 + 0.2)), Value(2.1)})}), listed({listed({Value((a2_51522 - 0.5)), Value(0.1)}), listed({Value((a2_51522 - 0.1)), Value(2.0)})}), listed({listed({Value((a2_51522 + 0.5)), Value(0.1)}), listed({Value((a2_51522 + 0.1)), Value(2.0)})})}), get(P14_51520, NM(239), SITE(71305)), Value(0.7)}; invoke(t108258, NM(246), SITE(71306), t108259, uint32_t(3)); }); });
}
} }
if (truthy(({ const bool t108261 = less(get(K_51517, NM(276), SITE(71307)), Value(0.5), 1); !t108261 ? Value(t108261) : ({ const Value t108260[] = {K_51517}; call(G.out_640, undefined, t108260, uint32_t(1)); }); }))) {
(void)({ const Value t108262[] = {K_51517, q2_51518, Value(8.0), made(SHAPE(1299), {TX(625), Value(3.0), TX(6612), Value((-1.0))})}; call(G.one2_642, undefined, t108262, uint32_t(4)); });
}
return undefined;
}
// function 21276
Value w7776(const Call& c) { (void)c;   const Value s2_52079 = c.fn->held_()[0];  Value o_52092 = c[0]; 
return ({ const Value t109759 = ({ const Value t109757 = ({ const Value t109756 = ({ const Value t109755 = ({ const Value t109754 = get(o_52092, NM(2720), SITE(72406)); !truthy(t109754) ? t109754 : Value(less(get(o_52092, NM(114), SITE(72407)), Value(0.0), 1)); }); !truthy(t109755) ? t109755 : Value(!truthy(get(o_52092, NM(523), SITE(72408)))); }); !truthy(t109756) ? t109756 : Value(((num(get(o_52092, NM(77), SITE(72409))) - num(s2_52079)) < 260.0)); }); !truthy(t109757) ? t109757 : Value(((num(get(o_52092, NM(77), SITE(72410))) - num(s2_52079)) > (-650.0))); }); !truthy(t109759) ? t109759 : Value((({ Value t109758 = get(o_52092, NM(77), SITE(72411)); less(t109758, add(s2_52079, Value(30.0)), 0); }) || less(get(o_52092, NM(53), SITE(72412)), Value(0.1), 1))); });
}
// badge 21440
Value w7790(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_52189 = c[0]; 
(void)({ const Value t110031 = global(NM(50), SITE(72683)); ({ const Value t110032[] = {o_52189, ({ const Value t110033[] = {get(get(self, NM(830), SITE(72684)), NM(830), SITE(72685))}; call(G.cop_772, undefined, t110033, uint32_t(1)); })}; invoke(t110031, NM(427), SITE(72686), t110032, uint32_t(2)); }); });
return undefined;
}
// step 22046
Value w7859(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_52507 = c[0]; Value s2_52508 = c[1]; Value v_52509 = c[2]; Value R3_52510 = c[3]; Value back5_52511 = c[4]; 
Value T4_52512 = get(self, NM(830), SITE(73610)); Value l_52513 = get(self, NM(183), SITE(73611));
if (!truthy(lengthOf(l_52513, SITE(73612)))) {
return undefined;
}
{ double i_52514 = (num(lengthOf(l_52513, SITE(73613))) - 1.0);
for (; (i_52514 >= 0.0); (i_52514 = (i_52514 - 1.0))) {
{
Value o_52515 = element(l_52513, i_52514);
if ((({ const Value t110871 = o_52515; const Value t110873 = get(t110871, NM(2411), SITE(73614)); const double t110874 = (num(t110873) - num(dt_52507)); set(t110871, NM(2411), Value(t110874), SITE(73615)); t110874; }) <= 0.0)) {
{
(void)({ const double t110875 = 0.4; set(o_52515, NM(2411), Value(t110875), SITE(73616)); t110875; });
(void)({ const Value t110878 = ({ const Value t110876 = T4_52512; ({ const Value t110877[] = {o_52515, get(o_52515, NM(77), SITE(73617))}; invoke(t110876, NM(2747), SITE(73618), t110877, uint32_t(2)); }); }); set(o_52515, NM(2313), t110878, SITE(73619)); t110878; });
}
}
(void)({ const Value t110879 = o_52515; const Value t110881 = get(t110879, NM(167), SITE(73620)); const Value t110882 = add(t110881, ({ const Value t110883[] = {Value(({ Value t110884 = get(o_52515, NM(2313), SITE(73621)); (num(t110884) - num(get(o_52515, NM(167), SITE(73622)))); })), Value(((-2.4) * num(dt_52507))), Value((0.9 * num(dt_52507)))}; call(G.clamp4_220, undefined, t110883, uint32_t(3)); })); set(t110879, NM(167), t110882, SITE(73623)); t110882; });
(void)({ const Value t110885 = o_52515; const Value t110887 = get(t110885, NM(77), SITE(73624)); const Value t110888 = add(t110887, Value((num(get(o_52515, NM(167), SITE(73625))) * num(dt_52507)))); set(t110885, NM(77), t110888, SITE(73626)); t110888; });
(void)({ const Value t110889 = o_52515; const Value t110891 = get(t110889, NM(544), SITE(73627)); const Value t110892 = add(t110891, Value((num(get(o_52515, NM(167), SITE(73628))) * num(dt_52507)))); set(t110889, NM(544), t110892, SITE(73629)); t110892; });
(void)({ const Value t110893 = o_52515; const Value t110895 = get(t110893, NM(1136), SITE(73630)); const Value t110896 = add(t110895, dt_52507); set(t110893, NM(1136), t110896, SITE(73631)); t110896; });
double d_52516 = (num(get(o_52515, NM(77), SITE(73632))) - num(s2_52508));
if ((std::fabs(d_52516) > G.REACH_781)) {
{
(void)({ const Value t110897 = l_52513; ({ const Value t110898[] = {Value(i_52514), Value(1.0)}; invoke(t110897, NM(318), SITE(73633), t110898, uint32_t(2)); }); });
continue;
}
}
double dv2_52517 = (num(get(o_52515, NM(167), SITE(73634))) - num(v_52509)); bool ahead3_52518 = (d_52516 > 0.0); double edge5_52519 = (ahead3_52518 ? ({ Value t110900 = add(R3_52510, Value(20.0)); Jmax(num(t110900), (num(({ const Value t110899 = get(o_52515, NM(337), SITE(73635)); truthy(t110899) ? t110899 : Value(0.0); })) - 30.0)); }) : (-Jmax((num(back5_52511) - 6.0), ((dv2_52517 > 14.0) ? (40.0 + (dv2_52517 * 9.0)) : 0.0))));
if ((ahead3_52518 ? (d_52516 > edge5_52519) : (d_52516 < edge5_52519))) {
continue;
}
Value q2_52520 = ({ const Value t110901 = get(T4_52512, NM(4), SITE(73636)); ({ const Value t110902[] = {get(o_52515, NM(77), SITE(73637))}; invoke(t110901, NM(116), SITE(73638), t110902, uint32_t(1)); }); });
(void)({ const Value t110903 = q2_52520; set(o_52515, NM(554), t110903, SITE(73639)); t110903; });
(void)({ const Value t110905 = ({ const Value t110904[] = {q2_52520, Value(1.0)}; call(G.lanesOf_239, undefined, t110904, uint32_t(2)); }); set(o_52515, NM(2748), t110905, SITE(73640)); t110905; });
(void)({ const double t110906 = 0.0; set(o_52515, NM(519), Value(t110906), SITE(73641)); t110906; });
(void)({ const Value t110910 = ({ const Value t110909 = ({ const Value t110907 = T4_52512; ({ const Value t110908[] = {o_52515, Value(0.0), q2_52520}; invoke(t110907, NM(447), SITE(73642), t110908, uint32_t(3)); }); }); set(o_52515, NM(504), t110909, SITE(73643)); t110909; }); set(o_52515, NM(53), t110910, SITE(73644)); t110910; });
(void)({ const Value t110913 = ({ const Value t110911 = T4_52512; ({ const Value t110912[] = {o_52515, get(o_52515, NM(77), SITE(73645))}; invoke(t110911, NM(2747), SITE(73646), t110912, uint32_t(2)); }); }); set(o_52515, NM(2313), t110913, SITE(73647)); t110913; });
(void)({ const double t110915 = ({ Value t110914 = get(o_52515, NM(167), SITE(73648)); Jmin(num(t110914), num(get(o_52515, NM(2313), SITE(73649)))); }); set(o_52515, NM(167), Value(t110915), SITE(73650)); t110915; });
if (!truthy(({ const Value t110916 = T4_52512; ({ const Value t110917[] = {o_52515}; invoke(t110916, NM(2749), SITE(73651), t110917, uint32_t(1)); }); }))) {
{
(void)({ const double t110918 = 1.0; set(o_52515, NM(519), Value(t110918), SITE(73652)); t110918; });
if ((less(get(o_52515, NM(2748), SITE(73653)), Value(2.0), 0) || ({ ({ const Value t110922 = ({ const Value t110921 = ({ const Value t110919 = T4_52512; ({ const Value t110920[] = {o_52515, Value(1.0), q2_52520}; invoke(t110919, NM(447), SITE(73654), t110920, uint32_t(3)); }); }); set(o_52515, NM(504), t110921, SITE(73655)); t110921; }); set(o_52515, NM(53), t110922, SITE(73656)); t110922; }); (!truthy(({ const Value t110923 = T4_52512; ({ const Value t110924[] = {o_52515}; invoke(t110923, NM(2749), SITE(73657), t110924, uint32_t(1)); }); }))); }))) {
{
(void)({ const Value t110925 = add(add(s2_52508, Value(edge5_52519)), Value((ahead3_52518 ? 1.0 : (-1.0)))); set(o_52515, NM(77), t110925, SITE(73658)); t110925; });
continue;
}
}
}
}
if ((!ahead3_52518 && (dv2_52517 > 14.0))) {
(void)({ const double t110927 = Jmax(num(({ const Value t110926 = get(o_52515, NM(337), SITE(73659)); truthy(t110926) ? t110926 : Value(0.0); })), (90.0 + (dv2_52517 * 9.0))); set(o_52515, NM(337), Value(t110927), SITE(73660)); t110927; });
}
(void)({ const Value t110928 = global(NM(50), SITE(73661)); ({ const Value t110929[] = {o_52515, made(SHAPE(1335), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), ({ 0.0; undefined; }), Value(false), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), ({ 0.0; undefined; }), ({ 0.0; undefined; }), ({ 0.0; undefined; }), Value(0.0), Value(false), Value(1000000000.0), Value(0.0), Value(9.0), Value(0.0), Value(0.0), Value(false), Value((num(get(o_52515, NM(2748), SITE(73662))) - 1.0)), Value(false)})}; invoke(t110928, NM(427), SITE(73663), t110929, uint32_t(2)); }); });
(void)({ const Value t110930 = l_52513; ({ const Value t110931[] = {Value(i_52514), Value(1.0)}; invoke(t110930, NM(318), SITE(73664), t110931, uint32_t(2)); }); });
(void)({ const Value t110932 = get(T4_52512, NM(183), SITE(73665)); ({ const Value t110933[] = {o_52515}; invoke(t110932, NM(2), SITE(73666), t110933, uint32_t(1)); }); });
(void)({ Value t110935 = get(self, NM(2746), SITE(73668)); ({ const double t110934 = Jmin(6.0, num(add(element(get(self, NM(2746), SITE(73667)), (ahead3_52518 ? 0.0 : 1.0)), Value(1.0)))); put(t110935, Value((ahead3_52518 ? 0.0 : 1.0)), Value(t110934)); t110934; }); });
({ const Value t110936 = self; const Value t110938 = get(t110936, NM(533), SITE(73669)); const double t110939 = (num(t110938) + 1.0); set(t110936, NM(533), Value(t110939), SITE(73670)); t110939; });
}
} }
return undefined;
}
// trumpet 24933
Value w8087(const Call& c) { Globals& G = *now_; (void)c;     Value t_53770 = c[0]; 
return made(SHAPE(1378), {listed({Value(0.32), Value((0.1 + (0.01 * num(({ const Value t114621[] = {Value((num(t_53770) * 12.0))}; call(G.sin2_844, undefined, t114621, uint32_t(1)); })))))}), listed({Value(0.28), Value(0.06)}), Value((-0.06)), Value((-0.08))});
}
// jack 24997
Value w8133(const Call& c) { Globals& G = *now_; (void)c;     Value t_53817 = c[0]; 
Value u_53818 = ({ const Value t114692[] = {({ const Value t114693[] = {Value((num(t_53817) * 4.0))}; call(G.sin2_844, undefined, t114693, uint32_t(1)); })}; call(G.abs_846, undefined, t114692, uint32_t(1)); });
return made(SHAPE(1397), {({ const Value t114694[] = {listed({Value(0.2), Value((-0.46))}), listed({Value(0.16), Value(0.52)}), u_53818}; call(G.mid2_856, undefined, t114694, uint32_t(3)); }), ({ const Value t114695[] = {listed({Value((-0.16)), Value((-0.46))}), listed({Value((-0.14)), Value(0.52)}), u_53818}; call(G.mid2_856, undefined, t114695, uint32_t(3)); }), listed({listed({Value((0.06 + (0.24 * num(u_53818)))), Value(0.0)}), listed({Value(((-0.04) - (0.24 * num(u_53818)))), Value(0.0)})}), Value((0.1 * num(({ const Value t114696[] = {({ const Value t114697[] = {Value((num(t_53817) * 8.0))}; call(G.sin2_844, undefined, t114697, uint32_t(1)); })}; call(G.abs_846, undefined, t114696, uint32_t(1)); }))))});
}
// bodyOf2 29454
Value w8287(const Call& c) { Globals& G = *now_; (void)c;     Value o_54388 = c[0]; Value mid5_54389 = c[1]; 
return ({ const Value t115721[] = {get(o_54388, NM(77), SITE(78234)), ({ const Value t115722[] = {Value((num(get(o_54388, NM(77), SITE(78235))) - num(mid5_54389))), ({ const Value t115723 = get(o_54388, NM(854), SITE(78236)); !t115723.none() ? t115723 : get(o_54388, NM(853), SITE(78237)); })}; call(G.lat_1005, undefined, t115722, uint32_t(2)); }), get(o_54388, NM(58), SITE(78238)), ({ const Value t115724[] = {o_54388}; call(G.width_1011, undefined, t115724, uint32_t(1)); }), ({ Value t115728 = ({ const Value t115725 = get(o_54388, NM(602), SITE(78239)); truthy(t115725) ? t115725 : Value(0.0); }); add(t115728, ({ const Value t115726[] = {Value((num(get(o_54388, NM(77), SITE(78240))) - num(mid5_54389))), ({ const Value t115727 = get(o_54388, NM(854), SITE(78241)); !t115727.none() ? t115727 : get(o_54388, NM(853), SITE(78242)); })}; call(G.slope_1009, undefined, t115726, uint32_t(2)); })); })}; call(G.box3_1012, undefined, t115721, uint32_t(5)); });
}
// coat 29535
Value w8298(const Call& c) { Globals& G = *now_; (void)c;     Value id_54426 = c[0]; 
return made(SHAPE(1416), {({ const Value t115801[] = {({ const Value t115802 = G.KIDS_1030; ({ const Value t115803[] = {G.TOPS_1028}; invoke(t115802, NM(386), SITE(78319), t115803, uint32_t(1)); }); }), id_54426, Value(8120.0)}; call(G.q_1033, undefined, t115801, uint32_t(3)); }), ({ const Value t115804[] = {G.BOOTS_1031, id_54426, Value(8121.0)}; call(G.q_1033, undefined, t115804, uint32_t(3)); }), ({ const Value t115805[] = {G.PACKS_1032, id_54426, Value(8122.0)}; call(G.q_1033, undefined, t115805, uint32_t(3)); }), (less(({ const Value t115806[] = {id_54426, Value(8123.0)}; call(G.hash_224, undefined, t115806, uint32_t(2)); }), Value(0.5), 0) ? TX(635) : Value(0.0))});
}
// locked 29606
Value w8311(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return (truthy(get(get(self, NM(873), SITE(78364)), NM(917), SITE(78365))) ? ({ const Value t115865 = ({ const Value t115864 = get(self, NM(873), SITE(78361)); invoke(t115864, NM(270), SITE(78362), nullptr, uint32_t(0)); }); ({ const Value t115866[] = {Value(function(w8312, "", 1, {}, 2))}; invoke(t115865, NM(52), SITE(78363), t115866, uint32_t(1)); }); }) : Value(array()));
}
// constructor 30454
Value w8359(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_54615 = c[0]; 
(void)({ const Value t116553 = w_54615; set(self, NM(4), t116553, SITE(78868)); t116553; });
(void)({ const Value t116554 = Value(array()); set(self, NM(183), t116554, SITE(78869)); t116554; });
(void)({ const Value t116555 = null; set(self, NM(110), t116555, SITE(78870)); t116555; });
(void)({ const double t116556 = 0.0; set(self, NM(101), Value(t116556), SITE(78871)); t116556; });
(void)({ const double t116557 = 0.0; set(self, NM(115), Value(t116557), SITE(78872)); t116557; });
(void)({ const Value t116558 = null; set(self, NM(787), t116558, SITE(78873)); t116558; });
(void)({ const Value t116559 = null; set(self, NM(412), t116559, SITE(78874)); t116559; });
(void)({ const double t116560 = 0.0; set(self, NM(2102), Value(t116560), SITE(78875)); t116560; });
return self;
}
// function 35948
static Sleeper g8531(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_55174 = c[0]; 
(void)({ const Value t119379 = S37_55174; ({ const Value t119380[] = {TX(930), add(get(S37_55174, NM(7), SITE(81182)), Value(1.6)), get(S37_55174, NM(108), SITE(81183))}; invoke(t119379, NM(927), SITE(81184), t119380, uint32_t(3)); }); });
Value a2_55175 = ({ const Value t119381 = S37_55174; ({ const Value t119382[] = {TX(684)}; invoke(t119381, NM(920), SITE(81185), t119382, uint32_t(1)); }); });
(void)({ const Value t119383 = TX(694); set(a2_55175, NM(57), t119383, SITE(81186)); t119383; });
(void)(co_await Each{({ const Value t119384 = a2_55175; ({ const Value t119385[] = {Value((num(get(S37_55174, NM(7), SITE(81187))) - 0.4)), get(S37_55174, NM(108), SITE(81188))}; invoke(t119384, NM(918), SITE(81189), t119385, uint32_t(2)); }); })});
(void)({ const double t119386 = 1.0; set(a2_55175, NM(114), Value(t119386), SITE(81190)); t119386; });
Value hit2_55176 = ({ const Value t119387 = S37_55174; ({ const Value t119388[] = {Value(0.35)}; invoke(t119387, NM(221), SITE(81191), t119388, uint32_t(1)); }); }); Value c2_55177 = ({ const Value t119389 = S37_55174; ({ const Value t119390[] = {TX(694), get(a2_55175, NM(7), SITE(81192)), get(S37_55174, NM(108), SITE(81193)), made(SHAPE(1435), {Value(true)})}; invoke(t119389, NM(927), SITE(81194), t119390, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t119391 = a2_55175; ({ const Value t119392[] = {TX(935), Value(1.1)}; invoke(t119391, NM(922), SITE(81195), t119392, uint32_t(2)); }); })});
(void)({ const Value t119393 = ({ 0.0; undefined; }); set(a2_55175, NM(57), t119393, SITE(81196)); t119393; });
(void)({ const bool t119394 = false; set(c2_55177, NM(952), Value(t119394), SITE(81197)); t119394; });
double t_55178 = 0.0;
while ((t_55178 < 1.0)) {
{
(void)(t_55178 = ({ double t119395 = t_55178; (t119395 + (num((co_await Rest{undefined})) / 0.7)); }));
(void)({ const Value t119398 = ({ Value t119397 = add(get(a2_55175, NM(7), SITE(81198)), Value(0.3)); add(t119397, Value(({ double t119396 = t_55178; (t119396 * (truthy(hit2_55176) ? 1.7 : 1.15)); }))); }); set(c2_55177, NM(7), t119398, SITE(81199)); t119398; });
(void)({ const double t119401 = Jmax(0.0, ({ double t119400 = (1.4 + (1.6 * t_55178)); (t119400 - ({ double t119399 = (3.0 * t_55178); (t119399 * t_55178); })); })); set(c2_55177, NM(635), Value(t119401), SITE(81200)); t119401; });
}
}
(void)({ const Value t119402 = S37_55174; ({ const Value t119403[] = {(truthy(hit2_55176) ? TX(931) : TX(967)), Value((-22.0)), c2_55177}; invoke(t119402, NM(902), SITE(81201), t119403, uint32_t(3)); }); });
if (truthy(hit2_55176)) {
{
(void)({ const bool t119404 = true; set(c2_55177, NM(928), Value(t119404), SITE(81202)); t119404; });
(void)(co_await Each{({ const Value t119405 = a2_55175; ({ const Value t119406[] = {TX(791), Value(1.8)}; invoke(t119405, NM(922), SITE(81203), t119406, uint32_t(2)); }); })});
}
} else {
{
(void)({ const double t119407 = 0.0; set(c2_55177, NM(635), Value(t119407), SITE(81204)); t119407; });
(void)(co_await Each{({ const Value t119408 = a2_55175; ({ const Value t119409[] = {TX(926), Value(1.4)}; invoke(t119408, NM(922), SITE(81205), t119409, uint32_t(2)); }); })});
if (truthy(({ const Value t119410 = S37_55174; ({ const Value t119411[] = {Value(0.7)}; invoke(t119410, NM(221), SITE(81206), t119411, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t119412 = a2_55175; ({ const Value t119413[] = {Value((num(get(c2_55177, NM(7), SITE(81207))) - 0.3)), get(S37_55174, NM(108), SITE(81208))}; invoke(t119412, NM(918), SITE(81209), t119413, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t119414 = a2_55175; ({ const Value t119415[] = {TX(788), Value(1.2)}; invoke(t119414, NM(922), SITE(81210), t119415, uint32_t(2)); }); })});
(void)({ const bool t119416 = true; set(c2_55177, NM(928), Value(t119416), SITE(81211)); t119416; });
(void)(co_await Each{({ const Value t119417 = a2_55175; ({ const Value t119418[] = {add(get(S37_55174, NM(7), SITE(81212)), Value(1.1)), get(S37_55174, NM(108), SITE(81213))}; invoke(t119417, NM(918), SITE(81214), t119418, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t119419 = a2_55175; ({ const Value t119420[] = {TX(180), Value(1.0)}; invoke(t119419, NM(922), SITE(81215), t119420, uint32_t(2)); }); })});
}
} else {
{
(void)({ const bool t119421 = true; set(c2_55177, NM(928), Value(t119421), SITE(81216)); t119421; });
(void)({ const Value t119422 = S37_55174; ({ const Value t119423[] = {TX(694), get(c2_55177, NM(7), SITE(81217)), get(S37_55174, NM(108), SITE(81218)), Value(90.0)}; invoke(t119422, NM(933), SITE(81219), t119423, uint32_t(4)); }); });
}
}
}
}
(void)(co_await Each{({ const Value t119424 = a2_55175; invoke(t119424, NM(924), SITE(81220), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w8531(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8531(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// deep 36868
Value w8576(const Call& c) { (void)c;     Value x_55302 = c[0]; Value z_55303 = c[1]; Value b_55304 = c[2]; Value X_55305 = c[3]; Value Z6_55306 = c[4]; Value w_55307 = c[5]; Value d_55308 = c[6]; 
double u_55309 = ((num(x_55302) - num(X_55305)) / num(w_55307)); double v_55310 = ((num(z_55303) - num(Z6_55306)) / num(d_55308));
return Value(((u_55309 * u_55309) + (v_55310 * v_55310)));
}
// word 39891
Value w8869(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_56702 = c[0]; Value far7_56703 = c[1]; 
for (Walk t123562(({ const Value t123563 = get(self, NM(790), SITE(84470)); invoke(t123563, NM(1296), SITE(84471), nullptr, uint32_t(0)); })); t123562.next();) { Value g_56704 = t123562.now();
{
double d_56705 = (({ Value t123564 = get(g_56704, NM(77), SITE(84472)); (num(t123564) - num(get(g_56704, NM(345), SITE(84473)))); }) - num(s2_56702));
if (((d_56705 < (((-num(get(g_56704, NM(345), SITE(84474)))) * 2.0) - 6.0)) || less(Value(d_56705), get(self, NM(198), SITE(84475)), 1))) {
continue;
}
Value N8_56706 = get(get(g_56704, NM(988), SITE(84476)), NM(64), SITE(84477)); Value one8_56707 = get(get(g_56704, NM(988), SITE(84478)), NM(852), SITE(84479));
if ((!truthy(get(g_56704, NM(105), SITE(84480))) && !truthy(get(g_56704, NM(1658), SITE(84481))))) {
{
if (truthy(({ const Value t123565 = get(g_56704, NM(470), SITE(84482)); truthy(t123565) ? t123565 : Value(less(get(g_56704, NM(122), SITE(84483)), Value(8.0), 1)); }))) {
continue;
}
}
}
if (truthy(({ const Value t123567 = get(g_56704, NM(470), SITE(84484)); truthy(t123567) ? t123567 : ({ const bool t123566 = !truthy(get(g_56704, NM(105), SITE(84485))); !t123566 ? Value(t123566) : get(g_56704, NM(1997), SITE(84486)); }); }))) {
return (((d_56705 > (-4.0)) && (d_56705 < 60.0)) ? listed({TX(6833), TX(2786)}) : null);
}
if ((d_56705 < 45.0)) {
return ((std::fabs(num(get(self, NM(167), SITE(84489)))) < 2.0) ? listed({(truthy(get(g_56704, NM(1022), SITE(84487))) ? glue({N8_56706, TX(197), (truthy(one8_56707) ? TX(3003) : TX(6834)), TX(6835)}) : glue({N8_56706, TX(6836)})), TX(2786)}) : listed({glue({TX(6837), ({ const Value t123568 = N8_56706; invoke(t123568, NM(1979), SITE(84488), nullptr, uint32_t(0)); }), TX(6838)}), TX(2754)}));
}
return listed({glue({N8_56706, TX(6839), ({ const Value t123569[] = {Value(d_56705)}; call(far7_56703, undefined, t123569, uint32_t(1)); })}), ((d_56705 < ({ double t123571 = (std::fabs(num(get(self, NM(167), SITE(84490)))) * 5.0); (t123571 + (({ Value t123570 = get(self, NM(167), SITE(84491)); (num(t123570) * num(get(self, NM(167), SITE(84492)))); }) / 9.0)); })) ? TX(2754) : TX(4967))});
}
}
return null;
}
// arc 40064
Value w8883(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_56747 = c[0]; Value y_56748 = c[1]; Value r_56749 = c[2]; Value s2_56750 = c[3]; Value e_56751 = c[4]; Value back5_56752 = c[5]; 
double d_56753 = (num(e_56751) - num(s2_56750));
if (truthy(back5_56752)) {
{
while ((d_56753 > 0.0)) {
(void)(d_56753 = (d_56753 - (2.0 * M_PI)));
}
}
} else {
while ((d_56753 < 0.0)) {
(void)(d_56753 = (d_56753 + (2.0 * M_PI)));
}
}
double n3_56754 = Jmax(6.0, std::ceil(((std::fabs(d_56753) * num(r_56749)) / 2.0)));
{ double k_56755 = 0.0;
for (; (k_56755 <= n3_56754); (k_56755 = (k_56755 + 1.0))) {
{
Value p_56756 = listed({add(x_56747, Value((num(r_56749) * std::cos(num(add(s2_56750, Value((({ double t123642 = d_56753; (t123642 * k_56755); }) / n3_56754)))))))), add(y_56748, Value((num(r_56749) * std::sin(num(add(s2_56750, Value((({ double t123643 = d_56753; (t123643 * k_56755); }) / n3_56754))))))))});
if (!truthy(get(self, NM(554), SITE(84555)))) {
(void)({ const Value t123644 = self; ({ Arr* t123645 = array(1); spread(t123645, p_56756); const Value t123645r = invoke(t123644, NM(166), SITE(84556), t123645->a, uint32_t(t123645->n)); keep(t123645); t123645r; }); });
} else {
(void)({ const Value t123646 = get(self, NM(554), SITE(84557)); ({ const Value t123647[] = {p_56756}; invoke(t123646, NM(2), SITE(84558), t123647, uint32_t(1)); }); });
}
}
} }
return undefined;
}
// draw 41382
Value w8908(const Call& c) { (void)c;     Value x_56887 = c[0]; Value w_56888 = c[1]; Value h4_56889 = c[2]; Value r_56890 = c[3]; 
(void)({ const Value t123869 = TX(6876); set(x_56887, NM(25), t123869, SITE(84658)); t123869; });
(void)({ const Value t123870 = x_56887; ({ const Value t123871[] = {Value(0.0), Value(0.0), w_56888, h4_56889}; invoke(t123870, NM(44), SITE(84659), t123871, uint32_t(4)); }); });
for (Walk t123872(listed({TX(6877), TX(6878), TX(6879)})); t123872.next();) { Value c2_56891 = t123872.now();
{ double i_56892 = 0.0;
for (; (i_56892 < 13.0); (i_56892 = (i_56892 + 1.0))) {
{
double X_56893 = (num(call(r_56890, undefined, nullptr, uint32_t(0))) * num(w_56888)); double Y_56894 = (num(call(r_56890, undefined, nullptr, uint32_t(0))) * num(h4_56889));
(void)({ const Value t123874 = c2_56891; set(x_56887, NM(25), t123874, SITE(84660)); t123874; });
(void)({ const Value t123875 = x_56887; invoke(t123875, NM(159), SITE(84661), nullptr, uint32_t(0)); });
{ double k_56895 = 0.0;
for (; (k_56895 <= 9.0); (k_56895 = (k_56895 + 1.0))) {
{
double a2_56896 = (k_56895 * 0.698); double R3_56897 = (num(h4_56889) * (0.1 + (0.16 * num(call(r_56890, undefined, nullptr, uint32_t(0))))));
if (truthy(k_56895)) { (void)({ const Value t123877 = x_56887; ({ const Value t123878[] = {Value((X_56893 + ((std::cos((a2_56896 - 0.35)) * R3_56897) * 2.6))), Value((Y_56894 + ((std::sin((a2_56896 - 0.35)) * R3_56897) * 1.1))), Value((X_56893 + ((std::cos(a2_56896) * R3_56897) * 1.8))), Value((Y_56894 + ((std::sin(a2_56896) * R3_56897) * 0.8)))}; invoke(t123877, NM(212), SITE(84662), t123878, uint32_t(4)); }); });
 } else { (void)({ const Value t123879 = x_56887; ({ const Value t123880[] = {Value((X_56893 + (R3_56897 * 1.8))), Value(Y_56894)}; invoke(t123879, NM(166), SITE(84663), t123880, uint32_t(2)); }); });
 }
}
} }
(void)({ const Value t123881 = x_56887; invoke(t123881, NM(161), SITE(84664), nullptr, uint32_t(0)); });
}
} }
}
return undefined;
}
// function 44498
Value w8945(const Call& c) { Globals& G = *now_; (void)c;   const Value ax2_57038 = c.fn->held_()[0];  Value s2_57039 = c[0]; 
Value m3_57040 = ({ const Value t124197 = s2_57039; ({ const Value t124198[] = {regex(TX(6914), "")}; invoke(t124197, NM(1045), SITE(84806), t124198, uint32_t(1)); }); });
if (!truthy(m3_57040)) {
throw Thrown{({ const Value t124199[] = {add(TX(6915), ({ const Value t124200 = s2_57039; ({ const Value t124201[] = {Value(0.0), Value(60.0)}; invoke(t124200, NM(211), SITE(84808), t124201, uint32_t(2)); }); }))}; call(global(NM(1490), SITE(84807)), undefined, t124199, uint32_t(1)); })};
}
Value p_57041 = construct(global(NM(369), SITE(84809)), nullptr, uint32_t(0)); double n3_57042 = ({ const double t124202 = num(element(m3_57040, 6.0)); truthy(t124202) ? t124202 : 1.0; }); Value B12_57043 = listed({Value(1000000000.0), Value(1000000000.0), Value((-1000000000.0)), Value((-1000000000.0))}); Value P14_57044 = Value(array());
Box* ox_57045 = box(Value(0.0)); Box* oy_57046 = box(Value(0.0));
Value q2_57048 = made(SHAPE(301), {Value(function(w8947, "moveTo", 2, {Value(reinterpret_cast<uint64_t>(ox_57045), 0), Value(reinterpret_cast<uint64_t>(oy_57046), 0), p_57041, B12_57043, P14_57044}, 0)), Value(function(w8948, "lineTo", 2, {Value(reinterpret_cast<uint64_t>(ox_57045), 0), Value(reinterpret_cast<uint64_t>(oy_57046), 0), p_57041, B12_57043, P14_57044}, 0)), Value(function(w8949, "bezierCurveTo", 6, {Value(reinterpret_cast<uint64_t>(ox_57045), 0), Value(reinterpret_cast<uint64_t>(oy_57046), 0), p_57041, B12_57043, P14_57044}, 0)), Value(function(w8950, "closePath", 0, {p_57041}, 0)), Value(function(w8951, "arc", 6, {Value(reinterpret_cast<uint64_t>(ox_57045), 0), Value(reinterpret_cast<uint64_t>(oy_57046), 0), p_57041, B12_57043, P14_57044}, 0))});
{ double i_57080 = 0.0;
for (; (i_57080 < n3_57042); (i_57080 = (i_57080 + 1.0))) {
{
(void)(ox_57045->v = Value(({ double t124205 = i_57080; (t124205 * ({ const double t124204 = num(element(m3_57040, 7.0)); truthy(t124204) ? t124204 : 0.0; })); })));
(void)(oy_57046->v = Value(({ double t124207 = i_57080; (t124207 * ({ const double t124206 = num(element(m3_57040, 8.0)); truthy(t124206) ? t124206 : 0.0; })); })));
(void)f1570(q2_57048, element(m3_57040, 9.0), ax2_57038, undefined);
}
} }
double w_57049 = ({ const double t124208 = num(element(m3_57040, 4.0)); truthy(t124208) ? t124208 : 0.0; }); double t_57050 = (({ double t124210 = ({ const double t124209 = num(element(m3_57040, 3.0)); truthy(t124209) ? t124209 : 0.0; }); (t124210 * G.TAU22_1284); }) / 360.0); Value U2_57051 = listed({Value((-std::sin(t_57050))), Value(std::cos(t_57050))}); Value H6_57052 = ({ const Value t124211 = P14_57044; ({ const Value t124212[] = {Value(function(w8952, "", 1, {U2_57051}, 2))}; invoke(t124211, NM(16), SITE(84810), t124212, uint32_t(1)); }); }); double h0_57053 = num(({ const Value t124213 = global(NM(14), SITE(84811)); ({ Arr* t124214 = array(1); spread(t124214, H6_57052); const Value t124214r = invoke(t124213, NM(287), SITE(84812), t124214->a, uint32_t(t124214->n)); keep(t124214); t124214r; }); })); double h1_57054 = num(({ const Value t124215 = global(NM(14), SITE(84813)); ({ Arr* t124216 = array(1); spread(t124216, H6_57052); const Value t124216r = invoke(t124215, NM(288), SITE(84814), t124216->a, uint32_t(t124216->n)); keep(t124216); t124216r; }); })); Value a2_57055 = element(P14_57044, 0.0); Value b_57056 = element(P14_57044, ({ double t124217 = (num(lengthOf(P14_57044, SITE(84815))) - 1.0); Jmin(t124217, Jmax(1.0, (Jround((num(lengthOf(P14_57044, SITE(84816))) / n3_57042)) - 1.0))); })); double l_57057 = ({ const double t124221 = ({ double t124220 = ({ Value t124218 = element(b_57056, 0.0); (num(t124218) - num(element(a2_57055, 0.0))); }); Jhypot(t124220, ({ Value t124219 = element(b_57056, 1.0); (num(t124219) - num(element(a2_57055, 1.0))); })); }); truthy(t124221) ? t124221 : 1.0; });
double nx_57058 = ((-({ Value t124222 = element(b_57056, 1.0); (num(t124222) - num(element(a2_57055, 1.0))); })) / l_57057); double ny_57059 = (({ Value t124223 = element(b_57056, 0.0); (num(t124223) - num(element(a2_57055, 0.0))); }) / l_57057);
if (((ny_57059 < (-0.05)) || ((std::fabs(ny_57059) <= 0.05) && (nx_57058 > 0.0)))) {
{
(void)(nx_57058 = (-nx_57058));
(void)(ny_57059 = (-ny_57059));
}
}
return made(SHAPE(1494), {p_57041, Value(w_57049), Value(equal(element(m3_57040, 5.0), TX(1390))), Value((equal(element(m3_57040, 1.0), TX(2)) ? 1.0 : num(element(m3_57040, 1.0)))), element(m3_57040, 2.0), (truthy(t_57050) ? listed({Value((num(element(U2_57051, 0.0)) * h1_57054)), Value((num(element(U2_57051, 1.0)) * h1_57054))}) : listed({Value(0.0), element(B12_57043, 3.0)})), (truthy(t_57050) ? listed({Value((num(element(U2_57051, 0.0)) * h0_57053)), Value((num(element(U2_57051, 1.0)) * h0_57053))}) : listed({Value(0.0), element(B12_57043, 1.0)})), listed({Value(nx_57058), Value(ny_57059)}), P14_57044, B12_57043});
}
// function 44693
Value w8962(const Call& c) { (void)c;     const Value t124312 = listOf(c[0]); Value x_57105 = element(t124312, 0.0); Value y_57106 = element(t124312, 1.0); 
return made(SHAPE(79), {Value((num(x_57105) / 100.0)), Value((num(y_57106) / 100.0))});
}
// robot 46170
Value w9075(const Call& c) { Globals& G = *now_; (void)c;      
return G.robot_1547;
}
// earth 46576
Value w9169(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value j_57601 = c[0]; Value S03_57602 = c[1]; Value k_57603 = c[2]; Value throwN_57604 = c[3]; Value area5_57605 = c[4]; Value line8_57606 = c[5]; Value near13_57607 = c[6]; Value far7_57608 = c[7]; 
Value dirt2_57609 = Value(function(w9170, "dirt2", 1, {self}, 2));
(void)({ const Value t125300[] = {Value(1.1), Value(0.0), Value(function(w9171, "", 1, {S03_57602, dirt2_57609, area5_57605, j_57601, self}, 2))}; call(throwN_57604, undefined, t125300, uint32_t(3)); });
(void)({ const Value t125301[] = {Value(0.32), Value(1.0), Value(function(w9172, "", 1, {S03_57602, dirt2_57609, j_57601, line8_57606, self}, 2))}; call(throwN_57604, undefined, t125301, uint32_t(3)); });
(void)({ const Value t125302[] = {Value(1.6), Value(2.0), Value(function(w9173, "", 2, {S03_57602, near13_57607, far7_57608, dirt2_57609, area5_57605, j_57601, self}, 2))}; call(throwN_57604, undefined, t125302, uint32_t(3)); });
(void)({ const Value t125303[] = {Value(0.7), Value(3.0), Value(function(w9174, "", 1, {S03_57602, j_57601, dirt2_57609, area5_57605, self}, 2))}; call(throwN_57604, undefined, t125303, uint32_t(3)); });
return undefined;
}
// cu 46935
Value w9207(const Call& c) { Globals& G = *now_; (void)c;     Value W8_57800 = c[0]; Value seed2_57801 = c[1]; Value r_57802 = c[2]; Value p_57803 = c[3]; 
Value l_57804 = Value(array()); Value look7_57805 = call(r_57802, undefined, nullptr, uint32_t(0)); double n3_57806 = (1.0 + double(i32(({ Value t125601 = call(r_57802, undefined, nullptr, uint32_t(0)); (num(t125601) * Jmax(2.4, (num(W8_57800) * 0.9))); })) | i32(0.0))); double foot8_57807 = 0.1;
if (truthy(({ Value t125603; t125603 = ({ const Value t125604 = p_57803; if (t125604.none()) goto L125602; get(t125604, NM(337), SITE(85425)); }); L125602: t125603; }))) {
{
double at14_57808 = (num(W8_57800) * 0.05);
while (({ double t125605 = at14_57808; (t125605 < (num(W8_57800) * 0.9)); })) {
{
double z_57809 = (0.16 / (1.0 - (num(call(r_57802, undefined, nullptr, uint32_t(0))) * 0.8))); double wa_57810 = (z_57809 * num(({ const Value t125606[] = {Value(0.9), Value(1.5)}; call(r_57802, undefined, t125606, uint32_t(2)); }))); double x_57811 = (at14_57808 + wa_57810);
if (((x_57811 + wa_57810) > (num(W8_57800) * 0.96))) {
break;
}
(void)({ double t125610 = (z_57809 * num(({ const Value t125607[] = {Value(0.55), Value(0.95)}; call(r_57802, undefined, t125607, uint32_t(2)); }))); Value t125611 = ({ const Value t125608[] = {Value(1.6), Value(2.4)}; call(r_57802, undefined, t125608, uint32_t(2)); }); f1705(l_57804, r_57802, Value(x_57811), Value(foot8_57807), Value(t125610), wa_57810, t125611, ({ const Value t125609[] = {Value((-0.2)), Value(0.04)}; call(r_57802, undefined, t125609, uint32_t(2)); }), undefined); });
(void)({ const Value t125612[] = {l_57804, r_57802, Value((x_57811 - (wa_57810 * 1.1))), Value((x_57811 + (wa_57810 * 1.1))), Value(foot8_57807), Value((z_57809 * 0.22)), Value(5.0)}; call(G.bank2_1386, undefined, t125612, uint32_t(7)); });
(void)(at14_57808 = ((x_57811 + wa_57810) + (Jpow(num(({ const Value t125613[] = {Value(0.05), Value(1.0)}; call(r_57802, undefined, t125613, uint32_t(2)); })), 2.0) * 1.1)));
}
}
return listed({l_57804, made(SHAPE(1522), {Value(3.0), Value(6.0), Value(0.014), Value(foot8_57807), Value(1.1)}), made(SHAPE(1524), {Value(foot8_57807), Value(0.7), Value(0.45), Value(0.5), Value(0.5)})});
}
}
{ double i_57812 = 0.0;
for (; (i_57812 < n3_57806); (i_57812 = (i_57812 + 1.0))) {
{
double u_57813 = (num(({ double t125616 = i_57812; add(Value(t125616), ({ const Value t125615[] = {Value(0.0), Value(1.0)}; call(r_57802, undefined, t125615, uint32_t(2)); })); })) / n3_57806); double k_57814 = ((i_57812 == double(i32(n3_57806) >> (u32(1.0) & 31))) ? 1.0 : (Jpow(num(({ const Value t125617[] = {Value(0.22), Value(0.8)}; call(r_57802, undefined, t125617, uint32_t(2)); })), 1.3) + 0.1));
{
double at14_57815 = (num(W8_57800) * num(({ const Value t125618[] = {Value(0.18), Value(0.82), ((n3_57806 > 1.0) ? Value(u_57813) : ({ const Value t125619[] = {Value(0.42), Value(0.58)}; call(r_57802, undefined, t125619, uint32_t(2)); }))}; call(G.mix3_221, undefined, t125618, uint32_t(3)); }))); double t_57816 = (num(({ const Value t125620[] = {Value(0.34), Value(0.62)}; call(r_57802, undefined, t125620, uint32_t(2)); })) * k_57814); double wa_57817 = (({ double t125623 = ((num(W8_57800) * num(({ const Value t125621[] = {Value(0.2), Value(0.3)}; call(r_57802, undefined, t125621, uint32_t(2)); }))) / std::sqrt(n3_57806)); Jmin(t125623, num(({ const Value t125622[] = {Value(0.42), Value(0.62)}; call(r_57802, undefined, t125622, uint32_t(2)); }))); }) * (0.45 + (0.55 * k_57814)));
(void)({ Value t125627 = ({ const Value t125624[] = {W8_57800, Value(at14_57815), Value(wa_57817)}; call(G.within2_1385, undefined, t125624, uint32_t(3)); }); Value t125628 = ({ const Value t125625[] = {Value(1.6), Value(2.4)}; call(r_57802, undefined, t125625, uint32_t(2)); }); f1705(l_57804, r_57802, t125627, Value(foot8_57807), Value(t_57816), wa_57817, t125628, ({ const Value t125626[] = {Value((-0.3)), Value(0.05)}; call(r_57802, undefined, t125626, uint32_t(2)); }), undefined); });
}
}
} }
(void)({ const Value t125629[] = {l_57804, r_57802, Value((num(W8_57800) * num(({ const Value t125630[] = {Value(0.1), Value(0.2)}; call(r_57802, undefined, t125630, uint32_t(2)); })))), Value((num(W8_57800) * num(({ const Value t125631[] = {Value(0.8), Value(0.9)}; call(r_57802, undefined, t125631, uint32_t(2)); })))), Value(foot8_57807), ({ const Value t125632[] = {Value(0.12), Value(0.21)}; call(r_57802, undefined, t125632, uint32_t(2)); }), Value((std::ceil((num(W8_57800) * 7.0)) + 2.0))}; call(G.bank2_1386, undefined, t125629, uint32_t(7)); });
if (less(look7_57805, Value(0.5), 0)) {
{ double i_57818 = 0.0;
for (; (i_57818 < 3.0); (i_57818 = (i_57818 + 1.0))) {
(void)({ const Value t125634 = l_57804; ({ const Value t125635[] = {listed({Value((num(W8_57800) * num(({ const Value t125636[] = {Value(0.06), Value(0.94)}; call(r_57802, undefined, t125636, uint32_t(2)); })))), add(Value(foot8_57807), ({ const Value t125637[] = {Value(0.02), Value(0.12)}; call(r_57802, undefined, t125637, uint32_t(2)); })), Value(0.0), ({ const Value t125638[] = {Value(0.02), Value(0.045)}; call(r_57802, undefined, t125638, uint32_t(2)); })})}; invoke(t125634, NM(2), SITE(85426), t125635, uint32_t(1)); }); });
} }
}
return listed({l_57804, made(SHAPE(1522), {Value(3.0), Value(6.0), Value(0.012), Value(foot8_57807), Value(1.35)}), made(SHAPE(1524), {Value(foot8_57807), Value(0.6), Value((0.6 + (0.5 * num(look7_57805)))), Value(0.5), Value(0.5)})});
}
// clamp8 51008
Value w9480(const Call& c) { (void)c;     Value x_59989 = c[0]; Value t130604 = c[1]; if (t130604.undef()) t130604 = Value(0.0); Value a2_59990 = t130604; Value t130605 = c[2]; if (t130605.undef()) t130605 = Value(1.0); Value b_59991 = t130605; 
return (less(x_59989, a2_59990, 0) ? a2_59990 : (less(x_59989, b_59991, 1) ? b_59991 : x_59989));
}
// P22 51054
Value w9483(const Call& c) { Globals& G = *now_; (void)c;     Value d_59996 = c[0]; 
Value q2_59997 = ({ const Value t130609 = G.paths_1491; ({ const Value t130610[] = {d_59996}; invoke(t130609, NM(176), SITE(89281), t130610, uint32_t(1)); }); });
if (!truthy(q2_59997)) {
(void)({ const Value t130611 = G.paths_1491; ({ const Value t130612[] = {d_59996, (q2_59997 = ({ const Value t130613[] = {d_59996}; construct(global(NM(369), SITE(89282)), t130613, uint32_t(1)); }))}; invoke(t130611, NM(179), SITE(89283), t130612, uint32_t(2)); }); });
}
return q2_59997;
}
// warbird 52050
Value w9607(const Call& c) { (void)c;     Value p_60415 = c[0]; Value G16_60416 = c[1]; Value t131731 = c[2]; if (t131731.undef()) t131731 = Value(0.0); Value pitch_60417 = t131731; Value t131732 = c[3]; if (t131732.undef()) t131732 = Value(0.0); Value j_60418 = t131732; Value t131733 = c[4]; if (t131733.undef()) t131733 = Value(object()); Value o_60419 = t131733; 
return ({ const Value t131734 = p_60415; ({ const Value t131735[] = {Value(0.0), get(G16_60416, NM(126), SITE(89923)), Value(function(w9608, "", 1, {G16_60416, j_60418, o_60419}, 2)), pitch_60417}; invoke(t131734, NM(431), SITE(89924), t131735, uint32_t(4)); }); });
}
// step 53943
Value w9713(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value bore2_60897 = c[0]; Value s2_60898 = c[1]; Value time_60899 = c[2]; 
double dt_60900 = (num(time_60899) - num(get(self, NM(122), SITE(90444))));
if ((((dt_60900 < 0.0) || (dt_60900 > 2.0)) || (std::fabs((num(s2_60898) - num(get(self, NM(77), SITE(90445))))) > 200.0))) {
(void)({ const Value t132609 = bore2_60897; set(self, NM(95), t132609, SITE(90446)); t132609; });
}
(void)({ const Value t132610 = time_60899; set(self, NM(122), t132610, SITE(90447)); t132610; });
(void)({ const Value t132611 = s2_60898; set(self, NM(77), t132611, SITE(90448)); t132611; });
(void)({ const Value t132612 = self; const Value t132614 = get(t132612, NM(95), SITE(90449)); const Value t132615 = add(t132614, Value(({ double t132616 = (num(bore2_60897) - num(get(self, NM(95), SITE(90450)))); (t132616 * (1.0 - std::exp(((-dt_60900) / (less(bore2_60897, get(self, NM(95), SITE(90451)), 0) ? 0.26 : 0.3))))); }))); set(t132612, NM(95), t132615, SITE(90452)); t132615; });
return Value((num(get(self, NM(95), SITE(90453))) - num(bore2_60897)));
}
// brink 54475
Value w9739(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_61000 = c[0]; Value z_61001 = c[1]; 
if (less(z_61001, Value(1500.0), 1)) {
return Value(0.0);
}
Value w_61002 = get(self, NM(4), SITE(90702)); Value RG_61003 = get(self, NM(372), SITE(90703)); Value c2_61004 = ({ const Value t132902 = w_61002; ({ const Value t132903[] = {X_61000}; invoke(t132902, NM(87), SITE(90704), t132903, uint32_t(1)); }); }); double left_61005 = (num(X_61000) - num(get(c2_61004, NM(98), SITE(90705)))); double right_61006 = (num(get(c2_61004, NM(75), SITE(90706))) - num(X_61000)); bool own8_61007 = !!truthy(get(element(RG_61003, get(c2_61004, NM(89), SITE(90707))), NM(127), SITE(90708)));
if ((Jmin(left_61005, right_61006) > 2400.0)) {
return Value((own8_61007 ? 10000.0 : 0.0));
}
bool l_61008 = (left_61005 < right_61006); double d_61009 = (l_61008 ? left_61005 : right_61006); Value o_61010 = ({ const Value t132904 = w_61002; ({ const Value t132905[] = {(l_61008 ? Value((num(get(c2_61004, NM(98), SITE(90709))) - 1.0)) : add(get(c2_61004, NM(75), SITE(90710)), Value(1.0)))}; invoke(t132904, NM(87), SITE(90711), t132905, uint32_t(1)); }); });
if ((!!truthy(get(element(RG_61003, get(o_61010, NM(89), SITE(90712))), NM(127), SITE(90713))) == own8_61007)) {
return Value((own8_61007 ? 10000.0 : 0.0));
}
double id_61011 = Jround(num((l_61008 ? get(c2_61004, NM(98), SITE(90714)) : get(c2_61004, NM(75), SITE(90715))))); Value sd_61012 = get(w_61002, NM(106), SITE(90716)); double e_61013 = ({ double t132912 = ({ double t132909 = (((own8_61007 ? d_61009 : (-d_61009)) - 46.0) - (26.0 * num(({ const Value t132906[] = {sd_61012, Value(1700.0), Value((id_61011 + (num(z_61001) / 60.0)))}; call(G.noise_225, undefined, t132906, uint32_t(3)); })))); (t132909 - ({ double t132908 = (num(z_61001) * 0.3); (t132908 * num(({ const Value t132907[] = {sd_61012, Value(1701.0), Value((id_61011 + (std::log(num(z_61001)) * 2.3)))}; call(G.noise_225, undefined, t132907, uint32_t(3)); }))); })); }); (t132912 - ({ double t132911 = Jmin(9.0, (num(z_61001) * 0.06)); (t132911 * num(({ const Value t132910[] = {sd_61012, Value(1702.0), Value((num(X_61000) / (3.0 + (num(z_61001) * 0.04))))}; call(G.noise_225, undefined, t132910, uint32_t(3)); }))); })); });
return Value(((e_61013 <= 0.0) ? 0.0 : ({ double t132914 = Jmax(500.0, (num(z_61001) * 1.6)); (t132914 * num(({ const Value t132913[] = {Value(e_61013), Value(0.0), Value((40.0 + (num(z_61001) * 0.1)))}; call(G.ease_223, undefined, t132913, uint32_t(3)); }))); })));
}
// at 54627
Value w9753(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_61114 = c[0]; Value z_61115 = c[1]; 
if (({ Value t133152 = get(self, NM(422), SITE(90891)); !equal(t133152, ({ 0.0; undefined; })); })) {
return get(self, NM(422), SITE(90892));
}
double n3_61116 = 0.0;
while ((({ double t133153 = n3_61116; (t133153 < (num(lengthOf(G.Z3_1693, SITE(90893))) - 1.0)); }) && less(({ Value t133154 = G.Z3_1693; element(t133154, (n3_61116 + 1.0)); }), z_61115, 3))) {
(n3_61116 = (n3_61116 + 1.0));
}
double u_61117 = (({ double t133160 = (n3_61116 + 1.0); less(Value(t133160), lengthOf(G.Z3_1693, SITE(90894)), 0); }) ? ({ double t133159 = (num(z_61115) - num(({ Value t133155 = G.Z3_1693; element(t133155, n3_61116); }))); (t133159 / ({ Value t133158 = ({ Value t133156 = G.Z3_1693; element(t133156, (n3_61116 + 1.0)); }); (num(t133158) - num(({ Value t133157 = G.Z3_1693; element(t133157, n3_61116); }))); })); }) : 0.0); Value a2_61118 = element(({ const Value t133161 = self; ({ const Value t133162[] = {X_61114, ({ Value t133163 = G.Z3_1693; element(t133163, n3_61116); }), Value((700.0 + n3_61116))}; invoke(t133161, NM(40), SITE(90895), t133162, uint32_t(3)); }); }), 0.0);
return ((u_61117 > 0.01) ? ({ const Value t133164[] = {a2_61118, element(({ const Value t133165 = self; ({ const Value t133166[] = {X_61114, ({ Value t133167 = G.Z3_1693; element(t133167, (n3_61116 + 1.0)); }), Value((701.0 + n3_61116))}; invoke(t133165, NM(40), SITE(90896), t133166, uint32_t(3)); }); }), 0.0), Value(u_61117)}; call(G.mix3_221, undefined, t133164, uint32_t(3)); }) : a2_61118);
}
// scrub 54786
Value w9771(const Call& c) { Globals& G = *now_; (void)c;     Value s2_61244 = c[0]; 
Value l_61245 = listed({listed({Value((-0.1)), Value(0.0)})});
{ double i_61246 = 0.0;
for (; (i_61246 <= 34.0); (i_61246 = (i_61246 + 1.0))) {
{
double a2_61247 = ({ double t133339 = ((-1.3) + ((2.6 * i_61246) / 34.0)); (t133339 + (0.05 * (num(({ const Value t133338[] = {s2_61244, Value(i_61246), Value(2.0)}; call(G.hash_224, undefined, t133338, uint32_t(3)); })) - 0.5))); }); double r_61248 = (truthy(double(i32(i_61246) & i32(1.0))) ? (0.22 + (0.2 * num(({ const Value t133340[] = {s2_61244, Value(i_61246)}; call(G.hash_224, undefined, t133340, uint32_t(2)); })))) : (0.56 + (0.5 * num(({ const Value t133341[] = {s2_61244, Value(i_61246)}; call(G.hash_224, undefined, t133341, uint32_t(2)); })))));
(void)({ const Value t133342 = l_61245; ({ const Value t133343[] = {listed({Value(((std::sin(a2_61247) * r_61248) * 1.05)), Value(Jmax(0.02, (std::cos(a2_61247) * r_61248)))})}; invoke(t133342, NM(2), SITE(90988), t133343, uint32_t(1)); }); });
}
} }
(void)({ const Value t133344 = l_61245; ({ const Value t133345[] = {listed({Value(0.1), Value(0.0)})}; invoke(t133344, NM(2), SITE(90989), t133345, uint32_t(1)); }); });
return l_61245;
}
// function 54844
Value w9781(const Call& c) { (void)c;   const Value f3_61289 = c.fn->held_()[0];  Value __61290 = c[0]; Value i_61291 = c[1]; 
return ({ const Value t133414[] = {add(i_61291, Value(1.0))}; call(f3_61289, undefined, t133414, uint32_t(1)); });
}
// isola 59475
Value w9820(const Call& c) { Globals& G = *now_; (void)c;     Value K_61534 = c[0]; Value i_61535 = c[1]; Value T4_61536 = c[2]; 
Value R3_61537 = ({ const Value t133998[] = {K_61534}; call(G.river3_1760, undefined, t133998, uint32_t(1)); });
if (!truthy(R3_61537)) {
return undefined;
}
Value B12_61538 = ({ const Value t133999[] = {get(K_61534, NM(119), SITE(91333)), get(i_61535, NM(77), SITE(91334))}; call(G.far2_475, undefined, t133999, uint32_t(2)); }); double z_61539 = Jmin(470.0, (num(B12_61538) * (0.5 + (0.14 * num(({ const Value t134000 = T4_61536; ({ const Value t134001[] = {Value(6.0)}; invoke(t134000, NM(126), SITE(91335), t134001, uint32_t(1)); }); }))))));
if ((less(B12_61538, Value(420.0), 0) || ({ Value t134004 = ({ const Value t134002 = get(K_61534, NM(78), SITE(91336)); ({ const Value t134003[] = {get(i_61535, NM(77), SITE(91337)), Value(z_61539)}; invoke(t134002, NM(53), SITE(91338), t134003, uint32_t(2)); }); }); less(t134004, Value((num(get(R3_61537, NM(422), SITE(91339))) - 1.0)), 1); }))) {
return undefined;
}
double m3_61540 = ({ Value t134005 = get(K_61534, NM(181), SITE(91340)); (num(t134005) / num(add(Value(z_61539), get(K_61534, NM(285), SITE(91341))))); }); Value P14_61541 = ({ const Value t134006[] = {K_61534, ({ Obj* t134007 = object(4); copyInto(t134007, T4_61536); t134007->put(NM(83), ({ const Value t134008 = K_61534; ({ const Value t134009[] = {get(i_61535, NM(77), SITE(91342)), Value(z_61539)}; invoke(t134008, NM(296), SITE(91343), t134009, uint32_t(2)); }); })); t134007->put(NM(8), ({ const Value t134010 = K_61534; ({ const Value t134011[] = {get(R3_61537, NM(422), SITE(91344)), Value(z_61539)}; invoke(t134010, NM(297), SITE(91345), t134011, uint32_t(2)); }); })); t134007->put(NM(235), Value(m3_61540)); Value{t134007}; }), made(SHAPE(1583), {Value((less(({ const Value t134012 = T4_61536; ({ const Value t134013[] = {Value(1.0)}; invoke(t134012, NM(126), SITE(91346), t134013, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(0.8)})}; call(G.kit2_1771, undefined, t134006, uint32_t(3)); });
(void)({ const Value t134014 = P14_61541; ({ const Value t134015[] = {listed({listed({Value((-122.0)), Value((-1.0))}), listed({Value((-116.0)), Value(3.0)}), listed({Value(116.0), Value(3.0)}), listed({Value(124.0), Value((-1.0))})}), G.STONE2_1763}; invoke(t134014, NM(245), SITE(91347), t134015, uint32_t(2)); }); });
(void)({ const Value t134016 = P14_61541; ({ const Value t134017[] = {Value((-106.0)), Value(3.0), Value(84.0), Value(17.0), listed({Value(226.0), Value(206.0), Value(166.0)})}; invoke(t134016, NM(82), SITE(91348), t134017, uint32_t(5)); }); });
(void)({ const Value t134018 = P14_61541; ({ const Value t134019[] = {Value((-103.0)), Value(5.0), Value(17.0), Value(3.0), Value(4.8), Value(5.0), Value(1.7), Value(2.8), get(i_61535, NM(106), SITE(91349))}; invoke(t134018, NM(254), SITE(91350), t134019, uint32_t(9)); }); });
(void)({ const Value t134020 = P14_61541; ({ const Value t134021[] = {listed({listed({Value((-108.0)), Value(20.0)}), listed({Value((-103.0)), Value(24.0)}), listed({Value((-26.0)), Value(24.0)}), listed({Value((-20.0)), Value(20.0)})}), ({ const Value t134022 = P14_61541; ({ const Value t134023[] = {G.TERRA_1762}; invoke(t134022, NM(249), SITE(91351), t134023, uint32_t(1)); }); })}; invoke(t134020, NM(245), SITE(91352), t134021, uint32_t(2)); }); });
(void)({ const Value t134024 = P14_61541; ({ const Value t134025[] = {Value((-72.0)), Value(20.0), Value(16.0), Value(9.0), listed({Value(226.0), Value(206.0), Value(166.0)})}; invoke(t134024, NM(82), SITE(91353), t134025, uint32_t(5)); }); });
(void)({ const Value t134026 = P14_61541; ({ const Value t134027[] = {listed({listed({Value((-74.0)), Value(29.0)}), listed({Value((-64.0)), Value(35.0)}), listed({Value((-54.0)), Value(29.0)})}), ({ const Value t134028 = P14_61541; ({ const Value t134029[] = {G.TERRA_1762}; invoke(t134028, NM(249), SITE(91354), t134029, uint32_t(1)); }); })}; invoke(t134026, NM(245), SITE(91355), t134027, uint32_t(2)); }); });
{ double e_61542 = 0.0;
for (; (e_61542 < 5.0); (e_61542 = (e_61542 + 1.0))) {
(void)({ const Value t134031 = P14_61541; ({ const Value t134032[] = {Value((20.0 + (e_61542 * 8.0))), Value((3.0 + (e_61542 * 5.0))), Value((84.0 - (e_61542 * 16.0))), Value(5.0), (truthy(double(i32(e_61542) & i32(1.0))) ? listed({Value(128.0), Value(148.0), Value(96.0)}) : listed({Value(214.0), Value(206.0), Value(188.0)}))}; invoke(t134031, NM(82), SITE(91356), t134032, uint32_t(5)); }); });
} }
{ double e_61543 = 0.0;
for (; (e_61543 < 9.0); (e_61543 = (e_61543 + 1.0))) {
if (!(e_61543 == 4.0)) {
(void)({ const Value t134034[] = {P14_61541, Value((24.0 + (e_61543 * 9.4))), Value((6.0 + (({ double t134035 = e_61543; Jmin(t134035, (8.0 - e_61543)); }) * 5.0))), Value(9.0), Value(e_61543)}; call(G.cypress_1769, undefined, t134034, uint32_t(5)); });
}
} }
(void)({ const Value t134036 = P14_61541; ({ const Value t134037[] = {Value(56.0), Value(28.0), Value(12.0), Value(7.0), listed({Value(214.0), Value(206.0), Value(188.0)})}; invoke(t134036, NM(82), SITE(91357), t134037, uint32_t(5)); }); });
(void)({ const Value t134038 = P14_61541; ({ const Value t134039[] = {Value((-10.0)), Value(3.0), Value(17.0), TX(82), Value(1.0)}; invoke(t134038, NM(261), SITE(91358), t134039, uint32_t(5)); }); });
(void)({ const Value t134040 = P14_61541; ({ const Value t134041[] = {Value(4.0), Value(3.0), Value(20.0), TX(82), Value(2.0)}; invoke(t134040, NM(261), SITE(91359), t134041, uint32_t(5)); }); });
(void)({ const Value t134042 = P14_61541; ({ const Value t134043[] = {Value(12.0), Value(3.0), Value(14.0), TX(82), Value(4.0)}; invoke(t134042, NM(261), SITE(91360), t134043, uint32_t(5)); }); });
(void)({ const Value t134044 = P14_61541; ({ const Value t134045[] = {listed({listed({Value((-106.0)), Value(3.0)}), listed({Value((-106.0)), Value(20.0)}), listed({Value((-22.0)), Value(20.0)}), listed({Value((-22.0)), Value(3.0)})}), Value(0.4), Value(0.1)}; invoke(t134044, NM(252), SITE(91361), t134045, uint32_t(3)); }); });
(void)({ const Value t134046[] = {K_61534, P14_61541, Value((-116.0)), Value(118.0), Value(12.0)}; call(G.mirror_403, undefined, t134046, uint32_t(5)); });
return undefined;
}
// snowy 60115
Value w9871(const Call& c) { (void)c;     Value K_61943 = c[0]; 
return Value(less(get(K_61943, NM(332), SITE(92091)), Value(0.4), 1));
}
// vineyards 60502
Value w9922(const Call& c) { Globals& G = *now_; (void)c;     Value sd_62162 = c[0]; Value X_62163 = c[1]; 
return Value((116.0 + (16.0 * num(({ const Value t135809[] = {sd_62162, Value(1424.0), Value((num(X_62163) / 1500.0))}; call(G.noise_225, undefined, t135809, uint32_t(3)); })))));
}
// has3 60535
Value w9930(const Call& c) { (void)c;     Value K_62215 = c[0]; Value k_62216 = c[1]; 
return ({ const Value t135858 = element(({ Value t135856 = get(K_62215, NM(372), SITE(92469)); element(t135856, get(K_62215, NM(373), SITE(92470))); }), k_62216); truthy(t135858) ? t135858 : element(({ Value t135857 = get(K_62215, NM(372), SITE(92471)); element(t135857, get(K_62215, NM(375), SITE(92472))); }), k_62216); });
}
// applecrates 61341
Value w10022(const Call& c) { Globals& G = *now_; (void)c;     Value K_62579 = c[0]; Value q2_62580 = c[1]; Value T4_62581 = c[2]; 
Value P14_62582 = f126(K_62579, T4_62581, undefined);
{ double e_62583 = 0.0;
for (; (e_62583 < 5.0); (e_62583 = (e_62583 + 1.0))) {
{ double u_62584 = 0.0;
for (; ({ double t136545 = u_62584; (t136545 < ((e_62583 < 2.0) ? 3.0 : ((e_62583 < 4.0) ? 2.0 : 1.0))); }); (u_62584 = (u_62584 + 1.0))) {
{
(void)({ const Value t136546 = P14_62582; ({ const Value t136547[] = {Value(((-3.0) + (e_62583 * 1.35))), Value((u_62584 * 0.85)), Value(1.25), Value(0.8), listed({Value(176.0), Value(138.0), Value(92.0)})}; invoke(t136546, NM(82), SITE(92939), t136547, uint32_t(5)); }); });
(void)({ const Value t136548 = P14_62582; ({ const Value t136549[] = {Value(((-2.9) + (e_62583 * 1.35))), Value(((u_62584 * 0.85) + 0.62)), Value(1.05), Value(0.22), (truthy(double(i32(e_62583) & i32(1.0))) ? listed({Value(190.0), Value(56.0), Value(46.0)}) : listed({Value(170.0), Value(178.0), Value(74.0)})), Value(false)}; invoke(t136548, NM(82), SITE(92940), t136549, uint32_t(6)); }); });
}
} }
} }
if (truthy(({ const Value t136550[] = {K_62579}; call(G.out4_1853, undefined, t136550, uint32_t(1)); }))) {
{
(void)({ const Value t136551[] = {K_62579, q2_62580, Value((-4.4)), made(SHAPE(1603), {Value(1.0), TX(625), Value(2.0), TX(6608)})}; call(G.one3_1856, undefined, t136551, uint32_t(4)); });
(void)({ const Value t136552 = K_62579; ({ const Value t136553[] = {made(SHAPE(1604), {TX(1798), add(get(q2_62580, NM(77), SITE(92941)), Value(7.5)), Value(1.0), Value(0.0), Value(3.6), Value(1.0), TX(7367), Value(0.0)}), get(q2_62580, NM(108), SITE(92942)), Value(function(w10023, "", 1, {K_62579, q2_62580}, 2))}; invoke(t136552, NM(1475), SITE(92943), t136553, uint32_t(3)); }); });
}
}
return undefined;
}
// iceposts 61430
Value w10032(const Call& c) { Globals& G = *now_; (void)c;     Value K_62632 = c[0]; Value q2_62633 = c[1]; Value T4_62634 = c[2]; 
Value P14_62635 = f126(K_62632, T4_62634, undefined);
(void)({ const Value t136651 = listed({listed({TX(7377), Value((-8.0))}), listed({TX(7378), Value(0.0)}), listed({TX(7379), Value(8.0)})}); ({ const Value t136652[] = {Value(function(w10033, "", 1, {P14_62635}, 2))}; invoke(t136651, NM(21), SITE(93005), t136652, uint32_t(1)); }); });
if (truthy(({ const Value t136653[] = {K_62632}; call(G.out4_1853, undefined, t136653, uint32_t(1)); }))) {
{
(void)({ const Value t136654[] = {K_62632, q2_62633, Value(2.0), made(SHAPE(187), {Value((-1.0)), TX(72)})}; call(G.one3_1856, undefined, t136654, uint32_t(4)); });
(void)({ const Value t136655[] = {K_62632, q2_62633, Value(3.0), made(SHAPE(187), {Value((-1.0)), TX(624)}), Value(1.0)}; call(G.one3_1856, undefined, t136655, uint32_t(5)); });
}
}
return undefined;
}
// roof 61961
Value w10077(const Call& c) { (void)c;     Value K_62809 = c[0]; Value i_62810 = c[1]; Value B12_62811 = c[2]; Value T4_62812 = c[3]; Value box10_62813 = c[4]; 
const Value t137050 = K_62809; needObject(t137050); Value c2_62814 = get(t137050, NM(128), SITE(93247)); Value css12_62815 = get(t137050, NM(233), SITE(93248)); Value L3_62816 = get(t137050, NM(171), SITE(93249)); Value F6_62817 = ({ const Value t137051[] = {Value(22.0)}; call(box10_62813, undefined, t137051, uint32_t(1)); }); double y_62818 = 4.5; Value wood4_62819 = ({ const Value t137052 = T4_62812; ({ const Value t137053[] = {listed({Value(128.0), Value(90.0), Value(60.0)})}; invoke(t137052, NM(633), SITE(93250), t137053, uint32_t(1)); }); }); Value snow2_62820 = get(K_62809, NM(332), SITE(93251));
for (Walk t137054(listed({Value((-12.0)), Value(12.0)})); t137054.next();) { Value x_62822 = t137054.now();
{
(void)({ const Value t137055 = B12_62811; ({ const Value t137056[] = {Value((num(x_62822) - 0.16)), Value(0.0), Value(0.32), Value(y_62818), wood4_62819}; invoke(t137055, NM(214), SITE(93252), t137056, uint32_t(5)); }); });
(void)({ const Value t137057 = B12_62811; ({ const Value t137058[] = {listed({listed({listed({x_62822, Value(3.4)}), listed({add(x_62822, Value((less(x_62822, Value(0.0), 0) ? 1.4 : (-1.4)))), Value(y_62818)})})}), Value(2.2), Value(0.9), listed({Value(128.0), Value(90.0), Value(60.0)})}; invoke(t137057, NM(246), SITE(93253), t137058, uint32_t(4)); }); });
}
}
(void)({ const Value t137059 = c2_62814; invoke(t137059, NM(159), SITE(93254), nullptr, uint32_t(0)); });
(void)({ const Value t137060 = c2_62814; ({ const Value t137061[] = {({ const Value t137062 = B12_62811; ({ const Value t137063[] = {Value((-13.4))}; invoke(t137062, NM(83), SITE(93255), t137063, uint32_t(1)); }); }), ({ const Value t137064 = B12_62811; ({ const Value t137065[] = {Value(y_62818)}; invoke(t137064, NM(241), SITE(93256), t137065, uint32_t(1)); }); })}; invoke(t137060, NM(166), SITE(93257), t137061, uint32_t(2)); }); });
(void)({ const Value t137066 = c2_62814; ({ const Value t137067[] = {({ const Value t137068 = B12_62811; ({ const Value t137069[] = {Value(13.4)}; invoke(t137068, NM(83), SITE(93258), t137069, uint32_t(1)); }); }), ({ const Value t137070 = B12_62811; ({ const Value t137071[] = {Value(y_62818)}; invoke(t137070, NM(241), SITE(93259), t137071, uint32_t(1)); }); })}; invoke(t137066, NM(165), SITE(93260), t137067, uint32_t(2)); }); });
(void)({ const Value t137072 = c2_62814; ({ const Value t137073[] = {({ const Value t137074 = F6_62817; ({ const Value t137075[] = {Value(13.4)}; invoke(t137074, NM(83), SITE(93261), t137075, uint32_t(1)); }); }), ({ const Value t137076 = F6_62817; ({ const Value t137077[] = {Value(y_62818)}; invoke(t137076, NM(241), SITE(93262), t137077, uint32_t(1)); }); })}; invoke(t137072, NM(165), SITE(93263), t137073, uint32_t(2)); }); });
(void)({ const Value t137078 = c2_62814; ({ const Value t137079[] = {({ const Value t137080 = F6_62817; ({ const Value t137081[] = {Value((-13.4))}; invoke(t137080, NM(83), SITE(93264), t137081, uint32_t(1)); }); }), ({ const Value t137082 = F6_62817; ({ const Value t137083[] = {Value(y_62818)}; invoke(t137082, NM(241), SITE(93265), t137083, uint32_t(1)); }); })}; invoke(t137078, NM(165), SITE(93266), t137079, uint32_t(2)); }); });
(void)({ const Value t137084 = c2_62814; invoke(t137084, NM(164), SITE(93267), nullptr, uint32_t(0)); });
(void)({ const Value t137090 = ({ const Value t137085[] = {({ const Value t137086 = K_62809; ({ const Value t137087[] = {({ const Value t137088 = T4_62812; ({ const Value t137089[] = {listed({Value(96.0), Value(70.0), Value(48.0)})}; invoke(t137088, NM(633), SITE(93268), t137089, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.5 * num(get(L3_62816, NM(203), SITE(93269)))))}; invoke(t137086, NM(234), SITE(93270), t137087, uint32_t(3)); }); })}; call(css12_62815, undefined, t137085, uint32_t(1)); }); set(c2_62814, NM(25), t137090, SITE(93271)); t137090; });
(void)({ const Value t137091 = c2_62814; invoke(t137091, NM(161), SITE(93272), nullptr, uint32_t(0)); });
(void)({ const Value t137092 = B12_62811; ({ const Value t137093[] = {listed({listed({Value((-14.0)), Value((y_62818 - 0.1))}), listed({Value((-12.6)), Value((y_62818 + 1.5))}), listed({Value(12.6), Value((y_62818 + 1.5))}), listed({Value(14.0), Value((y_62818 - 0.1))})}), ({ const Value t137094 = T4_62812; ({ const Value t137095[] = {listed({Value(112.0), Value(82.0), Value(62.0)})}; invoke(t137094, NM(633), SITE(93273), t137095, uint32_t(1)); }); })}; invoke(t137092, NM(278), SITE(93274), t137093, uint32_t(2)); }); });
Value l_62821 = Value(array());
{ double e_62823 = 1.0;
for (; (e_62823 < 4.0); (e_62823 = (e_62823 + 1.0))) {
(void)({ const Value t137097 = l_62821; ({ const Value t137098[] = {listed({listed({Value(((-14.0) + ((1.4 * e_62823) / 4.0))), Value(((y_62818 - 0.1) + ((1.6 * e_62823) / 4.0)))}), listed({Value((14.0 - ((1.4 * e_62823) / 4.0))), Value(((y_62818 - 0.1) + ((1.6 * e_62823) / 4.0)))})})}; invoke(t137097, NM(2), SITE(93275), t137098, uint32_t(1)); }); });
} }
(void)({ const Value t137099 = B12_62811; ({ const Value t137100[] = {l_62821, Value(0.8), Value(0.4)}; invoke(t137099, NM(246), SITE(93276), t137100, uint32_t(3)); }); });
if (less(snow2_62820, Value(0.3), 1)) {
(void)({ const Value t137101 = B12_62811; ({ const Value t137102[] = {listed({listed({Value((-14.0)), Value((y_62818 + 0.1))}), listed({Value((-12.7)), Value((y_62818 + 1.5))}), listed({Value((-12.4)), Value(((y_62818 + 1.5) + (0.4 * num(snow2_62820))))}), listed({Value(12.4), Value(((y_62818 + 1.5) + (0.4 * num(snow2_62820))))}), listed({Value(12.7), Value((y_62818 + 1.5))}), listed({Value(14.0), Value((y_62818 + 0.1))}), listed({Value(12.4), Value((y_62818 + 0.9))}), listed({Value(6.0), Value((y_62818 + 0.7))}), listed({Value(0.0), Value((y_62818 + 1.0))}), listed({Value((-7.0)), Value((y_62818 + 0.75))})}), ({ const Value t137103 = K_62809; ({ const Value t137104[] = {get(L3_62816, NM(78), SITE(93277)), listed({Value(222.0), Value(228.0), Value(234.0)}), Value((0.22 + (0.64 * num(get(L3_62816, NM(263), SITE(93278))))))}; invoke(t137103, NM(234), SITE(93279), t137104, uint32_t(3)); }); }), Value(false)}; invoke(t137101, NM(278), SITE(93280), t137102, uint32_t(3)); }); });
}
(void)({ const Value t137105 = B12_62811; ({ const Value t137106[] = {Value((-13.8)), Value((y_62818 - 0.32)), Value(27.6), Value(0.3), wood4_62819}; invoke(t137105, NM(214), SITE(93281), t137106, uint32_t(5)); }); });
(void)({ const Value t137107 = B12_62811; ({ const Value t137108[] = {get(i_62810, NM(64), SITE(93282)), Value(0.0), Value((y_62818 + 0.45)), Value(0.74), ({ const Value t137109[] = {listed({Value(240.0), Value(230.0), Value(206.0)}), Value(0.92)}; call(css12_62815, undefined, t137109, uint32_t(2)); }), Value(700.0), TX(11)}; invoke(t137107, NM(37), SITE(93283), t137108, uint32_t(7)); }); });
if (less(get(L3_62816, NM(203), SITE(93284)), Value(0.01), 1)) {
{
(void)({ const Value t137113 = ({ const Value t137110[] = {listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.9 * num(({ const Value t137111 = L3_62816; ({ const Value t137112[] = {Value(0.4), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t137111, NM(101), SITE(93285), t137112, uint32_t(4)); }); }))))}; call(css12_62815, undefined, t137110, uint32_t(2)); }); set(c2_62814, NM(25), t137113, SITE(93286)); t137113; });
{ double e_62824 = (-10.0);
for (; (e_62824 <= 10.0); (void)(e_62824 = (e_62824 + 4.0))) {
(void)({ const Value t137115 = c2_62814; ({ const Value t137116[] = {({ const Value t137117 = B12_62811; ({ const Value t137118[] = {Value(e_62824)}; invoke(t137117, NM(83), SITE(93287), t137118, uint32_t(1)); }); }), ({ const Value t137119 = B12_62811; ({ const Value t137120[] = {Value((y_62818 - 0.34))}; invoke(t137119, NM(241), SITE(93288), t137120, uint32_t(1)); }); }), Value((1.4 * num(get(B12_62811, NM(235), SITE(93289))))), Value(1.6)}; invoke(t137115, NM(44), SITE(93290), t137116, uint32_t(4)); }); });
} }
}
}
return undefined;
}
// yucca 62250
Value w10124(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t137415[] = {Value(5.0), G.yucca_1903}; call(G.set3_1894, undefined, t137415, uint32_t(2)); });
}
// function 65739
Value w10383(const Call& c) { (void)c;     Value p_64246 = c[0]; 
return element(p_64246, 1.0);
}
// function 66472
Value w10451(const Call& c) { (void)c;   const Value K_64676 = c.fn->held_()[0]; const Value P14_64679 = c.fn->held_()[1];  const Value t141759 = listOf(c[0]); Value a2_64695 = element(t141759, 0.0); Value b_64696 = element(t141759, 1.0); Value e_64697 = c[1]; 
return ({ const Value t141760 = get(K_64676, NM(128), SITE(96112)); const Value t141761 = element(t141760, (truthy(e_64697) ? TX(102) : TX(103))); ({ const Value t141762[] = {({ const Value t141763 = P14_64679; ({ const Value t141764[] = {a2_64695}; invoke(t141763, NM(83), SITE(96113), t141764, uint32_t(1)); }); }), ({ const Value t141765 = P14_64679; ({ const Value t141766[] = {b_64696}; invoke(t141765, NM(241), SITE(96114), t141766, uint32_t(1)); }); })}; call(t141761, t141760, t141762, uint32_t(2)); }); });
}
// oldsawmill 66564
Value w10461(const Call& c) { Globals& G = *now_; (void)c;     Value K_64742 = c[0]; Value i_64743 = c[1]; Value T4_64744 = c[2]; 
Value P14_64745 = ({ const Value t141926[] = {K_64742, T4_64744, made(SHAPE(183), {Value((less(({ const Value t141927 = T4_64744; ({ const Value t141928[] = {Value(1.0)}; invoke(t141927, NM(126), SITE(96225), t141928, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2039, undefined, t141926, uint32_t(3)); });
(void)({ const Value t141929 = P14_64745; ({ const Value t141930[] = {listed({listed({Value((-16.0)), Value((-1.0))}), listed({Value((-14.6)), Value(8.0)}), listed({Value((-11.0)), Value(13.0)}), listed({Value((-10.0)), Value(14.6)}), listed({Value((-6.0)), Value(14.6)}), listed({Value((-5.0)), Value(13.0)}), listed({Value((-1.4)), Value(8.0)}), listed({Value(0.0), Value((-1.0))})}), listed({Value(150.0), Value(92.0), Value(66.0)})}; invoke(t141929, NM(245), SITE(96226), t141930, uint32_t(2)); }); });
(void)({ const Value t141931 = P14_64745; ({ const Value t141932[] = {listed({listed({Value((-7.0)), Value(14.6)}), listed({Value((-6.0)), Value(14.6)}), listed({Value((-5.0)), Value(13.0)}), listed({Value((-1.4)), Value(8.0)}), listed({Value(0.0), Value((-1.0))}), listed({Value((-6.0)), Value((-1.0))})}), Value(0.2)}; invoke(t141931, NM(250), SITE(96227), t141932, uint32_t(2)); }); });
(void)({ const Value t141933 = P14_64745; ({ const Value t141934[] = {listed({listed({listed({Value((-15.4)), Value(3.0)}), listed({Value((-0.6)), Value(3.0)})}), listed({listed({Value((-14.6)), Value(8.0)}), listed({Value((-1.4)), Value(8.0)})}), listed({listed({Value((-11.0)), Value(13.0)}), listed({Value((-5.0)), Value(13.0)})})}), listed({Value(112.0), Value(68.0), Value(50.0)}), Value(0.9)}; invoke(t141933, NM(246), SITE(96228), t141934, uint32_t(3)); }); });
(void)({ const Value t141935 = P14_64745; ({ const Value t141936[] = {Value(5.0), Value((-1.0)), Value(22.0), Value(5.0), listed({Value(148.0), Value(124.0), Value(100.0)})}; invoke(t141935, NM(82), SITE(96229), t141936, uint32_t(5)); }); });
(void)({ const Value t141937 = P14_64745; ({ const Value t141938[] = {listed({listed({Value(4.0), Value(3.8)}), listed({Value(4.0), Value(4.4)}), listed({Value(16.0), Value(8.4)}), listed({Value(28.0), Value(4.4)}), listed({Value(28.0), Value(3.8)}), listed({Value(16.0), Value(7.6)})}), listed({Value(150.0), Value(104.0), Value(82.0)})}; invoke(t141937, NM(245), SITE(96230), t141938, uint32_t(2)); }); });
(void)({ const Value t141939 = P14_64745; ({ const Value t141940[] = {Value(9.0), Value(0.0), Value(6.0), Value(3.4), listed({Value(56.0), Value(48.0), Value(44.0)})}; invoke(t141939, NM(82), SITE(96231), t141940, uint32_t(5)); }); });
(void)({ const Value t141941 = P14_64745; ({ const Value t141942[] = {listed({listed({listed({Value(16.0), Value(0.0)}), listed({Value(16.0), Value(6.0)})}), listed({listed({Value(21.0), Value(0.0)}), listed({Value(21.0), Value(5.0)})})}), listed({Value(120.0), Value(98.0), Value(78.0)}), Value(1.2)}; invoke(t141941, NM(246), SITE(96232), t141942, uint32_t(3)); }); });
{ double e_64746 = 0.0;
for (; (e_64746 < 9.0); (e_64746 = (e_64746 + 1.0))) {
(void)({ const Value t141944 = P14_64745; ({ const Value t141945[] = {Value(({ double t141946 = ((-28.0) + (Jmod(e_64746, 5.0) * 1.5)); (t141946 + ((e_64746 > 4.0) ? 0.75 : 0.0)); })), Value((0.6 + ((e_64746 > 4.0) ? 1.25 : 0.0))), Value(0.72), listed({Value(166.0), Value(150.0), Value(130.0)})}; invoke(t141944, NM(231), SITE(96233), t141945, uint32_t(4)); }); });
} }
return undefined;
}
// W8 66829
double f10483(double u_64911) { 
return (110.0 + (420.0 * Jpow(u_64911, 0.7)));
}
// function 68010
Value w10624(const Call& c) { (void)c;     const Value t144285 = listOf(c[0]); Value a2_65672 = element(t144285, 0.0); Value b_65673 = element(t144285, 1.0); 
return listed({Value(({ double t144286 = (num(a2_65672) * 0.95); (t144286 - (num(b_65673) * 0.3)); })), Value(({ double t144287 = (4.8 + (num(b_65673) * 0.95)); (t144287 + (num(a2_65672) * 0.3)); }))});
}
// convoy 68042
Value w10627(const Call& c) { Globals& G = *now_; (void)c;     Value K_65689 = c[0]; Value q2_65690 = c[1]; Value T4_65691 = c[2]; 
Value g_65692 = ({ const Value t144318[] = {K_65689, Value(360.0), Value(11.0), ({ const Value t144319 = T4_65691; ({ const Value t144320[] = {Value(1.0)}; invoke(t144319, NM(126), SITE(97687), t144320, uint32_t(1)); }); }), Value((less(({ const Value t144321 = T4_65691; ({ const Value t144322[] = {Value(2.0)}; invoke(t144321, NM(126), SITE(97688), t144322, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.run_398, undefined, t144318, uint32_t(5)); }); double d_65693 = (less(({ const Value t144323 = T4_65691; ({ const Value t144324[] = {Value(2.0)}; invoke(t144323, NM(126), SITE(97689), t144324, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0));
{ double e_65694 = 0.0;
for (; (e_65694 < 4.0); (e_65694 = (e_65694 + 1.0))) {
(void)({ const Value t144326 = K_65689; ({ const Value t144327[] = {made(SHAPE(394), {(truthy(Jmod(e_65694, 3.0)) ? TX(7856) : TX(1284)), Value(({ Value t144328 = add(get(q2_65690, NM(77), SITE(97690)), g_65692); (num(t144328) - ((d_65693 * e_65694) * 22.0)); })), Value(d_65693), Value(11.0), Value((truthy(Jmod(e_65694, 3.0)) ? 7.0 : 5.4)), TX(7857), Value((num(g_65692) * d_65693))}), get(q2_65690, NM(108), SITE(97691)), Value(function(w10628, "", 1, {K_65689, q2_65690}, 2))}; invoke(t144326, NM(1475), SITE(97692), t144327, uint32_t(3)); }); });
} }
if (less(get(get(K_65689, NM(120), SITE(97693)), NM(488), SITE(97694)), Value(0.3), 0)) {
(void)({ const Value t144329 = K_65689; ({ const Value t144330[] = {Value((num(add(get(q2_65690, NM(77), SITE(97695)), g_65692)) - (d_65693 * 70.0))), Value(function(w10629, "", 1, {K_65689, q2_65690}, 2)), get(q2_65690, NM(108), SITE(97696)), Value(d_65693), Value(8.0), Value(40.0), Value(3.0), Value(0.24), Value(11.0)}; invoke(t144329, NM(665), SITE(97697), t144330, uint32_t(9)); }); });
}
return undefined;
}
// function 68045
Value w10629(const Call& c) { (void)c;   const Value K_65689 = c.fn->held_()[0]; const Value q2_65690 = c.fn->held_()[1];  Value X_65696 = c[0]; 
return ({ const Value t144333 = get(K_65689, NM(78), SITE(97701)); ({ const Value t144334[] = {X_65696, get(q2_65690, NM(108), SITE(97702))}; invoke(t144333, NM(53), SITE(97703), t144334, uint32_t(2)); }); });
}
// function 68424
Value w10675(const Call& c) { (void)c;   const Value z_65945 = c.fn->held_()[0]; const Value K_65943 = c.fn->held_()[1];  Value X_65952 = c[0]; 
return (less(z_65945, Value(52.0), 0) ? ({ const Value t144975 = get(K_65943, NM(119), SITE(98124)); ({ const Value t144976[] = {X_65952}; invoke(t144975, NM(40), SITE(98125), t144976, uint32_t(1)); }); }) : ({ const Value t144977 = get(K_65943, NM(78), SITE(98126)); ({ const Value t144978[] = {X_65952, z_65945}; invoke(t144977, NM(53), SITE(98127), t144978, uint32_t(2)); }); }));
}
// function 68674
Value w10696(const Call& c) { (void)c;     Value u_66115 = c[0]; 
return listed({Value((-num(f10692((58.0 + (num(u_66115) * 92.0)))))), Value((58.0 + (num(u_66115) * 92.0)))});
}
// h4 68988
Value f10722(double q2_66324, Value i_66305, Box* e_66316, Value z_66311) { Globals& G = *now_; 
return ({ const Value t146059[] = {get(i_66305, NM(106), SITE(98753)), e_66316->v, add(Value(q2_66324), z_66311)}; call(G.hash_224, undefined, t146059, uint32_t(3)); });
}
// hot 69311
Value w10736(const Call& c) { (void)c;     Value e_66376 = c[0]; 
return Value((((less(get(e_66376, NM(203), SITE(98845)), Value(0.3), 0) && less(get(e_66376, NM(323), SITE(98846)), Value(22.0), 1)) && less(get(get(e_66376, NM(120), SITE(98847)), NM(104), SITE(98848)), Value(17.0), 1)) && less(get(get(e_66376, NM(120), SITE(98849)), NM(488), SITE(98850)), Value(0.2), 0)));
}
// lobe 69726
Value w10757(const Call& c) { Globals& G = *now_; (void)c;     Value s2_66434 = c[0]; Value x_66435 = c[1]; Value y_66436 = c[2]; Value rx_66437 = c[3]; Value ry_66438 = c[4]; Value t146210 = c[5]; if (t146210.undef()) t146210 = Value(14.0); Value n3_66439 = t146210; Value t146211 = c[6]; if (t146211.undef()) t146211 = Value(0.16); Value rough_66440 = t146211; 
Value l_66441 = Value(array());
{ double e_66442 = 0.0;
for (; less(Value(e_66442), n3_66439, 0); (e_66442 = (e_66442 + 1.0))) {
{
double a2_66443 = ({ double t146213 = (e_66442 / num(n3_66439)); (t146213 * G.TAU36_2113); }); double k_66444 = ({ double t146217 = (1.0 - num(rough_66440)); (t146217 + ({ double t146216 = ({ double t146215 = (2.0 * num(rough_66440)); (t146215 * num(({ const Value t146214[] = {s2_66434, Value(e_66442), n3_66439}; call(G.hash_224, undefined, t146214, uint32_t(3)); }))); }); (t146216 * (truthy(double(i32(e_66442) & i32(1.0))) ? 0.7 : 1.0)); })); });
(void)({ const Value t146218 = l_66441; ({ const Value t146219[] = {listed({add(x_66435, Value(((std::cos(a2_66443) * num(rx_66437)) * k_66444))), Value(Jmax(0.01, num(add(y_66436, Value(((std::sin(a2_66443) * num(ry_66438)) * k_66444))))))})}; invoke(t146218, NM(2), SITE(98868), t146219, uint32_t(1)); }); });
}
} }
return l_66441;
}
// papyrus 69933
Value w10809(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t146501[] = {({ const Value t146502[] = {Value(5.0), G.reed_2133}; call(G.set5_2114, undefined, t146502, uint32_t(2)); })}; call(G.bare2_2138, undefined, t146501, uint32_t(1)); });
}
// function 71102
Value w10972(const Call& c) { (void)c;   const Value K_67431 = c.fn->held_()[0]; const Value k_67435 = c.fn->held_()[1]; const Value i_67432 = c.fn->held_()[2];   
{ double j_67436 = 0.0;
for (; (j_67436 < 5.0); (j_67436 = (j_67436 + 1.0))) {
(void)({ const Value t148440 = K_67431; ({ const Value t148441[] = {k_67435, Value(({ double t148443 = (num(get(i_67432, NM(77), SITE(100156))) - 9.5); (t148443 + ({ double t148442 = j_67436; (t148442 * (equal(k_67435, TX(1235)) ? 1.5 : 2.6)); })); })), Value((num(get(i_67432, NM(108), SITE(100157))) - 1.0)), made(SHAPE(1751), {Value((truthy(double(i32(j_67436) & i32(1.0))) ? (-1.0) : 1.0)), Value(((std::sin(({ double t148444 = (num(get(K_67431, NM(123), SITE(100158))) * 0.3); (t148444 + (j_67436 * 2.0)); })) > 0.0) ? 0.7 : 0.0)), TX(7993), TX(7993), ({ Value t148445 = get(K_67431, NM(123), SITE(100159)); add(t148445, Value(j_67436)); }), Value(double(i32(j_67436) & i32(3.0)))})}; invoke(t148440, NM(946), SITE(100160), t148441, uint32_t(4)); }); });
} }
return undefined;
}
// g 71304
Value f10994(Value z_67567, Value PY_67563, Value y_67564) { 
return ({ const Value t148919[] = {y_67564, z_67567}; call(PY_67563, undefined, t148919, uint32_t(2)); });
}
// oldstation 71509
Value w11009(const Call& c) { Globals& G = *now_; (void)c;     Value K_67688 = c[0]; Value i_67689 = c[1]; Value T4_67690 = c[2]; 
if (!truthy(({ const Value t149299[] = {K_67688, i_67689, Value((-18.0)), Value(18.0)}; call(G.wide2_2179, undefined, t149299, uint32_t(4)); }))) {
return undefined;
}
Value P14_67691 = ({ const Value t149300[] = {K_67688, i_67689, T4_67690}; call(G.at5_2178, undefined, t149300, uint32_t(3)); }); Value wall4_67692 = ({ const Value t149301 = T4_67690; ({ const Value t149302[] = {listed({Value(214.0), Value(178.0), Value(138.0)})}; invoke(t149301, NM(240), SITE(100761), t149302, uint32_t(1)); }); }); Value rail3_67693 = ({ const Value t149303 = T4_67690; ({ const Value t149304[] = {listed({Value(122.0), Value(82.0), Value(64.0)})}; invoke(t149303, NM(240), SITE(100762), t149304, uint32_t(1)); }); });
(void)({ const Value t149305 = P14_67691; ({ const Value t149306[] = {Value((-7.0)), Value(0.0), Value(14.0), Value(3.8), wall4_67692}; invoke(t149305, NM(82), SITE(100763), t149306, uint32_t(5)); }); });
(void)({ const Value t149307 = P14_67691; ({ const Value t149308[] = {listed({listed({Value((-7.6)), Value(3.7)}), listed({Value((-5.8)), Value(6.0)}), listed({Value(1.0), Value(6.0)}), listed({Value(2.0), Value(5.0)}), listed({Value(2.6), Value(5.8)}), listed({Value(5.8), Value(6.0)}), listed({Value(7.6), Value(3.7)})}), ({ const Value t149309 = T4_67690; ({ const Value t149310[] = {listed({Value(150.0), Value(92.0), Value(72.0)})}; invoke(t149309, NM(240), SITE(100764), t149310, uint32_t(1)); }); })}; invoke(t149307, NM(245), SITE(100765), t149308, uint32_t(2)); }); });
for (Walk t149311(listed({Value((-5.6)), Value((-2.8)), Value(3.2)})); t149311.next();) { Value a2_67694 = t149311.now();
(void)({ const Value t149312 = P14_67691; ({ const Value t149313[] = {listed({listed({a2_67694, Value(0.8)}), listed({a2_67694, Value(2.3)}), listed({add(a2_67694, Value(0.55)), Value(2.7)}), listed({add(a2_67694, Value(1.1)), Value(2.3)}), listed({add(a2_67694, Value(1.1)), Value(0.8)})}), ({ const Value t149314 = T4_67690; ({ const Value t149315[] = {listed({Value(58.0), Value(48.0), Value(46.0)})}; invoke(t149314, NM(240), SITE(100766), t149315, uint32_t(1)); }); })}; invoke(t149312, NM(245), SITE(100767), t149313, uint32_t(2)); }); });
}
(void)({ const Value t149316 = P14_67691; ({ const Value t149317[] = {Value(0.2), Value(0.0), Value(1.4), Value(2.5), ({ const Value t149318 = T4_67690; ({ const Value t149319[] = {listed({Value(50.0), Value(42.0), Value(40.0)})}; invoke(t149318, NM(240), SITE(100768), t149319, uint32_t(1)); }); })}; invoke(t149316, NM(82), SITE(100769), t149317, uint32_t(5)); }); });
(void)({ const Value t149320 = P14_67691; ({ const Value t149321[] = {listed({listed({Value((-8.4)), Value(0.0)}), listed({Value((-5.0)), Value(1.1)}), listed({Value((-2.0)), Value(0.7)}), listed({Value(0.2), Value(1.0)}), listed({Value(1.9), Value(0.5)}), listed({Value(5.0), Value(0.0)})}), ({ const Value t149322 = K_67688; ({ const Value t149323[] = {({ const Value t149324 = K_67688; ({ const Value t149325[] = {get(i_67689, NM(108), SITE(100770)), ({ const Value t149326 = get(K_67688, NM(171), SITE(100771)); ({ const Value t149327[] = {listed({Value(210.0), Value(158.0), Value(114.0)})}; invoke(t149326, NM(267), SITE(100772), t149327, uint32_t(1)); }); })}; invoke(t149324, NM(284), SITE(100773), t149325, uint32_t(2)); }); })}; invoke(t149322, NM(233), SITE(100774), t149323, uint32_t(1)); }); })}; invoke(t149320, NM(245), SITE(100775), t149321, uint32_t(2)); }); });
(void)({ const Value t149328 = P14_67691; ({ const Value t149329[] = {listed({listed({listed({Value(9.4), Value(0.0)}), listed({Value(9.4), Value(1.9)})}), listed({listed({Value(13.0), Value(0.0)}), listed({Value(13.0), Value(1.9)})})}), get(T4_67690, NM(48), SITE(100776)), Value(1.3)}; invoke(t149328, NM(246), SITE(100777), t149329, uint32_t(3)); }); });
(void)({ const Value t149330 = P14_67691; ({ const Value t149331[] = {Value(9.0), Value(1.2), Value(4.4), Value(1.0), ({ const Value t149332 = T4_67690; ({ const Value t149333[] = {listed({Value(232.0), Value(226.0), Value(208.0)})}; invoke(t149332, NM(240), SITE(100778), t149333, uint32_t(1)); }); })}; invoke(t149330, NM(82), SITE(100779), t149331, uint32_t(5)); }); });
(void)({ const Value t149334 = P14_67691; ({ const Value t149335[] = {({ Value t149336 = listed({TX(8008), TX(8009), TX(8010), TX(8011)}); element(t149336, Jmod(num(get(i_67689, NM(106), SITE(100780))), 4.0)); }), Value(11.2), Value(1.5), Value(0.52), ({ const Value t149337 = K_67688; ({ const Value t149338[] = {G.BLACK9_2148, Value(0.8)}; invoke(t149337, NM(233), SITE(100781), t149338, uint32_t(2)); }); })}; invoke(t149334, NM(37), SITE(100782), t149335, uint32_t(5)); }); });
(void)({ const Value t149339 = P14_67691; ({ const Value t149340[] = {listed({listed({listed({Value((-13.0)), Value(0.0)}), listed({Value((-12.6)), Value(5.6)})}), listed({listed({Value((-12.6)), Value(5.4)}), listed({Value((-10.8)), Value(4.6)})})}), rail3_67693, Value(Jmax(1.4, (0.14 * num(get(P14_67691, NM(235), SITE(100783))))))}; invoke(t149339, NM(246), SITE(100784), t149340, uint32_t(3)); }); });
(void)({ const Value t149341 = P14_67691; ({ const Value t149342[] = {listed({listed({listed({Value((-18.0)), Value(0.12)}), listed({Value(18.0), Value(0.12)})})}), rail3_67693, Value(1.4)}; invoke(t149341, NM(246), SITE(100785), t149342, uint32_t(3)); }); });
(void)({ const Value t149343[] = {K_67688, ({ const Value t149344[] = {K_67688, get(i_67689, NM(106), SITE(100786)), Value(0.0)}; call(G.day10_2141, undefined, t149344, uint32_t(3)); }), Value(function(w11010, "", 0, {K_67688, i_67689}, 2))}; call(G.show_2143, undefined, t149343, uint32_t(3)); });
return undefined;
}
// S_wood 72714
Value w11124(const Call& c) { (void)c;     Value mat5_68100 = c[0]; 
return ({ const Value t150548[] = {listed({Value(124.0), Value(100.0), Value(82.0)})}; call(mat5_68100, undefined, t150548, uint32_t(1)); });
}
// areca 72964
Value w11163(const Call& c) { Globals& G = *now_; (void)c;     Value s2_68294 = c[0]; 
Value m3_68295 = listed({({ const Value t150906[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.78), Value(0.009), Value(0.008)}; call(G.stick3_2249, undefined, t150906, uint32_t(6)); })});
{ double i_68297 = 0.0;
for (; (i_68297 < 7.0); (i_68297 = (i_68297 + 1.0))) {
{
double u_68298 = (i_68297 / 6.0); Value a2_68299 = ({ const Value t150908[] = {Value(0.15), Value((M_PI - 0.15)), Value(u_68298)}; call(G.mix3_221, undefined, t150908, uint32_t(3)); });
(void)({ const Value t150909 = m3_68295; ({ const Value t150910[] = {({ const Value t150911[] = {Value(0.0), Value(0.8), a2_68299, Value((0.17 + (0.03 * num(({ const Value t150912[] = {s2_68294, Value(i_68297)}; call(G.hash_224, undefined, t150912, uint32_t(2)); }))))), Value(0.09), Value(0.04)}; call(G.frond_2253, undefined, t150911, uint32_t(6)); })}; invoke(t150909, NM(2), SITE(101730), t150910, uint32_t(1)); }); });
}
} }
(void)({ const Value t150913 = m3_68295; ({ const Value t150914[] = {({ const Value t150915[] = {Value(0.0), Value(0.74), Value(0.0), Value(0.82), Value(0.014)}; call(G.stick3_2249, undefined, t150915, uint32_t(5)); })}; invoke(t150913, NM(2), SITE(101731), t150914, uint32_t(1)); }); });
Value g_68296 = ({ const Value t150916[] = {m3_68295}; call(G.many3_2248, undefined, t150916, uint32_t(1)); });
(void)({ const Value t150917 = element(m3_68295, 0.0); set(g_68296, NM(209), t150917, SITE(101732)); t150917; });
return g_68296;
}
// function 75275
Value w11292(const Call& c) { (void)c;     const Value t154087 = listOf(c[0]); Value k_69389 = element(t154087, 0.0); Value g_69390 = element(t154087, 1.0); 
return listed({k_69389, Value(function(w11293, "", 0, {g_69390}, 2))});
}
// oilpalm 75451
Value w11313(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t154293[] = {Value(6.0), ({ const Value t154294[] = {G.oilpalm_2315}; call(G.mid3_2263, undefined, t154294, uint32_t(1)); })}; call(G.set6_2246, undefined, t154293, uint32_t(2)); });
}
// q2 76376
Value f11352(double e_69779, Value i_69764, Box* y_69772, Box* a2_69774) { Globals& G = *now_; 
return ({ const Value t155214[] = {get(i_69764, NM(106), SITE(104480)), Value(((num(y_69772->v) * 40.0) + e_69779)), Value(Jround((num(a2_69774->v) * 3.0)))}; call(G.hash_224, undefined, t155214, uint32_t(3)); });
}
// function 77677
Value w11443(const Call& c) { (void)c;   const Value r_70461 = c.fn->held_()[0];  Value a2_70470 = c[0]; 
return ({ const Value t157023[] = {add(a2_70470, Value(20.0))}; call(r_70461, undefined, t157023, uint32_t(1)); });
}
// ringlight 77739
Value w11447(const Call& c) { Globals& G = *now_; (void)c;     Value K_70502 = c[0]; Value i_70503 = c[1]; Value T4_70504 = c[2]; 
Value P14_70505 = ({ const Value t157149[] = {K_70502, T4_70504}; call(G.P02_2347, undefined, t157149, uint32_t(2)); }); Value red_70506 = ({ const Value t157150 = T4_70504; ({ const Value t157151[] = {listed({Value(190.0), Value(58.0), Value(48.0)})}; invoke(t157150, NM(240), SITE(105643), t157151, uint32_t(1)); }); }); Value w_70507 = ({ const Value t157152 = T4_70504; ({ const Value t157153[] = {listed({Value(236.0), Value(234.0), Value(226.0)})}; invoke(t157152, NM(240), SITE(105644), t157153, uint32_t(1)); }); }); const Value t157154 = K_70502; needObject(t157154); Value L3_70508 = get(t157154, NM(171), SITE(105645)); Value c2_70509 = get(t157154, NM(128), SITE(105646));
{ double e_70512 = 0.0;
for (; (e_70512 < 5.0); (e_70512 = (e_70512 + 1.0))) {
{
double a2_70513 = (e_70512 * 4.0); double b_70514 = (a2_70513 + 4.0);
(void)({ const Value t157156 = P14_70505; ({ const Value t157157[] = {listed({listed({Value((-f11448(a2_70513))), Value(a2_70513)}), listed({Value((-f11448(b_70514))), Value(b_70514)}), listed({Value(f11448(b_70514)), Value(b_70514)}), listed({Value(f11448(a2_70513)), Value(a2_70513)})}), (truthy(double(i32(e_70512) & i32(1.0))) ? w_70507 : red_70506)}; invoke(t157156, NM(245), SITE(105647), t157157, uint32_t(2)); }); });
}
} }
(void)({ const Value t157158 = P14_70505; ({ const Value t157159[] = {Value((-2.2)), Value(20.0), Value(4.4), Value(0.4), ({ const Value t157160 = T4_70504; ({ const Value t157161[] = {listed({Value(80.0), Value(84.0), Value(88.0)})}; invoke(t157160, NM(240), SITE(105648), t157161, uint32_t(1)); }); })}; invoke(t157158, NM(82), SITE(105649), t157159, uint32_t(5)); }); });
(void)({ const Value t157162 = P14_70505; ({ const Value t157163[] = {Value((-1.2)), Value(20.4), Value(2.4), Value(2.2), ({ const Value t157164 = K_70502; ({ const Value t157165[] = {({ const Value t157166 = K_70502; ({ const Value t157167[] = {({ const Value t157168 = L3_70508; ({ const Value t157169[] = {listed({Value(120.0), Value(140.0), Value(150.0)})}; invoke(t157168, NM(267), SITE(105650), t157169, uint32_t(1)); }); }), listed({Value(255.0), Value(244.0), Value(206.0)}), get(L3_70508, NM(203), SITE(105651))}; invoke(t157166, NM(234), SITE(105652), t157167, uint32_t(3)); }); })}; invoke(t157164, NM(233), SITE(105653), t157165, uint32_t(1)); }); })}; invoke(t157162, NM(82), SITE(105654), t157163, uint32_t(5)); }); });
(void)({ const Value t157170 = P14_70505; ({ const Value t157171[] = {listed({listed({Value((-1.6)), Value(22.6)}), listed({Value(0.0), Value(24.0)}), listed({Value(1.6), Value(22.6)})}), red_70506}; invoke(t157170, NM(245), SITE(105655), t157171, uint32_t(2)); }); });
(void)({ const Value t157172 = P14_70505; ({ const Value t157173[] = {Value(4.0), Value(0.0), Value(9.0), Value(3.0), w_70507}; invoke(t157172, NM(82), SITE(105656), t157173, uint32_t(5)); }); });
(void)({ const Value t157174 = P14_70505; ({ const Value t157175[] = {listed({listed({Value(3.6), Value(2.9)}), listed({Value(5.0), Value(4.8)}), listed({Value(12.0), Value(4.8)}), listed({Value(13.4), Value(2.9)})}), red_70506}; invoke(t157174, NM(245), SITE(105657), t157175, uint32_t(2)); }); });
(void)({ const Value t157176 = P14_70505; ({ const Value t157177[] = {Value(6.0), Value(0.8), Value(1.0), Value(1.0), ({ const Value t157178[] = {K_70502, Value(0.3)}; call(G.pane3_2237, undefined, t157178, uint32_t(2)); })}; invoke(t157176, NM(82), SITE(105658), t157177, uint32_t(5)); }); });
(void)({ const Value t157179 = P14_70505; ({ const Value t157180[] = {Value(9.6), Value(0.8), Value(1.0), Value(1.0), ({ const Value t157181[] = {K_70502, Value(0.6)}; call(G.pane3_2237, undefined, t157181, uint32_t(2)); })}; invoke(t157179, NM(82), SITE(105659), t157180, uint32_t(5)); }); });
if (less(get(L3_70508, NM(203), SITE(105660)), Value(0.05), 1)) {
{
Value a2_70515 = ({ double t157182 = (num(get(K_70502, NM(123), SITE(105661))) * 0.8); add(Value(t157182), get(i_70503, NM(106), SITE(105662))); }); double k_70516 = std::cos(num(a2_70515)); Value x_70517 = ({ const Value t157183 = P14_70505; ({ const Value t157184[] = {Value(0.0)}; invoke(t157183, NM(83), SITE(105663), t157184, uint32_t(1)); }); }); Value y_70518 = ({ const Value t157185 = P14_70505; ({ const Value t157186[] = {Value(21.4)}; invoke(t157185, NM(241), SITE(105664), t157186, uint32_t(1)); }); });
(void)({ const Value t157187[] = {K_70502, x_70517, y_70518, Value(((4.0 + (9.0 * Jpow(Jmax(0.0, std::sin(num(a2_70515))), 6.0))) * num(get(T4_70504, NM(235), SITE(105665))))), listed({Value(255.0), Value(244.0), Value(206.0)}), get(L3_70508, NM(203), SITE(105666))}; call(G.glow2_2239, undefined, t157187, uint32_t(6)); });
Value g_70519 = ({ const Value t157188 = c2_70509; ({ const Value t157189[] = {x_70517, y_70518, add(x_70517, Value((k_70516 * 240.0))), y_70518}; invoke(t157188, NM(265), SITE(105667), t157189, uint32_t(4)); }); });
(void)({ const Value t157190 = g_70519; ({ const Value t157191[] = {Value(0.0), ({ const Value t157192 = K_70502; ({ const Value t157193[] = {listed({Value(255.0), Value(244.0), Value(206.0)}), Value((0.26 * num(get(L3_70508, NM(203), SITE(105668)))))}; invoke(t157192, NM(233), SITE(105669), t157193, uint32_t(2)); }); })}; invoke(t157190, NM(43), SITE(105670), t157191, uint32_t(2)); }); });
(void)({ const Value t157194 = g_70519; ({ const Value t157195[] = {Value(1.0), ({ const Value t157196 = K_70502; ({ const Value t157197[] = {listed({Value(255.0), Value(244.0), Value(206.0)}), Value(0.0)}; invoke(t157196, NM(233), SITE(105671), t157197, uint32_t(2)); }); })}; invoke(t157194, NM(43), SITE(105672), t157195, uint32_t(2)); }); });
(void)({ const Value t157198 = g_70519; set(c2_70509, NM(25), t157198, SITE(105673)); t157198; });
(void)({ const Value t157199 = c2_70509; invoke(t157199, NM(159), SITE(105674), nullptr, uint32_t(0)); });
(void)({ const Value t157200 = c2_70509; ({ const Value t157201[] = {x_70517, Value((num(y_70518) - 1.0))}; invoke(t157200, NM(166), SITE(105675), t157201, uint32_t(2)); }); });
(void)({ const Value t157202 = c2_70509; ({ const Value t157203[] = {add(x_70517, Value((k_70516 * 240.0))), Value((num(y_70518) - 11.0))}; invoke(t157202, NM(165), SITE(105676), t157203, uint32_t(2)); }); });
(void)({ const Value t157204 = c2_70509; ({ const Value t157205[] = {add(x_70517, Value((k_70516 * 240.0))), add(y_70518, Value(9.0))}; invoke(t157204, NM(165), SITE(105677), t157205, uint32_t(2)); }); });
(void)({ const Value t157206 = c2_70509; ({ const Value t157207[] = {x_70517, add(y_70518, Value(1.0))}; invoke(t157206, NM(165), SITE(105678), t157207, uint32_t(2)); }); });
(void)({ const Value t157208 = c2_70509; invoke(t157208, NM(161), SITE(105679), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 78257
Value w11499(const Call& c) { (void)c;     Value a2_70893 = c[0]; 
return listed({a2_70893, Value(4.0)});
}
// dry 79474
Value w11592(const Call& c) { Globals& G = *now_; (void)c;     Value d_71312 = c[0]; 
return Value(((0.24 * num(({ const Value t159333[] = {d_71312}; call(G.green2_2381, undefined, t159333, uint32_t(1)); }))) - 0.14));
}
// kinds 80267
Value w11657(const Call& c) { Globals& G = *now_; (void)c;     Value R3_71484 = c[0]; 
return ({ Value t159822 = G.POOL_2428; element(t159822, (equal(get(R3_71484, NM(91), SITE(107225)), TX(39)) ? TX(2) : ({ const Value t159821 = get(R3_71484, NM(91), SITE(107223)); truthy(t159821) ? t159821 : (equal(get(R3_71484, NM(64), SITE(107224)), TX(8135)) ? TX(52) : TX(2)); }))); });
}
// species 80880
Value w11712(const Call& c) { (void)c;     Value r_71688 = c[0]; 
return (less(r_71688, Value(0.4), 0) ? listed({TX(7516), Value(7.0), Value(13.0)}) : (less(r_71688, Value(0.7), 0) ? listed({TX(1036), Value(2.6), Value(4.4)}) : listed({TX(8153), Value(7.0), Value(13.0)})));
}
// boat2 81295
Value w11728(const Call& c) { (void)c;     Value K_71716 = c[0]; Value P14_71717 = c[1]; Value a2_71718 = c[2]; Value w_71719 = c[3]; Value col_71720 = c[4]; Value t160265 = c[5]; if (t160265.undef()) t160265 = Value(object()); Value o_71721 = t160265; 
double h4_71722 = ((num(({ const Value t160266 = get(o_71721, NM(428), SITE(107442)); truthy(t160266) ? t160266 : Value(0.8); })) * num(w_71719)) * 0.13);
(void)({ const Value t160267 = P14_71717; ({ const Value t160268[] = {listed({listed({Value((num(a2_71718) - (num(w_71719) / 2.0))), Value(0.1)}), listed({Value((num(a2_71718) - (num(w_71719) * 0.52))), Value((h4_71722 * 0.95))}), listed({add(a2_71718, Value((num(w_71719) * 0.1))), Value(h4_71722), add(a2_71718, Value((num(w_71719) * 0.52))), Value((h4_71722 * 1.45))}), listed({add(a2_71718, Value((num(w_71719) * 0.44))), Value((h4_71722 * 0.4)), add(a2_71718, Value((num(w_71719) * 0.34))), Value(0.02)}), listed({a2_71718, Value((-0.06)), Value((num(a2_71718) - (num(w_71719) / 2.0))), Value(0.1)})}), col_71720}; invoke(t160267, NM(481), SITE(107443), t160268, uint32_t(2)); }); });
(void)({ const Value t160269 = P14_71717; ({ const Value t160270[] = {listed({listed({listed({Value((num(a2_71718) - (num(w_71719) * 0.51))), Value((h4_71722 * 0.62))}), listed({add(a2_71718, Value((num(w_71719) * 0.1))), Value((h4_71722 * 0.66))}), listed({add(a2_71718, Value((num(w_71719) * 0.47))), Value((h4_71722 * 1.02))})})}), ({ const Value t160271 = K_71716; ({ const Value t160272[] = {({ const Value t160273 = K_71716; ({ const Value t160274[] = {({ const Value t160275 = get(K_71716, NM(171), SITE(107444)); ({ const Value t160276[] = {listed({Value(64.0), Value(120.0), Value(146.0)})}; invoke(t160275, NM(267), SITE(107445), t160276, uint32_t(1)); }); }), get(get(K_71716, NM(171), SITE(107446)), NM(78), SITE(107447)), Value(0.15)}; invoke(t160273, NM(234), SITE(107448), t160274, uint32_t(3)); }); }), Value(0.8)}; invoke(t160271, NM(233), SITE(107449), t160272, uint32_t(2)); }); }), Value(Jmax(1.0, (0.07 * num(get(P14_71717, NM(235), SITE(107450))))))}; invoke(t160269, NM(246), SITE(107451), t160270, uint32_t(3)); }); });
if (less(get(P14_71717, NM(235), SITE(107452)), Value(3.0), 1)) {
(void)({ const Value t160277 = P14_71717; ({ const Value t160278[] = {listed({listed({Value((num(a2_71718) - (num(w_71719) * 0.52))), Value((h4_71722 * 0.4))}), listed({Value((num(a2_71718) - (num(w_71719) * 0.57))), Value((h4_71722 * 0.4))}), listed({Value((num(a2_71718) - (num(w_71719) * 0.57))), Value((h4_71722 * 1.4))}), listed({Value((num(a2_71718) - (num(w_71719) * 0.52))), Value((h4_71722 * 1.35))})}), ({ const Value t160279 = K_71716; ({ const Value t160280[] = {({ const Value t160281 = K_71716; ({ const Value t160282[] = {({ const Value t160283 = get(K_71716, NM(171), SITE(107453)); ({ const Value t160284[] = {listed({Value(54.0), Value(60.0), Value(66.0)})}; invoke(t160283, NM(267), SITE(107454), t160284, uint32_t(1)); }); }), get(get(K_71716, NM(171), SITE(107455)), NM(78), SITE(107456)), Value(0.15)}; invoke(t160281, NM(234), SITE(107457), t160282, uint32_t(3)); }); })}; invoke(t160279, NM(233), SITE(107458), t160280, uint32_t(1)); }); }), Value(false)}; invoke(t160277, NM(245), SITE(107459), t160278, uint32_t(3)); }); });
}
return undefined;
}
// col 81882
Value f11774(Value d_71925, Value css12_71912, Value K_71908, Value L3_71913) { 
return ({ const Value t160701[] = {({ const Value t160702 = K_71908; ({ const Value t160703[] = {({ const Value t160704 = K_71908; ({ const Value t160705[] = {d_71925, ({ const Value t160706 = L3_71913; ({ const Value t160707[] = {listed({Value(150.0), Value(128.0), Value(102.0)})}; invoke(t160706, NM(267), SITE(107668), t160707, uint32_t(1)); }); })}; invoke(t160704, NM(284), SITE(107669), t160705, uint32_t(2)); }); }), get(L3_71913, NM(78), SITE(107670)), Value(0.1)}; invoke(t160702, NM(234), SITE(107671), t160703, uint32_t(3)); }); })}; call(css12_71912, undefined, t160701, uint32_t(1)); });
}
// stadiumbowl 84483
Value w11963(const Call& c) { Globals& G = *now_; (void)c;     Value K_73283 = c[0]; Value i_73284 = c[1]; Value T4_73285 = c[2]; 
Value P14_73286 = ({ const Value t164711[] = {K_73283, i_73284, T4_73285}; call(G.PT3_2541, undefined, t164711, uint32_t(3)); }); const Value t164712 = T4_73285; needObject(t164712); Value r_73287 = get(t164712, NM(126), SITE(110134)); Value mat5_73288 = get(T4_73285, NM(240), SITE(110135)); double W8_73289 = 64.0; Value w_73290 = ({ const Value t164713[] = {listed({Value(232.0), Value(234.0), Value(232.0)})}; call(mat5_73288, undefined, t164713, uint32_t(1)); }); Value gl_73291 = ({ const Value t164714 = K_73283; ({ const Value t164715[] = {({ const Value t164716 = K_73283; ({ const Value t164717[] = {({ const Value t164718 = get(K_73283, NM(171), SITE(110136)); ({ const Value t164719[] = {listed({Value(84.0), Value(116.0), Value(134.0)})}; invoke(t164718, NM(267), SITE(110137), t164719, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(160.0)}), Value((0.7 * num(get(get(K_73283, NM(171), SITE(110138)), NM(203), SITE(110139)))))}; invoke(t164716, NM(234), SITE(110140), t164717, uint32_t(3)); }); })}; invoke(t164714, NM(233), SITE(110141), t164715, uint32_t(1)); }); });
(void)({ const Value t164720 = P14_73286; ({ const Value t164721[] = {listed({listed({Value((-W8_73289)), Value(0.0)}), listed({Value(((-W8_73289) - 3.0)), Value(14.0)}), listed({Value(((-W8_73289) + 4.0)), Value(24.0), Value((-30.0)), Value(28.0)}), listed({Value(0.0), Value(31.0), Value(30.0), Value(28.0)}), listed({Value((W8_73289 - 4.0)), Value(24.0), Value((W8_73289 + 3.0)), Value(14.0)}), listed({Value(W8_73289), Value(0.0)})}), w_73290}; invoke(t164720, NM(481), SITE(110142), t164721, uint32_t(2)); }); });
(void)({ const Value t164722 = P14_73286; ({ const Value t164723[] = {listed({listed({Value(((-W8_73289) + 5.0)), Value(3.0)}), listed({Value(((-W8_73289) + 3.0)), Value(14.0)}), listed({Value(((-W8_73289) + 8.0)), Value(20.0), Value((-30.0)), Value(23.0)}), listed({Value(0.0), Value(25.6), Value(30.0), Value(23.0)}), listed({Value((W8_73289 - 8.0)), Value(20.0), Value((W8_73289 - 3.0)), Value(14.0)}), listed({Value((W8_73289 - 5.0)), Value(3.0)})}), gl_73291}; invoke(t164722, NM(481), SITE(110143), t164723, uint32_t(2)); }); });
(void)({ const Value t164724 = P14_73286; ({ const Value t164725[] = {({ const Value t164726 = global(NM(154), SITE(110144)); ({ const Value t164727[] = {made(SHAPE(11), {Value(23.0)}), Value(function(w11964, "", 2, {Value(W8_73289)}, 2))}; invoke(t164726, NM(100), SITE(110145), t164727, uint32_t(2)); }); }), w_73290, Value(Jmax(1.4, (1.0 * num(get(P14_73286, NM(235), SITE(110146))))))}; invoke(t164724, NM(246), SITE(110147), t164725, uint32_t(3)); }); });
(void)({ const Value t164728 = P14_73286; ({ const Value t164729[] = {Value((-26.0)), Value(8.0), Value(30.0), Value(12.0), ({ const Value t164730[] = {listed({Value(40.0), Value(44.0), Value(52.0)})}; call(mat5_73288, undefined, t164730, uint32_t(1)); })}; invoke(t164728, NM(82), SITE(110148), t164729, uint32_t(5)); }); });
Value on13_73292 = ({ Value t164732 = listed({listed({Value(206.0), Value(72.0), Value(96.0)}), listed({Value(70.0), Value(160.0), Value(190.0)}), listed({Value(236.0), Value(176.0), Value(80.0)})}); element(t164732, Jmod(std::floor(num(({ double t164731 = (num(get(K_73283, NM(123), SITE(110149))) / 6.0); add(Value(t164731), get(i_73284, NM(106), SITE(110150))); }))), 3.0)); });
(void)({ const Value t164733 = P14_73286; ({ const Value t164734[] = {Value((-25.4)), Value(8.6), Value(28.8), Value(10.8), ({ const Value t164735 = K_73283; ({ const Value t164736[] = {({ const Value t164737 = K_73283; ({ const Value t164738[] = {({ const Value t164739 = get(K_73283, NM(171), SITE(110151)); ({ const Value t164740[] = {on13_73292}; invoke(t164739, NM(267), SITE(110152), t164740, uint32_t(1)); }); }), on13_73292, get(get(K_73283, NM(171), SITE(110153)), NM(203), SITE(110154))}; invoke(t164737, NM(234), SITE(110155), t164738, uint32_t(3)); }); })}; invoke(t164735, NM(233), SITE(110156), t164736, uint32_t(1)); }); }), Value(false)}; invoke(t164733, NM(82), SITE(110157), t164734, uint32_t(6)); }); });
(void)({ const Value t164741 = P14_73286; ({ const Value t164742[] = {({ Value t164744 = listed({TX(8338), TX(8339), TX(8340)}); element(t164744, Jmod(std::floor(num(({ double t164743 = (num(get(K_73283, NM(123), SITE(110158))) / 6.0); add(Value(t164743), get(i_73284, NM(106), SITE(110159))); }))), 3.0)); }), Value((-11.0)), Value(12.4), Value(3.2), ({ const Value t164745 = K_73283; ({ const Value t164746[] = {G.WHITE16_2532, Value(0.95)}; invoke(t164745, NM(233), SITE(110160), t164746, uint32_t(2)); }); })}; invoke(t164741, NM(37), SITE(110161), t164742, uint32_t(5)); }); });
(void)({ const Value t164747[] = {K_73283, P14_73286, i_73284, Value(((-W8_73289) - 8.0)), Value((W8_73289 + 8.0)), mat5_73288}; call(G.quay2_2546, undefined, t164747, uint32_t(6)); });
(void)({ const Value t164748 = P14_73286; ({ const Value t164749[] = {Value(((-W8_73289) - 8.0)), Value(0.0), Value(((W8_73289 * 2.0) + 16.0)), Value(1.0), ({ const Value t164750[] = {listed({Value(206.0), Value(202.0), Value(192.0)})}; call(mat5_73288, undefined, t164750, uint32_t(1)); })}; invoke(t164748, NM(82), SITE(110162), t164749, uint32_t(5)); }); });
for (Walk t164751(listed({Value((-56.0)), Value((-38.0)), Value(30.0), Value(44.0), Value(58.0)})); t164751.next();) { Value x_73297 = t164751.now();
(void)({ double t164754 = (9.0 + (3.0 * num(({ const Value t164752[] = {add(x_73297, Value(90.0))}; call(r_73287, undefined, t164752, uint32_t(1)); })))); double t164755 = double(i32(num(add(get(i_73284, NM(106), SITE(110163)), x_73297))) & i32(1023.0)); f2910(K_73283, P14_73286, x_73297, Value(t164754), Value(t164755), ({ const Value t164753[] = {G.LEAF2_2536}; call(mat5_73288, undefined, t164753, uint32_t(1)); }), TX(2049)); });
}
double n3_73293 = ((less(get(get(K_73283, NM(121), SITE(110164)), NM(122), SITE(110165)), Value(16.0), 1) && less(get(get(K_73283, NM(121), SITE(110166)), NM(122), SITE(110167)), Value(23.0), 0)) ? 16.0 : 5.0);
{ double e_73298 = 0.0;
for (; (e_73298 < n3_73293); (e_73298 = (e_73298 + 1.0))) {
{
Value X_73299 = ({ Value t164758 = get(i_73284, NM(77), SITE(110168)); add(t164758, Value(((num(({ const Value t164757[] = {Value((20.0 + e_73298))}; call(r_73287, undefined, t164757, uint32_t(1)); })) - 0.5) * 110.0))); }); double z_73300 = (num(get(i_73284, NM(108), SITE(110169))) - 1.0);
(void)({ const Value t164759 = get(K_73283, NM(128), SITE(110170)); invoke(t164759, NM(31), SITE(110171), nullptr, uint32_t(0)); });
(void)({ const Value t164760 = get(K_73283, NM(128), SITE(110172)); ({ const Value t164761[] = {Value(0.0), Value(({ double t164769 = ({ Value t164768 = ({ const Value t164762 = P14_73286; ({ const Value t164763[] = {Value(0.0)}; invoke(t164762, NM(241), SITE(110173), t164763, uint32_t(1)); }); }); (num(t164768) - num(({ const Value t164764 = K_73283; ({ const Value t164765[] = {({ const Value t164766 = get(K_73283, NM(78), SITE(110174)); ({ const Value t164767[] = {X_73299, Value(z_73300)}; invoke(t164766, NM(53), SITE(110175), t164767, uint32_t(2)); }); }), Value(z_73300)}; invoke(t164764, NM(297), SITE(110176), t164765, uint32_t(2)); }); }))); }); (t164769 + Jmod(e_73298, 3.0)); }))}; invoke(t164760, NM(180), SITE(110177), t164761, uint32_t(2)); }); });
(void)({ const Value t164770[] = {K_73283, X_73299, Value(z_73300), ({ Value t164771 = get(i_73284, NM(106), SITE(110178)); add(t164771, Value(e_73298)); }), Value((less(({ const Value t164772[] = {Value((40.0 + e_73298))}; call(r_73287, undefined, t164772, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), element(({ const Value t164773[] = {({ Value t164775 = get(K_73283, NM(123), SITE(110179)); add(t164775, Value((30.0 * num(({ const Value t164774[] = {Value((60.0 + e_73298))}; call(r_73287, undefined, t164774, uint32_t(1)); }))))); }), Value(1.1), Value(20.0)}; call(G.turn_2509, undefined, t164773, uint32_t(3)); }), 0.0)}; call(G.walk_2482, undefined, t164770, uint32_t(6)); });
(void)({ const Value t164776 = get(K_73283, NM(128), SITE(110180)); invoke(t164776, NM(38), SITE(110181), nullptr, uint32_t(0)); });
}
} }
if (less(get(get(K_73283, NM(171), SITE(110182)), NM(203), SITE(110183)), Value(0.01), 1)) {
(void)({ const Value t164777[] = {K_73283, ({ const Value t164778 = P14_73286; ({ const Value t164779[] = {Value((-11.0))}; invoke(t164778, NM(83), SITE(110184), t164779, uint32_t(1)); }); }), ({ const Value t164780 = P14_73286; ({ const Value t164781[] = {Value(14.0)}; invoke(t164780, NM(241), SITE(110185), t164781, uint32_t(1)); }); }), Value((26.0 * num(get(P14_73286, NM(235), SITE(110186))))), on13_73292, Value((0.35 * num(get(get(K_73283, NM(171), SITE(110187)), NM(203), SITE(110188)))))}; call(G.glow2_2239, undefined, t164777, uint32_t(6)); });
}
return undefined;
}
// garrison 85722
Value w12088(const Call& c) { Globals& G = *now_; (void)c;     Value K_74166 = c[0]; Value q2_74167 = c[1]; Value T4_74168 = c[2]; 
double dir_74169 = (less(({ const Value t167633 = T4_74168; ({ const Value t167634[] = {Value(1.0)}; invoke(t167633, NM(126), SITE(111706), t167634, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t167636 = listOf(({ const Value t167635[] = {K_74166, T4_74168, Value(0.9), Value(34.0)}; call(G.pace3_2583, undefined, t167635, uint32_t(4)); })); Value u_74170 = element(t167636, 0.0); Value a2_74171 = element(t167636, 1.0);
(void)({ const Value t167637[] = {K_74166, a2_74171, Value(function(w12089, "", 0, {q2_74167, Value(dir_74169), u_74170, K_74166, T4_74168}, 2))}; call(G.faded2_2584, undefined, t167637, uint32_t(3)); });
return undefined;
}
// raccoons 85794
Value w12098(const Call& c) { Globals& G = *now_; (void)c;     Value K_74228 = c[0]; Value q2_74229 = c[1]; Value T4_74230 = c[2]; 
Value P14_74231 = ({ const Value t167773[] = {K_74228, T4_74230}; call(G.S0_2582, undefined, t167773, uint32_t(2)); }); Value f3_74232 = get(T4_74230, NM(161), SITE(111783));
(void)({ const Value t167774 = P14_74231; ({ const Value t167775[] = {listed({listed({Value((-0.36)), Value(0.0)}), listed({Value((-0.42)), Value(0.9)}), listed({Value(0.42), Value(0.9)}), listed({Value(0.36), Value(0.0)})}), ({ const Value t167776[] = {listed({Value(92.0), Value(112.0), Value(96.0)})}; call(f3_74232, undefined, t167776, uint32_t(1)); })}; invoke(t167774, NM(245), SITE(111784), t167775, uint32_t(2)); }); });
(void)({ const Value t167777 = P14_74231; ({ const Value t167778[] = {listed({listed({Value((-0.5)), Value(0.9)}), listed({Value((-0.3)), Value(1.1)}), listed({Value(0.5), Value(1.3)}), listed({Value(0.56), Value(1.16)})}), ({ const Value t167779[] = {listed({Value(82.0), Value(100.0), Value(88.0)})}; call(f3_74232, undefined, t167779, uint32_t(1)); })}; invoke(t167777, NM(245), SITE(111785), t167778, uint32_t(2)); }); });
{ double e_74233 = 0.0;
for (; (e_74233 < 3.0); (e_74233 = (e_74233 + 1.0))) {
{
Value a2_74234 = ({ Value t167781 = listed({Value((-1.1)), Value(0.06), Value(1.2)}); element(t167781, e_74233); }); double b_74235 = ((e_74233 == 1.0) ? 0.92 : 0.0); double d_74236 = ((e_74233 == 2.0) ? (-1.0) : 1.0); Value g_74237 = ({ const Value t167782[] = {listed({Value(122.0), Value(120.0), Value(114.0)})}; call(f3_74232, undefined, t167782, uint32_t(1)); });
(void)({ const Value t167783 = P14_74231; ({ const Value t167784[] = {listed({listed({Value((num(a2_74234) - (0.3 * d_74236))), Value(b_74235)}), listed({Value((num(a2_74234) - (0.36 * d_74236))), Value((b_74235 + 0.36)), a2_74234, Value((b_74235 + 0.34))}), listed({add(a2_74234, Value((0.3 * d_74236))), Value((b_74235 + 0.3)), add(a2_74234, Value((0.28 * d_74236))), Value(b_74235)})}), g_74237}; invoke(t167783, NM(481), SITE(111786), t167784, uint32_t(2)); }); });
double h4_74238 = ((b_74235 + 0.34) + (0.03 * std::sin(({ double t167785 = (num(get(K_74228, NM(123), SITE(111787))) * 2.0); (t167785 + e_74233); })))); double W8_74239 = Jmax(1.6, (0.12 * num(get(T4_74230, NM(235), SITE(111788)))));
(void)({ const Value t167786 = P14_74231; ({ const Value t167787[] = {listed({listed({add(a2_74234, Value((0.2 * d_74236))), Value((h4_74238 + 0.06))}), listed({add(a2_74234, Value((0.22 * d_74236))), Value((h4_74238 + 0.2))}), listed({add(a2_74234, Value((0.3 * d_74236))), Value((h4_74238 + 0.1))})}), g_74237}; invoke(t167786, NM(245), SITE(111789), t167787, uint32_t(2)); }); });
(void)({ const Value t167788 = P14_74231; ({ const Value t167789[] = {listed({listed({add(a2_74234, Value((0.32 * d_74236))), Value((h4_74238 + 0.1))}), listed({add(a2_74234, Value((0.38 * d_74236))), Value((h4_74238 + 0.19))}), listed({add(a2_74234, Value((0.4 * d_74236))), Value((h4_74238 + 0.06))})}), g_74237}; invoke(t167788, NM(245), SITE(111790), t167789, uint32_t(2)); }); });
(void)({ const Value t167790 = P14_74231; ({ const Value t167791[] = {listed({listed({add(a2_74234, Value((0.18 * d_74236))), Value((h4_74238 + 0.02))}), listed({add(a2_74234, Value((0.28 * d_74236))), Value((h4_74238 + 0.12))}), listed({add(a2_74234, Value((0.4 * d_74236))), Value((h4_74238 + 0.08))}), listed({add(a2_74234, Value((0.52 * d_74236))), Value((h4_74238 - 0.06))}), listed({add(a2_74234, Value((0.34 * d_74236))), Value((h4_74238 - 0.11))}), listed({add(a2_74234, Value((0.2 * d_74236))), Value((h4_74238 - 0.08))})}), g_74237}; invoke(t167790, NM(245), SITE(111791), t167791, uint32_t(2)); }); });
(void)({ const Value t167792 = P14_74231; ({ const Value t167793[] = {listed({listed({add(a2_74234, Value((0.26 * d_74236))), Value((h4_74238 + 0.05))}), listed({add(a2_74234, Value((0.42 * d_74236))), Value((h4_74238 + 0.04))}), listed({add(a2_74234, Value((0.44 * d_74236))), Value((h4_74238 - 0.02))}), listed({add(a2_74234, Value((0.28 * d_74236))), Value((h4_74238 - 0.02))})}), ({ const Value t167794[] = {listed({Value(46.0), Value(44.0), Value(44.0)})}; call(f3_74232, undefined, t167794, uint32_t(1)); }), Value(false)}; invoke(t167792, NM(245), SITE(111792), t167793, uint32_t(3)); }); });
(void)({ const Value t167795 = P14_74231; ({ const Value t167796[] = {listed({listed({listed({Value((num(a2_74234) - (0.3 * d_74236))), Value((b_74235 + 0.1))}), listed({Value((num(a2_74234) - (0.68 * d_74236))), Value((b_74235 + 0.16))})})}), g_74237, Value(W8_74239)}; invoke(t167795, NM(246), SITE(111793), t167796, uint32_t(3)); }); });
(void)({ const Value t167797 = P14_74231; ({ const Value t167798[] = {({ const Value t167799 = listed({Value(0.38), Value(0.5), Value(0.62)}); ({ const Value t167800[] = {Value(function(w12099, "", 1, {a2_74234, Value(d_74236), Value(b_74235)}, 2))}; invoke(t167799, NM(16), SITE(111794), t167800, uint32_t(1)); }); }), ({ const Value t167801[] = {listed({Value(58.0), Value(56.0), Value(54.0)})}; call(f3_74232, undefined, t167801, uint32_t(1)); }), Value(W8_74239)}; invoke(t167797, NM(246), SITE(111795), t167798, uint32_t(3)); }); });
if (less(get(K_74228, NM(1314), SITE(111796)), Value(0.3), 1)) {
{
(void)({ Value t167805 = get(K_74228, NM(128), SITE(111798)); ({ const Value t167804 = ({ const Value t167802 = K_74228; ({ const Value t167803[] = {listed({Value(220.0), Value(255.0), Value(190.0)}), Value(0.8)}; invoke(t167802, NM(233), SITE(111797), t167803, uint32_t(2)); }); }); set(t167805, NM(25), t167804, SITE(111799)); t167804; }); });
(void)({ const Value t167806 = get(K_74228, NM(128), SITE(111800)); ({ const Value t167807[] = {({ const Value t167808 = P14_74231; ({ const Value t167809[] = {add(a2_74234, Value((0.32 * d_74236)))}; invoke(t167808, NM(83), SITE(111801), t167809, uint32_t(1)); }); }), ({ const Value t167810 = P14_74231; ({ const Value t167811[] = {Value((b_74235 + 0.37))}; invoke(t167810, NM(241), SITE(111802), t167811, uint32_t(1)); }); }), Value(1.4), Value(1.2)}; invoke(t167806, NM(44), SITE(111803), t167807, uint32_t(4)); }); });
}
}
}
} }
{ double e_74241 = 0.0;
for (; (e_74241 < 4.0); (e_74241 = (e_74241 + 1.0))) {
(void)({ const Value t167813 = P14_74231; ({ const Value t167814[] = {Value(((-1.8) + (e_74241 * 1.1))), Value(0.0), Value(0.2), Value(0.12), ({ const Value t167815[] = {({ Value t167816 = G.LOUD_2574; element(t167816, e_74241); })}; call(f3_74232, undefined, t167815, uint32_t(1)); }), Value(false)}; invoke(t167813, NM(82), SITE(111804), t167814, uint32_t(6)); }); });
} }
return undefined;
}
// r 86005
Value w12117(const Call& c) { Globals& G = *now_; (void)c;   const Value seed2_74309 = c.fn->held_()[0];  Value n3_74314 = c[0]; 
return ({ const Value t167970[] = {seed2_74309, n3_74314}; call(G.hash_224, undefined, t167970, uint32_t(2)); });
}
// warm11 86205
Value w12140(const Call& c) { Globals& G = *now_; (void)c;     Value e_74385 = c[0]; 
return ({ const Value t168187 = ({ const Value t168186[] = {e_74385}; call(G.fair3_2617, undefined, t168186, uint32_t(1)); }); !truthy(t168187) ? t168187 : Value(less(get(get(e_74385, NM(120), SITE(112030)), NM(104), SITE(112031)), Value(19.0), 1)); });
}
// function 86296
Value w12151(const Call& c) { (void)c;     Value q2_74431 = c[0]; 
return Value((!equal(element(q2_74431, 0.0), TX(8397)) && !equal(element(q2_74431, 0.0), TX(1021))));
}
// busker 88532
Value w12363(const Call& c) { Globals& G = *now_; (void)c;     Value E2_75287 = c[0]; 
Value k_75288 = (truthy(double(i32(num(get(E2_75287, NM(110), SITE(112942)))) & i32(1.0))) ? TX(968) : TX(753));
if (less(get(E2_75287, NM(923), SITE(112943)), Value(0.3), 0)) {
return undefined;
}
(void)({ const Value t169869 = E2_75287; ({ const Value t169870[] = {Value(1.0), Value(0.0), made(SHAPE(1847), {k_75288, (equal(k_75288, TX(753)) ? TX(753) : ({ 0.0; undefined; })), Value(1.0), Value(2.0), Value(0.0)})}; invoke(t169869, NM(909), SITE(112944), t169870, uint32_t(3)); }); });
(void)({ const Value t169871 = get(E2_75287, NM(633), SITE(112945)); ({ const Value t169872[] = {Value(0.7), Value(0.0), Value(0.5), Value(0.12), ({ const Value t169873 = E2_75287; ({ const Value t169874[] = {listed({Value(70.0), Value(50.0), Value(40.0)})}; invoke(t169873, NM(173), SITE(112946), t169874, uint32_t(1)); }); }), Value(true)}; invoke(t169871, NM(82), SITE(112947), t169872, uint32_t(6)); }); });
for (Walk t169875(({ const Value t169877 = listed({Value(2.0), Value(2.8), Value(3.7)}); invoke(t169877, NM(51), SITE(112948), nullptr, uint32_t(0)); })); t169875.next();) { const Value t169876 = listOf(t169875.now()); Value i_75289 = element(t169876, 0.0); Value x_75290 = element(t169876, 1.0);
if (less(({ const Value t169878 = E2_75287; ({ const Value t169879[] = {add(Value(10.0), i_75289)}; invoke(t169878, NM(126), SITE(112949), t169879, uint32_t(1)); }); }), Value(0.85), 0)) {
(void)({ const Value t169880 = E2_75287; ({ const Value t169881[] = {add(Value(2.0), i_75289), x_75290, ({ Obj* t169882 = object(3); t169882->put(NM(113), element(listed({TX(974), TX(61), TX(60)}), i_75289)); t169882->put(NM(114), Value((-1.0))); copyInto(t169882, (equal(i_75289, Value(1.0)) ? made(SHAPE(509), {Value(0.66), Value(0.0), Value(0.0)}) : Value(0.0))); Value{t169882}; })}; invoke(t169880, NM(909), SITE(112950), t169881, uint32_t(3)); }); });
}
}
(void)({ const Value t169883[] = {E2_75287, Value(0.0), Value(2.0), Value(3.0), Value(0.4)}; call(G.lamp5_2723, undefined, t169883, uint32_t(5)); });
return undefined;
}
// statue 88540
Value w12364(const Call& c) { (void)c;     Value E2_75291 = c[0]; 
(void)({ const Value t169884 = E2_75291; ({ const Value t169885[] = {TX(1074), Value(0.0), Value(0.0), Value(4.0), Value(4.0)}; invoke(t169884, NM(448), SITE(112951), t169885, uint32_t(5)); }); });
if (less(get(E2_75291, NM(923), SITE(112952)), Value(0.4), 1)) {
{
(void)({ const Value t169886 = E2_75291; ({ const Value t169887[] = {Value(1.0), Value(2.4), made(SHAPE(4), {TX(991), Value(1.0)})}; invoke(t169886, NM(909), SITE(112953), t169887, uint32_t(3)); }); });
if (less(({ const Value t169888 = E2_75291; ({ const Value t169889[] = {Value(4.0)}; invoke(t169888, NM(126), SITE(112954), t169889, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t169890 = E2_75291; ({ const Value t169891[] = {Value(2.0), Value((-2.2)), made(SHAPE(4), {TX(925), Value(1.0)})}; invoke(t169890, NM(909), SITE(112955), t169891, uint32_t(3)); }); });
}
}
}
return undefined;
}
// juggler 88597
Value w12372(const Call& c) { Globals& G = *now_; (void)c;     Value E2_75314 = c[0]; 
if (less(get(E2_75314, NM(923), SITE(113012)), Value(0.35), 0)) {
return undefined;
}
(void)({ const Value t169961 = E2_75314; ({ const Value t169962[] = {Value(1.0), Value(0.0), made(SHAPE(1853), {TX(1119), Value(1.0), Value(2.0), TX(8490), TX(8491), Value(0.0)})}; invoke(t169961, NM(909), SITE(113013), t169962, uint32_t(3)); }); });
{ double k_75315 = 0.0;
for (; (k_75315 < 7.0); (k_75315 = (k_75315 + 1.0))) {
{
Value b_75316 = ({ const Value t169964[] = {({ Value t169965 = get(E2_75314, NM(122), SITE(113014)); add(t169965, Value((k_75315 * 0.52))); }), Value(3.64)}; call(G.flight2_2722, undefined, t169964, uint32_t(2)); });
(void)({ const Value t169966[] = {E2_75314, Value(({ double t169968 = (truthy(double(i32(num(get(b_75316, NM(115), SITE(113015)))) & i32(1.0))) ? 1.0 : (-1.0)); (t169968 * num(({ const Value t169967[] = {Value((-0.35)), Value(0.35), get(b_75316, NM(853), SITE(113016))}; call(G.mix3_221, undefined, t169967, uint32_t(3)); }))); })), add(Value(1.1), get(b_75316, NM(182), SITE(113017))), ({ Value t169969 = listed({listed({Value(230.0), Value(90.0), Value(60.0)}), listed({Value(250.0), Value(200.0), Value(70.0)}), listed({Value(90.0), Value(170.0), Value(200.0)})}); element(t169969, Jmod(k_75315, 3.0)); }), Value(0.07)}; call(G.ball3_2725, undefined, t169966, uint32_t(5)); });
}
} }
for (Walk t169970(({ const Value t169972 = listed({Value((-2.6)), Value(2.5), Value(3.2)}); invoke(t169972, NM(51), SITE(113018), nullptr, uint32_t(0)); })); t169970.next();) { const Value t169971 = listOf(t169970.now()); Value i_75317 = element(t169971, 0.0); Value x_75318 = element(t169971, 1.0);
(void)({ const Value t169973[] = {E2_75314, add(Value(2.0), i_75317), x_75318, made(SHAPE(4), {element(listed({TX(791), TX(974), TX(60)}), i_75317), Value((less(x_75318, Value(0.0), 0) ? 1.0 : (-1.0)))})}; call(G.kid2_2726, undefined, t169973, uint32_t(4)); });
}
return undefined;
}
// up2 88924
Value w12418(const Call& c) { (void)c;     Value K_75462 = c[0]; Value z_75463 = c[1]; 
return Value((std::ceil(((({ double t170233 = ({ double t170232 = ({ Value t170231 = get(K_75462, NM(612), SITE(113212)); (num(t170231) - num(get(get(K_75462, NM(82), SITE(113213)), NM(8), SITE(113214)))); }); (t170232 * num(add(z_75463, get(K_75462, NM(285), SITE(113215))))); }); (t170233 / num(get(K_75462, NM(181), SITE(113216)))); }) + 12.0) / 24.0)) * 24.0));
}
// dot 90814
Value w12473(const Call& c) { Globals& G = *now_; (void)c;     Value c2_75602 = c[0]; Value x_75603 = c[1]; Value y_75604 = c[2]; Value r_75605 = c[3]; Value col_75606 = c[4]; Value a2_75607 = c[5]; 
(void)({ const Value t170482 = ({ const Value t170481[] = {col_75606, a2_75607}; call(G.css2_1625, undefined, t170481, uint32_t(2)); }); set(c2_75602, NM(25), t170482, SITE(113405)); t170482; });
(void)({ const Value t170483 = c2_75602; invoke(t170483, NM(159), SITE(113406), nullptr, uint32_t(0)); });
(void)({ const Value t170484 = c2_75602; ({ const Value t170485[] = {x_75603, y_75604, r_75605, Value(0.0), Value(G.TAU48_2782)}; invoke(t170484, NM(175), SITE(113407), t170485, uint32_t(5)); }); });
(void)({ const Value t170486 = c2_75602; invoke(t170486, NM(161), SITE(113408), nullptr, uint32_t(0)); });
return undefined;
}
// function 91688
Value w12519(const Call& c) { (void)c;   const Value l_75789 = c.fn->held_()[0]; Box* i_75790 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value w_75791 = c[0]; Value j_75792 = c[1]; 
return ({ const Value t170917 = l_75789; ({ const Value t170918[] = {({ Obj* t170919 = object(3); copyInto(t170919, w_75791); t170919->put(NM(193), glue({TX(8526), i_75790->v, TX(488), j_75792})); t170919->put(NM(267), Value(function(w12520, "paint", 1, {w_75791}, 2))); Value{t170919}; })}; invoke(t170917, NM(2), SITE(113600), t170918, uint32_t(1)); }); });
}
// function 91693
Value w12524(const Call& c) { (void)c;   const double k_75799 = num(c.fn->held_()[0]); const Value B12_75796 = c.fn->held_()[1];  Value q2_75800 = c[0]; 
return listed({Value((num(element(q2_75800, 0.0)) * k_75799)), Value((num(element(q2_75800, 1.0)) * k_75799)), Value(({ Value t170928 = element(q2_75800, 2.0); (num(t170928) * (k_75799 + (0.06 * num(get(B12_75796, NM(115), SITE(113607)))))); }))});
}
// hold4 91968
double f12542(double a2_75961, double b_75962, double f3_75963, Value time_75950, Value i_75946) { Globals& G = *now_; 
double u_75964 = Jmod(num(add(time_75950, Value(Jmod(num(get(i_75946, NM(106), SITE(113970))), 60.0)))), f3_75963);
return ({ Value t171509 = ({ const Value t171507[] = {Value(u_75964), Value(0.0), Value(a2_75961)}; call(G.ease_223, undefined, t171507, uint32_t(3)); }); (num(t171509) * (1.0 - num(({ const Value t171508[] = {Value(u_75964), Value(b_75962), Value((b_75962 + a2_75961))}; call(G.ease_223, undefined, t171508, uint32_t(3)); })))); });
}
// f3 93002
Value f12605(Value q2_76301, Value T4_76299) { 
return ({ const Value t172395 = T4_76299; ({ const Value t172396[] = {q2_76301}; invoke(t172395, NM(240), SITE(114485), t172396, uint32_t(1)); }); });
}
Value w12605(const Call& c) { (void)c; const Value T4_76299 = c.fn->held_()[0]; return Value(f12605(c[0], T4_76299)); }
// mare 93663
Value w12664(const Call& c) { Globals& G = *now_; (void)c;     Value X_76682 = c[0]; Value z_76683 = c[1]; Value base10_76684 = c[2]; Value k_76685 = c[3]; Value sd_76686 = c[4]; 
Value n3_76687 = ({ const Value t173425[] = {sd_76686, k_76685, X_76682, Value(((num(z_76683) * 0.42) + 230.0)), Value(((num(z_76683) * 0.15) + 70.0)), Value(((num(z_76683) * 0.05) + 22.0))}; call(G.N33_2926, undefined, t173425, uint32_t(6)); }); double low9_76688 = (9.5 * num(({ const Value t173426[] = {z_76683, Value(64.0), Value(190.0)}; call(G.ease_223, undefined, t173426, uint32_t(3)); })));
return Value(({ double t173434 = ({ double t173428 = ({ double t173427 = ((num(base10_76684) - 0.4) - low9_76688); (t173427 + (Jmin(3.5, (num(z_76683) * 0.012)) * num(n3_76687))); }); (t173428 + (less(z_76683, Value(1200.0), 1) ? ((Jmax(0.0, num(add(n3_76687, Value(0.1)))) * num(z_76683)) * 0.012) : 0.0)); }); (t173434 + (less(z_76683, Value(5000.0), 1) ? ({ double t173433 = (620.0 * num(({ const Value t173429[] = {({ const Value t173430[] = {({ Value t173432 = ({ const Value t173431[] = {sd_76686, add(k_76685, Value(300.0)), Value((num(X_76682) / (num(z_76683) * 0.3)))}; call(G.noise_225, undefined, t173431, uint32_t(3)); }); add(t173432, Value((0.4 * num(n3_76687)))); }), Value((-0.05)), Value(0.8)}; call(G.ease_223, undefined, t173430, uint32_t(3)); })}; call(G.S12_2927, undefined, t173429, uint32_t(1)); }))); (t173433 * (less(z_76683, Value(20000.0), 1) ? 1.8 : 1.0)); }) : 0.0)); }));
}
// down2 93982
Value w12704(const Call& c) { Globals& G = *now_; (void)c;     Value K_76786 = c[0]; Value P14_76787 = c[1]; Value t_76788 = c[2]; Value a2_76789 = c[3]; Value top2_76790 = c[4]; Value h4_76791 = c[5]; Value col_76792 = c[6]; Value t173557 = c[7]; if (t173557.undef()) t173557 = Value(700.0); Value w_76793 = t173557; Value t173558 = c[8]; if (t173558.undef()) t173558 = Value(1.08); Value pitch_76794 = t173558; 
if (((num(h4_76791) * num(get(P14_76787, NM(235), SITE(115165)))) < 3.0)) {
return undefined;
}
const Value t173559 = K_76786; needObject(t173559); Value c2_76795 = get(t173559, NM(128), SITE(115166));
(void)({ const Value t173561 = ({ const Value t173560[] = {Value((num(h4_76791) * num(get(P14_76787, NM(235), SITE(115167))))), w_76793}; call(G.JF_2952, undefined, t173560, uint32_t(2)); }); set(c2_76795, NM(24), t173561, SITE(115168)); t173561; });
(void)({ const Value t173562 = TX(11); set(c2_76795, NM(28), t173562, SITE(115169)); t173562; });
(void)({ const Value t173563 = col_76792; set(c2_76795, NM(25), t173563, SITE(115170)); t173563; });
double y_76796 = (num(top2_76790) - (num(h4_76791) * 0.86));
for (Walk t173564(t_76788); t173564.next();) { Value q2_76797 = t173564.now();
{
if (equal(q2_76797, TX(8543))) {
{
(void)({ const Value t173565 = c2_76795; ({ const Value t173566[] = {Value(({ Value t173570 = ({ const Value t173567 = P14_76787; ({ const Value t173568[] = {a2_76789}; invoke(t173567, NM(83), SITE(115171), t173568, uint32_t(1)); }); }); (num(t173570) - ({ double t173569 = (0.05 * num(h4_76791)); (t173569 * num(get(P14_76787, NM(235), SITE(115172)))); })); })), ({ const Value t173571 = P14_76787; ({ const Value t173572[] = {Value(({ double t173573 = y_76796; (t173573 + (num(h4_76791) * 0.78)); }))}; invoke(t173571, NM(241), SITE(115173), t173572, uint32_t(1)); }); }), Value(Jmax(1.0, ({ double t173574 = (0.1 * num(h4_76791)); (t173574 * num(get(P14_76787, NM(235), SITE(115174)))); }))), Value(({ double t173575 = (num(h4_76791) * 0.8); (t173575 * num(get(P14_76787, NM(235), SITE(115175)))); }))}; invoke(t173565, NM(44), SITE(115176), t173566, uint32_t(4)); }); });
}
} else {
{
double s2_76798 = (truthy(({ const Value t173576 = G.SMALL4_2960; ({ const Value t173577[] = {q2_76797}; invoke(t173576, NM(277), SITE(115177), t173577, uint32_t(1)); }); })) ? (0.1 * num(h4_76791)) : 0.0);
(void)({ const Value t173578 = c2_76795; ({ const Value t173579[] = {q2_76797, ({ const Value t173580 = P14_76787; ({ const Value t173581[] = {add(a2_76789, Value(s2_76798))}; invoke(t173580, NM(83), SITE(115178), t173581, uint32_t(1)); }); }), ({ const Value t173582 = P14_76787; ({ const Value t173583[] = {Value((y_76796 + s2_76798))}; invoke(t173582, NM(241), SITE(115179), t173583, uint32_t(1)); }); })}; invoke(t173578, NM(29), SITE(115180), t173579, uint32_t(3)); }); });
}
}
(void)(y_76796 = ({ double t173584 = y_76796; (t173584 - (num(h4_76791) * num(pitch_76794))); }));
}
}
(void)({ const Value t173585 = TX(12); set(c2_76795, NM(28), t173585, SITE(115181)); t173585; });
return undefined;
}
// susuki 94258
Value w12742(const Call& c) { Globals& G = *now_; (void)c;     Value s2_77072 = c[0]; 
Value m3_77073 = Value(array());
{ double i_77074 = 0.0;
for (; (i_77074 < 9.0); (i_77074 = (i_77074 + 1.0))) {
{
double a2_77075 = ({ double t174074 = ((-0.5) + (i_77074 / 8.0)); (t174074 + (0.1 * (num(({ const Value t174073[] = {s2_77072, Value(i_77074)}; call(G.hash_224, undefined, t174073, uint32_t(2)); })) - 0.5))); }); double L3_77076 = (0.7 + (0.3 * num(({ const Value t174075[] = {s2_77072, Value(i_77074), Value(2.0)}; call(G.hash_224, undefined, t174075, uint32_t(3)); })))); double x_77077 = ((std::sin(a2_77075) * L3_77076) * 0.8); double y_77078 = (std::cos(a2_77075) * L3_77076);
(void)({ const Value t174076 = m3_77073; ({ const Value t174077[] = {listed({listed({Value(((a2_77075 * 0.1) - 0.01)), Value(0.0)}), listed({Value((x_77077 * 0.5)), Value((y_77078 * 0.7))}), listed({Value(x_77077), Value(y_77078)}), listed({Value(((x_77077 * 0.5) + 0.02)), Value((y_77078 * 0.68))}), listed({Value(((a2_77075 * 0.1) + 0.012)), Value(0.0)})})}; invoke(t174076, NM(2), SITE(115405), t174077, uint32_t(1)); }); });
if (truthy(double(i32(i_77074) & i32(1.0)))) {
(void)({ const Value t174078 = m3_77073; ({ const Value t174079[] = {({ const Value t174080[] = {add(s2_77072, Value(i_77074)), Value((x_77077 * 1.06)), Value((y_77078 * 0.97)), Value(0.06), Value(0.1), Value(8.0), Value(0.3)}; call(G.blob2_2252, undefined, t174080, uint32_t(7)); })}; invoke(t174078, NM(2), SITE(115406), t174079, uint32_t(1)); }); });
}
}
} }
return ({ const Value t174081[] = {m3_77073}; call(G.many3_2248, undefined, t174081, uint32_t(1)); });
}
// function 95505
Value w12806(const Call& c) { Globals& G = *now_; (void)c;   const Value K_77380 = c.fn->held_()[0]; const Value P14_77381 = c.fn->held_()[1]; const Value G16_77384 = c.fn->held_()[2]; const double n3_77387 = num(c.fn->held_()[3]); const Value X_77385 = c.fn->held_()[4];   
return ({ const Value t174580[] = {K_77380, P14_77381, Value((num(G16_77384) * 0.5)), Value((num(G16_77384) * 0.5)), Value((n3_77387 + 1.0)), X_77385}; call(G.townhouse2_3047, undefined, t174580, uint32_t(6)); });
}
// fishmarket 97578
Value w12895(const Call& c) { Globals& G = *now_; (void)c;     Value K_78028 = c[0]; Value i_78029 = c[1]; Value T4_78030 = c[2]; 
Value P14_78031 = ({ const Value t176225[] = {K_78028, T4_78030}; call(G.at6_3069, undefined, t176225, uint32_t(2)); }); Value f3_78032 = ({ const Value t176226[] = {K_78028}; call(G.near6_2235, undefined, t176226, uint32_t(1)); }); Value s2_78033 = get(i_78029, NM(106), SITE(116494)); Value t_78034 = ({ const Value t176227[] = {K_78028}; call(G.hourOf_2951, undefined, t176227, uint32_t(1)); });
(void)({ const Value t176228 = P14_78031; ({ const Value t176229[] = {Value((-15.0)), Value(0.0), Value(30.0), Value(5.4), ({ const Value t176230[] = {listed({Value(198.0), Value(206.0), Value(206.0)})}; call(f3_78032, undefined, t176230, uint32_t(1)); })}; invoke(t176228, NM(82), SITE(116495), t176229, uint32_t(5)); }); });
(void)({ const Value t176231 = P14_78031; ({ const Value t176232[] = {Value((-14.0)), Value(0.0), Value(28.0), Value(3.9), ({ const Value t176233 = K_78028; ({ const Value t176234[] = {({ const Value t176235 = K_78028; ({ const Value t176236[] = {({ const Value t176237 = get(K_78028, NM(171), SITE(116496)); ({ const Value t176238[] = {listed({Value(84.0), Value(92.0), Value(96.0)})}; invoke(t176237, NM(267), SITE(116497), t176238, uint32_t(1)); }); }), listed({Value(240.0), Value(248.0), Value(255.0)}), Value((0.5 * num(({ const Value t176239[] = {K_78028}; call(G.eve3_2962, undefined, t176239, uint32_t(1)); }))))}; invoke(t176235, NM(234), SITE(116498), t176236, uint32_t(3)); }); })}; invoke(t176233, NM(233), SITE(116499), t176234, uint32_t(1)); }); })}; invoke(t176231, NM(82), SITE(116500), t176232, uint32_t(5)); }); });
(void)({ const Value t176240 = P14_78031; ({ const Value t176241[] = {listed({listed({Value((-16.0)), Value(5.2)}), listed({Value((-15.0)), Value(7.0)}), listed({Value(15.0), Value(7.0)}), listed({Value(16.0), Value(5.2)})}), ({ const Value t176242[] = {listed({Value(70.0), Value(120.0), Value(160.0)})}; call(f3_78032, undefined, t176242, uint32_t(1)); })}; invoke(t176240, NM(245), SITE(116501), t176241, uint32_t(2)); }); });
(void)({ const Value t176243 = P14_78031; ({ const Value t176244[] = {TX(8595), Value(0.0), Value(4.25), Value(1.05), ({ const Value t176245[] = {listed({Value(30.0), Value(70.0), Value(130.0)})}; call(f3_78032, undefined, t176245, uint32_t(1)); })}; invoke(t176243, NM(37), SITE(116502), t176244, uint32_t(5)); }); });
{ double e_78035 = 0.0;
for (; (e_78035 < 14.0); (e_78035 = (e_78035 + 1.0))) {
{
double a2_78036 = ((-13.0) + (e_78035 * 1.9));
(void)({ const Value t176247 = P14_78031; ({ const Value t176248[] = {Value(a2_78036), Value(0.0), Value(1.5), Value(0.5), ({ const Value t176249[] = {({ Value t176250 = listed({listed({Value(70.0), Value(130.0), Value(190.0)}), listed({Value(240.0), Value(240.0), Value(236.0)})}); element(t176250, double(i32(e_78035) & i32(1.0))); })}; call(f3_78032, undefined, t176249, uint32_t(1)); })}; invoke(t176247, NM(82), SITE(116503), t176248, uint32_t(5)); }); });
(void)({ const Value t176251 = P14_78031; ({ const Value t176252[] = {listed({listed({listed({Value((a2_78036 + 0.2)), Value(0.55)}), listed({Value((a2_78036 + 1.2)), Value(0.6)})})}), ({ const Value t176253[] = {listed({Value(176.0), Value(190.0), Value(200.0)})}; call(f3_78032, undefined, t176253, uint32_t(1)); }), Value(1.6)}; invoke(t176251, NM(246), SITE(116504), t176252, uint32_t(3)); }); });
}
} }
if ((less(t_78034, Value(3.0), 1) && less(t_78034, Value(13.0), 0))) {
(void)({ const Value t176254[] = {K_78028, get(i_78029, NM(77), SITE(116505)), Value((num(get(i_78029, NM(108), SITE(116506))) - 0.6)), Value(5.0), s2_78033, Value(22.0), made(SHAPE(1913), {Value(1.0), TX(8596), TX(8058)})}; call(G.crowd_3071, undefined, t176254, uint32_t(7)); });
}
(void)({ const Value t176255[] = {K_78028, add(get(i_78029, NM(77), SITE(116507)), Value(19.0)), Value((num(get(i_78029, NM(108), SITE(116508))) - 2.0)), TX(2346), Value((-1.0)), s2_78033}; call(G.park3_3072, undefined, t176255, uint32_t(6)); });
{ double e_78037 = 0.0;
for (; (e_78037 < 4.0); (e_78037 = (e_78037 + 1.0))) {
(void)G.goes_3073;
} }
(void)({ const Value t176257[] = {K_78028, P14_78031, Value((-14.0)), Value(7.1), Value(7.0), Value(1.5), TX(8597), listed({Value(206.0), Value(52.0), Value(46.0)}), made(SHAPE(528), {Value(0.8)})}; call(G.plate3_2968, undefined, t176257, uint32_t(9)); });
return undefined;
}
// band2 97984
Value w12933(const Call& c) { (void)c;     Value K_78308 = c[0]; Value a2_78309 = c[1]; Value b_78310 = c[2]; Value z_78311 = c[3]; Value h0_78312 = c[4]; Value h1_78313 = c[5]; Value col_78314 = c[6]; 
const Value t177047 = K_78308; needObject(t177047); Value c2_78315 = get(t177047, NM(128), SITE(116903)); Value PX_78316 = get(t177047, NM(296), SITE(116904)); Value PY_78317 = get(t177047, NM(297), SITE(116905)); Value world_78318 = get(t177047, NM(119), SITE(116906));
(void)({ const Value t177048 = c2_78315; invoke(t177048, NM(159), SITE(116907), nullptr, uint32_t(0)); });
{ Value X_78319 = a2_78309;
for (; less(X_78319, b_78310, 2); (void)(X_78319 = add(X_78319, Value(10.0)))) {
(void)({ const Value t177050 = c2_78315; ({ const Value t177051[] = {({ const Value t177052[] = {X_78319, z_78311}; call(PX_78316, undefined, t177052, uint32_t(2)); }), ({ const Value t177053[] = {add(({ const Value t177054 = world_78318; ({ const Value t177055[] = {X_78319}; invoke(t177054, NM(40), SITE(116908), t177055, uint32_t(1)); }); }), h1_78313), z_78311}; call(PY_78317, undefined, t177053, uint32_t(2)); })}; invoke(t177050, NM(165), SITE(116909), t177051, uint32_t(2)); }); });
} }
(void)({ const Value t177056 = c2_78315; ({ const Value t177057[] = {({ const Value t177058[] = {b_78310, z_78311}; call(PX_78316, undefined, t177058, uint32_t(2)); }), ({ const Value t177059[] = {add(({ const Value t177060 = world_78318; ({ const Value t177061[] = {b_78310}; invoke(t177060, NM(40), SITE(116910), t177061, uint32_t(1)); }); }), h1_78313), z_78311}; call(PY_78317, undefined, t177059, uint32_t(2)); })}; invoke(t177056, NM(165), SITE(116911), t177057, uint32_t(2)); }); });
{ Value X_78320 = b_78310;
for (; less(X_78320, a2_78309, 3); (void)(X_78320 = Value((num(X_78320) - 10.0)))) {
(void)({ const Value t177063 = c2_78315; ({ const Value t177064[] = {({ const Value t177065[] = {X_78320, z_78311}; call(PX_78316, undefined, t177065, uint32_t(2)); }), ({ const Value t177066[] = {add(({ const Value t177067 = world_78318; ({ const Value t177068[] = {X_78320}; invoke(t177067, NM(40), SITE(116912), t177068, uint32_t(1)); }); }), h0_78312), z_78311}; call(PY_78317, undefined, t177066, uint32_t(2)); })}; invoke(t177063, NM(165), SITE(116913), t177064, uint32_t(2)); }); });
} }
(void)({ const Value t177069 = c2_78315; ({ const Value t177070[] = {({ const Value t177071[] = {a2_78309, z_78311}; call(PX_78316, undefined, t177071, uint32_t(2)); }), ({ const Value t177072[] = {add(({ const Value t177073 = world_78318; ({ const Value t177074[] = {a2_78309}; invoke(t177073, NM(40), SITE(116914), t177074, uint32_t(1)); }); }), h0_78312), z_78311}; call(PY_78317, undefined, t177072, uint32_t(2)); })}; invoke(t177069, NM(165), SITE(116915), t177070, uint32_t(2)); }); });
(void)({ const Value t177075 = c2_78315; invoke(t177075, NM(164), SITE(116916), nullptr, uint32_t(0)); });
(void)({ const Value t177076 = col_78314; set(c2_78315, NM(25), t177076, SITE(116917)); t177076; });
(void)({ const Value t177077 = c2_78315; invoke(t177077, NM(161), SITE(116918), nullptr, uint32_t(0)); });
return undefined;
}
// mikoshi 98523
Value w12988(const Call& c) { Globals& G = *now_; (void)c;     Value K_78635 = c[0]; Value q2_78636 = c[1]; Value T4_78637 = c[2]; 
double dir_78638 = (less(({ const Value t177931 = T4_78637; ({ const Value t177932[] = {Value(1.0)}; invoke(t177931, NM(126), SITE(117397), t177932, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t177936 = listOf(({ const Value t177933[] = {get(K_78635, NM(123), SITE(117398)), Value(0.55), Value(60.0), Value((num(({ const Value t177934 = T4_78637; ({ const Value t177935[] = {Value(2.0)}; invoke(t177934, NM(126), SITE(117399), t177935, uint32_t(1)); }); })) * 60.0)), Value(6.0)}; call(G.way_3013, undefined, t177933, uint32_t(5)); })); Value u_78639 = element(t177936, 0.0); Value a2_78640 = element(t177936, 1.0); Value g_78641 = get(get(K_78635, NM(128), SITE(117400)), NM(45), SITE(117401)); double bob_78642 = (0.07 * std::sin((num(get(K_78635, NM(123), SITE(117402))) * 6.2))); Value X_78643 = ({ Value t177937 = get(q2_78636, NM(77), SITE(117403)); add(t177937, Value((dir_78638 * num(u_78639)))); }); Value x_78644 = ({ const Value t177938 = K_78635; ({ const Value t177939[] = {X_78643, get(q2_78636, NM(108), SITE(117404))}; invoke(t177938, NM(296), SITE(117405), t177939, uint32_t(2)); }); }); Value y_78645 = ({ const Value t177940 = K_78635; ({ const Value t177941[] = {({ const Value t177942 = get(K_78635, NM(119), SITE(117406)); ({ const Value t177943[] = {X_78643}; invoke(t177942, NM(40), SITE(117407), t177943, uint32_t(1)); }); }), get(q2_78636, NM(108), SITE(117408))}; invoke(t177940, NM(297), SITE(117409), t177941, uint32_t(2)); }); }); Value P14_78646 = ({ const Value t177944[] = {K_78635, x_78644, Value((num(y_78645) - (bob_78642 * num(get(T4_78637, NM(235), SITE(117410)))))), get(T4_78637, NM(235), SITE(117411)), get(T4_78637, NM(239), SITE(117412)), Value(dir_78638)}; call(G.pen6_2953, undefined, t177944, uint32_t(6)); }); Value f3_78647 = ({ const Value t177945[] = {K_78635}; call(G.near6_2235, undefined, t177945, uint32_t(1)); }); Value gold_78648 = ({ const Value t177946[] = {listed({Value(226.0), Value(180.0), Value(72.0)})}; call(f3_78647, undefined, t177946, uint32_t(1)); });
if (less(a2_78640, Value(0.02), 0)) {
return undefined;
}
(void)({ Value t177948 = get(K_78635, NM(128), SITE(117413)); ({ const double t177947 = (num(g_78641) * num(a2_78640)); set(t177948, NM(45), Value(t177947), SITE(117414)); t177947; }); });
(void)({ const double t177949 = 0.9; set(get(K_78635, NM(128), SITE(117415)), NM(162), Value(t177949), SITE(117416)); t177949; });
Value coat3_78649 = ({ Value t177951 = listed({listed({TX(8641), TX(339)}), listed({TX(8642), TX(339)}), listed({TX(8643), TX(339)})}); element(t177951, ({ const Value t177950[] = {get(q2_78636, NM(110), SITE(117417)), Value(3.0)}; call(G.mod2_3016, undefined, t177950, uint32_t(2)); })); });
{ double j_78650 = 0.0;
for (; (j_78650 < 12.0); (j_78650 = (j_78650 + 1.0))) {
{
double e_78651 = ((-3.6) + (j_78650 * 0.62));
(void)({ const Value t177953 = K_78635; ({ const Value t177954[] = {add(X_78643, Value(e_78651)), add(get(q2_78636, NM(108), SITE(117418)), Value(0.5)), ({ Obj* t177955 = object(6); copyInto(t177955, ({ const Value t177956 = K_78635; ({ const Value t177957[] = {({ Value t177958 = get(q2_78636, NM(110), SITE(117419)); add(t177958, Value(j_78650)); })}; invoke(t177956, NM(353), SITE(117420), t177957, uint32_t(1)); }); })); t177955->put(NM(130), element(coat3_78649, 0.0)); t177955->put(NM(131), element(coat3_78649, 1.0)); t177955->put(NM(114), Value(dir_78638)); t177955->put(NM(111), Value(({ double t177959 = (num(get(K_78635, NM(123), SITE(117421))) * 3.1); (t177959 + (j_78650 * 0.9)); }))); t177955->put(NM(132), TX(80)); Value{t177955}; })}; invoke(t177953, NM(125), SITE(117422), t177954, uint32_t(3)); }); });
}
} }
(void)({ const Value t177960 = P14_78646; ({ const Value t177961[] = {listed({listed({listed({Value((-3.7)), Value(1.5)}), listed({Value(3.7), Value(1.5)})})}), ({ const Value t177962[] = {listed({Value(150.0), Value(60.0), Value(44.0)})}; call(f3_78647, undefined, t177962, uint32_t(1)); }), Value(Jmax(2.0, (0.14 * num(get(P14_78646, NM(235), SITE(117423))))))}; invoke(t177960, NM(246), SITE(117424), t177961, uint32_t(3)); }); });
(void)({ const Value t177963 = P14_78646; ({ const Value t177964[] = {Value((-0.8)), Value(1.55), Value(1.6), Value(0.24), ({ const Value t177965[] = {listed({Value(120.0), Value(40.0), Value(36.0)})}; call(f3_78647, undefined, t177965, uint32_t(1)); })}; invoke(t177963, NM(82), SITE(117425), t177964, uint32_t(5)); }); });
(void)({ const Value t177966 = P14_78646; ({ const Value t177967[] = {Value((-0.55)), Value(1.8), Value(1.1), Value(0.8), gold_78648}; invoke(t177966, NM(82), SITE(117426), t177967, uint32_t(5)); }); });
(void)({ const Value t177968 = P14_78646; ({ const Value t177969[] = {listed({listed({listed({Value((-0.55)), Value(1.8)}), listed({Value((-0.55)), Value(2.6)})}), listed({listed({Value(0.0), Value(1.8)}), listed({Value(0.0), Value(2.6)})}), listed({listed({Value(0.55), Value(1.8)}), listed({Value(0.55), Value(2.6)})})}), ({ const Value t177970[] = {listed({Value(120.0), Value(40.0), Value(36.0)})}; call(f3_78647, undefined, t177970, uint32_t(1)); }), Value(1.2)}; invoke(t177968, NM(246), SITE(117427), t177969, uint32_t(3)); }); });
(void)({ const Value t177971 = P14_78646; ({ const Value t177972[] = {listed({listed({Value((-1.05)), Value(2.5)}), listed({Value((-0.6)), Value(2.7), Value((-0.3)), Value(3.05)}), listed({Value(0.0), Value(3.15), Value(0.3), Value(3.05)}), listed({Value(0.6), Value(2.7), Value(1.05), Value(2.5)}), listed({Value(0.9), Value(2.44)}), listed({Value((-0.9)), Value(2.44)})}), ({ const Value t177973[] = {listed({Value(36.0), Value(34.0), Value(38.0)})}; call(f3_78647, undefined, t177973, uint32_t(1)); })}; invoke(t177971, NM(481), SITE(117428), t177972, uint32_t(2)); }); });
(void)({ const Value t177974 = P14_78646; ({ const Value t177975[] = {listed({listed({Value((-0.12)), Value(3.1)}), listed({Value((-0.3)), Value(3.3), Value((-0.36)), Value(3.5)}), listed({Value(0.0), Value(3.36)}), listed({Value(0.1), Value(3.62), Value(0.26), Value(3.6)}), listed({Value(0.2), Value(3.4), Value(0.12), Value(3.1)})}), gold_78648}; invoke(t177974, NM(481), SITE(117429), t177975, uint32_t(2)); }); });
(void)({ const Value t177976 = P14_78646; ({ const Value t177977[] = {listed({listed({listed({Value((-1.05)), Value(2.5)}), listed({Value((-0.95)), Value(1.9)})}), listed({listed({Value(1.05), Value(2.5)}), listed({Value(0.95), Value(1.9)})})}), ({ const Value t177978[] = {listed({Value(200.0), Value(60.0), Value(130.0)})}; call(f3_78647, undefined, t177978, uint32_t(1)); }), Value(1.4)}; invoke(t177976, NM(246), SITE(117430), t177977, uint32_t(3)); }); });
{ double j_78652 = 0.0;
for (; (j_78652 < 12.0); (j_78652 = (j_78652 + 1.0))) {
{
double e_78653 = ((-3.4) + (j_78652 * 0.62));
(void)({ const Value t177980 = K_78635; ({ const Value t177981[] = {add(X_78643, Value(e_78653)), Value((num(get(q2_78636, NM(108), SITE(117431))) - 0.3)), ({ Obj* t177982 = object(6); copyInto(t177982, ({ const Value t177983 = K_78635; ({ const Value t177984[] = {({ Value t177985 = add(get(q2_78636, NM(110), SITE(117432)), Value(30.0)); add(t177985, Value(j_78652)); })}; invoke(t177983, NM(353), SITE(117433), t177984, uint32_t(1)); }); })); t177982->put(NM(130), element(coat3_78649, 0.0)); t177982->put(NM(131), element(coat3_78649, 1.0)); t177982->put(NM(114), Value(dir_78638)); t177982->put(NM(111), Value(({ double t177986 = (num(get(K_78635, NM(123), SITE(117434))) * 3.1); (t177986 + (j_78652 * 1.1)); }))); t177982->put(NM(132), TX(80)); Value{t177982}; })}; invoke(t177980, NM(125), SITE(117435), t177981, uint32_t(3)); }); });
}
} }
(void)({ const Value t177987 = K_78635; ({ const Value t177988[] = {add(X_78643, Value((dir_78638 * 5.0))), get(q2_78636, NM(108), SITE(117436)), ({ Obj* t177989 = object(6); copyInto(t177989, ({ const Value t177990 = K_78635; ({ const Value t177991[] = {add(get(q2_78636, NM(110), SITE(117437)), Value(60.0))}; invoke(t177990, NM(353), SITE(117438), t177991, uint32_t(1)); }); })); t177989->put(NM(130), element(coat3_78649, 0.0)); t177989->put(NM(131), element(coat3_78649, 1.0)); t177989->put(NM(114), Value((-dir_78638))); t177989->put(NM(113), TX(959)); t177989->put(NM(123), Value((num(get(K_78635, NM(123), SITE(117439))) * 0.7))); Value{t177989}; })}; invoke(t177987, NM(125), SITE(117440), t177988, uint32_t(3)); }); });
for (Walk t177992(listed({Value((-3.9)), Value(3.9)})); t177992.next();) { Value a3_78654 = t177992.now();
{
(void)({ const Value t177993 = P14_78646; ({ const Value t177994[] = {listed({listed({listed({a3_78654, Value(1.5)}), listed({a3_78654, Value(2.7)})})}), ({ const Value t177995[] = {listed({Value(150.0), Value(122.0), Value(90.0)})}; call(f3_78647, undefined, t177995, uint32_t(1)); }), Value(1.2)}; invoke(t177993, NM(246), SITE(117441), t177994, uint32_t(3)); }); });
(void)({ const Value t177996[] = {K_78635, P14_78646, a3_78654, Value(2.0), Value(0.42), Value(0.66), TX(2248)}; call(G.chochin_2975, undefined, t177996, uint32_t(7)); });
}
}
if (less(({ const Value t177997[] = {K_78635}; call(G.eve3_2962, undefined, t177997, uint32_t(1)); }), Value(0.05), 1)) {
(void)({ const Value t177998[] = {K_78635, ({ const Value t177999 = P14_78646; ({ const Value t178000[] = {Value(0.0)}; invoke(t177999, NM(83), SITE(117442), t178000, uint32_t(1)); }); }), ({ const Value t178001 = P14_78646; ({ const Value t178002[] = {Value(1.9)}; invoke(t178001, NM(241), SITE(117443), t178002, uint32_t(1)); }); }), Value((6.0 * num(get(P14_78646, NM(235), SITE(117444))))), G.WARM22_2943, Value((0.7 * num(({ const Value t178003[] = {K_78635}; call(G.eve3_2962, undefined, t178003, uint32_t(1)); }))))}; call(G.glow2_2239, undefined, t177998, uint32_t(6)); });
}
(void)({ const Value t178004[] = {K_78635, P14_78646, Value(5.6), Value(2.3), Value(0.5), Value(0.8), TX(2248)}; call(G.chochin_2975, undefined, t178004, uint32_t(7)); });
(void)({ const Value t178005 = P14_78646; ({ const Value t178006[] = {listed({listed({listed({Value(5.6), Value(0.0)}), listed({Value(5.6), Value(2.8)})})}), ({ const Value t178007[] = {listed({Value(150.0), Value(122.0), Value(90.0)})}; call(f3_78647, undefined, t178007, uint32_t(1)); }), Value(1.2)}; invoke(t178005, NM(246), SITE(117445), t178006, uint32_t(3)); }); });
(void)({ const Value t178008 = g_78641; set(get(K_78635, NM(128), SITE(117446)), NM(45), t178008, SITE(117447)); t178008; });
return undefined;
}
// taxirank 98611
Value w12998(const Call& c) { Globals& G = *now_; (void)c;     Value K_78710 = c[0]; Value q2_78711 = c[1]; Value T4_78712 = c[2]; 
Value P14_78713 = ({ const Value t178144[] = {K_78710, T4_78712}; call(G.at7_3108, undefined, t178144, uint32_t(2)); });
(void)({ const Value t178145[] = {K_78710, P14_78713, Value((-5.6)), Value(2.1), Value(0.9), Value(0.9)}; call(G.blue_3119, undefined, t178145, uint32_t(6)); });
(void)({ const Value t178146 = P14_78713; ({ const Value t178147[] = {listed({listed({listed({Value((-5.15)), Value(0.0)}), listed({Value((-5.15)), Value(2.1)})})}), ({ const Value t178149 = ({ const Value t178148[] = {K_78710}; call(G.near6_2235, undefined, t178148, uint32_t(1)); }); ({ const Value t178150[] = {listed({Value(190.0), Value(192.0), Value(190.0)})}; call(t178149, undefined, t178150, uint32_t(1)); }); }), Value(1.4)}; invoke(t178146, NM(246), SITE(117532), t178147, uint32_t(3)); }); });
(void)({ const Value t178151 = P14_78713; ({ const Value t178152[] = {TX(8651), Value((-5.15)), Value(2.42), Value(0.26), ({ const Value t178154 = ({ const Value t178153[] = {K_78710}; call(G.near6_2235, undefined, t178153, uint32_t(1)); }); ({ const Value t178155[] = {listed({Value(240.0), Value(242.0), Value(240.0)})}; call(t178154, undefined, t178155, uint32_t(1)); }); })}; invoke(t178151, NM(37), SITE(117533), t178152, uint32_t(5)); }); });
{ double e_78714 = 0.0;
for (; (e_78714 < 2.0); (e_78714 = (e_78714 + 1.0))) {
(void)({ const Value t178157[] = {K_78710, Value(({ double t178158 = (num(get(q2_78711, NM(77), SITE(117534))) - 2.0); (t178158 + (e_78714 * 5.0)); })), get(q2_78711, NM(108), SITE(117535)), TX(2309), Value(1.0), ({ Value t178159 = get(q2_78711, NM(110), SITE(117536)); add(t178159, Value(e_78714)); })}; call(G.park3_3072, undefined, t178157, uint32_t(6)); });
} }
(void)({ const Value t178160 = K_78710; ({ const Value t178161[] = {Value((num(get(q2_78711, NM(77), SITE(117537))) - 5.8)), Value((num(get(q2_78711, NM(108), SITE(117538))) - 0.2)), ({ Obj* t178162 = object(2); copyInto(t178162, ({ const Value t178163 = K_78710; ({ const Value t178164[] = {get(q2_78711, NM(110), SITE(117539))}; invoke(t178163, NM(353), SITE(117540), t178164, uint32_t(1)); }); })); t178162->put(NM(113), TX(59)); Value{t178162}; })}; invoke(t178160, NM(125), SITE(117541), t178161, uint32_t(3)); }); });
return undefined;
}
// function 99325
Value w13072(const Call& c) { Globals& G = *now_; (void)c;   const Value at14_79172 = c.fn->held_()[0]; const double low9_79176 = num(c.fn->held_()[1]); const Value P14_79173 = c.fn->held_()[2]; const double y_79174 = num(c.fn->held_()[3]); const double sw_79175 = num(c.fn->held_()[4]); const Value K_79166 = c.fn->held_()[5]; const Value T4_79169 = c.fn->held_()[6];  Value q2_79177 = c[0]; Value e_79178 = c[1]; 
double a2_79179 = ((-0.4) + (num(e_79178) * 0.4)); double d_79180 = (truthy(({ const bool t179490 = equal(e_79178, Value(1.0)); !t179490 ? Value(t179490) : at14_79172; })) ? low9_79176 : (2.0 + (0.12 * num(e_79178))));
(void)({ const Value t179491 = P14_79173; ({ const Value t179492[] = {listed({listed({Value(a2_79179), Value((y_79174 - 0.42))}), listed({Value((a2_79179 + (sw_79175 * 2.0))), ({ const Value t179493[] = {Value(y_79174), Value(d_79180), Value(0.5)}; call(G.mix3_221, undefined, t179493, uint32_t(3)); }), Value((a2_79179 + sw_79175)), Value((d_79180 + 0.3))})}), null, ({ const Value t179494 = K_79166; ({ const Value t179495[] = {({ const Value t179496 = T4_79169; ({ const Value t179497[] = {listed({Value(38.0), Value(40.0), Value(42.0)})}; invoke(t179496, NM(633), SITE(118289), t179497, uint32_t(1)); }); })}; invoke(t179494, NM(233), SITE(118290), t179495, uint32_t(1)); }); })}; invoke(t179491, NM(481), SITE(118291), t179492, uint32_t(3)); }); });
(void)({ const Value t179498 = P14_79173; ({ const Value t179499[] = {Value(((a2_79179 - 0.06) + sw_79175)), Value(d_79180), Value(0.12), Value(0.32), ({ const Value t179500 = K_79166; ({ const Value t179501[] = {({ const Value t179502 = T4_79169; ({ const Value t179503[] = {q2_79177}; invoke(t179502, NM(633), SITE(118292), t179503, uint32_t(1)); }); })}; invoke(t179500, NM(233), SITE(118293), t179501, uint32_t(1)); }); })}; invoke(t179498, NM(82), SITE(118294), t179499, uint32_t(5)); }); });
(void)({ const Value t179504 = P14_79173; ({ const Value t179505[] = {listed({listed({listed({Value((a2_79179 + sw_79175)), Value(d_79180)}), listed({Value(((a2_79179 + 0.13) + sw_79175)), Value((d_79180 - 0.16))})})}), ({ const Value t179506 = K_79166; ({ const Value t179507[] = {({ const Value t179508 = T4_79169; ({ const Value t179509[] = {listed({Value(180.0), Value(184.0), Value(186.0)})}; invoke(t179508, NM(633), SITE(118295), t179509, uint32_t(1)); }); })}; invoke(t179506, NM(233), SITE(118296), t179507, uint32_t(1)); }); }), Value(1.4)}; invoke(t179504, NM(246), SITE(118297), t179505, uint32_t(3)); }); });
return undefined;
}
// function 100874
Value w13196(const Call& c) { (void)c; Value self = c.self;    Value a2_79670 = c[0]; Value b_79671 = c[1]; 
Value out10_79672 = Value(array());
(void)({ const Value t180350 = self; ({ const Value t180351[] = {Value((num(add(a2_79670, b_79671)) / 2.0)), Value(function(w13197, "", 1, {a2_79670, b_79671, out10_79672}, 2)), Value(1100.0), Value(4.0)}; invoke(t180350, NM(1775), SITE(118882), t180351, uint32_t(4)); }); });
return out10_79672;
}
// pt 101603
Value f13253(Value u_79979, Value y_79980, Value v_79981, Value m3_79957, Value U2_79955, Value V3_79956) { 
return listed({({ Value t180830 = ({ Value t180829 = element(m3_79957, 0.0); add(t180829, Value((num(element(U2_79955, 0.0)) * num(u_79979)))); }); add(t180830, Value((num(element(V3_79956, 0.0)) * num(v_79981)))); }), add(({ Value t180831 = element(m3_79957, 1.0); add(t180831, Value((num(element(U2_79955, 1.0)) * num(u_79979)))); }), y_79980), ({ Value t180833 = ({ Value t180832 = element(m3_79957, 2.0); add(t180832, Value((num(element(U2_79955, 2.0)) * num(u_79979)))); }); add(t180833, Value((num(element(V3_79956, 2.0)) * num(v_79981)))); })});
}
// mixc7 101945
Value w13272(const Call& c) { Globals& G = *now_; (void)c;     Value a2_80091 = c[0]; Value b_80092 = c[1]; Value t_80093 = c[2]; 
return listed({({ const Value t180886[] = {element(a2_80091, 0.0), element(b_80092, 0.0), t_80093}; call(G.mix3_221, undefined, t180886, uint32_t(3)); }), ({ const Value t180887[] = {element(a2_80091, 1.0), element(b_80092, 1.0), t_80093}; call(G.mix3_221, undefined, t180887, uint32_t(3)); }), ({ const Value t180888[] = {element(a2_80091, 2.0), element(b_80092, 2.0), t_80093}; call(G.mix3_221, undefined, t180888, uint32_t(3)); })});
}
// write 103048
Value w13321(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_80352 = c[0]; Value X_80353 = c[1]; Value y_80354 = c[2]; Value d_80355 = c[3]; Value h4_80356 = c[4]; Value c2_80357 = c[5]; Value t181374 = c[6]; if (t181374.undef()) t181374 = Value(object()); const Value t181375 = t181374; needObject(t181375); Value t181376 = get(t181375, NM(116), SITE(119522)); if (t181376.undef()) t181376 = Value(0.0); Value across2_80358 = t181376; Value t181377 = get(t181375, NM(1000), SITE(119523)); if (t181377.undef()) t181377 = Value(0.13); Value thick_80359 = t181377; Value t181378 = get(t181375, NM(135), SITE(119524)); if (t181378.undef()) t181378 = Value(3.0); Value k_80360 = t181378; 
Value S37_80361 = get(self, NM(77), SITE(119525)); double e_80362 = (num(h4_80356) / 6.0); Value W8_80363 = ({ const Value t181379[] = {t_80352, h4_80356}; call(G.lettersWide_3312, undefined, t181379, uint32_t(2)); }); double w_80364 = ((num(h4_80356) * num(thick_80359)) / 2.0);
double u0_80365 = ((-num(W8_80363)) / 2.0);

for (Walk t181380(t_80352); t181380.next();) { Value q2_80369 = t181380.now();
{
Value n3_80370 = ({ const Value t181381 = element(G.NARROW_3311, q2_80369); !t181381.none() ? t181381 : Value(4.0); }); double off3_80371 = ((4.0 - num(n3_80370)) / 2.0);
for (Walk t181382(({ const Value t181383 = element(G.STROKES2_3310, q2_80369); truthy(t181383) ? t181383 : Value(array()); })); t181382.next();) { Value l_80372 = t181382.now();
{ double i_80373 = 1.0;
for (; ({ double t181385 = i_80373; less(Value(t181385), lengthOf(l_80372, SITE(119526)), 0); }); (i_80373 = (i_80373 + 1.0))) {
{
const Value t181386 = listOf(element(l_80372, (i_80373 - 1.0))); Value x02_80374 = element(t181386, 0.0); Value y02_80375 = element(t181386, 1.0); const Value t181387 = listOf(element(l_80372, i_80373)); Value x12_80376 = element(t181387, 0.0); Value y12_80377 = element(t181387, 1.0); double L3_80378 = ({ double t181388 = (num(x12_80376) - num(x02_80374)); Jhypot(t181388, (num(y12_80377) - num(y02_80375))); }); double tx_80379 = (((num(x12_80376) - num(x02_80374)) / L3_80378) * w_80364); double ty_80380 = (((num(y12_80377) - num(y02_80375)) / L3_80378) * w_80364); Value a2_80381 = listed({Value(({ double t181389 = u0_80365; (t181389 + ((num(x02_80374) - off3_80371) * e_80362)); })), Value((num(y02_80375) * e_80362))}); Value b_80382 = listed({Value(({ double t181390 = u0_80365; (t181390 + ((num(x12_80376) - off3_80371) * e_80362)); })), Value((num(y12_80377) * e_80362))});
(void)({ const Value t181391 = self; ({ const Value t181392[] = {listed({({ double t181393 = ((num(element(a2_80381, 0.0)) - tx_80379) - ty_80380); f13322(Value(t181393), Value(((num(element(a2_80381, 1.0)) - ty_80380) + tx_80379)), across2_80358, X_80353, y_80354, d_80355, S37_80361); }), ({ double t181394 = (num(add(element(b_80382, 0.0), Value(tx_80379))) - ty_80380); f13322(Value(t181394), add(add(element(b_80382, 1.0), Value(ty_80380)), Value(tx_80379)), across2_80358, X_80353, y_80354, d_80355, S37_80361); }), ({ Value t181395 = add(add(element(b_80382, 0.0), Value(tx_80379)), Value(ty_80380)); f13322(t181395, Value((num(add(element(b_80382, 1.0), Value(ty_80380))) - tx_80379)), across2_80358, X_80353, y_80354, d_80355, S37_80361); }), ({ double t181396 = ((num(element(a2_80381, 0.0)) - tx_80379) + ty_80380); f13322(Value(t181396), Value(((num(element(a2_80381, 1.0)) - ty_80380) - tx_80379)), across2_80358, X_80353, y_80354, d_80355, S37_80361); })}), c2_80357, k_80360}; invoke(t181391, NM(644), SITE(119527), t181392, uint32_t(3)); }); });
}
} }
}
(void)(u0_80365 = ({ double t181397 = u0_80365; (t181397 + (num(add(n3_80370, Value(1.4))) * e_80362)); }));
}
}
return undefined;
}
// function 103070
Value w13326(const Call& c) { (void)c;   const Value X_80388 = c.fn->held_()[0]; const double u_80391 = num(c.fn->held_()[1]); const Value d_80389 = c.fn->held_()[2]; const double v_80392 = num(c.fn->held_()[3]);  const Value t181413 = listOf(c[0]); Value x_80395 = element(t181413, 0.0); Value y_80396 = element(t181413, 1.0); Value e_80397 = element(t181413, 2.0); 
return listed({Value(({ Value t181414 = add(X_80388, Value(((num(x_80395) - num(X_80388)) * u_80391))); (num(t181414) - ((num(e_80397) - num(d_80389)) * v_80392)); })), y_80396, ({ Value t181415 = add(d_80389, Value(((num(x_80395) - num(X_80388)) * v_80392))); add(t181415, Value(((num(e_80397) - num(d_80389)) * u_80391))); })});
}
// box 105170
Value w13467(const Call& c) { (void)c;   const Value L3_81263 = c.fn->held_()[0]; const Value a2_81266 = c.fn->held_()[1]; const Value sc_81262 = c.fn->held_()[2]; const Value out10_81265 = c.fn->held_()[3]; const Value at14_81264 = c.fn->held_()[4];  Value s0_81288 = c[0]; Value s1_81289 = c[1]; Value o0_81290 = c[2]; Value o1_81291 = c[3]; Value y02_81292 = c[4]; Value y12_81293 = c[5]; Value c2_81294 = c[6]; Value t183797 = c[7]; if (t183797.undef()) t183797 = Value(3.0); Value k_81295 = t183797; 
(void)({ const Value t183798 = L3_81263; ({ const Value t183799[] = {f13463(s0_81288, o0_81290, y02_81292, sc_81262, out10_81265, at14_81264), f13463(s0_81288, o1_81291, y02_81292, sc_81262, out10_81265, at14_81264), f13463(s0_81288, o1_81291, y12_81293, sc_81262, out10_81265, at14_81264), f13463(s0_81288, o0_81290, y12_81293, sc_81262, out10_81265, at14_81264), f13465(c2_81294, 0.86, k_81295), k_81295}; invoke(t183798, NM(1625), SITE(120721), t183799, uint32_t(6)); }); });
(void)({ const Value t183800 = L3_81263; ({ const Value t183801[] = {f13463(s1_81289, o1_81291, y02_81292, sc_81262, out10_81265, at14_81264), f13463(s1_81289, o0_81290, y02_81292, sc_81262, out10_81265, at14_81264), f13463(s1_81289, o0_81290, y12_81293, sc_81262, out10_81265, at14_81264), f13463(s1_81289, o1_81291, y12_81293, sc_81262, out10_81265, at14_81264), f13465(c2_81294, 0.7, k_81295), k_81295}; invoke(t183800, NM(1625), SITE(120722), t183801, uint32_t(6)); }); });
(void)({ const Value t183802 = L3_81263; ({ const Value t183803[] = {f13463(s1_81289, o0_81290, y02_81292, sc_81262, out10_81265, at14_81264), f13463(s0_81288, o0_81290, y02_81292, sc_81262, out10_81265, at14_81264), f13463(s0_81288, o0_81290, y12_81293, sc_81262, out10_81265, at14_81264), f13463(s1_81289, o0_81290, y12_81293, sc_81262, out10_81265, at14_81264), f13465(c2_81294, 0.76, k_81295), k_81295}; invoke(t183802, NM(1625), SITE(120723), t183803, uint32_t(6)); }); });
if (less(y12_81293, Value(0.5), 1)) {
(void)({ const Value t183804 = L3_81263; ({ const Value t183805[] = {f13463(s0_81288, o1_81291, y02_81292, sc_81262, out10_81265, at14_81264), f13463(s1_81289, o1_81291, y02_81292, sc_81262, out10_81265, at14_81264), f13463(s1_81289, o1_81291, y12_81293, sc_81262, out10_81265, at14_81264), f13463(s0_81288, o1_81291, y12_81293, sc_81262, out10_81265, at14_81264), f13465(c2_81294, 0.92, k_81295), k_81295}; invoke(t183804, NM(1625), SITE(120724), t183805, uint32_t(6)); }); });
}
(void)({ const Value t183806 = L3_81263; ({ const Value t183807[] = {f13463(s0_81288, o0_81290, y12_81293, sc_81262, out10_81265, at14_81264), f13463(s0_81288, o1_81291, y12_81293, sc_81262, out10_81265, at14_81264), f13463(s1_81289, o1_81291, y12_81293, sc_81262, out10_81265, at14_81264), f13463(s1_81289, o0_81290, y12_81293, sc_81262, out10_81265, at14_81264), f13465(c2_81294, 1.05, k_81295), k_81295}; invoke(t183806, NM(1625), SITE(120725), t183807, uint32_t(6)); }); });
if (less(y02_81292, Value(1.0), 1)) {
(void)({ const Value t183808 = L3_81263; ({ const Value t183809[] = {f13463(s1_81289, o0_81290, y02_81292, sc_81262, out10_81265, at14_81264), f13463(s1_81289, o1_81291, y02_81292, sc_81262, out10_81265, at14_81264), f13463(s0_81288, o1_81291, y02_81292, sc_81262, out10_81265, at14_81264), f13463(s0_81288, o0_81290, y02_81292, sc_81262, out10_81265, at14_81264), f13465(c2_81294, 0.55, k_81295), k_81295}; invoke(t183808, NM(1625), SITE(120726), t183809, uint32_t(6)); }); });
}
return undefined;
}
// nevada 105451
Value w13470(const Call& c) { (void)c;     Value R3_81301 = c[0]; 
return (truthy(get(R3_81301, NM(577), SITE(120729))) ? listed({listed({Value(95.0), Value(98.0), Value(100.0), Value(18.0)}), listed({Value(150.0), Value(140.0), Value(100.0), Value(34.0)}), listed({Value(260.0), Value(250.0), Value(200.0), Value(120.0)}), listed({Value(480.0), Value(440.0), Value(200.0), Value(175.0)})}) : (less(get(R3_81301, NM(1539), SITE(120728)), Value(480.0), 2) ? listed({listed({Value(480.0), Value(430.0), Value(184.0), Value(110.0)})}) : null));
}
// sheet3 105472
Value w13478(const Call& c) { Globals& G = *now_; (void)c;      
Value k_81310 = ({ const Value t183829 = global(NM(5), SITE(120746)); ({ const Value t183830[] = {TX(18)}; invoke(t183829, NM(39), SITE(120747), t183830, uint32_t(1)); }); });
(void)({ const double t183832 = ({ const double t183831 = G.CELL13_3371; set(k_81310, NM(40), Value(t183831), SITE(120748)); t183831; }); set(k_81310, NM(27), Value(t183832), SITE(120749)); t183832; });
return ({ const Value t183833 = k_81310; ({ const Value t183834[] = {TX(19), made(SHAPE(291), {Value(true)})}; invoke(t183833, NM(41), SITE(120750), t183834, uint32_t(2)); }); });
}
// r 105551
double f13489(double i_81353, Value p_81349) { Globals& G = *now_; 
return (0.9 + (0.2 * num(({ const Value t183962[] = {p_81349, Value(i_81353), Value(32.0)}; call(G.hash_224, undefined, t183962, uint32_t(3)); }))));
}
// function 106540
Value w13725(const Call& c) { (void)c;   const Value h4_82559 = c.fn->held_()[0];  Value s2_82581 = c[0]; 
return Value((less(s2_82581, add(get(h4_82559, NM(95), SITE(121941)), Value(18.0)), 1) && less(s2_82581, Value((num(get(h4_82559, NM(96), SITE(121942))) - 18.0)), 0)));
}
// km 106621
Value w13739(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sc_82643 = c[0]; Value out10_82644 = c[1]; Value i_82645 = c[2]; 
(void)({ const bool t185808 = true; set(i_82645, NM(860), Value(t185808), SITE(122016)); t185808; });
Value c2_82646 = get(self, NM(128), SITE(122017)); double w_82647 = 96.0; double h4_82648 = 48.0;
(void)({ const double t185809 = w_82647; set(get(c2_82646, NM(1497), SITE(122018)), NM(27), Value(t185809), SITE(122019)); t185809; });
(void)({ const double t185810 = h4_82648; set(get(c2_82646, NM(1497), SITE(122020)), NM(40), Value(t185810), SITE(122021)); t185810; });
(void)({ const Value t185811 = TX(8773); set(c2_82646, NM(25), t185811, SITE(122022)); t185811; });
(void)({ const Value t185812 = c2_82646; ({ const Value t185813[] = {Value(0.0), Value(0.0), Value(w_82647), Value(h4_82648)}; invoke(t185812, NM(44), SITE(122023), t185813, uint32_t(4)); }); });
(void)({ const Value t185814 = TX(8774); set(c2_82646, NM(158), t185814, SITE(122024)); t185814; });
(void)({ const double t185815 = 3.0; set(c2_82646, NM(162), Value(t185815), SITE(122025)); t185815; });
(void)({ const Value t185816 = c2_82646; ({ const Value t185817[] = {Value(2.0), Value(2.0), Value((w_82647 - 4.0)), Value((h4_82648 - 4.0))}; invoke(t185816, NM(361), SITE(122026), t185817, uint32_t(4)); }); });
(void)({ const Value t185818 = TX(8775); set(c2_82646, NM(25), t185818, SITE(122027)); t185818; });
(void)({ const Value t185819 = TX(8776); set(c2_82646, NM(24), t185819, SITE(122028)); t185819; });
(void)({ const Value t185820 = TX(11); set(c2_82646, NM(28), t185820, SITE(122029)); t185820; });
(void)({ const Value t185821 = TX(2426); set(c2_82646, NM(1738), t185821, SITE(122030)); t185821; });
(void)({ const Value t185822 = c2_82646; ({ const Value t185823[] = {get(i_82645, NM(37), SITE(122031)), Value((w_82647 / 2.0)), Value(((h4_82648 / 2.0) + 2.0))}; invoke(t185822, NM(29), SITE(122032), t185823, uint32_t(3)); }); });
Value t_82649 = ({ const Value t185824 = get(self, NM(312), SITE(122033)); ({ const Value t185825[] = {Value(w_82647), Value(h4_82648)}; invoke(t185824, NM(1321), SITE(122034), t185825, uint32_t(2)); }); });
(void)({ const Value t185826 = get(self, NM(312), SITE(122035)); ({ const Value t185827[] = {t_82649, get(c2_82646, NM(1497), SITE(122036))}; invoke(t185826, NM(161), SITE(122037), t185827, uint32_t(2)); }); });
(void)({ const Value t185828 = made(SHAPE(1982), {t_82649, listed({Value((-1.0)), Value((-1.0)), Value((-1.0))}), Value((-0.8)), Value(0.8), Value(3.3), Value(4.1), Value(function(w13740, "free", 0, {t_82649, self}, 2))}); set(i_82645, NM(1728), t185828, SITE(122038)); t185828; });
Value p_82650 = ({ const Value t185829 = sc_82643; ({ const Value t185830[] = {Value((num(get(i_82645, NM(83), SITE(122039))) - 1.4)), out10_82644}; invoke(t185829, NM(173), SITE(122040), t185830, uint32_t(2)); }); });
(void)({ const Value t185831 = sc_82643; ({ const Value t185832[] = {i_82645, out10_82644, p_82650, Value((-7.15)), get(p_82650, NM(200), SITE(122041))}; invoke(t185831, NM(632), SITE(122042), t185832, uint32_t(5)); }); });
return undefined;
}
// inside8 106995
Value w13793(const Call& c) { (void)c;     Value p_82937 = c[0]; Value x_82938 = c[1]; Value y_82939 = c[2]; 
bool q2_82940 = false;
{ double i_82941 = 0.0; double j_82942 = (num(lengthOf(p_82937, SITE(122490))) - 1.0);
for (; ({ double t186264 = i_82941; less(Value(t186264), lengthOf(p_82937, SITE(122491)), 0); }); (void)(j_82942 = ({ const double t186262 = i_82941; i_82941 = (t186262 + 1.0); t186262; }))) {
if ((({ bool t186265 = less(element(element(p_82937, i_82941), 1.0), y_82939, 1); !(t186265 == less(element(element(p_82937, j_82942), 1.0), y_82939, 1)); }) && less(x_82938, ({ double t186270 = ({ double t186269 = ({ double t186267 = ({ Value t186266 = element(element(p_82937, j_82942), 0.0); (num(t186266) - num(element(element(p_82937, i_82941), 0.0))); }); (t186267 * (num(y_82939) - num(element(element(p_82937, i_82941), 1.0)))); }); (t186269 / ({ Value t186268 = element(element(p_82937, j_82942), 1.0); (num(t186268) - num(element(element(p_82937, i_82941), 1.0))); })); }); add(Value(t186270), element(element(p_82937, i_82941), 0.0)); }), 0))) {
(void)(q2_82940 = !q2_82940);
}
} }
return Value(q2_82940);
}
// mild 110482
Value w13945(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_83402 = c[0]; Value d_83403 = c[1]; Value h4_83404 = c[2]; 
Value m3_83405 = get(get(self, NM(4), SITE(123337)), NM(92), SITE(123338)); double k_83406 = (1.0 - num(({ const Value t187400[] = {Value(({ double t187402 = ((num(get(m3_83405, NM(77), SITE(123339))) - 60.0) - num(X_83402)); Jmax(Jmax(t187402, (({ double t187401 = (num(X_83402) - num(get(m3_83405, NM(77), SITE(123340)))); (t187401 - num(get(m3_83405, NM(75), SITE(123341)))); }) - 100.0)), 0.0); })), Value(0.0), Value(500.0)}; call(G.ease_223, undefined, t187400, uint32_t(3)); })));
if ((k_83406 <= 0.0)) {
return h4_83404;
}
Value H6_83407 = ({ const Value t187403 = get(self, NM(4), SITE(123342)); ({ const Value t187404[] = {X_83402}; invoke(t187403, NM(40), SITE(123343), t187404, uint32_t(1)); }); });
if (truthy(({ Value t187406; t187406 = ({ const Value t187407 = get(get(self, NM(4), SITE(123344)), NM(1745), SITE(123345)); if (t187407.none()) goto L187405; get(t187407, NM(249), SITE(123346)); }); L187405: t187406; }))) {
return ({ const Value t187408[] = {h4_83404, Value((num(H6_83407) - 0.5)), Value((k_83406 * (1.0 - num(({ const Value t187409[] = {d_83403, Value(40.0), Value(90.0)}; call(G.ease_223, undefined, t187409, uint32_t(3)); })))))}; call(G.mix3_221, undefined, t187408, uint32_t(3)); });
}
double r_83408 = ({ double t187410 = (Jmax(0.0, (num(d_83403) - 14.0)) * 0.045); (t187410 + (Jmax(0.0, (num(d_83403) - 130.0)) * 0.22)); });
return ({ const Value t187411[] = {h4_83404, ({ const Value t187412[] = {h4_83404, Value(((num(H6_83407) - r_83408) - 0.06)), add(H6_83407, Value(r_83408))}; call(G.clamp4_220, undefined, t187412, uint32_t(3)); }), Value(k_83406)}; call(G.mix3_221, undefined, t187411, uint32_t(3)); });
}
// f0 110562
Value w13959(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value side7_83456 = c.fn->held_()[0]; const Value z_83458 = c.fn->held_()[1];  Value X_83470 = c[0]; 
return (less(side7_83456, Value(0.0), 0) ? ({ const Value t187541 = self; ({ const Value t187542[] = {X_83470, z_83458}; invoke(t187541, NM(12), SITE(123437), t187542, uint32_t(2)); }); }) : ({ const Value t187543 = self; ({ const Value t187544[] = {X_83470, z_83458}; invoke(t187543, NM(300), SITE(123438), t187544, uint32_t(2)); }); }));
}
// linesOf 110587
Value w13963(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_83484 = c[0]; 
Value L3_83485 = ({ const Value t187566 = self; Value t187565 = get(t187566, NM(3179), SITE(123467)); if (t187565.none()) { t187565 = construct(global(NM(396), SITE(123469)), nullptr, uint32_t(0)); set(t187566, NM(3179), t187565, SITE(123468)); } t187565; });
Value q2_83486 = ({ const Value t187567 = L3_83485; ({ const Value t187568[] = {k_83484}; invoke(t187567, NM(176), SITE(123470), t187568, uint32_t(1)); }); });
if (truthy(q2_83486)) {
return q2_83486;
}
if (less(get(L3_83485, NM(177), SITE(123471)), Value(160.0), 1)) {
(void)({ const Value t187569 = L3_83485; invoke(t187569, NM(178), SITE(123472), nullptr, uint32_t(0)); });
}
double S03_83487 = (num(k_83484) * G.PIECE_3560); Value l_83488 = Value(array());
{ double i_83490 = 0.0;
for (; (i_83490 <= 10.0); (i_83490 = (i_83490 + 1.0))) {
(void)({ const Value t187571 = l_83488; ({ const Value t187572[] = {Value((S03_83487 + (i_83490 * 10.0)))}; invoke(t187571, NM(2), SITE(123473), t187572, uint32_t(1)); }); });
} }
for (Walk t187573(({ const Value t187574 = self; ({ const Value t187575[] = {Value(S03_83487), Value(G.PIECE_3560), Value(true)}; invoke(t187574, NM(1012), SITE(123474), t187575, uint32_t(3)); }); })); t187573.next();) { Value s2_83491 = t187573.now();
if ((less(s2_83491, Value((S03_83487 + 0.005)), 1) && less(s2_83491, Value(((S03_83487 + G.PIECE_3560) - 0.005)), 0))) {
(void)({ const Value t187576 = l_83488; ({ const Value t187577[] = {s2_83491}; invoke(t187576, NM(2), SITE(123475), t187577, uint32_t(1)); }); });
}
}
(void)({ const Value t187578 = l_83488; ({ const Value t187579[] = {Value(function(w13964, "", 2, {}, 2))}; invoke(t187578, NM(67), SITE(123476), t187579, uint32_t(1)); }); });
{ double i_83494 = (num(lengthOf(l_83488, SITE(123477))) - 2.0);
for (; (i_83494 > 0.0); (i_83494 = (i_83494 - 1.0))) {
if ((({ Value t187581 = element(l_83488, (i_83494 + 1.0)); (num(t187581) - num(element(l_83488, i_83494))); }) < 0.000001)) {
(void)({ const Value t187582 = l_83488; ({ const Value t187583[] = {Value(i_83494), Value(1.0)}; invoke(t187582, NM(318), SITE(123478), t187583, uint32_t(2)); }); });
}
} }
Value out10_83489 = made(SHAPE(2000), {({ const Value t187584 = get(self, NM(4), SITE(123479)); ({ const Value t187585[] = {Value((S03_83487 - 700.0)), Value(((S03_83487 + G.PIECE_3560) + 700.0))}; invoke(t187584, NM(74), SITE(123480), t187585, uint32_t(2)); }); }), Value(0.0), Value(0.0), Value(0.0)});
(void)({ const Value t187586 = L3_83485; ({ const Value t187587[] = {k_83484, (q2_83486 = ({ const Value t187588 = l_83488; ({ const Value t187589[] = {Value(function(w13965, "", 1, {out10_83489}, 2))}; invoke(t187588, NM(16), SITE(123481), t187589, uint32_t(1)); }); }))}; invoke(t187586, NM(179), SITE(123482), t187587, uint32_t(2)); }); });
return q2_83486;
}
// inBri 110703
Value f13988(Value s2_83665, Value bri_83639) { 
return ({ const Value t188170 = bri_83639; ({ const Value t188171[] = {Value(function(w13989, "", 1, {s2_83665}, 2))}; invoke(t188170, NM(355), SITE(124022), t188171, uint32_t(1)); }); });
}
// function 110917
Value w14028(const Call& c) { Globals& G = *now_; (void)c;   const Value bore2_83829 = c.fn->held_()[0]; const Value a2_83825 = c.fn->held_()[1]; const Value b_83826 = c.fn->held_()[2]; const double ds_83827 = num(c.fn->held_()[3]);  Value v_83839 = c[0]; 
return Value((num(v_83839) * num((truthy(bore2_83829) ? ({ const Value t188318[] = {Value((1.0 + ((({ Value t188319 = get(a2_83825, NM(768), SITE(124199)); (num(t188319) - num(get(b_83826, NM(768), SITE(124200)))); }) / Jmax(0.1, ds_83827)) * 0.22))), Value(0.74), Value(1.2)}; call(G.clamp4_220, undefined, t188318, uint32_t(3)); }) : Value(0.62)))));
}
// function 110973
Value w14049(const Call& c) { (void)c;   const Value p_83885 = c.fn->held_()[0];  Value q2_83890 = c[0]; 
return Value((std::fabs(({ Value t188378 = get(q2_83890, NM(77), SITE(124283)); (num(t188378) - num(get(p_83885, NM(77), SITE(124284)))); })) < 45.0));
}
// function 111232
Value w14104(const Call& c) { (void)c;   Box* X_84161 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_84162 = c[0]; 
return Value((({ Value t188974 = add(X_84161->v, Value(1.8)); less(t188974, get(q2_84162, NM(77), SITE(124733)), 1); }) && ({ Value t188975 = X_84161->v; less(t188975, add(get(q2_84162, NM(75), SITE(124734)), Value(0.1)), 0); })));
}
// function 111568
Value w14162(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value i_84491 = c.fn->held_()[0]; const Value H7_84538 = c.fn->held_()[1];  Value x_84544 = c[0]; 
return Value((num(({ const Value t189902 = get(self, NM(3095), SITE(125793)); ({ const Value t189903[] = {add(get(i_84491, NM(1776), SITE(125794)), x_84544), get(i_84491, NM(108), SITE(125795))}; invoke(t189902, NM(53), SITE(125796), t189903, uint32_t(2)); }); })) - num(H7_84538)));
}
// land 111844
Value w14185(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value out10_84744 = c.fn->held_()[0]; const Value sg_84747 = c.fn->held_()[1];  Value X_84763 = c[0]; Value o_84764 = c[1]; 
Value p_84765 = ({ const Value t190171 = self; ({ const Value t190172[] = {X_84763, out10_84744}; invoke(t190171, NM(173), SITE(126140), t190172, uint32_t(2)); }); });
return (({ double t190175 = (num(o_84764) * num(sg_84747)); less(Value(t190175), add((less(sg_84747, Value(0.0), 0) ? get(p_84765, NM(1664), SITE(126143)) : get(p_84765, NM(1665), SITE(126144))), Value(1.0)), 0); }) ? get(p_84765, NM(200), SITE(126141)) : ({ const Value t190173 = self; ({ const Value t190174[] = {p_84765, sg_84747, Value(std::fabs(num(o_84764))), X_84763}; invoke(t190173, NM(1166), SITE(126142), t190174, uint32_t(4)); }); }));
}
// span6 112536
Value w14259(const Call& c) { (void)c;     Value d_85227 = c[0]; 
Value n3_85228 = ({ const Value t191279 = ({ const Value t191277 = d_85227; ({ const Value t191278[] = {regex(TX(6825), "g")}; invoke(t191277, NM(1045), SITE(127269), t191278, uint32_t(1)); }); }); ({ const Value t191280[] = {global(NM(1043), SITE(127270))}; invoke(t191279, NM(16), SITE(127271), t191280, uint32_t(1)); }); });
if (truthy(({ const Value t191281 = regex(TX(1433), ""); ({ const Value t191282[] = {d_85227}; invoke(t191281, NM(210), SITE(127272), t191282, uint32_t(1)); }); }))) {
return listed({element(n3_85228, 0.0), ({ Value t191283 = element(n3_85228, 0.0); add(t191283, Value((2.0 * num(element(n3_85228, 2.0))))); })});
}
Value l_85229 = Value(array());
{ double i_85230 = 0.0;
for (; ({ double t191285 = (i_85230 + 1.0); less(Value(t191285), lengthOf(n3_85228, SITE(127273)), 0); }); (void)(i_85230 = (i_85230 + 2.0))) {
(void)({ const Value t191286 = l_85229; ({ const Value t191287[] = {element(n3_85228, i_85230)}; invoke(t191286, NM(2), SITE(127274), t191287, uint32_t(1)); }); });
} }
return listed({({ const Value t191288 = global(NM(14), SITE(127275)); ({ Arr* t191289 = array(1); spread(t191289, l_85229); const Value t191289r = invoke(t191288, NM(287), SITE(127276), t191289->a, uint32_t(t191289->n)); keep(t191289); t191289r; }); }), ({ const Value t191290 = global(NM(14), SITE(127277)); ({ Arr* t191291 = array(1); spread(t191291, l_85229); const Value t191291r = invoke(t191290, NM(288), SITE(127278), t191291->a, uint32_t(t191291->n)); keep(t191291); t191291r; }); })});
}
// back 114323
Value w14344(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85540 = c[0]; 
(void)({ const Value t191917[] = {P14_85540, TX(8844)}; call(G.line5_3648, undefined, t191917, uint32_t(2)); });
(void)({ const Value t191918 = P14_85540; ({ const Value t191919[] = {({ const Value t191920[] = {Value(63.5), Value(31.0), Value(79.0), Value(33.0), Value(2.5)}; call(G.pan2_3627, undefined, t191920, uint32_t(5)); }), TX(1416), Value(0.8)}; invoke(t191918, NM(181), SITE(127555), t191919, uint32_t(3)); }); });
(void)({ const Value t191921 = P14_85540; ({ const Value t191922[] = {({ const Value t191923[] = {Value((-24.0)), Value(79.6), Value(24.0), Value(81.8), Value(0.8)}; call(G.bx_3625, undefined, t191923, uint32_t(5)); }), TX(1423), Value(0.8)}; invoke(t191921, NM(181), SITE(127556), t191922, uint32_t(3)); }); });
(void)({ const Value t191924 = P14_85540; ({ const Value t191925[] = {({ const Value t191926[] = {Value((-87.0)), Value(41.0), Value(87.0), Value(43.6)}; call(G.bx_3625, undefined, t191926, uint32_t(4)); }), TX(2510), Value(0.85)}; invoke(t191924, NM(181), SITE(127557), t191925, uint32_t(3)); }); });
(void)({ const Value t191927[] = {P14_85540, listed({listed({Value(63.0), Value(64.0)}), listed({Value(86.0), Value(65.0)}), listed({Value(84.6), Value(86.0)}), listed({Value(68.0), Value(90.0)})}), TX(8845), Value(true), Value(2.2)}; call(G.lam_6667, undefined, t191927, uint32_t(5)); });
(void)({ const Value t191928 = P14_85540; ({ const Value t191929[] = {TX(1421), ({ const Value t191930[] = {Value((-10.0)), Value(138.0), Value(10.0), Value(140.0), Value(0.8)}; call(G.bx_3625, undefined, t191930, uint32_t(5)); })}; invoke(t191928, NM(257), SITE(127558), t191929, uint32_t(2)); }); });
(void)({ const Value t191931 = P14_85540; ({ const Value t191932[] = {({ const Value t191933[] = {Value(58.0), Value(31.0), Value(70.0), Value(33.8), Value(1.0)}; call(G.bx_3625, undefined, t191933, uint32_t(5)); }), TX(8813)}; invoke(t191931, NM(96), SITE(127559), t191932, uint32_t(2)); }); });
return undefined;
}
// lid 114567
Value w14363(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85582 = c[0]; 
(void)({ const Value t192149 = P14_85582; ({ const Value t192150[] = {({ const Value t192151[] = {Value(93.0), Value(92.0), Value(102.6), Value(80.0), Value(5.0), Value(1.0), Value(0.0)}; call(G.pan2_3627, undefined, t192151, uint32_t(7)); }), Value(92.0), Value(102.0), listed({listed({Value(0.0), TX(1355), Value(0.1)}), listed({Value(0.4), TX(1355), Value(0.5)}), listed({Value(1.0), TX(1355), Value(0.15)})})}; invoke(t192149, NM(236), SITE(127623), t192150, uint32_t(4)); }); });
return undefined;
}
// back 114623
Value w14369(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85589 = c[0]; 
(void)({ const Value t192205 = P14_85589; ({ const Value t192206[] = {TX(8874), Value(0.5), TX(2505), Value(0.7)}; invoke(t192205, NM(183), SITE(127643), t192206, uint32_t(4)); }); });
(void)({ const Value t192207[] = {P14_85589, TX(8875)}; call(G.line5_3648, undefined, t192207, uint32_t(2)); });
(void)({ const Value t192208 = P14_85589; ({ const Value t192209[] = {({ const Value t192210[] = {Value(62.0), Value(21.0), Value(82.0), Value(22.5), Value(2.5)}; call(G.pan2_3627, undefined, t192210, uint32_t(5)); }), Value(0.7), TX(2532), Value(0.8)}; invoke(t192208, NM(183), SITE(127644), t192209, uint32_t(4)); }); });
(void)({ const Value t192211[] = {P14_85589, listed({listed({Value(44.0), Value(74.0)}), listed({Value(87.4), Value(74.0)}), listed({Value(86.0), Value(90.0)}), listed({Value(46.0), Value(91.0)})}), TX(8876), Value(false), Value(2.2)}; call(G.lam_6667, undefined, t192211, uint32_t(5)); });
(void)({ const Value t192212 = P14_85589; ({ const Value t192213[] = {TX(1421), ({ const Value t192214[] = {Value((-9.0)), Value(103.6), Value(9.0), Value(105.6), Value(0.8)}; call(G.bx_3625, undefined, t192214, uint32_t(5)); })}; invoke(t192212, NM(257), SITE(127645), t192213, uint32_t(2)); }); });
return undefined;
}
// function 115282
Value w14414(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_85717 = c.fn->held_()[0];   
(void)({ const Value t193016 = P14_85717; ({ const Value t193017[] = {({ const Value t193018[] = {Value((-54.0)), Value(292.0), Value(54.0), Value(314.0), Value(3.0)}; call(G.bx_3625, undefined, t193018, uint32_t(5)); }), listed({Value(12.0), Value(15.0), Value(17.0)})}; invoke(t193016, NM(181), SITE(127861), t193017, uint32_t(2)); }); });
for (Walk t193019(listed({Value(22.0), Value(70.0)})); t193019.next();) { Value x_85719 = t193019.now();
for (Walk t193020(listed({Value((-1.0)), Value(1.0)})); t193020.next();) { Value k_85720 = t193020.now();
(void)({ const Value t193021 = P14_85717; ({ const Value t193022[] = {({ const Value t193023[] = {Value(((num(k_85720) * num(x_85719)) - 13.0)), Value(232.0), Value(((num(k_85720) * num(x_85719)) + 13.0)), Value(262.0), Value(6.0)}; call(G.bx_3625, undefined, t193023, uint32_t(5)); }), listed({Value(20.0), Value(25.0), Value(29.0)}), Value(0.5)}; invoke(t193021, NM(181), SITE(127862), t193022, uint32_t(3)); }); });
}
}
(void)({ const Value t193024 = P14_85717; ({ const Value t193025[] = {({ const Value t193026[] = {Value((-120.0)), Value(128.0), Value(120.0), Value(146.0), Value(4.0)}; call(G.bx_3625, undefined, t193026, uint32_t(5)); }), TX(1424), Value(0.5)}; invoke(t193024, NM(181), SITE(127863), t193025, uint32_t(3)); }); });
return undefined;
}
// L3 117185
Value w14566(const Call& c) { (void)c;   const Value P14_86056 = c.fn->held_()[0]; const Value dx_86059 = c.fn->held_()[1]; const Value y_86060 = c.fn->held_()[2]; const Value c2_86061 = c.fn->held_()[3];  Value q2_86065 = restArgs(c, 0); 
return ({ const Value t194934 = P14_86056; ({ const Value t194935[] = {add(TX(1643), ({ const Value t194938 = ({ const Value t194936 = q2_86065; ({ const Value t194937[] = {Value(function(w14567, "", 1, {dx_86059, y_86060}, 2))}; invoke(t194936, NM(16), SITE(128423), t194937, uint32_t(1)); }); }); ({ const Value t194939[] = {TX(2502)}; invoke(t194938, NM(17), SITE(128424), t194939, uint32_t(1)); }); })), Value(3.0), c2_86061, Value(1.0)}; invoke(t194934, NM(183), SITE(128425), t194935, uint32_t(4)); }); });
}
// back 118418
Value w14650(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86302 = c[0]; 
(void)({ const Value t196440[] = {P14_86302, Value((-106.0)), Value(82.0), Value(106.0), Value(126.0)}; call(G.dust_3747, undefined, t196440, uint32_t(5)); });
Value d_86303 = ({ const Value t196441[] = {Value((-38.0)), Value(104.0), Value(38.0), Value(258.0), Value(16.0)}; call(G.bx_3625, undefined, t196441, uint32_t(5)); });
(void)({ const Value t196442 = P14_86302; ({ const Value t196443[] = {d_86303, listed({Value(186.0), Value(188.0), Value(184.0)})}; invoke(t196442, NM(181), SITE(128929), t196443, uint32_t(2)); }); });
(void)({ const Value t196444 = P14_86302; ({ const Value t196445[] = {d_86303, Value(104.0), Value(258.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(0.6), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.1)})})}; invoke(t196444, NM(236), SITE(128930), t196445, uint32_t(4)); }); });
(void)({ const Value t196446 = P14_86302; ({ const Value t196447[] = {d_86303, Value(3.0), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.9)}; invoke(t196446, NM(183), SITE(128931), t196447, uint32_t(4)); }); });
(void)({ const Value t196448 = P14_86302; ({ const Value t196449[] = {({ const Value t196450[] = {Value((-33.0)), Value(109.0), Value(33.0), Value(253.0), Value(12.0)}; call(G.bx_3625, undefined, t196450, uint32_t(5)); }), Value(0.6), TX(1424), Value(0.5)}; invoke(t196448, NM(183), SITE(128932), t196449, uint32_t(4)); }); });
(void)({ const Value t196451[] = {P14_86302, ({ const Value t196452[] = {Value(0.0), Value(216.0), Value(17.0)}; call(G.ov_3626, undefined, t196452, uint32_t(3)); }), Value(199.0), Value(233.0), Value(2.6)}; call(G.one6_3668, undefined, t196451, uint32_t(5)); });
(void)({ const Value t196453 = P14_86302; ({ const Value t196454[] = {({ const Value t196455[] = {Value(0.0), Value(160.0), Value(13.0)}; call(G.ov_3626, undefined, t196455, uint32_t(3)); }), Value(3.0), TX(2531), Value(1.0)}; invoke(t196453, NM(183), SITE(128933), t196454, uint32_t(4)); }); });
(void)({ const Value t196456 = P14_86302; ({ const Value t196457[] = {TX(9126), Value(2.0), TX(2531), Value(1.0)}; invoke(t196456, NM(183), SITE(128934), t196457, uint32_t(4)); }); });
(void)({ const Value t196458 = P14_86302; ({ const Value t196459[] = {({ const Value t196460[] = {Value(44.0), Value(126.0), Value(3.0)}; call(G.ov_3626, undefined, t196460, uint32_t(3)); }), TX(2531)}; invoke(t196458, NM(96), SITE(128935), t196459, uint32_t(2)); }); });
(void)({ const Value t196461 = P14_86302; ({ const Value t196462[] = {({ const Value t196463[] = {Value(44.0), Value(240.0), Value(3.0)}; call(G.ov_3626, undefined, t196463, uint32_t(3)); }), TX(2531)}; invoke(t196461, NM(96), SITE(128936), t196462, uint32_t(2)); }); });
(void)({ const Value t196464[] = {P14_86302, Value((-18.0)), Value(18.0), Value(56.0), Value(104.0), Value(3.0)}; call(G.rungs_3669, undefined, t196464, uint32_t(6)); });
(void)({ const Value t196465[] = {P14_86302, listed({listed({Value(66.0), Value(92.0)}), listed({Value(96.0), Value(92.0)}), listed({Value(97.0), Value(102.0)}), listed({Value(66.0), Value(102.0)})}), TX(9127), Value(false), Value(2.0)}; call(G.lam_6667, undefined, t196465, uint32_t(5)); });
(void)({ const Value t196466[] = {P14_86302, Value(58.0), Value(90.0), Value(180.0), Value(216.0), Value(6.0)}; call(G.vents2_3688, undefined, t196466, uint32_t(6)); });
(void)({ const Value t196467 = P14_86302; ({ const Value t196468[] = {({ const Value t196469[] = {Value((-90.0)), Value(180.0), Value((-58.0)), Value(230.0), Value(5.0)}; call(G.bx_3625, undefined, t196469, uint32_t(5)); }), TX(2532), Value(0.7)}; invoke(t196467, NM(181), SITE(128937), t196468, uint32_t(3)); }); });
(void)({ const Value t196470 = P14_86302; ({ const Value t196471[] = {({ const Value t196472[] = {Value((-90.0)), Value(180.0), Value((-58.0)), Value(230.0), Value(5.0)}; call(G.bx_3625, undefined, t196472, uint32_t(5)); }), Value(0.7), TX(1424), Value(0.7)}; invoke(t196470, NM(183), SITE(128938), t196471, uint32_t(4)); }); });
return undefined;
}
// back 118698
Value w14672(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86353 = c[0]; 
(void)({ const Value t196778[] = {P14_86353, Value((-130.0)), Value(128.0), Value(130.0), Value(160.0)}; call(G.dust_3747, undefined, t196778, uint32_t(5)); });
(void)({ const Value t196779[] = {P14_86353, ({ const Value t196780[] = {Value((-124.0)), Value(134.0), Value(124.0), Value(172.0)}; call(G.bx_3625, undefined, t196780, uint32_t(4)); }), Value(function(w14673, "", 0, {P14_86353}, 2))}; call(G.inside9_3632, undefined, t196779, uint32_t(3)); });
(void)({ const Value t196781[] = {P14_86353, TX(46), ({ const Value t196782[] = {Value(88.0), Value(146.0), Value(120.0), Value(158.0), Value(3.0)}; call(G.bx_3625, undefined, t196782, uint32_t(5)); })}; call(G.strip2_3742, undefined, t196781, uint32_t(3)); });
(void)({ const Value t196783[] = {P14_86353, TX(1857), ({ const Value t196784[] = {Value(88.0), Value(160.0), Value(100.0), Value(168.0), Value(2.0)}; call(G.bx_3625, undefined, t196784, uint32_t(5)); })}; call(G.strip2_3742, undefined, t196783, uint32_t(3)); });
return undefined;
}
// box5 118925
Value w14706(const Call& c) { (void)c;     Value x_86405 = c[0]; Value y_86406 = c[1]; Value w_86407 = c[2]; Value h4_86408 = c[3]; Value t196980 = c[4]; if (t196980.undef()) t196980 = Value(0.0); Value r_86409 = t196980; 
return glue({TX(1643), add(Value((num(x_86405) - (num(w_86407) / 2.0))), r_86409), TX(1), Value((num(y_86406) - (num(h4_86408) / 2.0))), TX(2506), Value((num(w_86407) - (2.0 * num(r_86409)))), TX(2613), r_86409, TX(2614), r_86409, TX(1), r_86409, TX(2507), Value((num(h4_86408) - (2.0 * num(r_86409)))), TX(9152), r_86409, TX(197), Value((-num(r_86409))), TX(1), r_86409, TX(2506), Value(((2.0 * num(r_86409)) - num(w_86407))), TX(2613), Value((-num(r_86409))), TX(2614), Value((-num(r_86409))), TX(1), Value((-num(r_86409))), TX(2507), Value(((2.0 * num(r_86409)) - num(h4_86408))), TX(9152), Value((-num(r_86409))), TX(197), r_86409, TX(1), Value((-num(r_86409))), TX(2503)});
}
// bonnet 119811
Value w14734(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86615 = c[0]; 
Value d_86616 = ({ const Value t198850[] = {TX(9591)}; call(G.s_3754, undefined, t198850, uint32_t(1)); });
(void)({ const Value t198851 = P14_86615; ({ const Value t198852[] = {d_86616}; invoke(t198851, NM(181), SITE(129719), t198852, uint32_t(1)); }); });
(void)({ const Value t198853 = P14_86615; ({ const Value t198854[] = {d_86616, Value((-30.0)), Value((-14.6)), listed({listed({Value(0.0), TX(1416), Value(0.5)}), listed({Value(0.55), TX(1355), Value(0.06)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t198853, NM(236), SITE(129720), t198854, uint32_t(4)); }); });
return undefined;
}
// draw 122028
Value w14832(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87258 = c[0]; 
Value c2_87259 = listed({Value(44.0), Value(48.0), Value(51.0)});
(void)({ const Value t203395[] = {P14_87258, Value(5.0)}; call(G.stalks_3793, undefined, t203395, uint32_t(2)); });
for (Walk t203396(listed({Value((-1.0)), Value(1.0)})); t203396.next();) { Value k_87261 = t203396.now();
{
(void)({ const Value t203397[] = {P14_87258, listed({listed({Value((num(k_87261) * 6.0)), Value(1.0)}), listed({Value((num(k_87261) * 17.0)), Value(1.0)})}), Value(7.0), Value(5.4), c2_87259}; call(G.spoke2_3791, undefined, t203397, uint32_t(5)); });
(void)({ const Value t203398[] = {P14_87258, listed({listed({Value((num(k_87261) * 3.4)), Value((-4.0))}), listed({Value((num(k_87261) * 8.2)), Value((-16.2))})}), Value(6.4), Value(5.4), c2_87259}; call(G.spoke2_3791, undefined, t203398, uint32_t(5)); });
}
}
(void)({ const Value t203399[] = {P14_87258, Value(18.6), Value(3.2), c2_87259}; call(G.rim2_3790, undefined, t203399, uint32_t(4)); });
Value h4_87260 = ({ const Value t203400[] = {TX(10406)}; call(G.half2_3779, undefined, t203400, uint32_t(1)); });
(void)({ const Value t203401 = P14_87258; ({ const Value t203402[] = {h4_87260, Value((-8.0)), Value(6.4), listed({listed({Value(0.0), listed({Value(34.0), Value(37.0), Value(39.0)})}), listed({Value(1.0), listed({Value(66.0), Value(71.0), Value(75.0)})})})}; invoke(t203401, NM(236), SITE(131288), t203402, uint32_t(4)); }); });
(void)({ const Value t203403 = P14_87258; ({ const Value t203404[] = {h4_87260, Value(0.4), TX(1424), Value(0.8)}; invoke(t203403, NM(183), SITE(131289), t203404, uint32_t(4)); }); });
(void)({ const Value t203405 = P14_87258; ({ const Value t203406[] = {({ const Value t203407[] = {TX(10407)}; call(G.run4_3782, undefined, t203407, uint32_t(1)); }), Value(0.4), TX(1424), Value(0.6)}; invoke(t203405, NM(1804), SITE(131290), t203406, uint32_t(4)); }); });
(void)({ const Value t203408 = P14_87258; ({ const Value t203409[] = {({ const Value t203410[] = {Value(0.0), Value(0.4), Value(2.6)}; call(G.ov2_3783, undefined, t203410, uint32_t(3)); }), Value(0.35), TX(1424), Value(0.6)}; invoke(t203408, NM(183), SITE(131291), t203409, uint32_t(4)); }); });
return undefined;
}
// dash 124490
Value w14932(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87758 = c[0]; 
(void)({ const Value t207913 = P14_87758; ({ const Value t207914[] = {TX(11313), listed({Value(62.0), Value(64.0), Value(65.0)})}; invoke(t207913, NM(181), SITE(132897), t207914, uint32_t(2)); }); });
(void)({ const Value t207915 = P14_87758; ({ const Value t207916[] = {TX(11314), Value((-28.0)), Value((-15.0)), listed({listed({Value(0.0), TX(1424), Value(0.0)}), listed({Value(1.0), listed({Value(122.0), Value(124.0), Value(125.0)}), Value(0.7)})})}; invoke(t207915, NM(236), SITE(132898), t207916, uint32_t(4)); }); });
(void)({ const Value t207917 = P14_87758; ({ const Value t207918[] = {TX(11315), TX(1424)}; invoke(t207917, NM(181), SITE(132899), t207918, uint32_t(2)); }); });
(void)({ const Value t207919 = P14_87758; ({ const Value t207920[] = {TX(11316), Value(0.6), listed({Value(104.0), Value(106.0), Value(107.0)}), Value(0.7)}; invoke(t207919, NM(183), SITE(132900), t207920, uint32_t(4)); }); });
(void)({ const Value t207921[] = {P14_87758, Value(31.0), Value((-28.0)), Value(11.0), Value(7.6), Value(4.0)}; call(G.slats2_3859, undefined, t207921, uint32_t(6)); });
Value M7_87759 = TX(11317);
(void)({ const Value t207922 = P14_87758; ({ const Value t207923[] = {M7_87759, listed({Value(84.0), Value(86.0), Value(88.0)})}; invoke(t207922, NM(181), SITE(132901), t207923, uint32_t(2)); }); });
(void)({ const Value t207924 = P14_87758; ({ const Value t207925[] = {M7_87759, Value((-51.0)), Value((-22.0)), listed({listed({Value(0.0), TX(1424), Value(0.35)}), listed({Value(1.0), listed({Value(128.0), Value(131.0), Value(133.0)}), Value(0.5)})})}; invoke(t207924, NM(236), SITE(132902), t207925, uint32_t(4)); }); });
(void)({ const Value t207926 = P14_87758; ({ const Value t207927[] = {M7_87759, Value(0.4), TX(1424), Value(0.7)}; invoke(t207926, NM(183), SITE(132903), t207927, uint32_t(4)); }); });
(void)({ const Value t207928[] = {P14_87758, Value((-49.4)), Value((-26.4)), Value(11.4), Value(5.6), Value(4.0)}; call(G.slats2_3859, undefined, t207928, uint32_t(6)); });
(void)({ const Value t207929[] = {P14_87758, Value((-36.4)), Value((-26.4)), Value(11.4), Value(5.6), Value(4.0)}; call(G.slats2_3859, undefined, t207929, uint32_t(6)); });
(void)({ const Value t207930 = P14_87758; ({ const Value t207931[] = {({ const Value t207932[] = {Value((-42.9)), Value((-26.4)), Value(1.4), Value(5.4), Value(0.4)}; call(G.box7_3833, undefined, t207932, uint32_t(5)); }), TX(1424), Value(0.7)}; invoke(t207930, NM(181), SITE(132904), t207931, uint32_t(3)); }); });
(void)({ const Value t207933 = P14_87758; ({ const Value t207934[] = {({ const Value t207935[] = {Value((-42.0)), Value((-34.4)), Value(22.0), Value(5.6), Value(0.5)}; call(G.box7_3833, undefined, t207935, uint32_t(5)); }), TX(1424)}; invoke(t207933, NM(181), SITE(132905), t207934, uint32_t(2)); }); });
(void)({ const Value t207936 = P14_87758; ({ const Value t207937[] = {({ const Value t207938[] = {Value((-42.0)), Value((-33.6)), Value(10.0), Value(2.2), Value(0.3)}; call(G.box7_3833, undefined, t207938, uint32_t(5)); }), listed({Value(82.0), Value(116.0), Value(98.0)})}; invoke(t207936, NM(181), SITE(132906), t207937, uint32_t(2)); }); });
(void)({ const Value t207939 = P14_87758; ({ const Value t207940[] = {({ const Value t207941[] = {Value((-42.0)), Value((-41.4)), Value(22.0), Value(6.4), Value(0.5)}; call(G.box7_3833, undefined, t207941, uint32_t(5)); }), TX(1424)}; invoke(t207939, NM(181), SITE(132907), t207940, uint32_t(2)); }); });
(void)({ const Value t207942 = P14_87758; ({ const Value t207943[] = {TX(11318), Value(0.5), TX(2532), Value(0.8)}; invoke(t207942, NM(183), SITE(132908), t207943, uint32_t(4)); }); });
(void)({ const Value t207944 = P14_87758; ({ const Value t207945[] = {({ const Value t207946[] = {Value((-27.4)), Value((-25.6)), Value(1.4)}; call(G.ell_3832, undefined, t207946, uint32_t(3)); }), TX(45)}; invoke(t207944, NM(181), SITE(132909), t207945, uint32_t(2)); }); });
for (Walk t207947(listed({Value((-31.0)), Value((-37.0)), Value((-43.0))})); t207947.next();) { Value y_87760 = t207947.now();
{
(void)({ const Value t207948 = P14_87758; ({ const Value t207949[] = {({ const Value t207950[] = {Value((-27.6)), y_87760, Value(2.2)}; call(G.ell_3832, undefined, t207950, uint32_t(3)); }), TX(1424)}; invoke(t207948, NM(181), SITE(132910), t207949, uint32_t(2)); }); });
(void)({ const Value t207951 = P14_87758; ({ const Value t207952[] = {({ const Value t207953[] = {Value((-27.6)), y_87760, Value(2.2)}; call(G.ell_3832, undefined, t207953, uint32_t(3)); }), Value(0.4), TX(2532), Value(0.9)}; invoke(t207951, NM(183), SITE(132911), t207952, uint32_t(4)); }); });
(void)({ const Value t207954 = P14_87758; ({ const Value t207955[] = {glue({TX(11319), y_87760, TX(11320)}), Value(0.5), TX(1575), Value(0.9)}; invoke(t207954, NM(183), SITE(132912), t207955, uint32_t(4)); }); });
}
}
(void)({ const Value t207956[] = {P14_87758, Value((-73.0)), Value((-27.6)), Value(9.0), Value(6.0), Value(4.0)}; call(G.slats2_3859, undefined, t207956, uint32_t(6)); });
(void)({ const Value t207957 = P14_87758; ({ const Value t207958[] = {TX(11321), Value(0.5), TX(1424), Value(0.6)}; invoke(t207957, NM(183), SITE(132913), t207958, uint32_t(4)); }); });
(void)({ const Value t207959 = P14_87758; ({ const Value t207960[] = {TX(11322), TX(1424), Value(0.6)}; invoke(t207959, NM(181), SITE(132914), t207960, uint32_t(3)); }); });
(void)({ const Value t207961[] = {P14_87758, Value((-51.0)), Value(20.0)}; call(G.mirror7_3838, undefined, t207961, uint32_t(3)); });
return undefined;
}
// dash 125865
Value w15001(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88129 = c[0]; 
Value red_88130 = listed({Value(158.0), Value(30.0), Value(24.0)}); Value lo_88131 = listed({Value(104.0), Value(18.0), Value(16.0)});
(void)({ const Value t210372[] = {P14_88129, TX(11799), Value((-29.0)), Value((-23.4)), red_88130, listed({Value(206.0), Value(84.0), Value(70.0)})}; call(G.lid3_3876, undefined, t210372, uint32_t(6)); });
(void)({ const Value t210373 = P14_88129; ({ const Value t210374[] = {TX(11800), Value((-60.0)), Value((-43.0)), listed({listed({Value(0.0), lo_88131, Value(0.9)}), listed({Value(1.0), lo_88131, Value(0.25)})})}; invoke(t210373, NM(236), SITE(133852), t210374, uint32_t(4)); }); });
(void)({ const Value t210375 = P14_88129; ({ const Value t210376[] = {TX(11801), Value(0.5), listed({Value(70.0), Value(10.0), Value(10.0)}), Value(0.8)}; invoke(t210375, NM(183), SITE(133853), t210376, uint32_t(4)); }); });
Value b_88132 = TX(11802);
(void)({ const Value t210377 = P14_88129; ({ const Value t210378[] = {b_88132, listed({Value(44.0), Value(47.0), Value(50.0)})}; invoke(t210377, NM(181), SITE(133854), t210378, uint32_t(2)); }); });
(void)({ const Value t210379 = P14_88129; ({ const Value t210380[] = {b_88132, Value((-46.0)), Value((-17.0)), listed({listed({Value(0.0), TX(1424), Value(0.6)}), listed({Value(0.7), TX(1424), Value(0.15)}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(102.0)}), Value(0.7)})})}; invoke(t210379, NM(236), SITE(133855), t210380, uint32_t(4)); }); });
(void)({ const Value t210381 = P14_88129; ({ const Value t210382[] = {b_88132, Value(0.5), TX(1424), Value(0.9)}; invoke(t210381, NM(183), SITE(133856), t210382, uint32_t(4)); }); });

(void)f15002((-39.0), (-22.0), (-29.4), (-18.6), P14_88129);
(void)f15002((-39.0), (-22.0), (-40.4), (-29.8), P14_88129);
(void)f15002(17.0, 34.4, (-29.4), (-18.6), P14_88129);
(void)f15002(17.0, 35.4, (-40.4), (-29.8), P14_88129);
{ double i_88138 = 0.0;
for (; (i_88138 < 4.0); (i_88138 = (i_88138 + 1.0))) {
{
(void)({ const Value t210384 = P14_88129; ({ const Value t210385[] = {({ const Value t210386[] = {Value((19.0 + (i_88138 * 4.4))), Value((-45.4)), Value(3.8), Value(3.8), Value(0.4)}; call(G.rr_3864, undefined, t210386, uint32_t(5)); }), TX(1424)}; invoke(t210384, NM(181), SITE(133857), t210385, uint32_t(2)); }); });
(void)({ const Value t210387 = P14_88129; ({ const Value t210388[] = {({ const Value t210389[] = {Value((20.0 + (i_88138 * 4.4))), Value((-44.2)), Value(1.8), Value(1.2), Value(0.2)}; call(G.rr_3864, undefined, t210389, uint32_t(5)); }), listed({Value(110.0), Value(114.0), Value(118.0)})}; invoke(t210387, NM(181), SITE(133858), t210388, uint32_t(2)); }); });
}
} }
(void)({ const Value t210390[] = {P14_88129, Value(44.0), Value((-37.0)), Value(10.0), Value(9.6), Value(6.0)}; call(G.vent5_3873, undefined, t210390, uint32_t(6)); });
(void)({ const Value t210391[] = {P14_88129, Value(55.0), Value((-37.0)), Value(10.0), Value(9.6), Value(6.0)}; call(G.vent5_3873, undefined, t210391, uint32_t(6)); });
(void)({ const Value t210392 = P14_88129; ({ const Value t210393[] = {({ const Value t210394[] = {Value(43.0), Value((-43.4)), Value(50.0), Value(4.0), Value(0.5)}; call(G.rr_3864, undefined, t210394, uint32_t(5)); }), listed({Value(112.0), Value(116.0), Value(118.0)})}; invoke(t210392, NM(181), SITE(133859), t210393, uint32_t(2)); }); });
(void)({ const Value t210395 = P14_88129; ({ const Value t210396[] = {({ const Value t210397[] = {Value(43.0), Value((-43.4)), Value(50.0), Value(4.0), Value(0.5)}; call(G.rr_3864, undefined, t210397, uint32_t(5)); }), Value((-43.4)), Value((-39.4)), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(1.0), TX(1575), Value(0.15)})})}; invoke(t210395, NM(236), SITE(133860), t210396, uint32_t(4)); }); });
(void)({ const Value t210398[] = {P14_88129, Value((-58.0)), Value((-38.0)), Value(9.6), Value(8.0), Value(5.0)}; call(G.vent5_3873, undefined, t210398, uint32_t(6)); });
(void)({ const Value t210399[] = {P14_88129, Value(24.0), Value(17.8), Value(22.0), Value(6.0)}; call(G.mirror8_3877, undefined, t210399, uint32_t(5)); });
return undefined;
}
// function 128927
Value w15114(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_88927 = c.fn->held_()[0];   
Value f3_88929 = ({ const Value t215739[] = {TX(12860)}; call(G.shut_3781, undefined, t215739, uint32_t(1)); });
(void)({ const Value t215740 = P14_88927; ({ const Value t215741[] = {f3_88929}; invoke(t215740, NM(96), SITE(135917), t215741, uint32_t(1)); }); });
(void)({ const Value t215742 = P14_88927; ({ const Value t215743[] = {f3_88929, Value(62.0), Value(70.0), listed({listed({Value(0.0), TX(1416), Value(0.5)}), listed({Value(1.0), TX(1416), Value(0.12)})})}; invoke(t215742, NM(1805), SITE(135918), t215743, uint32_t(4)); }); });
return undefined;
}
// draw 130524
Value w15192(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89434 = c[0]; Value L3_89435 = c[1]; Value X_89436 = c[2]; 
const Value t218785 = listOf(({ const Value t218784[] = {P14_89434, L3_89435, X_89436, made(SHAPE(2086), {Value(0.78), Value(0.7), Value(14.0), Value(18.0), Value(8.0)})}; call(G.gap2_3953, undefined, t218784, uint32_t(4)); })); Value x_89437 = element(t218785, 0.0); Value y_89438 = element(t218785, 1.0);
(void)({ const Value t218786[] = {P14_89434, ({ const Value t218787[] = {Value((num(x_89437) * 0.44)), Value(0.0), Value((num(x_89437) * 0.3)), Value((num(y_89438) - 4.0)), Value(4.0)}; call(G.between4_3964, undefined, t218787, uint32_t(5)); }), Value(0.0), y_89438, Value(0.1)}; call(G.raise_3956, undefined, t218786, uint32_t(5)); });
(void)({ const Value t218788[] = {P14_89434, ({ const Value t218789[] = {Value((num(x_89437) * 0.44)), Value(0.0), Value((num(x_89437) * 0.3)), Value((num(y_89438) - 4.0)), Value(4.0)}; call(G.two5_3962, undefined, t218789, uint32_t(5)); }), Value(0.42), Value(1.3)}; call(G.fold_3955, undefined, t218788, uint32_t(4)); });
(void)({ const Value t218790[] = {P14_89434, Value((num(x_89437) * 0.6)), Value((num(x_89437) * 0.52)), Value((num(y_89438) * 0.26)), Value((num(y_89438) * 0.92)), Value((-2.4)), Value((num(x_89437) * 0.24)), made(SHAPE(2087), {Value(4.0), Value(22.0), Value(10.0)})}; call(G.wing2_3951, undefined, t218790, uint32_t(8)); });
(void)({ const Value t218791[] = {P14_89434, Value((num(x_89437) * 1.16)), Value((num(x_89437) * 1.2)), Value(0.0), add(L3_89435, Value(20.0)), Value(4.0), Value(26.0), made(SHAPE(2082), {Value(3.0)})}; call(G.wing2_3951, undefined, t218791, uint32_t(8)); });
(void)({ const Value t218792[] = {P14_89434, listed({listed({Value(65.0), Value(42.0)}), listed({Value(68.0), Value(44.0)}), listed({Value(66.0), Value(50.0)}), listed({Value(58.0), Value(62.0)}), listed({Value(48.0), Value(71.0)}), listed({Value(44.0), Value(72.0)}), listed({Value(45.0), Value(68.0)}), listed({Value(54.0), Value(56.0)})}), made(SHAPE(2088), {Value(0.3)})}; call(G.hole3_3957, undefined, t218792, uint32_t(3)); });
return undefined;
}
// draw 130600
Value w15202(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89484 = c[0]; Value L3_89485 = c[1]; Value X_89486 = c[2]; 
Value q2_89487 = ({ const Value t218892[] = {Value((num(L3_89485) * 0.5))}; call(X_89486, undefined, t218892, uint32_t(1)); });
(void)({ const Value t218893[] = {P14_89484, Value((num(q2_89487) * 0.72)), Value((num(L3_89485) * 0.3)), Value((num(L3_89485) * 0.62)), Value((num(q2_89487) * 0.15)), Value(7.0)}; call(G.slits_3958, undefined, t218893, uint32_t(6)); });
(void)({ const Value t218894[] = {P14_89484, listed({listed({Value((-31.0)), Value((num(L3_89485) * 0.46))}), listed({Value(31.0), Value((num(L3_89485) * 0.46))}), listed({Value(35.0), Value((num(L3_89485) * 0.6))}), listed({Value((-35.0)), Value((num(L3_89485) * 0.6))})}), made(SHAPE(2096), {Value(1.0), Value(0.35), Value(2.2)})}; call(G.hole3_3957, undefined, t218894, uint32_t(3)); });
(void)({ const Value t218895 = P14_89484; ({ const Value t218896[] = {glue({TX(1643), ({ const Value t218897[] = {Value((-num(q2_89487)))}; call(G.N5_3949, undefined, t218897, uint32_t(1)); }), TX(1), ({ const Value t218898[] = {Value((num(L3_89485) * 0.8))}; call(G.N5_3949, undefined, t218898, uint32_t(1)); }), TX(2502), ({ const Value t218899[] = {q2_89487}; call(G.N5_3949, undefined, t218899, uint32_t(1)); }), TX(1), ({ const Value t218900[] = {Value((num(L3_89485) * 0.8))}; call(G.N5_3949, undefined, t218900, uint32_t(1)); })}), Value(0.6), TX(1424), Value(0.8)}; invoke(t218895, NM(183), SITE(136974), t218896, uint32_t(4)); }); });
(void)({ const Value t218901 = P14_89484; ({ const Value t218902[] = {glue({TX(1643), ({ const Value t218903[] = {Value((num(q2_89487) * 0.46))}; call(G.N5_3949, undefined, t218903, uint32_t(1)); }), TX(8818), ({ const Value t218904[] = {Value((num(q2_89487) * 0.46))}; call(G.N5_3949, undefined, t218904, uint32_t(1)); }), TX(1), ({ const Value t218905[] = {Value((num(L3_89485) * 0.8))}; call(G.N5_3949, undefined, t218905, uint32_t(1)); })}), Value(0.6), TX(1424), Value(0.8)}; invoke(t218901, NM(1804), SITE(136975), t218902, uint32_t(4)); }); });
for (Walk t218906(listed({listed({Value(0.4), Value(0.76)}), listed({Value(0.4), Value(0.1)}), listed({Value(0.88), Value(0.76)})})); t218906.next();) { const Value t218907 = listOf(t218906.now()); Value x_89488 = element(t218907, 0.0); Value y_89489 = element(t218907, 1.0);
(void)({ const Value t218908 = P14_89484; ({ const Value t218909[] = {({ const Value t218910[] = {Value(((num(q2_89487) * num(x_89488)) - 1.5)), Value(((num(L3_89485) * num(y_89489)) - 1.5)), Value(((num(q2_89487) * num(x_89488)) + 1.5)), Value(((num(L3_89485) * num(y_89489)) + 1.5)), Value(1.4)}; call(G.box8_3959, undefined, t218910, uint32_t(5)); }), TX(1423)}; invoke(t218908, NM(96), SITE(136976), t218909, uint32_t(2)); }); });
}
return undefined;
}
// at14 133030
Value f15474(Value q2_90875, Value e_90869) { 
return listed({Value(({ Value t222158 = get(q2_90875, NM(7), SITE(139361)); (num(t222158) - num(element(e_90869, 0.0))); })), Value(({ Value t222159 = get(q2_90875, NM(8), SITE(139362)); (num(t222159) - num(element(e_90869, 1.0))); })), Value(({ Value t222160 = get(q2_90875, NM(108), SITE(139363)); (num(t222160) - num(element(e_90869, 2.0))); }))});
}
// function 133283
Value w15500(const Call& c) { (void)c;     Value q2_91018 = c[0]; 
return Value((equal(element(q2_91018, 0.0), TX(1851)) && !truthy(get(element(q2_91018, 3.0), NM(167), SITE(139826)))));
}
// function 133918
Value w15549(const Call& c) { Globals& G = *now_; (void)c;     Value o_91322 = c[0]; 
return ({ const Value t223237[] = {o_91322, Value(0.52)}; call(G.put4_4106, undefined, t223237, uint32_t(2)); });
}
// crank3 135847
Value w15747(const Call& c) { (void)c;     Value D9_92317 = c[0]; Value b_92318 = c[1]; Value h4_92319 = c[2]; Value x_92320 = c[3]; Value y_92321 = c[4]; Value t226440 = c[5]; if (t226440.undef()) t226440 = TX(2549); Value col_92322 = t226440; Value t226441 = c[6]; if (t226441.undef()) t226441 = TX(1424); Value tip2_92323 = t226441; 
(void)({ const Value t226442 = D9_92317; ({ const Value t226443[] = {({ const Value t226444 = D9_92317; ({ const Value t226445[] = {b_92318, h4_92319, Value(2.4)}; invoke(t226444, NM(15), SITE(142612), t226445, uint32_t(3)); }); }), TX(2510), Value(1.0), Value(1.0)}; invoke(t226442, NM(181), SITE(142613), t226443, uint32_t(4)); }); });
(void)({ const Value t226446 = D9_92317; ({ const Value t226447[] = {({ const Value t226448 = D9_92317; ({ const Value t226449[] = {b_92318, h4_92319, Value(2.4)}; invoke(t226448, NM(15), SITE(142614), t226449, uint32_t(3)); }); }), Value(0.3), TX(2532), Value(0.8), Value(1.0)}; invoke(t226446, NM(47), SITE(142615), t226447, uint32_t(5)); }); });
(void)({ const Value t226450 = D9_92317; ({ const Value t226451[] = {listed({listed({b_92318, h4_92319}), listed({add(b_92318, x_92320), add(h4_92319, y_92321)})}), Value(1.8), col_92322, Value(1.0), Value(3.0)}; invoke(t226450, NM(183), SITE(142616), t226451, uint32_t(5)); }); });
(void)({ const Value t226452 = D9_92317; ({ const Value t226453[] = {listed({listed({Value((num(b_92318) - 0.3)), h4_92319}), listed({Value((num(add(b_92318, x_92320)) - 0.3)), add(h4_92319, y_92321)})}), Value(0.3), TX(1575), Value(0.3), Value(3.0)}; invoke(t226452, NM(183), SITE(142617), t226453, uint32_t(5)); }); });
(void)({ const Value t226454 = D9_92317; ({ const Value t226455[] = {({ const Value t226456 = D9_92317; ({ const Value t226457[] = {add(b_92318, x_92320), add(h4_92319, y_92321), Value(2.0)}; invoke(t226456, NM(15), SITE(142618), t226457, uint32_t(3)); }); }), tip2_92323, Value(1.0), Value(6.0)}; invoke(t226454, NM(181), SITE(142619), t226455, uint32_t(4)); }); });
(void)({ const Value t226458 = D9_92317; ({ const Value t226459[] = {({ const Value t226460 = D9_92317; ({ const Value t226461[] = {add(b_92318, x_92320), add(h4_92319, y_92321), Value(2.0)}; invoke(t226460, NM(15), SITE(142620), t226461, uint32_t(3)); }); }), Value(0.3), TX(2532), Value(0.7), Value(6.0)}; invoke(t226458, NM(47), SITE(142621), t226459, uint32_t(5)); }); });
return undefined;
}
// function 136903
Value w15826(const Call& c) { (void)c;     Value g_92637 = c[0]; 
return Value(!truthy(get(g_92637, NM(539), SITE(143655))));
}
// look 137658
Value w15893(const Call& c) { Globals& G = *now_; (void)c;     Value o_92929 = c[0]; Value u_92930 = c[1]; 
return ({ const Value t228362[] = {o_92929, Value(G.STAND2_4225), Value((4.0 + std::sin((num(u_92930) * 1.1)))), Value((20.0 + (8.0 * num(({ const Value t228363[] = {Value((num(u_92930) - 0.5))}; call(G.ease9_4205, undefined, t228363, uint32_t(1)); }))))), TX(762), TX(762)}; call(G.pose2_4241, undefined, t228362, uint32_t(6)); });
}
// towing 139089
Value w15999(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_93459 = c[0]; 
Value g_93460 = get(self, NM(3158), SITE(145456)); Value m3_93461 = get(self, NM(1658), SITE(145457));
if (!truthy(get(self, NM(2094), SITE(145458)))) {
{
if (((({ Value t230376 = get(m3_93461, NM(7), SITE(145459)); less(t230376, Value((num(({ Value t230375 = get(self, NM(222), SITE(145460)); add(t230375, get(g_93460, NM(534), SITE(145461))); })) - 6.0)), 1); }) || less(get(self, NM(1206), SITE(145462)), Value(0.02), 1)) || equal(get(self, NM(56), SITE(145463)), TX(8795)))) {
return undefined;
}
(void)({ const Value t230378 = made(SHAPE(2210), {Value(0.0), Value((num(({ Value t230377 = get(self, NM(222), SITE(145464)); add(t230377, get(g_93460, NM(534), SITE(145465))); })) - 32.0)), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)}); set(self, NM(2094), t230378, SITE(145466)); t230378; });
}
}
Value r_93462 = get(self, NM(2094), SITE(145467)); double gap3_93463 = ({ double t230380 = (num(({ Value t230379 = get(self, NM(222), SITE(145468)); add(t230379, get(g_93460, NM(534), SITE(145469))); })) - 0.55); (t230380 - num(get(r_93462, NM(7), SITE(145470)))); });
(void)({ const Value t230381 = r_93462; const Value t230383 = get(t230381, NM(122), SITE(145471)); const Value t230384 = add(t230383, dt_93459); set(t230381, NM(122), t230384, SITE(145472)); t230384; });
(void)({ const Value t230385 = r_93462; const Value t230387 = get(t230385, NM(128), SITE(145473)); const Value t230388 = add(t230387, dt_93459); set(t230385, NM(128), t230388, SITE(145474)); t230388; });
if (equal(get(r_93462, NM(77), SITE(145475)), Value(0.0))) {
{
(void)({ const Value t230389 = r_93462; const Value t230391 = get(t230389, NM(167), SITE(145476)); const Value t230392 = add(t230391, ({ const Value t230393[] = {Value((Jmin(5.5, std::sqrt(Jmax(0.0, (1.8 * gap3_93463)))) - num(get(r_93462, NM(167), SITE(145477))))), Value(((-3.0) * num(dt_93459))), Value((1.4 * num(dt_93459)))}; call(G.clamp18_4203, undefined, t230393, uint32_t(3)); })); set(t230389, NM(167), t230392, SITE(145478)); t230392; });
if (((gap3_93463 < 0.03) || (less(get(r_93462, NM(167), SITE(145479)), Value(0.02), 0) && less(get(r_93462, NM(122), SITE(145480)), Value(3.0), 1)))) {
{
(void)({ const double t230394 = 1.0; set(r_93462, NM(77), Value(t230394), SITE(145481)); t230394; });
(void)({ const double t230396 = ({ const double t230395 = 0.0; set(r_93462, NM(167), Value(t230395), SITE(145482)); t230395; }); set(r_93462, NM(128), Value(t230396), SITE(145483)); t230396; });
}
}
}
} else {
if (equal(get(r_93462, NM(77), SITE(145484)), Value(1.0))) {
{
(void)({ const Value t230398 = ({ const Value t230397[] = {Value((num(get(r_93462, NM(128), SITE(145485))) / 1.4))}; call(G.ease9_4205, undefined, t230397, uint32_t(1)); }); set(r_93462, NM(3477), t230398, SITE(145486)); t230398; });
if (less(get(r_93462, NM(128), SITE(145487)), Value(1.8), 1)) {
{
(void)({ const double t230399 = 2.0; set(r_93462, NM(77), Value(t230399), SITE(145488)); t230399; });
(void)({ const double t230400 = 0.0; set(r_93462, NM(128), Value(t230400), SITE(145489)); t230400; });
}
}
}
} else {
if (equal(get(r_93462, NM(77), SITE(145490)), Value(2.0))) {
{
(void)({ const Value t230402 = ({ const Value t230401[] = {Value((num(get(r_93462, NM(128), SITE(145491))) / 2.2))}; call(G.ease9_4205, undefined, t230401, uint32_t(1)); }); set(r_93462, NM(635), t230402, SITE(145492)); t230402; });
if (less(get(r_93462, NM(128), SITE(145493)), Value(2.8), 1)) {
(void)({ const double t230403 = 3.0; set(r_93462, NM(77), Value(t230403), SITE(145494)); t230403; });
}
}
} else {
{
(void)({ const double t230405 = Jmax((-6.0), ({ Value t230404 = get(r_93462, NM(167), SITE(145495)); (num(t230404) - (0.7 * num(dt_93459))); })); set(r_93462, NM(167), Value(t230405), SITE(145496)); t230405; });
(void)({ const Value t230406 = r_93462; const Value t230408 = get(t230406, NM(1447), SITE(145497)); const Value t230409 = add(t230408, Value((num(get(r_93462, NM(167), SITE(145498))) * num(dt_93459)))); set(t230406, NM(1447), t230409, SITE(145499)); t230409; });
}
}
}
}
(void)({ const Value t230410 = r_93462; const Value t230412 = get(t230410, NM(7), SITE(145500)); const Value t230413 = add(t230412, Value((num(get(r_93462, NM(167), SITE(145501))) * num(dt_93459)))); set(t230410, NM(7), t230413, SITE(145502)); t230413; });
(void)({ const Value t230414 = r_93462; const Value t230416 = get(t230414, NM(4), SITE(145503)); const Value t230417 = add(t230416, Value(((num(get(r_93462, NM(167), SITE(145504))) * num(dt_93459)) / 0.42))); set(t230414, NM(4), t230417, SITE(145505)); t230417; });
return undefined;
}
// follow 140202
Value w16069(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value f3_93989 = c[0]; Value along3_93990 = c[1]; Value dt_93991 = c[2]; 
Value c2_93992 = get(f3_93989, NM(1981), SITE(146796)); Value p_93993 = get(self, NM(221), SITE(146797)); Value C5_93994 = get(self, NM(128), SITE(146798)); Value ps_93995 = get(f3_93989, NM(2409), SITE(146799)); bool bike2_93996 = equal(get(C5_93994, NM(56), SITE(146800)), TX(1226));
(void)({ const Value t231833 = f3_93989; set(self, NM(509), t231833, SITE(146801)); t231833; });
(void)({ const Value t231835 = ({ const Value t231834 = get(f3_93989, NM(1206), SITE(146802)); truthy(t231834) ? t231834 : Value(0.0); }); set(self, NM(1206), t231835, SITE(146803)); t231835; });
(void)({ const Value t231836 = global(NM(50), SITE(146804)); ({ const Value t231837[] = {p_93993, G.REST2_4287}; invoke(t231836, NM(427), SITE(146805), t231837, uint32_t(2)); }); });
if (truthy(c2_93992)) {
{
if (!equal(get(self, NM(56), SITE(146806)), TX(2633))) {
{
(void)({ const Value t231838 = TX(2633); set(self, NM(56), t231838, SITE(146807)); t231838; });
(void)({ const Value t231839 = get(c2_93992, NM(106), SITE(146808)); set(self, NM(106), t231839, SITE(146809)); t231839; });
(void)({ const double t231840 = (less(get(f3_93989, NM(1122), SITE(146811)), Value(0.0), 1) ? (less(element(get(c2_93992, NM(106), SITE(146810)), 4.0), Value(0.0), 1) ? 1.0 : (-1.0)) : 0.0); set(self, NM(1122), Value(t231840), SITE(146812)); t231840; });
}
}
if ((less(get(f3_93989, NM(1122), SITE(146813)), Value(0.0), 1) && !truthy(get(self, NM(1122), SITE(146814))))) {
(void)({ const double t231841 = (less(element(get(c2_93992, NM(106), SITE(146815)), 4.0), Value(0.0), 1) ? 1.0 : (-1.0)); set(self, NM(1122), Value(t231841), SITE(146816)); t231841; });
}
(void)({ const Value t231842 = get(c2_93992, NM(122), SITE(146817)); set(self, NM(122), t231842, SITE(146818)); t231842; });
(void)({ const Value t231843 = get(c2_93992, NM(1307), SITE(146819)); set(self, NM(1307), t231843, SITE(146820)); t231843; });
(void)({ const Value t231844 = c2_93992; set(self, NM(1080), t231844, SITE(146821)); t231844; });
(void)({ const Value t231845 = along3_93990; set(p_93993, NM(366), t231845, SITE(146822)); t231845; });
(void)({ const Value t231847 = ({ const Value t231846 = get(c2_93992, NM(181), SITE(146823)); truthy(t231846) ? t231846 : Value(0.0); }); set(p_93993, NM(1828), t231847, SITE(146824)); t231847; });
(void)({ const Value t231848 = self; ({ const Value t231849[] = {p_93993, get(c2_93992, NM(122), SITE(146825)), get(c2_93992, NM(1307), SITE(146826)), Value((-num(get(ps_93995, NM(645), SITE(146827))))), ({ const Value t231850 = get(ps_93995, NM(3414), SITE(146828)); truthy(t231850) ? t231850 : Value(0.0); }), ({ const Value t231851 = get(c2_93992, NM(2895), SITE(146829)); truthy(t231851) ? t231851 : Value(0.0); })}; invoke(t231848, NM(632), SITE(146830), t231849, uint32_t(6)); }); });
(void)({ const bool t231853 = (truthy(({ const bool t231852 = bike2_93996; !t231852 ? Value(t231852) : get(c2_93992, NM(1947), SITE(146835)); })) ? less(get(c2_93992, NM(122), SITE(146831)), Value(1.5), 1) : (less(lengthOf(get(f3_93989, NM(129), SITE(146832)), SITE(146833)), Value(0.0), 1) || less(get(c2_93992, NM(122), SITE(146834)), Value(3.2), 1))); set(self, NM(479), Value(t231853), SITE(146836)); t231853; });
return undefined;
}
}
(void)({ const Value t231854 = null; set(self, NM(1080), t231854, SITE(146837)); t231854; });
Value w_93997 = ({ const Value t231855 = get(ps_93995, NM(1087), SITE(146838)); truthy(t231855) ? t231855 : Value(0.0); });
if (less(w_93997, Value(0.003), 1)) {
(void)({ const Value t231856 = self; ({ const Value t231857[] = {p_93993, w_93997, get(C5_93994, NM(555), SITE(146839))}; invoke(t231856, NM(639), SITE(146840), t231857, uint32_t(3)); }); });
}
if (truthy(({ const Value t231858 = get(f3_93989, NM(2070), SITE(146841)); !truthy(t231858) ? t231858 : Value(less(get(f3_93989, NM(167), SITE(146842)), Value(2.0), 1)); }))) {
{
Value b_93999 = get(f3_93989, NM(2070), SITE(146843)); double a2_94000 = ({ double t231860 = (0.055 * num(({ const Value t231859[] = {Value((num(get(f3_93989, NM(167), SITE(146844))) / 28.0))}; call(G.clamp19_4279, undefined, t231859, uint32_t(1)); }))); (t231860 * std::exp(((-num(get(b_93999, NM(122), SITE(146845)))) * 1.0))); }); double q2_94001 = (({ Value t231861 = get(b_93999, NM(122), SITE(146846)); (num(t231861) * G.TAU63_4282); }) * 1.05);
(void)({ const double t231862 = (a2_94000 * std::sin(q2_94001)); set(p_93993, NM(602), Value(t231862), SITE(146847)); t231862; });
(void)({ const double t231863 = ((((-1.9) * a2_94000) * std::sin((q2_94001 - 0.9))) - (((1.9 * a2_94000) * std::sin(0.9)) * std::exp(((-num(get(b_93999, NM(122), SITE(146848)))) * 3.0)))); set(p_93993, NM(84), Value(t231863), SITE(146849)); t231863; });
(void)({ const double t231865 = ((num(({ const Value t231864 = get(ps_93995, NM(3415), SITE(146850)); truthy(t231864) ? t231864 : Value(0.0); })) * 0.5) + ((a2_94000 * 0.5) * std::sin((q2_94001 + 0.6)))); set(p_93993, NM(544), Value(t231865), SITE(146851)); t231865; });
(void)({ const Value t231866 = p_93993; const Value t231868 = get(t231866, NM(635), SITE(146852)); const double t231869 = (num(t231868) - (num(({ const Value t231870 = get(ps_93995, NM(3415), SITE(146853)); truthy(t231870) ? t231870 : Value(0.0); })) * 0.5)); set(t231866, NM(635), Value(t231869), SITE(146854)); t231869; });
(void)({ const Value t231871 = TX(6745); set(self, NM(56), t231871, SITE(146855)); t231871; });
(void)({ const Value t231872 = get(b_93999, NM(122), SITE(146856)); set(self, NM(122), t231872, SITE(146857)); t231872; });
}
} else {
{
(void)({ const Value t231873 = (truthy(get(f3_93989, NM(2020), SITE(146859))) ? TX(1110) : (truthy(get(f3_93989, NM(82), SITE(146858))) ? TX(13767) : TX(2))); set(self, NM(56), t231873, SITE(146860)); t231873; });
(void)({ const Value t231874 = (truthy(get(f3_93989, NM(2020), SITE(146866))) ? get(get(f3_93989, NM(2020), SITE(146861)), NM(122), SITE(146862)) : (truthy(get(f3_93989, NM(82), SITE(146865))) ? get(get(f3_93989, NM(82), SITE(146863)), NM(122), SITE(146864)) : Value((-1.0)))); set(self, NM(122), t231874, SITE(146867)); t231874; });
}
}
Value M7_93998 = ({ const Value t231876 = self; Value t231875 = get(t231876, NM(1614), SITE(146868)); if (!truthy(t231875)) { t231875 = construct(G.Loose_3483, nullptr, uint32_t(0)); set(t231876, NM(1614), t231875, SITE(146869)); } t231875; });
if (truthy(({ const Value t231880 = ({ const Value t231879 = ({ const Value t231878 = ({ const Value t231877 = get(f3_93989, NM(82), SITE(146870)); !truthy(t231877) ? t231877 : Value(equal(get(get(f3_93989, NM(82), SITE(146871)), NM(1019), SITE(146872)), Value(2.0))); }); !truthy(t231878) ? t231878 : Value(!truthy(get(get(f3_93989, NM(82), SITE(146873)), NM(3447), SITE(146874)))); }); !truthy(t231879) ? t231879 : Value(less(get(get(f3_93989, NM(82), SITE(146875)), NM(122), SITE(146876)), Value(3.0), 0)); }); !truthy(t231880) ? t231880 : Value(less(get(f3_93989, NM(167), SITE(146877)), Value(1.5), 1)); }))) {
{ Value i_94002 = ({ const Value t231882 = M7_93998; ({ const Value t231883[] = {Value(0.0), Value((60.0 * num(({ const Value t231884[] = {Value((num(get(f3_93989, NM(167), SITE(146878))) / 20.0))}; call(G.clamp19_4279, undefined, t231884, uint32_t(1)); })))), dt_93991}; invoke(t231882, NM(2796), SITE(146879), t231883, uint32_t(3)); }); });
for (; truthy(({ const double t231885 = num(i_94002); i_94002 = Value((t231885 - 1.0)); t231885; })); ) {
(void)({ const Value t231886 = M7_93998; ({ const Value t231887[] = {Value(({ double t231890 = (num(get(f3_93989, NM(222), SITE(146880))) - 0.2); (t231890 - (num(({ const Value t231888[] = {({ Value t231889 = get(M7_93998, NM(3155), SITE(146881)); add(t231889, i_94002); })}; call(G.rand_4285, undefined, t231888, uint32_t(1)); })) * 0.5)); })), Value(0.04), Value(({ Value t231893 = get(f3_93989, NM(167), SITE(146882)); (num(t231893) * (0.55 + (0.4 * num(({ const Value t231891[] = {({ double t231892 = (num(get(M7_93998, NM(3155), SITE(146883))) * 3.0); add(Value(t231892), i_94002); })}; call(G.rand_4285, undefined, t231891, uint32_t(1)); }))))); })), Value((0.6 + (3.4 * num(({ const Value t231894[] = {({ double t231895 = (num(get(M7_93998, NM(3155), SITE(146884))) * 7.0); add(Value(t231895), i_94002); })}; call(G.rand_4285, undefined, t231894, uint32_t(1)); }))))), Value((0.25 + (0.5 * num(({ const Value t231896[] = {({ double t231897 = (num(get(M7_93998, NM(3155), SITE(146885))) * 5.0); add(Value(t231897), i_94002); })}; call(G.rand_4285, undefined, t231896, uint32_t(1)); })))))}; invoke(t231886, NM(3163), SITE(146886), t231887, uint32_t(5)); }); });
} }
}
(void)({ const double t231898 = 0.0; set(M7_93998, NM(273), Value(t231898), SITE(146887)); t231898; });
(void)({ const Value t231899 = get(f3_93989, NM(3158), SITE(146888)); set(M7_93998, NM(3158), t231899, SITE(146889)); t231899; });
(void)({ const Value t231900 = M7_93998; ({ const Value t231901[] = {dt_93991}; invoke(t231900, NM(2503), SITE(146890), t231901, uint32_t(1)); }); });
(void)({ const double t231902 = 0.0; set(self, NM(1307), Value(t231902), SITE(146891)); t231902; });
(void)({ const bool t231903 = false; set(self, NM(479), Value(t231903), SITE(146892)); t231903; });
return undefined;
}
// engine 140662
Value w16095(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value f3_94335 = get(self, NM(509), SITE(147513));
return Value(({ Value t232631 = (truthy(get(self, NM(94), SITE(147523))) ? ({ Value t232628 = get(get(self, NM(221), SITE(147514)), NM(366), SITE(147515)); add(t232628, get(get(self, NM(128), SITE(147516)), NM(1915), SITE(147517))); }) : Value(({ Value t232630 = ({ Value t232629 = get(f3_94335, NM(222), SITE(147518)); add(t232629, get(get(self, NM(128), SITE(147519)), NM(1915), SITE(147520))); }); (num(t232630) - num(get(get(self, NM(128), SITE(147521)), NM(555), SITE(147522)))); }))); (num(t232631) - (num(get(get(self, NM(221), SITE(147524)), NM(1828), SITE(147525))) * 0.5)); }));
}
// free 141033
Value w16135(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_94506 = c[0]; Value t_94507 = c[1]; Value r_94508 = c[2]; Value b_94509 = c[3]; Value words2_94510 = c[4]; 
return (truthy(get(self, NM(2405), SITE(147862))) ? ({ const Value t232981 = ({ Arr* t232978 = array(2); spread(t232978, ({ const Value t232979 = get(get(self, NM(1450), SITE(147857)), NM(801), SITE(147858)); truthy(t232979) ? t232979 : Value(array()); })); spread(t232978, (truthy(words2_94510) ? Value(array()) : ({ const Value t232980 = get(get(self, NM(1450), SITE(147859)), NM(3399), SITE(147860)); truthy(t232980) ? t232980 : Value(array()); }))); Value{t232978}; }); ({ const Value t232982[] = {Value(function(w16136, "", 2, {t_94507, b_94509, r_94508}, 2)), l_94506}; invoke(t232981, NM(498), SITE(147861), t232982, uint32_t(2)); }); }) : l_94506);
}
// awake 142700
Value w16313(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(((less(get(self, NM(2329), SITE(150045)), Value(0.004), 1) && less(get(self, NM(3576), SITE(150046)), Value(0.004), 1)) && less(lengthOf(get(self, NM(3575), SITE(150047)), SITE(150048)), Value(0.0), 1)));
}
// unhurt 143043
Value w16333(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t235499 = c[0]; if (t235499.undef()) t235499 = Value(object()); const Value t235500 = t235499; needObject(t235500); Value t235501 = get(t235500, NM(3466), SITE(150390)); if (t235501.undef()) t235501 = Value(false); Value hurt_95170 = t235501; Value t235502 = get(t235500, NM(1125), SITE(150391)); if (t235502.undef()) t235502 = Value(false); Value seen2_95171 = t235502; 
Value n3_95172 = get(self, NM(939), SITE(150392));
if (truthy(({ const Value t235503 = hurt_95170; truthy(t235503) ? t235503 : get(n3_95172, NM(2047), SITE(150393)); }))) {
return undefined;
}
if (truthy(({ const Value t235506 = get(n3_95172, NM(858), SITE(150394)); !truthy(t235506) ? t235506 : Value(({ double t235505 = ({ Value t235504 = get(self, NM(122), SITE(150395)); (num(t235504) - num(get(n3_95172, NM(858), SITE(150396)))); }); (t235505 < G.CALM4_4376); })); }))) {
{
(void)({ const Value t235508 = n3_95172; Value t235507 = get(t235508, NM(3609), SITE(150397)); if (t235507.none()) { t235507 = ({ Value t235511 = add(({ Value t235509 = get(n3_95172, NM(858), SITE(150399)); add(t235509, Value(G.CALM4_4376)); }), Value(0.1)); add(t235511, Value((0.6 * num(({ const Value t235510 = self; invoke(t235510, NM(1269), SITE(150400), nullptr, uint32_t(0)); }))))); }); set(t235508, NM(3609), t235507, SITE(150398)); } t235507; });
return undefined;
}
}
(void)({ const Value t235512 = null; set(n3_95172, NM(3609), t235512, SITE(150401)); t235512; });
Value bad_95173 = ({ const Value t235514 = ({ const bool t235513 = less(get(self, NM(2137), SITE(150402)), Value(0.0), 1); t235513 ? Value(t235513) : get(n3_95172, NM(954), SITE(150403)); }); truthy(t235514) ? t235514 : get(n3_95172, NM(1206), SITE(150404)); });
(void)({ const bool t235515 = true; set(n3_95172, NM(2047), Value(t235515), SITE(150405)); t235515; });
(void)({ const Value t235516 = null; set(n3_95172, NM(3610), t235516, SITE(150406)); t235516; });
Value was_95174 = get(self, NM(2137), SITE(150407));
(void)({ const double t235517 = 0.0; set(self, NM(2137), Value(t235517), SITE(150408)); t235517; });
(void)({ const Value t235518 = self; ({ const Value t235519[] = {Value(0.35)}; invoke(t235518, NM(3347), SITE(150409), t235519, uint32_t(1)); }); });
if (!truthy(bad_95173)) {
return ({ const Value t235520 = self; ({ const Value t235521[] = {Value(0.4), Value(1.0), TX(974), made(SHAPE(2264), {Value(0.2)})}; invoke(t235520, NM(3594), SITE(150410), t235521, uint32_t(4)); }); });
}
(void)({ const Value t235522 = self; ({ const Value t235523[] = {Value((truthy(({ const Value t235524 = was_95174; truthy(t235524) ? t235524 : get(n3_95172, NM(858), SITE(150411)); })) ? 3.0 : 2.0)), listed({TX(13987), TX(974), TX(13987)}), made(SHAPE(2269), {Value(0.8), Value(0.3)})}; invoke(t235522, NM(2767), SITE(150412), t235523, uint32_t(3)); }); });
if (truthy(({ const Value t235525 = get(n3_95172, NM(858), SITE(150413)); truthy(t235525) ? t235525 : get(n3_95172, NM(1206), SITE(150414)); }))) {
(void)({ const Value t235526 = self; ({ const Value t235527[] = {Value(0.8), Value(3.0), TX(13988), made(SHAPE(2266), {add(Value(0.8), ({ const Value t235528 = self; invoke(t235528, NM(1269), SITE(150415), nullptr, uint32_t(0)); }))})}; invoke(t235526, NM(3594), SITE(150416), t235527, uint32_t(4)); }); });
}
(void)({ const Value t235529 = self; ({ const Value t235530[] = {Value(0.7), Value(2.0), listed({TX(791), TX(974)}), made(SHAPE(2269), {Value(0.7), Value(2.2)})}; invoke(t235529, NM(3594), SITE(150417), t235530, uint32_t(4)); }); });
(void)({ const Value t235531 = self; ({ const Value t235532[] = {Value((0.25 + (num(get(self, NM(1041), SITE(150418))) * 0.5))), Value(2.0), listed({TX(1220), TX(13973)}), made(SHAPE(2266), {Value(3.4)})}; invoke(t235531, NM(3594), SITE(150419), t235532, uint32_t(4)); }); });
return undefined;
}
// pick 143279
Value w16358(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_95263 = c[0]; Value want_95264 = c[1]; Value many4_95265 = c[2]; Value t235913 = c[3]; if (t235913.undef()) t235913 = add(({ const Value t235914 = get(self, NM(3577), SITE(150753)); truthy(t235914) ? t235914 : Value(1.0); }), Value(1.0)); Value most_95266 = t235913; 
double top2_95267 = (0.36 + (0.7 * num(get(self, NM(1041), SITE(150754))))); Value S37_95268 = ({ const Value t235915 = get(self, NM(3577), SITE(150755)); truthy(t235915) ? t235915 : Value(1.0); }); Value L3_95269 = ({ const Value t235916 = element(get(self, NM(1505), SITE(150756)), g_95263); ({ const Value t235917[] = {Value(function(w16359, "", 1, {Value(top2_95267), many4_95265, most_95266, want_95264, S37_95268, self}, 2))}; invoke(t235916, NM(52), SITE(150757), t235917, uint32_t(1)); }); });
if (!truthy(lengthOf(L3_95269, SITE(150758)))) {
return null;
}
Value has9_95270 = ({ const Value t235918[] = {({ const Value t235919 = element(get(self, NM(552), SITE(150759)), g_95263); truthy(t235919) ? t235919 : Value(array()); })}; construct(global(NM(454), SITE(150760)), t235918, uint32_t(1)); }); Value w_95271 = ({ const Value t235920 = L3_95269; ({ const Value t235921[] = {Value(function(w16360, "", 1, {want_95264, has9_95270, self}, 2))}; invoke(t235920, NM(16), SITE(150761), t235921, uint32_t(1)); }); });
double r_95272 = ({ Value t235925 = ({ const Value t235922 = self; invoke(t235922, NM(1269), SITE(150762), nullptr, uint32_t(0)); }); (num(t235925) * num(({ const Value t235923 = w_95271; ({ const Value t235924[] = {Value(function(w16361, "", 2, {}, 2)), Value(0.0)}; invoke(t235923, NM(498), SITE(150763), t235924, uint32_t(2)); }); }))); }); double i_95273 = 0.0;
while ((({ double t235926 = i_95273; (t235926 < (num(lengthOf(w_95271, SITE(150764))) - 1.0)); }) && ((r_95272 = ({ double t235927 = r_95272; (t235927 - num(element(w_95271, i_95273))); })) > 0.0))) {
(i_95273 = (i_95273 + 1.0));
}
Value c2_95274 = element(L3_95269, i_95273);
(void)({ Value t235929 = get(self, NM(2876), SITE(150766)); Value t235930 = get(c2_95274, NM(49), SITE(150767)); ({ const Value t235928 = get(self, NM(336), SITE(150765)); put(t235929, t235930, t235928); t235928; }); });
if (truthy(element(get(self, NM(552), SITE(150768)), g_95263))) {
(void)({ Value t235934 = get(self, NM(552), SITE(150771)); ({ const Value t235933 = ({ const Value t235931 = element(get(self, NM(552), SITE(150769)), g_95263); ({ const Value t235932[] = {Value(function(w16362, "", 1, {c2_95274}, 2))}; invoke(t235931, NM(52), SITE(150770), t235932, uint32_t(1)); }); }); put(t235934, g_95263, t235933); t235933; }); });
}
return c2_95274;
}
// G16 143433
Value f16390(double v_95365, Value c2_95350) { 
Value g_95366 = ({ const Value t236279 = c2_95350; invoke(t236279, NM(3641), SITE(151151), nullptr, uint32_t(0)); });
(void)({ const double t236280 = v_95365; set(get(g_95366, NM(627), SITE(151152)), NM(495), Value(t236280), SITE(151153)); t236280; });
return g_95366;
}
// function 143668
Value w16424(const Call& c) { (void)c;     Value e_95454 = c[0]; 
return Value((({ double t236634 = ({ Value t236631 = ({ Value t236628 = ({ const Value t236624 = e_95454; ({ const Value t236625[] = {TX(52)}; invoke(t236624, NM(53), SITE(151456), t236625, uint32_t(1)); }); }); add(t236628, Value((0.5 * num(({ const Value t236626 = e_95454; ({ const Value t236627[] = {Value(700.0)}; invoke(t236626, NM(197), SITE(151457), t236627, uint32_t(1)); }); }))))); }); (num(t236631) * num(({ const Value t236629 = e_95454; ({ const Value t236630[] = {Value((-3.0)), Value(2.0)}; invoke(t236629, NM(377), SITE(151458), t236630, uint32_t(2)); }); }))); }); (t236634 * num(({ const Value t236632 = e_95454; ({ const Value t236633[] = {Value(45.0), Value(265.0)}; invoke(t236632, NM(395), SITE(151459), t236633, uint32_t(2)); }); }))); }) * 0.8));
}
// function 143702
Value w16457(const Call& c) { Globals& G = *now_; (void)c;     Value e_95487 = c[0]; 
return Value(({ double t236917 = ({ double t236915 = ({ Value t236912 = ({ Value t236909 = ({ const Value t236905[] = {e_95487, TX(1909)}; call(G.at12_4388, undefined, t236905, uint32_t(2)); }); add(t236909, Value(({ Value t236908 = ({ const Value t236906[] = {e_95487, TX(1907)}; call(G.at12_4388, undefined, t236906, uint32_t(2)); }); (num(t236908) * (truthy(({ const Value t236907 = get(e_95487, NM(1619), SITE(151598)); truthy(t236907) ? t236907 : get(e_95487, NM(1328), SITE(151599)); })) ? 1.0 : 0.3)); }))); }); (num(t236912) * num(({ Value t236911 = ({ Value t236910 = get(e_95487, NM(326), SITE(151600)); add(t236910, Value((0.7 * num(get(e_95487, NM(3662), SITE(151601)))))); }); add(t236911, Value((truthy(get(e_95487, NM(1328), SITE(151603))) ? (0.3 * num(get(e_95487, NM(263), SITE(151602)))) : 0.0))); }))); }); (t236915 * num(({ const Value t236913 = e_95487; ({ const Value t236914[] = {Value(25.0), Value(190.0)}; invoke(t236913, NM(395), SITE(151604), t236914, uint32_t(2)); }); }))); }); (t236917 * num(({ const Value t236916[] = {get(e_95487, NM(104), SITE(151605)), Value(2.0), Value(8.0)}; call(G.up3_4386, undefined, t236916, uint32_t(3)); }))); }));
}
// function 143724
Value w16477(const Call& c) { Globals& G = *now_; (void)c;     Value e_95507 = c[0]; 
return Value((({ double t237054 = ({ Value t237051 = ({ const Value t237047[] = {e_95507, TX(14021), TX(14019)}; call(G.at12_4388, undefined, t237047, uint32_t(3)); }); (num(t237051) * num(({ Value t237050 = ({ Value t237049 = ({ Value t237048 = get(e_95507, NM(3661), SITE(151667)); add(t237048, get(e_95507, NM(3662), SITE(151668))); }); add(t237049, Value((0.15 * num(get(e_95507, NM(263), SITE(151669)))))); }); add(t237050, Value((0.1 * num(get(e_95507, NM(326), SITE(151670)))))); }))); }); (t237054 * num(({ const Value t237052 = e_95507; ({ const Value t237053[] = {Value(40.0), Value(215.0)}; invoke(t237052, NM(395), SITE(151671), t237053, uint32_t(2)); }); }))); }) * 0.6));
}
// function 143739
Value w16491(const Call& c) { Globals& G = *now_; (void)c;     Value e_95521 = c[0]; 
return Value(({ double t237140 = ({ Value t237139 = ({ const Value t237138[] = {e_95521, TX(14022), TX(1903), TX(14026), TX(14023)}; call(G.at12_4388, undefined, t237138, uint32_t(5)); }); (num(t237139) * num(get(e_95521, NM(326), SITE(151710)))); }); (t237140 * (equal(get(e_95521, NM(376), SITE(151711)), TX(14026)) ? 0.6 : 1.0)); }));
}
// function 143759
Value w16509(const Call& c) { (void)c;     Value e_95539 = c[0]; 
return Value((({ Value t237245 = ({ const Value t237241 = e_95539; ({ const Value t237242[] = {TX(3334), TX(8153), TX(182)}; invoke(t237241, NM(53), SITE(151763), t237242, uint32_t(3)); }); }); (num(t237245) * num(({ const Value t237243 = e_95539; ({ const Value t237244[] = {Value((-3.0)), Value(2.0)}; invoke(t237243, NM(377), SITE(151764), t237244, uint32_t(2)); }); }))); }) * 0.8));
}
// function 143850
Value w16593(const Call& c) { Globals& G = *now_; (void)c;     Value e_95623 = c[0]; 
return Value(({ double t237863 = ({ Value t237862 = ({ const Value t237859[] = {e_95623}; call(G.wet4_4396, undefined, t237859, uint32_t(1)); }); (num(t237862) * num(({ const Value t237860 = e_95623; ({ const Value t237861[] = {TX(1854), TX(8153), TX(2047), TX(1799), TX(14017), TX(14000)}; invoke(t237860, NM(53), SITE(152046), t237861, uint32_t(6)); }); }))); }); (t237863 * double(less(get(e_95623, NM(104), SITE(152047)), Value(1.0), 1))); }));
}
// function 143887
Value w16622(const Call& c) { (void)c;     Value e_95655 = c[0]; 
return Value(1.0);
}
// function 143969
Value w16655(const Call& c) { (void)c;     Value e_95693 = c[0]; 
return Value((({ Value t238150 = ({ const Value t238146 = e_95693; ({ const Value t238147[] = {TX(155)}; invoke(t238146, NM(53), SITE(152172), t238147, uint32_t(1)); }); }); (num(t238150) * num(({ const Value t238148 = e_95693; ({ const Value t238149[] = {Value((-5.0)), Value(0.0)}; invoke(t238148, NM(377), SITE(152173), t238149, uint32_t(2)); }); }))); }) * 1.3));
}
// function 143987
Value w16673(const Call& c) { (void)c;     Value e_95711 = c[0]; 
return Value(({ double t238296 = ({ double t238294 = (equal(get(e_95711, NM(78), SITE(152256)), TX(33)) ? (1.6 * double(equal(get(e_95711, NM(376), SITE(152255)), TX(52)))) : 1.0); (t238294 * num(({ const Value t238292 = e_95711; ({ const Value t238293[] = {Value(1800.0)}; invoke(t238292, NM(197), SITE(152257), t238293, uint32_t(1)); }); }))); }); (t238296 * ({ double t238295 = (num(get(e_95711, NM(3661), SITE(152258))) * 1.8); (t238295 + (0.22 * num(get(e_95711, NM(263), SITE(152259))))); })); }));
}
// function 143992
Value w16677(const Call& c) { (void)c;     Value e_95715 = c[0]; 
return Value((({ double t238328 = ({ bool t238325 = equal(get(e_95715, NM(376), SITE(152273)), TX(7904)); (double(t238325) * num(({ const Value t238323 = e_95715; ({ const Value t238324[] = {Value((-3.0)), Value(2.0)}; invoke(t238323, NM(377), SITE(152274), t238324, uint32_t(2)); }); }))); }); (t238328 * num(({ const Value t238326 = e_95715; ({ const Value t238327[] = {Value(105.0), Value(245.0)}; invoke(t238326, NM(395), SITE(152275), t238327, uint32_t(2)); }); }))); }) * 1.2));
}
// function 144082
Value w16769(const Call& c) { (void)c;     Value e_95807 = c[0]; 
return Value((({ Value t238954 = ({ Value t238951 = ({ double t238950 = (0.35 * num(get(e_95807, NM(263), SITE(152618)))); add(Value(t238950), get(e_95807, NM(3662), SITE(152619))); }); add(t238951, get(e_95807, NM(326), SITE(152620))); }); (num(t238954) * num(({ const Value t238952 = e_95807; ({ const Value t238953[] = {TX(3334), TX(182), TX(8153), TX(57), TX(52)}; invoke(t238952, NM(53), SITE(152621), t238953, uint32_t(5)); }); }))); }) * 0.9));
}
// year 144180
Value w16791(const Call& c) { Globals& G = *now_; (void)c;   const double doy_95836 = num(c.fn->held_()[0]);  Value a3_95850 = c[0]; Value b_95851 = c[1]; Value t239204 = c[2]; if (t239204.undef()) t239204 = Value(14.0); Value f3_95852 = t239204; 
double n3_95853 = 365.0; double d_95854 = Jmod(((doy_95836 - num(a3_95850)) + n3_95853), n3_95853); double L3_95855 = Jmod(((num(b_95851) - num(a3_95850)) + n3_95853), n3_95853);
return ((d_95854 <= L3_95855) ? Value(1.0) : ({ const Value t239205[] = {Value((1.0 - (Jmin((d_95854 - L3_95855), (n3_95853 - d_95854)) / num(f3_95852))))}; call(G.lim4_4407, undefined, t239205, uint32_t(1)); }));
}
// function 145182
Value w16906(const Call& c) { (void)c;   const Value H6_96302 = c.fn->held_()[0];  Value k2_96315 = c[0]; 
return element(element(H6_96302, k2_96315), 0.0);
}
// function 145952
Value w16989(const Call& c) { Globals& G = *now_; (void)c;   Box* at14_96650 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value r_96648 = c.fn->held_()[1]; const Value m3_96647 = c.fn->held_()[2];  const Value t242069 = c[0]; needObject(t242069); Value k_96656 = get(t242069, NM(135), SITE(155561)); Value style_96657 = get(t242069, NM(22), SITE(155562)); Value line8_96658 = get(t242069, NM(48), SITE(155563)); 
Value q2_96659 = made(SHAPE(2348), {at14_96650->v, k_96656, (truthy(line8_96658) ? get(element(r_96648, k_96656), NM(77), SITE(155564)) : get(element(m3_96647, k_96656), NM(77), SITE(155565))), (truthy(line8_96658) ? element(G.LINES5_4436, k_96656) : element(element(G.SONGS_4435, style_96657), k_96656)), add(add((truthy(line8_96658) ? TX(14119) : TX(14114)), k_96656), TX(13995)), ({ const Value t242070 = style_96657; !t242070.none() ? t242070 : TX(512); })});
(void)(at14_96650->v = ({ Value t242073 = at14_96650->v; add(t242073, ({ Value t242072 = ({ double t242071 = G.GAP3_4437; add(Value(t242071), get(q2_96659, NM(77), SITE(155566))); }); add(t242072, Value((truthy(line8_96658) ? G.LATE4_4440 : 0.0))); })); }));
return q2_96659;
}
// function 146336
Value w17058(const Call& c) { (void)c;   const Value lim9_96856 = c.fn->held_()[0];  Value w2_96877 = c[0]; 
return Value(less(w2_96877, add(lim9_96856, Value(0.001)), 2));
}
// function 146339
Value w17060(const Call& c) { (void)c;     Value a2_96880 = c[0]; Value b_96881 = c[1]; 
return Value((num(b_96881) - num(a2_96880)));
}
// lanes 147876
Value w17211(const Call& c) { (void)c;      
return Value(0.0);
}
// lies 148433
Value w17288(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_98049 = c[0]; Value S37_98050 = c[1]; 
Value M7_98051 = get(self, NM(3783), SITE(158797));
if (((!truthy(M7_98051) || !equal(get(M7_98051, NM(1745), SITE(158798)), S37_98050)) || ({ Value t245928 = get(M7_98051, NM(1631), SITE(158799)); !equal(t245928, get(self, NM(1631), SITE(158800))); }))) {
{
(void)(M7_98051 = ({ const Value t245929 = construct(global(NM(396), SITE(158801)), nullptr, uint32_t(0)); set(self, NM(3783), t245929, SITE(158802)); t245929; }));
(void)({ const Value t245930 = S37_98050; set(M7_98051, NM(1745), t245930, SITE(158803)); t245930; });
(void)({ Value t245932 = M7_98051; ({ const Value t245931 = get(self, NM(1631), SITE(158804)); set(t245932, NM(1631), t245931, SITE(158805)); t245931; }); });
}
}
Value l_98052 = ({ const Value t245933 = M7_98051; ({ const Value t245934[] = {n3_98049}; invoke(t245933, NM(176), SITE(158806), t245934, uint32_t(1)); }); });
if (!truthy(l_98052)) {
{
if (less(get(M7_98051, NM(177), SITE(158807)), Value(40.0), 1)) {
(void)({ const Value t245935 = M7_98051; invoke(t245935, NM(178), SITE(158808), nullptr, uint32_t(0)); });
}
(void)({ const Value t245936 = M7_98051; ({ const Value t245937[] = {n3_98049, (l_98052 = ({ const Value t245940 = ({ double t245938 = (num(n3_98049) * 50.0); double t245939 = ((num(n3_98049) * 50.0) + 50.0); f3823(S37_98050, Value(t245938), Value(t245939), get(self, NM(1631), SITE(158809))); }); ({ const Value t245941[] = {Value(function(w17289, "", 1, {n3_98049}, 2))}; invoke(t245940, NM(52), SITE(158810), t245941, uint32_t(1)); }); }))}; invoke(t245936, NM(179), SITE(158811), t245937, uint32_t(2)); }); });
}
}
return l_98052;
}
// function 148573
Value w17306(const Call& c) { (void)c;     Value v_98154 = c[0]; 
return Value((num(v_98154) * 255.0));
}
// function 148662
Value w17318(const Call& c) { (void)c;     Value q2_98210 = c[0]; 
return Value((equal(get(q2_98210, NM(56), SITE(159221)), TX(40)) || equal(get(q2_98210, NM(56), SITE(159222)), TX(41))));
}
// end 149413
Value w17373(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  Box* at14_98437 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* tap_98438 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value e_98441 = c[0]; 
if (truthy(({ const Value t247164 = at14_98437->v; !truthy(t247164) ? t247164 : Value(({ Value t247163 = get(e_98441, NM(2359), SITE(160089)); equal(t247163, get(at14_98437->v, NM(49), SITE(160090))); })); }))) {
{
if ((!truthy(get(at14_98437->v, NM(1721), SITE(160091))) && (({ Value t247166 = ({ const Value t247165[] = {e_98441}; call(G.fingerTime_46, undefined, t247165, uint32_t(1)); }); (num(t247166) - num(get(at14_98437->v, NM(122), SITE(160092)))); }) < 300.0))) {
{
Value n3_98442 = ({ const Value t247167 = global(NM(1028), SITE(160093)); invoke(t247167, NM(939), SITE(160094), nullptr, uint32_t(0)); });
if (((num(n3_98442) - num(tap_98438->v)) < 350.0)) {
{
(void)({ const double t247168 = Jmod(num(add(get(self, NM(1096), SITE(160095)), Value(1.0))), 3.0); set(self, NM(1096), Value(t247168), SITE(160096)); t247168; });
(void)(tap_98438->v = Value(0.0));
}
} else {
(void)(tap_98438->v = n3_98442);
}
}
}
(void)(at14_98437->v = null);
}
}
return undefined;
}
// constructor 150313
Value w17471(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_98839 = c[0]; const Value t248514 = c[1]; needObject(t248514); Value t248515 = get(t248514, NM(523), SITE(161742)); if (t248515.undef()) t248515 = Value(function(w17472, "still12", 0, {}, 2)); Value still12_98840 = t248515; Value done2_98841 = get(t248514, NM(860), SITE(161743)); 
Box* go4_98842 = box();
(void)({ const Value t248516 = el2_98839; set(self, NM(324), t248516, SITE(161744)); t248516; });
(void)({ const Value t248517 = still12_98840; set(self, NM(523), t248517, SITE(161745)); t248517; });
(void)({ const double t248518 = 0.0; set(self, NM(122), Value(t248518), SITE(161746)); t248518; });
(void)({ const double t248519 = 0.0; set(self, NM(1271), Value(t248519), SITE(161747)); t248519; });
(void)({ const Value t248524 = glue({TX(14310), ({ const Value t248522 = ({ const Value t248520 = G.TEXT_4542; ({ const Value t248521[] = {Value(function(w17473, "", 1, {}, 2))}; invoke(t248520, NM(16), SITE(161748), t248521, uint32_t(1)); }); }); ({ const Value t248523[] = {TX(2)}; invoke(t248522, NM(17), SITE(161749), t248523, uint32_t(1)); }); }), TX(14311)}); set(el2_98839, NM(2352), t248524, SITE(161750)); t248524; });
(void)({ const Value t248527 = ({ const Value t248525 = el2_98839; ({ const Value t248526[] = {TX(18)}; invoke(t248525, NM(2370), SITE(161751), t248526, uint32_t(1)); }); }); set(self, NM(128), t248527, SITE(161752)); t248527; });
(void)({ const Value t248530 = ({ const Value t248528 = get(self, NM(128), SITE(161753)); ({ const Value t248529[] = {TX(19)}; invoke(t248528, NM(41), SITE(161754), t248529, uint32_t(1)); }); }); set(self, NM(7), t248530, SITE(161755)); t248530; });
(void)({ const bool t248531 = false; set(el2_98839, NM(952), Value(t248531), SITE(161756)); t248531; });
(void)({ Value t248535 = ({ const Value t248532 = el2_98839; ({ const Value t248533[] = {TX(14312)}; invoke(t248532, NM(2370), SITE(161757), t248533, uint32_t(1)); }); }); ({ const Value t248534 = Value(function(w17474, "", 0, {el2_98839, done2_98841, self}, 2)); set(t248535, NM(3544), t248534, SITE(161758)); t248534; }); });
go4_98842->v = Value(function(w17475, "go4", 1, {Value(reinterpret_cast<uint64_t>(go4_98842), 0), self}, 2));
(void)({ const Value t248536[] = {go4_98842->v}; call(global(NM(2413), SITE(161759)), undefined, t248536, uint32_t(1)); });
return self;
}
// none 151469
Value w17551(const Call& c) { (void)c;     Value x_99045 = c[0]; 
(void)({ const double t249172 = 1.0; set(get(x_99045, NM(181), SITE(162285)), NM(1194), Value(t249172), SITE(162286)); t249172; });
return TX(14379);
}
// ask 151558
Value w17574(const Call& c) { (void)c;      
return listed({TX(14482), listed({listed({TX(3230), TX(14483), TX(14484)}), listed({TX(2783), TX(14485), TX(14486)})})});
}
// none 151736
Value w17631(const Call& c) { (void)c;     Value x_99120 = c[0]; Value D9_99121 = c[1]; 
(void)f4927(x_99120, TX(2), D9_99121);
return (equal(get(get(x_99120, NM(181), SITE(162352)), NM(1981), SITE(162353)), TX(2958)) ? TX(14724) : TX(14725));
}
// then 151868
Value w17673(const Call& c) { (void)c;     Value x_99150 = c[0]; Value k_99151 = c[1]; 
return (equal(k_99151, TX(2957)) ? listed({listed({TX(1392), TX(14806)}), listed({TX(2), TX(14795)}), listed({TX(2453), TX(14718), TX(14536)}), listed({TX(2453), TX(14796), TX(14536)})}) : listed({listed({TX(2453), TX(14857), TX(6407)}), listed({TX(2), TX(14858)})}));
}
// him 152787
Value w17866(const Call& c) { (void)c;     Value r_99391 = c[0]; 
return (equal(get(r_99391, NM(3873), SITE(162700)), TX(1346)) ? TX(15339) : TX(15340));
}
// own7 152961
Value w17919(const Call& c) { (void)c;     Value s2_99499 = c[0]; Value id_99500 = c[1]; 
return ({ const Value t249675 = get(s2_99499, NM(1391), SITE(162845)); ({ const Value t249676[] = {Value(function(w17920, "", 1, {id_99500}, 2))}; invoke(t249675, NM(355), SITE(162846), t249676, uint32_t(1)); }); });
}
// ok 153523
Value w18079(const Call& c) { (void)c;      
return Value(true);
}
// show3 153563
Value w18082(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99684 = c[0]; Value place9_99685 = c[1]; Value i_99686 = c[2]; Value what_99687 = c[3]; Value parts4_99688 = c[4]; Value hours2_99689 = c[5]; Value t250033 = c[6]; if (t250033.undef()) t250033 = null; Value botched_99690 = t250033; 
(void)({ const Value t250035 = made(SHAPE(2471), {place9_99685, i_99686, what_99687, parts4_99688, Value(Jround(num(({ const Value t250034[] = {Value((3.0 + (num(hours2_99689) * 0.55))), Value(4.0), Value(12.0)}; call(G.clamp29_4595, undefined, t250034, uint32_t(3)); })))), botched_99690}); set(s2_99684, NM(1034), t250035, SITE(163121)); t250035; });
return undefined;
}
// function 153661
Value w18094(const Call& c) { (void)c;     Value x_99710 = c[0]; 
return get(x_99710, NM(181), SITE(163152));
}
// paid 155579
Value w18263(const Call& c) { (void)c;     Value q2_100140 = c[0]; Value s2_100141 = c[1]; 
Value l_100142 = ({ const Value t251545 = ({ const Value t251543 = ({ const Value t251542 = get(q2_100140, NM(2018), SITE(164329)); truthy(t251542) ? t251542 : Value(array()); }); ({ const Value t251544[] = {global(NM(501), SITE(164330))}; invoke(t251543, NM(52), SITE(164331), t251544, uint32_t(1)); }); }); ({ const Value t251546[] = {Value(function(w18264, "", 1, {q2_100140, s2_100141}, 2))}; invoke(t251545, NM(16), SITE(164332), t251546, uint32_t(1)); }); });
return (less(lengthOf(l_100142, SITE(164335)), Value(1.0), 1) ? glue({element(l_100142, 0.0), TX(15712), ({ const Value t251549 = ({ const Value t251547 = l_100142; ({ const Value t251548[] = {Value(1.0)}; invoke(t251547, NM(211), SITE(164333), t251548, uint32_t(1)); }); }); ({ const Value t251550[] = {TX(2680)}; invoke(t251549, NM(17), SITE(164334), t251550, uint32_t(1)); }); }), TX(15713)}) : TX(2));
}
// road 155659
Value w18296(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100223 = c[0]; Value id_100224 = c[1]; 
Value cars6_100225 = ({ const Value t252035 = get(s2_100223, NM(1391), SITE(164875)); ({ const Value t252036[] = {Value(function(w18297, "", 1, {}, 2))}; invoke(t252035, NM(52), SITE(164876), t252036, uint32_t(1)); }); }); Value c2_100226 = ({ const Value t252044 = ({ const Value t252043 = ({ const Value t252037 = cars6_100225; ({ const Value t252038[] = {Value(function(w18298, "", 1, {id_100224}, 2))}; invoke(t252037, NM(355), SITE(164877), t252038, uint32_t(1)); }); }); truthy(t252043) ? t252043 : element(({ const Value t252041 = ({ const Value t252039 = cars6_100225; ({ const Value t252040[] = {Value(function(w18299, "", 1, {s2_100223}, 2))}; invoke(t252039, NM(52), SITE(164878), t252040, uint32_t(1)); }); }); ({ const Value t252042[] = {Value(function(w18300, "", 2, {}, 2))}; invoke(t252041, NM(67), SITE(164879), t252042, uint32_t(1)); }); }), 0.0); }); truthy(t252044) ? t252044 : element(cars6_100225, 0.0); }); Value g_100227 = Value(array()); Value no_100228 = (truthy(get(s2_100223, NM(1957), SITE(164880))) ? TX(2) : TX(2925)); Value stand8_100229 = (!truthy(c2_100226) ? TX(15888) : (({ Value t252047 = get(c2_100226, NM(924), SITE(164882)); less(t252047, ({ const Value t252046[] = {s2_100223}; call(G.stamp2_4713, undefined, t252046, uint32_t(1)); }), 1); }) ? TX(2866) : (truthy(get(c2_100226, NM(1914), SITE(164881))) ? TX(3295) : (truthy(({ const Value t252045[] = {s2_100223, c2_100226}; call(G.ready6_4711, undefined, t252045, uint32_t(2)); })) ? TX(2) : TX(2945)))));
for (Walk t252048(get(s2_100223, NM(412), SITE(164883))); t252048.next();) { Value j_100238 = t252048.now();
{
Value bulky_100239 = ({ const Value t252054 = ({ const Value t252051 = ({ const bool t252049 = equal(get(j_100238, NM(135), SITE(164884)), TX(2490)); !t252049 ? Value(t252049) : c2_100226; }); !truthy(t252051) ? t252051 : Value(equal(get(({ Value t252050 = G.CARS4_4610; element(t252050, get(c2_100226, NM(110), SITE(164885))); }), NM(56), SITE(164886)), TX(1226))); }); !truthy(t252054) ? t252054 : ({ const Value t252052 = G.LOADS2_4754; ({ const Value t252053[] = {get(j_100238, NM(85), SITE(164887))}; invoke(t252052, NM(277), SITE(164888), t252053, uint32_t(1)); }); }); });
(void)({ const Value t252055 = g_100227; ({ const Value t252056[] = {made(SHAPE(705), {TX(2), listed({made(SHAPE(2515), {({ const Value t252057[] = {j_100238}; call(G.jobName_4760, undefined, t252057, uint32_t(1)); }), (equal(get(j_100238, NM(135), SITE(164890)), TX(2525)) ? Value(0.0) : ({ Value t252059; t252059 = ({ const Value t252060 = c2_100226; if (t252060.none()) goto L252058; get(t252060, NM(49), SITE(164889)); }); L252058: t252059; })), get(j_100238, NM(49), SITE(164891)), get(j_100238, NM(863), SITE(164892)), Value(1.0), Value(false), glue({({ const Value t252061[] = {get(j_100238, NM(2059), SITE(164893))}; call(G.kms_4854, undefined, t252061, uint32_t(1)); }), TX(15889), ({ const Value t252062[] = {get(j_100238, NM(1500), SITE(164894))}; call(G.kms_4854, undefined, t252062, uint32_t(1)); }), TX(15890), (equal(get(j_100238, NM(135), SITE(164897)), TX(2525)) ? glue({TX(15891), ({ const Value t252063[] = {get(get(j_100238, NM(930), SITE(164895)), NM(2027), SITE(164896))}; call(G.money_4599, undefined, t252063, uint32_t(1)); }), TX(15892)}) : TX(15893))}), ({ const Value t252065 = no_100228; truthy(t252065) ? t252065 : (equal(get(j_100238, NM(135), SITE(164898)), TX(2525)) ? TX(2) : ({ const Value t252064 = stand8_100229; truthy(t252064) ? t252064 : (truthy(bulky_100239) ? TX(15894) : TX(2)); })); })})})})}; invoke(t252055, NM(2), SITE(164899), t252056, uint32_t(1)); }); });
}
}
Value doit_100230 = ({ const Value t252068 = ({ const Value t252066 = g_100227; ({ const Value t252067[] = {Value(function(w18301, "", 1, {}, 2))}; invoke(t252066, NM(16), SITE(164900), t252067, uint32_t(1)); }); }); ({ const Value t252069[] = {Value(function(w18302, "", 1, {}, 2))}; invoke(t252068, NM(355), SITE(164901), t252069, uint32_t(1)); }); });
if (truthy(doit_100230)) {
(void)({ const bool t252070 = true; set(doit_100230, NM(1961), Value(t252070), SITE(164902)); t252070; });
}
Value look7_100231 = (truthy(c2_100226) ? ({ const Value t252071 = get(c2_100226, NM(1911), SITE(164903)); ({ const Value t252072[] = {Value(function(w18303, "", 1, {}, 2))}; invoke(t252071, NM(52), SITE(164904), t252072, uint32_t(1)); }); }) : Value(array())); Value how_100232 = ({ const Value t252077 = ({ Arr* t252073 = array(1); spread(t252073, ({ const Value t252074[] = {({ const Value t252075 = look7_100231; ({ const Value t252076[] = {Value(function(w18304, "", 1, {}, 2))}; invoke(t252075, NM(472), SITE(164905), t252076, uint32_t(1)); }); })}; construct(global(NM(454), SITE(164906)), t252074, uint32_t(1)); })); Value{t252073}; }); ({ const Value t252078[] = {Value(function(w18305, "", 1, {}, 2))}; invoke(t252077, NM(16), SITE(164907), t252078, uint32_t(1)); }); });
if (truthy(lengthOf(look7_100231, SITE(164908)))) {
(void)({ const Value t252079 = g_100227; ({ const Value t252080[] = {made(SHAPE(708), {TX(15895), ({ Value t252087 = ({ const Value t252083 = ({ const Value t252081 = look7_100231; ({ const Value t252082[] = {Value(function(w18307, "", 1, {s2_100223, c2_100226}, 2))}; invoke(t252081, NM(16), SITE(164909), t252082, uint32_t(1)); }); }); ({ const Value t252084[] = {TX(197)}; invoke(t252083, NM(17), SITE(164910), t252084, uint32_t(1)); }); }); add(t252087, (truthy(lengthOf(how_100232, SITE(164912))) ? glue({TX(15896), ({ const Value t252085 = how_100232; ({ const Value t252086[] = {TX(2680)}; invoke(t252085, NM(17), SITE(164911), t252086, uint32_t(1)); }); }), TX(2801)}) : TX(2))); }), Value(array())})}; invoke(t252079, NM(2), SITE(164913), t252080, uint32_t(1)); }); });
}
if (truthy(({ const Value t252088 = c2_100226; !truthy(t252088) ? t252088 : Value(less(get(c2_100226, NM(1500), SITE(164914)), Value(800.0), 0)); }))) {
(void)({ const Value t252089 = g_100227; ({ const Value t252090[] = {made(SHAPE(708), {TX(15897), glue({({ const Value t252091[] = {Value((800.0 - num(get(c2_100226, NM(1500), SITE(164915)))))}; call(G.kms_4854, undefined, t252091, uint32_t(1)); }), TX(15898), ({ const Value t252092[] = {get(c2_100226, NM(110), SITE(164916)), TX(15899), TX(15900)}; call(G.by2_4627, undefined, t252092, uint32_t(3)); }), TX(15901)}), Value(array())})}; invoke(t252089, NM(2), SITE(164917), t252090, uint32_t(1)); }); });
}
(void)({ const Value t252093 = g_100227; ({ const Value t252094[] = {made(SHAPE(705), {TX(2), ({ Arr* t252095 = array(2); t252095->push(made(SHAPE(2516), {(truthy(doit_100230) ? TX(15902) : TX(15903)), ({ Value t252097; t252097 = ({ const Value t252098 = c2_100226; if (t252098.none()) goto L252096; get(t252098, NM(49), SITE(164918)); }); L252096: t252097; }), Value(!truthy(doit_100230)), Value(1.0), (truthy(({ const Value t252102 = c2_100226; !truthy(t252102) ? t252102 : Value(!truthy(stand8_100229)); })) ? glue({TX(15904), Value(G.STAND3_4750), TX(15905), ({ const Value t252099[] = {Value(250.0)}; call(G.kms_4854, undefined, t252099, uint32_t(1)); }), TX(15906), ({ const Value t252100[] = {({ const Value t252101[] = {s2_100223, c2_100226, Value(250.0), G.here_4771}; call(G.fuelBill_4753, undefined, t252101, uint32_t(4)); })}; call(G.money_4599, undefined, t252100, uint32_t(1)); }), TX(15907)}) : TX(2)), ({ const Value t252103 = no_100228; truthy(t252103) ? t252103 : stand8_100229; })})); spread(t252095, ({ const Value t252106 = ({ const Value t252104 = cars6_100225; ({ const Value t252105[] = {Value(function(w18308, "", 1, {c2_100226}, 2))}; invoke(t252104, NM(52), SITE(164919), t252105, uint32_t(1)); }); }); ({ const Value t252107[] = {Value(function(w18309, "", 1, {}, 2))}; invoke(t252106, NM(16), SITE(164920), t252107, uint32_t(1)); }); })); Value{t252095}; })})}; invoke(t252093, NM(2), SITE(164921), t252094, uint32_t(1)); }); });
return made(SHAPE(2517), {TX(2787), ({ Value t252109; t252109 = ({ const Value t252110 = c2_100226; if (t252110.none()) goto L252108; get(t252110, NM(110), SITE(164922)); }); L252108: t252109; }), (truthy(c2_100226) ? ({ const Value t252111[] = {c2_100226}; call(G.coatOf_4689, undefined, t252111, uint32_t(1)); }) : Value(0.0)), (truthy(c2_100226) ? made(SHAPE(61), {({ const Value t252112 = get(c2_100226, NM(1972), SITE(164923)); truthy(t252112) ? t252112 : Value(0.0); })}) : null), TX(2900), (truthy(c2_100226) ? ({ const Value t252113[] = {get(c2_100226, NM(110), SITE(164924))}; call(G.ours2_4619, undefined, t252113, uint32_t(1)); }) : TX(2)), (truthy(c2_100226) ? glue({TX(15908), Value(G.STAND3_4750), TX(2801)}) : TX(15909)), ({ Arr* t252114 = array(2); t252114->push(listed({TX(15910), glue({TX(15330), ({ const Value t252116 = ({ const Value t252115[] = {s2_100223, G.here_4771}; call(G.fuelPrice_4747, undefined, t252115, uint32_t(2)); }); ({ const Value t252117[] = {Value(2.0)}; invoke(t252116, NM(174), SITE(164925), t252117, uint32_t(1)); }); }), TX(15911)})})); spread(t252114, (truthy(c2_100226) ? listed({listed({TX(15912), ({ const Value t252118[] = {({ const Value t252119 = get(c2_100226, NM(1932), SITE(164926)); truthy(t252119) ? t252119 : Value(0.0); })}; call(G.kms_4854, undefined, t252118, uint32_t(1)); })}), listed({TX(2692), add(Value(Jround(num(get(get(c2_100226, NM(1695), SITE(164927)), NM(12), SITE(164928))))), TX(4815))}), listed({TX(15913), (truthy(get(c2_100226, NM(1056), SITE(164930))) ? glue({get(c2_100226, NM(1056), SITE(164929)), TX(15914)}) : TX(15915))})}) : Value(array()))); Value{t252114}; }), g_100227, (truthy(c2_100226) ? ({ const Value t252120 = G.ROADDO_4740; ({ const Value t252121[] = {Value(function(w18310, "", 1, {look7_100231}, 2))}; invoke(t252120, NM(16), SITE(164931), t252121, uint32_t(1)); }); }) : Value(array())), listed({TX(2892)})});
}
// mixc13 156358
Value w18486(const Call& c) { (void)c;     Value a2_100609 = c[0]; Value b_100610 = c[1]; Value u_100611 = c[2]; 
return ({ const Value t253488 = a2_100609; ({ const Value t253489[] = {Value(function(w18487, "", 2, {b_100610, u_100611}, 2))}; invoke(t253488, NM(16), SITE(166485), t253489, uint32_t(1)); }); });
}
// act 157406
Value w18620(const Call& c) { Globals& G = *now_; (void)c;      
return G.act3_6859;
}
// function 158065
Value w18689(const Call& c) { Globals& G = *now_; (void)c;   const Value near13_101076 = c.fn->held_()[0]; const Value R3_101081 = c.fn->held_()[1]; const double deck4_101079 = num(c.fn->held_()[2]);  Value p2_101083 = c[0]; 
if (!truthy(near13_101076)) {
{
(void)({ const Value t254668 = p2_101083; ({ const Value t254669[] = {Value(0.04), Value(0.14), Value(function(w18690, "", 1, {R3_101081, Value(deck4_101079)}, 2))}; invoke(t254668, NM(431), SITE(167470), t254669, uint32_t(3)); }); });
(void)({ const Value t254670 = p2_101083; ({ const Value t254671[] = {Value((-num(R3_101081))), Value(((deck4_101079 - G.DECK3_4953) + 0.03)), Value((2.0 * num(R3_101081))), Value((G.DECK3_4953 - 0.03)), TX(16331)}; invoke(t254670, NM(126), SITE(167471), t254671, uint32_t(5)); }); });
return undefined;
}
}
(void)({ const Value t254672[] = {p2_101083, R3_101081, Value(deck4_101079), Value(1.0)}; call(G.posts2_4981, undefined, t254672, uint32_t(4)); });
for (Walk t254673(listed({Value((-1.0)), Value(1.0)})); t254673.next();) { Value d_101085 = t254673.now();
(void)({ const Value t254674 = p2_101083; ({ const Value t254675[] = {Value(((num(d_101085) * (num(R3_101081) - 0.02)) - 0.07)), Value(((deck4_101079 - G.DECK3_4953) - 0.02)), Value(0.14), Value(0.13), TX(16323)}; invoke(t254674, NM(126), SITE(167472), t254675, uint32_t(5)); }); });
}
(void)({ const Value t254676 = p2_101083; ({ const Value t254677[] = {Value((-num(R3_101081))), Value((deck4_101079 - G.DECK3_4953)), Value((2.0 * num(R3_101081))), Value(G.DECK3_4953), ({ const Value t254678 = p2_101083; ({ const Value t254679[] = {Value(0.0), Value((deck4_101079 - G.DECK3_4953)), Value(0.0), Value(deck4_101079), listed({Value(0.0), TX(16332)}), listed({Value(0.75), TX(16333)}), listed({Value(1.0), TX(16334)})}; invoke(t254678, NM(236), SITE(167473), t254679, uint32_t(7)); }); })}; invoke(t254676, NM(126), SITE(167474), t254677, uint32_t(5)); }); });
(void)({ const Value t254680 = p2_101083; ({ const Value t254681[] = {listed({listed({Value(((-num(R3_101081)) + 0.02)), Value((deck4_101079 - 0.012))}), listed({Value((num(R3_101081) - 0.02)), Value((deck4_101079 - 0.012))})}), TX(16335), Value(0.008)}; invoke(t254680, NM(183), SITE(167475), t254681, uint32_t(3)); }); });
{ double n3_101086 = 0.0;
for (; (n3_101086 < 5.0); (n3_101086 = (n3_101086 + 1.0))) {
(void)({ const Value t254683 = p2_101083; ({ const Value t254684[] = {Value((({ double t254686 = ((-num(R3_101081)) + 0.5); (t254686 + (({ double t254685 = n3_101086; (t254685 * ((2.0 * num(R3_101081)) - 1.0)); }) / 4.0)); }) - 0.02)), Value((deck4_101079 - 0.1)), Value(0.04), Value(0.03), TX(16336), Value(0.0)}; invoke(t254683, NM(126), SITE(167476), t254684, uint32_t(6)); }); });
} }
(void)({ const Value t254687 = p2_101083; ({ const Value t254688[] = {Value(((-num(R3_101081)) - 0.02)), Value((deck4_101079 - 0.02)), Value(0.05), Value(0.09), TX(3980)}; invoke(t254687, NM(126), SITE(167477), t254688, uint32_t(5)); }); });
(void)({ const Value t254689 = p2_101083; ({ const Value t254690[] = {Value((num(R3_101081) - 0.03)), Value((deck4_101079 - 0.02)), Value(0.05), Value(0.13), TX(3980)}; invoke(t254689, NM(126), SITE(167478), t254690, uint32_t(5)); }); });
return undefined;
}
// function 158067
Value w18690(const Call& c) { Globals& G = *now_; (void)c;   const Value R3_101081 = c.fn->held_()[0]; const double deck4_101079 = num(c.fn->held_()[1]);  Value p3_101084 = c[0]; 
return ({ const Value t254691[] = {p3_101084, R3_101081, Value(deck4_101079), Value(0.0)}; call(G.posts2_4981, undefined, t254691, uint32_t(4)); });
}
// function 158519
Value w18774(const Call& c) { (void)c;   const Value P14_101308 = c.fn->held_()[0]; const double u_101313 = num(c.fn->held_()[1]);  Value p_101314 = c[0]; 
return ({ const Value t255202 = p_101314; ({ const Value t255203[] = {add(get(get(get(P14_101308, NM(53), SITE(167900)), NM(3937), SITE(167901)), NM(7), SITE(167902)), Value(0.16)), Value(0.26), Value(function(w18775, "", 1, {Value(u_101313)}, 2))}; invoke(t255202, NM(431), SITE(167903), t255203, uint32_t(3)); }); });
}
// function 158605
Value w18804(const Call& c) { (void)c;     Value c2_101376 = c[0]; 
return Value(!less(get(c2_101376, NM(488), SITE(168050)), Value(0.0), 1));
}
// mixc 158656
Value w18844(const Call& c) { Globals& G = *now_; (void)c;      
return G.mixc15_5018;
}
// lift5 159173
Value w18886(const Call& c) { (void)c;      
return undefined;
}
// function 160016
Value w18983(const Call& c) { Globals& G = *now_; (void)c;   const Value t_101718 = c.fn->held_()[0]; const Value run9_101720 = c.fn->held_()[1];  Value p2_101723 = c[0]; 
(void)({ const Value t256399[] = {p2_101723, t_101718, run9_101720}; call(G.mowed_5061, undefined, t256399, uint32_t(3)); });
if (truthy(run9_101720)) {
{ double n3_101724 = 0.0;
for (; (n3_101724 < 3.0); (n3_101724 = (n3_101724 + 1.0))) {
{
Value u_101725 = f58(t_101718, 1.2, n3_101724, Value(3.0), undefined);
(void)({ const Value t256401 = p2_101723; ({ const Value t256402[] = {Value((0.2 + (num(u_101725) * 0.3))), Value((0.4 + (num(u_101725) * 0.4))), Value((0.05 + (num(u_101725) * 0.1))), listed({Value(190.0), Value(194.0), Value(196.0)}), Value((0.4 * (1.0 - num(u_101725))))}; invoke(t256401, NM(314), SITE(168812), t256402, uint32_t(5)); }); });
}
} }
}
return undefined;
}
// at 160120
Value w19014(const Call& c) { (void)c;   const Value h4_101805 = c.fn->held_()[0]; const Value g_101804 = c.fn->held_()[1];  Value t_101807 = c[0]; 
return made(SHAPE(2589), {({ const Value t256687 = h4_101805; ({ const Value t256688[] = {t_101807}; invoke(t256687, NM(53), SITE(169000), t256688, uint32_t(1)); }); }), listed({({ const Value t256689 = g_101804; ({ const Value t256690[] = {t_101807}; invoke(t256689, NM(53), SITE(169001), t256690, uint32_t(1)); }); })})});
}
// function 160138
Value w19023(const Call& c) { (void)c;      
return Value(1.0);
}
// function 160666
Value w19100(const Call& c) { (void)c;     Value q3_102054 = c[0]; 
return Value(less(element(q3_102054, 0.0), Value(0.3), 1));
}
// function 162318
Value w19243(const Call& c) { (void)c;     Value c2_102411 = c[0]; 
return get(get(c2_102411, NM(425), SITE(169864)), NM(930), SITE(169865));
}
// function 162415
Value w19273(const Call& c) { Globals& G = *now_; (void)c;     Value p3_102500 = c[0]; 
return ({ const Value t258265[] = {p3_102500, Value(0.17), TX(3758)}; call(G.spanner_1527, undefined, t258265, uint32_t(3)); });
}
// into 163988
Value w19530(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value room8_103206 = c[0]; 
(void)({ const Value t260691 = room8_103206; set(get(get(self, NM(360), SITE(172368)), NM(2625), SITE(172369)), NM(419), t260691, SITE(172370)); t260691; });
(void)({ const Value t260692 = get(self, NM(360), SITE(172371)); invoke(t260692, NM(31), SITE(172372), nullptr, uint32_t(0)); });
(void)({ Value t260694; t260694 = ({ const Value t260698 = ({ const Value t260695 = get(get(self, NM(82), SITE(172373)), NM(3993), SITE(172374)); if (t260695.none()) goto L260693; const Value t260696 = get(t260695, NM(2373), SITE(172375)); if (t260696.none()) goto L260693; ({ const Value t260697[] = {TX(16765)}; call(t260696, t260695, t260697, uint32_t(1)); }); }); ({ const Value t260699[] = {Value(function(w19531, "", 1, {room8_103206}, 2))}; invoke(t260698, NM(21), SITE(172376), t260699, uint32_t(1)); }); }); L260693: t260694; });
return undefined;
}
// function 164000
Value w19535(const Call& c) { (void)c;   const Value next3_103212 = c.fn->held_()[0];  Value c3_103223 = c[0]; 
return Value((!truthy(get(c3_103223, NM(1951), SITE(172424))) && !truthy(({ const Value t260746 = get(next3_103212, NM(1391), SITE(172425)); ({ const Value t260747[] = {Value(function(w19536, "", 1, {c3_103223}, 2))}; invoke(t260746, NM(55), SITE(172426), t260747, uint32_t(1)); }); }))));
}
// pushed2 164320
Value w19594(const Call& c) { (void)c;     Value G16_103378 = c[0]; 
return get(G16_103378, NM(1133), SITE(172719));
}
// tractor 164904
Value w19688(const Call& c) { Globals& G = *now_; (void)c;     Value p_103620 = c[0]; Value t261623 = c[1]; if (t261623.undef()) t261623 = Value(object()); Value o_103621 = t261623; 
Value red_103622 = ({ const Value t261624 = get(o_103621, NM(1097), SITE(173138)); truthy(t261624) ? t261624 : TX(16854); }); Value cream_103623 = TX(16855);
(void)({ const Value t261625 = p_103620; ({ const Value t261626[] = {listed({listed({Value(0.1), Value(0.55)}), listed({Value(2.2), Value(0.55)}), listed({Value(2.25), Value(0.8)}), listed({Value(0.1), Value(0.85)})}), TX(5579)}; invoke(t261625, NM(221), SITE(173139), t261626, uint32_t(2)); }); });
(void)({ const Value t261627 = p_103620; ({ const Value t261628[] = {TX(16856), red_103622}; invoke(t261627, NM(217), SITE(173140), t261628, uint32_t(2)); }); });
(void)({ const Value t261629 = p_103620; ({ const Value t261630[] = {TX(16857), TX(4529)}; invoke(t261629, NM(217), SITE(173141), t261630, uint32_t(2)); }); });
for (Walk t261631(listed({Value(0.86), Value(0.97), Value(1.08)})); t261631.next();) { Value y_103630 = t261631.now();
(void)({ const Value t261632 = p_103620; ({ const Value t261633[] = {listed({listed({Value(1.1), y_103630}), listed({Value(2.05), y_103630})}), TX(16858), Value(0.03)}; invoke(t261632, NM(183), SITE(173142), t261633, uint32_t(3)); }); });
}
(void)({ const Value t261634 = p_103620; ({ const Value t261635[] = {listed({listed({Value(1.5), Value(1.3)}), listed({Value(1.5), Value(1.98)})}), TX(5579), Value(0.07)}; invoke(t261634, NM(255), SITE(173143), t261635, uint32_t(3)); }); });
(void)({ const Value t261636 = p_103620; ({ const Value t261637[] = {listed({listed({Value(0.62), Value(1.3)}), listed({Value(0.36), Value(1.62)})}), TX(4529), Value(0.04)}; invoke(t261636, NM(255), SITE(173144), t261637, uint32_t(3)); }); });
(void)({ const Value t261638 = p_103620; ({ const Value t261639[] = {listed({listed({Value(0.22), Value(1.5)}), listed({Value(0.5), Value(1.74)})}), G.INK16_5279, Value(0.05)}; invoke(t261638, NM(183), SITE(173145), t261639, uint32_t(3)); }); });
(void)({ const Value t261640 = p_103620; ({ const Value t261641[] = {TX(16859), TX(4529)}; invoke(t261640, NM(217), SITE(173146), t261641, uint32_t(2)); }); });
(void)({ const Value t261642 = p_103620; ({ const Value t261643[] = {listed({listed({Value((-0.38)), Value(1.2)}), listed({Value((-0.44)), Value(1.5)})}), TX(4529), Value(0.06)}; invoke(t261642, NM(183), SITE(173147), t261643, uint32_t(3)); }); });
(void)f19689(0.0, 0.72, 16.0, p_103620, cream_103623, red_103622, o_103621);
(void)f19689(2.05, 0.4, 12.0, p_103620, cream_103623, red_103622, o_103621);
(void)({ const Value t261644 = p_103620; ({ const Value t261645[] = {TX(16860), red_103622}; invoke(t261644, NM(217), SITE(173148), t261645, uint32_t(2)); }); });
(void)({ const Value t261646 = p_103620; ({ const Value t261647[] = {Value(2.5), Value(1.2), Value(0.09), TX(16861)}; invoke(t261646, NM(112), SITE(173149), t261647, uint32_t(4)); }); });
return undefined;
}
// lamps 165190
Value w19715(const Call& c) { Globals& G = *now_; (void)c;     Value c2_103777 = c[0]; 
Value L3_103778 = ({ const Value t262015 = G.barn_5316; ({ const Value t262016[] = {c2_103777}; invoke(t262015, NM(271), SITE(173306), t262016, uint32_t(1)); }); }); double o_103779 = (truthy(get(c2_103777, NM(101), SITE(173307))) ? 1.0 : 0.0);
return listed({listed({Value(0.7), Value(1.5), Value(4.6), Value(3.1), G.WARM24_5288, Value((1.25 * num(L3_103778)))}), listed({Value(0.7), Value(1.2), Value(2.6), Value(1.9), G.WARM24_5288, Value((0.5 * num(L3_103778)))}), listed({Value(0.7), Value((-0.7)), Value(4.4), Value(1.1), G.WARM24_5288, Value((0.62 * num(L3_103778)))}), listed({Value(4.6), Value(0.55), Value(2.0), Value(0.9), G.COOL6_5289, Value((0.75 * o_103779))}), listed({Value(5.8), Value((-0.4)), Value(2.6), Value(0.5), G.COOL6_5289, Value((0.5 * o_103779))}), listed({Value((-1.0)), Value(0.7), Value(0.7), Value(0.5), listed({Value(255.0), Value(60.0), Value(40.0)}), Value((0.5 * o_103779))})});
}
// spots 165248
Value w19725(const Call& c) { Globals& G = *now_; (void)c;     Value c2_103833 = c[0]; 
return ({ const Value t262094 = get(c2_103833, NM(217), SITE(173345)); Value t262093 = get(t262094, NM(801), SITE(173343)); if (!truthy(t262093)) { t262093 = ({ const Value t262095[] = {get(c2_103833, NM(217), SITE(173346))}; call(G.place7_5319, undefined, t262095, uint32_t(1)); }); set(t262094, NM(801), t262093, SITE(173344)); } t262093; });
}
// notes 166400
Value w19857(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
bool on13_104431 = equal(get(self, NM(101), SITE(174842)), TX(3012)); Value t_104432 = (on13_104431 ? get(self, NM(122), SITE(174843)) : Value(0.0)); double FLY_104435 = 0.36; Value L3_104436 = get(self, NM(171), SITE(174844));
double out10_104437 = 0.0; double down5_104438 = 0.0;
if (on13_104431) {
{ double i_104453 = 0.0;
for (; (i_104453 < 50.0); (i_104453 = (i_104453 + 1.0))) {
{
if (less(t_104432, Value((num(f19859(i_104453)) - FLY_104435)), 1)) {
(out10_104437 = (out10_104437 + 1.0));
}
if (less(t_104432, f19859(i_104453), 1)) {
(down5_104438 = (down5_104438 + 1.0));
}
}
} }
}
double full_104439 = (1.0 - ((out10_104437 / 50.0) * 0.86));
Value heap5_104441 = Value(function(w19861, "heap5", 2, {L3_104436, self}, 2));
{ double s2_104465 = 0.0;
for (; (s2_104465 < 5.0); (s2_104465 = (s2_104465 + 1.0))) {
{
Value m3_104466 = ({ const Value t263889[] = {Value(({ double t263890 = down5_104438; (t263890 - (s2_104465 * 10.0)); })), Value(0.0), Value(10.0)}; call(G.clamp47_5336, undefined, t263889, uint32_t(3)); });
if (truthy(m3_104466)) {
(void)({ const Value t263891[] = {Value(s2_104465), m3_104466}; call(heap5_104441, undefined, t263891, uint32_t(2)); });
}
}
} }
double th2_104442 = (0.003 + (0.021 * full_104439)); double w_104443 = 0.162; double h4_104444 = 0.108; double rot_104445 = 0.05;
(void)({ const Value t263892 = self; ({ const Value t263893[] = {Value(1.0), Value(0.0), Value((-0.004)), Value(0.105), Value(0.08), Value(0.62)}; invoke(t263892, NM(4007), SITE(174845), t263893, uint32_t(6)); }); });
Value face4_104446 = Value(function(w19864, "face4", 2, {Value(w_104443), Value(h4_104444), Value(rot_104445), self}, 2));
{ double z_104472 = 0.0;
for (; (z_104472 < th2_104442); (void)(z_104472 = (z_104472 + 0.0022))) {
(void)({ const Value t263895[] = {Value(z_104472), ((z_104472 < 0.001) ? TX(17130) : TX(17131)), ((z_104472 < 0.001) ? Value(1.0) : TX(17132))}; call(face4_104446, undefined, t263895, uint32_t(3)); });
} }
double mouth2_104447 = (num(({ const Value t263896[] = {t_104432, Value(0.25), Value(0.5)}; call(G.st2_5339, undefined, t263896, uint32_t(3)); })) * (on13_104431 ? 1.0 : 0.0));
if (((mouth2_104447 > 0.01) && (out10_104437 < 50.0))) {
(void)({ const Value t263897 = self; ({ const Value t263898[] = {Value(1.0), Value((th2_104442 * 0.6)), Value(function(w19867, "", 1, {Value(h4_104444), Value(mouth2_104447), Value(rot_104445), self}, 2))}; invoke(t263897, NM(1193), SITE(174846), t263898, uint32_t(3)); }); });
}
(void)({ const Value t263899[] = {Value(th2_104442), TX(17133)}; call(face4_104446, undefined, t263899, uint32_t(2)); });
(void)({ const Value t263900 = self; ({ const Value t263901[] = {Value(1.0), Value(th2_104442), Value(function(w19870, "", 1, {Value(w_104443), Value(h4_104444), Value(mouth2_104447), Value(rot_104445)}, 2))}; invoke(t263900, NM(1193), SITE(174847), t263901, uint32_t(3)); }); });
Value b_104448 = (on13_104431 ? ({ const Value t263902[] = {t_104432, Value(0.06), Value(0.3)}; call(G.st2_5339, undefined, t263902, uint32_t(3)); }) : Value(0.0));
if (less(b_104448, Value(1.0), 0)) {
{ Box* z_104478 = box(Value(0.0));
for (bool t263903 = false;; t263903 = true) { if (t263903) { z_104478 = box(z_104478->v); (void)(z_104478->v = add(z_104478->v, Value(0.004)));
 } if (!less(z_104478->v, Value((th2_104442 + 0.001)), 2)) break;
(void)({ const Value t263904 = self; ({ const Value t263905[] = {Value(1.0), z_104478->v, Value(function(w19872, "", 1, {b_104448, Value(h4_104444), Value(reinterpret_cast<uint64_t>(z_104478), 0), Value(th2_104442), Value(rot_104445)}, 2))}; invoke(t263904, NM(1193), SITE(174848), t263905, uint32_t(3)); }); });
} }
} else {
(void)({ const Value t263906 = self; ({ const Value t263907[] = {Value(1.0), Value(0.001), Value(function(w19874, "", 1, {Value(w_104443)}, 2))}; invoke(t263906, NM(1193), SITE(174849), t263907, uint32_t(3)); }); });
}
if (on13_104431) {
{ Box* i_104483 = box(Value(0.0));
for (bool t263908 = false;; t263908 = true) { if (t263908) { i_104483 = box(i_104483->v); (i_104483->v = Value((num(i_104483->v) + 1.0)));
 } if (!less(i_104483->v, Value(50.0), 0)) break;
{
double u_104484 = (((num(t_104432) - num(f19859(num(i_104483->v)))) + FLY_104435) / FLY_104435);
if (((u_104484 <= 0.0) || (u_104484 >= 1.0))) {
continue;
}
double s2_104485 = double(i32((num(i_104483->v) / 10.0)) | i32(0.0)); const Value t263911 = listOf(({ const Value t263909 = self; ({ const Value t263910[] = {Value(s2_104485)}; invoke(t263909, NM(2880), SITE(174850), t263910, uint32_t(1)); }); })); Value X_104486 = element(t263911, 0.0); Value Y_104487 = element(t263911, 1.0); const Value t263912 = listOf(f19860(num(i_104483->v))); Value r_104488 = element(t263912, 0.0); Value uu_104489 = element(t263912, 1.0); Value vv_104490 = element(t263912, 2.0); const Value t263915 = listOf(({ const Value t263913 = self; ({ const Value t263914[] = {Value(1.0), Value(0.0), Value(((h4_104444 / 2.0) + 0.02)), Value(0.0)}; invoke(t263913, NM(826), SITE(174851), t263914, uint32_t(4)); }); })); Value X02_104491 = element(t263915, 0.0); Value Y02_104492 = element(t263915, 1.0); Value e_104493 = ({ const Value t263916[] = {Value(u_104484)}; call(G.ease24_5338, undefined, t263916, uint32_t(1)); }); double z_104494 = (((0.02 * (1.0 - u_104484)) + ((0.3 * u_104484) * (1.0 - u_104484))) + (Jmod(num(i_104483->v), 10.0) * 0.0011));
(void)({ const Value t263917 = self; ({ const Value t263918[] = {listed({({ const Value t263919[] = {X02_104491, X_104486, e_104493}; call(G.mix35_5337, undefined, t263919, uint32_t(3)); }), ({ const Value t263920[] = {Y02_104492, Y_104487, e_104493}; call(G.mix35_5337, undefined, t263920, uint32_t(3)); })}), Value(z_104494), Value(function(w19875, "", 1, {uu_104489, Value(u_104484), vv_104490, r_104488, Value(reinterpret_cast<uint64_t>(i_104483), 0), self}, 2))}; invoke(t263917, NM(1193), SITE(174852), t263918, uint32_t(3)); }); });
}
} }
}
return undefined;
}
// land 166401
Value f19859(double i_104450) { Globals& G = *now_; 
double s2_104451 = double(i32((i_104450 / 10.0)) | i32(0.0)); double q2_104452 = Jmod(i_104450, 10.0);
return ({ const Value t263921[] = {f19858(s2_104451), Value((num(element(G.LOTTIME_5331, s2_104451)) - 0.02)), Value(((q2_104452 + 1.0) / 10.0))}; call(G.mix35_5337, undefined, t263921, uint32_t(3)); });
}
// function 166448
Value w19874(const Call& c) { (void)c;   const double w_104443 = num(c.fn->held_()[0]);  Value p_104482 = c[0]; 
(void)({ const Value t263979 = p_104482; ({ const Value t263980[] = {Value((((-w_104443) / 2.0) - 0.016)), Value((-0.04)), Value(0.015), Value(0.012), Value(0.0), TX(17143), Value(0.0062)}; invoke(t263979, NM(216), SITE(174874), t263980, uint32_t(7)); }); });
(void)({ const Value t263981 = p_104482; ({ const Value t263982[] = {Value((((-w_104443) / 2.0) - 0.016)), Value((-0.039)), Value(0.015), Value(0.012), Value(0.0), TX(17144), Value(0.004)}; invoke(t263981, NM(216), SITE(174875), t263982, uint32_t(7)); }); });
return undefined;
}
// still 166624
Value w19902(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(!truthy(({ const Value t264115 = ({ Value t264112; t264112 = ({ const Value t264113 = get(self, NM(3524), SITE(174949)); const Value t264114 = get(t264113, NM(2368), SITE(174950)); if (t264114.none()) goto L264111; call(t264114, t264113, nullptr, uint32_t(0)); }); L264111: t264112; }); !t264115.none() ? t264115 : Value(2.0); })));
}
// function 166887
Value w19935(const Call& c) { (void)c;   const Value w_104689 = c.fn->held_()[0]; const Value h4_104690 = c.fn->held_()[1];  Value p2_104692 = c[0]; 
return ({ const Value t264495 = p2_104692; ({ const Value t264496[] = {Value(((-num(w_104689)) / 2.0)), Value((-num(h4_104690))), w_104689, h4_104690, TX(17200), Value(0.0)}; invoke(t264495, NM(126), SITE(175281), t264496, uint32_t(6)); }); });
}
// function 166916
Value w19942(const Call& c) { (void)c;     Value p2_104716 = c[0]; 
return ({ const Value t264559 = p2_104716; ({ const Value t264560[] = {Value(0.0), Value(0.1), Value(0.4), Value(0.008)}; invoke(t264559, NM(315), SITE(175310), t264560, uint32_t(4)); }); });
}
// function 166941
Value w19951(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  Box* i_104741 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p6_104742 = c[0]; 
return ({ const Value t264651 = self; ({ const Value t264652[] = {p6_104742, i_104741->v}; invoke(t264651, NM(818), SITE(175380), t264652, uint32_t(2)); }); });
}
// put 167063
Value w19959(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_104764 = c[0]; 
(void)({ const Value t264692 = get(self, NM(82), SITE(175413)); ({ const Value t264693[] = {TX(4822), get(d_104764, NM(37), SITE(175414))}; invoke(t264692, NM(2357), SITE(175415), t264693, uint32_t(2)); }); });
if (({ Value t264697 = ({ Value t264695; t264695 = ({ const Value t264696 = get(self, NM(217), SITE(175416)); if (t264696.none()) goto L264694; get(t264696, NM(193), SITE(175417)); }); L264694: t264695; }); equal(t264697, get(d_104764, NM(193), SITE(175418))); })) {
{
(void)({ const Value t264698 = d_104764; set(self, NM(217), t264698, SITE(175419)); t264698; });
return undefined;
}
}
(void)({ const Value t264699 = self; ({ const Value t264700[] = {d_104764, ({ Value t264701 = lengthOf(get(d_104764, NM(2275), SITE(175420)), SITE(175421)); f5980(t264701, get(d_104764, NM(3157), SITE(175422))); }), Value(true)}; invoke(t264699, NM(1188), SITE(175423), t264700, uint32_t(3)); }); });
return undefined;
}
// sheeted 167539
Value w20026(const Call& c) { Globals& G = *now_; (void)c;     Value me_105128 = c[0]; Value q2_105129 = c[1]; Value k_105130 = c[2]; 
Value key7_105131 = add(add(TX(17307), get(q2_105129, NM(110), SITE(175820))), k_105130);
if (truthy(element(me_105128, key7_105131))) {
return element(me_105128, key7_105131);
}
double w_105132 = std::ceil((num(add(({ const Value t265461[] = {q2_105129}; call(G.long3_5420, undefined, t265461, uint32_t(1)); }), Value(0.6))) * num(k_105130))); double h4_105133 = std::ceil((2.4 * num(k_105130))); Value c2_105134 = ({ const Value t265462 = global(NM(50), SITE(175821)); ({ const Value t265463[] = {({ const Value t265464 = global(NM(5), SITE(175822)); ({ const Value t265465[] = {TX(18)}; invoke(t265464, NM(39), SITE(175823), t265465, uint32_t(1)); }); }), made(SHAPE(620), {Value(w_105132), Value(h4_105133)})}; invoke(t265462, NM(427), SITE(175824), t265463, uint32_t(2)); }); }); Value x_105135 = ({ const Value t265466 = c2_105134; ({ const Value t265467[] = {TX(19)}; invoke(t265466, NM(41), SITE(175825), t265467, uint32_t(1)); }); }); Value p_105136 = ({ const Value t265468[] = {x_105135, k_105130}; construct(G.Pen8_5406, t265468, uint32_t(2)); });

(void)f20027(p_105136, w_105132, h4_105133, k_105130, q2_105129);
(void)({ const Value t265469 = TX(6916); set(x_105135, NM(220), t265469, SITE(175826)); t265469; });
(void)({ const Value t265470 = TX(17308); set(x_105135, NM(25), t265470, SITE(175827)); t265470; });
(void)({ const Value t265471 = x_105135; ({ const Value t265472[] = {Value(0.0), Value(0.0), Value(w_105132), Value(h4_105133)}; invoke(t265471, NM(44), SITE(175828), t265472, uint32_t(4)); }); });
(void)({ const Value t265473 = TX(6315); set(x_105135, NM(220), t265473, SITE(175829)); t265473; });
Value g_105138 = ({ const Value t265474 = x_105135; ({ const Value t265475[] = {Value(0.0), Value((h4_105133 * 0.2)), Value(0.0), Value(h4_105133)}; invoke(t265474, NM(265), SITE(175830), t265475, uint32_t(4)); }); });
(void)({ const Value t265476 = g_105138; ({ const Value t265477[] = {Value(0.0), TX(17309)}; invoke(t265476, NM(43), SITE(175831), t265477, uint32_t(2)); }); });
(void)({ const Value t265478 = g_105138; ({ const Value t265479[] = {Value(0.5), TX(17310)}; invoke(t265478, NM(43), SITE(175832), t265479, uint32_t(2)); }); });
(void)({ const Value t265480 = g_105138; ({ const Value t265481[] = {Value(1.0), TX(17311)}; invoke(t265480, NM(43), SITE(175833), t265481, uint32_t(2)); }); });
(void)({ const Value t265482 = g_105138; set(x_105135, NM(25), t265482, SITE(175834)); t265482; });
(void)({ const Value t265483 = x_105135; ({ const Value t265484[] = {Value(0.0), Value(0.0), Value(w_105132), Value(h4_105133)}; invoke(t265483, NM(44), SITE(175835), t265484, uint32_t(4)); }); });
(void)({ const Value t265485 = p_105136; ({ const Value t265486[] = {Value(0.0), Value(h4_105133), Value(function(w20029, "", 1, {Value(w_105132), k_105130}, 2))}; invoke(t265485, NM(53), SITE(175836), t265486, uint32_t(3)); }); });
(void)({ const Value t265487 = TX(97); set(x_105135, NM(220), t265487, SITE(175837)); t265487; });
Value o_105139 = ({ const Value t265488 = global(NM(50), SITE(175838)); ({ const Value t265489[] = {({ const Value t265490 = global(NM(5), SITE(175839)); ({ const Value t265491[] = {TX(18)}; invoke(t265490, NM(39), SITE(175840), t265491, uint32_t(1)); }); }), made(SHAPE(620), {Value(w_105132), Value(h4_105133)})}; invoke(t265488, NM(427), SITE(175841), t265489, uint32_t(2)); }); }); Value y_105140 = ({ const Value t265492 = o_105139; ({ const Value t265493[] = {TX(19)}; invoke(t265492, NM(41), SITE(175842), t265493, uint32_t(1)); }); });
{ double i_105147 = 0.0;
for (; (i_105147 < 12.0); (i_105147 = (i_105147 + 1.0))) {
(void)({ const Value t265495 = y_105140; ({ const Value t265496[] = {c2_105134, Value((std::cos((({ double t265497 = i_105147; (t265497 * num(G.TAU85_5407)); }) / 12.0)) * 1.7)), Value((std::sin((({ double t265498 = i_105147; (t265498 * num(G.TAU85_5407)); }) / 12.0)) * 1.7))}; invoke(t265495, NM(46), SITE(175843), t265496, uint32_t(3)); }); });
} }
(void)({ const Value t265499 = TX(6916); set(y_105140, NM(220), t265499, SITE(175844)); t265499; });
(void)({ const Value t265500 = G.INK20_5408; set(y_105140, NM(25), t265500, SITE(175845)); t265500; });
(void)({ const Value t265501 = y_105140; ({ const Value t265502[] = {Value(0.0), Value(0.0), Value(w_105132), Value(h4_105133)}; invoke(t265501, NM(44), SITE(175846), t265502, uint32_t(4)); }); });
(void)({ const Value t265503 = TX(97); set(y_105140, NM(220), t265503, SITE(175847)); t265503; });
(void)({ const Value t265504 = y_105140; ({ const Value t265505[] = {c2_105134, Value(0.0), Value(0.0)}; invoke(t265504, NM(46), SITE(175848), t265505, uint32_t(3)); }); });
return ({ const Value t265506 = o_105139; put(me_105128, key7_105131, t265506); t265506; });
}
// tip 167746
Value w20049(const Call& c) { (void)c;     Value q2_105205 = c[0]; 
return made(SHAPE(2733), {TX(661), Value(9.6), Value(8.0), listed({TX(3316), Value(8.2), Value(18.6)}), listed({Value(204.0), Value(198.0), Value(206.0)}), listed({listed({Value(3.0), Value(1.4), Value(3.0), Value(2.0), listed({Value(255.0), Value(236.0), Value(200.0)}), Value(0.35)})}), listed({listed({Value(1.2), TX(4408), Value((-6.0)), Value(0.4)}), listed({Value(2.6), TX(4408), Value((-6.0)), Value(0.4)}), listed({Value(4.1), TX(4408), Value((-5.0)), Value(0.4)}), listed({Value(5.6), TX(4408), Value((-7.0)), Value(0.4)}), listed({Value(0.4), TX(4593), Value((-15.0)), Value(0.6), Value(0.9)})}), Value(function(w20050, "live", 2, {q2_105205}, 2))});
}
// back 168062
Value w20103(const Call& c) { Globals& G = *now_; (void)c;     Value p_105346 = c[0]; 
return ({ const Value t266063[] = {p_105346, Value(5.0), Value(0.6), Value(2.1)}; call(G.counter_5436, undefined, t266063, uint32_t(4)); });
}
// live 168323
Value w20152(const Call& c) { Globals& G = *now_; (void)c;     Value p_105455 = c[0]; Value t_105456 = c[1]; 
(void)({ const Value t266399 = p_105455; ({ const Value t266400[] = {Value(4.35), Value(0.0), Value(function(w20153, "", 1, {}, 2))}; invoke(t266399, NM(431), SITE(176205), t266400, uint32_t(3)); }); });
(void)({ const Value t266401[] = {p_105455, Value(1.3), TX(3315), made(SHAPE(2758), {TX(17434), Value(1.0), TX(4068), t_105456, made(SHAPE(1378), {listed({Value(0.36), Value(0.0)}), listed({Value(0.3), Value((-0.1))}), Value(0.1), Value(0.1)})})}; call(G.man2_5418, undefined, t266401, uint32_t(4)); });
(void)({ const Value t266402 = p_105455; ({ const Value t266403[] = {Value(2.0), Value(0.0), Value(function(w20155, "", 1, {}, 2))}; invoke(t266402, NM(431), SITE(176206), t266403, uint32_t(3)); }); });
Value w_105457 = ({ const Value t266404[] = {t_105456, Value(4.2), Value(4.6)}; call(G.st3_5365, undefined, t266404, uint32_t(3)); });
(void)({ const Value t266405[] = {p_105455, Value(3.35), TX(17435), ({ Obj* t266406 = object(2); t266406->put(NM(122), t_105456); copyInto(t266406, (less(t_105456, Value(4.2), 0) ? made(SHAPE(883), {made(SHAPE(1367), {listed({Value(0.36), Value((0.12 + (0.02 * num(({ const Value t266407[] = {Value((num(t_105456) * 2.0))}; call(G.sin9_5413, undefined, t266407, uint32_t(1)); })))))}), listed({Value(0.34), Value((-0.06))}), Value((-0.03))})}) : (less(t_105456, Value(7.0), 0) ? made(SHAPE(883), {made(SHAPE(1367), {listed({({ const Value t266408[] = {Value(0.36), Value(0.05), w_105457}; call(G.mix38_5410, undefined, t266408, uint32_t(3)); }), ({ const Value t266409[] = {Value(0.12), Value(0.22), w_105457}; call(G.mix38_5410, undefined, t266409, uint32_t(3)); })}), listed({({ const Value t266410[] = {Value(0.34), Value((-0.04)), w_105457}; call(G.mix38_5410, undefined, t266410, uint32_t(3)); }), ({ const Value t266411[] = {Value((-0.06)), Value(0.22), w_105457}; call(G.mix38_5410, undefined, t266411, uint32_t(3)); })}), Value((0.06 + ({ double t266413 = (0.12 * num(({ const Value t266412[] = {Value((num(t_105456) * 5.0))}; call(G.sin9_5413, undefined, t266412, uint32_t(1)); }))); (t266413 * (less(t_105456, Value(6.8), 0) ? 1.0 : 0.0)); })))})}) : made(SHAPE(883), {made(SHAPE(85), {listed({({ const Value t266414[] = {Value(0.05), Value(0.42), ({ const Value t266415[] = {t_105456, Value(7.0), Value(7.5)}; call(G.st3_5365, undefined, t266415, uint32_t(3)); })}; call(G.mix38_5410, undefined, t266414, uint32_t(3)); }), ({ const Value t266416[] = {Value(0.22), Value((-0.05)), ({ const Value t266417[] = {t_105456, Value(7.0), Value(7.5)}; call(G.st3_5365, undefined, t266417, uint32_t(3)); })}; call(G.mix38_5410, undefined, t266416, uint32_t(3)); })}), listed({Value(0.1), Value((-0.42))})})})))); Value{t266406}; })}; call(G.man2_5418, undefined, t266405, uint32_t(4)); });
(void)({ const Value t266418 = p_105455; ({ const Value t266419[] = {Value(8.3), Value(0.0), Value(function(w20156, "", 1, {t_105456}, 2))}; invoke(t266418, NM(431), SITE(176207), t266419, uint32_t(3)); }); });
(void)({ const Value t266420[] = {p_105455, Value(9.35), TX(721), made(SHAPE(2738), {t_105456, Value((-1.0)), (less(t_105456, Value(3.6), 0) ? TX(762) : TX(792))})}; call(G.man2_5418, undefined, t266420, uint32_t(4)); });
for (Walk t266421(listed({listed({Value(2.4), Value(1.0)}), listed({Value(5.2), Value(0.55)})})); t266421.next();) { const Value t266422 = listOf(t266421.now()); Value a2_105465 = element(t266422, 0.0); Value k_105466 = element(t266422, 1.0);
{
double u_105467 = ((num(t_105456) - num(a2_105465)) / 2.8);
if (((u_105467 > 0.0) && (u_105467 < 1.0))) {
(void)({ const Value t266423[] = {p_105455, Value(7.8), Value(0.24), Value(function(w20157, "", 2, {Value(u_105467), k_105466}, 2))}; call(G.px2_5290, undefined, t266423, uint32_t(4)); });
}
}
}
return undefined;
}
// live 168625
Value w20200(const Call& c) { Globals& G = *now_; (void)c;     Value p_105580 = c[0]; Value t_105581 = c[1]; 
double X_105582 = 0.74; double Y_105583 = 0.022; double W8_105584 = 0.52; double H6_105585 = 0.375; Value u_105586 = ({ const Value t266817[] = {t_105581, Value(1.1), Value(2.3)}; call(G.st3_5365, undefined, t266817, uint32_t(3)); }); double c2_105587 = std::cos((M_PI * num(u_105586)));
(void)({ const Value t266818 = p_105580; ({ const Value t266819[] = {listed({listed({Value(((X_105582 - W8_105584) + 0.01)), Value((Y_105583 - 0.008))}), listed({Value(((X_105582 + W8_105584) + 0.01)), Value((Y_105583 - 0.008))}), listed({Value(((X_105582 + W8_105584) + 0.01)), Value(((Y_105583 + H6_105585) - 0.01))}), listed({Value(((X_105582 - W8_105584) + 0.01)), Value(((Y_105583 + H6_105585) - 0.01))})}), TX(17375), Value(0.0)}; invoke(t266818, NM(221), SITE(176348), t266819, uint32_t(3)); }); });
Value left_105588 = Value(function(w20201, "left", 1, {Value(W8_105584), Value(H6_105585)}, 2)); Value eleven_105589 = Value(function(w20203, "eleven", 1, {Value(W8_105584), Value(H6_105585)}, 2));
Value front6_105590 = Value(function(w20206, "front6", 1, {Value(W8_105584), Value(H6_105585)}, 2));

if (less(u_105586, Value(1.0), 3)) {
(void)({ const Value t266820 = p_105580; ({ const Value t266821[] = {Value((X_105582 - W8_105584)), Value(Y_105583), left_105588}; invoke(t266820, NM(431), SITE(176349), t266821, uint32_t(3)); }); });
} else {
(void)({ const Value t266822 = p_105580; ({ const Value t266823[] = {Value((X_105582 - W8_105584)), Value(Y_105583), Value(function(w20209, "", 1, {Value(W8_105584), Value(H6_105585), Value(Y_105583)}, 2))}; invoke(t266822, NM(431), SITE(176350), t266823, uint32_t(3)); }); });
}
(void)f20208(1.0, eleven_105589, p_105580, X_105582, Y_105583);
if (less(u_105586, Value(1.0), 0)) {
{
if ((c2_105587 > 0.0)) {
(void)f20208(Jmax(0.01, c2_105587), front6_105590, p_105580, X_105582, Y_105583);
} else {
(void)({ const Value t266824 = p_105580; ({ const Value t266825[] = {Value((X_105582 + (c2_105587 * W8_105584))), Value(Y_105583), left_105588, Value(0.0), Value(Jmax(0.01, (-c2_105587))), Value(1.0)}; invoke(t266824, NM(431), SITE(176351), t266825, uint32_t(6)); }); });
}
(void)({ const Value t266826 = p_105580; ({ const Value t266827[] = {Value(Jmin(X_105582, (X_105582 + (c2_105587 * W8_105584)))), Value(Y_105583), Value((std::fabs(c2_105587) * W8_105584)), Value(H6_105585), glue({TX(17490), Value((0.28 * (1.0 - std::fabs(c2_105587)))), TX(21)}), Value(0.0)}; invoke(t266826, NM(126), SITE(176352), t266827, uint32_t(6)); }); });
}
}
Value n3_105592 = ({ const Value t266828[] = {Value(((num(t_105581) - 4.1) / 1.1))}; call(G.clamp50_5409, undefined, t266828, uint32_t(1)); });
if (less(n3_105592, Value(0.0), 1)) {
{
Value P14_105607 = Value(array());
{ double i_105608 = 0.0;
for (; ({ double t266830 = i_105608; (t266830 <= (40.0 * num(n3_105592))); }); (i_105608 = (i_105608 + 1.0))) {
{
double a2_105609 = (0.75 - ((i_105608 / 40.0) * 6.7));
(void)({ const Value t266831 = P14_105607; ({ const Value t266832[] = {listed({Value((((X_105582 + 0.285) + (0.136 * std::cos(a2_105609))) + (0.003 * num(({ const Value t266833[] = {Value(i_105608)}; call(G.sin9_5413, undefined, t266833, uint32_t(1)); }))))), Value((((Y_105583 + 0.199) + (0.113 * std::sin(a2_105609))) + ((0.004 * i_105608) / 40.0)))})}; invoke(t266831, NM(2), SITE(176353), t266832, uint32_t(1)); }); });
}
} }
(void)({ const Value t266834 = p_105580; ({ const Value t266835[] = {P14_105607, TX(16854), Value(0.006)}; invoke(t266834, NM(183), SITE(176354), t266835, uint32_t(3)); }); });
}
}
return undefined;
}
// FACE3 168795
Value w20231(const Call& c) { (void)c;     Value f3_105679 = c[0]; 
double n3_105680 = (0.115 + ((0.035 * (num(get(f3_105679, NM(532), SITE(176535))) - 1.0)) * 4.0)); double b_105681 = (truthy(get(f3_105679, NM(181), SITE(176536))) ? 0.37 : 0.39); Value s2_105682 = get(f3_105679, NM(1136), SITE(176537)); double j_105683 = (truthy(get(f3_105679, NM(142), SITE(176539))) ? (0.05 * num(get(f3_105679, NM(142), SITE(176538)))) : 0.0);
return glue({TX(17516), Value((b_105681 + 0.01)), TX(1654), Value(b_105681), TX(17517), Value((b_105681 - 0.045)), TX(17518), Value((b_105681 - 0.02)), TX(17519), Value((b_105681 + (n3_105680 * 0.55))), TX(17520), Value((b_105681 + n3_105680)), TX(197), Value(((-0.115) - (0.025 * num(s2_105682)))), TX(1525), Value(((b_105681 + n3_105680) + 0.005)), TX(197), Value(((-0.16) - (0.02 * num(s2_105682)))), TX(197), Value((b_105681 + 0.015)), TX(197), Value(((-0.165) - (0.008 * num(s2_105682)))), TX(1525), Value((b_105681 + 0.028)), TX(17521), Value(((b_105681 + 0.042) - (0.02 * num(s2_105682)))), TX(17522), Value((b_105681 + 0.02)), TX(17523), Value((b_105681 - 0.002)), TX(17524), Value(((b_105681 + 0.04) - (0.016 * num(s2_105682)))), TX(17525), Value(((b_105681 + 0.02) - (0.015 * num(s2_105682)))), TX(17526), Value((b_105681 - 0.025)), TX(17527), Value((b_105681 - 0.008)), TX(17528), Value((b_105681 + 0.03)), TX(17529), Value((b_105681 - 0.03)), TX(197), Value(((-0.5) - (0.01 * num(s2_105682)))), TX(17530), Value(((-0.54) - j_105683)), TX(17531), Value((((-0.485) - j_105683) - (0.03 * num(s2_105682)))), TX(1525), Value((0.09 + (0.03 * num(s2_105682)))), TX(197), Value(((-0.5) - j_105683)), TX(197), Value((0.12 + (0.02 * num(s2_105682)))), TX(17532)});
}
// live 169889
Value w20387(const Call& c) { Globals& G = *now_; (void)c;     Value p_106153 = c[0]; Value t_106154 = c[1]; Value q2_106155 = c[2]; 
Value s2_106156 = ({ const Value t268310 = q2_106155; ({ const Value t268311[] = {TX(1226)}; invoke(t268310, NM(2302), SITE(177110), t268311, uint32_t(1)); }); }); double a2_106157 = (less(s2_106156, Value(0.0), 0) ? (3.1 - (2.4 * (1.0 - num(({ const Value t268312[] = {(truthy(({ const Value t268313 = get(q2_106155, NM(523), SITE(177111)); truthy(t268313) ? t268313 : get(q2_106155, NM(1728), SITE(177112)); })) ? Value(9.0) : t_106154), Value(0.2), Value(1.8)}; call(G.st3_5365, undefined, t268312, uint32_t(3)); }))))) : (truthy(get(q2_106155, NM(523), SITE(177113))) ? 5.4 : (3.1 + ((2.6 * num(s2_106156)) * num(s2_106156)))));
if (less(s2_106156, Value(0.0), 3)) {
(void)({ const Value t268314 = p_106153; ({ const Value t268315[] = {Value(4.42), Value(0.99), Value(0.05), TX(17760), Value(0.0)}; invoke(t268314, NM(112), SITE(177114), t268315, uint32_t(5)); }); });
}
if ((a2_106157 < 9.0)) {
{
(void)({ const Value t268316[] = {p_106153, made(SHAPE(1043), {Value(14.0), Value(1.0)}), Value(a2_106157), Value(1.0), made(SHAPE(2799), {Value(1.0), Value((a2_106157 * 3.0)), Value(false)})}; call(G.auto_5422, undefined, t268316, uint32_t(5)); });
(void)({ const Value t268317 = q2_106155; ({ const Value t268318[] = {p_106153, t_106154, TX(2960), Value((a2_106157 - 0.2)), made(SHAPE(2800), {Value(1.0), Value(1.0), (less(s2_106156, Value(0.0), 3) ? listed({Value(0.36), Value(1.08)}) : listed({Value(0.2), Value(1.16)})), TX(866), Value(0.0), made(SHAPE(1401), {Value(0.47), Value((less(s2_106156, Value(0.0), 3) ? 0.42 : 0.22)), listed({Value(0.5), Value((-0.2))}), listed({Value(0.48), Value((-0.22))}), listed({listed({Value(0.22), Value((-0.04))}), listed({Value(0.1), Value((-0.02))})})})}), Value(0.5)}; invoke(t268317, NM(1976), SITE(177115), t268318, uint32_t(6)); }); });
(void)({ const Value t268319 = p_106153; ({ const Value t268320[] = {Value((a2_106157 + 1.1)), Value(0.78), Value(1.3), listed({Value(255.0), Value(246.0), Value(214.0)}), Value(0.5), Value(0.7)}; invoke(t268319, NM(314), SITE(177116), t268320, uint32_t(6)); }); });
}
}
return undefined;
}
// live 169951
Value w20396(const Call& c) { Globals& G = *now_; (void)c;     Value p_106177 = c[0]; Value t_106178 = c[1]; Value q2_106179 = c[2]; 
(void)({ const Value t268385[] = {p_106177, Value((-0.1)), Value(2.9), Value(4.05), Value(2.1), Value(0.3), t_106178}; call(G.bunting_5484, undefined, t268385, uint32_t(7)); });
(void)({ const Value t268386[] = {p_106177, Value(4.05), Value(2.1), Value(7.5), Value(3.0), Value(0.3), t_106178}; call(G.bunting_5484, undefined, t268386, uint32_t(7)); });
Value go4_106180 = ({ const Value t268387 = q2_106179; ({ const Value t268388[] = {TX(17782)}; invoke(t268387, NM(2302), SITE(177137), t268388, uint32_t(1)); }); }); double at14_106181 = (6.35 - (2.3 * num(({ const Value t268389[] = {Value((num((truthy(get(q2_106179, NM(1728), SITE(177138))) ? Value(0.0) : go4_106180)) / 9.0))}; call(G.clamp51_5464, undefined, t268389, uint32_t(1)); }))));
(void)({ const Value t268390[] = {p_106177, Value(at14_106181), Value((less(go4_106180, Value(0.0), 1) ? (-0.2) : (-0.02))), Value(function(w20397, "", 2, {t_106178, go4_106180}, 2))}; call(G.px2_5290, undefined, t268390, uint32_t(4)); });
(void)({ const Value t268391 = q2_106179; ({ const Value t268392[] = {p_106177, t_106178, TX(14888), Value(4.6), made(SHAPE(2803), {TX(959), Value((-1.0)), Value(1.0), TX(994)})}; invoke(t268391, NM(1976), SITE(177139), t268392, uint32_t(5)); }); });
(void)({ const Value t268393 = q2_106179; ({ const Value t268394[] = {p_106177, t_106178, TX(14642), Value(0.95), made(SHAPE(551), {TX(762)})}; invoke(t268393, NM(1976), SITE(177140), t268394, uint32_t(5)); }); });
(void)({ const Value t268395[] = {p_106177, Value(2.2), Value(1.0), TX(17271)}; call(G.chair2_5488, undefined, t268395, uint32_t(4)); });
(void)({ const Value t268396 = q2_106179; ({ const Value t268397[] = {p_106177, t_106178, TX(2480), Value(2.2), made(SHAPE(2804), {Value(1.0), TX(866)})}; invoke(t268396, NM(1976), SITE(177141), t268397, uint32_t(5)); }); });
(void)({ const Value t268398 = p_106177; ({ const Value t268399[] = {Value(3.3), Value((-0.3)), Value(function(w20399, "", 1, {}, 2))}; invoke(t268398, NM(431), SITE(177142), t268399, uint32_t(3)); }); });
return undefined;
}
// home 169967
Value w20400(const Call& c) { (void)c;      
return made(SHAPE(2768), {listed({Value(1.6), Value(2.32), Value(0.26), Value(2.0)}), Value(6.0), Value(0.5), listed({Value(84.0), Value(88.0), Value(104.0)}), listed({listed({Value(1.6), Value(1.5), Value(2.0), Value(1.8), listed({Value(255.0), Value(222.0), Value(160.0)}), Value(0.72)})}), listed({listed({Value(0.6), TX(4408), Value((-10.0)), Value(0.3)}), listed({Value(2.0), TX(17783), Value((-17.0)), Value(0.9), Value(0.9)})}), Value(function(w20401, "back", 4, {}, 2)), Value(function(w20404, "live", 3, {}, 2)), Value(function(w20406, "over", 1, {}, 2))});
}
// function 171123
Value w20624(const Call& c) { Globals& G = *now_; (void)c;     Value p2_106869 = c[0]; 
return ({ const Value t270112[] = {p2_106869, Value(0.0), Value(0.0), Value(0.15), made(SHAPE(2771), {Value(1.0), listed({Value(10.0), Value(0.0)})})}; call(G.tower5_5483, undefined, t270112, uint32_t(5)); });
}
// answer 171531
Value w20684(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_107040 = c[0]; 
Value c2_107041 = ({ Value t270711; t270711 = ({ const Value t270713 = ({ const Value t270712 = get(self, NM(517), SITE(178519)); if (t270712.none()) goto L270710; get(t270712, NM(1952), SITE(178520)); }); ({ const Value t270714[] = {Value(function(w20685, "", 1, {k_107040}, 2))}; invoke(t270713, NM(355), SITE(178521), t270714, uint32_t(1)); }); }); L270710: t270711; });
if (truthy(({ const Value t270716 = ({ const bool t270715 = !truthy(c2_107041); t270715 ? Value(t270715) : get(c2_107041, NM(854), SITE(178522)); }); truthy(t270716) ? t270716 : get(self, NM(2341), SITE(178523)); }))) {
return undefined;
}
(void)({ const Value t270717 = self; ({ const Value t270718[] = {k_107040, c2_107041}; invoke(t270717, NM(2277), SITE(178524), t270718, uint32_t(2)); }); });
(void)({ const Value t270719 = get(self, NM(1393), SITE(178525)); ({ const Value t270720[] = {k_107040}; invoke(t270719, NM(3960), SITE(178526), t270720, uint32_t(1)); }); });
(void)({ const Value t270721 = self; ({ const Value t270722[] = {listed({TX(2), (truthy(({ const Value t270723 = regex(TX(18090), ""); ({ const Value t270724[] = {get(c2_107041, NM(1953), SITE(178529))}; invoke(t270723, NM(210), SITE(178530), t270724, uint32_t(1)); }); })) ? get(c2_107041, NM(1953), SITE(178527)) : add(get(c2_107041, NM(1953), SITE(178528)), TX(2801))), TX(2), TX(15477)})}; invoke(t270721, NM(48), SITE(178531), t270722, uint32_t(1)); }); });
(void)({ const Value t270725 = self; invoke(t270725, NM(442), SITE(178532), nullptr, uint32_t(0)); });
return undefined;
}
// function 171647
Value w20708(const Call& c) { (void)c;     Value r_107071 = c[0]; 
return (truthy(get(r_107071, NM(1215), SITE(178669))) ? ({ const Value t270867 = r_107071; invoke(t270867, NM(1216), SITE(178668), nullptr, uint32_t(0)); }) : null);
}
// ask 172606
static Sleeper g20936(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;   
if (truthy(({ const Value t272598 = get(global(NM(5), SITE(180487)), NM(952), SITE(180488)); truthy(t272598) ? t272598 : get(self, NM(2710), SITE(180489)); }))) {
co_return undefined;
}
{ bool t272601 = false; Value t272600; try {
Value r_107526 = (co_await Wait{({ const Value t272602[] = {TX(6440), made(SHAPE(2893), {TX(6451)})}; call(global(NM(1208), SITE(180490)), undefined, t272602, uint32_t(2)); })});
if (!truthy(get(r_107526, NM(1215), SITE(180491)))) {
co_return undefined;
}
const Value t272604 = (co_await Wait{({ const Value t272603 = r_107526; invoke(t272603, NM(1216), SITE(180492), nullptr, uint32_t(0)); })}); needObject(t272604); Value v_107527 = get(t272604, NM(167), SITE(180493));
if (!truthy(v_107527)) {
co_return undefined;
}
if (equal(get(self, NM(167), SITE(180494)), null)) {
(void)({ const Value t272605 = v_107527; set(self, NM(167), t272605, SITE(180495)); t272605; });
} else {
if (!equal(v_107527, get(self, NM(167), SITE(180496)))) {
(void)({ const bool t272606 = true; set(self, NM(2710), Value(t272606), SITE(180497)); t272606; });
}
}
}
 catch (Thrown& t272599) { t272601 = true; t272600 = t272599.v; } if (t272601) { 
} }
co_return undefined;
}
Value w20936(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g20936(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// lampDown 173565
Value w21026(const Call& c) { Globals& G = *now_; (void)c;      
if (!truthy(call(G.noLamps_5699, undefined, nullptr, uint32_t(0)))) {
(void)({ const double t273303 = 1.0; set(G.lamps2_5698, NM(428), Value(t273303), SITE(181152)); t273303; });
}
return undefined;
}
// keyUp 173639
Value w21035(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(G.keyT_5707)) {
{
(void)({ const Value t273346[] = {G.keyT_5707}; call(global(NM(1214), SITE(181200)), undefined, t273346, uint32_t(1)); });
(void)(G.keyT_5707 = Value(0.0));
if (equal(G.keyIs_5708, TX(2750))) {
if (truthy(call(G.easy_5731, undefined, nullptr, uint32_t(0)))) { (void)({ const Value t273347[] = {Value(true)}; call(G.crank6_5721, undefined, t273347, uint32_t(1)); });
 } else { (void)({ const Value t273348[] = {Value(false)}; call(G.power_5713, undefined, t273348, uint32_t(1)); });
 }
} else {
if (equal(G.keyIs_5708, TX(3235))) {
(void)({ const Value t273349[] = {TX(18479), TX(2), Value(1500.0)}; call(G.say3_6970, undefined, t273349, uint32_t(3)); });
}
}
}
}
if (truthy(({ const Value t273350 = G.cranking_5720; !truthy(t273350) ? t273350 : Value(!truthy(call(G.easy_5731, undefined, nullptr, uint32_t(0)))); }))) {
{
(void)({ const Value t273351[] = {Value(false)}; call(G.crank6_5721, undefined, t273351, uint32_t(1)); });
if (((equal(G.keyIs_5708, TX(2750)) && ({ double t273354 = ({ Value t273353 = ({ const Value t273352 = global(NM(1028), SITE(181201)); invoke(t273352, NM(939), SITE(181202), nullptr, uint32_t(0)); }); (num(t273353) - num(G.keyAt_5709)); }); (t273354 < G.TAP2_5706); })) && !less(get(get(G.host3_5560, NM(939), SITE(181203)), NM(2321), SITE(181204)), Value(0.0), 1))) {
(void)({ const Value t273355[] = {Value(false)}; call(G.power_5713, undefined, t273355, uint32_t(1)); });
}
}
}
(void)(G.keyIs_5708 = TX(2));
return undefined;
}
// function 173783
Value w21070(const Call& c) { Globals& G = *now_; (void)c;   const Value i_107671 = c.fn->held_()[0];   
return ({ const Value t273471 = G.tour_5823; ({ const Value t273472[] = {Value((truthy(i_107671) ? 1.0 : (-1.0)))}; invoke(t273471, NM(2385), SITE(181318), t273472, uint32_t(1)); }); });
}
// function 173811
Value w21081(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t273493 = get(G.S36_5579, NM(1783), SITE(181333)); truthy(t273493) ? t273493 : f6066(TX(192), undefined); });
}
// tel 174704
Value w21257(const Call& c) { Globals& G = *now_; (void)c;      
return get(G.host3_5560, NM(939), SITE(182268));
}
// close 174724
Value w21275(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t274524 = G.host3_5560; ({ const Value t274525[] = {null}; invoke(t274524, NM(542), SITE(182319), t274525, uint32_t(1)); }); });
(void)({ const Value t274526 = G.runs4_5831; ({ const Value t274527[] = {null}; invoke(t274526, NM(1968), SITE(182320), t274527, uint32_t(1)); }); });
return undefined;
}
// function 174863
Value w21310(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.upUp_5663, undefined, nullptr, uint32_t(0));
}
// idleRev 175104
Value w21351(const Call& c) { Globals& G = *now_; (void)c;     Value t_107957 = c[0]; 
Value now4_107958 = ({ const Value t274769 = global(NM(1028), SITE(182515)); invoke(t274769, NM(939), SITE(182516), nullptr, uint32_t(0)); });
if (!(((((((equal(get(G.S36_5579, NM(1019), SITE(182517)), TX(2787)) && !G.shut2_5594) && less(get(t_107957, NM(2321), SITE(182518)), Value(0.0), 1)) && equal(get(t_107957, NM(35), SITE(182519)), Value(0.0))) && !truthy(get(t_107957, NM(2388), SITE(182520)))) && less(get(G.S36_5579, NM(1865), SITE(182521)), Value(0.15), 1)) && (std::fabs(num(get(t_107957, NM(1829), SITE(182522)))) < 2.0)) && !truthy(get(get(G.S36_5579, NM(930), SITE(182523)), NM(927), SITE(182524))))) {
(void)(G.revAt_5863 = now4_107958);
}
return Value(((num(now4_107958) - num(G.revAt_5863)) > 1000.0));
}
void endOf1() {}
extern const Place PLACES1[] = {{(const void*)w285, "germanyland.js:119 function"},
{(const void*)f297, "germanyland.js:149 r"}, {(const void*)w297, "germanyland.js:149 r"},
{(const void*)w356, "road.js:155 function"},
{(const void*)w394, "road.js:49 function"},
{(const void*)f497, "roaddrivers.js:69 manners"},
{(const void*)w529, "figure.js:156 function"},
{(const void*)f558, "figure.js:201 straw"},
{(const void*)f662, "fauna.js:159 st5"},
{(const void*)f758, "roadyard.js:43 set7"},
{(const void*)w765, "stationroom.js:15 function"},
{(const void*)f833, "roadstop.js:73 price"}, {(const void*)w833, "roadstop.js:73 price"},
{(const void*)w921, "stationlocal.js:61 function"},
{(const void*)g980, "stationlocal.js:100 function"}, {(const void*)w980, "stationlocal.js:100 function"},
{(const void*)g1064, "stationlocal.js:149 function"}, {(const void*)w1064, "stationlocal.js:149 function"},
{(const void*)w1129, "stationwild.js:24 function"},
{(const void*)g1131, "stationwild.js:26 function"}, {(const void*)w1131, "stationwild.js:26 function"},
{(const void*)w1167, "stationwild.js:41 function"},
{(const void*)w1283, "stationrest.js:59 function"},
{(const void*)g1384, "stationplays.js:39 oil"}, {(const void*)w1384, "stationplays.js:39 oil"},
{(const void*)f1482, "stationway.js:58 deepOurs"},
{(const void*)f1509, "africabeasts.js:103 limb6"},
{(const void*)f1656, "carart.js:1390 sitter"},
{(const void*)f1673, "carart.js:1431 still12"},
{(const void*)w1768, "shopthings.js:72 function"},
{(const void*)w1774, "shopwrecks.js:31 function"},
{(const void*)w1811, "roadcut.js:39 function"},
{(const void*)f1821, "groundwork.js:11 grow3"},
{(const void*)w1889, "roadpaint.js:67 function"},
{(const void*)f1947, "light.js:125 mul"},
{(const void*)f2171, "roadview.js:661 shadow3"},
{(const void*)f2259, "roadview.js:258 farAt"},
{(const void*)f2348, "roadview.js:797 key7"},
{(const void*)w2366, "alpsvillage.js:37 function"},
{(const void*)w2565, "nevadacity.js:133 function"},
{(const void*)w2630, "africaview.js:91 function"},
{(const void*)w2666, "stalls.js:28 pick"},
{(const void*)f2764, "asiaview.js:172 ring6"},
{(const void*)f2769, "asiaview.js:378 under12"},
{(const void*)w3032, "moontown.js:142 function"},
{(const void*)w3088, "mooncity.js:97 function"},
{(const void*)w3111, "mooncity.js:111 function"},
{(const void*)f3193, "mooncity.js:199 P14"},
{(const void*)w3307, "mooncars.js:30 function"},
{(const void*)f3377, "japankit.js:126 y"},
{(const void*)f3469, "japantokyo.js:138 r"},
{(const void*)w3484, "japantokyo.js:161 function"},
{(const void*)w3538, "japantokyo.js:232 function"},
{(const void*)f3679, "coarse.js:63 e"}, {(const void*)w3679, "coarse.js:63 e"},
{(const void*)f3764, "borewall.js:57 X"},
{(const void*)f3833, "sites.js:317 line8"},
{(const void*)f3835, "sites.js:317 stroke"},
{(const void*)w4035, "form3.js:166 function"},
{(const void*)w4126, "loose.js:34 function"},
{(const void*)w4142, "storypeople.js:35 function"},
{(const void*)w4367, "solid.js:10 function"},
{(const void*)w4389, "solid.js:26 shape9"},
{(const void*)w4565, "traffic.js:43 plate4"},
{(const void*)f4618, "traffic.js:683 PARTS"},
{(const void*)w4660, "gl.js:246 function"},
{(const void*)f4705, "scene.js:114 stride2"}, {(const void*)w4705, "scene.js:114 stride2"},
{(const void*)w4748, "order.js:11 function"},
{(const void*)w4866, "builder.js:15 function"},
{(const void*)w4976, "career.js:175 newCareer"},
{(const void*)w4991, "career.js:276 theirRun"},
{(const void*)f5060, "career.js:480 leftovers"},
{(const void*)w5170, "career.js:898 function"},
{(const void*)w5188, "career.js:923 function"},
{(const void*)w5369, "shopollie.js:62 function"},
{(const void*)f5371, "shopollie.js:64 at14"},
{(const void*)w5499, "shophome.js:56 function"},
{(const void*)w5573, "shopshed.js:126 shedTruck"},
{(const void*)w5648, "shopshed.js:224 at"},
{(const void*)w5685, "shopshed.js:263 function"},
{(const void*)w5754, "shoppaint.js:56 room5"},
{(const void*)w5915, "shopdeal.js:112 function"},
{(const void*)w5945, "shopbig.js:34 fx"},
{(const void*)w5965, "shopbig.js:72 function"},
{(const void*)w6126, "units.js:25 back"},
{(const void*)w6197, "draw.js:183 function"},
{(const void*)w6238, "draw.js:252 function"},
{(const void*)f6241, "draw.js:258 plot3"},
{(const void*)w6368, "dials2.js:294 back"},
{(const void*)w6401, "dials2.js:369 back"},
{(const void*)w6499, "dials.js:117 function"},
{(const void*)w6711, "dials.js:486 constructor"},
{(const void*)w6712, "dials.js:487 setCar"},
{(const void*)w6725, "dials.js:527 dim12"},
{(const void*)w6767, "clocks.js:23 v"},
{(const void*)w6768, "clocks.js:23 v"},
{(const void*)w6769, "clocks.js:27 M"},
{(const void*)w6835, "clocks.js:226 function"},
{(const void*)w6886, "report.js:7 mid"},
{(const void*)w6907, "report.js:23 fault"},
{(const void*)w6927, "report.js:47 function"},
{(const void*)w7095, "form.js:40 rect"},
{(const void*)w7129, "water.js:64 function"},
{(const void*)w7192, "germanyview.js:126 schnucken"},
{(const void*)w7204, "germanchurches.js:11 function"},
{(const void*)w7213, "germanchurches.js:32 draw"},
{(const void*)w7285, "alpsview.js:7 function"},
{(const void*)w7303, "alpsview.js:42 hospice"},
{(const void*)w7349, "alpsview.js:124 chamois"},
{(const void*)w7389, "alpsview.js:162 race"},
{(const void*)w7502, "germanyland.js:33 hops"},
{(const void*)w7556, "germanyland.js:166 function"},
{(const void*)w7589, "germanylittles.js:4 one2"},
{(const void*)w7593, "germanylittles.js:7 umbrella"},
{(const void*)w7626, "germanylittles.js:69 reedstacks"},
{(const void*)w7776, "roadfast.js:20 function"},
{(const void*)w7790, "roadfast.js:53 badge"},
{(const void*)w7859, "roadknown.js:12 step"},
{(const void*)w8087, "figure.js:63 trumpet"},
{(const void*)w8133, "figure.js:109 jack"},
{(const void*)w8287, "roadyard.js:54 bodyOf2"},
{(const void*)w8298, "moonsuit.js:17 coat"},
{(const void*)w8311, "stationroom.js:23 locked"},
{(const void*)w8359, "roadstop.js:109 constructor"},
{(const void*)g8531, "stationplays.js:102 function"}, {(const void*)w8531, "stationplays.js:102 function"},
{(const void*)w8576, "stationway.js:36 deep"},
{(const void*)w8869, "roadherd.js:58 word"},
{(const void*)w8883, "carlines.js:71 arc"},
{(const void*)w8908, "paint.js:80 draw"},
{(const void*)w8945, "carart.js:1266 function"},
{(const void*)w8962, "carart.js:1311 function"},
{(const void*)w9075, "shopthings.js:1 robot"},
{(const void*)w9169, "roadage.js:139 earth"},
{(const void*)w9207, "cloudpaint.js:86 cu"},
{(const void*)w9480, "shopthings.js:5 clamp8"},
{(const void*)w9483, "shopthings.js:16 P22"},
{(const void*)w9607, "shopwrecks.js:71 warbird"},
{(const void*)w9713, "light.js:160 step"},
{(const void*)w9739, "roadview.js:51 brink"},
{(const void*)w9753, "roadview.js:92 at"},
{(const void*)w9771, "roadview.js:116 scrub"},
{(const void*)w9781, "roadview.js:125 function"},
{(const void*)w9820, "alpssights.js:37 isola"},
{(const void*)w9871, "alpsvillage.js:7 snowy"},
{(const void*)w9922, "alpsland.js:5 vineyards"},
{(const void*)w9930, "alpsland.js:17 has3"},
{(const void*)w10022, "alpslittles.js:40 applecrates"},
{(const void*)w10032, "alpslittles.js:56 iceposts"},
{(const void*)w10077, "alps.js:81 roof"},
{(const void*)w10124, "nevadaview.js:41 yucca"},
{(const void*)w10383, "nevadasights.js:17 function"},
{(const void*)w10451, "nevadasights.js:94 function"},
{(const void*)w10461, "nevadasights.js:106 oldsawmill"},
{(const void*)f10483, "nevadasights.js:133 W8"},
{(const void*)w10624, "nevadalittles.js:134 function"},
{(const void*)w10627, "nevadalittles.js:138 convoy"},
{(const void*)w10629, "nevadalittles.js:138 function"},
{(const void*)w10675, "nevadacity.js:8 function"},
{(const void*)w10696, "nevadacity.js:51 function"},
{(const void*)f10722, "nevadacity.js:110 h4"},
{(const void*)w10736, "nevada.js:4 hot"},
{(const void*)w10757, "africaplants.js:5 lobe"},
{(const void*)w10809, "africaplants.js:32 papyrus"},
{(const void*)w10972, "africaview.js:38 function"},
{(const void*)f10994, "africaview.js:59 g"},
{(const void*)w11009, "africaview.js:72 oldstation"},
{(const void*)w11124, "africamarket.js:71 S_wood"},
{(const void*)w11163, "asiaview.js:43 areca"},
{(const void*)w11292, "asiaview.js:417 function"},
{(const void*)w11313, "asiaplaces.js:18 oilpalm"},
{(const void*)f11352, "asiaplaces.js:181 q2"},
{(const void*)w11443, "africaplaces.js:120 function"},
{(const void*)w11447, "africaplaces.js:128 ringlight"},
{(const void*)w11499, "africaplaces.js:182 function"},
{(const void*)w11592, "africa.js:128 dry"},
{(const void*)w11657, "asiabazaar.js:54 kinds"},
{(const void*)w11712, "asia.js:71 species"},
{(const void*)w11728, "floridaview.js:8 boat2"},
{(const void*)f11774, "floridaview.js:138 col"},
{(const void*)w11963, "floridaplaces.js:156 stadiumbowl"},
{(const void*)w12088, "floridaplaces.js:280 garrison"},
{(const void*)w12098, "floridaplaces.js:292 raccoons"},
{(const void*)w12117, "floridacity.js:25 r"},
{(const void*)w12140, "florida.js:5 warm11"},
{(const void*)w12151, "florida.js:33 function"},
{(const void*)w12363, "moontown.js:90 busker"},
{(const void*)w12364, "moontown.js:91 statue"},
{(const void*)w12372, "moontown.js:101 juggler"},
{(const void*)w12418, "mooncity.js:27 up2"},
{(const void*)w12473, "moonsky.js:62 dot"},
{(const void*)w12519, "moonlockview.js:123 function"},
{(const void*)w12524, "moonlockview.js:125 function"},
{(const void*)f12542, "moonsights.js:38 hold4"},
{(const void*)f12605, "dreamview.js:95 f3"}, {(const void*)w12605, "dreamview.js:95 f3"},
{(const void*)w12664, "dream.js:8 mare"},
{(const void*)w12704, "japankit.js:39 down2"},
{(const void*)w12742, "japankit.js:99 susuki"},
{(const void*)w12806, "japantokyo.js:156 function"},
{(const void*)w12895, "japanplaces.js:65 fishmarket"},
{(const void*)w12933, "japanroad.js:12 band2"},
{(const void*)w12988, "japanlittles.js:78 mikoshi"},
{(const void*)w12998, "japanlittles.js:86 taxirank"},
{(const void*)w13072, "japancars.js:34 function"},
{(const void*)w13196, "stamps.js:76 function"},
{(const void*)f13253, "rails.js:74 pt"},
{(const void*)w13272, "borewall.js:4 mixc7"},
{(const void*)w13321, "sites.js:67 write"},
{(const void*)w13326, "sites.js:71 function"},
{(const void*)w13467, "stop.js:14 box"},
{(const void*)w13470, "backs.js:6 nevada"},
{(const void*)w13478, "close.js:4 sheet3"},
{(const void*)f13489, "close.js:17 r"},
{(const void*)w13725, "moon.js:167 function"},
{(const void*)w13739, "moon.js:182 km"},
{(const void*)w13793, "form3.js:10 inside8"},
{(const void*)w13945, "scene.js:36 mild"},
{(const void*)w13959, "scene.js:55 f0"},
{(const void*)w13963, "scene.js:61 linesOf"},
{(const void*)f13988, "scene.js:100 inBri"},
{(const void*)w14028, "scene.js:121 function"},
{(const void*)w14049, "scene.js:135 function"},
{(const void*)w14104, "scene.js:182 function"},
{(const void*)w14162, "scene.js:250 function"},
{(const void*)w14185, "scene.js:295 land"},
{(const void*)w14259, "pen.js:19 span6"},
{(const void*)w14344, "traffic.js:96 back"},
{(const void*)w14363, "traffic.js:135 lid"},
{(const void*)w14369, "traffic.js:142 back"},
{(const void*)w14414, "traffic.js:237 function"},
{(const void*)w14566, "traffic.js:493 L3"},
{(const void*)w14650, "traffic.js:638 back"},
{(const void*)w14672, "traffic.js:663 back"},
{(const void*)w14706, "eight.js:17 box5"},
{(const void*)w14734, "eight.js:351 bonnet"},
{(const void*)w14832, "young.js:323 draw"},
{(const void*)w14932, "street.js:357 dash"},
{(const void*)w15001, "icons.js:360 dash"},
{(const void*)w15114, "cars2.js:180 function"},
{(const void*)w15192, "hoods.js:41 draw"},
{(const void*)w15202, "hoods.js:57 draw"},
{(const void*)f15474, "sunmap.js:22 at14"},
{(const void*)w15500, "others.js:51 function"},
{(const void*)w15549, "hall.js:10 function"},
{(const void*)w15747, "icons.js:3 crank3"},
{(const void*)w15826, "cab.js:70 function"},
{(const void*)w15893, "scene.js:128 look"},
{(const void*)w15999, "scene.js:491 towing"},
{(const void*)w16069, "crash.js:18 follow"},
{(const void*)w16095, "crash.js:108 engine"},
{(const void*)w16135, "ride.js:54 free"},
{(const void*)w16313, "crowd.js:57 awake"},
{(const void*)w16333, "crowd.js:148 unhurt"},
{(const void*)w16358, "crowd.js:229 pick"},
{(const void*)f16390, "crowd.js:271 G16"},
{(const void*)w16424, "surroundlife.js:20 function"},
{(const void*)w16457, "surroundlife.js:54 function"},
{(const void*)w16477, "surroundlife.js:75 function"},
{(const void*)w16491, "surroundlife.js:90 function"},
{(const void*)w16509, "surroundlife.js:109 function"},
{(const void*)w16593, "surroundlife.js:197 function"},
{(const void*)w16622, "surroundlife.js:210 function"},
{(const void*)w16655, "surround.js:52 function"},
{(const void*)w16673, "surround.js:70 function"},
{(const void*)w16677, "surround.js:75 function"},
{(const void*)w16769, "surround.js:164 function"},
{(const void*)w16791, "surround.js:186 year"},
{(const void*)w16906, "station.js:126 function"},
{(const void*)w16989, "radio.js:35 function"},
{(const void*)w17058, "announcer.js:82 function"},
{(const void*)w17060, "announcer.js:82 function"},
{(const void*)w17211, "venue.js:54 lanes"},
{(const void*)w17288, "venue.js:161 lies"},
{(const void*)w17306, "venue.js:178 function"},
{(const void*)w17318, "roaddock.js:23 function"},
{(const void*)w17373, "tour.js:51 end"},
{(const void*)w17471, "hello.js:16 constructor"},
{(const void*)w17551, "story.js:41 none"},
{(const void*)w17574, "story.js:92 ask"},
{(const void*)w17631, "story.js:195 none"},
{(const void*)w17673, "story.js:269 then"},
{(const void*)w17866, "career.js:170 him"},
{(const void*)w17919, "career.js:249 own7"},
{(const void*)w18079, "career.js:503 ok"},
{(const void*)w18082, "career.js:530 show3"},
{(const void*)w18094, "career.js:552 function"},
{(const void*)w18263, "career.js:957 paid"},
{(const void*)w18296, "career.js:998 road"},
{(const void*)w18486, "shopyard.js:4 mixc13"},
{(const void*)w18620, "shopollie.js:1 act"},
{(const void*)w18689, "shopollie.js:84 function"},
{(const void*)w18690, "shopollie.js:84 function"},
{(const void*)w18774, "shopollie.js:181 function"},
{(const void*)w18804, "shopollie.js:191 function"},
{(const void*)w18844, "shopdrive.js:1 mixc"},
{(const void*)w18886, "shopdrive.js:70 lift5"},
{(const void*)w18983, "shophome.js:130 function"},
{(const void*)w19014, "shophome.js:140 at"},
{(const void*)w19023, "shophome.js:146 function"},
{(const void*)w19100, "shopshed.js:101 function"},
{(const void*)w19243, "shoplife.js:30 function"},
{(const void*)w19273, "shoplife.js:38 function"},
{(const void*)w19530, "shopview.js:30 into"},
{(const void*)w19535, "shopview.js:34 function"},
{(const void*)w19594, "shopdeal.js:81 pushed2"},
{(const void*)w19688, "firstplaces.js:21 tractor"},
{(const void*)w19715, "firstplaces.js:86 lamps"},
{(const void*)w19725, "firstplaces.js:103 spots"},
{(const void*)w19857, "firstevening.js:174 notes"},
{(const void*)f19859, "firstevening.js:175 land"},
{(const void*)w19874, "firstevening.js:181 function"},
{(const void*)w19902, "tin.js:42 still"},
{(const void*)w19935, "tin.js:99 function"},
{(const void*)w19942, "tin.js:104 function"},
{(const void*)w19951, "tin.js:110 function"},
{(const void*)w19959, "lastweek.js:25 put"},
{(const void*)w20026, "weekcard.js:58 sheeted"},
{(const void*)w20049, "weekcard.js:90 tip"},
{(const void*)w20103, "weekcard.js:126 back"},
{(const void*)w20152, "weekcard.js:157 live"},
{(const void*)w20200, "weekcard.js:190 live"},
{(const void*)w20231, "storynear.js:26 FACE3"},
{(const void*)w20387, "storyart.js:123 live"},
{(const void*)w20396, "storyart.js:130 live"},
{(const void*)w20400, "storyart.js:131 home"},
{(const void*)w20624, "storyart.js:228 function"},
{(const void*)w20684, "storyview.js:62 answer"},
{(const void*)w20708, "careerview.js:69 function"},
{(const void*)g20936, "main.js:83 ask"}, {(const void*)w20936, "main.js:83 ask"},
{(const void*)w21026, "main.js:271 lampDown"},
{(const void*)w21035, "main.js:281 keyUp"},
{(const void*)w21070, "main.js:299 function"},
{(const void*)w21081, "main.js:300 function"},
{(const void*)w21257, "main.js:473 tel"},
{(const void*)w21275, "main.js:478 close"},
{(const void*)w21310, "main.js:500 function"},
{(const void*)w21351, "main.js:541 idleRev"},
{(const void*)endOf1, nullptr}};
extern const size_t PLACED1 = sizeof PLACES1 / sizeof(Place);
