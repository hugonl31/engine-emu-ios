#include "game.hpp"
// function 7493
Value w44(const Call& c) { (void)c;   const Value c2_6425 = c.fn->held_()[0];  const Value t405 = listOf(c[0]); Value x_6487 = element(t405, 0.0); Value y_6488 = element(t405, 1.0); Value i_6489 = c[1]; 
return (truthy(i_6489) ? ({ const Value t406 = c2_6425; ({ const Value t407[] = {x_6487, y_6488}; invoke(t406, NM(138), SITE(338), t407, uint32_t(2)); }); }) : ({ const Value t408 = c2_6425; ({ const Value t409[] = {x_6487, y_6488}; invoke(t408, NM(139), SITE(339), t409, uint32_t(2)); }); }));
}
// profile 7769
Value f58(Value sh2_6573) { Globals& G = *now_; 
if (truthy(get(sh2_6573, NM(164), SITE(410)))) {
return get(sh2_6573, NM(164), SITE(411));
}
Value o_6574 = ({ const Value t514 = G.LEVELS_241; ({ const Value t515[] = {Value(function(w59, "", 1, {sh2_6573}, 2))}; invoke(t514, NM(41), SITE(412), t515, uint32_t(1)); }); });
{ try {
(void)({ const Value t517 = o_6574; set(sh2_6573, NM(164), t517, SITE(413)); t517; });
}
 catch (Thrown& t516) { (void)t516; 
} }
return o_6574;
}
// function 7952
Value w73(const Call& c) { Globals& G = *now_; (void)c;   const Value kind3_6675 = c.fn->held_()[0]; const Value sh2_6673 = c.fn->held_()[1]; const Value all6_6677 = c.fn->held_()[2]; const Value name_6672 = c.fn->held_()[3];  Value l_6692 = c[0]; 
return Value(((less(lengthOf(l_6692, SITE(555)), Value(4.0), 1) && !f72(l_6692, sh2_6673, all6_6677, name_6672, kind3_6675)) && ({ Value t772 = ({ const Value t771[] = {l_6692}; call(G.round_254, undefined, t771, uint32_t(1)); }); less(t772, Value((equal(kind3_6675, TX(82)) ? 0.014 : 0.034)), 1); })));
}
// function 8067
Value w85(const Call& c) { (void)c;     Value p_6803 = c[0]; Value i_6804 = c[1]; 
return listed({element(p_6803, 0.0), add(element(p_6803, 1.0), Value(0.004))});
}
// r 14577
Value w231(const Call& c) { Globals& G = *now_; (void)c;   const Value o_8096 = c.fn->held_()[0];  Value n3_8128 = c[0]; 
return ({ const Value t3607[] = {get(o_8096, NM(72), SITE(2334)), n3_8128}; call(G.hash_29, undefined, t3607, uint32_t(2)); });
}
// function 25439
Value w674(const Call& c) { (void)c;     Value l_10661 = c[0]; 
return element(l_10661, 1.0);
}
// drive2 25961
Value f684(Value q2_10776, Value U2_10777, Value ds_10778, Value v_10779, Value len_10780, Value soft9_10781, Value tightest_10782) { Globals& G = *now_; if (missing(soft9_10781)) soft9_10781 = Value(2.5); if (missing(tightest_10782)) tightest_10782 = ({ const Value t11064[] = {len_10780}; call(G.tight_830, undefined, t11064, uint32_t(1)); }); 
double e_10783 = (G.BACK_829 * num(len_10780)); double ru_10784 = ({ Value t11066 = get(q2_10776, NM(818), SITE(7117)); (num(t11066) - (e_10783 * num(({ const Value t11065[] = {get(q2_10776, NM(819), SITE(7118))}; call(G.sin5_809, undefined, t11065, uint32_t(1)); })))); }); double rs_10785 = ({ Value t11068 = get(q2_10776, NM(81), SITE(7119)); (num(t11068) - (e_10783 * num(({ const Value t11067[] = {get(q2_10776, NM(819), SITE(7120))}; call(G.cos5_810, undefined, t11067, uint32_t(1)); })))); }); Value R3_10786 = (less(v_10779, Value(3.3), 0) ? tightest_10782 : ({ const Value t11069[] = {tightest_10782, Value(((num(v_10779) * num(v_10779)) / num(soft9_10781)))}; call(G.max5_812, undefined, t11069, uint32_t(2)); })); double E2_10787 = (num(U2_10777) - ru_10784);
Value turn4_10788 = undefined;
if (less(ds_10778, Value(0.0), 1)) {
{
Value ahead2_10790 = ({ const Value t11070[] = {Value(({ double t11073 = (0.8 * num(len_10780)); (t11073 * num(({ const Value t11071[] = {Value(1.0), Value((num(tightest_10782) / num(({ const Value t11072[] = {len_10780}; call(G.tight_830, undefined, t11072, uint32_t(1)); }))))}; call(G.min5_811, undefined, t11071, uint32_t(2)); }))); })), Value((less(v_10779, Value(4.0), 1) ? (num(v_10779) * 1.1) : 0.0))}; call(G.max5_812, undefined, t11070, uint32_t(2)); }); double a2_10791 = ({ double t11079 = std::atan2(E2_10787, num(({ const Value t11074[] = {({ const Value t11075[] = {Value(0.2), Value(({ double t11078 = (num(ahead2_10790) * num(ahead2_10790)); (t11078 - Jpow(num(({ const Value t11076[] = {({ const Value t11077[] = {Value(E2_10787)}; call(G.abs4_808, undefined, t11077, uint32_t(1)); }), Value((0.9 * num(ahead2_10790)))}; call(G.min5_811, undefined, t11076, uint32_t(2)); })), 2.0)); }))}; call(G.max5_812, undefined, t11075, uint32_t(2)); })}; call(G.sqrt4_814, undefined, t11074, uint32_t(1)); }))); (t11079 - num(get(q2_10776, NM(819), SITE(7121)))); });
(void)(turn4_10788 = ({ const Value t11080[] = {Value(((-num(ds_10778)) / num(R3_10786))), ({ const Value t11081[] = {Value((num(ds_10778) / num(R3_10786))), Value((({ double t11085 = (2.0 * num(({ const Value t11082[] = {Value(a2_10791)}; call(G.sin5_809, undefined, t11082, uint32_t(1)); }))); (t11085 / num(({ const Value t11083[] = {ahead2_10790, ({ const Value t11084[] = {Value(E2_10787)}; call(G.abs4_808, undefined, t11084, uint32_t(1)); })}; call(G.max5_812, undefined, t11083, uint32_t(2)); }))); }) * num(ds_10778)))}; call(G.min5_811, undefined, t11081, uint32_t(2)); })}; call(G.max5_812, undefined, t11080, uint32_t(2)); }));
}
} else {
{
Value most_10792 = (less(({ const Value t11091[] = {Value(E2_10787)}; call(G.abs4_808, undefined, t11091, uint32_t(1)); }), Value(0.02), 0) ? Value(0.0) : ({ const Value t11086[] = {Value(0.6), ({ const Value t11087[] = {({ const Value t11088[] = {Value(0.5), Value((1.0 - ({ Value t11090 = ({ const Value t11089[] = {Value(E2_10787)}; call(G.abs4_808, undefined, t11089, uint32_t(1)); }); (num(t11090) / (num(R3_10786) * 1.3)); })))}; call(G.max5_812, undefined, t11088, uint32_t(2)); })}; call(G.acos_813, undefined, t11087, uint32_t(1)); })}; call(G.min5_811, undefined, t11086, uint32_t(2)); })); double want_10793 = ((-num(({ const Value t11092[] = {Value(E2_10787)}; call(G.sign_815, undefined, t11092, uint32_t(1)); }))) * num(most_10792));
(void)(turn4_10788 = ({ const Value t11093[] = {Value((num(ds_10778) / num(R3_10786))), ({ const Value t11094[] = {Value(((-num(ds_10778)) / num(R3_10786))), Value((want_10793 - num(get(q2_10776, NM(819), SITE(7122)))))}; call(G.min5_811, undefined, t11094, uint32_t(2)); })}; call(G.max5_812, undefined, t11093, uint32_t(2)); }));
}
}
(void)({ const Value t11095 = q2_10776; const Value t11097 = get(t11095, NM(819), SITE(7123)); const Value t11098 = add(t11097, turn4_10788); set(t11095, NM(819), t11098, SITE(7124)); t11098; });
bool done2_10789 = (less(({ const Value t11099[] = {Value(E2_10787)}; call(G.abs4_808, undefined, t11099, uint32_t(1)); }), Value(0.03), 0) && less(({ const Value t11100[] = {get(q2_10776, NM(819), SITE(7125))}; call(G.abs4_808, undefined, t11100, uint32_t(1)); }), Value(0.02), 0));
if (done2_10789) {
(void)({ const double t11101 = 0.0; set(q2_10776, NM(819), Value(t11101), SITE(7126)); t11101; });
}
(void)({ const double t11104 = (rs_10785 + ({ Value t11103 = add(ds_10778, Value(e_10783)); (num(t11103) * num(({ const Value t11102[] = {get(q2_10776, NM(819), SITE(7127))}; call(G.cos5_810, undefined, t11102, uint32_t(1)); }))); })); set(q2_10776, NM(81), Value(t11104), SITE(7128)); t11104; });
(void)({ const Value t11107 = (done2_10789 ? U2_10777 : Value((ru_10784 + ({ Value t11106 = add(ds_10778, Value(e_10783)); (num(t11106) * num(({ const Value t11105[] = {get(q2_10776, NM(819), SITE(7129))}; call(G.sin5_809, undefined, t11105, uint32_t(1)); }))); })))); set(q2_10776, NM(818), t11107, SITE(7130)); t11107; });
return q2_10776;
}
// function 26805
Value w743(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value c2_11127 = c.fn->held_()[0];  const Value t11955 = listOf(c[0]); Value x_11156 = element(t11955, 0.0); Value y_11157 = element(t11955, 1.0); Value q2_11158 = c[1]; 
return ({ const Value t11956 = c2_11127; const Value t11957 = element(t11956, (truthy(q2_11158) ? TX(87) : TX(88))); ({ const Value t11958[] = {({ const Value t11959 = self; ({ const Value t11960[] = {x_11156}; invoke(t11959, NM(76), SITE(7673), t11960, uint32_t(1)); }); }), ({ const Value t11961 = self; ({ const Value t11962[] = {y_11157}; invoke(t11961, NM(198), SITE(7674), t11962, uint32_t(1)); }); })}; call(t11957, t11956, t11958, uint32_t(2)); }); });
}
// function 28094
static Sleeper g832(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_11577 = c[0]; 
Value v_11578 = (co_await Each{({ const Value t13212 = S37_11577; ({ const Value t13213[] = {made(SHAPE(176), {TX(913), TX(299), Value((num(({ const Value t13214 = get(get(S37_11577, NM(897), SITE(8391)), NM(826), SITE(8392)); !t13214.none() ? t13214 : Value(0.0); })) - 5.0))})}; invoke(t13212, NM(898), SITE(8393), t13213, uint32_t(1)); }); })});
if (!truthy(v_11578)) {
co_return undefined;
}
Value a2_11579 = ({ const Value t13215 = v_11578; ({ const Value t13216[] = {TX(653)}; invoke(t13215, NM(892), SITE(8394), t13216, uint32_t(1)); }); }); Value b_11580 = ({ const Value t13217 = v_11578; ({ const Value t13218[] = {TX(867), Value(0.8)}; invoke(t13217, NM(892), SITE(8395), t13218, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t13219 = S37_11577; ({ const Value t13220[] = {({ const Value t13221 = a2_11579; ({ const Value t13222[] = {Value((num(get(v_11578, NM(508), SITE(8396))) - 0.7)), get(v_11578, NM(77), SITE(8397))}; invoke(t13221, NM(886), SITE(8398), t13222, uint32_t(2)); }); }), ({ const Value t13223 = b_11580; ({ const Value t13224[] = {add(get(v_11578, NM(330), SITE(8399)), Value(0.8)), get(v_11578, NM(77), SITE(8400))}; invoke(t13223, NM(886), SITE(8401), t13224, uint32_t(2)); }); })}; invoke(t13219, NM(232), SITE(8402), t13220, uint32_t(2)); }); })});
(void)({ const double t13225 = 1.0; set(a2_11579, NM(85), Value(t13225), SITE(8403)); t13225; });
(void)({ const double t13226 = (-1.0); set(b_11580, NM(85), Value(t13226), SITE(8404)); t13226; });
(void)(co_await Each{({ const Value t13227 = S37_11577; ({ const Value t13228[] = {({ const Value t13229 = a2_11579; ({ const Value t13230[] = {TX(770), Value(6.0)}; invoke(t13229, NM(890), SITE(8405), t13230, uint32_t(2)); }); }), ({ const Value t13231 = b_11580; ({ const Value t13232[] = {TX(673), Value(6.0), made(SHAPE(92), {TX(762)})}; invoke(t13231, NM(890), SITE(8406), t13232, uint32_t(3)); }); })}; invoke(t13227, NM(232), SITE(8407), t13228, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t13233 = S37_11577; ({ const Value t13234[] = {({ const Value t13235 = a2_11579; ({ const Value t13236[] = {TX(743), Value(3.0)}; invoke(t13235, NM(890), SITE(8408), t13236, uint32_t(2)); }); }), ({ const Value t13237 = b_11580; ({ const Value t13238[] = {TX(452), Value(3.0)}; invoke(t13237, NM(890), SITE(8409), t13238, uint32_t(2)); }); })}; invoke(t13233, NM(232), SITE(8410), t13234, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t13239 = a2_11579; ({ const Value t13240[] = {TX(166), Value(4.0)}; invoke(t13239, NM(890), SITE(8411), t13240, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t13241[] = {S37_11577, a2_11579, b_11580, Value(8.0)}; call(G.chat_5348, undefined, t13241, uint32_t(4)); })});
(void)(co_await Each{({ const Value t13242 = S37_11577; ({ const Value t13243[] = {({ const Value t13244 = v_11578; ({ const Value t13245[] = {a2_11579}; invoke(t13244, NM(899), SITE(8412), t13245, uint32_t(1)); }); }), ({ const Value t13246 = v_11578; ({ const Value t13247[] = {b_11580, Value(0.6)}; invoke(t13246, NM(899), SITE(8413), t13247, uint32_t(2)); }); })}; invoke(t13242, NM(232), SITE(8414), t13243, uint32_t(2)); }); })});
(void)({ const Value t13248 = v_11578; invoke(t13248, NM(900), SITE(8415), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t13249 = S37_11577; ({ const Value t13250[] = {Value(1.5)}; invoke(t13249, NM(822), SITE(8416), t13250, uint32_t(1)); }); })});
(void)({ const Value t13251 = v_11578; invoke(t13251, NM(901), SITE(8417), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w832(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g832(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 28112
Value w834(const Call& c) { (void)c;     Value a2_11583 = c[0]; 
return ({ const Value t13273 = TX(915); set(a2_11583, NM(10), t13273, SITE(8428)); t13273; });
}
// function 28230
Value w857(const Call& c) { (void)c;   const Value d_11632 = c.fn->held_()[0]; const Value S37_11630 = c.fn->held_()[1];  Value a2_11634 = c[0]; Value i_11635 = c[1]; 
return ({ const Value t13545 = a2_11634; ({ const Value t13546[] = {({ Value t13547 = add(get(d_11632, NM(0), SITE(8612)), Value(0.8)); add(t13547, Value((num(i_11635) * 0.6))); }), get(S37_11630, NM(74), SITE(8613)), made(SHAPE(179), {Value(true)})}; invoke(t13545, NM(886), SITE(8614), t13546, uint32_t(3)); }); });
}
// n 28947
Value w982(const Call& c) { (void)c;     Value S37_11883 = c[0]; 
return ({ const Value t15067 = S37_11883; ({ const Value t15068[] = {Value(3.0), Value(4.0)}; invoke(t15067, NM(887), SITE(9681), t15068, uint32_t(2)); }); });
}
// function 28955
Value w987(const Call& c) { (void)c;     Value a2_11890 = c[0]; 
return ({ const Value t15110 = a2_11890; ({ const Value t15111[] = {TX(655), Value(5.0), made(SHAPE(92), {TX(795)})}; invoke(t15110, NM(890), SITE(9705), t15111, uint32_t(3)); }); });
}
// function 29330
static Sleeper g1048(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_12017 = c.fn->held_()[0]; const Value o_12018 = c.fn->held_()[1]; const Value x_12021 = c.fn->held_()[2]; Box* i_12020 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  
(void)(co_await Each{({ const Value t16032 = S37_12017; ({ const Value t16033[] = {Value(0.4)}; invoke(t16032, NM(822), SITE(10269), t16033, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t16034 = o_12018; ({ const Value t16035[] = {add(x_12021, Value((truthy(double(i32(num(i_12020->v)) & i32(1.0))) ? (-1.4) : 1.4))), get(S37_12017, NM(74), SITE(10270)), made(SHAPE(179), {Value(true)})}; invoke(t16034, NM(886), SITE(10271), t16035, uint32_t(3)); }); })});
co_return undefined;
}
Value w1048(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1048(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29643
Value w1081(const Call& c) { Globals& G = *now_; (void)c;   const Value D9_12103 = c.fn->held_()[0];  Value a2_12114 = c[0]; Value i_12115 = c[1]; 
return ({ const Value t16816 = a2_12114; ({ const Value t16817[] = {Value(({ double t16818 = (num(D9_12103) - 2.4); (t16818 - (num(i_12115) * 0.7)); })), get(G.Z_938, NM(79), SITE(10808))}; invoke(t16816, NM(886), SITE(10809), t16817, uint32_t(2)); }); });
}
// function 30119
static Sleeper g1126(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value e_12207 = c.fn->held_()[0]; const Value S37_12206 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t17661 = e_12207; ({ const Value t17662[] = {add(element(get(S37_12206, NM(288), SITE(11420)), 1.0), Value(6.0)), get(S37_12206, NM(74), SITE(11421)), made(SHAPE(169), {Value(1.2)})}; invoke(t17661, NM(886), SITE(11422), t17662, uint32_t(3)); }); })});
(void)({ const bool t17663 = true; set(e_12207, NM(896), Value(t17663), SITE(11423)); t17663; });
co_return undefined;
}
Value w1126(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1126(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30547
static Sleeper g1177(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value k_12318 = c.fn->held_()[0]; const Value q2_12321 = c.fn->held_()[1]; const Value i_12322 = c.fn->held_()[2]; const Value S37_12315 = c.fn->held_()[3]; const Value T4_12317 = c.fn->held_()[4];  
bool flies_12323 = (equal(k_12318, TX(978)) || equal(k_12318, TX(546))); Value X_12324 = get(q2_12321, NM(0), SITE(11930));
if (flies_12323) {
{
(void)({ const Value t18437 = add(add(X_12324, Value(11.0)), i_12322); set(q2_12321, NM(0), t18437, SITE(11931)); t18437; });
(void)({ const double t18438 = 5.0; set(q2_12321, NM(603), Value(t18438), SITE(11932)); t18438; });
(void)({ const double t18439 = (-1.0); set(q2_12321, NM(85), Value(t18439), SITE(11933)); t18439; });
(void)(co_await Each{({ const Value t18440 = q2_12321; ({ const Value t18441[] = {X_12324, Value(0.0), made(SHAPE(243), {Value(true)})}; invoke(t18440, NM(908), SITE(11934), t18441, uint32_t(3)); }); })});
}
} else {
{
(void)({ const Value t18443 = ({ Value t18442 = add(element(get(S37_12315, NM(288), SITE(11935)), 1.0), Value(1.0)); add(t18442, Value((num(i_12322) * 0.7))); }); set(q2_12321, NM(0), t18443, SITE(11936)); t18443; });
(void)(co_await Each{({ const Value t18444 = q2_12321; ({ const Value t18445[] = {X_12324, get(q2_12321, NM(74), SITE(11937)), made(SHAPE(169), {Value(1.0)})}; invoke(t18444, NM(886), SITE(11938), t18445, uint32_t(3)); }); })});
}
}
{ double n3_12325 = 0.0;
for (; (n3_12325 < 5.0); (n3_12325 = (n3_12325 + 1.0))) {
{
(void)(co_await Each{({ const Value t18447 = q2_12321; ({ const Value t18448[] = {({ Value t18451 = add(get(T4_12317, NM(0), SITE(11939)), Value(1.4)); add(t18451, ({ const Value t18449 = S37_12315; ({ const Value t18450[] = {Value(0.0), Value(1.4)}; invoke(t18449, NM(86), SITE(11940), t18450, uint32_t(2)); }); })); }), Value(({ double t18452 = (G.TZ_897 - 0.5); (t18452 + (num(i_12322) * 0.14)); })), made(SHAPE(169), {Value(0.6)})}; invoke(t18447, NM(886), SITE(11941), t18448, uint32_t(3)); }); })});
(void)({ const double t18453 = 1.0; set(q2_12321, NM(727), Value(t18453), SITE(11942)); t18453; });
(void)(co_await Each{({ const Value t18454 = S37_12315; ({ const Value t18455[] = {({ const Value t18456 = S37_12315; ({ const Value t18457[] = {Value(1.0), Value(2.5)}; invoke(t18456, NM(86), SITE(11943), t18457, uint32_t(2)); }); })}; invoke(t18454, NM(822), SITE(11944), t18455, uint32_t(1)); }); })});
(void)({ const double t18458 = 0.0; set(q2_12321, NM(727), Value(t18458), SITE(11945)); t18458; });
}
} }
if (flies_12323) {
{
(void)(co_await Each{({ const Value t18459 = q2_12321; ({ const Value t18460[] = {add(get(q2_12321, NM(0), SITE(11946)), Value(13.0)), Value(7.0), made(SHAPE(244), {Value(false)})}; invoke(t18459, NM(908), SITE(11947), t18460, uint32_t(3)); }); })});
(void)({ const bool t18461 = true; set(q2_12321, NM(896), Value(t18461), SITE(11948)); t18461; });
}
} else {
(void)(co_await Each{({ const Value t18462 = q2_12321; ({ const Value t18463[] = {Value(1.0), made(SHAPE(169), {Value(1.6)})}; invoke(t18462, NM(892), SITE(11949), t18463, uint32_t(2)); }); })});
}
co_return undefined;
}
Value w1177(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1177(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// of2 41206
Value f1551(Value k_14239, Value F6_14237) { 
return ({ const Value t24986 = ({ const Value t24984 = F6_14237; ({ const Value t24985[] = {Value(function(w1552, "", 1, {k_14239}, 2))}; invoke(t24984, NM(4), SITE(16385), t24985, uint32_t(1)); }); }); ({ const Value t24987[] = {Value(function(w1553, "", 1, {}, 2))}; invoke(t24986, NM(41), SITE(16386), t24987, uint32_t(1)); }); });
}
// function 41398
Value w1574(const Call& c) { (void)c;   const Value p_14263 = c.fn->held_()[0]; const Value tone3_14273 = c.fn->held_()[1]; const Value ctx_14255 = c.fn->held_()[2];  Value c2_14377 = c[0]; Value n3_14378 = c[1]; 
return ({ const Value t25477 = element(p_14263, add(TX(160), n3_14378)); !truthy(t25477) ? t25477 : ({ ({ const Value t25473 = ({ const Value t25472[] = {c2_14377}; call(tone3_14273, undefined, t25472, uint32_t(1)); }); set(ctx_14255, NM(131), t25473, SITE(16834)); t25473; }); ({ const double t25474 = 1.5; set(ctx_14255, NM(135), Value(t25474), SITE(16835)); t25474; }); (({ const Value t25475 = ctx_14255; ({ const Value t25476[] = {element(p_14263, add(TX(160), n3_14378))}; invoke(t25475, NM(136), SITE(16836), t25476, uint32_t(1)); }); })); }); });
}
// rag 42135
double f1608(double m3_14585) { 
double z_14586 = (std::sin(((m3_14585 * 127.1) + 3.7)) * 43758.5);
return (z_14586 - std::floor(z_14586));
}
// function 43805
Value w1697(const Call& c) { (void)c;   const Value z_15231 = c.fn->held_()[0]; const Value noise3_15199 = c.fn->held_()[1]; const Value sd_15203 = c.fn->held_()[2];  Value X_15232 = c[0]; 
return Value(({ double t27552 = (num(z_15231) - 0.2); (t27552 - (0.1 * num(({ const Value t27551[] = {sd_15203, Value((1754.0 + double(i32(num(z_15231)) | i32(0.0)))), Value((num(X_15232) / 5.0))}; call(noise3_15199, undefined, t27551, uint32_t(3)); })))); }));
}
// function 44090
Value w1761(const Call& c) { Globals& G = *now_; (void)c;   const bool flat9_15522 = truthy(c.fn->held_()[0]); const double X02_15527 = num(c.fn->held_()[1]); const double soft9_15518 = num(c.fn->held_()[2]); const double W6_15525 = num(c.fn->held_()[3]); const Value hx7_15523 = c.fn->held_()[4]; const double Y02_15528 = num(c.fn->held_()[5]); const double Hh_15526 = num(c.fn->held_()[6]); const Value css11_15490 = c.fn->held_()[7]; const Value mixc12_15491 = c.fn->held_()[8]; const Value BLACK22_15496 = c.fn->held_()[9]; const Value c2_15486 = c.fn->held_()[10]; const double r_15529 = num(c.fn->held_()[11]); const Value L2_15492 = c.fn->held_()[12]; const Value now3_15506 = c.fn->held_()[13];  Value k_15530 = c[0]; Value n3_15531 = c[1]; 
Value cx_15532 = (flat9_15522 ? Value(((X02_15527 + (soft9_15518 / 2.0)) + ((W6_15525 * num(add(n3_15531, Value(0.5)))) / 3.0))) : hx7_15523); double cy_15533 = (flat9_15522 ? (Y02_15528 + (Hh_15526 / 2.0)) : (Y02_15528 + ((Hh_15526 * num(add(n3_15531, Value(0.5)))) / 3.0))); bool on13_15534 = f1758(k_15530, now3_15506);
(void)({ const Value t27925 = (on13_15534 ? ({ const Value t27922[] = {element(G.LAMP3_1183, k_15530)}; call(css11_15490, undefined, t27922, uint32_t(1)); }) : ({ const Value t27923[] = {({ const Value t27924[] = {element(G.LAMP3_1183, k_15530), BLACK22_15496, Value(0.82)}; call(mixc12_15491, undefined, t27924, uint32_t(3)); })}; call(css11_15490, undefined, t27923, uint32_t(1)); })); set(c2_15486, NM(49), t27925, SITE(18512)); t27925; });
(void)({ const Value t27926 = c2_15486; invoke(t27926, NM(132), SITE(18513), nullptr, uint32_t(0)); });
(void)({ const Value t27927 = c2_15486; ({ const Value t27928[] = {cx_15532, Value(cy_15533), Value(r_15529), Value(0.0), Value(7.0)}; invoke(t27927, NM(146), SITE(18514), t27928, uint32_t(5)); }); });
(void)({ const Value t27929 = c2_15486; invoke(t27929, NM(134), SITE(18515), nullptr, uint32_t(0)); });
if (on13_15534) {
{
double R3_15535 = (r_15529 * (3.0 + (4.5 * num(get(L2_15492, NM(179), SITE(18516)))))); Value g_15536 = ({ const Value t27930 = c2_15486; ({ const Value t27931[] = {cx_15532, Value(cy_15533), Value(0.0), cx_15532, Value(cy_15533), Value(R3_15535)}; invoke(t27930, NM(236), SITE(18517), t27931, uint32_t(6)); }); });
(void)({ const Value t27932 = g_15536; ({ const Value t27933[] = {Value(0.0), ({ const Value t27934[] = {element(G.LAMP3_1183, k_15530), Value(0.55)}; call(css11_15490, undefined, t27934, uint32_t(2)); })}; invoke(t27932, NM(226), SITE(18518), t27933, uint32_t(2)); }); });
(void)({ const Value t27935 = g_15536; ({ const Value t27936[] = {Value(0.4), ({ const Value t27937[] = {element(G.LAMP3_1183, k_15530), Value(0.2)}; call(css11_15490, undefined, t27937, uint32_t(2)); })}; invoke(t27935, NM(226), SITE(18519), t27936, uint32_t(2)); }); });
(void)({ const Value t27938 = g_15536; ({ const Value t27939[] = {Value(1.0), ({ const Value t27940[] = {element(G.LAMP3_1183, k_15530), Value(0.0)}; call(css11_15490, undefined, t27940, uint32_t(2)); })}; invoke(t27938, NM(226), SITE(18520), t27939, uint32_t(2)); }); });
(void)({ const Value t27941 = g_15536; set(c2_15486, NM(49), t27941, SITE(18521)); t27941; });
(void)({ const Value t27942 = c2_15486; ({ const Value t27943[] = {Value((num(cx_15532) - R3_15535)), Value((cy_15533 - R3_15535)), Value((2.0 * R3_15535)), Value((2.0 * R3_15535))}; invoke(t27942, NM(235), SITE(18522), t27943, uint32_t(4)); }); });
}
}
return undefined;
}
// function 45753
Value w1794(const Call& c) { (void)c;   const Value a2_16203 = c.fn->held_()[0];  Value q2_16242 = c[0]; 
return Value((equal(get(q2_16242, NM(9), SITE(19079)), TX(1587)) && less(get(a2_16203, NM(1181), SITE(19080)), Value(0.015), 1)));
}
// w 48855
Value f1856(double x_16856, double n3_16857) { 
double i_16858 = Jmin((n3_16857 - 2.0), std::floor(x_16856)); double t_16859 = (x_16856 - i_16858); double u_16860 = (1.0 - t_16859);
return listed({Value(i_16858), Value(((((-0.5) * t_16859) * u_16860) * u_16860)), Value((1.0 + ((t_16859 * t_16859) * ((1.5 * t_16859) - 2.5)))), Value((1.0 + ((u_16860 * u_16860) * ((1.5 * u_16860) - 2.5)))), Value(((((-0.5) * u_16860) * t_16859) * t_16859))});
}
// function 51326
Value w1946(const Call& c) { (void)c;   const Value l_17919 = c.fn->held_()[0];  Value a2_17945 = c[0]; Value __17946 = c[1]; Value i_17947 = c[2]; 
return ((Jmod(num(i_17947), 5.0) == 3.0) ? Value(Jmax(num(a2_17945), num(element(l_17919, i_17947)))) : a2_17945);
}
// function 51470
Value w1965(const Call& c) { Globals& G = *now_; (void)c;   Box* tone3_17186 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value i_18048 = c.fn->held_()[1]; Box* L2_17146 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* ground4_17179 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* airy2_17184 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value st4_17096 = c.fn->held_()[5]; Box* here3_17117 = reinterpret_cast<Box*>(c.fn->held_()[6].b);  Value q2_18069 = c[0]; 
return ({ const Value t34297[] = {({ const Value t34298[] = {({ Value t34301 = get(i_18048, NM(74), SITE(22138)); f2114(t34301, ({ const Value t34299 = L2_17146->v; ({ const Value t34300[] = {q2_18069}; invoke(t34299, NM(350), SITE(22139), t34300, uint32_t(1)); }); }), ground4_17179, L2_17146, airy2_17184, st4_17096, here3_17117); }), get(L2_17146->v, NM(62), SITE(22140)), Value((0.5 * (1.0 - num(get(L2_17146->v, NM(223), SITE(22141))))))}; call(G.mixc_1313, undefined, t34298, uint32_t(3)); })}; call(G.css_1312, undefined, t34297, uint32_t(1)); });
}
// lum2 52920
Value f2054(Value X_18721, Box* L2_17146, Value hot4_18710) { Globals& G = *now_; 
return ({ const Value t35887[] = {Value(({ double t35889 = (0.55 + (0.45 * (1.0 - num(get(L2_17146->v, NM(292), SITE(23047)))))); (t35889 + (0.45 * num(({ const Value t35888[] = {X_18721}; call(hot4_18710, undefined, t35888, uint32_t(1)); })))); }))}; call(G.clamp_25, undefined, t35887, uint32_t(1)); });
}
// span6 53317
Value f2088(double z2_18934, Box* s2_17116, Box* carX_17120, Value box10_17094, Box* dz_17106, Box* f3_17114, Box* right_17124) { 
return listed({Value(((num(s2_17116->v) - (({ double t36662 = (num(carX_17120->v) - num(get(box10_17094, NM(0), SITE(23503)))); (t36662 * num(add(Value(z2_18934), dz_17106->v))); }) / num(f3_17114->v))) - 1.0)), add(add(s2_17116->v, Value((({ double t36663 = (num(right_17124->v) - num(carX_17120->v)); (t36663 * num(add(Value(z2_18934), dz_17106->v))); }) / num(f3_17114->v)))), Value(1.0))});
}
// function 50384
Value w2141(const Call& c) { (void)c;   Box* X12_17222 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* X02_17221 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value i_19234 = c[0]; 
return Value(((equal(get(i_19234, NM(9), SITE(23653)), TX(42)) && less(Value((num(get(i_19234, NM(81), SITE(23654))) - 260.0)), X12_17222->v, 0)) && less(add(get(i_19234, NM(82), SITE(23655)), Value(260.0)), X02_17221->v, 1)));
}
// function 57033
Value w2275(const Call& c) { (void)c;     Value q2_20009 = c[0]; 
return Value((truthy(get(q2_20009, NM(1037), SITE(24638))) ? 1.0 : 0.0));
}
// win3 64469
Value f2450(double a2_21183, double n3_21184, Value K_21168, Value P14_21169, Value x_21172, Value mat5_21170, Value s2_21171, Value lit6_21177) { Globals& G = *now_; 
(void)({ const Value t40814[] = {K_21168, P14_21169, add(x_21172, Value(a2_21183)), Value(1.0), Value(1.1), Value(0.95), ({ const Value t40815[] = {listed({Value(58.0), Value(64.0), Value(70.0)})}; call(mat5_21170, undefined, t40815, uint32_t(1)); }), Value(((num(s2_21171) * 3.0) + n3_21184)), lit6_21177, ({ const Value t40816[] = {P14_21169}; call(G.all2_1831, undefined, t40816, uint32_t(1)); })}; call(G.window2_1822, undefined, t40814, uint32_t(10)); });
if (truthy(({ const Value t40817[] = {P14_21169}; call(G.all2_1831, undefined, t40817, uint32_t(1)); }))) {
(void)({ const Value t40818 = P14_21169; ({ const Value t40819[] = {listed({listed({listed({add(add(x_21172, Value(a2_21183)), Value(0.55)), Value(1.0)}), listed({add(add(x_21172, Value(a2_21183)), Value(0.55)), Value(1.95)})})}), ({ const Value t40820 = K_21168; ({ const Value t40821[] = {G.BLACK8_1826, Value(0.4)}; invoke(t40820, NM(188), SITE(26139), t40821, uint32_t(2)); }); }), Value(0.6)}; invoke(t40818, NM(205), SITE(26140), t40819, uint32_t(3)); }); });
}
return undefined;
}
// function 67717
Value w2568(const Call& c) { (void)c;   const Value stacks2_22050 = c.fn->held_()[0]; const bool isles2_22049 = truthy(c.fn->held_()[1]);  Value q2_22067 = c[0]; 
return ({ const Value t42566 = (truthy(stacks2_22050) ? get(q2_22067, NM(1514), SITE(27257)) : (isles2_22049 ? get(q2_22067, NM(1110), SITE(27258)) : get(q2_22067, NM(1515), SITE(27259)))); truthy(t42566) ? t42566 : Value(0.0); });
}
// function 70016
Value w2647(const Call& c) { (void)c;   const double X_22746 = num(c.fn->held_()[0]);  Value q2_22748 = c[0]; 
return Value((equal(get(q2_22748, NM(140), SITE(28199)), TX(1855)) && (std::fabs((num(get(q2_22748, NM(81), SITE(28200))) - X_22746)) < 78.0)));
}
// sells 70216
Value f2658(double a2_22885, double b_22886, double h4_22887, Value P14_22870, bool open10_22880, Value K_22869, Value L2_22876, Value wood4_22882, double i_22873, Value mat5_22872, bool big3_22877, Value r_22871, double X_22875, double w_22878) { Globals& G = *now_; 
(void)({ const Value t44399 = P14_22870; ({ const Value t44400[] = {Value(a2_22885), Value(0.1), Value((b_22886 - a2_22885)), Value(h4_22887), (open10_22880 ? ({ const Value t44401 = K_22869; ({ const Value t44402[] = {({ const Value t44403 = K_22869; ({ const Value t44404[] = {({ const Value t44405 = L2_22876; ({ const Value t44406[] = {listed({Value(60.0), Value(48.0), Value(42.0)})}; invoke(t44405, NM(229), SITE(28306), t44406, uint32_t(1)); }); }), listed({Value(255.0), Value(206.0), Value(136.0)}), Value((0.75 * num(get(L2_22876, NM(179), SITE(28307)))))}; invoke(t44403, NM(189), SITE(28308), t44404, uint32_t(3)); }); })}; invoke(t44401, NM(188), SITE(28309), t44402, uint32_t(1)); }); }) : wood4_22882)}; invoke(t44399, NM(204), SITE(28310), t44400, uint32_t(5)); }); });
if (open10_22880) {
{ double e_22888 = 0.0;
for (; (e_22888 < ((b_22886 - a2_22885) / 0.8)); (e_22888 = (e_22888 + 1.0))) {
{
double x_22889 = ((a2_22885 + 0.2) + (e_22888 * 0.78)); Value k_22890 = ({ const Value t44408[] = {Value(i_22873), Value(e_22888)}; call(G.hash_29, undefined, t44408, uint32_t(2)); });
if (less(k_22890, Value(0.55), 0)) {
(void)({ const Value t44409 = P14_22870; ({ const Value t44410[] = {Value(x_22889), Value((h4_22887 - 1.1)), Value(0.5), Value(1.0), ({ const Value t44411[] = {({ Value t44412 = G.FRUIT3_1968; element(t44412, Jmod(double(i32((i_22873 + e_22888)) & i32(255.0)), 5.0)); })}; call(mat5_22872, undefined, t44411, uint32_t(1)); }), Value(false)}; invoke(t44409, NM(204), SITE(28311), t44410, uint32_t(6)); }); });
} else {
(void)({ const Value t44413 = P14_22870; ({ const Value t44414[] = {Value(x_22889), Value(0.1), Value(0.6), Value((0.5 + (0.4 * num(k_22890)))), ({ const Value t44415[] = {listed({Value(150.0), Value(116.0), Value(82.0)})}; call(mat5_22872, undefined, t44415, uint32_t(1)); }), Value(false)}; invoke(t44413, NM(204), SITE(28312), t44414, uint32_t(6)); }); });
}
}
} }
} else {
if (big3_22877) {
(void)({ const Value t44416 = P14_22870; ({ const Value t44417[] = {({ const Value t44418 = global(NM(126), SITE(28313)); ({ const Value t44419[] = {made(SHAPE(9), {Value(8.0)}), Value(function(w2659, "", 2, {Value(a2_22885), Value(b_22886), Value(h4_22887)}, 2))}; invoke(t44418, NM(127), SITE(28314), t44419, uint32_t(2)); }); }), ({ const Value t44420[] = {K_22869, Value(0.3)}; call(G.shade5_1987, undefined, t44420, uint32_t(2)); }), Value(0.6)}; invoke(t44416, NM(205), SITE(28315), t44417, uint32_t(3)); }); });
}
}
if ((open10_22880 && less(({ const Value t44421[] = {Value(11.0)}; call(r_22871, undefined, t44421, uint32_t(1)); }), Value(0.6), 0))) {
(void)({ const Value t44422 = K_22869; ({ const Value t44423[] = {Value((X_22875 + (w_22878 * (0.25 + (0.5 * num(({ const Value t44424[] = {Value(12.0)}; call(r_22871, undefined, t44424, uint32_t(1)); }))))))), Value(60.0), ({ Obj* t44425 = object(3); copyInto(t44425, ({ const Value t44426 = K_22869; ({ const Value t44427[] = {Value(i_22873)}; invoke(t44426, NM(323), SITE(28316), t44427, uint32_t(1)); }); })); t44425->put(NM(84), (less(({ const Value t44428[] = {Value(13.0)}; call(r_22871, undefined, t44428, uint32_t(1)); }), Value(0.5), 0) ? TX(847) : TX(48))); t44425->put(NM(85), Value((less(({ const Value t44429[] = {Value(14.0)}; call(r_22871, undefined, t44429, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))); Value{t44425}; })}; invoke(t44422, NM(96), SITE(28317), t44423, uint32_t(3)); }); });
}
return undefined;
}
// citystreet 70498
Value f2681(Value K_23102) { Globals& G = *now_; 
const Value t44877 = K_23102; needObject(t44877); Value world_23103 = get(t44877, NM(90), SITE(28550)); Value right_23104 = get(t44877, NM(264), SITE(28551)); Value box10_23105 = get(t44877, NM(204), SITE(28552)); Value PX_23106 = get(t44877, NM(260), SITE(28553)); Value PY_23107 = get(t44877, NM(261), SITE(28554)); Value f3_23108 = get(t44877, NM(154), SITE(28555)); Value dz_23109 = get(t44877, NM(249), SITE(28556)); Value s2_23110 = get(t44877, NM(81), SITE(28557)); Value around_23111 = get(t44877, NM(173), SITE(28558)); Value clearOf_23112 = get(t44877, NM(269), SITE(28559)); Value c2_23113 = get(t44877, NM(99), SITE(28560)); double z_23114 = 62.0; double m3_23115 = (num(f3_23108) / num(add(Value(z_23114), dz_23109))); double G14_23116 = 24.0; double a2_23117 = (std::floor(((num(s2_23110) - ((({ Value t44879 = ({ const Value t44878[] = {s2_23110, Value(z_23114)}; call(PX_23106, undefined, t44878, uint32_t(2)); }); (num(t44879) - num(get(box10_23105, NM(0), SITE(28561)))); }) + 40.0) / m3_23115)) / G14_23116)) - 1.0); double b_23118 = std::ceil((num(add(s2_23110, Value((((num(right_23104) - num(({ const Value t44880[] = {s2_23110, Value(z_23114)}; call(PX_23106, undefined, t44880, uint32_t(2)); }))) + 40.0) / m3_23115)))) / G14_23116)); Value mat5_23119 = ({ const Value t44881[] = {K_23102}; call(G.near6_1913, undefined, t44881, uint32_t(1)); }); Value ink_23120 = ({ const Value t44882 = K_23102; ({ const Value t44883[] = {get(K_23102, NM(195), SITE(28562)), Value(0.6)}; invoke(t44882, NM(188), SITE(28563), t44883, uint32_t(2)); }); }); Value wide3_23121 = made(SHAPE(428), {Value(26.0), Value(21.0), Value(25.0), Value(18.0), Value(9.0)});
(void)({ const double t44884 = 0.9; set(c2_23113, NM(135), Value(t44884), SITE(28564)); t44884; });
{ Box* i_23123 = box(Value(a2_23117));
for (bool t44885 = false;; t44885 = true) { if (t44885) { i_23123 = box(i_23123->v); (i_23123->v = Value((num(i_23123->v) + 1.0)));
 } if (!less(i_23123->v, Value(b_23118), 2)) break;
{
double X_23124 = (num(i_23123->v) * G14_23116); Value r_23125 = Value(function(w2682, "r", 1, {world_23103, Value(reinterpret_cast<uint64_t>(i_23123), 0)}, 2)); Value t2_23126 = ({ const Value t44886 = around_23111; ({ const Value t44887[] = {Value(function(w2683, "", 1, {Value(X_23124)}, 2))}; invoke(t44886, NM(326), SITE(28565), t44887, uint32_t(1)); }); });
if (truthy(({ const bool t44891 = ((!truthy(t2_23126) || less(f2682(Value(0.0), world_23103, i_23123), Value(0.97), 1)) || !truthy(({ const Value t44888[] = {Value((X_23124 + 11.0)), Value(27.0)}; call(clearOf_23112, undefined, t44888, uint32_t(2)); }))); t44891 ? Value(t44891) : ({ const Value t44889 = around_23111; ({ const Value t44890[] = {Value(function(w2684, "", 1, {Value(X_23124), wide3_23121}, 2))}; invoke(t44889, NM(8), SITE(28566), t44890, uint32_t(1)); }); }); }))) {
continue;
}
Value x_23127 = ({ const Value t44892[] = {Value(X_23124), Value(z_23114)}; call(PX_23106, undefined, t44892, uint32_t(2)); }); Value y_23128 = add(({ const Value t44893[] = {({ const Value t44894 = world_23103; ({ const Value t44895[] = {Value((X_23124 + 11.0))}; invoke(t44894, NM(338), SITE(28567), t44895, uint32_t(1)); }); }), Value(z_23114)}; call(PY_23107, undefined, t44893, uint32_t(2)); }), Value(2.0));
(void)({ const Value t44896[] = {K_23102, glue({TX(1877), i_23123->v}), x_23127, y_23128, Value(m3_23115), listed({Value((-6.0)), Value(130.0), Value((G14_23116 + 22.0)), Value(2.0)}), Value(function(w2685, "", 2, {r_23125, Value(reinterpret_cast<uint64_t>(i_23123), 0), Value(G14_23116), Value(X_23124)}, 2)), Value(function(w2686, "", 1, {x_23127, y_23128, Value(m3_23115), ink_23120}, 2))}; call(G.kept4_1368, undefined, t44896, uint32_t(8)); });
}
} }
Value t_23122 = ({ const Value t44897 = around_23111; ({ const Value t44898[] = {Value(function(w2687, "", 1, {s2_23110}, 2))}; invoke(t44897, NM(326), SITE(28568), t44898, uint32_t(1)); }); });
if (truthy(t_23122)) {
(void)f2675(K_23102, t_23122);
}
return undefined;
}
// pick7 71927
double f2710(Value u_23376, Value i_23362) { 
return ({ double t45372 = (double(i32((num(u_23376) * 2.0)) | i32(0.0)) * 2.0); (t45372 + double(i32(num(i_23362)) & i32(1.0))); });
}
// function 71961
Value w2713(const Call& c) { (void)c;   const Value X_23391 = c.fn->held_()[0];  Value q2_23400 = c[0]; 
return Value(((equal(get(q2_23400, NM(9), SITE(28893)), TX(97)) && less(X_23391, get(q2_23400, NM(81), SITE(28894)), 1)) && less(X_23391, get(q2_23400, NM(82), SITE(28895)), 0)));
}
// function 71996
Value w2717(const Call& c) { (void)c;   const double w_23397 = num(c.fn->held_()[0]); const double h4_23425 = num(c.fn->held_()[1]);  Value __23427 = c[0]; Value e_23428 = c[1]; 
return listed({listed({Value((1.0 + (((w_23397 - 2.0) * num(add(e_23428, Value(1.0)))) / 6.0))), Value(5.0)}), listed({Value((1.0 + (((w_23397 - 2.0) * num(add(e_23428, Value(1.0)))) / 6.0))), Value(h4_23425)})});
}
// function 78560
Value w2822(const Call& c) { (void)c;   const double x_24417 = num(c.fn->held_()[0]);  Value __24418 = c[0]; Value e_24419 = c[1]; 
return listed({listed({Value(((x_24417 - 0.7) + (num(e_24419) * 0.35))), Value(0.1)}), listed({Value(((x_24417 - 0.7) + (num(e_24419) * 0.35))), Value(2.7)})});
}
// who 83175
Value w2880(const Call& c) { (void)c;   const Value K_24872 = c.fn->held_()[0]; const double X_24876 = num(c.fn->held_()[1]); const double z_24877 = num(c.fn->held_()[2]); const Value Q_24873 = c.fn->held_()[3]; const Value i_24879 = c.fn->held_()[4];  Value k_24890 = c[0]; Value x_24891 = c[1]; Value t48763 = c[2]; if (t48763.undef()) t48763 = Value(object()); Value o_24892 = t48763; Value t48764 = c[3]; if (t48764.undef()) t48764 = Value(0.0); Value up6_24893 = t48764; Value t48765 = c[4]; if (t48765.undef()) t48765 = Value(0.0); Value dz_24894 = t48765; 
Value q2_24895 = ({ Obj* t48766 = object(3); copyInto(t48766, f2916(Value(f2877(k_24890, Q_24873, i_24879)))); copyInto(t48766, o_24892); t48766->put(NM(1), Value(Jmod(f2877(k_24890, Q_24873, i_24879), 97.0))); Value{t48766}; });
if ((({ Value t48767 = get(o_24892, NM(107), SITE(30807)); equal(t48767, ({ 0.0; undefined; })); }) && less(get(q2_24895, NM(107), SITE(30808)), Value(0.8), 0))) {
(void)({ const double t48768 = 0.94; set(q2_24895, NM(107), Value(t48768), SITE(30809)); t48768; });
}
(void)({ Value t48770 = add(Value(X_24876), x_24891); double t48771 = (num(add(Value(z_24877), dz_24894)) - 0.15); f2919(K_24872, t48770, Value(t48771), q2_24895, (num(add(add(({ const Value t48769 = get(o_24892, NM(603), SITE(30810)); truthy(t48769) ? t48769 : Value(0.0); }), up6_24893), Value(0.3))) - 0.3)); });
return undefined;
}
// function 83759
Value w2938(const Call& c) { (void)c;   const Value draw4_25330 = c.fn->held_()[0]; const Value w_25327 = c.fn->held_()[1]; const Value h4_25328 = c.fn->held_()[2]; const Value sd_25329 = c.fn->held_()[3];  Value B8_25331 = c[0]; 
return ({ const Value t49759[] = {B8_25331, w_25327, h4_25328, sd_25329}; call(draw4_25330, undefined, t49759, uint32_t(4)); });
}
// G14 85916
Value f3136(double X_26645, Value K_26632) { 
return ({ const Value t52813 = get(K_26632, NM(90), SITE(33297)); ({ const Value t52814[] = {Value(X_26645)}; invoke(t52813, NM(338), SITE(33298), t52814, uint32_t(1)); }); });
}
// function 87016
Value w3171(const Call& c) { (void)c;   Box* q2_26886 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value __26887 = c[0]; Value e_26888 = c[1]; 
return listed({Value(((-24.6) + (num(e_26888) * 0.54))), Value(({ double t53411 = (0.02 + (num(q2_26886->v) * 0.035)); (t53411 + (0.012 * std::sin(num(({ double t53410 = (num(e_26888) * 0.9); add(Value(t53410), q2_26886->v); }))))); }))});
}
// function 89312
Value w3275(const Call& c) { (void)c;   const Value key7_27644 = c.fn->held_()[0];  Value q2_27699 = c[0]; 
return ({ const Value t54962 = element(q2_27699, key7_27644); truthy(t54962) ? t54962 : Value(0.0); });
}
// function 89541
Value w3291(const Call& c) { (void)c;   const Value a2_27866 = c.fn->held_()[0]; const double w_27867 = num(c.fn->held_()[1]);  Value __27881 = c[0]; Value e_27882 = c[1]; 
return listed({listed({a2_27866, Value((0.3 + (num(e_27882) * 0.34)))}), listed({add(a2_27866, Value(w_27867)), Value((0.3 + (num(e_27882) * 0.34)))})});
}
// function 91384
Value w3462(const Call& c) { (void)c;   const double y_29105 = num(c.fn->held_()[0]); const double a2_29095 = num(c.fn->held_()[1]); const Value L__29103 = c.fn->held_()[2]; const Value w_29099 = c.fn->held_()[3]; const Value K_29093 = c.fn->held_()[4]; const Value e_29104 = c.fn->held_()[5]; const Value s2_29097 = c.fn->held_()[6]; const double d_29106 = num(c.fn->held_()[7]);  Value i_29116 = c[0]; 
return listed({listed({Value(f3461((0.2 + (num(i_29116) * 0.17)), a2_29095, L__29103, w_29099)), Value(((y_29105 + f3460((0.2 + (num(i_29116) * 0.17)), K_29093, e_29104, s2_29097, d_29106, L__29103)) + 0.28))}), listed({Value(f3461((0.24 + (num(i_29116) * 0.17)), a2_29095, L__29103, w_29099)), Value((y_29105 + f3460((0.2 + (num(i_29116) * 0.17)), K_29093, e_29104, s2_29097, d_29106, L__29103)))}), listed({Value(f3461((0.2 + (num(i_29116) * 0.17)), a2_29095, L__29103, w_29099)), Value(((y_29105 + f3460((0.2 + (num(i_29116) * 0.17)), K_29093, e_29104, s2_29097, d_29106, L__29103)) - 0.28))})});
}
// way2 95949
Value f3541(double i_29682, double k_29683, Value X_29673) { 
Value a2_29684 = element(X_29673, i_29682); Value b_29685 = element(X_29673, k_29683);
if ((!truthy(a2_29684) || !truthy(b_29685))) {
return null;
}
double x_29686 = ({ Value t60022 = element(b_29685, 0.0); (num(t60022) - num(element(a2_29684, 0.0))); }); double z_29687 = ({ Value t60023 = element(b_29685, 2.0); (num(t60023) - num(element(a2_29684, 2.0))); }); double d_29688 = ({ const double t60024 = Jhypot(x_29686, z_29687); truthy(t60024) ? t60024 : 1.0; });
return listed({Value(((-z_29687) / d_29688)), Value((x_29686 / d_29688))});
}
// b1 98433
Value f3672(Value q2_30454) { 
return (truthy(get(q2_30454, NM(191), SITE(38474))) ? get(get(q2_30454, NM(191), SITE(38468)), NM(169), SITE(38469)) : ({ Value t61605 = get(get(q2_30454, NM(81), SITE(38470)), NM(169), SITE(38471)); add(t61605, get(get(q2_30454, NM(81), SITE(38472)), NM(827), SITE(38473))); }));
}
// feet 99826
Value f3796(Value A3_31274, Value st4_31275) { Globals& G = *now_; 
Value m3_31276 = get(get(A3_31274, NM(32), SITE(39234)), NM(63), SITE(39235)); double d_31277 = ({ Value t62797 = get(m3_31276, NM(81), SITE(39236)); (num(t62797) - num(get(st4_31275, NM(81), SITE(39237)))); });
if (((d_31277 < (-8.0)) || (d_31277 > 60.0))) {
return undefined;
}
Value g_31278 = get(get(A3_31274, NM(278), SITE(39238)), NM(192), SITE(39239)); Value l_31279 = ({ const Value t62799 = A3_31274; Value t62798 = get(t62799, NM(1674), SITE(39240)); if (!truthy(t62798)) { t62798 = ({ const Value t62800[] = {Value((num(lengthOf(G.BOXES2_3072, SITE(39242))) * 54.0))}; construct(global(NM(485), SITE(39243)), t62800, uint32_t(1)); }); set(t62799, NM(1674), t62798, SITE(39241)); } t62798; }); Value e_31280 = get(A3_31274, NM(772), SITE(39244));
double j_31281 = 0.0;
for (Walk t62801(G.BOXES2_3072); t62801.next();) { Value o_31282 = t62801.now();
for (Walk t62802(G.CORNER_3071); t62802.next();) { const Value t62803 = listOf(t62802.now()); Value u_31283 = element(t62803, 0.0); Value v_31284 = element(t62803, 1.0);
{
Value p_31285 = ({ const Value t62804 = get(A3_31274, NM(1405), SITE(39245)); ({ const Value t62805[] = {({ Value t62807 = ({ Value t62806 = get(m3_31276, NM(81), SITE(39246)); add(t62806, Value((G.FIRST3_3033 / 2.0))); }); add(t62807, Value((num(v_31284) * 0.36))); }), add(o_31282, Value((num(u_31283) * 0.27))), Value(0.012)}; invoke(t62804, NM(794), SITE(39247), t62805, uint32_t(3)); }); });
(void)({ double t62811 = ({ const double t62809 = j_31281; j_31281 = (t62809 + 1.0); t62809; }); ({ const double t62810 = ({ Value t62808 = element(p_31285, 0.0); (num(t62808) - num(element(e_31280, 0.0))); }); put(l_31279, Value(t62811), Value(t62810)); t62810; }); });
(void)({ double t62815 = ({ const double t62813 = j_31281; j_31281 = (t62813 + 1.0); t62813; }); ({ const double t62814 = ({ Value t62812 = element(p_31285, 1.0); (num(t62812) - num(element(e_31280, 1.0))); }); put(l_31279, Value(t62815), Value(t62814)); t62814; }); });
(void)({ double t62819 = ({ const double t62817 = j_31281; j_31281 = (t62817 + 1.0); t62817; }); ({ const double t62818 = ({ Value t62816 = element(p_31285, 2.0); (num(t62816) - num(element(e_31280, 2.0))); }); put(l_31279, Value(t62819), Value(t62818)); t62818; }); });
(void)({ const Value t62821 = u_31283; put(l_31279, Value(({ const double t62820 = j_31281; j_31281 = (t62820 + 1.0); t62820; })), t62821); t62821; });
(void)({ const Value t62823 = v_31284; put(l_31279, Value(({ const double t62822 = j_31281; j_31281 = (t62822 + 1.0); t62822; })), t62823); t62823; });
(void)({ const double t62825 = 0.02; put(l_31279, Value(({ const double t62824 = j_31281; j_31281 = (t62824 + 1.0); t62824; })), Value(t62825)); t62825; });
(void)({ const double t62827 = 0.022; put(l_31279, Value(({ const double t62826 = j_31281; j_31281 = (t62826 + 1.0); t62826; })), Value(t62827)); t62827; });
(void)({ const double t62829 = 0.025; put(l_31279, Value(({ const double t62828 = j_31281; j_31281 = (t62828 + 1.0); t62828; })), Value(t62829)); t62829; });
(void)({ const double t62831 = 0.62; put(l_31279, Value(({ const double t62830 = j_31281; j_31281 = (t62830 + 1.0); t62830; })), Value(t62831)); t62831; });
}
}
}
(void)({ const Value t62832 = g_31278; ({ const Value t62833[] = {get(g_31278, NM(1675), SITE(39248))}; invoke(t62832, NM(1676), SITE(39249), t62833, uint32_t(1)); }); });
(void)({ const Value t62834 = g_31278; ({ const Value t62835[] = {Value(false)}; invoke(t62834, NM(1677), SITE(39250), t62835, uint32_t(1)); }); });
(void)({ const Value t62836 = get(A3_31274, NM(278), SITE(39251)); ({ const Value t62837[] = {TX(2291)}; invoke(t62836, NM(568), SITE(39252), t62837, uint32_t(1)); }); });
(void)({ const Value t62838 = g_31278; ({ const Value t62839[] = {element(get(get(get(get(get(A3_31274, NM(278), SITE(39253)), NM(571), SITE(39254)), NM(59), SITE(39255)), NM(818), SITE(39256)), NM(6), SITE(39257)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t62838, NM(1678), SITE(39258), t62839, uint32_t(4)); }); });
(void)({ const Value t62840 = get(A3_31274, NM(278), SITE(39259)); ({ const Value t62841[] = {TX(2291), l_31279, Value(j_31281)}; invoke(t62840, NM(757), SITE(39260), t62841, uint32_t(3)); }); });
(void)({ const Value t62842 = g_31278; ({ const Value t62843[] = {Value(true)}; invoke(t62842, NM(1677), SITE(39261), t62843, uint32_t(1)); }); });
return undefined;
}
Value w3796(const Call& c) { (void)c;  return Value(f3796(c[0], c[1])); }
// at 102035
Value w3877(const Call& c) { Globals& G = *now_; (void)c;   const double k_31697 = num(c.fn->held_()[0]); const double W6_31698 = num(c.fn->held_()[1]); const Value top2_31702 = c.fn->held_()[2]; const Value low9_31703 = c.fn->held_()[3];  Value x_31719 = c[0]; 
Value i_31720 = ({ const Value t63448[] = {Value(Jround(((num(x_31719) * k_31697) + 4.0))), Value(4.0), Value((W6_31698 - 5.0))}; call(G.clamp_25, undefined, t63448, uint32_t(3)); });
Value t_31721 = element(top2_31702, i_31720);
for (Walk t63449(listed({Value((num(i_31720) - 1.0)), add(i_31720, Value(1.0))})); t63449.next();) { Value e_31722 = t63449.now();
(void)(t_31721 = Value(({ Value t63451 = t_31721; Jmax(num(t63451), num(({ const Value t63450 = element(top2_31702, e_31722); !t63450.none() ? t63450 : Value(0.0); }))); })));
}
return listed({t_31721, element(low9_31703, i_31720)});
}
// function 102515
Value w3984(const Call& c) { (void)c;   const double tw_31770 = num(c.fn->held_()[0]); const double kE_31772 = num(c.fn->held_()[1]); const double S37_31760 = num(c.fn->held_()[2]); const double sideY_31769 = num(c.fn->held_()[3]); const double th_31771 = num(c.fn->held_()[4]); const double TT_31762 = num(c.fn->held_()[5]);  Value v_32271 = c[0]; 
return ({ double t64517 = (-num(element(v_32271, 0.0))); f3916(Value(t64517), element(v_32271, 1.0), Value(1.0), tw_31770, kE_31772, S37_31760, sideY_31769, th_31771, TT_31762); });
}
// stern 105273
Value f4073(Value P14_32736, double top2_32737, Value o_32738) { Globals& G = *now_; if (missing(o_32738)) o_32738 = Value(object()); 
Value w_32739 = ({ const Value t65348 = get(o_32738, NM(32), SITE(40566)); !t65348.none() ? t65348 : Value(118.0); }); Value y_32740 = ({ const Value t65349 = get(o_32738, NM(33), SITE(40567)); !t65349.none() ? t65349 : Value((top2_32737 - 20.0)); }); Value t_32741 = ({ const Value t65350 = get(o_32738, NM(67), SITE(40568)); truthy(t65350) ? t65350 : TX(1685); });
(void)({ const Value t65351 = P14_32736; ({ const Value t65352[] = {({ const Value t65353[] = {Value((num(w_32739) - 54.0)), Value(20.0), Value((num(w_32739) - 4.0)), Value((top2_32737 - 6.0)), Value(1.0)}; call(G.bx_3162, undefined, t65353, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t65351, NM(169), SITE(40569), t65352, uint32_t(2)); }); });
(void)({ const Value t65354 = P14_32736; ({ const Value t65355[] = {({ const Value t65356[] = {Value(34.0), Value(46.0), Value(42.0), Value(top2_32737)}; call(G.bx_3162, undefined, t65356, uint32_t(4)); }), TX(2304)}; invoke(t65354, NM(169), SITE(40570), t65355, uint32_t(2)); }); });
(void)({ const Value t65357[] = {P14_32736, Value((top2_32737 - 12.0)), w_32739}; call(G.deck2_3246, undefined, t65357, uint32_t(3)); });
(void)({ const Value t65358 = P14_32736; ({ const Value t65359[] = {({ const Value t65360[] = {Value((num(w_32739) - 44.0)), Value((num(y_32740) - 14.0)), w_32739, add(y_32740, Value(2.0)), Value(2.0)}; call(G.bx_3162, undefined, t65360, uint32_t(5)); }), TX(2304)}; invoke(t65358, NM(169), SITE(40571), t65359, uint32_t(2)); }); });
(void)({ const Value t65361[] = {P14_32736, listed({listed({Value((num(w_32739) - 42.0)), Value((num(y_32740) - 12.0))}), listed({Value((num(w_32739) - 2.0)), Value((num(y_32740) - 12.0))}), listed({Value((num(w_32739) - 2.0)), y_32740}), listed({Value((num(w_32739) - 42.0)), y_32740})}), TX(2319), Value(false), Value(1.0), TX(2304)}; call(G.lam_5878, undefined, t65361, uint32_t(6)); });
if (!equal(get(o_32738, NM(545), SITE(40572)), Value(0.0))) {
{
Value d_32742 = ({ const Value t65362[] = {Value(((-num(w_32739)) + 8.0)), Value(42.0), Value((num(w_32739) - 8.0)), Value(53.0), Value(2.0)}; call(G.bx_3162, undefined, t65362, uint32_t(5)); });
(void)({ const Value t65363 = P14_32736; ({ const Value t65364[] = {d_32742, TX(2318)}; invoke(t65363, NM(154), SITE(40573), t65364, uint32_t(2)); }); });
(void)({ const Value t65365 = P14_32736; ({ const Value t65366[] = {d_32742, Value(42.0), Value(53.0), listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(1.0), TX(1551), Value(0.2)})})}; invoke(t65365, NM(192), SITE(40574), t65366, uint32_t(4)); }); });
}
}
(void)({ const Value t65367[] = {P14_32736, Value((num(y_32740) - 6.0)), t_32741, ({ const Value t65368 = get(o_32738, NM(1723), SITE(40575)); !t65368.none() ? t65368 : Value(((-num(w_32739)) * 0.28)); }), get(o_32738, NM(255), SITE(40576))}; call(G.plate3_5882, undefined, t65367, uint32_t(5)); });
return undefined;
}
// function 127058
Value w4154(const Call& c) { Globals& G = *now_; (void)c;     Value p2_33242 = c[0]; 
return ({ const Value t66538[] = {p2_33242, Value(0.3)}; call(G.leaf3_3783, undefined, t66538, uint32_t(2)); });
}
// function 137534
Value w4239(const Call& c) { (void)c;   const Value s2_33786 = c.fn->held_()[0];  Value h5_33791 = c[0]; 
return Value((less(s2_33786, get(h5_33791, NM(100), SITE(41882)), 3) && less(s2_33786, get(h5_33791, NM(169), SITE(41883)), 2)));
}
// on13 139118
Value f4252(Value f3_33939, Box* canHave2_33864, Value place6_33929) { 
return ({ const Value t67868 = ({ const Value t67867[] = {place6_33929}; call(canHave2_33864->v, undefined, t67867, uint32_t(1)); }); ({ const Value t67869[] = {f3_33939}; invoke(t67868, NM(241), SITE(42082), t67869, uint32_t(1)); }); });
}
// function 140257
Value w4438(const Call& c) { Globals& G = *now_; (void)c;     Value x_34489 = c[0]; Value y_34490 = c[1]; 
return Value(({ Value t69614 = get(element(G.CARS3_4143, x_34489), NM(1878), SITE(43679)); (num(t69614) - num(get(element(G.CARS3_4143, y_34490), NM(1878), SITE(43680)))); }));
}
// function 140260
Value w4441(const Call& c) { Globals& G = *now_; (void)c;     Value k_34494 = c[0]; 
return ({ Value t69618; t69618 = ({ const Value t69619 = element(G.LAND_4256, k_34494); if (t69619.none()) goto L69617; get(t69619, NM(1420), SITE(43684)); }); L69617: t69618; });
}
// function 141508
Value w4491(const Call& c) { (void)c;     Value __34670 = c[0]; Value k3_34671 = c[1]; 
return k3_34671;
}
// giveFan 142112
bool f4542(Value s2_34892, Value o_34893) { Globals& G = *now_; 
if (truthy(({ const Value t71265 = ({ const bool t71262 = !truthy(element(G.CARS3_4143, 33.0)); t71262 ? Value(t71262) : get(get(s2_34892, NM(1815), SITE(45406)), NM(2016), SITE(45407)); }); truthy(t71265) ? t71265 : Value(!truthy(({ const Value t71263 = get(o_34893, NM(1829), SITE(45408)); ({ const Value t71264[] = {TX(3296)}; invoke(t71263, NM(241), SITE(45409), t71264, uint32_t(1)); }); }))); }))) {
return false;
}
(void)({ Value t71267 = get(s2_34892, NM(1815), SITE(45411)); ({ const Value t71266 = get(s2_34892, NM(368), SITE(45410)); set(t71267, NM(2016), t71266, SITE(45412)); t71266; }); });
Value c2_34894 = f4381(s2_34892, Value(33.0), Value(0.0));
(void)({ const Value t71268 = global(NM(2), SITE(45413)); ({ const Value t71269[] = {c2_34894, made(SHAPE(731), {Value(1.0), Value(98.0), Value(98.0), Value(98.0), Value(98.0), Value(array()), made(SHAPE(669), {TX(2797), Value(95.0)})})}; invoke(t71268, NM(400), SITE(45414), t71269, uint32_t(2)); }); });
(void)({ const Value t71270 = get(s2_34892, NM(1363), SITE(45415)); ({ const Value t71271[] = {c2_34894}; invoke(t71270, NM(5), SITE(45416), t71271, uint32_t(1)); }); });
(void)({ const Value t71272[] = {s2_34892, glue({TX(3310), ({ const Value t71273[] = {Value(33.0)}; call(G.carName_4149, undefined, t71273, uint32_t(1)); }), TX(3311)}), TX(2606)}; call(G.note_4199, undefined, t71272, uint32_t(3)); });
return true;
}
// function 142129
Value w4546(const Call& c) { Globals& G = *now_; (void)c;     Value c3_34900 = c[0]; 
return ({ const Value t71337[] = {c3_34900}; call(G.winterCar_4329, undefined, t71337, uint32_t(1)); });
}
// function 142257
Value w4572(const Call& c) { (void)c;     Value x_34959 = c[0]; Value y_34960 = c[1]; 
return Value(({ Value t71586 = ({ const Value t71582 = regex(TX(3368), ""); ({ const Value t71583[] = {x_34959}; invoke(t71582, NM(186), SITE(45681), t71583, uint32_t(1)); }); }); (num(t71586) - num(({ const Value t71584 = regex(TX(3368), ""); ({ const Value t71585[] = {y_34960}; invoke(t71584, NM(186), SITE(45682), t71585, uint32_t(1)); }); }))); }));
}
// row7 142260
Value f4576(Value r_34969, Value s2_34929) { Globals& G = *now_; 
return ({ const Value t71591[] = {get(get(r_34969, NM(524), SITE(45689)), NM(18), SITE(45690)), listed({TX(3369), get(get(r_34969, NM(524), SITE(45691)), NM(167), SITE(45692))}), made(SHAPE(737), {({ const Value t71592[] = {get(r_34969, NM(524), SITE(45693)), s2_34929}; call(G.shortly_4336, undefined, t71592, uint32_t(2)); }), get(r_34969, NM(1963), SITE(45694)), get(r_34969, NM(820), SITE(45695))})}; call(G.go_4342, undefined, t71591, uint32_t(3)); });
}
Value w4576(const Call& c) { (void)c; const Value s2_34929 = c.fn->held_()[0]; return Value(f4576(c[0], s2_34929)); }
// down3 144100
Value f4700(Value c2_35426, Value what_35427) { Globals& G = *now_; 
const Value t72616 = c2_35426; needObject(t72616); Value G14_35428 = get(t72616, NM(398), SITE(46381)); Value up6_35429 = ({ const Value t72617[] = {G14_35428}; call(G.heightFor_4416, undefined, t72617, uint32_t(1)); }); Value X_35430 = ({ const Value t72618[] = {get(G14_35428, NM(204), SITE(46382)), Value((num(get(G14_35428, NM(99), SITE(46383))) - 1.1)), add(get(G14_35428, NM(99), SITE(46384)), Value(1.1))}; call(G.clamp33_4409, undefined, t72618, uint32_t(3)); }); double d_35431 = (({ Value t72619 = get(G14_35428, NM(204), SITE(46385)); less(t72619, get(G14_35428, NM(99), SITE(46386)), 1); }) ? (-1.0) : 1.0); double y02_35432 = (num(add(up6_35429, get(G14_35428, NM(503), SITE(46387)))) - 0.03); double y12_35433 = 0.19; Value x_35434 = add(X_35430, Value((d_35431 * 0.66))); bool clu_35435 = equal(what_35427, TX(2548)); double s2_35436 = (equal(what_35427, TX(2547)) ? 1.0 : 0.0);
return made(SHAPE(758), {what_35427, listed({add(X_35430, Value((d_35431 * 0.2))), Value(0.72), Value(1.9)}), Value(4.9), listed({Value(1.2), Value(3.9)}), listed({listed({Value(1.9), ({ const Value t72620 = get(c2_35426, NM(1322), SITE(46388)); truthy(t72620) ? t72620 : get(c2_35426, NM(877), SITE(46389)); }), what_35427})}), listed({listed({Value(0.02), TX(3642)}), listed({Value(0.92), TX(3643), Value(0.0), Value(0.5), Value(1.84)}), listed({Value(3.36), TX(190)}), listed({Value(3.8), TX(190)}), listed({Value(4.22), TX(3642)})}), Value(function(w4701, "at", 1, {Value(y02_35432), Value(y12_35433), c2_35426, x_35434, Value(d_35431), X_35430, up6_35429, G14_35428, Value(clu_35435)}, 0))});
}
// pipe3 144162
Value f4718(Value c2_35481) { Globals& G = *now_; 
const Value t72705 = c2_35481; needObject(t72705); Value G14_35482 = get(t72705, NM(398), SITE(46428)); Value up6_35483 = ({ const Value t72706[] = {G14_35482}; call(G.heightFor_4416, undefined, t72706, uint32_t(1)); }); double X_35484 = ({ Value t72708 = add(get(G14_35482, NM(509), SITE(46429)), Value(0.5)); Jmax(num(t72708), (({ Value t72707 = get(get(G14_35482, NM(508), SITE(46430)), NM(0), SITE(46431)); (num(t72707) - num(get(get(G14_35482, NM(508), SITE(46432)), NM(97), SITE(46433)))); }) - 0.02)); }); double y02_35485 = (num(add(up6_35483, get(G14_35482, NM(503), SITE(46434)))) - 0.08); double d_35486 = 1.0; double x_35487 = (X_35484 + 0.86); double fl_35488 = (num(get(G14_35482, NM(509), SITE(46435))) - 0.5); Value HITS_35489 = listed({Value(0.16), Value(0.56)});
return made(SHAPE(758), {TX(3641), listed({Value((X_35484 + 0.1)), Value(0.72), Value(1.8)}), Value(4.8), listed({Value(0.8), Value(3.6)}), listed({listed({Value(1.2), ({ const Value t72709 = get(c2_35481, NM(1322), SITE(46436)); truthy(t72709) ? t72709 : get(c2_35481, NM(877), SITE(46437)); }), TX(3641)})}), ({ Arr* t72710 = array(3); spread(t72710, ({ const Value t72711[] = {HITS_35489, TX(3646)}; call(G.cue_4404, undefined, t72711, uint32_t(2)); })); t72710->push(listed({Value(1.08), TX(3647)})); spread(t72710, ({ const Value t72712[] = {({ const Value t72713[] = {Value(2.95), Value(4.8)}; call(G.backs2_4400, undefined, t72713, uint32_t(2)); }), TX(3642)}; call(G.cue_4404, undefined, t72712, uint32_t(2)); })); Value{t72710}; }), Value(function(w4719, "at", 1, {c2_35481, Value(x_35487), Value(d_35486), Value(y02_35485), Value(X_35484), HITS_35489, up6_35483, Value(fl_35488)}, 0))});
}
// function 144461
Value w4741(const Call& c) { (void)c;   const Value w_35562 = c.fn->held_()[0]; const Value k_35559 = c.fn->held_()[1]; const Value X_35560 = c.fn->held_()[2]; const Value P14_35557 = c.fn->held_()[3];  Value p2_35586 = c[0]; 
double L2_35587 = (num(w_35562) / num(k_35559));
(void)({ const Value t72941 = p2_35586; ({ const Value t72942[] = {Value(0.0), Value(0.0), Value(L2_35587), Value(0.2), TX(3686)}; invoke(t72941, NM(97), SITE(46554), t72942, uint32_t(5)); }); });
(void)({ const Value t72943 = p2_35586; ({ const Value t72944[] = {listed({listed({Value(0.0), Value(0.02)}), listed({Value(L2_35587), Value(0.02)})}), TX(3687), Value(0.012)}; invoke(t72943, NM(156), SITE(46555), t72944, uint32_t(3)); }); });
{ double a2_35588 = (Jmod((num(({ const Value t72946[] = {get(P14_35557, NM(99), SITE(46556))}; call(X_35560, undefined, t72946, uint32_t(1)); })) / num(k_35559)), 1.5) - 1.5);
for (; (a2_35588 < L2_35587); (void)(a2_35588 = (a2_35588 + 1.5))) {
{
(void)({ const Value t72947 = p2_35586; ({ const Value t72948[] = {Value((a2_35588 + 0.02)), Value((-0.42)), Value(0.14), Value(0.5), TX(3688)}; invoke(t72947, NM(97), SITE(46557), t72948, uint32_t(5)); }); });
(void)({ const Value t72949 = p2_35586; ({ const Value t72950[] = {listed({listed({Value((a2_35588 + 0.16)), Value((-0.4))}), listed({Value((a2_35588 + 0.52)), Value(0.02)})}), TX(3688), Value(0.07)}; invoke(t72949, NM(156), SITE(46558), t72950, uint32_t(3)); }); });
(void)({ const Value t72951 = p2_35586; ({ const Value t72952[] = {listed({listed({Value((a2_35588 + 0.02)), Value((-0.4))}), listed({Value((a2_35588 - 0.34)), Value(0.02)})}), TX(3688), Value(0.07)}; invoke(t72951, NM(156), SITE(46559), t72952, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 145384
Value w4818(const Call& c) { (void)c;     Value q2_35871 = c[0]; 
return Value((num(q2_35871) * 0.8));
}
// function 146117
Value w4863(const Call& c) { (void)c;     Value p3_36029 = c[0]; 
(void)({ const Value t74318 = p3_36029; ({ const Value t74319[] = {Value(0.0), Value(0.0), Value(0.5), Value(0.36), TX(2437), Value(1.0), Value(0.03)}; invoke(t74318, NM(97), SITE(47265), t74319, uint32_t(7)); }); });
for (Walk t74320(listed({Value(0.1), Value(0.36)})); t74320.next();) { Value a2_36030 = t74320.now();
(void)({ const Value t74321 = p3_36029; ({ const Value t74322[] = {a2_36030, Value(0.0), Value(0.04), Value(0.36), TX(3937), Value(0.0)}; invoke(t74321, NM(97), SITE(47266), t74322, uint32_t(6)); }); });
}
(void)({ const Value t74323 = p3_36029; ({ const Value t74324[] = {Value(0.25), Value(0.36), Value(0.06), Value(0.0), Value(M_PI), TX(3937), Value(0.02)}; invoke(t74323, NM(146), SITE(47267), t74324, uint32_t(7)); }); });
(void)({ const Value t74325 = p3_36029; ({ const Value t74326[] = {TX(3938), Value(0.25), Value(0.2), Value(0.05), TX(3939)}; invoke(t74325, NM(93), SITE(47268), t74326, uint32_t(5)); }); });
(void)({ const Value t74327 = p3_36029; ({ const Value t74328[] = {TX(3940), Value(0.25), Value(0.13), Value(0.038), TX(3939)}; invoke(t74327, NM(93), SITE(47269), t74328, uint32_t(5)); }); });
return undefined;
}
// function 146203
Value w4872(const Call& c) { (void)c;     Value p2_36049 = c[0]; 
(void)({ const Value t74364 = p2_36049; ({ const Value t74365[] = {Value((-0.06)), Value((-0.09)), Value(1.04), Value(0.07), TX(3950)}; invoke(t74364, NM(97), SITE(47289), t74365, uint32_t(5)); }); });
(void)({ const Value t74366 = p2_36049; ({ const Value t74367[] = {Value((-0.04)), Value((-0.04)), Value(1.0), Value(0.8), TX(3951)}; invoke(t74366, NM(97), SITE(47290), t74367, uint32_t(5)); }); });
return undefined;
}
// function 146308
Value w4900(const Call& c) { (void)c;     Value p3_36090 = c[0]; 
(void)({ const Value t74522 = p3_36090; ({ const Value t74523[] = {Value((-0.012)), Value(0.0), Value(0.024), Value(0.28), TX(3755), Value(1.0), Value(0.008)}; invoke(t74522, NM(97), SITE(47365), t74523, uint32_t(7)); }); });
(void)({ const Value t74524 = p3_36090; ({ const Value t74525[] = {Value((-0.06)), Value(0.26), Value(0.12), Value(0.045), TX(2393), Value(1.0), Value(0.008)}; invoke(t74524, NM(97), SITE(47366), t74525, uint32_t(7)); }); });
(void)({ const Value t74526 = p3_36090; ({ const Value t74527[] = {Value((-0.02)), Value(0.29), Value(0.04), Value(0.02), TX(3993), Value(0.0)}; invoke(t74526, NM(97), SITE(47367), t74527, uint32_t(6)); }); });
return undefined;
}
// function 147887
Value w5105(const Call& c) { Globals& G = *now_; (void)c;     Value p2_36686 = c[0]; 
return ({ const Value t75793 = p2_36686; ({ const Value t75794[] = {listed({listed({Value((-0.05)), Value(0.0)}), listed({Value(0.06), Value((-0.01))}), listed({Value((-0.03)), Value(0.07)})}), TX(4167), G.INK14_4563, Value(0.005)}; invoke(t75793, NM(571), SITE(48156), t75794, uint32_t(4)); }); });
}
// function 148091
Value w5134(const Call& c) { (void)c;   const Value wx_36830 = c.fn->held_()[0]; const Value h4_36827 = c.fn->held_()[1]; const Value y_36835 = c.fn->held_()[2]; const Value k_36834 = c.fn->held_()[3]; const double l_36837 = num(c.fn->held_()[4]); const double W6_36839 = num(c.fn->held_()[5]); const double r_36838 = num(c.fn->held_()[6]); const Value t_36832 = c.fn->held_()[7];  Value p2_36849 = c[0]; 
(void)({ const Value t76102 = p2_36849; ({ const Value t76103[] = {wx_36830, Value(1.12), Value(0.8), Value(0.82), null, Value(1.0), Value(0.0), Value(0.012)}; invoke(t76102, NM(97), SITE(48374), t76103, uint32_t(8)); }); });
double deep4_36850 = (((num(h4_36827) - num(y_36835)) / num(k_36834)) + 0.1);
(void)({ const Value t76104 = p2_36849; ({ const Value t76105[] = {Value(l_36837), Value((-deep4_36850)), Value(W6_36839), Value(deep4_36850), TX(4206), Value(0.0)}; invoke(t76104, NM(97), SITE(48375), t76105, uint32_t(6)); }); });
(void)({ const Value t76106 = p2_36849; ({ const Value t76107[] = {Value(l_36837), Value((-0.42)), Value(W6_36839), Value(0.13), ({ const Value t76108 = p2_36849; ({ const Value t76109[] = {Value(0.0), Value((-0.42)), Value(0.0), Value((-0.29)), listed({Value(0.0), TX(3537)}), listed({Value(1.0), TX(4207)})}; invoke(t76108, NM(192), SITE(48376), t76109, uint32_t(6)); }); }), Value(1.0)}; invoke(t76106, NM(97), SITE(48377), t76107, uint32_t(6)); }); });
{ double a2_36852 = (std::floor((l_36837 / 0.09)) * 0.09);
for (; (a2_36852 < r_36838); (void)(a2_36852 = (a2_36852 + 0.09))) {
(void)({ const Value t76111 = p2_36849; ({ const Value t76112[] = {listed({listed({Value(a2_36852), Value((-0.41))}), listed({Value((a2_36852 + 0.045)), Value((-0.3))})}), TX(4208), Value(0.008)}; invoke(t76111, NM(156), SITE(48378), t76112, uint32_t(3)); }); });
} }
(void)({ const Value t76113 = p2_36849; ({ const Value t76114[] = {Value(l_36837), Value((-0.1)), Value(W6_36839), Value(0.1), TX(2404), Value(1.0)}; invoke(t76113, NM(97), SITE(48379), t76114, uint32_t(6)); }); });
{ double a2_36853 = (std::floor((l_36837 / 0.075)) * 0.075);
for (; (a2_36853 < r_36838); (void)(a2_36853 = (a2_36853 + 0.075))) {
(void)({ const Value t76116 = p2_36849; ({ const Value t76117[] = {Value((a2_36853 + 0.012)), Value((-0.085)), Value(0.048), Value(0.07), TX(4206), Value(0.0)}; invoke(t76116, NM(97), SITE(48380), t76117, uint32_t(6)); }); });
} }
(void)({ const Value t76118 = p2_36849; ({ const Value t76119[] = {listed({listed({Value(l_36837), Value(0.0)}), listed({Value(r_36838), Value(0.0)})}), TX(2428), Value(0.014)}; invoke(t76118, NM(156), SITE(48381), t76119, uint32_t(3)); }); });
{ double a2_36854 = ((std::floor((l_36837 / 1.5)) * 1.5) + 0.4);
for (; (a2_36854 < r_36838); (void)(a2_36854 = (a2_36854 + 1.5))) {
(void)({ const Value t76121 = p2_36849; ({ const Value t76122[] = {Value(a2_36854), Value((-0.29)), Value(0.07), Value(0.19), TX(2368), Value(1.0)}; invoke(t76121, NM(97), SITE(48382), t76122, uint32_t(6)); }); });
} }
double f3_36851 = Jmod((num(t_36832) * 0.9), 1.0);
{ double a2_36855 = (std::floor((l_36837 / 0.8)) * 0.8); double n3_36856 = 0.0;
for (; (a2_36855 < r_36838); (void)(a2_36855 = (a2_36855 + 0.8)), (n3_36856 = (n3_36856 + 1.0))) {
{
double u_36857 = Jmod((f3_36851 + (n3_36856 * 0.37)), 1.0);
(void)({ const Value t76124 = p2_36849; ({ const Value t76125[] = {listed({listed({Value((a2_36855 + 0.3)), Value(((-0.14) - (u_36857 * 0.1)))}), listed({Value((a2_36855 + 0.3)), Value(((-0.2) - (u_36857 * 0.1)))})}), glue({TX(4209), Value((0.28 * std::sin((u_36857 * M_PI)))), TX(74)}), Value(0.01)}; invoke(t76124, NM(156), SITE(48383), t76125, uint32_t(3)); }); });
}
} }
return undefined;
}
// at 148340
Value w5198(const Call& c) { Globals& G = *now_; (void)c;   const Value x02_37078 = c.fn->held_()[0]; const double sx_37079 = num(c.fn->held_()[1]); const Value y_37080 = c.fn->held_()[2]; const Value c2_37076 = c.fn->held_()[3];  Value t_37081 = c[0]; 
Value u_37082 = ({ const Value t76498[] = {t_37081, Value(0.7), Value(1.4)}; call(G.S21_4622, undefined, t76498, uint32_t(3)); }); Value hx7_37083 = ({ const Value t76499[] = {add(x02_37078, Value(0.42)), Value((sx_37079 + 0.04)), u_37082}; call(G.mix26_4618, undefined, t76499, uint32_t(3)); }); Value hy2_37084 = ({ const Value t76500[] = {Value(1.12), add(y_37080, Value(0.09)), u_37082}; call(G.mix26_4618, undefined, t76500, uint32_t(3)); }); Value m3_37085 = ({ Value t76501 = get(c2_37076, NM(877), SITE(48573)); Value t76502 = listed({listed({Value(0.0), x02_37078, TX(3792)}), listed({Value(1.55), x02_37078, TX(166), made(SHAPE(92), {TX(3642)})}), listed({Value(3.2), x02_37078, TX(3792)})}); f4697(t_37081, t76501, t76502, made(SHAPE(171), {Value(1.0)})); });
(void)({ const Value t76503 = made(SHAPE(889), {Value((less(t_37081, Value(1.55), 0) ? (0.5 * num(u_37082)) : (less(t_37081, Value(3.2), 0) ? 0.62 : 0.1)))}); set(m3_37085, NM(601), t76503, SITE(48574)); t76503; });
if (less(t_37081, Value(1.55), 0)) {
(void)f4698(m3_37085, hx7_37083, hy2_37084, made(SHAPE(766), {Value(1.0)}));
} else {
if (less(t_37081, Value(3.2), 0)) {
(void)f4698(m3_37085, Value(sx_37079), ({ Value t76505 = add(y_37080, Value(0.14)); add(t76505, Value((0.03 * num(({ const Value t76504[] = {t_37081, Value(1.62)}; call(G.swing2_4399, undefined, t76504, uint32_t(2)); }))))); }), undefined);
} else {
(void)f4698(m3_37085, add(x02_37078, Value(0.4)), Value(1.05), undefined);
}
}
return made(SHAPE(879), {made(SHAPE(890), {Value(({ Value t76508 = ({ const Value t76506[] = {t_37081, Value(0.06), Value(0.42)}; call(G.S21_4622, undefined, t76506, uint32_t(3)); }); (num(t76508) * (1.0 - num(({ const Value t76507[] = {t_37081, Value(3.45), Value(3.85)}; call(G.S21_4622, undefined, t76507, uint32_t(3)); })))); }))}), listed({m3_37085}), (less(t_37081, Value(3.6), 0) ? listed({Value(function(w5199, "", 1, {hx7_37083, hy2_37084, t_37081}, 2))}) : Value(array()))});
}
// function 149258
Value w5246(const Call& c) { (void)c;   const Value R3_37274 = c.fn->held_()[0];  Value v_37283 = c[0]; Value i_37284 = c[1]; 
return Value((num(v_37283) - num(element(get(R3_37274, NM(764), SITE(48790)), i_37284))));
}
// way 62
Value w5456(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return (truthy(get(self, NM(1866), SITE(51320))) ? TX(4610) : (truthy(({ const Value t79321 = ({ const Value t79320 = ({ const Value t79316 = regex(TX(4612), ""); ({ const Value t79317[] = {get(global(NM(2296), SITE(51312)), NM(363), SITE(51313))}; invoke(t79316, NM(186), SITE(51314), t79317, uint32_t(1)); }); }); !truthy(t79320) ? t79320 : ({ const Value t79318 = get(global(NM(2296), SITE(51315)), NM(2297), SITE(51316)); ({ const Value t79319[] = {TX(4613)}; invoke(t79318, NM(325), SITE(51317), t79319, uint32_t(1)); }); }); }); !truthy(t79321) ? t79321 : Value(!equal(get(global(NM(2296), SITE(51318)), NM(2298), SITE(51319)), TX(4614))); })) ? TX(4611) : (truthy(get(global(NM(1080), SITE(51310)), NM(2295), SITE(51311))) ? TX(2981) : TX(26))));
}
// function 246
Value w5486(const Call& c) { (void)c;   const Value b_38112 = c.fn->held_()[0]; const Value a2_38114 = c.fn->held_()[1]; const Value i_38113 = c.fn->held_()[2];  Value v_38115 = c[0]; 
return Value((less(v_38115, b_38112, 2) && less(v_38115, ({ const Value t79633 = element(a2_38114, (num(i_38113) - 1.0)); truthy(t79633) ? t79633 : Value(0.0); }), 1)));
}
// function 1715
Value w5645(const Call& c) { (void)c;   const double dot2_38869 = num(c.fn->held_()[0]); const double minus_38870 = num(c.fn->held_()[1]); const double n3_38868 = num(c.fn->held_()[2]);  Value a2_38878 = c[0]; Value c2_38879 = c[1]; 
return add(a2_38878, Value((equal(c2_38879, TX(2621)) ? dot2_38869 : (equal(c2_38879, TX(1356)) ? minus_38870 : n3_38868))));
}
// draw 1883
Value w5665(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_38997 = c[0]; Value trace3_38998 = c[1]; 
Value x_38999 = ({ const Value t81547 = get(self, NM(81), SITE(53291)); invoke(t81547, NM(1193), SITE(53292), nullptr, uint32_t(0)); });
if (!truthy(x_38999)) {
return undefined;
}
const Value t81548 = get(self, NM(81), SITE(53293)); needObject(t81548); Value w_39000 = get(t81548, NM(32), SITE(53294)); Value h4_39001 = get(t81548, NM(155), SITE(53295)); bool two6_39002 = equal(({ Value t81550; t81550 = ({ const Value t81551 = get(self, NM(898), SITE(53296)); if (t81551.none()) goto L81549; get(t81551, NM(9), SITE(53297)); }); L81549: t81550; }), TX(3328)); double a2_39003 = (two6_39002 ? 60.0 : 0.0); double b_39004 = (two6_39002 ? 180.0 : 240.0); double base9_39005 = (num(h4_39001) - 20.0); double H5_39006 = (base9_39005 - 18.0);
Value pk_39007 = Value(0.0); double at11_39008 = 0.0;
{ double i_39012 = a2_39003;
for (; (i_39012 < b_39004); (i_39012 = (i_39012 + 1.0))) {
if (({ Value t81553 = element(trace3_38998, i_39012); less(t81553, pk_39007, 1); })) {
{
(void)(pk_39007 = element(trace3_38998, i_39012));
(void)(at11_39008 = i_39012);
}
}
} }
(void)({ const Value t81554 = self; const Value t81556 = get(t81554, NM(38), SITE(53298)); const Value t81557 = add(t81556, Value((({ double t81558 = Jmax(20.0, (num(pk_39007) * 1.12)); (t81558 - num(get(self, NM(38), SITE(53299)))); }) * 0.08))); set(t81554, NM(38), t81557, SITE(53300)); t81557; });
(void)({ const Value t81559 = get(self, NM(81), SITE(53301)); ({ const Value t81560[] = {Value(function(w5666, "", 1, {Value(base9_39005), w_39000, Value(two6_39002), h4_39001}, 2))}; invoke(t81559, NM(2408), SITE(53302), t81560, uint32_t(1)); }); });
Value Y_39010 = Value(function(w5668, "Y", 1, {Value(base9_39005), Value(H5_39006), self}, 2));
(void)({ const Value t81561 = x_38999; invoke(t81561, NM(132), SITE(53303), nullptr, uint32_t(0)); });
(void)({ const Value t81562 = x_38999; ({ const Value t81563[] = {Value(0.0), Value(base9_39005)}; invoke(t81562, NM(139), SITE(53304), t81563, uint32_t(2)); }); });
{ double i_39019 = a2_39003;
for (; (i_39019 < b_39004); (i_39019 = (i_39019 + 1.0))) {
(void)({ const Value t81565 = x_38999; ({ const Value t81566[] = {Value(f5667(i_39019, a2_39003, b_39004, w_39000)), ({ const Value t81567[] = {element(trace3_38998, i_39019)}; call(Y_39010, undefined, t81567, uint32_t(1)); })}; invoke(t81565, NM(138), SITE(53305), t81566, uint32_t(2)); }); });
} }
(void)({ const Value t81568 = x_38999; ({ const Value t81569[] = {w_39000, Value(base9_39005)}; invoke(t81568, NM(138), SITE(53306), t81569, uint32_t(2)); }); });
(void)({ const Value t81570 = TX(4729); set(x_38999, NM(49), t81570, SITE(53307)); t81570; });
(void)({ const Value t81571 = x_38999; invoke(t81571, NM(134), SITE(53308), nullptr, uint32_t(0)); });
(void)({ const Value t81572 = x_38999; invoke(t81572, NM(132), SITE(53309), nullptr, uint32_t(0)); });
{ double i_39020 = a2_39003;
for (; (i_39020 < b_39004); (i_39020 = (i_39020 + 1.0))) {
if ((i_39020 == a2_39003)) { (void)({ const Value t81574 = x_38999; ({ const Value t81575[] = {Value(f5667(i_39020, a2_39003, b_39004, w_39000)), ({ const Value t81576[] = {element(trace3_38998, i_39020)}; call(Y_39010, undefined, t81576, uint32_t(1)); })}; invoke(t81574, NM(139), SITE(53310), t81575, uint32_t(2)); }); });
 } else { (void)({ const Value t81577 = x_38999; ({ const Value t81578[] = {Value(f5667(i_39020, a2_39003, b_39004, w_39000)), ({ const Value t81579[] = {element(trace3_38998, i_39020)}; call(Y_39010, undefined, t81579, uint32_t(1)); })}; invoke(t81577, NM(138), SITE(53311), t81578, uint32_t(2)); }); });
 }
} }
(void)({ const Value t81580 = get(G.C_113, NM(1469), SITE(53312)); set(x_38999, NM(131), t81580, SITE(53313)); t81580; });
(void)({ const double t81581 = 1.6; set(x_38999, NM(135), Value(t81581), SITE(53314)); t81581; });
(void)({ const Value t81582 = x_38999; invoke(t81582, NM(136), SITE(53315), nullptr, uint32_t(0)); });
(void)({ const Value t81583[] = {x_38999, TX(4730), Value(0.0), Value(13.0), Value(12.5)}; call(G.label_132, undefined, t81583, uint32_t(5)); });
Value n3_39011 = ({ Value t81603 = ({ const Value t81584[] = {({ const Value t81585 = get(self, NM(726), SITE(53316)); ({ const Value t81586[] = {TX(4731), ({ const Value t81587 = G.U_107; ({ const Value t81588[] = {TX(4661), pk_39007}; invoke(t81587, NM(266), SITE(53317), t81588, uint32_t(2)); }); }), ({ const Value t81589 = G.U_107; ({ const Value t81590[] = {TX(4661), get(self, NM(38), SITE(53318))}; invoke(t81589, NM(266), SITE(53319), t81590, uint32_t(2)); }); }), ({ const Value t81591 = G.U_107; ({ const Value t81592[] = {TX(4661)}; invoke(t81591, NM(2379), SITE(53320), t81592, uint32_t(1)); }); })}; invoke(t81585, NM(6), SITE(53321), t81586, uint32_t(4)); }); }), ({ const Value t81593 = G.U_107; ({ const Value t81594[] = {TX(4661)}; invoke(t81593, NM(2379), SITE(53322), t81594, uint32_t(1)); }); })}; call(G.fix_115, undefined, t81584, uint32_t(2)); }); double t81604 = ({ double t81601 = (num(w_39000) - 7.0); (t81601 - num(({ ({ const Value t81596 = ({ const Value t81595[] = {Value(11.0)}; call(G.F_114, undefined, t81595, uint32_t(1)); }); set(x_38999, NM(48), t81596, SITE(53323)); t81596; }); (get(({ const Value t81597 = x_38999; ({ const Value t81598[] = {({ const Value t81599 = G.U_107; ({ const Value t81600[] = {TX(4661)}; invoke(t81599, NM(18), SITE(53324), t81600, uint32_t(1)); }); })}; invoke(t81597, NM(50), SITE(53325), t81598, uint32_t(1)); }); }), NM(51), SITE(53326))); }))); }); Value t81605 = ({ const Value t81602[] = {Value(17.0), Value(600.0)}; call(G.F_114, undefined, t81602, uint32_t(2)); }); f19(x_38999, t81603, Value(t81604), Value(15.0), t81605, get(G.C_113, NM(60), SITE(53327)), undefined); });
(void)({ const Value t81606[] = {x_38999, ({ const Value t81607 = G.U_107; ({ const Value t81608[] = {TX(4661)}; invoke(t81607, NM(18), SITE(53328), t81608, uint32_t(1)); }); }), Value((num(w_39000) - 2.0)), Value(14.0), Value(11.0), get(G.C_113, NM(210), SITE(53329)), TX(32)}; call(G.label_132, undefined, t81606, uint32_t(7)); });
(void)({ const Value t81609 = get(G.C_113, NM(60), SITE(53330)); set(x_38999, NM(49), t81609, SITE(53331)); t81609; });
(void)({ const Value t81610 = x_38999; invoke(t81610, NM(132), SITE(53332), nullptr, uint32_t(0)); });
(void)({ const Value t81611 = x_38999; ({ const Value t81612[] = {Value(f5667(at11_39008, a2_39003, b_39004, w_39000)), ({ const Value t81613[] = {pk_39007}; call(Y_39010, undefined, t81613, uint32_t(1)); }), Value(2.5), Value(0.0), Value(G.TAU2_116)}; invoke(t81611, NM(146), SITE(53333), t81612, uint32_t(5)); }); });
(void)({ const Value t81614 = x_38999; invoke(t81614, NM(134), SITE(53334), nullptr, uint32_t(0)); });
return undefined;
}
// at11 2065
Value f5698(Value v_39155, double km_39156, Value clamp50_39112, Value U2_39121) { 
return ({ const Value t81806[] = {Value(({ double t81808 = ({ Value t81807 = get(v_39155, NM(1739), SITE(53507)); (num(t81807) / (f5696(U2_39121) ? 1.609 : 1.0)); }); (t81808 / num(f5697(Value(km_39156), U2_39121))); })), Value(0.0), Value(1.03)}; call(clamp50_39112, undefined, t81806, uint32_t(3)); });
}
// back 2346
Value w5725(const Call& c) { (void)c;   const Value SOFT7_39127 = c.fn->held_()[0]; const Value clk2_39110 = c.fn->held_()[1];  Value p_39301 = c[0]; Value S37_39302 = c[1]; 
(void)({ const Value t82242 = p_39301; ({ const Value t82243[] = {Value((-142.0)), Value(40.0), Value(284.0), Value(46.0), Value(12.0), ({ const Value t82244 = p_39301; ({ const Value t82245[] = {Value(0.0), Value(40.0), Value(0.0), Value(86.0), TX(4917), TX(4918), TX(4919)}; invoke(t82244, NM(1031), SITE(53762), t82245, uint32_t(7)); }); }), TX(4920), Value(1.2)}; invoke(t82242, NM(204), SITE(53763), t82243, uint32_t(8)); }); });
(void)({ const Value t82246 = p_39301; ({ const Value t82247[] = {Value((-136.0)), Value(46.0), Value(272.0), Value(8.0), Value(4.0), TX(3767)}; invoke(t82246, NM(204), SITE(53764), t82247, uint32_t(6)); }); });
{ double i_39303 = 0.0;
for (; (i_39303 < 16.0); (i_39303 = (i_39303 + 1.0))) {
(void)({ const Value t82249 = p_39301; ({ const Value t82250[] = {Value((66.0 + (i_39303 * 4.4))), Value(62.0), Value(1.8), Value(15.0), Value(0.9), TX(4920)}; invoke(t82249, NM(204), SITE(53765), t82250, uint32_t(6)); }); });
} }
(void)({ const Value t82251 = p_39301; ({ const Value t82252[] = {row({-124.0, -78.0, -106.0, -96.0, 38.0, -96.0, 56.0, -78.0, 56.0, 60.0, -124.0, 60.0}), listed({Value(16.0), Value(16.0), Value(16.0), Value(16.0), Value(7.0), Value(7.0)}), ({ const Value t82253 = p_39301; ({ const Value t82254[] = {Value(0.0), Value((-96.0)), Value(0.0), Value(60.0), TX(4921), TX(4922), TX(4923)}; invoke(t82253, NM(1031), SITE(53766), t82254, uint32_t(7)); }); }), TX(4924), Value(1.4)}; invoke(t82251, NM(242), SITE(53767), t82252, uint32_t(5)); }); });
(void)({ const Value t82255 = p_39301; ({ const Value t82256[] = {Value((-34.0)), Value((-14.0)), Value(74.0), TX(4925)}; invoke(t82255, NM(207), SITE(53768), t82256, uint32_t(4)); }); });
(void)({ const Value t82257 = p_39301; ({ const Value t82258[] = {Value((-34.0)), Value((-14.0)), Value(72.0), TX(4926), TX(4927)}; invoke(t82257, NM(650), SITE(53769), t82258, uint32_t(5)); }); });
(void)({ const Value t82259 = p_39301; ({ const Value t82260[] = {S37_39302, Value(68.0), made(SHAPE(1020), {listed({Value(11.0), Value(7.0), Value(0.0)}), listed({Value(2.6), Value(1.4), Value(0.0)}), listed({TX(4928), TX(4928), TX(4929)}), TX(4930)})}; invoke(t82259, NM(2431), SITE(53770), t82260, uint32_t(3)); }); });
(void)({ const Value t82261 = p_39301; ({ const Value t82262[] = {S37_39302, get(S37_39302, NM(1067), SITE(53771)), get(S37_39302, NM(252), SITE(53772)), Value(69.0), Value(2.6), TX(4930)}; invoke(t82261, NM(869), SITE(53773), t82262, uint32_t(6)); }); });
(void)({ const Value t82263 = p_39301; ({ const Value t82264[] = {S37_39302, Value(49.0), Value(14.0), TX(4928), made(SHAPE(1021), {SOFT7_39127, TX(4930)})}; invoke(t82263, NM(2432), SITE(53774), t82264, uint32_t(5)); }); });
(void)({ const Value t82265 = p_39301; ({ const Value t82266[] = {add(TX(4888), get(S37_39302, NM(2433), SITE(53775))), Value((-34.0)), Value(13.0), Value(7.6), TX(4931)}; invoke(t82265, NM(565), SITE(53776), t82266, uint32_t(5)); }); });
(void)({ const Value t82267 = p_39301; ({ const Value t82268[] = {Value(70.0), Value((-76.0)), Value(62.0), Value(104.0), Value(8.0), ({ const Value t82269 = p_39301; ({ const Value t82270[] = {Value(0.0), Value((-76.0)), Value(0.0), Value(28.0), TX(4921), TX(4932)}; invoke(t82269, NM(1031), SITE(53777), t82270, uint32_t(6)); }); }), TX(4924), Value(1.2)}; invoke(t82267, NM(204), SITE(53778), t82268, uint32_t(8)); }); });
(void)({ const Value t82271 = p_39301; ({ const Value t82272[] = {Value(80.0), Value((-68.0)), Value(14.0), Value(84.0), Value(2.0), TX(4926), TX(4924)}; invoke(t82271, NM(204), SITE(53779), t82272, uint32_t(7)); }); });
{ double i_39304 = 0.0;
for (; (i_39304 <= 4.0); (i_39304 = (i_39304 + 1.0))) {
(void)({ const Value t82274 = p_39301; ({ const Value t82275[] = {((i_39304 == 4.0) ? TX(4930) : TX(4928)), Value(1.4), Value(80.0), Value(((-64.0) + (i_39304 * 19.0))), Value(87.0), Value(((-64.0) + (i_39304 * 19.0)))}; invoke(t82274, NM(195), SITE(53780), t82275, uint32_t(6)); }); });
} }
(void)({ const Value t82276 = p_39301; ({ const Value t82277[] = {TX(4893), Value(87.0), Value(22.0), Value(7.0), TX(4933), made(SHAPE(1032), {Value(5.6), Value(28.0)})}; invoke(t82276, NM(565), SITE(53781), t82277, uint32_t(6)); }); });
(void)({ const Value t82278 = p_39301; ({ const Value t82279[] = {Value(103.0), Value((-68.0)), Value(22.0), Value(40.0), Value(2.0), TX(4926), TX(4924)}; invoke(t82278, NM(204), SITE(53782), t82279, uint32_t(7)); }); });
(void)({ const Value t82280 = p_39301; ({ const Value t82281[] = {TX(4870), Value(114.0), Value((-21.0)), Value(7.0), TX(4933), made(SHAPE(1032), {Value(5.6), Value(24.0)})}; invoke(t82280, NM(565), SITE(53783), t82281, uint32_t(6)); }); });
{ double i_39305 = 0.0;
for (; (i_39305 < 3.0); (i_39305 = (i_39305 + 1.0))) {
{
Value a2_39306 = ({ const Value t82283[] = {Value(((-38.0) + (i_39305 * 38.0)))}; call(clk2_39110, undefined, t82283, uint32_t(1)); });
(void)({ const Value t82284 = p_39301; ({ const Value t82285[] = {TX(4928), Value(1.4), Value((114.0 + (std::cos(num(a2_39306)) * 15.0))), Value(((-38.0) + (std::sin(num(a2_39306)) * 26.0))), Value((114.0 + (std::cos(num(a2_39306)) * 11.0))), Value(((-38.0) + (std::sin(num(a2_39306)) * 20.0)))}; invoke(t82284, NM(195), SITE(53784), t82285, uint32_t(6)); }); });
}
} }
return undefined;
}
// live 3995
Value w5860(const Call& c) { (void)c; Value self = c.self;  const Value volt2_39118 = c.fn->held_()[0]; const Value water5_39115 = c.fn->held_()[1]; const Value oilP2_39113 = c.fn->held_()[2]; const Value fuel2_39116 = c.fn->held_()[3]; const Value clk2_39110 = c.fn->held_()[4]; const Value clamp50_39112 = c.fn->held_()[5]; const Value U2_39121 = c.fn->held_()[6]; const Value SOFT7_39127 = c.fn->held_()[7];  Value p_40300 = c[0]; Value S37_40301 = c[1]; Value D9_40302 = c[2]; Value v_40303 = c[3]; 
Value t_40304 = get(v_40303, NM(93), SITE(55184)); Value N8_40305 = TX(4741); Value hub2_40306 = TX(5066); Value x_40307 = get(p_40300, NM(0), SITE(55185));
(void)({ const Value t84726 = listed({({ const Value t84722[] = {t_40304}; call(volt2_39118, undefined, t84722, uint32_t(1)); }), ({ const Value t84723[] = {t_40304}; call(water5_39115, undefined, t84723, uint32_t(1)); }), ({ const Value t84724[] = {t_40304}; call(oilP2_39113, undefined, t84724, uint32_t(1)); }), ({ const Value t84725[] = {t_40304, D9_40302}; call(fuel2_39116, undefined, t84725, uint32_t(2)); })}); ({ const Value t84727[] = {Value(function(w5861, "", 2, {clk2_39110, clamp50_39112, p_40300, N8_40305, self}, 2))}; invoke(t84726, NM(12), SITE(55186), t84727, uint32_t(1)); }); });
(void)({ const Value t84733 = listed({listed({TX(4818), ({ const Value t84728 = get(v_40303, NM(171), SITE(55187)); !truthy(t84728) ? t84728 : Value(!!truthy(get(t_40304, NM(2445), SITE(55188)))); })}), listed({TX(5092), ({ const Value t84729 = get(v_40303, NM(171), SITE(55189)); !truthy(t84729) ? t84729 : Value(!truthy(get(t_40304, NM(2178), SITE(55190)))); })}), listed({TX(5092), ({ const Value t84732 = ({ const Value t84730 = get(v_40303, NM(171), SITE(55191)); !truthy(t84730) ? t84730 : get(t_40304, NM(2178), SITE(55192)); }); !truthy(t84732) ? t84732 : Value(less(({ const Value t84731 = get(t_40304, NM(2419), SITE(55193)); truthy(t84731) ? t84731 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5092), Value(!!truthy(get(t_40304, NM(522), SITE(55194))))})}); ({ const Value t84734[] = {Value(function(w5862, "", 2, {p_40300}, 2))}; invoke(t84733, NM(12), SITE(55195), t84734, uint32_t(1)); }); });
(void)f5693(p_40300, get(v_40303, NM(867), SITE(55196)), Value(67.0), Value((-11.0)), 9.6, 3.0, undefined, undefined, SOFT7_39127);
(void)({ const Value t84735 = p_40300; ({ const Value t84736[] = {get(U2_39121, NM(86), SITE(55197)), Value(67.0), Value(33.0), Value(7.0), TX(5357), made(SHAPE(96), {Value(4.0)})}; invoke(t84735, NM(565), SITE(55198), t84736, uint32_t(6)); }); });
(void)({ Value t84739 = get(v_40303, NM(57), SITE(55199)); f5693(p_40300, t84739, Value(67.0), Value(48.0), 12.0, 1.0, ({ const Value t84737 = v_40303; ({ const Value t84738[] = {TX(4776), TX(5204)}; invoke(t84737, NM(196), SITE(55200), t84738, uint32_t(2)); }); }), undefined, SOFT7_39127); });
for (Walk t84740(listed({listed({Value(67.0), ({ const Value t84742[] = {Value(((-110.0) + (2.75 * (num(({ const Value t84743[] = {Value((num(get(v_40303, NM(1739), SITE(55201))) / 1.609)), Value(0.0), Value(88.0)}; call(clamp50_39112, undefined, t84743, uint32_t(3)); })) - 5.0))))}; call(clk2_39110, undefined, t84742, uint32_t(1)); })}), listed({Value((-67.0)), ({ const Value t84744 = p_40300; ({ const Value t84745[] = {S37_40301, get(v_40303, NM(28), SITE(55202))}; invoke(t84744, NM(1353), SITE(55203), t84745, uint32_t(2)); }); })})})); t84740.next();) { const Value t84741 = listOf(t84740.now()); Value X_40319 = element(t84741, 0.0); Value w_40320 = element(t84741, 1.0);
{
(void)({ const Value t84746 = p_40300; ({ const Value t84747[] = {X_40319, Value(6.0), w_40320, TX(4797), Value(55.0), Value(4.4), N8_40305, Value(0.0)}; invoke(t84746, NM(522), SITE(55204), t84747, uint32_t(8)); }); });
(void)({ const Value t84748 = p_40300; ({ const Value t84749[] = {X_40319, Value(6.0), add(w_40320, Value(M_PI)), TX(915), Value(17.0), Value(3.6), TX(4945), Value(0.0), made(SHAPE(1033), {Value(1.0)})}; invoke(t84748, NM(522), SITE(55205), t84749, uint32_t(9)); }); });
(void)({ const Value t84750 = p_40300; ({ const Value t84751[] = {X_40319, Value(6.0), Value(10.5), hub2_40306}; invoke(t84750, NM(207), SITE(55206), t84751, uint32_t(4)); }); });
(void)({ const Value t84752 = p_40300; ({ const Value t84753[] = {X_40319, Value(6.0), Value(10.5), Value(0.8), TX(4777)}; invoke(t84752, NM(306), SITE(55207), t84753, uint32_t(5)); }); });
}
}
return undefined;
}
// oilP 5123
Value w5924(const Call& c) { (void)c;     Value t_40759 = c[0]; 
return Value((num(({ const Value t85533 = get(t_40759, NM(2419), SITE(55720)); truthy(t85533) ? t85533 : Value(0.0); })) / 8.0));
}
// block 5296
Value w5945(const Call& c) { (void)c;     Value p_40825 = c[0]; Value S37_40826 = c[1]; Value col_40827 = c[2]; 
{ double i_40828 = 0.0;
for (; (i_40828 < 22.0); (i_40828 = (i_40828 + 1.0))) {
{
Value a2_40829 = add(({ const Value t85790 = p_40825; ({ const Value t85791[] = {S37_40826, Value((({ Value t85792 = get(S37_40826, NM(252), SITE(55880)); (num(t85792) * i_40828); }) / 22.0))}; invoke(t85790, NM(1353), SITE(55881), t85791, uint32_t(2)); }); }), Value(0.012)); double b_40830 = (num(({ const Value t85793 = p_40825; ({ const Value t85794[] = {S37_40826, Value((({ Value t85795 = get(S37_40826, NM(252), SITE(55882)); (num(t85795) * (i_40828 + 1.0)); }) / 22.0))}; invoke(t85793, NM(1353), SITE(55883), t85794, uint32_t(2)); }); })) - 0.012); Value c2_40831 = ({ const Value t85796[] = {Value(i_40828), Value((({ Value t85797 = get(S37_40826, NM(252), SITE(55884)); (num(t85797) * (i_40828 + 0.5)); }) / 22.0))}; call(col_40827, undefined, t85796, uint32_t(2)); });
if (!truthy(c2_40831)) {
continue;
}
Value q2_40832 = listed({Value(std::cos(num(a2_40829))), Value(std::sin(num(a2_40829))), Value(std::cos(b_40830)), Value(std::sin(b_40830))});
(void)({ const Value t85798 = p_40825; ({ const Value t85799[] = {listed({Value((num(element(q2_40832, 0.0)) * 104.0)), Value((50.0 + (num(element(q2_40832, 1.0)) * 104.0))), Value((num(element(q2_40832, 0.0)) * 128.0)), Value((50.0 + (num(element(q2_40832, 1.0)) * 128.0))), Value((num(element(q2_40832, 2.0)) * 128.0)), Value((50.0 + (num(element(q2_40832, 3.0)) * 128.0))), Value((num(element(q2_40832, 2.0)) * 104.0)), Value((50.0 + (num(element(q2_40832, 3.0)) * 104.0)))})}; invoke(t85798, NM(202), SITE(55885), t85799, uint32_t(1)); }); });
(void)({ const Value t85800 = c2_40831; set(get(p_40825, NM(0), SITE(55886)), NM(49), t85800, SITE(55887)); t85800; });
(void)({ const Value t85801 = get(p_40825, NM(0), SITE(55888)); invoke(t85801, NM(134), SITE(55889), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// back 5492
Value w5960(const Call& c) { Globals& G = *now_; (void)c;     Value p_40913 = c[0]; Value S37_40914 = c[1]; Value D9_40915 = c[2]; 
Value x_40916 = get(p_40913, NM(0), SITE(56068));
(void)({ const Value t86085 = p_40913; ({ const Value t86086[] = {Value((-131.0)), Value((-99.0)), Value(262.0), Value(198.0), Value(12.0), TX(2477), TX(5107), Value(1.4)}; invoke(t86085, NM(204), SITE(56069), t86086, uint32_t(8)); }); });
(void)({ const Value t86087 = p_40913; ({ const Value t86088[] = {Value((-131.0)), Value((-99.0)), Value(262.0), Value(198.0), TX(5523)}; invoke(t86087, NM(2442), SITE(56070), t86088, uint32_t(5)); }); });
for (Walk t86089(listed({listed({Value((-122.0)), Value((-90.0))}), listed({Value(122.0), Value((-90.0))}), listed({Value((-122.0)), Value(90.0)}), listed({Value(122.0), Value(90.0)})})); t86089.next();) { const Value t86090 = listOf(t86089.now()); Value a2_40917 = element(t86090, 0.0); Value b_40918 = element(t86090, 1.0);
(void)({ const Value t86091 = p_40913; ({ const Value t86092[] = {a2_40917, b_40918, Value(4.6), Value((num(a2_40917) * num(b_40918)))}; invoke(t86091, NM(2446), SITE(56071), t86092, uint32_t(4)); }); });
}
for (Walk t86093(listed({listed({Value((-101.0)), Value((-48.0)), TX(5524), Value(1.0)}), listed({Value((-101.0)), Value(24.0), TX(4747), Value(1.0)}), listed({Value(101.0), Value((-48.0)), ({ const Value t86095[] = {D9_40915}; call(G.two_183, undefined, t86095, uint32_t(1)); }), Value(0.0)}), listed({Value(101.0), Value(24.0), TX(4755), Value(0.0)})})); t86093.next();) { const Value t86094 = listOf(t86093.now()); Value px3_40919 = element(t86094, 0.0); Value py2_40920 = element(t86094, 1.0); Value name_40921 = element(t86094, 2.0); Value yel_40922 = element(t86094, 3.0);
{
(void)({ const Value t86096 = p_40913; ({ const Value t86097[] = {px3_40919, py2_40920, Value(26.0), TX(4986)}; invoke(t86096, NM(207), SITE(56072), t86097, uint32_t(4)); }); });
(void)({ const Value t86098 = p_40913; ({ const Value t86099[] = {px3_40919, py2_40920, Value(25.4), Value(1.4), TX(5525)}; invoke(t86098, NM(306), SITE(56073), t86099, uint32_t(5)); }); });
(void)({ const Value t86100 = p_40913; ({ const Value t86101[] = {px3_40919, py2_40920, Value(23.4), TX(5526)}; invoke(t86100, NM(207), SITE(56074), t86101, uint32_t(4)); }); });
if (truthy(yel_40922)) {
{
(void)({ const Value t86102 = TX(5527); set(x_40916, NM(49), t86102, SITE(56075)); t86102; });
(void)({ const Value t86103 = x_40916; invoke(t86103, NM(132), SITE(56076), nullptr, uint32_t(0)); });
(void)({ const Value t86104 = x_40916; ({ const Value t86105[] = {px3_40919, py2_40920, Value(23.4), ({ const Value t86106[] = {Value(118.0)}; call(G.clk_168, undefined, t86106, uint32_t(1)); }), ({ const Value t86107[] = {Value(242.0)}; call(G.clk_168, undefined, t86107, uint32_t(1)); })}; invoke(t86104, NM(146), SITE(56077), t86105, uint32_t(5)); }); });
(void)({ const Value t86108 = x_40916; invoke(t86108, NM(134), SITE(56078), nullptr, uint32_t(0)); });
}
}
{ double i_40923 = 0.0;
for (; (i_40923 <= 6.0); (i_40923 = (i_40923 + 1.0))) {
{
Value a2_40924 = ({ const Value t86110[] = {Value(((-116.0) + (i_40923 * 38.7)))}; call(G.clk_168, undefined, t86110, uint32_t(1)); }); double c2_40925 = std::cos(num(a2_40924)); double s2_40926 = std::sin(num(a2_40924));
(void)({ const Value t86111 = p_40913; ({ const Value t86112[] = {TX(4806), Value((truthy(Jmod(i_40923, 2.0)) ? 1.2 : 2.2)), add(px3_40919, Value((c2_40925 * 22.0))), add(py2_40920, Value((s2_40926 * 22.0))), add(px3_40919, Value((c2_40925 * 16.5))), add(py2_40920, Value((s2_40926 * 16.5)))}; invoke(t86111, NM(195), SITE(56079), t86112, uint32_t(6)); }); });
}
} }
(void)({ const Value t86113 = p_40913; ({ const Value t86114[] = {name_40921, px3_40919, add(py2_40920, Value(15.5)), Value(7.0), (truthy(yel_40922) ? TX(520) : TX(5528)), made(SHAPE(1069), {Value(5.4), Value(600.0), Value(27.0)})}; invoke(t86113, NM(565), SITE(56080), t86114, uint32_t(6)); }); });
}
}
(void)({ const Value t86115 = p_40913; ({ const Value t86116[] = {Value(0.0), Value((-8.0)), Value(86.0), TX(4262)}; invoke(t86115, NM(207), SITE(56081), t86116, uint32_t(4)); }); });
(void)({ const Value t86117 = p_40913; ({ const Value t86118[] = {Value(0.0), Value((-8.0)), Value(85.0), Value(1.6), TX(5529)}; invoke(t86117, NM(306), SITE(56082), t86118, uint32_t(5)); }); });
(void)({ const Value t86119 = p_40913; ({ const Value t86120[] = {Value(0.0), Value((-8.0)), Value(81.0), TX(5530), TX(5531)}; invoke(t86119, NM(650), SITE(56083), t86120, uint32_t(5)); }); });
(void)({ const Value t86121 = p_40913; ({ const Value t86122[] = {S37_40914, Value(78.0), made(SHAPE(1020), {listed({Value(11.0), Value(7.0), Value(5.0)}), listed({Value(3.4), Value(1.8), Value(1.1)}), listed({TX(4941), TX(4941), TX(5532)}), TX(5533)})}; invoke(t86121, NM(2431), SITE(56084), t86122, uint32_t(3)); }); });
(void)({ const Value t86123 = p_40913; ({ const Value t86124[] = {S37_40914, get(S37_40914, NM(1067), SITE(56085)), get(S37_40914, NM(252), SITE(56086)), Value(79.4), Value(3.4), TX(5533)}; invoke(t86123, NM(869), SITE(56087), t86124, uint32_t(6)); }); });
(void)({ const Value t86125 = p_40913; ({ const Value t86126[] = {S37_40914, Value(56.0), Value(14.5), TX(4941), made(SHAPE(1021), {G.WERKS_188, TX(5533)})}; invoke(t86125, NM(2432), SITE(56088), t86126, uint32_t(5)); }); });
(void)({ const Value t86127 = p_40913; ({ const Value t86128[] = {add(add(TX(4794), get(S37_40914, NM(2433), SITE(56089))), TX(5534)), Value(0.0), Value(21.0), Value(7.6), TX(5161), made(SHAPE(1062), {TX(5235), Value(700.0), Value(60.0)})}; invoke(t86127, NM(60), SITE(56090), t86128, uint32_t(6)); }); });
(void)({ const Value t86129 = p_40913; ({ const Value t86130[] = {Value((-43.0)), Value(74.0), Value(86.0), Value(21.0), Value(3.0), TX(5535), TX(5536), Value(1.4)}; invoke(t86129, NM(204), SITE(56091), t86130, uint32_t(8)); }); });
return undefined;
}
// draw 7043
Value w6107(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_41611 = c[0]; Value o_41612 = c[1]; Value dt_41613 = c[2]; 
if (truthy(({ const Value t88378 = get(self, NM(898), SITE(57540)); !truthy(t88378) ? t88378 : Value((({ Value t88376 = get(self, NM(295), SITE(57541)); !equal(t88376, get(self, NM(534), SITE(57542))); }) || ({ Value t88377 = get(self, NM(2461), SITE(57543)); !equal(t88377, get(self, NM(73), SITE(57544))); }))); }))) {
(void)({ const Value t88379 = self; ({ const Value t88380[] = {get(self, NM(898), SITE(57545)), get(self, NM(2460), SITE(57546))}; invoke(t88379, NM(2170), SITE(57547), t88380, uint32_t(2)); }); });
}
Value x_41614 = ({ const Value t88381 = get(self, NM(81), SITE(57548)); invoke(t88381, NM(1193), SITE(57549), nullptr, uint32_t(0)); });
if ((!truthy(x_41614) || !truthy(get(self, NM(898), SITE(57550))))) {
return undefined;
}
Value D9_41615 = get(self, NM(755), SITE(57551)); Value S37_41616 = get(self, NM(616), SITE(57552)); Value red_41617 = get(S37_41616, NM(1067), SITE(57553)); Value want_41618 = ({ const Value t88382 = get(o_41612, NM(46), SITE(57554)); truthy(t88382) ? t88382 : TX(1335); }); bool help_41619 = (!equal(get(o_41612, NM(233), SITE(57555)), Value(false)) && !equal(want_41618, TX(2984))); Value kind3_41620 = (!help_41619 ? TX(2984) : (equal(want_41618, TX(1335)) ? get(D9_41615, NM(1115), SITE(57556)) : want_41618)); bool row7_41621 = (!equal(kind3_41620, TX(2984)) && !equal(kind3_41620, TX(1406))); Value best2_41622 = (less(get(t_41611, NM(2254), SITE(57558)), Value(0.0), 1) ? get(t_41611, NM(2254), SITE(57557)) : Value((num(red_41617) * 0.985)));
if ((!equal(get(self, NM(1345), SITE(57559)), Value(row7_41621)) || ({ Value t88383 = get(self, NM(1205), SITE(57560)); !equal(t88383, get(self, NM(349), SITE(57561))); }))) {
{
(void)({ const bool t88384 = row7_41621; set(self, NM(1345), Value(t88384), SITE(57562)); t88384; });
(void)({ const Value t88385 = get(self, NM(349), SITE(57563)); set(self, NM(1205), t88385, SITE(57564)); t88385; });
(void)({ const bool t88386 = true; set(get(self, NM(81), SITE(57565)), NM(2228), Value(t88386), SITE(57566)); t88386; });
}
}
Value L2_41623 = ({ const Value t88387 = self; ({ const Value t88388[] = {Value(row7_41621)}; invoke(t88387, NM(897), SITE(57567), t88388, uint32_t(1)); }); }); Value p_41624 = ({ const Value t88389[] = {x_41614, get(L2_41623, NM(107), SITE(57568))}; construct(G.Pen_176, t88389, uint32_t(2)); }); bool on13_41625 = !!truthy(get(t_41611, NM(1366), SITE(57569)));
(void)({ const Value t88390 = get(self, NM(81), SITE(57570)); ({ const Value t88391[] = {Value(function(w6108, "", 1, {L2_41623, D9_41615, S37_41616, self}, 2))}; invoke(t88390, NM(2408), SITE(57571), t88391, uint32_t(1)); }); });
if ((on13_41625 && !truthy(get(self, NM(171), SITE(57572))))) {
(void)({ const double t88392 = 1.5; set(self, NM(2412), Value(t88392), SITE(57573)); t88392; });
}
(void)({ const bool t88393 = on13_41625; set(self, NM(171), Value(t88393), SITE(57574)); t88393; });
if (less(get(self, NM(2412), SITE(57575)), Value(0.0), 1)) {
(void)({ const Value t88394 = self; const Value t88396 = get(t88394, NM(2412), SITE(57576)); const double t88397 = (num(t88396) - num(dt_41613)); set(t88394, NM(2412), Value(t88397), SITE(57577)); t88397; });
}
double sw_41626 = (less(get(self, NM(2412), SITE(57579)), Value(0.3), 1) ? std::sin(({ Value t88399 = ({ const Value t88398[] = {Value(((1.5 - num(get(self, NM(2412), SITE(57578)))) / 1.2))}; call(G.clamp3_167, undefined, t88398, uint32_t(1)); }); (num(t88399) * G.PI_165); })) : 0.0); double aim2_41627 = ({ Value t88401 = ({ const Value t88400 = get(t_41611, NM(28), SITE(57580)); truthy(t88400) ? t88400 : Value(0.0); }); Jmax(num(t88401), (sw_41626 * num(get(S37_41616, NM(252), SITE(57581))))); }); bool test_41628 = (on13_41625 && less(get(self, NM(2412), SITE(57582)), Value(0.55), 1));
if (equal(Value(kindOf(get(D9_41615, NM(2425), SITE(57583)))), TX(1581))) {
{
if (({ Value t88406 = ({ const Value t88402 = self; const Value t88404 = get(t88402, NM(2457), SITE(57584)); const Value t88405 = add(t88404, dt_41613); set(t88402, NM(2457), t88405, SITE(57585)); t88405; }); less(t88406, Value(((1.0 / num(get(D9_41615, NM(2425), SITE(57586)))) - 0.002)), 3); })) {
{
(void)({ const double t88407 = 0.0; set(self, NM(2457), Value(t88407), SITE(57587)); t88407; });
(void)({ const double t88408 = aim2_41627; set(self, NM(1416), Value(t88408), SITE(57588)); t88408; });
}
}
(void)({ const Value t88409 = get(self, NM(1416), SITE(57589)); set(self, NM(86), t88409, SITE(57590)); t88409; });
}
} else {
if (less(dt_41613, Value(0.12), 1)) {
{
(void)({ const double t88410 = aim2_41627; set(self, NM(86), Value(t88410), SITE(57591)); t88410; });
(void)({ const double t88411 = 0.0; set(self, NM(2459), Value(t88411), SITE(57592)); t88411; });
}
} else {
{
const Value t88414 = listOf(({ const Value t88413 = ({ Value t88412 = G.MOVE_200; element(t88412, get(D9_41615, NM(2425), SITE(57593))); }); truthy(t88413) ? t88413 : get(G.MOVE_200, NM(387), SITE(57594)); })); Value q2_41638 = element(t88414, 0.0); Value z_41639 = element(t88414, 1.0); Value wob_41640 = element(t88414, 2.0); double m3_41641 = std::ceil((num(dt_41613) / 0.006)); double e_41642 = (num(dt_41613) / m3_41641);
{ double i_41643 = 0.0;
for (; (i_41643 < m3_41641); (i_41643 = (i_41643 + 1.0))) {
{
(void)({ const Value t88416 = self; const Value t88418 = get(t88416, NM(2459), SITE(57595)); const Value t88419 = add(t88418, Value((({ double t88422 = ({ double t88420 = (num(q2_41638) * num(q2_41638)); (t88420 * (aim2_41627 - num(get(self, NM(86), SITE(57596))))); }); (t88422 - ({ double t88421 = ((2.0 * num(z_41639)) * num(q2_41638)); (t88421 * num(get(self, NM(2459), SITE(57597)))); })); }) * e_41642))); set(t88416, NM(2459), t88419, SITE(57598)); t88419; });
(void)({ const Value t88423 = self; const Value t88425 = get(t88423, NM(86), SITE(57599)); const Value t88426 = add(t88425, Value((num(get(self, NM(2459), SITE(57600))) * e_41642))); set(t88423, NM(86), t88426, SITE(57601)); t88426; });
}
} }
if (!(std::fabs(num(get(self, NM(86), SITE(57602)))) < 1000000.0)) {
{
(void)({ const double t88427 = aim2_41627; set(self, NM(86), Value(t88427), SITE(57603)); t88427; });
(void)({ const double t88428 = 0.0; set(self, NM(2459), Value(t88428), SITE(57604)); t88428; });
}
}
(void)({ const Value t88430 = add(({ const Value t88429 = get(self, NM(1143), SITE(57605)); truthy(t88429) ? t88429 : Value(0.0); }), dt_41613); set(self, NM(1143), t88430, SITE(57606)); t88430; });
(void)({ const double t88436 = (truthy(({ const Value t88435 = wob_41640; !truthy(t88435) ? t88435 : get(t_41611, NM(2178), SITE(57611)); })) ? ({ double t88434 = ({ double t88432 = ((num(wob_41640) * num(get(S37_41616, NM(252), SITE(57607)))) * 0.0028); (t88432 * ({ double t88431 = std::sin((num(get(self, NM(1143), SITE(57608))) * 41.0)); (t88431 + std::sin((num(get(self, NM(1143), SITE(57609))) * 67.0))); })); }); (t88434 * num(({ const Value t88433[] = {Value((1.4 - ((aim2_41627 / num(get(S37_41616, NM(1067), SITE(57610)))) * 1.6)))}; call(G.clamp3_167, undefined, t88433, uint32_t(1)); }))); }) : 0.0); set(self, NM(2462), Value(t88436), SITE(57612)); t88436; });
}
}
}
double rpm_41629 = Jmax(0.0, num(({ Value t88438 = get(self, NM(86), SITE(57613)); add(t88438, ({ const Value t88437 = get(self, NM(2462), SITE(57614)); truthy(t88437) ? t88437 : Value(0.0); })); })));
if (less(Value(rpm_41629), get(self, NM(393), SITE(57615)), 1)) {
{
(void)({ const double t88439 = rpm_41629; set(self, NM(393), Value(t88439), SITE(57616)); t88439; });
(void)({ const double t88440 = 1.4; set(self, NM(2458), Value(t88440), SITE(57617)); t88440; });
}
} else {
if ((({ const Value t88441 = self; const Value t88443 = get(t88441, NM(2458), SITE(57618)); const double t88444 = (num(t88443) - num(dt_41613)); set(t88441, NM(2458), Value(t88444), SITE(57619)); t88444; }) < 0.0)) {
(void)({ const Value t88445 = self; const Value t88447 = get(t88445, NM(393), SITE(57620)); const Value t88448 = add(t88447, Value(({ double t88449 = (rpm_41629 - num(get(self, NM(393), SITE(57621)))); (t88449 * Jmin(1.0, (num(dt_41613) * 3.0))); }))); set(t88445, NM(393), t88448, SITE(57622)); t88448; });
}
}
(void)({ const Value t88450 = self; const Value t88452 = get(t88450, NM(335), SITE(57623)); const Value t88453 = add(t88452, Value(((({ double t88455 = Jmin(((num(({ const Value t88454 = get(t_41611, NM(28), SITE(57624)); truthy(t88454) ? t88454 : Value(0.0); })) / 60.0) * num(dt_41613)), 0.4); (t88455 * G.TAU3_166); }) / 40.0) * 6.0))); set(t88450, NM(335), t88453, SITE(57625)); t88453; });
(void)({ const Value t88456 = self; const Value t88458 = get(t88456, NM(804), SITE(57626)); const Value t88459 = add(t88458, dt_41613); set(t88456, NM(804), t88459, SITE(57627)); t88459; });
bool flash4_41630 = (Jmod(double(i32((num(get(self, NM(804), SITE(57628))) * 13.0)) | i32(0.0)), 2.0) == 0.0); Value prop2_41631 = ({ const Value t88460 = get(get(self, NM(898), SITE(57629)), NM(895), SITE(57630)); !truthy(t88460) ? t88460 : Value(equal(get(t_41611, NM(57), SITE(57631)), Value((-1.0)))); }); Value dark4_41632 = ({ const bool t88462 = !on13_41625; !t88462 ? Value(t88462) : ({ const Value t88461 = get(D9_41615, NM(2463), SITE(57632)); truthy(t88461) ? t88461 : get(D9_41615, NM(1845), SITE(57633)); }); });
Value gear_41633 = (equal(get(t_41611, NM(57), SITE(57638)), Value((-1.0))) ? (truthy(get(get(self, NM(898), SITE(57634)), NM(895), SITE(57635))) ? TX(1424) : TX(38)) : (!truthy(get(t_41611, NM(57), SITE(57637))) ? TX(39) : Value(toStr(get(t_41611, NM(57), SITE(57636)))))); double speed_41634 = (truthy(prop2_41631) ? (Jround((num(({ const Value t88463 = get(self, NM(726), SITE(57639)); ({ const Value t88464[] = {TX(1579), ({ const Value t88465 = get(t_41611, NM(28), SITE(57640)); truthy(t88465) ? t88465 : Value(0.0); }), get(S37_41616, NM(252), SITE(57641)), Value(0.0)}; invoke(t88463, NM(6), SITE(57642), t88464, uint32_t(4)); }); })) / 10.0)) * 10.0) : std::fabs(Jround(num(({ const Value t88466 = get(self, NM(726), SITE(57643)); ({ const Value t88467[] = {TX(1604), Value(({ Value t88469 = ({ const Value t88468 = get(t_41611, NM(1739), SITE(57644)); truthy(t88468) ? t88468 : Value(0.0); }); (num(t88469) * num(get(G.U_107, NM(107), SITE(57645)))); })), Value(300.0), Value(0.0)}; invoke(t88466, NM(6), SITE(57646), t88467, uint32_t(4)); }); })))));
Value Q_41635 = ({ const Value t88471 = self; Value t88470 = get(t88471, NM(524), SITE(57647)); if (!truthy(t88470)) { t88470 = Value(object()); set(t88471, NM(524), t88470, SITE(57648)); } t88470; });
for (Walk t88472(listed({listed({TX(4690), Value(0.0), Value(9.0)}), listed({TX(4688), Value(20.0), Value(5.0)}), listed({TX(4692), Value(20.0), Value(5.0)}), listed({TX(4681), Value(0.0), Value(4.0)}), listed({TX(1194), Value(0.0), Value(22.0)}), listed({TX(4501), Value((-1.0)), Value(22.0)})})); t88472.next();) { const Value t88473 = listOf(t88472.now()); Value k0_41644 = element(t88473, 0.0); Value rest5_41645 = element(t88473, 1.0); Value q2_41646 = element(t88473, 2.0);
{
Value to_41647 = (on13_41625 ? ({ const Value t88474 = element(t_41611, k0_41644); !t88474.none() ? t88474 : rest5_41645; }) : rest5_41645);
(void)({ const Value t88478 = (({ Value t88477 = element(Q_41635, k0_41644); equal(t88477, ({ 0.0; undefined; })); }) ? to_41647 : ({ Value t88476 = element(Q_41635, k0_41644); add(t88476, Value(({ double t88475 = (num(to_41647) - num(element(Q_41635, k0_41644))); (t88475 * Jmin(1.0, (num(dt_41613) * num(q2_41646)))); }))); })); put(Q_41635, k0_41644, t88478); t88478; });
}
}
Value v_41636 = made(SHAPE(1098), {({ Obj* t88479 = object(3); copyInto(t88479, t_41611); copyInto(t88479, Q_41635); t88479->put(NM(517), (on13_41625 ? ({ const Value t88480 = get(t_41611, NM(517), SITE(57649)); truthy(t88480) ? t88480 : Value(0.0); }) : Value(0.0))); Value{t88479}; }), dt_41613, Value(on13_41625), Value((test_41628 && !!truthy(get(D9_41615, NM(2463), SITE(57650))))), Value(rpm_41629), Value((rpm_41629 > (num(red_41617) * 1.005))), Value(std::fabs(num(({ const Value t88481 = get(t_41611, NM(1739), SITE(57651)); truthy(t88481) ? t88481 : Value(0.0); })))), (truthy(dark4_41632) ? TX(26) : (truthy(({ const bool t88482 = test_41628; !t88482 ? Value(t88482) : get(D9_41615, NM(2463), SITE(57652)); })) ? TX(4764) : gear_41633)), (truthy(dark4_41632) ? TX(26) : (truthy(({ const bool t88483 = test_41628; !t88483 ? Value(t88483) : get(D9_41615, NM(2463), SITE(57653)); })) ? TX(5927) : Value(speed_41634))), (truthy(prop2_41631) ? TX(4702) : get(G.U_107, NM(86), SITE(57654))), (truthy(dark4_41632) ? TX(26) : (truthy(({ const bool t88486 = test_41628; !t88486 ? Value(t88486) : get(D9_41615, NM(2463), SITE(57658)); })) ? TX(5928) : Value((Jround((num(({ const Value t88484 = get(self, NM(726), SITE(57655)); ({ const Value t88485[] = {TX(4721), Value(rpm_41629), get(S37_41616, NM(252), SITE(57656)), Value(0.0)}; invoke(t88484, NM(6), SITE(57657), t88485, uint32_t(4)); }); })) / 10.0)) * 10.0)))), Value(function(w6109, "ink", 2, {t_41611}, 2)), Value(function(w6110, "lit", 1, {Value(on13_41625), Value(test_41628), Value(rpm_41629)}, 2)), Value((equal(kind3_41620, TX(1406)) && (test_41628 || (on13_41625 && ({ Value t88487 = get(t_41611, NM(28), SITE(57659)); less(t88487, Value((num(best2_41622) * 0.985)), 1); }))))), (equal(kind3_41620, TX(1406)) ? (test_41628 ? Value(1.0) : ({ const Value t88488[] = {Value((((num(get(t_41611, NM(28), SITE(57660))) / num(best2_41622)) - 0.8) / 0.185))}; call(G.clamp3_167, undefined, t88488, uint32_t(1)); })) : Value(0.0))});
(void)({ const Value t88489 = x_41614; invoke(t88489, NM(54), SITE(57661), nullptr, uint32_t(0)); });
(void)({ const Value t88490 = x_41614; ({ const Value t88491[] = {get(L2_41623, NM(1027), SITE(57662)), get(L2_41623, NM(1026), SITE(57663))}; invoke(t88490, NM(153), SITE(57664), t88491, uint32_t(2)); }); });
(void)({ const Value t88492 = x_41614; ({ const Value t88493[] = {get(L2_41623, NM(107), SITE(57665)), get(L2_41623, NM(107), SITE(57666))}; invoke(t88492, NM(128), SITE(57667), t88493, uint32_t(2)); }); });
(void)({ const Value t88494 = self; ({ const Value t88495[] = {p_41624, D9_41615, S37_41616, t_41611, o_41612, Value(rpm_41629), Value(on13_41625)}; invoke(t88494, NM(980), SITE(57668), t88495, uint32_t(7)); }); });
(void)({ const Value t88496 = get(D9_41615, NM(757), SITE(57669)); ({ const Value t88497[] = {D9_41615, p_41624, S37_41616, self, v_41636}; invoke(t88496, NM(272), SITE(57670), t88497, uint32_t(5)); }); });
(void)({ Value t88499; t88499 = ({ const Value t88500 = get(D9_41615, NM(330), SITE(57671)); if (t88500.none()) goto L88498; ({ const Value t88501[] = {D9_41615, p_41624, S37_41616, self}; invoke(t88500, NM(272), SITE(57672), t88501, uint32_t(4)); }); }); L88498: t88499; });
(void)({ const Value t88502 = x_41614; invoke(t88502, NM(61), SITE(57673), nullptr, uint32_t(0)); });
if (row7_41621) {
(void)({ const Value t88503 = self; ({ const Value t88504[] = {x_41614, L2_41623, kind3_41620, D9_41615, (test_41628 ? Value(1.0) : ({ const Value t88505[] = {Value((((num(get(t_41611, NM(28), SITE(57674))) / num(best2_41622)) - 0.74) / 0.245))}; call(G.clamp3_167, undefined, t88505, uint32_t(1)); })), Value((!test_41628 && ({ Value t88506 = get(t_41611, NM(28), SITE(57675)); less(t88506, Value((num(best2_41622) * 0.985)), 1); }))), Value(flash4_41630), Value(on13_41625)}; invoke(t88503, NM(26), SITE(57676), t88504, uint32_t(8)); }); });
}
(void)({ const bool t88507 = ((less(get(get(self, NM(81), SITE(57677)), NM(155), SITE(57678)), Value(140.0), 0) || less(get(G.EYE_145, NM(171), SITE(57679)), Value(0.5), 1)) || less(get(G.HUD_142, NM(1545), SITE(57680)), Value(0.0), 1)); set(self, NM(2410), Value(t88507), SITE(57681)); t88507; });
if ((!truthy(get(self, NM(2410), SITE(57682))) || less(get(t_41611, NM(1780), SITE(57683)), Value(99.5), 0))) {
(void)({ const Value t88508 = self; ({ const Value t88509[] = {x_41614, Value(({ Value t88510 = get(L2_41623, NM(1027), SITE(57684)); (num(t88510) - num(get(L2_41623, NM(314), SITE(57685)))); })), get(L2_41623, NM(38), SITE(57686)), TX(4716), ({ const Value t88511 = get(t_41611, NM(1780), SITE(57687)); !t88511.none() ? t88511 : Value(100.0); }), Value(0.0)}; invoke(t88508, NM(2411), SITE(57688), t88509, uint32_t(6)); }); });
}
if ((!truthy(get(self, NM(2410), SITE(57689))) || less(get(t_41611, NM(1800), SITE(57690)), Value(99.5), 0))) {
(void)({ const Value t88512 = self; ({ const Value t88513[] = {x_41614, ({ Value t88514 = get(L2_41623, NM(1027), SITE(57691)); add(t88514, get(L2_41623, NM(314), SITE(57692))); }), get(L2_41623, NM(38), SITE(57693)), TX(4717), ({ const Value t88515 = get(t_41611, NM(1800), SITE(57694)); !t88515.none() ? t88515 : Value(100.0); }), Value(1.0)}; invoke(t88512, NM(2411), SITE(57695), t88513, uint32_t(6)); }); });
}
(void)({ const Value t88516 = self; ({ const Value t88517[] = {x_41614, t_41611, L2_41623, Value(less(get(self, NM(2412), SITE(57696)), Value(0.0), 1))}; invoke(t88516, NM(218), SITE(57697), t88517, uint32_t(4)); }); });
(void)({ const Value t88518 = self; ({ const Value t88519[] = {x_41614, t_41611, L2_41623}; invoke(t88518, NM(494), SITE(57698), t88519, uint32_t(3)); }); });
return undefined;
}
// workOf 8129
Value w6156(const Call& c) { Globals& G = *now_; (void)c;     Value name_41853 = c[0]; Value sh2_41854 = c[1]; 
Value w_41855 = ({ const Value t88847 = G.store_258; ({ const Value t88848[] = {sh2_41854}; invoke(t88847, NM(147), SITE(57967), t88848, uint32_t(1)); }); });
if (({ Value t88849 = w_41855; equal(t88849, ({ 0.0; undefined; })); })) {
{
double s2_41856 = 0.0;
Value l_41857 = (truthy(get(sh2_41854, NM(184), SITE(57970))) ? ({ const Value t88850 = get(sh2_41854, NM(184), SITE(57968)); ({ const Value t88851[] = {Value((-1.0))}; invoke(t88850, NM(6), SITE(57969), t88851, uint32_t(1)); }); }) : sh2_41854);
for (Walk t88852(l_41857); t88852.next();) { Value p_41858 = t88852.now();
(void)(s2_41856 = Jmod(({ double t88854 = ({ double t88853 = (s2_41856 * 31.0); (t88853 + std::fabs(double(i32((num(element(p_41858, 0.0)) * 997.0)) | i32(0.0)))); }); (t88854 + double(i32((num(element(p_41858, 1.0)) * 499.0)) | i32(0.0))); }), 99991.0));
}
(void)({ const Value t88855 = G.store_258; ({ const Value t88856[] = {sh2_41854, (w_41855 = ({ Value t88859 = ({ const Value t88857 = name_41853; ({ const Value t88858[] = {regex(TX(5952), ""), TX(26)}; invoke(t88857, NM(1497), SITE(57971), t88858, uint32_t(2)); }); }); f71(t88859, sh2_41854, s2_41856); }))}; invoke(t88855, NM(150), SITE(57972), t88856, uint32_t(2)); }); });
}
}
return w_41855;
}
// dykewalk 9969
Value w6275(const Call& c) { (void)c;     Value K_42491 = c[0]; Value q2_42492 = c[1]; Value T4_42493 = c[2]; 
if ((less(get(get(K_42491, NM(190), SITE(58989)), NM(321), SITE(58990)), Value((-4.0)), 1) && less(get(get(K_42491, NM(91), SITE(58991)), NM(69), SITE(58992)), Value(0.4), 0))) {
(void)({ const Value t90228 = K_42491; ({ const Value t90229[] = {q2_42492, Value(90.0), Value(1.3), ({ const Value t90230 = K_42491; ({ const Value t90231[] = {get(q2_42492, NM(78), SITE(58993))}; invoke(t90230, NM(323), SITE(58994), t90231, uint32_t(1)); }); }), (less(({ const Value t90232 = T4_42493; ({ const Value t90233[] = {Value(2.0)}; invoke(t90232, NM(97), SITE(58995), t90233, uint32_t(1)); }); }), Value(0.5), 0) ? TX(495) : null), (less(({ const Value t90236 = T4_42493; ({ const Value t90237[] = {Value(3.0)}; invoke(t90236, NM(97), SITE(58998), t90237, uint32_t(1)); }); }), Value(0.6), 0) ? ({ const Value t90234 = K_42491; ({ const Value t90235[] = {add(get(q2_42492, NM(78), SITE(58996)), Value(5.0))}; invoke(t90234, NM(323), SITE(58997), t90235, uint32_t(1)); }); }) : null)}; invoke(t90228, NM(1444), SITE(58999), t90229, uint32_t(6)); }); });
}
return undefined;
}
// draw 10131
Value w6293(const Call& c) { Globals& G = *now_; (void)c;     Value P14_42582 = c[0]; Value r_42583 = c[1]; Value s2_42584 = c[2]; 
Value q2_42585 = (less(({ const Value t90490[] = {Value(1.0)}; call(r_42583, undefined, t90490, uint32_t(1)); }), Value(0.5), 0) ? G.WHITEWASH_352 : listed({Value(226.0), Value(200.0), Value(140.0)})); Value w_42586 = listed({Value(240.0), Value(236.0), Value(224.0)});
(void)({ const Value t90491 = P14_42582; ({ const Value t90492[] = {Value(16.0), Value((-2.0)), Value(30.0), Value(16.0), q2_42585}; invoke(t90491, NM(204), SITE(59105), t90492, uint32_t(5)); }); });
(void)({ const Value t90493 = P14_42582; ({ const Value t90494[] = {listed({listed({Value(15.0), Value(13.7)}), listed({Value(16.0), Value(24.0)}), listed({Value(42.0), Value(24.0)}), listed({Value(47.0), Value(13.7)})}), ({ const Value t90495 = P14_42582; ({ const Value t90496[] = {G.TILE2_356}; invoke(t90495, NM(209), SITE(59106), t90496, uint32_t(1)); }); })}; invoke(t90493, NM(203), SITE(59107), t90494, uint32_t(2)); }); });
(void)({ const Value t90497[] = {P14_42582, Value(27.0), Value(4.0), Value(4.0), Value(4.4), Value(1.8), Value(6.6), s2_42584, Value(0.3)}; call(G.win_359, undefined, t90497, uint32_t(9)); });
(void)({ const Value t90498 = P14_42582; ({ const Value t90499[] = {Value(7.0), Value((-2.0)), Value(13.0), Value(20.0), q2_42585}; invoke(t90498, NM(204), SITE(59108), t90499, uint32_t(5)); }); });
(void)({ const Value t90500 = P14_42582; ({ const Value t90501[] = {listed({listed({Value(7.0), Value(17.8)}), listed({Value(7.6), Value(21.0)}), listed({Value(10.0), Value(22.0)}), listed({Value(10.8), Value(25.4)}), listed({Value(13.5), Value(27.4)}), listed({Value(16.2), Value(25.4)}), listed({Value(17.0), Value(22.0)}), listed({Value(19.4), Value(21.0)}), listed({Value(20.0), Value(17.8)})}), q2_42585}; invoke(t90500, NM(203), SITE(59109), t90501, uint32_t(2)); }); });
(void)({ const Value t90502 = P14_42582; ({ const Value t90503[] = {Value(13.5), Value(21.6), Value(1.3), G.DARK_365}; invoke(t90502, NM(207), SITE(59110), t90503, uint32_t(4)); }); });
(void)({ const Value t90504 = P14_42582; ({ const Value t90505[] = {Value(11.9), Value(0.0), Value(3.2), Value(5.2), listed({Value(92.0), Value(66.0), Value(48.0)})}; invoke(t90504, NM(204), SITE(59111), t90505, uint32_t(5)); }); });
(void)({ const Value t90506[] = {P14_42582, Value(12.1), Value(8.0), Value(1.0), Value(0.0), Value(2.8), Value(6.0), add(s2_42584, Value(1.0)), Value(0.3)}; call(G.win_359, undefined, t90506, uint32_t(9)); });
for (Walk t90507(listed({Value(0.0), Value(19.0)})); t90507.next();) { Value a2_42587 = t90507.now();
{
(void)({ const Value t90508 = P14_42582; ({ const Value t90509[] = {a2_42587, Value((-2.0)), Value(7.6), Value(34.0), q2_42585}; invoke(t90508, NM(204), SITE(59112), t90509, uint32_t(5)); }); });
for (Walk t90510(listed({Value(11.0), Value(22.0), Value(31.0)})); t90510.next();) { Value b_42588 = t90510.now();
(void)({ const Value t90511 = P14_42582; ({ const Value t90512[] = {Value((num(a2_42587) - 0.3)), b_42588, Value(8.2), Value(0.8), w_42586}; invoke(t90511, NM(204), SITE(59113), t90512, uint32_t(5)); }); });
}
(void)({ const Value t90513[] = {P14_42582, add(a2_42587, Value(2.6)), Value(24.4), Value(1.0), Value(0.0), Value(2.4), Value(5.0), add(s2_42584, a2_42587), Value(0.2)}; call(G.win_359, undefined, t90513, uint32_t(9)); });
(void)({ const Value t90514[] = {P14_42582, add(a2_42587, Value(2.8)), Value(13.0), Value(1.0), Value(0.0), Value(2.0), Value(4.0), add(add(s2_42584, a2_42587), Value(1.0)), Value(0.2)}; call(G.win_359, undefined, t90514, uint32_t(9)); });
(void)({ const Value t90515[] = {P14_42582, add(a2_42587, Value(3.8)), Value(20.0), Value(1.3)}; call(G.clock_361, undefined, t90515, uint32_t(4)); });
(void)({ const Value t90516[] = {P14_42582, a2_42587, Value(32.0), Value(7.6), G.COPPER_354}; call(G.onion_363, undefined, t90516, uint32_t(5)); });
}
}
return undefined;
}
// winding 12836
Value w6483(const Call& c) { Globals& G = *now_; (void)c;     Value K_43841 = c[0]; Value i_43842 = c[1]; Value T4_43843 = c[2]; 
Value P14_43844 = f89(K_43841, T4_43843, made(SHAPE(1139), {Value((less(({ const Value t94093 = T4_43843; ({ const Value t94094[] = {Value(1.0)}; invoke(t94093, NM(97), SITE(61669), t94094, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(1.0)})); double h4_43845 = (48.0 + (12.0 * num(({ const Value t94095 = T4_43843; ({ const Value t94096[] = {Value(2.0)}; invoke(t94095, NM(97), SITE(61670), t94096, uint32_t(1)); }); })))); Value red_43846 = (less(({ const Value t94097 = T4_43843; ({ const Value t94098[] = {Value(3.0)}; invoke(t94097, NM(97), SITE(61671), t94098, uint32_t(1)); }); }), Value(0.6), 0) ? listed({Value(142.0), Value(62.0), Value(50.0)}) : listed({Value(104.0), Value(116.0), Value(112.0)})); double w_43847 = Jmax(1.1, (1.3 * num(get(T4_43843, NM(191), SITE(61672))))); double t_43848 = (num(get(K_43841, NM(94), SITE(61673))) * 0.5); bool turn4_43849 = less(get(get(K_43841, NM(190), SITE(61674)), NM(321), SITE(61675)), Value((-3.0)), 1);
(void)({ const Value t94099 = P14_43844; ({ const Value t94100[] = {Value((-34.0)), Value(0.0), Value(30.0), Value(17.0), G.BRICK_264}; invoke(t94099, NM(204), SITE(61676), t94100, uint32_t(5)); }); });
(void)({ const Value t94101 = P14_43844; ({ const Value t94102[] = {Value((-62.0)), Value(0.0), Value(27.0), Value(11.0), listed({Value(154.0), Value(92.0), Value(72.0)})}; invoke(t94101, NM(204), SITE(61677), t94102, uint32_t(5)); }); });
(void)({ const Value t94103 = P14_43844; ({ const Value t94104[] = {Value((-32.0)), Value(4.0), Value(7.0), Value(2.0), Value(4.1), Value(5.4), Value(2.1), Value(3.9), get(i_43842, NM(72), SITE(61678))}; invoke(t94103, NM(214), SITE(61679), t94104, uint32_t(9)); }); });
(void)({ const Value t94105 = P14_43844; ({ const Value t94106[] = {Value((-60.0)), Value(3.0), Value(6.0), Value(1.0), Value(4.3), Value(0.0), Value(2.2), Value(4.6), add(get(i_43842, NM(72), SITE(61680)), Value(3.0))}; invoke(t94105, NM(214), SITE(61681), t94106, uint32_t(9)); }); });
(void)({ const Value t94107 = P14_43844; ({ const Value t94108[] = {Value(18.0), Value(0.0), Value(26.0), Value(13.0), G.BRICK_264}; invoke(t94107, NM(204), SITE(61682), t94108, uint32_t(5)); }); });
(void)({ const Value t94109 = P14_43844; ({ const Value t94110[] = {Value(20.0), Value(3.0), Value(6.0), Value(1.0), Value(4.0), Value(0.0), Value(2.0), Value(6.0), add(get(i_43842, NM(72), SITE(61683)), Value(5.0))}; invoke(t94109, NM(214), SITE(61684), t94110, uint32_t(9)); }); });
for (Walk t94111(listed({Value((-1.0)), Value(1.0)})); t94111.next();) { Value d_43850 = t94111.now();
{
(void)({ const Value t94112 = P14_43844; ({ const Value t94113[] = {listed({listed({listed({Value((num(d_43850) * 23.0)), Value(0.0)}), listed({Value((num(d_43850) * 3.4)), Value(h4_43845)})}), listed({listed({Value((num(d_43850) * 15.0)), Value(0.0)}), listed({Value((num(d_43850) * 3.0)), Value((h4_43845 - 5.0))})})}), red_43846, Value((w_43847 * 1.25))}; invoke(t94112, NM(205), SITE(61685), t94113, uint32_t(3)); }); });
(void)({ const Value t94114 = P14_43844; ({ const Value t94115[] = {listed({listed({Value((num(d_43850) * 23.0)), Value(0.0)}), listed({Value((num(d_43850) * 3.4)), Value(h4_43845)})}), listed({listed({Value((num(d_43850) * 15.0)), Value(0.0)}), listed({Value((num(d_43850) * 3.0)), Value((h4_43845 - 5.0))})}), Value(7.0), red_43846, Value((w_43847 * 0.5))}; invoke(t94114, NM(216), SITE(61686), t94115, uint32_t(5)); }); });
}
}
(void)({ const Value t94116 = P14_43844; ({ const Value t94117[] = {listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-3.0)), Value(h4_43845)})}), listed({listed({Value(3.0), Value(0.0)}), listed({Value(3.0), Value(h4_43845)})}), Value(9.0), red_43846, Value((w_43847 * 0.6))}; invoke(t94116, NM(216), SITE(61687), t94117, uint32_t(5)); }); });
(void)({ const Value t94118 = P14_43844; ({ const Value t94119[] = {listed({listed({listed({Value((-8.0)), Value((h4_43845 - 6.0))}), listed({Value(8.0), Value((h4_43845 - 6.0))})}), listed({listed({Value((-7.0)), Value((h4_43845 - 13.0))}), listed({Value(7.0), Value((h4_43845 - 13.0))})}), listed({listed({Value((-7.0)), Value(h4_43845)}), listed({Value(7.0), Value(h4_43845)})})}), red_43846, Value(w_43847)}; invoke(t94118, NM(205), SITE(61688), t94119, uint32_t(3)); }); });
for (Walk t94120(listed({listed({Value((-3.7)), Value((h4_43845 - 2.0))}), listed({Value(3.7), Value((h4_43845 - 2.0))}), listed({Value((-3.7)), Value((h4_43845 - 9.4))}), listed({Value(3.7), Value((h4_43845 - 9.4))})})); t94120.next();) { const Value t94121 = listOf(t94120.now()); Value a2_43851 = element(t94121, 0.0); Value b_43852 = element(t94121, 1.0);
{
(void)({ const Value t94122 = P14_43844; ({ const Value t94123[] = {a2_43851, b_43852, Value(3.4), null}; invoke(t94122, NM(207), SITE(61689), t94123, uint32_t(4)); }); });
Value l_43853 = Value(array());
{ double e_43854 = 0.0;
for (; (e_43854 < 4.0); (e_43854 = (e_43854 + 1.0))) {
{
double q2_43855 = ((({ double t94125 = e_43854; (t94125 * G.TAU6_260); }) / 8.0) + (turn4_43849 ? (t_43848 * Jsign(num(a2_43851))) : 0.0));
(void)({ const Value t94126 = l_43853; ({ const Value t94127[] = {listed({listed({Value((num(a2_43851) - (std::cos(q2_43855) * 3.4))), Value((num(b_43852) - (std::sin(q2_43855) * 3.4)))}), listed({add(a2_43851, Value((std::cos(q2_43855) * 3.4))), add(b_43852, Value((std::sin(q2_43855) * 3.4)))})})}; invoke(t94126, NM(5), SITE(61690), t94127, uint32_t(1)); }); });
}
} }
(void)({ const Value t94128 = P14_43844; ({ const Value t94129[] = {l_43853, get(P14_43844, NM(196), SITE(61691)), Value(0.6)}; invoke(t94128, NM(205), SITE(61692), t94129, uint32_t(3)); }); });
}
}
(void)({ const Value t94130 = P14_43844; ({ const Value t94131[] = {listed({listed({listed({Value((-7.0)), Value((h4_43845 - 1.0))}), listed({Value((-26.0)), Value(17.0)})}), listed({listed({Value((-7.0)), Value((h4_43845 - 8.0))}), listed({Value((-22.0)), Value(17.0)})})}), get(P14_43844, NM(196), SITE(61693)), Value(0.7)}; invoke(t94130, NM(205), SITE(61694), t94131, uint32_t(3)); }); });
(void)({ const Value t94132 = P14_43844; ({ const Value t94133[] = {Value(0.0), Value((h4_43845 + 2.0)), Value(2.0), listed({Value(226.0), Value(60.0), Value(50.0)}), Value(0.9), Value(0.3)}; invoke(t94132, NM(217), SITE(61695), t94133, uint32_t(6)); }); });
(void)({ const Value t94134 = P14_43844; ({ const Value t94135[] = {Value(0.0), Value((h4_43845 - 10.0)), Value(26.0), listed({Value(255.0), Value(190.0), Value(130.0)}), Value(0.25)}; invoke(t94134, NM(219), SITE(61696), t94135, uint32_t(5)); }); });
return undefined;
}
// avenue 14219
Value w6579(const Call& c) { Globals& G = *now_; (void)c;     Value K_44684 = c[0]; Value l_44685 = c[1]; Value T4_44686 = c[2]; 
const Value t96631 = K_44684; needObject(t96631); Value c2_44687 = get(t96631, NM(99), SITE(63158)); Value css11_44688 = get(t96631, NM(188), SITE(63159)); Value mixc12_44689 = get(t96631, NM(189), SITE(63160)); Value L2_44690 = get(t96631, NM(190), SITE(63161)); const Value t96632 = T4_44686; needObject(t96632); Value m3_44691 = get(t96632, NM(191), SITE(63162)); bool naked_44692 = less(get(K_44684, NM(240), SITE(63163)), Value(0.5), 1);
for (Walk t96633(l_44685); t96633.next();) { Value p_44693 = t96633.now();
{
double h4_44694 = ((13.0 + (4.0 * num(get(p_44693, NM(155), SITE(63164))))) * num(m3_44691)); Value sh2_44695 = ({ Value t96635 = get(get(K_44684, NM(239), SITE(63165)), NM(40), SITE(63166)); element(t96635, double(i32(({ double t96634 = (num(get(p_44693, NM(78), SITE(63167))) * 5.0); (t96634 + double(i32((num(get(p_44693, NM(155), SITE(63168))) * 6.0)) | i32(0.0))); })) & i32(3.0))); });
if (naked_44692) {
{
(void)({ const Value t96642 = ({ const Value t96636[] = {({ const Value t96637[] = {({ const Value t96638 = K_44684; ({ const Value t96639[] = {get(T4_44686, NM(74), SITE(63169)), ({ const Value t96640 = L2_44690; ({ const Value t96641[] = {listed({Value(92.0), Value(82.0), Value(72.0)})}; invoke(t96640, NM(229), SITE(63170), t96641, uint32_t(1)); }); })}; invoke(t96638, NM(248), SITE(63171), t96639, uint32_t(2)); }); }), get(L2_44690, NM(62), SITE(63172)), Value((0.4 * (1.0 - num(get(L2_44690, NM(223), SITE(63173))))))}; call(mixc12_44689, undefined, t96637, uint32_t(3)); })}; call(css11_44688, undefined, t96636, uint32_t(1)); }); set(c2_44687, NM(131), t96642, SITE(63174)); t96642; });
(void)({ const Value t96643 = TX(70); set(c2_44687, NM(130), t96643, SITE(63175)); t96643; });
for (Walk t96644(listed({listed({Value(4.0), Value(9.0), Value(0.5)}), listed({Value(3.0), Value(3.0), Value(0.27)}), listed({Value(2.0), Value(2.0), Value(0.14)}), listed({Value(0.0), Value(1.0), Value(0.0)})})); t96644.next();) { const Value t96645 = listOf(t96644.now()); Value lo_44698 = element(t96645, 0.0); Value hi_44699 = element(t96645, 1.0); Value thick_44700 = element(t96645, 2.0);
{
(void)({ const Value t96646 = c2_44687; invoke(t96646, NM(132), SITE(63176), nullptr, uint32_t(0)); });
for (Walk t96647(({ Value t96649 = get(get(K_44684, NM(239), SITE(63177)), NM(240), SITE(63178)); element(t96649, Jmod((Jmod(num(get(p_44693, NM(78), SITE(63179))), 6.0) + 6.0), 6.0)); })); t96647.next();) { const Value t96648 = listOf(t96647.now()); Value a2_44701 = element(t96648, 0.0); Value b_44702 = element(t96648, 1.0); Value e_44703 = element(t96648, 2.0); Value g_44704 = element(t96648, 3.0); Value deep4_44705 = element(t96648, 4.0);
if ((less(deep4_44705, lo_44698, 3) && less(deep4_44705, hi_44699, 2))) {
{
(void)({ const Value t96650 = c2_44687; ({ const Value t96651[] = {({ Value t96652 = get(p_44693, NM(0), SITE(63180)); add(t96652, Value((num(a2_44701) * h4_44694))); }), Value(({ Value t96653 = get(p_44693, NM(33), SITE(63181)); (num(t96653) - (num(b_44702) * h4_44694)); }))}; invoke(t96650, NM(139), SITE(63182), t96651, uint32_t(2)); }); });
(void)({ const Value t96654 = c2_44687; ({ const Value t96655[] = {({ Value t96656 = get(p_44693, NM(0), SITE(63183)); add(t96656, Value((num(e_44703) * h4_44694))); }), Value(({ Value t96657 = get(p_44693, NM(33), SITE(63184)); (num(t96657) - (num(g_44704) * h4_44694)); }))}; invoke(t96654, NM(138), SITE(63185), t96655, uint32_t(2)); }); });
}
}
}
(void)({ const double t96658 = Jmax(1.0, (num(thick_44700) * num(m3_44691))); set(c2_44687, NM(135), Value(t96658), SITE(63186)); t96658; });
(void)({ const Value t96659 = c2_44687; invoke(t96659, NM(136), SITE(63187), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t96660 = TX(647); set(c2_44687, NM(130), t96660, SITE(63188)); t96660; });
}
} else {
{
(void)({ const Value t96661 = c2_44687; invoke(t96661, NM(132), SITE(63189), nullptr, uint32_t(0)); });
(void)({ const Value t96662 = K_44684; ({ const Value t96663[] = {c2_44687, sh2_44695, get(p_44693, NM(0), SITE(63190)), get(p_44693, NM(33), SITE(63191)), Value(h4_44694)}; invoke(t96662, NM(242), SITE(63192), t96663, uint32_t(5)); }); });
(void)({ const Value t96672 = ({ const Value t96664[] = {({ const Value t96665[] = {({ const Value t96666 = K_44684; ({ const Value t96667[] = {get(T4_44686, NM(74), SITE(63193)), ({ const Value t96668 = L2_44690; ({ const Value t96669[] = {({ const Value t96670[] = {listed({Value(82.0), Value(110.0), Value(56.0)}), listed({Value(196.0), Value(152.0), Value(60.0)}), Value(({ Value t96671 = get(K_44684, NM(244), SITE(63194)); (num(t96671) * (0.5 + (0.5 * num(get(p_44693, NM(155), SITE(63195)))))); }))}; call(mixc12_44689, undefined, t96670, uint32_t(3)); })}; invoke(t96668, NM(229), SITE(63196), t96669, uint32_t(1)); }); })}; invoke(t96666, NM(248), SITE(63197), t96667, uint32_t(2)); }); }), get(L2_44690, NM(62), SITE(63198)), Value((0.45 * (1.0 - num(get(L2_44690, NM(223), SITE(63199))))))}; call(mixc12_44689, undefined, t96665, uint32_t(3)); })}; call(css11_44688, undefined, t96664, uint32_t(1)); }); set(c2_44687, NM(49), t96672, SITE(63200)); t96672; });
(void)({ const Value t96673 = c2_44687; invoke(t96673, NM(134), SITE(63201), nullptr, uint32_t(0)); });
(void)({ const Value t96674 = get(T4_44686, NM(196), SITE(63202)); set(c2_44687, NM(131), t96674, SITE(63203)); t96674; });
(void)({ const double t96675 = 0.7; set(c2_44687, NM(135), Value(t96675), SITE(63204)); t96675; });
(void)({ const Value t96676 = c2_44687; invoke(t96676, NM(54), SITE(63205), nullptr, uint32_t(0)); });
(void)({ const Value t96677 = c2_44687; const Value t96679 = get(t96677, NM(151), SITE(63206)); const double t96680 = (num(t96679) * 0.45); set(t96677, NM(151), Value(t96680), SITE(63207)); t96680; });
(void)({ const Value t96681 = c2_44687; invoke(t96681, NM(136), SITE(63208), nullptr, uint32_t(0)); });
(void)({ const Value t96682 = c2_44687; invoke(t96682, NM(61), SITE(63209), nullptr, uint32_t(0)); });
(void)({ const Value t96683 = c2_44687; invoke(t96683, NM(132), SITE(63210), nullptr, uint32_t(0)); });
(void)({ const Value t96684 = K_44684; ({ const Value t96685[] = {c2_44687, sh2_44695, Value((num(get(p_44693, NM(0), SITE(63211))) - (0.02 * h4_44694))), Value((num(get(p_44693, NM(33), SITE(63212))) - (0.26 * h4_44694))), Value((h4_44694 * 0.66))}; invoke(t96684, NM(242), SITE(63213), t96685, uint32_t(5)); }); });
(void)({ const Value t96687 = ({ const Value t96686[] = {G.WHITE2_261, Value((0.055 * num(get(L2_44690, NM(223), SITE(63214)))))}; call(css11_44688, undefined, t96686, uint32_t(2)); }); set(c2_44687, NM(49), t96687, SITE(63215)); t96687; });
(void)({ const Value t96688 = c2_44687; invoke(t96688, NM(134), SITE(63216), nullptr, uint32_t(0)); });
}
}
double w_44696 = (0.34 * num(m3_44691));
(void)({ const Value t96691 = ({ const Value t96689 = T4_44686; ({ const Value t96690[] = {listed({Value(98.0), Value(84.0), Value(70.0)})}; invoke(t96689, NM(134), SITE(63217), t96690, uint32_t(1)); }); }); set(c2_44687, NM(49), t96691, SITE(63218)); t96691; });

(void)f6580(0.0, 4.2, w_44696, c2_44687, p_44693, m3_44691);
(void)({ const Value t96694 = ({ const Value t96692 = T4_44686; ({ const Value t96693[] = {listed({Value(222.0), Value(220.0), Value(210.0)})}; invoke(t96692, NM(134), SITE(63219), t96693, uint32_t(1)); }); }); set(c2_44687, NM(49), t96694, SITE(63220)); t96694; });
(void)f6580(0.4, 1.9, w_44696, c2_44687, p_44693, m3_44691);
}
}
return undefined;
}
// town 14887
Value w6648(const Call& c) { (void)c;     Value more7_44987 = c[0]; 
return ({ Obj* t97247 = object(27); t97247->put(NM(395), Value(0.0)); t97247->put(NM(24), Value(3000.0)); t97247->put(NM(449), Value(6.0)); t97247->put(NM(370), listed({Value(380.0), Value(500.0)})); t97247->put(NM(450), Value(2.0)); t97247->put(NM(252), Value(3.5)); t97247->put(NM(388), Value(55.0)); t97247->put(NM(389), Value(26.0)); t97247->put(NM(97), listed({Value(460.0), Value(1700.0)})); t97247->put(NM(410), Value(0.55)); t97247->put(NM(414), Value(6.0)); t97247->put(NM(237), Value(2.6)); t97247->put(NM(385), listed({TX(97)})); t97247->put(NM(66), Value(true)); t97247->put(NM(396), Value(5.0)); t97247->put(NM(319), Value(0.0)); t97247->put(NM(422), Value(array())); t97247->put(NM(336), listed({Value(88.0), Value(96.0), Value(72.0)})); t97247->put(NM(1347), listed({listed({Value(96.0), Value(108.0), Value(64.0)}), listed({Value(122.0), Value(112.0), Value(74.0)})})); t97247->put(NM(1381), Value(0.3)); t97247->put(NM(308), listed({Value(118.0), Value(110.0), Value(94.0)})); t97247->put(NM(62), listed({Value(0.014), Value(90.0)})); t97247->put(NM(859), Value(0.28)); t97247->put(NM(1386), Value(0.5)); t97247->put(NM(1321), Value(0.0)); t97247->put(NM(860), Value(function(w6649, "species", 1, {}, 2))); copyInto(t97247, more7_44987); Value{t97247}; });
}
// inside2 15367
Value w6672(const Call& c) { Globals& G = *now_; (void)c;     Value P14_45045 = c[0]; Value K_45046 = c[1]; Value a2_45047 = c[2]; Value b_45048 = c[3]; Value w_45049 = c[4]; Value h4_45050 = c[5]; Value i_45051 = c[6]; 

{ double r_45055 = 0.0;
for (; (r_45055 < 2.0); (r_45055 = (r_45055 + 1.0))) {
{
Value y_45056 = add(b_45048, Value((num(h4_45050) * (0.38 + (0.32 * r_45055)))));
(void)({ const Value t97293 = P14_45045; ({ const Value t97294[] = {add(a2_45047, Value(0.1)), y_45056, Value((num(w_45049) - 0.2)), Value(0.05), f6673(listed({Value(104.0), Value(92.0), Value(80.0)}), K_45046), Value(false)}; invoke(t97293, NM(204), SITE(63610), t97294, uint32_t(6)); }); });
{ double e_45057 = 0.0;
for (; ({ double t97296 = e_45057; (t97296 < ((num(w_45049) / 0.26) - 1.0)); }); (e_45057 = (e_45057 + 1.0))) {
if (less(({ const Value t97297[] = {i_45051, Value(r_45055), Value(e_45057)}; call(G.hash_29, undefined, t97297, uint32_t(3)); }), Value(0.78), 0)) {
(void)({ const Value t97298 = P14_45045; ({ const Value t97299[] = {({ Value t97300 = add(a2_45047, Value(0.16)); add(t97300, Value((e_45057 * 0.26))); }), add(y_45056, Value(0.05)), Value((0.1 + (0.08 * num(({ const Value t97301[] = {i_45051, Value(e_45057), Value((r_45055 + 3.0))}; call(G.hash_29, undefined, t97301, uint32_t(3)); }))))), Value((num(h4_45050) * (0.1 + (0.12 * num(({ const Value t97302[] = {i_45051, Value(e_45057), Value((r_45055 + 5.0))}; call(G.hash_29, undefined, t97302, uint32_t(3)); })))))), f6673(({ Value t97304 = listed({listed({Value(150.0), Value(70.0), Value(58.0)}), listed({Value(86.0), Value(118.0), Value(84.0)}), listed({Value(190.0), Value(160.0), Value(90.0)}), listed({Value(90.0), Value(110.0), Value(140.0)})}); element(t97304, double(i32((num(({ const Value t97303[] = {i_45051, Value(e_45057), Value((r_45055 + 7.0))}; call(G.hash_29, undefined, t97303, uint32_t(3)); })) * 4.0)) | i32(0.0))); }), K_45046), Value(false)}; invoke(t97298, NM(204), SITE(63611), t97299, uint32_t(6)); }); });
}
} }
}
} }
Value X_45053 = add(a2_45047, Value((num(w_45049) * (0.3 + (0.4 * num(({ const Value t97305[] = {i_45051, Value(9.0)}; call(G.hash_29, undefined, t97305, uint32_t(2)); })))))));
(void)({ const Value t97306 = P14_45045; ({ const Value t97307[] = {listed({listed({Value((num(X_45053) - 0.27)), b_45048}), listed({Value((num(X_45053) - 0.24)), add(b_45048, Value((num(h4_45050) * 0.42)))}), listed({Value((num(X_45053) - 0.08)), add(b_45048, Value((num(h4_45050) * 0.52)))}), listed({add(X_45053, Value(0.08)), add(b_45048, Value((num(h4_45050) * 0.52)))}), listed({add(X_45053, Value(0.24)), add(b_45048, Value((num(h4_45050) * 0.42)))}), listed({add(X_45053, Value(0.27)), b_45048})}), f6673(listed({Value(214.0), Value(210.0), Value(200.0)}), K_45046), Value(false)}; invoke(t97306, NM(203), SITE(63612), t97307, uint32_t(3)); }); });
(void)({ const Value t97308 = P14_45045; ({ const Value t97309[] = {X_45053, add(add(b_45048, Value((num(h4_45050) * 0.52))), Value(0.13)), Value(0.13), f6673(listed({Value(176.0), Value(134.0), Value(110.0)}), K_45046), Value(false)}; invoke(t97308, NM(207), SITE(63613), t97309, uint32_t(5)); }); });
return undefined;
}
// function 15633
Value w6693(const Call& c) { (void)c;     Value b_45191 = c[0]; 
return listed({listed({Value((-8.0)), b_45191}), listed({Value((-2.6)), b_45191})});
}
// function 17289
Value w6770(const Call& c) { (void)c;   const Value c2_45575 = c.fn->held_()[0];  Value q2_45577 = c[0]; Value i_45578 = c[1]; 
return ({ const Value t98695 = c2_45575; const Value t98696 = element(t98695, (truthy(i_45578) ? TX(87) : TX(88))); ({ const Value t98697[] = {element(q2_45577, 0.0), element(q2_45577, 1.0)}; call(t98696, t98695, t98697, uint32_t(2)); }); });
}
// lorry 17726
Value w6788(const Call& c) { Globals& G = *now_; (void)c;     Value r_45624 = c[0]; 
return listed({G.CAB_565, element(G.TRAILER_572, r_45624)});
}
// function 18997
Value w6864(const Call& c) { (void)c;   const Value T4_45914 = c.fn->held_()[0];  Value o_45919 = c[0]; 
return ({ const Value t99671 = get(T4_45914, NM(156), SITE(65391)); ({ const Value t99672[] = {o_45919}; invoke(t99671, NM(241), SITE(65392), t99672, uint32_t(1)); }); });
}
// far6 19095
double f6876(Value o_45973) { Globals& G = *now_; 
return (truthy(get(o_45973, NM(547), SITE(65531))) ? G.WAIL_621 : G.RANGE_620);
}
// do 19469
Value w6916(const Call& c) { (void)c;   const Value T4_46180 = c.fn->held_()[0];  Value q2_46183 = c[0]; 
(void)({ const double t100300 = 1.0; set(q2_46183, NM(180), Value(t100300), SITE(66072)); t100300; });
(void)({ const Value t100301 = get(T4_46180, NM(1296), SITE(66073)); ({ const Value t100302[] = {q2_46183, ({ const Value t100303 = get(T4_46180, NM(1296), SITE(66074)); ({ const Value t100304[] = {Value(2.0)}; invoke(t100303, NM(1286), SITE(66075), t100304, uint32_t(1)); }); }), TX(6159)}; invoke(t100301, NM(2495), SITE(66076), t100302, uint32_t(3)); }); });
return undefined;
}
// asphalt 19680
Value w6938(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_46269 = c[0]; Value W6_46270 = c[1]; 
Value w_46271 = get(get(self, NM(798), SITE(66321)), NM(32), SITE(66322)); double X_46272 = (({ Value t100524 = get(o_46269, NM(85), SITE(66323)); (num(t100524) * num(get(o_46269, NM(141), SITE(66324)))); }) * Jmin(num(W6_46270), 4.0)); Value l_46273 = listed({({ const Value t100525 = w_46271; ({ const Value t100526[] = {get(o_46269, NM(81), SITE(66325))}; invoke(t100525, NM(87), SITE(66326), t100526, uint32_t(1)); }); }), ({ const Value t100527 = w_46271; ({ const Value t100528[] = {add(get(o_46269, NM(81), SITE(66327)), Value((X_46272 / 2.0)))}; invoke(t100527, NM(87), SITE(66328), t100528, uint32_t(1)); }); }), ({ const Value t100529 = w_46271; ({ const Value t100530[] = {add(get(o_46269, NM(81), SITE(66329)), Value(X_46272))}; invoke(t100529, NM(87), SITE(66330), t100530, uint32_t(1)); }); })});
double lo_46274 = 0.0; double hi_46275 = 99.0; bool rail2_46276 = false;
for (Walk t100531(l_46273); t100531.next();) { Value q3_46278 = t100531.now();
{
(void)(lo_46274 = ({ double t100533 = lo_46274; Jmax(t100533, num(({ const Value t100532[] = {q3_46278}; call(G.nearOf_42, undefined, t100532, uint32_t(1)); }))); }));
(void)(hi_46275 = ({ double t100535 = hi_46275; Jmin(t100535, num(({ const Value t100534[] = {q3_46278}; call(G.farOf_43, undefined, t100534, uint32_t(1)); }))); }));
if (less(get(q3_46278, NM(480), SITE(66331)), Value(0.02), 1)) {
(void)(rail2_46276 = true);
}
}
}
if (rail2_46276) {
for (Walk t100536(l_46273); t100536.next();) { Value q3_46279 = t100536.now();
if (less(get(o_46269, NM(85), SITE(66332)), Value(0.0), 1)) {
(void)(hi_46275 = ({ double t100539 = hi_46275; Jmin(t100539, (({ double t100538 = G.OURS_33; (t100538 + ({ double t100537 = G.LANE_32; (t100537 * (num(get(q3_46279, NM(86), SITE(66333))) - 1.0)); })); }) + 1.9)); }));
} else {
(void)(lo_46274 = ({ double t100541 = lo_46274; Jmax(t100541, (num(({ const Value t100540[] = {q3_46279}; call(G.base_39, undefined, t100540, uint32_t(1)); })) - 1.9)); }));
}
}
}
Value q2_46277 = element(l_46273, 0.0);
return made(SHAPE(1210), {Value(lo_46274), Value(hi_46275), Value(rail2_46276), q2_46277, Value((num(({ double t100545 = ({ double t100543 = G.OURS_33; (t100543 + ({ double t100542 = G.LANE_32; (t100542 * (num(get(q2_46277, NM(86), SITE(66334))) - 1.0)); })); }); add(Value(t100545), ({ const Value t100544[] = {q2_46277}; call(G.base_39, undefined, t100544, uint32_t(1)); })); })) / 2.0))});
}
// way 20225
Value w6991(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_46582 = c[0]; Value t_46583 = c[1]; Value me_46584 = c[2]; Value W6_46585 = c[3]; Value t101287 = c[4]; if (t101287.undef()) t101287 = Value(false); Value ask2_46586 = t101287; 
Value S37_46587 = get(self, NM(616), SITE(67072)); Value l_46588 = ({ const Value t101288 = S37_46587; ({ const Value t101289[] = {o_46582, t_46583, me_46584, W6_46585}; invoke(t101288, NM(83), SITE(67073), t101289, uint32_t(4)); }); }); Value a2_46589 = ({ const Value t101290 = S37_46587; ({ const Value t101291[] = {o_46582, t_46583, me_46584, W6_46585, l_46588}; invoke(t101290, NM(326), SITE(67074), t101291, uint32_t(5)); }); });
if (truthy(({ const Value t101292 = a2_46589; !truthy(t101292) ? t101292 : Value(!truthy(get(a2_46589, NM(2570), SITE(67075)))); }))) {
return a2_46589;
}
if (truthy(ask2_46586)) {
return ({ const Value t101295 = a2_46589; truthy(t101295) ? t101295 : ({ const Value t101293 = S37_46587; ({ const Value t101294[] = {o_46582, t_46583, me_46584, W6_46585, l_46588}; invoke(t101293, NM(13), SITE(67076), t101294, uint32_t(5)); }); }); });
}
Value c2_46590 = ({ const bool t101298 = less(t_46583, Value(1.6), 0); !t101298 ? Value(t101298) : ({ const Value t101296 = S37_46587; ({ const Value t101297[] = {o_46582, t_46583, me_46584, W6_46585}; invoke(t101296, NM(2584), SITE(67077), t101297, uint32_t(4)); }); }); });
return ({ const Value t101311 = ({ const Value t101310 = ({ const Value t101306 = ({ const Value t101303 = ({ const Value t101299 = c2_46590; truthy(t101299) ? t101299 : a2_46589; }); truthy(t101303) ? t101303 : ({ const bool t101302 = less(t_46583, Value(1.6), 0); !t101302 ? Value(t101302) : ({ const Value t101300 = S37_46587; ({ const Value t101301[] = {o_46582, t_46583, me_46584, W6_46585}; invoke(t101300, NM(607), SITE(67078), t101301, uint32_t(4)); }); }); }); }); truthy(t101306) ? t101306 : ({ const Value t101304 = S37_46587; ({ const Value t101305[] = {o_46582, t_46583, me_46584, W6_46585, l_46588}; invoke(t101304, NM(13), SITE(67079), t101305, uint32_t(5)); }); }); }); truthy(t101310) ? t101310 : ({ const bool t101309 = less(t_46583, Value(1.6), 0); !t101309 ? Value(t101309) : ({ const Value t101307 = S37_46587; ({ const Value t101308[] = {o_46582, t_46583, me_46584, W6_46585, Value(true)}; invoke(t101307, NM(607), SITE(67080), t101308, uint32_t(5)); }); }); }); }); truthy(t101311) ? t101311 : null; });
}
// steer 20613
Value w7019(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_46755 = c[0]; Value to_46756 = c[1]; Value on13_46757 = c[2]; Value dt_46758 = c[3]; Value rate_46759 = c[4]; Value sharp_46760 = c[5]; 
double d_46761 = (truthy(on13_46757) ? (num(to_46756) - num(get(o_46755, NM(6), SITE(67730)))) : 0.0); double acc_46762 = (equal(sharp_46760, Value(2.0)) ? 14.0 : (truthy(sharp_46760) ? 3.4 : 1.2)); Value u_46763 = ({ const Value t101911[] = {Value((Jsign(d_46761) * Jmin(((equal(sharp_46760, Value(2.0)) ? 14.0 : 7.0) * std::fabs(d_46761)), std::sqrt(((1.7 * acc_46762) * std::fabs(d_46761)))))), Value((-num(rate_46759))), rate_46759}; call(G.clamp_25, undefined, t101911, uint32_t(3)); }); Value V3_46764 = ({ const Value t101912 = get(o_46755, NM(2597), SITE(67731)); truthy(t101912) ? t101912 : Value(0.0); }); double a2_46765 = ((acc_46762 * (((std::fabs(num(u_46763)) < std::fabs(num(V3_46764))) || ((num(u_46763) * num(V3_46764)) < 0.0)) ? 1.7 : 1.0)) * num(dt_46758));
(void)({ const Value t101914 = add(V3_46764, ({ const Value t101913[] = {Value((num(u_46763) - num(V3_46764))), Value((-a2_46765)), Value(a2_46765)}; call(G.clamp_25, undefined, t101913, uint32_t(3)); })); set(o_46755, NM(2597), t101914, SITE(67732)); t101914; });
Value n3_46766 = ({ Value t101915 = get(o_46755, NM(6), SITE(67733)); add(t101915, Value((num(get(o_46755, NM(2597), SITE(67734))) * num(dt_46758)))); });
if (truthy(({ const Value t101916 = on13_46757; !truthy(t101916) ? t101916 : Value((((num(to_46756) - num(n3_46766)) * d_46761) <= 0.0)); }))) {
{
(void)({ const Value t101917 = to_46756; set(o_46755, NM(6), t101917, SITE(67735)); t101917; });
(void)({ const double t101918 = ((std::fabs(num(get(o_46755, NM(2597), SITE(67737)))) < 0.3) ? 0.0 : (num(get(o_46755, NM(2597), SITE(67736))) * 0.5)); set(o_46755, NM(2597), Value(t101918), SITE(67738)); t101918; });
}
} else {
(void)({ const Value t101919 = n3_46766; set(o_46755, NM(6), t101919, SITE(67739)); t101919; });
}
return undefined;
}
// trumpet 21742
Value w7097(const Call& c) { Globals& G = *now_; (void)c;     Value t_47134 = c[0]; 
return made(SHAPE(1244), {listed({Value(0.32), Value((0.1 + (0.01 * num(({ const Value t103066[] = {Value((num(t_47134) * 12.0))}; call(G.sin2_668, undefined, t103066, uint32_t(1)); })))))}), listed({Value(0.28), Value(0.06)}), Value((-0.06)), Value((-0.08))});
}
// function 27103
Value w7366(const Call& c) { Globals& G = *now_; (void)c;     Value a2_47968 = c[0]; 
return made(SHAPE(1290), {({ const Value t105059[] = {get(a2_47968, NM(81), SITE(70401)), Value((30.0 - num(get(a2_47968, NM(74), SITE(70402))))), Value(0.4), Value(0.4)}; call(G.box3_828, undefined, t105059, uint32_t(4)); }), Value(true), get(a2_47968, NM(100), SITE(70403))});
}
// function 27319
Value w7396(const Call& c) { (void)c;   const double gone2_48106 = num(c.fn->held_()[0]);  Value e_48107 = c[0]; 
return Value(less(get(e_48107, NM(6), SITE(71015)), Value((gone2_48106 - 0.4)), 1));
}
// function 27396
Value w7405(const Call& c) { (void)c;   const Value K_48142 = c.fn->held_()[0]; const Value g_48144 = c.fn->held_()[1]; const Value z_48145 = c.fn->held_()[2];   
return ({ const Value t105681 = K_48142; ({ const Value t105682[] = {g_48144, z_48145}; invoke(t105681, NM(1441), SITE(71095), t105682, uint32_t(2)); }); });
}
// lid 27662
Value w7415(const Call& c) { Globals& G = *now_; (void)c;     Value B8_48164 = c[0]; Value look7_48165 = c[1]; Value P14_48166 = c[2]; Value a2_48167 = c[3]; Value b_48168 = c[4]; Value y_48169 = c[5]; Value h4_48170 = c[6]; 
Value col_48171 = ({ const Value t105721[] = {get(look7_48165, NM(209), SITE(71130))}; call(P14_48166, undefined, t105721, uint32_t(1)); });
if (equal(get(look7_48165, NM(9), SITE(71131)), TX(144))) {
{
(void)({ const Value t105722 = B8_48164; ({ const Value t105723[] = {Value((num(a2_48167) - 0.4)), y_48169, Value(((num(b_48168) - num(a2_48167)) + 0.8)), Value(0.34), col_48171}; invoke(t105722, NM(227), SITE(71132), t105723, uint32_t(5)); }); });
return undefined;
}
}
if (equal(get(look7_48165, NM(9), SITE(71133)), TX(648))) {
{
(void)({ const Value t105724 = B8_48164; ({ const Value t105725[] = {listed({listed({Value((num(a2_48167) - 0.6)), Value((num(y_48169) - 0.18))}), listed({add(a2_48167, Value(0.5)), add(y_48169, Value((num(h4_48170) * 0.9)))}), listed({Value((num(add(a2_48167, b_48168)) / 2.0)), add(y_48169, Value((num(h4_48170) * 1.15)))}), listed({Value((num(b_48168) - 0.5)), add(y_48169, Value((num(h4_48170) * 0.9)))}), listed({add(b_48168, Value(0.6)), Value((num(y_48169) - 0.18))})}), col_48171}; invoke(t105724, NM(242), SITE(71134), t105725, uint32_t(2)); }); });
Value l2_48173 = Value(array());
{ double q2_48174 = 0.0;
for (; (q2_48174 < 11.0); (q2_48174 = (q2_48174 + 1.0))) {
{
double u_48175 = (q2_48174 / 10.0);
(void)({ const Value t105727 = l2_48173; ({ const Value t105728[] = {listed({listed({Value(({ double t105729 = (num(a2_48167) - 0.4); (t105729 + (((num(b_48168) - num(a2_48167)) + 0.8) * u_48175)); })), Value((num(y_48169) - 0.12))}), listed({({ const Value t105730[] = {add(a2_48167, Value(0.7)), Value((num(b_48168) - 0.7)), Value(u_48175)}; call(G.mix_26, undefined, t105730, uint32_t(3)); }), add(y_48169, Value((num(h4_48170) * 0.85)))})})}; invoke(t105727, NM(5), SITE(71135), t105728, uint32_t(1)); }); });
}
} }
(void)({ const Value t105731 = B8_48164; ({ const Value t105732[] = {l2_48173, Value(0.7), Value(0.35)}; invoke(t105731, NM(205), SITE(71136), t105732, uint32_t(3)); }); });
return undefined;
}
}
if (equal(get(look7_48165, NM(9), SITE(71137)), TX(610))) {
{
(void)({ const Value t105733 = B8_48164; ({ const Value t105734[] = {listed({listed({Value((num(a2_48167) - 0.8)), add(y_48169, Value(0.16))}), listed({Value((num(a2_48167) - 0.3)), y_48169}), listed({add(b_48168, Value(0.3)), y_48169}), listed({add(b_48168, Value(0.8)), add(y_48169, Value(0.16))}), listed({Value((num(b_48168) - 0.5)), add(y_48169, h4_48170)}), listed({add(a2_48167, Value(0.5)), add(y_48169, h4_48170)})}), col_48171}; invoke(t105733, NM(242), SITE(71138), t105734, uint32_t(2)); }); });
(void)({ const Value t105735 = B8_48164; ({ const Value t105736[] = {add(a2_48167, Value(0.4)), Value((num(add(y_48169, h4_48170)) - 0.06)), Value(((num(b_48168) - num(a2_48167)) - 0.8)), Value(0.14), ({ const Value t105737[] = {listed({Value(120.0), Value(56.0), Value(40.0)})}; call(P14_48166, undefined, t105737, uint32_t(1)); })}; invoke(t105735, NM(227), SITE(71139), t105736, uint32_t(5)); }); });
}
} else {
(void)({ const Value t105738 = B8_48164; ({ const Value t105739[] = {listed({listed({Value((num(a2_48167) - 0.5)), y_48169}), listed({add(a2_48167, Value(0.2)), add(y_48169, h4_48170)}), listed({Value((num(b_48168) - 0.2)), add(y_48169, h4_48170)}), listed({add(b_48168, Value(0.5)), y_48169})}), col_48171}; invoke(t105738, NM(242), SITE(71140), t105739, uint32_t(2)); }); });
}
Value l_48172 = Value(array());
{ double q2_48176 = 1.0;
for (; (q2_48176 < 4.0); (q2_48176 = (q2_48176 + 1.0))) {
(void)({ const Value t105741 = l_48172; ({ const Value t105742[] = {listed({listed({Value((num(a2_48167) - 0.3)), add(y_48169, Value(((num(h4_48170) * q2_48176) / 4.0)))}), listed({add(b_48168, Value(0.3)), add(y_48169, Value(((num(h4_48170) * q2_48176) / 4.0)))})})}; invoke(t105741, NM(5), SITE(71141), t105742, uint32_t(1)); }); });
} }
(void)({ const Value t105743 = B8_48164; ({ const Value t105744[] = {l_48172, Value(0.7), Value(0.3)}; invoke(t105743, NM(205), SITE(71142), t105744, uint32_t(3)); }); });
if ((less(get(look7_48165, NM(201), SITE(71143)), Value(0.25), 1) && equal(get(look7_48165, NM(9), SITE(71144)), TX(140)))) {
{
double s2_48177 = (0.3 * num(get(look7_48165, NM(201), SITE(71145))));
(void)({ const Value t105745 = B8_48164; ({ const Value t105746[] = {listed({listed({Value((num(a2_48167) - 0.42)), add(y_48169, Value(0.16))}), listed({add(a2_48167, Value(0.16)), add(y_48169, h4_48170)}), listed({add(a2_48167, Value(0.3)), add(add(y_48169, h4_48170), Value(s2_48177))}), listed({Value((num(b_48168) - 0.3)), add(add(y_48169, h4_48170), Value(s2_48177))}), listed({Value((num(b_48168) - 0.16)), add(y_48169, h4_48170)}), listed({add(b_48168, Value(0.42)), add(y_48169, Value(0.16))}), listed({add(b_48168, Value(0.1)), add(y_48169, Value(0.3))}), listed({({ const Value t105747[] = {a2_48167, b_48168, Value(0.7)}; call(G.mix_26, undefined, t105747, uint32_t(3)); }), add(y_48169, Value(0.2))}), listed({({ const Value t105748[] = {a2_48167, b_48168, Value(0.45)}; call(G.mix_26, undefined, t105748, uint32_t(3)); }), add(y_48169, Value(0.36))}), listed({({ const Value t105749[] = {a2_48167, b_48168, Value(0.2)}; call(G.mix_26, undefined, t105749, uint32_t(3)); }), add(y_48169, Value(0.22))})}), get(look7_48165, NM(856), SITE(71146))}; invoke(t105745, NM(242), SITE(71147), t105746, uint32_t(2)); }); });
}
}
return undefined;
}
// function 33962
Value w7615(const Call& c) { Globals& G = *now_; (void)c;   Box* X_48796 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value P14_48795 = c.fn->held_()[1]; const Value z_48792 = c.fn->held_()[2];  Value g_48801 = c[0]; 
return ({ const Value t109102[] = {g_48801, ({ Value t109103 = X_48796->v; add(t109103, get(P14_48795, NM(81), SITE(73622))); }), z_48792, Value(((num(({ const Value t109104[] = {g_48801}; call(G.width_827, undefined, t109104, uint32_t(1)); })) / 2.0) + 0.3)), Value(0.5)}; call(G.near3_991, undefined, t109102, uint32_t(5)); });
}
// function 34089
Value w7645(const Call& c) { (void)c;     Value q2_48857 = c[0]; 
return Value(!truthy(get(q2_48857, NM(825), SITE(73795))));
}
// h4 36310
Value f7855(double e2_49935, double j_49936, Value w_49923, Value p_49922) { Globals& G = *now_; if (missing(j_49936)) j_49936 = 0.0; 
return ({ const Value t111707[] = {get(w_49923, NM(72), SITE(75635)), Value((1950.0 + e2_49935)), get(p_49922, NM(86), SITE(75636)), Value(j_49936)}; call(G.hash_29, undefined, t111707, uint32_t(4)); });
}
// arc 41065
Value w7948(const Call& c) { Globals& G = *now_; (void)c;   Box* ox_50357 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* oy_50358 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value p_50353 = c.fn->held_()[2]; const Value B8_50355 = c.fn->held_()[3]; const Value P14_50356 = c.fn->held_()[4];  Value x_50384 = c[0]; Value y_50385 = c[1]; Value r_50386 = c[2]; Value a3_50387 = c[3]; Value b2_50388 = c[4]; Value cc_50389 = c[5]; 
double d_50390 = (num(b2_50388) - num(a3_50387));
if (truthy(({ const Value t112568 = cc_50389; !truthy(t112568) ? t112568 : Value((d_50390 > 0.0)); }))) {
(void)(d_50390 = ({ double t112569 = d_50390; (t112569 - G.TAU21_1091); }));
}
if ((!truthy(cc_50389) && (d_50390 < 0.0))) {
(void)(d_50390 = ({ double t112570 = d_50390; (t112570 + G.TAU21_1091); }));
}
{ double i_50391 = 0.0;
for (; (i_50391 <= 8.0); (i_50391 = (i_50391 + 1.0))) {
(void)({ Value t112576 = ({ Value t112573 = add(x_50384, ox_50357->v); add(t112573, Value((num(r_50386) * std::cos(num(add(a3_50387, Value((({ double t112572 = d_50390; (t112572 * i_50391); }) / 8.0)))))))); }); f7943(t112576, ({ Value t112575 = add(y_50385, oy_50358->v); add(t112575, Value((num(r_50386) * std::sin(num(add(a3_50387, Value((({ double t112574 = d_50390; (t112574 * i_50391); }) / 8.0)))))))); }), B8_50355, P14_50356); });
} }
(void)({ const Value t112577 = p_50353; ({ const Value t112578[] = {add(x_50384, ox_50357->v), add(y_50385, oy_50358->v), r_50386, a3_50387, b2_50388, cc_50389}; invoke(t112577, NM(146), SITE(76189), t112578, uint32_t(6)); }); });
return undefined;
}
// lane 43251
Value w8027(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_50669 = c[0]; Value side7_50670 = c[1]; Value l_50671 = c[2]; 
Value q2_50672 = ({ const Value t113177 = get(self, NM(32), SITE(76662)); ({ const Value t113178[] = {s2_50669}; invoke(t113177, NM(87), SITE(76663), t113178, uint32_t(1)); }); });
return (less(l_50671, Value((num((less(side7_50670, Value(0.0), 1) ? get(q2_50672, NM(86), SITE(76664)) : get(q2_50672, NM(191), SITE(76665)))) - 0.98)), 1) ? null : Value((less(side7_50670, Value(0.0), 1) ? (G.LANE_32 * num(l_50671)) : ({ double t113181 = ({ Value t113180 = ({ const Value t113179[] = {q2_50672}; call(G.base_39, undefined, t113179, uint32_t(1)); }); (num(t113180) - G.OURS_33); }); (t113181 + (G.LANE_32 * num(l_50671))); }))));
}
// function 43280
Value w8041(const Call& c) { (void)c;   const Value o_50712 = c.fn->held_()[0];   
return add(o_50712, Value(0.3));
}
// function 43576
Value w8094(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  Box* j_51032 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
Value l_51033 = ({ const Value t113871 = ({ const Value t113869 = ({ const Value t113867 = ({ const Value t113865 = self; ({ const Value t113866[] = {j_51032->v}; invoke(t113865, NM(980), SITE(76907), t113866, uint32_t(1)); }); }); ({ const Value t113868[] = {Value(function(w8095, "", 1, {}, 2))}; invoke(t113867, NM(4), SITE(76908), t113868, uint32_t(1)); }); }); ({ const Value t113870[] = {Value(function(w8096, "", 1, {}, 2))}; invoke(t113869, NM(41), SITE(76909), t113870, uint32_t(1)); }); }); ({ const Value t113872[] = {Value(function(w8097, "", 2, {}, 2))}; invoke(t113871, NM(21), SITE(76910), t113872, uint32_t(1)); }); }); Value keep4_51034 = Value(array());
for (Walk t113873(l_51033); t113873.next();) { Value s3_51039 = t113873.now();
if ((!truthy(lengthOf(keep4_51034, SITE(76911))) || ((num(s3_51039) - num(({ const Value t113874 = keep4_51034; ({ const Value t113875[] = {Value((-1.0))}; invoke(t113874, NM(6), SITE(76912), t113875, uint32_t(1)); }); }))) > 70.0))) {
(void)({ const Value t113876 = keep4_51034; ({ const Value t113877[] = {s3_51039}; invoke(t113876, NM(5), SITE(76913), t113877, uint32_t(1)); }); });
}
}
return keep4_51034;
}
// rad 44792
Value w8167(const Call& c) { Globals& G = *now_; (void)c;     Value s2_51675 = c[0]; Value ph_51676 = c[1]; Value r_51677 = c[2]; 
Value a2_51678 = ({ const Value t114666[] = {Value((-0.3)), Value(0.3)}; call(r_51677, undefined, t114666, uint32_t(2)); }); double ca_51679 = std::cos(num(a2_51678)); double sa_51680 = std::sin(num(a2_51678)); Value k_51681 = ({ const Value t114667[] = {Value(1.6), Value(2.4)}; call(r_51677, undefined, t114667, uint32_t(2)); }); Value s0_51682 = ({ const Value t114668[] = {s2_51675, Value(7.0)}; call(G.hash_29, undefined, t114668, uint32_t(2)); }); Value s1_51683 = ({ const Value t114669[] = {s2_51675, Value(8.0)}; call(G.hash_29, undefined, t114669, uint32_t(2)); }); double feather2_51684 = ({ Value t114671 = ({ const Value t114670[] = {Value(0.6), Value(1.3)}; call(r_51677, undefined, t114670, uint32_t(2)); }); (num(t114671) * (less(call(r_51677, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? 1.0 : (-1.0))); });
return Value(function(w8168, "", 3, {s0_51682, s1_51683, Value(sa_51680), Value(ca_51679), k_51681, s2_51675, ph_51676, Value(feather2_51684)}, 2));
}
// floods 46376
Value w8230(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_52026 = c[0]; Value b_52027 = c[1]; 
Value out7_52028 = Value(array()); double G14_52029 = 900.0; Value w_52030 = get(self, NM(90), SITE(78192));
if (less(get(get(self, NM(336), SITE(78193)), NM(212), SITE(78194)), Value(2.0), 0)) {
return out7_52028;
}
{ double i_52031 = (std::floor((num(a2_52026) / G14_52029)) - 1.0);
for (; ({ double t115892 = i_52031; (t115892 <= (std::floor((num(b_52027) / G14_52029)) + 1.0)); }); (i_52031 = (i_52031 + 1.0))) {
{
Box* d_52032 = box(({ const Value t115893 = get(self, NM(2694), SITE(78195)); ({ const Value t115894[] = {Value(i_52031)}; invoke(t115893, NM(147), SITE(78196), t115894, uint32_t(1)); }); }));
if (({ Value t115895 = d_52032->v; equal(t115895, ({ 0.0; undefined; })); })) {
{
(void)(d_52032->v = null);
Value lo_52037 = Value(1000000000.0); Value at11_52038 = Value(0.0);
{ double q2_52041 = 0.0;
for (; (q2_52041 <= G14_52029); (void)(q2_52041 = (q2_52041 + 30.0))) {
{
Value h4_52042 = ({ const Value t115897 = w_52030; ({ const Value t115898[] = {Value(({ double t115899 = (i_52031 * G14_52029); (t115899 + q2_52041); }))}; invoke(t115897, NM(338), SITE(78197), t115898, uint32_t(1)); }); });
if (less(h4_52042, lo_52037, 0)) {
{
(void)(lo_52037 = h4_52042);
(void)(at11_52038 = Value(({ double t115900 = (i_52031 * G14_52029); (t115900 + q2_52041); })));
}
}
}
} }
{ double e_52043 = 15.0;
for (; (e_52043 > 0.4); (void)(e_52043 = (e_52043 / 2.0))) {
for (Walk t115902(listed({Value(({ Value t115903 = at11_52038; (num(t115903) - e_52043); })), ({ Value t115904 = at11_52038; add(t115904, Value(e_52043)); })})); t115902.next();) { Value q2_52044 = t115902.now();
if (({ Value t115907 = ({ const Value t115905 = w_52030; ({ const Value t115906[] = {q2_52044}; invoke(t115905, NM(338), SITE(78198), t115906, uint32_t(1)); }); }); less(t115907, lo_52037, 0); })) {
{
(void)(lo_52037 = ({ const Value t115908 = w_52030; ({ const Value t115909[] = {q2_52044}; invoke(t115908, NM(338), SITE(78199), t115909, uint32_t(1)); }); }));
(void)(at11_52038 = q2_52044);
}
}
}
} }
Value p_52039 = ({ const Value t115910 = w_52030; ({ const Value t115911[] = {at11_52038, Value(12.0)}; invoke(t115910, NM(6), SITE(78200), t115911, uint32_t(2)); }); }); double slope2_52040 = ({ double t115917 = ({ Value t115916 = ({ const Value t115912 = w_52030; ({ const Value t115913[] = {Value((num(at11_52038) - 120.0))}; invoke(t115912, NM(338), SITE(78201), t115913, uint32_t(1)); }); }); Jmin(num(t115916), num(({ const Value t115914 = w_52030; ({ const Value t115915[] = {add(at11_52038, Value(120.0))}; invoke(t115914, NM(338), SITE(78202), t115915, uint32_t(1)); }); }))); }); (t115917 - num(lo_52037)); });
if ((((((((({ Value t115918 = at11_52038; less(t115918, Value(((i_52031 * G14_52029) + 30.0)), 1); }) && ({ Value t115919 = at11_52038; less(t115919, Value((((i_52031 * G14_52029) + G14_52029) - 30.0)), 0); })) && (slope2_52040 > 0.5)) && !truthy(get(p_52039, NM(427), SITE(78203)))) && !truthy(get(p_52039, NM(460), SITE(78204)))) && !truthy(get(p_52039, NM(66), SITE(78205)))) && !truthy(lengthOf(({ const Value t115920 = w_52030; ({ const Value t115921[] = {Value((num(at11_52038) - 160.0)), add(at11_52038, Value(160.0)), TX(17)}; invoke(t115920, NM(83), SITE(78206), t115921, uint32_t(3)); }); }), SITE(78207)))) && less(get(p_52039, NM(338), SITE(78208)), Value(1500.0), 0))) {
(void)(d_52032->v = made(SHAPE(1414), {at11_52038, lo_52037}));
}
if (less(get(get(self, NM(2694), SITE(78209)), NM(148), SITE(78210)), Value(60.0), 1)) {
(void)({ const Value t115922 = get(self, NM(2694), SITE(78211)); invoke(t115922, NM(149), SITE(78212), nullptr, uint32_t(0)); });
}
(void)({ const Value t115923 = get(self, NM(2694), SITE(78213)); ({ const Value t115924[] = {Value(i_52031), d_52032->v}; invoke(t115923, NM(150), SITE(78214), t115924, uint32_t(2)); }); });
}
}
if (!truthy(d_52032->v)) {
continue;
}
Value top2_52033 = ({ Value t115925 = get(d_52032->v, NM(1023), SITE(78215)); add(t115925, Value((num(get(get(self, NM(336), SITE(78216)), NM(212), SITE(78217))) / 100.0))); }); double l_52035 = f8231((-1.0), w_52030, d_52032, top2_52033); double r_52036 = f8231(1.0, w_52030, d_52032, top2_52033);
if (((less(add(get(d_52032->v, NM(81), SITE(78218)), Value(r_52036)), a2_52026, 1) && less(Value((num(get(d_52032->v, NM(81), SITE(78219))) - l_52035)), b_52027, 0)) && ((l_52035 + r_52036) > 6.0))) {
(void)({ const Value t115926 = out7_52028; ({ const Value t115927[] = {made(SHAPE(1415), {get(d_52032->v, NM(81), SITE(78220)), Value((num(get(d_52032->v, NM(81), SITE(78221))) - l_52035)), add(get(d_52032->v, NM(81), SITE(78222)), Value(r_52036)), top2_52033})}; invoke(t115926, NM(5), SITE(78223), t115927, uint32_t(1)); }); });
}
}
} }
return out7_52028;
}
// when 46535
Value w8247(const Call& c) { Globals& G = *now_; (void)c;     Value q2_52083 = c[0]; 
return ({ const Value t116008[] = {get(q2_52083, NM(92), SITE(78298)), Value(0.7), Value(0.95)}; call(G.ease_28, undefined, t116008, uint32_t(3)); });
}
// cone 46846
Value w8272(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_52219 = c[0]; Value e_52220 = c[1]; Value c2_52221 = c[2]; Value P14_52222 = c[3]; Value t_52223 = c[4]; 
(void)({ const Value t116474 = c2_52221; ({ const Value t116475[] = {Value(0.0), Value(0.28)}; invoke(t116474, NM(153), SITE(78663), t116475, uint32_t(2)); }); });
(void)({ const Value t116476 = c2_52221; ({ const Value t116477[] = {Value(({ double t116478 = ((-num(t_52223)) * 5.0); (t116478 * Jsign(num(get(e_52220, NM(2711), SITE(78664))))); }))}; invoke(t116476, NM(526), SITE(78665), t116477, uint32_t(1)); }); });
(void)({ const Value t116480 = ({ const Value t116479[] = {listed({Value(222.0), Value(104.0), Value(44.0)})}; call(P14_52222, undefined, t116479, uint32_t(1)); }); set(c2_52221, NM(49), t116480, SITE(78666)); t116480; });
(void)({ const Value t116481 = c2_52221; invoke(t116481, NM(132), SITE(78667), nullptr, uint32_t(0)); });
(void)({ const Value t116482 = c2_52221; ({ const Value t116483[] = {Value((-0.3)), Value((-0.35))}; invoke(t116482, NM(139), SITE(78668), t116483, uint32_t(2)); }); });
(void)({ const Value t116484 = c2_52221; ({ const Value t116485[] = {Value(0.3), Value((-0.35))}; invoke(t116484, NM(138), SITE(78669), t116485, uint32_t(2)); }); });
(void)({ const Value t116486 = c2_52221; ({ const Value t116487[] = {Value(0.3), Value((-0.28))}; invoke(t116486, NM(138), SITE(78670), t116487, uint32_t(2)); }); });
(void)({ const Value t116488 = c2_52221; ({ const Value t116489[] = {Value(0.2), Value((-0.28))}; invoke(t116488, NM(138), SITE(78671), t116489, uint32_t(2)); }); });
(void)({ const Value t116490 = c2_52221; ({ const Value t116491[] = {Value(0.05), Value(0.4)}; invoke(t116490, NM(138), SITE(78672), t116491, uint32_t(2)); }); });
(void)({ const Value t116492 = c2_52221; ({ const Value t116493[] = {Value((-0.05)), Value(0.4)}; invoke(t116492, NM(138), SITE(78673), t116493, uint32_t(2)); }); });
(void)({ const Value t116494 = c2_52221; ({ const Value t116495[] = {Value((-0.2)), Value((-0.28))}; invoke(t116494, NM(138), SITE(78674), t116495, uint32_t(2)); }); });
(void)({ const Value t116496 = c2_52221; ({ const Value t116497[] = {Value((-0.3)), Value((-0.28))}; invoke(t116496, NM(138), SITE(78675), t116497, uint32_t(2)); }); });
(void)({ const Value t116498 = c2_52221; invoke(t116498, NM(137), SITE(78676), nullptr, uint32_t(0)); });
(void)({ const Value t116499 = c2_52221; invoke(t116499, NM(134), SITE(78677), nullptr, uint32_t(0)); });
(void)({ const Value t116501 = ({ const Value t116500[] = {listed({Value(232.0), Value(232.0), Value(228.0)})}; call(P14_52222, undefined, t116500, uint32_t(1)); }); set(c2_52221, NM(49), t116501, SITE(78678)); t116501; });
(void)({ const Value t116502 = c2_52221; ({ const Value t116503[] = {Value((-0.13)), Value((-0.02)), Value(0.26), Value(0.16)}; invoke(t116502, NM(235), SITE(78679), t116503, uint32_t(4)); }); });
return undefined;
}
// draw 49035
Value w8439(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_53554 = c[0]; Value key7_53555 = c[1]; Value x_53556 = c[2]; Value y_53557 = c[3]; Value m3_53558 = c[4]; Value box10_53559 = c[5]; Value turn4_53560 = c[6]; Value paint4_53561 = c[7]; Value again3_53562 = c[8]; Value t119307 = c[9]; if (t119307.undef()) t119307 = Value(1000000000.0); Value high4_53563 = t119307; 
if (truthy(({ const Value t119310 = ({ const Value t119308 = get(self, NM(1914), SITE(80871)); ({ const Value t119309[] = {key7_53555}; invoke(t119308, NM(10), SITE(80872), t119309, uint32_t(1)); }); }); truthy(t119310) ? t119310 : Value(equal(Value(kindOf(globalOr(NM(30)))), TX(24))); }))) {
return call(paint4_53561, undefined, nullptr, uint32_t(0));
}
Value e_53564 = ({ const Value t119311 = get(self, NM(191), SITE(80873)); ({ const Value t119312[] = {key7_53555}; invoke(t119311, NM(147), SITE(80874), t119312, uint32_t(1)); }); });
if (truthy(({ const Value t119314 = e_53564; !truthy(t119314) ? t119314 : Value(({ Value t119313 = get(get(e_53564, NM(290), SITE(80875)), NM(247), SITE(80876)); !equal(t119313, (equal(get(c2_53554, NM(278), SITE(80878)), Value(true)) ? get(c2_53554, NM(247), SITE(80877)) : ({ 0.0; undefined; }))); })); }))) {
{
(void)({ const Value t119315 = self; ({ const Value t119316[] = {key7_53555, e_53564}; invoke(t119315, NM(881), SITE(80879), t119316, uint32_t(2)); }); });
(void)(e_53564 = null);
}
}
if (truthy(e_53564)) {
{
(void)({ Value t119318 = e_53564; ({ const Value t119317 = get(self, NM(86), SITE(80880)); set(t119318, NM(2676), t119317, SITE(80881)); t119317; }); });
(void)({ const Value t119319 = m3_53558; set(e_53564, NM(2744), t119319, SITE(80882)); t119319; });
if ((({ Value t119320 = get(e_53564, NM(603), SITE(80883)); less(t119320, element(box10_53559, 1.0), 0); }) && less(get(e_53564, NM(603), SITE(80884)), high4_53563, 0))) {
{
(void)({ const Value t119321 = self; ({ const Value t119322[] = {key7_53555, e_53564}; invoke(t119321, NM(881), SITE(80885), t119322, uint32_t(2)); }); });
(void)(e_53564 = null);
}
}
}
}
if (!truthy(e_53564)) {
{
Value d_53566 = get(self, NM(755), SITE(80886)); double up6_53567 = ({ Value t119323 = element(box10_53559, 1.0); Jmin(num(t119323), num(add(high4_53563, Value((60.0 / num(m3_53558)))))); }); double ox_53568 = (std::ceil((((-num(element(box10_53559, 0.0))) * num(m3_53558)) * num(d_53566))) + 3.0); double oy_53569 = (std::ceil(((up6_53567 * num(m3_53558)) * num(d_53566))) + 3.0); double W6_53570 = ((ox_53568 + std::ceil(((num(element(box10_53559, 2.0)) * num(m3_53558)) * num(d_53566)))) + 3.0); double H5_53571 = ((oy_53569 + std::ceil(((num(element(box10_53559, 3.0)) * num(m3_53558)) * num(d_53566)))) + 3.0);
if ((((!((W6_53570 > 0.0) && (H5_53571 > 0.0)) || ((W6_53570 * H5_53571) > G.BIG3_1370)) || less(get(self, NM(37), SITE(80887)), Value(0.0), 2)) || ({ Value t119324 = add(get(self, NM(2742), SITE(80888)), Value(((W6_53570 * H5_53571) * 4.0))); less(t119324, Value(G.MOST7_1369), 1); }))) {
return call(paint4_53561, undefined, nullptr, uint32_t(0));
}
Value el2_53572 = (equal(get(c2_53554, NM(278), SITE(80893)), Value(true)) ? ({ const Value t119325 = get(c2_53554, NM(247), SITE(80889)); ({ const Value t119326[] = {Value(W6_53570), Value(H5_53571)}; invoke(t119325, NM(1172), SITE(80890), t119326, uint32_t(2)); }); }) : ({ const Value t119327 = global(NM(30), SITE(80891)); ({ const Value t119328[] = {TX(303)}; invoke(t119327, NM(591), SITE(80892), t119328, uint32_t(1)); }); }));
(void)({ const double t119329 = W6_53570; set(el2_53572, NM(51), Value(t119329), SITE(80894)); t119329; });
(void)({ const double t119330 = H5_53571; set(el2_53572, NM(338), Value(t119330), SITE(80895)); t119330; });
Value X_53573 = ({ const Value t119331 = el2_53572; ({ const Value t119332[] = {TX(304)}; invoke(t119331, NM(592), SITE(80896), t119332, uint32_t(1)); }); });
if (!truthy(X_53573)) {
return call(paint4_53561, undefined, nullptr, uint32_t(0));
}
(void)(e_53564 = made(SHAPE(1429), {el2_53572, X_53573, Value(up6_53567), Value(W6_53570), Value(H5_53571), Value(ox_53568), Value(oy_53569), m3_53558, m3_53558, null, null, get(self, NM(86), SITE(80897))}));
if (truthy(({ const Value t119333 = self; ({ const Value t119334[] = {e_53564, x_53556, y_53557, turn4_53560, paint4_53561}; invoke(t119333, NM(134), SITE(80898), t119334, uint32_t(5)); }); }))) {
{
(void)({ const Value t119335 = get(self, NM(1914), SITE(80899)); ({ const Value t119336[] = {key7_53555}; invoke(t119335, NM(432), SITE(80900), t119336, uint32_t(1)); }); });
(void)({ const double t119338 = ({ const double t119337 = 0.0; set(el2_53572, NM(338), Value(t119337), SITE(80901)); t119337; }); set(el2_53572, NM(51), Value(t119338), SITE(80902)); t119338; });
return call(paint4_53561, undefined, nullptr, uint32_t(0));
}
}
(void)({ const Value t119339 = get(self, NM(191), SITE(80903)); ({ const Value t119340[] = {key7_53555, e_53564}; invoke(t119339, NM(150), SITE(80904), t119340, uint32_t(2)); }); });
(void)({ const Value t119341 = self; const Value t119343 = get(t119341, NM(2742), SITE(80905)); const Value t119344 = add(t119343, Value(((W6_53570 * H5_53571) * 4.0))); set(t119341, NM(2742), t119344, SITE(80906)); t119344; });
}
} else {
if (truthy(({ const bool t119348 = (less(get(self, NM(37), SITE(80907)), Value(0.0), 1) && ({ Value t119345 = get(e_53564, NM(6), SITE(80908)); !equal(t119345, get(self, NM(86), SITE(80909))); })); !t119348 ? Value(t119348) : ({ const Value t119346 = self; ({ const Value t119347[] = {e_53564}; invoke(t119346, NM(359), SITE(80910), t119347, uint32_t(1)); }); }); }))) {
{
double q3_53574 = (num(m3_53558) / num(get(e_53564, NM(191), SITE(80911))));
if (((q3_53574 > 1.03) || (q3_53574 < 0.97))) {
{
(void)({ const Value t119349 = self; ({ const Value t119350[] = {key7_53555, e_53564}; invoke(t119349, NM(881), SITE(80912), t119350, uint32_t(2)); }); });
return ({ const Value t119351 = self; ({ const Value t119352[] = {c2_53554, key7_53555, x_53556, y_53557, m3_53558, box10_53559, turn4_53560, paint4_53561, again3_53562, high4_53563}; invoke(t119351, NM(271), SITE(80913), t119352, uint32_t(10)); }); });
}
}
(void)({ const Value t119353 = m3_53558; set(e_53564, NM(191), t119353, SITE(80914)); t119353; });
(void)({ const Value t119354 = get(e_53564, NM(76), SITE(80915)); ({ const Value t119355[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t119354, NM(1008), SITE(80916), t119355, uint32_t(6)); }); });
(void)({ const Value t119356 = get(e_53564, NM(76), SITE(80917)); ({ const Value t119357[] = {Value(0.0), Value(0.0), get(e_53564, NM(736), SITE(80918)), get(e_53564, NM(176), SITE(80919))}; invoke(t119356, NM(1687), SITE(80920), t119357, uint32_t(4)); }); });
(void)({ const Value t119358 = self; ({ const Value t119359[] = {e_53564, x_53556, y_53557, turn4_53560, paint4_53561}; invoke(t119358, NM(134), SITE(80921), t119359, uint32_t(5)); }); });
}
}
}
if (truthy(lengthOf(get(get(e_53564, NM(474), SITE(80922)), NM(1108), SITE(80923)), SITE(80924)))) {
(void)({ const Value t119360[] = {get(get(e_53564, NM(474), SITE(80925)), NM(1108), SITE(80926))}; call(again3_53562, undefined, t119360, uint32_t(1)); });
}
double q2_53565 = ({ double t119361 = (num(m3_53558) / num(get(e_53564, NM(191), SITE(80927)))); (t119361 / num(get(self, NM(755), SITE(80928)))); });
(void)({ const Value t119362 = c2_53554; ({ const Value t119363[] = {get(e_53564, NM(290), SITE(80929)), Value((num(x_53556) - (num(get(e_53564, NM(2745), SITE(80930))) * q2_53565))), Value((num(y_53557) - (num(get(e_53564, NM(2746), SITE(80931))) * q2_53565))), Value((num(get(e_53564, NM(736), SITE(80932))) * q2_53565)), Value((num(get(e_53564, NM(176), SITE(80933))) * q2_53565))}; invoke(t119362, NM(152), SITE(80934), t119363, uint32_t(5)); }); });
({ const Value t119364 = self; const Value t119366 = get(t119364, NM(295), SITE(80935)); const double t119367 = (num(t119366) + 1.0); set(t119364, NM(295), Value(t119367), SITE(80936)); t119367; });
if (truthy(lengthOf(get(e_53564, NM(474), SITE(80937)), SITE(80938)))) {
(void)({ const Value t119368[] = {get(e_53564, NM(474), SITE(80939))}; call(again3_53562, undefined, t119368, uint32_t(1)); });
}
return undefined;
}
// fivetowers 54188
Value w8537(const Call& c) { Globals& G = *now_; (void)c;     Value K_54214 = c[0]; Value i_54215 = c[1]; Value T4_54216 = c[2]; 
Value g_54217 = ({ const Value t120811 = K_54214; ({ const Value t120812[] = {Value(0.42), get(T4_54216, NM(191), SITE(81809)), Value(2.2)}; invoke(t120811, NM(349), SITE(81810), t120812, uint32_t(3)); }); }); Value P14_54218 = f89(K_54214, T4_54216, made(SHAPE(1148), {g_54217, Value((less(({ const Value t120813 = T4_54216; ({ const Value t120814[] = {Value(1.0)}; invoke(t120813, NM(97), SITE(81811), t120814, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}));
(void)({ const Value t120815[] = {K_54214, P14_54218, Value(190.0), Value(24.0), get(i_54215, NM(72), SITE(81812))}; call(G.scree_1457, undefined, t120815, uint32_t(5)); });
for (Walk t120816(listed({listed({Value((-120.0)), Value(40.0), Value(58.0)}), listed({Value(84.0), Value(34.0), Value(66.0)}), listed({Value((-64.0)), Value(56.0), Value(128.0)}), listed({Value(36.0), Value(40.0), Value(92.0)}), listed({Value((-12.0)), Value(30.0), Value(74.0)}), listed({Value(128.0), Value(46.0), Value(44.0)})})); t120816.next();) { const Value t120817 = listOf(t120816.now()); Value a2_54219 = element(t120817, 0.0); Value w_54220 = element(t120817, 1.0); Value h4_54221 = element(t120817, 2.0);
(void)({ const Value t120818[] = {K_54214, P14_54218, a2_54219, Value((num(w_54220) * (0.9 + (0.3 * num(({ const Value t120819 = T4_54216; ({ const Value t120820[] = {Value(4.0), a2_54219}; invoke(t120819, NM(97), SITE(81813), t120820, uint32_t(2)); }); })))))), Value((num(h4_54221) * (0.85 + (0.3 * num(({ const Value t120821 = T4_54216; ({ const Value t120822[] = {Value(5.0), a2_54219}; invoke(t120821, NM(97), SITE(81814), t120822, uint32_t(2)); }); })))))), add(get(i_54215, NM(72), SITE(81815)), a2_54219)}; call(G.tower2_1456, undefined, t120818, uint32_t(6)); });
}
(void)({ const Value t120823[] = {K_54214, P14_54218, Value(185.0), Value(15.0), add(get(i_54215, NM(72), SITE(81816)), Value(5.0)), listed({Value(160.0), Value(154.0), Value(138.0)})}; call(G.scree_1457, undefined, t120823, uint32_t(6)); });
return undefined;
}
// engadin 55278
Value w8662(const Call& c) { Globals& G = *now_; (void)c;     Value K_54921 = c[0]; Value x_54922 = c[1]; Value y_54923 = c[2]; Value m3_54924 = c[3]; Value o_54925 = c[4]; 
Value r_54926 = Value(function(w8663, "r", 1, {o_54925}, 2)); Value P14_54927 = f89(K_54921, made(SHAPE(29), {x_54922, y_54923, m3_54924, ({ const Value t122609[] = {K_54921}; call(G.near_332, undefined, t122609, uint32_t(1)); }), get(K_54921, NM(196), SITE(82928)), r_54926}), undefined); Value w_54928 = get(o_54925, NM(32), SITE(82929)); double H5_54929 = (8.6 + (2.4 * num(f8663(Value(1.0), o_54925)))); Value wall4_54930 = ({ Value t122610 = listed({listed({Value(232.0), Value(226.0), Value(212.0)}), listed({Value(228.0), Value(208.0), Value(172.0)}), listed({Value(216.0), Value(192.0), Value(170.0)}), listed({Value(224.0), Value(214.0), Value(196.0)})}); element(t122610, double(i32((num(f8663(Value(2.0), o_54925)) * 4.0)) | i32(0.0))); }); Value dark4_54931 = ({ const Value t122611 = wall4_54930; ({ const Value t122612[] = {Value(function(w8664, "", 1, {}, 2))}; invoke(t122611, NM(41), SITE(82930), t122612, uint32_t(1)); }); }); double rise_54932 = (num(w_54928) * 0.2);
(void)({ const Value t122613 = P14_54927; ({ const Value t122614[] = {listed({listed({Value(0.0), Value((-0.3))}), listed({Value(0.0), Value(H5_54929)}), listed({Value((num(w_54928) / 2.0)), Value((H5_54929 + rise_54932))}), listed({w_54928, Value(H5_54929)}), listed({w_54928, Value((-0.3))})}), wall4_54930}; invoke(t122613, NM(203), SITE(82931), t122614, uint32_t(2)); }); });
if (less(m3_54924, Value(3.0), 1)) {
{
Value l_54938 = Value(array());
for (Walk t122615(listed({Value(0.35), Value((num(w_54928) - 1.25))})); t122615.next();) { Value a3_54939 = t122615.now();
{ double e_54940 = 0.0;
for (; (e_54940 < ((H5_54929 / 0.9) - 1.0)); (e_54940 = (e_54940 + 1.0))) {
{
(void)({ const Value t122617 = l_54938; ({ const Value t122618[] = {listed({listed({a3_54939, Value((0.3 + (e_54940 * 0.9)))}), listed({add(a3_54939, Value(0.9)), Value((0.3 + (e_54940 * 0.9)))}), listed({add(a3_54939, Value(0.9)), Value((1.2 + (e_54940 * 0.9)))}), listed({a3_54939, Value((1.2 + (e_54940 * 0.9)))}), listed({a3_54939, Value((0.3 + (e_54940 * 0.9)))})}), listed({listed({a3_54939, Value((0.3 + (e_54940 * 0.9)))}), listed({add(a3_54939, Value(0.9)), Value((1.2 + (e_54940 * 0.9)))})})}; invoke(t122617, NM(5), SITE(82932), t122618, uint32_t(2)); }); });
}
} }
}
(void)({ const Value t122619 = P14_54927; ({ const Value t122620[] = {l_54938, dark4_54931, Value(0.8)}; invoke(t122619, NM(205), SITE(82933), t122620, uint32_t(3)); }); });
(void)({ const Value t122621 = P14_54927; ({ const Value t122622[] = {listed({({ const Value t122623 = global(NM(126), SITE(82934)); ({ const Value t122624[] = {made(SHAPE(9), {Value(41.0)}), Value(function(w8665, "", 2, {w_54928, Value(H5_54929)}, 2))}; invoke(t122623, NM(127), SITE(82935), t122624, uint32_t(2)); }); })}), dark4_54931, Value(0.9)}; invoke(t122621, NM(205), SITE(82936), t122622, uint32_t(3)); }); });
(void)({ const Value t122625 = P14_54927; ({ const Value t122626[] = {Value((num(w_54928) / 2.0)), Value((H5_54929 + (rise_54932 * 0.3))), Value(0.75), null}; invoke(t122625, NM(207), SITE(82937), t122626, uint32_t(4)); }); });
(void)({ const Value t122627 = P14_54927; ({ const Value t122628[] = {({ const Value t122629 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t122630[] = {Value(function(w8666, "", 1, {w_54928, Value(H5_54929), Value(rise_54932)}, 2))}; invoke(t122629, NM(41), SITE(82938), t122630, uint32_t(1)); }); }), dark4_54931, Value(0.8)}; invoke(t122627, NM(205), SITE(82939), t122628, uint32_t(3)); }); });
}
}
double nx_54933 = Jmax(3.0, Jround((num(w_54928) / 3.2))); double d_54934 = ((num(w_54928) - 3.0) / nx_54933);
{ double f3_54944 = 0.0;
for (; (f3_54944 < 3.0); (f3_54944 = (f3_54944 + 1.0))) {
{ double e_54945 = 0.0;
for (; (e_54945 < nx_54933); (e_54945 = (e_54945 + 1.0))) {
{
if (truthy(({ const bool t122635 = !truthy(f3_54944); !t122635 ? Value(t122635) : ({ const bool t122634 = (e_54945 == 1.0); t122634 ? Value(t122634) : ({ const bool t122633 = (e_54945 == (nx_54933 - 1.0)); !t122633 ? Value(t122633) : get(o_54925, NM(331), SITE(82940)); }); }); }))) {
continue;
}
double a3_54946 = (1.5 + (d_54934 * (e_54945 + 0.5))); double b_54947 = (1.1 + (f3_54944 * 2.75));
(void)({ const Value t122636 = P14_54927; ({ const Value t122637[] = {listed({listed({Value((a3_54946 - 0.85)), Value((b_54947 - 0.3))}), listed({Value((a3_54946 - 0.85)), Value((b_54947 + 1.35))}), listed({Value((a3_54946 + 0.85)), Value((b_54947 + 1.35))}), listed({Value((a3_54946 + 0.85)), Value((b_54947 - 0.3))})}), listed({Value(240.0), Value(236.0), Value(226.0)}), Value(less(m3_54924, Value(3.0), 1))}; invoke(t122636, NM(203), SITE(82941), t122637, uint32_t(3)); }); });
(void)({ const Value t122638 = P14_54927; ({ const Value t122639[] = {listed({listed({Value((a3_54946 - 0.85)), Value((b_54947 - 0.3))}), listed({Value((a3_54946 - 0.48)), Value(b_54947)}), listed({Value((a3_54946 - 0.48)), Value((b_54947 + 1.05))}), listed({Value((a3_54946 - 0.85)), Value((b_54947 + 1.35))})}), dark4_54931, Value(false)}; invoke(t122638, NM(203), SITE(82942), t122639, uint32_t(3)); }); });
(void)({ const Value t122640 = P14_54927; ({ const Value t122641[] = {Value((a3_54946 - 0.48)), Value(b_54947), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(0.96), Value(1.05), ({ Value t122643 = ({ Value t122642 = get(o_54925, NM(72), SITE(82943)); add(t122642, Value((f3_54944 * 9.0))); }); add(t122643, Value(e_54945)); })}; invoke(t122640, NM(214), SITE(82944), t122641, uint32_t(9)); }); });
if (truthy(({ const Value t122647 = ({ const Value t122645 = ({ const double t122644 = f3_54944; !truthy(t122644) ? Value(t122644) : Value(less(get(K_54921, NM(300), SITE(82945)), Value(0.3), 0)); }); !truthy(t122645) ? t122645 : Value(less(get(get(K_54921, NM(190), SITE(82946)), NM(223), SITE(82947)), Value(0.1), 1)); }); !truthy(t122647) ? t122647 : Value(less(f8663(Value(({ double t122646 = (20.0 + e_54945); (t122646 + (f3_54944 * 9.0)); })), o_54925), Value(0.5), 0)); }))) {
(void)({ const Value t122648 = P14_54927; ({ const Value t122649[] = {Value((a3_54946 - 0.6)), Value((b_54947 - 0.3)), Value(1.2), Value(0.28), listed({Value(196.0), Value(58.0), Value(60.0)}), Value(false)}; invoke(t122648, NM(204), SITE(82948), t122649, uint32_t(6)); }); });
}
}
} }
} }
double a2_54935 = (1.5 + (d_54934 * 1.5));
(void)({ const Value t122650 = P14_54927; ({ const Value t122651[] = {listed({listed({Value((a2_54935 - 1.3)), Value(0.0)}), listed({Value((a2_54935 - 1.3)), Value(2.1)}), listed({Value((a2_54935 - 0.8)), Value(2.9)}), listed({Value(a2_54935), Value(3.2)}), listed({Value((a2_54935 + 0.8)), Value(2.9)}), listed({Value((a2_54935 + 1.3)), Value(2.1)}), listed({Value((a2_54935 + 1.3)), Value(0.0)})}), listed({Value(112.0), Value(80.0), Value(56.0)})}; invoke(t122650, NM(203), SITE(82949), t122651, uint32_t(2)); }); });
(void)({ const Value t122652 = P14_54927; ({ const Value t122653[] = {listed({listed({listed({Value(a2_54935), Value(0.0)}), listed({Value(a2_54935), Value(3.2)})})}), get(P14_54927, NM(196), SITE(82950)), Value(0.9)}; invoke(t122652, NM(205), SITE(82951), t122653, uint32_t(3)); }); });
(void)({ const Value t122654 = P14_54927; ({ const Value t122655[] = {listed({listed({Value((-1.0)), Value((H5_54929 - (1.0 * 0.4)))}), listed({Value((num(w_54928) / 2.0)), Value(((H5_54929 + rise_54932) + 0.1))}), listed({add(w_54928, Value(1.0)), Value((H5_54929 - 0.4))}), listed({add(w_54928, Value(1.0)), Value(H5_54929)}), listed({Value((num(w_54928) / 2.0)), Value(((H5_54929 + rise_54932) + 0.6))}), listed({Value((-1.0)), Value(H5_54929)})}), ({ const Value t122656 = P14_54927; ({ const Value t122657[] = {listed({Value(128.0), Value(118.0), Value(108.0)})}; invoke(t122656, NM(209), SITE(82952), t122657, uint32_t(1)); }); })}; invoke(t122654, NM(203), SITE(82953), t122655, uint32_t(2)); }); });
if (less(f8663(Value(5.0), o_54925), Value(0.7), 0)) {
(void)({ const Value t122658 = P14_54927; ({ const Value t122659[] = {Value((num(w_54928) * 0.68)), Value((H5_54929 + (rise_54932 * 0.4))), Value(0.8), Value(2.0), listed({Value(214.0), Value(206.0), Value(190.0)})}; invoke(t122658, NM(204), SITE(82954), t122659, uint32_t(5)); }); });
}
if (truthy(get(o_54925, NM(331), SITE(82955)))) {
(void)({ const Value t122660[] = {K_54921, P14_54927, ({ Value t122661 = get(get(G.DIALECT_469, NM(1471), SITE(82956)), NM(2762), SITE(82957)); element(t122661, Jmod((Jmod(num(get(o_54925, NM(353), SITE(82958))), 7.0) + 7.0), 7.0)); }), w_54928, Value(3.5), listed({Value(96.0), Value(72.0), Value(54.0)})}; call(G.sign2_1511, undefined, t122660, uint32_t(6)); });
}
return undefined;
}
// function 56567
Value w8788(const Call& c) { (void)c;   const Value K_55395 = c.fn->held_()[0];  Value q2_55396 = c[0]; 
return ({ const Value t123613 = K_55395; ({ const Value t123614[] = {({ const Value t123615 = K_55395; ({ const Value t123616[] = {({ const Value t123617 = get(K_55395, NM(190), SITE(83560)); ({ const Value t123618[] = {q2_55396}; invoke(t123617, NM(229), SITE(83561), t123618, uint32_t(1)); }); }), get(get(K_55395, NM(190), SITE(83562)), NM(62), SITE(83563)), Value(0.14)}; invoke(t123615, NM(189), SITE(83564), t123616, uint32_t(3)); }); })}; invoke(t123613, NM(188), SITE(83565), t123614, uint32_t(1)); }); });
}
// text 56612
Value w8797(const Call& c) { (void)c;   const Value m3_55402 = c.fn->held_()[0]; const Value K_55399 = c.fn->held_()[1]; const Value c2_55405 = c.fn->held_()[2]; const Value X_55406 = c.fn->held_()[3]; const Value Y_55407 = c.fn->held_()[4]; const Value x_55400 = c.fn->held_()[5]; const Value dir_55404 = c.fn->held_()[6]; const Value y_55401 = c.fn->held_()[7];  Value t_55431 = c[0]; Value a2_55432 = c[1]; Value b_55433 = c[2]; Value h4_55434 = c[3]; Value col_55435 = c[4]; Value t123665 = c[5]; if (t123665.undef()) t123665 = TX(34); Value al_55436 = t123665; Value t123666 = c[6]; if (t123666.undef()) t123666 = Value(700.0); Value w_55437 = t123666; 
if (((num(h4_55434) * num(m3_55402)) < 3.4)) {
return undefined;
}
(void)({ const Value t123669 = ({ const Value t123667 = K_55399; ({ const Value t123668[] = {Value((num(h4_55434) * num(m3_55402))), w_55437}; invoke(t123667, NM(247), SITE(83597), t123668, uint32_t(2)); }); }); set(c2_55405, NM(48), t123669, SITE(83598)); t123669; });
(void)({ const Value t123670 = al_55436; set(c2_55405, NM(52), t123670, SITE(83599)); t123670; });
(void)({ const Value t123671 = col_55435; set(c2_55405, NM(49), t123671, SITE(83600)); t123671; });
(void)({ const Value t123672 = c2_55405; ({ const Value t123673[] = {t_55431, f8791(a2_55432, x_55400, m3_55402, dir_55404), Value(f8792(b_55433, y_55401, m3_55402))}; invoke(t123672, NM(53), SITE(83601), t123673, uint32_t(3)); }); });
(void)({ const Value t123674 = TX(35); set(c2_55405, NM(52), t123674, SITE(83602)); t123674; });
return undefined;
}
// mustangs 57830
Value w8892(const Call& c) { (void)c;     Value K_56010 = c[0]; Value q2_56011 = c[1]; Value T4_56012 = c[2]; 
(void)({ const Value t125445 = K_56010; ({ const Value t125446[] = {q2_56011, TX(958), made(SHAPE(1106), {Value(double(i32((3.0 + (num(({ const Value t125447 = T4_56012; ({ const Value t125448[] = {Value(1.0)}; invoke(t125447, NM(97), SITE(84695), t125448, uint32_t(1)); }); })) * 5.0))) | i32(0.0))), Value(20.0), listed({listed({TX(6640), TX(553)}), listed({TX(6642), TX(6674)}), listed({TX(6641), TX(430)}), listed({TX(6675), TX(6676)}), listed({TX(6677), TX(553)})})})}; invoke(t125445, NM(1419), SITE(84696), t125446, uint32_t(3)); }); });
return undefined;
}
// roadrunner 57854
Value w8900(const Call& c) { Globals& G = *now_; (void)c;     Value K_56037 = c[0]; Value q2_56038 = c[1]; Value T4_56039 = c[2]; 
double span6_56040 = 60.0; double u_56041 = Jmod(num(({ double t125484 = (num(get(K_56037, NM(94), SITE(84716))) * 0.08); add(Value(t125484), ({ const Value t125482 = T4_56039; ({ const Value t125483[] = {Value(1.0)}; invoke(t125482, NM(97), SITE(84717), t125483, uint32_t(1)); }); })); })), 2.0); double a2_56042 = ((u_56041 < 1.0) ? u_56041 : (2.0 - u_56041)); double s2_56043 = ({ double t125487 = (num(({ const Value t125485[] = {Value(a2_56042), Value(0.1), Value(0.38)}; call(G.ease_28, undefined, t125485, uint32_t(3)); })) * 0.5); (t125487 + (num(({ const Value t125486[] = {Value(a2_56042), Value(0.6), Value(0.9)}; call(G.ease_28, undefined, t125486, uint32_t(3)); })) * 0.5)); }); bool run9_56044 = (((a2_56042 > 0.1) && (a2_56042 < 0.38)) || ((a2_56042 > 0.6) && (a2_56042 < 0.9))); double dir_56045 = ((u_56041 < 1.0) ? 1.0 : (-1.0)); Value X_56046 = add(get(q2_56038, NM(81), SITE(84718)), Value(((s2_56043 - 0.5) * span6_56040)));
(void)({ const Value t125488 = K_56037; ({ const Value t125489[] = {TX(758), X_56046, get(q2_56038, NM(74), SITE(84719)), made(SHAPE(383), {Value(dir_56045), (run9_56044 ? Value((((s2_56043 * span6_56040) / 0.22) * M_PI)) : ({ 0.0; undefined; })), TX(6699), Value(0.0)})}; invoke(t125488, NM(914), SITE(84720), t125489, uint32_t(4)); }); });
if ((run9_56044 && less(get(get(K_56037, NM(91), SITE(84721)), NM(463), SITE(84722)), Value(0.2), 0))) {
(void)({ const Value t125490 = K_56037; ({ const Value t125491[] = {Value((num(X_56046) - (dir_56045 * 0.4))), get(get(K_56037, NM(90), SITE(84723)), NM(338), SITE(84724)), get(q2_56038, NM(74), SITE(84725)), Value(dir_56045), Value(5.0), Value(6.0), Value(0.5), Value(0.3), Value(8.6)}; invoke(t125490, NM(634), SITE(84726), t125491, uint32_t(9)); }); });
}
return undefined;
}
// mat5 58292
Value f8940(Value q2_56272, Value K_56260, Value T4_56263) { 
return ({ const Value t126151 = K_56260; ({ const Value t126152[] = {({ const Value t126153 = T4_56263; ({ const Value t126154[] = {q2_56272}; invoke(t126153, NM(601), SITE(85181), t126154, uint32_t(1)); }); })}; invoke(t126151, NM(188), SITE(85182), t126152, uint32_t(1)); }); });
}
// mesa2 58363
Value w8956(const Call& c) { Globals& G = *now_; (void)c;     Value sd_56337 = c[0]; Value X_56338 = c[1]; Value z_56339 = c[2]; 
return ({ const Value t126268[] = {({ Value t126271 = ({ const Value t126269[] = {sd_56337, Value((1760.0 + double(i32((num(z_56339) / 700.0)) | i32(0.0)))), Value((num(X_56338) / ((num(z_56339) * 0.55) + 300.0)))}; call(G.noise_30, undefined, t126269, uint32_t(3)); }); add(t126271, Value((0.1 * num(({ const Value t126270[] = {sd_56337, Value(1761.0), Value((num(X_56338) / ((num(z_56339) * 0.07) + 40.0)))}; call(G.noise_30, undefined, t126270, uint32_t(3)); }))))); }), Value((-0.1)), Value((-0.02))}; call(G.ease_28, undefined, t126268, uint32_t(3)); });
}
// slickrock 58370
Value w8957(const Call& c) { Globals& G = *now_; (void)c;     Value X_56340 = c[0]; Value z_56341 = c[1]; Value base9_56342 = c[2]; Value k_56343 = c[3]; Value sd_56344 = c[4]; 
double off3_56345 = Jmax(0.0, (num(z_56341) - 36.0)); Value q2_56346 = ({ const Value t126272[] = {sd_56344, add(Value(1440.0), k_56343), Value((num(X_56340) / ((num(z_56341) * 0.16) + 50.0)))}; call(G.noise_30, undefined, t126272, uint32_t(3)); }); Value R3_56347 = ({ const Value t126273[] = {sd_56344, add(Value(1430.0), k_56343), Value((num(X_56340) / ((num(z_56341) * 0.9) + 300.0)))}; call(G.noise_30, undefined, t126273, uint32_t(3)); });
if (less(z_56341, Value(400.0), 0)) {
return Value(({ Value t126276 = ({ Value t126274 = add(base9_56342, Value((off3_56345 * (0.012 + (0.03 * num(R3_56347)))))); add(t126274, Value(((0.6 + (off3_56345 * 0.012)) * num(q2_56346)))); }); (num(t126276) - (1.6 * num(({ const Value t126275[] = {Value(off3_56345), Value(0.0), Value(30.0)}; call(G.ease_28, undefined, t126275, uint32_t(3)); })))); }));
}
Value H5_56348 = ({ const Value t126277 = element(G.WALL_1628, z_56341); !t126277.none() ? t126277 : Value((less(z_56341, Value(700.0), 0) ? 17.0 : (less(z_56341, Value(1300.0), 0) ? 40.0 : (less(z_56341, Value(2600.0), 0) ? 92.0 : (less(z_56341, Value(5000.0), 0) ? 170.0 : (less(z_56341, Value(9000.0), 0) ? 260.0 : (less(z_56341, Value(20000.0), 0) ? 420.0 : 700.0))))))); }); Value M6_56349 = ({ const Value t126278[] = {sd_56344, X_56340, z_56341}; call(G.mesa2_1627, undefined, t126278, uint32_t(3)); }); double up6_56350 = (0.74 + (0.5 * num(add(Value(0.5), ({ const Value t126279[] = {sd_56344, add(Value(1764.0), k_56343), Value((num(X_56340) / ((num(z_56341) * 0.7) + 200.0)))}; call(G.noise_30, undefined, t126279, uint32_t(3)); })))));
return ({ Value t126285 = ({ Value t126282 = ({ Value t126281 = ({ Value t126280 = add(base9_56342, Value((off3_56345 * 0.01))); add(t126280, Value((6.0 * num(R3_56347)))); }); add(t126281, Value((1.6 * num(q2_56346)))); }); add(t126282, Value(((num(H5_56348) * num(M6_56349)) * up6_56350))); }); add(t126285, Value((({ double t126284 = (num(H5_56348) * 0.12); (t126284 * Jmax(0.0, num(({ const Value t126283[] = {sd_56344, add(Value(1766.0), k_56343), Value((num(X_56340) / ((num(z_56341) * 0.06) + 20.0)))}; call(G.noise_30, undefined, t126283, uint32_t(3)); })))); }) * num(M6_56349)))); });
}
// feather 58451
Value w8975(const Call& c) { Globals& G = *now_; (void)c;     Value s2_56442 = c[0]; 
Value l_56443 = listed({listed({Value((-0.3)), Value(0.0)})});
{ double e_56444 = 0.0;
for (; (e_56444 <= 14.0); (e_56444 = (e_56444 + 1.0))) {
{
double u_56445 = (e_56444 / 14.0);
(void)({ const Value t126369 = l_56443; ({ const Value t126370[] = {listed({Value(((u_56445 - 0.5) * 1.1)), Value(({ double t126372 = ((0.55 + (0.45 * std::sin((M_PI * u_56445)))) * (truthy(double(i32(e_56444) & i32(1.0))) ? 1.0 : 0.8)); (t126372 * (0.85 + (0.25 * num(({ const Value t126371[] = {s2_56442, Value(e_56444)}; call(G.hash_29, undefined, t126371, uint32_t(2)); }))))); }))})}; invoke(t126369, NM(5), SITE(85254), t126370, uint32_t(1)); }); });
}
} }
(void)({ const Value t126373 = l_56443; ({ const Value t126374[] = {listed({Value(0.3), Value(0.0)})}; invoke(t126373, NM(5), SITE(85255), t126374, uint32_t(1)); }); });
return l_56443;
}
// rooms 58783
Value w8993(const Call& c) { Globals& G = *now_; (void)c;     Value K_56497 = c[0]; Value P14_56498 = c[1]; Value a2_56499 = c[2]; Value b_56500 = c[3]; Value w_56501 = c[4]; Value h4_56502 = c[5]; Value s2_56503 = c[6]; 
if (less(get(get(K_56497, NM(190), SITE(85289)), NM(179), SITE(85290)), Value(0.02), 0)) {
return undefined;
}
Value nx_56504 = ({ const Value t126472[] = {Value(Jround((num(w_56501) / 6.0))), Value(3.0), Value(14.0)}; call(G.clamp_25, undefined, t126472, uint32_t(3)); }); Value ny_56505 = ({ const Value t126473[] = {Value(Jround((num(h4_56502) / 7.0))), Value(3.0), Value(18.0)}; call(G.clamp_25, undefined, t126473, uint32_t(3)); });
(void)({ const Value t126474 = P14_56498; ({ const Value t126475[] = {add(a2_56499, Value(1.4)), add(b_56500, Value(2.0)), nx_56504, ny_56505, Value(((num(w_56501) - 2.0) / num(nx_56504))), Value(((num(h4_56502) - 2.0) / num(ny_56505))), Value(Jmax(1.4, ((num(w_56501) / num(nx_56504)) * 0.5))), Value(Jmax(1.4, ((num(h4_56502) / num(ny_56505)) * 0.4))), s2_56503, made(SHAPE(1110), {Value(0.6)})}; invoke(t126474, NM(214), SITE(85291), t126475, uint32_t(10)); }); });
return undefined;
}
// only2 59202
Value w9029(const Call& c) { (void)c;     Value l_56605 = c[0]; Value k_56606 = restArgs(c, 1); 
return ({ const Value t126653 = l_56605; ({ const Value t126654[] = {Value(function(w9030, "", 1, {k_56606}, 2))}; invoke(t126653, NM(4), SITE(85465), t126654, uint32_t(1)); }); });
}
// function 59760
Value w9056(const Call& c) { (void)c;   const Value k_56669 = c.fn->held_()[0];  Value R3_56671 = c[0]; 
return Value((truthy(element(R3_56671, k_56669)) ? 1.0 : 0.0));
}
// warm8 59952
Value w9061(const Call& c) { Globals& G = *now_; (void)c;     Value e_56676 = c[0]; 
return ({ const Value t126739 = ({ const Value t126738[] = {e_56676}; call(G.dry2_1703, undefined, t126738, uint32_t(1)); }); !truthy(t126739) ? t126739 : Value(less(get(get(e_56676, NM(91), SITE(85483)), NM(70), SITE(85484)), Value(14.0), 1)); });
}
// dairy 61576
Value w9212(const Call& c) { Globals& G = *now_; (void)c;     Value K_57621 = c[0]; Value i_57622 = c[1]; Value T4_57623 = c[2]; 
Value P14_57624 = ({ const Value t129322[] = {K_57621, T4_57623, made(SHAPE(171), {Value((less(({ const Value t129323 = T4_57623; ({ const Value t129324[] = {Value(1.0)}; invoke(t129323, NM(97), SITE(87018), t129324, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_1717, undefined, t129322, uint32_t(3)); });
{ double q2_57625 = 0.0;
for (; (q2_57625 < 2.0); (q2_57625 = (q2_57625 + 1.0))) {
{
double a2_57626 = ((-44.0) + (q2_57625 * 40.0));
(void)({ const Value t129326 = P14_57624; ({ const Value t129327[] = {Value(a2_57626), Value(0.0), Value(34.0), Value(1.2), listed({Value(150.0), Value(142.0), Value(130.0)})}; invoke(t129326, NM(204), SITE(87019), t129327, uint32_t(5)); }); });
(void)({ const Value t129328 = P14_57624; ({ const Value t129329[] = {Value(a2_57626), Value(1.2), Value(34.0), Value(3.0), listed({Value(86.0), Value(80.0), Value(74.0)}), Value(false)}; invoke(t129328, NM(204), SITE(87020), t129329, uint32_t(6)); }); });
(void)({ const Value t129330 = P14_57624; ({ const Value t129331[] = {({ const Value t129332 = global(NM(126), SITE(87021)); ({ const Value t129333[] = {made(SHAPE(9), {Value(8.0)}), Value(function(w9213, "", 2, {Value(a2_57626)}, 2))}; invoke(t129332, NM(127), SITE(87022), t129333, uint32_t(2)); }); }), get(P14_57624, NM(196), SITE(87023)), Value(1.2)}; invoke(t129330, NM(205), SITE(87024), t129331, uint32_t(3)); }); });
(void)({ const Value t129334 = P14_57624; ({ const Value t129335[] = {listed({listed({Value((a2_57626 - 1.0)), Value(4.2)}), listed({Value((a2_57626 + 2.0)), Value(6.4)}), listed({Value((a2_57626 + 32.0)), Value(6.4)}), listed({Value((a2_57626 + 35.0)), Value(4.2)})}), ({ const Value t129336 = P14_57624; ({ const Value t129337[] = {listed({Value(188.0), Value(192.0), Value(190.0)})}; invoke(t129336, NM(209), SITE(87025), t129337, uint32_t(1)); }); })}; invoke(t129334, NM(203), SITE(87026), t129335, uint32_t(2)); }); });
if (less(get(get(K_57621, NM(190), SITE(87027)), NM(179), SITE(87028)), Value(0.02), 1)) {
{ double e_57629 = 0.0;
for (; (e_57629 < 6.0); (e_57629 = (e_57629 + 1.0))) {
(void)({ const Value t129339 = P14_57624; ({ const Value t129340[] = {Value(((a2_57626 + 3.0) + (e_57629 * 5.6))), Value(3.8), Value(2.0), listed({Value(240.0), Value(244.0), Value(232.0)}), Value(0.9), Value(0.7)}; invoke(t129339, NM(217), SITE(87029), t129340, uint32_t(6)); }); });
} }
}
}
} }
for (Walk t129341(listed({Value(34.0), Value(41.0)})); t129341.next();) { Value a2_57630 = t129341.now();
{
(void)({ const Value t129342 = P14_57624; ({ const Value t129343[] = {a2_57630, Value((-0.5)), Value(6.0), Value(17.0), listed({Value(58.0), Value(84.0), Value(122.0)})}; invoke(t129342, NM(215), SITE(87030), t129343, uint32_t(5)); }); });
(void)({ const Value t129344 = P14_57624; ({ const Value t129345[] = {({ const Value t129346 = global(NM(126), SITE(87031)); ({ const Value t129347[] = {made(SHAPE(9), {Value(9.0)}), Value(function(w9214, "", 2, {a2_57630}, 2))}; invoke(t129346, NM(127), SITE(87032), t129347, uint32_t(2)); }); }), listed({Value(78.0), Value(106.0), Value(146.0)})}; invoke(t129344, NM(203), SITE(87033), t129345, uint32_t(2)); }); });
}
}
(void)({ const Value t129348 = K_57621; ({ const Value t129349[] = {({ Obj* t129350 = object(4); copyInto(t129350, i_57622); t129350->put(NM(81), Value((num(get(i_57622, NM(81), SITE(87034))) - 16.0))); t129350->put(NM(78), get(i_57622, NM(72), SITE(87035))); t129350->put(NM(97), get(T4_57623, NM(97), SITE(87036))); Value{t129350}; }), TX(6020), made(SHAPE(1106), {Value(10.0), Value(30.0), listed({listed({TX(7012), TX(7013)}), listed({TX(7013), TX(7012)})})})}; invoke(t129348, NM(1419), SITE(87037), t129349, uint32_t(3)); }); });
(void)({ const Value t129351 = P14_57624; ({ const Value t129352[] = {listed({listed({listed({Value((-46.0)), Value(1.3)}), listed({Value(30.0), Value(1.3)})}), listed({listed({Value((-46.0)), Value(0.7)}), listed({Value(30.0), Value(0.7)})})}), listed({Value(170.0), Value(172.0), Value(170.0)}), Value(0.9)}; invoke(t129351, NM(205), SITE(87038), t129352, uint32_t(3)); }); });
return undefined;
}
// walkers 61747
Value w9241(const Call& c) { Globals& G = *now_; (void)c;     Value K_57776 = c[0]; Value q2_57777 = c[1]; Value n3_57778 = c[2]; Value wide3_57779 = c[3]; Value t129618 = c[4]; if (t129618.undef()) t129618 = Value(object()); Value o_57780 = t129618; 
{ Box* e_57781 = box(Value(0.0));
for (bool t129619 = false;; t129619 = true) { if (t129619) { e_57781 = box(e_57781->v); (e_57781->v = Value((num(e_57781->v) + 1.0)));
 } if (!less(e_57781->v, n3_57778, 0)) break;
(void)({ const Value t129620 = K_57776; ({ const Value t129621[] = {({ Obj* t129622 = object(3); copyInto(t129622, q2_57777); t129622->put(NM(81), ({ Value t129624 = get(q2_57777, NM(81), SITE(87244)); add(t129624, Value((({ Value t129623 = e_57781->v; (num(t129623) - ((num(n3_57778) - 1.0) / 2.0)); }) * num(wide3_57779)))); })); t129622->put(NM(97), Value(function(w9242, "r", 1, {q2_57777, Value(reinterpret_cast<uint64_t>(e_57781), 0)}, 2))); Value{t129622}; }), Value((6.0 + (9.0 * num(({ const Value t129625[] = {get(q2_57777, NM(78), SITE(87245)), e_57781->v, Value(3.0)}; call(G.hash_29, undefined, t129625, uint32_t(3)); }))))), Value((0.8 + (0.5 * num(({ const Value t129626[] = {get(q2_57777, NM(78), SITE(87246)), e_57781->v, Value(4.0)}; call(G.hash_29, undefined, t129626, uint32_t(3)); }))))), ({ Obj* t129627 = object(2); copyInto(t129627, ({ const Value t129628 = K_57776; ({ const Value t129629[] = {({ double t129630 = (num(get(q2_57777, NM(78), SITE(87247))) * 5.0); add(Value(t129630), e_57781->v); })}; invoke(t129628, NM(323), SITE(87248), t129629, uint32_t(1)); }); })); copyInto(t129627, o_57780); Value{t129627}; }), (truthy(({ const bool t129631 = equal(e_57781->v, Value(0.0)); !t129631 ? Value(t129631) : get(o_57780, NM(1945), SITE(87249)); })) ? TX(495) : Value(0.0)), (less(({ const Value t129635[] = {get(q2_57777, NM(78), SITE(87252)), e_57781->v, Value(5.0)}; call(G.hash_29, undefined, t129635, uint32_t(3)); }), Value(0.5), 0) ? ({ const Value t129632 = K_57776; ({ const Value t129633[] = {add(({ double t129634 = (num(get(q2_57777, NM(78), SITE(87250))) * 5.0); add(Value(t129634), e_57781->v); }), Value(30.0))}; invoke(t129632, NM(323), SITE(87251), t129633, uint32_t(1)); }); }) : Value(0.0))}; invoke(t129620, NM(1444), SITE(87253), t129621, uint32_t(6)); }); });
} }
return undefined;
}
// function 62419
Value w9315(const Call& c) { (void)c;     Value a2_58179 = c[0]; 
return listed({listed({a2_58179, Value(0.0)}), listed({a2_58179, Value(0.96)})});
}
// function 62687
Value w9347(const Call& c) { (void)c;   const double w_58352 = num(c.fn->held_()[0]);  Value e_58353 = c[0]; 
return listed({listed({Value((2.4 - (0.5 * std::cos((w_58352 + (num(e_58353) * 1.05)))))), Value((0.8 - (0.5 * std::sin((w_58352 + (num(e_58353) * 1.05))))))}), listed({Value((2.4 + (0.5 * std::cos((w_58352 + (num(e_58353) * 1.05)))))), Value((0.8 + (0.5 * std::sin((w_58352 + (num(e_58353) * 1.05))))))})});
}
// lightvault 63215
Value w9399(const Call& c) { Globals& G = *now_; (void)c;     Value K_58679 = c[0]; Value i_58680 = c[1]; Value T4_58681 = c[2]; 
Value P14_58682 = ({ const Value t131955[] = {K_58679, T4_58681}; call(G.kit4_1759, undefined, t131955, uint32_t(2)); }); Value c2_58683 = get(K_58679, NM(99), SITE(88689)); Value d_58684 = get(get(K_58679, NM(190), SITE(88690)), NM(179), SITE(88691)); Value L2_58685 = get(K_58679, NM(190), SITE(88692)); double W6_58686 = 19.0; double H5_58687 = 27.0; double vx_58688 = 0.0; double vy_58689 = 6.0; double n3_58690 = 7.0; double lum2_58691 = (0.35 + (0.65 * num(d_58684)));
(void)({ const Value t131956 = P14_58682; ({ const Value t131957[] = {listed({listed({Value(((-W6_58686) - 6.0)), Value((-0.6))}), f9400(((-W6_58686) - 6.0), 0.0, Value(f9401(n3_58690)), vx_58688, vy_58689), f9400((W6_58686 + 6.0), 0.0, Value(f9401(n3_58690)), vx_58688, vy_58689), listed({Value((W6_58686 + 6.0)), Value((-0.6))})}), listed({Value(128.0), Value(116.0), Value(112.0)}), Value(false)}; invoke(t131956, NM(203), SITE(88693), t131957, uint32_t(3)); }); });
(void)({ const Value t131958 = P14_58682; ({ const Value t131959[] = {Value(0.0), Value(3.0), Value(16.0), ({ const Value t131960[] = {K_58679, Value(2.0), Value(12.0)}; call(G.hue_1652, undefined, t131960, uint32_t(3)); }), Value(0.3)}; invoke(t131958, NM(219), SITE(88694), t131959, uint32_t(5)); }); });
{ double e_58703 = (n3_58690 - 1.0);
for (; (e_58703 >= 0.0); (e_58703 = (e_58703 - 1.0))) {
{
double u0_58704 = f9401(e_58703); double u1_58705 = f9401((e_58703 + 1.0));
for (Walk t131962(listed({Value((-1.0)), Value(1.0)})); t131962.next();) { Value s2_58706 = t131962.now();
{
double h4_58707 = (11.0 + (7.0 * num(({ const Value t131963[] = {get(i_58680, NM(72), SITE(88695)), Value(e_58703), add(s2_58706, Value(2.0))}; call(G.hash_29, undefined, t131963, uint32_t(3)); })))); Value q2_58708 = ({ Value t131965 = listed({listed({Value(150.0), Value(62.0), Value(58.0)}), listed({Value(70.0), Value(74.0), Value(110.0)}), listed({Value(176.0), Value(140.0), Value(84.0)}), listed({Value(96.0), Value(60.0), Value(104.0)}), listed({Value(60.0), Value(104.0), Value(108.0)})}); element(t131965, double(i32((num(({ const Value t131964[] = {get(i_58680, NM(72), SITE(88696)), Value(e_58703), add(s2_58706, Value(5.0))}; call(G.hash_29, undefined, t131964, uint32_t(3)); })) * 5.0)) | i32(0.0))); }); Value C3_58709 = ({ Value t131969 = G.NEON2_1566; element(t131969, ({ Value t131968 = G.COLS2_1598; element(t131968, Jmod(num(({ double t131967 = ({ double t131966 = (e_58703 * 2.0); (t131966 + (less(s2_58706, Value(0.0), 1) ? 3.0 : 0.0)); }); add(Value(t131967), get(i_58680, NM(72), SITE(88697))); })), 6.0)); })); }); double X_58710 = (W6_58686 * num(s2_58706));
(void)({ const Value t131970 = P14_58682; ({ const Value t131971[] = {listed({f9400(X_58710, 0.0, Value(u0_58704), vx_58688, vy_58689), f9400(X_58710, h4_58707, Value(u0_58704), vx_58688, vy_58689), f9400(X_58710, h4_58707, Value(u1_58705), vx_58688, vy_58689), f9400(X_58710, 0.0, Value(u1_58705), vx_58688, vy_58689)}), ({ const Value t131972 = K_58679; ({ const Value t131973[] = {({ const Value t131974 = K_58679; ({ const Value t131975[] = {({ const Value t131976 = get(K_58679, NM(190), SITE(88698)); ({ const Value t131977[] = {q2_58708}; invoke(t131976, NM(229), SITE(88699), t131977, uint32_t(1)); }); }), get(get(K_58679, NM(190), SITE(88700)), NM(62), SITE(88701)), Value((0.3 * num(get(L2_58685, NM(179), SITE(88702)))))}; invoke(t131974, NM(189), SITE(88703), t131975, uint32_t(3)); }); })}; invoke(t131972, NM(188), SITE(88704), t131973, uint32_t(1)); }); })}; invoke(t131970, NM(203), SITE(88705), t131971, uint32_t(2)); }); });
(void)({ const Value t131978[] = {K_58679, P14_58682, listed({f9400(X_58710, 0.0, Value(u0_58704), vx_58688, vy_58689), f9400(X_58710, h4_58707, Value(u0_58704), vx_58688, vy_58689), f9400(X_58710, h4_58707, Value(u1_58705), vx_58688, vy_58689), f9400(X_58710, 0.0, Value(u1_58705), vx_58688, vy_58689)}), C3_58709, Value(0.5)}; call(G.wash3_1764, undefined, t131978, uint32_t(5)); });
(void)({ const Value t131979 = P14_58682; ({ const Value t131980[] = {listed({f9400(X_58710, 0.3, Value(u0_58704), vx_58688, vy_58689), f9400(X_58710, 3.4, Value(u0_58704), vx_58688, vy_58689), f9400(X_58710, 3.4, Value(u1_58705), vx_58688, vy_58689), f9400(X_58710, 0.3, Value(u1_58705), vx_58688, vy_58689)}), ({ const Value t131981 = K_58679; ({ const Value t131982[] = {({ const Value t131983 = K_58679; ({ const Value t131984[] = {({ const Value t131985 = L2_58685; ({ const Value t131986[] = {listed({Value(90.0), Value(84.0), Value(90.0)})}; invoke(t131985, NM(229), SITE(88706), t131986, uint32_t(1)); }); }), listed({Value(255.0), Value(226.0), Value(170.0)}), Value((0.8 * num(({ const Value t131987 = L2_58685; ({ const Value t131988[] = {Value(0.4), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t131987, NM(171), SITE(88707), t131988, uint32_t(4)); }); }))))}; invoke(t131983, NM(189), SITE(88708), t131984, uint32_t(3)); }); })}; invoke(t131981, NM(188), SITE(88709), t131982, uint32_t(1)); }); }), Value(false)}; invoke(t131979, NM(203), SITE(88710), t131980, uint32_t(3)); }); });
(void)({ const Value t131989[] = {K_58679, P14_58682, listed({listed({f9400(X_58710, 4.2, Value(u0_58704), vx_58688, vy_58689), f9400(X_58710, 4.2, Value(u1_58705), vx_58688, vy_58689)}), listed({f9400(X_58710, h4_58707, Value(u0_58704), vx_58688, vy_58689), f9400(X_58710, h4_58707, Value(u1_58705), vx_58688, vy_58689)}), listed({f9400(X_58710, (h4_58707 * 0.6), Value(u0_58704), vx_58688, vy_58689), f9400(X_58710, (h4_58707 * 0.74), Value(((u0_58704 + u1_58705) / 2.0)), vx_58688, vy_58689), f9400(X_58710, (h4_58707 * 0.6), Value(u1_58705), vx_58688, vy_58689)})}), C3_58709, Value(((e_58703 < 2.0) ? 2.0 : 1.2))}; call(G.tube3_1571, undefined, t131989, uint32_t(5)); });
{ double k_58711 = 0.0;
for (; (k_58711 < 4.0); (k_58711 = (k_58711 + 1.0))) {
{
Value v_58712 = ({ const Value t131991[] = {Value(u0_58704), Value(u1_58705), Value(((k_58711 + 0.5) / 4.0))}; call(G.mix_26, undefined, t131991, uint32_t(3)); }); Value p_58713 = f9400(X_58710, 4.8, v_58712, vx_58688, vy_58689);
(void)({ const Value t131992 = P14_58682; ({ const Value t131993[] = {element(p_58713, 0.0), element(p_58713, 1.0), Value(((e_58703 < 3.0) ? 2.0 : 1.3)), listed({Value(255.0), Value(226.0), Value(150.0)}), Value((0.6 + (0.35 * std::sin(({ double t131995 = ({ double t131994 = (num(get(K_58679, NM(94), SITE(88711))) * 2.4); (t131994 - k_58711); }); (t131995 - (e_58703 * 4.0)); })))))}; invoke(t131992, NM(217), SITE(88712), t131993, uint32_t(5)); }); });
}
} }
}
}
}
} }
{ double e_58714 = (n3_58690 - 1.0);
for (; (e_58714 >= 0.0); (e_58714 = (e_58714 - 1.0))) {
{
Value A3_58715 = f9402(f9401(e_58714), W6_58686, vx_58688, vy_58689); Value B8_58716 = f9402(f9401((e_58714 + 1.0)), W6_58686, vx_58688, vy_58689); Value g_58717 = ({ const Value t131997 = c2_58683; ({ const Value t131998[] = {({ const Value t131999 = P14_58682; ({ const Value t132000[] = {Value((-W6_58686))}; invoke(t131999, NM(76), SITE(88713), t132000, uint32_t(1)); }); }), Value(0.0), ({ const Value t132001 = P14_58682; ({ const Value t132002[] = {Value(W6_58686)}; invoke(t132001, NM(76), SITE(88714), t132002, uint32_t(1)); }); }), Value(0.0)}; invoke(t131997, NM(225), SITE(88715), t131998, uint32_t(4)); }); });
{ double k_58718 = 0.0;
for (; (k_58718 <= 6.0); (k_58718 = (k_58718 + 1.0))) {
{
double v_58719 = (0.5 + (0.5 * std::sin(({ double t132005 = ({ double t132004 = (num(get(K_58679, NM(94), SITE(88716))) * 0.7); (t132004 + (e_58714 * 0.9)); }); (t132005 - (k_58718 * 0.8)); })))); double w_58720 = (0.5 + (0.5 * std::sin(({ double t132007 = ({ double t132006 = (num(get(K_58679, NM(94), SITE(88717))) * 0.37); (t132006 - (e_58714 * 0.6)); }); (t132007 + (k_58718 * 1.3)); }))));
(void)({ const Value t132008 = g_58717; ({ const Value t132009[] = {Value((k_58718 / 6.0)), ({ const Value t132010 = K_58679; ({ const Value t132011[] = {({ const Value t132012 = K_58679; ({ const Value t132013[] = {({ const Value t132014 = K_58679; ({ const Value t132015[] = {({ const Value t132016[] = {K_58679, Value(Jmod(num(get(i_58680, NM(72), SITE(88718))), 5.0)), Value(12.0)}; call(G.hue_1652, undefined, t132016, uint32_t(3)); }), ({ const Value t132017[] = {K_58679, Value((Jmod(num(get(i_58680, NM(72), SITE(88719))), 5.0) + 3.0)), Value(15.0)}; call(G.hue_1652, undefined, t132017, uint32_t(3)); }), Value(v_58719)}; invoke(t132014, NM(189), SITE(88720), t132015, uint32_t(3)); }); }), listed({Value(18.0), Value(14.0), Value(44.0)}), Value((0.72 * w_58720))}; invoke(t132012, NM(189), SITE(88721), t132013, uint32_t(3)); }); }), Value(lum2_58691)}; invoke(t132010, NM(188), SITE(88722), t132011, uint32_t(2)); }); })}; invoke(t132008, NM(226), SITE(88723), t132009, uint32_t(2)); }); });
}
} }
(void)({ const Value t132018 = c2_58683; invoke(t132018, NM(132), SITE(88724), nullptr, uint32_t(0)); });
for (Walk t132019(({ Arr* t132020 = array(2); spread(t132020, A3_58715); spread(t132020, ({ const Value t132022 = ({ const Value t132021 = B8_58716; invoke(t132021, NM(187), SITE(88725), nullptr, uint32_t(0)); }); invoke(t132022, NM(177), SITE(88726), nullptr, uint32_t(0)); })); Value{t132020}; })); t132019.next();) { Value p_58721 = t132019.now();
(void)({ const Value t132023 = c2_58683; ({ const Value t132024[] = {({ const Value t132025 = P14_58682; ({ const Value t132026[] = {element(p_58721, 0.0)}; invoke(t132025, NM(76), SITE(88727), t132026, uint32_t(1)); }); }), ({ const Value t132027 = P14_58682; ({ const Value t132028[] = {element(p_58721, 1.0)}; invoke(t132027, NM(198), SITE(88728), t132028, uint32_t(1)); }); })}; invoke(t132023, NM(138), SITE(88729), t132024, uint32_t(2)); }); });
}
(void)({ const Value t132029 = c2_58683; invoke(t132029, NM(137), SITE(88730), nullptr, uint32_t(0)); });
if (less(d_58684, Value(0.9), 0)) {
{
(void)({ const Value t132032 = ({ const Value t132030 = P14_58682; ({ const Value t132031[] = {listed({Value(120.0), Value(124.0), Value(132.0)})}; invoke(t132030, NM(199), SITE(88731), t132031, uint32_t(1)); }); }); set(c2_58683, NM(49), t132032, SITE(88732)); t132032; });
(void)({ const Value t132033 = c2_58683; invoke(t132033, NM(134), SITE(88733), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t132034 = g_58717; set(c2_58683, NM(49), t132034, SITE(88734)); t132034; });
(void)({ const Value t132035 = c2_58683; invoke(t132035, NM(134), SITE(88735), nullptr, uint32_t(0)); });
{ double q2_58722 = 0.0;
for (; (q2_58722 < 9.0); (q2_58722 = (q2_58722 + 1.0))) {
{
double s2_58723 = Jmod(num(get(i_58680, NM(72), SITE(88736))), 3.0); Value v_58724 = ({ Value t132037 = get(K_58679, NM(94), SITE(88737)); f45(t132037, 0.06, q2_58722, Value(9.0), undefined); }); double a2_58725 = (M_PI * (0.08 + (0.84 * Jmod(num(add(({ const Value t132038[] = {Value(e_58714), Value(q2_58722), Value(7.0)}; call(G.hash_29, undefined, t132038, uint32_t(3)); }), v_58724)), 1.0)))); Value u_58726 = ({ const Value t132039[] = {Value(f9401(e_58714)), Value(f9401((e_58714 + 1.0))), Value((0.3 + (0.4 * num(({ const Value t132040[] = {Value(e_58714), Value(q2_58722), Value(8.0)}; call(G.hash_29, undefined, t132040, uint32_t(3)); })))))}; call(G.mix_26, undefined, t132039, uint32_t(3)); }); const Value t132041 = listOf(f9400(((std::cos(a2_58725) * W6_58686) * 0.985), (15.0 + (std::sin(a2_58725) * 11.8)), u_58726, vx_58688, vy_58689)); Value px3_58727 = element(t132041, 0.0); Value py2_58728 = element(t132041, 1.0); double R3_58729 = ({ double t132044 = ({ double t132043 = (1.0 - num(u_58726)); (t132043 * (1.1 + (1.5 * num(({ const Value t132042[] = {Value(e_58714), Value(q2_58722), Value(9.0)}; call(G.hash_29, undefined, t132042, uint32_t(3)); }))))); }); (t132044 * num(get(P14_58682, NM(191), SITE(88738)))); }); double al_58730 = (lum2_58691 * ({ double t132045 = (num(v_58724) * 6.0); Jmin(Jmin(1.0, t132045), ((1.0 - num(v_58724)) * 6.0)); }));
if ((R3_58729 < 1.0)) {
continue;
}
(void)({ const Value t132046 = c2_58683; invoke(t132046, NM(54), SITE(88739), nullptr, uint32_t(0)); });
(void)({ const Value t132047 = c2_58683; ({ const Value t132048[] = {({ const Value t132049 = P14_58682; ({ const Value t132050[] = {px3_58727}; invoke(t132049, NM(76), SITE(88740), t132050, uint32_t(1)); }); }), ({ const Value t132051 = P14_58682; ({ const Value t132052[] = {py2_58728}; invoke(t132051, NM(198), SITE(88741), t132052, uint32_t(1)); }); })}; invoke(t132047, NM(153), SITE(88742), t132048, uint32_t(2)); }); });
(void)({ const Value t132053 = c2_58683; ({ const Value t132054[] = {Value(((-a2_58725) + (M_PI / 2.0)))}; invoke(t132053, NM(526), SITE(88743), t132054, uint32_t(1)); }); });
(void)({ const Value t132055 = c2_58683; ({ const Value t132056[] = {Value(1.0), Value(0.55)}; invoke(t132055, NM(128), SITE(88744), t132056, uint32_t(2)); }); });
(void)({ const Value t132057 = c2_58683; invoke(t132057, NM(132), SITE(88745), nullptr, uint32_t(0)); });
if ((s2_58723 == 0.0)) {
{ double k_58731 = 0.0;
for (; (k_58731 < 10.0); (k_58731 = (k_58731 + 1.0))) {
{
double b_58732 = ({ double t132060 = ({ double t132059 = (k_58731 / 10.0); (t132059 * G.TAU6_260); }); (t132060 + (num(get(K_58679, NM(94), SITE(88746))) * 0.3)); }); double rr2_58733 = (truthy(double(i32(k_58731) & i32(1.0))) ? (R3_58729 * 0.42) : R3_58729);
(void)({ const Value t132061 = c2_58683; ({ const Value t132062[] = {Value((std::cos(b_58732) * rr2_58733)), Value((std::sin(b_58732) * rr2_58733))}; invoke(t132061, NM(138), SITE(88747), t132062, uint32_t(2)); }); });
}
} }
} else {
if ((s2_58723 == 1.0)) {
{ double k_58734 = 0.0;
for (; (k_58734 <= 20.0); (k_58734 = (k_58734 + 1.0))) {
{
double b_58735 = ({ double t132064 = (k_58734 / 20.0); (t132064 * G.TAU6_260); }); double rr2_58736 = (R3_58729 * (0.55 + (0.45 * std::fabs(std::cos((b_58735 * 2.5))))));
(void)({ const Value t132065 = c2_58683; ({ const Value t132066[] = {Value((std::cos(b_58735) * rr2_58736)), Value((std::sin(b_58735) * rr2_58736))}; invoke(t132065, NM(138), SITE(88748), t132066, uint32_t(2)); }); });
}
} }
} else {
(void)({ const Value t132067 = c2_58683; ({ const Value t132068[] = {Value(0.0), Value(0.0), Value((R3_58729 * 0.8)), Value(0.0), Value(G.TAU6_260)}; invoke(t132067, NM(146), SITE(88749), t132068, uint32_t(5)); }); });
}
}
(void)({ const Value t132069 = c2_58683; invoke(t132069, NM(137), SITE(88750), nullptr, uint32_t(0)); });
(void)({ const Value t132076 = ({ const Value t132070 = K_58679; ({ const Value t132071[] = {({ const Value t132072 = K_58679; ({ const Value t132073[] = {({ Value t132075 = G.HOT_1770; element(t132075, Jmod(({ double t132074 = q2_58722; (t132074 + e_58714); }), 5.0)); }), G.WHITE2_261, Value(0.15)}; invoke(t132072, NM(189), SITE(88751), t132073, uint32_t(3)); }); }), Value(al_58730)}; invoke(t132070, NM(188), SITE(88752), t132071, uint32_t(2)); }); }); set(c2_58683, NM(49), t132076, SITE(88753)); t132076; });
(void)({ const Value t132077 = c2_58683; invoke(t132077, NM(134), SITE(88754), nullptr, uint32_t(0)); });
(void)({ const Value t132078 = c2_58683; invoke(t132078, NM(61), SITE(88755), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t132079 = P14_58682; ({ const Value t132080[] = {listed({A3_58715}), (truthy(e_58714) ? ({ const Value t132081 = K_58679; ({ const Value t132082[] = {G.BLACK2_263, Value(0.3)}; invoke(t132081, NM(188), SITE(88756), t132082, uint32_t(2)); }); }) : listed({Value(196.0), Value(200.0), Value(206.0)})), Value((truthy(e_58714) ? 0.8 : Jmax(2.0, (0.7 * num(get(P14_58682, NM(191), SITE(88757)))))))}; invoke(t132079, NM(205), SITE(88758), t132080, uint32_t(3)); }); });
}
} }
for (Walk t132083(listed({Value((-1.0)), Value(1.0)})); t132083.next();) { Value s2_58737 = t132083.now();
{
(void)({ const Value t132084 = P14_58682; ({ const Value t132085[] = {listed({listed({listed({Value((num(s2_58737) * W6_58686)), Value(0.0)}), listed({Value((num(s2_58737) * W6_58686)), Value(16.0)})})}), listed({Value(206.0), Value(208.0), Value(212.0)}), Value(Jmax(2.0, (0.8 * num(get(P14_58682, NM(191), SITE(88759))))))}; invoke(t132084, NM(205), SITE(88760), t132085, uint32_t(3)); }); });
(void)({ const Value t132086 = P14_58682; ({ const Value t132087[] = {listed({listed({listed({Value((num(s2_58737) * W6_58686)), Value(9.0)}), listed({Value((num(s2_58737) * (W6_58686 + 5.0))), Value(0.0)})})}), listed({Value(186.0), Value(190.0), Value(194.0)}), Value(1.6)}; invoke(t132086, NM(205), SITE(88761), t132087, uint32_t(3)); }); });
}
}
if (less(d_58684, Value(0.02), 1)) {
(void)({ const Value t132088[] = {K_58679, ({ const Value t132089 = P14_58682; ({ const Value t132090[] = {Value(0.0)}; invoke(t132089, NM(76), SITE(88762), t132090, uint32_t(1)); }); }), ({ const Value t132091 = P14_58682; ({ const Value t132092[] = {Value(16.0)}; invoke(t132091, NM(198), SITE(88763), t132092, uint32_t(1)); }); }), Value((34.0 * num(get(P14_58682, NM(191), SITE(88764))))), ({ const Value t132093[] = {K_58679, Value(Jmod(num(get(i_58680, NM(72), SITE(88765))), 5.0)), Value(12.0)}; call(G.hue_1652, undefined, t132093, uint32_t(3)); }), Value((0.32 * num(d_58684)))}; call(G.glow_1570, undefined, t132088, uint32_t(6)); });
}
(void)({ const Value t132094[] = {K_58679, P14_58682, listed({f9402(0.0, W6_58686, vx_58688, vy_58689)}), get(G.NEON2_1566, NM(864), SITE(88766)), Value(2.0)}; call(G.tube3_1571, undefined, t132094, uint32_t(5)); });
(void)({ const Value t132095 = P14_58682; ({ const Value t132096[] = {listed({listed({listed({Value((-9.0)), Value(24.0)}), listed({Value((-9.0)), Value(28.0)})}), listed({listed({Value(9.0), Value(24.0)}), listed({Value(9.0), Value(28.0)})}), listed({listed({Value((-4.0)), Value(26.6)}), listed({Value((-4.0)), Value(28.0)})}), listed({listed({Value(4.0), Value(26.6)}), listed({Value(4.0), Value(28.0)})})}), listed({Value(150.0), Value(152.0), Value(158.0)}), Value(1.4)}; invoke(t132095, NM(205), SITE(88767), t132096, uint32_t(3)); }); });
(void)({ const Value t132097 = P14_58682; ({ const Value t132098[] = {Value((-11.0)), Value(27.9), Value(22.0), Value(3.0), listed({Value(54.0), Value(42.0), Value(60.0)})}; invoke(t132097, NM(204), SITE(88768), t132098, uint32_t(5)); }); });
(void)({ const Value t132099[] = {K_58679, P14_58682, TX(7112), Value(0.0), Value(28.6), Value(2.1), get(G.NEON2_1566, NM(775), SITE(88769)), ({ const Value t132100[] = {K_58679, get(i_58680, NM(72), SITE(88770))}; call(G.flick_1573, undefined, t132100, uint32_t(2)); })}; call(G.word_1766, undefined, t132099, uint32_t(8)); });
(void)({ const Value t132101[] = {K_58679, P14_58682, ({ Value t132102 = listed({TX(7113), TX(7114), TX(7115)}); element(t132102, Jmod(num(get(i_58680, NM(72), SITE(88771))), 3.0)); }), Value(0.0), Value(24.4), Value(1.2), get(G.NEON2_1566, NM(1498), SITE(88772))}; call(G.word_1766, undefined, t132101, uint32_t(7)); });
Value l_58695 = Value(array());
{ double e_58738 = 0.0;
for (; (e_58738 < 15.0); (e_58738 = (e_58738 + 1.0))) {
(void)({ const Value t132104 = l_58695; ({ const Value t132105[] = {listed({Value(((num(({ const Value t132106[] = {get(i_58680, NM(72), SITE(88773)), Value(e_58738), Value(11.0)}; call(G.hash_29, undefined, t132106, uint32_t(3)); })) - 0.5) * 30.0)), made(SHAPE(1455), {Value((less(({ const Value t132107[] = {Value(e_58738), Value(12.0)}; call(G.hash_29, undefined, t132107, uint32_t(2)); }), Value(0.5), 0) ? 1.0 : (-1.0))), ({ Value t132109 = listed({TX(48), TX(49), TX(940), TX(48)}); element(t132109, double(i32((num(({ const Value t132108[] = {Value(e_58738), Value(13.0)}; call(G.hash_29, undefined, t132108, uint32_t(2)); })) * 4.0)) | i32(0.0))); }), (less(({ const Value t132111[] = {Value(e_58738), Value(14.0)}; call(G.hash_29, undefined, t132111, uint32_t(2)); }), Value(0.3), 0) ? TX(606) : (less(({ const Value t132110[] = {Value(e_58738), Value(14.0)}; call(G.hash_29, undefined, t132110, uint32_t(2)); }), Value(0.8), 1) ? TX(607) : ({ 0.0; undefined; })))})})}; invoke(t132104, NM(5), SITE(88774), t132105, uint32_t(1)); }); });
} }
(void)({ const Value t132112 = l_58695; ({ const Value t132113[] = {Value(function(w9404, "", 2, {K_58679, i_58680}, 2))}; invoke(t132112, NM(12), SITE(88775), t132113, uint32_t(1)); }); });
(void)({ Value t132114 = get(G.NEON2_1566, NM(864), SITE(88776)); Value t132115 = get(G.NEON2_1566, NM(1067), SITE(88777)); f2408(K_58679, P14_58682, 23.0, 22.0, 15.0, t132114, t132115, TX(7116), get(i_58680, NM(72), SITE(88778))); });
(void)({ Value t132116 = get(G.NEON2_1566, NM(1498), SITE(88779)); Value t132117 = get(G.NEON2_1566, NM(775), SITE(88780)); f2408(K_58679, P14_58682, (-45.0), 22.0, 13.0, t132116, t132117, TX(7117), add(get(i_58680, NM(72), SITE(88781)), Value(3.0))); });
return undefined;
}
// function 63490
Value w9425(const Call& c) { (void)c;     Value v_58878 = c[0]; 
return Value((num(v_58878) * 0.7));
}
// mopane 64330
Value w9476(const Call& c) { Globals& G = *now_; (void)c;     Value s2_59125 = c[0]; 
Value L2_59127 = Value(array()); Value W6_59128 = Value(array());
{ double i_59130 = 0.0;
for (; (i_59130 < 5.0); (i_59130 = (i_59130 + 1.0))) {
{
double a2_59131 = ((-0.7) + ((1.4 * i_59130) / 4.0)); double x_59132 = (std::sin(a2_59131) * 0.6); double y_59133 = (0.5 + ((0.34 * std::cos(a2_59131)) * num(f9477((3.0 + i_59130), s2_59125))));
(void)({ const Value t132828 = W6_59128; ({ const Value t132829[] = {({ const Value t132830[] = {Value(0.0), Value(0.0), Value((x_59132 * 0.8)), Value(y_59133), Value(0.016), Value(0.008)}; call(G.stick2_1794, undefined, t132830, uint32_t(6)); })}; invoke(t132828, NM(5), SITE(89155), t132829, uint32_t(1)); }); });
(void)({ const Value t132831 = L2_59127; ({ const Value t132832[] = {({ const Value t132833[] = {Value(({ double t132834 = (num(s2_59125) * 5.0); (t132834 + i_59130); })), Value(x_59132), Value((y_59133 + 0.1)), Value(0.24), Value((0.22 + (0.05 * num(f9477((9.0 + i_59130), s2_59125))))), Value(12.0), Value(0.2)}; call(G.lobe_1795, undefined, t132833, uint32_t(7)); })}; invoke(t132831, NM(5), SITE(89156), t132832, uint32_t(1)); }); });
}
} }
return ({ const Value t132835[] = {({ const Value t132836[] = {L2_59127, W6_59128}; call(G.many2_1793, undefined, t132836, uint32_t(2)); }), G.ball_1799}; call(G.far3_1797, undefined, t132835, uint32_t(2)); });
}
// aloe 64365
Value w9481(const Call& c) { Globals& G = *now_; (void)c;     Value s2_59156 = c[0]; 
double T4_59158 = (0.24 + (0.3 * num(f9482(1.0, s2_59156)))); Value L2_59159 = Value(array()); Value W6_59160 = Value(array()); double n3_59161 = 11.0;
{ double i_59163 = 0.0;
for (; (i_59163 < n3_59161); (i_59163 = (i_59163 + 1.0))) {
{
double a2_59164 = ((-1.7) + ((3.4 * i_59163) / (n3_59161 - 1.0))); double r_59165 = (0.36 + (0.06 * num(f9482((3.0 + i_59163), s2_59156)))); double x_59166 = (std::sin(a2_59164) * r_59165); double y_59167 = (T4_59158 + ((std::cos(a2_59164) * r_59165) * 0.8));
(void)({ const Value t132873 = L2_59159; ({ const Value t132874[] = {listed({listed({Value((-0.03)), Value((T4_59158 - 0.02))}), listed({Value((x_59166 * 0.55)), Value(((T4_59158 + ((y_59167 - T4_59158) * 0.55)) + 0.05))}), listed({Value(x_59166), Value((y_59167 + 0.03))}), listed({Value((x_59166 * 0.6)), Value(((T4_59158 + ((y_59167 - T4_59158) * 0.5)) - 0.03))}), listed({Value(0.03), Value((T4_59158 - 0.02))})})}; invoke(t132873, NM(5), SITE(89162), t132874, uint32_t(1)); }); });
}
} }
(void)({ const Value t132875 = L2_59159; ({ const Value t132876[] = {listed({listed({Value((-0.07)), Value(0.0)}), listed({Value((-0.09)), Value((T4_59158 * 0.8))}), listed({Value((-0.05)), Value(T4_59158)}), listed({Value(0.05), Value(T4_59158)}), listed({Value(0.09), Value((T4_59158 * 0.8))}), listed({Value(0.07), Value(0.0)})})}; invoke(t132875, NM(5), SITE(89163), t132876, uint32_t(1)); }); });
{ double i_59168 = 0.0;
for (; (i_59168 < 3.0); (i_59168 = (i_59168 + 1.0))) {
{
double x_59169 = ((i_59168 - 1.0) * 0.13);
(void)({ const Value t132878 = W6_59160; ({ const Value t132879[] = {({ const Value t132880[] = {Value((x_59169 * 0.3)), Value((T4_59158 + 0.1)), Value(x_59169), Value((0.74 + (0.06 * num(f9482((30.0 + i_59168), s2_59156))))), Value(0.008)}; call(G.stick2_1794, undefined, t132880, uint32_t(5)); }), listed({listed({Value((x_59169 - 0.035)), Value((0.72 + (0.06 * num(f9482((30.0 + i_59168), s2_59156)))))}), listed({Value((x_59169 - 0.02)), Value((0.96 + (0.04 * num(f9482((40.0 + i_59168), s2_59156)))))}), listed({Value((x_59169 + 0.02)), Value((0.96 + (0.04 * num(f9482((40.0 + i_59168), s2_59156)))))}), listed({Value((x_59169 + 0.035)), Value((0.72 + (0.06 * num(f9482((30.0 + i_59168), s2_59156)))))})})}; invoke(t132878, NM(5), SITE(89164), t132879, uint32_t(2)); }); });
}
} }
return ({ const Value t132881[] = {L2_59159, W6_59160}; call(G.many2_1793, undefined, t132881, uint32_t(2)); });
}
// karoobush 64404
Value w9509(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t132927[] = {Value(6.0), G.karoobush_1812}; call(G.set5_1792, undefined, t132927, uint32_t(2)); });
}
// each 64825
Value w9563(const Call& c) { (void)c;   const Value K_59428 = c.fn->held_()[0];  Value j_59431 = c[0]; 
return made(SHAPE(1577), {Value(((std::sin(({ double t133276 = (num(get(K_59428, NM(94), SITE(89362))) * 1.4); (t133276 + (num(j_59431) * 2.1)); })) > 0.3) ? 0.8 : 0.0))});
}
// each 64835
Value w9567(const Call& c) { (void)c;     Value j_59442 = c[0]; 
return made(SHAPE(1573), {Value(!(Jmod(num(j_59442), 3.0) == 0.0))});
}
// function 65786
Value w9694(const Call& c) { Globals& G = *now_; (void)c;   const Value K_60096 = c.fn->held_()[0]; const Value i_60097 = c.fn->held_()[1]; const Value T4_60098 = c.fn->held_()[2];   
double u_60108 = (num(get(K_60096, NM(94), SITE(90761))) * 0.12); double bx2_60109 = ((24.0 * num(({ const Value t135344[] = {get(i_60097, NM(72), SITE(90762)), Value(5.0), Value(u_60108)}; call(G.noise_30, undefined, t135344, uint32_t(3)); }))) * 1.5); double bz_60110 = (4.0 * num(({ const Value t135345[] = {get(i_60097, NM(72), SITE(90763)), Value(6.0), Value(u_60108)}; call(G.noise_30, undefined, t135345, uint32_t(3)); })));
{ double j_60111 = 0.0;
for (; (j_60111 < 13.0); (j_60111 = (j_60111 + 1.0))) {
{
bool keep4_60112 = (j_60111 < 2.0); double X_60113 = (keep4_60112 ? (truthy(j_60111) ? 30.0 : (-30.0)) : ({ double t135352 = ({ double t135349 = (bx2_60109 * (0.35 + (0.06 * j_60111))); (t135349 + ({ double t135348 = ((j_60111 - 7.0) * 4.0); (t135348 * (1.0 - (0.2 * std::fabs(num(({ const Value t135347[] = {Value(j_60111), Value(7.0), Value(u_60108)}; call(G.noise_30, undefined, t135347, uint32_t(3)); })))))); })); }); (t135352 + (3.0 * num(({ const Value t135350[] = {({ Value t135351 = get(i_60097, NM(72), SITE(90764)); add(t135351, Value(j_60111)); }), Value(8.0), Value((u_60108 * 2.4))}; call(G.noise_30, undefined, t135350, uint32_t(3)); })))); })); Value z_60114 = ({ Value t135353 = add(add(get(i_60097, NM(74), SITE(90765)), Value(3.0)), Value(bz_60110)); add(t135353, Value(((Jmod(j_60111, 5.0) - 2.0) * 2.0))); }); double d_60115 = ((X_60113 < bx2_60109) ? 1.0 : (-1.0));
if ((keep4_60112 || (std::fabs(X_60113) < 33.0))) {
(void)({ const Value t135354 = K_60096; ({ const Value t135355[] = {add(get(i_60097, NM(81), SITE(90766)), Value(X_60113)), z_60114, ({ Obj* t135356 = object(5); copyInto(t135356, ({ const Value t135357 = K_60096; ({ const Value t135358[] = {Value(Jmod(num(({ Value t135359 = get(i_60097, NM(72), SITE(90767)); add(t135359, Value(j_60111)); })), 53.0))}; invoke(t135357, NM(323), SITE(90768), t135358, uint32_t(1)); }); })); t135356->put(NM(102), (truthy(double(i32(j_60111) & i32(1.0))) ? TX(7228) : TX(7229))); t135356->put(NM(107), Value(0.86)); t135356->put(NM(85), Value(d_60115)); t135356->put(NM(79), (keep4_60112 ? ({ 0.0; undefined; }) : Value(({ double t135360 = (num(get(K_60096, NM(94), SITE(90769))) * 7.0); (t135360 + j_60111); })))); Value{t135356}; })}; invoke(t135354, NM(96), SITE(90770), t135355, uint32_t(3)); }); });
}
}
} }
{
Value P14_60116 = ({ const Value t135361[] = {K_60096, add(get(i_60097, NM(81), SITE(90771)), Value(bx2_60109)), add(add(get(i_60097, NM(74), SITE(90772)), Value(3.0)), Value(bz_60110)), get(T4_60098, NM(195), SITE(90773))}; call(G.spot_1830, undefined, t135361, uint32_t(4)); });
(void)({ const Value t135362 = P14_60116; ({ const Value t135363[] = {Value(0.0), Value((0.15 + (std::fabs(num(({ const Value t135364[] = {get(i_60097, NM(72), SITE(90774)), Value(9.0), Value((u_60108 * 5.0))}; call(G.noise_30, undefined, t135364, uint32_t(3)); }))) * 2.0))), Value(0.14), ({ const Value t135365 = T4_60098; ({ const Value t135366[] = {listed({Value(238.0), Value(236.0), Value(228.0)})}; invoke(t135365, NM(197), SITE(90775), t135366, uint32_t(1)); }); }), Value(true)}; invoke(t135362, NM(207), SITE(90776), t135363, uint32_t(5)); }); });
}
{ double j_60117 = 0.0;
for (; (j_60117 < 9.0); (j_60117 = (j_60117 + 1.0))) {
(void)({ const Value t135368 = K_60096; ({ const Value t135369[] = {Value(({ double t135373 = ({ double t135370 = (num(get(i_60097, NM(81), SITE(90777))) - 26.0); (t135370 + (j_60117 * 6.2)); }); (t135373 + (num(({ const Value t135371 = T4_60098; ({ const Value t135372[] = {Value((j_60117 + 20.0))}; invoke(t135371, NM(97), SITE(90778), t135372, uint32_t(1)); }); })) * 2.0)); })), Value((num(get(i_60097, NM(74), SITE(90779))) - 7.0)), ({ Obj* t135374 = object(2); copyInto(t135374, ({ const Value t135375 = K_60096; ({ const Value t135376[] = {Value(Jmod(num(({ Value t135377 = get(i_60097, NM(72), SITE(90780)); add(t135377, Value(j_60117)); })), 61.0))}; invoke(t135375, NM(323), SITE(90781), t135376, uint32_t(1)); }); })); t135374->put(NM(84), (truthy(Jmod(j_60117, 3.0)) ? TX(48) : TX(847))); Value{t135374}; })}; invoke(t135368, NM(96), SITE(90782), t135369, uint32_t(3)); }); });
} }
return undefined;
}
// lit6 66488
Value f9729(Value q2_60344, Value K_60329, Value T4_60332, Value L2_60340) { 
return ({ const Value t136130 = K_60329; ({ const Value t136131[] = {({ const Value t136132 = K_60329; ({ const Value t136133[] = {({ const Value t136134 = T4_60332; ({ const Value t136135[] = {q2_60344}; invoke(t136134, NM(601), SITE(91258), t136135, uint32_t(1)); }); }), listed({Value(255.0), Value(226.0), Value(170.0)}), Value((0.55 * num(get(L2_60340, NM(179), SITE(91259)))))}; invoke(t136132, NM(189), SITE(91260), t136133, uint32_t(3)); }); })}; invoke(t136130, NM(188), SITE(91261), t136131, uint32_t(1)); }); });
}
// function 68396
Value w9905(const Call& c) { Globals& G = *now_; (void)c;   const double a2_61102 = num(c.fn->held_()[0]); const double w_61103 = num(c.fn->held_()[1]); const double y_61105 = num(c.fn->held_()[2]); const double up6_61104 = num(c.fn->held_()[3]);  Value u_61109 = c[0]; 
return listed({listed({({ const Value t137992[] = {Value((a2_61102 - 1.4)), Value(((a2_61102 + w_61103) + 1.4)), u_61109}; call(G.mix_26, undefined, t137992, uint32_t(3)); }), Value(((y_61105 + up6_61104) + 1.4))}), listed({({ const Value t137993[] = {Value((a2_61102 + 1.1)), Value(((a2_61102 + w_61103) - 1.1)), u_61109}; call(G.mix_26, undefined, t137993, uint32_t(3)); }), Value(((y_61105 + up6_61104) + 4.8))})});
}
// sail 68675
Value f9922(double a2_61316, double h4_61317, double w_61318, Value P14_61314, Value T4_61303, double m3_61313, Value css11_61306) { Globals& G = *now_; 
(void)({ const Value t138708 = P14_61314; ({ const Value t138709[] = {listed({listed({Value((a2_61316 - (w_61318 * 0.5))), Value(4.0)}), listed({Value((a2_61316 - (w_61318 * 0.62))), Value((h4_61317 * 0.6)), Value((a2_61316 - (w_61318 * 0.3))), Value(h4_61317)}), listed({Value((a2_61316 + (w_61318 * 0.2))), Value((h4_61317 + 1.6))}), listed({Value((a2_61316 + (w_61318 * 0.72))), Value((h4_61317 * 0.55)), Value((a2_61316 + (w_61318 * 0.52))), Value(4.2)})}), ({ const Value t138710 = T4_61303; ({ const Value t138711[] = {listed({Value(172.0), Value(98.0), Value(58.0)})}; invoke(t138710, NM(197), SITE(92825), t138711, uint32_t(1)); }); })}; invoke(t138708, NM(456), SITE(92826), t138709, uint32_t(2)); }); });
if ((m3_61313 > 0.8)) {
(void)({ const Value t138712 = P14_61314; ({ const Value t138713[] = {({ const Value t138714 = listed({Value(0.3), Value(0.48), Value(0.66), Value(0.84)}); ({ const Value t138715[] = {Value(function(w9923, "", 1, {Value(a2_61316), Value(w_61318), Value(h4_61317)}, 2))}; invoke(t138714, NM(41), SITE(92827), t138715, uint32_t(1)); }); }), ({ const Value t138716[] = {G.BLACK10_1908, Value(0.3)}; call(css11_61306, undefined, t138716, uint32_t(2)); }), Value(0.7)}; invoke(t138712, NM(205), SITE(92828), t138713, uint32_t(3)); }); });
}
return undefined;
}
// buffaloking 69150
Value w9960(const Call& c) { Globals& G = *now_; (void)c;     Value K_61658 = c[0]; Value q2_61659 = c[1]; Value T4_61660 = c[2]; 
(void)({ const Value t139757 = K_61658; ({ const Value t139758[] = {TX(1087), get(q2_61659, NM(81), SITE(93506)), get(q2_61659, NM(74), SITE(93507)), made(SHAPE(1626), {Value(1.0), Value(0.1), TX(7288), get(K_61658, NM(94), SITE(93508)), TX(7289)})}; invoke(t139757, NM(914), SITE(93509), t139758, uint32_t(4)); }); });
Value P14_61661 = ({ const Value t139759[] = {K_61658, get(T4_61660, NM(0), SITE(93510)), get(T4_61660, NM(33), SITE(93511)), get(T4_61660, NM(191), SITE(93512)), get(T4_61660, NM(196), SITE(93513))}; call(G.pen4_1916, undefined, t139759, uint32_t(5)); });
(void)({ const Value t139760 = P14_61661; ({ const Value t139761[] = {listed({listed({Value((-0.5)), Value(1.42)}), listed({Value(0.0), Value(1.6), Value(0.5), Value(1.42)}), listed({Value(0.4), Value(0.8)}), listed({Value((-0.4)), Value(0.8)})}), ({ const Value t139762 = T4_61660; ({ const Value t139763[] = {listed({Value(192.0), Value(58.0), Value(62.0)})}; invoke(t139762, NM(134), SITE(93514), t139763, uint32_t(1)); }); })}; invoke(t139760, NM(456), SITE(93515), t139761, uint32_t(2)); }); });
(void)({ const Value t139764 = P14_61661; ({ const Value t139765[] = {listed({listed({Value(0.7), Value(1.3)}), listed({Value(0.8), Value(0.8), Value(1.2), Value(0.9)})}), null, ({ const Value t139766 = T4_61660; ({ const Value t139767[] = {listed({Value(240.0), Value(180.0), Value(60.0)})}; invoke(t139766, NM(134), SITE(93516), t139767, uint32_t(1)); }); })}; invoke(t139764, NM(456), SITE(93517), t139765, uint32_t(3)); }); });
{ double e_61662 = 0.0;
for (; (e_61662 < 5.0); (e_61662 = (e_61662 + 1.0))) {
(void)({ const Value t139769 = K_61658; ({ const Value t139770[] = {({ Value t139772 = get(q2_61659, NM(81), SITE(93518)); add(t139772, ({ Value t139771 = listed({Value((-3.0)), Value((-2.0)), Value(2.4), Value(3.3), Value(4.2)}); element(t139771, e_61662); })); }), Value((num(get(q2_61659, NM(74), SITE(93519))) - 0.5)), ({ Obj* t139773 = object(5); copyInto(t139773, ({ const Value t139774 = K_61658; ({ const Value t139775[] = {({ Value t139776 = get(q2_61659, NM(78), SITE(93520)); add(t139776, Value(e_61662)); })}; invoke(t139774, NM(323), SITE(93521), t139775, uint32_t(1)); }); })); t139773->put(NM(85), Value(((e_61662 < 2.0) ? 1.0 : (-1.0)))); t139773->put(NM(84), ((e_61662 == 3.0) ? TX(48) : TX(940))); t139773->put(NM(10), ((e_61662 == 3.0) ? TX(607) : ({ 0.0; undefined; }))); t139773->put(NM(107), Value(((e_61662 == 4.0) ? 0.66 : 1.0))); Value{t139773}; })}; invoke(t139769, NM(96), SITE(93522), t139770, uint32_t(3)); }); });
} }
return undefined;
}
// function 70514
Value w10024(const Call& c) { (void)c;   const Value K_62084 = c.fn->held_()[0];  Value q2_62087 = c[0]; 
return Value(((equal(get(q2_62087, NM(9), SITE(94261)), TX(97)) && ({ double t140824 = (num(get(q2_62087, NM(81), SITE(94262))) - 700.0); less(Value(t140824), get(K_62084, NM(81), SITE(94263)), 0); })) && ({ Value t140825 = add(get(q2_62087, NM(82), SITE(94264)), Value(700.0)); less(t140825, get(K_62084, NM(81), SITE(94265)), 1); })));
}
// monkeybridge 71192
Value w10082(const Call& c) { Globals& G = *now_; (void)c;     Value K_62582 = c[0]; Value i_62583 = c[1]; Value T4_62584 = c[2]; 
const Value t142458 = T4_62584; needObject(t142458); Value r_62585 = get(t142458, NM(97), SITE(95199)); Value y_62586 = add(({ const Value t142459 = K_62582; ({ const Value t142460[] = {Value(3.0), get(i_62583, NM(74), SITE(95200))}; invoke(t142459, NM(261), SITE(95201), t142460, uint32_t(2)); }); }), Value(1.0)); Value P14_62587 = ({ const Value t142461[] = {K_62582, get(T4_62584, NM(76), SITE(95202)), y_62586, get(T4_62584, NM(191), SITE(95203)), get(T4_62584, NM(195), SITE(95204))}; call(G.pen4_1916, undefined, t142461, uint32_t(5)); }); const Value t142462 = K_62582; needObject(t142462); Value c2_62588 = get(t142462, NM(99), SITE(95205));
(void)({ const double t142463 = 0.9; set(c2_62588, NM(135), Value(t142463), SITE(95206)); t142463; });

for (Walk t142464(listed({Value((-30.0)), Value((-25.0)), Value((-20.0)), Value((-15.5)), Value(15.5), Value(20.0), Value(25.5), Value(31.0)})); t142464.next();) { Value a2_62599 = t142464.now();
(void)f10083(add(a2_62599, Value((2.0 * num(({ const Value t142465[] = {Value(double(i32(std::fabs(num(a2_62599))) | i32(0.0)))}; call(r_62585, undefined, t142465, uint32_t(1)); }))))), i_62583, P14_62587, T4_62584);
}
for (Walk t142466(listed({Value((-12.4)), Value(12.2)})); t142466.next();) { Value a2_62600 = t142466.now();
(void)f10083(a2_62600, i_62583, P14_62587, T4_62584);
}
Value wood4_62590 = ({ const Value t142467 = T4_62584; ({ const Value t142468[] = {listed({Value(164.0), Value(136.0), Value(94.0)})}; invoke(t142467, NM(197), SITE(95207), t142468, uint32_t(1)); }); }); Value l_62591 = Value(array());
{ double e_62601 = 0.0;
for (; (e_62601 <= 10.0); (e_62601 = (e_62601 + 1.0))) {
(void)({ const Value t142470 = l_62591; ({ const Value t142471[] = {listed({Value(((-11.0) + (e_62601 * 2.2))), Value((1.4 + (2.0 * std::sin(((e_62601 / 10.0) * M_PI)))))})}; invoke(t142470, NM(5), SITE(95208), t142471, uint32_t(1)); }); });
} }
(void)({ const Value t142472 = P14_62587; ({ const Value t142473[] = {listed({l_62591}), wood4_62590, Value(Jmax(1.3, (0.22 * num(get(T4_62584, NM(191), SITE(95209))))))}; invoke(t142472, NM(205), SITE(95210), t142473, uint32_t(3)); }); });
(void)({ const Value t142474 = P14_62587; ({ const Value t142475[] = {({ Arr* t142476 = array(2); t142476->push(({ const Value t142477 = l_62591; ({ const Value t142478[] = {Value(function(w10085, "", 1, {}, 2))}; invoke(t142477, NM(41), SITE(95211), t142478, uint32_t(1)); }); })); spread(t142476, ({ const Value t142479 = listed({Value(2.0), Value(4.0), Value(6.0), Value(8.0)}); ({ const Value t142480[] = {Value(function(w10086, "", 1, {l_62591}, 2))}; invoke(t142479, NM(447), SITE(95212), t142480, uint32_t(1)); }); })); Value{t142476}; }), wood4_62590, Value(Jmax(1.0, (0.1 * num(get(T4_62584, NM(191), SITE(95213))))))}; invoke(t142474, NM(205), SITE(95214), t142475, uint32_t(3)); }); });
if ((less(get(get(K_62582, NM(190), SITE(95215)), NM(179), SITE(95216)), Value(0.75), 0) && less(get(T4_62584, NM(191), SITE(95217)), Value(1.6), 1))) {
{
double u_62605 = (0.5 + (0.42 * std::sin((num(get(K_62582, NM(94), SITE(95218))) * 0.12)))); double a2_62606 = ((-11.0) + (22.0 * u_62605)); double b_62607 = (1.4 + (2.0 * std::sin((u_62605 * M_PI)))); Value Q_62608 = ({ const Value t142481[] = {K_62582, ({ const Value t142482 = P14_62587; ({ const Value t142483[] = {Value(a2_62606)}; invoke(t142482, NM(76), SITE(95219), t142483, uint32_t(1)); }); }), ({ const Value t142484 = P14_62587; ({ const Value t142485[] = {Value(b_62607)}; invoke(t142484, NM(198), SITE(95220), t142485, uint32_t(1)); }); }), get(T4_62584, NM(191), SITE(95221)), get(T4_62584, NM(195), SITE(95222)), Value(((std::cos((num(get(K_62582, NM(94), SITE(95223))) * 0.12)) > 0.0) ? 1.0 : (-1.0)))}; call(G.pen4_1916, undefined, t142481, uint32_t(6)); }); double s2_62609 = (std::sin((num(get(K_62582, NM(94), SITE(95224))) * 3.0)) * 0.2);
(void)({ const Value t142486 = Q_62608; ({ const Value t142487[] = {listed({listed({listed({Value(0.0), Value(0.85)}), listed({Value(s2_62609), Value(0.0)})}), listed({listed({Value(0.0), Value(0.85)}), listed({Value((-s2_62609)), Value(0.0)})})}), ({ const Value t142488 = T4_62584; ({ const Value t142489[] = {listed({Value(54.0), Value(58.0), Value(66.0)})}; invoke(t142488, NM(197), SITE(95225), t142489, uint32_t(1)); }); }), Value(Jmax(1.2, (0.14 * num(get(T4_62584, NM(191), SITE(95226))))))}; invoke(t142486, NM(205), SITE(95227), t142487, uint32_t(3)); }); });
(void)({ const Value t142490 = Q_62608; ({ const Value t142491[] = {listed({listed({Value((-0.18)), Value(0.8)}), listed({Value((-0.16)), Value(1.4)}), listed({Value(0.16), Value(1.4)}), listed({Value(0.18), Value(0.8)})}), ({ const Value t142492 = T4_62584; ({ const Value t142493[] = {listed({Value(150.0), Value(84.0), Value(96.0)})}; invoke(t142492, NM(197), SITE(95228), t142493, uint32_t(1)); }); })}; invoke(t142490, NM(203), SITE(95229), t142491, uint32_t(2)); }); });
(void)({ const Value t142494[] = {K_62582, ({ const Value t142495 = Q_62608; ({ const Value t142496[] = {Value(0.0)}; invoke(t142495, NM(76), SITE(95230), t142496, uint32_t(1)); }); }), ({ const Value t142497 = Q_62608; ({ const Value t142498[] = {Value(0.0)}; invoke(t142497, NM(198), SITE(95231), t142498, uint32_t(1)); }); }), get(T4_62584, NM(191), SITE(95232)), Value(1.66), Value(0.27), get(i_62583, NM(74), SITE(95233))}; call(G.cone4_1957, undefined, t142494, uint32_t(7)); });
}
}
(void)({ const Value t142499[] = {K_62582, P14_62587, Value((2.0 + (3.0 * std::sin((num(get(K_62582, NM(94), SITE(95234))) * 0.06))))), Value(5.0), ({ const Value t142500 = T4_62584; ({ const Value t142501[] = {listed({Value(110.0), Value(82.0), Value(62.0)})}; invoke(t142500, NM(197), SITE(95235), t142501, uint32_t(1)); }); })}; call(G.boat_1962, undefined, t142499, uint32_t(5)); });
if (less(get(get(K_62582, NM(190), SITE(95236)), NM(179), SITE(95237)), Value(0.01), 1)) {
(void)({ const Value t142502[] = {K_62582, P14_62587, listed({listed({Value((-1.0)), Value(1.0)})}), G.KEROSENE_1953, Value(0.8), Value(2.4)}; call(G.lampRow_1966, undefined, t142502, uint32_t(6)); });
}
return undefined;
}
// function 72258
Value w10155(const Call& c) { (void)c;     Value __63118 = c[0]; Value e_63119 = c[1]; 
return listed({listed({Value(0.0), Value((44.0 - (num(e_63119) * 2.0)))}), listed({Value(((-134.0) + (num(e_63119) * 13.0))), Value(15.0)})});
}
// woolstore 72732
Value w10203(const Call& c) { Globals& G = *now_; (void)c;     Value K_63471 = c[0]; Value i_63472 = c[1]; Value T4_63473 = c[2]; 
Value P14_63474 = ({ const Value t145014[] = {K_63471, T4_63473, ({ const Value t145015[] = {T4_63473}; call(G.flip_2027, undefined, t145015, uint32_t(1)); })}; call(G.P02_2024, undefined, t145014, uint32_t(3)); }); const Value t145016 = T4_63473; needObject(t145016); Value r_63475 = get(t145016, NM(97), SITE(96714));
(void)({ const Value t145017 = P14_63474; ({ const Value t145018[] = {Value((-9.0)), Value(0.0), Value(18.0), Value(4.0), ({ const Value t145019 = T4_63473; ({ const Value t145020[] = {listed({Value(176.0), Value(172.0), Value(160.0)})}; invoke(t145019, NM(197), SITE(96715), t145020, uint32_t(1)); }); })}; invoke(t145017, NM(204), SITE(96716), t145018, uint32_t(5)); }); });
(void)({ const Value t145021 = P14_63474; ({ const Value t145022[] = {listed({listed({Value((-9.6)), Value(3.9)}), listed({Value(0.0), Value(6.6)}), listed({Value(9.6), Value(3.9)})}), ({ const Value t145023 = T4_63473; ({ const Value t145024[] = {({ Value t145026 = listed({listed({Value(150.0), Value(84.0), Value(66.0)}), listed({Value(96.0), Value(126.0), Value(122.0)})}); element(t145026, double(i32((num(({ const Value t145025[] = {Value(1.0)}; call(r_63475, undefined, t145025, uint32_t(1)); })) * 2.0)) | i32(0.0))); })}; invoke(t145023, NM(197), SITE(96717), t145024, uint32_t(1)); }); })}; invoke(t145021, NM(203), SITE(96718), t145022, uint32_t(2)); }); });
(void)({ const Value t145027 = P14_63474; ({ const Value t145028[] = {Value((-2.0)), Value(0.0), Value(4.0), Value(3.0), ({ const Value t145029[] = {K_63471, Value(0.5)}; call(G.shade6_2026, undefined, t145029, uint32_t(2)); })}; invoke(t145027, NM(204), SITE(96719), t145028, uint32_t(5)); }); });
(void)({ const Value t145030 = P14_63474; ({ const Value t145031[] = {TX(7337), Value(0.0), Value(4.4), Value(1.1), ({ const Value t145032 = K_63471; ({ const Value t145033[] = {listed({Value(54.0), Value(46.0), Value(44.0)}), Value(0.9)}; invoke(t145032, NM(188), SITE(96720), t145033, uint32_t(2)); }); })}; invoke(t145030, NM(60), SITE(96721), t145031, uint32_t(5)); }); });
(void)({ const Value t145034 = P14_63474; ({ const Value t145035[] = {Value((-6.8)), Value(1.2), Value(1.4), Value(1.2), ({ const Value t145036[] = {K_63471, Value(0.3)}; call(G.pane3_1915, undefined, t145036, uint32_t(2)); })}; invoke(t145034, NM(204), SITE(96722), t145035, uint32_t(5)); }); });
(void)({ const Value t145037 = P14_63474; ({ const Value t145038[] = {Value(5.2), Value(1.2), Value(1.4), Value(1.2), ({ const Value t145039[] = {K_63471, Value(0.6)}; call(G.pane3_1915, undefined, t145039, uint32_t(2)); })}; invoke(t145037, NM(204), SITE(96723), t145038, uint32_t(5)); }); });
{ double e_63476 = 0.0;
for (; (e_63476 < 7.0); (e_63476 = (e_63476 + 1.0))) {
(void)({ const Value t145041 = P14_63474; ({ const Value t145042[] = {listed({listed({Value(((-15.0) + (Jmod(e_63476, 4.0) * 1.4))), Value((double(i32(e_63476) >> (u32(2.0) & 31)) * 1.0))}), listed({Value(((-15.1) + (Jmod(e_63476, 4.0) * 1.4))), Value((1.0 + double(i32(e_63476) >> (u32(2.0) & 31)))), Value(((-14.4) + (Jmod(e_63476, 4.0) * 1.4))), Value((1.0 + double(i32(e_63476) >> (u32(2.0) & 31))))}), listed({Value(((-13.7) + (Jmod(e_63476, 4.0) * 1.4))), Value((1.0 + double(i32(e_63476) >> (u32(2.0) & 31)))), Value(((-13.7) + (Jmod(e_63476, 4.0) * 1.4))), Value((double(i32(e_63476) >> (u32(2.0) & 31)) * 1.0))})}), ({ const Value t145043 = T4_63473; ({ const Value t145044[] = {listed({Value(222.0), Value(214.0), Value(194.0)})}; invoke(t145043, NM(197), SITE(96724), t145044, uint32_t(1)); }); })}; invoke(t145041, NM(456), SITE(96725), t145042, uint32_t(2)); }); });
} }
(void)({ const Value t145045 = P14_63474; ({ const Value t145046[] = {listed({listed({listed({Value(11.0), Value(1.0)}), listed({Value(19.0), Value(1.0)})}), listed({listed({Value(11.0), Value(0.0)}), listed({Value(11.0), Value(1.1)})}), listed({listed({Value(15.0), Value(0.0)}), listed({Value(15.0), Value(1.1)})}), listed({listed({Value(19.0), Value(0.0)}), listed({Value(19.0), Value(1.1)})})}), ({ const Value t145047 = T4_63473; ({ const Value t145048[] = {listed({Value(128.0), Value(100.0), Value(76.0)})}; invoke(t145047, NM(197), SITE(96726), t145048, uint32_t(1)); }); }), Value(Jmax(1.2, (0.14 * num(get(T4_63473, NM(191), SITE(96727))))))}; invoke(t145045, NM(205), SITE(96728), t145046, uint32_t(3)); }); });
(void)({ const Value t145049[] = {K_63471, ({ const Value t145050[] = {K_63471, get(i_63472, NM(72), SITE(96729))}; call(G.day10_1819, undefined, t145050, uint32_t(2)); }), Value(function(w10204, "", 0, {K_63471, i_63472, P14_63474}, 2))}; call(G.show_1821, undefined, t145049, uint32_t(3)); });
return undefined;
}
// function 72827
Value w10216(const Call& c) { (void)c;   const double n3_63544 = num(c.fn->held_()[0]); const Value K_63538 = c.fn->held_()[1]; const Value q2_63539 = c.fn->held_()[2]; const double dir_63541 = num(c.fn->held_()[3]); const Value u_63542 = c.fn->held_()[4]; const Value S37_63545 = c.fn->held_()[5];   
{ double j_63546 = 0.0;
for (; (j_63546 < n3_63544); (j_63546 = (j_63546 + 1.0))) {
(void)({ const Value t145182 = K_63538; ({ const Value t145183[] = {({ Value t145184 = get(q2_63539, NM(81), SITE(96831)); add(t145184, Value((dir_63541 * (num(u_63542) - (j_63546 * 1.5))))); }), ({ Value t145185 = get(q2_63539, NM(74), SITE(96832)); add(t145185, Value((double(i32(j_63546) & i32(1.0)) * 0.8))); }), ({ Obj* t145186 = object(7); copyInto(t145186, ({ const Value t145187 = K_63538; ({ const Value t145188[] = {({ Value t145189 = get(q2_63539, NM(78), SITE(96833)); add(t145189, Value(j_63546)); })}; invoke(t145187, NM(323), SITE(96834), t145188, uint32_t(1)); }); })); t145186->put(NM(102), element(S37_63545, Jmod(double(i32(num(({ Value t145190 = get(q2_63539, NM(78), SITE(96835)); add(t145190, Value(j_63546)); }))) & i32(255.0)), 5.0))); t145186->put(NM(103), TX(960)); t145186->put(NM(85), Value(dir_63541)); t145186->put(NM(79), Value(({ double t145191 = (num(u_63542) * 2.4); (t145191 + (j_63546 * 0.6)); }))); t145186->put(NM(304), Value(true)); t145186->put(NM(107), Value(0.98)); Value{t145186}; })}; invoke(t145182, NM(96), SITE(96836), t145183, uint32_t(3)); }); });
} }
return undefined;
}
// snowline 73925
Value w10291(const Call& c) { Globals& G = *now_; (void)c;     Value d_63847 = c[0]; 
return Value((2600.0 + (1550.0 * num(({ const Value t145741[] = {Value(std::fabs((Jmod(num(add(d_63847, Value(145.0))), 365.0) - 182.5))), Value(20.0), Value(140.0)}; call(G.ease_28, undefined, t145741, uint32_t(3)); })))));
}
// deep2 74859
Value w10389(const Call& c) { (void)c;     Value d_64171 = c[0]; Value z_64172 = c[1]; 
return Value(((-num(d_64171)) - (Jmin(num(z_64172), 6000.0) * 0.07)));
}
// function 75669
Value w10420(const Call& c) { Globals& G = *now_; (void)c;     Value K0_64234 = c[0]; 
Value K_64235 = ({ const Value t146637[] = {K0_64234}; call(G.onPavement_1882, undefined, t146637, uint32_t(1)); }); Value t_64236 = ({ const Value t146638 = get(K_64235, NM(173), SITE(97638)); ({ const Value t146639[] = {Value(function(w10421, "", 1, {K_64235}, 2))}; invoke(t146638, NM(326), SITE(97639), t146639, uint32_t(1)); }); }); Value look7_64237 = ({ const Value t146644 = t_64236; !truthy(t146644) ? t146644 : get(({ Value t146643 = get(K_64235, NM(344), SITE(97640)); element(t146643, get(({ const Value t146640 = get(K_64235, NM(90), SITE(97641)); ({ const Value t146641[] = {Value((num(({ Value t146642 = get(t_64236, NM(81), SITE(97642)); add(t146642, get(t_64236, NM(82), SITE(97643))); })) / 2.0))}; invoke(t146640, NM(64), SITE(97644), t146641, uint32_t(1)); }); }), NM(67), SITE(97645))); }), NM(351), SITE(97646)); });
if ((equal(look7_64237, TX(1838)) || equal(look7_64237, TX(7361)))) {
(void)({ const Value t146645[] = {K_64235, look7_64237}; call(G.fronts10_2108, undefined, t146645, uint32_t(2)); });
} else {
(void)({ const Value t146646 = G.more4_2014; ({ const Value t146647[] = {K_64235}; invoke(t146646, NM(1332), SITE(97647), t146647, uint32_t(1)); }); });
}
return undefined;
}
// sawgrass 75879
Value w10457(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t146908[] = {G.sawgrass_2169}; call(G.soft4_2171, undefined, t146908, uint32_t(1)); });
}
// boards 77216
Value w10545(const Call& c) { Globals& G = *now_; (void)c;     Value K_65084 = c[0]; Value q2_65085 = c[1]; Value T4_65086 = c[2]; 
Value P14_65087 = ({ const Value t149201[] = {K_65084, T4_65086}; call(G.small5_2154, undefined, t149201, uint32_t(2)); }); const Value t149202 = T4_65086; needObject(t149202); Value r_65088 = get(t149202, NM(97), SITE(99137));
{ double j_65089 = 0.0;
for (; (j_65089 < 7.0); (j_65089 = (j_65089 + 1.0))) {
{
double a2_65090 = ((-3.0) + (j_65089 * 0.85)); double h4_65091 = (2.0 + (0.7 * num(({ const Value t149204[] = {Value(j_65089)}; call(r_65088, undefined, t149204, uint32_t(1)); })))); double t_65092 = (0.18 * (num(({ const Value t149205[] = {Value((20.0 + j_65089))}; call(r_65088, undefined, t149205, uint32_t(1)); })) - 0.3));
(void)({ const Value t149206 = P14_65087; ({ const Value t149207[] = {listed({listed({Value((a2_65090 - 0.16)), Value(0.0)}), listed({Value(((a2_65090 - 0.34) + (t_65092 * 0.5))), Value((h4_65091 * 0.5)), Value((a2_65090 + t_65092)), Value(h4_65091)}), listed({Value(((a2_65090 + 0.34) + (t_65092 * 0.5))), Value((h4_65091 * 0.5)), Value((a2_65090 + 0.16)), Value(0.0)})}), ({ const Value t149208 = T4_65086; ({ const Value t149209[] = {({ Value t149212 = G.SHADE_2149; element(t149212, Jmod(({ double t149211 = j_65089; (t149211 + double(i32((num(({ const Value t149210[] = {Value(9.0)}; call(r_65088, undefined, t149210, uint32_t(1)); })) * 6.0)) | i32(0.0))); }), 6.0)); })}; invoke(t149208, NM(134), SITE(99138), t149209, uint32_t(1)); }); })}; invoke(t149206, NM(456), SITE(99139), t149207, uint32_t(2)); }); });
(void)({ const Value t149213 = P14_65087; ({ const Value t149214[] = {listed({listed({listed({Value(a2_65090), Value(0.1)}), listed({Value((a2_65090 + t_65092)), Value((h4_65091 - 0.1))})})}), ({ const Value t149215 = K_65084; ({ const Value t149216[] = {G.WHITE15_2142, Value(0.55)}; invoke(t149215, NM(188), SITE(99140), t149216, uint32_t(2)); }); }), Value(0.8)}; invoke(t149213, NM(205), SITE(99141), t149214, uint32_t(3)); }); });
}
} }
(void)({ const Value t149217 = P14_65087; ({ const Value t149218[] = {Value((-3.6)), Value(0.5), Value(6.4), Value(0.14), ({ const Value t149219 = T4_65086; ({ const Value t149220[] = {listed({Value(164.0), Value(140.0), Value(110.0)})}; invoke(t149219, NM(134), SITE(99142), t149220, uint32_t(1)); }); })}; invoke(t149217, NM(204), SITE(99143), t149218, uint32_t(5)); }); });
if (less(get(get(K_65084, NM(190), SITE(99144)), NM(179), SITE(99145)), Value(0.5), 0)) {
(void)({ const Value t149221[] = {K_65084, add(get(q2_65085, NM(81), SITE(99146)), Value(4.2)), get(q2_65085, NM(74), SITE(99147)), get(q2_65085, NM(78), SITE(99148)), made(SHAPE(532), {TX(48)})}; call(G.swim_2160, undefined, t149221, uint32_t(5)); });
}
return undefined;
}
// function 77632
Value w10596(const Call& c) { (void)c;     Value y_65439 = c[0]; 
return listed({listed({Value(((-0.5) + (num(y_65439) * 0.294))), y_65439}), listed({Value((num(y_65439) * 0.294)), y_65439})});
}
// cropduster 77655
Value w10599(const Call& c) { Globals& G = *now_; (void)c;     Value K_65457 = c[0]; Value q2_65458 = c[1]; Value T4_65459 = c[2]; 
const Value t150232 = K_65457; needObject(t150232); Value c2_65460 = get(t150232, NM(99), SITE(99856)); Value D9_65461 = ({ const Value t150233[] = {({ Value t150236 = get(K_65457, NM(94), SITE(99857)); add(t150236, Value((num(({ const Value t150234 = T4_65459; ({ const Value t150235[] = {Value(1.0)}; invoke(t150234, NM(97), SITE(99858), t150235, uint32_t(1)); }); })) * 60.0))); })}; call(G.duster_1714, undefined, t150233, uint32_t(1)); }); Value z_65462 = ({ Value t150237 = get(q2_65458, NM(74), SITE(99859)); add(t150237, get(D9_65461, NM(820), SITE(99860))); }); double m3_65463 = ({ Value t150238 = get(K_65457, NM(154), SITE(99861)); (num(t150238) / num(add(z_65462, get(K_65457, NM(249), SITE(99862))))); }); Value x_65464 = ({ const Value t150239 = K_65457; ({ const Value t150240[] = {({ Value t150241 = get(q2_65458, NM(81), SITE(99863)); add(t150241, get(D9_65461, NM(0), SITE(99864))); }), z_65462}; invoke(t150239, NM(260), SITE(99865), t150240, uint32_t(2)); }); }); Value y_65465 = ({ const Value t150242 = K_65457; ({ const Value t150243[] = {({ Value t150245 = ({ const Value t150244[] = {K_65457, get(q2_65458, NM(81), SITE(99866)), z_65462}; call(G.floorOf_1715, undefined, t150244, uint32_t(3)); }); add(t150245, get(D9_65461, NM(603), SITE(99867))); }), z_65462}; invoke(t150242, NM(261), SITE(99868), t150243, uint32_t(2)); }); }); Value k_65466 = ({ const Value t150246[] = {get(D9_65461, NM(155), SITE(99869)), Value(0.3)}; call(G.broad_1713, undefined, t150246, uint32_t(2)); }); Value g0_65467 = get(c2_65460, NM(151), SITE(99870));
if ((less(x_65464, Value((num(get(get(K_65457, NM(204), SITE(99871)), NM(0), SITE(99872))) - (60.0 * m3_65463))), 0) || less(x_65464, add(get(K_65457, NM(264), SITE(99873)), Value((60.0 * m3_65463))), 1))) {
return undefined;
}
if (less(get(D9_65461, NM(1194), SITE(99874)), Value(0.02), 1)) {
{
Value P15_65469 = ({ const Value t150247[] = {K_65457, x_65464, y_65465, Value((m3_65463 * 1.3)), get(T4_65459, NM(196), SITE(99875)), k_65466}; call(G.pen4_1916, undefined, t150247, uint32_t(6)); }); Value g_65470 = ({ const Value t150248 = c2_65460; ({ const Value t150249[] = {x_65464, Value(0.0), ({ const Value t150250 = P15_65469; ({ const Value t150251[] = {Value((-46.0))}; invoke(t150250, NM(76), SITE(99876), t150251, uint32_t(1)); }); }), Value(0.0)}; invoke(t150248, NM(225), SITE(99877), t150249, uint32_t(4)); }); });
(void)({ const Value t150252 = g_65470; ({ const Value t150253[] = {Value(0.0), ({ const Value t150254 = K_65457; ({ const Value t150255[] = {({ const Value t150256 = K_65457; ({ const Value t150257[] = {get(get(K_65457, NM(190), SITE(99878)), NM(238), SITE(99879)), G.WHITE15_2142, Value((0.5 * num(get(get(K_65457, NM(190), SITE(99880)), NM(223), SITE(99881)))))}; invoke(t150256, NM(189), SITE(99882), t150257, uint32_t(3)); }); }), Value((0.5 * num(get(D9_65461, NM(1194), SITE(99883)))))}; invoke(t150254, NM(188), SITE(99884), t150255, uint32_t(2)); }); })}; invoke(t150252, NM(226), SITE(99885), t150253, uint32_t(2)); }); });
(void)({ const Value t150258 = g_65470; ({ const Value t150259[] = {Value(1.0), ({ const Value t150260 = K_65457; ({ const Value t150261[] = {get(get(K_65457, NM(190), SITE(99886)), NM(238), SITE(99887)), Value(0.0)}; invoke(t150260, NM(188), SITE(99888), t150261, uint32_t(2)); }); })}; invoke(t150258, NM(226), SITE(99889), t150259, uint32_t(2)); }); });
(void)({ const Value t150262 = g_65470; set(c2_65460, NM(49), t150262, SITE(99890)); t150262; });
(void)({ const Value t150263 = c2_65460; invoke(t150263, NM(132), SITE(99891), nullptr, uint32_t(0)); });
(void)({ const Value t150264 = c2_65460; ({ const Value t150265[] = {({ const Value t150266 = P15_65469; ({ const Value t150267[] = {Value((-3.0))}; invoke(t150266, NM(76), SITE(99892), t150267, uint32_t(1)); }); }), ({ const Value t150268 = P15_65469; ({ const Value t150269[] = {Value(0.0)}; invoke(t150268, NM(198), SITE(99893), t150269, uint32_t(1)); }); })}; invoke(t150264, NM(139), SITE(99894), t150265, uint32_t(2)); }); });
(void)({ const Value t150270 = c2_65460; ({ const Value t150271[] = {({ const Value t150272 = P15_65469; ({ const Value t150273[] = {Value((-46.0))}; invoke(t150272, NM(76), SITE(99895), t150273, uint32_t(1)); }); }), ({ const Value t150274 = P15_65469; ({ const Value t150275[] = {Value((-1.0))}; invoke(t150274, NM(198), SITE(99896), t150275, uint32_t(1)); }); })}; invoke(t150270, NM(138), SITE(99897), t150271, uint32_t(2)); }); });
(void)({ const Value t150276 = c2_65460; ({ const Value t150277[] = {({ const Value t150278 = P15_65469; ({ const Value t150279[] = {Value((-46.0))}; invoke(t150278, NM(76), SITE(99898), t150279, uint32_t(1)); }); }), ({ const Value t150280 = P15_65469; ({ const Value t150281[] = {Value((-4.0))}; invoke(t150280, NM(198), SITE(99899), t150281, uint32_t(1)); }); })}; invoke(t150276, NM(138), SITE(99900), t150277, uint32_t(2)); }); });
(void)({ const Value t150282 = c2_65460; invoke(t150282, NM(137), SITE(99901), nullptr, uint32_t(0)); });
(void)({ const Value t150283 = c2_65460; invoke(t150283, NM(134), SITE(99902), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t150284 = c2_65460; invoke(t150284, NM(54), SITE(99903), nullptr, uint32_t(0)); });
(void)({ const Value t150285 = c2_65460; ({ const Value t150286[] = {x_65464, y_65465}; invoke(t150285, NM(153), SITE(99904), t150286, uint32_t(2)); }); });
(void)({ const Value t150287 = c2_65460; ({ const Value t150288[] = {Value(({ double t150289 = (less(k_65466, Value(0.0), 0) ? 1.0 : (-1.0)); (t150289 * num(get(D9_65461, NM(2798), SITE(99905)))); }))}; invoke(t150287, NM(526), SITE(99906), t150288, uint32_t(1)); }); });
Value P14_65468 = ({ const Value t150290[] = {K_65457, Value(0.0), Value(0.0), Value((m3_65463 * 1.3)), get(T4_65459, NM(196), SITE(99907)), k_65466}; call(G.pen4_1916, undefined, t150290, uint32_t(6)); });
(void)({ const double t150291 = 0.9; set(c2_65460, NM(135), Value(t150291), SITE(99908)); t150291; });
(void)({ const Value t150292 = P14_65468; ({ const Value t150293[] = {listed({listed({Value((-4.0)), Value(0.5)}), listed({Value((-4.4)), Value(1.6)}), listed({Value((-3.7)), Value(1.6)}), listed({Value((-3.0)), Value(0.8)}), listed({Value(0.4), Value(1.2)}), listed({Value(1.8), Value(1.0), Value(2.3), Value(0.3)}), listed({Value(1.0), Value((-0.3)), Value((-4.0)), Value(0.5)})}), ({ const Value t150294 = T4_65459; ({ const Value t150295[] = {listed({Value(226.0), Value(182.0), Value(66.0)})}; invoke(t150294, NM(134), SITE(99909), t150295, uint32_t(1)); }); })}; invoke(t150292, NM(456), SITE(99910), t150293, uint32_t(2)); }); });
(void)({ const Value t150296 = P14_65468; ({ const Value t150297[] = {listed({listed({listed({Value((-0.9)), Value(2.0)}), listed({Value(1.4), Value(2.1)})}), listed({listed({Value((-1.2)), Value(0.1)}), listed({Value(1.1), Value(0.2)})})}), ({ const Value t150298 = T4_65459; ({ const Value t150299[] = {listed({Value(226.0), Value(182.0), Value(66.0)})}; invoke(t150298, NM(134), SITE(99911), t150299, uint32_t(1)); }); }), Value(Jmax(1.6, (0.26 * m3_65463)))}; invoke(t150296, NM(205), SITE(99912), t150297, uint32_t(3)); }); });
(void)({ const Value t150300 = P14_65468; ({ const Value t150301[] = {listed({listed({listed({Value((-0.6)), Value(0.1)}), listed({Value((-0.4)), Value(2.0)})}), listed({listed({Value(0.8), Value(0.2)}), listed({Value(1.0), Value(2.0)})}), listed({listed({Value(0.6), Value(0.0)}), listed({Value(0.8), Value((-0.7))})}), listed({listed({Value(2.4), Value((-0.6))}), listed({Value(2.4), Value(1.2)})})}), get(T4_65459, NM(196), SITE(99913))}; invoke(t150300, NM(205), SITE(99914), t150301, uint32_t(2)); }); });
(void)({ const Value t150302 = c2_65460; invoke(t150302, NM(61), SITE(99915), nullptr, uint32_t(0)); });
return undefined;
}
// lagoon 78195
Value w10640(const Call& c) { Globals& G = *now_; (void)c;     Value X_65665 = c[0]; Value z_65666 = c[1]; Value base9_65667 = c[2]; Value k_65668 = c[3]; Value sd_65669 = c[4]; 
Value n3_65670 = ({ const Value t150773[] = {sd_65669, k_65668, X_65665, z_65666}; call(G.roll3_2228, undefined, t150773, uint32_t(4)); }); double end_65671 = (72.0 + (16.0 * num(({ const Value t150774[] = {sd_65669, Value(1627.0), Value((num(X_65665) / 420.0))}; call(G.noise_30, undefined, t150774, uint32_t(3)); }))));
if (less(z_65666, Value((end_65671 + 16.0)), 0)) {
return ({ const Value t150775[] = {({ Value t150778 = ({ const Value t150776[] = {Value((num(base9_65667) - 0.6)), Value(Jmax(1.4, (num(base9_65667) - 3.0))), ({ const Value t150777[] = {z_65666, Value(40.0), Value(60.0)}; call(G.ease_28, undefined, t150777, uint32_t(3)); })}; call(G.mix_26, undefined, t150776, uint32_t(3)); }); add(t150778, Value((0.2 * num(n3_65670)))); }), Value((-5.0)), ({ const Value t150779[] = {z_65666, Value((end_65671 - 6.0)), Value((end_65671 + 16.0))}; call(G.ease_28, undefined, t150779, uint32_t(3)); })}; call(G.mix_26, undefined, t150775, uint32_t(3)); });
}
if (less(z_65666, Value(640.0), 0)) {
return Value(((less(z_65666, Value(200.0), 1) && less(({ const Value t150780[] = {sd_65669, add(k_65668, Value(220.0)), Value((num(X_65665) / ((num(z_65666) * 0.5) + 60.0)))}; call(G.noise_30, undefined, t150780, uint32_t(3)); }), Value(0.3), 1)) ? (1.0 + (0.3 * num(n3_65670))) : (-8.0)));
}
return Value(({ double t150781 = (2.2 + (0.0006 * num(z_65666))); (t150781 + (0.5 * num(n3_65670))); }));
}
// firetower 79425
Value w10708(const Call& c) { Globals& G = *now_; (void)c;     Value K_66186 = c[0]; Value i_66187 = c[1]; Value T4_66188 = c[2]; 
Value P14_66189 = ({ const Value t152383[] = {K_66186, T4_66188}; call(G.P04_2217, undefined, t152383, uint32_t(2)); }); const Value t152384 = T4_66188; needObject(t152384); Value mat5_66190 = get(t152384, NM(197), SITE(101055)); Value st4_66191 = ({ const Value t152385[] = {listed({Value(172.0), Value(176.0), Value(174.0)})}; call(mat5_66190, undefined, t152385, uint32_t(1)); }); double H5_66192 = 30.0;
(void)({ const Value t152386 = P14_66189; ({ const Value t152387[] = {({ Arr* t152388 = array(5); t152388->push(listed({listed({Value((-num(f10709(0.0, H5_66192)))), Value(0.0)}), listed({Value((-num(f10709(H5_66192, H5_66192)))), Value(H5_66192)})})); t152388->push(listed({listed({f10709(0.0, H5_66192), Value(0.0)}), listed({f10709(H5_66192, H5_66192), Value(H5_66192)})})); spread(t152388, ({ const Value t152389 = global(NM(126), SITE(101056)); ({ const Value t152390[] = {made(SHAPE(9), {Value(6.0)}), Value(function(w10710, "", 2, {Value(H5_66192)}, 2))}; invoke(t152389, NM(127), SITE(101057), t152390, uint32_t(2)); }); })); spread(t152388, ({ const Value t152391 = global(NM(126), SITE(101058)); ({ const Value t152392[] = {made(SHAPE(9), {Value(6.0)}), Value(function(w10711, "", 2, {Value(H5_66192)}, 2))}; invoke(t152391, NM(127), SITE(101059), t152392, uint32_t(2)); }); })); spread(t152388, ({ const Value t152393 = global(NM(126), SITE(101060)); ({ const Value t152394[] = {made(SHAPE(9), {Value(5.0)}), Value(function(w10712, "", 2, {Value(H5_66192)}, 2))}; invoke(t152393, NM(127), SITE(101061), t152394, uint32_t(2)); }); })); Value{t152388}; }), st4_66191, Value(1.2)}; invoke(t152386, NM(205), SITE(101062), t152387, uint32_t(3)); }); });
(void)({ const Value t152395 = P14_66189; ({ const Value t152396[] = {listed({({ const Value t152397 = global(NM(126), SITE(101063)); ({ const Value t152398[] = {made(SHAPE(9), {Value(13.0)}), Value(function(w10713, "", 2, {}, 2))}; invoke(t152397, NM(127), SITE(101064), t152398, uint32_t(2)); }); })}), ({ const Value t152399[] = {listed({Value(150.0), Value(128.0), Value(102.0)})}; call(mat5_66190, undefined, t152399, uint32_t(1)); }), Value(1.3)}; invoke(t152395, NM(205), SITE(101065), t152396, uint32_t(3)); }); });
(void)({ const Value t152400 = P14_66189; ({ const Value t152401[] = {Value((-2.4)), Value(H5_66192), Value(4.8), Value(0.3), st4_66191}; invoke(t152400, NM(204), SITE(101066), t152401, uint32_t(5)); }); });
(void)({ const Value t152402 = P14_66189; ({ const Value t152403[] = {Value((-2.1)), Value((H5_66192 + 0.3)), Value(4.2), Value(2.6), ({ const Value t152404[] = {listed({Value(222.0), Value(216.0), Value(200.0)})}; call(mat5_66190, undefined, t152404, uint32_t(1)); })}; invoke(t152402, NM(204), SITE(101067), t152403, uint32_t(5)); }); });
(void)({ const Value t152405 = P14_66189; ({ const Value t152406[] = {Value((-1.8)), Value((H5_66192 + 1.2)), Value(3.6), Value(1.1), ({ const Value t152407[] = {K_66186, Value(0.3)}; call(G.pane3_1915, undefined, t152407, uint32_t(2)); })}; invoke(t152405, NM(204), SITE(101068), t152406, uint32_t(5)); }); });
(void)({ const Value t152408 = P14_66189; ({ const Value t152409[] = {listed({listed({Value((-2.8)), Value((H5_66192 + 2.8))}), listed({Value(0.0), Value((H5_66192 + 4.8))}), listed({Value(2.8), Value((H5_66192 + 2.8))})}), ({ const Value t152410[] = {listed({Value(152.0), Value(84.0), Value(68.0)})}; call(mat5_66190, undefined, t152410, uint32_t(1)); })}; invoke(t152408, NM(203), SITE(101069), t152409, uint32_t(2)); }); });
(void)({ const Value t152411[] = {K_66186, P14_66189, listed({listed({Value(0.0), Value((H5_66192 + 5.0))})}), G.RED10_2212}; call(G.lampRow_1966, undefined, t152411, uint32_t(4)); });
return undefined;
}
// function 80634
Value w10847(const Call& c) { Globals& G = *now_; (void)c;     Value e_66965 = c[0]; 
return ({ const Value t154649 = ({ const Value t154648[] = {e_66965}; call(G.night6_2293, undefined, t154648, uint32_t(1)); }); !truthy(t154649) ? t154649 : Value(less(get(get(e_66965, NM(91), SITE(102291)), NM(69), SITE(102292)), Value(0.05), 0)); });
}
// snow 80652
Value w10849(const Call& c) { (void)c;      
return Value(9000.0);
}
// charOf 82428
Value w10995(const Call& c) { Globals& G = *now_; (void)c;     Value w_67508 = c[0]; Value t_67509 = c[1]; 
return ({ const Value t155533 = t_67509; Value t155532 = get(t155533, NM(2829), SITE(102829)); if (!truthy(t155532)) { t155532 = element(({ Value t155541 = ({ const Value t155536 = ({ const Value t155534 = G.CHARS_2379; ({ const Value t155535[] = {Value(function(w10996, "", 2, {w_67508}, 2))}; invoke(t155534, NM(41), SITE(102831), t155535, uint32_t(1)); }); }); ({ const Value t155537[] = {Value(function(w10997, "", 2, {}, 2))}; invoke(t155536, NM(21), SITE(102832), t155537, uint32_t(1)); }); }); element(t155541, Jmod(num(get(({ const Value t155538 = w_67508; ({ const Value t155539[] = {Value((num(({ Value t155540 = get(t_67509, NM(81), SITE(102833)); add(t155540, get(t_67509, NM(82), SITE(102834))); })) / 2.0))}; invoke(t155538, NM(64), SITE(102835), t155539, uint32_t(1)); }); }), NM(1), SITE(102836))), 6.0)); }), 1.0); set(t155533, NM(2829), t155532, SITE(102830)); } t155532; });
}
// sport 82605
Value w11017(const Call& c) { Globals& G = *now_; (void)c;     Value B8_67647 = c[0]; Value w_67648 = c[1]; Value h4_67649 = c[2]; Value sd_67650 = c[3]; Value n3_67651 = c[4]; 
double t_67652 = Jmod((Jmod(num(n3_67651), 5.0) + 5.0), 5.0); double H5_67653 = Jmin(num(h4_67649), 10.0); Value st4_67654 = ({ Value t155822 = G.STONE3_2364; element(t155822, Jmod(num(sd_67650), 5.0)); }); double u_67655 = Jmod((Jmod(std::floor((num(n3_67651) / 5.0)), 3.0) + 3.0), 3.0); Value col_67656 = element(listed({listed({Value(62.0), Value(128.0), Value(160.0)}), listed({Value(198.0), Value(96.0), Value(62.0)}), listed({Value(96.0), Value(142.0), Value(84.0)}), listed({Value(206.0), Value(160.0), Value(70.0)}), listed({Value(130.0), Value(96.0), Value(150.0)})}), Jmod((t_67652 + (u_67655 * (truthy(t_67652) ? 2.0 : 0.0))), 5.0));
(void)({ const Value t155823 = B8_67647; ({ const Value t155824[] = {Value((-7.2)), Value(0.0), Value(14.4), Value(H5_67653), st4_67654}; invoke(t155823, NM(204), SITE(102949), t155824, uint32_t(5)); }); });
(void)({ const Value t155825 = B8_67647; ({ const Value t155826[] = {listed({listed({Value((-7.2)), Value(H5_67653)}), listed({Value((-7.2)), Value((H5_67653 + 0.8))}), listed({Value(0.0), Value((H5_67653 + 2.0)), Value(7.2), Value((H5_67653 + 0.8))}), listed({Value(7.2), Value(H5_67653)})}), col_67656}; invoke(t155825, NM(203), SITE(102950), t155826, uint32_t(2)); }); });
(void)({ const Value t155827 = B8_67647; ({ const Value t155828[] = {Value((-6.6)), Value(0.8), Value(13.2), Value((H5_67653 - 2.2)), ({ const Value t155829 = B8_67647; ({ const Value t155830[] = {listed({Value(214.0), Value(236.0), Value(240.0)}), Value(0.95), Value(0.6)}; invoke(t155829, NM(171), SITE(102951), t155830, uint32_t(3)); }); }), Value(0.7)}; invoke(t155827, NM(204), SITE(102952), t155828, uint32_t(6)); }); });
Value F6_67657 = (truthy(get(B8_67647, NM(86), SITE(102953))) ? ({ const Value t155831[] = {listed({Value(70.0), Value(60.0), Value(56.0)})}; call(G.css3_2382, undefined, t155831, uint32_t(1)); }) : listed({Value(92.0), Value(84.0), Value(78.0)}));
if ((t_67652 == 0.0)) {
{
(void)({ const Value t155832 = B8_67647; ({ const Value t155833[] = {Value((-6.6)), Value(0.8), Value(13.2), Value(1.1), ({ const Value t155834[] = {B8_67647, listed({Value(80.0), Value(176.0), Value(204.0)}), Value(0.8)}; call(G.dim_2383, undefined, t155834, uint32_t(3)); }), Value(0.4)}; invoke(t155832, NM(204), SITE(102954), t155833, uint32_t(6)); }); });
for (Walk t155835(listed({Value((-5.0)), Value((-1.4)), Value(2.6)})); t155835.next();) { Value x_67662 = t155835.now();
{
(void)({ const Value t155836 = B8_67647; ({ const Value t155837[] = {x_67662, Value(2.0), Value(0.15), F6_67657}; invoke(t155836, NM(207), SITE(102955), t155837, uint32_t(4)); }); });
(void)({ const Value t155838 = B8_67647; ({ const Value t155839[] = {listed({listed({Value((num(x_67662) - 0.2)), Value(1.95)}), listed({Value((num(x_67662) - 0.7)), Value(2.3)})}), F6_67657, Value(0.1)}; invoke(t155838, NM(195), SITE(102956), t155839, uint32_t(3)); }); });
}
}
(void)({ const Value t155840 = B8_67647; ({ const Value t155841[] = {listed({listed({Value(5.4), Value(0.8)}), listed({Value(5.4), Value(4.6)})}), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.14)}; invoke(t155840, NM(195), SITE(102957), t155841, uint32_t(3)); }); });
(void)({ const Value t155842 = B8_67647; ({ const Value t155843[] = {Value(3.9), Value(4.6), Value(1.8), Value(0.14), G.WHITE17_2377}; invoke(t155842, NM(204), SITE(102958), t155843, uint32_t(5)); }); });
(void)f11018(Value(4.4), Value(4.75), 1.0, B8_67647, F6_67657);
}
} else {
if ((t_67652 == 1.0)) {
{
{ double i_67663 = 0.0;
for (; (i_67663 < 40.0); (i_67663 = (i_67663 + 1.0))) {
(void)({ const Value t155845 = B8_67647; ({ const Value t155846[] = {Value(((-6.2) + (12.4 * num(({ const Value t155847[] = {sd_67650, Value(i_67663)}; call(G.hash_29, undefined, t155847, uint32_t(2)); }))))), Value((1.0 + ((H5_67653 - 3.0) * num(({ const Value t155848[] = {sd_67650, Value(i_67663), Value(2.0)}; call(G.hash_29, undefined, t155848, uint32_t(3)); }))))), Value(0.12), ({ Value t155849 = listed({listed({Value(224.0), Value(92.0), Value(70.0)}), listed({Value(240.0), Value(190.0), Value(70.0)}), listed({Value(90.0), Value(160.0), Value(110.0)}), listed({Value(90.0), Value(130.0), Value(190.0)})}); element(t155849, double(i32(i_67663) & i32(3.0))); })}; invoke(t155845, NM(207), SITE(102959), t155846, uint32_t(4)); }); });
} }
for (Walk t155850(listed({listed({Value((-4.0)), Value(3.0)}), listed({Value(0.5), Value(1.4)}), listed({Value(3.6), Value(4.6)})})); t155850.next();) { const Value t155851 = listOf(t155850.now()); Value x_67664 = element(t155851, 0.0); Value y_67665 = element(t155851, 1.0);
{
(void)f11018(x_67664, y_67665, 1.0, B8_67647, F6_67657);
(void)({ const Value t155852 = B8_67647; ({ const Value t155853[] = {listed({listed({x_67664, add(y_67665, Value(1.2))}), listed({add(x_67664, Value(0.1)), Value((H5_67653 - 1.5))})}), listed({Value(230.0), Value(220.0), Value(90.0)}), Value(0.04)}; invoke(t155852, NM(195), SITE(102960), t155853, uint32_t(3)); }); });
}
}
}
} else {
if ((t_67652 == 2.0)) {
{
for (Walk t155854(listed({Value((-5.6)), Value(4.0)})); t155854.next();) { Value x_67666 = t155854.now();
{
(void)({ const Value t155855 = B8_67647; ({ const Value t155856[] = {listed({listed({x_67666, Value(0.8)}), listed({x_67666, Value(4.4)})}), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.1)}; invoke(t155855, NM(195), SITE(102961), t155856, uint32_t(3)); }); });
(void)({ const Value t155857 = B8_67647; ({ const Value t155858[] = {add(x_67666, Value(0.2)), Value(4.0), Value(1.1), Value(0.8), G.WHITE17_2377, Value(0.5)}; invoke(t155857, NM(204), SITE(102962), t155858, uint32_t(6)); }); });
}
}
(void)f11018(Value((-2.8)), Value(2.6), 1.0, B8_67647, F6_67657);
(void)f11018(Value((-0.4)), Value(0.8), MISSING, B8_67647, F6_67657);
(void)f11018(Value(2.0), Value(1.4), 1.0, B8_67647, F6_67657);
(void)({ const Value t155859 = B8_67647; ({ const Value t155860[] = {Value((-2.0)), Value(5.0), Value(0.15), listed({Value(224.0), Value(122.0), Value(52.0)})}; invoke(t155859, NM(207), SITE(102963), t155860, uint32_t(4)); }); });
}
} else {
if ((t_67652 == 3.0)) {
{
for (Walk t155861(listed({Value((-5.0)), Value((-2.4)), Value(0.4), Value(3.0)})); t155861.next();) { Value x_67667 = t155861.now();
{
(void)f11018(x_67667, Value(0.8), 1.0, B8_67647, F6_67657);
(void)({ const Value t155862 = B8_67647; ({ const Value t155863[] = {listed({listed({Value((num(x_67667) - 0.5)), Value(0.85)}), listed({add(x_67667, Value(0.9)), Value(1.0)})}), listed({Value(70.0), Value(76.0), Value(82.0)}), Value(0.16)}; invoke(t155862, NM(195), SITE(102964), t155863, uint32_t(3)); }); });
(void)({ const Value t155864 = B8_67647; ({ const Value t155865[] = {listed({listed({add(x_67667, Value(0.9)), Value(1.0)}), listed({add(x_67667, Value(0.8)), Value(2.2)})}), listed({Value(70.0), Value(76.0), Value(82.0)}), Value(0.08)}; invoke(t155864, NM(195), SITE(102965), t155865, uint32_t(3)); }); });
}
}
}
} else {
{
(void)({ const Value t155866 = B8_67647; ({ const Value t155867[] = {listed({listed({Value((-6.4)), Value(2.6)}), listed({Value(6.4), Value(2.6)})}), listed({Value(230.0), Value(230.0), Value(226.0)}), Value(0.06)}; invoke(t155866, NM(195), SITE(102966), t155867, uint32_t(3)); }); });
for (Walk t155868(listed({Value((-3.0)), Value(3.2)})); t155868.next();) { Value x_67668 = t155868.now();
(void)f11018(x_67668, Value(0.8), 1.0, B8_67647, F6_67657);
}
(void)({ const Value t155869 = B8_67647; ({ const Value t155870[] = {listed({listed({Value(0.0), Value(0.8)}), listed({Value(0.0), Value(1.9)})}), listed({Value(70.0), Value(76.0), Value(82.0)}), Value(0.1)}; invoke(t155869, NM(195), SITE(102967), t155870, uint32_t(3)); }); });
}
}
}
}
}
{ double x_67669 = (-6.6);
for (; (x_67669 < 6.8); (void)(x_67669 = (x_67669 + 2.2))) {
(void)({ const Value t155872 = B8_67647; ({ const Value t155873[] = {listed({listed({Value(x_67669), Value(0.8)}), listed({Value(x_67669), Value((H5_67653 - 1.4))})}), listed({Value(90.0), Value(98.0), Value(104.0)}), Value(0.1)}; invoke(t155872, NM(195), SITE(102968), t155873, uint32_t(3)); }); });
} }
(void)({ const Value t155874 = B8_67647; ({ const Value t155875[] = {Value((-3.4)), Value((H5_67653 - 1.25)), Value(6.8), Value(1.0), (truthy(get(B8_67647, NM(86), SITE(102970))) ? ({ const Value t155876[] = {({ const Value t155877 = col_67656; ({ const Value t155878[] = {Value(function(w11019, "", 1, {}, 2))}; invoke(t155877, NM(41), SITE(102969), t155878, uint32_t(1)); }); })}; call(G.css3_2382, undefined, t155876, uint32_t(1)); }) : col_67656), Value(0.4)}; invoke(t155874, NM(204), SITE(102971), t155875, uint32_t(6)); }); });
(void)({ const Value t155879 = B8_67647; ({ const Value t155880[] = {element(element(G.HALLS_2393, u_67655), t_67652), Value(0.0), Value((H5_67653 - 1.05)), Value(0.66), G.WHITE17_2377}; invoke(t155879, NM(60), SITE(102972), t155880, uint32_t(5)); }); });
(void)({ const Value t155881[] = {B8_67647, Value(5.3), Value(1.3), Value(2.3), col_67656}; call(G.door2_2385, undefined, t155881, uint32_t(5)); });
return undefined;
}
// roof 83292
Value w11105(const Call& c) { (void)c;   const Value h4_67973 = c.fn->held_()[0]; const Value w_67972 = c.fn->held_()[1];  Value X_67978 = c[0]; Value z_67979 = c[1]; 
return Value(f2872(h4_67973, X_67978, z_67979, get(w_67972, NM(72), SITE(103447))));
}
// BENCH 83708
Value w11125(const Call& c) { (void)c;     Value B8_68026 = c[0]; 
(void)({ const Value t156708 = B8_68026; ({ const Value t156709[] = {Value((-0.95)), Value(0.42), Value(1.9), Value(0.1), listed({Value(150.0), Value(116.0), Value(84.0)})}; invoke(t156708, NM(204), SITE(103505), t156709, uint32_t(5)); }); });
(void)({ const Value t156710 = B8_68026; ({ const Value t156711[] = {Value((-0.95)), Value(0.72), Value(1.9), Value(0.16), listed({Value(150.0), Value(116.0), Value(84.0)})}; invoke(t156710, NM(204), SITE(103506), t156711, uint32_t(5)); }); });
(void)({ const Value t156712 = B8_68026; ({ const Value t156713[] = {listed({listed({Value((-0.7)), Value(0.0)}), listed({Value((-0.7)), Value(0.9)})}), listed({Value(90.0), Value(96.0), Value(100.0)}), Value(0.08)}; invoke(t156712, NM(195), SITE(103507), t156713, uint32_t(3)); }); });
(void)({ const Value t156714 = B8_68026; ({ const Value t156715[] = {listed({listed({Value(0.7), Value(0.0)}), listed({Value(0.7), Value(0.9)})}), listed({Value(90.0), Value(96.0), Value(100.0)}), Value(0.08)}; invoke(t156714, NM(195), SITE(103508), t156715, uint32_t(3)); }); });
return undefined;
}
// lockFolk 86074
Value w11217(const Call& c) { (void)c;     Value q2_68324 = c[0]; 
Value l_68325 = Value(array());
{ Box* i_68326 = box(Value(0.0));
for (bool t157336 = false;; t157336 = true) { if (t157336) { i_68326 = box(i_68326->v); (i_68326->v = Value((num(i_68326->v) + 1.0)));
 } if (!({ Value t157337 = i_68326->v; less(t157337, get(q2_68324, NM(1548), SITE(103853)), 0); })) break;
(void)({ const Value t157338 = f3141(q2_68324, num(i_68326->v)); ({ const Value t157339[] = {Value(function(w11218, "", 2, {l_68325, Value(reinterpret_cast<uint64_t>(i_68326), 0)}, 2))}; invoke(t157338, NM(12), SITE(103854), t157339, uint32_t(1)); }); });
} }
return l_68325;
}
// glowAt 86881
Value w11278(const Call& c) { (void)c;     Value K_68743 = c[0]; Value X_68744 = c[1]; Value Y_68745 = c[2]; Value r_68746 = c[3]; Value q2_68747 = c[4]; Value a2_68748 = c[5]; 
const Value t158689 = K_68743; needObject(t158689); Value c2_68749 = get(t158689, NM(99), SITE(104637)); Value g_68750 = ({ const Value t158690 = c2_68749; ({ const Value t158691[] = {X_68744, Y_68745, Value(0.0), X_68744, Y_68745, r_68746}; invoke(t158690, NM(236), SITE(104638), t158691, uint32_t(6)); }); });
(void)({ const Value t158692 = g_68750; ({ const Value t158693[] = {Value(0.0), ({ const Value t158694 = K_68743; ({ const Value t158695[] = {q2_68747, a2_68748}; invoke(t158694, NM(188), SITE(104639), t158695, uint32_t(2)); }); })}; invoke(t158692, NM(226), SITE(104640), t158693, uint32_t(2)); }); });
(void)({ const Value t158696 = g_68750; ({ const Value t158697[] = {Value(1.0), ({ const Value t158698 = K_68743; ({ const Value t158699[] = {q2_68747, Value(0.0)}; invoke(t158698, NM(188), SITE(104641), t158699, uint32_t(2)); }); })}; invoke(t158696, NM(226), SITE(104642), t158697, uint32_t(2)); }); });
(void)({ const Value t158700 = g_68750; set(c2_68749, NM(49), t158700, SITE(104643)); t158700; });
(void)({ const Value t158701 = c2_68749; ({ const Value t158702[] = {Value((num(X_68744) - num(r_68746))), Value((num(Y_68745) - num(r_68746))), Value((2.0 * num(r_68746))), Value((2.0 * num(r_68746)))}; invoke(t158701, NM(235), SITE(104644), t158702, uint32_t(4)); }); });
return undefined;
}
// function 86889
Value w11280(const Call& c) { (void)c;   const Value h4_68754 = c.fn->held_()[0]; const Value p_68756 = c.fn->held_()[1];  const Value t158734 = listOf(c[0]); Value x_68759 = element(t158734, 0.0); Value y_68760 = element(t158734, 1.0); Value i_68761 = c[1]; 
return listed({x_68759, add(y_68760, Value((num(h4_68754) * (0.86 + (0.14 * std::sin(({ double t158735 = (M_PI * num(i_68761)); (t158735 / (num(lengthOf(p_68756, SITE(104657))) - 1.0)); })))))))});
}
// turn2 87072
Value w11291(const Call& c) { (void)c;     Value t_68800 = c[0]; Value v_68801 = c[1]; Value half5_68802 = c[2]; 
double T4_68803 = ((2.0 * num(half5_68802)) / num(v_68801)); double q2_68804 = Jmod((Jmod((num(t_68800) / T4_68803), 2.0) + 2.0), 2.0);
return ((q2_68804 < 1.0) ? listed({Value((((q2_68804 * 2.0) - 1.0) * num(half5_68802))), Value(1.0)}) : listed({Value(((3.0 - (q2_68804 * 2.0)) * num(half5_68802))), Value((-1.0))}));
}
// ropeway 87625
Value w11326(const Call& c) { Globals& G = *now_; (void)c;     Value K_68991 = c[0]; Value i_68992 = c[1]; Value T4_68993 = c[2]; 
Value P14_68994 = ({ const Value t159293[] = {K_68991, i_68992, T4_68993}; call(G.begin2_2574, undefined, t159293, uint32_t(3)); }); Value mat5_68995 = ({ const Value t159294[] = {K_68991, T4_68993}; call(G.matOf_2591, undefined, t159294, uint32_t(2)); }); bool red_68996 = false; Value A3_68997 = listed({Value((-88.0)), Value(22.0)}); Value B8_68998 = listed({Value(92.0), Value(50.0)});
for (Walk t159295(listed({A3_68997, B8_68998})); t159295.next();) { const Value t159296 = listOf(t159295.now()); Value x_69000 = element(t159296, 0.0); Value h4_69001 = element(t159296, 1.0);
{
(void)({ const Value t159297 = P14_68994; ({ const Value t159298[] = {f3202(P14_68994, x_69000, 4.0, 2.0, h4_69001, 6.0), null, Value(1.0)}; invoke(t159297, NM(205), SITE(105008), t159298, uint32_t(3)); }); });
(void)({ const Value t159299 = P14_68994; ({ const Value t159300[] = {Value((num(x_69000) - 5.0)), h4_69001, Value(10.0), Value(2.4), ({ const Value t159301[] = {listed({Value(170.0), Value(172.0), Value(172.0)})}; call(mat5_68995, undefined, t159301, uint32_t(1)); })}; invoke(t159299, NM(204), SITE(105009), t159300, uint32_t(5)); }); });
(void)({ const Value t159302[] = {K_68991, P14_68994, x_69000, add(h4_69001, Value(3.0)), ({ 0.0; undefined; }), Value(3.0), x_69000}; call(G.blinker_2592, undefined, t159302, uint32_t(7)); });
}
}

(void)({ const Value t159303 = P14_68994; ({ const Value t159304[] = {listed({({ const Value t159305 = global(NM(126), SITE(105010)); ({ const Value t159306[] = {made(SHAPE(9), {Value(17.0)}), Value(function(w11328, "", 2, {A3_68997, B8_68998}, 2))}; invoke(t159305, NM(127), SITE(105011), t159306, uint32_t(2)); }); }), listed({listed({Value((-150.0)), Value(0.0)}), listed({element(A3_68997, 0.0), add(element(A3_68997, 1.0), Value(1.0))})}), listed({listed({Value(140.0), Value(0.0)}), listed({element(B8_68998, 0.0), add(element(B8_68998, 1.0), Value(1.0))})})}), null, Value(0.9)}; invoke(t159303, NM(205), SITE(105012), t159304, uint32_t(3)); }); });
for (Walk t159307(listed({Value(0.0), Value(1.0)})); t159307.next();) { Value o_69005 = t159307.now();
{
const Value t159310 = listOf(({ const Value t159308[] = {({ Value t159309 = get(K_68991, NM(94), SITE(105013)); add(t159309, Value((num(o_69005) * 60.0))); }), Value((1.0 / 60.0)), Value(0.46)}; call(G.turn2_2577, undefined, t159308, uint32_t(3)); })); Value d_69006 = element(t159310, 0.0); const Value t159311 = listOf(f11327(add(Value(0.5), (truthy(o_69005) ? Value((-num(d_69006))) : d_69006)), A3_68997, B8_68998)); Value x_69007 = element(t159311, 0.0); Value y_69008 = element(t159311, 1.0); Value c2_69009 = get(K_68991, NM(99), SITE(105014));
(void)({ const Value t159312 = P14_68994; ({ const Value t159313[] = {listed({listed({listed({x_69007, y_69008}), listed({x_69007, Value((num(y_69008) - 3.4))})})}), null, Value(1.0)}; invoke(t159312, NM(205), SITE(105015), t159313, uint32_t(3)); }); });
(void)({ const Value t159314 = P14_68994; ({ const Value t159315[] = {listed({listed({Value((num(x_69007) - 4.0)), Value((num(y_69008) - 8.0))}), listed({Value((num(x_69007) - 4.4)), Value((num(y_69008) - 4.6))}), listed({Value((num(x_69007) - 3.6)), Value((num(y_69008) - 3.4)), x_69007, Value((num(y_69008) - 3.4))}), listed({add(x_69007, Value(3.6)), Value((num(y_69008) - 3.4)), add(x_69007, Value(4.4)), Value((num(y_69008) - 4.6))}), listed({add(x_69007, Value(4.0)), Value((num(y_69008) - 8.0))})}), ({ const Value t159316[] = {(red_68996 ? listed({Value(84.0), Value(128.0), Value(140.0)}) : listed({Value(196.0), Value(98.0), Value(62.0)}))}; call(mat5_68995, undefined, t159316, uint32_t(1)); })}; invoke(t159314, NM(456), SITE(105016), t159315, uint32_t(2)); }); });
(void)({ const Value t159318 = ({ const Value t159317[] = {K_68991, Value((0.3 + (0.2 * num(o_69005))))}; call(G.pane3_1915, undefined, t159317, uint32_t(2)); }); set(c2_69009, NM(49), t159318, SITE(105017)); t159318; });
(void)({ const Value t159319 = c2_69009; ({ const Value t159320[] = {({ const Value t159321 = P14_68994; ({ const Value t159322[] = {Value((num(x_69007) - 3.4))}; invoke(t159321, NM(76), SITE(105018), t159322, uint32_t(1)); }); }), ({ const Value t159323 = P14_68994; ({ const Value t159324[] = {Value((num(y_69008) - 4.4))}; invoke(t159323, NM(198), SITE(105019), t159324, uint32_t(1)); }); }), Value((6.8 * num(get(P14_68994, NM(191), SITE(105020))))), Value((1.9 * num(get(P14_68994, NM(191), SITE(105021)))))}; invoke(t159319, NM(235), SITE(105022), t159320, uint32_t(4)); }); });
}
}
return undefined;
}
// oldcar 87890
Value w11351(const Call& c) { Globals& G = *now_; (void)c;     Value K_69188 = c[0]; Value q2_69189 = c[1]; 
const Value t159798 = K_69188; needObject(t159798); Value c2_69190 = get(t159798, NM(99), SITE(105347)); Value y_69191 = ({ const Value t159799 = K_69188; ({ const Value t159800[] = {({ const Value t159801 = get(K_69188, NM(90), SITE(105348)); ({ const Value t159802[] = {get(q2_69189, NM(81), SITE(105349))}; invoke(t159801, NM(338), SITE(105350), t159802, uint32_t(1)); }); }), get(q2_69189, NM(74), SITE(105351))}; invoke(t159799, NM(261), SITE(105352), t159800, uint32_t(2)); }); }); double m3_69192 = ({ Value t159804 = get(K_69188, NM(154), SITE(105353)); (num(t159804) / num(({ Value t159803 = get(q2_69189, NM(74), SITE(105354)); add(t159803, get(K_69188, NM(249), SITE(105355))); }))); });
(void)({ const Value t159805 = c2_69190; invoke(t159805, NM(54), SITE(105356), nullptr, uint32_t(0)); });
(void)({ const Value t159806 = c2_69190; invoke(t159806, NM(132), SITE(105357), nullptr, uint32_t(0)); });
(void)({ const Value t159807 = c2_69190; ({ const Value t159808[] = {Value((num(({ const Value t159809 = K_69188; ({ const Value t159810[] = {get(q2_69189, NM(81), SITE(105358)), get(q2_69189, NM(74), SITE(105359))}; invoke(t159809, NM(260), SITE(105360), t159810, uint32_t(2)); }); })) - (2.0 * m3_69192))), Value((num(y_69191) - (3.0 * m3_69192))), Value((4.0 * m3_69192)), Value((2.45 * m3_69192))}; invoke(t159807, NM(227), SITE(105361), t159808, uint32_t(4)); }); });
(void)({ const Value t159811 = c2_69190; invoke(t159811, NM(254), SITE(105362), nullptr, uint32_t(0)); });
(void)({ const Value t159812[] = {K_69188, Value((num(get(q2_69189, NM(81), SITE(105363))) - 0.3)), Value((num(get(q2_69189, NM(74), SITE(105364))) - 0.3)), made(SHAPE(1749), {Value(1.0), TX(847), Value((-0.08))})}; call(G.who_2584, undefined, t159812, uint32_t(4)); });
(void)({ const Value t159813 = c2_69190; invoke(t159813, NM(61), SITE(105365), nullptr, uint32_t(0)); });
(void)({ const Value t159814 = K_69188; ({ const Value t159815[] = {made(SHAPE(457), {TX(191), get(q2_69189, NM(78), SITE(105366)), get(q2_69189, NM(81), SITE(105367)), Value(1.0), Value(0.0), Value(4.4), TX(6717), Value(0.0), Value(1.0), Value(true)}), get(q2_69189, NM(74), SITE(105368)), Value(function(w11352, "", 1, {K_69188}, 2))}; invoke(t159814, NM(1442), SITE(105369), t159815, uint32_t(3)); }); });
return undefined;
}
// rgb4 88334
Value w11399(const Call& c) { (void)c;     Value a2_69314 = c[0]; Value b_69315 = c[1]; Value t_69316 = c[2]; 
return ({ const Value t159966 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t159967[] = {Value(function(w11400, "", 1, {a2_69314, b_69315, t_69316}, 2))}; invoke(t159966, NM(41), SITE(105408), t159967, uint32_t(1)); }); });
}
// px3 91472
Value f11549(Value X_70224, Value K_70207, Value z_70212) { 
return ({ const Value t161640 = K_70207; ({ const Value t161641[] = {X_70224, z_70212}; invoke(t161640, NM(260), SITE(106242), t161641, uint32_t(2)); }); });
}
// kannon 91577
Value w11557(const Call& c) { Globals& G = *now_; (void)c;     Value K_70293 = c[0]; Value i_70294 = c[1]; Value T4_70295 = c[2]; 
(void)({ const double t161816 = 0.9; set(get(K_70293, NM(99), SITE(106316)), NM(135), Value(t161816), SITE(106317)); t161816; });
Value P14_70296 = ({ const Value t161817[] = {K_70293, get(T4_70295, NM(76), SITE(106318)), add(get(T4_70295, NM(33), SITE(106319)), Value(1.0)), Value((num(get(T4_70295, NM(191), SITE(106320))) * 0.46)), get(T4_70295, NM(195), SITE(106321))}; call(G.pen5_2630, undefined, t161817, uint32_t(5)); }); Value q2_70297 = ({ const Value t161818 = T4_70295; ({ const Value t161819[] = {listed({Value(232.0), Value(232.0), Value(224.0)})}; invoke(t161818, NM(197), SITE(106322), t161819, uint32_t(1)); }); }); Value dk_70298 = ({ const Value t161820 = T4_70295; ({ const Value t161821[] = {listed({Value(196.0), Value(198.0), Value(194.0)})}; invoke(t161820, NM(197), SITE(106323), t161821, uint32_t(1)); }); }); double k_70299 = 0.62;

(void)({ const Value t161822 = P14_70296; ({ const Value t161823[] = {Value(f11558((-14.0), k_70299)), Value(0.0), Value(f11558(28.0, k_70299)), Value(6.0), ({ const Value t161824 = T4_70295; ({ const Value t161825[] = {G.CONC2_2759}; invoke(t161824, NM(197), SITE(106324), t161825, uint32_t(1)); }); })}; invoke(t161822, NM(204), SITE(106325), t161823, uint32_t(5)); }); });
(void)({ const Value t161826 = P14_70296; ({ const Value t161827[] = {listed({listed({Value(f11558((-11.0), k_70299)), Value(6.0)}), listed({Value(f11558((-13.0), k_70299)), Value(34.0), Value(f11558((-10.0), k_70299)), Value(52.0)}), listed({Value(f11558((-12.0), k_70299)), Value(66.0), Value(f11558((-7.0), k_70299)), Value(72.0)}), listed({Value(f11558((-5.0), k_70299)), Value(74.0), Value(f11558((-4.0), k_70299)), Value(76.0)}), listed({Value(f11558((-6.4), k_70299)), Value(82.0), Value(f11558((-4.0), k_70299)), Value(90.0)}), listed({Value(f11558(0.0, k_70299)), Value(97.0), Value(f11558(4.0, k_70299)), Value(90.0)}), listed({Value(f11558(6.4, k_70299)), Value(82.0), Value(f11558(4.0, k_70299)), Value(76.0)}), listed({Value(f11558(5.0, k_70299)), Value(74.0), Value(f11558(7.0, k_70299)), Value(72.0)}), listed({Value(f11558(12.0, k_70299)), Value(66.0), Value(f11558(10.0, k_70299)), Value(52.0)}), listed({Value(f11558(13.0, k_70299)), Value(34.0), Value(f11558(11.0, k_70299)), Value(6.0)})}), q2_70297}; invoke(t161826, NM(456), SITE(106326), t161827, uint32_t(2)); }); });
(void)({ const Value t161828 = P14_70296; ({ const Value t161829[] = {listed({listed({listed({Value(f11558((-7.0), k_70299)), Value(60.0)}), listed({Value(f11558((-3.0), k_70299)), Value(40.0)}), listed({Value(f11558((-4.0), k_70299)), Value(8.0)})}), listed({listed({Value(f11558(7.0, k_70299)), Value(60.0)}), listed({Value(f11558(3.0, k_70299)), Value(40.0)}), listed({Value(f11558(5.0, k_70299)), Value(8.0)})}), listed({listed({Value(f11558((-6.0), k_70299)), Value(66.0)}), listed({Value(0.0), Value(58.0)}), listed({Value(f11558(6.0, k_70299)), Value(66.0)})}), listed({listed({Value(f11558((-3.0), k_70299)), Value(82.0)}), listed({Value(f11558(3.0, k_70299)), Value(82.0)})})}), dk_70298, Value(1.0)}; invoke(t161828, NM(205), SITE(106327), t161829, uint32_t(3)); }); });
(void)({ const Value t161830 = P14_70296; ({ const Value t161831[] = {listed({listed({Value(f11558((-3.6), k_70299)), Value(85.0)}), listed({Value(f11558((-3.4), k_70299)), Value(79.4), Value(0.0), Value(78.6)}), listed({Value(f11558(3.4, k_70299)), Value(79.4), Value(f11558(3.6, k_70299)), Value(85.0)}), listed({Value(f11558(2.6, k_70299)), Value(89.6), Value(0.0), Value(90.0)}), listed({Value(f11558((-2.6), k_70299)), Value(89.6), Value(f11558((-3.6), k_70299)), Value(85.0)})}), ({ const Value t161832 = T4_70295; ({ const Value t161833[] = {listed({Value(244.0), Value(243.0), Value(236.0)})}; invoke(t161832, NM(197), SITE(106328), t161833, uint32_t(1)); }); }), Value(false)}; invoke(t161830, NM(456), SITE(106329), t161831, uint32_t(3)); }); });
if (less(get(P14_70296, NM(191), SITE(106330)), Value(0.5), 1)) {
{
for (Walk t161834(listed({Value((-1.0)), Value(1.0)})); t161834.next();) { Value d_70302 = t161834.now();
(void)({ const Value t161835 = P14_70296; ({ const Value t161836[] = {listed({listed({Value((num(d_70302) * f11558(0.8, k_70299))), Value(85.2)}), listed({Value((num(d_70302) * f11558(1.7, k_70299))), Value(84.7), Value((num(d_70302) * f11558(2.6, k_70299))), Value(85.2)})}), null, dk_70298}; invoke(t161835, NM(456), SITE(106331), t161836, uint32_t(3)); }); });
}
(void)({ const Value t161837 = P14_70296; ({ const Value t161838[] = {listed({listed({Value(f11558((-0.9), k_70299)), Value(81.4)}), listed({Value(0.0), Value(81.0), Value(f11558(0.9, k_70299)), Value(81.4)})}), null, dk_70298}; invoke(t161837, NM(456), SITE(106332), t161838, uint32_t(3)); }); });
(void)({ const Value t161839 = P14_70296; ({ const Value t161840[] = {listed({listed({listed({Value(0.0), Value(85.0)}), listed({Value(f11558(0.3, k_70299)), Value(83.0)}), listed({Value(f11558((-0.3), k_70299)), Value(82.8)})})}), dk_70298, Value(0.8)}; invoke(t161839, NM(205), SITE(106333), t161840, uint32_t(3)); }); });
}
}
(void)({ const Value t161841 = P14_70296; ({ const Value t161842[] = {listed({listed({Value(f11558((-3.2), k_70299)), Value(89.6)}), listed({Value(0.0), Value(94.6), Value(f11558(3.2, k_70299)), Value(89.6)}), listed({Value(0.0), Value(91.0), Value(f11558((-3.2), k_70299)), Value(89.6)})}), dk_70298, Value(false)}; invoke(t161841, NM(456), SITE(106334), t161842, uint32_t(3)); }); });
(void)({ const Value t161843 = P14_70296; ({ const Value t161844[] = {listed({listed({Value(f11558((-3.0), k_70299)), Value(60.0)}), listed({Value(f11558((-1.4), k_70299)), Value(63.6), Value(0.0), Value(64.0)}), listed({Value(f11558(1.4, k_70299)), Value(63.6), Value(f11558(3.0, k_70299)), Value(60.0)}), listed({Value(0.0), Value(58.4), Value(f11558((-3.0), k_70299)), Value(60.0)})}), q2_70297}; invoke(t161843, NM(456), SITE(106335), t161844, uint32_t(2)); }); });
if (less(({ const Value t161845[] = {K_70293}; call(G.eve3_2639, undefined, t161845, uint32_t(1)); }), Value(0.1), 1)) {
(void)({ const Value t161846[] = {K_70293, P14_70296, Value((-9.0)), Value(0.0), Value(18.0), Value(90.0), listed({Value(240.0), Value(236.0), Value(214.0)}), Value(0.5)}; call(G.halo4_2644, undefined, t161846, uint32_t(8)); });
}
return undefined;
}
// step2 92522
Value w11641(const Call& c) { (void)c;     Value u_70904 = c[0]; 
return Value(((num(u_70904) / 0.72) * M_PI));
}
// one7 93002
Value f11697(Value X_71270, Value j_71271, Value dir_71272, Value u_71273, Value K_71262, Value q2_71263, Value summer3_71266, bool par_71268, Value T4_71264) { Globals& G = *now_; 
(void)({ Value t164624 = get(q2_71263, NM(74), SITE(107826)); Value t164625 = add(Value((num(get(q2_71263, NM(78), SITE(107827))) * 3.0)), j_71271); f3476(K_71262, X_71270, t164624, t164625, made(SHAPE(1771), {summer3_71266, dir_71272, (equal(u_71273, ({ 0.0; undefined; })) ? ({ 0.0; undefined; }) : add(Value((num(({ const Value t164623[] = {u_71273}; call(G.step2_2787, undefined, t164623, uint32_t(1)); })) * 1.25)), j_71271)), Value((equal(j_71271, Value(1.0)) ? 1.0 : 0.0))})); });
if ((par_71268 && !truthy(j_71271))) {
{
Value P14_71274 = ({ const Value t164626[] = {K_71262, ({ const Value t164627 = K_71262; ({ const Value t164628[] = {X_71270, get(q2_71263, NM(74), SITE(107828))}; invoke(t164627, NM(260), SITE(107829), t164628, uint32_t(2)); }); }), ({ const Value t164629 = K_71262; ({ const Value t164630[] = {({ const Value t164631 = get(K_71262, NM(90), SITE(107830)); ({ const Value t164632[] = {X_71270}; invoke(t164631, NM(338), SITE(107831), t164632, uint32_t(1)); }); }), get(q2_71263, NM(74), SITE(107832))}; invoke(t164629, NM(261), SITE(107833), t164630, uint32_t(2)); }); }), get(T4_71264, NM(191), SITE(107834)), get(T4_71264, NM(196), SITE(107835)), dir_71272}; call(G.pen5_2630, undefined, t164626, uint32_t(6)); }); Value f3_71275 = ({ const Value t164633[] = {K_71262}; call(G.near6_1913, undefined, t164633, uint32_t(1)); }); Value c2_71276 = ({ Value t164635 = listed({listed({Value(196.0), Value(50.0), Value(56.0)}), listed({Value(110.0), Value(80.0), Value(140.0)}), listed({Value(230.0), Value(214.0), Value(190.0)})}); element(t164635, ({ const Value t164634[] = {get(q2_71263, NM(78), SITE(107836)), Value(3.0)}; call(G.mod2_2693, undefined, t164634, uint32_t(2)); })); });
(void)({ const Value t164636 = P14_71274; ({ const Value t164637[] = {listed({listed({listed({Value(0.14), Value(1.1)}), listed({Value((-0.06)), Value(2.1)})})}), ({ const Value t164638[] = {listed({Value(150.0), Value(122.0), Value(90.0)})}; call(f3_71275, undefined, t164638, uint32_t(1)); }), Value(1.0)}; invoke(t164636, NM(205), SITE(107837), t164637, uint32_t(3)); }); });
(void)({ const Value t164639 = P14_71274; ({ const Value t164640[] = {listed({listed({Value((-0.66)), Value(1.78)}), listed({Value((-0.44)), Value(2.16), Value((-0.02)), Value(2.24)}), listed({Value(0.42), Value(2.1), Value(0.56), Value(1.72)})}), ({ const Value t164641[] = {c2_71276}; call(f3_71275, undefined, t164641, uint32_t(1)); })}; invoke(t164639, NM(456), SITE(107838), t164640, uint32_t(2)); }); });
(void)({ const Value t164642 = P14_71274; ({ const Value t164643[] = {listed({listed({listed({Value((-0.3)), Value(1.86)}), listed({Value((-0.02)), Value(2.24)})}), listed({listed({Value(0.2), Value(1.86)}), listed({Value((-0.02)), Value(2.24)})})}), ({ const Value t164644[] = {({ const Value t164645[] = {c2_71276, G.WHITE23_2619, Value(0.4)}; call(G.rgb4_2634, undefined, t164645, uint32_t(3)); })}; call(f3_71275, undefined, t164644, uint32_t(1)); }), Value(0.8)}; invoke(t164642, NM(205), SITE(107839), t164643, uint32_t(3)); }); });
}
}
return undefined;
}
Value w11697(const Call& c) { (void)c; const Value K_71262 = c.fn->held_()[0]; const Value q2_71263 = c.fn->held_()[1]; const Value summer3_71266 = c.fn->held_()[2]; const bool par_71268 = truthy(c.fn->held_()[3]); const Value T4_71264 = c.fn->held_()[4]; return Value(f11697(c[0], c[1], c[2], c[3], K_71262, q2_71263, summer3_71266, par_71268, T4_71264)); }
// resting 93957
Value w11785(const Call& c) { Globals& G = *now_; (void)c;      
return G.resting3_2811;
}
// f3 93966
Value w11793(const Call& c) { (void)c;      
return Value(true);
}
// species 94438
Value w11824(const Call& c) { (void)c;     Value r_71915 = c[0]; 
return (less(r_71915, Value(0.5), 0) ? listed({TX(2187), Value(12.0), Value(22.0)}) : (less(r_71915, Value(0.7), 0) ? listed({TX(2150), Value(5.0), Value(8.0)}) : (less(r_71915, Value(0.86), 0) ? listed({TX(2170), Value(5.0), Value(8.0)}) : listed({TX(2213), Value(3.0), Value(5.0)}))));
}
// one 95216
Value w11878(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_72119 = c[0]; 
Value c2_72120 = get(get(self, NM(859), SITE(109037)), NM(99), SITE(109038)); double z_72121 = 150.0; double n3_72122 = 8.0; double T4_72123 = ({ double t166637 = G.TREE_2873; (t166637 * num(get(q2_72119, NM(148), SITE(109039)))); }); double high4_72124 = 10.0; double k_72125 = 2.0; double m3_72126 = ((T4_72123 / k_72125) / high4_72124); Value hour_72127 = get(self, NM(68), SITE(109040));
(void)({ const double t166638 = 12.4; set(self, NM(68), Value(t166638), SITE(109041)); t166638; });
(void)({ const Value t166639 = c2_72120; ({ const Value t166640[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t166639, NM(1008), SITE(109042), t166640, uint32_t(6)); }); });
(void)({ const Value t166641 = c2_72120; ({ const Value t166642[] = {Value(0.0), Value(0.0), Value(G.TREE_2873), Value(G.TREE_2873)}; invoke(t166641, NM(1687), SITE(109043), t166642, uint32_t(4)); }); });
(void)({ const Value t166643 = c2_72120; invoke(t166643, NM(54), SITE(109044), nullptr, uint32_t(0)); });
(void)({ const Value t166644 = Value(function(w11879, "", 0, {}, 2)); set(c2_72120, NM(254), t166644, SITE(109045)); t166644; });
{ Finally fin_166645([&] {
(void)eraseName(c2_72120, NM(254));
(void)({ const Value t166646 = c2_72120; invoke(t166646, NM(61), SITE(109046), nullptr, uint32_t(0)); });
(void)({ const Value t166647 = hour_72127; set(self, NM(68), t166647, SITE(109047)); t166647; });
});
try {
(void)({ const Value t166649 = self; ({ const Value t166650[] = {c2_72120, Value(1200.0), Value(900.0), made(SHAPE(1787), {({ const Value t166651 = get(self, NM(6), SITE(109048)); !t166651.none() ? t166651 : Value(0.0); }), Value(((m3_72126 * z_72121) / 30.0)), Value(1.0)}), Value(function(w11880, "", 1, {c2_72120, Value(n3_72122), Value(z_72121), q2_72119, Value(high4_72124), Value(k_72125)}, 2))}; invoke(t166649, NM(2540), SITE(109049), t166650, uint32_t(5)); }); });
}
 catch (Thrown& t166648) { (void)t166648; Value e_72139 = t166648.v;
(void)({ const Value t166652 = global(NM(2151), SITE(109050)); ({ const Value t166653[] = {TX(243), get(q2_72119, NM(18), SITE(109051)), get(e_72139, NM(2312), SITE(109052))}; invoke(t166652, NM(58), SITE(109053), t166653, uint32_t(3)); }); });
} }
(void)({ const Value t166654 = get(self, NM(278), SITE(109054)); ({ const Value t166655[] = {get(self, NM(2352), SITE(109055)), get(c2_72120, NM(1461), SITE(109056)), Value(({ double t166656 = Jmod(num(get(q2_72119, NM(86), SITE(109057))), 8.0); (t166656 * G.TREE_2873); })), Value(({ double t166657 = double(i32(num(get(q2_72119, NM(86), SITE(109058)))) >> (u32(3.0) & 31)); (t166657 * G.TREE_2873); })), Value(false)}; invoke(t166654, NM(134), SITE(109059), t166655, uint32_t(5)); }); });
return undefined;
}
// side7 95744
Value f11932(double u0_72408, Value u1_72409, double y02_72410, double y12_72411, double w2_72412, Value c3_72413, double k_72414, double e_72415, Value L2_72375, double near11_72383, Value m3_72380, Value U2_72378, Value V3_72379) { if (missing(k_72414)) k_72414 = 3.0; if (missing(e_72415)) e_72415 = 0.0; 
return ({ const Value t167101 = L2_72375; ({ const Value t167102[] = {f11929(Value(u0_72408), Value(y02_72410), (near11_72383 * (w2_72412 + e_72415)), m3_72380, U2_72378, V3_72379), f11929(u1_72409, Value(y02_72410), (near11_72383 * (w2_72412 + e_72415)), m3_72380, U2_72378, V3_72379), f11929(u1_72409, Value(y12_72411), (near11_72383 * (w2_72412 + e_72415)), m3_72380, U2_72378, V3_72379), f11929(Value(u0_72408), Value(y12_72411), (near11_72383 * (w2_72412 + e_72415)), m3_72380, U2_72378, V3_72379), c3_72413, Value(k_72414)}; invoke(t167101, NM(1588), SITE(109371), t167102, uint32_t(6)); }); });
}
// function 96441
Value w11987(const Call& c) { (void)c;   const Value s2_72679 = c.fn->held_()[0];  Value i_72681 = c[0]; 
return Value((less(s2_72679, Value((num(get(i_72681, NM(81), SITE(109710))) - 2.0)), 1) && less(s2_72679, add(get(i_72681, NM(82), SITE(109711)), Value(2.0)), 0)));
}
// function 97148
Value w12168(const Call& c) { (void)c;   const Value o_73579 = c.fn->held_()[0];  Value f3_73586 = c[0]; 
return Value((num(({ const Value t168826[] = {f3_73586}; call(o_73579, undefined, t168826, uint32_t(1)); })) - 0.7));
}
// function 97373
Value w12228(const Call& c) { (void)c;     Value d_73845 = c[0]; 
return Value(!equal(get(d_73845, NM(222), SITE(110749)), Value(false)));
}
// gather 97608
Value w12254(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value D9_74001 = construct(global(NM(369), SITE(111050)), nullptr, uint32_t(0)); Value q2_74002 = get(self, NM(524), SITE(111051));
(void)({ const Value t169435 = f3148(q2_74002); set(self, NM(2921), t169435, SITE(111052)); t169435; });
(void)({ const Value t169437 = ({ const Value t169436[] = {q2_74002}; call(G.lockFolk_2513, undefined, t169436, uint32_t(1)); }); set(self, NM(2050), t169437, SITE(111053)); t169437; });
for (Walk t169438(get(self, NM(2921), SITE(111054))); t169438.next();) { Value e_74012 = t169438.now();
(void)({ Value t169439 = get(e_74012, NM(167), SITE(111055)); f12255(t169439, 12.0, 0.0, 6.2, 33.0, get(e_74012, NM(229), SITE(111056)), undefined, D9_74001); });
}
for (Walk t169440(get(self, NM(2050), SITE(111057))); t169440.next();) { Value e_74013 = t169440.now();
(void)({ Value t169441 = get(e_74013, NM(167), SITE(111058)); f12255(t169441, 2.4, 0.1, 2.5, 58.0, get(e_74013, NM(229), SITE(111059)), undefined, D9_74001); });
}
if (equal(get(q2_74002, NM(9), SITE(111060)), TX(1394))) {
{ Box* i_74014 = box(Value(0.0));
for (bool t169442 = false;; t169442 = true) { if (t169442) { i_74014 = box(i_74014->v); (i_74014->v = Value((num(i_74014->v) + 1.0)));
 } if (!less(i_74014->v, Value(6.0), 0)) break;
(void)({ Value t169443 = add(TX(7969), i_74014->v); f12255(t169443, 12.0, 0.0, 3.2, 13.0, Value(function(w12256, "", 1, {Value(reinterpret_cast<uint64_t>(i_74014), 0)}, 2)), Value(true), D9_74001); });
} }
}

(void)f12255(TX(7970), 6.4, 0.0, 1.05, 44.0, f12257(6.4, 1.05, ({ const Value t169444 = get(q2_74002, NM(18), SITE(111061)); invoke(t169444, NM(1525), SITE(111062), nullptr, uint32_t(0)); }), undefined), undefined, D9_74001);
(void)f12255(TX(7971), 3.6, 0.0, 0.52, 60.0, f12257(3.6, 0.52, (truthy(get(q2_74002, NM(77), SITE(111063))) ? TX(7972) : TX(7973)), undefined), undefined, D9_74001);
(void)({ const Value t169445 = get(q2_74002, NM(1547), SITE(111064)); ({ const Value t169446[] = {Value(function(w12259, "", 2, {D9_74001}, 2))}; invoke(t169445, NM(12), SITE(111065), t169446, uint32_t(1)); }); });
return D9_74001;
}
// call 99136
Value w12334(const Call& c) { Globals& G = *now_; (void)c;     Value pos_74266 = c[0]; Value phase2_74267 = c[1]; 
return (less(phase2_74267, Value(1.0), 3) ? TX(2278) : (less(pos_74266, Value(G.WIDE7_3034), 3) ? TX(643) : (less(pos_74266, Value((-G.EARLY_3035)), 3) ? TX(2277) : (less(pos_74266, Value((-1.5)), 1) ? TX(659) : TX(1332)))));
}
// constructor 99998
Value w12370(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t170256 = c[0]; if (t170256.undef()) t170256 = Value(3000.0); Value n3_74431 = t170256; 
(void)({ const Value t170258 = ({ const Value t170257[] = {Value((num(n3_74431) * 24.0))}; construct(global(NM(1669), SITE(111562)), t170257, uint32_t(1)); }); set(self, NM(169), t170258, SITE(111563)); t170258; });
(void)({ const Value t170260 = ({ const Value t170259[] = {get(self, NM(169), SITE(111564))}; construct(global(NM(485), SITE(111565)), t170259, uint32_t(1)); }); set(self, NM(154), t170260, SITE(111566)); t170260; });
(void)({ const Value t170262 = ({ const Value t170261[] = {get(self, NM(169), SITE(111567))}; construct(global(NM(1144), SITE(111568)), t170261, uint32_t(1)); }); set(self, NM(818), t170262, SITE(111569)); t170262; });
(void)({ const double t170263 = 0.0; set(self, NM(86), Value(t170263), SITE(111570)); t170263; });
return self;
}
// foot7 100997
Value f12546(Value X_75380, Value o_75381, double dx_75382, Value dy_75383, Value F6_75349, Value land_75355) { 
double r_75384 = 0.0; Value h4_75385 = F6_75349;
{ double e_75386 = 0.0;
for (; (e_75386 < 3.0); (e_75386 = (e_75386 + 1.0))) {
{
(void)(h4_75385 = Value(({ double t172257 = (num(F6_75349) - 0.05); Jmin(t172257, num(({ const Value t172256[] = {add(X_75380, Value((dx_75382 * r_75384))), add(o_75381, Value((num(dy_75383) * r_75384)))}; call(land_75355, undefined, t172256, uint32_t(2)); }))); })));
(void)(r_75384 = f12540(Jmax(0.0, (num(F6_75349) - num(h4_75385)))));
}
} }
return listed({add(X_75380, Value((dx_75382 * r_75384))), add(o_75381, Value((num(dy_75383) * r_75384))), Value((num(h4_75385) - 0.15))});
}
// at11 101029
Value w12551(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value out7_75396 = c.fn->held_()[0]; const double Y02_75411 = num(c.fn->held_()[1]); const Value up6_75410 = c.fn->held_()[2];  Value X_75420 = c[0]; Value l_75421 = c[1]; 
Value p_75422 = ({ const Value t172325 = self; ({ const Value t172326[] = {X_75420, out7_75396}; invoke(t172325, NM(199), SITE(113627), t172326, uint32_t(2)); }); }); Value o_75423 = ({ const Value t172327[] = {p_75422, l_75421}; call(G.bow2_2864, undefined, t172327, uint32_t(2)); });
return listed({({ Value t172328 = get(p_75422, NM(0), SITE(113628)); add(t172328, Value((num(get(p_75422, NM(99), SITE(113629))) * num(o_75423)))); }), ({ Value t172329 = get(p_75422, NM(74), SITE(113630)); add(t172329, Value((num(get(p_75422, NM(86), SITE(113631))) * num(o_75423)))); }), add(Value(Y02_75411), ({ const Value t172330[] = {X_75420}; call(up6_75410, undefined, t172330, uint32_t(1)); }))});
}
// market 101087
Value w12556(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_75485 = c[0]; Value out7_75486 = c[1]; 
Value c2_75487 = get(i_75485, NM(1653), SITE(113678)); Value V3_75488 = Value(array()); Value S37_75489 = Value(array()); Value G14_75490 = get(i_75485, NM(398), SITE(113679)); double A3_75491 = 0.86; double ca_75492 = std::cos(A3_75491); double sa_75493 = std::sin(A3_75491); Value X2_75494 = get(i_75485, NM(2951), SITE(113680)); double low9_75496 = Jmax(0.0, num(get(c2_75487, NM(598), SITE(113681)))); double v0_75497 = (less(get(c2_75487, NM(598), SITE(113685)), Value(0.0), 0) ? ({ Value t172400 = get(c2_75487, NM(599), SITE(113682)); (num(t172400) / ({ Value t172399 = get(c2_75487, NM(599), SITE(113683)); (num(t172399) - num(get(c2_75487, NM(598), SITE(113684)))); })); }) : 1.0); Value g_75498 = ({ const Value t172401[] = {Value((({ Value t172406 = ({ const Value t172402 = get(self, NM(32), SITE(113686)); ({ const Value t172403[] = {add(get(i_75485, NM(76), SITE(113687)), Value(31.0))}; invoke(t172402, NM(338), SITE(113688), t172403, uint32_t(1)); }); }); (num(t172406) - num(({ const Value t172404 = get(self, NM(32), SITE(113689)); ({ const Value t172405[] = {add(get(i_75485, NM(76), SITE(113690)), Value(19.0))}; invoke(t172404, NM(338), SITE(113691), t172405, uint32_t(1)); }); }))); }) / 12.0)), Value((-0.2)), Value(0.2)}; call(G.clamp_25, undefined, t172401, uint32_t(3)); });
{ double n3_75500 = std::ceil(((num(X2_75494) / num(G14_75490)) - 0.5));
for (; ({ double t172408 = ((n3_75500 + 0.5) * num(G14_75490)); less(Value(t172408), add(X2_75494, Value(50.0)), 0); }); (n3_75500 = (n3_75500 + 1.0))) {
{
double m3_75501 = ((((n3_75500 + 0.5) * num(G14_75490)) - num(X2_75494)) - 25.0); double X_75502 = ({ Value t172409 = add(get(i_75485, NM(76), SITE(113692)), Value(25.0)); (num(t172409) - (num(get(i_75485, NM(77), SITE(113693))) * m3_75501)); }); Value p_75503 = ({ const Value t172410 = self; ({ const Value t172411[] = {Value(X_75502), out7_75486}; invoke(t172410, NM(199), SITE(113694), t172411, uint32_t(2)); }); }); Value o_75504 = (less(get(i_75485, NM(77), SITE(113697)), Value(0.0), 0) ? Value(((-num(get(p_75503, NM(1628), SITE(113695)))) - 6.4)) : add(get(p_75503, NM(1655), SITE(113696)), Value(6.4))); Value at11_75505 = Value(function(w12558, "at11", 1, {Value(X_75502), i_75485, Value(ca_75492), out7_75486, o_75504, Value(sa_75493), self}, 2)); Value a2_75506 = ({ const Value t172412[] = {Value(((-num(G14_75490)) / 2.0))}; call(at11_75505, undefined, t172412, uint32_t(1)); }); Value b_75507 = ({ const Value t172413[] = {Value((num(G14_75490) / 2.0))}; call(at11_75505, undefined, t172413, uint32_t(1)); }); Value ua_75508 = f12557((m3_75501 - (num(G14_75490) / 2.0)), c2_75487); Value ub_75509 = f12557((m3_75501 + (num(G14_75490) / 2.0)), c2_75487); Value lean5_75510 = listed({Value((num(get(p_75503, NM(86), SITE(113698))) * num(g_75498))), Value(((-num(get(p_75503, NM(99), SITE(113699)))) * num(g_75498)))});
for (Walk t172414(listed({listed({a2_75506, ua_75508, get(c2_75487, NM(598), SITE(113700)), Value(1.0)}), listed({b_75507, ub_75509, get(c2_75487, NM(598), SITE(113701)), Value(1.0)}), listed({b_75507, ub_75509, get(c2_75487, NM(599), SITE(113702)), Value(0.0)}), listed({a2_75506, ua_75508, get(c2_75487, NM(598), SITE(113703)), Value(1.0)}), listed({b_75507, ub_75509, get(c2_75487, NM(599), SITE(113704)), Value(0.0)}), listed({a2_75506, ua_75508, get(c2_75487, NM(599), SITE(113705)), Value(0.0)})})); t172414.next();) { const Value t172415 = listOf(t172414.now()); Value q2_75514 = element(t172415, 0.0); Value e_75515 = element(t172415, 1.0); Value y_75516 = element(t172415, 2.0); Value v_75517 = element(t172415, 3.0);
(void)({ const Value t172416 = V3_75488; ({ const Value t172417[] = {element(q2_75514, 0.0), add(element(q2_75514, 1.0), y_75516), element(q2_75514, 2.0), e_75515, v_75517}; invoke(t172416, NM(5), SITE(113706), t172417, uint32_t(5)); }); });
}
for (Walk t172418(listed({listed({a2_75506, ua_75508, Value(1.0)}), listed({b_75507, ub_75509, Value(1.0)}), listed({b_75507, ub_75509, Value(0.0)}), listed({a2_75506, ua_75508, Value(1.0)}), listed({b_75507, ub_75509, Value(0.0)}), listed({a2_75506, ua_75508, Value(0.0)})})); t172418.next();) { const Value t172419 = listOf(t172418.now()); Value q2_75518 = element(t172419, 0.0); Value e_75519 = element(t172419, 1.0); Value v_75520 = element(t172419, 2.0);
(void)({ const Value t172420 = S37_75489; ({ Arr* t172421 = array(6); spread(t172421, q2_75518); t172421->push(e_75519); t172421->push(Value((truthy(v_75520) ? v0_75497 : 0.0))); t172421->push(Value(0.0)); t172421->push((truthy(v_75520) ? Value(low9_75496) : get(c2_75487, NM(599), SITE(113707)))); spread(t172421, lean5_75510); const Value t172421r = invoke(t172420, NM(5), SITE(113708), t172421->a, uint32_t(t172421->n)); keep(t172421); t172421r; }); });
}
}
} }
if (truthy(lengthOf(V3_75488, SITE(113709)))) {
{
(void)({ const Value t172425 = ({ const Value t172422 = get(self, NM(278), SITE(113710)); ({ const Value t172423[] = {TX(2248), ({ const Value t172424[] = {V3_75488}; construct(global(NM(485), SITE(113711)), t172424, uint32_t(1)); })}; invoke(t172422, NM(1659), SITE(113712), t172423, uint32_t(2)); }); }); set(i_75485, NM(191), t172425, SITE(113713)); t172425; });
(void)({ const Value t172429 = ({ const Value t172426 = get(self, NM(278), SITE(113714)); ({ const Value t172427[] = {TX(1338), ({ const Value t172428[] = {S37_75489}; construct(global(NM(485), SITE(113715)), t172428, uint32_t(1)); })}; invoke(t172426, NM(1659), SITE(113716), t172427, uint32_t(2)); }); }); set(i_75485, NM(1004), t172429, SITE(113717)); t172429; });
}
}
return undefined;
}
// function 102709
Value w12655(const Call& c) { Globals& G = *now_; (void)c;   const Value p_75950 = c.fn->held_()[0]; const Value n3_75952 = c.fn->held_()[1]; Box* t_75951 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value q2_75953 = c[0]; Value i_75954 = c[1]; 
Value a2_75955 = element(p_75950, Jmod((num(add(i_75954, n3_75952)) - 1.0), num(n3_75952))); Value b_75956 = element(p_75950, Jmod(num(add(i_75954, Value(1.0))), num(n3_75952)));
(void)(t_75951->v = ({ Value t173445 = t_75951->v; add(t173445, ({ Value t173444 = (truthy(i_75954) ? TX(1751) : TX(2295)); add(t173444, (truthy(element(q2_75953, 2.0)) ? glue({f12656(a2_75955, q2_75953), TX(8002), ({ const Value t173440[] = {element(q2_75953, 0.0)}; call(G.N4_3159, undefined, t173440, uint32_t(1)); }), TX(25), ({ const Value t173441[] = {element(q2_75953, 1.0)}; call(G.N4_3159, undefined, t173441, uint32_t(1)); }), TX(183), f12656(b_75956, q2_75953), TX(183)}) : glue({({ const Value t173442[] = {element(q2_75953, 0.0)}; call(G.N4_3159, undefined, t173442, uint32_t(1)); }), TX(25), ({ const Value t173443[] = {element(q2_75953, 1.0)}; call(G.N4_3159, undefined, t173443, uint32_t(1)); }), TX(183)}))); })); }));
return undefined;
}
// below 102820
Value w12671(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76022 = c[0]; Value w_76023 = c[1]; Value y_76024 = c[2]; Value t173567 = c[3]; if (t173567.undef()) t173567 = Value(12.0); Value h4_76025 = t173567; 
(void)({ const Value t173568 = P14_76022; ({ const Value t173569[] = {({ const Value t173570[] = {Value((-num(w_76023))), y_76024, w_76023, add(add(y_76024, h4_76025), Value(14.0)), Value(3.0)}; call(G.bx_3162, undefined, t173570, uint32_t(5)); }), listed({Value(15.0), Value(17.0), Value(19.0)})}; invoke(t173568, NM(154), SITE(114701), t173569, uint32_t(2)); }); });
return undefined;
}
// lid 103439
Value w12715(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76129 = c[0]; 
(void)({ const Value t174048[] = {P14_76129, G.PATOKA_3202, ({ const Value t174049 = get(get(P14_76129, NM(80), SITE(114843)), NM(533), SITE(114844)); truthy(t174049) ? t174049 : TX(272); })}; call(G.livery_3195, undefined, t174048, uint32_t(3)); });
(void)({ const Value t174050 = P14_76129; ({ const Value t174051[] = {({ const Value t174052[] = {Value(90.0), Value(82.0), Value(100.6), Value(72.0), Value(5.0), Value(1.0), Value(0.0)}; call(G.pan_3164, undefined, t174052, uint32_t(7)); }), Value(90.0), Value(100.0), listed({listed({Value(0.0), TX(1339), Value(0.1)}), listed({Value(1.0), TX(1339), Value(0.3)})})}; invoke(t174050, NM(192), SITE(114845), t174051, uint32_t(4)); }); });
return undefined;
}
// back 103693
Value w12734(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76187 = c[0]; 
(void)({ const Value t174282 = P14_76187; ({ const Value t174283[] = {({ const Value t174284[] = {Value((-108.0)), Value(74.0), Value(108.0), Value(292.0), Value(6.0)}; call(G.bx_3162, undefined, t174284, uint32_t(5)); }), Value(0.6), TX(2318), Value(0.5)}; invoke(t174282, NM(156), SITE(114909), t174283, uint32_t(4)); }); });
(void)({ const Value t174285[] = {P14_76187, ({ const Value t174286[] = {Value((-48.0)), Value(176.0), Value(48.0), Value(232.0), Value(8.0)}; call(G.bx_3162, undefined, t174286, uint32_t(5)); }), Value(176.0), Value(232.0), Value(3.0)}; call(G.one5_3205, undefined, t174285, uint32_t(5)); });
(void)({ const Value t174287 = P14_76187; ({ const Value t174288[] = {({ const Value t174289[] = {Value((-48.0)), Value(214.0), Value(48.0), Value(232.0), Value(6.0)}; call(G.bx_3162, undefined, t174289, uint32_t(5)); }), listed({Value(170.0), Value(160.0), Value(140.0)}), Value(0.3)}; invoke(t174287, NM(154), SITE(114910), t174288, uint32_t(3)); }); });
(void)({ const Value t174290 = P14_76187; ({ const Value t174291[] = {TX(8078), Value(0.5), TX(1408), Value(0.3)}; invoke(t174290, NM(156), SITE(114911), t174291, uint32_t(4)); }); });
(void)({ const Value t174292 = P14_76187; ({ const Value t174293[] = {({ const Value t174294[] = {Value(20.0), Value(84.0), Value(92.0), Value(160.0), Value(5.0)}; call(G.bx_3162, undefined, t174294, uint32_t(5)); }), Value(0.8), TX(2318), Value(0.7)}; invoke(t174292, NM(156), SITE(114912), t174293, uint32_t(4)); }); });
(void)({ const Value t174295 = P14_76187; ({ const Value t174296[] = {({ const Value t174297[] = {Value(52.0), Value(118.0), Value(60.0), Value(122.0), Value(1.0)}; call(G.bx_3162, undefined, t174297, uint32_t(5)); }), TX(2304)}; invoke(t174295, NM(154), SITE(114913), t174296, uint32_t(2)); }); });
(void)({ const Value t174298[] = {P14_76187, Value((-98.0)), Value((-74.0)), Value(92.0), Value(286.0), Value(8.0)}; call(G.rungs_3206, undefined, t174298, uint32_t(6)); });
for (Walk t174299(listed({Value(146.0), Value(164.0)})); t174299.next();) { Value y_76188 = t174299.now();
{
(void)({ const Value t174300 = P14_76187; ({ const Value t174301[] = {glue({TX(8079), y_76188, TX(8080), y_76188}), Value(2.4), TX(2336), Value(1.0)}; invoke(t174300, NM(156), SITE(114914), t174301, uint32_t(4)); }); });
(void)({ const Value t174302 = P14_76187; ({ const Value t174303[] = {glue({TX(8079), Value((num(y_76188) - 1.0)), TX(8080), Value((num(y_76188) - 1.0))}), Value(0.5), TX(1408), Value(0.4)}; invoke(t174302, NM(156), SITE(114915), t174303, uint32_t(4)); }); });
}
}
(void)({ const Value t174304[] = {P14_76187, Value(48.0), Value(74.0), TX(2318), Value(114.0), Value(104.0)}; call(G.bump2_5881, undefined, t174304, uint32_t(6)); });
for (Walk t174305(listed({listed({TX(1711), Value(103.0)}), listed({TX(23), Value(92.0)}), listed({TX(2329), Value(81.0)})})); t174305.next();) { const Value t174306 = listOf(t174305.now()); Value k_76189 = element(t174306, 0.0); Value y_76190 = element(t174306, 1.0);
(void)({ const Value t174307 = P14_76187; ({ const Value t174308[] = {k_76189, ({ const Value t174309[] = {Value(103.0), y_76190, Value(4.6)}; call(G.ov_3163, undefined, t174309, uint32_t(3)); })}; invoke(t174307, NM(217), SITE(114916), t174308, uint32_t(2)); }); });
}
for (Walk t174310(listed({Value(103.0), Value(92.0), Value(81.0)})); t174310.next();) { Value y_76191 = t174310.now();
(void)({ const Value t174311 = P14_76187; ({ const Value t174312[] = {({ const Value t174313[] = {Value(103.0), y_76191, Value(5.4)}; call(G.ov_3163, undefined, t174313, uint32_t(3)); }), Value(0.9), TX(2304), Value(0.9)}; invoke(t174311, NM(1709), SITE(114917), t174312, uint32_t(4)); }); });
}
(void)({ const Value t174314[] = {P14_76187, Value(62.0), TX(1685)}; call(G.plate3_5882, undefined, t174314, uint32_t(3)); });
(void)({ const Value t174315 = P14_76187; ({ const Value t174316[] = {({ const Value t174317[] = {Value(74.0), Value(58.0), Value(92.0), Value(62.0), Value(1.0)}; call(G.bx_3162, undefined, t174317, uint32_t(5)); }), TX(8024)}; invoke(t174315, NM(169), SITE(114918), t174316, uint32_t(2)); }); });
(void)({ const Value t174318 = P14_76187; ({ const Value t174319[] = {TX(1405), ({ const Value t174320[] = {Value((-12.0)), Value(286.0), Value(12.0), Value(289.0), Value(1.0)}; call(G.bx_3162, undefined, t174320, uint32_t(5)); })}; invoke(t174318, NM(217), SITE(114919), t174319, uint32_t(2)); }); });
(void)({ const Value t174321 = P14_76187; ({ const Value t174322[] = {({ const Value t174323[] = {Value(104.0), Value(288.0), Value(110.0), Value(291.6), Value(1.0)}; call(G.bx_3162, undefined, t174323, uint32_t(5)); }), TX(22)}; invoke(t174321, NM(169), SITE(114920), t174322, uint32_t(2)); }); });
(void)({ const Value t174324[] = {P14_76187, Value((-66.0)), Value(47.0), Value(3.0)}; call(G.pipe2_3177, undefined, t174324, uint32_t(4)); });
return undefined;
}
// nose 104167
Value w12766(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76266 = c[0]; 
(void)({ Value t174896 = ({ const Value t174895[] = {listed({Value(48.0), Value(70.0), Value(3.0)}), listed({Value(80.0), Value(72.0), Value(6.0)}), listed({Value(82.0), Value(92.0), Value(8.0)}), listed({Value(54.0), Value(88.0), Value(4.0)})}; call(G.pp_3161, undefined, t174895, uint32_t(4)); }); f4036(P14_76266, t174896, Value(70.0), Value(92.0), Value(63.0), Value(79.0), 6.0, listed({Value(130.0), Value(142.0), Value(148.0)})); });
(void)({ const Value t174897 = P14_76266; ({ const Value t174898[] = {TX(1711), ({ const Value t174899[] = {listed({Value(79.0), Value(73.0), Value(2.0)}), listed({Value(84.4), Value(74.0), Value(3.0)}), listed({Value(83.6), Value(93.0), Value(4.0)}), listed({Value(80.0), Value(91.0), Value(2.0)})}; call(G.pp_3161, undefined, t174899, uint32_t(4)); })}; invoke(t174897, NM(217), SITE(115072), t174898, uint32_t(2)); }); });
Value d_76267 = ({ const Value t174900[] = {Value(72.0), Value(44.0), Value(86.0), Value(48.0), Value(3.0), Value(0.0), Value(0.8)}; call(G.pan_3164, undefined, t174900, uint32_t(7)); });
(void)({ const Value t174901[] = {P14_76266, d_76267, Value(72.0), Value(86.0)}; call(G.hole2_3187, undefined, t174901, uint32_t(4)); });
(void)({ const Value t174902[] = {P14_76266, Value(73.0), Value(85.0), Value(2.0), Value(43.0), Value(46.0), TX(2336), Value(0.7), Value(1.6)}; call(G.slats_3186, undefined, t174902, uint32_t(9)); });
(void)({ const Value t174903 = P14_76266; ({ const Value t174904[] = {({ const Value t174905[] = {Value(66.0), Value(42.0), Value(6.0), Value(4.4)}; call(G.ov_3163, undefined, t174905, uint32_t(4)); }), TX(1408)}; invoke(t174903, NM(169), SITE(115073), t174904, uint32_t(2)); }); });
(void)f4048(P14_76266, 66.0, 42.0, 3.8);
return undefined;
}
// lamps 105677
Value w12882(const Call& c) { Globals& G = *now_; (void)c;     Value P15_76529 = c[0]; 
(void)({ const Value t176465 = P15_76529; ({ const Value t176466[] = {({ const Value t176467[] = {Value(70.0), Value(94.0), Value(118.0), Value(116.0), Value(3.0)}; call(G.bx_3162, undefined, t176467, uint32_t(5)); }), TX(2304)}; invoke(t176465, NM(169), SITE(115533), t176466, uint32_t(2)); }); });
for (Walk t176468(listed({Value(82.0), Value(103.0)})); t176468.next();) { Value x_76530 = t176468.now();
(void)f4035(P15_76529, TX(166), x_76530, 105.0, 8.6, TX(1407), undefined);
}
(void)({ const Value t176469 = P15_76529; ({ const Value t176470[] = {TX(1711), ({ const Value t176471[] = {Value(108.0), Value(122.0), Value(120.0), Value(134.0), Value(2.0)}; call(G.bx_3162, undefined, t176471, uint32_t(5)); })}; invoke(t176469, NM(217), SITE(115534), t176470, uint32_t(2)); }); });
return undefined;
}
// lid 107054
Value w12978(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76798 = c[0]; 
(void)({ const Value t178131 = P14_76798; ({ const Value t178132[] = {({ const Value t178133[] = {Value((-92.0)), Value(108.0), Value(92.0), Value(122.0)}; call(G.bx_3162, undefined, t178133, uint32_t(4)); }), TX(2349), Value(0.9)}; invoke(t178131, NM(154), SITE(116088), t178132, uint32_t(3)); }); });
return undefined;
}
// function 107718
Value w13043(const Call& c) { (void)c;     Value q2_76927 = c[0]; 
Value hard_76928 = ({ const Value t178799 = q2_76927; ({ const Value t178800[] = {TX(1380)}; invoke(t178799, NM(1028), SITE(116278), t178800, uint32_t(1)); }); }); const Value t178807 = listOf(({ const Value t178805 = ({ const Value t178803 = ({ const Value t178801 = q2_76927; ({ const Value t178802[] = {TX(1380), TX(26)}; invoke(t178801, NM(1497), SITE(116279), t178802, uint32_t(2)); }); }); ({ const Value t178804[] = {TX(25)}; invoke(t178803, NM(45), SITE(116280), t178804, uint32_t(1)); }); }); ({ const Value t178806[] = {global(NM(1012), SITE(116281))}; invoke(t178805, NM(41), SITE(116282), t178806, uint32_t(1)); }); })); Value x_76929 = element(t178807, 0.0); Value y_76930 = element(t178807, 1.0);
return made(SHAPE(1886), {x_76929, y_76930, hard_76928});
}
// draw 107921
Value w13060(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76992 = c[0]; 
(void)({ const Value t179186 = P14_76992; ({ const Value t179187[] = {({ const Value t179188[] = {Value(0.0), Value(0.0), Value(21.0)}; call(G.ring3_3294, undefined, t179188, uint32_t(3)); }), Value(3.3), listed({Value(36.0), Value(37.0), Value(39.0)}), Value(1.0)}; invoke(t179186, NM(156), SITE(116414), t179187, uint32_t(4)); }); });
(void)({ const Value t179189 = P14_76992; ({ const Value t179190[] = {({ const Value t179191[] = {Value(0.0), Value(0.0), Value(21.7)}; call(G.ring3_3294, undefined, t179191, uint32_t(3)); }), Value(0.5), listed({Value(92.0), Value(95.0), Value(98.0)}), Value(0.55)}; invoke(t179189, NM(156), SITE(116415), t179190, uint32_t(4)); }); });
(void)({ const Value t179192 = P14_76992; ({ const Value t179193[] = {({ const Value t179194[] = {Value(0.0), Value(0.0), Value(19.7)}; call(G.ring3_3294, undefined, t179194, uint32_t(3)); }), Value(0.28), listed({Value(150.0), Value(146.0), Value(140.0)}), Value(0.55)}; invoke(t179192, NM(156), SITE(116416), t179193, uint32_t(4)); }); });
(void)({ const Value t179195 = P14_76992; ({ const Value t179196[] = {({ const Value t179197[] = {TX(8435)}; call(G.s_3291, undefined, t179197, uint32_t(1)); }), TX(2304)}; invoke(t179195, NM(169), SITE(116417), t179196, uint32_t(2)); }); });
(void)({ const Value t179198 = P14_76992; ({ const Value t179199[] = {({ const Value t179200[] = {TX(8436)}; call(G.s_3291, undefined, t179200, uint32_t(1)); }), TX(2336)}; invoke(t179198, NM(169), SITE(116418), t179199, uint32_t(2)); }); });
(void)({ const Value t179201 = P14_76992; ({ const Value t179202[] = {({ const Value t179203[] = {TX(8437)}; call(G.s_3291, undefined, t179203, uint32_t(1)); }), TX(1408)}; invoke(t179201, NM(169), SITE(116419), t179202, uint32_t(2)); }); });
(void)({ const Value t179204 = P14_76992; ({ const Value t179205[] = {({ const Value t179206[] = {TX(8438)}; call(G.s_3291, undefined, t179206, uint32_t(1)); }), TX(2336)}; invoke(t179204, NM(154), SITE(116420), t179205, uint32_t(2)); }); });
(void)({ const Value t179207 = P14_76992; ({ const Value t179208[] = {({ const Value t179209[] = {Value(0.0), Value(0.0), Value(9.6)}; call(G.ring3_3294, undefined, t179209, uint32_t(3)); }), listed({Value(40.0), Value(38.0), Value(38.0)})}; invoke(t179207, NM(154), SITE(116421), t179208, uint32_t(2)); }); });
(void)({ const Value t179210 = P14_76992; ({ const Value t179211[] = {({ const Value t179212[] = {Value(0.0), Value(0.0), Value(9.6)}; call(G.ring3_3294, undefined, t179212, uint32_t(3)); }), Value(0.4), TX(1408), Value(0.8)}; invoke(t179210, NM(156), SITE(116422), t179211, uint32_t(4)); }); });
(void)({ const Value t179213 = P14_76992; ({ const Value t179214[] = {({ const Value t179215[] = {Value(0.0), Value(0.0), Value(7.1)}; call(G.ring3_3294, undefined, t179215, uint32_t(3)); }), Value(0.8), TX(1407), Value(0.95)}; invoke(t179213, NM(156), SITE(116423), t179214, uint32_t(4)); }); });
(void)({ const Value t179216 = P14_76992; ({ const Value t179217[] = {({ const Value t179218[] = {Value(0.0), Value(0.0), Value(6.7)}; call(G.ring3_3294, undefined, t179218, uint32_t(3)); }), Value((-7.0)), Value(7.0), listed({listed({Value(0.0), TX(1408), Value(0.35)}), listed({Value(1.0), listed({Value(92.0), Value(92.0), Value(94.0)}), Value(0.35)})})}; invoke(t179216, NM(192), SITE(116424), t179217, uint32_t(4)); }); });
return undefined;
}
// draw 109326
Value w13102(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77325 = c[0]; 
Value R3_77326 = ({ const Value t182151[] = {TX(9039)}; call(G.m_3292, undefined, t182151, uint32_t(1)); });
(void)({ const Value t182152 = P14_77325; ({ const Value t182153[] = {R3_77326, Value(3.0), listed({Value(30.0), Value(32.0), Value(34.0)}), Value(1.0)}; invoke(t182152, NM(156), SITE(117442), t182153, uint32_t(4)); }); });
(void)({ const Value t182154 = P14_77325; ({ const Value t182155[] = {({ const Value t182156[] = {TX(9040)}; call(G.s_3291, undefined, t182156, uint32_t(1)); }), Value(3.1), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(1.0)}; invoke(t182154, NM(1709), SITE(117443), t182155, uint32_t(4)); }); });
(void)({ const Value t182157 = P14_77325; ({ const Value t182158[] = {({ const Value t182159[] = {TX(9041)}; call(G.s_3291, undefined, t182159, uint32_t(1)); }), Value(0.5), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.5)}; invoke(t182157, NM(1709), SITE(117444), t182158, uint32_t(4)); }); });
(void)({ const Value t182160 = P14_77325; ({ const Value t182161[] = {TX(9042), Value(3.0), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(1.0)}; invoke(t182160, NM(1709), SITE(117445), t182161, uint32_t(4)); }); });
Value F6_77327 = ({ const Value t182162[] = {TX(9043)}; call(G.m_3292, undefined, t182162, uint32_t(1)); });
(void)({ const Value t182163 = P14_77325; ({ const Value t182164[] = {F6_77327, listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t182163, NM(154), SITE(117446), t182164, uint32_t(2)); }); });
(void)({ const Value t182165 = P14_77325; ({ const Value t182166[] = {F6_77327, Value((-13.0)), Value(13.8), listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(1.0), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.35)})})}; invoke(t182165, NM(192), SITE(117447), t182166, uint32_t(4)); }); });
(void)({ const Value t182167 = P14_77325; ({ const Value t182168[] = {F6_77327, Value(0.35), TX(1408), Value(0.8)}; invoke(t182167, NM(156), SITE(117448), t182168, uint32_t(4)); }); });
for (Walk t182169(listed({listed({Value((-7.4)), Value(3.6)}), listed({Value((-2.6)), Value(4.0)}), listed({Value(2.6), Value(4.0)}), listed({Value(7.4), Value(3.6)})})); t182169.next();) { const Value t182170 = listOf(t182169.now()); Value x_77330 = element(t182170, 0.0); Value w_77331 = element(t182170, 1.0);
{
(void)({ const Value t182171 = P14_77325; ({ const Value t182172[] = {({ const Value t182173[] = {x_77330, Value(11.7), w_77331, Value(1.8), Value(0.3)}; call(G.box4_3295, undefined, t182173, uint32_t(5)); }), TX(1408)}; invoke(t182171, NM(154), SITE(117449), t182172, uint32_t(2)); }); });
(void)({ const Value t182174 = P14_77325; ({ const Value t182175[] = {({ const Value t182176[] = {x_77330, Value(11.7), w_77331, Value(1.8), Value(0.3)}; call(G.box4_3295, undefined, t182176, uint32_t(5)); }), Value(0.25), listed({Value(130.0), Value(136.0), Value(140.0)}), Value(0.8)}; invoke(t182174, NM(156), SITE(117450), t182175, uint32_t(4)); }); });
}
}
(void)({ const Value t182177 = P14_77325; ({ const Value t182178[] = {({ const Value t182179[] = {Value(0.0), Value(7.0), Value(7.0), Value(3.6), Value(0.3)}; call(G.box4_3295, undefined, t182179, uint32_t(5)); }), listed({Value(28.0), Value(92.0), Value(70.0)})}; invoke(t182177, NM(154), SITE(117451), t182178, uint32_t(2)); }); });
(void)({ const Value t182180 = P14_77325; ({ const Value t182181[] = {({ const Value t182182[] = {Value(0.0), Value(7.0), Value(7.0), Value(3.6), Value(0.3)}; call(G.box4_3295, undefined, t182182, uint32_t(5)); }), Value(0.4), TX(1408), Value(0.8)}; invoke(t182180, NM(156), SITE(117452), t182181, uint32_t(4)); }); });
(void)({ const Value t182183 = P14_77325; ({ const Value t182184[] = {({ const Value t182185[] = {Value(0.0), Value(2.0), Value(6.8), Value(4.6), Value(0.8)}; call(G.box4_3295, undefined, t182185, uint32_t(5)); }), listed({Value(66.0), Value(70.0), Value(74.0)})}; invoke(t182183, NM(154), SITE(117453), t182184, uint32_t(2)); }); });
(void)({ const Value t182186 = P14_77325; ({ const Value t182187[] = {({ const Value t182188[] = {Value(0.0), Value(2.0), Value(6.8), Value(4.6), Value(0.8)}; call(G.box4_3295, undefined, t182188, uint32_t(5)); }), Value(0.3), TX(1408), Value(0.8)}; invoke(t182186, NM(156), SITE(117454), t182187, uint32_t(4)); }); });

(void)f13104((-7.4), 7.6, listed({Value(110.0), Value(190.0), Value(70.0)}), P14_77325);
(void)f13104(7.4, 8.0, listed({Value(206.0), Value(50.0), Value(44.0)}), P14_77325);
(void)f13104((-6.6), 4.4, listed({Value(196.0), Value(44.0), Value(40.0)}), P14_77325);
(void)f13104(6.6, 4.6, listed({Value(222.0), Value(200.0), Value(60.0)}), P14_77325);
(void)f13104((-6.6), 0.9, listed({Value(222.0), Value(200.0), Value(60.0)}), P14_77325);
(void)f13104(6.4, 1.2, listed({Value(60.0), Value(64.0), Value(68.0)}), P14_77325);
(void)f13103((-9.2), (-0.8), listed({Value(120.0), Value(126.0), Value(130.0)}), 1.4, P14_77325);
(void)f13103((-6.2), (-2.6), listed({Value(80.0), Value(160.0), Value(84.0)}), MISSING, P14_77325);
(void)f13103((-0.2), (-2.6), listed({Value(206.0), Value(210.0), Value(212.0)}), MISSING, P14_77325);
(void)f13103(5.8, (-1.8), listed({Value(200.0), Value(66.0), Value(48.0)}), MISSING, P14_77325);
(void)f13103(9.0, (-1.0), listed({Value(120.0), Value(126.0), Value(130.0)}), 1.4, P14_77325);
(void)f13103((-9.0), (-4.8), listed({Value(120.0), Value(126.0), Value(130.0)}), 1.4, P14_77325);
(void)f13103((-3.2), (-6.0), listed({Value(58.0), Value(118.0), Value(190.0)}), MISSING, P14_77325);
(void)f13103(3.0, (-5.4), listed({Value(222.0), Value(190.0), Value(60.0)}), MISSING, P14_77325);
(void)f13103(8.8, (-4.4), listed({Value(130.0), Value(60.0), Value(54.0)}), 1.4, P14_77325);
(void)f13104((-7.0), (-7.8), listed({Value(66.0), Value(140.0), Value(206.0)}), P14_77325);
(void)f13104(7.0, (-7.2), listed({Value(66.0), Value(140.0), Value(206.0)}), P14_77325);
(void)f13103(0.0, (-9.2), listed({Value(120.0), Value(126.0), Value(130.0)}), 1.3, P14_77325);
return undefined;
}
// list 109927
Value w13120(const Call& c) { (void)c;     Value s2_77486 = c[0]; 
return ({ const Value t183322 = ({ const Value t183320 = ({ const Value t183319 = s2_77486; invoke(t183319, NM(1025), SITE(117847), nullptr, uint32_t(0)); }); ({ const Value t183321[] = {regex(TX(1372), "")}; invoke(t183320, NM(45), SITE(117848), t183321, uint32_t(1)); }); }); ({ const Value t183323[] = {Value(function(w13121, "", 1, {}, 2))}; invoke(t183322, NM(41), SITE(117849), t183323, uint32_t(1)); }); });
}
// function 111241
Value w13196(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_77865 = c.fn->held_()[0];   
(void)({ const Value t186117[] = {P14_77865, ({ const Value t186118[] = {G.U60f_3362}; call(G.half2_3316, undefined, t186118, uint32_t(1)); }), Value(169.0), Value(40.0), Value(129.0), Value(88.0)}; call(G.paint2_3323, undefined, t186117, uint32_t(6)); });
(void)({ const Value t186119[] = {P14_77865, ({ const Value t186120[] = {TX(9780)}; call(G.half2_3316, undefined, t186120, uint32_t(1)); }), ({ const Value t186121[] = {TX(9781)}; call(G.half2_3316, undefined, t186121, uint32_t(1)); }), Value(89.0), Value(122.0)}; call(G.pane5_3325, undefined, t186119, uint32_t(5)); });
(void)({ const Value t186122 = P14_77865; ({ const Value t186123[] = {({ const Value t186124[] = {TX(9782)}; call(G.shut_3318, undefined, t186124, uint32_t(1)); }), listed({Value(14.0), Value(17.0), Value(19.0)}), Value(0.6)}; invoke(t186122, NM(169), SITE(118770), t186123, uint32_t(3)); }); });
(void)({ const Value t186125 = P14_77865; ({ const Value t186126[] = {({ const Value t186127[] = {Value((-11.4)), Value(110.0), Value(22.8), Value(6.0), Value(2.0)}; call(G.box5_3321, undefined, t186127, uint32_t(5)); }), TX(1408), Value(0.8)}; invoke(t186125, NM(154), SITE(118771), t186126, uint32_t(3)); }); });
(void)({ const Value t186128 = P14_77865; ({ const Value t186129[] = {({ const Value t186130[] = {TX(9783)}; call(G.run4_3319, undefined, t186130, uint32_t(1)); }), Value(1.0), TX(1408), Value(0.9)}; invoke(t186128, NM(156), SITE(118772), t186129, uint32_t(4)); }); });
(void)({ const Value t186131 = P14_77865; ({ const Value t186132[] = {({ const Value t186133[] = {TX(9784)}; call(G.run4_3319, undefined, t186133, uint32_t(1)); }), Value(1.0), TX(1408), Value(0.9)}; invoke(t186131, NM(156), SITE(118773), t186132, uint32_t(4)); }); });
(void)({ const Value t186134 = P14_77865; ({ const Value t186135[] = {({ const Value t186136[] = {TX(9785)}; call(G.half2_3316, undefined, t186136, uint32_t(1)); }), Value(66.0), Value(90.0), listed({listed({Value(0.0), TX(1339), Value(0.46)}), listed({Value(0.5), TX(1339), Value(0.24)}), listed({Value(1.0), TX(1400), Value(0.08)})})}; invoke(t186134, NM(192), SITE(118774), t186135, uint32_t(4)); }); });
(void)({ const Value t186137 = P14_77865; ({ const Value t186138[] = {({ const Value t186139[] = {TX(9786)}; call(G.run4_3319, undefined, t186139, uint32_t(1)); }), Value(0.5), TX(2299), Value(0.75)}; invoke(t186137, NM(1709), SITE(118775), t186138, uint32_t(4)); }); });
(void)({ const Value t186140 = P14_77865; ({ const Value t186141[] = {({ const Value t186142[] = {TX(9787)}; call(G.run4_3319, undefined, t186142, uint32_t(1)); }), Value(0.45), TX(2299), Value(0.42)}; invoke(t186140, NM(1709), SITE(118776), t186141, uint32_t(4)); }); });
(void)({ const Value t186143 = P14_77865; ({ const Value t186144[] = {({ const Value t186145[] = {TX(9788)}; call(G.shut_3318, undefined, t186145, uint32_t(1)); }), Value(68.0), Value(87.0), listed({listed({Value(0.0), TX(1339), Value(0.0)}), listed({Value(1.0), TX(1339), Value(0.34)})})}; invoke(t186143, NM(1710), SITE(118777), t186144, uint32_t(4)); }); });
(void)({ const Value t186146 = P14_77865; ({ const Value t186147[] = {({ const Value t186148[] = {TX(9789)}; call(G.shut_3318, undefined, t186148, uint32_t(1)); }), TX(1408)}; invoke(t186146, NM(169), SITE(118778), t186147, uint32_t(2)); }); });
(void)({ const Value t186149 = P14_77865; ({ const Value t186150[] = {({ const Value t186151[] = {TX(9790)}; call(G.half2_3316, undefined, t186151, uint32_t(1)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t186149, NM(154), SITE(118779), t186150, uint32_t(2)); }); });
for (Walk t186152(listed({Value(58.2), Value(60.0), Value(61.8), Value(63.6)})); t186152.next();) { Value y_77866 = t186152.now();
(void)({ const Value t186153 = P14_77865; ({ const Value t186154[] = {glue({TX(9791), y_77866, TX(9792)}), Value(0.55), listed({Value(78.0), Value(82.0), Value(85.0)}), Value(0.85)}; invoke(t186153, NM(156), SITE(118780), t186154, uint32_t(4)); }); });
}
(void)({ const Value t186155 = P14_77865; ({ const Value t186156[] = {TX(166), ({ const Value t186157[] = {TX(9793)}; call(G.shut_3318, undefined, t186157, uint32_t(1)); }), listed({Value(126.0), Value(134.0), Value(138.0)})}; invoke(t186155, NM(217), SITE(118781), t186156, uint32_t(3)); }); });
(void)({ const Value t186158 = P14_77865; ({ const Value t186159[] = {TX(1711), ({ const Value t186160[] = {TX(9794)}; call(G.shut_3318, undefined, t186160, uint32_t(1)); }), listed({Value(198.0), Value(92.0), Value(36.0)})}; invoke(t186158, NM(217), SITE(118782), t186159, uint32_t(3)); }); });
for (Walk t186161(listed({listed({Value(34.4), Value(2.9)}), listed({Value(44.6), Value(3.7)}), listed({Value(55.6), Value(3.7)})})); t186161.next();) { const Value t186162 = listOf(t186161.now()); Value x_77867 = element(t186162, 0.0); Value r_77868 = element(t186162, 1.0);
{
(void)({ const Value t186163 = P14_77865; ({ const Value t186164[] = {({ const Value t186165[] = {x_77867, Value(61.0), r_77868}; call(G.ov2_3320, undefined, t186165, uint32_t(3)); }), listed({Value(54.0), Value(62.0), Value(66.0)})}; invoke(t186163, NM(169), SITE(118783), t186164, uint32_t(2)); }); });
(void)({ const Value t186166 = P14_77865; ({ const Value t186167[] = {({ const Value t186168[] = {x_77867, Value(61.0), Value((num(r_77868) * 0.6))}; call(G.ov2_3320, undefined, t186168, uint32_t(3)); }), listed({Value(176.0), Value(186.0), Value(190.0)}), Value(0.8)}; invoke(t186166, NM(169), SITE(118784), t186167, uint32_t(3)); }); });
(void)({ const Value t186169 = P14_77865; ({ const Value t186170[] = {({ const Value t186171[] = {x_77867, Value(61.0), r_77868}; call(G.ov2_3320, undefined, t186171, uint32_t(3)); }), Value(0.3), TX(1408), Value(0.6)}; invoke(t186169, NM(1709), SITE(118785), t186170, uint32_t(4)); }); });
}
}
(void)({ const Value t186172 = P14_77865; ({ const Value t186173[] = {({ const Value t186174[] = {TX(9795)}; call(G.shut_3318, undefined, t186174, uint32_t(1)); }), Value(57.0), Value(66.0), listed({listed({Value(0.0), TX(1408), Value(0.2)}), listed({Value(0.6), TX(1408), Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.2)})})}; invoke(t186172, NM(1710), SITE(118786), t186173, uint32_t(4)); }); });
(void)({ const Value t186175 = P14_77865; ({ const Value t186176[] = {({ const Value t186177[] = {TX(9796)}; call(G.half2_3316, undefined, t186177, uint32_t(1)); }), Value(50.0), Value(56.0), listed({listed({Value(0.0), TX(1400), Value(0.1)}), listed({Value(1.0), TX(1339), Value(0.5)})})}; invoke(t186175, NM(192), SITE(118787), t186176, uint32_t(4)); }); });
(void)({ const Value t186178 = P14_77865; ({ const Value t186179[] = {({ const Value t186180[] = {TX(9797)}; call(G.arch_3317, undefined, t186180, uint32_t(1)); }), Value(0.5), TX(2299), Value(0.8)}; invoke(t186178, NM(156), SITE(118788), t186179, uint32_t(4)); }); });
(void)({ const Value t186181 = P14_77865; ({ const Value t186182[] = {({ const Value t186183[] = {TX(9798)}; call(G.arch_3317, undefined, t186183, uint32_t(1)); }), Value(0.35), TX(2299), Value(0.45)}; invoke(t186181, NM(156), SITE(118789), t186182, uint32_t(4)); }); });
return undefined;
}
// round11 112366
Value w13241(const Call& c) { (void)c;     Value P14_78088 = c[0]; Value d_78089 = c[1]; Value w_78090 = c[2]; Value y02_78091 = c[3]; Value y12_78092 = c[4]; Value t188241 = c[5]; if (t188241.undef()) t188241 = Value(1.0); Value k_78093 = t188241; 
(void)({ const Value t188242 = P14_78088; ({ const Value t188243[] = {d_78089, y02_78091, y12_78092, listed({listed({Value(0.0), TX(1621), Value((0.7 * num(k_78093)))}), listed({Value(0.2), TX(1621), Value((0.24 * num(k_78093)))}), listed({Value(0.46), TX(1621), Value(0.0)}), listed({Value(0.74), TX(1339), Value(0.0)}), listed({Value(1.0), TX(1339), Value((0.4 * num(k_78093)))})})}; invoke(t188242, NM(192), SITE(119476), t188243, uint32_t(4)); }); });
for (Walk t188244(listed({Value(1.0), Value((-1.0))})); t188244.next();) { Value s2_78094 = t188244.now();
(void)({ const Value t188245 = P14_78088; ({ const Value t188246[] = {d_78089, Value(((num(s2_78094) * num(w_78090)) * 0.7)), Value((num(s2_78094) * num(w_78090))), listed({listed({Value(0.0), TX(1621), Value(0.0)}), listed({Value(0.6), TX(1621), Value((0.16 * num(k_78093)))}), listed({Value(1.0), TX(1621), Value((0.55 * num(k_78093)))})})}; invoke(t188245, NM(1708), SITE(119477), t188246, uint32_t(4)); }); });
}
return undefined;
}
// front 112803
Value w13261(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78207 = c[0]; 
Value D9_78208 = ({ const Value t188916[] = {G.F19_3383}; call(G.sym_3368, undefined, t188916, uint32_t(1)); });
(void)({ const Value t188917 = P14_78207; ({ const Value t188918[] = {Value(75.6), Value(31.7), Value(19.5)}; invoke(t188917, NM(513), SITE(119748), t188918, uint32_t(3)); }); });
(void)({ const Value t188919 = P14_78207; ({ const Value t188920[] = {D9_78208}; invoke(t188919, NM(154), SITE(119749), t188920, uint32_t(1)); }); });
(void)({ const Value t188921[] = {P14_78207, D9_78208, Value(86.7), Value(17.0), Value(143.9)}; call(G.round11_3372, undefined, t188921, uint32_t(5)); });
Value W6_78209 = TX(10295);
(void)({ const Value t188922[] = {P14_78207, W6_78209, TX(10296), Value(95.0), Value(135.0), listed({listed({Value(35.0), Value(114.0), Value(22.0), Value(15.0)})})}; call(G.pane6_3375, undefined, t188922, uint32_t(6)); });
(void)({ const Value t188923 = P14_78207; ({ const Value t188924[] = {({ const Value t188925[] = {Value(0.0), Value(129.0), Value(22.0), Value(5.0), Value(1.6)}; call(G.box6_3371, undefined, t188925, uint32_t(5)); }), TX(1408), Value(0.8)}; invoke(t188923, NM(154), SITE(119750), t188924, uint32_t(3)); }); });
(void)({ const Value t188926 = P14_78207; ({ const Value t188927[] = {TX(10297), Value(0.9), TX(1408), Value(1.0)}; invoke(t188926, NM(156), SITE(119751), t188927, uint32_t(4)); }); });
(void)({ const Value t188928 = P14_78207; ({ const Value t188929[] = {TX(10298), Value(0.9), TX(1408), Value(1.0)}; invoke(t188928, NM(156), SITE(119752), t188929, uint32_t(4)); }); });
Value N8_78210 = TX(10299);
(void)({ const Value t188930 = P14_78207; ({ const Value t188931[] = {N8_78210, Value(73.0), Value(97.0), listed({listed({Value(0.0), TX(1339), Value(0.7)}), listed({Value(0.4), TX(1339), Value(0.3)}), listed({Value(1.0), TX(1400), Value(0.2)})})}; invoke(t188930, NM(192), SITE(119753), t188931, uint32_t(4)); }); });
(void)({ const Value t188932 = P14_78207; ({ const Value t188933[] = {TX(10300), Value(0.5), TX(2299), Value(0.8)}; invoke(t188932, NM(1709), SITE(119754), t188933, uint32_t(4)); }); });
(void)({ const Value t188934 = P14_78207; ({ const Value t188935[] = {TX(10301), Value(1.6), TX(1400), Value(0.3)}; invoke(t188934, NM(1709), SITE(119755), t188935, uint32_t(4)); }); });
Value G14_78211 = TX(10302);
(void)({ const Value t188936 = P14_78207; ({ const Value t188937[] = {G14_78211, TX(1408)}; invoke(t188936, NM(154), SITE(119756), t188937, uint32_t(2)); }); });
for (Walk t188938(listed({Value(65.8), Value(69.2)})); t188938.next();) { Value y_78217 = t188938.now();
{
(void)({ const Value t188939 = P14_78207; ({ const Value t188940[] = {glue({TX(10303), Value((num(y_78217) - 0.75)), TX(10304)})}; invoke(t188939, NM(154), SITE(119757), t188940, uint32_t(1)); }); });
(void)({ const Value t188941 = P14_78207; ({ const Value t188942[] = {glue({TX(10303), add(y_78217, Value(0.6)), TX(10305)}), Value(0.4), TX(1339), Value(0.6)}; invoke(t188941, NM(156), SITE(119758), t188942, uint32_t(4)); }); });
}
}
(void)({ const Value t188943 = P14_78207; ({ const Value t188944[] = {G14_78211, Value(0.5), TX(2299), Value(0.8)}; invoke(t188943, NM(156), SITE(119759), t188944, uint32_t(4)); }); });
(void)({ const Value t188945 = P14_78207; ({ const Value t188946[] = {({ const Value t188947[] = {Value(0.0), Value(67.4), Value(6.4)}; call(G.ell_3370, undefined, t188947, uint32_t(3)); }), TX(1430)}; invoke(t188945, NM(154), SITE(119760), t188946, uint32_t(2)); }); });
(void)({ const Value t188948 = P14_78207; ({ const Value t188949[] = {({ const Value t188950[] = {Value(0.0), Value(67.4), Value(5.9)}; call(G.ell_3370, undefined, t188950, uint32_t(3)); }), TX(2318), Value(0.9)}; invoke(t188948, NM(154), SITE(119761), t188949, uint32_t(3)); }); });
(void)({ const Value t188951 = P14_78207; ({ const Value t188952[] = {({ const Value t188953[] = {Value(0.0), Value(67.4), Value(4.7)}; call(G.ell_3370, undefined, t188953, uint32_t(3)); }), TX(1408), Value(0.75)}; invoke(t188951, NM(154), SITE(119762), t188952, uint32_t(3)); }); });
Value L2_78212 = TX(10306);
(void)({ const Value t188954 = P14_78207; ({ const Value t188955[] = {L2_78212, TX(1408)}; invoke(t188954, NM(169), SITE(119763), t188955, uint32_t(2)); }); });
(void)({ const Value t188956 = P14_78207; ({ const Value t188957[] = {TX(10307), listed({Value(158.0), Value(168.0), Value(174.0)})}; invoke(t188956, NM(169), SITE(119764), t188957, uint32_t(2)); }); });
(void)({ const Value t188958 = P14_78207; ({ const Value t188959[] = {({ const Value t188960[] = {Value(66.0), Value(68.0), Value(7.4), Value(6.8)}; call(G.ell_3370, undefined, t188960, uint32_t(4)); }), listed({Value(92.0), Value(100.0), Value(106.0)})}; invoke(t188958, NM(169), SITE(119765), t188959, uint32_t(2)); }); });
(void)({ const Value t188961 = P14_78207; ({ const Value t188962[] = {TX(166), ({ const Value t188963[] = {Value(66.0), Value(68.0), Value(6.4), Value(6.0)}; call(G.ell_3370, undefined, t188963, uint32_t(4)); }), listed({Value(192.0), Value(201.0), Value(206.0)})}; invoke(t188961, NM(217), SITE(119766), t188962, uint32_t(3)); }); });
(void)({ const Value t188964 = P14_78207; ({ const Value t188965[] = {({ const Value t188966[] = {Value(50.6), Value(67.2), Value(6.6), Value(6.0)}; call(G.ell_3370, undefined, t188966, uint32_t(4)); }), listed({Value(92.0), Value(100.0), Value(106.0)})}; invoke(t188964, NM(169), SITE(119767), t188965, uint32_t(2)); }); });
(void)({ const Value t188967 = P14_78207; ({ const Value t188968[] = {TX(8000), ({ const Value t188969[] = {Value(50.6), Value(67.2), Value(5.6), Value(5.2)}; call(G.ell_3370, undefined, t188969, uint32_t(4)); }), listed({Value(186.0), Value(196.0), Value(201.0)})}; invoke(t188967, NM(217), SITE(119768), t188968, uint32_t(3)); }); });
(void)({ const Value t188970 = P14_78207; ({ const Value t188971[] = {TX(1711), ({ const Value t188972[] = {Value(57.6), Value(73.0), Value(2.2), Value(1.9)}; call(G.ell_3370, undefined, t188972, uint32_t(4)); }), listed({Value(190.0), Value(134.0), Value(74.0)})}; invoke(t188970, NM(217), SITE(119769), t188971, uint32_t(3)); }); });
(void)({ const Value t188973 = P14_78207; ({ const Value t188974[] = {({ const Value t188975[] = {Value(58.0), Value(63.2), Value(1.8)}; call(G.ell_3370, undefined, t188975, uint32_t(3)); }), TX(2318), Value(0.7)}; invoke(t188973, NM(169), SITE(119770), t188974, uint32_t(3)); }); });
(void)({ const Value t188976 = P14_78207; ({ const Value t188977[] = {TX(10308), Value(0.3), TX(2318), Value(0.6)}; invoke(t188976, NM(1709), SITE(119771), t188977, uint32_t(4)); }); });
(void)({ const Value t188978 = P14_78207; ({ const Value t188979[] = {L2_78212, Value(0.5), TX(2299), Value(0.8)}; invoke(t188978, NM(1709), SITE(119772), t188979, uint32_t(4)); }); });
Value S37_78213 = TX(10309);
(void)({ const Value t188980 = P14_78207; ({ const Value t188981[] = {S37_78213, TX(2304)}; invoke(t188980, NM(154), SITE(119773), t188981, uint32_t(2)); }); });
(void)({ const Value t188982 = P14_78207; ({ const Value t188983[] = {S37_78213, Value(47.0), Value(57.4), listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(0.6), TX(1408), Value(0.0)}), listed({Value(1.0), listed({Value(88.0), Value(93.0), Value(97.0)}), Value(0.85)})})}; invoke(t188982, NM(192), SITE(119774), t188983, uint32_t(4)); }); });
(void)({ const Value t188984 = P14_78207; ({ const Value t188985[] = {S37_78213, Value(0.4), TX(2299), Value(0.8)}; invoke(t188984, NM(156), SITE(119775), t188985, uint32_t(4)); }); });
(void)({ const Value t188986 = P14_78207; ({ const Value t188987[] = {TX(10310), Value(0.4), TX(2299), Value(0.35)}; invoke(t188986, NM(156), SITE(119776), t188987, uint32_t(4)); }); });
Value A3_78214 = TX(10311); Value C3_78215 = TX(10312);
(void)({ const Value t188988 = P14_78207; ({ const Value t188989[] = {A3_78214, TX(1408)}; invoke(t188988, NM(154), SITE(119777), t188989, uint32_t(2)); }); });
(void)({ const Value t188990 = P14_78207; ({ const Value t188991[] = {C3_78215, TX(1408)}; invoke(t188990, NM(169), SITE(119778), t188991, uint32_t(2)); }); });
for (Walk t188992(listed({Value(30.4), Value(33.4), Value(36.4)})); t188992.next();) { Value y_78218 = t188992.now();
{
(void)({ const Value t188993 = P14_78207; ({ const Value t188994[] = {glue({TX(10313), y_78218, TX(10314)}), Value(0.7), TX(2318), Value(0.5)}; invoke(t188993, NM(156), SITE(119779), t188994, uint32_t(4)); }); });
(void)({ const Value t188995 = P14_78207; ({ const Value t188996[] = {glue({TX(10315), y_78218, TX(10316), y_78218}), Value(0.7), TX(2318), Value(0.5)}; invoke(t188995, NM(1709), SITE(119780), t188996, uint32_t(4)); }); });
}
}
(void)({ const Value t188997 = P14_78207; ({ const Value t188998[] = {A3_78214, Value(0.45), TX(2299), Value(0.7)}; invoke(t188997, NM(156), SITE(119781), t188998, uint32_t(4)); }); });
(void)({ const Value t188999 = P14_78207; ({ const Value t189000[] = {C3_78215, Value(0.45), TX(2299), Value(0.7)}; invoke(t188999, NM(1709), SITE(119782), t189000, uint32_t(4)); }); });
(void)({ const Value t189001 = P14_78207; ({ const Value t189002[] = {({ const Value t189003[] = {Value(0.0), Value(49.8), Value(53.4), Value(12.4), Value(0.6)}; call(G.box6_3371, undefined, t189003, uint32_t(5)); }), TX(1408)}; invoke(t189001, NM(154), SITE(119783), t189002, uint32_t(2)); }); });
(void)({ const Value t189004 = P14_78207; ({ const Value t189005[] = {Value(0.0), Value(49.8), Value(52.0), Value(11.0)}; invoke(t189004, NM(542), SITE(119784), t189005, uint32_t(4)); }); });
Value U2_78216 = ({ const Value t189006[] = {TX(10317)}; call(G.sym_3368, undefined, t189006, uint32_t(1)); });
(void)({ const Value t189007 = P14_78207; ({ const Value t189008[] = {U2_78216, TX(2304)}; invoke(t189007, NM(154), SITE(119785), t189008, uint32_t(2)); }); });
(void)({ const Value t189009 = P14_78207; ({ const Value t189010[] = {U2_78216, Value(16.0), Value(28.0), listed({listed({Value(0.0), TX(1408), Value(0.7)}), listed({Value(0.7), TX(1408), Value(0.0)}), listed({Value(1.0), listed({Value(84.0), Value(88.0), Value(92.0)}), Value(0.5)})})}; invoke(t189009, NM(192), SITE(119786), t189010, uint32_t(4)); }); });
(void)({ const Value t189011 = P14_78207; ({ const Value t189012[] = {TX(10318), TX(1408)}; invoke(t189011, NM(154), SITE(119787), t189012, uint32_t(2)); }); });
(void)({ const Value t189013 = P14_78207; ({ const Value t189014[] = {TX(10319), Value(0.4), TX(2299), Value(0.5)}; invoke(t189013, NM(1709), SITE(119788), t189014, uint32_t(4)); }); });
return undefined;
}
// shell3 113924
Value w13312(const Call& c) { (void)c;     Value P14_78490 = c[0]; Value d_78491 = c[1]; Value hw_78492 = c[2]; Value h4_78493 = c[3]; Value t190842 = c[4]; if (t190842.undef()) t190842 = Value(object()); const Value t190843 = t190842; needObject(t190843); Value t190844 = get(t190843, NM(586), SITE(120523)); if (t190844.undef()) t190844 = Value(0.16); Value e_78494 = t190844; Value t190845 = get(t190843, NM(77), SITE(120524)); if (t190845.undef()) t190845 = Value(0.5); Value side7_78495 = t190845; Value t190846 = get(t190843, NM(1023), SITE(120525)); if (t190846.undef()) t190846 = Value(0.42); Value lo_78496 = t190846; Value t190847 = get(t190843, NM(38), SITE(120526)); if (t190847.undef()) t190847 = Value(0.28); Value top2_78497 = t190847; 
(void)({ const Value t190848 = P14_78490; ({ const Value t190849[] = {d_78491}; invoke(t190848, NM(154), SITE(120527), t190849, uint32_t(1)); }); });
(void)({ const Value t190850 = P14_78490; ({ const Value t190851[] = {d_78491, Value((-num(hw_78492))), hw_78492, listed({listed({Value(0.0), TX(1621), side7_78495}), listed({e_78494, TX(1621), Value(0.0)}), listed({Value((1.0 - num(e_78494))), TX(1621), Value(0.0)}), listed({Value(1.0), TX(1621), side7_78495})})}; invoke(t190850, NM(1708), SITE(120528), t190851, uint32_t(4)); }); });
(void)({ const Value t190852 = P14_78490; ({ const Value t190853[] = {d_78491, Value(0.0), Value((num(h4_78493) * num(lo_78496))), listed({listed({Value(0.0), TX(1621), Value(0.85)}), listed({Value(0.45), TX(1621), Value(0.4)}), listed({Value(1.0), TX(1621), Value(0.0)})})}; invoke(t190852, NM(192), SITE(120529), t190853, uint32_t(4)); }); });
(void)({ const Value t190854 = P14_78490; ({ const Value t190855[] = {d_78491, Value((num(h4_78493) * 0.5)), h4_78493, listed({listed({Value(0.0), TX(1339), Value(0.0)}), listed({Value(1.0), TX(1339), top2_78497})})}; invoke(t190854, NM(192), SITE(120530), t190855, uint32_t(4)); }); });
(void)({ const Value t190856 = P14_78490; ({ const Value t190857[] = {d_78491, Value(0.5), TX(2299), Value(0.5)}; invoke(t190856, NM(156), SITE(120531), t190857, uint32_t(4)); }); });
return undefined;
}
// front 114197
Value w13334(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78609 = c[0]; 
(void)({ const Value t191322 = P14_78609; ({ const Value t191323[] = {Value(71.5), Value(31.6), Value(22.0)}; invoke(t191322, NM(513), SITE(120708), t191323, uint32_t(3)); }); });
(void)({ const Value t191324 = P14_78609; ({ const Value t191325[] = {TX(10805), TX(1408)}; invoke(t191324, NM(154), SITE(120709), t191325, uint32_t(2)); }); });
Value O2_78610 = ({ const Value t191326[] = {listed({listed({Value(72.0), Value(21.4), Value(1.0)}), listed({Value(76.2), Value(26.0)}), listed({Value(78.0), Value(33.0)}), listed({Value(82.4), Value(42.0)}), listed({Value(85.0), Value(50.0)}), listed({Value(84.4), Value(60.0)}), listed({Value(81.6), Value(70.0)}), listed({Value(79.6), Value(78.0)}), listed({Value(76.6), Value(86.0)}), listed({Value(73.8), Value(93.4), Value(1.0)}), listed({Value(71.6), Value(97.4)}), listed({Value(66.4), Value(115.0)}), listed({Value(61.4), Value(130.6)}), listed({Value(57.4), Value(136.6)}), listed({Value(47.0), Value(140.0)}), listed({Value(24.0), Value(141.3)}), listed({Value(0.0), Value(141.5)})})}; call(G.hull5_3400, undefined, t191326, uint32_t(1)); });
(void)({ const Value t191327[] = {P14_78609, O2_78610, Value(85.0), Value(141.5), made(SHAPE(1888), {Value(0.34)})}; call(G.shell3_3404, undefined, t191327, uint32_t(5)); });
(void)({ const Value t191328[] = {P14_78609, ({ const Value t191329[] = {listed({listed({Value(0.0), Value(93.0)}), listed({Value(71.4), Value(91.6), Value(1.0)}), listed({Value(72.2), Value(94.0), Value(1.0)}), listed({Value(65.0), Value(116.0)}), listed({Value(60.0), Value(131.0)}), listed({Value(56.0), Value(134.8)}), listed({Value(49.0), Value(136.2)}), listed({Value(0.0), Value(137.4)})})}; call(G.hull5_3400, undefined, t191329, uint32_t(1)); }), ({ const Value t191330[] = {listed({listed({Value(0.0), Value(95.0)}), listed({Value(68.6), Value(93.8), Value(1.0)}), listed({Value(62.4), Value(114.0)}), listed({Value(57.4), Value(128.8)}), listed({Value(53.6), Value(132.6)}), listed({Value(47.0), Value(133.8)}), listed({Value(0.0), Value(135.0)})})}; call(G.hull5_3400, undefined, t191330, uint32_t(1)); }), Value(94.0), Value(135.0), listed({listed({Value(18.0), Value(95.0), Value(21.0), Value(15.0)})})}; call(G.pane7_3405, undefined, t191328, uint32_t(6)); });
(void)({ const Value t191331 = P14_78609; ({ const Value t191332[] = {TX(10806), Value(1.0), TX(1408)}; invoke(t191331, NM(156), SITE(120710), t191332, uint32_t(3)); }); });
(void)({ const Value t191333 = P14_78609; ({ const Value t191334[] = {TX(10807), Value(1.0), TX(1408)}; invoke(t191333, NM(156), SITE(120711), t191334, uint32_t(3)); }); });
(void)({ const Value t191335 = P14_78609; ({ const Value t191336[] = {({ const Value t191337[] = {listed({listed({Value(0.0), Value(75.4)}), listed({Value(71.0), Value(74.2), Value(1.0)}), listed({Value(73.0), Value(82.0)}), listed({Value(70.4), Value(91.4), Value(1.0)}), listed({Value(0.0), Value(93.0)})})}; call(G.hull5_3400, undefined, t191337, uint32_t(1)); }), Value(74.0), Value(93.0), listed({listed({Value(0.0), TX(1339), Value(0.55)}), listed({Value(0.4), TX(1339), Value(0.3)}), listed({Value(1.0), TX(1400), Value(0.15)})})}; invoke(t191335, NM(192), SITE(120712), t191336, uint32_t(4)); }); });
(void)({ const Value t191338 = P14_78609; ({ const Value t191339[] = {TX(10808), Value(0.55), TX(2299), Value(0.8)}; invoke(t191338, NM(1709), SITE(120713), t191339, uint32_t(4)); }); });
(void)({ const Value t191340 = P14_78609; ({ const Value t191341[] = {TX(10809), Value(0.5), TX(2299), Value(0.4)}; invoke(t191340, NM(1709), SITE(120714), t191341, uint32_t(4)); }); });
(void)({ const Value t191342 = P14_78609; ({ const Value t191343[] = {TX(10810), Value(75.0), Value(93.0), listed({listed({Value(0.0), TX(1339), Value(0.15)}), listed({Value(1.0), TX(1339), Value(0.55)})})}; invoke(t191342, NM(1710), SITE(120715), t191343, uint32_t(4)); }); });
(void)({ const Value t191344 = P14_78609; ({ const Value t191345[] = {({ const Value t191346[] = {Value(20.0), Value(91.8), Value(22.0), Value(1.4), Value(0.5)}; call(G.rr_3402, undefined, t191346, uint32_t(5)); }), TX(1408), Value(0.55)}; invoke(t191344, NM(154), SITE(120716), t191345, uint32_t(3)); }); });
(void)({ const Value t191347 = P14_78609; ({ const Value t191348[] = {({ const Value t191349[] = {Value((-60.0)), Value(91.4), Value(28.0), Value(1.4), Value(0.5)}; call(G.rr_3402, undefined, t191349, uint32_t(5)); }), TX(1408), Value(0.55)}; invoke(t191347, NM(154), SITE(120717), t191348, uint32_t(3)); }); });
(void)({ const Value t191350 = P14_78609; ({ const Value t191351[] = {({ const Value t191352[] = {listed({listed({Value(0.0), Value(53.8)}), listed({Value(73.0), Value(54.4)}), listed({Value(75.4), Value(57.4)}), listed({Value(75.8), Value(64.0)}), listed({Value(74.6), Value(71.0)}), listed({Value(71.0), Value(73.8)}), listed({Value(0.0), Value(75.0)})})}; call(G.hull5_3400, undefined, t191352, uint32_t(1)); }), TX(1408)}; invoke(t191350, NM(154), SITE(120718), t191351, uint32_t(2)); }); });
{ double y_78611 = 55.8;
for (; (y_78611 < 73.6); (void)(y_78611 = (y_78611 + 2.0))) {
(void)({ const Value t191354 = P14_78609; ({ const Value t191355[] = {glue({TX(10759), Value(y_78611), TX(2296), Value((((y_78611 > 57.0) && (y_78611 < 72.0)) ? 74.6 : 73.0)), TX(25), Value(y_78611)}), Value(0.55), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.75)}; invoke(t191354, NM(1709), SITE(120719), t191355, uint32_t(4)); }); });
} }
(void)({ const Value t191356[] = {P14_78609, Value(42.8), Value(63.0), Value(7.1)}; call(G.glassRound_3410, undefined, t191356, uint32_t(4)); });
(void)({ const Value t191357[] = {P14_78609, Value(62.0), Value(63.0), Value(8.3), TX(166)}; call(G.glassRound_3410, undefined, t191357, uint32_t(5)); });
(void)({ const Value t191358 = P14_78609; ({ const Value t191359[] = {({ const Value t191360[] = {Value(0.6), Value(53.8), Value(14.4), Value(20.4), Value(3.0)}; call(G.rr_3402, undefined, t191360, uint32_t(5)); }), TX(1407)}; invoke(t191358, NM(169), SITE(120720), t191359, uint32_t(2)); }); });
(void)({ const Value t191361 = P14_78609; ({ const Value t191362[] = {({ const Value t191363[] = {Value(0.6), Value(53.8), Value(14.4), Value(20.4), Value(3.0)}; call(G.rr_3402, undefined, t191363, uint32_t(5)); }), Value(53.0), Value(75.0), listed({listed({Value(0.0), TX(2317), Value(0.8)}), listed({Value(0.5), TX(1407), Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.5)})})}; invoke(t191361, NM(1710), SITE(120721), t191362, uint32_t(4)); }); });
(void)({ const Value t191364 = P14_78609; ({ const Value t191365[] = {({ const Value t191366[] = {Value(1.8), Value(55.1), Value(12.0), Value(17.8), Value(2.2)}; call(G.rr_3402, undefined, t191366, uint32_t(5)); }), TX(1408)}; invoke(t191364, NM(169), SITE(120722), t191365, uint32_t(2)); }); });
for (Walk t191367(listed({Value(3.8), Value(5.8), Value(7.8), Value(9.8), Value(11.8)})); t191367.next();) { Value x_78612 = t191367.now();
(void)({ const Value t191368 = P14_78609; ({ const Value t191369[] = {glue({TX(2295), x_78612, TX(10811), x_78612, TX(10812)}), Value(0.55), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.8)}; invoke(t191368, NM(1709), SITE(120723), t191369, uint32_t(4)); }); });
}
(void)({ const Value t191370 = P14_78609; ({ const Value t191371[] = {({ const Value t191372[] = {listed({listed({Value(0.0), Value(46.0)}), listed({Value(82.0), Value(45.4), Value(1.0)}), listed({Value(84.8), Value(47.4)}), listed({Value(84.4), Value(51.4), Value(1.0)}), listed({Value(0.0), Value(53.2)})})}; call(G.hull5_3400, undefined, t191372, uint32_t(1)); }), Value(45.4), Value(53.2), listed({listed({Value(0.0), listed({Value(12.0), Value(14.0), Value(16.0)})}), listed({Value(0.6), listed({Value(32.0), Value(35.0), Value(38.0)})}), listed({Value(0.82), listed({Value(62.0), Value(66.0), Value(70.0)})}), listed({Value(1.0), listed({Value(158.0), Value(164.0), Value(168.0)})})})}; invoke(t191370, NM(192), SITE(120724), t191371, uint32_t(4)); }); });
(void)({ const Value t191373 = P14_78609; ({ const Value t191374[] = {TX(10813), Value(0.5), TX(1408), Value(0.8)}; invoke(t191373, NM(1709), SITE(120725), t191374, uint32_t(4)); }); });
(void)({ const Value t191375 = P14_78609; ({ const Value t191376[] = {({ const Value t191377[] = {listed({listed({Value(0.0), Value(41.0)}), listed({Value(80.0), Value(41.0), Value(1.0)}), listed({Value(82.0), Value(45.6), Value(1.0)}), listed({Value(0.0), Value(46.0)})})}; call(G.hull5_3400, undefined, t191377, uint32_t(1)); }), Value(41.0), Value(46.0), listed({listed({Value(0.0), TX(1621), Value(0.0)}), listed({Value(1.0), TX(1621), Value(0.7)})})}; invoke(t191375, NM(192), SITE(120726), t191376, uint32_t(4)); }); });
(void)({ const Value t191378 = P14_78609; ({ const Value t191379[] = {TX(10814), TX(1408)}; invoke(t191378, NM(169), SITE(120727), t191379, uint32_t(2)); }); });
(void)({ const Value t191380 = P14_78609; ({ const Value t191381[] = {TX(1711), TX(10815)}; invoke(t191380, NM(217), SITE(120728), t191381, uint32_t(2)); }); });
for (Walk t191382(listed({Value(36.8), Value(38.5), Value(40.2)})); t191382.next();) { Value y_78613 = t191382.now();
(void)({ const Value t191383 = P14_78609; ({ const Value t191384[] = {glue({TX(10816), y_78613, TX(9133), y_78613}), Value(0.22), listed({Value(120.0), Value(60.0), Value(14.0)}), Value(0.6)}; invoke(t191383, NM(1709), SITE(120729), t191384, uint32_t(4)); }); });
}
(void)({ const Value t191385 = P14_78609; ({ const Value t191386[] = {({ const Value t191387[] = {Value(39.2), Value(35.2), Value(15.6), Value(6.7), Value(0.7)}; call(G.rr_3402, undefined, t191387, uint32_t(5)); }), listed({Value(176.0), Value(186.0), Value(190.0)})}; invoke(t191385, NM(169), SITE(120730), t191386, uint32_t(2)); }); });
{ double x_78614 = 41.0;
for (; (x_78614 < 54.0); (void)(x_78614 = (x_78614 + 1.8))) {
(void)({ const Value t191389 = P14_78609; ({ const Value t191390[] = {glue({TX(2295), Value(x_78614), TX(10817), Value(x_78614), TX(10818)}), Value(0.25), listed({Value(110.0), Value(118.0), Value(122.0)}), Value(0.6)}; invoke(t191389, NM(1709), SITE(120731), t191390, uint32_t(4)); }); });
} }
(void)({ const Value t191391 = P14_78609; ({ const Value t191392[] = {Value(0.0), Value(42.2), Value(52.0), Value(11.0)}; invoke(t191391, NM(542), SITE(120732), t191392, uint32_t(4)); }); });
(void)({ const Value t191393 = P14_78609; ({ const Value t191394[] = {({ const Value t191395[] = {listed({listed({Value(0.0), Value(20.6)}), listed({Value(60.0), Value(20.8)}), listed({Value(72.0), Value(21.6), Value(1.0)}), listed({Value(76.1), Value(26.0)}), listed({Value(77.7), Value(31.4), Value(1.0)}), listed({Value(0.0), Value(31.4)})})}; call(G.hull5_3400, undefined, t191395, uint32_t(1)); }), Value(20.0), Value(31.4), listed({listed({Value(0.0), listed({Value(13.0), Value(15.0), Value(17.0)})}), listed({Value(0.75), listed({Value(38.0), Value(41.0), Value(44.0)})}), listed({Value(1.0), listed({Value(58.0), Value(62.0), Value(65.0)})})})}; invoke(t191393, NM(192), SITE(120733), t191394, uint32_t(4)); }); });
(void)({ const Value t191396 = P14_78609; ({ const Value t191397[] = {({ const Value t191398[] = {Value(38.0), Value(22.8), Value(19.0), Value(5.0), Value(0.6)}; call(G.rr_3402, undefined, t191398, uint32_t(5)); }), listed({Value(10.0), Value(12.0), Value(13.0)}), Value(0.8)}; invoke(t191396, NM(169), SITE(120734), t191397, uint32_t(3)); }); });
(void)({ const Value t191399 = P14_78609; ({ const Value t191400[] = {({ const Value t191401[] = {Value((-28.0)), Value(22.8), Value(56.0), Value(5.0), Value(0.6)}; call(G.rr_3402, undefined, t191401, uint32_t(5)); }), listed({Value(10.0), Value(12.0), Value(13.0)}), Value(0.8)}; invoke(t191399, NM(154), SITE(120735), t191400, uint32_t(3)); }); });
for (Walk t191402(listed({Value(24.4), Value(26.0)})); t191402.next();) { Value y_78615 = t191402.now();
(void)({ const Value t191403 = P14_78609; ({ const Value t191404[] = {glue({TX(10819), y_78615, TX(10820), y_78615}), Value(0.3), listed({Value(60.0), Value(64.0), Value(67.0)}), Value(0.6)}; invoke(t191403, NM(156), SITE(120736), t191404, uint32_t(4)); }); });
}
return undefined;
}
// front 118710
Value w13493(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79695 = c[0]; 
Value T4_79696 = ({ const Value t199518[] = {P14_79695}; call(G.top_3469, undefined, t199518, uint32_t(1)); }); Value S37_79697 = get(get(P14_79695, NM(80), SITE(123758)), NM(1025), SITE(123759));
(void)({ const Value t199519 = P14_79695; ({ const Value t199520[] = {Value(80.0), Value(30.0), Value(31.8)}; invoke(t199519, NM(513), SITE(123760), t199520, uint32_t(3)); }); });
if (!truthy(get(get(P14_79695, NM(80), SITE(123761)), NM(946), SITE(123762)))) {
{
(void)({ const Value t199521 = P14_79695; ({ const Value t199522[] = {TX(12389), T4_79696}; invoke(t199521, NM(169), SITE(123763), t199522, uint32_t(2)); }); });
Value W6_79705 = TX(12390);
(void)({ const Value t199523 = P14_79695; ({ const Value t199524[] = {W6_79705, TX(1430)}; invoke(t199523, NM(154), SITE(123764), t199524, uint32_t(2)); }); });
(void)({ const Value t199525 = P14_79695; ({ const Value t199526[] = {W6_79705, Value(84.0), Value(93.0), listed({listed({Value(0.0), TX(1400), Value(0.4)}), listed({Value(1.0), TX(1339), Value(0.3)})})}; invoke(t199525, NM(192), SITE(123765), t199526, uint32_t(4)); }); });
}
}
Value H5_79698 = ({ const Value t199527[] = {TX(12391)}; call(G.half2_3316, undefined, t199527, uint32_t(1)); });
(void)({ const Value t199528 = P14_79695; ({ const Value t199529[] = {H5_79698, T4_79696}; invoke(t199528, NM(154), SITE(123766), t199529, uint32_t(2)); }); });
(void)({ const Value t199530 = P14_79695; ({ const Value t199531[] = {H5_79698, Value(60.0), Value(79.0), listed({listed({Value(0.0), TX(1408), Value(0.3)}), listed({Value(0.6), TX(1408), Value(0.16)}), listed({Value(1.0), TX(1551), Value(0.1)})})}; invoke(t199530, NM(192), SITE(123767), t199531, uint32_t(4)); }); });
(void)({ const Value t199532 = P14_79695; ({ const Value t199533[] = {({ const Value t199534[] = {TX(12392)}; call(G.shut_3318, undefined, t199534, uint32_t(1)); }), listed({Value(15.0), Value(17.0), Value(18.0)})}; invoke(t199532, NM(169), SITE(123768), t199533, uint32_t(2)); }); });
for (Walk t199535(listed({Value(66.0), Value(72.0), Value(78.0)})); t199535.next();) { Value x_79706 = t199535.now();
(void)({ const Value t199536 = P14_79695; ({ const Value t199537[] = {glue({TX(2295), x_79706, TX(12393)}), Value(0.4), listed({Value(76.0), Value(81.0), Value(85.0)}), Value(0.7)}; invoke(t199536, NM(1709), SITE(123769), t199537, uint32_t(4)); }); });
}
Value B8_79699 = ({ const Value t199538[] = {TX(12394)}; call(G.half2_3316, undefined, t199538, uint32_t(1)); });
(void)({ const Value t199539 = P14_79695; ({ const Value t199540[] = {B8_79699, T4_79696}; invoke(t199539, NM(154), SITE(123770), t199540, uint32_t(2)); }); });
(void)({ const Value t199541 = P14_79695; ({ const Value t199542[] = {B8_79699, Value(7.0), Value(101.0), listed({listed({Value(0.0), TX(1408), Value(0.34)}), listed({Value(0.16), TX(1408), Value(0.1)}), listed({Value(0.4), TX(1408), Value(0.02)}), listed({Value(0.62), TX(1551), Value(0.12)}), listed({Value(0.66), TX(1408), Value(0.12)}), listed({Value(0.8), TX(1408), Value(0.03)}), listed({Value(1.0), TX(1551), Value(0.4)})})}; invoke(t199541, NM(192), SITE(123771), t199542, uint32_t(4)); }); });
(void)({ const Value t199543 = P14_79695; ({ const Value t199544[] = {B8_79699, Value((-100.0)), Value(100.0), listed({listed({Value(0.0), TX(1408), Value(0.3)}), listed({Value(0.07), TX(1408), Value(0.05)}), listed({Value(0.2), TX(1551), Value(0.05)}), listed({Value(0.36), TX(1408), Value(0.07)}), listed({Value(0.5), TX(1551), Value(0.05)}), listed({Value(0.64), TX(1408), Value(0.07)}), listed({Value(0.8), TX(1551), Value(0.05)}), listed({Value(0.93), TX(1408), Value(0.05)}), listed({Value(1.0), TX(1408), Value(0.3)})})}; invoke(t199543, NM(1708), SITE(123772), t199544, uint32_t(4)); }); });
Value F6_79700 = ({ const Value t199545[] = {TX(12395)}; call(G.half2_3316, undefined, t199545, uint32_t(1)); }); Value g_79701 = ({ const Value t199546[] = {TX(12396)}; call(G.half2_3316, undefined, t199546, uint32_t(1)); });
(void)({ const Value t199547[] = {P14_79695, F6_79700, g_79701, Value(64.0), Value(94.0)}; call(G.pane5_3325, undefined, t199547, uint32_t(5)); });
(void)({ const Value t199548 = P14_79695; ({ const Value t199549[] = {({ const Value t199550[] = {TX(12397)}; call(G.shut_3318, undefined, t199550, uint32_t(1)); }), Value(68.0), Value(90.0), listed({listed({Value(0.0), TX(1551), Value(0.03)}), listed({Value(1.0), TX(1551), Value(0.13)})})}; invoke(t199548, NM(192), SITE(123773), t199549, uint32_t(4)); }); });
(void)({ const Value t199551 = P14_79695; ({ const Value t199552[] = {({ const Value t199553[] = {TX(12398)}; call(G.run4_3319, undefined, t199553, uint32_t(1)); }), Value(1.0), TX(1408), Value(0.95)}; invoke(t199551, NM(156), SITE(123774), t199552, uint32_t(4)); }); });
(void)({ const Value t199554 = P14_79695; ({ const Value t199555[] = {({ const Value t199556[] = {TX(12399)}; call(G.run4_3319, undefined, t199556, uint32_t(1)); }), Value(0.3), TX(2318), Value(0.5)}; invoke(t199554, NM(156), SITE(123775), t199555, uint32_t(4)); }); });
(void)({ const Value t199557 = P14_79695; ({ const Value t199558[] = {({ const Value t199559[] = {TX(12400)}; call(G.half2_3316, undefined, t199559, uint32_t(1)); }), T4_79696}; invoke(t199557, NM(154), SITE(123776), t199558, uint32_t(2)); }); });
(void)({ const Value t199560 = P14_79695; ({ const Value t199561[] = {({ const Value t199562[] = {TX(12400)}; call(G.half2_3316, undefined, t199562, uint32_t(1)); }), Value(93.0), Value(100.0), listed({listed({Value(0.0), TX(1408), Value(0.1)}), listed({Value(1.0), TX(1551), Value(0.3)})})}; invoke(t199560, NM(192), SITE(123777), t199561, uint32_t(4)); }); });
(void)({ const Value t199563 = P14_79695; ({ const Value t199564[] = {({ const Value t199565[] = {TX(12401)}; call(G.shut_3318, undefined, t199565, uint32_t(1)); }), TX(1408), Value(0.82)}; invoke(t199563, NM(169), SITE(123778), t199564, uint32_t(3)); }); });
for (Walk t199566(listed({Value(1.0), Value((-1.0))})); t199566.next();) { Value s2_79707 = t199566.now();
{
(void)({ const Value t199567 = P14_79695; ({ const Value t199568[] = {({ const Value t199569[] = {glue({Value((num(s2_79707) * 58.0)), TX(12402), Value((num(s2_79707) * 66.0)), TX(12403), Value((num(s2_79707) * 60.0)), TX(12404), Value((num(s2_79707) * 58.0)), TX(12405), Value((num(s2_79707) * 50.0)), TX(12405), Value((num(s2_79707) * 50.0)), TX(12406)})}; call(G.shut_3318, undefined, t199569, uint32_t(1)); }), Value(24.0), Value(66.0), listed({listed({Value(0.0), TX(1408), Value(0.02)}), listed({Value(0.6), TX(1408), Value(0.1)}), listed({Value(1.0), TX(1408), Value(0.2)})})}; invoke(t199567, NM(192), SITE(123779), t199568, uint32_t(4)); }); });
}
}
(void)({ const Value t199570 = P14_79695; ({ const Value t199571[] = {({ const Value t199572[] = {TX(12407)}; call(G.run4_3319, undefined, t199572, uint32_t(1)); }), Value(0.45), TX(1408), Value(0.4)}; invoke(t199570, NM(156), SITE(123780), t199571, uint32_t(4)); }); });
Value C3_79702 = ({ const Value t199573[] = {TX(12408)}; call(G.shut_3318, undefined, t199573, uint32_t(1)); });
(void)({ const Value t199574 = P14_79695; ({ const Value t199575[] = {C3_79702, TX(1430)}; invoke(t199574, NM(169), SITE(123781), t199575, uint32_t(2)); }); });
(void)({ const Value t199576 = P14_79695; ({ const Value t199577[] = {C3_79702, Value(7.0), Value(60.0), listed({listed({Value(0.0), TX(1621), Value(0.5)}), listed({Value(0.4), TX(1400), Value(0.2)}), listed({Value(1.0), TX(1339), Value(0.1)})})}; invoke(t199576, NM(1710), SITE(123782), t199577, uint32_t(4)); }); });
if (truthy(S37_79697)) {
{
(void)({ const Value t199578 = P14_79695; ({ const Value t199579[] = {({ const Value t199580[] = {TX(12409)}; call(G.run4_3319, undefined, t199580, uint32_t(1)); }), Value(1.2), listed({Value(184.0), Value(53.0), Value(43.0)})}; invoke(t199578, NM(1709), SITE(123783), t199579, uint32_t(3)); }); });
(void)({ const Value t199581 = P14_79695; ({ const Value t199582[] = {({ const Value t199583[] = {TX(12410)}; call(G.run4_3319, undefined, t199583, uint32_t(1)); }), Value(1.1), listed({Value(190.0), Value(154.0), Value(78.0)})}; invoke(t199581, NM(1709), SITE(123784), t199582, uint32_t(3)); }); });
(void)({ const Value t199584 = P14_79695; ({ const Value t199585[] = {({ const Value t199586[] = {TX(12411)}; call(G.run4_3319, undefined, t199586, uint32_t(1)); }), Value(1.0), listed({Value(184.0), Value(53.0), Value(43.0)})}; invoke(t199584, NM(1709), SITE(123785), t199585, uint32_t(3)); }); });
}
}
Value K_79703 = ({ const Value t199587[] = {TX(12412)}; call(G.shut_3318, undefined, t199587, uint32_t(1)); });
(void)({ const Value t199588 = P14_79695; ({ const Value t199589[] = {K_79703, listed({Value(13.0), Value(14.0), Value(15.0)})}; invoke(t199588, NM(169), SITE(123786), t199589, uint32_t(2)); }); });
(void)({ const Value t199590 = P14_79695; ({ const Value t199591[] = {K_79703, Value(0.5), TX(2299), Value(0.7)}; invoke(t199590, NM(1709), SITE(123787), t199591, uint32_t(4)); }); });
(void)({ const Value t199592 = P14_79695; ({ const Value t199593[] = {K_79703, Value(11.0), Value(19.4), listed({listed({Value(0.0), TX(1551), Value(0.12)}), listed({Value(0.5), TX(1551), Value(0.0)})})}; invoke(t199592, NM(1710), SITE(123788), t199593, uint32_t(4)); }); });
Value L2_79704 = ({ const Value t199594[] = {TX(12413)}; call(G.shut_3318, undefined, t199594, uint32_t(1)); });
(void)({ const Value t199595 = P14_79695; ({ const Value t199596[] = {L2_79704, listed({Value(30.0), Value(34.0), Value(37.0)})}; invoke(t199595, NM(169), SITE(123789), t199596, uint32_t(2)); }); });
(void)({ const Value t199597 = P14_79695; ({ const Value t199598[] = {L2_79704, Value(26.0), Value(52.0), listed({listed({Value(0.0), TX(1408), Value(0.45)}), listed({Value(0.6), TX(1408), Value(0.1)}), listed({Value(1.0), TX(1551), Value(0.16)})})}; invoke(t199597, NM(1710), SITE(123790), t199598, uint32_t(4)); }); });
for (Walk t199599(listed({Value(71.8), Value(87.0)})); t199599.next();) { Value x_79708 = t199599.now();
{
(void)({ const Value t199600 = P14_79695; ({ const Value t199601[] = {({ const Value t199602[] = {x_79708, Value(39.0), Value(7.0)}; call(G.ov2_3320, undefined, t199602, uint32_t(3)); }), listed({Value(16.0), Value(18.0), Value(20.0)})}; invoke(t199600, NM(169), SITE(123791), t199601, uint32_t(2)); }); });
(void)({ const Value t199603 = P14_79695; ({ const Value t199604[] = {({ const Value t199605[] = {x_79708, Value(39.0), Value(6.4)}; call(G.ov2_3320, undefined, t199605, uint32_t(3)); }), listed({Value(150.0), Value(157.0), Value(161.0)})}; invoke(t199603, NM(169), SITE(123792), t199604, uint32_t(2)); }); });
(void)({ const Value t199606 = P14_79695; ({ const Value t199607[] = {TX(166), ({ const Value t199608[] = {x_79708, Value(39.0), Value(5.9)}; call(G.ov2_3320, undefined, t199608, uint32_t(3)); }), listed({Value(204.0), Value(210.0), Value(212.0)})}; invoke(t199606, NM(217), SITE(123793), t199607, uint32_t(3)); }); });
(void)({ const Value t199609 = P14_79695; ({ const Value t199610[] = {({ const Value t199611[] = {x_79708, Value(39.0), Value(5.9)}; call(G.ov2_3320, undefined, t199611, uint32_t(3)); }), Value(33.0), Value(45.0), listed({listed({Value(0.0), TX(1408), Value(0.3)}), listed({Value(0.6), TX(1551), Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.3)})})}; invoke(t199609, NM(1710), SITE(123794), t199610, uint32_t(4)); }); });
(void)({ const Value t199612 = P14_79695; ({ const Value t199613[] = {glue({TX(2295), Value((num(x_79708) - 3.0)), TX(12414), x_79708, TX(12415), add(x_79708, Value(3.0)), TX(12416)}), Value(0.25), TX(2318), Value(0.5)}; invoke(t199612, NM(1709), SITE(123795), t199613, uint32_t(4)); }); });
}
}
(void)({ const Value t199614 = P14_79695; ({ const Value t199615[] = {TX(1711), ({ const Value t199616[] = {Value(76.0), Value(28.0), Value(7.0), Value(2.4), Value(0.6)}; call(G.box5_3321, undefined, t199616, uint32_t(5)); }), listed({Value(200.0), Value(122.0), Value(40.0)})}; invoke(t199614, NM(217), SITE(123796), t199615, uint32_t(3)); }); });
(void)({ const Value t199617 = P14_79695; ({ const Value t199618[] = {({ const Value t199619[] = {TX(12417)}; call(G.shut_3318, undefined, t199619, uint32_t(1)); }), Value(42.0), Value(50.0), listed({listed({Value(0.0), TX(1551), Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.16)})})}; invoke(t199617, NM(1710), SITE(123797), t199618, uint32_t(4)); }); });
(void)({ const Value t199620 = P14_79695; ({ const Value t199621[] = {L2_79704, Value(0.5), TX(1408), Value(0.85)}; invoke(t199620, NM(1709), SITE(123798), t199621, uint32_t(4)); }); });
(void)({ const Value t199622 = P14_79695; ({ const Value t199623[] = {({ const Value t199624[] = {TX(12418)}; call(G.half2_3316, undefined, t199624, uint32_t(1)); }), T4_79696}; invoke(t199622, NM(154), SITE(123799), t199623, uint32_t(2)); }); });
(void)({ const Value t199625 = P14_79695; ({ const Value t199626[] = {({ const Value t199627[] = {TX(12419)}; call(G.half2_3316, undefined, t199627, uint32_t(1)); }), Value(7.0), Value(16.0), listed({listed({Value(0.0), TX(1408), Value(0.6)}), listed({Value(1.0), TX(1408), Value(0.1)})})}; invoke(t199625, NM(192), SITE(123800), t199626, uint32_t(4)); }); });
(void)({ const Value t199628 = P14_79695; ({ const Value t199629[] = {({ const Value t199630[] = {TX(12420)}; call(G.half2_3316, undefined, t199630, uint32_t(1)); }), TX(1408)}; invoke(t199628, NM(154), SITE(123801), t199629, uint32_t(2)); }); });
(void)({ const Value t199631 = P14_79695; ({ const Value t199632[] = {({ const Value t199633[] = {Value((-34.0)), Value(21.0), Value(2.2), Value(1.6)}; call(G.ov2_3320, undefined, t199633, uint32_t(4)); }), listed({Value(168.0), Value(28.0), Value(26.0)})}; invoke(t199631, NM(154), SITE(123802), t199632, uint32_t(2)); }); });
(void)({ const Value t199634 = P14_79695; ({ const Value t199635[] = {({ const Value t199636[] = {Value((-34.0)), Value(21.0), Value(1.1), Value(0.8)}; call(G.ov2_3320, undefined, t199636, uint32_t(4)); }), TX(1408)}; invoke(t199634, NM(154), SITE(123803), t199635, uint32_t(2)); }); });
return undefined;
}
// add9 120441
Value w13654(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value s2_80436 = c.fn->held_()[0]; const Value T4_80439 = c.fn->held_()[1]; const Value w_80441 = c.fn->held_()[2]; const Value eye3_80440 = c.fn->held_()[3]; const Value A3_80434 = c.fn->held_()[4]; const Value l_80442 = c.fn->held_()[5];  Value id_80448 = c[0]; Value X_80449 = c[1]; Value z_80450 = c[2]; Value wide3_80451 = c[3]; Value up6_80452 = c[4]; Value down5_80453 = c[5]; Value paint4_80454 = c[6]; Value still11_80455 = c[7]; 
double d2_80456 = (num(X_80449) - num(s2_80436));
if (((d2_80456 < (-5.0)) || (d2_80456 > G.FAR9_3525))) {
return undefined;
}
Value q2_80457 = ({ const Value t202203 = get(self, NM(524), SITE(125061)); ({ const Value t202204[] = {id_80448}; invoke(t202203, NM(147), SITE(125062), t202204, uint32_t(1)); }); });
if (!truthy(q2_80457)) {
(void)({ const Value t202205 = get(self, NM(524), SITE(125063)); ({ const Value t202206[] = {id_80448, (q2_80457 = made(SHAPE(1925), {Value(1000000000.0), null, z_80450}))}; invoke(t202205, NM(150), SITE(125064), t202206, uint32_t(2)); }); });
}
(void)({ Value t202208 = q2_80457; ({ const Value t202207 = get(self, NM(86), SITE(125065)); set(t202208, NM(907), t202207, SITE(125066)); t202207; }); });
(void)({ const Value t202209 = X_80449; set(q2_80457, NM(76), t202209, SITE(125067)); t202209; });
if ((std::fabs((num(z_80450) - num(get(q2_80457, NM(74), SITE(125068))))) > 0.004)) {
{
(void)({ Value t202211 = q2_80457; ({ const double t202210 = (less(z_80450, get(q2_80457, NM(74), SITE(125069)), 1) ? (-1.0) : 1.0); set(t202211, NM(479), Value(t202210), SITE(125070)); t202210; }); });
(void)({ const Value t202212 = z_80450; set(q2_80457, NM(74), t202212, SITE(125071)); t202212; });
}
}
Value p_80458 = ({ const Value t202213 = T4_80439; ({ const Value t202214[] = {X_80449, Value(object())}; invoke(t202213, NM(6), SITE(125072), t202214, uint32_t(2)); }); }); double o_80459 = (30.0 - num(z_80450));
(void)({ Value t202217 = q2_80457; ({ const Value t202216 = ({ Value t202215 = get(p_80458, NM(0), SITE(125073)); add(t202215, Value((std::cos(num(get(p_80458, NM(100), SITE(125074)))) * o_80459))); }); set(t202217, NM(0), t202216, SITE(125075)); t202216; }); });
(void)({ Value t202221 = q2_80457; ({ const Value t202220 = ({ const Value t202218 = w_80441; ({ const Value t202219[] = {X_80449}; invoke(t202218, NM(338), SITE(125076), t202219, uint32_t(1)); }); }); set(t202221, NM(33), t202220, SITE(125077)); t202220; }); });
(void)({ Value t202224 = q2_80457; ({ const Value t202223 = ({ Value t202222 = get(p_80458, NM(74), SITE(125078)); add(t202222, Value((std::sin(num(get(p_80458, NM(100), SITE(125079)))) * o_80459))); }); set(t202224, NM(32), t202223, SITE(125080)); t202223; }); });
(void)({ Value t202229 = q2_80457; ({ const double t202228 = Jmax(3.0, ({ double t202227 = ({ Value t202225 = get(q2_80457, NM(0), SITE(125081)); (num(t202225) - num(element(eye3_80440, 0.0))); }); Jhypot(t202227, ({ Value t202226 = get(q2_80457, NM(32), SITE(125082)); (num(t202226) - num(element(eye3_80440, 2.0))); })); })); set(t202229, NM(305), Value(t202228), SITE(125083)); t202228; }); });
(void)({ const Value t202230 = global(NM(2), SITE(125084)); ({ const Value t202231[] = {q2_80457, made(SHAPE(1926), {wide3_80451, up6_80452, down5_80453, paint4_80454, still11_80455})}; invoke(t202230, NM(400), SITE(125085), t202231, uint32_t(2)); }); });
({ const Value t202232 = q2_80457; const Value t202234 = get(t202232, NM(1143), SITE(125086)); const double t202235 = (num(t202234) + 1.0); set(t202232, NM(1143), Value(t202235), SITE(125087)); t202235; });
(void)({ Value t202238 = q2_80457; ({ const double t202237 = ({ double t202236 = (Jmax(num(up6_80452), num(wide3_80451)) / num(get(q2_80457, NM(305), SITE(125088)))); (t202236 * num(get(get(A3_80434, NM(596), SITE(125089)), NM(338), SITE(125090)))); }); set(t202238, NM(1723), Value(t202237), SITE(125091)); t202237; }); });
(void)({ const Value t202239 = l_80442; ({ const Value t202240[] = {q2_80457}; invoke(t202239, NM(5), SITE(125092), t202240, uint32_t(1)); }); });
return q2_80457;
}
// at 120788
Value w13696(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_80698 = c[0]; Value o_80699 = c[1]; Value h4_80700 = c[2]; 
Value A3_80701 = get(self, NM(1353), SITE(125427)); Value p_80702 = ({ const Value t202642 = get(A3_80701, NM(1405), SITE(125428)); ({ const Value t202643[] = {s2_80698, ({ const Value t202645 = self; Value t202644 = get(t202645, NM(3024), SITE(125429)); if (!truthy(t202644)) { t202644 = Value(object()); set(t202645, NM(3024), t202644, SITE(125430)); } t202644; })}; invoke(t202642, NM(6), SITE(125431), t202643, uint32_t(2)); }); }); Value e_80703 = get(A3_80701, NM(772), SITE(125432));
return listed({Value(({ Value t202647 = ({ Value t202646 = get(p_80702, NM(0), SITE(125433)); add(t202646, Value((std::cos(num(get(p_80702, NM(100), SITE(125434)))) * num(o_80699)))); }); (num(t202647) - num(element(e_80703, 0.0))); })), Value(({ Value t202648 = add(get(p_80702, NM(33), SITE(125435)), h4_80700); (num(t202648) - num(element(e_80703, 1.0))); })), Value(({ Value t202650 = ({ Value t202649 = get(p_80702, NM(74), SITE(125436)); add(t202649, Value((std::sin(num(get(p_80702, NM(100), SITE(125437)))) * num(o_80699)))); }); (num(t202650) - num(element(e_80703, 2.0))); }))});
}
// THROW 121306
Value w13730(const Call& c) { (void)c;     Value attr_81034 = c[0]; Value body3_81035 = c[1]; Value cut3_81036 = c[2]; 
return listed({glue({TX(12615), attr_81034, TX(12621), body3_81035, TX(12622)}), glue({TX(12623), cut3_81036, TX(12624)})});
}
// function 121858
Value w13773(const Call& c) { (void)c;   const double day17_81315 = num(c.fn->held_()[0]);  Value v_81326 = c[0]; 
return Value((num(v_81326) * (0.62 + (0.38 * day17_81315))));
}
// stamp 122015
Value w13789(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value K_81407 = c[0]; 
(void)({ const Value t204497 = ({ const Value t204496[] = {get(self, NM(32), SITE(127019))}; call(G.heavenOf_1258, undefined, t204496, uint32_t(1)); }); ({ const Value t204498[] = {K_81407}; invoke(t204497, NM(1193), SITE(127020), t204498, uint32_t(1)); }); });
return K_81407;
}
// roll 123875
Value w13997(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value col_82557 = c[0]; Value t207267 = c[1]; if (t207267.undef()) t207267 = Value(4.0); Value h4_82558 = t207267; Value t207268 = c[2]; if (t207268.undef()) t207268 = Value(0.75); Value a2_82559 = t207268; 
(void)({ const Value t207269 = self; ({ const Value t207270[] = {({ const Value t207271 = self; ({ const Value t207272[] = {Value(0.0), h4_82558}; invoke(t207271, NM(1175), SITE(129487), t207272, uint32_t(2)); }); }), listed({listed({Value(0.0), col_82557, Value(0.0)}), listed({Value(0.55), col_82557, Value((num(a2_82559) * 0.35))}), listed({Value(1.0), col_82557, a2_82559})})}; invoke(t207269, NM(192), SITE(129488), t207270, uint32_t(2)); }); });
return undefined;
}
// door 124014
Value w14023(const Call& c) { Globals& G = *now_; (void)c;     Value D9_82682 = c[0]; 
(void)({ const Value t207546 = D9_82682; ({ const Value t207547[] = {TX(12747), Value(0.4), TX(1408), Value(0.7)}; invoke(t207546, NM(156), SITE(129653), t207547, uint32_t(4)); }); });
(void)({ const Value t207548 = D9_82682; ({ const Value t207549[] = {({ const Value t207550 = D9_82682; ({ const Value t207551[] = {Value(14.0), Value(8.4), Value(27.0), Value(14.4), Value(2.9)}; invoke(t207550, NM(204), SITE(129654), t207551, uint32_t(5)); }); }), TX(1408)}; invoke(t207548, NM(154), SITE(129655), t207549, uint32_t(2)); }); });
(void)({ const Value t207552 = D9_82682; ({ const Value t207553[] = {({ const Value t207554 = D9_82682; ({ const Value t207555[] = {Value(14.0), Value(8.4), Value(27.0), Value(14.4), Value(2.9)}; invoke(t207554, NM(204), SITE(129656), t207555, uint32_t(5)); }); }), Value(0.35), listed({Value(96.0), Value(100.0), Value(103.0)}), Value(0.6)}; invoke(t207552, NM(306), SITE(129657), t207553, uint32_t(4)); }); });
(void)({ const Value t207556 = D9_82682; ({ const Value t207557[] = {({ const Value t207558 = D9_82682; ({ const Value t207559[] = {Value(15.6), Value(9.8), Value(23.0), Value(12.8), Value(1.4)}; invoke(t207558, NM(204), SITE(129658), t207559, uint32_t(5)); }); }), TX(1407), Value(0.85), Value(1.2)}; invoke(t207556, NM(154), SITE(129659), t207557, uint32_t(4)); }); });
(void)({ const Value t207560 = D9_82682; ({ const Value t207561[] = {({ const Value t207562 = D9_82682; ({ const Value t207563[] = {Value(23.8), Value(10.4), Value(25.8), Value(12.6), Value(0.6)}; invoke(t207562, NM(204), SITE(129660), t207563, uint32_t(5)); }); }), TX(22), Value(0.8), Value(1.2)}; invoke(t207560, NM(154), SITE(129661), t207561, uint32_t(4)); }); });
(void)({ const Value t207564 = D9_82682; ({ const Value t207565[] = {TX(12748), Value(2.8), listed({Value(18.0), Value(20.0), Value(21.0)}), Value(1.0), Value(5.0)}; invoke(t207564, NM(156), SITE(129662), t207565, uint32_t(5)); }); });
(void)({ const Value t207566 = D9_82682; ({ const Value t207567[] = {TX(12749), Value(0.5), listed({Value(104.0), Value(108.0), Value(111.0)}), Value(0.7), Value(5.0)}; invoke(t207566, NM(156), SITE(129663), t207567, uint32_t(5)); }); });
(void)({ const Value t207568 = D9_82682; ({ const Value t207569[] = {TX(12750), Value(0.4), TX(1408), Value(0.7)}; invoke(t207568, NM(306), SITE(129664), t207569, uint32_t(4)); }); });
(void)({ const Value t207570[] = {D9_82682, Value(2.4), Value(31.0), Value(6.0)}; call(G.speaker_3645, undefined, t207570, uint32_t(4)); });
return undefined;
}
// door 124166
Value w14030(const Call& c) { (void)c;     Value D9_82698 = c[0]; 
(void)({ const Value t207716 = D9_82698; ({ const Value t207717[] = {TX(12777), Value(0.5), TX(1408), Value(0.7)}; invoke(t207716, NM(156), SITE(129734), t207717, uint32_t(4)); }); });
(void)({ const Value t207718 = D9_82698; ({ const Value t207719[] = {TX(12778), listed({Value(122.0), Value(112.0), Value(92.0)})}; invoke(t207718, NM(154), SITE(129735), t207719, uint32_t(2)); }); });
(void)({ const Value t207720 = D9_82698; ({ const Value t207721[] = {TX(12778), listed({listed({Value(0.0), TX(1551), Value(0.08)}), listed({Value(0.5), TX(1551), Value(0.0)}), listed({Value(1.0), TX(1408), Value(0.35)})})}; invoke(t207720, NM(192), SITE(129736), t207721, uint32_t(2)); }); });
(void)({ const Value t207722 = D9_82698; ({ const Value t207723[] = {TX(12778), Value(0.4), TX(1408), Value(0.7)}; invoke(t207722, NM(306), SITE(129737), t207723, uint32_t(4)); }); });
(void)({ const Value t207724 = D9_82698; ({ const Value t207725[] = {({ const Value t207726 = D9_82698; ({ const Value t207727[] = {Value(13.0), Value(9.6), Value(26.0), Value(14.4), Value(1.0)}; invoke(t207726, NM(204), SITE(129738), t207727, uint32_t(5)); }); }), listed({Value(18.0), Value(20.0), Value(21.0)})}; invoke(t207724, NM(154), SITE(129739), t207725, uint32_t(2)); }); });
(void)({ const Value t207728 = D9_82698; ({ const Value t207729[] = {({ const Value t207730 = D9_82698; ({ const Value t207731[] = {Value(14.6), Value(10.8), Value(24.0), Value(13.0), Value(0.7)}; invoke(t207730, NM(204), SITE(129740), t207731, uint32_t(5)); }); }), listed({Value(58.0), Value(62.0), Value(65.0)}), Value(1.0), Value(1.5)}; invoke(t207728, NM(154), SITE(129741), t207729, uint32_t(4)); }); });
(void)({ const Value t207732 = D9_82698; ({ const Value t207733[] = {TX(12779), listed({Value(26.0), Value(28.0), Value(30.0)}), Value(1.0), Value(4.0)}; invoke(t207732, NM(154), SITE(129742), t207733, uint32_t(4)); }); });
(void)({ const Value t207734 = D9_82698; ({ const Value t207735[] = {TX(12780), Value(0.5), listed({Value(104.0), Value(109.0), Value(113.0)}), Value(0.5), Value(4.0)}; invoke(t207734, NM(156), SITE(129743), t207735, uint32_t(5)); }); });
(void)({ const Value t207736 = D9_82698; ({ const Value t207737[] = {({ const Value t207738 = D9_82698; ({ const Value t207739[] = {Value(6.0), Value(32.0), Value(6.6)}; invoke(t207738, NM(40), SITE(129744), t207739, uint32_t(3)); }); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t207736, NM(154), SITE(129745), t207737, uint32_t(2)); }); });
(void)({ const Value t207740 = D9_82698; ({ const Value t207741[] = {({ const Value t207742 = D9_82698; ({ const Value t207743[] = {Value(6.0), Value(32.0), Value(6.6)}; invoke(t207742, NM(40), SITE(129746), t207743, uint32_t(3)); }); }), Value(0.4), TX(2318), Value(0.35)}; invoke(t207740, NM(306), SITE(129747), t207741, uint32_t(4)); }); });
(void)({ const Value t207744 = D9_82698; ({ const Value t207745[] = {TX(12781), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t207744, NM(154), SITE(129748), t207745, uint32_t(2)); }); });
(void)({ const Value t207746 = D9_82698; ({ const Value t207747[] = {TX(12781), Value(0.35), TX(1408), Value(0.7)}; invoke(t207746, NM(306), SITE(129749), t207747, uint32_t(4)); }); });
return undefined;
}
// wheelAt 125596
Value w14136(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_83036 = c[0]; 
Value C3_83037 = get(element(G.ENDS_3497, i_83036), NM(3150), SITE(130626)); Value w_83038 = get(C3_83037, NM(513), SITE(130627));
if (truthy(get(element(G.ENDS_3497, i_83036), NM(605), SITE(130628)))) {
return get(w_83038, NM(33), SITE(130629));
}
Value D9_83039 = ({ const Value t209461[] = {i_83036, C3_83037}; call(G.chief_3633, undefined, t209461, uint32_t(2)); });
if (truthy(get(D9_83039, NM(513), SITE(130630)))) {
return Value(({ Value t209464 = get(w_83038, NM(33), SITE(130631)); Jmin(num(t209464), num(({ const Value t209462[] = {i_83036, get(w_83038, NM(0), SITE(130632)), add(get(w_83038, NM(97), SITE(130633)), Value(1.4)), ({ const Value t209463 = get(w_83038, NM(2798), SITE(130634)); truthy(t209463) ? t209463 : Value(1.0); })}; call(G.under6_3632, undefined, t209462, uint32_t(4)); }))); }));
}
double off3_83040 = std::fabs(({ Value t209465 = get(D9_83039, NM(0), SITE(130635)); (num(t209465) - num(get(w_83038, NM(0), SITE(130636)))); })); double dip2_83041 = ({ Value t209467 = get(w_83038, NM(97), SITE(130637)); (num(t209467) - std::sqrt(Jmax(0.0, (({ Value t209466 = get(w_83038, NM(97), SITE(130638)); (num(t209466) * num(get(w_83038, NM(97), SITE(130639)))); }) - (off3_83040 * off3_83040))))); });
return Value(({ Value t209474 = get(w_83038, NM(33), SITE(130640)); Value t209475 = ({ const Value t209468[] = {i_83036, get(w_83038, NM(0), SITE(130641)), add(get(w_83038, NM(97), SITE(130642)), Value(1.4)), ({ const Value t209469 = get(w_83038, NM(2798), SITE(130643)); truthy(t209469) ? t209469 : Value(1.0); })}; call(G.under6_3632, undefined, t209468, uint32_t(4)); }); Jmin(Jmin(num(t209474), num(t209475)), num((less(Value(off3_83040), get(w_83038, NM(97), SITE(130649)), 0) ? Value(({ double t209473 = ({ Value t209470 = get(D9_83039, NM(33), SITE(130644)); (num(t209470) - (num(get(D9_83039, NM(97), SITE(130645))) * 1.12)); }); (t209473 + ({ double t209472 = (dip2_83041 - num(get(w_83038, NM(97), SITE(130646)))); (t209472 * num(({ const Value t209471 = get(w_83038, NM(2798), SITE(130647)); truthy(t209471) ? t209471 : Value(1.0); }))); })); })) : get(w_83038, NM(33), SITE(130648))))); }));
}
// step 125718
Value w14150(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_83100 = c[0]; 
const Value t209648 = self; needObject(t209648); Value D9_83101 = get(t209648, NM(827), SITE(130864)); double dt_83102 = Jmin(0.1, num(get(q2_83100, NM(2273), SITE(130865)))); double v_83103 = std::fabs(num(({ const Value t209649 = get(q2_83100, NM(141), SITE(130866)); truthy(t209649) ? t209649 : Value(0.0); }))); Value fall2_83104 = ({ const Value t209650[] = {({ Value t209653 = ({ const Value t209651 = get(q2_83100, NM(69), SITE(130867)); truthy(t209651) ? t209651 : Value(0.0); }); add(t209653, Value((0.55 * num(({ const Value t209652 = get(q2_83100, NM(201), SITE(130868)); truthy(t209652) ? t209652 : Value(0.0); }))))); })}; call(G.clamp13_3681, undefined, t209650, uint32_t(1)); }); double much2_83105 = (num(fall2_83104) * (0.45 + (v_83103 / 24.0)));
(void)({ const Value t209654 = self; const Value t209656 = get(t209654, NM(463), SITE(130869)); const Value t209657 = add(t209656, Value(({ double t209658 = (num(fall2_83104) - num(get(self, NM(463), SITE(130870)))); (t209658 * (1.0 - std::exp(((-dt_83102) / (less(fall2_83104, get(self, NM(463), SITE(130871)), 1) ? 0.8 : 2.5))))); }))); set(t209654, NM(463), t209657, SITE(130872)); t209657; });
(void)({ const Value t209659 = self; const Value t209661 = get(t209659, NM(2524), SITE(130873)); const Value t209662 = add(t209661, Value(((dt_83102 * much2_83105) * 420.0))); set(t209659, NM(2524), t209662, SITE(130874)); t209662; });
while (less(get(self, NM(2524), SITE(130875)), Value(1.0), 3)) {
{
({ const Value t209663 = self; const Value t209665 = get(t209663, NM(2524), SITE(130876)); const double t209666 = (num(t209665) - 1.0); set(t209663, NM(2524), Value(t209666), SITE(130877)); t209666; });
double i_83108 = (num(get(self, NM(86), SITE(130878))) * 6.0);
(void)({ const double t209668 = ({ Value t209667 = add(get(self, NM(86), SITE(130879)), Value(1.0)); Jmod(num(t209667), G.N6_3683); }); set(self, NM(86), Value(t209668), SITE(130880)); t209668; });
double r_83109 = chance();
(void)({ const double t209672 = ({ double t209671 = G.X0_3684; (t209671 + ({ double t209670 = chance(); (t209670 * ({ double t209669 = G.X1_3685; (t209669 - G.X0_3684); })); })); }); put(D9_83101, Value(i_83108), Value(t209672)); t209672; });
(void)({ const double t209676 = ({ double t209675 = G.Y0_3686; (t209675 + ({ double t209674 = chance(); (t209674 * ({ double t209673 = G.Y1_3687; (t209673 - G.Y0_3686); })); })); }); put(D9_83101, Value((i_83108 + 1.0)), Value(t209676)); t209676; });
(void)({ const double t209677 = ((0.19 + ((((0.4 * r_83109) * r_83109) * r_83109) * r_83109)) + (0.15 * chance())); put(D9_83101, Value((i_83108 + 2.0)), Value(t209677)); t209677; });
(void)({ const double t209678 = chance(); put(D9_83101, Value((i_83108 + 3.0)), Value(t209678)); t209678; });
(void)({ const double t209679 = 0.001; put(D9_83101, Value((i_83108 + 4.0)), Value(t209679)); t209679; });
(void)({ const double t209680 = 0.0; put(D9_83101, Value((i_83108 + 5.0)), Value(t209680)); t209680; });
}
}
if (less(get(self, NM(2524), SITE(130881)), Value(40.0), 1)) {
(void)({ const double t209681 = 0.0; set(self, NM(2524), Value(t209681), SITE(130882)); t209681; });
}
double up6_83106 = ((30.0 * Jpow((v_83103 / 25.0), 2.0)) - 9.0);
{ double i_83110 = 0.0;
for (; ({ double t209683 = i_83110; (t209683 < (G.N6_3683 * 6.0)); }); (void)(i_83110 = (i_83110 + 6.0))) {
if (less(element(D9_83101, (i_83110 + 2.0)), Value(0.0), 1)) {
{
(void)({ const Value t209684 = D9_83101; const Value t209685 = Value((i_83110 + 4.0)); const Value t209686 = element(t209684, t209685); const Value t209687 = add(t209686, Value(dt_83102)); put(t209684, t209685, t209687); t209687; });
Value r_83111 = element(D9_83101, (i_83110 + 2.0)); Value loose3_83112 = ({ const Value t209688[] = {Value((num(r_83111) * (1.0 + (std::fabs(up6_83106) / 34.0)))), Value(0.34), Value(0.75)}; call(G.ease6_3682, undefined, t209688, uint32_t(3)); });
if (less(loose3_83112, Value(0.0), 1)) {
{
double w_83113 = ({ double t209690 = (({ double t209689 = (up6_83106 * num(loose3_83112)); (t209689 * (1.0 + (0.7 * num(element(D9_83101, (i_83110 + 3.0)))))); }) * dt_83102); (t209690 * (1.0 + (2.2 * num(r_83111)))); });
(void)({ const Value t209691 = D9_83101; const Value t209692 = Value((i_83110 + 1.0)); const Value t209693 = element(t209691, t209692); const Value t209694 = add(t209693, Value(w_83113)); put(t209691, t209692, t209694); t209694; });
(void)({ const Value t209695 = D9_83101; const Value t209696 = Value(i_83110); const Value t209697 = element(t209695, t209696); const Value t209698 = add(t209697, Value(({ double t209700 = ((std::sin(({ double t209699 = (num(element(D9_83101, (i_83110 + 1.0))) * 1.3); (t209699 + (num(element(D9_83101, (i_83110 + 3.0))) * 40.0)); })) * std::fabs(w_83113)) * 0.22); (t209700 + ((num(element(D9_83101, i_83110)) * 0.006) * Jmax(0.0, w_83113))); }))); put(t209695, t209696, t209698); t209698; });
(void)({ double t209703 = (i_83110 + 5.0); ({ const Value t209702 = ({ const Value t209701[] = {Value(((w_83113 / Jmax(dt_83102, 0.001)) * 0.03)), Value((-1.5)), Value(1.5)}; call(G.clamp13_3681, undefined, t209701, uint32_t(3)); }); put(D9_83101, Value(t209703), t209702); t209702; }); });
(void)({ const Value t209704 = D9_83101; const Value t209705 = Value((i_83110 + 2.0)); const Value t209706 = element(t209704, t209705); const double t209707 = (num(t209706) - (std::fabs(w_83113) * 0.0035)); put(t209704, t209705, Value(t209707)); t209707; });
}
} else {
(void)({ const double t209708 = 0.0; put(D9_83101, Value((i_83110 + 5.0)), Value(t209708)); t209708; });
}
if ((((({ Value t209709 = element(D9_83101, (i_83110 + 1.0)); less(t209709, Value((G.Y1_3687 + 2.0)), 1); }) || ({ Value t209710 = element(D9_83101, (i_83110 + 1.0)); less(t209710, Value((G.Y0_3686 - 3.0)), 0); })) || less(element(D9_83101, (i_83110 + 4.0)), Value(26.0), 1)) || (less(element(D9_83101, (i_83110 + 2.0)), Value(0.1), 0) && less(element(D9_83101, (i_83110 + 4.0)), Value(8.0), 1)))) {
(void)({ const double t209711 = 0.0; put(D9_83101, Value((i_83110 + 2.0)), Value(t209711)); t209711; });
}
}
}
} }
if (!truthy(get(self, NM(886), SITE(130883)))) {
{
(void)({ const Value t209712 = self; const Value t209714 = get(t209712, NM(433), SITE(130884)); const double t209715 = (num(t209714) - dt_83102); set(t209712, NM(433), Value(t209715), SITE(130885)); t209715; });
if ((less(get(self, NM(463), SITE(130886)), Value(0.03), 1) && less(get(self, NM(433), SITE(130887)), Value(0.0), 2))) {
(void)({ const double t209716 = 1.0; set(self, NM(886), Value(t209716), SITE(130888)); t209716; });
}
}
}
Value was_83107 = get(self, NM(6), SITE(130889));
if (truthy(get(self, NM(886), SITE(130890)))) {
{
double T4_83114 = (less(get(self, NM(463), SITE(130891)), Value(0.5), 1) ? 0.95 : 1.35);
(void)({ const Value t209718 = add(({ const Value t209717 = get(self, NM(93), SITE(130892)); truthy(t209717) ? t209717 : Value(0.0); }), Value((dt_83102 / T4_83114))); set(self, NM(93), t209718, SITE(130893)); t209718; });
if (less(get(self, NM(93), SITE(130894)), Value(1.0), 3)) {
{
(void)({ const double t209719 = 0.0; set(self, NM(93), Value(t209719), SITE(130895)); t209719; });
(void)({ const double t209720 = 0.0; set(self, NM(6), Value(t209720), SITE(130896)); t209720; });
(void)({ const double t209721 = 0.0; set(self, NM(886), Value(t209721), SITE(130897)); t209721; });
(void)({ const double t209722 = (less(get(self, NM(463), SITE(130899)), Value(0.22), 1) ? 0.0 : (1.2 + (14.0 * (0.22 - num(get(self, NM(463), SITE(130898))))))); set(self, NM(433), Value(t209722), SITE(130900)); t209722; });
}
} else {
(void)({ const double t209724 = (0.5 - (0.5 * std::cos(({ Value t209723 = get(self, NM(93), SITE(130901)); (num(t209723) * G.TAU56_3688); })))); set(self, NM(6), Value(t209724), SITE(130902)); t209724; });
}
}
}
if (!equal(get(self, NM(6), SITE(130903)), was_83107)) {
{
double a2_83115 = (Jmin(num(get(self, NM(6), SITE(130904))), num(was_83107)) - 0.004); double b_83116 = (Jmax(num(get(self, NM(6), SITE(130905))), num(was_83107)) + 0.004);
for (Walk t209725(({ const Value t209727 = self; ({ const Value t209728[] = {get(q2_83100, NM(77), SITE(130906))}; invoke(t209727, NM(1074), SITE(130907), t209728, uint32_t(1)); }); })); t209725.next();) { const Value t209726 = listOf(t209725.now()); Value fx2_83117 = element(t209726, 0.0); Value fy2_83118 = element(t209726, 1.0); Value r0_83119 = element(t209726, 2.0); Value r12_83120 = element(t209726, 3.0); Value dir_83121 = element(t209726, 4.0); Value u0_83122 = element(t209726, 5.0); Value u1_83123 = element(t209726, 6.0);
{
double lo_83124 = ({ Value t209729 = add(u0_83122, Value(((num(u1_83123) - num(u0_83122)) * a2_83115))); (num(t209729) * G.RAD9_3689); }); double hi_83125 = ({ Value t209730 = add(u0_83122, Value(((num(u1_83123) - num(u0_83122)) * b_83116))); (num(t209730) * G.RAD9_3689); });
{ double i_83126 = 0.0;
for (; ({ double t209732 = i_83126; (t209732 < (G.N6_3683 * 6.0)); }); (void)(i_83126 = (i_83126 + 6.0))) {
if (less(element(D9_83101, (i_83126 + 2.0)), Value(0.0), 1)) {
{
double x_83127 = ((num(element(D9_83101, i_83126)) - num(fx2_83117)) * num(dir_83121)); double y_83128 = (num(element(D9_83101, (i_83126 + 1.0))) - num(fy2_83118)); double d_83129 = Jhypot(x_83127, y_83128);
if ((less(Value(d_83129), r0_83119, 0) || less(Value(d_83129), r12_83120, 1))) {
continue;
}
double w_83130 = std::atan2(y_83128, x_83127);
if (((w_83130 >= lo_83124) && (w_83130 <= hi_83125))) {
(void)({ const double t209733 = 0.0; put(D9_83101, Value((i_83126 + 2.0)), Value(t209733)); t209733; });
}
}
}
} }
}
}
}
}
return undefined;
}
// wheel 126078
Value w14238(const Call& c) { Globals& G = *now_; (void)c;      
return G.wheel4_3716;
}
// function 127244
Value w14385(const Call& c) { (void)c;   const double L2_83671 = num(c.fn->held_()[0]); const Value R3_83669 = c.fn->held_()[1];  Value p2_83673 = c[0]; 
{ double a2_83674 = (-0.2);
for (; (a2_83674 < L2_83671); (void)(a2_83674 = (a2_83674 + 0.5))) {
(void)({ const Value t211103 = p2_83673; ({ const Value t211104[] = {Value(a2_83674), Value((0.3 + (num(call(R3_83669, undefined, nullptr, uint32_t(0))) * 0.35))), Value(0.45), TX(13214), Value(0.0)}; invoke(t211103, NM(80), SITE(131718), t211104, uint32_t(5)); }); });
} }
(void)({ const Value t211105 = p2_83673; ({ const Value t211106[] = {Value(0.0), Value(0.0), Value(L2_83671), Value(0.42), TX(13215), Value(0.0)}; invoke(t211105, NM(97), SITE(131719), t211106, uint32_t(6)); }); });
(void)({ const Value t211107 = p2_83673; ({ const Value t211108[] = {Value(0.0), Value(0.1), Value(L2_83671), Value(0.24), TX(2464), Value(0.0)}; invoke(t211107, NM(97), SITE(131720), t211108, uint32_t(6)); }); });
(void)({ const Value t211109 = p2_83673; ({ const Value t211110[] = {Value(0.0), Value(0.16), Value(L2_83671), Value(0.03), TX(2404), Value(0.0)}; invoke(t211109, NM(97), SITE(131721), t211110, uint32_t(6)); }); });
(void)({ const Value t211111 = p2_83673; ({ const Value t211112[] = {Value((L2_83671 * 0.3)), Value(0.3), Value(function(w14386, "", 1, {}, 2))}; invoke(t211111, NM(404), SITE(131722), t211112, uint32_t(3)); }); });
(void)({ const Value t211113 = p2_83673; ({ const Value t211114[] = {Value((L2_83671 - 1.0)), Value(0.3), Value(function(w14387, "", 1, {}, 2))}; invoke(t211113, NM(404), SITE(131723), t211114, uint32_t(3)); }); });
for (Walk t211115(listed({Value(0.4), Value((L2_83671 * 0.55)), Value((L2_83671 - 0.3))})); t211115.next();) { Value a2_83678 = t211115.now();
(void)({ const Value t211116 = p2_83673; ({ const Value t211117[] = {a2_83678, Value(0.3), Value(function(w14388, "", 1, {}, 2))}; invoke(t211116, NM(404), SITE(131724), t211117, uint32_t(3)); }); });
}
return undefined;
}
// function 127581
Value w14415(const Call& c) { (void)c;     Value a2_83833 = c[0]; Value p_83834 = c[1]; 
return add(a2_83833, element(p_83834, 0.0));
}
// after 128735
Value w14504(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value why_84209 = c[0]; Value t212490 = c[1]; if (t212490.undef()) t212490 = get(self, NM(907), SITE(132690)); Value t_84210 = t212490; Value t212491 = c[2]; if (t212491.undef()) t212491 = Value(false); Value hot3_84211 = t212491; 
Value g_84212 = get(self, NM(2927), SITE(132691)); Value c2_84213 = get(self, NM(2003), SITE(132692)); Value X_84214 = (truthy(c2_84213) ? Value(({ double t212494 = ({ Value t212493 = ({ Value t212492 = get(self, NM(507), SITE(132693)); add(t212492, get(c2_84213, NM(232), SITE(132694))); }); (num(t212493) - num(get(c2_84213, NM(508), SITE(132695)))); }); (t212494 - num(get(g_84212, NM(507), SITE(132696)))); })) : get(self, NM(297), SITE(132697))); double nose_84215 = ({ Value t212495 = add(X_84214, get(g_84212, NM(507), SITE(132698))); (num(t212495) - num((truthy(c2_84213) ? get(c2_84213, NM(1738), SITE(132699)) : Value(0.0)))); }); bool sober_84216 = less(get(self, NM(395), SITE(132700)), Value(2.0), 0); double home2_84217 = (num(add(X_84214, get(g_84212, NM(509), SITE(132701)))) - 60.0); Value eng_84218 = add(X_84214, get(get(self, NM(99), SITE(132702)), NM(1805), SITE(132703))); bool front5_84219 = (({ Value t212496 = get(get(self, NM(99), SITE(132704)), NM(1805), SITE(132705)); less(t212496, Value((num(get(self, NM(1087), SITE(132706))) * 0.45)), 1); }) && !equal(get(self, NM(9), SITE(132707)), TX(7982))); bool modern2_84220 = ({ Value t212497 = get(self, NM(368), SITE(132708)); less(t212497, Value(G.PHONE_3821), 3); }); Value off3_84221 = (truthy(get(self, NM(838), SITE(132711))) ? listed({({ const Value t212498[] = {({ const Value t212499 = get(self, NM(2926), SITE(132709)); !t212499.none() ? t212499 : Value((num(add(X_84214, get(g_84212, NM(509), SITE(132710)))) - 1.2)); })}; call(G.walk2_3863, undefined, t212498, uint32_t(1)); }), ({ const Value t212500[] = {TX(13234), Value(0.9)}; call(G.act_3867, undefined, t212500, uint32_t(2)); }), ({ const Value t212501[] = {TX(606)}; call(G.has5_3870, undefined, t212501, uint32_t(1)); }), ({ const Value t212502[] = {Value(20.0), Value(0.5)}; call(G.turn3_3866, undefined, t212502, uint32_t(2)); }), ({ const Value t212503[] = {TX(604), Value(10000.0)}; call(G.act_3867, undefined, t212503, uint32_t(2)); })}) : listed({({ const Value t212504[] = {Value(home2_84217)}; call(G.walk2_3863, undefined, t212504, uint32_t(1)); })})); bool plane2_84223 = equal(get(self, NM(9), SITE(132712)), TX(7982));
Value helm_84224 = listed({({ const Value t212505[] = {TX(13235), Value(1.3)}; call(G.act_3867, undefined, t212505, uint32_t(2)); }), ({ const Value t212506[] = {Value(function(w14506, "", 1, {}, 2))}; call(G.call2_3868, undefined, t212506, uint32_t(1)); })}); Value bye_84225 = listed({f14505(90.0), (less(call(G.rnd2_3051, undefined, nullptr, uint32_t(0)), Value(0.3), 0) ? ({ const Value t212507[] = {TX(13236), Value(2.2)}; call(G.act_3867, undefined, t212507, uint32_t(2)); }) : ({ const Value t212508[] = {TX(940), Value(2.4)}; call(G.act_3867, undefined, t212508, uint32_t(2)); })), f14505(180.0)}); Value kick_84227 = listed({({ const Value t212509[] = {Value(((num(X_84214) - num(get(g_84212, NM(97), SITE(132713)))) - 0.42))}; call(G.walk2_3863, undefined, t212509, uint32_t(1)); }), f14505(0.0)});
if (truthy(({ const Value t212512 = ({ const Value t212511 = ({ const bool t212510 = equal(get(self, NM(9), SITE(132714)), TX(1209)); !t212510 ? Value(t212510) : c2_84213; }); !truthy(t212511) ? t212511 : get(c2_84213, NM(1838), SITE(132715)); }); !truthy(t212512) ? t212512 : Value(!truthy(hot3_84211)); }))) {
{
Value head5_84231 = listed({({ const Value t212513[] = {add(X_84214, Value(1.1))}; call(G.walk2_3863, undefined, t212513, uint32_t(1)); })}); Value n3_84232 = (sober_84216 ? TX(1278) : ({ const Value t212514 = self; ({ const Value t212515[] = {TX(924), listed({listed({Value(4.0), TX(1278)}), listed({Value(2.0), TX(773)}), listed({Value(2.0), TX(13237)}), listed({Value(2.0), TX(2510)}), listed({Value(1.0), TX(889)}), listed({Value((modern2_84220 ? 1.5 : 0.0)), TX(46)})})}; invoke(t212514, NM(887), SITE(132716), t212515, uint32_t(2)); }); }));
return ({ const Value t212532 = element(made(SHAPE(2005), {({ Arr* t212516 = array(4); spread(t212516, head5_84231); t212516->push(({ const Value t212517[] = {TX(1278), Value(2.0)}; call(G.act_3867, undefined, t212517, uint32_t(2)); })); t212516->push(({ const Value t212518[] = {TX(969), Value(1.6)}; call(G.act_3867, undefined, t212518, uint32_t(2)); })); spread(t212516, bye_84225); Value{t212516}; }), ({ Arr* t212519 = array(5); spread(t212519, head5_84231); t212519->push(({ const Value t212520[] = {TX(1278), Value(1.4)}; call(G.act_3867, undefined, t212520, uint32_t(2)); })); t212519->push(f14505(90.0)); t212519->push(({ const Value t212521[] = {TX(773), Value(1.3)}; call(G.act_3867, undefined, t212521, uint32_t(2)); })); t212519->push(f14505(180.0)); Value{t212519}; }), ({ Arr* t212522 = array(4); spread(t212522, head5_84231); t212522->push(({ const Value t212523[] = {TX(1096), Value(1.8)}; call(G.act_3867, undefined, t212523, uint32_t(2)); })); t212522->push(({ const Value t212524[] = {TX(48), Value(0.5)}; call(G.act_3867, undefined, t212524, uint32_t(2)); })); spread(t212522, bye_84225); Value{t212522}; }), ({ Arr* t212525 = array(6); spread(t212525, head5_84231); spread(t212525, helm_84224); t212525->push(({ const Value t212526[] = {TX(48), Value(1.0)}; call(G.act_3867, undefined, t212526, uint32_t(2)); })); t212525->push(f14505(90.0)); t212525->push(({ const Value t212527[] = {TX(940), Value(2.0)}; call(G.act_3867, undefined, t212527, uint32_t(2)); })); t212525->push(f14505(180.0)); Value{t212525}; }), listed({f14505(90.0), ({ const Value t212528[] = {TX(13236), Value(1.8)}; call(G.act_3867, undefined, t212528, uint32_t(2)); }), ({ const Value t212529[] = {TX(889), Value(1.9)}; call(G.act_3867, undefined, t212529, uint32_t(2)); }), f14505(180.0)}), ({ Arr* t212530 = array(3); spread(t212530, head5_84231); t212530->push(({ const Value t212531[] = {TX(1278), Value(1.4)}; call(G.act_3867, undefined, t212531, uint32_t(2)); })); spread(t212530, f14507(5.0)); Value{t212530}; })}), n3_84232); ({ const Value t212533[] = {off3_84221}; invoke(t212532, NM(360), SITE(132717), t212533, uint32_t(1)); }); });
}
}
if (truthy(hot3_84211)) {
{
Value n3_84233 = (sober_84216 ? TX(13238) : ({ const Value t212534 = self; ({ const Value t212535[] = {TX(4579), listed({listed({Value(3.0), TX(13238)}), listed({Value(2.0), TX(13239)}), listed({Value(2.0), TX(13240)}), listed({Value(1.0), TX(955)})})}; invoke(t212534, NM(887), SITE(132718), t212535, uint32_t(2)); }); }));
return ({ Arr* t212536 = array(5); t212536->push(({ const Value t212537[] = {Value((truthy(get(self, NM(838), SITE(132721))) ? (num(add(X_84214, get(g_84212, NM(509), SITE(132719)))) - 1.5) : ({ Value t212539 = add(X_84214, get(g_84212, NM(509), SITE(132720))); (num(t212539) - num(({ const Value t212538[] = {Value(5.5), Value(7.5)}; call(G.between3_3053, undefined, t212538, uint32_t(2)); }))); }))), Value(4.0)}; call(G.run5_3865, undefined, t212537, uint32_t(2)); })); t212536->push(({ const Value t212540[] = {Value(0.0), Value(0.5)}; call(G.turn3_3866, undefined, t212540, uint32_t(2)); })); spread(t212536, element(made(SHAPE(2006), {listed({({ const Value t212541[] = {TX(1278), Value(3.0)}; call(G.act_3867, undefined, t212541, uint32_t(2)); }), ({ const Value t212542[] = {TX(969), Value(2.0)}; call(G.act_3867, undefined, t212542, uint32_t(2)); }), ({ const Value t212543[] = {TX(13241), Value(6.0)}; call(G.act_3867, undefined, t212543, uint32_t(2)); })}), listed({({ const Value t212544[] = {TX(13239), Value(4.0)}; call(G.act_3867, undefined, t212544, uint32_t(2)); }), ({ const Value t212545[] = {TX(773), Value(1.4)}; call(G.act_3867, undefined, t212545, uint32_t(2)); }), ({ const Value t212546[] = {TX(13241), Value(4.0)}; call(G.act_3867, undefined, t212546, uint32_t(2)); })}), listed({({ const Value t212547[] = {TX(13240), Value(3.4)}; call(G.act_3867, undefined, t212547, uint32_t(2)); }), ({ const Value t212548[] = {TX(1278), Value(5.0)}; call(G.act_3867, undefined, t212548, uint32_t(2)); })}), listed({({ const Value t212549[] = {TX(1278), Value(8.0)}; call(G.act_3867, undefined, t212549, uint32_t(2)); }), ({ const Value t212550[] = {TX(955), Value(2.4)}; call(G.act_3867, undefined, t212550, uint32_t(2)); }), ({ const Value t212551[] = {TX(48), Value(1.0)}; call(G.act_3867, undefined, t212551, uint32_t(2)); })})}), n3_84233)); spread(t212536, bye_84225); spread(t212536, off3_84221); Value{t212536}; });
}
}
if (truthy(c2_84213)) {
{
Value n3_84234 = (sober_84216 ? TX(13242) : ({ const Value t212552 = self; ({ const Value t212553[] = {add(TX(7680), get(c2_84213, NM(1838), SITE(132722))), (truthy(get(c2_84213, NM(1838), SITE(132725))) ? listed({listed({Value(4.0), TX(13242)}), listed({Value(2.0), TX(773)}), listed({Value(2.0), TX(1096)}), listed({Value(2.0), TX(746)}), listed({Value(2.0), TX(2510)}), listed({Value(1.0), TX(13237)}), listed({Value(1.4), TX(13239)}), listed({Value((modern2_84220 ? 2.0 : 0.0)), TX(46)}), listed({Value(0.6), TX(889)}), listed({Value(((less(get(c2_84213, NM(1127), SITE(132723)), Value(0.35), 1) && equal(get(self, NM(9), SITE(132724)), TX(2311))) ? 2.5 : 0.0)), TX(1389)})}) : listed({listed({Value(3.0), TX(13243)}), listed({Value(3.0), TX(13242)}), listed({Value(1.0), TX(13237)}), listed({Value(2.0), TX(773)}), listed({Value(1.0), TX(889)})}))}; invoke(t212552, NM(887), SITE(132726), t212553, uint32_t(2)); }); })); Value to_84235 = ({ const Value t212554[] = {Value((nose_84215 - (plane2_84223 ? 1.9 : 0.75)))}; call(G.walk2_3863, undefined, t212554, uint32_t(1)); });
return ({ const Value t212586 = element(made(SHAPE(2007), {({ Arr* t212555 = array(4); t212555->push(to_84235); t212555->push(({ const Value t212556[] = {TX(1278), Value(2.0)}; call(G.act_3867, undefined, t212556, uint32_t(2)); })); t212555->push(({ const Value t212557[] = {TX(969), Value(1.8)}; call(G.act_3867, undefined, t212557, uint32_t(2)); })); spread(t212555, bye_84225); Value{t212555}; }), listed({to_84235, ({ const Value t212558[] = {TX(1096), Value(1.8)}; call(G.act_3867, undefined, t212558, uint32_t(2)); }), ({ const Value t212559[] = {TX(48), Value(0.4)}; call(G.act_3867, undefined, t212559, uint32_t(2)); }), f14505(90.0), ({ const Value t212560[] = {TX(797), Value(1.4)}; call(G.act_3867, undefined, t212560, uint32_t(2)); }), f14505(180.0)}), listed({to_84235, ({ const Value t212561[] = {TX(1278), Value(1.5)}; call(G.act_3867, undefined, t212561, uint32_t(2)); }), f14505(90.0), ({ const Value t212562[] = {TX(773), Value(1.4)}; call(G.act_3867, undefined, t212562, uint32_t(2)); }), f14505(180.0)}), ({ Arr* t212563 = array(4); t212563->push(to_84235); t212563->push(({ const Value t212564[] = {TX(1096), Value(2.2)}; call(G.act_3867, undefined, t212564, uint32_t(2)); })); t212563->push(({ const Value t212565[] = {TX(13233), Value(2.0)}; call(G.act_3867, undefined, t212565, uint32_t(2)); })); spread(t212563, bye_84225); Value{t212563}; }), ({ Arr* t212566 = array(5); spread(t212566, kick_84227); t212566->push(({ const Value t212567[] = {TX(1278), Value(1.2)}; call(G.act_3867, undefined, t212567, uint32_t(2)); })); t212566->push(({ const Value t212568[] = {TX(746), Value(1.05)}; call(G.act_3867, undefined, t212568, uint32_t(2)); })); t212566->push((less(call(G.rnd2_3051, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? ({ const Value t212569[] = {TX(1275), Value(1.6)}; call(G.act_3867, undefined, t212569, uint32_t(2)); }) : ({ const Value t212570[] = {TX(13241), Value(1.6)}; call(G.act_3867, undefined, t212570, uint32_t(2)); }))); t212566->push(f14505(180.0)); Value{t212566}; }), ({ Arr* t212571 = array(6); t212571->push(to_84235); spread(t212571, helm_84224); t212571->push(({ const Value t212572[] = {TX(48), Value(1.4)}; call(G.act_3867, undefined, t212572, uint32_t(2)); })); t212571->push(f14505(90.0)); t212571->push(({ const Value t212573[] = {TX(940), Value(1.8)}; call(G.act_3867, undefined, t212573, uint32_t(2)); })); t212571->push(f14505(180.0)); Value{t212571}; }), ({ Arr* t212574 = array(4); t212574->push(to_84235); t212574->push(({ const Value t212575[] = {TX(13237), Value(2.4)}; call(G.act_3867, undefined, t212575, uint32_t(2)); })); t212574->push(({ const Value t212576[] = {TX(48), Value(0.4)}; call(G.act_3867, undefined, t212576, uint32_t(2)); })); spread(t212574, bye_84225); Value{t212574}; }), listed({to_84235, ({ const Value t212577[] = {TX(13239), Value(2.6)}; call(G.act_3867, undefined, t212577, uint32_t(2)); }), ({ const Value t212578[] = {TX(773), Value(1.4)}; call(G.act_3867, undefined, t212578, uint32_t(2)); }), f14505(180.0)}), ({ Arr* t212579 = array(5); t212579->push(to_84235); t212579->push(({ const Value t212580[] = {TX(1278), Value(1.4)}; call(G.act_3867, undefined, t212580, uint32_t(2)); })); t212579->push(f14505(180.0)); t212579->push(({ const Value t212581[] = {Value((-1.6))}; call(G.stroll_3864, undefined, t212581, uint32_t(1)); })); spread(t212579, f14507(6.0)); Value{t212579}; }), listed({f14505(90.0), ({ const Value t212582[] = {TX(13236), Value(2.0)}; call(G.act_3867, undefined, t212582, uint32_t(2)); }), ({ const Value t212583[] = {TX(889), Value(2.0)}; call(G.act_3867, undefined, t212583, uint32_t(2)); }), f14505(180.0)}), listed({to_84235, ({ const Value t212584[] = {TX(1278), Value(1.6)}; call(G.act_3867, undefined, t212584, uint32_t(2)); }), ({ const Value t212585[] = {Value(function(w14508, "", 1, {self}, 2))}; call(G.call2_3868, undefined, t212585, uint32_t(1)); })})}), n3_84234); ({ const Value t212587[] = {off3_84221}; invoke(t212586, NM(360), SITE(132727), t212587, uint32_t(1)); }); });
}
}
if (equal(why_84209, TX(13244))) {
{
Value n3_84237 = (sober_84216 ? TX(675) : ({ const Value t212588 = self; ({ const Value t212589[] = {TX(13244), listed({listed({Value(3.0), TX(675)}), listed({Value(2.0), TX(1092)}), listed({Value(2.0), TX(746)}), listed({Value((modern2_84220 ? 1.0 : 0.0)), TX(46)})})}; invoke(t212588, NM(887), SITE(132728), t212589, uint32_t(2)); }); })); Value take3_84238 = listed({({ const Value t212590[] = {Value((num(add(X_84214, get(g_84212, NM(509), SITE(132729)))) - 0.35))}; call(G.walk2_3863, undefined, t212590, uint32_t(1)); }), f14505(0.0), ({ const Value t212591[] = {TX(1267), Value(1.3)}; call(G.act_3867, undefined, t212591, uint32_t(2)); }), ({ const Value t212592[] = {TX(675)}; call(G.has5_3870, undefined, t212592, uint32_t(1)); })});
return ({ const Value t212605 = element(made(SHAPE(2008), {({ Arr* t212593 = array(2); spread(t212593, take3_84238); t212593->push(({ const Value t212594[] = {TX(48), Value(0.5)}; call(G.act_3867, undefined, t212594, uint32_t(2)); })); Value{t212593}; }), ({ Arr* t212595 = array(5); spread(t212595, take3_84238); t212595->push(({ const Value t212596[] = {TX(675), Value(1.8)}; call(G.act_3867, undefined, t212596, uint32_t(2)); })); t212595->push(f14505(90.0)); t212595->push(({ const Value t212597[] = {TX(773), Value(1.3)}; call(G.act_3867, undefined, t212597, uint32_t(2)); })); t212595->push(f14505(180.0)); Value{t212595}; }), ({ Arr* t212598 = array(4); spread(t212598, kick_84227); t212598->push(({ const Value t212599[] = {TX(746), Value(1.05)}; call(G.act_3867, undefined, t212599, uint32_t(2)); })); t212598->push(({ const Value t212600[] = {TX(969), Value(1.5)}; call(G.act_3867, undefined, t212600, uint32_t(2)); })); spread(t212598, take3_84238); Value{t212598}; }), ({ Arr* t212601 = array(4); spread(t212601, take3_84238); t212601->push(({ const Value t212602[] = {TX(46)}; call(G.has5_3870, undefined, t212602, uint32_t(1)); })); t212601->push(({ const Value t212603[] = {TX(46), Value(4.0)}; call(G.act_3867, undefined, t212603, uint32_t(2)); })); t212601->push(({ const Value t212604[] = {TX(675)}; call(G.has5_3870, undefined, t212604, uint32_t(1)); })); Value{t212601}; })}), n3_84237); ({ const Value t212606[] = {off3_84221}; invoke(t212605, NM(360), SITE(132730), t212606, uint32_t(1)); }); });
}
}
if (equal(why_84209, TX(1091))) {
{
bool lid6_84239 = (front5_84219 && (equal(get(self, NM(9), SITE(132731)), TX(2311)) || equal(get(self, NM(9), SITE(132732)), TX(1268)))); Value at11_84240 = ({ const Value t212607[] = {Value((front5_84219 ? (num(eng_84218) - 0.75) : (num(eng_84218) - 0.2)))}; call(G.walk2_3863, undefined, t212607, uint32_t(1)); }); Value open10_84241 = listed({at11_84240, f14505(0.0), ({ const Value t212608[] = {TX(1267), Value(0.9)}; call(G.act_3867, undefined, t212608, uint32_t(2)); }), ({ const Value t212609[] = {Value(function(w14509, "", 0, {Value(lid6_84239), self}, 2))}; call(G.call2_3868, undefined, t212609, uint32_t(1)); })}); Value n3_84242 = (sober_84216 ? TX(1278) : ({ const Value t212610 = self; ({ const Value t212611[] = {TX(1091), listed({listed({Value(3.0), TX(1278)}), listed({Value(2.0), TX(4579)}), listed({Value(2.0), TX(773)}), listed({Value(2.0), TX(13239)}), listed({Value(1.0), TX(13237)}), listed({Value(((lid6_84239 && less(get(self, NM(368), SITE(132733)), Value(2000.0), 0)) ? 2.0 : 0.0)), TX(6338)}), listed({Value((modern2_84220 ? 1.5 : 0.0)), TX(46)})})}; invoke(t212610, NM(887), SITE(132734), t212611, uint32_t(2)); }); }));
return ({ const Value t212635 = element(made(SHAPE(2009), {({ Arr* t212612 = array(8); spread(t212612, open10_84241); t212612->push(({ const Value t212613[] = {TX(1278), Value(1.6)}; call(G.act_3867, undefined, t212613, uint32_t(2)); })); t212612->push(({ const Value t212614[] = {Value(function(w14510, "", 0, {self}, 2))}; call(G.call2_3868, undefined, t212614, uint32_t(1)); })); t212612->push(({ const Value t212615[] = {TX(1278), Value(0.25)}; call(G.act_3867, undefined, t212615, uint32_t(2)); })); t212612->push(({ const Value t212616[] = {Value(function(w14511, "", 0, {self}, 2))}; call(G.call2_3868, undefined, t212616, uint32_t(1)); })); t212612->push(({ const Value t212617[] = {TX(13239), Value(1.5)}; call(G.act_3867, undefined, t212617, uint32_t(2)); })); t212612->push(({ const Value t212618[] = {TX(1275), Value(1.3)}; call(G.act_3867, undefined, t212618, uint32_t(2)); })); spread(t212612, bye_84225); Value{t212612}; }), ({ Arr* t212619 = array(4); spread(t212619, open10_84241); t212619->push(({ const Value t212620[] = {TX(1278), Value(2.2)}; call(G.act_3867, undefined, t212620, uint32_t(2)); })); t212619->push(({ const Value t212621[] = {TX(969), Value(1.8)}; call(G.act_3867, undefined, t212621, uint32_t(2)); })); spread(t212619, bye_84225); Value{t212619}; }), ({ Arr* t212622 = array(4); spread(t212622, open10_84241); t212622->push(({ const Value t212623[] = {TX(4579), Value(2.4)}; call(G.act_3867, undefined, t212623, uint32_t(2)); })); t212622->push(({ const Value t212624[] = {TX(1278), Value(1.4)}; call(G.act_3867, undefined, t212624, uint32_t(2)); })); t212622->push(f14505(180.0)); Value{t212622}; }), ({ Arr* t212625 = array(5); spread(t212625, open10_84241); t212625->push(({ const Value t212626[] = {TX(1278), Value(1.4)}; call(G.act_3867, undefined, t212626, uint32_t(2)); })); t212625->push(f14505(90.0)); t212625->push(({ const Value t212627[] = {TX(773), Value(1.4)}; call(G.act_3867, undefined, t212627, uint32_t(2)); })); t212625->push(f14505(180.0)); Value{t212625}; }), ({ Arr* t212628 = array(4); t212628->push(at11_84240); t212628->push(f14505(0.0)); t212628->push(({ const Value t212629[] = {TX(13239), Value(2.4)}; call(G.act_3867, undefined, t212629, uint32_t(2)); })); spread(t212628, bye_84225); Value{t212628}; }), listed({at11_84240, f14505(0.0), ({ const Value t212630[] = {TX(1278), Value(1.5)}; call(G.act_3867, undefined, t212630, uint32_t(2)); }), ({ const Value t212631[] = {TX(13237), Value(2.4)}; call(G.act_3867, undefined, t212631, uint32_t(2)); }), f14505(180.0)}), ({ Arr* t212632 = array(5); spread(t212632, open10_84241); t212632->push(({ const Value t212633[] = {TX(4579), Value(1.4)}; call(G.act_3867, undefined, t212633, uint32_t(2)); })); t212632->push(f14505(180.0)); t212632->push(({ const Value t212634[] = {Value((-1.5))}; call(G.stroll_3864, undefined, t212634, uint32_t(1)); })); spread(t212632, f14507(6.0)); Value{t212632}; })}), n3_84242); ({ const Value t212636[] = {off3_84221}; invoke(t212635, NM(360), SITE(132735), t212636, uint32_t(1)); }); });
}
}
if (equal(why_84209, TX(235))) {
{
Value m3_84243 = ({ const Value t212637[] = {Value((num(add(X_84214, Value((num(get(self, NM(1087), SITE(132736))) * 0.45)))) - 0.4))}; call(G.walk2_3863, undefined, t212637, uint32_t(1)); }); Value n3_84244 = (sober_84216 ? TX(1096) : ({ const Value t212638 = self; ({ const Value t212639[] = {TX(235), listed({listed({Value((truthy(({ const Value t212640 = get(self, NM(204), SITE(132737)); !truthy(t212640) ? t212640 : Value(equal(get(get(self, NM(204), SITE(132738)), NM(988), SITE(132739)), Value(1.0))); })) ? 4.0 : 0.0)), TX(2520)}), listed({Value(3.0), TX(1096)}), listed({Value(2.0), TX(746)}), listed({Value(2.0), TX(773)}), listed({Value(1.0), TX(13241)})})}; invoke(t212638, NM(887), SITE(132740), t212639, uint32_t(2)); }); }));
return ({ const Value t212655 = element(made(SHAPE(2010), {listed({({ const Value t212641[] = {TX(1278), Value(0.8)}; call(G.act_3867, undefined, t212641, uint32_t(2)); }), ({ const Value t212642[] = {Value(function(w14512, "", 1, {self}, 2))}; call(G.call2_3868, undefined, t212642, uint32_t(1)); })}), ({ Arr* t212643 = array(6); t212643->push(m3_84243); t212643->push(f14505(0.0)); t212643->push(({ const Value t212644[] = {TX(1096), Value(2.6)}; call(G.act_3867, undefined, t212644, uint32_t(2)); })); t212643->push(({ const Value t212645[] = {TX(48), Value(0.4)}; call(G.act_3867, undefined, t212645, uint32_t(2)); })); t212643->push(({ const Value t212646[] = {TX(969), Value(1.5)}; call(G.act_3867, undefined, t212646, uint32_t(2)); })); spread(t212643, bye_84225); Value{t212643}; }), ({ Arr* t212647 = array(4); spread(t212647, kick_84227); t212647->push(({ const Value t212648[] = {TX(746), Value(1.05)}; call(G.act_3867, undefined, t212648, uint32_t(2)); })); t212647->push(({ const Value t212649[] = {TX(1275), Value(1.3)}; call(G.act_3867, undefined, t212649, uint32_t(2)); })); t212647->push(f14505(180.0)); Value{t212647}; }), listed({m3_84243, f14505(0.0), ({ const Value t212650[] = {TX(1096), Value(1.6)}; call(G.act_3867, undefined, t212650, uint32_t(2)); }), f14505(90.0), ({ const Value t212651[] = {TX(773), Value(1.4)}; call(G.act_3867, undefined, t212651, uint32_t(2)); }), f14505(180.0)}), listed({({ const Value t212652[] = {Value((num(add(X_84214, get(g_84212, NM(509), SITE(132741)))) - 0.6))}; call(G.walk2_3863, undefined, t212652, uint32_t(1)); }), f14505(0.0), ({ const Value t212653[] = {TX(13241), Value(3.0)}; call(G.act_3867, undefined, t212653, uint32_t(2)); }), ({ const Value t212654[] = {TX(1278), Value(1.5)}; call(G.act_3867, undefined, t212654, uint32_t(2)); }), f14505(180.0)})}), n3_84244); ({ const Value t212656[] = {off3_84221}; invoke(t212655, NM(360), SITE(132742), t212656, uint32_t(1)); }); });
}
}
if (equal(why_84209, TX(6238))) {
{
Value b_84246 = ({ const Value t212657 = get(self, NM(1939), SITE(132743)); !truthy(t212657) ? t212657 : get(get(self, NM(1939), SITE(132744)), NM(6), SITE(132745)); }); Value wx_84247 = listed({({ const Value t212658[] = {Value((num(add(X_84214, Value((truthy(b_84246) ? ({ Value t212659 = get(g_84212, NM(330), SITE(132746)); (num(t212659) - num(get(g_84212, NM(2931), SITE(132747)))); }) : ({ Value t212660 = get(g_84212, NM(525), SITE(132748)); (num(t212660) - num(get(g_84212, NM(97), SITE(132749)))); }))))) - 0.42))}; call(G.walk2_3863, undefined, t212658, uint32_t(1)); }), f14505(0.0)}); Value n3_84248 = (sober_84216 ? TX(1278) : ({ const Value t212661 = self; ({ const Value t212662[] = {TX(6238), listed({listed({Value(3.0), TX(1278)}), listed({Value(2.0), TX(746)}), listed({Value(2.0), TX(1096)}), listed({Value(1.0), TX(773)})})}; invoke(t212661, NM(887), SITE(132750), t212662, uint32_t(2)); }); }));
return ({ const Value t212676 = element(made(SHAPE(2011), {({ Arr* t212663 = array(4); spread(t212663, wx_84247); t212663->push(({ const Value t212664[] = {TX(1278), Value(2.0)}; call(G.act_3867, undefined, t212664, uint32_t(2)); })); t212663->push(({ const Value t212665[] = {TX(969), Value(1.5)}; call(G.act_3867, undefined, t212665, uint32_t(2)); })); spread(t212663, bye_84225); Value{t212663}; }), ({ Arr* t212666 = array(4); spread(t212666, wx_84247); t212666->push(({ const Value t212667[] = {TX(746), Value(1.05)}; call(G.act_3867, undefined, t212667, uint32_t(2)); })); t212666->push(({ const Value t212668[] = {TX(1278), Value(1.6)}; call(G.act_3867, undefined, t212668, uint32_t(2)); })); t212666->push(f14505(180.0)); Value{t212666}; }), ({ Arr* t212669 = array(4); spread(t212669, wx_84247); t212669->push(({ const Value t212670[] = {TX(1096), Value(2.4)}; call(G.act_3867, undefined, t212670, uint32_t(2)); })); t212669->push(({ const Value t212671[] = {TX(13233), Value(1.6)}; call(G.act_3867, undefined, t212671, uint32_t(2)); })); t212669->push(f14505(180.0)); Value{t212669}; }), ({ Arr* t212672 = array(6); spread(t212672, wx_84247); t212672->push(({ const Value t212673[] = {TX(1278), Value(1.0)}; call(G.act_3867, undefined, t212673, uint32_t(2)); })); t212672->push(f14505(90.0)); t212672->push(({ const Value t212674[] = {TX(773), Value(1.4)}; call(G.act_3867, undefined, t212674, uint32_t(2)); })); t212672->push(({ const Value t212675[] = {TX(940), Value(1.6)}; call(G.act_3867, undefined, t212675, uint32_t(2)); })); t212672->push(f14505(180.0)); Value{t212672}; })}), n3_84248); ({ const Value t212677[] = {off3_84221}; invoke(t212676, NM(360), SITE(132751), t212677, uint32_t(1)); }); });
}
}
if (equal(why_84209, TX(4585))) {
return ({ Arr* t212678 = array(7); t212678->push(({ const Value t212679[] = {Value((num(get(self, NM(82), SITE(132752))) - 0.55))}; call(G.walk2_3863, undefined, t212679, uint32_t(1)); })); t212678->push(({ const Value t212680[] = {TX(1278), Value(1.4)}; call(G.act_3867, undefined, t212680, uint32_t(2)); })); t212678->push(f14505(90.0)); t212678->push(({ const Value t212681[] = {TX(1418), Value(2.6)}; call(G.act_3867, undefined, t212681, uint32_t(2)); })); t212678->push(({ const Value t212682[] = {TX(940), Value(2.0)}; call(G.act_3867, undefined, t212682, uint32_t(2)); })); t212678->push(f14505(180.0)); spread(t212678, off3_84221); Value{t212678}; });
}
return ({ Arr* t212683 = array(2); spread(t212683, bye_84225); spread(t212683, off3_84221); Value{t212683}; });
}
// gone2 129254
Value f14536(double r_84466, double n3_84467, Value c2_84439) { 
return ({ const Value t213654 = ({ const Value t213653 = ({ const Value t213652 = ({ const Value t213651 = ({ const Value t213650 = c2_84439; !truthy(t213650) ? t213650 : Value(less(get(c2_84439, NM(1127), SITE(133614)), Value(0.75), 1)); }); !truthy(t213651) ? t213651 : Value((n3_84467 == 4.0)); }); !truthy(t213652) ? t213652 : Value((r_84466 > 0.0)); }); !truthy(t213653) ? t213653 : Value((r_84466 < 4.0)); }); !truthy(t213654) ? t213654 : get(c2_84439, NM(2654), SITE(133615)); });
}
// extras 129528
Value w14547(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_84599 = c[0]; Value v_84600 = c[1]; Value ox_84601 = c[2]; Value y_84602 = c[3]; Value k_84603 = c[4]; 
Value g_84604 = get(self, NM(2927), SITE(133899)); Value p_84605 = get(self, NM(2268), SITE(133900)); Value c2_84606 = get(self, NM(2003), SITE(133901)); Value d_84607 = get(self, NM(826), SITE(133902)); Value t_84608 = get(self, NM(907), SITE(133903)); Value kind3_84609 = get(self, NM(9), SITE(133904));
(void)({ const Value t213905 = ({ const Value t213904 = TX(70); set(x_84599, NM(130), t213904, SITE(133905)); t213904; }); set(x_84599, NM(129), t213905, SITE(133906)); t213905; });
if (truthy(({ const bool t213906 = less(get(self, NM(3187), SITE(133907)), Value(0.02), 1); !t213906 ? Value(t213906) : get(self, NM(841), SITE(133908)); }))) {
(void)({ const Value t213907 = self; ({ const Value t213908[] = {x_84599, ox_84601, y_84602, k_84603}; invoke(t213907, NM(3243), SITE(133909), t213908, uint32_t(4)); }); });
}
if (truthy(({ const bool t213909 = less(get(self, NM(1696), SITE(133910)), Value(0.02), 1); !t213909 ? Value(t213909) : get(self, NM(841), SITE(133911)); }))) {
(void)({ const Value t213910 = self; ({ const Value t213911[] = {x_84599, ox_84601, y_84602, k_84603}; invoke(t213910, NM(1703), SITE(133912), t213911, uint32_t(4)); }); });
}
if (truthy(({ const Value t213915 = ({ const Value t213914 = ({ const Value t213913 = ({ const Value t213912 = c2_84606; !truthy(t213912) ? t213912 : Value(less(get(c2_84606, NM(1739), SITE(133913)), Value(45.0), 1)); }); !truthy(t213913) ? t213913 : get(c2_84606, NM(2654), SITE(133914)); }); !truthy(t213914) ? t213914 : d_84607; }); !truthy(t213915) ? t213915 : Value(!equal(kind3_84609, TX(7982))); }))) {
{
Value s2_84612 = get(c2_84606, NM(72), SITE(133915)); Value X_84613 = add(ox_84601, Value(((num(element(d_84607, 1.0)) - 0.02) * num(k_84603)))); double Y_84614 = (num(y_84602) - ((num(get(g_84604, NM(401), SITE(133916))) * 0.8) * num(k_84603))); double r_84615 = (0.3 * num(k_84603));
(void)({ const Value t213916 = get(G.C_113, NM(59), SITE(133917)); set(x_84599, NM(131), t213916, SITE(133918)); t213916; });
(void)({ const double t213917 = 0.7; set(x_84599, NM(151), Value(t213917), SITE(133919)); t213917; });
(void)({ const double t213918 = 0.7; set(x_84599, NM(135), Value(t213918), SITE(133920)); t213918; });
(void)({ const Value t213919 = x_84599; invoke(t213919, NM(132), SITE(133921), nullptr, uint32_t(0)); });
{ double i_84616 = 0.0;
for (; (i_84616 < 6.0); (i_84616 = (i_84616 + 1.0))) {
{
double a2_84617 = ({ double t213921 = (i_84616 * 1.05); (t213921 + (num(element(s2_84612, i_84616)) * 0.4)); }); double q2_84618 = (r_84615 * (0.55 + (0.45 * std::fabs(num(element(s2_84612, Jmod((i_84616 + 2.0), 6.0)))))));
(void)({ const Value t213922 = x_84599; ({ const Value t213923[] = {X_84613, Value(Y_84614)}; invoke(t213922, NM(139), SITE(133922), t213923, uint32_t(2)); }); });
(void)({ const Value t213924 = x_84599; ({ const Value t213925[] = {add(X_84613, Value(((std::cos(a2_84617) * q2_84618) * 0.5))), Value((Y_84614 + ((std::sin(a2_84617) * q2_84618) * 0.32)))}; invoke(t213924, NM(138), SITE(133923), t213925, uint32_t(2)); }); });
(void)({ const Value t213926 = x_84599; ({ const Value t213927[] = {add(X_84613, Value((std::cos((a2_84617 + 0.25)) * q2_84618))), Value((Y_84614 + ((std::sin((a2_84617 + 0.25)) * q2_84618) * 0.55)))}; invoke(t213926, NM(138), SITE(133924), t213927, uint32_t(2)); }); });
}
} }
(void)({ const Value t213928 = x_84599; invoke(t213928, NM(136), SITE(133925), nullptr, uint32_t(0)); });
(void)({ const double t213929 = 1.0; set(x_84599, NM(151), Value(t213929), SITE(133926)); t213929; });
}
}
if (truthy(({ const Value t213931 = ({ const Value t213930 = get(self, NM(204), SITE(133927)); !truthy(t213930) ? t213930 : Value(equal(get(get(self, NM(204), SITE(133928)), NM(988), SITE(133929)), Value(2.0))); }); !truthy(t213931) ? t213931 : Value(!truthy(get(get(self, NM(204), SITE(133930)), NM(3208), SITE(133931)))); }))) {
{
Value b_84619 = get(self, NM(204), SITE(133932)); Value drop2_84620 = ({ const Value t213932[] = {Value((num(get(b_84619, NM(93), SITE(133933))) / 0.15))}; call(G.clamp18_3810, undefined, t213932, uint32_t(1)); }); double a0_84621 = ({ Value t213933 = get(self, NM(1087), SITE(133934)); (num(t213933) * (equal(get(self, NM(1962), SITE(133935)), Value(1.0)) ? 0.98 : 0.72)); });
Value x12_84622 = add(ox_84601, Value(((num(get(self, NM(1087), SITE(133936))) * 0.12) * num(k_84603)))); double y12_84623 = (num(y_84602) - (0.28 * num(k_84603))); Value x2_84624 = add(ox_84601, Value(((a0_84621 - 0.15) * num(k_84603)))); double y2_84625 = (num(y_84602) - (num(({ const Value t213934[] = {Value(0.3), get(b_84619, NM(33), SITE(133937)), drop2_84620}; call(G.mix13_3811, undefined, t213934, uint32_t(3)); })) * num(k_84603)));
(void)({ const Value t213935 = TX(647); set(x_84599, NM(130), t213935, SITE(133938)); t213935; });
for (Walk t213936(listed({listed({TX(13251), Value(0.1)}), listed({TX(13252), Value(0.07)})})); t213936.next();) { const Value t213937 = listOf(t213936.now()); Value col_84626 = element(t213937, 0.0); Value w_84627 = element(t213937, 1.0);
{
(void)({ const Value t213938 = col_84626; set(x_84599, NM(131), t213938, SITE(133939)); t213938; });
(void)({ const double t213940 = ({ double t213939 = (less(w_84627, Value(0.08), 1) ? 2.4 : 1.4); Jmax(t213939, (num(w_84627) * num(k_84603))); }); set(x_84599, NM(135), Value(t213940), SITE(133940)); t213940; });
(void)({ const Value t213941 = x_84599; invoke(t213941, NM(132), SITE(133941), nullptr, uint32_t(0)); });
(void)({ const Value t213942 = x_84599; ({ const Value t213943[] = {x12_84622, Value(y12_84623)}; invoke(t213942, NM(139), SITE(133942), t213943, uint32_t(2)); }); });
(void)({ const Value t213944 = x_84599; ({ const Value t213945[] = {x2_84624, Value(y2_84625)}; invoke(t213944, NM(138), SITE(133943), t213945, uint32_t(2)); }); });
(void)({ const Value t213946 = x_84599; invoke(t213946, NM(136), SITE(133944), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t213947 = TX(13253); set(x_84599, NM(131), t213947, SITE(133945)); t213947; });
(void)({ const double t213948 = Jmax(1.0, (0.02 * num(k_84603))); set(x_84599, NM(135), Value(t213948), SITE(133946)); t213948; });
(void)({ const Value t213949 = x_84599; invoke(t213949, NM(132), SITE(133947), nullptr, uint32_t(0)); });
(void)({ const Value t213950 = x_84599; ({ const Value t213951[] = {x12_84622, Value((y12_84623 - (0.015 * num(k_84603))))}; invoke(t213950, NM(139), SITE(133948), t213951, uint32_t(2)); }); });
(void)({ const Value t213952 = x_84599; ({ const Value t213953[] = {x2_84624, Value((y2_84625 - (0.015 * num(k_84603))))}; invoke(t213952, NM(138), SITE(133949), t213953, uint32_t(2)); }); });
(void)({ const Value t213954 = x_84599; invoke(t213954, NM(136), SITE(133950), nullptr, uint32_t(0)); });
(void)({ const Value t213955 = TX(6237); set(x_84599, NM(49), t213955, SITE(133951)); t213955; });
(void)({ const Value t213956 = x_84599; invoke(t213956, NM(132), SITE(133952), nullptr, uint32_t(0)); });
(void)({ const Value t213957 = x_84599; ({ const Value t213958[] = {x2_84624, Value(y2_84625), Value(Jmax(1.6, (0.06 * num(k_84603)))), Value(0.0), Value(G.TAU60_3804)}; invoke(t213957, NM(146), SITE(133953), t213958, uint32_t(5)); }); });
(void)({ const Value t213959 = x_84599; invoke(t213959, NM(134), SITE(133954), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t213965 = ({ const Value t213962 = ({ const bool t213960 = ((less(get(self, NM(395), SITE(133955)), Value(1.0), 1) && !truthy(c2_84606)) && !equal(kind3_84609, TX(7982))); !t213960 ? Value(t213960) : get(self, NM(82), SITE(133956)); }); !truthy(t213962) ? t213962 : Value(less(({ const Value t213961 = get(t_84608, NM(1681), SITE(133957)); truthy(t213961) ? t213961 : Value(0.0); }), Value(4.0), 0)); }); !truthy(t213965) ? t213965 : Value(less(({ Value t213964 = get(self, NM(141), SITE(133958)); add(t213964, Value(std::fabs(num(({ const Value t213963 = get(t_84608, NM(192), SITE(133959)); truthy(t213963) ? t213963 : Value(0.0); }))))); }), Value(0.4), 1)); }))) {
{
Value move3_84628 = ({ const Value t213966[] = {Value(({ double t213971 = ({ Value t213970 = ({ const Value t213967 = get(t_84608, NM(192), SITE(133960)); truthy(t213967) ? t213967 : Value(0.0); }); (num(t213970) * num(({ const Value t213969 = ({ const Value t213968 = get(get(self, NM(99), SITE(133961)), NM(3232), SITE(133962)); truthy(t213968) ? t213968 : element(G.CG_3882, kind3_84609); }); truthy(t213969) ? t213969 : Value(0.52); }))); }); (t213971 / num(get(self, NM(1087), SITE(133963)))); })), Value((-0.45)), Value(0.5)}; call(G.clamp18_3810, undefined, t213966, uint32_t(3)); }); double st4_84629 = (truthy(get(get(self, NM(99), SITE(133970)), NM(169), SITE(133971))) ? (1.0 - ({ Value t213972 = get(get(self, NM(99), SITE(133964)), NM(169), SITE(133965)); (num(t213972) / num(get(self, NM(1087), SITE(133966)))); })) : (equal(kind3_84609, TX(7983)) ? 0.64 : (equal(get(self, NM(1962), SITE(133969)), Value(1.0)) ? 0.39 : (truthy(({ const Value t213973 = G.REAR_3820; ({ const Value t213974[] = {get(self, NM(78), SITE(133967))}; invoke(t213973, NM(10), SITE(133968), t213974, uint32_t(1)); }); })) ? 0.59 : 0.47)))); Value R3_84630 = ({ const Value t213975[] = {add(Value(st4_84629), move3_84628)}; call(G.clamp18_3810, undefined, t213975, uint32_t(1)); });
(void)({ const double t213976 = 2.0; set(x_84599, NM(135), Value(t213976), SITE(133972)); t213976; });
(void)({ const Value t213977 = TX(647); set(x_84599, NM(130), t213977, SITE(133973)); t213977; });
{ double i_84631 = 0.0;
for (; (i_84631 < 2.0); (i_84631 = (i_84631 + 1.0))) {
{
Value q2_84632 = (truthy(i_84631) ? Value((1.0 - num(R3_84630))) : R3_84630); Value s2_84633 = ({ Value t213979 = get(self, NM(568), SITE(133974)); element(t213979, i_84631); }); Value m3_84634 = add(ox_84601, Value((num((truthy(i_84631) ? get(g_84604, NM(330), SITE(133975)) : get(g_84604, NM(525), SITE(133976)))) * num(k_84603)))); double L2_84635 = ((num(q2_84632) * 0.8) * Jmax(num(k_84603), 11.0));
if (less(q2_84632, Value(0.02), 0)) {
continue;
}
(void)({ const Value t213980 = (equal(s2_84633, Value(2.0)) ? get(G.C_113, NM(1067), SITE(133977)) : (equal(s2_84633, Value(1.0)) ? get(G.C_113, NM(58), SITE(133978)) : TX(13254))); set(x_84599, NM(131), t213980, SITE(133979)); t213980; });
(void)({ const Value t213981 = x_84599; invoke(t213981, NM(132), SITE(133980), nullptr, uint32_t(0)); });
(void)({ const Value t213982 = x_84599; ({ const Value t213983[] = {Value((num(m3_84634) - (L2_84635 * 0.5))), add(y_84602, Value(1.0))}; invoke(t213982, NM(139), SITE(133981), t213983, uint32_t(2)); }); });
(void)({ const Value t213984 = x_84599; ({ const Value t213985[] = {add(m3_84634, Value((L2_84635 * 0.5))), add(y_84602, Value(1.0))}; invoke(t213984, NM(138), SITE(133982), t213985, uint32_t(2)); }); });
(void)({ const Value t213986 = x_84599; invoke(t213986, NM(136), SITE(133983), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t213987 = TX(70); set(x_84599, NM(130), t213987, SITE(133984)); t213987; });
}
}
double f3_84610 = ({ Value t213988 = get(self, NM(178), SITE(133985)); Jmax(num(t213988), num(get(self, NM(3190), SITE(133986)))); }); Value n3_84611 = (less(get(t_84608, NM(1918), SITE(133988)), Value(0.05), 1) ? get(t_84608, NM(1918), SITE(133987)) : Value(0.0));
if (truthy(({ const bool t213989 = (f3_84610 > 0.05); t213989 ? Value(t213989) : n3_84611; }))) {
{ double j_84636 = 0.0;
for (; ({ double t213991 = j_84636; less(Value(t213991), lengthOf(get(g_84604, NM(1648), SITE(133989)), SITE(133990)), 0); }); (j_84636 = (j_84636 + 1.0))) {
{
if ((less(lengthOf(get(g_84604, NM(1648), SITE(133991)), SITE(133992)), Value(4.0), 1) && less(call(G.rnd2_3051, undefined, nullptr, uint32_t(0)), Value(0.4), 0))) {
continue;
}
Value q2_84637 = ({ Value t213992 = get(g_84604, NM(1648), SITE(133993)); element(t213992, j_84636); }); double L2_84638 = ({ double t213994 = (({ double t213993 = ((f3_84610 * 0.55) + (num(n3_84611) * 0.7)); (t213993 * (0.7 + (0.5 * num(call(G.rnd2_3051, undefined, nullptr, uint32_t(0)))))); }) * Jmax(num(k_84603), 12.0)); (t213994 * (less(lengthOf(get(g_84604, NM(1648), SITE(133994)), SITE(133995)), Value(2.0), 1) ? 0.6 : 1.0)); }); double W6_84639 = Jmax(1.2, (0.05 * num(k_84603)));
(void)({ const Value t213995 = x_84599; invoke(t213995, NM(54), SITE(133996), nullptr, uint32_t(0)); });
(void)({ const Value t213996 = self; ({ const Value t213997[] = {get(q2_84637, NM(0), SITE(133997)), get(q2_84637, NM(33), SITE(133998))}; invoke(t213996, NM(897), SITE(133999), t213997, uint32_t(2)); }); });
(void)({ const Value t213998 = x_84599; ({ const Value t213999[] = {add(ox_84601, Value((num(get(self, NM(1723), SITE(134000))) * num(k_84603)))), Value((num(y_84602) - (num(get(self, NM(3163), SITE(134001))) * num(k_84603))))}; invoke(t213998, NM(153), SITE(134002), t213999, uint32_t(2)); }); });
if (equal(kind3_84609, TX(1268))) {
(void)({ const Value t214000 = x_84599; ({ const Value t214001[] = {Value((M_PI / 2.0))}; invoke(t214000, NM(526), SITE(134003), t214001, uint32_t(1)); }); });
}
{ double i_84640 = 0.0;
for (; (i_84640 < 2.0); (i_84640 = (i_84640 + 1.0))) {
{
double l_84641 = (L2_84638 * (truthy(i_84640) ? 0.55 : 1.0));
(void)({ const Value t214003 = (truthy(n3_84611) ? (truthy(i_84640) ? TX(13255) : get(G.C_113, NM(867), SITE(134004))) : (truthy(i_84640) ? TX(1445) : ((f3_84610 > 0.6) ? get(G.C_113, NM(1469), SITE(134005)) : get(G.C_113, NM(58), SITE(134006))))); set(x_84599, NM(131), t214003, SITE(134007)); t214003; });
(void)({ const double t214004 = (truthy(i_84640) ? 1.0 : 1.3); set(x_84599, NM(135), Value(t214004), SITE(134008)); t214004; });
(void)({ const Value t214005 = x_84599; invoke(t214005, NM(132), SITE(134009), nullptr, uint32_t(0)); });
(void)({ const Value t214006 = x_84599; ({ const Value t214007[] = {Value((-1.0)), Value((-W6_84639))}; invoke(t214006, NM(139), SITE(134010), t214007, uint32_t(2)); }); });
(void)({ const Value t214008 = x_84599; ({ const Value t214009[] = {Value(((-l_84641) * 0.55)), Value(((-W6_84639) * 1.8)), Value((-l_84641)), Value((num(call(G.bi_3052, undefined, nullptr, uint32_t(0))) * W6_84639))}; invoke(t214008, NM(322), SITE(134011), t214009, uint32_t(4)); }); });
(void)({ const Value t214010 = x_84599; ({ const Value t214011[] = {Value(((-l_84641) * 0.55)), Value((W6_84639 * 1.8)), Value((-1.0)), Value(W6_84639)}; invoke(t214010, NM(322), SITE(134012), t214011, uint32_t(4)); }); });
(void)({ const Value t214012 = x_84599; invoke(t214012, NM(136), SITE(134013), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t214013 = x_84599; invoke(t214013, NM(61), SITE(134014), nullptr, uint32_t(0)); });
}
} }
}
if (((less(get(self, NM(395), SITE(134015)), Value(1.0), 1) && !truthy(c2_84606)) && !truthy(get(self, NM(838), SITE(134016))))) {
(void)({ const Value t214014 = self; ({ const Value t214015[] = {x_84599, ox_84601, y_84602, k_84603}; invoke(t214014, NM(483), SITE(134017), t214015, uint32_t(4)); }); });
}
if (truthy(get(self, NM(3180), SITE(134018)))) {
(void)({ const Value t214016 = self; ({ const Value t214017[] = {x_84599, ox_84601, y_84602, k_84603}; invoke(t214016, NM(967), SITE(134019), t214017, uint32_t(4)); }); });
}
return undefined;
}
// busy 131105
Value w14663(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(get(self, NM(2108), SITE(135987)), NM(891), SITE(135988));
}
// write 131542
Value w14707(const Call& c) { (void)c;     Value k_85659 = c[0]; Value v_85660 = c[1]; 
{ try {
(void)({ const Value t216855 = global(NM(3289), SITE(136726)); ({ const Value t216856[] = {k_85659, ({ const Value t216857 = global(NM(2313), SITE(136727)); ({ const Value t216858[] = {v_85660}; invoke(t216857, NM(2314), SITE(136728), t216858, uint32_t(1)); }); })}; invoke(t216855, NM(3292), SITE(136729), t216856, uint32_t(2)); }); });
return Value(true);
}
 catch (Thrown& t216854) { (void)t216854; 
return Value(false);
} }
}
// function 133310
Value w14966(const Call& c) { Globals& G = *now_; (void)c;     Value e_86273 = c[0]; 
return Value((({ double t219557 = ({ Value t219554 = ({ const Value t219550[] = {e_86273, TX(13507), TX(13505)}; call(G.at9_3975, undefined, t219550, uint32_t(3)); }); (num(t219554) * num(({ Value t219553 = ({ Value t219552 = ({ Value t219551 = get(e_86273, NM(3414), SITE(139155)); add(t219551, get(e_86273, NM(3415), SITE(139156))); }); add(t219552, Value((0.15 * num(get(e_86273, NM(223), SITE(139157)))))); }); add(t219553, Value((0.1 * num(get(e_86273, NM(292), SITE(139158)))))); }))); }); (t219557 * num(({ const Value t219555 = e_86273; ({ const Value t219556[] = {Value(40.0), Value(215.0)}; invoke(t219555, NM(368), SITE(139159), t219556, uint32_t(2)); }); }))); }) * 0.6));
}
// function 133315
Value w14971(const Call& c) { Globals& G = *now_; (void)c;     Value e_86278 = c[0]; 
return Value(({ double t219590 = ({ Value t219587 = ({ const Value t219585[] = {e_86278, TX(6936), TX(13501), TX(13504)}; call(G.at9_3975, undefined, t219585, uint32_t(4)); }); (num(t219587) * ({ double t219586 = (num(get(e_86278, NM(3414), SITE(139171))) * 1.3); (t219586 + (0.4 * num(get(e_86278, NM(223), SITE(139172))))); })); }); (t219590 * num(({ const Value t219588 = e_86278; ({ const Value t219589[] = {Value(58.0), Value(215.0)}; invoke(t219588, NM(368), SITE(139173), t219589, uint32_t(2)); }); }))); }));
}
// function 133323
Value w14978(const Call& c) { Globals& G = *now_; (void)c;     Value e_86285 = c[0]; 
return Value((({ double t219636 = ({ double t219633 = ({ double t219631 = ({ Value t219628 = ({ const Value t219624 = G.SOUTH2_3981; ({ const Value t219625[] = {get(e_86285, NM(348), SITE(139188))}; invoke(t219624, NM(241), SITE(139189), t219625, uint32_t(1)); }); }); (num(t219628) * num(({ const Value t219626 = e_86285; ({ const Value t219627[] = {TX(7219), TX(1654), TX(97), TX(77), TX(1617), TX(1573)}; invoke(t219626, NM(6), SITE(139190), t219627, uint32_t(6)); }); }))); }); (t219631 * (truthy(({ const Value t219629 = e_86285; ({ const Value t219630[] = {TX(1569)}; invoke(t219629, NM(6), SITE(139191), t219630, uint32_t(1)); }); })) ? 0.3 : 1.0)); }); (t219633 * num(({ Value t219632 = get(e_86285, NM(292), SITE(139192)); add(t219632, Value((0.4 * num(get(e_86285, NM(3415), SITE(139193)))))); }))); }); (t219636 * num(add(Value(0.4), ({ const Value t219634 = e_86285; ({ const Value t219635[] = {Value(100.0), Value(240.0)}; invoke(t219634, NM(368), SITE(139194), t219635, uint32_t(2)); }); })))); }) * 0.8));
}
// function 133343
Value w14996(const Call& c) { Globals& G = *now_; (void)c;     Value e_86303 = c[0]; 
return Value((({ Value t219734 = ({ const Value t219731[] = {e_86303, TX(13517), TX(1760), TX(13518), TX(13519), TX(7431)}; call(G.at9_3975, undefined, t219731, uint32_t(6)); }); (num(t219734) * num(({ Value t219733 = ({ double t219732 = (0.7 * num(get(e_86303, NM(223), SITE(139242)))); add(Value(t219732), get(e_86303, NM(3415), SITE(139243))); }); add(t219733, Value((0.5 * num(get(e_86303, NM(292), SITE(139244)))))); }))); }) * 0.9));
}
// function 133358
Value w15011(const Call& c) { Globals& G = *now_; (void)c;     Value e_86318 = c[0]; 
return Value((({ Value t219822 = ({ Value t219820 = ({ const Value t219817 = e_86318; ({ const Value t219818[] = {TX(7380)}; invoke(t219817, NM(6), SITE(139287), t219818, uint32_t(1)); }); }); add(t219820, ({ const Value t219819[] = {e_86318, TX(7432)}; call(G.at9_3975, undefined, t219819, uint32_t(2)); })); }); (num(t219822) * num(({ Value t219821 = get(e_86318, NM(223), SITE(139288)); add(t219821, Value((0.5 * num(get(e_86318, NM(3415), SITE(139289)))))); }))); }) * 0.35));
}
// function 133419
Value w15067(const Call& c) { Globals& G = *now_; (void)c;     Value e_86374 = c[0]; 
return Value(({ Value t220297 = ({ const Value t220294[] = {e_86374, TX(13487), TX(13490), TX(1879)}; call(G.at9_3975, undefined, t220294, uint32_t(4)); }); (num(t220297) * num(({ Value t220296 = ({ Value t220295 = get(e_86374, NM(292), SITE(139487)); add(t220295, Value((0.5 * num(get(e_86374, NM(3415), SITE(139488)))))); }); add(t220296, Value((0.5 * num(get(e_86374, NM(3414), SITE(139489)))))); }))); }));
}
// function 133548
Value w15137(const Call& c) { (void)c;     Value e_86452 = c[0]; 
return Value((({ double t220607 = ({ Value t220604 = ({ const Value t220600 = e_86452; ({ const Value t220601[] = {TX(97), TX(13486)}; invoke(t220600, NM(6), SITE(139638), t220601, uint32_t(2)); }); }); (num(t220604) * num(({ const Value t220602 = e_86452; ({ const Value t220603[] = {Value(0.0), Value(5.0)}; invoke(t220602, NM(350), SITE(139639), t220603, uint32_t(2)); }); }))); }); (t220607 * num(({ const Value t220605 = e_86452; ({ const Value t220606[] = {Value(122.0), Value(214.0), Value(6.0)}; invoke(t220605, NM(368), SITE(139640), t220606, uint32_t(3)); }); }))); }) * 1.2));
}
// function 133552
Value w15141(const Call& c) { (void)c;     Value e_86456 = c[0]; 
return Value((({ double t220638 = ({ Value t220636 = ({ const Value t220632 = e_86456; ({ const Value t220633[] = {Value(285.0), Value(325.0), Value(8.0)}; invoke(t220632, NM(368), SITE(139652), t220633, uint32_t(3)); }); }); (num(t220636) * num(({ const Value t220634 = e_86456; ({ const Value t220635[] = {TX(191), TX(13490), TX(1654)}; invoke(t220634, NM(6), SITE(139653), t220635, uint32_t(3)); }); }))); }); (t220638 * num(({ Value t220637 = get(e_86456, NM(223), SITE(139654)); add(t220637, get(e_86456, NM(3415), SITE(139655))); }))); }) * 0.7));
}
// function 133566
Value w15155(const Call& c) { (void)c;     Value e_86470 = c[0]; 
return Value((({ double t220745 = ({ double t220742 = ({ double t220739 = ({ double t220738 = (equal(get(e_86470, NM(62), SITE(139710)), TX(19)) ? 1.0 : double(equal(get(e_86470, NM(348), SITE(139709)), TX(162)))); (t220738 * num(({ const Value t220736 = e_86470; ({ const Value t220737[] = {TX(13492), TX(1654)}; invoke(t220736, NM(6), SITE(139711), t220737, uint32_t(2)); }); }))); }); (t220739 * double(less(get(e_86470, NM(155), SITE(139712)), Value(2350.0), 0))); }); (t220742 * num(({ const Value t220740 = e_86470; ({ const Value t220741[] = {Value(140.0), Value(275.0), Value(15.0)}; invoke(t220740, NM(368), SITE(139713), t220741, uint32_t(3)); }); }))); }); (t220745 * num(add(({ const Value t220743 = e_86470; ({ const Value t220744[] = {Value((-6.0)), Value(0.0)}; invoke(t220743, NM(350), SITE(139714), t220744, uint32_t(2)); }); }), Value(0.22)))); }) * 1.6));
}
// scan 133861
Value w15289(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_86647 = c[0]; 
Value w_86648 = get(o_86647, NM(90), SITE(140422)); Value L2_86649 = Value(array());
if (truthy(({ Value t221844; t221844 = ({ const Value t221845 = w_86648; if (t221845.none()) goto L221843; get(t221845, NM(83), SITE(140423)); }); L221843: t221844; }))) {
for (Walk t221846(({ const Value t221847 = w_86648; ({ const Value t221848[] = {Value((num(get(self, NM(1680), SITE(140424))) - 6500.0)), add(get(self, NM(1680), SITE(140425)), Value(6500.0)), TX(159)}; invoke(t221847, NM(83), SITE(140426), t221848, uint32_t(3)); }); })); t221846.next();) { Value i_86650 = t221846.now();
(void)({ const Value t221849 = L2_86649; ({ const Value t221850[] = {i_86650}; invoke(t221849, NM(5), SITE(140427), t221850, uint32_t(1)); }); });
}
}
(void)({ const Value t221851 = L2_86649; set(self, NM(429), t221851, SITE(140428)); t221851; });
(void)({ const Value t221854 = ({ const Value t221852 = L2_86649; ({ const Value t221853[] = {Value(function(w15290, "", 1, {self}, 2))}; invoke(t221852, NM(4), SITE(140429), t221853, uint32_t(1)); }); }); set(self, NM(1386), t221854, SITE(140430)); t221854; });
if (truthy(({ Value t221856; t221856 = ({ const Value t221857 = w_86648; if (t221857.none()) goto L221855; get(t221857, NM(83), SITE(140431)); }); L221855: t221856; }))) {
{
Value T4_86652 = element(({ const Value t221858 = w_86648; ({ const Value t221859[] = {Value((num(get(self, NM(1680), SITE(140432))) - 1500.0)), add(get(self, NM(1680), SITE(140433)), Value(1500.0)), TX(97)}; invoke(t221858, NM(83), SITE(140434), t221859, uint32_t(3)); }); }), 0.0);
if (truthy(T4_86652)) {
(void)({ const Value t221860 = get(self, NM(1386), SITE(140435)); ({ const Value t221861[] = {made(SHAPE(2085), {({ const Value t221862[] = {get(self, NM(1680), SITE(140436)), get(T4_86652, NM(81), SITE(140437)), ({ const Value t221863 = get(T4_86652, NM(82), SITE(140438)); !t221863.none() ? t221863 : get(T4_86652, NM(81), SITE(140439)); })}; call(G.lim4_3994, undefined, t221862, uint32_t(3)); }), Value(190.0), Value(double(i32(Jround(num(get(T4_86652, NM(81), SITE(140440))))) & i32(65535.0))), TX(168), get(T4_86652, NM(18), SITE(140441))})}; invoke(t221860, NM(5), SITE(140442), t221861, uint32_t(1)); }); });
}
(void)({ const Value t221866 = ({ const Value t221864 = w_86648; ({ const Value t221865[] = {Value((num(get(self, NM(1680), SITE(140443))) - 260.0)), add(get(self, NM(1680), SITE(140444)), Value(260.0)), TX(41)}; invoke(t221864, NM(83), SITE(140445), t221865, uint32_t(3)); }); }); set(self, NM(426), t221866, SITE(140446)); t221866; });
}
}
return undefined;
}
// function 133957
Value w15306(const Call& c) { (void)c;   const Value r_86704 = c.fn->held_()[0];  Value k2_86719 = c[0]; 
return Value((!truthy(get(r_86704, NM(877), SITE(140739))) || ({ Value t222161 = ({ const Value t222159 = k2_86719; ({ const Value t222160[] = {regex(TX(13553), ""), TX(26)}; invoke(t222159, NM(1497), SITE(140740), t222160, uint32_t(2)); }); }); equal(t222161, get(r_86704, NM(877), SITE(140741))); })));
}
// function 134289
Value w15348(const Call& c) { (void)c;   const Value i_86888 = c.fn->held_()[0]; const Value T4_86889 = c.fn->held_()[1];  Value q3_86903 = c[0]; 
return Value(((equal(get(q3_86903, NM(140), SITE(141304)), TX(13584)) && ({ double t222743 = std::fabs(({ Value t222742 = get(q3_86903, NM(81), SITE(141305)); (num(t222742) - num(get(i_86888, NM(81), SITE(141306)))); })); (t222743 < (num(get(T4_86889, NM(142), SITE(141307))) / 2.0)); })) && ({ Value t222744 = get(q3_86903, NM(74), SITE(141308)); less(t222744, Value((num(get(i_86888, NM(74), SITE(141309))) - 60.0)), 1); })));
}
// function 135179
Value w15440(const Call& c) { (void)c;   const Value old2_87256 = c.fn->held_()[0]; const Value o2_87257 = c.fn->held_()[1];   
{ try {
(void)({ const Value t224077 = old2_87256; invoke(t224077, NM(3313), SITE(142598), nullptr, uint32_t(0)); });
(void)({ const Value t224078 = o2_87257; invoke(t224078, NM(3313), SITE(142599), nullptr, uint32_t(0)); });
}
 catch (Thrown& t224076) { (void)t224076; 
} }
return undefined;
}
// function 135856
Value w15539(const Call& c) { (void)c;     Value x_87609 = c[0]; Value y_87610 = c[1]; 
return Value((({ Value t225061 = get(element(x_87609, 1.0), NM(18), SITE(143478)); less(t225061, get(element(y_87610, 1.0), NM(18), SITE(143479)), 0); }) ? (-1.0) : 1.0));
}
// constructor 137732
Value w15675(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t227525 = Value(object()); set(self, NM(1904), t227525, SITE(145692)); t227525; });
(void)({ const double t227526 = 0.0; set(self, NM(2078), Value(t227526), SITE(145693)); t227526; });
(void)({ const bool t227527 = false; set(self, NM(257), Value(t227527), SITE(145694)); t227527; });
(void)({ const double t227528 = 0.0; set(self, NM(86), Value(t227528), SITE(145695)); t227528; });
(void)({ const double t227530 = ({ const double t227529 = 0.0; set(self, NM(3531), Value(t227529), SITE(145696)); t227529; }); set(self, NM(607), Value(t227530), SITE(145697)); t227530; });
return self;
}
// function 138626
Value w15776(const Call& c) { (void)c;     Value a2_88815 = c[0]; 
return listed({element(a2_88815, 0.0), element(a2_88815, 2.0)});
}
// function 140634
Value w16069(const Call& c) { (void)c;   const Value id_89311 = c.fn->held_()[0];  Value x_89315 = c[0]; 
return Value(({ Value t229916 = get(x_89315, NM(1), SITE(148160)); equal(t229916, Value(num(id_89311))); }));
}
// check 140738
Value w16079(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89347 = c[0]; Value id_89348 = c[1]; Value who4_89349 = c[2]; 
(void)({ const Value t230075[] = {s2_89347}; call(G.free2_4290, undefined, t230075, uint32_t(1)); });
Value c2_89350 = ({ const Value t230076[] = {s2_89347, id_89348}; call(G.own7_4226, undefined, t230076, uint32_t(2)); }); double p_89351 = (equal(who4_89349, TX(2705)) ? 50.0 : 140.0);
(void)({ const Value t230077[] = {({ const Value t230081 = ({ const Value t230078 = c2_89350; !truthy(t230078) ? t230078 : Value(!truthy(get(c2_89350, NM(1804), SITE(148266)))); }); !truthy(t230081) ? t230081 : Value(({ Value t230080 = get(c2_89350, NM(892), SITE(148267)); less(t230080, ({ const Value t230079[] = {s2_89347}; call(G.stamp2_4225, undefined, t230079, uint32_t(1)); }), 2); })); }), TX(2631)}; call(G.need2_4289, undefined, t230077, uint32_t(2)); });
(void)({ const Value t230082[] = {s2_89347, Value(p_89351)}; call(G.cash_4292, undefined, t230082, uint32_t(2)); });
(void)f4379(s2_89347, Value((-p_89351)), TX(2755));
(void)({ const Value t230083[] = {c2_89350, Value(0.03)}; call(G.learn_4244, undefined, t230083, uint32_t(2)); });
Value found2_89352 = Value(array());
for (Walk t230084(get(c2_89350, NM(1801), SITE(148268))); t230084.next();) { Value x_89353 = t230084.now();
if ((!truthy(get(x_89353, NM(1763), SITE(148269))) && !truthy(({ const Value t230085[] = {s2_89347, get(element(G.HANDS_4167, who4_89349), NM(2570), SITE(148270))}; call(G.hit_4139, undefined, t230085, uint32_t(2)); })))) {
{
(void)({ const bool t230087 = ({ const bool t230086 = true; set(x_89353, NM(1784), Value(t230086), SITE(148271)); t230086; }); set(x_89353, NM(1763), Value(t230087), SITE(148272)); t230087; });
(void)({ const Value t230088 = found2_89352; ({ const Value t230089[] = {get(({ Value t230090 = G.FAULTS_4159; element(t230090, get(x_89353, NM(154), SITE(148273))); }), NM(18), SITE(148274))}; invoke(t230088, NM(5), SITE(148275), t230089, uint32_t(1)); }); });
}
}
}
(void)({ const Value t230092 = ({ const Value t230091[] = {s2_89347}; call(G.stamp2_4225, undefined, t230091, uint32_t(1)); }); set(c2_89350, NM(1813), t230092, SITE(148276)); t230092; });
(void)({ const Value t230093[] = {s2_89347, (truthy(lengthOf(found2_89352, SITE(148283))) ? glue({get(element(G.HANDS_4167, who4_89349), NM(18), SITE(148277)), TX(3145), ({ const Value t230094[] = {get(c2_89350, NM(78), SITE(148278))}; call(G.the_4153, undefined, t230094, uint32_t(1)); }), TX(2585), ({ const Value t230097 = ({ const Value t230095 = found2_89352; ({ const Value t230096[] = {TX(13923)}; invoke(t230095, NM(42), SITE(148279), t230096, uint32_t(1)); }); }); invoke(t230097, NM(1872), SITE(148280), nullptr, uint32_t(0)); }), TX(2621)}) : glue({get(element(G.HANDS_4167, who4_89349), NM(18), SITE(148281)), TX(13924), ({ const Value t230098[] = {get(c2_89350, NM(78), SITE(148282))}; call(G.the_4153, undefined, t230098, uint32_t(1)); }), TX(2582), (equal(who4_89349, TX(2705)) ? TX(13925) : TX(13926))}))}; call(G.note_4199, undefined, t230093, uint32_t(2)); });
return undefined;
}
// bottle 140838
Value w16087(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89389 = c[0]; Value id_89390 = c[1]; 
(void)({ const Value t230229[] = {s2_89389}; call(G.free2_4290, undefined, t230229, uint32_t(1)); });
Value c2_89391 = ({ const Value t230230[] = {s2_89389, id_89390}; call(G.own7_4226, undefined, t230230, uint32_t(2)); });
(void)({ const Value t230231[] = {({ const Value t230235 = ({ Value t230233; t230233 = get(({ const Value t230234 = c2_89391; if (t230234.none()) goto L230232; get(t230234, NM(506), SITE(148374)); }), NM(1918), SITE(148375)); L230232: t230233; }); !truthy(t230235) ? t230235 : Value(less(get(c2_89391, NM(643), SITE(148376)), Value(5.0), 0)); }), TX(13951)}; call(G.need2_4289, undefined, t230231, uint32_t(2)); });
(void)({ const Value t230236[] = {s2_89389, Value(90.0)}; call(G.cash_4292, undefined, t230236, uint32_t(2)); });
(void)f4379(s2_89389, Value((-90.0)), TX(2742));
(void)({ const double t230237 = 5.0; set(c2_89391, NM(643), Value(t230237), SITE(148377)); t230237; });
return undefined;
}
// function 141500
Value w16158(const Call& c) { Globals& G = *now_; (void)c;   const double mine4_89558 = num(c.fn->held_()[0]);  Value i2_89561 = c[0]; 
return ({ const Value t230895 = ({ const Value t230894 = element(G.T3_4148, i2_89561); !truthy(t230894) ? t230894 : Value(((num(element(get(element(G.T3_4148, i2_89561), NM(1774), SITE(148909)), 2.0)) / mine4_89558) > 0.9)); }); !truthy(t230895) ? t230895 : Value(((num(element(get(element(G.T3_4148, i2_89561), NM(1774), SITE(148910)), 2.0)) / mine4_89558) < 1.3)); });
}
// function 142322
Value w16193(const Call& c) { (void)c;     Value c2_89638 = c[0]; 
return get(c2_89638, NM(1), SITE(149186));
}
// function 142474
Value w16300(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_89838 = c.fn->held_()[0];  Value h4_89849 = c[0]; Value k2_89850 = c[1]; 
return listed({({ const Value t232086[] = {({ const Value t232087[] = {get(h4_89849, NM(78), SITE(150184))}; call(G.carName_4149, undefined, t232087, uint32_t(1)); }), listed({TX(3037), k2_89850, Value(0.0)}), made(SHAPE(639), {get(h4_89849, NM(223), SITE(150185)), glue({TX(2648), ({ const Value t232088[] = {Value((num(element(get(({ Value t232089 = G.T3_4148; element(t232089, get(h4_89849, NM(78), SITE(150186))); }), NM(1774), SITE(150187)), 2.0)) * 1.012))}; call(G.sec4_4134, undefined, t232088, uint32_t(1)); }), TX(14452), ({ const Value t232090[] = {get(h4_89849, NM(1891), SITE(150188))}; call(G.money_4132, undefined, t232090, uint32_t(1)); }), TX(2621), (less(get(({ Value t232091 = G.CARS3_4143; element(t232091, get(h4_89849, NM(78), SITE(150189))); }), NM(1878), SITE(150190)), Value(60000.0), 1) ? TX(14453) : TX(26))}), ((({ Value t232095 = get(get(s2_89838, NM(1815), SITE(150195)), NM(3624), SITE(150196)); less(t232095, ({ const Value t232094[] = {s2_89838}; call(G.stamp2_4225, undefined, t232094, uint32_t(1)); }), 1); }) && less(get(({ Value t232096 = G.CARS3_4143; element(t232096, get(h4_89849, NM(78), SITE(150197))); }), NM(1878), SITE(150198)), Value(20000.0), 3)) ? TX(14038) : ((less(get(({ Value t232092 = G.CARS3_4143; element(t232092, get(h4_89849, NM(78), SITE(150191))); }), NM(1878), SITE(150192)), Value(60000.0), 1) && ({ Value t232093 = get(s2_89838, NM(852), SITE(150193)); less(t232093, add(get(h4_89849, NM(223), SITE(150194)), Value(2500.0)), 0); })) ? TX(14454) : TX(26)))})}; call(G.ch_4341, undefined, t232086, uint32_t(3)); }), ({ const Value t232097[] = {glue({({ const Value t232098[] = {get(h4_89849, NM(78), SITE(150199))}; call(G.carName_4149, undefined, t232098, uint32_t(1)); }), TX(14455)}), listed({TX(3037), k2_89850, Value(1.0)}), made(SHAPE(639), {({ Value t232100 = get(h4_89849, NM(223), SITE(150200)); add(t232100, ({ const Value t232099[] = {Value((num(get(h4_89849, NM(223), SITE(150201))) * 0.45))}; call(G.round52_4133, undefined, t232099, uint32_t(1)); })); }), glue({TX(14456), ({ const Value t232101[] = {({ const Value t232102[] = {Value((num(get(h4_89849, NM(1891), SITE(150202))) * 0.3))}; call(G.round52_4133, undefined, t232102, uint32_t(1)); })}; call(G.money_4132, undefined, t232101, uint32_t(1)); }), TX(2621)}), ((({ Value t232106 = get(get(s2_89838, NM(1815), SITE(150207)), NM(3624), SITE(150208)); less(t232106, ({ const Value t232105[] = {s2_89838}; call(G.stamp2_4225, undefined, t232105, uint32_t(1)); }), 1); }) && less(get(({ Value t232107 = G.CARS3_4143; element(t232107, get(h4_89849, NM(78), SITE(150209))); }), NM(1878), SITE(150210)), Value(20000.0), 3)) ? TX(14038) : ((less(get(({ Value t232103 = G.CARS3_4143; element(t232103, get(h4_89849, NM(78), SITE(150203))); }), NM(1878), SITE(150204)), Value(60000.0), 1) && ({ Value t232104 = get(s2_89838, NM(852), SITE(150205)); less(t232104, Value(((num(get(h4_89849, NM(223), SITE(150206))) * 1.45) + 2500.0)), 0); })) ? TX(14454) : TX(26)))})}; call(G.ch_4341, undefined, t232097, uint32_t(3)); })});
}
// function 142505
Value w16322(const Call& c) { (void)c;      
return Value(0.0);
}
// function 143395
Value w16415(const Call& c) { (void)c;   const Value c2_90090 = c.fn->held_()[0];  Value p_90091 = c[0]; 
(void)({ const Value t232777 = p_90091; ({ const Value t232778[] = {Value(0.041), Value(0.0), Value(function(w16416, "", 1, {}, 2))}; invoke(t232777, NM(404), SITE(151067), t232778, uint32_t(3)); }); });
{ double n3_90093 = 0.0;
for (; (n3_90093 < 3.0); (n3_90093 = (n3_90093 + 1.0))) {
{
Value f3_90094 = ({ Value t232780 = get(c2_90090, NM(93), SITE(151068)); f45(t232780, 0.32, n3_90093, Value(3.0), undefined); });
(void)({ const Value t232781 = p_90091; ({ const Value t232782[] = {Value((0.041 + (0.025 * std::sin(({ double t232784 = ({ double t232783 = (num(get(c2_90090, NM(93), SITE(151069))) * 1.6); (t232783 + (n3_90093 * 2.0)); }); (t232784 + (num(f3_90094) * 3.0)); }))))), Value((0.11 + (num(f3_90094) * 0.34))), Value((0.025 + (num(f3_90094) * 0.05))), listed({Value(236.0), Value(238.0), Value(236.0)}), Value((0.34 * std::sin((num(f3_90094) * M_PI))))}; invoke(t232781, NM(280), SITE(151070), t232782, uint32_t(5)); }); });
}
} }
return undefined;
}
// function 143449
Value w16432(const Call& c) { Globals& G = *now_; (void)c;   const double u_90127 = num(c.fn->held_()[0]);  Value p_90130 = c[0]; 
if ((u_90127 < 0.52)) {
(void)({ const Value t232858 = p_90130; ({ const Value t232859[] = {Value(0.0), Value((0.16 - ((4.9 * u_90127) * u_90127))), Value(0.008), Value(0.014), TX(14560), Value(0.0)}; invoke(t232858, NM(586), SITE(151177), t232859, uint32_t(6)); }); });
} else {
if ((u_90127 < 1.1)) {
{
double f3_90131 = ((u_90127 - 0.52) / 0.58);
(void)({ const Value t232860 = p_90130; ({ const Value t232861[] = {Value(0.0), Value(((-G.DEEP4_4370) + 0.2)), Value((0.12 * f3_90131)), Value((0.02 * f3_90131)), Value(0.0), glue({TX(14561), Value((0.6 * (1.0 - f3_90131))), TX(74)})}; invoke(t232860, NM(586), SITE(151178), t232861, uint32_t(6)); }); });
}
}
}
return undefined;
}
// cat 143465
Value w16436(const Call& c) { Globals& G = *now_; (void)c;      
return G.cat_6035;
}
// function 143837
Value w16465(const Call& c) { (void)c;   const Value c2_90263 = c.fn->held_()[0];  Value p_90264 = c[0]; 
return ({ Value t233239 = get(get(get(get(c2_90263, NM(601), SITE(151492)), NM(6), SITE(151493)), NM(2043), SITE(151494)), NM(32), SITE(151495)); Value t233240 = get(get(get(get(c2_90263, NM(601), SITE(151496)), NM(6), SITE(151497)), NM(2043), SITE(151498)), NM(155), SITE(151499)); Value t233241 = get(c2_90263, NM(81), SITE(151500)); f4605(p_90264, t233239, t233240, t233241, get(c2_90263, NM(93), SITE(151501)), TX(14583)); });
}
// cue 143989
Value w16500(const Call& c) { (void)c;     Value l_90341 = c[0]; Value k_90342 = c[1]; Value t233398 = c[2]; if (t233398.undef()) t233398 = Value(0.0); Value dB_90343 = t233398; Value t233399 = c[3]; if (t233399.undef()) t233399 = Value(0.5); Value at11_90344 = t233399; 
return ({ const Value t233400 = l_90341; ({ const Value t233401[] = {Value(function(w16501, "", 1, {k_90342, dB_90343, at11_90344}, 2))}; invoke(t233400, NM(41), SITE(151681), t233401, uint32_t(1)); }); });
}
// idle 145275
Value w16728(const Call& c) { Globals& G = *now_; (void)c;      
return G.idle3_6057;
}
// at 146676
Value w16887(const Call& c) { (void)c;   const Value g_91159 = c.fn->held_()[0]; const Value h4_91160 = c.fn->held_()[1]; const Value t1_91163 = c.fn->held_()[2];  Value t_91164 = c[0]; 
Value m3_91165 = ({ const Value t235617 = g_91159; ({ const Value t235618[] = {t_91164}; invoke(t235617, NM(6), SITE(153308), t235618, uint32_t(1)); }); });
return made(SHAPE(2360), {({ const Value t235619 = h4_91160; ({ const Value t235620[] = {t_91164}; invoke(t235619, NM(6), SITE(153309), t235620, uint32_t(1)); }); }), listed({m3_91165}), (truthy(({ const bool t235621 = less(t_91164, t1_91163, 3); !t235621 ? Value(t235621) : m3_91165; })) ? listed({Value(function(w16888, "", 1, {m3_91165}, 2))}) : Value(array()))});
}
// at 146767
Value w16918(const Call& c) { (void)c;   const Value w_91241 = c.fn->held_()[0];  Value t_91242 = c[0]; 
return made(SHAPE(2345), {({ const Value t235889 = w_91241; ({ const Value t235890[] = {t_91242}; invoke(t235889, NM(6), SITE(153489), t235890, uint32_t(1)); }); })});
}
// function 146789
Value w16931(const Call& c) { (void)c;   const Value f3_91252 = c.fn->held_()[0];  Value q2_91253 = c[0]; 
return ({ const bool t235905 = !equal(({ Value t235902; t235902 = ({ const Value t235903 = get(q2_91253, NM(398), SITE(153499)); if (t235903.none()) goto L235901; get(t235903, NM(9), SITE(153500)); }); L235901: t235902; }), TX(1268)); !t235905 ? Value(t235905) : ({ const Value t235904[] = {q2_91253}; call(f3_91252, undefined, t235904, uint32_t(1)); }); });
}
// on8 148112
Value w17070(const Call& c) { (void)c;     Value t_91652 = c[0]; Value a2_91653 = c[1]; Value b_91654 = c[2]; 
return Value((less(t_91652, a2_91653, 3) && less(t_91652, b_91654, 0)));
}
// function 148790
Value w17097(const Call& c) { (void)c;     Value l_91719 = c[0]; 
return element(l_91719, 0.0);
}
// function 148882
Value w17115(const Call& c) { Globals& G = *now_; (void)c;     Value c2_91760 = c[0]; 
const Value t237043 = c2_91760; needObject(t237043); Value P14_91761 = get(t237043, NM(601), SITE(154185)); Value G14_91762 = get(t237043, NM(398), SITE(154186)); double a2_91763 = (({ Value t237044 = get(P14_91761, NM(99), SITE(154187)); (num(t237044) - (num(get(G14_91762, NM(11), SITE(154188))) / 2.0)); }) - 0.15); Value b_91764 = add(({ Value t237045 = get(P14_91761, NM(99), SITE(154189)); add(t237045, Value((num(get(G14_91762, NM(11), SITE(154190))) / 2.0))); }), Value(0.55)); Value w_91765 = ({ const Value t237046[] = {TX(2705), get(P14_91761, NM(420), SITE(154191))}; construct(G.Way2_4405, t237046, uint32_t(2)); });
(void)({ const Value t237051 = ({ const Value t237049 = ({ const Value t237047 = w_91765; ({ const Value t237048[] = {Value((a2_91763 - 0.3))}; invoke(t237047, NM(886), SITE(154192), t237048, uint32_t(1)); }); }); ({ const Value t237050[] = {Value(1.0)}; invoke(t237049, NM(613), SITE(154193), t237050, uint32_t(1)); }); }); ({ const Value t237052[] = {TX(770), Value(1.0)}; invoke(t237051, NM(890), SITE(154194), t237052, uint32_t(2)); }); });
Value t0_91766 = get(w_91765, NM(93), SITE(154195)); double slide3_91767 = Jmax(2.6, ((num(b_91764) - a2_91763) / 1.45)); Value t1_91768 = add(t0_91766, Value(slide3_91767)); Value t2_91769 = add(t1_91768, Value(2.6)); Value t3_91770 = add(t2_91769, Value(slide3_91767));
return made(SHAPE(2385), {({ Value t237053 = add(t3_91770, Value(2.0)); add(t237053, Value((std::fabs(((a2_91763 - 0.3) - num(get(P14_91761, NM(420), SITE(154196))))) / 1.15))); }), Value(0.34), listed({listed({add(t1_91768, Value(0.4)), TX(2705), TX(15030)})}), listed({listed({add(t0_91766, Value(0.1)), TX(3649), Value(0.0), Value(0.35), Value((num(t1_91768) - 0.1))}), listed({add(t2_91769, Value(0.1)), TX(3649), Value(0.0), Value(0.6), Value((num(t3_91770) - 0.1))})}), Value(function(w17116, "at", 1, {t0_91766, w_91765, Value(a2_91763), t2_91769, t1_91768, t3_91770, b_91764, P14_91761}, 0))});
}
// function 148892
Value w17123(const Call& c) { (void)c;     Value c2_91781 = c[0]; 
return ({ const Value t237069 = get(get(c2_91781, NM(398), SITE(154203)), NM(898), SITE(154204)); !truthy(t237069) ? t237069 : Value(less(get(get(c2_91781, NM(398), SITE(154205)), NM(11), SITE(154206)), Value(5.0), 0)); });
}
// function 149032
Value w17163(const Call& c) { (void)c;   const Value m3_91903 = c.fn->held_()[0]; const Value r_91893 = c.fn->held_()[1]; const Value G14_91892 = c.fn->held_()[2]; const Value c2_91890 = c.fn->held_()[3];  Value p_91905 = c[0]; 
Value x_91906 = ({ Value t237389 = get(m3_91903, NM(0), SITE(154472)); add(t237389, Value(({ Value t237388 = ({ const Value t237387 = get(m3_91903, NM(85), SITE(154473)); truthy(t237387) ? t237387 : Value(1.0); }); (num(t237388) * num(add(r_91893, Value(0.24)))); }))); });
(void)({ const Value t237390 = p_91905; ({ const Value t237391[] = {x_91906, Value(0.0), Value(function(w17164, "", 1, {}, 2))}; invoke(t237390, NM(404), SITE(154474), t237391, uint32_t(3)); }); });
(void)({ const Value t237392 = p_91905; ({ const Value t237393[] = {x_91906, r_91893, Value(function(w17165, "", 1, {G14_91892, x_91906, r_91893, c2_91890}, 2))}; invoke(t237392, NM(404), SITE(154475), t237393, uint32_t(3)); }); });
return undefined;
}
// function 149130
Value w17194(const Call& c) { Globals& G = *now_; (void)c;     Value c2_91993 = c[0]; 
const Value t237629 = c2_91993; needObject(t237629); Value P14_91994 = get(t237629, NM(601), SITE(154662)); Value x_91995 = add(get(get(get(P14_91994, NM(6), SITE(154663)), NM(2894), SITE(154664)), NM(0), SITE(154665)), Value(0.62)); Value w_91996 = ({ const Value t237630[] = {TX(2707), get(P14_91994, NM(420), SITE(154666)), made(SHAPE(801), {made(SHAPE(455), {Value(1.0)})})}; construct(G.Way2_4405, t237630, uint32_t(3)); });
(void)({ const Value t237633 = ({ const Value t237631 = w_91996; ({ const Value t237632[] = {x_91995, Value(1.1)}; invoke(t237631, NM(886), SITE(154667), t237632, uint32_t(2)); }); }); ({ const Value t237634[] = {Value((-1.0))}; invoke(t237633, NM(613), SITE(154668), t237634, uint32_t(1)); }); });
Value t0_91997 = get(w_91996, NM(93), SITE(154669));
(void)({ const Value t237639 = ({ const Value t237637 = ({ const Value t237635 = w_91996; ({ const Value t237636[] = {TX(638), Value(3.2), made(SHAPE(793), {made(SHAPE(2346), {listed({Value(0.36), Value((-0.14))}), Value(0.12)})})}; invoke(t237635, NM(890), SITE(154670), t237636, uint32_t(3)); }); }); ({ const Value t237638[] = {get(P14_91994, NM(420), SITE(154671)), Value(1.1)}; invoke(t237637, NM(886), SITE(154672), t237638, uint32_t(2)); }); }); invoke(t237639, NM(82), SITE(154673), nullptr, uint32_t(0)); });
return made(SHAPE(2340), {get(w_91996, NM(93), SITE(154674)), listed({listed({add(t0_91997, Value(1.4)), TX(2707), TX(15059)})}), listed({listed({t0_91997, TX(1187), Value(0.0), Value(0.75), add(t0_91997, Value(3.2))})}), Value(function(w17195, "at", 1, {w_91996, t0_91997, x_91995}, 2))});
}
// load 149320
static Sleeper g17240(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value ctx_92065 = c[0]; Value place6_92066 = c[1]; 
if (truthy(({ const Value t237760 = ctx_92065; !truthy(t237760) ? t237760 : Value(!equal(ctx_92065, get(self, NM(3375), SITE(154774)))); }))) {
{
(void)({ const Value t237761 = self; invoke(t237761, NM(912), SITE(154775), nullptr, uint32_t(0)); });
(void)({ const Value t237762 = ctx_92065; set(self, NM(3375), t237762, SITE(154776)); t237762; });
(void)({ const Value t237763 = Value(object()); set(self, NM(1548), t237763, SITE(154777)); t237763; });
(void)({ const Value t237764 = null; set(self, NM(892), t237764, SITE(154778)); t237764; });
}
}
if ((({ Value t237766 = get(self, NM(1520), SITE(154779)); less(t237766, ({ const Value t237765 = global(NM(486), SITE(154780)); invoke(t237765, NM(907), SITE(154781), nullptr, uint32_t(0)); }), 1); }) || !truthy(get(self, NM(395), SITE(154782))))) {
co_return Value(false);
}
(void)({ const Value t237768 = add(({ const Value t237767 = get(self, NM(2509), SITE(154783)); truthy(t237767) ? t237767 : Value(0.0); }), Value(1.0)); set(self, NM(2509), t237768, SITE(154784)); t237768; });
{ Finally fin_237769([&] {
({ const Value t237770 = self; const Value t237772 = get(t237770, NM(2509), SITE(154785)); const double t237773 = (num(t237772) - 1.0); set(t237770, NM(2509), Value(t237773), SITE(154786)); t237773; });
});
bool t237776 = false; Value t237775; try {
(void)({ const Value t237778 = self; Value t237777 = get(t237778, NM(83), SITE(154787)); if (!truthy(t237777)) { t237777 = ({ const Value t237781 = ({ const Value t237779[] = {({ const Value t237780[] = {TX(15062), get(self, NM(799), SITE(154790))}; construct(global(NM(3009), SITE(154791)), t237780, uint32_t(2)); })}; call(global(NM(1213), SITE(154789)), undefined, t237779, uint32_t(1)); }); ({ const Value t237782[] = {Value(function(w17241, "", 1, {}, 2))}; invoke(t237781, NM(1224), SITE(154792), t237782, uint32_t(1)); }); }); set(t237778, NM(83), t237777, SITE(154788)); } t237777; });
Value d_92067 = ({ const Value t237783 = (co_await Wait{get(self, NM(83), SITE(154793))}); set(self, NM(41), t237783, SITE(154794)); t237783; }); Value want_92068 = (truthy(({ const Value t237786 = global(NM(126), SITE(154795)); ({ const Value t237787[] = {place6_92066}; invoke(t237786, NM(1505), SITE(154796), t237787, uint32_t(1)); }); })) ? place6_92066 : ({ const Value t237785 = place6_92066; !truthy(t237785) ? t237785 : ({ const Value t237784 = element(G.HERE_4663, place6_92066); truthy(t237784) ? t237784 : Value(array()); }); }));
(void)(co_await Wait{({ const Value t237788 = global(NM(1742), SITE(154797)); ({ const Value t237789[] = {({ const Value t237790 = get(d_92067, NM(506), SITE(154798)); ({ const Value t237791[] = {Value(function(w17242, "", 2, {want_92068, d_92067, self}, 2))}; invoke(t237790, NM(41), SITE(154799), t237791, uint32_t(1)); }); })}; invoke(t237788, NM(232), SITE(154800), t237789, uint32_t(1)); }); })});
Value p_92069 = get(self, NM(1607), SITE(154801));
(void)({ const Value t237792 = null; set(self, NM(1607), t237792, SITE(154802)); t237792; });
if (truthy(({ const Value t237795 = p_92069; !truthy(t237795) ? t237795 : Value(({ Value t237794 = get(p_92069, NM(903), SITE(154803)); less(t237794, ({ const Value t237793 = global(NM(486), SITE(154804)); invoke(t237793, NM(907), SITE(154805), nullptr, uint32_t(0)); }), 1); })); }))) {
(void)({ const Value t237796 = self; ({ const Value t237797[] = {get(p_92069, NM(1), SITE(154806)), ({ Obj* t237798 = object(2); copyInto(t237798, get(p_92069, NM(80), SITE(154807))); t237798->put(NM(822), Value(Jmax(0.0, (({ Value t237800 = get(p_92069, NM(6), SITE(154808)); (num(t237800) - num(({ const Value t237799 = global(NM(486), SITE(154809)); invoke(t237799, NM(907), SITE(154810), nullptr, uint32_t(0)); }))); }) / 1000.0)))); Value{t237798}; })}; invoke(t237796, NM(935), SITE(154811), t237797, uint32_t(2)); }); });
}
co_return Value(true);
}
 catch (Thrown& t237774) { t237776 = true; t237775 = t237774.v; } if (t237776) { Value e_92073 = t237775;
(void)({ const Value t237801 = (truthy(get(self, NM(41), SITE(154813))) ? get(self, NM(83), SITE(154812)) : null); set(self, NM(83), t237801, SITE(154814)); t237801; });
for (Keys t237802(get(self, NM(891), SITE(154815))); t237802.next();) { Value k_92074 = t237802.now();
if (!truthy(element(get(self, NM(3696), SITE(154816)), k_92074))) {
(void)eraseAt(get(self, NM(891), SITE(154817)), k_92074);
}
}
(void)({ const Value t237804 = add(({ const Value t237803 = global(NM(486), SITE(154818)); invoke(t237803, NM(907), SITE(154819), nullptr, uint32_t(0)); }), Value(30000.0)); set(self, NM(1520), t237804, SITE(154820)); t237804; });
(void)({ const Value t237805 = global(NM(2151), SITE(154821)); ({ const Value t237806[] = {TX(15063), e_92073}; invoke(t237805, NM(58), SITE(154822), t237806, uint32_t(2)); }); });
co_return Value(false);
} }
}
Value w17240(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g17240(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 149464
Value w17253(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value x_92126 = c.fn->held_()[0]; Box* kind3_92125 = reinterpret_cast<Box*>(c.fn->held_()[1].b);   
Value c2_92128 = ({ const Value t237992 = x_92126; invoke(t237992, NM(3500), SITE(154979), nullptr, uint32_t(0)); }); Value h4_92129 = ({ Value t237993 = kind3_92125->v; f5245(t237993, get(x_92126, NM(3497), SITE(154980)), undefined); }); Value b_92130 = ({ const Value t237994 = x_92126; ({ const Value t237995[] = {Value(2.0), lengthOf(element(h4_92129, 0.0), SITE(154981)), get(x_92126, NM(3497), SITE(154982))}; invoke(t237994, NM(3498), SITE(154983), t237995, uint32_t(3)); }); });
(void)({ const Value t237996 = h4_92129; ({ const Value t237997[] = {Value(function(w17254, "", 2, {b_92130}, 2))}; invoke(t237996, NM(12), SITE(154984), t237997, uint32_t(1)); }); });
(void)({ const bool t237998 = false; set(c2_92128, NM(3501), Value(t237998), SITE(154985)); t237998; });
(void)({ const Value t237999 = b_92130; set(c2_92128, NM(1626), t237999, SITE(154986)); t237999; });
Value l_92131 = ({ const Value t238000 = x_92126; invoke(t238000, NM(3395), SITE(154987), nullptr, uint32_t(0)); });
(void)({ const Value t238001 = TX(13483); set(l_92131, NM(67), t238001, SITE(154988)); t238001; });
(void)({ const double t238002 = 160.0; set(get(l_92131, NM(3396), SITE(154989)), NM(470), Value(t238002), SITE(154990)); t238002; });
(void)({ const Value t238003 = l_92131; ({ const Value t238004[] = {c2_92128}; invoke(t238003, NM(3386), SITE(154991), t238004, uint32_t(1)); }); });
(void)({ const Value t238005 = c2_92128; ({ const Value t238006[] = {get(self, NM(557), SITE(154992))}; invoke(t238005, NM(3386), SITE(154993), t238006, uint32_t(1)); }); });
return l_92131;
}
// ends 150040
Value w17320(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value cut3_92311 = c[0]; 
Value r_92312 = get(self, NM(304), SITE(155637)); Value w_92313 = ({ const Value t238669[] = {get(self, NM(392), SITE(155638))}; call(G.HOST_4695, undefined, t238669, uint32_t(1)); });
if (truthy(get(r_92312, NM(900), SITE(155639)))) {
(void)({ Value t238671; t238671 = ({ const Value t238672 = get(r_92312, NM(80), SITE(155640)); const Value t238673 = get(t238672, NM(1780), SITE(155641)); if (t238673.none()) goto L238670; ({ const Value t238674[] = {Value(false)}; call(t238673, t238672, t238674, uint32_t(1)); }); }); L238670: t238671; });
}
if (truthy(({ const Value t238675 = get(r_92312, NM(37), SITE(155642)); !truthy(t238675) ? t238675 : get(self, NM(2230), SITE(155643)); }))) {
{
(void)({ const Value t238676 = null; set(self, NM(304), t238676, SITE(155644)); t238676; });
(void)({ const Value t238681 = made(SHAPE(2421), {Value(3.4), Value(0.0), Value(1.0), listed({listed({Value(0.3), TX(2705), ({ const Value t238680 = ({ Value t238679 = ({ const Value t238678 = get(self, NM(2341), SITE(155647)); Value t238677 = get(t238678, NM(1904), SITE(155645)); if (!truthy(t238677)) { t238677 = Value(object()); set(t238678, NM(1904), t238677, SITE(155646)); } t238677; }); f5237(t238679, TX(2705), TX(35), get(get(self, NM(141), SITE(155648)), NM(86), SITE(155649)), undefined); }); truthy(t238680) ? t238680 : TX(15076); })})}), Value(array()), Value(function(w17321, "view", 0, {self}, 2)), Value(function(w17322, "at", 1, {self}, 2))}); set(self, NM(1980), t238681, SITE(155650)); t238681; });
}
} else {
{
(void)({ const Value t238682 = null; set(self, NM(1980), t238682, SITE(155651)); t238682; });
Value l_92317 = (truthy(get(r_92312, NM(349), SITE(155657))) ? null : ({ Value t238685 = ({ const Value t238684 = get(self, NM(2341), SITE(155654)); Value t238683 = get(t238684, NM(1904), SITE(155652)); if (!truthy(t238683)) { t238683 = Value(object()); set(t238684, NM(1904), t238683, SITE(155653)); } t238683; }); f5237(t238685, w_92313, TX(3086), get(get(self, NM(141), SITE(155655)), NM(86), SITE(155656)), undefined); }));
if (truthy(({ const Value t238686 = l_92317; !truthy(t238686) ? t238686 : Value(!truthy(cut3_92311)); }))) {
(void)({ const Value t238687 = self; ({ const Value t238688[] = {w_92313, l_92317, Value(0.3)}; invoke(t238687, NM(3673), SITE(155658), t238688, uint32_t(3)); }); });
}
}
}
(void)({ const Value t238689 = get(self, NM(93), SITE(155659)); set(self, NM(3339), t238689, SITE(155660)); t238689; });
(void)({ const Value t238690 = self; invoke(t238690, NM(54), SITE(155661), nullptr, uint32_t(0)); });
(void)({ const Value t238691 = r_92312; invoke(t238691, NM(886), SITE(155662), nullptr, uint32_t(0)); });
return undefined;
}
// function 150176
Value w17345(const Call& c) { (void)c;   const Value V3_92359 = c.fn->held_()[0];  Value q2_92362 = c[0]; 
return made(SHAPE(2339), {get(q2_92362, NM(1), SITE(155942)), ({ const Value t238971 = V3_92359; ({ const Value t238972[] = {get(q2_92362, NM(0), SITE(155943))}; invoke(t238971, NM(76), SITE(155944), t238972, uint32_t(1)); }); }), Value(({ Value t238975 = get(V3_92359, NM(799), SITE(155945)); (num(t238975) - ({ Value t238974 = ({ Value t238973 = get(q2_92362, NM(33), SITE(155946)); add(t238973, get(q2_92362, NM(155), SITE(155947))); }); (num(t238974) * num(get(V3_92359, NM(107), SITE(155948)))); })); })), Value(({ Value t238976 = get(q2_92362, NM(32), SITE(155949)); (num(t238976) * num(get(V3_92359, NM(107), SITE(155950)))); })), Value(({ Value t238977 = get(q2_92362, NM(155), SITE(155951)); (num(t238977) * num(get(V3_92359, NM(107), SITE(155952)))); }))});
}
// load 150583
Value w17416(const Call& c) { (void)c;   const Value app_92610 = c.fn->held_()[0];   
return ({ const Value t239766 = get(app_92610, NM(1479), SITE(156734)); ({ const Value t239767[] = {TX(1117), Value(object())}; invoke(t239766, NM(147), SITE(156735), t239767, uint32_t(2)); }); });
}
// hold 150583
Value w17420(const Call& c) { (void)c;   const Value snd_92612 = c.fn->held_()[0];  Value q2_92616 = restArgs(c, 0); 
return ({ const Value t239775 = snd_92612; ({ Arr* t239776 = array(1); spread(t239776, q2_92616); const Value t239776r = invoke(t239775, NM(474), SITE(156740), t239776->a, uint32_t(t239776->n)); keep(t239776); t239776r; }); });
}
// tick 150583
Value w17421(const Call& c) { (void)c;   const Value snd_92612 = c.fn->held_()[0];  Value l_92617 = c[0]; 
return ({ const Value t239777 = snd_92612; ({ const Value t239778[] = {l_92617}; invoke(t239777, NM(2270), SITE(156741), t239778, uint32_t(1)); }); });
}
// room 150606
Value w17427(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value r_92623 = get(get(get(self, NM(331), SITE(156766)), NM(2341), SITE(156767)), NM(392), SITE(156768));
return (truthy(element(G.ROOM12_4693, r_92623)) ? r_92623 : TX(3796));
}
// function 151227
Value w17527(const Call& c) { Globals& G = *now_; (void)c;   const double w_92881 = num(c.fn->held_()[0]); const double l_92880 = num(c.fn->held_()[1]);  Value p3_92882 = c[0]; 
return ({ const Value t240395 = p3_92882; ({ const Value t240396[] = {Value(0.0), Value(((-w_92881) / 2.0)), Value(l_92880), Value(w_92881), TX(3853), G.INK16_4733, Value((w_92881 / 2.0))}; invoke(t240395, NM(97), SITE(157275), t240396, uint32_t(7)); }); });
}
// wet5 151503
Value w17583(const Call& c) { Globals& G = *now_; (void)c;     Value p_93004 = c[0]; Value b_93005 = c[1]; Value top2_93006 = c[2]; Value c0_93007 = c[3]; Value c1_93008 = c[4]; Value R3_93009 = c[5]; Value t240741 = c[6]; if (t240741.undef()) t240741 = Value(9.0); Value n3_93010 = t240741; 
(void)({ const Value t240742 = p_93004; ({ const Value t240743[] = {element(b_93005, 0.0), Value(G.DEEP5_4766), Value(({ Value t240744 = element(b_93005, 1.0); (num(t240744) - num(element(b_93005, 0.0))); })), Value((num(top2_93006) - G.DEEP5_4766)), ({ const Value t240745 = p_93004; ({ const Value t240746[] = {Value(0.0), top2_93006, Value(0.0), Value(G.DEEP5_4766), listed({Value(0.0), c0_93007}), listed({Value(1.0), c1_93008})}; invoke(t240745, NM(192), SITE(157564), t240746, uint32_t(6)); }); }), Value(0.0)}; invoke(t240742, NM(97), SITE(157565), t240743, uint32_t(6)); }); });
{ double i_93011 = 0.0;
for (; ({ double t240749 = i_93011; (t240749 < (({ Value t240748 = element(b_93005, 1.0); (num(t240748) - num(element(b_93005, 0.0))); }) * num(n3_93010))); }); (i_93011 = (i_93011 + 1.0))) {
{
double y_93012 = (num(top2_93006) - ({ Value t240750 = call(R3_93009, undefined, nullptr, uint32_t(0)); (num(t240750) * (num(top2_93006) - G.DEEP5_4766)); })); double s2_93013 = (0.5 + ((num(top2_93006) - y_93012) * 0.5));
(void)({ const Value t240751 = p_93004; ({ const Value t240752[] = {({ const Value t240753[] = {element(b_93005, 0.0), element(b_93005, 1.0), call(R3_93009, undefined, nullptr, uint32_t(0))}; call(G.mix31_4760, undefined, t240753, uint32_t(3)); }), Value(y_93012), Value(((0.03 + (0.05 * num(call(R3_93009, undefined, nullptr, uint32_t(0))))) * s2_93013)), Value((0.012 * s2_93013)), (less(call(R3_93009, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(15203) : TX(15204)), Value(0.0)}; invoke(t240751, NM(586), SITE(157566), t240752, uint32_t(6)); }); });
}
} }
return undefined;
}
// function 151849
Value w17620(const Call& c) { (void)c;   const Value t_93199 = c.fn->held_()[0]; const Value ex_93203 = c.fn->held_()[1]; const Value p_93196 = c.fn->held_()[2];  const Value t241229 = listOf(c[0]); Value b_93229 = element(t241229, 0.0); Value d_93230 = element(t241229, 1.0); Value i_93231 = c[1]; 
{ double n3_93232 = 0.0;
for (; (n3_93232 < 7.0); (n3_93232 = (n3_93232 + 1.0))) {
(void)({ Value t241233 = ({ Value t241231 = add(b_93229, Value(0.12)); add(t241231, Value(((n3_93232 * num(d_93230)) / 7.0))); }); double t241234 = ({ double t241232 = n3_93232; (t241232 + (num(i_93231) * 9.0)); }); f17618(t241233, t241234, 0.42, listed({Value(206.0), Value(204.0), Value(196.0)}), 0.34, Value(1.9), t_93199, ex_93203, p_93196); });
} }
return undefined;
}
// cam 151883
Value w17628(const Call& c) { Globals& G = *now_; (void)c;     Value c2_93256 = c[0]; 
Value l_93257 = ({ const Value t241263 = G.lot3_4799; ({ const Value t241264[] = {c2_93256}; invoke(t241263, NM(768), SITE(157798), t241264, uint32_t(1)); }); }); Value e_93258 = ({ const Value t241265 = G.lot3_4799; ({ const Value t241266[] = {l_93257}; invoke(t241265, NM(82), SITE(157799), t241266, uint32_t(1)); }); }); double f3_93259 = Jmin(1.0, ({ Value t241267 = get(c2_93256, NM(141), SITE(157800)); (num(t241267) / num(add(e_93258, Value(2.4)))); }));
if (truthy(get(c2_93256, NM(423), SITE(157801)))) {
return made(SHAPE(185), {Value((num(e_93258) / 2.0)), Value(f3_93259)});
}
Value at11_93260 = ({ const Value t241268 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t241269[] = {Value(function(w17629, "", 2, {l_93257, c2_93256}, 2)), Value(0.0)}; invoke(t241268, NM(473), SITE(157802), t241269, uint32_t(2)); }); }); Value u_93261 = ({ const Value t241270[] = {get(c2_93256, NM(93), SITE(157803)), Value((G.SIGN2_4797 + 0.1)), Value((G.SIGN2_4797 + 1.9))}; call(G.st_4762, undefined, t241270, uint32_t(3)); }); double z_93262 = Jmax(0.6, f3_93259);
return made(SHAPE(185), {({ const Value t241271[] = {at11_93260, ({ const Value t241272[] = {Value((num(get(element(l_93257, 3.0), NM(191), SITE(157804))) - 0.6)), Value(0.0), e_93258}; call(G.clamp45_4759, undefined, t241272, uint32_t(3)); }), u_93261}; call(G.mix31_4760, undefined, t241271, uint32_t(3)); }), ({ const Value t241273[] = {Value(1.0), Value(z_93262), u_93261}; call(G.mix31_4760, undefined, t241273, uint32_t(3)); })});
}
// table 152626
Value w17718(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t242382 = self; needObject(t242382); Value L2_93592 = get(t242382, NM(190), SITE(158728)); Value w_93593 = get(t242382, NM(32), SITE(158729)); Value h4_93594 = get(t242382, NM(155), SITE(158730)); Value pd_93595 = get(t242382, NM(3747), SITE(158731)); double H5_93596 = (num(h4_93594) - num(get(L2_93592, NM(798), SITE(158732)))); Value c2_93597 = ({ const Value t242383 = self; ({ const Value t242384[] = {Value((num(w_93593) * num(pd_93595))), Value(((H5_93596 + 2.0) * num(pd_93595)))}; invoke(t242383, NM(1461), SITE(158733), t242384, uint32_t(2)); }); }); Value x_93598 = ({ const Value t242385 = c2_93597; ({ const Value t242386[] = {TX(304)}; invoke(t242385, NM(592), SITE(158734), t242386, uint32_t(1)); }); }); Value R3_93599 = ({ const Value t242387[] = {Value(11.0)}; call(G.rng8_4822, undefined, t242387, uint32_t(1)); }); double vx_93600 = (num(w_93593) / 2.0); double hz_93601 = ({ Value t242388 = get(L2_93592, NM(2405), SITE(158735)); (num(t242388) - num(get(L2_93592, NM(798), SITE(158736)))); });
(void)({ const Value t242389 = x_93598; ({ const Value t242390[] = {pd_93595, pd_93595}; invoke(t242389, NM(128), SITE(158737), t242390, uint32_t(2)); }); });
(void)({ const Value t242391 = x_93598; ({ const Value t242392[] = {Value(0.0), Value(2.0)}; invoke(t242391, NM(153), SITE(158738), t242392, uint32_t(2)); }); });
(void)({ const Value t242393 = TX(15417); set(x_93598, NM(49), t242393, SITE(158739)); t242393; });
(void)({ const Value t242394 = x_93598; ({ const Value t242395[] = {Value(0.0), Value(0.0), w_93593, Value(H5_93596)}; invoke(t242394, NM(235), SITE(158740), t242395, uint32_t(4)); }); });
double n3_93603 = (truthy(get(self, NM(423), SITE(158741))) ? 15.0 : 9.0); double W6_93604 = ((num(w_93593) * 1.9) / n3_93603);
{ double i_93610 = (-1.0);
for (; (i_93610 <= n3_93603); (i_93610 = (i_93610 + 1.0))) {
{
double a2_93611 = ({ double t242397 = (vx_93600 - (num(w_93593) * 0.95)); (t242397 + (i_93610 * W6_93604)); }); double b_93612 = (a2_93611 + W6_93604);
(void)({ const Value t242398 = x_93598; invoke(t242398, NM(132), SITE(158742), nullptr, uint32_t(0)); });
(void)({ const Value t242399 = x_93598; ({ const Value t242400[] = {Value(f17719(a2_93611, 0.0, vx_93600, hz_93601, H5_93596)), Value(0.0)}; invoke(t242399, NM(139), SITE(158743), t242400, uint32_t(2)); }); });
(void)({ const Value t242401 = x_93598; ({ const Value t242402[] = {Value(f17719(b_93612, 0.0, vx_93600, hz_93601, H5_93596)), Value(0.0)}; invoke(t242401, NM(138), SITE(158744), t242402, uint32_t(2)); }); });
(void)({ const Value t242403 = x_93598; ({ const Value t242404[] = {Value(f17719(b_93612, H5_93596, vx_93600, hz_93601, H5_93596)), Value(H5_93596)}; invoke(t242403, NM(138), SITE(158745), t242404, uint32_t(2)); }); });
(void)({ const Value t242405 = x_93598; ({ const Value t242406[] = {Value(f17719(a2_93611, H5_93596, vx_93600, hz_93601, H5_93596)), Value(H5_93596)}; invoke(t242405, NM(138), SITE(158746), t242406, uint32_t(2)); }); });
(void)({ const Value t242407 = x_93598; invoke(t242407, NM(137), SITE(158747), nullptr, uint32_t(0)); });
(void)({ const Value t242410 = glue({TX(73), (less(call(R3_93599, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(15418) : TX(15419)), TX(25), ({ const Value t242408 = Value((0.05 + (0.16 * num(call(R3_93599, undefined, nullptr, uint32_t(0)))))); ({ const Value t242409[] = {Value(3.0)}; invoke(t242408, NM(145), SITE(158748), t242409, uint32_t(1)); }); }), TX(74)}); set(x_93598, NM(49), t242410, SITE(158749)); t242410; });
(void)({ const Value t242411 = x_93598; invoke(t242411, NM(134), SITE(158750), nullptr, uint32_t(0)); });
{ double g_93613 = 0.0;
for (; (g_93613 < 9.0); (g_93613 = (g_93613 + 1.0))) {
{
double u_93614 = (a2_93611 + (W6_93604 * num(call(R3_93599, undefined, nullptr, uint32_t(0))))); double y12_93615 = ((H5_93596 * num(call(R3_93599, undefined, nullptr, uint32_t(0)))) * 0.8); double y2_93616 = (y12_93615 + (H5_93596 * (0.15 + (0.4 * num(call(R3_93599, undefined, nullptr, uint32_t(0))))))); double s2_93617 = ((W6_93604 * 0.05) * (num(call(R3_93599, undefined, nullptr, uint32_t(0))) - 0.5));
(void)({ const Value t242415 = glue({TX(15420), ({ const Value t242413 = Value((0.1 + (0.18 * num(call(R3_93599, undefined, nullptr, uint32_t(0)))))); ({ const Value t242414[] = {Value(3.0)}; invoke(t242413, NM(145), SITE(158751), t242414, uint32_t(1)); }); }), TX(74)}); set(x_93598, NM(131), t242415, SITE(158752)); t242415; });
(void)({ const Value t242416 = add(Value(0.7), call(R3_93599, undefined, nullptr, uint32_t(0))); set(x_93598, NM(135), t242416, SITE(158753)); t242416; });
(void)({ const Value t242417 = x_93598; invoke(t242417, NM(132), SITE(158754), nullptr, uint32_t(0)); });
(void)({ const Value t242418 = x_93598; ({ const Value t242419[] = {Value(f17719(u_93614, y12_93615, vx_93600, hz_93601, H5_93596)), Value(y12_93615)}; invoke(t242418, NM(139), SITE(158755), t242419, uint32_t(2)); }); });
(void)({ const Value t242420 = x_93598; ({ const Value t242421[] = {Value(f17719((u_93614 + (s2_93617 * 3.0)), ((y12_93615 + y2_93616) / 2.0), vx_93600, hz_93601, H5_93596)), Value(((y12_93615 + y2_93616) / 2.0)), Value(f17719((u_93614 + s2_93617), y2_93616, vx_93600, hz_93601, H5_93596)), Value(y2_93616)}; invoke(t242420, NM(322), SITE(158756), t242421, uint32_t(4)); }); });
(void)({ const Value t242422 = x_93598; invoke(t242422, NM(136), SITE(158757), nullptr, uint32_t(0)); });
}
} }
if (less(call(R3_93599, undefined, nullptr, uint32_t(0)), Value(0.4), 0)) {
{
double y2_93618 = (H5_93596 * (0.1 + (0.7 * num(call(R3_93599, undefined, nullptr, uint32_t(0)))))); double u_93619 = (a2_93611 + (W6_93604 * (0.3 + (0.4 * num(call(R3_93599, undefined, nullptr, uint32_t(0)))))));
(void)({ const Value t242423 = TX(15421); set(x_93598, NM(49), t242423, SITE(158758)); t242423; });
(void)({ const Value t242424 = x_93598; invoke(t242424, NM(132), SITE(158759), nullptr, uint32_t(0)); });
(void)({ const Value t242425 = x_93598; ({ const Value t242426[] = {Value(f17719(u_93619, y2_93618, vx_93600, hz_93601, H5_93596)), Value(y2_93618), Value(5.0), Value(2.6), Value(0.0), Value(0.0), G.TAU79_4813}; invoke(t242425, NM(133), SITE(158760), t242426, uint32_t(7)); }); });
(void)({ const Value t242427 = x_93598; invoke(t242427, NM(134), SITE(158761), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t242428 = TX(15422); set(x_93598, NM(131), t242428, SITE(158762)); t242428; });
(void)({ const double t242429 = 1.3; set(x_93598, NM(135), Value(t242429), SITE(158763)); t242429; });
(void)({ const Value t242430 = x_93598; invoke(t242430, NM(132), SITE(158764), nullptr, uint32_t(0)); });
(void)({ const Value t242431 = x_93598; ({ const Value t242432[] = {Value(f17719(a2_93611, 0.0, vx_93600, hz_93601, H5_93596)), Value(0.0)}; invoke(t242431, NM(139), SITE(158765), t242432, uint32_t(2)); }); });
(void)({ const Value t242433 = x_93598; ({ const Value t242434[] = {Value(f17719(a2_93611, H5_93596, vx_93600, hz_93601, H5_93596)), Value(H5_93596)}; invoke(t242433, NM(138), SITE(158766), t242434, uint32_t(2)); }); });
(void)({ const Value t242435 = x_93598; invoke(t242435, NM(136), SITE(158767), nullptr, uint32_t(0)); });
}
} }
for (Walk t242436(listed({listed({Value(0.86), Value(0.13), Value(13.0)}), listed({Value(0.2), Value(0.2), Value(11.0)})})); t242436.next();) { const Value t242437 = listOf(t242436.now()); Value a2_93620 = element(t242437, 0.0); Value y2_93621 = element(t242437, 1.0); Value r_93622 = element(t242437, 2.0);
{
(void)({ const Value t242438 = TX(15423); set(x_93598, NM(131), t242438, SITE(158768)); t242438; });
(void)({ const double t242439 = 1.8; set(x_93598, NM(135), Value(t242439), SITE(158769)); t242439; });
(void)({ const Value t242440 = x_93598; invoke(t242440, NM(132), SITE(158770), nullptr, uint32_t(0)); });
(void)({ const Value t242441 = x_93598; ({ const Value t242442[] = {Value((num(w_93593) * num(a2_93620))), Value((H5_93596 * num(y2_93621))), r_93622, Value((num(r_93622) * G.F5_4819)), Value(0.0), Value(0.4), Value(5.6)}; invoke(t242441, NM(133), SITE(158771), t242442, uint32_t(7)); }); });
(void)({ const Value t242443 = x_93598; invoke(t242443, NM(136), SITE(158772), nullptr, uint32_t(0)); });
}
}
Value m3_93605 = ({ const Value t242444 = self; ({ const Value t242445[] = {Value((num(w_93593) / 4.0)), Value((H5_93596 / 4.0))}; invoke(t242444, NM(1461), SITE(158773), t242445, uint32_t(2)); }); }); Value y_93606 = ({ const Value t242446 = m3_93605; ({ const Value t242447[] = {TX(304)}; invoke(t242446, NM(592), SITE(158774), t242447, uint32_t(1)); }); });
(void)({ const Value t242448 = y_93606; ({ const Value t242449[] = {Value(0.25), Value(0.25)}; invoke(t242448, NM(128), SITE(158775), t242449, uint32_t(2)); }); });
(void)({ const Value t242450 = TX(15424); set(y_93606, NM(49), t242450, SITE(158776)); t242450; });
(void)({ const Value t242451 = y_93606; ({ const Value t242452[] = {Value(0.0), Value(0.0), w_93593, Value(H5_93596)}; invoke(t242451, NM(235), SITE(158777), t242452, uint32_t(4)); }); });
(void)({ const Value t242453 = TX(283); set(y_93606, NM(273), t242453, SITE(158778)); t242453; });
double cy_93607 = ({ double t242455 = ({ Value t242454 = get(L2_93592, NM(1026), SITE(158779)); (num(t242454) - num(get(L2_93592, NM(798), SITE(158780)))); }); (t242455 - (truthy(get(self, NM(423), SITE(158781))) ? 4.0 : 12.0)); });
(void)({ double t242456 = (num(w_93593) * 0.5); double t242457 = (num(w_93593) * (truthy(get(self, NM(423), SITE(158782))) ? 0.62 : 0.85)); double t242458 = (H5_93596 * (truthy(get(self, NM(423), SITE(158783))) ? 0.82 : 0.62)); f1825(y_93606, Value(t242456), Value(cy_93607), Value(t242457), Value(t242458), listed({Value(255.0), Value(214.0), Value(150.0)}), Value(0.82)); });
(void)({ double t242459 = (num(w_93593) * 0.5); double t242460 = (num(w_93593) * 0.42); f1825(y_93606, Value(t242459), Value(cy_93607), Value(t242460), Value((H5_93596 * 0.36)), listed({Value(255.0), Value(220.0), Value(164.0)}), Value(0.34)); });
(void)({ const Value t242461 = TX(1722); set(x_93598, NM(273), t242461, SITE(158784)); t242461; });
(void)({ const Value t242462 = x_93598; ({ const Value t242463[] = {m3_93605, Value(1.0), Value(1.0), Value((num(get(m3_93605, NM(51), SITE(158785))) - 2.0)), Value((num(get(m3_93605, NM(338), SITE(158786))) - 2.0)), Value(0.0), Value(0.0), w_93593, Value(H5_93596)}; invoke(t242462, NM(152), SITE(158787), t242463, uint32_t(9)); }); });
(void)({ const Value t242464 = TX(98); set(x_93598, NM(273), t242464, SITE(158788)); t242464; });
(void)({ const Value t242465 = TX(15425); set(x_93598, NM(49), t242465, SITE(158789)); t242465; });
(void)({ const Value t242466 = x_93598; ({ const Value t242467[] = {Value(0.0), Value((-2.0)), w_93593, Value(2.0)}; invoke(t242466, NM(235), SITE(158790), t242467, uint32_t(4)); }); });
(void)({ const Value t242468 = TX(15426); set(x_93598, NM(49), t242468, SITE(158791)); t242468; });
(void)({ const Value t242469 = x_93598; ({ const Value t242470[] = {Value(0.0), Value(0.0), w_93593, Value(1.0)}; invoke(t242469, NM(235), SITE(158792), t242470, uint32_t(4)); }); });
return made(SHAPE(787), {c2_93597});
}
// heap 152993
Value w17753(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_93838 = c[0]; 
const Value t242994 = self; needObject(t242994); Value L2_93839 = get(t242994, NM(190), SITE(159253)); Value w_93840 = get(t242994, NM(32), SITE(159254)); Value low9_93841 = get(t242994, NM(423), SITE(159255)); Value k_93842 = get(L2_93839, NM(107), SITE(159256));
if (truthy(low9_93841)) {
return listed({Value(({ double t242995 = (num(w_93840) / 2.0); (t242995 + (((num(s2_93838) - 2.0) * 0.168) * num(k_93842))); })), add(({ Value t243001 = ({ Value t242997 = get(L2_93839, NM(798), SITE(159257)); add(t242997, Value(({ double t242996 = (0.036 * num(k_93842)); (t242996 * G.F5_4819); }))); }); add(t243001, Value((0.5 * ({ double t243000 = ({ Value t242998 = get(L2_93839, NM(38), SITE(159258)); (num(t242998) - num(get(L2_93839, NM(798), SITE(159259)))); }); (t243000 - ({ double t242999 = (0.066 * num(k_93842)); (t242999 * G.F5_4819); })); })))); }), Value(4.0))});
}
bool back4_93843 = less(s2_93838, Value(3.0), 0);
return (back4_93843 ? listed({Value(({ double t243002 = (num(w_93840) * 0.585); (t243002 + (((num(s2_93838) - 1.0) * 0.16) * num(k_93842))); })), add(({ Value t243004 = get(L2_93839, NM(798), SITE(159260)); add(t243004, Value(({ double t243003 = (0.045 * num(k_93842)); (t243003 * G.F5_4819); }))); }), Value(6.0))}) : listed({Value(({ double t243005 = (num(w_93840) * 0.585); (t243005 + (((num(s2_93838) - 3.5) * 0.16) * num(k_93842))); })), ({ Value t243009 = add(({ Value t243007 = get(L2_93839, NM(798), SITE(159261)); add(t243007, Value(({ double t243006 = (0.045 * num(k_93842)); (t243006 * G.F5_4819); }))); }), Value(8.0)); add(t243009, Value(({ double t243008 = (0.078 * num(k_93842)); (t243008 * G.F5_4819); }))); })}));
}
// function 153539
Value w17847(const Call& c) { (void)c; const Value self = c.fn->held_()[6];  const double W6_94145 = num(c.fn->held_()[0]); const double H5_94146 = num(c.fn->held_()[1]); const double r_94147 = num(c.fn->held_()[2]); const Value q2_94137 = c.fn->held_()[3]; const Value tip2_94144 = c.fn->held_()[4]; const Value arm3_94138 = c.fn->held_()[5];  Value p4_94152 = c[0]; 
return ({ const Value t243740 = p4_94152; ({ const Value t243741[] = {Value((-W6_94145)), Value(0.0), Value(function(w17848, "", 1, {Value(H5_94146), Value(W6_94145), Value(r_94147), q2_94137, tip2_94144, arm3_94138, self}, 2))}; invoke(t243740, NM(404), SITE(159758), t243741, uint32_t(3)); }); });
}
// function 153752
Value w17869(const Call& c) { Globals& G = *now_; (void)c;   const Value b_94227 = c.fn->held_()[0];  Value p_94233 = c[0]; 
return ({ const Value t244017 = get(G.PLACES7_4809, NM(2718), SITE(159942)); ({ const Value t244018[] = {p_94233, b_94227}; invoke(t244017, NM(799), SITE(159943), t244018, uint32_t(2)); }); });
}
// function 153758
Value w17870(const Call& c) { (void)c;   const Value z_94236 = c.fn->held_()[0];  Value o2_94244 = c[0]; 
return ({ Value t244020 = ({ Value t244019 = element(z_94236, o2_94244); add(t244019, element(z_94236, add(o2_94244, Value(1.0)))); }); add(t244020, element(z_94236, add(o2_94244, Value(2.0)))); });
}
// outside 153789
Value w17874(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_94262 = c[0]; 
const Value t244071 = self; needObject(t244071); Value k_94263 = get(t244071, NM(107), SITE(159968)); Value g_94264 = get(t244071, NM(192), SITE(159969)); Value t_94265 = get(t244071, NM(93), SITE(159970)); Value P14_94266 = get(t244071, NM(601), SITE(159971)); const Value t244072 = listOf(G.PANE2_4869); Value a2_94267 = element(t244072, 0.0); Value y02_94268 = element(t244072, 1.0); Value pw_94269 = element(t244072, 2.0); Value ph_94270 = element(t244072, 3.0); double X_94271 = Jround((num(a2_94267) * num(k_94263))); double Y_94272 = Jround(({ Value t244073 = get(self, NM(598), SITE(159972)); (num(t244073) - (num(add(y02_94268, ph_94270)) * num(k_94263))); })); Value w_94273 = get(get(self, NM(240), SITE(159973)), NM(51), SITE(159974)); Value h4_94274 = get(get(self, NM(240), SITE(159975)), NM(338), SITE(159976)); Value fall2_94275 = (truthy(({ const Value t244075 = get(self, NM(497), SITE(159977)); truthy(t244075) ? t244075 : Value(!truthy(get(self, NM(891), SITE(159978)))); })) ? Value(1.0) : ({ const Value t244074[] = {t_94265, Value(1.6), Value(7.6)}; call(G.st3_4843, undefined, t244074, uint32_t(3)); })); double X02_94276 = (X_94271 + (num(w_94273) / 2.0)); double Y02_94277 = ({ Value t244076 = add(Value(Y_94272), h4_94274); (num(t244076) - (G.DOWN3_4871 * num(g_94264))); }); Value live3_94278 = get(self, NM(891), SITE(159979));
(void)({ const Value t244077 = x_94262; invoke(t244077, NM(54), SITE(159980), nullptr, uint32_t(0)); });
(void)({ const Value t244078 = x_94262; invoke(t244078, NM(132), SITE(159981), nullptr, uint32_t(0)); });
(void)({ const Value t244079 = x_94262; ({ const Value t244080[] = {Value(X_94271), Value(Y_94272), w_94273, h4_94274}; invoke(t244079, NM(227), SITE(159982), t244080, uint32_t(4)); }); });
(void)({ const Value t244081 = x_94262; invoke(t244081, NM(254), SITE(159983), nullptr, uint32_t(0)); });
(void)({ const Value t244082 = x_94262; ({ const Value t244083[] = {get(self, NM(240), SITE(159984)), Value(X_94271), Value(Y_94272)}; invoke(t244082, NM(152), SITE(159985), t244083, uint32_t(3)); }); });
(void)({ const Value t244084 = fall2_94275; set(x_94262, NM(151), t244084, SITE(159986)); t244084; });
(void)({ const Value t244085 = x_94262; ({ const Value t244086[] = {get(self, NM(201), SITE(159987)), Value(X_94271), Value(Y_94272)}; invoke(t244085, NM(152), SITE(159988), t244086, uint32_t(3)); }); });
(void)({ const double t244087 = 1.0; set(x_94262, NM(151), Value(t244087), SITE(159989)); t244087; });
double n3_94279 = 6.0; double W6_94280 = (std::ceil((num(w_94273) / n3_94279)) + 3.0); double H5_94281 = (std::ceil((num(h4_94274) / n3_94279)) + 3.0); Value m3_94282 = ({ const Value t244089 = self; Value t244088 = get(t244089, NM(179), SITE(159990)); if (!truthy(t244088)) { t244088 = ({ const Value t244090 = global(NM(30), SITE(159992)); ({ const Value t244091[] = {TX(303)}; invoke(t244090, NM(591), SITE(159993), t244091, uint32_t(1)); }); }); set(t244089, NM(179), t244088, SITE(159991)); } t244088; });
if ((!equal(get(m3_94282, NM(51), SITE(159994)), Value(W6_94280)) || !equal(get(m3_94282, NM(338), SITE(159995)), Value(H5_94281)))) {
{
(void)({ const double t244092 = W6_94280; set(m3_94282, NM(51), Value(t244092), SITE(159996)); t244092; });
(void)({ const double t244093 = H5_94281; set(m3_94282, NM(338), Value(t244093), SITE(159997)); t244093; });
}
}
Value y_94283 = ({ const Value t244094 = m3_94282; ({ const Value t244095[] = {TX(304)}; invoke(t244094, NM(592), SITE(159998), t244095, uint32_t(1)); }); }); Value e_94284 = (truthy(live3_94278) ? ({ const Value t244096[] = {t_94265, Value(0.2), Value(5.0)}; call(G.st3_4843, undefined, t244096, uint32_t(3)); }) : Value(1.0)); Value on13_94285 = (truthy(live3_94278) ? ({ const Value t244097[] = {t_94265, Value(2.2), Value(2.9)}; call(G.st3_4843, undefined, t244097, uint32_t(3)); }) : Value(1.0));
(void)({ const Value t244098 = TX(98); set(y_94283, NM(273), t244098, SITE(159999)); t244098; });
(void)({ const Value t244101 = glue({TX(2251), ({ const Value t244099 = listed({listed({Value(176.0), Value(74.0)}), listed({Value(166.0), Value(90.0)}), listed({Value(178.0), Value(146.0)})}); ({ const Value t244100[] = {Value(function(w17875, "", 1, {e_94284}, 2))}; invoke(t244099, NM(41), SITE(160000), t244100, uint32_t(1)); }); }), TX(74)}); set(y_94283, NM(49), t244101, SITE(160001)); t244101; });
(void)({ const Value t244102 = y_94283; ({ const Value t244103[] = {Value(0.0), Value(0.0), Value(W6_94280), Value(H5_94281)}; invoke(t244102, NM(235), SITE(160002), t244103, uint32_t(4)); }); });
(void)({ const Value t244104 = TX(283); set(y_94283, NM(273), t244104, SITE(160003)); t244104; });

for (Walk t244105(({ const Value t244107 = get(G.PLACES7_4809, NM(2718), SITE(160004)); ({ const Value t244108[] = {Value(object())}; invoke(t244107, NM(218), SITE(160005), t244108, uint32_t(1)); }); })); t244105.next();) { const Value t244106 = listOf(t244105.now()); Value u_94297 = element(t244106, 0.0); Value v_94298 = element(t244106, 1.0); Value rx_94299 = element(t244106, 2.0); Value ry_94300 = element(t244106, 3.0); Value col_94301 = element(t244106, 4.0); Value al_94302 = element(t244106, 5.0);
(void)f17876(u_94297, v_94298, rx_94299, ry_94300, col_94301, ((num(al_94302) * num(on13_94285)) * 0.9), y_94283, X02_94276, g_94264, X_94271, n3_94279, Y02_94277, Y_94272);
}
Value fire4_94287 = (truthy(({ const Value t244113 = live3_94278; !truthy(t244113) ? t244113 : Value(!looseEqual(get(P14_94266, NM(1211), SITE(160008)), null)); })) ? ({ const Value t244111 = ({ const Value t244109 = G.FIRE_4882; ({ const Value t244110[] = {Value(function(w17877, "", 1, {t_94265, P14_94266}, 2))}; invoke(t244109, NM(41), SITE(160006), t244110, uint32_t(1)); }); }); ({ const Value t244112[] = {Value(function(w17878, "", 1, {}, 2))}; invoke(t244111, NM(4), SITE(160007), t244112, uint32_t(1)); }); }) : Value(array()));
for (Walk t244114(fire4_94287); t244114.next();) { const Value t244115 = listOf(t244114.now()); Value u_94305 = element(t244115, 0.0); const Value t244116 = listOf(element(t244115, 1.0)); Value fx2_94306 = element(t244116, 1.0); Value fy2_94307 = element(t244116, 2.0); Value r_94308 = element(t244116, 3.0); Value col_94309 = element(t244116, 4.0);
{
double q2_94310 = ({ Value t244119 = ({ const Value t244117[] = {u_94305, Value(0.0), Value(0.14)}; call(G.st3_4843, undefined, t244117, uint32_t(3)); }); (num(t244119) * (1.0 - num(({ const Value t244118[] = {u_94305, Value(0.3), Value(2.1)}; call(G.st3_4843, undefined, t244118, uint32_t(3)); })))); });
(void)({ double t244120 = (3.4 * num(r_94308)); f17876(fx2_94306, fy2_94307, Value(t244120), Value((3.0 * num(r_94308))), col_94309, (0.4 * q2_94310), y_94283, X02_94276, g_94264, X_94271, n3_94279, Y02_94277, Y_94272); });
(void)f17876(fx2_94306, Value(0.0), Value((4.0 * num(r_94308))), Value(0.9), col_94309, (0.3 * q2_94310), y_94283, X02_94276, g_94264, X_94271, n3_94279, Y02_94277, Y_94272);
}
}
(void)({ const Value t244121 = TX(1722); set(x_94262, NM(273), t244121, SITE(160009)); t244121; });
(void)({ const Value t244122 = x_94262; ({ const Value t244123[] = {m3_94282, Value(0.0), Value(0.0), Value(W6_94280), Value(H5_94281), Value((X_94271 - n3_94279)), Value((Y_94272 - n3_94279)), Value((W6_94280 * n3_94279)), Value((H5_94281 * n3_94279))}; invoke(t244122, NM(152), SITE(160010), t244123, uint32_t(9)); }); });
(void)({ const Value t244124 = TX(98); set(x_94262, NM(273), t244124, SITE(160011)); t244124; });
Value p_94288 = ({ const Value t244125[] = {x_94262, g_94264}; construct(G.Pen7_4862, t244125, uint32_t(2)); });
(void)({ const Value t244126 = p_94288; ({ const Value t244127[] = {Value(X02_94276), Value(Y02_94277), Value(function(w17879, "", 1, {on13_94285}, 2))}; invoke(t244126, NM(6), SITE(160012), t244127, uint32_t(3)); }); });
if (truthy(lengthOf(fire4_94287, SITE(160013)))) {
{
Value c2_94313 = ({ const Value t244129 = self; Value t244128 = get(t244129, NM(3098), SITE(160014)); if (!truthy(t244128)) { t244128 = ({ const Value t244130 = global(NM(30), SITE(160016)); ({ const Value t244131[] = {TX(303)}; invoke(t244130, NM(591), SITE(160017), t244131, uint32_t(1)); }); }); set(t244129, NM(3098), t244128, SITE(160015)); } t244128; });
if ((!equal(get(c2_94313, NM(51), SITE(160018)), w_94273) || !equal(get(c2_94313, NM(338), SITE(160019)), h4_94274))) {
{
(void)({ const Value t244132 = w_94273; set(c2_94313, NM(51), t244132, SITE(160020)); t244132; });
(void)({ const Value t244133 = h4_94274; set(c2_94313, NM(338), t244133, SITE(160021)); t244133; });
}
}
Value y2_94314 = ({ const Value t244134 = c2_94313; ({ const Value t244135[] = {TX(304)}; invoke(t244134, NM(592), SITE(160022), t244135, uint32_t(1)); }); });
(void)({ const Value t244136 = y2_94314; ({ const Value t244137[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t244136, NM(1008), SITE(160023), t244137, uint32_t(6)); }); });
(void)({ const Value t244138 = TX(98); set(y2_94314, NM(273), t244138, SITE(160024)); t244138; });
(void)({ const Value t244139 = y2_94314; ({ const Value t244140[] = {Value(0.0), Value(0.0), w_94273, h4_94274}; invoke(t244139, NM(1687), SITE(160025), t244140, uint32_t(4)); }); });
(void)({ const Value t244142 = ({ const Value t244141[] = {y2_94314, g_94264}; construct(G.Pen7_4862, t244141, uint32_t(2)); }); ({ const Value t244143[] = {Value((num(w_94273) / 2.0)), Value((num(h4_94274) - (G.DOWN3_4871 * num(g_94264)))), Value(function(w17881, "", 1, {fire4_94287, self}, 2))}; invoke(t244142, NM(6), SITE(160026), t244143, uint32_t(3)); }); });
(void)({ const Value t244144 = y2_94314; ({ const Value t244145[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t244144, NM(1008), SITE(160027), t244145, uint32_t(6)); }); });
(void)({ const Value t244146 = TX(2246); set(y2_94314, NM(273), t244146, SITE(160028)); t244146; });
(void)({ const Value t244147 = y2_94314; ({ const Value t244148[] = {get(self, NM(330), SITE(160029)), Value(0.0), Value(0.0)}; invoke(t244147, NM(152), SITE(160030), t244148, uint32_t(3)); }); });
(void)({ const Value t244149 = x_94262; ({ const Value t244150[] = {c2_94313, Value(X_94271), Value(Y_94272)}; invoke(t244149, NM(152), SITE(160031), t244150, uint32_t(3)); }); });
}
}
if (truthy(live3_94278)) {
{
double many4_94318 = 74.0; double come_94319 = ({ Value t244153 = ({ const Value t244151[] = {t_94265, Value(1.1), Value(3.6)}; call(G.st3_4843, undefined, t244151, uint32_t(3)); }); (num(t244153) * (1.0 - num(({ const Value t244152[] = {t_94265, Value((num(get(P14_94266, NM(82), SITE(160032))) - 2.2)), Value((num(get(P14_94266, NM(82), SITE(160033))) - 0.2))}; call(G.st3_4843, undefined, t244152, uint32_t(3)); })))); });
(void)({ const Value t244154 = TX(15607); set(x_94262, NM(49), t244154, SITE(160034)); t244154; });
{ double j_94320 = 0.0;
for (; (j_94320 < many4_94318); (j_94320 = (j_94320 + 1.0))) {
{
bool near11_94321 = (Jmod(j_94320, 3.0) == 0.0); const Value t244156 = listOf(f46(t_94265, Value((near11_94321 ? 0.2 : 0.13)), Value(j_94320), Value(71.0))); Value u_94322 = element(t244156, 0.0); Value r_94323 = element(t244156, 1.0); double size2_94324 = ((((near11_94321 ? 1.5 : 0.9) * (0.7 + (0.6 * num(({ const Value t244157[] = {Value(3.0)}; call(r_94323, undefined, t244157, uint32_t(1)); }))))) * num(w_94273)) / 200.0); Value show3_94325 = ({ const Value t244158[] = {Value(((come_94319 * many4_94318) - Jmod((j_94320 * 29.0), many4_94318)))}; call(G.clamp48_4865, undefined, t244158, uint32_t(1)); });
if (less(show3_94325, Value(0.0), 2)) {
continue;
}
(void)({ const double t244160 = ({ double t244159 = ((near11_94321 ? 0.95 : 0.7) * num(show3_94325)); (t244159 * Jmin(1.0, ((1.0 - num(u_94322)) * 9.0))); }); set(x_94262, NM(151), Value(t244160), SITE(160035)); t244160; });
(void)({ const Value t244161 = x_94262; invoke(t244161, NM(132), SITE(160036), nullptr, uint32_t(0)); });
(void)({ const Value t244162 = x_94262; ({ const Value t244163[] = {Value(({ double t244169 = (X_94271 + (((num(({ const Value t244164[] = {Value(1.0)}; call(r_94323, undefined, t244164, uint32_t(1)); })) * 1.1) - 0.05) * num(w_94273))); (t244169 + ({ double t244168 = (((4.0 + (5.0 * num(({ const Value t244165[] = {Value(2.0)}; call(r_94323, undefined, t244165, uint32_t(1)); })))) * num(w_94273)) / 200.0); (t244168 * std::sin(({ double t244167 = (num(t_94265) * num(add(Value(0.8), ({ const Value t244166[] = {Value(4.0)}; call(r_94323, undefined, t244166, uint32_t(1)); })))); (t244167 + j_94320); }))); })); })), Value(((Y_94272 + (num(u_94322) * (num(h4_94274) * (near11_94321 ? 1.02 : 0.86)))) - 3.0)), Value(size2_94324), Value(0.0), G.TAU81_4863}; invoke(t244162, NM(146), SITE(160037), t244163, uint32_t(5)); }); });
(void)({ const Value t244170 = x_94262; invoke(t244170, NM(134), SITE(160038), nullptr, uint32_t(0)); });
}
} }
(void)({ const double t244171 = 1.0; set(x_94262, NM(151), Value(t244171), SITE(160039)); t244171; });
}
}
(void)({ const Value t244172 = x_94262; invoke(t244172, NM(61), SITE(160040), nullptr, uint32_t(0)); });
return undefined;
}
// function 155164
Value w18090(const Call& c) { Globals& G = *now_; (void)c;     Value p3_94975 = c[0]; 
(void)({ const Value t245883 = p3_94975; ({ const Value t245884[] = {Value(0.0), Value((-0.02)), Value(0.024), Value(0.0), TX(3561), Value(0.01)}; invoke(t245883, NM(80), SITE(160737), t245884, uint32_t(6)); }); });
(void)({ const Value t245885 = p3_94975; ({ const Value t245886[] = {Value((-0.012)), Value((-0.13)), Value(0.024), Value(0.09), TX(2428), G.INK21_4886, Value(0.0), Value(0.005)}; invoke(t245885, NM(97), SITE(160738), t245886, uint32_t(8)); }); });
(void)({ const Value t245887 = p3_94975; ({ const Value t245888[] = {Value((-0.035)), Value((-0.17)), Value(0.07), Value(0.055), TX(4193), G.INK21_4886, Value(0.015), Value(0.005)}; invoke(t245887, NM(97), SITE(160739), t245888, uint32_t(8)); }); });
(void)({ const Value t245889 = p3_94975; ({ const Value t245890[] = {Value(0.02), Value((-0.12)), Value(0.034), Value(0.07), TX(3783), G.INK21_4886, Value(0.008), Value(0.005)}; invoke(t245889, NM(97), SITE(160740), t245890, uint32_t(8)); }); });
return undefined;
}
// sum4 155392
Value w18135(const Call& c) { Globals& G = *now_; (void)c;     Value c2_95080 = c[0]; 
return (truthy(get(c2_95080, NM(452), SITE(160955))) ? ({ Value t246137 = (truthy(get(c2_95080, NM(1964), SITE(160951))) ? TX(4406) : TX(26)); add(t246137, ({ const Value t246136[] = {get(c2_95080, NM(452), SITE(160952))}; call(G.___4932, undefined, t246136, uint32_t(1)); })); }) : (truthy(get(c2_95080, NM(1873), SITE(160954))) ? add(TX(4405), ({ const Value t246138[] = {get(c2_95080, NM(1873), SITE(160953))}; call(G.___4932, undefined, t246138, uint32_t(1)); })) : TX(26)));
}
// function 155817
Value w18217(const Call& c) { (void)c;   const Value i_95232 = c.fn->held_()[0];  Value c2_95233 = c[0]; 
return Value(equal(get(c2_95233, NM(78), SITE(161734)), i_95232));
}
// tick 156187
Value w18322(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;     
if (truthy(({ const bool t247571 = !truthy(get(self, NM(2524), SITE(162477))); t247571 ? Value(t247571) : get(global(NM(30), SITE(162478)), NM(919), SITE(162479)); }))) {
return undefined;
}
Value t_95445 = get(G.host3_4947, NM(907), SITE(162480)); Value still11_95446 = ({ const bool t247573 = ((!less(get(t_95445, NM(2178), SITE(162481)), Value(0.0), 1) && !(std::fabs(num(get(t_95445, NM(1739), SITE(162482)))) > 1.0)) && !truthy(get(G.S36_4966, NM(2158), SITE(162483)))); !t247573 ? Value(t247573) : get(({ const Value t247572[] = {TX(16140)}; call(G.__4939, undefined, t247572, uint32_t(1)); }), NM(919), SITE(162484)); });
if (truthy(({ const Value t247576 = still11_95446; !truthy(t247576) ? t247576 : Value(less(({ const Value t247575 = add(({ const Value t247574 = get(self, NM(726), SITE(162485)); truthy(t247574) ? t247574 : Value(0.0); }), Value(1.0)); set(self, NM(726), t247575, SITE(162486)); t247575; }), Value(2.0), 1)); }))) {
{
(void)f5371();
(void)({ const Value t247577 = global(NM(2296), SITE(162487)); invoke(t247577, NM(3774), SITE(162488), nullptr, uint32_t(0)); });
}
} else {
if (!truthy(still11_95446)) {
{
(void)({ const double t247578 = 0.0; set(self, NM(726), Value(t247578), SITE(162489)); t247578; });
if (truthy(({ const Value t247580 = ({ const bool t247579 = !truthy(get(self, NM(2201), SITE(162490))); !t247579 ? Value(t247579) : get(G.S36_4966, NM(2198), SITE(162491)); }); !truthy(t247580) ? t247580 : Value(!(std::fabs(num(get(t_95445, NM(1739), SITE(162492)))) > 1.0)); }))) {
{
(void)({ const bool t247581 = true; set(self, NM(2201), Value(t247581), SITE(162493)); t247581; });
(void)({ const Value t247582[] = {TX(16141), TX(2606), Value(5000.0)}; call(G.say3_6156, undefined, t247582, uint32_t(3)); });
}
}
}
}
}
return undefined;
}
// paced 156296
Value w18335(const Call& c) { (void)c;     Value g_95452 = c[0]; Value k_95453 = c[1]; 
return (equal(k_95453, Value(1.0)) ? g_95452 : ({ const Value t247603 = global(NM(126), SITE(162524)); ({ const Value t247604[] = {made(SHAPE(9), {Value((std::floor(((num(lengthOf(g_95452, SITE(162525))) - 1.0) / num(k_95453))) + 1.0))}), Value(function(w18336, "", 2, {g_95452, k_95453}, 2))}; invoke(t247603, NM(127), SITE(162526), t247604, uint32_t(2)); }); }));
}
// function 157060
Value w18428(const Call& c) { Globals& G = *now_; (void)c;      
(void)call(G.nextMuch_5072, undefined, nullptr, uint32_t(0));
(void)call(G.peek_5062, undefined, nullptr, uint32_t(0));
return undefined;
}
// function 157295
Value w18502(const Call& c) { (void)c;     const Value t248577 = listOf(c[0]); Value a2_95642 = element(t248577, 0.0); Value b_95643 = element(t248577, 1.0); 
return glue({TX(4401), b_95643, TX(4404), a2_95642, TX(4407)});
}
// function 157349
Value w18529(const Call& c) { Globals& G = *now_; (void)c;     Value k_95662 = c[0]; 
return Value(({ Value t248667 = element(get(G.S36_4966, NM(1003), SITE(163516)), k_95662); equal(t248667, element(G.SPEED_70, k_95662)); }));
}
// function 157622
Value w18556(const Call& c) { Globals& G = *now_; (void)c;      
Value b_95693 = ({ const Value t248919 = G.shEl_5091; ({ const Value t248920[] = {TX(16597)}; invoke(t248919, NM(2232), SITE(163727), t248920, uint32_t(1)); }); });
if (truthy(({ const Value t248922 = b_95693; !truthy(t248922) ? t248922 : ({ Value t248921 = G.isStd_5121; element(t248921, G.sheet8_5089); }); }))) {
(void)({ const Value t248925 = ({ const Value t248923 = G.isStd_5121; const Value t248924 = element(t248923, G.sheet8_5089); call(t248924, t248923, nullptr, uint32_t(0)); }); set(b_95693, NM(2250), t248925, SITE(163728)); t248925; });
}
return undefined;
}
// say4 158675
Value w18689(const Call& c) { Globals& G = *now_; (void)c;     Value q2_95805 = restArgs(c, 0); 
(void)({ const Value t249369 = G.buf_5181; ({ const Value t249370[] = {q2_95805}; invoke(t249369, NM(5), SITE(164150), t249370, uint32_t(1)); }); });
for (Walk t249371(q2_95805); t249371.next();) { Value d_95806 = t249371.now();
if (truthy(({ Value t249373; t249373 = ({ const Value t249374 = d_95806; if (t249374.none()) goto L249372; get(t249374, NM(1626), SITE(164151)); }); L249372: t249373; }))) {
{
(void)({ const Value t249375 = G.move2_5182; ({ const Value t249376[] = {get(d_95806, NM(1626), SITE(164152))}; invoke(t249375, NM(5), SITE(164153), t249376, uint32_t(1)); }); });
(void)(G.open9_5179 = ({ Value t249377 = G.open9_5179; add(t249377, get(d_95806, NM(2892), SITE(164154))); }));
}
}
}
return undefined;
}
void endOf46() {}
extern const Place PLACES46[] = {{(const void*)w44, "townfolk.js:73 function"},
{(const void*)f58, "shadows.js:17 profile"},
{(const void*)w73, "leafwork.js:17 function"},
{(const void*)w85, "leafwork.js:35 function"},
{(const void*)w231, "germanyland.js:110 r"},
{(const void*)w674, "roadbeasts.js:46 function"},
{(const void*)f684, "roadyard.js:32 drive2"},
{(const void*)w743, "roadstop.js:36 function"},
{(const void*)g832, "stationlocal.js:56 function"}, {(const void*)w832, "stationlocal.js:56 function"},
{(const void*)w834, "stationlocal.js:57 function"},
{(const void*)w857, "stationlocal.js:69 function"},
{(const void*)w982, "stationlocal.js:146 n"},
{(const void*)w987, "stationlocal.js:147 function"},
{(const void*)g1048, "stationwild.js:21 function"}, {(const void*)w1048, "stationwild.js:21 function"},
{(const void*)w1081, "stationwild.js:39 function"},
{(const void*)g1126, "stationwild.js:56 function"}, {(const void*)w1126, "stationwild.js:56 function"},
{(const void*)g1177, "stationrest.js:45 function"}, {(const void*)w1177, "stationrest.js:45 function"},
{(const void*)f1551, "carart.js:1300 of2"},
{(const void*)w1574, "carart.js:1354 function"},
{(const void*)f1608, "carart.js:1426 rag"},
{(const void*)w1697, "roadpaint.js:48 function"},
{(const void*)w1761, "roadpaint.js:108 function"},
{(const void*)w1794, "clouds.js:193 function"},
{(const void*)f1856, "light.js:161 w"},
{(const void*)w1946, "roadview.js:403 function"},
{(const void*)w1965, "roadview.js:421 function"},
{(const void*)f2054, "roadview.js:606 lum2"},
{(const void*)f2088, "roadview.js:678 span6"},
{(const void*)w2141, "roadview.js:252 function"},
{(const void*)w2275, "nevadaview.js:113 function"},
{(const void*)f2450, "africahouses.js:24 win3"},
{(const void*)w2568, "asiaview.js:109 function"},
{(const void*)w2647, "asiaplaces.js:59 function"},
{(const void*)f2658, "asiaplaces.js:89 sells"},
{(const void*)f2681, "asiaplaces.js:137 citystreet"},
{(const void*)f2710, "africaplaces.js:86 pick7"},
{(const void*)w2713, "africaplaces.js:93 function"},
{(const void*)w2717, "africaplaces.js:95 function"},
{(const void*)w2822, "floridaplaces.js:104 function"},
{(const void*)w2880, "moontown.js:140 who"},
{(const void*)w2938, "mooncity.js:95 function"},
{(const void*)f3136, "moonlockview.js:95 G14"},
{(const void*)w3171, "moonrest.js:40 function"},
{(const void*)w3275, "japantokyo.js:50 function"},
{(const void*)w3291, "japantokyo.js:94 function"},
{(const void*)w3462, "japanplaces.js:11 function"},
{(const void*)f3541, "mend.js:19 way2"},
{(const void*)f3672, "form3.js:153 b1"},
{(const void*)f3796, "meet.js:60 feet"}, {(const void*)w3796, "meet.js:60 feet"},
{(const void*)w3877, "solid.js:19 at"},
{(const void*)w3984, "solid.js:86 function"},
{(const void*)f4073, "traffic.js:395 stern"},
{(const void*)w4154, "shopwrecks.js:42 function"},
{(const void*)w4239, "echo.js:11 function"},
{(const void*)f4252, "builder.js:30 on13"},
{(const void*)w4438, "career.js:386 function"},
{(const void*)w4441, "career.js:388 function"},
{(const void*)w4491, "career.js:664 function"},
{(const void*)f4542, "career.js:810 giveFan"},
{(const void*)w4546, "career.js:816 function"},
{(const void*)w4572, "career.js:842 function"},
{(const void*)f4576, "career.js:843 row7"}, {(const void*)w4576, "career.js:843 row7"},
{(const void*)f4700, "shopunder.js:15 down3"},
{(const void*)f4718, "shopunder.js:35 pipe3"},
{(const void*)w4741, "shopollie.js:56 function"},
{(const void*)w4818, "shopdrive.js:32 function"},
{(const void*)w4863, "shophome.js:48 function"},
{(const void*)w4872, "shophome.js:54 function"},
{(const void*)w4900, "shophome.js:64 function"},
{(const void*)w5105, "shopshed.js:296 function"},
{(const void*)w5134, "shoppaint.js:67 function"},
{(const void*)w5198, "shopacts.js:96 at"},
{(const void*)w5246, "shopvoice.js:19 function"},
{(const void*)w5456, "report.js:13 way"},
{(const void*)w5486, "report.js:42 function"},
{(const void*)w5645, "draw.js:163 function"},
{(const void*)w5665, "draw.js:208 draw"},
{(const void*)f5698, "dials2.js:10 at11"},
{(const void*)w5725, "dials2.js:68 back"},
{(const void*)w5860, "dials2.js:416 live"},
{(const void*)w5924, "dials.js:111 oilP"},
{(const void*)w5945, "dials.js:152 block"},
{(const void*)w5960, "dials.js:192 back"},
{(const void*)w6107, "dials.js:442 draw"},
{(const void*)w6156, "leafwork.js:51 workOf"},
{(const void*)w6275, "germanyview.js:130 dykewalk"},
{(const void*)w6293, "germanchurches.js:32 draw"},
{(const void*)w6483, "germanysights.js:18 winding"},
{(const void*)w6579, "germanyland.js:31 avenue"},
{(const void*)w6648, "germanyregions.js:8 town"},
{(const void*)w6672, "germanylittles.js:12 inside2"},
{(const void*)w6693, "germanylittles.js:54 function"},
{(const void*)w6770, "roadfine.js:6 function"},
{(const void*)w6788, "roadcars.js:68 lorry"},
{(const void*)w6864, "roadfast.js:55 function"},
{(const void*)f6876, "roadfast.js:76 far6"},
{(const void*)w6916, "roadclose.js:76 do"},
{(const void*)w6938, "roadroom.js:25 asphalt"},
{(const void*)w6991, "roadhand.js:86 way"},
{(const void*)w7019, "traffic.js:51 steer"},
{(const void*)w7097, "figure.js:61 trumpet"},
{(const void*)w7366, "roadstop.js:115 function"},
{(const void*)w7396, "roadstop.js:168 function"},
{(const void*)w7405, "roadstop.js:183 function"},
{(const void*)w7415, "restplace.js:66 lid"},
{(const void*)w7615, "stationlife.js:87 function"},
{(const void*)w7645, "stationlife.js:111 function"},
{(const void*)f7855, "roadherd.js:22 h4"},
{(const void*)w7948, "carart.js:1268 arc"},
{(const void*)w8027, "roadage.js:69 lane"},
{(const void*)w8041, "roadage.js:81 function"},
{(const void*)w8094, "roadage.js:156 function"},
{(const void*)w8167, "cloudpaint.js:180 rad"},
{(const void*)w8230, "weather.js:134 floods"},
{(const void*)w8247, "wild.js:19 when"},
{(const void*)w8272, "wild.js:71 cone"},
{(const void*)w8439, "stills.js:24 draw"},
{(const void*)w8537, "alpssights.js:53 fivetowers"},
{(const void*)w8662, "alpsland.js:61 engadin"},
{(const void*)w8788, "nevadaview.js:8 function"},
{(const void*)w8797, "nevadaview.js:16 text"},
{(const void*)w8892, "nevadaview.js:262 mustangs"},
{(const void*)w8900, "nevadaview.js:268 roadrunner"},
{(const void*)f8940, "nevadaview.js:339 mat5"},
{(const void*)w8956, "nevadaland.js:11 mesa2"},
{(const void*)w8957, "nevadaland.js:16 slickrock"},
{(const void*)w8975, "nevadaland.js:30 feather"},
{(const void*)w8993, "nevadaland.js:100 rooms"},
{(const void*)w9029, "nevadaregions.js:8 only2"},
{(const void*)w9056, "nevadacanyon.js:29 function"},
{(const void*)w9061, "nevadathird.js:4 warm8"},
{(const void*)w9212, "nevadasights.js:163 dairy"},
{(const void*)w9241, "nevadalittles.js:27 walkers"},
{(const void*)w9315, "nevadalittles.js:127 function"},
{(const void*)w9347, "nevadalittles.js:162 function"},
{(const void*)w9399, "nevadacity.js:64 lightvault"},
{(const void*)w9425, "nevadacity.js:114 function"},
{(const void*)w9476, "africaplants.js:23 mopane"},
{(const void*)w9481, "africaplants.js:28 aloe"},
{(const void*)w9509, "africaplants.js:32 karoobush"},
{(const void*)w9563, "africalittles.js:43 each"},
{(const void*)w9567, "africalittles.js:44 each"},
{(const void*)w9694, "africaview.js:59 function"},
{(const void*)f9729, "africaview.js:160 lit6"},
{(const void*)w9905, "asiaview.js:228 function"},
{(const void*)f9922, "asiaview.js:271 sail"},
{(const void*)w9960, "asiaview.js:327 buffaloking"},
{(const void*)w10024, "asiaplaces.js:142 function"},
{(const void*)w10082, "asiaplaces.js:214 monkeybridge"},
{(const void*)w10155, "africaplaces.js:134 function"},
{(const void*)w10203, "africaplaces.js:186 woolstore"},
{(const void*)w10216, "africaplaces.js:205 function"},
{(const void*)w10291, "africa.js:134 snowline"},
{(const void*)w10389, "asia.js:15 deep2"},
{(const void*)w10420, "asia.js:143 function"},
{(const void*)w10457, "floridaview.js:31 sawgrass"},
{(const void*)w10545, "floridaview.js:227 boards"},
{(const void*)w10596, "floridaview.js:280 function"},
{(const void*)w10599, "floridaview.js:284 cropduster"},
{(const void*)w10640, "floridaplaces.js:32 lagoon"},
{(const void*)w10708, "floridaplaces.js:206 firetower"},
{(const void*)w10847, "florida.js:21 function"},
{(const void*)w10849, "florida.js:26 snow"},
{(const void*)w10995, "moontown.js:9 charOf"},
{(const void*)w11017, "moontown.js:42 sport"},
{(const void*)w11105, "mooncity.js:15 roof"},
{(const void*)w11125, "mooncity.js:88 BENCH"},
{(const void*)w11217, "moonlockview.js:123 lockFolk"},
{(const void*)w11278, "moonrest.js:7 glowAt"},
{(const void*)w11280, "moonrest.js:9 function"},
{(const void*)w11291, "dreamview.js:10 turn2"},
{(const void*)w11326, "dreamview.js:120 ropeway"},
{(const void*)w11351, "dreamview.js:161 oldcar"},
{(const void*)w11399, "japankit.js:20 rgb4"},
{(const void*)f11549, "japanplaces.js:25 px3"},
{(const void*)w11557, "japanplaces.js:34 kannon"},
{(const void*)w11641, "japanlittles.js:26 step2"},
{(const void*)f11697, "japanlittles.js:89 one7"}, {(const void*)w11697, "japanlittles.js:89 one7"},
{(const void*)w11785, "japanview.js:37 resting"},
{(const void*)w11793, "japan.js:5 f3"},
{(const void*)w11824, "japan.js:80 species"},
{(const void*)w11878, "stamps.js:48 one"},
{(const void*)f11932, "rails.js:70 side7"},
{(const void*)w11987, "close.js:23 function"},
{(const void*)w12168, "moon.js:145 function"},
{(const void*)w12228, "moon.js:178 function"},
{(const void*)w12254, "moon.js:221 gather"},
{(const void*)w12334, "lineup.js:25 call"},
{(const void*)w12370, "scene.js:18 constructor"},
{(const void*)f12546, "scene.js:206 foot7"},
{(const void*)w12551, "scene.js:213 at11"},
{(const void*)w12556, "scene.js:226 market"},
{(const void*)w12655, "traffic.js:8 function"},
{(const void*)w12671, "traffic.js:37 below"},
{(const void*)w12715, "traffic.js:141 lid"},
{(const void*)w12734, "traffic.js:186 back"},
{(const void*)w12766, "traffic.js:250 nose"},
{(const void*)w12882, "traffic.js:436 lamps"},
{(const void*)w12978, "traffic.js:612 lid"},
{(const void*)w13043, "eight.js:4 function"},
{(const void*)w13060, "eight.js:95 draw"},
{(const void*)w13102, "eight.js:572 draw"},
{(const void*)w13120, "young.js:6 list"},
{(const void*)w13196, "young.js:463 function"},
{(const void*)w13241, "street.js:9 round11"},
{(const void*)w13261, "street.js:181 front"},
{(const void*)w13312, "icons.js:9 shell3"},
{(const void*)w13334, "icons.js:141 front"},
{(const void*)w13493, "groupc.js:34 front"},
{(const void*)w13654, "herd.js:13 add9"},
{(const void*)w13696, "moonview.js:70 at"},
{(const void*)w13730, "gl.js:61 THROW"},
{(const void*)w13773, "fall.js:14 function"},
{(const void*)w13789, "view.js:8 stamp"},
{(const void*)w13997, "room.js:41 roll"},
{(const void*)w14023, "young.js:15 door"},
{(const void*)w14030, "young.js:53 door"},
{(const void*)w14136, "cab.js:42 wheelAt"},
{(const void*)w14150, "glass.js:8 step"},
{(const void*)w14238, "shopthings.js:1 wheel"},
{(const void*)w14385, "shopwrecks.js:99 function"},
{(const void*)w14415, "scene.js:87 function"},
{(const void*)w14504, "scene.js:380 after"},
{(const void*)f14536, "scene.js:525 gone2"},
{(const void*)w14547, "scene.js:568 extras"},
{(const void*)w14663, "strip.js:16 busy"},
{(const void*)w14707, "profile.js:2 write"},
{(const void*)w14966, "surroundlife.js:75 function"},
{(const void*)w14971, "surroundlife.js:80 function"},
{(const void*)w14978, "surroundlife.js:88 function"},
{(const void*)w14996, "surroundlife.js:107 function"},
{(const void*)w15011, "surroundlife.js:122 function"},
{(const void*)w15067, "surroundlife.js:182 function"},
{(const void*)w15137, "surround.js:45 function"},
{(const void*)w15141, "surround.js:49 function"},
{(const void*)w15155, "surround.js:63 function"},
{(const void*)w15289, "surround.js:209 scan"},
{(const void*)w15306, "surround.js:228 function"},
{(const void*)w15348, "surround.js:293 function"},
{(const void*)w15440, "station.js:200 function"},
{(const void*)w15539, "announcer.js:72 function"},
{(const void*)w15675, "roadfeel.js:7 constructor"},
{(const void*)w15776, "pad.js:14 function"},
{(const void*)w16069, "career.js:522 function"},
{(const void*)w16079, "career.js:531 check"},
{(const void*)w16087, "career.js:541 bottle"},
{(const void*)w16158, "career.js:660 function"},
{(const void*)w16193, "career.js:873 function"},
{(const void*)w16300, "career.js:946 function"},
{(const void*)w16322, "careerrun.js:6 function"},
{(const void*)w16415, "shoprudy.js:68 function"},
{(const void*)w16432, "shoprudy.js:74 function"},
{(const void*)w16436, "shopmarta.js:1 cat"},
{(const void*)w16465, "shopmarta.js:32 function"},
{(const void*)w16500, "shopway.js:18 cue"},
{(const void*)w16728, "shophome.js:1 idle"},
{(const void*)w16887, "shophome.js:131 at"},
{(const void*)w16918, "shophome.js:141 at"},
{(const void*)w16931, "shophome.js:148 function"},
{(const void*)w17070, "shopacts.js:8 on8"},
{(const void*)w17097, "shoplines.js:37 function"},
{(const void*)w17115, "shoplife.js:23 function"},
{(const void*)w17123, "shoplife.js:23 function"},
{(const void*)w17163, "shoplife.js:36 function"},
{(const void*)w17194, "shoplife.js:46 function"},
{(const void*)g17240, "shopvoice.js:36 load"}, {(const void*)w17240, "shopvoice.js:36 load"},
{(const void*)w17253, "shopvoice.js:68 function"},
{(const void*)w17320, "shop.js:33 ends"},
{(const void*)w17345, "shop.js:57 function"},
{(const void*)w17416, "shopview.js:18 load"},
{(const void*)w17420, "shopview.js:18 hold"},
{(const void*)w17421, "shopview.js:18 tick"},
{(const void*)w17427, "shopview.js:22 room"},
{(const void*)w17527, "shopbig.js:57 function"},
{(const void*)w17583, "firstplaces.js:16 wet5"},
{(const void*)w17620, "firstplaces.js:93 function"},
{(const void*)w17628, "firstplaces.js:106 cam"},
{(const void*)w17718, "firstevening.js:109 table"},
{(const void*)w17753, "firstevening.js:170 heap"},
{(const void*)w17847, "tin.js:109 function"},
{(const void*)w17869, "lastweek.js:52 function"},
{(const void*)w17870, "lastweek.js:54 function"},
{(const void*)w17874, "lastweek.js:62 outside"},
{(const void*)w18090, "weekcard.js:179 function"},
{(const void*)w18135, "careerview.js:62 sum4"},
{(const void*)w18217, "careerview.js:166 function"},
{(const void*)w18322, "main.js:78 tick"},
{(const void*)w18335, "main.js:104 paced"},
{(const void*)w18428, "main.js:255 function"},
{(const void*)w18502, "main.js:324 function"},
{(const void*)w18529, "main.js:337 function"},
{(const void*)w18556, "main.js:376 function"},
{(const void*)w18689, "makerwork.js:3 say4"},
{(const void*)endOf46, nullptr}};
extern const size_t PLACED46 = sizeof PLACES46 / sizeof(Place);
