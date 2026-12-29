#include "game.hpp"
// profile 7932
Value f61(Value sh3_7074) { Globals& G = *now_; 
if (truthy(get(sh3_7074, NM(176), SITE(457)))) {
return get(sh3_7074, NM(176), SITE(458));
}
Value o_7075 = ({ const Value t548 = G.LEVELS_255; ({ const Value t549[] = {Value(function(w62, "", 1, {sh3_7074}, 2))}; invoke(t548, NM(41), SITE(459), t549, uint32_t(1)); }); });
{ try {
(void)({ const Value t551 = o_7075; set(sh3_7074, NM(176), t551, SITE(460)); t551; });
}
 catch (Thrown& t550) { (void)t550; 
} }
return o_7075;
}
// function 8004
Value w70(const Call& c) { (void)c;     Value a2_7143 = c[0]; Value b_7144 = c[1]; 
return Value(({ const double t638 = ({ Value t636 = element(a2_7143, 0.0); (num(t636) - num(element(b_7144, 0.0))); }); truthy(t638) ? t638 : ({ Value t637 = element(a2_7143, 1.0); (num(t637) - num(element(b_7144, 1.0))); }); }));
}
// gable 8413
Value w108(const Call& c) { (void)c;   Box* P14_7383 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double m3_7370 = num(c.fn->held_()[1]);  Value a2_7441 = c[0]; Value b_7442 = c[1]; Value w_7443 = c[2]; Value h4_7444 = c[3]; Value rise_7445 = c[4]; Value wall4_7446 = c[5]; Value roof4_7447 = c[6]; Value t1003 = c[7]; if (t1003.undef()) t1003 = Value(0.4); Value ov3_7448 = t1003; 
(void)({ const Value t1004 = P14_7383->v; ({ const Value t1005[] = {listed({listed({a2_7441, b_7442}), listed({a2_7441, add(b_7442, h4_7444)}), listed({add(a2_7441, Value((num(w_7443) / 2.0))), add(add(b_7442, h4_7444), rise_7445)}), listed({add(a2_7441, w_7443), add(b_7442, h4_7444)}), listed({add(a2_7441, w_7443), b_7442})}), wall4_7446}; invoke(t1004, NM(211), SITE(697), t1005, uint32_t(2)); }); });
double k_7449 = (num(rise_7445) / (num(w_7443) / 2.0)); double t_7450 = Jmax(0.32, (0.9 / m3_7370));
(void)({ const Value t1006 = P14_7383->v; ({ const Value t1007[] = {listed({listed({Value((num(a2_7441) - num(ov3_7448))), Value(({ Value t1008 = add(b_7442, h4_7444); (num(t1008) - (num(ov3_7448) * k_7449)); }))}), listed({add(a2_7441, Value((num(w_7443) / 2.0))), add(add(b_7442, h4_7444), rise_7445)}), listed({add(add(a2_7441, w_7443), ov3_7448), Value(({ Value t1009 = add(b_7442, h4_7444); (num(t1009) - (num(ov3_7448) * k_7449)); }))}), listed({add(add(a2_7441, w_7443), ov3_7448), Value((({ Value t1010 = add(b_7442, h4_7444); (num(t1010) - (num(ov3_7448) * k_7449)); }) + t_7450))}), listed({add(a2_7441, Value((num(w_7443) / 2.0))), add(add(add(b_7442, h4_7444), rise_7445), Value((t_7450 * 1.3)))}), listed({Value((num(a2_7441) - num(ov3_7448))), Value((({ Value t1011 = add(b_7442, h4_7444); (num(t1011) - (num(ov3_7448) * k_7449)); }) + t_7450))})}), ({ const Value t1012 = P14_7383->v; ({ const Value t1013[] = {roof4_7447}; invoke(t1012, NM(217), SITE(698), t1013, uint32_t(1)); }); })}; invoke(t1006, NM(211), SITE(699), t1007, uint32_t(2)); }); });
return undefined;
}
// function 13050
Value w232(const Call& c) { (void)c;   const double up6_8628 = num(c.fn->held_()[0]);  Value v_8631 = c[0]; 
return Value((num(v_8631) * up6_8628));
}
// function 17183
Value w304(const Call& c) { (void)c;   const Value was_8969 = c.fn->held_()[0];  Value q2_9153 = c[0]; 
return Value(!truthy(({ const Value t4646 = was_8969; ({ const Value t4647[] = {element(q2_9153, 0.0)}; invoke(t4646, NM(249), SITE(2915), t4647, uint32_t(1)); }); })));
}
// function 16895
Value w335(const Call& c) { Globals& G = *now_; (void)c;   const Value raw_9253 = c.fn->held_()[0]; const Value sum5_9254 = c.fn->held_()[1]; const Value out9_9255 = c.fn->held_()[2]; Box* s2_9256 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value j_9251 = c.fn->held_()[4];  const Value t4770 = listOf(c[0]); Value type_9261 = element(t4770, 0.0); Value i_9262 = c[1]; 
double L3_9263 = ({ double t4771 = (num(element(raw_9253, i_9262)) / num(sum5_9254)); (t4771 * G.J2_544); });
(void)({ const Value t4772 = out9_9255; ({ const Value t4773[] = {made(SHAPE(61), {type_9261, s2_9256->v, Value(L3_9263), i_9262, j_9251})}; invoke(t4772, NM(5), SITE(3023), t4773, uint32_t(1)); }); });
(void)(s2_9256->v = add(s2_9256->v, Value(L3_9263)));
return undefined;
}
// function 16923
Value w350(const Call& c) { (void)c;   Box* REG_8854 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value c2_9299 = c[0]; 
return f325(c2_9299, TX(168), REG_8854);
}
// function 17422
Value w394(const Call& c) { (void)c;     Value R3_9433 = c[0]; 
return get(R3_9433, NM(245), SITE(3228));
}
// q2 17525
double f412(Value a2_9512) { Globals& G = *now_; 
return ({ double t5063 = Jmod(num(a2_9512), 360.0); (t5063 * G.RAD2_540); });
}
// function 18058
Value w440(const Call& c) { (void)c;   const Value Ha_9738 = c.fn->held_()[0]; const double g3_9741 = num(c.fn->held_()[1]); const Value Xa_9737 = c.fn->held_()[2];  Value X_9742 = c[0]; 
return add(Ha_9738, Value((g3_9741 * (num(X_9742) - num(Xa_9737)))));
}
// put6 22501
Value f490(Value got_10266, Value c2_10239, bool big3_10252, double w_10246, Value line8_10249) { Globals& G = *now_; 
if (!truthy(lengthOf(got_10266, SITE(4772)))) {
return undefined;
}
Value l_10300 = ({ const Value t6982 = got_10266; ({ const Value t6983[] = {Value(0.0)}; invoke(t6982, NM(292), SITE(4773), t6983, uint32_t(1)); }); }); Value cols_10301 = ({ const Value t6989 = ({ Arr* t6984 = array(1); spread(t6984, ({ const Value t6985[] = {({ const Value t6988 = ({ const Value t6986 = l_10300; ({ const Value t6987[] = {Value(function(w492, "", 1, {}, 2))}; invoke(t6986, NM(41), SITE(4774), t6987, uint32_t(1)); }); }); invoke(t6988, NM(187), SITE(4775), nullptr, uint32_t(0)); })}; construct(global(NM(433), SITE(4776)), t6985, uint32_t(1)); })); Value{t6984}; }); invoke(t6989, NM(187), SITE(4777), nullptr, uint32_t(0)); });
(void)({ const Value t6990[] = {Value(function(w493, "", 0, {Value(big3_10252), l_10300, Value(w_10246), line8_10249, c2_10239, cols_10301}, 2))}; call(G.plain_322, undefined, t6990, uint32_t(1)); });
return undefined;
}
// function 22515
Value w492(const Call& c) { (void)c;     Value q2_10314 = c[0]; 
return element(q2_10314, 2.0);
}
// knife 23092
Value w573(const Call& c) { (void)c;   const Value x_10400 = c.fn->held_()[0]; const Value y_10401 = c.fn->held_()[1]; const Value tint4_10392 = c.fn->held_()[2]; const Value line8_10393 = c.fn->held_()[3]; const Value c2_10389 = c.fn->held_()[4]; const Value w_10390 = c.fn->held_()[5];   
return ({ Value t7586 = listed({listed({x_10400, y_10401}), listed({add(x_10400, Value(0.16)), add(y_10401, Value(0.02))})}); f516(t7586, 0.025, ({ const Value t7585[] = {TX(385)}; call(tint4_10392, undefined, t7585, uint32_t(1)); }), line8_10393, c2_10389, w_10390); });
}
// tame 26304
Value f703(Value land_11408) { 
if (truthy(({ const Value t11366 = get(land_11408, NM(829), SITE(7272)); truthy(t11366) ? t11366 : get(land_11408, NM(830), SITE(7273)); }))) {
return land_11408;
}
(void)({ const bool t11367 = true; set(land_11408, NM(830), Value(t11367), SITE(7274)); t11367; });
for (Keys t11368(get(land_11408, NM(371), SITE(7275))); t11368.next();) { Value k_11409 = t11368.now();
{
Value R3_11410 = element(get(land_11408, NM(371), SITE(7276)), k_11409);
if (truthy(get(R3_11410, NM(830), SITE(7277)))) {
continue;
}
(void)({ const bool t11369 = true; set(R3_11410, NM(830), Value(t11369), SITE(7278)); t11369; });
for (Walk t11370(listed({TX(620), TX(621), TX(622)})); t11370.next();) { Value n3_11411 = t11370.now();
if (truthy(element(R3_11410, n3_11411))) {
(void)({ const Value t11371 = f700(element(R3_11410, n3_11411), true); put(R3_11410, n3_11411, t11371); t11371; });
}
}
if (truthy(get(R3_11410, NM(831), SITE(7279)))) {
(void)({ const Value t11374 = ({ const Value t11372 = get(R3_11410, NM(831), SITE(7280)); ({ const Value t11373[] = {Value(function(w704, "", 1, {}, 2))}; invoke(t11372, NM(41), SITE(7281), t11373, uint32_t(1)); }); }); set(R3_11410, NM(831), t11374, SITE(7282)); t11374; });
}
if (truthy(get(R3_11410, NM(183), SITE(7283)))) {
(void)({ const Value t11377 = ({ const Value t11375 = get(R3_11410, NM(183), SITE(7284)); ({ const Value t11376[] = {Value(function(w705, "", 1, {}, 2))}; invoke(t11375, NM(41), SITE(7285), t11376, uint32_t(1)); }); }); set(R3_11410, NM(183), t11377, SITE(7286)); t11377; });
}
if (truthy(get(R3_11410, NM(636), SITE(7287)))) {
(void)({ const Value t11380 = ({ const Value t11378 = get(R3_11410, NM(636), SITE(7288)); ({ const Value t11379[] = {Value(function(w706, "", 2, {}, 2))}; invoke(t11378, NM(41), SITE(7289), t11379, uint32_t(1)); }); }); set(R3_11410, NM(636), t11380, SITE(7290)); t11380; });
}
}
}
if (truthy(get(land_11408, NM(832), SITE(7291)))) {
(void)f702(get(land_11408, NM(832), SITE(7292)));
}
return land_11408;
}
Value w703(const Call& c) { (void)c;  return Value(f703(c[0])); }
// H6 27438
Value f765(Value X_11825, Value world_11816) { 
return ({ const Value t12350 = world_11816; ({ const Value t12351[] = {X_11825}; invoke(t12350, NM(344), SITE(7906), t12351, uint32_t(1)); }); });
}
// function 28919
static Sleeper g897(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12337 = c[0]; 
Value a2_12338 = ({ const Value t14031 = S37_12337; ({ const Value t14032[] = {({ Obj* t14033 = object(7); copyInto(t14033, ({ const Value t14034 = S37_12337; ({ const Value t14035[] = {TX(16)}; invoke(t14034, NM(891), SITE(8900), t14035, uint32_t(1)); }); })); t14033->put(NM(125), Value(2.0)); t14033->put(NM(126), TX(955)); t14033->put(NM(634), TX(312)); t14033->put(NM(123), Value(1.0)); t14033->put(NM(121), Value(2.0)); t14033->put(NM(10), ({ 0.0; undefined; })); Value{t14033}; }), TX(35)}; invoke(t14031, NM(902), SITE(8901), t14032, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t14036 = a2_12338; ({ const Value t14037[] = {Value((num(get(S37_12337, NM(0), SITE(8902))) - 1.5)), get(S37_12337, NM(88), SITE(8903))}; invoke(t14036, NM(900), SITE(8904), t14037, uint32_t(2)); }); })});
(void)({ const double t14038 = 1.0; set(a2_12338, NM(96), Value(t14038), SITE(8905)); t14038; });
(void)({ const Value t14040 = ({ const Value t14039 = TX(752); set(a2_12338, NM(95), t14039, SITE(8906)); t14039; }); set(a2_12338, NM(438), t14040, SITE(8907)); t14040; });
Value h4_12339 = ({ const Value t14041 = S37_12337; ({ const Value t14042[] = {TX(309), Value((num(get(S37_12337, NM(0), SITE(8908))) - 0.9)), get(S37_12337, NM(88), SITE(8909))}; invoke(t14041, NM(909), SITE(8910), t14042, uint32_t(3)); }); });
{ double i_12340 = 0.0;
for (; (i_12340 < 3.0); (i_12340 = (i_12340 + 1.0))) {
{
(void)({ const Value t14044 = S37_12337; ({ const Value t14045[] = {TX(724), Value((-10.0)), a2_12338}; invoke(t14044, NM(884), SITE(8911), t14045, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t14046 = S37_12337; ({ const Value t14047[] = {({ const Value t14048 = S37_12337; ({ const Value t14049[] = {Value(9.0), Value(13.0)}; invoke(t14048, NM(97), SITE(8912), t14049, uint32_t(2)); }); })}; invoke(t14046, NM(837), SITE(8913), t14047, uint32_t(1)); }); })});
}
} }
(void)({ const bool t14050 = true; set(h4_12339, NM(910), Value(t14050), SITE(8914)); t14050; });
(void)({ const double t14051 = 0.0; set(a2_12338, NM(438), Value(t14051), SITE(8915)); t14051; });
(void)({ const Value t14052 = S37_12337; ({ const Value t14053[] = {TX(956), Value((-18.0)), a2_12338}; invoke(t14052, NM(884), SITE(8916), t14053, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t14054 = a2_12338; ({ const Value t14055[] = {TX(899), Value(2.4)}; invoke(t14054, NM(904), SITE(8917), t14055, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14056 = a2_12338; ({ const Value t14057[] = {Value((-1.0))}; invoke(t14056, NM(906), SITE(8918), t14057, uint32_t(1)); }); })});
co_return undefined;
}
Value w897(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g897(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29729
static Sleeper g1028(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12612 = c[0]; 
Value l_12613 = ({ const Value t15782 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t15783[] = {Value(function(w1029, "", 0, {S37_12612}, 2))}; invoke(t15782, NM(41), SITE(10116), t15783, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t15784 = S37_12612; ({ Arr* t15785 = array(1); spread(t15785, ({ const Value t15786 = l_12613; ({ const Value t15787[] = {Value(function(w1030, "", 2, {S37_12612}, 2))}; invoke(t15786, NM(41), SITE(10117), t15787, uint32_t(1)); }); })); const Value t15785r = invoke(t15784, NM(240), SITE(10118), t15785->a, uint32_t(t15785->n)); keep(t15785); t15785r; }); })});
for (Walk t15788(l_12613); t15788.next();) { Value a2_12616 = t15788.now();
(void)({ const double t15789 = 1.0; set(a2_12616, NM(96), Value(t15789), SITE(10119)); t15789; });
}
for (Walk t15790(listed({listed({TX(721), Value(6.0)}), listed({TX(779), Value(6.0)}), listed({TX(966), Value(6.0)}), listed({TX(941), Value(4.0)}), listed({TX(721), Value(5.0)})})); t15790.next();) { const Value t15791 = listOf(t15790.now()); Value p_12617 = element(t15791, 0.0); Value d_12618 = element(t15791, 1.0);
(void)(co_await Each{({ const Value t15792 = S37_12612; ({ Arr* t15793 = array(1); spread(t15793, ({ const Value t15794 = l_12613; ({ const Value t15795[] = {Value(function(w1031, "", 2, {S37_12612, p_12617, d_12618}, 2))}; invoke(t15794, NM(41), SITE(10120), t15795, uint32_t(1)); }); })); const Value t15793r = invoke(t15792, NM(240), SITE(10121), t15793->a, uint32_t(t15793->n)); keep(t15793); t15793r; }); })});
}
(void)(co_await Each{({ const Value t15796 = S37_12612; ({ Arr* t15797 = array(1); spread(t15797, ({ const Value t15798 = l_12613; ({ const Value t15799[] = {Value(function(w1033, "", 1, {S37_12612}, 2))}; invoke(t15798, NM(41), SITE(10122), t15799, uint32_t(1)); }); })); const Value t15797r = invoke(t15796, NM(240), SITE(10123), t15797->a, uint32_t(t15797->n)); keep(t15797); t15797r; }); })});
co_return undefined;
}
Value w1028(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1028(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29998
static Sleeper g1077(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_12706 = c.fn->held_()[0]; const Value o_12707 = c.fn->held_()[1]; const Value x_12710 = c.fn->held_()[2]; Box* i_12709 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  
(void)(co_await Each{({ const Value t16465 = S37_12706; ({ const Value t16466[] = {Value(0.4)}; invoke(t16465, NM(837), SITE(10528), t16466, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t16467 = o_12707; ({ const Value t16468[] = {add(x_12710, Value((truthy(double(i32(num(i_12709->v)) & i32(1.0))) ? (-1.4) : 1.4))), get(S37_12706, NM(88), SITE(10529)), made(SHAPE(185), {Value(true)})}; invoke(t16467, NM(900), SITE(10530), t16468, uint32_t(3)); }); })});
co_return undefined;
}
Value w1077(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1077(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30315
Value w1113(const Call& c) { (void)c;   const Value S37_12790 = c.fn->held_()[0]; const Value D9_12792 = c.fn->held_()[1];  Value a2_12808 = c[0]; Value i_12809 = c[1]; 
return ({ const Value t17255 = Value(function(w1114, "", 0, {S37_12790, i_12809, a2_12808, D9_12792}, 0)); call(t17255, undefined, nullptr, uint32_t(0)); });
}
// function 30684
static Sleeper g1139(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12872 = c[0]; 
Value s2_12873 = ({ const Value t17849 = S37_12872; ({ const Value t17850[] = {Value((-1.0)), Value(1.0)}; invoke(t17849, NM(901), SITE(11490), t17850, uint32_t(2)); }); }); Value l_12874 = ({ const Value t17851[] = {S37_12872, listed({TX(675), TX(675)}), Value(2.0), (less(s2_12873, Value(0.0), 1) ? TX(32) : TX(35))}; call(G.group2_972, undefined, t17851, uint32_t(4)); });
(void)(co_await Each{({ const Value t17852 = S37_12872; ({ Arr* t17853 = array(1); spread(t17853, ({ const Value t17854 = l_12874; ({ const Value t17855[] = {Value(function(w1140, "", 2, {S37_12872, s2_12873}, 2))}; invoke(t17854, NM(41), SITE(11491), t17855, uint32_t(1)); }); })); const Value t17853r = invoke(t17852, NM(240), SITE(11492), t17853->a, uint32_t(t17853->n)); keep(t17853); t17853r; }); })});
(void)({ const Value t17856 = TX(667); set(element(l_12874, 0.0), NM(10), t17856, SITE(11493)); t17856; });
Value h4_12875 = ({ const Value t17857 = S37_12872; ({ const Value t17858[] = {TX(1088), null, made(SHAPE(191), {(less(s2_12873, Value(0.0), 1) ? Value((num(element(get(S37_12872, NM(296), SITE(11494)), 0.0)) - 2.0)) : add(element(get(S37_12872, NM(296), SITE(11495)), 1.0), Value(2.0))), get(S37_12872, NM(88), SITE(11496))})}; invoke(t17857, NM(903), SITE(11497), t17858, uint32_t(3)); }); }); Value g_12876 = ({ const Value t17863 = ({ const Value t17859 = S37_12872; ({ const Value t17860[] = {Value(0.5)}; invoke(t17859, NM(584), SITE(11498), t17860, uint32_t(1)); }); }); !truthy(t17863) ? t17863 : ({ const Value t17861 = S37_12872; ({ const Value t17862[] = {TX(1088), null, made(SHAPE(191), {(less(s2_12873, Value(0.0), 1) ? Value((num(element(get(S37_12872, NM(296), SITE(11499)), 0.0)) - 5.0)) : add(element(get(S37_12872, NM(296), SITE(11500)), 1.0), Value(5.0))), Value((num(get(S37_12872, NM(88), SITE(11501))) - 0.2))})}; invoke(t17861, NM(903), SITE(11502), t17862, uint32_t(3)); }); }); });
(void)({ const Value t17864 = S37_12872; ({ const Value t17865[] = {TX(1088), Value((-8.0)), h4_12875}; invoke(t17864, NM(884), SITE(11503), t17865, uint32_t(3)); }); });
(void)({ const Value t17866 = S37_12872; ({ const Value t17867[] = {({ const Value t17868 = element(l_12874, 0.0); ({ const Value t17869[] = {TX(666), Value(3.0), made(SHAPE(98), {TX(667)})}; invoke(t17868, NM(904), SITE(11504), t17869, uint32_t(3)); }); })}; invoke(t17866, NM(291), SITE(11505), t17867, uint32_t(1)); }); });
if (truthy(g_12876)) {
(void)({ const Value t17870 = S37_12872; ({ const Value t17871[] = {({ const Value t17872 = g_12876; ({ const Value t17873[] = {Value(({ Value t17874 = get(S37_12872, NM(0), SITE(11506)); (num(t17874) - (num(s2_12873) * 3.4)); })), Value((num(get(S37_12872, NM(88), SITE(11507))) - 0.2)), made(SHAPE(175), {Value(2.4)})}; invoke(t17872, NM(900), SITE(11508), t17873, uint32_t(3)); }); })}; invoke(t17870, NM(291), SITE(11509), t17871, uint32_t(1)); }); });
}
(void)(co_await Each{({ const Value t17875 = h4_12875; ({ const Value t17876[] = {Value(({ Value t17877 = get(S37_12872, NM(0), SITE(11510)); (num(t17877) - (num(s2_12873) * 2.0)); })), get(S37_12872, NM(88), SITE(11511)), made(SHAPE(175), {Value(3.0)})}; invoke(t17875, NM(900), SITE(11512), t17876, uint32_t(3)); }); })});
(void)({ const Value t17878 = S37_12872; ({ const Value t17879[] = {TX(977), Value((-8.0)), element(l_12874, 0.0)}; invoke(t17878, NM(884), SITE(11513), t17879, uint32_t(3)); }); });
(void)({ Value t17881 = element(l_12874, 0.0); ({ const Value t17880 = ({ 0.0; undefined; }); set(t17881, NM(10), t17880, SITE(11514)); t17880; }); });
Value b_12877 = ({ const Value t17882 = S37_12872; ({ const Value t17883[] = {TX(316), Value(({ Value t17884 = get(S37_12872, NM(0), SITE(11515)); (num(t17884) - (num(s2_12873) * 0.4)); })), get(S37_12872, NM(88), SITE(11516))}; invoke(t17882, NM(909), SITE(11517), t17883, uint32_t(3)); }); });
(void)({ const Value t17885 = S37_12872; ({ const Value t17886[] = {({ const Value t17887 = S37_12872; ({ Arr* t17888 = array(1); spread(t17888, ({ const Value t17889 = l_12874; ({ const Value t17890[] = {Value(function(w1141, "", 1, {S37_12872, s2_12873}, 2))}; invoke(t17889, NM(41), SITE(11518), t17890, uint32_t(1)); }); })); const Value t17888r = invoke(t17887, NM(240), SITE(11519), t17888->a, uint32_t(t17888->n)); keep(t17888); t17888r; }); })}; invoke(t17885, NM(291), SITE(11520), t17886, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t17891 = h4_12875; ({ const Value t17892[] = {Value(({ Value t17893 = get(S37_12872, NM(0), SITE(11521)); (num(t17893) - (num(s2_12873) * 0.8)); })), get(S37_12872, NM(88), SITE(11522)), made(SHAPE(175), {Value(1.4)})}; invoke(t17891, NM(900), SITE(11523), t17892, uint32_t(3)); }); })});
(void)({ const double t17894 = 1.0; set(h4_12875, NM(740), Value(t17894), SITE(11524)); t17894; });
(void)({ const Value t17895 = S37_12872; ({ const Value t17896[] = {TX(1136), Value((-12.0)), h4_12875}; invoke(t17895, NM(884), SITE(11525), t17896, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t17897 = S37_12872; ({ const Value t17898[] = {({ const Value t17899 = S37_12872; ({ const Value t17900[] = {Value(6.0), Value(10.0)}; invoke(t17899, NM(97), SITE(11526), t17900, uint32_t(2)); }); })}; invoke(t17897, NM(837), SITE(11527), t17898, uint32_t(1)); }); })});
(void)({ const double t17901 = 0.0; set(h4_12875, NM(740), Value(t17901), SITE(11528)); t17901; });
(void)({ const bool t17902 = true; set(b_12877, NM(910), Value(t17902), SITE(11529)); t17902; });
(void)({ const Value t17903 = S37_12872; ({ const Value t17904[] = {TX(1088), Value((-8.0)), h4_12875}; invoke(t17903, NM(884), SITE(11530), t17904, uint32_t(3)); }); });
Value m3_12878 = ({ const Value t17905 = S37_12872; ({ const Value t17906[] = {TX(898), (less(s2_12873, Value(0.0), 1) ? TX(32) : TX(35))}; invoke(t17905, NM(902), SITE(11531), t17906, uint32_t(2)); }); });
(void)({ const Value t17907 = TX(617); set(m3_12878, NM(10), t17907, SITE(11532)); t17907; });
(void)(co_await Each{({ const Value t17908 = m3_12878; ({ const Value t17909[] = {({ Value t17910 = get(S37_12872, NM(0), SITE(11533)); add(t17910, Value((num(s2_12873) * 2.4))); }), get(S37_12872, NM(88), SITE(11534))}; invoke(t17908, NM(900), SITE(11535), t17909, uint32_t(2)); }); })});
(void)({ const Value t17911 = S37_12872; ({ const Value t17912[] = {TX(1044), Value((-10.0)), m3_12878}; invoke(t17911, NM(884), SITE(11536), t17912, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t17913 = m3_12878; ({ const Value t17914[] = {TX(781), Value(1.6), made(SHAPE(177), {Value((-num(s2_12873)))})}; invoke(t17913, NM(904), SITE(11537), t17914, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t17915 = S37_12872; ({ const Value t17916[] = {({ const Value t17917 = m3_12878; ({ const Value t17918[] = {TX(618), Value(3.0), made(SHAPE(177), {Value((-num(s2_12873)))})}; invoke(t17917, NM(904), SITE(11538), t17918, uint32_t(3)); }); }), ({ const Value t17919 = Value(function(w1142, "", 0, {h4_12875, s2_12873, S37_12872}, 0)); call(t17919, undefined, nullptr, uint32_t(0)); }), (truthy(g_12876) ? ({ const Value t17920 = Value(function(w1143, "", 0, {g_12876, s2_12873, S37_12872}, 0)); call(t17920, undefined, nullptr, uint32_t(0)); }) : ({ const Value t17921 = S37_12872; ({ const Value t17922[] = {Value(0.0)}; invoke(t17921, NM(837), SITE(11539), t17922, uint32_t(1)); }); }))}; invoke(t17915, NM(240), SITE(11540), t17916, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t17923 = m3_12878; ({ const Value t17924[] = {TX(673), Value(3.0)}; invoke(t17923, NM(904), SITE(11541), t17924, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17925 = m3_12878; ({ const Value t17926[] = {s2_12873}; invoke(t17925, NM(906), SITE(11542), t17926, uint32_t(1)); }); })});
co_return undefined;
}
Value w1139(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1139(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30793
Value w1157(const Call& c) { (void)c;   const Value S37_12895 = c.fn->held_()[0];  Value a2_12901 = c[0]; 
return ({ const Value t18100 = Value(function(w1158, "", 0, {S37_12895, a2_12901}, 0)); call(t18100, undefined, nullptr, uint32_t(0)); });
}
// function 31535
Value w1251(const Call& c) { (void)c;     Value a2_13128 = c[0]; 
return ({ const Value t19570 = a2_13128; ({ const Value t19571[] = {Value(1.0)}; invoke(t19570, NM(906), SITE(12633), t19571, uint32_t(1)); }); });
}
// function 32001
static Sleeper g1291(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13285 = c[0]; 
Value a2_13286 = ({ const Value t20546 = S37_13285; ({ const Value t20547[] = {TX(675), ({ const Value t20548 = S37_13285; ({ const Value t20549[] = {TX(35), TX(32)}; invoke(t20548, NM(901), SITE(13280), t20549, uint32_t(2)); }); })}; invoke(t20546, NM(902), SITE(13281), t20547, uint32_t(2)); }); });
(void)({ const Value t20550 = ({ 0.0; undefined; }); set(a2_13286, NM(10), t20550, SITE(13282)); t20550; });
(void)(co_await Each{({ const Value t20551 = a2_13286; ({ const Value t20552[] = {({ Value t20555 = get(G.WC_945, NM(841), SITE(13283)); add(t20555, Value((num(({ const Value t20553 = S37_13285; ({ const Value t20554[] = {Value((-1.0)), Value(1.0)}; invoke(t20553, NM(901), SITE(13284), t20554, uint32_t(2)); }); })) * 2.0))); }), Value(24.2), G.slow_981}; invoke(t20551, NM(900), SITE(13285), t20552, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t20556[] = {S37_13285, a2_13286}; call(G.toilet_5732, undefined, t20556, uint32_t(2)); })});
if (truthy(({ const Value t20557 = S37_13285; ({ const Value t20558[] = {Value(0.4)}; invoke(t20557, NM(584), SITE(13286), t20558, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t20559 = a2_13286; ({ const Value t20560[] = {TX(721), Value(3.0)}; invoke(t20559, NM(904), SITE(13287), t20560, uint32_t(2)); }); })});
}
(void)(co_await Each{({ const Value t20561 = a2_13286; ({ const Value t20562[] = {Value(0.0), G.slow_981}; invoke(t20561, NM(906), SITE(13288), t20562, uint32_t(2)); }); })});
co_return undefined;
}
Value w1291(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1291(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32014
Value w1295(const Call& c) { (void)c;     Value q2_13291 = c[0]; 
return Value(!truthy(get(q2_13291, NM(840), SITE(13307))));
}
// function 32120
static Sleeper g1312(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13330 = c[0]; 
Value l_13331 = ({ const Value t20883[] = {S37_13330, listed({TX(935), TX(712)}), Value(2.0)}; call(G.group3_983, undefined, t20883, uint32_t(3)); });
(void)(co_await Each{({ const Value t20884 = S37_13330; ({ const Value t20885[] = {({ const Value t20886 = element(l_13331, 0.0); ({ const Value t20887[] = {Value((num(get(S37_13330, NM(0), SITE(13474))) - 0.7)), get(S37_13330, NM(88), SITE(13475)), G.slow_981}; invoke(t20886, NM(900), SITE(13476), t20887, uint32_t(3)); }); }), ({ const Value t20888 = element(l_13331, 1.0); ({ const Value t20889[] = {add(get(S37_13330, NM(0), SITE(13477)), Value(0.8)), get(S37_13330, NM(88), SITE(13478)), G.slow_981}; invoke(t20888, NM(900), SITE(13479), t20889, uint32_t(3)); }); })}; invoke(t20884, NM(240), SITE(13480), t20885, uint32_t(2)); }); })});
(void)({ const double t20890 = 1.0; set(element(l_13331, 0.0), NM(96), Value(t20890), SITE(13481)); t20890; });
(void)({ const double t20891 = (-1.0); set(element(l_13331, 1.0), NM(96), Value(t20891), SITE(13482)); t20891; });
Value T4_13332 = Value(array());
{ double i_13333 = 0.0;
for (; (i_13333 < 7.0); (i_13333 = (i_13333 + 1.0))) {
{
(void)(co_await Each{({ const Value t20893 = element(l_13331, double(i32(i_13333) & i32(1.0))); ({ const Value t20894[] = {TX(173), Value(1.6)}; invoke(t20893, NM(904), SITE(13483), t20894, uint32_t(2)); }); })});
(void)({ const Value t20895 = T4_13332; ({ const Value t20896[] = {({ const Value t20897 = S37_13330; ({ const Value t20898[] = {TX(80), ({ Value t20901 = get(S37_13330, NM(0), SITE(13484)); add(t20901, ({ const Value t20899 = S37_13330; ({ const Value t20900[] = {Value((-0.03)), Value(0.03)}; invoke(t20899, NM(97), SITE(13485), t20900, uint32_t(2)); }); })); }), Value((num(get(S37_13330, NM(88), SITE(13486))) - 0.05)), made(SHAPE(262), {Value((i_13333 * 0.19)), Value((1.0 - (i_13333 * 0.06))), ({ const Value t20902 = S37_13330; ({ const Value t20903[] = {TX(1272), TX(1273), TX(1274)}; invoke(t20902, NM(901), SITE(13487), t20903, uint32_t(3)); }); })})}; invoke(t20897, NM(909), SITE(13488), t20898, uint32_t(4)); }); })}; invoke(t20895, NM(5), SITE(13489), t20896, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t20904 = element(l_13331, double(i32(i_13333) & i32(1.0))); ({ const Value t20905[] = {((i_13333 > 3.0) ? TX(781) : TX(910)), Value(1.2)}; invoke(t20904, NM(904), SITE(13490), t20905, uint32_t(2)); }); })});
}
} }
(void)(co_await Each{({ const Value t20906 = S37_13330; ({ const Value t20907[] = {({ const Value t20908 = element(l_13331, 0.0); ({ const Value t20909[] = {TX(782), Value(2.0)}; invoke(t20908, NM(904), SITE(13491), t20909, uint32_t(2)); }); }), ({ const Value t20910 = element(l_13331, 1.0); ({ const Value t20911[] = {TX(611), Value(2.0), made(SHAPE(98), {TX(615)})}; invoke(t20910, NM(904), SITE(13492), t20911, uint32_t(3)); }); })}; invoke(t20906, NM(240), SITE(13493), t20907, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20912 = element(l_13331, 1.0); ({ const Value t20913[] = {TX(910), Value(1.0)}; invoke(t20912, NM(904), SITE(13494), t20913, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20914 = S37_13330; ({ Arr* t20915 = array(2); t20915->push(({ const Value t20916 = element(l_13331, 0.0); ({ const Value t20917[] = {TX(917), Value(2.6)}; invoke(t20916, NM(904), SITE(13495), t20917, uint32_t(2)); }); })); spread(t20915, ({ const Value t20918 = T4_13332; ({ const Value t20919[] = {Value(function(w1313, "", 2, {S37_13330}, 2))}; invoke(t20918, NM(41), SITE(13496), t20919, uint32_t(1)); }); })); const Value t20915r = invoke(t20914, NM(240), SITE(13497), t20915->a, uint32_t(t20915->n)); keep(t20915); t20915r; }); })});
(void)({ const Value t20920 = S37_13330; ({ const Value t20921[] = {TX(949), Value((-20.0)), element(l_13331, 1.0)}; invoke(t20920, NM(884), SITE(13498), t20921, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t20922 = S37_13330; ({ Arr* t20923 = array(1); spread(t20923, ({ const Value t20924 = l_13331; ({ const Value t20925[] = {Value(function(w1314, "", 1, {}, 2))}; invoke(t20924, NM(41), SITE(13499), t20925, uint32_t(1)); }); })); const Value t20923r = invoke(t20922, NM(240), SITE(13500), t20923->a, uint32_t(t20923->n)); keep(t20923); t20923r; }); })});
(void)({ const Value t20926 = T4_13332; ({ const Value t20927[] = {Value(function(w1315, "", 1, {S37_13330}, 2))}; invoke(t20926, NM(12), SITE(13501), t20927, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t20928 = S37_13330; ({ Arr* t20929 = array(1); spread(t20929, ({ const Value t20930 = l_13331; ({ const Value t20931[] = {Value(function(w1316, "", 1, {}, 2))}; invoke(t20930, NM(41), SITE(13502), t20931, uint32_t(1)); }); })); const Value t20929r = invoke(t20928, NM(240), SITE(13503), t20929->a, uint32_t(t20929->n)); keep(t20929); t20929r; }); })});
co_return undefined;
}
Value w1312(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1312(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// clear2 34191
bool f1433(Value px3_13773, Value pz_13774, double t_13775, Value near13_13750, Value a2_13736) { Globals& G = *now_; 
for (Walk t22955(near13_13750); t22955.next();) { Value n3_13776 = t22955.now();
{
if (truthy(element(n3_13776, 6.0))) {
{
double ex_13780 = ({ Value t22957 = ({ const Value t22956[] = {Value((num(px3_13773) - num(element(n3_13776, 0.0))))}; call(G.abs6_1004, undefined, t22956, uint32_t(1)); }); (num(t22957) - num(element(n3_13776, 2.0))); }); double ez_13781 = ({ Value t22959 = ({ const Value t22958[] = {Value((num(pz_13774) - num(element(n3_13776, 1.0))))}; call(G.abs6_1004, undefined, t22958, uint32_t(1)); }); (num(t22959) - num(element(n3_13776, 3.0))); });
if (((ex_13780 < 0.0) && (ez_13781 < 0.0))) {
{
if ((equal(element(n3_13776, 6.0), Value(2.0)) && ({ Value t22968 = ({ const Value t22960[] = {Value(ex_13780), Value(ez_13781)}; call(G.max7_1006, undefined, t22960, uint32_t(2)); }); less(t22968, Value((num(({ const Value t22961[] = {Value(({ Value t22964 = ({ const Value t22962[] = {Value(({ Value t22963 = get(a2_13736, NM(0), SITE(14863)); (num(t22963) - num(element(n3_13776, 0.0))); }))}; call(G.abs6_1004, undefined, t22962, uint32_t(1)); }); (num(t22964) - num(element(n3_13776, 2.0))); })), Value(({ Value t22967 = ({ const Value t22965[] = {Value(({ Value t22966 = get(a2_13736, NM(88), SITE(14864)); (num(t22966) - num(element(n3_13776, 1.0))); }))}; call(G.abs6_1004, undefined, t22965, uint32_t(1)); }); (num(t22967) - num(element(n3_13776, 3.0))); }))}; call(G.max7_1006, undefined, t22961, uint32_t(2)); })) - 0.000001)), 1); }))) {
continue;
}
return false;
}
}
continue;
}
}
Value ox_13777 = ({ Value t22971 = element(n3_13776, 0.0); add(t22971, Value((truthy(element(n3_13776, 5.0)) ? ({ Value t22970 = element(element(n3_13776, 5.0), 0.0); (num(t22970) * num(({ const Value t22969[] = {Value(t_13775), Value(0.8)}; call(G.min7_1005, undefined, t22969, uint32_t(2)); }))); }) : 0.0))); }); Value oz_13778 = ({ Value t22974 = element(n3_13776, 1.0); add(t22974, Value((truthy(element(n3_13776, 5.0)) ? ({ Value t22973 = element(element(n3_13776, 5.0), 1.0); (num(t22973) * num(({ const Value t22972[] = {Value(t_13775), Value(0.8)}; call(G.min7_1005, undefined, t22972, uint32_t(2)); }))); }) : 0.0))); }); Value q2_13779 = ({ const Value t22975[] = {px3_13773, pz_13774, null, ox_13777, oz_13778, element(n3_13776, 2.0), element(n3_13776, 3.0)}; call(G.deep_1017, undefined, t22975, uint32_t(7)); });
if ((less(q2_13779, Value(1.0), 0) && !(less(element(n3_13776, 4.0), Value(1.0), 0) && less(q2_13779, Value((num(element(n3_13776, 4.0)) - 0.000001)), 1)))) {
return false;
}
}
}
return true;
}
// function 41494
Value w1536(const Call& c) { (void)c;     Value t_14664 = c[0]; 
return ({ const Value t24927 = t_14664; invoke(t24927, NM(1038), SITE(16370), nullptr, uint32_t(0)); });
}
// function 41494
Value w1537(const Call& c) { Globals& G = *now_; (void)c;     Value t_14665 = c[0]; 
const Value t24929 = listOf(({ const Value t24928[] = {t_14665}; call(G.num3_1149, undefined, t24928, uint32_t(1)); })); Value at14_14666 = element(t24929, 0.0); Value wi_14667 = element(t24929, 1.0); Value wo2_14668 = element(t24929, 2.0); Value t24930 = element(t24929, 3.0); if (t24930.undef()) t24930 = Value(0.0); Value lean5_14669 = t24930; Value t24931 = element(t24929, 4.0); if (t24931.undef()) t24931 = Value(0.0); Value lin2_14670 = t24931; Value t24932 = element(t24929, 5.0); if (t24932.undef()) t24932 = Value(0.0); Value rk_14671 = t24932; Value t24933 = element(t24929, 6.0); if (t24933.undef()) t24933 = Value(0.0); Value mid6_14672 = t24933; Value t24934 = element(t24929, 7.0); if (t24934.undef()) t24934 = Value(0.0); Value wk_14673 = t24934;
return made(SHAPE(294), {at14_14666, wi_14667, wo2_14668, lean5_14669, lin2_14670, rk_14671, mid6_14672, wk_14673});
}
// function 41568
Value w1547(const Call& c) { (void)c;     Value x_14747 = c[0]; 
return (truthy(({ const Value t25102[] = {x_14747}; call(global(NM(1052), SITE(16452)), undefined, t25102, uint32_t(1)); })) ? x_14747 : Value(num(x_14747)));
}
// function 50845
Value w1894(const Call& c) { Globals& G = *now_; (void)c;   const double b_17603 = num(c.fn->held_()[0]);  Value u_17607 = c[0]; 
double o_17608 = (({ double t31078 = Jround(({ Value t31077 = ({ const Value t31076[] = {u_17607}; call(G.clamp_25, undefined, t31076, uint32_t(1)); }); (num(t31077) * (G.TX_1499 - 1.0)); })); (t31078 * num(G.NV_1473)); }) * 3.0);
return ({ Value t31079 = f1889(o_17608, Value(0.8), undefined); f1893(t31079, f1889(o_17608, Value(13.0), undefined), b_17603); });
}
// w 50943
Value f1907(double x_17669, double n3_17670) { 
double i_17671 = Jmin((n3_17670 - 2.0), std::floor(x_17669)); double t_17672 = (x_17669 - i_17671); double u_17673 = (1.0 - t_17672);
return listed({Value(i_17671), Value(((((-0.5) * t_17672) * u_17673) * u_17673)), Value((1.0 + ((t_17672 * t_17672) * ((1.5 * t_17672) - 2.5)))), Value((1.0 + ((u_17673 * u_17673) * ((1.5 * u_17673) - 2.5)))), Value(((((-0.5) * u_17673) * t_17672) * t_17672))});
}
// function 52345
Value w1934(const Call& c) { Globals& G = *now_; (void)c;     Value d_18265 = c[0]; 
return Value((num(d_18265) - ({ double t33086 = G.TAU32_1533; (t33086 * Jround((num(d_18265) / G.TAU32_1533))); })));
}
// edge6 52404
Value f1938(double dir_18301, Value own__18296, Box* s2_17934, double wide4_18295) { 
double q2_18302 = 0.0;
{ double i_18305 = 1.0;
for (; (i_18305 <= 8.0); (i_18305 = (i_18305 + 1.0))) {
if (({ Value t33124 = ({ const Value t33122[] = {add(s2_17934->v, Value((((dir_18301 * wide4_18295) * i_18305) / 8.0)))}; call(own__18296, undefined, t33122, uint32_t(1)); }); !equal(t33124, ({ const Value t33123[] = {s2_17934->v}; call(own__18296, undefined, t33123, uint32_t(1)); })); })) {
{
(void)(q2_18302 = i_18305);
break;
}
}
} }
if (!truthy(q2_18302)) {
return null;
}
double lo_18303 = ((wide4_18295 * (q2_18302 - 1.0)) / 8.0); double hi_18304 = ((wide4_18295 * q2_18302) / 8.0);
{ double i_18306 = 0.0;
for (; (i_18306 < 9.0); (i_18306 = (i_18306 + 1.0))) {
{
double m3_18307 = (({ double t33126 = lo_18303; (t33126 + hi_18304); }) / 2.0);
if (({ Value t33129 = ({ const Value t33127[] = {add(s2_17934->v, Value((dir_18301 * m3_18307)))}; call(own__18296, undefined, t33127, uint32_t(1)); }); !equal(t33129, ({ const Value t33128[] = {s2_17934->v}; call(own__18296, undefined, t33128, uint32_t(1)); })); })) { (void)(hi_18304 = m3_18307);
 } else { (void)(lo_18303 = m3_18307);
 }
}
} }
return add(s2_17934->v, Value((dir_18301 * hi_18304)));
}
// body3 53404
Value f1985(double q2_18730, Value all6_18731, Box* c2_17911, Value l_18714, double tk_18727, Box* WX_17969, Value name_18715, double blur3_18662, Box* sunX_17953, Box* w_17916) { Globals& G = *now_; if (missing(all6_18731)) all6_18731 = Value(true); 
(void)({ const Value t34334 = c2_17911->v; invoke(t34334, NM(141), SITE(22113), nullptr, uint32_t(0)); });
{ double i_18732 = 0.0;
for (; ({ double t34336 = i_18732; less(Value(t34336), lengthOf(l_18714, SITE(22114)), 0); }); (void)(i_18732 = (i_18732 + 5.0))) {
{
Value T5_18733 = element(l_18714, (i_18732 + 3.0)); double e_18734 = (truthy(q2_18730) ? (tk_18727 * Jmin(2.4, (0.7 + (num(T5_18733) * 0.016)))) : 0.0); Value X_18735 = element(l_18714, (i_18732 + 1.0));
if (truthy(WX_17969->v)) {
(void)(G.BEND_1582 = ({ const Value t34337 = WX_17969->v; ({ const Value t34338[] = {X_18735, element(l_18714, (i_18732 + 4.0)), name_18715}; invoke(t34337, NM(417), SITE(22115), t34338, uint32_t(3)); }); }));
}
if (((q2_18730 == 2.0) && less(T5_18733, Value(11.0), 1))) {
{
(void)({ const Value t34339 = c2_17911->v; invoke(t34339, NM(141), SITE(22116), nullptr, uint32_t(0)); });
(void)({ const Value t34340[] = {c2_17911->v, element(l_18714, i_18732), Value((num(X_18735) - ({ double t34341 = (tk_18727 * Jmin(2.4, (0.7 + (num(T5_18733) * 0.016)))); (t34341 * num(f2157(X_18735, sunX_17953, w_17916))); }))), ({ Value t34342 = element(l_18714, (i_18732 + 2.0)); add(t34342, Value(((tk_18727 * Jmin(2.4, (0.7 + (num(T5_18733) * 0.016)))) * 0.45))); }), T5_18733, Value((1.0 + (blur3_18662 / ((num(T5_18733) * 0.5) + 4.0))))}; call(G.poly_1583, undefined, t34340, uint32_t(6)); });
(void)({ const Value t34343 = c2_17911->v; invoke(t34343, NM(143), SITE(22117), nullptr, uint32_t(0)); });
}
} else {
if (truthy(({ const bool t34345 = (q2_18730 < 2.0); !t34345 ? Value(t34345) : ({ const Value t34344 = all6_18731; truthy(t34344) ? t34344 : Value(less(T5_18733, Value(11.0), 2)); }); }))) {
(void)({ const Value t34346[] = {c2_17911->v, element(l_18714, i_18732), (truthy(e_18734) ? Value((num(X_18735) - (e_18734 * num(f2157(X_18735, sunX_17953, w_17916))))) : X_18735), (truthy(e_18734) ? add(element(l_18714, (i_18732 + 2.0)), Value((e_18734 * 0.45))) : element(l_18714, (i_18732 + 2.0))), T5_18733, Value((1.0 + (blur3_18662 / ((num(T5_18733) * 0.5) + 4.0))))}; call(G.poly_1583, undefined, t34346, uint32_t(6)); });
}
}
}
} }
return undefined;
}
// txt 55128
Value f2110(Value t_19570, Value x_19571, Value y_19572, Value col_19573, double size2_19574, double w2_19575, Box* c2_17911) { Globals& G = *now_; if (missing(size2_19574)) size2_19574 = 11.0; if (missing(w2_19575)) w2_19575 = 600.0; 
(void)({ Value t36836 = c2_17911->v; ({ const Value t36835 = ({ const Value t36834[] = {Value(size2_19574), Value(w2_19575)}; call(G.F_115, undefined, t36834, uint32_t(2)); }); set(t36836, NM(48), t36835, SITE(23552)); t36835; }); });
(void)({ const Value t36837 = TX(34); set(c2_17911->v, NM(52), t36837, SITE(23553)); t36837; });
(void)({ const Value t36838 = col_19573; set(c2_17911->v, NM(49), t36838, SITE(23554)); t36838; });
(void)({ const Value t36839 = c2_17911->v; ({ const Value t36840[] = {t_19570, x_19571, y_19572}; invoke(t36839, NM(53), SITE(23555), t36840, uint32_t(3)); }); });
(void)({ const Value t36841 = TX(35); set(c2_17911->v, NM(52), t36841, SITE(23556)); t36841; });
return undefined;
}
// dim11 57485
Value f2301(Value q2_20654, Value css11_20636, Value mixc14_20637, Value K_20630, Value o_20634, Value L3_20638) { 
return ({ const Value t38823[] = {({ const Value t38824[] = {({ const Value t38825 = K_20630; ({ const Value t38826[] = {get(o_20634, NM(88), SITE(24866)), ({ const Value t38827 = L3_20638; ({ const Value t38828[] = {q2_20654}; invoke(t38827, NM(237), SITE(24867), t38828, uint32_t(1)); }); })}; invoke(t38825, NM(256), SITE(24868), t38826, uint32_t(2)); }); }), get(L3_20638, NM(63), SITE(24869)), Value((0.2 + (0.5 * (1.0 - num(get(L3_20638, NM(231), SITE(24870)))))))}; call(mixc14_20637, undefined, t38824, uint32_t(3)); })}; call(css11_20636, undefined, t38823, uint32_t(1)); });
}
Value w2301(const Call& c) { (void)c; const Value css11_20636 = c.fn->held_()[0]; const Value mixc14_20637 = c.fn->held_()[1]; const Value K_20630 = c.fn->held_()[2]; const Value o_20634 = c.fn->held_()[3]; const Value L3_20638 = c.fn->held_()[4]; return Value(f2301(c[0], css11_20636, mixc14_20637, K_20630, o_20634, L3_20638)); }
// function 61115
Value w2419(const Call& c) { (void)c;   const Value W8_21465 = c.fn->held_()[0]; const Value H6_21466 = c.fn->held_()[1];  Value u_21487 = c[0]; 
return listed({listed({Value((num(W8_21465) * num(u_21487))), Value(0.0)}), listed({Value((num(W8_21465) * num(u_21487))), Value((num(H6_21466) * (0.9 + (0.1 * std::sin((M_PI * num(u_21487)))))))})});
}
// function 61300
Value w2443(const Call& c) { Globals& G = *now_; (void)c;   const Value L3_21600 = c.fn->held_()[0]; const Value d_21601 = c.fn->held_()[1];  Value P14_21602 = c[0]; Value r_21603 = c[1]; Value i_21604 = c[2]; Value X_21605 = c[3]; Value Q_21606 = c[4]; Value K2_21607 = c[5]; Value on13_21608 = c[6]; 
Value k_21609 = ({ const Value t40681[] = {K2_21607, i_21604}; call(G.kindOf3_1833, undefined, t40681, uint32_t(2)); }); Value C5_21610 = ({ Value t40683 = G.NEON2_1728; element(t40683, ({ Value t40682 = G.COLS2_1761; element(t40682, Jmod((Jmod(num(i_21604), 6.0) + 6.0), 6.0)); })); }); Value D9_21611 = ({ Value t40685 = G.NEON2_1728; element(t40685, ({ Value t40684 = G.COLS2_1761; element(t40684, Jmod((Jmod(((num(i_21604) * 5.0) + 2.0), 6.0) + 6.0), 6.0)); })); }); Value mat5_21612 = ({ const Value t40686[] = {K2_21607}; call(G.near5_1729, undefined, t40686, uint32_t(1)); });
if (less(k_21609, Value(0.24), 0)) {
{
double w_21613 = 21.0; double h4_21614 = 5.2; Value q2_21615 = ({ Value t40688 = listed({listed({Value(198.0), Value(172.0), Value(146.0)}), listed({Value(96.0), Value(90.0), Value(104.0)}), listed({Value(186.0), Value(112.0), Value(92.0)}), listed({Value(142.0), Value(160.0), Value(162.0)})}); element(t40688, double(i32((num(({ const Value t40687[] = {Value(1.0)}; call(r_21603, undefined, t40687, uint32_t(1)); })) * 4.0)) | i32(0.0))); });
(void)({ const Value t40689 = P14_21602; ({ const Value t40690[] = {Value(0.0), Value(0.0), Value(w_21613), Value(h4_21614), q2_21615}; invoke(t40689, NM(212), SITE(26024), t40690, uint32_t(5)); }); });
{ double e_21616 = 0.0;
for (; (e_21616 < 3.0); (e_21616 = (e_21616 + 1.0))) {
{
double a2_21617 = (0.5 + (e_21616 * 7.0)); Value n3_21618 = ({ Value t40693 = G.SMALL2_1828; element(t40693, Jmod((Jmod(({ double t40692 = (num(i_21604) * 3.0); (t40692 + e_21616); }), 10.0) + 10.0), 10.0)); }); Value cc_21619 = ({ Value t40695 = G.NEON2_1728; element(t40695, ({ Value t40694 = G.COLS2_1761; element(t40694, Jmod((Jmod(num(add(i_21604, Value(e_21616))), 6.0) + 6.0), 6.0)); })); });
(void)({ const Value t40696 = P14_21602; ({ const Value t40697[] = {Value(a2_21617), Value(0.5), Value(5.9), Value(2.4), ({ const Value t40698 = K2_21607; ({ const Value t40699[] = {({ const Value t40700 = K2_21607; ({ const Value t40701[] = {({ const Value t40702 = L3_21600; ({ const Value t40703[] = {listed({Value(70.0), Value(84.0), Value(94.0)})}; invoke(t40702, NM(237), SITE(26025), t40703, uint32_t(1)); }); }), listed({Value(255.0), Value(224.0), Value(176.0)}), Value((0.72 * num(({ const Value t40704 = L3_21600; ({ const Value t40705[] = {Value(0.4), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t40704, NM(81), SITE(26026), t40705, uint32_t(4)); }); }))))}; invoke(t40700, NM(199), SITE(26027), t40701, uint32_t(3)); }); })}; invoke(t40698, NM(198), SITE(26028), t40699, uint32_t(1)); }); })}; invoke(t40696, NM(212), SITE(26029), t40697, uint32_t(5)); }); });
(void)({ const Value t40706[] = {K2_21607, P14_21602, Value(a2_21617), Value(0.5), Value(5.9), Value(2.4), made(SHAPE(34), {n3_21618, Value(({ double t40707 = (num(i_21604) * 3.0); (t40707 + e_21616); })), ({ const Value t40708 = L3_21600; ({ const Value t40709[] = {Value(0.4), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t40708, NM(81), SITE(26030), t40709, uint32_t(4)); }); })})}; call(G.goods_5637, undefined, t40706, uint32_t(7)); });
(void)({ const Value t40710 = P14_21602; ({ const Value t40711[] = {listed({listed({listed({Value((a2_21617 + 2.0)), Value(0.5)}), listed({Value((a2_21617 + 2.0)), Value(2.9)})}), listed({listed({Value((a2_21617 + 4.0)), Value(0.5)}), listed({Value((a2_21617 + 4.0)), Value(2.9)})})}), get(P14_21602, NM(205), SITE(26031)), Value(0.8)}; invoke(t40710, NM(213), SITE(26032), t40711, uint32_t(3)); }); });
(void)({ const Value t40712 = P14_21602; ({ const Value t40713[] = {Value((a2_21617 - 0.1)), Value(3.2), Value(6.1), Value(1.4), listed({Value(52.0), Value(50.0), Value(62.0)})}; invoke(t40712, NM(212), SITE(26033), t40713, uint32_t(5)); }); });
(void)({ const Value t40714[] = {K2_21607, Q_21606, n3_21618, Value((a2_21617 + 3.0)), Value(3.5), Value(Jmin(1.0, (6.0 / num(lengthOf(n3_21618, SITE(26034)))))), cc_21619, ((e_21616 == 1.0) ? on13_21608 : Value(1.0))}; call(G.neonText_1734, undefined, t40714, uint32_t(8)); });
}
} }
(void)({ const Value t40715 = P14_21602; ({ const Value t40716[] = {Value((-0.2)), Value(h4_21614), Value((w_21613 + 0.4)), Value(0.5), listed({Value(224.0), Value(214.0), Value(196.0)})}; invoke(t40715, NM(212), SITE(26035), t40716, uint32_t(5)); }); });
}
} else {
if (less(k_21609, Value(0.42), 0)) {
{
double h4_21620 = (11.0 + (3.0 * num(({ const Value t40717[] = {Value(2.0)}; call(r_21603, undefined, t40717, uint32_t(1)); })))); double w_21621 = 7.4; Value q2_21622 = listed({Value(58.0), Value(54.0), Value(72.0)});
(void)({ const Value t40718 = P14_21602; ({ const Value t40719[] = {Value(8.0), Value(0.0), Value(1.1), Value((h4_21620 - 4.0)), listed({Value(150.0), Value(150.0), Value(154.0)})}; invoke(t40718, NM(212), SITE(26036), t40719, uint32_t(5)); }); });
(void)({ const Value t40720 = P14_21602; ({ const Value t40721[] = {Value(12.0), Value(0.0), Value(1.1), Value((h4_21620 - 4.0)), listed({Value(150.0), Value(150.0), Value(154.0)})}; invoke(t40720, NM(212), SITE(26037), t40721, uint32_t(5)); }); });
(void)({ const Value t40722 = P14_21602; ({ const Value t40723[] = {Value((10.0 - (w_21621 / 2.0))), Value((h4_21620 - 6.4)), Value(w_21621), Value(6.4), q2_21622}; invoke(t40722, NM(212), SITE(26038), t40723, uint32_t(5)); }); });
Value n3_21623 = ({ const Value t40724[] = {i_21604}; call(G.signName_1831, undefined, t40724, uint32_t(1)); });
(void)({ const Value t40725[] = {K2_21607, Q_21606, n3_21623, Value(10.0), Value((h4_21620 - 2.0)), Value(Jmin(1.7, (10.4 / num(lengthOf(n3_21623, SITE(26039)))))), C5_21610, on13_21608}; call(G.neonText_1734, undefined, t40725, uint32_t(8)); });
(void)({ const Value t40726 = P14_21602; ({ const Value t40727[] = {Value(((10.0 - (w_21621 / 2.0)) + 0.4)), Value((h4_21620 - 5.9)), Value((w_21621 - 0.8)), Value(3.0), ({ const Value t40728 = K2_21607; ({ const Value t40729[] = {({ const Value t40730 = K2_21607; ({ const Value t40731[] = {({ const Value t40732 = L3_21600; ({ const Value t40733[] = {listed({Value(224.0), Value(222.0), Value(212.0)})}; invoke(t40732, NM(237), SITE(26040), t40733, uint32_t(1)); }); }), listed({Value(255.0), Value(250.0), Value(232.0)}), Value((0.8 * num(d_21601)))}; invoke(t40730, NM(199), SITE(26041), t40731, uint32_t(3)); }); })}; invoke(t40728, NM(198), SITE(26042), t40729, uint32_t(1)); }); })}; invoke(t40726, NM(212), SITE(26043), t40727, uint32_t(5)); }); });
(void)({ const Value t40734 = P14_21602; ({ const Value t40735[] = {({ Value t40737 = listed({TX(1908), TX(1909), TX(1910), TX(1911)}); element(t40737, double(i32((num(({ const Value t40736[] = {Value(3.0)}; call(r_21603, undefined, t40736, uint32_t(1)); })) * 4.0)) | i32(0.0))); }), Value(10.0), Value((h4_21620 - 4.3)), Value(0.8), listed({Value(40.0), Value(36.0), Value(40.0)})}; invoke(t40734, NM(60), SITE(26044), t40735, uint32_t(5)); }); });
(void)({ const Value t40738 = P14_21602; ({ const Value t40739[] = {({ Value t40741 = listed({TX(1912), TX(1913), TX(1914), TX(1915)}); element(t40741, double(i32((num(({ const Value t40740[] = {Value(4.0)}; call(r_21603, undefined, t40740, uint32_t(1)); })) * 4.0)) | i32(0.0))); }), Value(10.0), Value((h4_21620 - 5.5)), Value(0.7), listed({Value(150.0), Value(40.0), Value(44.0)})}; invoke(t40738, NM(60), SITE(26045), t40739, uint32_t(5)); }); });
(void)({ const Value t40742[] = {K2_21607, Q_21606, listed({listed({listed({Value((10.0 - (w_21621 / 2.0))), Value((h4_21620 - 6.4))}), listed({Value((10.0 - (w_21621 / 2.0))), Value(h4_21620)}), listed({Value((10.0 + (w_21621 / 2.0))), Value(h4_21620)}), listed({Value((10.0 + (w_21621 / 2.0))), Value((h4_21620 - 6.4))}), listed({Value((10.0 - (w_21621 / 2.0))), Value((h4_21620 - 6.4))})})}), D9_21611, Value(1.6)}; call(G.tube3_1733, undefined, t40742, uint32_t(5)); });
(void)({ const Value t40743[] = {K2_21607, P14_21602, Value(function(w2444, "", 2, {Value(w_21621), Value(h4_21620)}, 2))}; call(G.alive_1522, undefined, t40743, uint32_t(3)); });
(void)({ const Value t40744 = P14_21602; ({ const Value t40745[] = {Value(2.0), Value(0.0), Value(1.4), TX(79), Value(double(i32(num(i_21604)) & i32(3.0)))}; invoke(t40744, NM(229), SITE(26046), t40745, uint32_t(5)); }); });
(void)({ const Value t40746[] = {P14_21602, Value(4.4), Value(0.0), Value(9.0), Value(double(i32(num(i_21604)) & i32(15.0)))}; call(G.palm_1614, undefined, t40746, uint32_t(5)); });
(void)({ const Value t40747[] = {P14_21602, Value(17.0), Value(0.0), Value(10.5), Value(double(i32(num(add(i_21604, Value(5.0)))) & i32(15.0)))}; call(G.palm_1614, undefined, t40747, uint32_t(5)); });
}
} else {
if (less(k_21609, Value(0.56), 0)) {
{
(void)({ const Value t40748 = P14_21602; ({ const Value t40749[] = {Value(2.0), Value(0.0), Value(11.0), Value(4.0), listed({Value(238.0), Value(232.0), Value(224.0)})}; invoke(t40748, NM(212), SITE(26047), t40749, uint32_t(5)); }); });
(void)({ const Value t40750 = P14_21602; ({ const Value t40751[] = {listed({listed({Value(1.4), Value(3.8)}), listed({Value(7.5), Value(8.2)}), listed({Value(13.6), Value(3.8)})}), ({ const Value t40752 = P14_21602; ({ const Value t40753[] = {listed({Value(196.0), Value(206.0), Value(214.0)})}; invoke(t40752, NM(217), SITE(26048), t40753, uint32_t(1)); }); })}; invoke(t40750, NM(211), SITE(26049), t40751, uint32_t(2)); }); });
(void)({ const Value t40754 = P14_21602; ({ const Value t40755[] = {listed({listed({Value(2.6), Value(4.0)}), listed({Value(7.5), Value(7.3)}), listed({Value(12.4), Value(4.0)})}), listed({Value(238.0), Value(232.0), Value(224.0)})}; invoke(t40754, NM(211), SITE(26050), t40755, uint32_t(2)); }); });
(void)({ const Value t40756 = P14_21602; ({ const Value t40757[] = {Value(6.2), Value(6.4), Value(2.6), Value(2.8), listed({Value(238.0), Value(232.0), Value(224.0)})}; invoke(t40756, NM(212), SITE(26051), t40757, uint32_t(5)); }); });
(void)({ const Value t40758 = P14_21602; ({ const Value t40759[] = {listed({listed({Value(5.9), Value(9.2)}), listed({Value(7.5), Value(12.6)}), listed({Value(9.1), Value(9.2)})}), ({ const Value t40760 = P14_21602; ({ const Value t40761[] = {listed({Value(196.0), Value(206.0), Value(214.0)})}; invoke(t40760, NM(217), SITE(26052), t40761, uint32_t(1)); }); })}; invoke(t40758, NM(211), SITE(26053), t40759, uint32_t(2)); }); });
(void)({ const Value t40762 = P14_21602; ({ const Value t40763[] = {listed({listed({Value(6.6), Value(0.0)}), listed({Value(6.6), Value(2.2)}), listed({Value(7.5), Value(2.9)}), listed({Value(8.4), Value(2.2)}), listed({Value(8.4), Value(0.0)})}), listed({Value(150.0), Value(96.0), Value(74.0)})}; invoke(t40762, NM(211), SITE(26054), t40763, uint32_t(2)); }); });
(void)({ const Value t40764 = P14_21602; ({ const Value t40765[] = {Value(3.2), Value(1.0), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.6), Value(2.0), Value(double(i32(num(i_21604)) & i32(255.0))), made(SHAPE(423), {Value(1.0)})}; invoke(t40764, NM(222), SITE(26055), t40765, uint32_t(10)); }); });
(void)({ const Value t40766 = P14_21602; ({ const Value t40767[] = {Value(10.2), Value(1.0), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.6), Value(2.0), Value(double(i32(num(i_21604)) & i32(255.0))), made(SHAPE(423), {Value(1.0)})}; invoke(t40766, NM(222), SITE(26056), t40767, uint32_t(10)); }); });
Value h4_21627 = listed({listed({Value(7.5), Value(4.4)}), listed({Value(6.6), Value(5.3)}), listed({Value(6.7), Value(6.0)}), listed({Value(7.2), Value(6.1)}), listed({Value(7.5), Value(5.7)}), listed({Value(7.8), Value(6.1)}), listed({Value(8.3), Value(6.0)}), listed({Value(8.4), Value(5.3)}), listed({Value(7.5), Value(4.4)})});
(void)({ const Value t40768[] = {K2_21607, Q_21606, listed({h4_21627}), get(G.NEON2_1728, NM(788), SITE(26057)), Value(1.7)}; call(G.tube3_1733, undefined, t40768, uint32_t(5)); });
(void)({ const Value t40769 = P14_21602; ({ const Value t40770[] = {Value(16.0), Value(0.0), Value(0.3), Value(4.0), listed({Value(150.0), Value(150.0), Value(154.0)})}; invoke(t40769, NM(212), SITE(26058), t40770, uint32_t(5)); }); });
(void)({ const Value t40771 = P14_21602; ({ const Value t40772[] = {Value(14.4), Value(3.0), Value(6.4), Value(1.9), listed({Value(120.0), Value(60.0), Value(90.0)})}; invoke(t40771, NM(212), SITE(26059), t40772, uint32_t(5)); }); });
(void)({ const Value t40773[] = {K2_21607, Q_21606, TX(1916), Value(17.6), Value(3.5), Value(0.95), get(G.NEON2_1728, NM(788), SITE(26060)), on13_21608}; call(G.neonText_1734, undefined, t40773, uint32_t(8)); });
(void)({ const Value t40774 = P14_21602; ({ const Value t40775[] = {Value(15.0), Value(0.0), Value(1.1), TX(79), Value(1.0)}; invoke(t40774, NM(229), SITE(26061), t40775, uint32_t(5)); }); });
}
} else {
if (less(k_21609, Value(0.7), 0)) {
{
double n3_21628 = 5.0; double h4_21629 = (2.9 * n3_21628);
{ double e_21630 = 0.0;
for (; (e_21630 < n3_21628); (e_21630 = (e_21630 + 1.0))) {
{
(void)({ const Value t40777 = P14_21602; ({ const Value t40778[] = {Value(1.0), Value((e_21630 * 2.9)), Value(21.0), Value(2.9), ({ const Value t40779 = K2_21607; ({ const Value t40780[] = {({ const Value t40781 = K2_21607; ({ const Value t40782[] = {({ const Value t40783 = L3_21600; ({ const Value t40784[] = {listed({Value(60.0), Value(58.0), Value(58.0)})}; invoke(t40783, NM(237), SITE(26062), t40784, uint32_t(1)); }); }), listed({Value(240.0), Value(232.0), Value(200.0)}), Value((0.5 * num(({ const Value t40785 = L3_21600; ({ const Value t40786[] = {Value(0.4), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t40785, NM(81), SITE(26063), t40786, uint32_t(4)); }); }))))}; invoke(t40781, NM(199), SITE(26064), t40782, uint32_t(3)); }); })}; invoke(t40779, NM(198), SITE(26065), t40780, uint32_t(1)); }); })}; invoke(t40777, NM(212), SITE(26066), t40778, uint32_t(5)); }); });
(void)({ const Value t40787 = P14_21602; ({ const Value t40788[] = {Value(0.8), Value(((e_21630 * 2.9) + 1.8)), Value(21.4), Value(1.1), listed({Value(190.0), Value(178.0), Value(158.0)})}; invoke(t40787, NM(212), SITE(26067), t40788, uint32_t(5)); }); });
if (truthy(e_21630)) {
{
{ double q2_21631 = 0.0;
for (; (q2_21631 < 6.0); (q2_21631 = (q2_21631 + 1.0))) {
if (less(({ const Value t40790[] = {i_21604, Value(e_21630), Value(q2_21631)}; call(G.hash_29, undefined, t40790, uint32_t(3)); }), Value(0.7), 0)) {
(void)({ const Value t40791 = P14_21602; ({ const Value t40792[] = {listed({listed({Value((2.0 + (q2_21631 * 3.5))), Value(((e_21630 * 2.9) + 0.1))}), listed({Value((2.2 + (q2_21631 * 3.5))), Value(((e_21630 * 2.9) + 1.0))}), listed({Value((2.8 + (q2_21631 * 3.5))), Value(((e_21630 * 2.9) + 1.45))}), listed({Value((4.0 + (q2_21631 * 3.5))), Value(((e_21630 * 2.9) + 1.45))}), listed({Value((4.8 + (q2_21631 * 3.5))), Value(((e_21630 * 2.9) + 0.95))}), listed({Value((4.9 + (q2_21631 * 3.5))), Value(((e_21630 * 2.9) + 0.1))})}), ({ Value t40794 = listed({listed({Value(150.0), Value(60.0), Value(52.0)}), listed({Value(70.0), Value(96.0), Value(130.0)}), listed({Value(196.0), Value(196.0), Value(192.0)}), listed({Value(60.0), Value(62.0), Value(66.0)})}); element(t40794, double(i32((num(({ const Value t40793[] = {i_21604, Value(e_21630), Value((q2_21631 + 9.0))}; call(G.hash_29, undefined, t40793, uint32_t(3)); })) * 4.0)) | i32(0.0))); }), Value(false)}; invoke(t40791, NM(211), SITE(26068), t40792, uint32_t(3)); }); });
}
} }
}
}
}
} }
(void)({ const Value t40795 = P14_21602; ({ const Value t40796[] = {Value(15.0), Value(0.0), Value(5.0), Value(2.1), listed({Value(40.0), Value(40.0), Value(44.0)})}; invoke(t40795, NM(212), SITE(26069), t40796, uint32_t(5)); }); });
(void)({ const Value t40797 = P14_21602; ({ const Value t40798[] = {Value(22.0), Value(0.0), Value(2.0), Value((h4_21629 + 2.0)), listed({Value(176.0), Value(160.0), Value(140.0)})}; invoke(t40797, NM(212), SITE(26070), t40798, uint32_t(5)); }); });
(void)({ const Value t40799 = P14_21602; ({ const Value t40800[] = {Value(22.2), Value((h4_21629 - 2.0)), Value(1.6), Value(1.6), listed({Value(60.0), Value(104.0), Value(160.0)})}; invoke(t40799, NM(212), SITE(26071), t40800, uint32_t(5)); }); });
(void)({ const Value t40801 = P14_21602; ({ const Value t40802[] = {TX(1431), Value(23.0), Value((h4_21629 - 1.6)), Value(1.4), listed({Value(244.0), Value(244.0), Value(240.0)})}; invoke(t40801, NM(60), SITE(26072), t40802, uint32_t(5)); }); });
}
} else {
if (less(k_21609, Value(0.82), 0)) {
{
(void)({ const Value t40803 = P14_21602; ({ const Value t40804[] = {Value(0.0), Value(0.0), Value(22.0), Value(0.7), listed({Value(190.0), Value(176.0), Value(152.0)})}; invoke(t40803, NM(212), SITE(26073), t40804, uint32_t(5)); }); });
(void)({ const Value t40805 = P14_21602; ({ const Value t40806[] = {listed({listed({Value(1.0), Value(0.7)}), listed({Value(1.0), Value(0.95)}), listed({Value(21.0), Value(0.95)}), listed({Value(21.0), Value(0.7)})}), ({ const Value t40807 = K2_21607; ({ const Value t40808[] = {({ const Value t40809 = K2_21607; ({ const Value t40810[] = {get(L3_21600, NM(246), SITE(26074)), ({ const Value t40811 = L3_21600; ({ const Value t40812[] = {listed({Value(80.0), Value(150.0), Value(170.0)})}; invoke(t40811, NM(237), SITE(26075), t40812, uint32_t(1)); }); }), Value(0.6)}; invoke(t40809, NM(199), SITE(26076), t40810, uint32_t(3)); }); })}; invoke(t40807, NM(198), SITE(26077), t40808, uint32_t(1)); }); })}; invoke(t40805, NM(211), SITE(26078), t40806, uint32_t(2)); }); });
(void)({ const Value t40813[] = {K2_21607, P14_21602, Value(function(w2446, "", 2, {L3_21600, d_21601, i_21604}, 2))}; call(G.alive_1522, undefined, t40813, uint32_t(3)); });
(void)({ const Value t40814[] = {P14_21602, Value(0.6), Value(0.0), Value(9.5), Value(double(i32(num(i_21604)) & i32(15.0)))}; call(G.palm_1614, undefined, t40814, uint32_t(5)); });
(void)({ const Value t40815[] = {P14_21602, Value(21.6), Value(0.0), Value(10.0), Value(double(i32(num(add(i_21604, Value(3.0)))) & i32(15.0)))}; call(G.palm_1614, undefined, t40815, uint32_t(5)); });
}
} else {
if (less(k_21609, Value(0.92), 0)) {
{
(void)({ const Value t40816 = P14_21602; ({ const Value t40817[] = {Value(0.0), Value(0.0), Value(20.0), Value(6.2), listed({Value(214.0), Value(176.0), Value(140.0)})}; invoke(t40816, NM(212), SITE(26079), t40817, uint32_t(5)); }); });
{ double f3_21643 = 0.0;
for (; (f3_21643 < 2.0); (f3_21643 = (f3_21643 + 1.0))) {
{ double e_21644 = 0.0;
for (; (e_21644 < 5.0); (e_21644 = (e_21644 + 1.0))) {
{
(void)({ const Value t40820 = P14_21602; ({ const Value t40821[] = {Value((0.8 + (e_21644 * 3.9))), Value(((f3_21643 * 3.0) + 0.2)), Value(1.0), Value(2.1), ({ Value t40822 = listed({listed({Value(52.0), Value(110.0), Value(120.0)}), listed({Value(176.0), Value(80.0), Value(60.0)})}); element(t40822, double(i32(num(i_21604)) & i32(1.0))); })}; invoke(t40820, NM(212), SITE(26080), t40821, uint32_t(5)); }); });
(void)({ const Value t40823 = P14_21602; ({ const Value t40824[] = {Value((2.2 + (e_21644 * 3.9))), Value(((f3_21643 * 3.0) + 0.9)), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.7), Value(1.2), Value(({ double t40826 = ({ double t40825 = (double(i32(num(i_21604)) & i32(127.0)) * 9.0); (t40825 + (f3_21643 * 5.0)); }); (t40826 + e_21644); }))}; invoke(t40823, NM(222), SITE(26081), t40824, uint32_t(9)); }); });
}
} }
} }
(void)({ const Value t40827 = P14_21602; ({ const Value t40828[] = {Value((-0.3)), Value(2.9), Value(20.6), Value(0.25), listed({Value(232.0), Value(224.0), Value(206.0)})}; invoke(t40827, NM(212), SITE(26082), t40828, uint32_t(5)); }); });
(void)({ const Value t40829 = P14_21602; ({ const Value t40830[] = {({ const Value t40831 = global(NM(136), SITE(26083)); ({ const Value t40832[] = {made(SHAPE(10), {Value(20.0)}), Value(function(w2448, "", 2, {}, 2))}; invoke(t40831, NM(80), SITE(26084), t40832, uint32_t(2)); }); }), listed({Value(232.0), Value(224.0), Value(206.0)}), Value(0.8)}; invoke(t40829, NM(213), SITE(26085), t40830, uint32_t(3)); }); });
(void)({ const Value t40833 = P14_21602; ({ const Value t40834[] = {Value((-0.4)), Value(6.2), Value(20.8), Value(0.5), listed({Value(120.0), Value(70.0), Value(60.0)})}; invoke(t40833, NM(212), SITE(26086), t40834, uint32_t(5)); }); });
(void)({ const Value t40835 = P14_21602; ({ const Value t40836[] = {Value(21.0), Value(0.0), Value(0.5), Value(10.0), listed({Value(170.0), Value(170.0), Value(172.0)})}; invoke(t40835, NM(212), SITE(26087), t40836, uint32_t(5)); }); });
(void)({ const Value t40837 = P14_21602; ({ const Value t40838[] = {Value(19.4), Value(7.0), Value(4.0), Value(3.4), listed({Value(40.0), Value(70.0), Value(96.0)})}; invoke(t40837, NM(212), SITE(26088), t40838, uint32_t(5)); }); });
(void)({ const Value t40839[] = {K2_21607, Q_21606, TX(1871), Value(21.4), Value(8.6), Value(1.0), C5_21610, on13_21608}; call(G.neonText_1734, undefined, t40839, uint32_t(8)); });
(void)({ const Value t40840[] = {K2_21607, Q_21606, (less(({ const Value t40841[] = {Value(5.0)}; call(r_21603, undefined, t40841, uint32_t(1)); }), Value(0.5), 0) ? TX(1917) : TX(1918)), Value(21.4), Value(7.4), Value(0.55), get(G.NEON2_1728, NM(1080), SITE(26089))}; call(G.neonText_1734, undefined, t40840, uint32_t(7)); });
}
} else {
{
(void)({ const Value t40842 = P14_21602; ({ const Value t40843[] = {Value(0.0), Value(0.0), Value(22.0), Value(0.3), listed({Value(150.0), Value(140.0), Value(122.0)})}; invoke(t40842, NM(212), SITE(26090), t40843, uint32_t(5)); }); });
{ double e_21647 = 0.0;
for (; (e_21647 < 5.0); (e_21647 = (e_21647 + 1.0))) {
(void)({ const Value t40845 = P14_21602; ({ const Value t40846[] = {Value((2.0 + (e_21647 * 4.4))), Value(0.2), Value(1.3), TX(79), Value(e_21647)}; invoke(t40845, NM(229), SITE(26091), t40846, uint32_t(5)); }); });
} }
(void)({ const Value t40847[] = {P14_21602, Value(6.0), Value(0.0), Value(11.0), Value(double(i32(num(i_21604)) & i32(15.0)))}; call(G.palm_1614, undefined, t40847, uint32_t(5)); });
(void)({ const Value t40848[] = {P14_21602, Value(12.0), Value(0.0), Value(9.0), Value(double(i32(num(add(i_21604, Value(2.0)))) & i32(15.0)))}; call(G.palm_1614, undefined, t40848, uint32_t(5)); });
(void)({ const Value t40849[] = {P14_21602, Value(17.0), Value(0.0), Value(10.0), Value(double(i32(num(add(i_21604, Value(7.0)))) & i32(15.0)))}; call(G.palm_1614, undefined, t40849, uint32_t(5)); });
(void)({ const Value t40850 = P14_21602; ({ const Value t40851[] = {Value(8.4), Value(0.0), Value(1.6), Value(3.4), listed({Value(60.0), Value(60.0), Value(70.0)})}; invoke(t40850, NM(212), SITE(26092), t40851, uint32_t(5)); }); });
(void)({ const Value t40852[] = {K2_21607, P14_21602, Value(function(w2449, "", 2, {i_21604}, 2))}; call(G.alive_1522, undefined, t40852, uint32_t(3)); });
}
}
}
}
}
}
}
return undefined;
}
// function 61325
Value w2445(const Call& c) { (void)c;   const double w_21621 = num(c.fn->held_()[0]); const double h4_21620 = num(c.fn->held_()[1]); const Value K3_21624 = c.fn->held_()[2];  Value e_21626 = c[0]; 
return listed({Value((((10.0 - (w_21621 / 2.0)) + 0.5) + (num(e_21626) * 1.07))), Value((h4_21620 + 0.4)), Value((0.5 + (0.4 * std::sin(((num(get(K3_21624, NM(105), SITE(26094))) * 2.0) - num(e_21626))))))});
}
// stallRow 68995
Value f2603(Value K_22776, Value o_22777) { Globals& G = *now_; 
const Value t43236 = K_22776; needObject(t43236); Value world_22778 = get(t43236, NM(101), SITE(27595)); Value box10_22779 = get(t43236, NM(212), SITE(27596)); Value right_22780 = get(t43236, NM(272), SITE(27597)); Value PX_22781 = get(t43236, NM(268), SITE(27598)); Value around_22782 = get(t43236, NM(183), SITE(27599)); Value z_22783 = ({ const Value t43237 = get(o_22777, NM(88), SITE(27600)); truthy(t43237) ? t43237 : Value(47.0); }); double m3_22784 = ({ Value t43238 = get(K_22776, NM(166), SITE(27601)); (num(t43238) / num(add(z_22783, get(K_22776, NM(257), SITE(27602))))); }); Value G15_22785 = ({ const Value t43239 = get(o_22777, NM(404), SITE(27603)); truthy(t43239) ? t43239 : Value(5.4); }); Value sd_22786 = ({ const Value t43240 = get(o_22777, NM(86), SITE(27604)); truthy(t43240) ? t43240 : Value(2700.0); }); Value xl_22787 = ({ const Value t43241[] = {get(K_22776, NM(64), SITE(27605)), z_22783}; call(PX_22781, undefined, t43241, uint32_t(2)); }); double a2_22788 = (std::floor((({ Value t43242 = get(K_22776, NM(64), SITE(27606)); (num(t43242) - ((num(xl_22787) - num(get(box10_22779, NM(0), SITE(27607)))) / m3_22784)); }) / num(G15_22785))) - 1.0); double b_22789 = (std::ceil((num(({ Value t43243 = get(K_22776, NM(64), SITE(27608)); add(t43243, Value(((num(right_22780) - num(xl_22787)) / m3_22784))); })) / num(G15_22785))) + 1.0);
(void)({ const double t43244 = 0.9; set(get(K_22776, NM(110), SITE(27609)), NM(144), Value(t43244), SITE(27610)); t43244; });
(void)({ const Value t43245 = TX(72); set(get(K_22776, NM(110), SITE(27611)), NM(138), t43245, SITE(27612)); t43245; });
{ double i_22790 = a2_22788;
for (; (i_22790 <= b_22789); (i_22790 = (i_22790 + 1.0))) {
{
double X_22791 = (({ double t43248 = (i_22790 + 0.5); (t43248 + (0.24 * (num(({ const Value t43247[] = {get(world_22778, NM(86), SITE(27613)), sd_22786, Value(i_22790)}; call(G.hash_29, undefined, t43247, uint32_t(3)); })) - 0.5))); }) * num(G15_22785)); Value t_22792 = ({ const Value t43249 = around_22782; ({ const Value t43250[] = {Value(function(w2604, "", 1, {Value(X_22791)}, 2))}; invoke(t43249, NM(332), SITE(27614), t43250, uint32_t(1)); }); });
if (!truthy(t_22792)) {
continue;
}
Value kinds4_22793 = ({ const Value t43251 = o_22777; ({ const Value t43252[] = {({ Value t43255 = get(K_22776, NM(351), SITE(27615)); element(t43255, get(({ const Value t43253 = world_22778; ({ const Value t43254[] = {Value(X_22791)}; invoke(t43253, NM(66), SITE(27616), t43254, uint32_t(1)); }); }), NM(68), SITE(27617))); })}; invoke(t43251, NM(1528), SITE(27618), t43252, uint32_t(1)); }); });
if (!truthy(kinds4_22793)) {
continue;
}
Value crowd4_22794 = ({ const Value t43256[] = {({ const Value t43257[] = {get(world_22778, NM(86), SITE(27619)), add(sd_22786, Value(1.0)), Value((X_22791 / 210.0))}; call(G.noise_30, undefined, t43257, uint32_t(3)); }), Value((-0.55)), Value(0.25)}; call(G.ease_28, undefined, t43256, uint32_t(3)); });
if (truthy(({ const bool t43269 = (({ Value t43264 = ({ const Value t43258[] = {get(world_22778, NM(86), SITE(27620)), add(sd_22786, Value(2.0)), Value(i_22790)}; call(G.hash_29, undefined, t43258, uint32_t(3)); }); less(t43264, Value(({ Value t43263 = ({ const Value t43259 = get(o_22777, NM(450), SITE(27621)); !t43259.none() ? t43259 : Value(0.86); }); (num(t43263) * num(({ Value t43262 = ({ const Value t43260 = get(o_22777, NM(1529), SITE(27622)); !t43260.none() ? t43260 : Value(0.22); }); add(t43262, Value(((1.0 - num(({ const Value t43261 = get(o_22777, NM(1529), SITE(27623)); !t43261.none() ? t43261 : Value(0.22); }))) * num(crowd4_22794)))); }))); })), 1); }) || !truthy(({ const Value t43265 = K_22776; ({ const Value t43266[] = {Value(X_22791), Value(((num(G15_22785) * 0.6) + 9.0))}; invoke(t43265, NM(277), SITE(27624), t43266, uint32_t(2)); }); }))); t43269 ? Value(t43269) : ({ const Value t43267 = around_22782; ({ const Value t43268[] = {Value(function(w2605, "", 1, {Value(X_22791), o_22777, G15_22785}, 2))}; invoke(t43267, NM(8), SITE(27625), t43268, uint32_t(1)); }); }); }))) {
continue;
}
Value n3_22795 = lengthOf(kinds4_22793, SITE(27626)); double R3_22796 = std::floor((i_22790 / num(n3_22795))); double e_22797 = Jmod(num(add(Value(Jmod(i_22790, num(n3_22795))), n3_22795)), num(n3_22795)); double off3_22798 = double(i32((num(({ const Value t43270[] = {get(world_22778, NM(86), SITE(27627)), add(sd_22786, Value(3.0)), Value(R3_22796)}; call(G.hash_29, undefined, t43270, uint32_t(3)); })) * num(n3_22795))) | i32(0.0)); Value step4_22799 = ({ const Value t43271 = listed({Value(5.0), Value(7.0), Value(3.0), Value(1.0)}); ({ const Value t43272[] = {Value(function(w2606, "", 1, {n3_22795}, 2))}; invoke(t43271, NM(332), SITE(27628), t43272, uint32_t(1)); }); }); Value name_22800 = element(kinds4_22793, Jmod(((e_22797 * num(step4_22799)) + off3_22798), num(n3_22795))); Value S37_22801 = ({ double t43273 = double(i32(num(add(Value((i_22790 * 7.0)), sd_22786))) & i32(65535.0)); f2587(K_22776, Value(X_22791), z_22783, t43273, made(SHAPE(436), {get(o_22777, NM(107), SITE(27629)), get(o_22777, NM(362), SITE(27630))})); });
(void)({ const Value t43274 = get(o_22777, NM(279), SITE(27631)); const Value t43275 = element(t43274, name_22800); ({ const Value t43276[] = {S37_22801}; call(t43275, t43274, t43276, uint32_t(1)); }); });
if (less(({ const Value t43277 = S37_22801; ({ const Value t43278[] = {Value(77.0)}; invoke(t43277, NM(108), SITE(27632), t43278, uint32_t(1)); }); }), Value(0.55), 0)) {
(void)({ const Value t43279 = S37_22801; ({ const Value t43280[] = {Value(0.2), Value(2.05), Value(3.0)}; invoke(t43279, NM(1527), SITE(27633), t43280, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// out9 69941
Value f2639(Value c2_22968, Value l_22976) { 
(void)({ const Value t43732 = c2_22968; invoke(t43732, NM(141), SITE(27895), nullptr, uint32_t(0)); });
(void)({ const Value t43733 = l_22976; ({ const Value t43734[] = {Value(function(w2640, "", 2, {c2_22968}, 2))}; invoke(t43733, NM(12), SITE(27896), t43734, uint32_t(1)); }); });
(void)({ const Value t43735 = c2_22968; invoke(t43735, NM(146), SITE(27897), nullptr, uint32_t(0)); });
return undefined;
}
// ring6 70398
Value f2689(double k_23378, double dy_23379, double more7_23380, Value c2_23340, Value holes2_23362, Value f3_23350, Value dz_23351, Value PX_23345, Value PY_23346, double sm_23358, Value world_23344) { Globals& G = *now_; if (missing(more7_23380)) more7_23380 = 0.0; 
(void)({ const Value t44537 = c2_23340; invoke(t44537, NM(141), SITE(28386), nullptr, uint32_t(0)); });
for (Walk t44538(holes2_23362); t44538.next();) { const Value t44539 = listOf(t44538.now()); Value X_23381 = element(t44539, 0.0); Value z_23382 = element(t44539, 1.0); Value r_23383 = element(t44539, 2.0);
{
double m3_23384 = (num(f3_23350) / num(add(z_23382, dz_23351))); Value x_23385 = ({ const Value t44540[] = {X_23381, z_23382}; call(PX_23345, undefined, t44540, uint32_t(2)); }); Value y_23386 = add(({ const Value t44541[] = {f2688(X_23381, world_23344), z_23382}; call(PY_23346, undefined, t44541, uint32_t(2)); }), Value(dy_23379)); double R3_23387 = ((num(r_23383) * (1.0 + more7_23380)) * m3_23384);
(void)({ const Value t44542 = c2_23340; ({ const Value t44543[] = {add(add(x_23385, Value(R3_23387)), Value(((sm_23358 * m3_23384) * 0.5))), y_23386}; invoke(t44542, NM(148), SITE(28387), t44543, uint32_t(2)); }); });
(void)({ const Value t44544 = c2_23340; ({ const Value t44545[] = {x_23385, y_23386, Value(((R3_23387 * k_23378) + ((sm_23358 * m3_23384) * 0.5))), Value(Jmax(1.0, ((R3_23387 * k_23378) * 0.19))), Value(0.0), Value(0.0), Value(G.TAU38_2068)}; invoke(t44544, NM(142), SITE(28388), t44545, uint32_t(7)); }); });
}
}
return undefined;
}
// q2 76890
Value f2806(double n3_24507, Value sd_24489, double b_24491) { Globals& G = *now_; 
return ({ const Value t47067[] = {sd_24489, Value((3300.0 + n3_24507)), Value(b_24491)}; call(G.hash_29, undefined, t47067, uint32_t(3)); });
}
// lev 78371
Value f2820(Value X_24691, Value K_24668, Value world_24675) { 
return ({ Value t47350 = ({ Value t47345; t47345 = ({ const Value t47347 = get(({ Value t47346 = get(K_24668, NM(351), SITE(29917)); element(t47346, get(K_24668, NM(352), SITE(29918))); }), NM(400), SITE(29919)); if (t47347.none()) goto L47344; get(t47347, NM(401), SITE(29920)); }); L47344: t47345; }); add(t47350, Value(Jmax(0.0, (num(({ const Value t47348 = world_24675; ({ const Value t47349[] = {X_24691}; invoke(t47348, NM(344), SITE(29921), t47349, uint32_t(1)); }); })) - 5.5)))); });
}
// function 80071
Value w2841(const Call& c) { Globals& G = *now_; (void)c;   const double id_24898 = num(c.fn->held_()[0]);  Value c2_24909 = c[0]; Value dim11_24910 = c[1]; Value put6_24911 = c[2]; 
(void)({ const Value t47754[] = {G.HULL_2357, listed({Value(234.0), Value(234.0), Value(228.0)})}; call(put6_24911, undefined, t47754, uint32_t(2)); });
(void)({ const Value t47755[] = {G.STRIPE_2358, element(G.SHADE_2312, Jmod(id_24898, 6.0)), Value(false)}; call(put6_24911, undefined, t47755, uint32_t(3)); });
return undefined;
}
// function 80113
Value w2848(const Call& c) { (void)c;   const double X_24947 = num(c.fn->held_()[0]); const double G15_24941 = num(c.fn->held_()[1]); const Value wide4_24938 = c.fn->held_()[2];  Value q2_24951 = c[0]; 
return Value(((equal(get(q2_24951, NM(9), SITE(30247)), TX(165)) && less(get(q2_24951, NM(88), SITE(30248)), Value(90.0), 0)) && ({ double t47816 = std::fabs(((X_24947 + (G15_24941 / 2.0)) - num(get(q2_24951, NM(64), SITE(30249))))); less(Value(t47816), add(({ const Value t47815 = element(wide4_24938, get(q2_24951, NM(149), SITE(30250))); truthy(t47815) ? t47815 : Value(12.0); }), Value((G15_24941 * 0.4))), 0); })));
}
// function 80702
Value w2880(const Call& c) { (void)c;   const Value c2_25196 = c.fn->held_()[0];   
return ({ const Value t48420 = c2_25196; invoke(t48420, NM(143), SITE(30550), nullptr, uint32_t(0)); });
}
// mover 80981
Value f2900(Value K_25445, Value t_25446) { Globals& G = *now_; 
const Value t48987 = K_25445; needObject(t48987); Value PX_25447 = get(t48987, NM(268), SITE(30755)); Value PY_25448 = get(t48987, NM(269), SITE(30756)); Value f3_25449 = get(t48987, NM(166), SITE(30757)); Value dz_25450 = get(t48987, NM(257), SITE(30758)); Value s2_25451 = get(t48987, NM(64), SITE(30759)); Value box10_25452 = get(t48987, NM(212), SITE(30760)); Value right_25453 = get(t48987, NM(272), SITE(30761)); Value world_25454 = get(t48987, NM(101), SITE(30762)); double z_25455 = 58.0; double m3_25456 = (num(f3_25449) / num(add(Value(z_25455), dz_25450))); Value a2_25457 = add(get(t_25446, NM(64), SITE(30763)), Value(160.0)); double b_25458 = (num(get(t_25446, NM(65), SITE(30764))) - 180.0);
if (((b_25458 - num(a2_25457)) < 200.0)) {
return undefined;
}
Value mat5_25459 = ({ const Value t48988[] = {K_25445}; call(G.near6_2076, undefined, t48988, uint32_t(1)); }); Value con_25461 = ({ const Value t48989[] = {listed({Value(198.0), Value(196.0), Value(188.0)})}; call(mat5_25459, undefined, t48989, uint32_t(1)); }); double x02_25462 = Jmax(num(a2_25457), (num(add(s2_25451, Value((({ Value t48991 = get(box10_25452, NM(0), SITE(30765)); (num(t48991) - num(({ const Value t48990[] = {s2_25451, Value(z_25455)}; call(PX_25447, undefined, t48990, uint32_t(2)); }))); }) / m3_25456)))) - 10.0)); double x12_25463 = Jmin(b_25458, num(add(add(s2_25451, Value(((num(right_25453) - num(({ const Value t48992[] = {s2_25451, Value(z_25455)}; call(PX_25447, undefined, t48992, uint32_t(2)); }))) / m3_25456))), Value(10.0))));
if ((x12_25463 <= x02_25462)) {
return undefined;
}
(void)({ const double t48993 = 0.9; set(get(K_25445, NM(110), SITE(30766)), NM(144), Value(t48993), SITE(30767)); t48993; });
{ double i_25468 = std::ceil(((x02_25462 - 4.0) / 27.0));
for (; ((i_25468 * 27.0) < (x12_25463 + 4.0)); (i_25468 = (i_25468 + 1.0))) {
{
double X_25469 = (i_25468 * 27.0);
if (((less(Value(X_25469), a2_25457, 0) || (X_25469 > b_25458)) || !truthy(({ const Value t48995 = K_25445; ({ const Value t48996[] = {Value(X_25469), Value(6.0)}; invoke(t48995, NM(277), SITE(30768), t48996, uint32_t(2)); }); })))) {
continue;
}
Value P14_25470 = ({ const Value t48997[] = {K_25445, ({ const Value t48998[] = {Value(X_25469), Value(z_25455)}; call(PX_25447, undefined, t48998, uint32_t(2)); }), f2901(Value(X_25469), PY_25448, world_25454, z_25455), Value(m3_25456), ({ const Value t48999 = K_25445; ({ const Value t49000[] = {get(K_25445, NM(204), SITE(30769)), Value(0.7)}; invoke(t48999, NM(198), SITE(30770), t49000, uint32_t(2)); }); })}; call(G.pen5_2079, undefined, t48997, uint32_t(5)); });
(void)({ const Value t49001 = P14_25470; ({ const Value t49002[] = {listed({listed({Value((-0.55)), Value(0.0)}), listed({Value((-0.45)), Value((G.LINE_2416 - 1.3))}), listed({Value((-1.3)), Value((G.LINE_2416 - 0.2))}), listed({Value(1.3), Value((G.LINE_2416 - 0.2))}), listed({Value(0.45), Value((G.LINE_2416 - 1.3))}), listed({Value(0.55), Value(0.0)})}), con_25461}; invoke(t49001, NM(211), SITE(30771), t49002, uint32_t(2)); }); });
(void)({ const Value t49003 = P14_25470; ({ const Value t49004[] = {listed({listed({Value(0.1), Value(0.0)}), listed({Value(0.1), Value((G.LINE_2416 - 1.2))}), listed({Value(0.45), Value((G.LINE_2416 - 1.3))}), listed({Value(0.55), Value(0.0)})}), ({ const Value t49005[] = {K_25445, Value(0.13)}; call(G.dark2_2382, undefined, t49005, uint32_t(2)); }), Value(false)}; invoke(t49003, NM(211), SITE(30772), t49004, uint32_t(3)); }); });
}
} }
Value go4_25464 = ({ const Value t49006 = K_25445; ({ const Value t49007[] = {Value(x02_25462), Value(x12_25463), Value(12.0)}; invoke(t49006, NM(345), SITE(30773), t49007, uint32_t(3)); }); }); const Value t49008 = K_25445; needObject(t49008); Value c2_25465 = get(t49008, NM(110), SITE(30774));
for (Walk t49009(listed({Value(0.0), Value(1.0)})); t49009.next();) { Value k_25478 = t49009.now();
{
double L__25479 = ((b_25458 - num(a2_25457)) - 60.0); double u_25480 = Jmod(({ double t49011 = ({ double t49010 = (num(get(K_25445, NM(105), SITE(30775))) * 9.0); (t49010 + (Jmod(num(get(t_25446, NM(64), SITE(30776))), 97.0) * 7.0)); }); (t49011 + (num(k_25478) * L__25479)); }), (2.0 * L__25479)); Value on13_25481 = ({ const Value t49012[] = {Value(((Jmin(u_25480, ((2.0 * L__25479) - u_25480)) > L__25479) ? 0.0 : 1.0)), Value(0.0), Value(1.0)}; call(G.ease_28, undefined, t49012, uint32_t(3)); }); Value X_25482 = add(add(a2_25457, Value(30.0)), Value(((u_25480 < L__25479) ? u_25480 : (-1000000.0)))); Value ends4_25483 = ({ const Value t49013[] = {Value(({ double t49014 = ((num(X_25482) - num(a2_25457)) - 30.0); Jmin(t49014, ((b_25458 - 30.0) - num(X_25482))); })), Value(0.0), Value(60.0)}; call(G.ease_28, undefined, t49013, uint32_t(3)); });
if (((u_25480 > L__25479) || less(ends4_25483, Value(0.0), 2))) {
continue;
}
Value g_25484 = get(c2_25465, NM(163), SITE(30777));
(void)({ const double t49015 = ((num(g_25484) * num(ends4_25483)) * num(on13_25481)); set(c2_25465, NM(163), Value(t49015), SITE(30778)); t49015; });
for (Walk t49016(listed({Value((-6.1)), Value(6.1)})); t49016.next();) { Value d_25485 = t49016.now();
{
Value P14_25486 = ({ const Value t49017[] = {K_25445, ({ const Value t49018[] = {add(X_25482, d_25485), Value(z_25455)}; call(PX_25447, undefined, t49018, uint32_t(2)); }), f2901(add(X_25482, d_25485), PY_25448, world_25454, z_25455), Value(m3_25456), ({ const Value t49019 = K_25445; ({ const Value t49020[] = {get(K_25445, NM(204), SITE(30779)), Value(0.7)}; invoke(t49019, NM(198), SITE(30780), t49020, uint32_t(2)); }); })}; call(G.pen5_2079, undefined, t49017, uint32_t(5)); });
(void)({ const Value t49021 = P14_25486; ({ const Value t49022[] = {listed({listed({Value((-5.8)), Value((G.LINE_2416 + 0.3))}), listed({Value((-5.8)), Value((G.LINE_2416 + 2.9))}), listed({Value((-5.6)), Value((G.LINE_2416 + 3.5)), Value((-5.0)), Value((G.LINE_2416 + 3.5))}), listed({Value(5.0), Value((G.LINE_2416 + 3.5))}), listed({Value(5.6), Value((G.LINE_2416 + 3.5)), Value(5.8), Value((G.LINE_2416 + 2.9))}), listed({Value(5.8), Value((G.LINE_2416 + 0.3))})}), ({ const Value t49023[] = {listed({Value(236.0), Value(236.0), Value(230.0)})}; call(mat5_25459, undefined, t49023, uint32_t(1)); })}; invoke(t49021, NM(461), SITE(30781), t49022, uint32_t(2)); }); });
(void)({ const Value t49024 = P14_25486; ({ const Value t49025[] = {Value((-5.4)), Value((G.LINE_2416 + 1.4)), Value(10.8), Value(1.4), ({ const Value t49026 = K_25445; ({ const Value t49027[] = {({ const Value t49028 = K_25445; ({ const Value t49029[] = {({ const Value t49030 = get(K_25445, NM(154), SITE(30782)); ({ const Value t49031[] = {listed({Value(62.0), Value(80.0), Value(92.0)})}; invoke(t49030, NM(237), SITE(30783), t49031, uint32_t(1)); }); }), listed({Value(232.0), Value(238.0), Value(226.0)}), Value((0.85 * num(get(get(K_25445, NM(154), SITE(30784)), NM(189), SITE(30785)))))}; invoke(t49028, NM(199), SITE(30786), t49029, uint32_t(3)); }); })}; invoke(t49026, NM(198), SITE(30787), t49027, uint32_t(1)); }); })}; invoke(t49024, NM(212), SITE(30788), t49025, uint32_t(5)); }); });
(void)({ const Value t49032 = P14_25486; ({ const Value t49033[] = {Value((-5.8)), Value((G.LINE_2416 + 0.6)), Value(11.6), Value(0.35), ({ const Value t49034[] = {element(listed({listed({Value(72.0), Value(140.0), Value(158.0)}), listed({Value(226.0), Value(150.0), Value(74.0)})}), k_25478)}; call(mat5_25459, undefined, t49034, uint32_t(1)); }), Value(false)}; invoke(t49032, NM(212), SITE(30789), t49033, uint32_t(6)); }); });
{ double e_25487 = 0.0;
for (; (e_25487 < 4.0); (e_25487 = (e_25487 + 1.0))) {
if (less(({ const Value t49036[] = {Value(double(i32(num(get(t_25446, NM(64), SITE(30790)))) | i32(0.0))), k_25478, add(Value(e_25487), d_25485)}; call(G.hash_29, undefined, t49036, uint32_t(3)); }), Value(0.7), 0)) {
(void)({ const Value t49037[] = {K_25445, P14_25486, Value(((-4.0) + (e_25487 * 2.5))), Value((G.LINE_2416 + 1.3)), ({ const Value t49038[] = {({ Value t49040 = G.SHADE_2312; element(t49040, Jmod(({ double t49039 = e_25487; (t49039 + (num(k_25478) * 2.0)); }), 6.0)); })}; call(mat5_25459, undefined, t49038, uint32_t(1)); }), ({ const Value t49041[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; call(mat5_25459, undefined, t49041, uint32_t(1)); }), Value(true)}; call(G.body_2390, undefined, t49037, uint32_t(7)); });
}
} }
(void)({ const Value t49042 = P14_25486; ({ const Value t49043[] = {listed({listed({listed({Value((-1.8)), Value((G.LINE_2416 + 0.5))}), listed({Value((-1.8)), Value((G.LINE_2416 + 3.3))})}), listed({listed({Value(1.8), Value((G.LINE_2416 + 0.5))}), listed({Value(1.8), Value((G.LINE_2416 + 3.3))})})}), ({ const Value t49044[] = {listed({Value(206.0), Value(206.0), Value(200.0)})}; call(mat5_25459, undefined, t49044, uint32_t(1)); }), Value(1.4)}; invoke(t49042, NM(213), SITE(30791), t49043, uint32_t(3)); }); });
}
}
(void)({ const Value t49045 = g_25484; set(c2_25465, NM(163), t49045, SITE(30792)); t49045; });
}
}
(void)({ double t49046 = (G.LINE_2416 - 0.3); f2902(t49046, (G.LINE_2416 + 0.5), con_25461, Value(1.0), c2_25465, go4_25464, PX_25447, z_25455, m3_25456, K_25445, PY_25448, world_25454); });
(void)({ double t49048 = (G.LINE_2416 - 0.3); double t49049 = (G.LINE_2416 - 0.05); f2902(t49048, t49049, ({ const Value t49047[] = {K_25445, Value(0.16)}; call(G.dark2_2382, undefined, t49047, uint32_t(2)); }), undefined, c2_25465, go4_25464, PX_25447, z_25455, m3_25456, K_25445, PY_25448, world_25454); });
return undefined;
}
// function 84111
Value w2939(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_25775 = c.fn->held_()[0];  Value e_25778 = c[0]; 
return ({ Obj* t49879 = object(3); copyInto(t49879, e_25778); t49879->put(NM(720), ({ const Value t49880[] = {Value(((num(get(e_25778, NM(6), SITE(31359))) - num(s2_25775)) / 20.0)), Value((-0.8)), Value(0.8)}; call(G.clamp_25, undefined, t49880, uint32_t(3)); })); t49879->put(NM(885), Value(({ Value t49881 = get(e_25778, NM(885), SITE(31360)); (num(t49881) - (12.0 * std::log10((Jmax(8.0, std::fabs((num(get(e_25778, NM(6), SITE(31361))) - num(s2_25775)))) / 8.0)))); }))); Value{t49879}; });
}
// function 85540
Value w2958(const Call& c) { (void)c;     Value v2_25920 = c[0]; 
return Value((num(v2_25920) * 0.7));
}
// function 86216
Value w3027(const Call& c) { (void)c;   const Value K_26255 = c.fn->held_()[0]; const Value Q_26256 = c.fn->held_()[1]; const double S37_26271 = num(c.fn->held_()[2]); const Value st4_26257 = c.fn->held_()[3];   
return f2994(K_26255, Q_26256, 41.4, 1.3, 8.0, (0.55 * S37_26271), 3.0, st4_26257);
}
// G15 86953
Value f3110(double X_26886, Value world_26874) { 
return ({ const Value t52567 = world_26874; ({ const Value t52568[] = {Value(X_26886)}; invoke(t52567, NM(344), SITE(32997), t52568, uint32_t(1)); }); });
}
// function 89231
Value w3233(const Call& c) { (void)c;   const double N8_27782 = num(c.fn->held_()[0]); const Value a2_27776 = c.fn->held_()[1]; const Value b_27777 = c.fn->held_()[2]; const double H6_27781 = num(c.fn->held_()[3]);  Value __27785 = c[0]; Value q2_27786 = c[1]; 
double u_27787 = (num(q2_27786) / (N8_27782 - 1.0));
return listed({Value(({ double t54508 = (num(a2_27776) - 0.35); (t54508 + (((num(b_27777) - num(a2_27776)) + 0.7) * u_27787)); })), Value(((H6_27781 - 0.14) - (0.34 * Jpow(std::fabs(((2.0 * u_27787) - 1.0)), 3.0))))});
}
// function 91883
Value w3366(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_28845 = c.fn->held_()[0]; const double w_28846 = num(c.fn->held_()[1]); const Value s2_28848 = c.fn->held_()[2];  Value K2_28866 = c[0]; Value P15_28867 = c[1]; 
return ({ const Value t56851[] = {K2_28866, P15_28867, add(a2_28845, Value((w_28846 * 0.52))), Value(1.7), Value(0.52), Value(0.86), ({ const Value t56852[] = {listed({TX(2226), TX(2204), TX(2227)}), ({ const Value t56853[] = {s2_28848, Value(9.0)}; call(G.hash_29, undefined, t56853, uint32_t(2)); })}; call(G.pickOf2_2857, undefined, t56852, uint32_t(2)); }), ({ 0.0; undefined; }), ({ 0.0; undefined; }), Value(1.0)}; call(G.chochin_2815, undefined, t56851, uint32_t(10)); });
}
// function 92921
Value w3480(const Call& c) { Globals& G = *now_; (void)c;     Value K2_29598 = c[0]; Value P14_29599 = c[1]; Value r_29600 = c[2]; Value i_29601 = c[3]; Value G15_29602 = c[4]; Value X_29603 = c[5]; 
double n3_29604 = ((std::fabs(num(i_29601)) * 3.0) + 1.0);
if (less(({ const Value t58643[] = {Value(1.0)}; call(r_29600, undefined, t58643, uint32_t(1)); }), Value(0.1), 0)) {
{
(void)({ const Value t58644 = P14_29599; ({ const Value t58645[] = {Value(0.0), Value(0.0), G15_29602, Value(2.0), ({ const Value t58647 = ({ const Value t58646[] = {K2_29598}; call(G.near6_2076, undefined, t58646, uint32_t(1)); }); ({ const Value t58648[] = {listed({Value(214.0), Value(200.0), Value(172.0)})}; call(t58647, undefined, t58648, uint32_t(1)); }); })}; invoke(t58644, NM(212), SITE(36471), t58645, uint32_t(5)); }); });
(void)({ const Value t58649 = P14_29599; ({ const Value t58650[] = {listed({listed({Value((-0.2)), Value(2.0)}), listed({Value(0.1), Value(2.5)}), listed({Value((num(G15_29602) - 0.1)), Value(2.5)}), listed({add(G15_29602, Value(0.2)), Value(2.0)})}), ({ const Value t58652 = ({ const Value t58651[] = {K2_29598}; call(G.near6_2076, undefined, t58651, uint32_t(1)); }); ({ const Value t58653[] = {element(G.TILE5_2896, 0.0)}; call(t58652, undefined, t58653, uint32_t(1)); }); })}; invoke(t58649, NM(211), SITE(36472), t58650, uint32_t(2)); }); });
(void)({ const Value t58654[] = {K2_29598, P14_29599, Value(4.0), Value(6.5), TX(2239), ({ const Value t58655[] = {Value(n3_29604), Value(6.0)}; call(G.mod2_2856, undefined, t58655, uint32_t(2)); }), null, Value(1.6)}; call(G.grow2_2843, undefined, t58654, uint32_t(8)); });
(void)({ const Value t58656[] = {K2_29598, P14_29599, Value(9.6), Value(6.0), TX(2278), ({ const Value t58657[] = {Value((n3_29604 + 1.0)), Value(6.0)}; call(G.mod2_2856, undefined, t58657, uint32_t(2)); }), null, Value(1.6)}; call(G.grow2_2843, undefined, t58656, uint32_t(8)); });
(void)({ const Value t58658 = P14_29599; ({ const Value t58659[] = {Value(5.6), Value(0.0), Value(2.0), Value(1.9), ({ const Value t58661 = ({ const Value t58660[] = {K2_29598}; call(G.near6_2076, undefined, t58660, uint32_t(1)); }); ({ const Value t58662[] = {element(G.WOOD4_2897, 1.0)}; call(t58661, undefined, t58662, uint32_t(1)); }); })}; invoke(t58658, NM(212), SITE(36473), t58659, uint32_t(5)); }); });
}
} else {
if (less(({ const Value t58663[] = {Value(1.0)}; call(r_29600, undefined, t58663, uint32_t(1)); }), Value(0.2), 0)) {
{
(void)f3477(K2_29598, P14_29599, 0.4, (num(G15_29602) - 0.8), n3_29604, X_29603);
}
} else {
{
(void)f3471(K2_29598, P14_29599, 0.0, (num(G15_29602) * 0.5), n3_29604, X_29603, undefined);
(void)({ double t58664 = (num(G15_29602) * 0.5); f3471(K2_29598, P14_29599, t58664, (num(G15_29602) * 0.5), (n3_29604 + 1.0), X_29603, undefined); });
}
}
}
return undefined;
}
// lanterngate 93259
Value f3499(Value K_29758, Value i_29759, Value T4_29760) { Globals& G = *now_; 
Value P14_29761 = ({ const Value t59204[] = {K_29758, T4_29760}; call(G.at6_2908, undefined, t59204, uint32_t(2)); }); Value s2_29762 = get(i_29759, NM(86), SITE(36706));
(void)f3466(K_29758, P14_29761, 0.0, 11.6, made(SHAPE(550), {Value(1.0), TX(2295), TX(2296), s2_29762}));
for (Walk t59205(listed({Value((-1.0)), Value(1.0)})); t59205.next();) { Value d_29764 = t59205.now();
{
(void)({ const Value t59206[] = {K_29758, P14_29761, Value((num(d_29764) * 9.0)), Value(2.4)}; call(G.lantern_2902, undefined, t59206, uint32_t(4)); });
}
}
Value t_29763 = ({ const Value t59207[] = {K_29758}; call(G.hourOf_2791, undefined, t59207, uint32_t(1)); });
if ((less(t_29763, Value(6.0), 1) && less(t_29763, Value(22.0), 0))) {
{
{ double e_29765 = 0.0;
for (; (e_29765 < 5.0); (e_29765 = (e_29765 + 1.0))) {
(void)({ const Value t59209[] = {K_29758, get(i_29759, NM(64), SITE(36707)), Value(({ double t59210 = (num(get(i_29759, NM(88), SITE(36708))) - 0.7); (t59210 - (0.2 * Jmod(e_29765, 3.0))); })), Value(({ double t59211 = (num(s2_29762) * 5.0); (t59211 + e_29765); })), Value(24.0), Value((0.7 + (0.1 * e_29765))), ((Jmod(e_29765, 3.0) == 0.0) ? made(SHAPE(549), {TX(2297)}) : Value(object()))}; call(G.goes_2912, undefined, t59209, uint32_t(7)); });
} }
(void)({ const Value t59212[] = {K_29758, add(get(i_29759, NM(64), SITE(36709)), Value(7.0)), Value((num(get(i_29759, NM(88), SITE(36710))) - 0.7)), Value(2.0), s2_29762, Value(5.0), made(SHAPE(98), {TX(615)})}; call(G.crowd_2910, undefined, t59212, uint32_t(7)); });
}
}
return undefined;
}
Value w3499(const Call& c) { (void)c;  return Value(f3499(c[0], c[1], c[2])); }
// school2 93349
Value f3508(Value K_29833, Value i_29834, Value T4_29835) { Globals& G = *now_; 
Value P14_29836 = ({ const Value t59362[] = {K_29833, T4_29835}; call(G.at6_2908, undefined, t59362, uint32_t(2)); }); Value f3_29837 = ({ const Value t59363[] = {K_29833}; call(G.near6_2076, undefined, t59363, uint32_t(1)); }); const Value t59364 = K_29833; needObject(t59364); Value L3_29838 = get(t59364, NM(154), SITE(36763)); Value s2_29839 = get(i_29834, NM(86), SITE(36764));
(void)({ const Value t59365 = P14_29836; ({ const Value t59366[] = {Value((-26.0)), Value(0.0), Value(40.0), Value(11.4), ({ const Value t59367[] = {listed({Value(226.0), Value(222.0), Value(208.0)})}; call(f3_29837, undefined, t59367, uint32_t(1)); })}; invoke(t59365, NM(212), SITE(36765), t59366, uint32_t(5)); }); });
(void)({ const Value t59368[] = {K_29833, P14_29836, Value((-25.4)), Value(0.4), Value(38.8), Value(10.6), Value(18.0), Value(3.0), s2_29839, made(SHAPE(527), {Value(0.82), Value(0.52), Value(0.1)})}; call(G.panes4_2809, undefined, t59368, uint32_t(10)); });
for (Walk t59369(listed({Value(3.7), Value(7.4), Value(11.1)})); t59369.next();) { Value y_29841 = t59369.now();
(void)({ const Value t59370 = P14_29836; ({ const Value t59371[] = {Value((-26.2)), y_29841, Value(40.4), Value(0.3), ({ const Value t59372[] = {listed({Value(196.0), Value(192.0), Value(180.0)})}; call(f3_29837, undefined, t59372, uint32_t(1)); }), Value(false)}; invoke(t59370, NM(212), SITE(36766), t59371, uint32_t(6)); }); });
}
(void)({ const Value t59373 = P14_29836; ({ const Value t59374[] = {Value((-8.0)), Value(0.0), Value(7.0), Value(14.6), ({ const Value t59375[] = {listed({Value(232.0), Value(228.0), Value(214.0)})}; call(f3_29837, undefined, t59375, uint32_t(1)); })}; invoke(t59373, NM(212), SITE(36767), t59374, uint32_t(5)); }); });
(void)({ const Value t59376 = P14_29836; ({ const Value t59377[] = {Value((-4.5)), Value(12.8), Value(1.0), ({ const Value t59378 = K_29833; ({ const Value t59379[] = {({ const Value t59380 = K_29833; ({ const Value t59381[] = {({ const Value t59382 = L3_29838; ({ const Value t59383[] = {listed({Value(244.0), Value(244.0), Value(238.0)})}; invoke(t59382, NM(237), SITE(36768), t59383, uint32_t(1)); }); }), G.WHITE23_2782, Value(0.3)}; invoke(t59380, NM(199), SITE(36769), t59381, uint32_t(3)); }); })}; invoke(t59378, NM(198), SITE(36770), t59379, uint32_t(1)); }); })}; invoke(t59376, NM(215), SITE(36771), t59377, uint32_t(4)); }); });
Value h4_29840 = ({ const Value t59384[] = {K_29833}; call(G.hourOf_2791, undefined, t59384, uint32_t(1)); });
(void)({ const Value t59385 = P14_29836; ({ const Value t59386[] = {listed({listed({listed({Value((-4.5)), Value(12.8)}), listed({Value(((-4.5) + (std::sin(({ double t59387 = (num(h4_29840) / 12.0); (t59387 * G.TAU52_2781); })) * 0.5))), Value((12.8 + (std::cos(({ double t59388 = (num(h4_29840) / 12.0); (t59388 * G.TAU52_2781); })) * 0.5)))})}), listed({listed({Value((-4.5)), Value(12.8)}), listed({Value(((-4.5) + (std::sin(({ double t59389 = Jmod(num(h4_29840), 1.0); (t59389 * G.TAU52_2781); })) * 0.8))), Value((12.8 + (std::cos(({ double t59390 = Jmod(num(h4_29840), 1.0); (t59390 * G.TAU52_2781); })) * 0.8)))})})}), ({ const Value t59391[] = {listed({Value(30.0), Value(30.0), Value(34.0)})}; call(f3_29837, undefined, t59391, uint32_t(1)); }), Value(1.2)}; invoke(t59385, NM(213), SITE(36772), t59386, uint32_t(3)); }); });
(void)({ const Value t59392 = P14_29836; ({ const Value t59393[] = {listed({listed({Value(15.0), Value(0.0)}), listed({Value(15.0), Value(6.4)}), listed({Value(16.0), Value(9.6), Value(23.0), Value(9.8)}), listed({Value(30.0), Value(9.6), Value(31.0), Value(6.4)}), listed({Value(31.0), Value(0.0)})}), ({ const Value t59394[] = {listed({Value(150.0), Value(172.0), Value(184.0)})}; call(f3_29837, undefined, t59394, uint32_t(1)); })}; invoke(t59392, NM(461), SITE(36773), t59393, uint32_t(2)); }); });
(void)({ const Value t59395 = P14_29836; ({ const Value t59396[] = {Value(15.6), Value(4.4), Value(15.0), Value(1.2), ({ const Value t59397[] = {listed({Value(110.0), Value(130.0), Value(140.0)})}; call(f3_29837, undefined, t59397, uint32_t(1)); })}; invoke(t59395, NM(212), SITE(36774), t59396, uint32_t(5)); }); });
(void)({ const Value t59398[] = {K_29833, P14_29836, listed({listed({Value((-31.0)), Value(7.0), TX(2298)}), listed({Value((-27.0)), Value(6.4), TX(2298)}), listed({Value((-20.0)), Value(6.8), TX(2298)}), listed({Value((-13.0)), Value(6.2), TX(2298)}), listed({Value(2.0), Value(6.6), TX(2298)}), listed({Value(9.0), Value(6.4), TX(2298)})}), s2_29839}; call(G.trees_2913, undefined, t59398, uint32_t(4)); });
(void)({ const Value t59399 = P14_29836; ({ const Value t59400[] = {Value((-32.0)), Value(0.0), Value(64.0), Value(1.1), ({ const Value t59401[] = {listed({Value(200.0), Value(196.0), Value(184.0)})}; call(f3_29837, undefined, t59401, uint32_t(1)); })}; invoke(t59399, NM(212), SITE(36775), t59400, uint32_t(5)); }); });
if (((less(h4_29840, Value(8.0), 1) && less(h4_29840, Value(16.5), 0)) && less(get(get(K_29833, NM(102), SITE(36776)), NM(83), SITE(36777)), Value(0.1), 0))) {
(void)({ const Value t59402[] = {K_29833, add(get(i_29834, NM(64), SITE(36778)), Value(8.0)), Value((num(get(i_29834, NM(88), SITE(36779))) - 3.0)), Value(6.0), s2_29839, Value(20.0), made(SHAPE(557), {Value(0.72), Value(1.0), (truthy(double(i32(num(s2_29839)) & i32(1.0))) ? TX(2323) : TX(989)), TX(2324), TX(2325)})}; call(G.crowd_2910, undefined, t59402, uint32_t(7)); });
}
return undefined;
}
Value w3508(const Call& c) { (void)c;  return Value(f3508(c[0], c[1], c[2])); }
// rock2 97767
Value f3606(Value sc_30602, Value L3_30603, Value out9_30604, double X_30605, double z_30606, Value side7_30607, double h4_30608, double wide4_30609, Value seed2_30610, bool sea_30611, Value put6_30612) { 
Value q2_30613 = ({ const Value t61146 = sc_30602; ({ const Value t61147[] = {Value(X_30605), out9_30604}; invoke(t61146, NM(156), SITE(37665), t61147, uint32_t(2)); }); }); double d0_30614 = ((z_30606 - 30.0) - num((less(side7_30607, Value(0.0), 0) ? get(q2_30613, NM(1647), SITE(37666)) : Value((-num(get(q2_30613, NM(1648), SITE(37667)))))))); Value y02_30615 = (sea_30611 ? Value(0.0) : ({ const Value t61148 = sc_30602; ({ const Value t61149[] = {q2_30613, side7_30607, add((less(side7_30607, Value(0.0), 0) ? get(q2_30613, NM(1647), SITE(37668)) : get(q2_30613, NM(1648), SITE(37669))), Value(d0_30614)), Value(X_30605)}; invoke(t61148, NM(1148), SITE(37670), t61149, uint32_t(4)); }); })); double M7_30617 = 9.0; double lean5_30618 = ((num(f3607(Value(2.0), undefined, seed2_30610)) - 0.5) * 0.3); Value R3_30619 = listed({listed({Value(0.0), Value(1.06), Value((-0.06))}), listed({Value(0.16), Value(0.97), Value(0.0)}), listed({Value(0.55), Value(0.9), Value(0.0)}), listed({Value(0.84), Value(0.72), Value(0.0)}), listed({Value(0.97), Value(0.4), Value(0.0)}), listed({Value(1.02), Value(0.0), Value(0.0)})}); Value P14_30620 = ({ const Value t61150 = R3_30619; ({ const Value t61151[] = {Value(function(w3608, "", 2, {Value(M7_30617), Value(wide4_30609), Value(h4_30608), put6_30612, q2_30613, side7_30607, Value(d0_30614), y02_30615, Value(lean5_30618), seed2_30610}, 2))}; invoke(t61150, NM(41), SITE(37671), t61151, uint32_t(1)); }); });
Value green4_30621 = listed({Value(74.0), Value(92.0), Value(60.0)}); Value pale2_30622 = listed({Value(172.0), Value(164.0), Value(146.0)}); Value low9_30623 = (sea_30611 ? listed({Value(70.0), Value(72.0), Value(66.0)}) : listed({Value(62.0), Value(78.0), Value(52.0)}));
{ Box* e_30634 = box(Value(0.0));
for (bool t61152 = false;; t61152 = true) { if (t61152) { e_30634 = box(e_30634->v); (e_30634->v = Value((num(e_30634->v) + 1.0)));
 } if (!({ Value t61153 = e_30634->v; less(t61153, Value((num(lengthOf(R3_30619, SITE(37672))) - 1.0)), 0); })) break;
{ Box* i_30635 = box(Value(0.0));
for (bool t61154 = false;; t61154 = true) { if (t61154) { i_30635 = box(i_30635->v); (i_30635->v = Value((num(i_30635->v) + 1.0)));
 } if (!less(i_30635->v, Value(M7_30617), 0)) break;
{
double k_30636 = Jmod(num(add(i_30635->v, Value(1.0))), M7_30617); Value bare6_30637 = ((equal(e_30634->v, Value(1.0)) || equal(e_30634->v, Value(2.0))) ? Value(less(({ Value t61155 = add(Value(20.0), e_30634->v); f3607(t61155, i_30635->v, seed2_30610); }), Value(0.5), 0)) : Value(0.0)); double sun_30638 = (0.84 + (0.22 * std::cos((((num(add(i_30635->v, Value(0.5))) / M7_30617) * 6.2832) + 1.9)))); Value c2_30639 = ({ const Value t61156 = (equal(e_30634->v, Value(0.0)) ? low9_30623 : (truthy(bare6_30637) ? pale2_30622 : green4_30621)); ({ const Value t61157[] = {Value(function(w3610, "", 1, {Value(sun_30638), Value(reinterpret_cast<uint64_t>(e_30634), 0), Value(reinterpret_cast<uint64_t>(i_30635), 0), seed2_30610}, 2))}; invoke(t61156, NM(41), SITE(37673), t61157, uint32_t(1)); }); });
(void)({ const Value t61158 = L3_30603; ({ const Value t61159[] = {({ Value t61160 = element(P14_30620, e_30634->v); element(t61160, i_30635->v); }), element(element(P14_30620, e_30634->v), k_30636), element(element(P14_30620, add(e_30634->v, Value(1.0))), k_30636), ({ Value t61161 = element(P14_30620, add(e_30634->v, Value(1.0))); element(t61161, i_30635->v); }), c2_30639, Value((truthy(bare6_30637) ? 0.0 : 4.0)), ({ Value t61162 = i_30635->v; f3611(num(t61162), (h4_30608 * num(element(element(R3_30619, e_30634->v), 0.0))), wide4_30609, seed2_30610); }), ({ Value t61163 = add(i_30635->v, Value(1.0)); f3611(num(t61163), (h4_30608 * num(element(element(R3_30619, e_30634->v), 0.0))), wide4_30609, seed2_30610); }), ({ Value t61164 = add(i_30635->v, Value(1.0)); f3611(num(t61164), (h4_30608 * num(element(element(R3_30619, add(e_30634->v, Value(1.0))), 0.0))), wide4_30609, seed2_30610); }), ({ Value t61165 = i_30635->v; f3611(num(t61165), (h4_30608 * num(element(element(R3_30619, add(e_30634->v, Value(1.0))), 0.0))), wide4_30609, seed2_30610); })}; invoke(t61158, NM(1606), SITE(37674), t61159, uint32_t(10)); }); });
}
} }
} }
return undefined;
}
// crane2 101002
Value f3717(Value K_31437, Value X_31438, double d_31439) { Globals& G = *now_; 
Value c2_31440 = listed({Value(92.0), Value(112.0), Value(124.0)}); Value c22_31441 = ({ const Value t62347[] = {c2_31440, Value(0.84)}; call(G.dim5_3137, undefined, t62347, uint32_t(2)); });
for (Walk t62348(listed({Value(0.0), Value(16.0)})); t62348.next();) { Value e_31442 = t62348.now();
{
(void)({ const Value t62349 = K_31437; ({ const Value t62350[] = {add(X_31438, e_31442), add(add(X_31438, e_31442), Value(1.2)), Value(d_31439), Value((d_31439 + 1.2)), Value(0.0), Value(30.0), c2_31440}; invoke(t62349, NM(212), SITE(38305), t62350, uint32_t(7)); }); });
(void)({ const Value t62351 = K_31437; ({ const Value t62352[] = {add(X_31438, e_31442), add(add(X_31438, e_31442), Value(1.2)), Value((d_31439 + 16.0)), Value((d_31439 + 17.2)), Value(0.0), Value(30.0), c22_31441}; invoke(t62351, NM(212), SITE(38306), t62352, uint32_t(7)); }); });
(void)({ const Value t62353 = K_31437; ({ const Value t62354[] = {Value((num(add(X_31438, e_31442)) - 0.4)), add(add(X_31438, e_31442), Value(1.6)), Value((d_31439 - 0.6)), Value((d_31439 + 1.8)), Value(0.0), Value(1.1), get(G.C2_3138, NM(189), SITE(38307))}; invoke(t62353, NM(212), SITE(38308), t62354, uint32_t(7)); }); });
}
}
(void)({ const Value t62355 = K_31437; ({ const Value t62356[] = {X_31438, add(X_31438, Value(17.2)), Value(10.0), Value(11.4), Value(d_31439), c2_31440}; invoke(t62355, NM(317), SITE(38309), t62356, uint32_t(6)); }); });
(void)({ const Value t62357 = K_31437; ({ const Value t62358[] = {X_31438, add(X_31438, Value(17.2)), Value(28.6), Value(30.4), Value(d_31439), c2_31440}; invoke(t62357, NM(317), SITE(38310), t62358, uint32_t(6)); }); });
(void)({ const Value t62359 = K_31437; ({ const Value t62360[] = {add(X_31438, Value(1.2)), Value(11.4), Value((d_31439 + 0.1)), add(X_31438, Value(16.0)), Value(28.0), Value((d_31439 + 0.1)), Value(0.5), c22_31441}; invoke(t62359, NM(550), SITE(38311), t62360, uint32_t(8)); }); });
(void)({ const Value t62361 = K_31437; ({ const Value t62362[] = {add(X_31438, Value(6.6)), add(X_31438, Value(8.0)), Value((d_31439 - 6.0)), Value((d_31439 + 34.0)), Value(30.4), Value(32.0), c2_31440}; invoke(t62361, NM(212), SITE(38312), t62362, uint32_t(7)); }); });
(void)({ const Value t62363 = K_31437; ({ const Value t62364[] = {add(X_31438, Value(9.2)), add(X_31438, Value(10.6)), Value((d_31439 - 6.0)), Value((d_31439 + 34.0)), Value(30.4), Value(32.0), c2_31440}; invoke(t62363, NM(212), SITE(38313), t62364, uint32_t(7)); }); });
(void)({ const Value t62365 = K_31437; ({ const Value t62366[] = {add(X_31438, Value(7.0)), Value(32.0), Value(d_31439), add(X_31438, Value(8.4)), Value(42.0), Value((d_31439 + 8.0)), Value(0.5), c22_31441}; invoke(t62365, NM(550), SITE(38314), t62366, uint32_t(8)); }); });
(void)({ const Value t62367 = K_31437; ({ const Value t62368[] = {add(X_31438, Value(6.8)), add(X_31438, Value(10.4)), Value((d_31439 + 2.0)), Value((d_31439 + 6.0)), Value(27.0), Value(29.4), get(G.C2_3138, NM(307), SITE(38315))}; invoke(t62367, NM(212), SITE(38316), t62368, uint32_t(7)); }); });
(void)({ const Value t62369 = K_31437; ({ const Value t62370[] = {add(X_31438, Value(7.2)), add(X_31438, Value(10.0)), Value(27.6), Value(28.8), Value((d_31439 + 1.96)), get(G.C2_3138, NM(236), SITE(38317))}; invoke(t62369, NM(317), SITE(38318), t62370, uint32_t(6)); }); });
(void)({ const Value t62371 = K_31437; ({ const Value t62372[] = {add(X_31438, Value(8.0)), add(X_31438, Value(8.4)), Value(41.6), Value(42.0), Value((d_31439 + 8.0)), listed({Value(226.0), Value(70.0), Value(50.0)}), Value(2.0)}; invoke(t62371, NM(317), SITE(38319), t62372, uint32_t(7)); }); });
{ double i_31443 = 0.0;
for (; (i_31443 < 3.0); (i_31443 = (i_31443 + 1.0))) {
(void)({ const Value t62374 = K_31437; ({ const Value t62375[] = {add(X_31438, Value(2.4)), Value((d_31439 + 3.0)), Value((i_31443 * 2.6)), ({ const Value t62376 = K_31437; ({ const Value t62377[] = {G.BOXES2_3140}; invoke(t62376, NM(901), SITE(38320), t62377, uint32_t(1)); }); })}; invoke(t62374, NM(1673), SITE(38321), t62375, uint32_t(4)); }); });
} }
return undefined;
}
// function 101111
Value w3735(const Call& c) { (void)c;   const Value X_31540 = c.fn->held_()[0]; const double n3_31548 = num(c.fn->held_()[1]); const double e_31550 = num(c.fn->held_()[2]); const Value o_31542 = c.fn->held_()[3]; const bool whole2_31547 = truthy(c.fn->held_()[4]); const Value h4_31545 = c.fn->held_()[5]; const double w_31543 = num(c.fn->held_()[6]);  Value u_31558 = c[0]; Value k_31559 = c[1]; 
return listed({({ Value t62564 = add(X_31540, u_31558); add(t62564, Value((equal(k_31559, Value(n3_31548)) ? e_31550 : (truthy(k_31559) ? 0.0 : ((-e_31550) * 0.5))))); }), add(o_31542, Value(f3734(k_31559, 0.0, whole2_31547, h4_31545, w_31543)))});
}
// function 101396
Value w3779(const Call& c) { (void)c;     Value x_31816 = c[0]; Value y_31817 = c[1]; 
return Value((num(x_31816) - num(y_31817)));
}
// near13 101558
Value f3790(Value s2_31916, Value sc_31898, Value out9_31902) { 
Value p_31917 = ({ const Value t63101 = sc_31898; ({ const Value t63102[] = {s2_31916, out9_31902}; invoke(t63101, NM(156), SITE(38568), t63102, uint32_t(2)); }); });
return get(p_31917, NM(1651), SITE(38569));
}
// function 103843
Value w3889(const Call& c) { (void)c;   const Value ys_32508 = c.fn->held_()[0];  Value y_32519 = c[0]; Value i_32520 = c[1]; 
return Value((!truthy(i_32520) || ((num(y_32519) - num(element(ys_32508, (num(i_32520) - 1.0)))) > 1.6)));
}
// clusters 104177
Value f3938(Value f3_32781) { 
Value g_32782 = ({ const Value t64742 = get(f3_32781, NM(168), SITE(40028)); ({ const Value t64743[] = {Value(function(w3939, "", 1, {}, 2))}; invoke(t64742, NM(4), SITE(40029), t64743, uint32_t(1)); }); });
(void)({ const Value t64744 = g_32782; ({ const Value t64745[] = {Value(function(w3940, "", 2, {}, 2))}; invoke(t64744, NM(12), SITE(40030), t64745, uint32_t(1)); }); });
{ double r_32787 = 0.0;
for (; (r_32787 < 4.0); (r_32787 = (r_32787 + 1.0))) {
for (Walk t64747(g_32782); t64747.next();) { Value s2_32788 = t64747.now();
for (Walk t64748(g_32782); t64748.next();) { Value q2_32789 = t64748.now();
if (((({ Value t64749 = get(s2_32788, NM(1699), SITE(40031)); !equal(t64749, get(q2_32789, NM(1699), SITE(40032))); }) && (({ double t64752 = ({ Value t64750 = get(s2_32788, NM(610), SITE(40033)); Jmin(num(t64750), num(get(q2_32789, NM(610), SITE(40034)))); }); (t64752 - ({ Value t64751 = get(s2_32788, NM(304), SITE(40035)); Jmax(num(t64751), num(get(q2_32789, NM(304), SITE(40036)))); })); }) > (-0.6))) && (({ double t64757 = ({ Value t64755 = ({ Value t64753 = get(s2_32788, NM(76), SITE(40037)); add(t64753, get(s2_32788, NM(842), SITE(40038))); }); Jmin(num(t64755), num(({ Value t64754 = get(q2_32789, NM(76), SITE(40039)); add(t64754, get(q2_32789, NM(842), SITE(40040))); }))); }); (t64757 - ({ Value t64756 = get(s2_32788, NM(76), SITE(40041)); Jmax(num(t64756), num(get(q2_32789, NM(76), SITE(40042)))); })); }) > (-0.9)))) {
{
double n3_32790 = ({ Value t64758 = get(s2_32788, NM(1699), SITE(40043)); Jmin(num(t64758), num(get(q2_32789, NM(1699), SITE(40044)))); });
(void)({ const double t64760 = ({ const double t64759 = n3_32790; set(q2_32789, NM(1699), Value(t64759), SITE(40045)); t64759; }); set(s2_32788, NM(1699), Value(t64760), SITE(40046)); t64760; });
}
}
}
}
} }

for (Walk t64761(get(f3_32781, NM(168), SITE(40047))); t64761.next();) { Value s2_32793 = t64761.now();
(void)({ const Value t64762 = f3941(s2_32793); set(s2_32793, NM(1699), t64762, SITE(40048)); t64762; });
}
return undefined;
}
// one8 104341
Value f3973(Value a2_33004, Value d_33005, Value g_33001, Box* x02_32993, Value y02_32994, Box* x12_32995, Value y12_32996, Value L3_32989, Value c2_32984) { 
Value y_33006 = element(g_33001, 1.0);
for (Walk t65007(listed({listed({a2_33004, x02_32993->v, y02_32994}), listed({d_33005, x12_32995->v, y02_32994}), listed({d_33005, x12_32995->v, y12_32996}), listed({a2_33004, x02_32993->v, y02_32994}), listed({d_33005, x12_32995->v, y12_32996}), listed({a2_33004, x02_32993->v, y12_32996})})); t65007.next();) { const Value t65008 = listOf(t65007.now()); Value q2_33007 = element(t65008, 0.0); Value u_33008 = element(t65008, 1.0); Value v_33009 = element(t65008, 2.0);
(void)({ const Value t65009 = L3_32989; ({ const Value t65010[] = {element(q2_33007, 0.0), add(y_33006, v_33009), element(q2_33007, 1.0), Value(f3971(u_33008, c2_32984)), Value(f3972(v_33009, c2_32984))}; invoke(t65009, NM(5), SITE(40278), t65010, uint32_t(5)); }); });
}
return undefined;
}
// portrait 105229
Value f4010(Value c2_33245, Value x_33246, Value y_33247, Value m3_33248, Value q2_33249, Value tone3_33250, Value line8_33251, Value time_33252) { Globals& G = *now_; if (missing(time_33252)) time_33252 = Value(0.0); 
Value o_33253 = made(SHAPE(608), {({ const Value t65563 = ({ const Value t65562 = get(q2_33249, NM(96), SITE(40654)); !t65562.none() ? t65562 : get(q2_33249, NM(900), SITE(40655)); }); !t65563.none() ? t65563 : Value(1.0); }), get(q2_33249, NM(93), SITE(40656)), get(q2_33249, NM(311), SITE(40657)), time_33252, line8_33251, Value(0.75), get(q2_33249, NM(1), SITE(40658)), get(q2_33249, NM(160), SITE(40659)), Value((less(get(q2_33249, NM(94), SITE(40660)), Value(4.4), 1) && less(m3_33248, Value(18.0), 0)))});
if (((equal(get(q2_33249, NM(117), SITE(40661)), TX(1097)) || equal(get(q2_33249, NM(117), SITE(40662)), TX(687))) || equal(get(q2_33249, NM(117), SITE(40663)), TX(503)))) {
(void)({ Value t65572 = get(q2_33249, NM(117), SITE(40664)); f694(c2_33245, t65572, x_33246, y_33247, m3_33248, ({ Obj* t65564 = object(10); copyInto(t65564, o_33253); t65564->put(NM(263), tone3_33250); t65564->put(NM(237), tone3_33250); t65564->put(NM(143), ({ const Value t65565[] = {TX(2443)}; call(tone3_33250, undefined, t65565, uint32_t(1)); })); t65564->put(NM(289), ({ const Value t65566[] = {TX(2444)}; call(tone3_33250, undefined, t65566, uint32_t(1)); })); t65564->put(NM(766), ({ const Value t65567[] = {TX(2445)}; call(tone3_33250, undefined, t65567, uint32_t(1)); })); t65564->put(NM(740), (({ Value t65569 = get(q2_33249, NM(93), SITE(40666)); equal(t65569, ({ 0.0; undefined; })); }) ? ({ const Value t65568 = get(q2_33249, NM(740), SITE(40665)); truthy(t65568) ? t65568 : Value(0.0); }) : Value(0.0))); t65564->put(NM(743), get(q2_33249, NM(743), SITE(40667))); t65564->put(NM(764), ({ const Value t65571 = get(q2_33249, NM(764), SITE(40668)); !truthy(t65571) ? t65571 : ({ const Value t65570[] = {TX(1331)}; call(tone3_33250, undefined, t65570, uint32_t(1)); }); })); t65564->put(NM(733), Value((num(time_33252) * 2.0))); Value{t65564}; })); });
} else {
if ((equal(get(q2_33249, NM(117), SITE(40669)), TX(1029)) || equal(get(q2_33249, NM(117), SITE(40670)), TX(1019)))) {
{
(void)({ double t65577 = (num(m3_33248) * (equal(get(q2_33249, NM(117), SITE(40671)), TX(1029)) ? 1.18 : 1.0)); f694(c2_33245, TX(1019), x_33246, y_33247, Value(t65577), ({ Obj* t65573 = object(6); copyInto(t65573, o_33253); t65573->put(NM(263), tone3_33250); t65573->put(NM(237), tone3_33250); t65573->put(NM(143), ({ const Value t65574[] = {TX(2446)}; call(tone3_33250, undefined, t65574, uint32_t(1)); })); t65573->put(NM(289), ({ const Value t65575[] = {TX(2447)}; call(tone3_33250, undefined, t65575, uint32_t(1)); })); t65573->put(NM(740), ({ const Value t65576 = get(q2_33249, NM(740), SITE(40672)); truthy(t65576) ? t65576 : Value(0.0); })); Value{t65573}; })); });
if (equal(get(q2_33249, NM(117), SITE(40673)), TX(1029))) {
{
double e_33254 = ((num(get(o_33253, NM(96), SITE(40674))) * num(m3_33248)) * 1.18);
(void)f4011(listed({listed({Value((-0.13)), Value(0.3)}), listed({Value((-0.24)), Value(0.5)}), listed({Value((-0.37)), Value(0.53)}), listed({Value((-0.43)), Value(0.43)}), listed({Value((-0.41)), Value(0.3)}), listed({Value((-0.3)), Value(0.24)}), listed({Value((-0.16)), Value(0.2)})}), TX(2448), tone3_33250, c2_33245, x_33246, e_33254, y_33247, m3_33248);
(void)f4011(listed({listed({Value(0.09), Value(0.47)}), listed({Value(0.1), Value(0.53)}), listed({Value(0.13), Value(0.49)}), listed({Value(0.15), Value(0.54)}), listed({Value(0.17), Value(0.49)}), listed({Value(0.19), Value(0.51)}), listed({Value(0.19), Value(0.45)})}), TX(2449), tone3_33250, c2_33245, x_33246, e_33254, y_33247, m3_33248);
}
}
}
} else {
if (equal(get(q2_33249, NM(117), SITE(40675)), TX(2039))) {
{
double e_33261 = (num(get(o_33253, NM(96), SITE(40676))) * num(m3_33248)); Value g_33263 = TX(2450);
(void)({ const Value t65579 = ({ const Value t65578[] = {TX(2451)}; call(tone3_33250, undefined, t65578, uint32_t(1)); }); set(c2_33245, NM(49), t65579, SITE(40677)); t65579; });
(void)({ const Value t65580 = c2_33245; invoke(t65580, NM(141), SITE(40678), nullptr, uint32_t(0)); });
for (Walk t65581(({ const Value t65584 = listed({listed({Value((-0.28)), Value(0.44)}), listed({Value(0.36), Value(0.47)}), listed({Value(0.42), Value(0.78)}), listed({Value((-0.33)), Value(0.84)})}); invoke(t65584, NM(3), SITE(40679), nullptr, uint32_t(0)); })); t65581.next();) { const Value t65582 = listOf(t65581.now()); Value i_33270 = element(t65582, 0.0); const Value t65583 = listOf(element(t65582, 1.0)); Value a2_33271 = element(t65583, 0.0); Value b_33272 = element(t65583, 1.0);
if (truthy(i_33270)) { (void)({ const Value t65585 = c2_33245; ({ const Value t65586[] = {add(x_33246, Value((num(a2_33271) * e_33261))), Value((num(y_33247) - (num(b_33272) * num(m3_33248))))}; invoke(t65585, NM(147), SITE(40680), t65586, uint32_t(2)); }); });
 } else { (void)({ const Value t65587 = c2_33245; ({ const Value t65588[] = {add(x_33246, Value((num(a2_33271) * e_33261))), Value((num(y_33247) - (num(b_33272) * num(m3_33248))))}; invoke(t65587, NM(148), SITE(40681), t65588, uint32_t(2)); }); });
 }
}
(void)({ const Value t65589 = c2_33245; invoke(t65589, NM(143), SITE(40682), nullptr, uint32_t(0)); });
(void)({ const Value t65591 = ({ const Value t65590[] = {TX(2452)}; call(tone3_33250, undefined, t65590, uint32_t(1)); }); set(c2_33245, NM(49), t65591, SITE(40683)); t65591; });
(void)({ const Value t65592 = c2_33245; invoke(t65592, NM(141), SITE(40684), nullptr, uint32_t(0)); });
for (Walk t65593(({ const Value t65596 = listed({listed({Value((-0.34)), Value(0.7)}), listed({Value(0.1), Value(0.62)}), listed({Value(0.44), Value(0.76)}), listed({Value(0.5), Value(1.0)}), listed({Value(0.1), Value(1.1)}), listed({Value((-0.36)), Value(1.02)})}); invoke(t65596, NM(3), SITE(40685), nullptr, uint32_t(0)); })); t65593.next();) { const Value t65594 = listOf(t65593.now()); Value i_33273 = element(t65594, 0.0); const Value t65595 = listOf(element(t65594, 1.0)); Value a2_33274 = element(t65595, 0.0); Value b_33275 = element(t65595, 1.0);
if (truthy(i_33273)) { (void)({ const Value t65597 = c2_33245; ({ const Value t65598[] = {add(x_33246, Value((num(a2_33274) * e_33261))), Value((num(y_33247) - (num(b_33275) * num(m3_33248))))}; invoke(t65597, NM(147), SITE(40686), t65598, uint32_t(2)); }); });
 } else { (void)({ const Value t65599 = c2_33245; ({ const Value t65600[] = {add(x_33246, Value((num(a2_33274) * e_33261))), Value((num(y_33247) - (num(b_33275) * num(m3_33248))))}; invoke(t65599, NM(148), SITE(40687), t65600, uint32_t(2)); }); });
 }
}
(void)({ const Value t65601 = c2_33245; invoke(t65601, NM(143), SITE(40688), nullptr, uint32_t(0)); });
(void)({ const Value t65603 = ({ const Value t65602 = TX(72); set(c2_33245, NM(139), t65602, SITE(40689)); t65602; }); set(c2_33245, NM(138), t65603, SITE(40690)); t65603; });
(void)f4013(listed({listed({Value((-0.42)), Value(0.2)}), listed({Value(0.44), Value(0.2)}), listed({Value(0.36), Value(0.32)}), listed({Value((-0.3)), Value(0.42)})}), 0.03, g_33263, tone3_33250, c2_33245, m3_33248, x_33246, e_33261, y_33247);
(void)f4013(listed({listed({Value((-0.4)), Value(0.95)}), listed({Value(0.5), Value(0.84)}), listed({Value(0.4), Value(0.46)}), listed({Value((-0.3)), Value(0.42)}), listed({Value((-0.4)), Value(0.95)})}), 0.026, g_33263, tone3_33250, c2_33245, m3_33248, x_33246, e_33261, y_33247);
{ double i_33276 = 1.0;
for (; (i_33276 < 7.0); (i_33276 = (i_33276 + 1.0))) {
{
double u_33277 = (i_33276 / 7.0);
(void)f4013(listed({listed({Value(((-0.4) + (0.9 * u_33277))), Value((0.95 - (0.11 * u_33277)))}), listed({Value(((-0.3) + (0.7 * u_33277))), Value((0.42 + (0.04 * u_33277)))})}), 0.011, g_33263, tone3_33250, c2_33245, m3_33248, x_33246, e_33261, y_33247);
}
} }
for (Walk t65605(listed({Value(0.3), Value(0.62)})); t65605.next();) { Value v_33278 = t65605.now();
(void)f4013(listed({listed({Value(((-0.3) - (0.1 * num(v_33278)))), Value((0.42 + (0.53 * num(v_33278))))}), listed({Value((0.4 + (0.1 * num(v_33278)))), Value((0.46 + (0.38 * num(v_33278))))})}), 0.011, g_33263, tone3_33250, c2_33245, m3_33248, x_33246, e_33261, y_33247);
}
(void)f4013(listed({listed({Value((-0.4)), Value(0.95)}), listed({Value((-0.55)), Value(1.02)})}), 0.04, TX(2453), tone3_33250, c2_33245, m3_33248, x_33246, e_33261, y_33247);
for (Walk t65606(listed({Value((-0.36)), Value(0.4)})); t65606.next();) { Value a2_33279 = t65606.now();
{
(void)({ const Value t65608 = ({ const Value t65607[] = {TX(2454)}; call(tone3_33250, undefined, t65607, uint32_t(1)); }); set(c2_33245, NM(49), t65608, SITE(40691)); t65608; });
(void)({ const Value t65609 = c2_33245; invoke(t65609, NM(141), SITE(40692), nullptr, uint32_t(0)); });
(void)({ const Value t65610 = c2_33245; ({ const Value t65611[] = {add(x_33246, Value((num(a2_33279) * e_33261))), Value((num(y_33247) - (0.07 * num(m3_33248)))), Value((0.07 * num(m3_33248))), Value(0.0), Value(G.TAU56_3318)}; invoke(t65610, NM(158), SITE(40693), t65611, uint32_t(5)); }); });
(void)({ const Value t65612 = c2_33245; invoke(t65612, NM(143), SITE(40694), nullptr, uint32_t(0)); });
}
}
}
} else {
if (equal(get(q2_33249, NM(117), SITE(40695)), TX(2455))) {
{
double e_33280 = (num(get(o_33253, NM(96), SITE(40696))) * num(m3_33248));
(void)f4015((-0.72), 0.3, 0.16, 0.82, TX(2456), tone3_33250, c2_33245, x_33246, e_33280, y_33247, m3_33248, line8_33251);
(void)f4015(0.3, 0.78, 0.16, 0.5, TX(2456), tone3_33250, c2_33245, x_33246, e_33280, y_33247, m3_33248, line8_33251);
(void)f4015((-0.72), 0.78, 0.1, 0.18, TX(2457), tone3_33250, c2_33245, x_33246, e_33280, y_33247, m3_33248, line8_33251);
(void)f4015(0.62, 0.72, 0.5, 1.02, TX(2458), tone3_33250, c2_33245, x_33246, e_33280, y_33247, m3_33248, line8_33251);
(void)({ double t65615 = (num(x_33246) - (0.12 * e_33280)); double t65616 = (num(y_33247) - (0.4 * num(m3_33248))); f486(c2_33245, Value(t65615), Value(t65616), m3_33248, ({ Obj* t65613 = object(10); copyInto(t65613, get(G.CLOTH6_3323, NM(1639), SITE(40697))); t65613->put(NM(112), TX(2459)); t65613->put(NM(95), TX(857)); t65613->put(NM(263), tone3_33250); t65613->put(NM(96), get(o_33253, NM(96), SITE(40698))); t65613->put(NM(204), line8_33251); t65613->put(NM(105), time_33252); t65613->put(NM(1), Value(9.0)); t65613->put(NM(125), Value(1.0)); t65613->put(NM(126), ({ const Value t65614[] = {TX(2459)}; call(tone3_33250, undefined, t65614, uint32_t(1)); })); Value{t65613}; })); });
for (Walk t65617(listed({Value((-0.5)), Value(0.5)})); t65617.next();) { Value a2_33287 = t65617.now();
{
(void)({ const Value t65619 = ({ const Value t65618[] = {TX(2460)}; call(tone3_33250, undefined, t65618, uint32_t(1)); }); set(c2_33245, NM(49), t65619, SITE(40699)); t65619; });
(void)({ const Value t65620 = c2_33245; invoke(t65620, NM(141), SITE(40700), nullptr, uint32_t(0)); });
(void)({ const Value t65621 = c2_33245; ({ const Value t65622[] = {add(x_33246, Value((num(a2_33287) * e_33280))), Value((num(y_33247) - (0.15 * num(m3_33248)))), Value((0.15 * num(m3_33248))), Value(0.0), Value(G.TAU56_3318)}; invoke(t65621, NM(158), SITE(40701), t65622, uint32_t(5)); }); });
(void)({ const Value t65623 = c2_33245; invoke(t65623, NM(143), SITE(40702), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t65624 = glue({TX(2461), Value((0.35 + (0.65 * double((std::sin((num(time_33252) * 7.0)) > 0.0))))), TX(76)}); set(c2_33245, NM(49), t65624, SITE(40703)); t65624; });
(void)({ const Value t65625 = c2_33245; invoke(t65625, NM(141), SITE(40704), nullptr, uint32_t(0)); });
(void)({ const Value t65626 = c2_33245; ({ const Value t65627[] = {Value((num(x_33246) - (0.62 * e_33280))), Value((num(y_33247) - (0.92 * num(m3_33248)))), Value((0.07 * num(m3_33248))), Value(0.0), Value(G.TAU56_3318)}; invoke(t65626, NM(158), SITE(40705), t65627, uint32_t(5)); }); });
(void)({ const Value t65628 = c2_33245; invoke(t65628, NM(143), SITE(40706), nullptr, uint32_t(0)); });
(void)f4015(0.78, 0.92, 0.02, 0.2, TX(2462), tone3_33250, c2_33245, x_33246, e_33280, y_33247, m3_33248, line8_33251);
}
} else {
{
Value w_33288 = ({ const Value t65630 = ({ Value t65629 = G.CLOTH6_3323; element(t65629, get(q2_33249, NM(117), SITE(40707))); }); truthy(t65630) ? t65630 : get(G.CLOTH6_3323, NM(1715), SITE(40708)); });
(void)f486(c2_33245, x_33246, y_33247, m3_33248, ({ Obj* t65631 = object(12); copyInto(t65631, w_33288); t65631->put(NM(1), get(q2_33249, NM(1), SITE(40709))); t65631->put(NM(95), ({ const Value t65632 = get(q2_33249, NM(95), SITE(40710)); truthy(t65632) ? t65632 : (truthy(get(q2_33249, NM(24), SITE(40711))) ? TX(50) : TX(51)); })); t65631->put(NM(263), tone3_33250); t65631->put(NM(96), get(o_33253, NM(96), SITE(40712))); t65631->put(NM(93), get(q2_33249, NM(93), SITE(40713))); t65631->put(NM(311), ({ const Value t65633 = get(q2_33249, NM(311), SITE(40714)); !truthy(t65633) ? t65633 : Value(!equal(get(q2_33249, NM(117), SITE(40715)), TX(2463))); })); t65631->put(NM(105), time_33252); t65631->put(NM(204), line8_33251); t65631->put(NM(117), ({ const Value t65634 = get(w_33288, NM(117), SITE(40716)); truthy(t65634) ? t65634 : Value(1.0); })); copyInto(t65631, (truthy(({ const Value t65636 = get(q2_33249, NM(24), SITE(40717)); !truthy(t65636) ? t65636 : Value(({ Value t65635 = get(q2_33249, NM(93), SITE(40718)); !equal(t65635, ({ 0.0; undefined; })); })); })) ? made(SHAPE(609), {Value(1.0), made(SHAPE(79), {listed({Value(0.34), Value((0.1 + (0.16 * std::sin((num(time_33252) * 9.0)))))}), listed({Value((-0.2)), Value(((-0.2) + (0.1 * std::sin(((num(time_33252) * 9.0) + 1.0)))))})})}) : Value(0.0))); t65631->put(NM(10), (equal(get(q2_33249, NM(117), SITE(40719)), TX(2464)) ? TX(925) : ({ 0.0; undefined; }))); Value{t65631}; }));
if (equal(get(q2_33249, NM(117), SITE(40720)), TX(2465))) {
{
double e_33289 = (num(get(o_33253, NM(96), SITE(40721))) * num(m3_33248)); Value g_33290 = ({ const Value t65637[] = {TX(416)}; call(tone3_33250, undefined, t65637, uint32_t(1)); });
(void)({ const Value t65638 = g_33290; set(c2_33245, NM(49), t65638, SITE(40722)); t65638; });
(void)({ const Value t65639 = c2_33245; invoke(t65639, NM(141), SITE(40723), nullptr, uint32_t(0)); });
(void)({ const Value t65640 = c2_33245; ({ const Value t65641[] = {add(x_33246, Value((0.3 * e_33289))), Value((num(y_33247) - (1.06 * num(m3_33248))))}; invoke(t65640, NM(148), SITE(40724), t65641, uint32_t(2)); }); });
(void)({ const Value t65642 = c2_33245; ({ const Value t65643[] = {add(x_33246, Value((0.46 * e_33289))), Value((num(y_33247) - (1.06 * num(m3_33248))))}; invoke(t65642, NM(147), SITE(40725), t65643, uint32_t(2)); }); });
(void)({ const Value t65644 = c2_33245; ({ const Value t65645[] = {add(x_33246, Value((0.42 * e_33289))), Value((num(y_33247) - (1.24 * num(m3_33248))))}; invoke(t65644, NM(147), SITE(40726), t65645, uint32_t(2)); }); });
(void)({ const Value t65646 = c2_33245; ({ const Value t65647[] = {add(x_33246, Value((0.34 * e_33289))), Value((num(y_33247) - (1.24 * num(m3_33248))))}; invoke(t65646, NM(147), SITE(40727), t65647, uint32_t(2)); }); });
(void)({ const Value t65648 = c2_33245; invoke(t65648, NM(146), SITE(40728), nullptr, uint32_t(0)); });
(void)({ const Value t65649 = c2_33245; invoke(t65649, NM(143), SITE(40729), nullptr, uint32_t(0)); });
for (Walk t65650(listed({listed({Value(0.05), Value(0.98)}), listed({Value(0.12), Value(0.94)})})); t65650.next();) { const Value t65651 = listOf(t65650.now()); Value a2_33291 = element(t65651, 0.0); Value b_33292 = element(t65651, 1.0);
{
(void)({ const Value t65652 = c2_33245; invoke(t65652, NM(141), SITE(40730), nullptr, uint32_t(0)); });
(void)({ const Value t65653 = c2_33245; ({ const Value t65654[] = {add(x_33246, Value((num(a2_33291) * e_33289))), Value((num(y_33247) - (num(b_33292) * num(m3_33248)))), Value((0.042 * num(m3_33248))), Value(0.0), Value(G.TAU56_3318)}; invoke(t65653, NM(158), SITE(40731), t65654, uint32_t(5)); }); });
(void)({ const Value t65656 = ({ const Value t65655[] = {TX(2466)}; call(tone3_33250, undefined, t65655, uint32_t(1)); }); set(c2_33245, NM(49), t65656, SITE(40732)); t65656; });
(void)({ const Value t65657 = c2_33245; invoke(t65657, NM(143), SITE(40733), nullptr, uint32_t(0)); });
(void)({ const Value t65658 = line8_33251; set(c2_33245, NM(140), t65658, SITE(40734)); t65658; });
(void)({ const double t65659 = 0.7; set(c2_33245, NM(144), Value(t65659), SITE(40735)); t65659; });
(void)({ const Value t65660 = c2_33245; invoke(t65660, NM(145), SITE(40736), nullptr, uint32_t(0)); });
}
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
// V3 105912
Value f4088(Value p_33764, double u_33765, double v_33766, Value b_33758, Value e_33756) { 
return ({ const Value t66644 = b_33758; ({ const Value t66645[] = {Value(({ Value t66646 = element(p_33764, 0.0); (num(t66646) - num(element(e_33756, 0.0))); })), Value(({ Value t66647 = element(p_33764, 1.0); (num(t66647) - num(element(e_33756, 1.0))); })), Value(({ Value t66648 = element(p_33764, 2.0); (num(t66648) - num(element(e_33756, 2.0))); })), Value(u_33765), Value(v_33766)}; invoke(t66644, NM(5), SITE(41299), t66645, uint32_t(5)); }); });
}
// function 108443
Value w4196(const Call& c) { Globals& G = *now_; (void)c;   const Value l_34366 = c.fn->held_()[0]; const Value have2_34368 = c.fn->held_()[1]; const double r_34367 = num(c.fn->held_()[2]);  Value e_34372 = c[0]; 
Box* h4_34373 = box(Value(0.0));
return ({ const Value t67518[] = {({ const Value t67519 = l_34366; ({ const Value t67520[] = {Value(function(w4197, "", 2, {Value(reinterpret_cast<uint64_t>(h4_34373), 0), have2_34368, l_34366, e_34372}, 2))}; invoke(t67519, NM(41), SITE(41827), t67520, uint32_t(1)); }); }), Value(r_34367)}; call(G.blur2_3439, undefined, t67518, uint32_t(2)); });
}
// fine 108661
Value w4235(const Call& c) { Globals& G = *now_; (void)c;   const double k_34556 = num(c.fn->held_()[0]); const double W8_34557 = num(c.fn->held_()[1]); const double H6_34558 = num(c.fn->held_()[2]); const Value top2_34561 = c.fn->held_()[3]; const Value d_34559 = c.fn->held_()[4];  Value x_34582 = c[0]; 
Value v_34583 = ({ const Value t67657[] = {Value(((num(x_34582) * k_34556) + 4.0)), Value(4.0), Value((W8_34557 - 6.0))}; call(G.clamp_25, undefined, t67657, uint32_t(3)); }); double i_34584 = std::floor(num(v_34583));
return ({ const Value t67658[] = {f4236(i_34584, H6_34558, top2_34561, k_34556, d_34559, W8_34557), f4236((i_34584 + 1.0), H6_34558, top2_34561, k_34556, d_34559, W8_34557), Value((num(v_34583) - i_34584))}; call(G.mix_26, undefined, t67658, uint32_t(3)); });
}
// function 108875
Value w4272(const Call& c) { (void)c;   const Value P05_34778 = c.fn->held_()[0];  Value a2_34789 = c[0]; Value i_34790 = c[1]; 
return Value(std::fabs((num(a2_34789) - num(element(P05_34778, i_34790)))));
}
// P14 109133
Value f4337(double t_35107, double x_35108, Value sx_35099, Value r_35097, Value a2_35082) { 
return listed({Value((num(sx_35099) * x_35108)), add(r_35097, Value((num(r_35097) * std::sin(t_35107)))), ({ Value t68759 = get(a2_35082, NM(0), SITE(42483)); add(t68759, Value((num(r_35097) * std::cos(t_35107)))); })});
}
// out_ 109269
Value w4355(const Call& c) { (void)c;     Value a2_35282 = c[0]; Value b_35283 = c[1]; Value d_35284 = c[2]; Value n4_35285 = c[3]; 
Value e_35286 = ({ const Value t68811 = b_35283; ({ const Value t68812[] = {Value(function(w4356, "", 2, {a2_35282}, 2))}; invoke(t68811, NM(41), SITE(42506), t68812, uint32_t(1)); }); }); Value f3_35287 = ({ const Value t68813 = d_35284; ({ const Value t68814[] = {Value(function(w4357, "", 2, {a2_35282}, 2))}; invoke(t68813, NM(41), SITE(42507), t68814, uint32_t(1)); }); });
return Value((({ double t68828 = ({ double t68823 = ({ double t68818 = ({ double t68817 = ({ Value t68815 = element(e_35286, 1.0); (num(t68815) * num(element(f3_35287, 2.0))); }); (t68817 - ({ Value t68816 = element(e_35286, 2.0); (num(t68816) * num(element(f3_35287, 1.0))); })); }); (t68818 * num(element(n4_35285, 0.0))); }); (t68823 + ({ double t68822 = ({ double t68821 = ({ Value t68819 = element(e_35286, 2.0); (num(t68819) * num(element(f3_35287, 0.0))); }); (t68821 - ({ Value t68820 = element(e_35286, 0.0); (num(t68820) * num(element(f3_35287, 2.0))); })); }); (t68822 * num(element(n4_35285, 1.0))); })); }); (t68828 + ({ double t68827 = ({ double t68826 = ({ Value t68824 = element(e_35286, 0.0); (num(t68824) * num(element(f3_35287, 1.0))); }); (t68826 - ({ Value t68825 = element(e_35286, 1.0); (num(t68825) * num(element(f3_35287, 0.0))); })); }); (t68827 * num(element(n4_35285, 2.0))); })); }) >= 0.0));
}
// fend 112986
Value f4443(Value P14_35679) { Globals& G = *now_; 
Value d_35680 = ({ const Value t69820[] = {listed({Value(68.0), Value(150.0), Value(2.0)}), listed({Value(116.0), Value(150.0), Value(4.0)}), listed({Value(116.0), Value(176.0), Value(12.0)}), listed({Value(74.0), Value(184.0), Value(8.0)})}; call(G.pp_3450, undefined, t69820, uint32_t(4)); });
(void)({ const Value t69821 = P14_35679; ({ const Value t69822[] = {d_35680, TX(1437)}; invoke(t69821, NM(76), SITE(42940), t69822, uint32_t(2)); }); });
(void)({ const Value t69823 = P14_35679; ({ const Value t69824[] = {d_35680, Value(150.0), Value(184.0), listed({listed({Value(0.0), G.SH_3459, Value(0.45)}), listed({Value(0.5), G.SH_3459, Value(0.05)}), listed({Value(1.0), TX(1558), Value(0.22)})})}; invoke(t69823, NM(1776), SITE(42941), t69824, uint32_t(4)); }); });
(void)({ const Value t69825 = P14_35679; ({ const Value t69826[] = {d_35680, Value(0.6), TX(2484), Value(0.7)}; invoke(t69825, NM(1775), SITE(42942), t69826, uint32_t(4)); }); });
return undefined;
}
// function 127202
Value w4476(const Call& c) { Globals& G = *now_; (void)c;     Value e_35855 = c[0]; 
return ({ const Value t70207 = G.SPECIAL_3814; ({ const Value t70208[] = {element(e_35855, 1.0)}; invoke(t70207, NM(10), SITE(43144), t70208, uint32_t(1)); }); });
}
// col 132891
Value f4512(Value c2_36044, double a2_36045, Value q2_36025) { if (missing(a2_36045)) a2_36045 = 1.0; 
return glue({TX(75), ({ const Value t70559 = ({ const Value t70557 = q2_36025; ({ const Value t70558[] = {c2_36044}; invoke(t70557, NM(256), SITE(43353), t70558, uint32_t(1)); }); }); ({ const Value t70560[] = {Value(function(w4513, "", 1, {}, 2))}; invoke(t70559, NM(41), SITE(43354), t70560, uint32_t(1)); }); }), TX(25), Value(a2_36045), TX(76)});
}
// tone3 136440
Value f4536(double v_36321, Value light4_36307, Value c2_36315) { 
return ({ const Value t71032 = light4_36307; ({ const Value t71033[] = {({ const Value t71034 = c2_36315; ({ const Value t71035[] = {Value(function(w4537, "", 1, {Value(v_36321)}, 2))}; invoke(t71034, NM(41), SITE(43630), t71035, uint32_t(1)); }); })}; invoke(t71032, NM(237), SITE(43631), t71033, uint32_t(1)); }); });
}
// function 146213
Value w4712(const Call& c) { (void)c;   const Value e_37092 = c.fn->held_()[0];  Value x_37095 = c[0]; 
return Value(!equal(x_37095, e_37092));
}
// you 147941
Value f4798(Value k_37380, Value s2_37368, Value out9_37376) { 
if (!truthy(element(get(s2_37368, NM(57), SITE(45623)), k_37380))) {
(void)({ const Value t73324 = out9_37376; ({ const Value t73325[] = {k_37380}; invoke(t73324, NM(5), SITE(45624), t73325, uint32_t(1)); }); });
}
return undefined;
}
// function 148486
Value w4869(const Call& c) { (void)c;   const Value what_37620 = c.fn->held_()[0];  Value x_37637 = c[0]; 
return Value(equal(get(x_37637, NM(166), SITE(46325)), what_37620));
}
// function 149471
Value w4886(const Call& c) { Globals& G = *now_; (void)c;     Value c2_37691 = c[0]; 
return ({ const Value t74352 = get(get(G.GROUPS2_4440, NM(1970), SITE(46495)), NM(1376), SITE(46496)); ({ const Value t74353[] = {get(c2_37691, NM(92), SITE(46497))}; invoke(t74352, NM(249), SITE(46498), t74353, uint32_t(1)); }); });
}
// function 149929
Value w4929(const Call& c) { (void)c;   const Value car3_37854 = c.fn->held_()[0];  Value x_37866 = c[0]; 
return Value(!equal(x_37866, car3_37854));
}
// work 150254
Value w4960(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_37978 = c.fn->held_()[0];   
(void)f4791(s2_37978, Value(G.WINTERPAY_4452), TX(3467));
(void)({ const Value t75758[] = {s2_37978, ({ const Value t75759[] = {s2_37978, TX(3468), listed({TX(3469), TX(3470), TX(3471)})}; call(G.say2_4410, undefined, t75759, uint32_t(3)); })}; call(G.note_4468, undefined, t75758, uint32_t(2)); });
return undefined;
}
// function 150386
Value w4985(const Call& c) { (void)c;     Value x_38041 = c[0]; 
return ({ const Value t76038 = ({ Value t76034; t76034 = ({ const Value t76035 = get(x_38041, NM(1835), SITE(48254)); if (t76035.none()) goto L76033; lengthOf(t76035, SITE(48255)); }); L76033: t76034; }); !truthy(t76038) ? t76038 : ({ const Value t76036 = regex(TX(3514), ""); ({ const Value t76037[] = {get(x_38041, NM(835), SITE(48256))}; invoke(t76036, NM(196), SITE(48257), t76037, uint32_t(1)); }); }); });
}
// function 150397
Value w5000(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_38012 = c.fn->held_()[0];  Value c2_38062 = c[0]; 
return ({ const Value t76055[] = {s2_38012, ({ Obj* t76056 = object(1); copyInto(t76056, c2_38062); Value{t76056}; })}; call(G.guard_4627, undefined, t76055, uint32_t(2)); });
}
// at 152349
Value w5135(const Call& c) { Globals& G = *now_; (void)c;   const double cut3_38560 = num(c.fn->held_()[0]); const Value a2_38557 = c.fn->held_()[1]; const Value c2_38555 = c.fn->held_()[2]; const Value x_38563 = c.fn->held_()[3]; const double d_38562 = num(c.fn->held_()[4]); const Value ex_38561 = c.fn->held_()[5]; const Value y02_38564 = c.fn->held_()[6]; const Value up6_38559 = c.fn->held_()[7];  Value t_38568 = c[0]; 
if (less(t_38568, Value(cut3_38560), 3)) {
{
Value q2_38571 = ({ const Value t77174 = a2_38557; ({ const Value t77175[] = {t_38568}; invoke(t77174, NM(6), SITE(49036), t77175, uint32_t(1)); }); });
for (Walk t77176(get(q2_38571, NM(2133), SITE(49037))); t77176.next();) { Value m4_38572 = t77176.now();
(void)({ const Value t77177 = get(c2_38555, NM(891), SITE(49038)); set(m4_38572, NM(891), t77177, SITE(49039)); t77177; });
}
return q2_38571;
}
}
double run9_38569 = ({ Value t77180 = ({ const Value t77178[] = {t_38568, Value(0.6), Value(0.75)}; call(G.S16_4697, undefined, t77178, uint32_t(3)); }); (num(t77180) * (1.0 - (0.55 * num(({ const Value t77179[] = {t_38568, Value(1.5), Value(cut3_38560)}; call(G.S16_4697, undefined, t77179, uint32_t(3)); }))))); }); Value m3_38570 = ({ const Value t77181[] = {t_38568, get(c2_38555, NM(891), SITE(49040)), x_38563, Value(d_38562), made(SHAPE(98), {(less(t_38568, Value(0.7), 0) ? TX(3788) : ({ 0.0; undefined; }))})}; call(G.lies2_4704, undefined, t77181, uint32_t(5)); });
if (less(t_38568, Value(0.7), 0)) {
(void)({ const Value t77182[] = {m3_38570, add(ex_38561, Value((d_38562 * 0.12))), add(y02_38564, Value((0.03 * num(({ const Value t77183[] = {Value(Jmin(num(t_38568), 0.6)), Value(0.02)}; call(G.swing2_4685, undefined, t77183, uint32_t(2)); })))))}; call(G.reach5_4700, undefined, t77182, uint32_t(3)); });
} else {
(void)({ const Value t77184[] = {m3_38570, add(ex_38561, Value((d_38562 * 0.5))), Value((G.LIE_4699 + 0.34))}; call(G.reach5_4700, undefined, t77184, uint32_t(3)); });
}
return made(SHAPE(829), {made(SHAPE(241), {up6_38559}), listed({m3_38570}), listed({({ const Value t77185[] = {x_38563, Value(d_38562)}; call(G.board7_4701, undefined, t77185, uint32_t(2)); })}), listed({Value(function(w5136, "", 1, {ex_38561, t_38568, Value(run9_38569), y02_38564}, 2))})});
}
// function 153728
Value w5262(const Call& c) { Globals& G = *now_; (void)c;     Value p3_39028 = c[0]; 
return ({ const Value t78381[] = {p3_39028}; call(G.silencer_1360, undefined, t78381, uint32_t(1)); });
}
// function 154489
Value w5315(const Call& c) { Globals& G = *now_; (void)c;   const Value p3_39177 = c.fn->held_()[0]; const double L3_39174 = num(c.fn->held_()[1]);   
return ({ const Value t78996[] = {p3_39177, Value(L3_39174), TX(3635)}; call(G.spanner_1370, undefined, t78996, uint32_t(3)); });
}
// at 155571
Value w5372(const Call& c) { Globals& G = *now_; (void)c;   const Value r_39335 = c.fn->held_()[0]; const Value y_39336 = c.fn->held_()[1]; const Value X_39334 = c.fn->held_()[2];  Value t_39338 = c[0]; 
Value u_39339 = ({ const Value t79446[] = {t_39338, Value(3.0), Value(4.2)}; call(G.S19_4850, undefined, t79446, uint32_t(3)); }); Value M7_39340 = listed({({ const Value t79447 = r_39335; ({ const Value t79448[] = {t_39338}; invoke(t79447, NM(6), SITE(50207), t79448, uint32_t(1)); }); }), ({ const Value t79449 = y_39336; ({ const Value t79450[] = {t_39338}; invoke(t79449, NM(6), SITE(50208), t79450, uint32_t(1)); }); })});
if (truthy(({ const Value t79451[] = {t_39338, Value(3.0), Value(4.2)}; call(G.on6_4851, undefined, t79451, uint32_t(3)); }))) {
(void)({ Value t79454 = element(M7_39340, 0.0); Value t79455 = ({ const Value t79452[] = {add(X_39334, Value(0.75)), add(X_39334, Value(1.0)), u_39339}; call(G.mix25_4845, undefined, t79452, uint32_t(3)); }); Value t79456 = ({ const Value t79453[] = {Value(1.0), Value(0.95), u_39339}; call(G.mix25_4845, undefined, t79453, uint32_t(3)); }); f5118(t79454, t79455, t79456, made(SHAPE(836), {Value(1.0)})); });
}
if (truthy(({ const Value t79457[] = {t_39338, Value(4.2), Value(10.6)}; call(G.on6_4851, undefined, t79457, uint32_t(3)); }))) {
(void)({ Value t79458 = element(M7_39340, 0.0); Value t79459 = add(X_39334, Value(1.02)); f5118(t79458, t79459, Value(0.95), made(SHAPE(836), {Value(1.0)})); });
}
if (truthy(({ const Value t79460[] = {t_39338, Value(10.7), Value(12.4)}; call(G.on6_4851, undefined, t79460, uint32_t(3)); }))) {
{
(void)({ const Value t79461 = TX(1007); set(element(M7_39340, 1.0), NM(95), t79461, SITE(50209)); t79461; });
(void)({ Value t79463 = element(M7_39340, 1.0); ({ const double t79462 = (num(t_39338) - 10.7); set(t79463, NM(104), Value(t79462), SITE(50210)); t79462; }); });
}
} else {
if (less(t_39338, Value(12.4), 1)) {
(void)({ const Value t79464 = TX(979); set(element(M7_39340, 1.0), NM(95), t79464, SITE(50211)); t79464; });
}
}
return made(SHAPE(866), {Value(1.0), M7_39340, listed({Value(function(w5373, "", 1, {X_39334}, 2))}), listed({Value(function(w5375, "", 1, {t_39338, X_39334, u_39339}, 2))})});
}
// at 156378
Value w5569(const Call& c) { Globals& G = *now_; (void)c;   const Value hx7_40011 = c.fn->held_()[0]; const double fl_40016 = num(c.fn->held_()[1]); const Value hy2_40012 = c.fn->held_()[2]; const double R3_40013 = num(c.fn->held_()[3]); const Value c2_40006 = c.fn->held_()[4]; const Value mx_40014 = c.fn->held_()[5]; const Value pose3_40015 = c.fn->held_()[6]; const Value up6_40010 = c.fn->held_()[7]; const Value n3_40008 = c.fn->held_()[8]; const Value w_40009 = c.fn->held_()[9]; const Value G15_40007 = c.fn->held_()[10];  Value t_40017 = c[0]; 
double cal_40018 = ({ Value t80716 = ({ const Value t80714[] = {t_40017, Value(0.7), Value(1.25)}; call(G.S21_4908, undefined, t80714, uint32_t(3)); }); (num(t80716) * (1.0 - num(({ const Value t80715[] = {t_40017, Value(2.9), Value(3.3)}; call(G.S21_4908, undefined, t80715, uint32_t(3)); })))); }); Value old3_40019 = ({ const Value t80717[] = {t_40017, Value(1.4), Value(1.95)}; call(G.S21_4908, undefined, t80717, uint32_t(3)); }); Value put6_40020 = ({ const Value t80718[] = {t_40017, Value(2.1), Value(2.7)}; call(G.S21_4908, undefined, t80718, uint32_t(3)); }); Value ox_40021 = ({ const Value t80719[] = {hx7_40011, Value(fl_40016), old3_40019}; call(G.mix27_4904, undefined, t80719, uint32_t(3)); }); Value oy_40022 = ({ const Value t80720[] = {hy2_40012, Value((0.03 + R3_40013)), Value(Jpow(num(({ const Value t80721[] = {Value(((num(t_40017) - 1.4) / 0.53))}; call(G.clamp40_4905, undefined, t80721, uint32_t(1)); })), 2.0))}; call(G.mix27_4904, undefined, t80720, uint32_t(3)); }); Value m3_40023 = ({ Value t80722 = get(c2_40006, NM(891), SITE(51055)); Value t80723 = listed({listed({Value(0.0), mx_40014, pose3_40015, made(SHAPE(98), {TX(3788)})}), listed({Value(0.7), mx_40014, TX(3790)}), listed({Value(3.35), mx_40014, pose3_40015, made(SHAPE(98), {(equal(get(c2_40006, NM(891), SITE(51056)), TX(2787)) ? TX(2938) : TX(3788))})}), listed({Value(4.4), mx_40014, TX(3790)})}); f5117(t_40017, t80722, t80723, made(SHAPE(177), {Value((-1.0))})); });
if (truthy(({ const bool t80725 = less(t_40017, Value(0.7), 0); t80725 ? Value(t80725) : ({ const Value t80724[] = {t_40017, Value(3.35), Value(4.4)}; call(G.on8_4909, undefined, t80724, uint32_t(3)); }); }))) {
(void)({ Value t80728 = add(hx7_40011, Value(0.1)); f5118(m3_40023, t80728, ({ Value t80727 = add(hy2_40012, Value(0.1)); add(t80727, Value((0.04 * num(({ const Value t80726[] = {(equal(get(c2_40006, NM(891), SITE(51057)), TX(2787)) ? Value(Jmin(num(t_40017), 4.05)) : t_40017), Value((less(t_40017, Value(0.7), 0) ? 0.02 : 3.36))}; call(G.swing2_4685, undefined, t80726, uint32_t(2)); }))))); }), undefined); });
} else {
if (less(t_40017, Value(1.3), 0)) {
(void)({ double t80729 = (num(hx7_40011) - 0.02); f5118(m3_40023, Value(t80729), add(add(hy2_40012, Value(0.12)), Value((cal_40018 * 0.1))), undefined); });
} else {
if (less(t_40017, Value(2.05), 0)) {
(void)({ double t80731 = ({ Value t80730 = add(ox_40021, Value((R3_40013 * 0.8))); Jmax(num(t80730), (num(mx_40014) - 0.72)); }); f5118(m3_40023, Value(t80731), Value(Jmax(num(oy_40022), 0.4)), made(SHAPE(836), {Value(1.0)})); });
} else {
if (less(t_40017, Value(2.75), 0)) {
(void)({ Value t80734 = ({ const Value t80732[] = {Value((num(mx_40014) - 0.3)), add(hx7_40011, Value((R3_40013 * 0.8))), put6_40020}; call(G.mix27_4904, undefined, t80732, uint32_t(3)); }); Value t80735 = ({ const Value t80733[] = {Value(0.55), hy2_40012, put6_40020}; call(G.mix27_4904, undefined, t80733, uint32_t(3)); }); f5118(m3_40023, t80734, t80735, made(SHAPE(836), {Value(1.0)})); });
} else {
(void)({ Value t80736 = add(hx7_40011, Value(R3_40013)); f5118(m3_40023, t80736, add(hy2_40012, Value(0.05)), undefined); });
}
}
}
}
return made(SHAPE(942), {made(SHAPE(943), {up6_40010, listed({n3_40008}), ({ Obj* t80737 = object(1); { const Name k_ = nameOf(n3_40008); t80737->put(k_, made(SHAPE(944), {Value(cal_40018), Value(((less(t_40017, Value(1.4), 0) || less(t_40017, Value(2.68), 1)) ? 1.0 : 0.0)), Value(less(t_40017, Value(2.0), 1))})); } Value{t80737}; })}), up6_40010, up6_40010, listed({m3_40023}), Value(array()), listed({Value(function(w5570, "", 1, {t_40017, old3_40019, Value(fl_40016), Value(R3_40013), ox_40021, oy_40022, mx_40014, hx7_40011, put6_40020, hy2_40012, w_40009, G15_40007, n3_40008, c2_40006}, 2))})});
}
// function 161861
Value w5778(const Call& c) { (void)c;   const Value P14_40853 = c.fn->held_()[0]; Box* t_40855 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  const Value t82216 = listOf(c[0]); Value a2_40863 = element(t82216, 0.0); Value x_40864 = element(t82216, 1.0); Value i_40865 = c[1]; 
return ({ const Value t82217 = get(P14_40853, NM(2065), SITE(52094)); ({ const Value t82218[] = {listed({add(t_40855->v, a2_40863), TX(975), Value((1.0 - (Jmod(num(i_40865), 2.0) * 2.0))), Value((0.3 + (num(x_40864) * 0.05))), Value(0.9)})}; invoke(t82217, NM(5), SITE(52095), t82218, uint32_t(1)); }); });
}
// function 163690
Value w5786(const Call& c) { (void)c;   const Value f3_40905 = c.fn->held_()[0]; const Value o_40904 = c.fn->held_()[1]; const Value old3_40909 = c.fn->held_()[2]; const double sway_40914 = num(c.fn->held_()[3]);  Value p3_40926 = c[0]; 
return ({ const Value t82400 = p3_40926; ({ const Value t82401[] = {Value(0.0), Value(0.0), Value(function(w5787, "", 1, {f3_40905, o_40904}, 2)), Value((({ double t82403 = (-num(({ const Value t82402 = get(o_40904, NM(578), SITE(52262)); truthy(t82402) ? t82402 : Value(0.0); }))); (t82403 - (0.05 * num(old3_40909))); }) + sway_40914)), Value(0.245), Value(0.245)}; invoke(t82400, NM(410), SITE(52263), t82401, uint32_t(6)); }); });
}
// function 169104
Value w5873(const Call& c) { Globals& G = *now_; (void)c;   const Value own8_41164 = c.fn->held_()[0]; const Value used_41165 = c.fn->held_()[1];  const Value t83456 = listOf(c[0]); Value a2_41171 = element(t83456, 0.0); Value q2_41172 = element(t83456, 1.0); 
return listed({a2_41171, (isIn(a2_41171, own8_41164) ? element(own8_41164, a2_41171) : ({ const Value t83460 = ({ const Value t83458 = ({ const Value t83457[] = {q2_41172}; call(G.codes_4353, undefined, t83457, uint32_t(1)); }); ({ const Value t83459[] = {Value(function(w5874, "", 1, {used_41165}, 2))}; invoke(t83458, NM(4), SITE(53339), t83459, uint32_t(1)); }); }); invoke(t83460, NM(42), SITE(53340), nullptr, uint32_t(0)); }))});
}
// look7 200
Value w5930(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value g_41321 = c.fn->held_()[0]; const Value s2_41322 = c.fn->held_()[1]; const Value t_41311 = c.fn->held_()[2]; Box* look7_41323 = reinterpret_cast<Box*>(c.fn->held_()[3].b);   
Value done2_41324 = Value(true);
{ try {
(void)(done2_41324 = ({ const Value t84450 = ({ const Value t84446 = g_41321; invoke(t84446, NM(2427), SITE(54458), nullptr, uint32_t(0)); }); truthy(t84450) ? t84450 : Value(({ Value t84449 = ({ const Value t84447 = g_41321; ({ const Value t84448[] = {s2_41322, get(g_41321, NM(2416), SITE(54459))}; invoke(t84447, NM(2417), SITE(54460), t84448, uint32_t(2)); }); }); equal(t84449, get(g_41321, NM(2418), SITE(54461))); })); }));
}
 catch (Thrown& t84445) { (void)t84445; 
} }
double d_41325 = (num(call(G.now_7, undefined, nullptr, uint32_t(0))) - num(t_41311));
if (truthy(({ const Value t84451 = done2_41324; truthy(t84451) ? t84451 : Value((d_41325 > 120.0)); }))) {
{
(void)({ const bool t84452 = false; set(self, NM(717), Value(t84452), SITE(54462)); t84452; });
(void)({ const Value t84453 = get(self, NM(2383), SITE(54463)); ({ const Value t84454[] = {Value(d_41325)}; invoke(t84453, NM(5), SITE(54464), t84454, uint32_t(1)); }); });
{ try {
(void)({ const Value t84456 = g_41321; ({ const Value t84457[] = {s2_41322}; invoke(t84456, NM(2419), SITE(54465), t84457, uint32_t(1)); }); });
}
 catch (Thrown& t84455) { (void)t84455; 
} }
}
} else {
(void)({ const Value t84458[] = {look7_41323->v, Value(1.0)}; call(global(NM(1012), SITE(54466)), undefined, t84458, uint32_t(2)); });
}
return undefined;
}
// set 1137
Value w6023(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value mode_41868 = c[0]; Value car3_41869 = c[1]; 
if (!looseEqual(mode_41868, null)) {
(void)({ const double t85541 = num(mode_41868); set(self, NM(1001), Value(t85541), SITE(55379)); t85541; });
}
(void)({ const Value t85544 = (equal(get(self, NM(1001), SITE(55383)), Value(1.0)) ? G.US_105 : (truthy(({ const bool t85543 = equal(get(self, NM(1001), SITE(55382)), Value(2.0)); !t85543 ? Value(t85543) : car3_41869; })) ? ({ const Value t85542[] = {get(car3_41869, NM(451), SITE(55380)), get(car3_41869, NM(374), SITE(55381))}; call(G.own_106, undefined, t85542, uint32_t(2)); }) : G.METRIC_104)); set(self, NM(529), t85544, SITE(55384)); t85544; });
(void)({ const Value t85545 = get(get(self, NM(529), SITE(55387)), NM(881), SITE(55388)); const Value t85546 = listOf(t85545); ({ const Value t85547 = element(t85546, 0.0); set(self, NM(117), t85547, SITE(55385)); t85547; }); ({ const Value t85548 = element(t85546, 1.0); set(self, NM(97), t85548, SITE(55386)); t85548; }); t85545; });
return undefined;
}
// plan 1586
Value w6068(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t86002 = get(self, NM(64), SITE(55846)); needObject(t86002); Value w_42004 = get(t86002, NM(30), SITE(55847)); Value h4_42005 = get(t86002, NM(167), SITE(55848)); double cols_42006 = Jmax(1.0, Jmin(4.0, std::floor((num(w_42004) / 158.0)))); Value items_42007 = ({ const Value t86003 = get(self, NM(201), SITE(55849)); ({ const Value t86004[] = {Value(function(w6069, "", 1, {}, 2))}; invoke(t86003, NM(452), SITE(55850), t86004, uint32_t(1)); }); });
Value total2_42008 = ({ const Value t86005 = items_42007; ({ const Value t86006[] = {Value(function(w6071, "", 2, {}, 2)), Value(0.0)}; invoke(t86005, NM(478), SITE(55851), t86006, uint32_t(2)); }); });
Box* row7_42009 = box(Value(Jmin(40.0, (num(h4_42005) / (num(total2_42008) / cols_42006))))); Value out9_42010 = undefined;
{ for (; less(row7_42009->v, Value(22.0), 1); (void)(row7_42009->v = Value((num(row7_42009->v) - 0.5)))) {
{
double fit3_42016 = (num(h4_42005) / num(row7_42009->v));
double col_42017 = 0.0; double y_42018 = 0.0;
(void)(out9_42010 = Value(array()));
for (Walk t86008(items_42007); t86008.next();) { Value it_42019 = t86008.now();
{
double k_42020 = (truthy(get(it_42019, NM(97), SITE(55852))) ? 0.72 : 1.0);
if ((({ double t86009 = (y_42018 + k_42020); (t86009 + (truthy(get(it_42019, NM(97), SITE(55853))) ? 1.0 : 0.0)); }) > (fit3_42016 + 0.02))) {
{
(col_42017 = (col_42017 + 1.0));
(void)(y_42018 = 0.0);
}
}
if ((col_42017 >= cols_42006)) {
break;
}
(void)({ const Value t86010 = out9_42010; ({ const Value t86011[] = {({ Obj* t86012 = object(3); copyInto(t86012, it_42019); t86012->put(NM(156), Value(col_42017)); t86012->put(NM(33), Value(({ double t86013 = y_42018; (t86013 * num(row7_42009->v)); }))); Value{t86012}; })}; invoke(t86010, NM(5), SITE(55854), t86011, uint32_t(1)); }); });
(void)(y_42018 = (y_42018 + k_42020));
}
}
if (({ Value t86014 = lengthOf(out9_42010, SITE(55855)); equal(t86014, lengthOf(items_42007, SITE(55856))); })) {
break;
}
}
} }
if (({ Value t86018 = ({ Value t86016; t86016 = ({ const Value t86017 = out9_42010; if (t86017.none()) goto L86015; lengthOf(t86017, SITE(55857)); }); L86015: t86016; }); !equal(t86018, lengthOf(items_42007, SITE(55858))); })) {
{
Value l_42021 = ({ const Value t86019 = items_42007; ({ const Value t86020[] = {Value(function(w6072, "", 1, {}, 2))}; invoke(t86019, NM(4), SITE(55859), t86020, uint32_t(1)); }); });
double n3_42022 = Jmax(1.0, std::floor((num(w_42004) / 112.0))); double room8_42023 = (n3_42022 * Jmax(1.0, std::floor((num(h4_42005) / 19.0))));
if (less(lengthOf(l_42021, SITE(55860)), Value(room8_42023), 1)) {
{
Value twice_42026 = ({ const Value t86023 = ({ const Value t86021 = l_42021; ({ const Value t86022[] = {Value(function(w6073, "", 1, {self}, 2))}; invoke(t86021, NM(4), SITE(55861), t86022, uint32_t(1)); }); }); ({ const Value t86024[] = {Value(0.0), Value((num(lengthOf(l_42021, SITE(55862))) - room8_42023))}; invoke(t86023, NM(197), SITE(55863), t86024, uint32_t(2)); }); });
(void)(l_42021 = ({ const Value t86027 = ({ const Value t86025 = l_42021; ({ const Value t86026[] = {Value(function(w6074, "", 1, {twice_42026}, 2))}; invoke(t86025, NM(4), SITE(55864), t86026, uint32_t(1)); }); }); ({ const Value t86028[] = {Value(0.0), Value(room8_42023)}; invoke(t86027, NM(197), SITE(55865), t86028, uint32_t(2)); }); }));
}
}
double rows3_42024 = std::ceil((num(lengthOf(l_42021, SITE(55866))) / n3_42022));
(void)(row7_42009->v = Value((num(h4_42005) / rows3_42024)));
return made(SHAPE(1078), {Value(n3_42022), Value((num(w_42004) / n3_42022)), row7_42009->v, ({ const Value t86029 = l_42021; ({ const Value t86030[] = {Value(function(w6075, "", 2, {Value(rows3_42024), Value(reinterpret_cast<uint64_t>(row7_42009), 0)}, 2))}; invoke(t86029, NM(41), SITE(55867), t86030, uint32_t(1)); }); })});
}
}
return made(SHAPE(1078), {Value(cols_42006), Value((num(w_42004) / cols_42006)), row7_42009->v, out9_42010});
}
// pos 1646
double f6078(Value q2_42069, Value low9_42056, Value top2_42053, double W8_42061) { Globals& G = *now_; 
return (num(({ const Value t86101[] = {Value(({ double t86102 = (num(q2_42069) - num(low9_42056)); (t86102 / (num(top2_42053) - num(low9_42056))); }))}; call(G.clamp2_118, undefined, t86101, uint32_t(1)); })) * W8_42061);
}
// function 2045
Value w6144(const Call& c) { Globals& G = *now_; (void)c;   const Value shiftAt_42323 = c.fn->held_()[0]; const Value red_42330 = c.fn->held_()[1]; const Value ratios_42322 = c.fn->held_()[2]; const Value x_42325 = c.fn->held_()[3]; Box* from3_42336 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const double vmax_42332 = num(c.fn->held_()[5]); const Value w_42326 = c.fn->held_()[6]; const Value h4_42327 = c.fn->held_()[7]; const double foot7_42329 = num(c.fn->held_()[8]);  Value k_42342 = c[0]; Value g_42343 = c[1]; 
Value r12_42344 = ({ const Value t86655 = element(shiftAt_42323, g_42343); !t86655.none() ? t86655 : red_42330; }); double r0_42345 = (truthy(g_42343) ? ({ double t86657 = (num(({ const Value t86656 = element(shiftAt_42323, (num(g_42343) - 1.0)); !t86656.none() ? t86656 : red_42330; })) * num(k_42342)); (t86657 / num(element(ratios_42322, (num(g_42343) - 1.0)))); }) : 0.0); Value a2_42346 = listed({Value(f6142(f6141(Value(r0_42345), k_42342), vmax_42332, w_42326)), Value(f6143(Value(r0_42345), h4_42327, foot7_42329, red_42330))}); Value b_42347 = listed({Value(f6142(f6141(r12_42344, k_42342), vmax_42332, w_42326)), Value(f6143(r12_42344, h4_42327, foot7_42329, red_42330))});
(void)({ const Value t86658 = get(G.C_114, NM(59), SITE(56407)); set(x_42325, NM(140), t86658, SITE(56408)); t86658; });
(void)({ const double t86659 = 1.8; set(x_42325, NM(144), Value(t86659), SITE(56409)); t86659; });
(void)({ const Value t86660 = x_42325; invoke(t86660, NM(141), SITE(56410), nullptr, uint32_t(0)); });
if (truthy(g_42343)) {
{
(void)({ const Value t86661 = x_42325; ({ const Value t86662[] = {Value(f6142(num(from3_42336->v), vmax_42332, w_42326)), Value(f6143(({ const Value t86663 = element(shiftAt_42323, (num(g_42343) - 1.0)); !t86663.none() ? t86663 : red_42330; }), h4_42327, foot7_42329, red_42330))}; invoke(t86661, NM(148), SITE(56411), t86662, uint32_t(2)); }); });
(void)({ const Value t86664 = x_42325; ({ Arr* t86665 = array(1); spread(t86665, a2_42346); const Value t86665r = invoke(t86664, NM(147), SITE(56412), t86665->a, uint32_t(t86665->n)); keep(t86665); t86665r; }); });
}
} else {
(void)({ const Value t86666 = x_42325; ({ Arr* t86667 = array(1); spread(t86667, a2_42346); const Value t86667r = invoke(t86666, NM(148), SITE(56413), t86667->a, uint32_t(t86667->n)); keep(t86667); t86667r; }); });
}
(void)({ const Value t86668 = x_42325; ({ Arr* t86669 = array(1); spread(t86669, b_42347); const Value t86669r = invoke(t86668, NM(147), SITE(56414), t86669->a, uint32_t(t86669->n)); keep(t86669); t86669r; }); });
(void)({ const Value t86670 = x_42325; invoke(t86670, NM(145), SITE(56415), nullptr, uint32_t(0)); });
(void)(from3_42336->v = Value(f6141(r12_42344, k_42342)));
(void)({ const Value t86671[] = {x_42325, Value(toStr(add(g_42343, Value(1.0)))), Value(((num(({ Value t86672 = element(a2_42346, 0.0); add(t86672, element(b_42347, 0.0)); })) / 2.0) + 6.0)), Value(((num(({ Value t86673 = element(a2_42346, 1.0); add(t86673, element(b_42347, 1.0)); })) / 2.0) + 12.0)), Value(13.0), get(G.C_114, NM(60), SITE(56416)), TX(35), Value(600.0)}; call(G.label_134, undefined, t86671, uint32_t(8)); });
return undefined;
}
// live 2297
Value w6172(const Call& c) { (void)c;   const Value press3_42355 = c.fn->held_()[0]; const Value oilP2_42351 = c.fn->held_()[1]; const Value water5_42353 = c.fn->held_()[2]; const Value fuel2_42354 = c.fn->held_()[3]; const Value clamp52_42350 = c.fn->held_()[4]; const Value TALL9_42362 = c.fn->held_()[5]; const Value num22_42357 = c.fn->held_()[6]; const Value clk2_42348 = c.fn->held_()[7]; const Value U2_42359 = c.fn->held_()[8];  Value p_42513 = c[0]; Value S37_42514 = c[1]; Value D9_42515 = c[2]; Value v_42516 = c[3]; 
Value t_42517 = get(v_42516, NM(104), SITE(56643));
(void)({ const Value t87042 = listed({({ const Value t87038[] = {t_42517, D9_42515}; call(press3_42355, undefined, t87038, uint32_t(2)); }), ({ const Value t87039[] = {t_42517}; call(oilP2_42351, undefined, t87039, uint32_t(1)); }), ({ const Value t87040[] = {t_42517}; call(water5_42353, undefined, t87040, uint32_t(1)); }), ({ const Value t87041[] = {t_42517, D9_42515}; call(fuel2_42354, undefined, t87041, uint32_t(2)); })}); ({ const Value t87043[] = {Value(function(w6173, "", 2, {clamp52_42350, p_42513}, 2))}; invoke(t87042, NM(12), SITE(56644), t87043, uint32_t(1)); }); });
(void)({ const Value t87044 = p_42513; ({ const Value t87045[] = {get(v_42516, NM(57), SITE(56645)), Value((-68.0)), Value(41.0), Value(15.0), ({ const Value t87046 = v_42516; ({ const Value t87047[] = {TX(4385), TX(5144)}; invoke(t87046, NM(205), SITE(56646), t87047, uint32_t(2)); }); }), ({ Obj* t87048 = object(2); copyInto(t87048, TALL9_42362); t87048->put(NM(2493), Value(20.0)); Value{t87048}; })}; invoke(t87044, NM(2521), SITE(56647), t87045, uint32_t(6)); }); });
(void)({ const Value t87049[] = {p_42513, get(v_42516, NM(881), SITE(56648)), Value(68.0), Value(42.0), Value(19.0), TX(4385), Value(46.0)}; call(num22_42357, undefined, t87049, uint32_t(7)); });
for (Walk t87050(listed({listed({Value(68.0), ({ const Value t87052[] = {Value(((-130.0) + (260.0 * num(f6151(v_42516, f6147(D9_42515), clamp52_42350, U2_42359)))))}; call(clk2_42348, undefined, t87052, uint32_t(1)); })}), listed({Value((-68.0)), ({ const Value t87053 = p_42513; ({ const Value t87054[] = {S37_42514, get(v_42516, NM(28), SITE(56649))}; invoke(t87053, NM(1370), SITE(56650), t87054, uint32_t(2)); }); })})})); t87050.next();) { const Value t87051 = listOf(t87050.now()); Value x_42521 = element(t87051, 0.0); Value w_42522 = element(t87051, 1.0);
{
(void)({ const Value t87055 = p_42513; ({ const Value t87056[] = {x_42521, Value((-12.0)), w_42522, TX(5076), Value(56.0), Value(4.0), TX(5145), Value(0.0)}; invoke(t87055, NM(527), SITE(56651), t87056, uint32_t(8)); }); });
(void)({ const Value t87057 = p_42513; ({ const Value t87058[] = {x_42521, Value((-12.0)), Value(10.0), TX(1521)}; invoke(t87057, NM(215), SITE(56652), t87058, uint32_t(4)); }); });
(void)({ const Value t87059 = p_42513; ({ const Value t87060[] = {x_42521, Value((-12.0)), Value(10.0), Value(1.0), TX(1662)}; invoke(t87059, NM(313), SITE(56653), t87060, uint32_t(5)); }); });
}
}
return undefined;
}
// back 2918
Value w6215(const Call& c) { (void)c; Value self = c.self;  const Value figured_42376 = c.fn->held_()[0]; const Value U2_42359 = c.fn->held_()[1]; const Value clk2_42348 = c.fn->held_()[2];  Value p_42820 = c[0]; Value S37_42821 = c[1]; Value D9_42822 = c[2]; 
Value W8_42823 = TX(5345); Value st4_42824 = made(SHAPE(1080), {Value(0.54), Value(0.13), Value(0.9)});
(void)({ const Value t87917 = p_42820; ({ const Value t87918[] = {row({-192.0, 78.0, -190.0, -16.0, -120.0, -52.0, -44.0, -84.0, 172.0, -88.0, 190.0, -72.0, 192.0, 78.0, 182.0, 90.0, -182.0, 90.0}), row({12.0, 26.0, 40.0, 40.0, 16.0, 16.0, 12.0, 10.0, 10.0}), ({ const Value t87919 = p_42820; ({ const Value t87920[] = {Value(0.0), Value((-88.0)), Value(0.0), Value(90.0), TX(5346), TX(5211), TX(5290)}; invoke(t87919, NM(1044), SITE(57151), t87920, uint32_t(7)); }); }), TX(5054), Value(1.4)}; invoke(t87917, NM(250), SITE(57152), t87918, uint32_t(5)); }); });
(void)({ const Value t87921 = p_42820; ({ const Value t87922[] = {row({-184.0, 72.0, -182.0, -10.0, -116.0, -44.0, -42.0, -76.0, 168.0, -80.0, 182.0, -66.0, 184.0, 72.0, 176.0, 81.0, -176.0, 81.0}), row({9.0, 22.0, 36.0, 36.0, 12.0, 12.0, 9.0, 8.0, 8.0}), TX(5266), TX(5028), Value(1.2)}; invoke(t87921, NM(250), SITE(57153), t87922, uint32_t(5)); }); });
(void)({ const Value t87923[] = {p_42820, Value((-26.0)), Value(0.0), Value(60.0), Value(f6147(D9_42822)), made(SHAPE(1130), {Value((-128.0)), Value(128.0), Value(8.4), st4_42824, listed({Value(0.13), Value(0.08)}), listed({Value(2.2), Value(1.2)}), Value(0.71), Value(0.3)})}; call(figured_42376, undefined, t87923, uint32_t(6)); });
(void)({ const Value t87924 = p_42820; ({ const Value t87925[] = {get(U2_42359, NM(97), SITE(57154)), Value((-26.0)), Value(20.0), Value(6.8), W8_42823}; invoke(t87924, NM(570), SITE(57155), t87925, uint32_t(5)); }); });
(void)({ const Value t87926 = p_42820; ({ const Value t87927[] = {S37_42821, Value(56.0), made(SHAPE(1105), {listed({Value(9.0), Value(5.0), Value(0.0)}), listed({Value(2.4), Value(1.2), Value(0.0)}), listed({W8_42823, W8_42823, W8_42823}), TX(5347)})}; invoke(t87926, NM(2522), SITE(57156), t87927, uint32_t(3)); }); });
(void)({ const Value t87928 = p_42820; ({ const Value t87929[] = {S37_42821, get(S37_42821, NM(1080), SITE(57157)), get(S37_42821, NM(260), SITE(57158)), Value(57.0), Value(3.0), TX(5348)}; invoke(t87928, NM(883), SITE(57159), t87929, uint32_t(6)); }); });
(void)({ const Value t87930 = p_42820; ({ const Value t87931[] = {S37_42821, Value(39.0), Value(12.0), W8_42823, made(SHAPE(1106), {st4_42824, TX(5349)})}; invoke(t87930, NM(2523), SITE(57160), t87931, uint32_t(5)); }); });
(void)({ const Value t87932 = p_42820; ({ const Value t87933[] = {add(add(TX(5044), get(S37_42821, NM(2524), SITE(57161))), TX(5058)), Value(104.0), Value(26.0), Value(6.6), W8_42823, made(SHAPE(1109), {Value(46.0)})}; invoke(t87932, NM(570), SITE(57162), t87933, uint32_t(6)); }); });
for (Walk t87934(get(self, NM(1136), SITE(57163))); t87934.next();) { const Value t87935 = listOf(t87934.now()); Value X_42825 = element(t87935, 0.0); Value y_42826 = element(t87935, 1.0); Value a2_42827 = element(t87935, 2.0); Value b_42828 = element(t87935, 3.0); Value n3_42829 = element(t87935, 4.0);
{
{ double k_42830 = 0.0;
for (; (k_42830 <= 4.0); (k_42830 = (k_42830 + 1.0))) {
{
Value w_42831 = ({ const Value t87937[] = {Value((20.0 + (k_42830 * 22.5)))}; call(clk2_42348, undefined, t87937, uint32_t(1)); }); double c2_42832 = std::cos(num(w_42831)); double s2_42833 = std::sin(num(w_42831)); bool hot3_42834 = (equal(n3_42829, TX(5001)) ? (k_42830 == 4.0) : (k_42830 == 0.0));
(void)({ const Value t87938 = p_42820; ({ const Value t87939[] = {(hot3_42834 ? TX(5347) : W8_42823), Value((truthy(Jmod(k_42830, 2.0)) ? 1.1 : 2.2)), Value(((num(X_42825) - 12.0) + (c2_42832 * 38.0))), add(y_42826, Value((s2_42833 * 38.0))), Value(((num(X_42825) - 12.0) + (c2_42832 * 31.0))), add(y_42826, Value((s2_42833 * 31.0)))}; invoke(t87938, NM(204), SITE(57164), t87939, uint32_t(6)); }); });
}
} }
(void)({ const Value t87940 = p_42820; ({ const Value t87941[] = {(equal(n3_42829, TX(5001)) ? b_42828 : b_42828), add(X_42825, Value(8.0)), Value((num(y_42826) - 42.0)), Value(7.0), W8_42823, st4_42824}; invoke(t87940, NM(2521), SITE(57165), t87941, uint32_t(6)); }); });
(void)({ const Value t87942 = p_42820; ({ const Value t87943[] = {a2_42827, add(X_42825, Value(26.0)), add(y_42826, Value(24.0)), Value(7.0), W8_42823, st4_42824}; invoke(t87942, NM(2521), SITE(57166), t87943, uint32_t(6)); }); });
(void)({ const Value t87944 = p_42820; ({ const Value t87945[] = {n3_42829, Value((num(X_42825) - 6.0)), add(y_42826, Value(34.0)), Value(6.0), TX(5350), made(SHAPE(1109), {Value(34.0)})}; invoke(t87944, NM(570), SITE(57167), t87945, uint32_t(6)); }); });
}
}
(void)({ const Value t87946 = p_42820; ({ const Value t87947[] = {Value((-66.0)), Value(61.0), Value(80.0), Value(14.0), Value(2.0), TX(5351), TX(5054), Value(0.8)}; invoke(t87946, NM(212), SITE(57168), t87947, uint32_t(8)); }); });
return undefined;
}
// live 6780
Value w6522(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_44679 = c[0]; Value S37_44680 = c[1]; Value D9_44681 = c[2]; Value v_44682 = c[3]; 
(void)({ const Value t92748[] = {Value(36.0), Value(function(w6523, "", 2, {v_44682, S37_44680, p_44679, self}, 2))}; call(G.rowOf_201, undefined, t92748, uint32_t(2)); });
(void)({ const Value t92749 = p_44679; ({ const Value t92750[] = {get(v_44682, NM(881), SITE(60119)), Value(88.0), Value((-46.0)), Value(44.0), TX(6105), TX(6106), made(SHAPE(1110), {Value(3.0), Value(84.0)})}; invoke(t92749, NM(2529), SITE(60120), t92750, uint32_t(7)); }); });
(void)({ const Value t92751 = p_44679; ({ const Value t92752[] = {get(v_44682, NM(2530), SITE(60121)), Value(90.0), Value((-10.0)), Value(9.6), TX(6107)}; invoke(t92751, NM(60), SITE(60122), t92752, uint32_t(5)); }); });
(void)({ const Value t92753 = p_44679; ({ const Value t92754[] = {get(v_44682, NM(57), SITE(60123)), Value(88.0), Value(31.0), Value(34.0), ({ const Value t92755 = v_44682; ({ const Value t92756[] = {TX(6108), TX(6109)}; invoke(t92755, NM(205), SITE(60124), t92756, uint32_t(2)); }); }), TX(6104), made(SHAPE(1109), {Value(40.0)})}; invoke(t92753, NM(2529), SITE(60125), t92754, uint32_t(7)); }); });
return undefined;
}
// row 8808
Value w6628(const Call& c) { Globals& G = *now_; (void)c;     Value f3_45175 = c[0]; 
bool was_45176 = G.up_317;
(void)(G.up_317 = true);
(void)({ const Value t93868 = global(NM(290), SITE(61016)); ({ const Value t93869[] = {Value(true)}; invoke(t93868, NM(616), SITE(61017), t93869, uint32_t(1)); }); });
{ Finally fin_93870([&] {
(void)(G.up_317 = was_45176);
(void)({ const Value t93871 = global(NM(290), SITE(61018)); ({ const Value t93872[] = {Value(was_45176)}; invoke(t93871, NM(616), SITE(61019), t93872, uint32_t(1)); }); });
});
{
return call(f3_45175, undefined, nullptr, uint32_t(0));
}
}
}
// clip 8913
Value w6640(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value l_45212 = restArgs(c, 0); 
if (G.held2_304) {
(void)call(G.flush_315, undefined, nullptr, uint32_t(0));
}
(void)({ const Value t93912 = get(G.P_288, NM(262), SITE(61046)); ({ const Value t93913[] = {self, l_45212}; invoke(t93912, NM(1642), SITE(61047), t93913, uint32_t(2)); }); });
return undefined;
}
// function 11589
Value w6855(const Call& c) { (void)c;   const Value K_46439 = c.fn->held_()[0]; const Value i_46440 = c.fn->held_()[1]; const Value P14_46442 = c.fn->held_()[2];  Value q2_46468 = c[0]; 
return Value(({ Value t97037 = element(q2_46468, 1.0); less(t97037, Value((f6852(element(q2_46468, 0.0), K_46439, i_46440, P14_46442) + 24.0)), 1); }));
}
// snowman 12310
Value w6904(const Call& c) { Globals& G = *now_; (void)c;     Value K_46795 = c[0]; Value q2_46796 = c[1]; Value T4_46797 = c[2]; 
const Value t97978 = K_46795; needObject(t97978); Value c2_46798 = get(t97978, NM(110), SITE(63856)); Value css11_46799 = get(t97978, NM(198), SITE(63857)); Value L3_46800 = get(t97978, NM(154), SITE(63858)); const Value t97979 = T4_46797; needObject(t97979); Value x_46801 = get(t97979, NM(0), SITE(63859)); Value y_46802 = get(t97979, NM(33), SITE(63860)); Value m3_46803 = get(t97979, NM(200), SITE(63861));
(void)({ const Value t97980 = T4_46797; ({ const Value t97981[] = {x_46801, y_46802, Value(0.7)}; invoke(t97980, NM(289), SITE(63862), t97981, uint32_t(3)); }); });
(void)({ const Value t97985 = ({ const Value t97982[] = {({ const Value t97983 = K_46795; ({ const Value t97984[] = {get(L3_46800, NM(63), SITE(63863)), listed({Value(226.0), Value(232.0), Value(238.0)}), Value((0.22 + (0.7 * num(get(L3_46800, NM(231), SITE(63864))))))}; invoke(t97983, NM(199), SITE(63865), t97984, uint32_t(3)); }); })}; call(css11_46799, undefined, t97982, uint32_t(1)); }); set(c2_46798, NM(49), t97985, SITE(63866)); t97985; });
(void)({ const Value t97986 = get(T4_46797, NM(205), SITE(63867)); set(c2_46798, NM(140), t97986, SITE(63868)); t97986; });
(void)({ const double t97987 = 0.9; set(c2_46798, NM(144), Value(t97987), SITE(63869)); t97987; });
for (Walk t97988(listed({listed({Value(0.5), Value(0.55)}), listed({Value(1.25), Value(0.4)}), listed({Value(1.82), Value(0.27)})})); t97988.next();) { const Value t97989 = listOf(t97988.now()); Value b_46804 = element(t97989, 0.0); Value r_46805 = element(t97989, 1.0);
{
(void)({ const Value t97990 = c2_46798; invoke(t97990, NM(141), SITE(63870), nullptr, uint32_t(0)); });
(void)({ const Value t97991 = c2_46798; ({ const Value t97992[] = {x_46801, Value((num(y_46802) - (num(b_46804) * num(m3_46803)))), Value((num(r_46805) * num(m3_46803))), Value(0.0), Value(G.TAU10_421)}; invoke(t97991, NM(158), SITE(63871), t97992, uint32_t(5)); }); });
(void)({ const Value t97993 = c2_46798; invoke(t97993, NM(143), SITE(63872), nullptr, uint32_t(0)); });
(void)({ const Value t97994 = c2_46798; invoke(t97994, NM(145), SITE(63873), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t97997 = ({ const Value t97995 = T4_46797; ({ const Value t97996[] = {listed({Value(220.0), Value(116.0), Value(40.0)})}; invoke(t97995, NM(143), SITE(63874), t97996, uint32_t(1)); }); }); set(c2_46798, NM(49), t97997, SITE(63875)); t97997; });
(void)({ const Value t97998 = c2_46798; invoke(t97998, NM(141), SITE(63876), nullptr, uint32_t(0)); });
(void)({ const Value t97999 = c2_46798; ({ const Value t98000[] = {x_46801, Value((num(y_46802) - (1.86 * num(m3_46803))))}; invoke(t97999, NM(148), SITE(63877), t98000, uint32_t(2)); }); });
(void)({ const Value t98001 = c2_46798; ({ const Value t98002[] = {add(x_46801, Value((0.38 * num(m3_46803)))), Value((num(y_46802) - (1.8 * num(m3_46803))))}; invoke(t98001, NM(147), SITE(63878), t98002, uint32_t(2)); }); });
(void)({ const Value t98003 = c2_46798; ({ const Value t98004[] = {x_46801, Value((num(y_46802) - (1.77 * num(m3_46803))))}; invoke(t98003, NM(147), SITE(63879), t98004, uint32_t(2)); }); });
(void)({ const Value t98005 = c2_46798; invoke(t98005, NM(143), SITE(63880), nullptr, uint32_t(0)); });
(void)({ const Value t98006 = TX(280); set(c2_46798, NM(49), t98006, SITE(63881)); t98006; });
(void)({ const Value t98007 = c2_46798; ({ const Value t98008[] = {Value((num(x_46801) - (0.28 * num(m3_46803)))), Value((num(y_46802) - (2.14 * num(m3_46803)))), Value((0.56 * num(m3_46803))), Value((0.08 * num(m3_46803)))}; invoke(t98007, NM(243), SITE(63882), t98008, uint32_t(4)); }); });
(void)({ const Value t98009 = c2_46798; ({ const Value t98010[] = {Value((num(x_46801) - (0.2 * num(m3_46803)))), Value((num(y_46802) - (2.5 * num(m3_46803)))), Value((0.4 * num(m3_46803))), Value((0.38 * num(m3_46803)))}; invoke(t98009, NM(243), SITE(63883), t98010, uint32_t(4)); }); });
for (Walk t98011(listed({Value(1.15), Value(1.38)})); t98011.next();) { Value b_46806 = t98011.now();
(void)({ const Value t98012 = c2_46798; ({ const Value t98013[] = {add(x_46801, Value((0.02 * num(m3_46803)))), Value((num(y_46802) - (num(b_46806) * num(m3_46803)))), Value(1.5), Value(1.5)}; invoke(t98012, NM(243), SITE(63884), t98013, uint32_t(4)); }); });
}
if (less(get(get(K_46795, NM(154), SITE(63885)), NM(328), SITE(63886)), Value((-2.0)), 1)) {
{
(void)({ const Value t98014 = K_46795; ({ const Value t98015[] = {add(get(q2_46796, NM(64), SITE(63887)), Value(1.6)), get(q2_46796, NM(88), SITE(63888)), ({ const Value t98016[] = {K_46795, get(q2_46796, NM(92), SITE(63889)), made(SHAPE(3), {TX(616), Value((-1.0))})}; call(G.kid_439, undefined, t98016, uint32_t(3)); })}; invoke(t98014, NM(107), SITE(63890), t98015, uint32_t(3)); }); });
(void)({ const Value t98017 = K_46795; ({ const Value t98018[] = {Value((num(get(q2_46796, NM(64), SITE(63891))) - 1.5)), get(q2_46796, NM(88), SITE(63892)), ({ const Value t98019[] = {K_46795, add(get(q2_46796, NM(92), SITE(63893)), Value(1.0)), made(SHAPE(3), {TX(950), Value(1.0)})}; call(G.kid_439, undefined, t98019, uint32_t(3)); })}; invoke(t98017, NM(107), SITE(63894), t98018, uint32_t(3)); }); });
}
}
return undefined;
}
// furnace 13182
Value w6947(const Call& c) { Globals& G = *now_; (void)c;     Value K_47139 = c[0]; Value i_47140 = c[1]; Value T4_47141 = c[2]; 
Value P14_47142 = f92(K_47139, T4_47141, made(SHAPE(1225), {Value((less(({ const Value t99110 = T4_47141; ({ const Value t99111[] = {Value(1.0)}; invoke(t99110, NM(108), SITE(64705), t99111, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(1.0)})); Value rust2_47143 = listed({Value(112.0), Value(82.0), Value(68.0)}); Value dark4_47144 = listed({Value(84.0), Value(78.0), Value(76.0)});
for (Walk t99112(listed({listed({Value((-74.0)), Value(86.0)}), listed({Value((-61.0)), Value(78.0)}), listed({Value(64.0), Value(92.0)})})); t99112.next();) { const Value t99113 = listOf(t99112.now()); Value a2_47145 = element(t99113, 0.0); Value h4_47146 = element(t99113, 1.0);
(void)({ const Value t99114 = P14_47142; ({ const Value t99115[] = {a2_47145, Value(0.0), Value(6.4), h4_47146, listed({Value(132.0), Value(104.0), Value(88.0)}), Value(4.0)}; invoke(t99114, NM(223), SITE(64706), t99115, uint32_t(6)); }); });
}
for (Walk t99116(listed({Value((-44.0)), Value(14.0)})); t99116.next();) { Value a2_47147 = t99116.now();
{
{ double e_47148 = 0.0;
for (; (e_47148 < 3.0); (e_47148 = (e_47148 + 1.0))) {
{
(void)({ const Value t99118 = P14_47142; ({ const Value t99119[] = {Value(({ double t99120 = (num(a2_47147) - 15.0); (t99120 + (e_47148 * 8.4)); })), Value(0.0), Value(7.2), Value(31.0), rust2_47143}; invoke(t99118, NM(223), SITE(64707), t99119, uint32_t(5)); }); });
(void)({ const Value t99121 = P14_47142; ({ const Value t99122[] = {listed({listed({Value(({ double t99123 = (num(a2_47147) - 15.0); (t99123 + (e_47148 * 8.4)); })), Value(31.0)}), listed({Value(({ double t99124 = (num(a2_47147) - 13.4); (t99124 + (e_47148 * 8.4)); })), Value(34.6)}), listed({Value(({ double t99125 = (num(a2_47147) - 9.4); (t99125 + (e_47148 * 8.4)); })), Value(34.6)}), listed({Value(({ double t99126 = (num(a2_47147) - 7.8); (t99126 + (e_47148 * 8.4)); })), Value(31.0)})}), rust2_47143}; invoke(t99121, NM(211), SITE(64708), t99122, uint32_t(2)); }); });
}
} }
(void)({ const Value t99127 = P14_47142; ({ const Value t99128[] = {listed({listed({add(a2_47147, Value(14.0)), Value(0.0)}), listed({add(a2_47147, Value(12.0)), Value(13.0)}), listed({add(a2_47147, Value(14.4)), Value(34.0)}), listed({add(a2_47147, Value(24.6)), Value(34.0)}), listed({add(a2_47147, Value(27.0)), Value(13.0)}), listed({add(a2_47147, Value(25.0)), Value(0.0)})}), dark4_47144}; invoke(t99127, NM(211), SITE(64709), t99128, uint32_t(2)); }); });
(void)({ const Value t99129 = P14_47142; ({ const Value t99130[] = {listed({listed({add(a2_47147, Value(11.0)), Value(0.0)}), listed({add(a2_47147, Value(11.0)), Value(58.0)})}), listed({listed({add(a2_47147, Value(28.0)), Value(0.0)}), listed({add(a2_47147, Value(28.0)), Value(58.0)})}), Value(6.0), listed({Value(96.0), Value(86.0), Value(80.0)}), Value(0.9)}; invoke(t99129, NM(224), SITE(64710), t99130, uint32_t(5)); }); });
(void)({ const Value t99131 = P14_47142; ({ const Value t99132[] = {listed({listed({listed({add(a2_47147, Value(9.0)), Value(58.0)}), listed({add(a2_47147, Value(30.0)), Value(58.0)})}), listed({listed({add(a2_47147, Value(9.0)), Value(38.0)}), listed({add(a2_47147, Value(30.0)), Value(38.0)})}), listed({listed({add(a2_47147, Value(15.0)), Value(34.0)}), listed({add(a2_47147, Value(15.0)), Value(66.0)}), listed({add(a2_47147, Value(24.0)), Value(66.0)}), listed({add(a2_47147, Value(24.0)), Value(34.0)})}), listed({listed({add(a2_47147, Value(24.0)), Value(66.0)}), listed({Value((num(a2_47147) - 18.0)), Value(38.0)}), listed({Value((num(a2_47147) - 18.0)), Value(30.0)})})}), listed({Value(118.0), Value(92.0), Value(78.0)}), Value(Jmax(1.3, (2.4 * num(get(T4_47141, NM(200), SITE(64711))))))}; invoke(t99131, NM(213), SITE(64712), t99132, uint32_t(3)); }); });
(void)({ const Value t99133 = P14_47142; ({ const Value t99134[] = {add(a2_47147, Value(13.0)), Value(48.0), Value((num(a2_47147) - 22.0)), Value(0.0), Value(3.0), listed({Value(104.0), Value(90.0), Value(82.0)})}; invoke(t99133, NM(214), SITE(64713), t99134, uint32_t(6)); }); });
}
}
(void)({ const Value t99135 = P14_47142; ({ const Value t99136[] = {Value((-64.0)), Value(0.0), Value(22.0), Value(12.0), G.BRICK_278}; invoke(t99135, NM(212), SITE(64714), t99136, uint32_t(5)); }); });
(void)({ const Value t99137 = P14_47142; ({ const Value t99138[] = {Value((-62.0)), Value(3.0), Value(5.0), Value(1.0), Value(4.0), Value(0.0), Value(2.4), Value(5.0), get(i_47140, NM(86), SITE(64715))}; invoke(t99137, NM(222), SITE(64716), t99138, uint32_t(9)); }); });
(void)({ const Value t99139 = P14_47142; ({ const Value t99140[] = {Value(44.0), Value(0.0), Value(18.0), Value(15.0), G.BRICK_278}; invoke(t99139, NM(212), SITE(64717), t99140, uint32_t(5)); }); });
(void)({ const Value t99141 = P14_47142; ({ const Value t99142[] = {listed({listed({listed({Value((-70.0)), Value(22.0)}), listed({Value(66.0), Value(22.0)})}), listed({listed({Value((-70.0)), Value(25.0)}), listed({Value(66.0), Value(25.0)})})}), listed({Value(126.0), Value(96.0), Value(82.0)}), Value(Jmax(1.0, (1.5 * num(get(T4_47141, NM(200), SITE(64718))))))}; invoke(t99141, NM(213), SITE(64719), t99142, uint32_t(3)); }); });
for (Walk t99143(listed({listed({Value((-22.0)), Value(20.0), listed({Value(70.0), Value(150.0), Value(255.0)})}), listed({Value(36.0), Value(24.0), listed({Value(255.0), Value(70.0), Value(60.0)})}), listed({Value((-40.0)), Value(26.0), listed({Value(90.0), Value(220.0), Value(130.0)})}), listed({Value(58.0), Value(40.0), listed({Value(255.0), Value(170.0), Value(60.0)})})})); t99143.next();) { const Value t99144 = listOf(t99143.now()); Value a2_47149 = element(t99144, 0.0); Value b_47150 = element(t99144, 1.0); Value q2_47151 = element(t99144, 2.0);
(void)({ const Value t99145 = P14_47142; ({ const Value t99146[] = {a2_47149, b_47150, Value(34.0), q2_47151, Value(0.5), Value(0.3)}; invoke(t99145, NM(227), SITE(64720), t99146, uint32_t(6)); }); });
}
return undefined;
}
// boxship 13313
Value w6954(const Call& c) { Globals& G = *now_; (void)c;     Value K_47217 = c[0]; Value i_47218 = c[1]; Value T4_47219 = c[2]; 
Value A3_47220 = ({ const Value t99354[] = {K_47217, i_47218, T4_47219, Value(4.2), Value(2400.0)}; call(G.afloat_458, undefined, t99354, uint32_t(5)); });
if ((!truthy(A3_47220) || ({ double t99356 = std::fabs((({ Value t99355 = get(A3_47220, NM(90), SITE(64850)); (num(t99355) - num(get(get(K_47217, NM(212), SITE(64851)), NM(0), SITE(64852)))); }) - 200.0)); (t99356 > (1100.0 + (240.0 * num(get(A3_47220, NM(200), SITE(64853)))))); }))) {
return undefined;
}
Value P14_47221 = ({ Value t99357 = get(A3_47220, NM(811), SITE(64854)); f92(K_47217, t99357, made(SHAPE(177), {get(A3_47220, NM(96), SITE(64855))})); }); double len_47222 = 366.0; Value col_47223 = ({ Value t99360 = listed({listed({Value(46.0), Value(88.0), Value(120.0)}), listed({Value(148.0), Value(50.0), Value(46.0)}), listed({Value(52.0), Value(96.0), Value(76.0)}), listed({Value(60.0), Value(62.0), Value(72.0)})}); element(t99360, double(i32((num(({ const Value t99358 = T4_47219; ({ const Value t99359[] = {Value(4.0)}; invoke(t99358, NM(108), SITE(64856), t99359, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); }); Value BOX6_47224 = listed({listed({Value(146.0), Value(66.0), Value(52.0)}), listed({Value(54.0), Value(92.0), Value(128.0)}), listed({Value(92.0), Value(120.0), Value(92.0)}), listed({Value(176.0), Value(146.0), Value(74.0)}), listed({Value(150.0), Value(154.0), Value(158.0)}), listed({Value(200.0), Value(196.0), Value(186.0)})});
(void)({ const Value t99361[] = {P14_47221, Value(len_47222), Value(17.0), col_47223, listed({Value(128.0), Value(50.0), Value(44.0)})}; call(G.hull2_456, undefined, t99361, uint32_t(5)); });
(void)({ const Value t99362[] = {K_47217, P14_47221, Value((-183.0)), Value(120.0), Value(1.2)}; call(G.wake2_457, undefined, t99362, uint32_t(5)); });
{ double e_47225 = 0.0;
for (; (e_47225 < 21.0); (e_47225 = (e_47225 + 1.0))) {
{
double a2_47226 = ((-168.0) + (e_47225 * 15.4));
if (((e_47225 == 4.0) || (e_47225 == 14.0))) {
{
(void)({ const Value t99364 = P14_47221; ({ const Value t99365[] = {Value(a2_47226), Value(17.0), Value(13.0), Value(((e_47225 == 14.0) ? 42.0 : 34.0)), listed({Value(216.0), Value(214.0), Value(206.0)})}; invoke(t99364, NM(212), SITE(64857), t99365, uint32_t(5)); }); });
if ((e_47225 == 14.0)) {
{
(void)({ const Value t99366 = P14_47221; ({ const Value t99367[] = {Value((a2_47226 - 4.0)), Value(52.0), Value(21.0), Value(4.0), listed({Value(216.0), Value(214.0), Value(206.0)})}; invoke(t99366, NM(212), SITE(64858), t99367, uint32_t(5)); }); });
(void)({ const Value t99368 = P14_47221; ({ const Value t99369[] = {Value((a2_47226 + 1.0)), Value(22.0), Value(3.0), Value(7.0), Value(4.0), Value(4.2), Value(2.0), Value(1.5), get(i_47218, NM(86), SITE(64859))}; invoke(t99368, NM(222), SITE(64860), t99369, uint32_t(9)); }); });
(void)({ const Value t99370 = P14_47221; ({ const Value t99371[] = {Value((a2_47226 - 3.0)), Value(53.0), Value(6.0), Value(1.0), Value(3.4), Value(0.0), Value(2.6), Value(1.6), add(get(i_47218, NM(86), SITE(64861)), Value(1.0))}; invoke(t99370, NM(222), SITE(64862), t99371, uint32_t(9)); }); });
}
}
continue;
}
}
double hh_47227 = (5.0 + double(i32((num(({ const Value t99372 = T4_47219; ({ const Value t99373[] = {Value(5.0), Value(e_47225)}; invoke(t99372, NM(108), SITE(64863), t99373, uint32_t(2)); }); })) * 5.0)) | i32(0.0)));
{ double q2_47228 = 0.0;
for (; (q2_47228 < hh_47227); (q2_47228 = (q2_47228 + 1.0))) {
(void)({ const Value t99375 = P14_47221; ({ const Value t99376[] = {Value(a2_47226), Value((17.4 + (q2_47228 * 2.6))), Value(14.0), Value(2.6), element(BOX6_47224, double(i32((num(({ const Value t99377 = T4_47219; ({ const Value t99378[] = {Value(6.0), Value(({ double t99379 = (e_47225 * 11.0); (t99379 + q2_47228); }))}; invoke(t99377, NM(108), SITE(64864), t99378, uint32_t(2)); }); })) * 6.0)) | i32(0.0))), Value(less(get(A3_47220, NM(200), SITE(64865)), Value(1.6), 1))}; invoke(t99375, NM(212), SITE(64866), t99376, uint32_t(6)); }); });
} }
}
} }
(void)({ const Value t99380 = P14_47221; ({ const Value t99381[] = {Value(180.0), Value(30.0), Value(2.0), G.WHITE2_275, Value(0.9)}; invoke(t99380, NM(225), SITE(64867), t99381, uint32_t(5)); }); });
(void)({ const Value t99382 = P14_47221; ({ const Value t99383[] = {Value((-178.0)), Value(26.0), Value(1.8), G.WHITE2_275, Value(0.9)}; invoke(t99382, NM(225), SITE(64868), t99383, uint32_t(5)); }); });
(void)({ const Value t99384[] = {K_47217, P14_47221, Value((-183.0)), Value(183.0), Value(6.0)}; call(G.mirror_287, undefined, t99384, uint32_t(5)); });
for (Walk t99385(listed({Value(212.0), Value((-205.0))})); t99385.next();) { Value d_47229 = t99385.now();
{
(void)({ const Value t99386 = P14_47221; ({ const Value t99387[] = {listed({listed({Value((num(d_47229) - 14.0)), Value(0.0)}), listed({Value((num(d_47229) - 14.0)), Value(3.0)}), listed({add(d_47229, Value(9.0)), Value(3.0)}), listed({add(d_47229, Value(14.0)), Value(4.4)}), listed({add(d_47229, Value(12.0)), Value(0.0)})}), listed({Value(52.0), Value(60.0), Value(66.0)})}; invoke(t99386, NM(211), SITE(64869), t99387, uint32_t(2)); }); });
(void)({ const Value t99388 = P14_47221; ({ const Value t99389[] = {Value((num(d_47229) - 1.0)), Value(3.0), Value(9.0), Value(4.6), listed({Value(206.0), Value(74.0), Value(52.0)})}; invoke(t99388, NM(212), SITE(64870), t99389, uint32_t(5)); }); });
(void)({ const Value t99390 = P14_47221; ({ const Value t99391[] = {add(d_47229, Value(1.0)), Value(7.6), Value(5.0), Value(2.8), listed({Value(222.0), Value(220.0), Value(212.0)})}; invoke(t99390, NM(212), SITE(64871), t99391, uint32_t(5)); }); });
(void)({ const Value t99392 = P14_47221; ({ const Value t99393[] = {listed({listed({listed({Value((num(d_47229) - 2.0)), Value(3.0)}), listed({Value((num(d_47229) - 2.0)), Value(12.0)})})}), get(P14_47221, NM(205), SITE(64872)), Value(0.8)}; invoke(t99392, NM(213), SITE(64873), t99393, uint32_t(3)); }); });
}
}
(void)({ const Value t99394 = P14_47221; ({ const Value t99395[] = {listed({listed({listed({Value(200.0), Value(5.0)}), listed({Value(186.0), Value(15.0)})}), listed({listed({Value((-191.0)), Value(5.0)}), listed({Value((-184.0)), Value(14.0)})})}), get(P14_47221, NM(205), SITE(64874)), Value(0.7)}; invoke(t99394, NM(213), SITE(64875), t99395, uint32_t(3)); }); });
return undefined;
}
// pil 13783
Value f6984(double a2_47490, double w_47491, double h4_47492, double s2_47493, Value P14_47487, Value rock3_47488, Value K_47484) { Globals& G = *now_; 
Value l_47494 = listed({listed({Value((a2_47490 - (w_47491 * 0.55))), Value((-10.0))})}); double n3_47495 = 7.0;
{ double e_47497 = 0.0;
for (; (e_47497 <= n3_47495); (e_47497 = (e_47497 + 1.0))) {
(void)({ const Value t100212 = l_47494; ({ const Value t100213[] = {listed({Value((a2_47490 - (w_47491 * (0.42 + (0.1 * num(({ const Value t100214[] = {Value(s2_47493), Value(e_47497)}; call(G.hash_29, undefined, t100214, uint32_t(2)); }))))))), Value(((h4_47492 * e_47497) / n3_47495))})}; invoke(t100212, NM(5), SITE(65364), t100213, uint32_t(1)); }); });
} }
(void)({ const Value t100215 = l_47494; ({ const Value t100216[] = {listed({Value((a2_47490 - (w_47491 * 0.28))), Value((h4_47492 + 2.0))}), listed({Value((a2_47490 + (w_47491 * 0.2))), Value((h4_47492 + 3.0))})}; invoke(t100215, NM(5), SITE(65365), t100216, uint32_t(2)); }); });
{ double e_47498 = n3_47495;
for (; (e_47498 >= 0.0); (e_47498 = (e_47498 - 1.0))) {
(void)({ const Value t100218 = l_47494; ({ const Value t100219[] = {listed({Value((a2_47490 + (w_47491 * (0.4 + (0.12 * num(({ const Value t100220[] = {Value(s2_47493), Value(e_47498), Value(1.0)}; call(G.hash_29, undefined, t100220, uint32_t(3)); }))))))), Value(((h4_47492 * e_47498) / n3_47495))})}; invoke(t100218, NM(5), SITE(65366), t100219, uint32_t(1)); }); });
} }
(void)({ const Value t100221 = l_47494; ({ const Value t100222[] = {listed({Value((a2_47490 + (w_47491 * 0.6))), Value((-10.0))})}; invoke(t100221, NM(5), SITE(65367), t100222, uint32_t(1)); }); });
(void)({ const Value t100223 = P14_47487; ({ const Value t100224[] = {l_47494, rock3_47488}; invoke(t100223, NM(211), SITE(65368), t100224, uint32_t(2)); }); });
Value q2_47496 = Value(array());
{ double e_47499 = 1.0;
for (; (e_47499 < 6.0); (e_47499 = (e_47499 + 1.0))) {
(void)({ const Value t100226 = q2_47496; ({ const Value t100227[] = {listed({listed({Value((a2_47490 - (w_47491 * 0.42))), Value(((h4_47492 * e_47499) / 6.0))}), listed({Value((a2_47490 + (w_47491 * (0.1 + (0.3 * num(({ const Value t100228[] = {Value(s2_47493), Value(e_47499), Value(2.0)}; call(G.hash_29, undefined, t100228, uint32_t(3)); }))))))), Value((((h4_47492 * e_47499) / 6.0) + 0.6))})})}; invoke(t100226, NM(5), SITE(65369), t100227, uint32_t(1)); }); });
} }
for (Walk t100229(listed({Value((-0.12)), Value(0.16)})); t100229.next();) { Value u_47500 = t100229.now();
(void)({ const Value t100230 = q2_47496; ({ const Value t100231[] = {listed({listed({Value((a2_47490 + (w_47491 * num(u_47500)))), Value((h4_47492 * 0.96))}), listed({Value((a2_47490 + ((w_47491 * num(u_47500)) * 1.2))), Value((h4_47492 * 0.2))})})}; invoke(t100230, NM(5), SITE(65370), t100231, uint32_t(1)); }); });
}
(void)({ const Value t100232 = P14_47487; ({ const Value t100233[] = {q2_47496, ({ const Value t100234 = K_47484; ({ const Value t100235[] = {G.BLACK2_277, Value(0.3)}; invoke(t100234, NM(198), SITE(65371), t100235, uint32_t(2)); }); }), Value(0.8)}; invoke(t100232, NM(213), SITE(65372), t100233, uint32_t(3)); }); });
(void)({ const Value t100236 = P14_47487; ({ const Value t100237[] = {listed({listed({Value((a2_47490 + (w_47491 * 0.16))), Value((h4_47492 + 2.0))}), listed({Value((a2_47490 + (w_47491 * 0.4))), Value(h4_47492)}), listed({Value((a2_47490 + (w_47491 * 0.5))), Value(0.0)}), listed({Value((a2_47490 + (w_47491 * 0.2))), Value(0.0)})}), Value(0.16)}; invoke(t100236, NM(218), SITE(65373), t100237, uint32_t(2)); }); });
(void)({ const Value t100238 = P14_47487; ({ const Value t100239[] = {Value((a2_47490 - (w_47491 * 0.1))), Value((h4_47492 + 1.0)), Value(7.0), TX(92), Value(double(i32(s2_47493) & i32(3.0)))}; invoke(t100238, NM(229), SITE(65374), t100239, uint32_t(5)); }); });
return undefined;
}
// has 14716
Value w7068(const Call& c) { (void)c;     Value R3_48109 = c[0]; 
return get(R3_48109, NM(2569), SITE(66392));
}
// blossom 15195
Value w7102(const Call& c) { (void)c;     Value e_48254 = c[0]; 
return Value(less(get(e_48254, NM(1343), SITE(66557)), Value(0.3), 1));
}
// cranes 15993
Value w7160(const Call& c) { Globals& G = *now_; (void)c;     Value K_48496 = c[0]; Value q2_48497 = c[1]; Value T4_48498 = c[2]; 
Value doy_48499 = ({ const Value t102732[] = {K_48496}; call(G.doyOf_284, undefined, t102732, uint32_t(1)); });
double n3_48500 = (((less(doy_48499, Value(250.0), 1) && less(doy_48499, Value(320.0), 0)) || (less(doy_48499, Value(60.0), 1) && less(doy_48499, Value(95.0), 0))) ? 12.0 : 3.0); const Value t102733 = K_48496; needObject(t102733); Value c2_48501 = get(t102733, NM(110), SITE(66905));
{ double e_48502 = 0.0;
for (; (e_48502 < n3_48500); (e_48502 = (e_48502 + 1.0))) {
{
Value X_48503 = ({ Value t102738 = ({ Value t102735 = get(q2_48497, NM(64), SITE(66906)); add(t102735, Value(((e_48502 - (n3_48500 / 2.0)) * 3.0))); }); add(t102738, Value((2.0 * num(({ const Value t102736 = T4_48498; ({ const Value t102737[] = {Value(e_48502)}; invoke(t102736, NM(108), SITE(66907), t102737, uint32_t(1)); }); }))))); }); const Value t102741 = listOf(({ const Value t102739 = T4_48498; ({ const Value t102740[] = {X_48503}; invoke(t102739, NM(6), SITE(66908), t102740, uint32_t(1)); }); })); Value x_48504 = element(t102741, 0.0); Value y_48505 = element(t102741, 1.0); Value P14_48506 = ({ Value t102745 = ({ Obj* t102742 = object(3); copyInto(t102742, T4_48498); t102742->put(NM(0), x_48504); t102742->put(NM(33), y_48505); Value{t102742}; }); f92(K_48496, t102745, made(SHAPE(177), {Value((less(({ const Value t102743 = T4_48498; ({ const Value t102744[] = {Value((e_48502 + 20.0))}; invoke(t102743, NM(108), SITE(66909), t102744, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); }); bool eat_48507 = ((std::sin(({ double t102746 = (num(get(K_48496, NM(105), SITE(66910))) * 0.3); (t102746 + (e_48502 * 2.2)); })) > 0.2) && !(e_48502 == 1.0));
(void)({ const Value t102747 = P14_48506; ({ const Value t102748[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.02), Value(0.62)})}), listed({listed({Value(0.14), Value(0.0)}), listed({Value(0.1), Value(0.62)})})}), listed({Value(70.0), Value(70.0), Value(72.0)}), Value(1.0)}; invoke(t102747, NM(213), SITE(66911), t102748, uint32_t(3)); }); });
(void)({ const Value t102749 = P14_48506; ({ const Value t102750[] = {Value((-0.05)), Value(0.8), Value(0.36), Value(0.2), listed({Value(150.0), Value(152.0), Value(156.0)})}; invoke(t102749, NM(216), SITE(66912), t102750, uint32_t(5)); }); });
(void)({ const Value t102751 = P14_48506; ({ const Value t102752[] = {listed({listed({Value((-0.3)), Value(0.85)}), listed({Value((-0.62)), Value(0.5)}), listed({Value((-0.36)), Value(0.66)})}), listed({Value(96.0), Value(98.0), Value(104.0)}), Value(false)}; invoke(t102751, NM(211), SITE(66913), t102752, uint32_t(3)); }); });
(void)({ const Value t102753 = P14_48506; ({ const Value t102754[] = {listed({(eat_48507 ? listed({listed({Value(0.24), Value(0.88)}), listed({Value(0.55), Value(0.74)}), listed({Value(0.62), Value(0.2)})}) : listed({listed({Value(0.24), Value(0.88)}), listed({Value(0.42), Value(1.1)}), listed({Value(0.4), Value(1.34)})}))}), listed({Value(60.0), Value(62.0), Value(66.0)}), Value(1.5)}; invoke(t102753, NM(213), SITE(66914), t102754, uint32_t(3)); }); });
(void)({ const Value t102755 = P14_48506; ({ const Value t102756[] = {Value((eat_48507 ? 0.62 : 0.43)), Value((eat_48507 ? 0.16 : 1.36)), Value(0.06), listed({Value(180.0), Value(60.0), Value(52.0)}), Value(false)}; invoke(t102755, NM(215), SITE(66915), t102756, uint32_t(5)); }); });
}
} }
(void)({ c2_48501; undefined; });
return undefined;
}
// badge 19303
Value w7325(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_49187 = c[0]; 
(void)({ const Value t104550 = global(NM(2), SITE(68303)); ({ const Value t104551[] = {o_49187, ({ const Value t104552[] = {get(get(self, NM(811), SITE(68304)), NM(811), SITE(68305))}; call(G.cop_649, undefined, t104552, uint32_t(1)); })}; invoke(t104550, NM(406), SITE(68306), t104551, uint32_t(2)); }); });
return undefined;
}
// thin 19745
Value w7376(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value E2_49449 = c[0]; Value tm_49450 = c[1]; 
if (equal(E2_49449, get(self, NM(811), SITE(69024)))) {
{
if (less(tm_49450, Value(1.0), 0)) {
(void)({ const Value t105211 = made(SHAPE(1285), {Value((-0.25)), Value(true)}); set(self, NM(2629), t105211, SITE(69025)); t105211; });
}
return undefined;
}
}
(void)({ const Value t105212 = self; ({ const Value t105213[] = {E2_49449, Value((-0.2)), Value(0.4), get(E2_49449, NM(1004), SITE(69026))}; invoke(t105212, NM(1944), SITE(69027), t105213, uint32_t(4)); }); });
(void)({ const double t105215 = Jmax(num(({ const Value t105214 = get(E2_49449, NM(1869), SITE(69028)); truthy(t105214) ? t105214 : Value(0.0); })), 0.3); set(E2_49449, NM(1869), Value(t105215), SITE(69029)); t105215; });
return undefined;
}
// rnd 21015
Value w7480(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t106857[] = {get(get(self, NM(30), SITE(70719)), NM(86), SITE(70720)), Value(910.0), Value(({ const Value t106858 = self; const Value t106860 = get(t106858, NM(97), SITE(70721)); const double t106861 = (num(t106860) + 1.0); set(t106858, NM(97), Value(t106861), SITE(70722)); t106861; }))}; call(G.hash_29, undefined, t106857, uint32_t(3)); });
}
// pick0 21042
Value w7487(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_50073 = c[0]; 
Value M7_50074 = get(get(self, NM(811), SITE(70786)), NM(562), SITE(70787)); Value k_50075 = get(({ Value t106915 = get(get(get(self, NM(30), SITE(70788)), NM(63), SITE(70789)), NM(371), SITE(70790)); element(t106915, get(p_50073, NM(355), SITE(70791))); }), NM(562), SITE(70792)); Value l_50076 = element(M7_50074, (truthy(({ const Value t106918 = get(p_50073, NM(79), SITE(70796)); truthy(t106918) ? t106918 : Value(equal(get(p_50073, NM(391), SITE(70797)), TX(40))); })) ? TX(40) : (truthy(({ const Value t106917 = ({ const Value t106916 = k_50075; !truthy(t106916) ? t106916 : element(M7_50074, k_50075); }); !truthy(t106917) ? t106917 : Value(!equal(get(p_50073, NM(391), SITE(70795)), TX(167))); })) ? k_50075 : (truthy(element(M7_50074, get(p_50073, NM(391), SITE(70794)))) ? get(p_50073, NM(391), SITE(70793)) : TX(4)))));
return ({ const Value t106919[] = {(truthy(({ const Value t106922 = l_50076; ({ const Value t106923[] = {Value(function(w7488, "", 1, {}, 2))}; invoke(t106922, NM(8), SITE(70799), t106923, uint32_t(1)); }); })) ? ({ const Value t106920 = l_50076; ({ const Value t106921[] = {Value(function(w7489, "", 1, {self}, 2))}; invoke(t106920, NM(4), SITE(70798), t106921, uint32_t(1)); }); }) : l_50076), ({ const Value t106924 = self; invoke(t106924, NM(1251), SITE(70800), nullptr, uint32_t(0)); })}; call(G.pick2_615, undefined, t106919, uint32_t(2)); });
}
// patience 21180
Value w7502(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_50158 = c[0]; Value t_50159 = c[1]; 
bool back4_50160 = ((less(get(self, NM(1442), SITE(71017)), Value(0.3), 0) || ({ Value t107128 = get(self, NM(1442), SITE(71018)); equal(t107128, ({ 0.0; undefined; })); })) && less(get(self, NM(906), SITE(71019)), Value(0.75), 0)); Value alone_50161 = ({ const Value t107132 = ({ const Value t107129 = get(get(self, NM(527), SITE(71020)), NM(81), SITE(71021)); !truthy(t107129) ? t107129 : get(get(self, NM(527), SITE(71022)), NM(2661), SITE(71023)); }); !truthy(t107132) ? t107132 : Value(!truthy(({ const Value t107130 = get(self, NM(168), SITE(71024)); ({ const Value t107131[] = {Value(function(w7503, "", 1, {self}, 2))}; invoke(t107130, NM(8), SITE(71025), t107131, uint32_t(1)); }); }))); });
return Value(less(t_50159, Value((back4_50160 ? 1.0 : ({ double t107134 = (1.7 + (0.8 * num(({ const Value t107133[] = {Value(double(i32(num(get(o_50158, NM(1), SITE(71026)))) | i32(0.0))), Value(379.0)}; call(G.hash_29, undefined, t107133, uint32_t(2)); })))); (t107134 + (truthy(alone_50161) ? 0.6 : 0.0)); }))), 0));
}
// write 22369
Value w7612(const Call& c) { Globals& G = *now_; (void)c;     Value t_50561 = c[0]; 
return made(SHAPE(1321), {listed({Value((0.3 + (0.02 * num(({ const Value t108377[] = {Value((num(t_50561) * 14.0))}; call(G.sin2_709, undefined, t108377, uint32_t(1)); }))))), Value((-0.18))}), listed({Value(0.26), Value((-0.22))}), Value(0.34)});
}
// swat 22404
Value w7632(const Call& c) { Globals& G = *now_; (void)c;     Value t_50586 = c[0]; 
return made(SHAPE(1322), {listed({Value((0.3 + (0.16 * num(({ const Value t108415[] = {Value((num(t_50586) * 11.0))}; call(G.sin2_709, undefined, t108415, uint32_t(1)); }))))), Value((0.16 + (0.14 * num(({ const Value t108416[] = {Value((num(t_50586) * 9.0))}; call(G.cos2_710, undefined, t108416, uint32_t(1)); })))))}), listed({Value((0.12 + (0.1 * num(({ const Value t108417[] = {Value((num(t_50586) * 8.0))}; call(G.sin2_709, undefined, t108417, uint32_t(1)); }))))), Value(0.04)}), Value((0.08 * num(({ const Value t108418[] = {Value((num(t_50586) * 4.0))}; call(G.sin2_709, undefined, t108418, uint32_t(1)); })))), Value((0.05 * num(({ const Value t108419[] = {Value((num(t_50586) * 6.0))}; call(G.sin2_709, undefined, t108419, uint32_t(1)); }))))});
}
// still3 23277
Value w7665(const Call& c) { Globals& G = *now_; (void)c;     Value c2_50653 = c[0]; Value key7_50654 = c[1]; Value box10_50655 = c[2]; Value paint4_50656 = c[3]; 
if ((!G.DOM3_739 || !truthy(get(c2_50653, NM(1311), SITE(72461))))) {
return ({ const Value t108528[] = {c2_50653}; call(paint4_50656, undefined, t108528, uint32_t(1)); });
}
Value q2_50657 = ({ const Value t108529 = c2_50653; invoke(t108529, NM(1311), SITE(72462), nullptr, uint32_t(0)); });
if (!truthy(q2_50657)) {
return ({ const Value t108530[] = {c2_50653}; call(paint4_50656, undefined, t108530, uint32_t(1)); });
}
Value s2_50658 = ({ const Value t108531[] = {get(q2_50657, NM(110), SITE(72463)), get(q2_50657, NM(768), SITE(72464))}; call(G.hypot3_736, undefined, t108531, uint32_t(2)); });
if (!less(s2_50658, Value(0.0), 1)) {
return ({ const Value t108532[] = {c2_50653}; call(paint4_50656, undefined, t108532, uint32_t(1)); });
}
double z_50659 = Jpow(1.09, std::ceil((std::log((num(s2_50658) * 1.08)) / std::log(1.09)))); double w_50660 = std::ceil((({ Value t108533 = element(box10_50655, 2.0); (num(t108533) - num(element(box10_50655, 0.0))); }) * z_50659)); double h4_50661 = std::ceil((({ Value t108534 = element(box10_50655, 3.0); (num(t108534) - num(element(box10_50655, 1.0))); }) * z_50659));
if (((((w_50660 * h4_50661) > 900000.0) || (w_50660 < 8.0)) || (h4_50661 < 8.0))) {
return ({ const Value t108535[] = {c2_50653}; call(paint4_50656, undefined, t108535, uint32_t(1)); });
}
(void)(key7_50654 = ({ Value t108536 = key7_50654; add(t108536, add(TX(478), Value(w_50660))); }));
Value p_50662 = ({ const Value t108537 = G.KEPT3_746; ({ const Value t108538[] = {key7_50654}; invoke(t108537, NM(159), SITE(72465), t108538, uint32_t(1)); }); });
if (!truthy(p_50662)) {
{
Value n3_50663 = add(({ const Value t108541 = ({ const Value t108539 = G.ASKED_747; ({ const Value t108540[] = {key7_50654}; invoke(t108539, NM(159), SITE(72466), t108540, uint32_t(1)); }); }); truthy(t108541) ? t108541 : Value(0.0); }), Value(1.0));
if (less(get(G.ASKED_747, NM(160), SITE(72467)), Value(400.0), 1)) {
(void)({ const Value t108542 = G.ASKED_747; invoke(t108542, NM(161), SITE(72468), nullptr, uint32_t(0)); });
}
(void)({ const Value t108543 = G.ASKED_747; ({ const Value t108544[] = {key7_50654, n3_50663}; invoke(t108543, NM(162), SITE(72469), t108544, uint32_t(2)); }); });
if (less(n3_50663, Value(4.0), 0)) {
return ({ const Value t108545[] = {c2_50653}; call(paint4_50656, undefined, t108545, uint32_t(1)); });
}
(void)({ const Value t108546 = G.ASKED_747; ({ const Value t108547[] = {key7_50654}; invoke(t108546, NM(476), SITE(72470), t108547, uint32_t(1)); }); });
(void)(p_50662 = ({ const Value t108548 = global(NM(31), SITE(72471)); ({ const Value t108549[] = {TX(310)}; invoke(t108548, NM(604), SITE(72472), t108549, uint32_t(1)); }); }));
(void)({ const double t108550 = w_50660; set(p_50662, NM(51), Value(t108550), SITE(72473)); t108550; });
(void)({ const double t108551 = h4_50661; set(p_50662, NM(344), Value(t108551), SITE(72474)); t108551; });
Value g_50664 = ({ const Value t108552 = p_50662; ({ const Value t108553[] = {TX(311)}; invoke(t108552, NM(605), SITE(72475), t108553, uint32_t(1)); }); });
(void)({ const Value t108554 = g_50664; ({ const Value t108555[] = {Value(z_50659), Value(0.0), Value(0.0), Value((-z_50659)), Value(((-num(element(box10_50655, 0.0))) * z_50659)), Value((num(element(box10_50655, 3.0)) * z_50659))}; invoke(t108554, NM(1021), SITE(72476), t108555, uint32_t(6)); }); });
(void)({ const Value t108557 = ({ const Value t108556 = TX(72); set(g_50664, NM(139), t108556, SITE(72477)); t108556; }); set(g_50664, NM(138), t108557, SITE(72478)); t108557; });
(void)({ const Value t108558[] = {g_50664}; call(paint4_50656, undefined, t108558, uint32_t(1)); });
(void)(G.area3_748 = (G.area3_748 + (w_50660 * h4_50661)));
for (Walk t108559(G.KEPT3_746); t108559.next();) { const Value t108560 = listOf(t108559.now()); Value k_50665 = element(t108560, 0.0); Value v_50666 = element(t108560, 1.0);
{
if (((G.area3_748 < 5000000.0) && less(get(G.KEPT3_746, NM(160), SITE(72479)), Value(90.0), 0))) {
break;
}
(void)({ const Value t108561 = G.KEPT3_746; ({ const Value t108562[] = {k_50665}; invoke(t108561, NM(476), SITE(72480), t108562, uint32_t(1)); }); });
(void)(G.area3_748 = ({ double t108564 = G.area3_748; (t108564 - ({ Value t108563 = get(v_50666, NM(51), SITE(72481)); (num(t108563) * num(get(v_50666, NM(344), SITE(72482)))); })); }));
}
}
}
} else {
(void)({ const Value t108565 = G.KEPT3_746; ({ const Value t108566[] = {key7_50654}; invoke(t108565, NM(476), SITE(72483), t108566, uint32_t(1)); }); });
}
(void)({ const Value t108567 = G.KEPT3_746; ({ const Value t108568[] = {key7_50654, p_50662}; invoke(t108567, NM(162), SITE(72484), t108568, uint32_t(2)); }); });
(void)({ const Value t108569 = c2_50653; invoke(t108569, NM(54), SITE(72485), nullptr, uint32_t(0)); });
(void)({ const Value t108570 = c2_50653; ({ const Value t108571[] = {Value(1.0), Value((-1.0))}; invoke(t108570, NM(137), SITE(72486), t108571, uint32_t(2)); }); });
(void)({ const Value t108572 = c2_50653; ({ const Value t108573[] = {p_50662, element(box10_50655, 0.0), Value((-num(element(box10_50655, 3.0)))), Value((w_50660 / z_50659)), Value((h4_50661 / z_50659))}; invoke(t108572, NM(164), SITE(72487), t108573, uint32_t(5)); }); });
(void)({ const Value t108574 = c2_50653; invoke(t108574, NM(61), SITE(72488), nullptr, uint32_t(0)); });
return undefined;
}
// function 28458
static Sleeper g7912(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_51608 = c.fn->held_()[0]; const Value c2_51624 = c.fn->held_()[1]; const Value v_51614 = c.fn->held_()[2];  
(void)({ const double t111155 = (truthy(({ const Value t111153 = S37_51608; ({ const Value t111154[] = {Value(0.6)}; invoke(t111153, NM(584), SITE(74582), t111154, uint32_t(1)); }); })) ? 1.0 : 0.0); set(c2_51624, NM(740), Value(t111155), SITE(74583)); t111155; });
(void)(co_await Each{({ const Value t111156 = S37_51608; ({ const Value t111157[] = {({ const Value t111158 = S37_51608; ({ const Value t111159[] = {Value(2.0), Value(5.0)}; invoke(t111158, NM(97), SITE(74584), t111159, uint32_t(2)); }); })}; invoke(t111156, NM(837), SITE(74585), t111157, uint32_t(1)); }); })});
(void)({ const double t111160 = 0.0; set(c2_51624, NM(740), Value(t111160), SITE(74586)); t111160; });
if (truthy(({ const Value t111161 = S37_51608; ({ const Value t111162[] = {Value(0.5)}; invoke(t111161, NM(584), SITE(74587), t111162, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t111163 = c2_51624; ({ const Value t111164[] = {({ Value t111167 = get(c2_51624, NM(0), SITE(74588)); add(t111167, ({ const Value t111165 = S37_51608; ({ const Value t111166[] = {Value((-0.8)), Value(0.8)}; invoke(t111165, NM(97), SITE(74589), t111166, uint32_t(2)); }); })); }), get(c2_51624, NM(88), SITE(74590)), made(SHAPE(175), {Value((num(v_51614) * 0.6))})}; invoke(t111163, NM(900), SITE(74591), t111164, uint32_t(3)); }); })});
}
co_return undefined;
}
Value w7912(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7912(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33280
Value w8029(const Call& c) { (void)c;   const Value S37_51937 = c.fn->held_()[0];  Value g_51954 = c[0]; 
return ({ const Value t113233 = S37_51937; ({ const Value t113234[] = {g_51954}; invoke(t113233, NM(291), SITE(76064), t113234, uint32_t(1)); }); });
}
// function 33375
static Sleeper g8041(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_51983 = c[0]; 
Value a2_51984 = ({ const Value t113411 = S37_51983; ({ const Value t113412[] = {TX(675)}; invoke(t113411, NM(902), SITE(76195), t113412, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t113413 = a2_51984; ({ const Value t113414[] = {get(S37_51983, NM(0), SITE(76196)), get(S37_51983, NM(88), SITE(76197))}; invoke(t113413, NM(900), SITE(76198), t113414, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t113415 = a2_51984; ({ const Value t113416[] = {TX(673), Value(6.0)}; invoke(t113415, NM(904), SITE(76199), t113416, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t113417 = a2_51984; ({ const Value t113418[] = {TX(788), ({ const Value t113419 = S37_51983; ({ const Value t113420[] = {Value(6.0), Value(12.0)}; invoke(t113419, NM(97), SITE(76200), t113420, uint32_t(2)); }); }), made(SHAPE(98), {(truthy(({ const Value t113423 = S37_51983; ({ const Value t113424[] = {Value(0.4)}; invoke(t113423, NM(584), SITE(76202), t113424, uint32_t(1)); }); })) ? TX(1003) : (truthy(({ const Value t113421 = S37_51983; ({ const Value t113422[] = {Value(0.5)}; invoke(t113421, NM(584), SITE(76201), t113422, uint32_t(1)); }); })) ? TX(739) : ({ 0.0; undefined; })))})}; invoke(t113417, NM(904), SITE(76203), t113418, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t113425 = a2_51984; ({ const Value t113426[] = {TX(665), Value(6.0), made(SHAPE(98), {TX(805)})}; invoke(t113425, NM(904), SITE(76204), t113426, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t113427 = a2_51984; invoke(t113427, NM(906), SITE(76205), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w8041(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8041(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// all 34682
static Sleeper g8113(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value gens_52244 = restArgs(c, 0); 
Value l_52245 = ({ const Value t114445 = gens_52244; ({ const Value t114446[] = {Value(function(w8114, "", 1, {self}, 2))}; invoke(t114445, NM(41), SITE(77014), t114446, uint32_t(1)); }); });
while (truthy(({ const Value t114447 = l_52245; ({ const Value t114448[] = {Value(function(w8115, "", 1, {}, 2))}; invoke(t114447, NM(8), SITE(77015), t114448, uint32_t(1)); }); }))) {
(void)(co_await Rest{undefined});
}
co_return undefined;
}
Value w8113(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8113(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 35363
Value w8241(const Call& c) { (void)c;   const Value c2_52604 = c.fn->held_()[0]; const Value X_52606 = c.fn->held_()[1]; const Value Y_52607 = c.fn->held_()[2]; const Value x_52600 = c.fn->held_()[3]; const Value m3_52602 = c.fn->held_()[4]; const Value d_52605 = c.fn->held_()[5]; const Value y_52601 = c.fn->held_()[6];  const Value t115529 = listOf(c[0]); Value u_52630 = element(t115529, 0.0); Value v_52631 = element(t115529, 1.0); Value i_52632 = c[1]; 
return ({ const Value t115530 = c2_52604; const Value t115531 = element(t115530, (truthy(i_52632) ? TX(89) : TX(90))); ({ const Value t115532[] = {f8234(u_52630, x_52600, m3_52602, d_52605), Value(f8235(v_52631, y_52601, m3_52602))}; call(t115531, t115530, t115532, uint32_t(2)); }); });
}
// function 37065
Value w8352(const Call& c) { (void)c;   const Value q2_53406 = c.fn->held_()[0]; const Value a2_53411 = c.fn->held_()[1]; const Value b_53412 = c.fn->held_()[2]; const Value K_53390 = c.fn->held_()[3]; const double T4_53417 = num(c.fn->held_()[4]);  Value x_53420 = c[0]; Value y_53421 = c[1]; 
return Value(({ double t117171 = f8351(x_53420, q2_53406, a2_53411, b_53412, K_53390, T4_53417); (t117171 - f8351(y_53421, q2_53406, a2_53411, b_53412, K_53390, T4_53417)); }));
}
// at 37269
Value w8367(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ Value t117241 = get(self, NM(529), SITE(79248)); element(t117241, (num(lengthOf(get(self, NM(529), SITE(79249)), SITE(79250))) - 1.0)); });
}
// quadraticCurveTo 37284
Value w8370(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_53478 = c[0]; Value b_53479 = c[1]; Value x_53480 = c[2]; Value y_53481 = c[3]; 
const Value t117261 = listOf(get(self, NM(6), SITE(79259))); Value X_53482 = element(t117261, 0.0); Value Y_53483 = element(t117261, 1.0);
(void)({ const Value t117262 = self; ({ const Value t117263[] = {add(X_53482, Value((((num(a2_53478) - num(X_53482)) * 2.0) / 3.0))), add(Y_53483, Value((((num(b_53479) - num(Y_53483)) * 2.0) / 3.0))), add(x_53480, Value((((num(a2_53478) - num(x_53480)) * 2.0) / 3.0))), add(y_53481, Value((((num(b_53479) - num(y_53481)) * 2.0) / 3.0))), x_53480, y_53481}; invoke(t117262, NM(340), SITE(79260), t117263, uint32_t(6)); }); });
return undefined;
}
// function 41706
Value w8431(const Call& c) { Globals& G = *now_; (void)c;   const Value ax2_53764 = c.fn->held_()[0];  Value s2_53765 = c[0]; 
Value m3_53766 = ({ const Value t117811 = s2_53765; ({ const Value t117812[] = {regex(TX(6654), "")}; invoke(t117811, NM(1027), SITE(79512), t117812, uint32_t(1)); }); });
if (!truthy(m3_53766)) {
throw Thrown{({ const Value t117813[] = {add(TX(6655), ({ const Value t117814 = s2_53765; ({ const Value t117815[] = {Value(0.0), Value(60.0)}; invoke(t117814, NM(197), SITE(79514), t117815, uint32_t(2)); }); }))}; call(global(NM(1470), SITE(79513)), undefined, t117813, uint32_t(1)); })};
}
Value p_53767 = construct(global(NM(348), SITE(79515)), nullptr, uint32_t(0)); double n3_53768 = ({ const double t117816 = num(element(m3_53766, 6.0)); truthy(t117816) ? t117816 : 1.0; }); Value B12_53769 = listed({Value(1000000000.0), Value(1000000000.0), Value((-1000000000.0)), Value((-1000000000.0))}); Value P14_53770 = Value(array());
Box* ox_53771 = box(Value(0.0)); Box* oy_53772 = box(Value(0.0));
Value q2_53774 = made(SHAPE(295), {Value(function(w8433, "moveTo", 2, {Value(reinterpret_cast<uint64_t>(ox_53771), 0), Value(reinterpret_cast<uint64_t>(oy_53772), 0), p_53767, B12_53769, P14_53770}, 0)), Value(function(w8434, "lineTo", 2, {Value(reinterpret_cast<uint64_t>(ox_53771), 0), Value(reinterpret_cast<uint64_t>(oy_53772), 0), p_53767, B12_53769, P14_53770}, 0)), Value(function(w8435, "bezierCurveTo", 6, {Value(reinterpret_cast<uint64_t>(ox_53771), 0), Value(reinterpret_cast<uint64_t>(oy_53772), 0), p_53767, B12_53769, P14_53770}, 0)), Value(function(w8436, "closePath", 0, {p_53767}, 0)), Value(function(w8437, "arc", 6, {Value(reinterpret_cast<uint64_t>(ox_53771), 0), Value(reinterpret_cast<uint64_t>(oy_53772), 0), p_53767, B12_53769, P14_53770}, 0))});
{ double i_53806 = 0.0;
for (; (i_53806 < n3_53768); (i_53806 = (i_53806 + 1.0))) {
{
(void)(ox_53771->v = Value(({ double t117819 = i_53806; (t117819 * ({ const double t117818 = num(element(m3_53766, 7.0)); truthy(t117818) ? t117818 : 0.0; })); })));
(void)(oy_53772->v = Value(({ double t117821 = i_53806; (t117821 * ({ const double t117820 = num(element(m3_53766, 8.0)); truthy(t117820) ? t117820 : 0.0; })); })));
(void)f1524(q2_53774, element(m3_53766, 9.0), ax2_53764, undefined);
}
} }
double w_53775 = ({ const double t117822 = num(element(m3_53766, 4.0)); truthy(t117822) ? t117822 : 0.0; }); double t_53776 = (({ double t117824 = ({ const double t117823 = num(element(m3_53766, 3.0)); truthy(t117823) ? t117823 : 0.0; }); (t117824 * G.TAU21_1140); }) / 360.0); Value U2_53777 = listed({Value((-std::sin(t_53776))), Value(std::cos(t_53776))}); Value H6_53778 = ({ const Value t117825 = P14_53770; ({ const Value t117826[] = {Value(function(w8438, "", 1, {U2_53777}, 2))}; invoke(t117825, NM(41), SITE(79516), t117826, uint32_t(1)); }); }); double h0_53779 = num(({ const Value t117827 = global(NM(39), SITE(79517)); ({ Arr* t117828 = array(1); spread(t117828, H6_53778); const Value t117828r = invoke(t117827, NM(259), SITE(79518), t117828->a, uint32_t(t117828->n)); keep(t117828); t117828r; }); })); double h1_53780 = num(({ const Value t117829 = global(NM(39), SITE(79519)); ({ Arr* t117830 = array(1); spread(t117830, H6_53778); const Value t117830r = invoke(t117829, NM(260), SITE(79520), t117830->a, uint32_t(t117830->n)); keep(t117830); t117830r; }); })); Value a2_53781 = element(P14_53770, 0.0); Value b_53782 = element(P14_53770, ({ double t117831 = (num(lengthOf(P14_53770, SITE(79521))) - 1.0); Jmin(t117831, Jmax(1.0, (Jround((num(lengthOf(P14_53770, SITE(79522))) / n3_53768)) - 1.0))); })); double l_53783 = ({ const double t117835 = ({ double t117834 = ({ Value t117832 = element(b_53782, 0.0); (num(t117832) - num(element(a2_53781, 0.0))); }); Jhypot(t117834, ({ Value t117833 = element(b_53782, 1.0); (num(t117833) - num(element(a2_53781, 1.0))); })); }); truthy(t117835) ? t117835 : 1.0; });
double nx_53784 = ((-({ Value t117836 = element(b_53782, 1.0); (num(t117836) - num(element(a2_53781, 1.0))); })) / l_53783); double ny_53785 = (({ Value t117837 = element(b_53782, 0.0); (num(t117837) - num(element(a2_53781, 0.0))); }) / l_53783);
if (((ny_53785 < (-0.05)) || ((std::fabs(ny_53785) <= 0.05) && (nx_53784 > 0.0)))) {
{
(void)(nx_53784 = (-nx_53784));
(void)(ny_53785 = (-ny_53785));
}
}
return made(SHAPE(1448), {p_53767, Value(w_53775), Value(equal(element(m3_53766, 5.0), TX(1381))), Value((equal(element(m3_53766, 1.0), TX(26)) ? 1.0 : num(element(m3_53766, 1.0)))), element(m3_53766, 2.0), (truthy(t_53776) ? listed({Value((num(element(U2_53777, 0.0)) * h1_53780)), Value((num(element(U2_53777, 1.0)) * h1_53780))}) : listed({Value(0.0), element(B12_53769, 3.0)})), (truthy(t_53776) ? listed({Value((num(element(U2_53777, 0.0)) * h0_53779)), Value((num(element(U2_53777, 1.0)) * h0_53779))}) : listed({Value(0.0), element(B12_53769, 1.0)})), listed({Value(nx_53784), Value(ny_53785)}), P14_53770, B12_53769});
}
// extinguisher 43271
Value w8512(const Call& c) { Globals& G = *now_; (void)c;      
return G.extinguisher_1379;
}
// pizza 43289
Value w8530(const Call& c) { Globals& G = *now_; (void)c;      
return G.pizza_1374;
}
// holesOf 43344
Value w8549(const Call& c) { Globals& G = *now_; (void)c;     Value w_53885 = c[0]; Value a2_53886 = c[1]; Value b_53887 = c[2]; 
double G15_53888 = 7.0; Value out9_53889 = Value(array()); Value sd_53890 = get(w_53885, NM(86), SITE(79671));
if (!equal(get(get(w_53885, NM(63), SITE(79672)), NM(1), SITE(79673)), TX(60))) {
return out9_53889;
}
{ double i_53891 = (num(({ const Value t118074[] = {Value((num(a2_53886) / G15_53888))}; call(G.floor4_1186, undefined, t118074, uint32_t(1)); })) - 1.0);
for (; less(Value((i_53891 * G15_53888)), b_53887, 0); (i_53891 = (i_53891 + 1.0))) {
{
Value bad_53892 = ({ const Value t118075 = w_53885; ({ const Value t118076[] = {Value(((i_53891 + 0.5) * G15_53888)), Value(function(w8550, "", 1, {}, 2))}; invoke(t118075, NM(274), SITE(79674), t118076, uint32_t(2)); }); });
if (less(bad_53892, Value(0.4), 1)) {
{
{ double e_53894 = 0.0;
for (; (e_53894 < 2.0); (e_53894 = (e_53894 + 1.0))) {
if (({ Value t118079 = ({ const Value t118078[] = {sd_53890, Value((1313.0 + e_53894)), Value(i_53891)}; call(G.hash_29, undefined, t118078, uint32_t(3)); }); less(t118079, Value(((num(bad_53892) * 0.24) - 0.06)), 0); })) {
{
double X_53895 = (num(({ double t118081 = i_53891; add(Value(t118081), ({ const Value t118080[] = {sd_53890, Value(1310.0), Value(i_53891), Value(e_53894)}; call(G.hash_29, undefined, t118080, uint32_t(4)); })); })) * G15_53888);
double z_53896 = (29.0 + (6.2 * num(({ const Value t118082[] = {sd_53890, Value(1311.0), Value(i_53891), Value(e_53894)}; call(G.hash_29, undefined, t118082, uint32_t(4)); })))); double r_53897 = (0.2 + (0.7 * Jpow(num(({ const Value t118083[] = {sd_53890, Value(1312.0), Value(i_53891), Value(e_53894)}; call(G.hash_29, undefined, t118083, uint32_t(4)); })), 2.0))); Value q2_53898 = ({ const Value t118084 = w_53885; ({ const Value t118085[] = {Value(X_53895)}; invoke(t118084, NM(98), SITE(79675), t118085, uint32_t(1)); }); });
if ((((less(Value(X_53895), a2_53886, 3) && less(Value(X_53895), b_53887, 0)) && (z_53896 < (num(({ const Value t118086[] = {q2_53898}; call(G.farOf_43, undefined, t118086, uint32_t(1)); })) - (r_53897 * 0.5)))) && !truthy(lengthOf(({ const Value t118087 = w_53885; ({ const Value t118088[] = {Value(X_53895), Value((X_53895 + 1.0)), TX(44)}; invoke(t118087, NM(73), SITE(79676), t118088, uint32_t(3)); }); }), SITE(79677))))) {
(void)({ const Value t118089 = out9_53889; ({ const Value t118090[] = {listed({Value(X_53895), Value(z_53896), Value(r_53897)})}; invoke(t118089, NM(5), SITE(79678), t118090, uint32_t(1)); }); });
}
}
}
} }
}
}
}
} }
return out9_53889;
}
// function 43509
Value w8597(const Call& c) { (void)c;   const Value a2_54064 = c.fn->held_()[0]; const double m3_54066 = num(c.fn->held_()[1]); const Value b_54065 = c.fn->held_()[2];  Value i_54067 = c[0]; 
return Value((less(a2_54064, add(get(i_54067, NM(64), SITE(79915)), Value(m3_54066)), 0) && less(b_54065, Value((num(get(i_54067, NM(64), SITE(79916))) - m3_54066)), 1)));
}
// skin 43991
Value w8658(const Call& c) { Globals& G = *now_; (void)c;     const Value t118977 = c[0]; needObject(t118977); Value S37_54398 = get(t118977, NM(575), SITE(80033)); Value Z6_54399 = get(t118977, NM(598), SITE(80034)); Value C5_54400 = get(t118977, NM(750), SITE(80035)); Value seed2_54401 = c[1]; Value ph_54402 = c[2]; const Value t118978 = c[3]; needObject(t118978); Value t118979 = get(t118978, NM(173), SITE(80036)); if (t118979.undef()) t118979 = Value(0.06); Value foot7_54403 = t118979; Value t118980 = get(t118978, NM(1263), SITE(80037)); if (t118980.undef()) t118980 = Value(1.0); Value crisp_54404 = t118980; Value t118981 = get(t118978, NM(2747), SITE(80038)); if (t118981.undef()) t118981 = Value(0.0); Value torn_54405 = t118981; Value t118982 = get(t118978, NM(189), SITE(80039)); if (t118982.undef()) t118982 = Value(0.5); Value dark4_54406 = t118982; Value t118983 = get(t118978, NM(407), SITE(80040)); if (t118983.undef()) t118983 = Value(0.5); Value high4_54407 = t118983; Value t118984 = get(t118978, NM(67), SITE(80041)); if (t118984.undef()) t118984 = Value(0.024); Value base9_54408 = t118984; Value t118985 = get(t118978, NM(469), SITE(80042)); if (t118985.undef()) t118985 = Value(0.0); Value hazy2_54409 = t118985; 
Value ox_54410 = ({ const Value t118986[] = {seed2_54401, Value(1.0)}; call(G.hash_29, undefined, t118986, uint32_t(2)); }); Value oy_54411 = ({ Value t118988 = ({ const Value t118987[] = {seed2_54401, Value(2.0)}; call(G.hash_29, undefined, t118987, uint32_t(2)); }); add(t118988, Value((num(ph_54402) * 0.012))); });
return Value(function(w8659, "", 3, {S37_54398, ox_54410, oy_54411, foot7_54403, torn_54405, crisp_54404, base9_54408, hazy2_54409, Z6_54399, dark4_54406, high4_54407, C5_54400}, 2));
}
// sc 44183
Value w8672(const Call& c) { Globals& G = *now_; (void)c;     Value W8_54558 = c[0]; Value seed2_54559 = c[1]; Value ph_54560 = c[2]; 
Value r_54561 = ({ const Value t119254[] = {seed2_54559, Value(14.0)}; call(G.dice3_1226, undefined, t119254, uint32_t(2)); }); Value l_54562 = Value(array()); double n3_54563 = std::ceil((num(W8_54558) * 1.8)); Value slope2_54564 = ({ const Value t119255[] = {Value((-0.05)), Value(0.05)}; call(r_54561, undefined, t119255, uint32_t(2)); }); Value gap3_54565 = ({ const Value t119256[] = {Value(0.2), Value(0.9)}; call(r_54561, undefined, t119256, uint32_t(2)); });
{ double i_54566 = 0.0;
for (; (i_54566 < n3_54563); (i_54566 = (i_54566 + 1.0))) {
{
double u_54567 = (num(({ double t119259 = i_54566; add(Value(t119259), ({ const Value t119258[] = {Value(0.05), Value(0.95)}; call(r_54561, undefined, t119258, uint32_t(2)); })); })) / n3_54563); double e_54568 = Jpow(std::sin((M_PI * u_54567)), 0.7);
if (((std::fabs((u_54567 - num(gap3_54565))) < 0.05) && less(call(r_54561, undefined, nullptr, uint32_t(0)), Value(0.7), 0))) {
continue;
}
Value y_54569 = ({ double t119261 = (0.3 + ((num(slope2_54564) * (u_54567 - 0.5)) * num(W8_54558))); add(Value(t119261), ({ const Value t119260[] = {Value((-0.07)), Value(0.1)}; call(r_54561, undefined, t119260, uint32_t(2)); })); });
(void)({ const Value t119262 = l_54562; ({ const Value t119263[] = {listed({Value((num(W8_54558) * (0.09 + (0.82 * u_54567)))), y_54569, Value((num(({ const Value t119264[] = {Value(0.3), Value(0.9)}; call(r_54561, undefined, t119264, uint32_t(2)); })) * (0.3 + (0.7 * e_54568)))), ({ const Value t119265[] = {Value(0.0), Value(0.1)}; call(r_54561, undefined, t119265, uint32_t(2)); })})}; invoke(t119262, NM(5), SITE(80049), t119263, uint32_t(1)); }); });
if (less(call(r_54561, undefined, nullptr, uint32_t(0)), Value(0.7), 0)) {
(void)({ const Value t119266 = l_54562; ({ const Value t119267[] = {listed({Value((num(W8_54558) * (0.12 + (0.76 * u_54567)))), add(y_54569, ({ const Value t119268[] = {Value(0.04), Value(0.2)}; call(r_54561, undefined, t119268, uint32_t(2)); })), Value((num(({ const Value t119269[] = {Value(0.2), Value(0.5)}; call(r_54561, undefined, t119269, uint32_t(2)); })) * e_54568)), ({ const Value t119270[] = {Value(0.02), Value(0.12)}; call(r_54561, undefined, t119270, uint32_t(2)); })})}; invoke(t119266, NM(5), SITE(80050), t119267, uint32_t(1)); }); });
}
}
} }
return ({ const Value t119271[] = {W8_54558, l_54562, seed2_54559, ph_54560, made(SHAPE(1479), {Value(0.1), Value(2.3), Value(0.95), Value(0.8), Value(0.8), Value(0.85), Value(0.66), Value(1.0), Value(0.5), Value(0.26)})}; call(G.heaps_5790, undefined, t119271, uint32_t(5)); });
}
// place2 44572
Value w8711(const Call& c) { Globals& G = *now_; (void)c;     Value K_54948 = c[0]; 
double d_54949 = ({ Value t119709 = get(get(get(K_54948, NM(295), SITE(80082)), NM(230), SITE(80083)), NM(301), SITE(80084)); (num(t119709) - num(get(K_54948, NM(296), SITE(80085)))); });
(void)(d_54949 = ({ double t119712 = d_54949; (t119712 - ({ double t119711 = G.TAU23_1245; (t119711 * Jround(({ double t119710 = d_54949; (t119710 / G.TAU23_1245); }))); })); }));
Value q2_54950 = ({ const Value t119713[] = {Value(d_54949), Value((-1.25)), Value(1.25)}; call(G.clamp_25, undefined, t119713, uint32_t(3)); }); Value round13_54951 = get(get(K_54948, NM(103), SITE(80086)), NM(40), SITE(80087));
return made(SHAPE(1480), {Value(d_54949), ({ Value t119717 = ({ Value t119715 = get(get(K_54948, NM(212), SITE(80088)), NM(0), SITE(80089)); add(t119715, Value((({ Value t119714 = get(K_54948, NM(272), SITE(80090)); (num(t119714) - num(get(get(K_54948, NM(212), SITE(80091)), NM(0), SITE(80092)))); }) / 2.0))); }); add(t119717, Value(({ Value t119716 = get(K_54948, NM(166), SITE(80093)); (num(t119716) * (truthy(round13_54951) ? d_54949 : std::tan(num(q2_54950)))); }))); }), Value(({ Value t119721 = get(K_54948, NM(587), SITE(80094)); (num(t119721) - ({ double t119720 = ({ Value t119719 = get(K_54948, NM(166), SITE(80095)); (num(t119719) * std::tan(num(({ const Value t119718[] = {get(get(get(K_54948, NM(295), SITE(80096)), NM(230), SITE(80097)), NM(298), SITE(80098)), Value((-0.1)), Value(1.3)}; call(G.clamp_25, undefined, t119718, uint32_t(3)); })))); }); (t119720 / (truthy(round13_54951) ? 1.0 : std::cos(num(q2_54950)))); })); })), Value((1.0 - num(({ const Value t119722[] = {Value(std::fabs(d_54949)), Value(0.8), Value(1.35)}; call(G.ease_28, undefined, t119722, uint32_t(3)); }))))});
}
// byHand 45026
Value w8728(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_55000 = c[0]; Value W8_55001 = c[1]; Value dt_55002 = c[2]; Value here3_55003 = c[3]; 
if ((equal(({ Value t119835; t119835 = ({ const Value t119836 = W8_55001; if (t119836.none()) goto L119834; get(t119836, NM(921), SITE(80204)); }); L119834: t119835; }), TX(6667)) && !truthy(kind3_55000))) {
{
Value e2_55011 = ({ const Value t119837[] = {Value(1.0), ({ const Value t119838[] = {get(get(W8_55001, NM(2758), SITE(80205)), NM(828), SITE(80206)), Value(0.0), Value(0.14)}; call(G.ease_28, undefined, t119838, uint32_t(3)); }), ({ const Value t119839 = get(W8_55001, NM(834), SITE(80207)); !t119839.none() ? t119839 : Value(1.0); })}; call(G.mix_26, undefined, t119837, uint32_t(3)); });
if (less(e2_55011, Value(1.0), 0)) {
for (Walk t119840(G.OF_1261); t119840.next();) { Value k_55012 = t119840.now();
(void)({ const Value t119841 = get(get(self, NM(69), SITE(80208)), NM(75), SITE(80209)); const Value t119842 = k_55012; const Value t119843 = element(t119841, t119842); const double t119844 = (num(t119843) * num(e2_55011)); put(t119841, t119842, Value(t119844)); t119844; });
}
}
}
}
Value q2_55004 = ({ const Value t119846 = self; Value t119845 = get(t119846, NM(527), SITE(80210)); if (!truthy(t119845)) { t119845 = made(SHAPE(1488), {Value(0.0), Value(object())}); set(t119846, NM(527), t119845, SITE(80211)); } t119845; }); bool first3_55005 = less(get(self, NM(97), SITE(80212)), Value(2.0), 0); double e_55006 = (first3_55005 ? 1.0 : (1.0 - std::exp(((-num(dt_55002)) / 1.6)))); Value to_55007 = (truthy(kind3_55000) ? element(G.SKIES_1259, kind3_55000) : null);
(void)({ const Value t119847 = q2_55004; const Value t119849 = get(t119847, NM(81), SITE(80213)); const Value t119850 = add(t119849, Value((({ double t119851 = (truthy(to_55007) ? 1.0 : 0.0); (t119851 - num(get(q2_55004, NM(81), SITE(80214)))); }) * e_55006))); set(t119847, NM(81), t119850, SITE(80215)); t119850; });
if (less(get(q2_55004, NM(81), SITE(80216)), Value(0.001), 0)) {
{
(void)({ const double t119852 = 0.0; set(q2_55004, NM(81), Value(t119852), SITE(80217)); t119852; });
(void)({ const Value t119853 = Value(object()); set(q2_55004, NM(75), t119853, SITE(80218)); t119853; });
return undefined;
}
}
Value size2_55008 = (truthy(({ const Value t119857 = ({ const Value t119856 = to_55007; !truthy(t119856) ? t119856 : Value(equal(get(W8_55001, NM(921), SITE(80222)), TX(6667))); }); !truthy(t119857) ? t119857 : Value(less(element(get(to_55007, NM(110), SITE(80223)), 0.0), Value(0.1), 1)); })) ? ({ const Value t119854[] = {Value((0.25 + ({ double t119855 = (0.75 * num(get(get(W8_55001, NM(2758), SITE(80219)), NM(828), SITE(80220)))); (t119855 / num(element(get(to_55007, NM(110), SITE(80221)), 0.0))); })))}; call(G.clamp_25, undefined, t119854, uint32_t(1)); }) : Value(1.0)); double on13_55009 = ({ double t119863 = ({ Value t119860 = get(q2_55004, NM(81), SITE(80224)); (num(t119860) * (1.0 - num(({ const Value t119858[] = {({ const Value t119859 = get(here3_55003, NM(83), SITE(80225)); truthy(t119859) ? t119859 : Value(0.0); }), Value(0.02), Value(0.3)}; call(G.ease_28, undefined, t119858, uint32_t(3)); })))); }); (t119863 * (1.0 - num(({ const Value t119861[] = {({ const Value t119862 = get(here3_55003, NM(175), SITE(80226)); truthy(t119862) ? t119862 : Value(0.0); }), Value(0.05), Value(0.3)}; call(G.ease_28, undefined, t119861, uint32_t(3)); })))); }); Value a2_55010 = get(get(self, NM(69), SITE(80227)), NM(75), SITE(80228));
for (Walk t119864(G.OF_1261); t119864.next();) { Value k_55013 = t119864.now();
{
if (truthy(to_55007)) {
(void)({ Value t119872 = get(q2_55004, NM(75), SITE(80232)); ({ const Value t119871 = ({ Value t119870 = ({ const Value t119865 = element(get(q2_55004, NM(75), SITE(80229)), k_55013); truthy(t119865) ? t119865 : Value(0.0); }); add(t119870, Value(({ double t119869 = ({ double t119868 = (num(({ const Value t119866 = element(to_55007, k_55013); truthy(t119866) ? t119866 : Value(0.0); })) * num(size2_55008)); (t119868 - num(({ const Value t119867 = element(get(q2_55004, NM(75), SITE(80230)), k_55013); truthy(t119867) ? t119867 : Value(0.0); }))); }); (t119869 * (less(get(q2_55004, NM(81), SITE(80231)), Value(0.02), 0) ? 1.0 : e_55006)); }))); }); put(t119872, k_55013, t119871); t119871; }); });
}
(void)({ const Value t119875 = ({ const Value t119873[] = {element(a2_55010, k_55013), ({ const Value t119874 = element(get(q2_55004, NM(75), SITE(80233)), k_55013); truthy(t119874) ? t119874 : Value(0.0); }), Value(on13_55009)}; call(G.mix_26, undefined, t119873, uint32_t(3)); }); put(a2_55010, k_55013, t119875); t119875; });
}
}
return undefined;
}
// function 45701
Value w8753(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value T4_55142 = c.fn->held_()[0]; const Value arid_55143 = c.fn->held_()[1];  const Value t120319 = listOf(c[0]); Value k_55146 = element(t120319, 0.0); Value w_55147 = element(t120319, 1.0); 
return listed({k_55146, Value((equal(k_55146, get(self, NM(921), SITE(80744))) ? 0.0 : (num(w_55147) * (((equal(k_55146, TX(6671)) || equal(k_55146, TX(6672))) || equal(k_55146, TX(6673))) ? (less(T4_55142, Value(5.0), 0) ? 1.8 : (less(T4_55142, Value(12.0), 0) ? 0.5 : 0.06)) : (equal(k_55146, TX(3115)) ? (less(T4_55142, Value(17.0), 1) ? 2.0 : 0.1) : (equal(k_55146, TX(6670)) ? (less(T4_55142, Value(16.0), 1) ? 1.0 : 0.2) : (equal(k_55146, TX(6669)) ? (0.5 + (4.0 * num(arid_55143))) : 1.0)))))))});
}
// yard 46538
Value w8811(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_55458 = c[0]; Value i_55459 = c[1]; 
Value y_55460 = ({ const Value t121561 = get(self, NM(2792), SITE(81802)); ({ const Value t121562[] = {i_55459}; invoke(t121561, NM(159), SITE(81803), t121562, uint32_t(1)); }); });
if (({ Value t121563 = y_55460; !equal(t121563, ({ 0.0; undefined; })); })) {
return y_55460;
}
double G15_55461 = 620.0; Value S37_55462 = get(get(self, NM(30), SITE(81804)), NM(86), SITE(81805)); double X_55463 = (num(({ Value t121565 = add(i_55459, Value(0.15)); add(t121565, Value((0.7 * num(({ const Value t121564[] = {S37_55462, Value(1301.0), i_55459}; call(G.hash_29, undefined, t121564, uint32_t(3)); }))))); })) * G15_55461); Value p_55464 = ({ const Value t121566 = get(self, NM(30), SITE(81806)); ({ const Value t121567[] = {Value(X_55463), Value(12.0)}; invoke(t121566, NM(6), SITE(81807), t121567, uint32_t(2)); }); }); Value R3_55465 = ({ const Value t121569 = ({ Value t121568 = get(K_55458, NM(351), SITE(81808)); element(t121568, get(p_55464, NM(355), SITE(81809))); }); truthy(t121569) ? t121569 : Value(object()); }); bool far6_55466 = less(({ const Value t121570[] = {({ const Value t121571 = get(self, NM(30), SITE(81810)); ({ const Value t121572[] = {Value(X_55463)}; invoke(t121571, NM(98), SITE(81811), t121572, uint32_t(1)); }); })}; call(G.farOf_43, undefined, t121570, uint32_t(1)); }), Value(41.0), 1); double z_55467 = (far6_55466 ? (62.0 + (6.0 * num(({ const Value t121573[] = {S37_55462, Value(1303.0), i_55459}; call(G.hash_29, undefined, t121573, uint32_t(3)); })))) : (45.0 + (5.0 * num(({ const Value t121574[] = {S37_55462, Value(1303.0), i_55459}; call(G.hash_29, undefined, t121574, uint32_t(3)); })))));
(void)(y_55460 = null);
if (truthy(({ const bool t121578 = (((((((less(({ const Value t121575[] = {S37_55462, Value(1302.0), i_55459}; call(G.hash_29, undefined, t121575, uint32_t(3)); }), Value(0.42), 0) && !truthy(get(p_55464, NM(432), SITE(81812)))) && !truthy(get(p_55464, NM(465), SITE(81813)))) && !truthy(get(p_55464, NM(79), SITE(81814)))) && !truthy(get(R3_55465, NM(439), SITE(81815)))) && !truthy(get(R3_55465, NM(396), SITE(81816)))) && !truthy(get(R3_55465, NM(79), SITE(81817)))) && less(get(p_55464, NM(344), SITE(81818)), Value(1500.0), 0)); !t121578 ? Value(t121578) : ({ const Value t121576 = K_55458; ({ const Value t121577[] = {Value(X_55463), Value(75.0)}; invoke(t121576, NM(277), SITE(81819), t121577, uint32_t(2)); }); }); }))) {
(void)(y_55460 = made(SHAPE(1505), {Value(X_55463), Value(z_55467), i_55459, ({ const Value t121579[] = {get(get(self, NM(30), SITE(81820)), NM(63), SITE(81821))}; call(G.LANDSCAPE_1314, undefined, t121579, uint32_t(1)); }), Value(function(w8812, "h", 1, {S37_55462, i_55459}, 2))}));
}
if (less(get(get(self, NM(2792), SITE(81822)), NM(160), SITE(81823)), Value(80.0), 1)) {
(void)({ const Value t121580 = get(self, NM(2792), SITE(81824)); invoke(t121580, NM(161), SITE(81825), nullptr, uint32_t(0)); });
}
(void)({ const Value t121581 = get(self, NM(2792), SITE(81826)); ({ const Value t121582[] = {i_55459, y_55460}; invoke(t121581, NM(162), SITE(81827), t121582, uint32_t(2)); }); });
return y_55460;
}
// function 46656
Value w8824(const Call& c) { (void)c;   const Value P14_55486 = c.fn->held_()[0]; const Value c2_55481 = c.fn->held_()[1]; const double side7_55499 = num(c.fn->held_()[2]); const Value fallen_55498 = c.fn->held_()[3]; const Value st4_55489 = c.fn->held_()[4]; const bool white2_55496 = truthy(c.fn->held_()[5]); const Value snow2_55497 = c.fn->held_()[6];   
(void)({ const Value t121765 = ({ const Value t121764[] = {listed({Value(222.0), Value(222.0), Value(214.0)})}; call(P14_55486, undefined, t121764, uint32_t(1)); }); set(c2_55481, NM(49), t121765, SITE(81956)); t121765; });
(void)({ const Value t121766 = c2_55481; invoke(t121766, NM(54), SITE(81957), nullptr, uint32_t(0)); });
(void)({ const Value t121767 = c2_55481; ({ const Value t121768[] = {Value(({ double t121769 = (side7_55499 * num(fallen_55498)); (t121769 * (less(st4_55489, Value(0.55), 1) ? 1.6 : 0.05)); }))}; invoke(t121767, NM(531), SITE(81958), t121768, uint32_t(1)); }); });
(void)({ const Value t121770 = c2_55481; invoke(t121770, NM(141), SITE(81959), nullptr, uint32_t(0)); });
(void)({ const Value t121771 = c2_55481; ({ const Value t121772[] = {Value((-0.55)), Value(0.66), Value(1.1), Value(0.07)}; invoke(t121771, NM(235), SITE(81960), t121772, uint32_t(4)); }); });
(void)({ const Value t121773 = c2_55481; ({ const Value t121774[] = {Value(0.0), Value(0.66)}; invoke(t121773, NM(148), SITE(81961), t121774, uint32_t(2)); }); });
(void)({ const Value t121775 = c2_55481; ({ const Value t121776[] = {Value(0.0), Value(0.0)}; invoke(t121775, NM(147), SITE(81962), t121776, uint32_t(2)); }); });
(void)({ const Value t121777 = c2_55481; ({ const Value t121778[] = {Value((-0.3)), Value(0.0)}; invoke(t121777, NM(148), SITE(81963), t121778, uint32_t(2)); }); });
(void)({ const Value t121779 = c2_55481; ({ const Value t121780[] = {Value(0.3), Value(0.0)}; invoke(t121779, NM(147), SITE(81964), t121780, uint32_t(2)); }); });
(void)({ const Value t121781 = c2_55481; invoke(t121781, NM(143), SITE(81965), nullptr, uint32_t(0)); });
(void)({ const Value t121782 = c2_55481; invoke(t121782, NM(145), SITE(81966), nullptr, uint32_t(0)); });
(void)({ const Value t121783 = c2_55481; invoke(t121783, NM(61), SITE(81967), nullptr, uint32_t(0)); });
if (white2_55496) {
{
(void)({ const Value t121784 = snow2_55497; set(c2_55481, NM(49), t121784, SITE(81968)); t121784; });
(void)({ const Value t121785 = c2_55481; invoke(t121785, NM(141), SITE(81969), nullptr, uint32_t(0)); });
(void)({ const Value t121786 = c2_55481; ({ const Value t121787[] = {Value((-0.55)), Value(0.73)}; invoke(t121786, NM(148), SITE(81970), t121787, uint32_t(2)); }); });
(void)({ const Value t121788 = c2_55481; ({ const Value t121789[] = {Value(0.0), Value(1.05), Value(0.55), Value(0.73)}; invoke(t121788, NM(329), SITE(81971), t121789, uint32_t(4)); }); });
(void)({ const Value t121790 = c2_55481; invoke(t121790, NM(143), SITE(81972), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 47329
Value w8880(const Call& c) { (void)c;     Value p_55859 = c[0]; 
return ({ const Value t122731 = ({ const Value t122729 = p_55859; ({ const Value t122730[] = {TX(25)}; invoke(t122729, NM(45), SITE(82783), t122730, uint32_t(1)); }); }); ({ const Value t122732[] = {Value(function(w8881, "", 1, {}, 2))}; invoke(t122731, NM(41), SITE(82784), t122732, uint32_t(1)); }); });
}
// function 49947
Value w9125(const Call& c) { (void)c;     Value p_57384 = c[0]; Value q3_57385 = c[1]; 
return (({ double t125762 = ({ Value t125760 = get(q3_57385, NM(76), SITE(84936)); (num(t125760) - num(get(q3_57385, NM(75), SITE(84937)))); }); (t125762 > ({ Value t125761 = get(p_57384, NM(76), SITE(84938)); (num(t125761) - num(get(p_57384, NM(75), SITE(84939)))); })); }) ? q3_57385 : p_57384);
}
// lin1 50500
Value w9132(const Call& c) { (void)c;     Value v_57402 = c[0]; 
return Value((less((v_57402 = Value((num(v_57402) / 255.0))), Value(0.04045), 2) ? (num(v_57402) / 12.92) : Jpow((num(add(v_57402, Value(0.055))) / 1.055), 2.4)));
}
// lab 50513
Value w9134(const Call& c) { Globals& G = *now_; (void)c;     Value c2_57408 = c[0]; 
Value r_57409 = ({ const Value t125786[] = {element(c2_57408, 0.0)}; call(G.lin1_1476, undefined, t125786, uint32_t(1)); }); Value g_57410 = ({ const Value t125787[] = {element(c2_57408, 1.0)}; call(G.lin1_1476, undefined, t125787, uint32_t(1)); }); Value b_57411 = ({ const Value t125788[] = {element(c2_57408, 2.0)}; call(G.lin1_1476, undefined, t125788, uint32_t(1)); }); double l_57412 = Jcbrt(({ double t125790 = ({ double t125789 = (0.4122214708 * num(r_57409)); (t125789 + (0.5363325363 * num(g_57410))); }); (t125790 + (0.0514459929 * num(b_57411))); })); double m3_57413 = Jcbrt(({ double t125792 = ({ double t125791 = (0.2119034982 * num(r_57409)); (t125791 + (0.6806995451 * num(g_57410))); }); (t125792 + (0.1073969566 * num(b_57411))); })); double s2_57414 = Jcbrt(({ double t125794 = ({ double t125793 = (0.0883024619 * num(r_57409)); (t125793 + (0.2817188376 * num(g_57410))); }); (t125794 + (0.6299787005 * num(b_57411))); }));
return listed({Value((((0.2104542553 * l_57412) + (0.793617785 * m3_57413)) - (0.0040720468 * s2_57414))), Value((((1.9779984951 * l_57412) - (2.428592205 * m3_57413)) + (0.4505937099 * s2_57414))), Value((((0.0259040371 * l_57412) + (0.7827717662 * m3_57413)) - (0.808675766 * s2_57414)))});
}
// sailboats 56913
Value w9311(const Call& c) { Globals& G = *now_; (void)c;     Value K_58535 = c[0]; Value i_58536 = c[1]; Value T4_58537 = c[2]; 
(void)({ const Value t128510 = get(K_58535, NM(110), SITE(86572)); invoke(t128510, NM(54), SITE(86573), nullptr, uint32_t(0)); });
(void)({ const Value t128511 = G.sights2_461; ({ const Value t128512[] = {K_58535, i_58536, T4_58537}; invoke(t128511, NM(2849), SITE(86574), t128512, uint32_t(3)); }); });
(void)({ const Value t128513 = get(K_58535, NM(110), SITE(86575)); invoke(t128513, NM(61), SITE(86576), nullptr, uint32_t(0)); });
return undefined;
}
// h4 56952
Value f9323(Value q2_58577, Value T4_58572, Value p_58573) { Globals& G = *now_; 
return ({ const Value t128575[] = {({ double t128576 = (num(get(T4_58572, NM(201), SITE(86631))) * 7.0); add(Value(t128576), get(p_58573, NM(92), SITE(86632))); }), Value(double(i32(num(get(T4_58572, NM(88), SITE(86633)))) | i32(0.0))), q2_58577}; call(G.hash_29, undefined, t128575, uint32_t(3)); });
}
Value w9323(const Call& c) { (void)c; const Value T4_58572 = c.fn->held_()[0]; const Value p_58573 = c.fn->held_()[1]; return Value(f9323(c[0], T4_58572, p_58573)); }
// share 57408
Value w9389(const Call& c) { Globals& G = *now_; (void)c;   const Value K_58869 = c.fn->held_()[0]; const Value sd_58878 = c.fn->held_()[1]; const Value n3_58870 = c.fn->held_()[2];  Value X_58882 = c[0]; Value zz_58883 = c[1]; 
Value o_58884 = ({ const Value t129394 = get(K_58869, NM(101), SITE(87117)); ({ const Value t129395[] = {X_58882, Value(function(w9390, "", 1, {}, 2))}; invoke(t129394, NM(274), SITE(87118), t129395, uint32_t(2)); }); });
return Value((less(o_58884, Value(0.5), 0) ? 0.0 : ({ double t129403 = ({ Value t129398 = ({ const Value t129396[] = {sd_58878, X_58882, zz_58883}; call(G.crag_1660, undefined, t129396, uint32_t(3)); }); (num(t129398) * num(({ const Value t129397[] = {o_58884, Value(0.5), Value(0.95)}; call(G.ease_28, undefined, t129397, uint32_t(3)); }))); }); (t129403 * num(({ const Value t129399[] = {({ const Value t129400[] = {({ const Value t129401[] = {sd_58878, add(Value(700.0), n3_58870), X_58882, zz_58883}; call(G.jags_1659, undefined, t129401, uint32_t(4)); }), Value(0.1), Value(0.6)}; call(G.ease_28, undefined, t129400, uint32_t(3)); }), Value(1.0), Value((0.35 * num(({ const Value t129402[] = {o_58884, Value(0.8), Value(1.0)}; call(G.ease_28, undefined, t129402, uint32_t(3)); }))))}; call(G.mix_26, undefined, t129399, uint32_t(3)); }))); })));
}
// function 58694
Value w9513(const Call& c) { (void)c;   const Value h4_59369 = c.fn->held_()[0];  Value s2_59371 = c[0]; 
Value l_59372 = Value(array()); double n3_59373 = 9.0;
{ double e_59374 = 0.0;
for (; (e_59374 <= n3_59373); (e_59374 = (e_59374 + 1.0))) {
(void)({ const Value t130261 = l_59372; ({ const Value t130262[] = {listed({Value((-(0.03 + ({ double t130264 = (0.085 * std::sin((M_PI * (0.18 + ((0.8 * e_59374) / n3_59373))))); (t130264 * (0.85 + (0.3 * num(({ const Value t130263[] = {s2_59371, Value(e_59374)}; call(h4_59369, undefined, t130263, uint32_t(2)); }))))); })))), Value(((e_59374 / n3_59373) * 0.96))})}; invoke(t130261, NM(5), SITE(87682), t130262, uint32_t(1)); }); });
} }
(void)({ const Value t130265 = l_59372; ({ const Value t130266[] = {listed({Value(0.0), Value(1.0)})}; invoke(t130265, NM(5), SITE(87683), t130266, uint32_t(1)); }); });
{ double e_59375 = n3_59373;
for (; (e_59375 >= 0.0); (e_59375 = (e_59375 - 1.0))) {
(void)({ const Value t130268 = l_59372; ({ const Value t130269[] = {listed({Value((0.03 + ({ double t130271 = (0.085 * std::sin((M_PI * (0.18 + ((0.8 * e_59375) / n3_59373))))); (t130271 * (0.85 + (0.3 * num(({ const Value t130270[] = {s2_59371, Value(e_59375), Value(1.0)}; call(h4_59369, undefined, t130270, uint32_t(3)); }))))); }))), Value(((e_59375 / n3_59373) * 0.96))})}; invoke(t130268, NM(5), SITE(87684), t130269, uint32_t(1)); }); });
} }
return l_59372;
}
// tube3 58914
Value w9541(const Call& c) { Globals& G = *now_; (void)c;     Value K_59478 = c[0]; Value P14_59479 = c[1]; Value l_59480 = c[2]; Value col_59481 = c[3]; Value t130532 = c[4]; if (t130532.undef()) t130532 = Value(1.3); Value w_59482 = t130532; Value t130533 = c[5]; if (t130533.undef()) t130533 = Value(1.0); Value on13_59483 = t130533; 
double n3_59484 = (num(get(get(K_59478, NM(154), SITE(87848)), NM(189), SITE(87849))) * num(on13_59483)); Value b_59485 = ({ const Value t130534[] = {Value(n3_59484), Value(0.02), Value(0.4)}; call(G.ease_28, undefined, t130534, uint32_t(3)); });
if ((n3_59484 > 0.02)) {
(void)({ const Value t130535 = P14_59479; ({ const Value t130536[] = {l_59480, ({ const Value t130537 = K_59478; ({ const Value t130538[] = {col_59481, Value((0.26 * n3_59484))}; invoke(t130537, NM(198), SITE(87850), t130538, uint32_t(2)); }); }), Value((num(w_59482) * 3.4))}; invoke(t130535, NM(213), SITE(87851), t130536, uint32_t(3)); }); });
}
(void)({ const Value t130539 = P14_59479; ({ const Value t130540[] = {l_59480, ({ const Value t130541 = K_59478; ({ const Value t130542[] = {({ const Value t130543 = K_59478; ({ const Value t130544[] = {({ const Value t130545 = K_59478; ({ const Value t130546[] = {({ const Value t130547 = get(K_59478, NM(154), SITE(87852)); ({ const Value t130548[] = {col_59481}; invoke(t130547, NM(237), SITE(87853), t130548, uint32_t(1)); }); }), get(get(K_59478, NM(154), SITE(87854)), NM(63), SITE(87855)), Value(0.28)}; invoke(t130545, NM(199), SITE(87856), t130546, uint32_t(3)); }); }), ({ const Value t130549 = K_59478; ({ const Value t130550[] = {col_59481, G.WHITE9_1724, Value(0.35)}; invoke(t130549, NM(199), SITE(87857), t130550, uint32_t(3)); }); }), b_59485}; invoke(t130543, NM(199), SITE(87858), t130544, uint32_t(3)); }); }), Value((1.0 - ((num(b_59485) * 0.65) * (1.0 - n3_59484))))}; invoke(t130541, NM(198), SITE(87859), t130542, uint32_t(2)); }); }), w_59482}; invoke(t130539, NM(213), SITE(87860), t130540, uint32_t(3)); }); });
return undefined;
}
// paloverde 59051
Value w9564(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t130720[] = {Value(5.0), G.paloverde_1743}; call(G.set3_1736, undefined, t130720, uint32_t(2)); });
}
// function 59539
Value w9585(const Call& c) { Globals& G = *now_; (void)c;   const Value K_59668 = c.fn->held_()[0]; const Value i_59669 = c.fn->held_()[1];   
return ({ const Value t130934[] = {K_59668, i_59669, Value(3.4), Value((num(get(i_59669, NM(88), SITE(88048))) - 4.5)), Value(Jmod(num(get(i_59669, NM(86), SITE(88049))), 89.0)), made(SHAPE(1564), {TX(51), TX(614)})}; call(G.people2_1765, undefined, t130934, uint32_t(6)); });
}
// bigboards 59961
Value w9614(const Call& c) { Globals& G = *now_; (void)c;     Value K_59923 = c[0]; Value i_59924 = c[1]; Value T4_59925 = c[2]; 
const Value t131914 = T4_59925; needObject(t131914); Value r_59926 = get(t131914, NM(108), SITE(88631)); Value P14_59927 = ({ const Value t131915[] = {K_59923, get(T4_59925, NM(90), SITE(88632)), add(get(T4_59925, NM(33), SITE(88633)), Value(1.0)), get(T4_59925, NM(200), SITE(88634)), get(T4_59925, NM(204), SITE(88635))}; call(G.pen4_1731, undefined, t131915, uint32_t(5)); }); Value mat5_59928 = ({ const Value t131916[] = {K_59923}; call(G.near5_1729, undefined, t131916, uint32_t(1)); }); Value l_59929 = get(get(get(get(K_59923, NM(101), SITE(88636)), NM(63), SITE(88637)), NM(1419), SITE(88638)), NM(2863), SITE(88639));
(void)({ const double t131917 = 1.0; set(get(K_59923, NM(110), SITE(88640)), NM(144), Value(t131917), SITE(88641)); t131917; });
{ double j_59930 = 0.0;
for (; (j_59930 < 3.0); (j_59930 = (j_59930 + 1.0))) {
{
double a2_59931 = ((-30.0) + (j_59930 * 28.0)); Value col_59932 = ({ Value t131920 = listed({listed({Value(44.0), Value(74.0), Value(108.0)}), listed({Value(168.0), Value(56.0), Value(44.0)}), listed({Value(214.0), Value(168.0), Value(70.0)}), listed({Value(52.0), Value(96.0), Value(78.0)}), listed({Value(212.0), Value(206.0), Value(190.0)})}); element(t131920, double(i32((num(({ const Value t131919[] = {Value(j_59930)}; call(r_59926, undefined, t131919, uint32_t(1)); })) * 5.0)) | i32(0.0))); }); bool lightc_59933 = less(({ Value t131921 = element(col_59932, 0.0); add(t131921, element(col_59932, 1.0)); }), Value(330.0), 1); Value t_59934 = element(l_59929, ({ Value t131923 = ({ Value t131922 = get(i_59924, NM(86), SITE(88642)); add(t131922, Value((j_59930 * 3.0))); }); Jmod(num(t131923), num(lengthOf(l_59929, SITE(88643)))); })); bool old3_59935 = less(({ const Value t131924[] = {Value((10.0 + j_59930))}; call(r_59926, undefined, t131924, uint32_t(1)); }), Value(0.2), 0);
(void)({ const Value t131925 = P14_59927; ({ const Value t131926[] = {listed({listed({listed({Value((a2_59931 - 4.0)), Value(0.0)}), listed({Value((a2_59931 - 4.0)), Value(3.0)})}), listed({listed({Value((a2_59931 + 4.0)), Value(0.0)}), listed({Value((a2_59931 + 4.0)), Value(3.0)})})}), ({ const Value t131927[] = {listed({Value(120.0), Value(122.0), Value(124.0)})}; call(mat5_59928, undefined, t131927, uint32_t(1)); }), Value(Jmax(1.4, (0.3 * num(get(T4_59925, NM(200), SITE(88644))))))}; invoke(t131925, NM(213), SITE(88645), t131926, uint32_t(3)); }); });
(void)({ const Value t131928 = P14_59927; ({ const Value t131929[] = {Value((a2_59931 - 8.0)), Value(3.0), Value(16.0), Value(5.4), ({ const Value t131930[] = {(old3_59935 ? listed({Value(186.0), Value(178.0), Value(160.0)}) : col_59932)}; call(mat5_59928, undefined, t131930, uint32_t(1)); })}; invoke(t131928, NM(212), SITE(88646), t131929, uint32_t(5)); }); });
if (old3_59935) {
{
(void)({ const Value t131931 = P14_59927; ({ const Value t131932[] = {listed({listed({Value((a2_59931 - 8.0)), Value(3.0)}), listed({Value((a2_59931 - 8.0)), Value(6.0)}), listed({Value((a2_59931 - 5.0)), Value(5.2)}), listed({Value((a2_59931 - 4.4)), Value(3.0)})}), ({ const Value t131933[] = {listed({Value(126.0), Value(104.0), Value(84.0)})}; call(mat5_59928, undefined, t131933, uint32_t(1)); }), Value(false)}; invoke(t131931, NM(211), SITE(88647), t131932, uint32_t(3)); }); });
(void)({ const Value t131934 = P14_59927; ({ const Value t131935[] = {TX(7151), Value(a2_59931), Value(5.1), Value(1.3), ({ const Value t131936 = K_59923; ({ const Value t131937[] = {G.BLACK8_1726, Value(0.4)}; invoke(t131936, NM(198), SITE(88648), t131937, uint32_t(2)); }); })}; invoke(t131934, NM(60), SITE(88649), t131935, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t131938 = P14_59927; ({ const Value t131939[] = {t_59934, Value(a2_59931), Value(4.8), Value(Jmin(2.6, (21.0 / num(lengthOf(t_59934, SITE(88650)))))), ({ const Value t131940 = K_59923; ({ const Value t131941[] = {(lightc_59933 ? G.BLACK8_1726 : G.WHITE9_1724), Value(0.9)}; invoke(t131940, NM(198), SITE(88651), t131941, uint32_t(2)); }); })}; invoke(t131938, NM(60), SITE(88652), t131939, uint32_t(5)); }); });
if (less(({ const Value t131942[] = {Value((20.0 + j_59930))}; call(r_59926, undefined, t131942, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t131943 = P14_59927; ({ const Value t131944[] = {({ Value t131946 = listed({TX(7152), TX(7153), TX(7154)}); element(t131946, double(i32((num(({ const Value t131945[] = {Value((30.0 + j_59930))}; call(r_59926, undefined, t131945, uint32_t(1)); })) * 3.0)) | i32(0.0))); }), Value(a2_59931), Value(3.6), Value(0.85), ({ const Value t131947 = K_59923; ({ const Value t131948[] = {(lightc_59933 ? G.BLACK8_1726 : G.WHITE9_1724), Value(0.7)}; invoke(t131947, NM(198), SITE(88653), t131948, uint32_t(2)); }); })}; invoke(t131943, NM(60), SITE(88654), t131944, uint32_t(5)); }); });
}
}
}
if (less(get(get(K_59923, NM(154), SITE(88655)), NM(189), SITE(88656)), Value(0.01), 1)) {
for (Walk t131949(listed({Value((-5.0)), Value(0.0), Value(5.0)})); t131949.next();) { Value e_59936 = t131949.now();
{
(void)({ Value t131953 = get(K_59923, NM(110), SITE(88660)); ({ const Value t131952 = ({ const Value t131950 = K_59923; ({ const Value t131951[] = {G.WARM8_1725, get(get(K_59923, NM(154), SITE(88657)), NM(189), SITE(88658))}; invoke(t131950, NM(198), SITE(88659), t131951, uint32_t(2)); }); }); set(t131953, NM(49), t131952, SITE(88661)); t131952; }); });
(void)({ const Value t131954 = get(K_59923, NM(110), SITE(88662)); ({ const Value t131955[] = {({ const Value t131956 = P14_59927; ({ const Value t131957[] = {add(Value(a2_59931), e_59936)}; invoke(t131956, NM(90), SITE(88663), t131957, uint32_t(1)); }); }), ({ const Value t131958 = P14_59927; ({ const Value t131959[] = {Value(2.7)}; invoke(t131958, NM(207), SITE(88664), t131959, uint32_t(1)); }); }), Value(2.0), Value(1.4)}; invoke(t131954, NM(243), SITE(88665), t131955, uint32_t(4)); }); });
(void)({ const Value t131960[] = {K_59923, ({ const Value t131961 = P14_59927; ({ const Value t131962[] = {add(Value(a2_59931), e_59936)}; invoke(t131961, NM(90), SITE(88666), t131962, uint32_t(1)); }); }), ({ const Value t131963 = P14_59927; ({ const Value t131964[] = {Value(3.6)}; invoke(t131963, NM(207), SITE(88667), t131964, uint32_t(1)); }); }), Value((3.4 * num(get(T4_59925, NM(200), SITE(88668))))), G.WARM8_1725, Value((0.3 * num(get(get(K_59923, NM(154), SITE(88669)), NM(189), SITE(88670)))))}; call(G.glow_1732, undefined, t131960, uint32_t(6)); });
}
}
}
}
} }
return undefined;
}
// mustangs 60115
Value w9634(const Call& c) { (void)c;     Value K_60044 = c[0]; Value q2_60045 = c[1]; Value T4_60046 = c[2]; 
(void)({ const Value t132291 = K_60044; ({ const Value t132292[] = {q2_60045, TX(968), made(SHAPE(1192), {Value(double(i32((3.0 + (num(({ const Value t132293 = T4_60046; ({ const Value t132294[] = {Value(1.0)}; invoke(t132293, NM(108), SITE(88930), t132294, uint32_t(1)); }); })) * 5.0))) | i32(0.0))), Value(20.0), listed({listed({TX(7142), TX(561)}), listed({TX(7144), TX(7176)}), listed({TX(7143), TX(438)}), listed({TX(7177), TX(7178)}), listed({TX(7179), TX(561)})})})}; invoke(t132291, NM(1430), SITE(88931), t132292, uint32_t(3)); }); });
return undefined;
}
// pivot 63750
Value w9940(const Call& c) { Globals& G = *now_; (void)c;     Value K_61582 = c[0]; Value i_61583 = c[1]; Value T4_61584 = c[2]; 
Value P14_61585 = ({ const Value t135942[] = {K_61582, T4_61584, made(SHAPE(177), {Value((less(({ const Value t135943 = T4_61584; ({ const Value t135944[] = {Value(1.0)}; invoke(t135943, NM(108), SITE(91108), t135944, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_1880, undefined, t135942, uint32_t(3)); }); double n3_61586 = 6.0; double W8_61587 = 26.0; bool wet__61588 = (less(get(get(K_61582, NM(102), SITE(91109)), NM(84), SITE(91110)), Value(4.0), 1) && less(get(({ const Value t135945 = get(K_61582, NM(101), SITE(91111)); ({ const Value t135946[] = {get(i_61583, NM(64), SITE(91112)), Value(12.0)}; invoke(t135945, NM(6), SITE(91113), t135946, uint32_t(2)); }); }), NM(84), SITE(91114)), Value(4.0), 1));
(void)({ const Value t135947 = P14_61585; ({ const Value t135948[] = {listed({listed({Value((-90.0)), Value((-4.0))}), listed({Value((-84.0)), Value(0.2)}), listed({Value(84.0), Value(0.2)}), listed({Value(92.0), Value((-4.0))})}), ({ const Value t135949 = K_61582; ({ const Value t135950[] = {listed({Value(100.0), Value(146.0), Value(60.0)}), Value(0.8)}; invoke(t135949, NM(253), SITE(91115), t135950, uint32_t(2)); }); }), Value(false)}; invoke(t135947, NM(211), SITE(91116), t135948, uint32_t(3)); }); });
if (wet__61588) {
{ double e_61591 = 0.0;
for (; (e_61591 < (n3_61586 * 5.0)); (e_61591 = (e_61591 + 1.0))) {
{
double a2_61592 = ((-76.0) + ((e_61591 * W8_61587) / 5.0)); Value g_61593 = ({ const Value t135952 = get(K_61582, NM(110), SITE(91117)); ({ const Value t135953[] = {Value(0.0), ({ const Value t135954 = P14_61585; ({ const Value t135955[] = {Value(3.6)}; invoke(t135954, NM(207), SITE(91118), t135955, uint32_t(1)); }); }), Value(0.0), ({ const Value t135956 = P14_61585; ({ const Value t135957[] = {Value(0.0)}; invoke(t135956, NM(207), SITE(91119), t135957, uint32_t(1)); }); })}; invoke(t135952, NM(233), SITE(91120), t135953, uint32_t(4)); }); }); Value q2_61594 = ({ const Value t135958 = K_61582; ({ const Value t135959[] = {get(get(K_61582, NM(154), SITE(91121)), NM(63), SITE(91122)), listed({Value(226.0), Value(236.0), Value(242.0)}), Value((0.3 + (0.55 * num(get(get(K_61582, NM(154), SITE(91123)), NM(231), SITE(91124))))))}; invoke(t135958, NM(199), SITE(91125), t135959, uint32_t(3)); }); }); double al_61595 = (0.16 + (0.05 * std::sin(({ double t135960 = (num(get(K_61582, NM(105), SITE(91126))) * 2.0); (t135960 + e_61591); }))));
(void)({ const Value t135961 = g_61593; ({ const Value t135962[] = {Value(0.0), ({ const Value t135963 = K_61582; ({ const Value t135964[] = {q2_61594, Value((al_61595 * 1.6))}; invoke(t135963, NM(198), SITE(91127), t135964, uint32_t(2)); }); })}; invoke(t135961, NM(234), SITE(91128), t135962, uint32_t(2)); }); });
(void)({ const Value t135965 = g_61593; ({ const Value t135966[] = {Value(1.0), ({ const Value t135967 = K_61582; ({ const Value t135968[] = {q2_61594, Value(0.0)}; invoke(t135967, NM(198), SITE(91129), t135968, uint32_t(2)); }); })}; invoke(t135965, NM(234), SITE(91130), t135966, uint32_t(2)); }); });
(void)({ const Value t135969 = P14_61585; ({ const Value t135970[] = {listed({listed({Value(a2_61592), Value(3.5)}), listed({Value((a2_61592 - 3.0)), Value(0.0)}), listed({Value((a2_61592 + 3.0)), Value(0.0)})})}; invoke(t135969, NM(210), SITE(91131), t135970, uint32_t(1)); }); });
(void)({ const Value t135971 = g_61593; set(get(K_61582, NM(110), SITE(91132)), NM(49), t135971, SITE(91133)); t135971; });
(void)({ const Value t135972 = get(K_61582, NM(110), SITE(91134)); invoke(t135972, NM(143), SITE(91135), nullptr, uint32_t(0)); });
}
} }
}
Value pipe6_61589 = Value(array()); Value low9_61590 = Value(array());
{ double e_61596 = 0.0;
for (; (e_61596 < n3_61586); (e_61596 = (e_61596 + 1.0))) {
{
double a2_61597 = ((-78.0) + (e_61596 * W8_61587)); Value l_61598 = Value(array());
{ double q2_61599 = 0.0;
for (; (q2_61599 <= 6.0); (q2_61599 = (q2_61599 + 1.0))) {
(void)({ const Value t135975 = l_61598; ({ const Value t135976[] = {listed({Value((a2_61597 + ((q2_61599 * W8_61587) / 6.0))), Value((3.6 + (0.9 * std::sin(((M_PI * q2_61599) / 6.0)))))})}; invoke(t135975, NM(5), SITE(91136), t135976, uint32_t(1)); }); });
} }
(void)({ const Value t135977 = pipe6_61589; ({ const Value t135978[] = {l_61598}; invoke(t135977, NM(5), SITE(91137), t135978, uint32_t(1)); }); });
(void)({ const Value t135979 = low9_61590; ({ Arr* t135980 = array(2); t135980->push(listed({listed({Value(a2_61597), Value(3.6)}), listed({Value((a2_61597 + (W8_61587 * 0.3))), Value(3.0)}), listed({Value((a2_61597 + (W8_61587 * 0.7))), Value(3.0)}), listed({Value((a2_61597 + W8_61587)), Value(3.6)})})); spread(t135980, ({ const Value t135981 = listed({Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)}); ({ const Value t135982[] = {Value(function(w9941, "", 1, {Value(a2_61597), Value(W8_61587)}, 2))}; invoke(t135981, NM(41), SITE(91138), t135982, uint32_t(1)); }); })); const Value t135980r = invoke(t135979, NM(5), SITE(91139), t135980->a, uint32_t(t135980->n)); keep(t135980); t135980r; }); });
}
} }
(void)({ const Value t135983 = P14_61585; ({ const Value t135984[] = {low9_61590, listed({Value(150.0), Value(154.0), Value(156.0)}), Value(0.8)}; invoke(t135983, NM(213), SITE(91140), t135984, uint32_t(3)); }); });
(void)({ const Value t135985 = P14_61585; ({ const Value t135986[] = {pipe6_61589, listed({Value(186.0), Value(190.0), Value(192.0)}), Value(Jmax(1.4, (0.24 * num(get(P14_61585, NM(200), SITE(91141))))))}; invoke(t135985, NM(213), SITE(91142), t135986, uint32_t(3)); }); });
{ double e_61601 = 0.0;
for (; (e_61601 <= n3_61586); (e_61601 = (e_61601 + 1.0))) {
{
double a2_61602 = ((-78.0) + (e_61601 * W8_61587));
(void)({ const Value t135988 = P14_61585; ({ const Value t135989[] = {listed({listed({listed({Value((a2_61602 - 1.9)), Value(0.7)}), listed({Value(a2_61602), Value(3.7)}), listed({Value((a2_61602 + 1.9)), Value(0.7)}), listed({Value((a2_61602 - 1.9)), Value(0.7)})})}), listed({Value(170.0), Value(174.0), Value(176.0)}), Value(1.1)}; invoke(t135988, NM(213), SITE(91143), t135989, uint32_t(3)); }); });
for (Walk t135990(listed({Value((-1.9)), Value(1.9)})); t135990.next();) { Value d_61603 = t135990.now();
(void)({ const Value t135991 = P14_61585; ({ const Value t135992[] = {add(Value(a2_61602), d_61603), Value(0.6), Value(0.62), listed({Value(58.0), Value(54.0), Value(50.0)})}; invoke(t135991, NM(215), SITE(91144), t135992, uint32_t(4)); }); });
}
(void)({ const Value t135993 = P14_61585; ({ const Value t135994[] = {Value(a2_61602), Value(4.0), Value(1.6), listed({Value(255.0), Value(180.0), Value(90.0)}), Value(((e_61601 == n3_61586) ? 0.9 : 0.0))}; invoke(t135993, NM(225), SITE(91145), t135994, uint32_t(5)); }); });
}
} }
return undefined;
}
// table5 63989
Value w9974(const Call& c) { (void)c;     Value P14_61764 = c[0]; Value a2_61765 = c[1]; Value t136384 = c[2]; if (t136384.undef()) t136384 = Value(1.8); Value w_61766 = t136384; 
(void)({ const Value t136385 = P14_61764; ({ const Value t136386[] = {a2_61765, Value(0.7), w_61766, Value(0.1), listed({Value(168.0), Value(130.0), Value(88.0)})}; invoke(t136385, NM(212), SITE(91423), t136386, uint32_t(5)); }); });
(void)({ const Value t136387 = P14_61764; ({ const Value t136388[] = {listed({listed({listed({add(a2_61765, Value(0.2)), Value(0.0)}), listed({add(a2_61765, Value(0.2)), Value(0.7)})}), listed({listed({Value((num(add(a2_61765, w_61766)) - 0.2)), Value(0.0)}), listed({Value((num(add(a2_61765, w_61766)) - 0.2)), Value(0.7)})})}), get(P14_61764, NM(205), SITE(91424)), Value(1.0)}; invoke(t136387, NM(213), SITE(91425), t136388, uint32_t(3)); }); });
return undefined;
}
// rapids 65740
Value w10161(const Call& c) { Globals& G = *now_; (void)c;     Value K_62875 = c[0]; Value i_62876 = c[1]; Value T4_62877 = c[2]; 
Value c2_62878 = get(K_62875, NM(110), SITE(93186)); Value R3_62879 = ({ const Value t139268 = get(({ Value t139266 = get(K_62875, NM(351), SITE(93187)); element(t139266, get(K_62875, NM(352), SITE(93188))); }), NM(400), SITE(93189)); truthy(t139268) ? t139268 : get(({ Value t139267 = get(K_62875, NM(351), SITE(93190)); element(t139267, get(K_62875, NM(354), SITE(93191))); }), NM(400), SITE(93192)); });
if (!truthy(R3_62879)) {
return undefined;
}
Value day_2_62880 = get(get(K_62875, NM(154), SITE(93193)), NM(231), SITE(93194)); Value foam_62881 = ({ const Value t139269 = K_62875; ({ const Value t139270[] = {get(get(K_62875, NM(154), SITE(93195)), NM(63), SITE(93196)), listed({Value(240.0), Value(240.0), Value(232.0)}), Value((0.3 + (0.64 * num(day_2_62880))))}; invoke(t139269, NM(199), SITE(93197), t139270, uint32_t(3)); }); });
for (Walk t139271(listed({listed({Value(150.0), Value(16.0), Value(1.0)}), listed({Value(132.0), Value(18.0), Value(1.2)}), listed({Value(116.0), Value(18.0), Value(1.4)}), listed({Value(102.0), Value(15.0), Value(1.5)}), listed({Value(90.0), Value(11.0), Value(1.3)})})); t139271.next();) { const Value t139272 = listOf(t139271.now()); Value z_62882 = element(t139272, 0.0); Value n3_62883 = element(t139272, 1.0); Value w_62884 = element(t139272, 2.0);
{
double m3_62885 = ({ Value t139273 = get(K_62875, NM(166), SITE(93198)); (num(t139273) / num(add(z_62882, get(K_62875, NM(257), SITE(93199))))); }); Value y_62886 = ({ const Value t139274 = K_62875; ({ const Value t139275[] = {get(R3_62879, NM(401), SITE(93200)), z_62882}; invoke(t139274, NM(269), SITE(93201), t139275, uint32_t(2)); }); });
(void)({ const Value t139276 = c2_62878; invoke(t139276, NM(141), SITE(93202), nullptr, uint32_t(0)); });
{ Box* e_62887 = box(Value(0.0));
for (bool t139277 = false;; t139277 = true) { if (t139277) { e_62887 = box(e_62887->v); (e_62887->v = Value((num(e_62887->v) + 1.0)));
 } if (!less(e_62887->v, n3_62883, 0)) break;
{
double a2_62889 = ((num(f10162(1.0, i_62876, e_62887, z_62882)) - 0.5) * 92.0); double b_62890 = Jmax(0.0, (1.0 - (std::fabs(a2_62889) / 50.0))); double u_62891 = (0.6 + (0.4 * std::sin(({ double t139279 = ({ Value t139278 = get(K_62875, NM(105), SITE(93203)); (num(t139278) * num(add(Value(2.2), f10162(2.0, i_62876, e_62887, z_62882)))); }); (t139279 + (num(f10162(3.0, i_62876, e_62887, z_62882)) * 9.0)); })))); double H6_62892 = ((((0.5 + (1.1 * num(f10162(4.0, i_62876, e_62887, z_62882)))) * num(w_62884)) * u_62891) * b_62890); double W8_62893 = ((2.0 + (4.0 * num(f10162(5.0, i_62876, e_62887, z_62882)))) * b_62890); Value x_62894 = ({ const Value t139280 = K_62875; ({ const Value t139281[] = {add(get(i_62876, NM(64), SITE(93204)), Value(a2_62889)), z_62882}; invoke(t139280, NM(268), SITE(93205), t139281, uint32_t(2)); }); });
(void)({ const Value t139282 = c2_62878; ({ const Value t139283[] = {Value((num(x_62894) - (W8_62893 * m3_62885))), add(y_62886, Value(0.8))}; invoke(t139282, NM(148), SITE(93206), t139283, uint32_t(2)); }); });
(void)({ const Value t139284 = c2_62878; ({ const Value t139285[] = {Value((num(x_62894) - ((W8_62893 * 0.3) * m3_62885))), Value((num(y_62886) - ((H6_62892 * m3_62885) * 0.5))), x_62894, Value((num(y_62886) - (H6_62892 * m3_62885)))}; invoke(t139284, NM(329), SITE(93207), t139285, uint32_t(4)); }); });
(void)({ const Value t139286 = c2_62878; ({ const Value t139287[] = {add(x_62894, Value(((W8_62893 * 0.24) * m3_62885))), Value((num(y_62886) - ((H6_62892 * m3_62885) * 0.4))), add(x_62894, Value((W8_62893 * m3_62885))), add(y_62886, Value(0.8))}; invoke(t139286, NM(329), SITE(93208), t139287, uint32_t(4)); }); });
}
} }
(void)({ const Value t139290 = ({ const Value t139288 = K_62875; ({ const Value t139289[] = {foam_62881, Value(0.8)}; invoke(t139288, NM(198), SITE(93209), t139289, uint32_t(2)); }); }); set(c2_62878, NM(49), t139290, SITE(93210)); t139290; });
(void)({ const Value t139291 = c2_62878; invoke(t139291, NM(143), SITE(93211), nullptr, uint32_t(0)); });
if (less(z_62882, Value(100.0), 1)) {
{ Box* e_62896 = box(Value(0.0));
for (bool t139292 = false;; t139292 = true) { if (t139292) { e_62896 = box(e_62896->v); (e_62896->v = Value((num(e_62896->v) + 1.0)));
 } if (!less(e_62896->v, Value(5.0), 0)) break;
{
Value x_62898 = ({ const Value t139293 = K_62875; ({ const Value t139294[] = {({ Value t139295 = get(i_62876, NM(64), SITE(93212)); add(t139295, Value(((num(f10163(1.0, i_62876, e_62896, z_62882)) - 0.5) * 80.0))); }), z_62882}; invoke(t139293, NM(268), SITE(93213), t139294, uint32_t(2)); }); }); double r_62899 = ((0.8 + (1.6 * num(f10163(2.0, i_62876, e_62896, z_62882)))) * m3_62885);
(void)({ const Value t139296 = c2_62878; invoke(t139296, NM(141), SITE(93214), nullptr, uint32_t(0)); });
(void)({ const Value t139297 = c2_62878; ({ const Value t139298[] = {Value((num(x_62898) - (r_62899 * 1.4))), add(y_62886, Value(1.0))}; invoke(t139297, NM(148), SITE(93215), t139298, uint32_t(2)); }); });
(void)({ const Value t139299 = c2_62878; ({ const Value t139300[] = {Value((num(x_62898) - r_62899)), Value((num(y_62886) - (r_62899 * 0.7)))}; invoke(t139299, NM(147), SITE(93216), t139300, uint32_t(2)); }); });
(void)({ const Value t139301 = c2_62878; ({ const Value t139302[] = {add(x_62898, Value((r_62899 * 0.2))), Value((num(y_62886) - r_62899))}; invoke(t139301, NM(147), SITE(93217), t139302, uint32_t(2)); }); });
(void)({ const Value t139303 = c2_62878; ({ const Value t139304[] = {add(x_62898, Value((r_62899 * 1.2))), Value((num(y_62886) - (r_62899 * 0.5)))}; invoke(t139303, NM(147), SITE(93218), t139304, uint32_t(2)); }); });
(void)({ const Value t139305 = c2_62878; ({ const Value t139306[] = {add(x_62898, Value((r_62899 * 1.5))), add(y_62886, Value(1.0))}; invoke(t139305, NM(147), SITE(93219), t139306, uint32_t(2)); }); });
(void)({ const Value t139307 = c2_62878; invoke(t139307, NM(146), SITE(93220), nullptr, uint32_t(0)); });
(void)({ const Value t139314 = ({ const Value t139308 = K_62875; ({ const Value t139309[] = {({ const Value t139310 = K_62875; ({ const Value t139311[] = {z_62882, ({ const Value t139312 = get(K_62875, NM(154), SITE(93221)); ({ const Value t139313[] = {listed({Value(84.0), Value(62.0), Value(54.0)})}; invoke(t139312, NM(237), SITE(93222), t139313, uint32_t(1)); }); })}; invoke(t139310, NM(256), SITE(93223), t139311, uint32_t(2)); }); })}; invoke(t139308, NM(198), SITE(93224), t139309, uint32_t(1)); }); }); set(c2_62878, NM(49), t139314, SITE(93225)); t139314; });
(void)({ const Value t139315 = c2_62878; invoke(t139315, NM(143), SITE(93226), nullptr, uint32_t(0)); });
}
} }
}
{ double e_62901 = 0.0;
for (; (e_62901 < 4.0); (e_62901 = (e_62901 + 1.0))) {
{
Value u_62902 = ({ Value t139317 = get(K_62875, NM(105), SITE(93227)); f47(t139317, 0.5, e_62901, Value(4.0), undefined); }); Value h4_62903 = ({ const Value t139318[] = {get(i_62876, NM(86), SITE(93228)), Value(e_62901), z_62882}; call(G.hash_29, undefined, t139318, uint32_t(3)); });
(void)({ Value t139323 = ({ const Value t139319 = K_62875; ({ const Value t139320[] = {({ Value t139322 = ({ Value t139321 = get(i_62876, NM(64), SITE(93229)); add(t139321, Value(((num(h4_62903) - 0.5) * 60.0))); }); add(t139322, Value((num(u_62902) * 4.0))); }), z_62882}; invoke(t139319, NM(268), SITE(93230), t139320, uint32_t(2)); }); }); double t139324 = (num(y_62886) - ((1.0 + (num(u_62902) * 1.6)) * m3_62885)); double t139325 = ((0.6 + (1.2 * num(u_62902))) * m3_62885); double t139326 = (0.22 * (1.0 - num(u_62902))); f55(c2_62878, t139323, Value(t139324), t139325, foam_62881, Value(t139326), Value(e_62901)); });
}
} }
}
}
return undefined;
}
// h4 65756
Value f10163(double q2_62900, Value i_62876, Box* e_62896, Value z_62882) { Globals& G = *now_; 
return ({ const Value t139328[] = {get(i_62876, NM(86), SITE(93232)), e_62896->v, add(add(Value(q2_62900), z_62882), Value(40.0))}; call(G.hash_29, undefined, t139328, uint32_t(3)); });
}
// lobe 66486
Value w10197(const Call& c) { Globals& G = *now_; (void)c;     Value s2_63005 = c[0]; Value x_63006 = c[1]; Value y_63007 = c[2]; Value rx_63008 = c[3]; Value ry_63009 = c[4]; Value t139478 = c[5]; if (t139478.undef()) t139478 = Value(14.0); Value n3_63010 = t139478; Value t139479 = c[6]; if (t139479.undef()) t139479 = Value(0.16); Value rough_63011 = t139479; 
Value l_63012 = Value(array());
{ double e_63013 = 0.0;
for (; less(Value(e_63013), n3_63010, 0); (e_63013 = (e_63013 + 1.0))) {
{
double a2_63014 = ({ double t139481 = (e_63013 / num(n3_63010)); (t139481 * G.TAU35_1954); }); double k_63015 = ({ double t139485 = (1.0 - num(rough_63011)); (t139485 + ({ double t139484 = ({ double t139483 = (2.0 * num(rough_63011)); (t139483 * num(({ const Value t139482[] = {s2_63005, Value(e_63013), n3_63010}; call(G.hash_29, undefined, t139482, uint32_t(3)); }))); }); (t139484 * (truthy(double(i32(e_63013) & i32(1.0))) ? 0.7 : 1.0)); })); });
(void)({ const Value t139486 = l_63012; ({ const Value t139487[] = {listed({add(x_63006, Value(((std::cos(a2_63014) * num(rx_63008)) * k_63015))), Value(Jmax(0.01, num(add(y_63007, Value(((std::sin(a2_63014) * num(ry_63009)) * k_63015))))))})}; invoke(t139486, NM(5), SITE(93346), t139487, uint32_t(1)); }); });
}
} }
return l_63012;
}
// jacaranda 66693
Value w10240(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t139759[] = {Value(5.0), Value(function(w10241, "", 1, {}, 2))}; call(G.set5_1955, undefined, t139759, uint32_t(2)); });
}
// rhinos 67136
Value w10313(const Call& c) { Globals& G = *now_; (void)c;     Value K_63486 = c[0]; Value q2_63487 = c[1]; Value T4_63488 = c[2]; 
(void)({ Value t140144 = ({ const Value t140143[] = {T4_63488, Value(1.0), Value(1.0), Value(3.0)}; call(G.some_2000, undefined, t140143, uint32_t(4)); }); f2532(K_63486, q2_63487, T4_63488, TX(7677), t140144, 11.0, made(SHAPE(1665), {Value(1.4), Value(0.3)})); });
return undefined;
}
// charcoal 67368
Value w10350(const Call& c) { Globals& G = *now_; (void)c;     Value K_63677 = c[0]; Value q2_63678 = c[1]; Value T4_63679 = c[2]; 
Value P14_63680 = ({ const Value t140722[] = {K_63677, q2_63678, T4_63679}; call(G.straight2_1999, undefined, t140722, uint32_t(3)); });
{ double e_63681 = 0.0;
for (; (e_63681 < 5.0); (e_63681 = (e_63681 + 1.0))) {
{
double a2_63682 = ((-1.8) + (e_63681 * 0.8)); double h4_63683 = (1.0 + (0.2 * num(({ const Value t140724 = T4_63679; ({ const Value t140725[] = {Value((e_63681 + 5.0))}; invoke(t140724, NM(108), SITE(93969), t140725, uint32_t(1)); }); }))));
(void)({ const Value t140726 = P14_63680; ({ const Value t140727[] = {listed({listed({Value((a2_63682 - 0.3)), Value(0.0)}), listed({Value((a2_63682 - 0.34)), Value((h4_63683 * 0.7))}), listed({Value((a2_63682 - 0.2)), Value(h4_63683)}), listed({Value((a2_63682 + 0.2)), Value(h4_63683)}), listed({Value((a2_63682 + 0.34)), Value((h4_63683 * 0.7))}), listed({Value((a2_63682 + 0.3)), Value(0.0)})}), ({ const Value t140728 = T4_63679; ({ const Value t140729[] = {listed({Value(222.0), Value(214.0), Value(196.0)})}; invoke(t140728, NM(143), SITE(93970), t140729, uint32_t(1)); }); })}; invoke(t140726, NM(211), SITE(93971), t140727, uint32_t(2)); }); });
(void)({ const Value t140730 = P14_63680; ({ const Value t140731[] = {listed({listed({Value((a2_63682 - 0.2)), Value(h4_63683)}), listed({Value((a2_63682 - 0.1)), Value((h4_63683 + 0.2))}), listed({Value((a2_63682 + 0.12)), Value((h4_63683 + 0.2))}), listed({Value((a2_63682 + 0.2)), Value(h4_63683)})}), ({ const Value t140732 = T4_63679; ({ const Value t140733[] = {listed({Value(46.0), Value(44.0), Value(44.0)})}; invoke(t140732, NM(143), SITE(93972), t140733, uint32_t(1)); }); })}; invoke(t140730, NM(211), SITE(93973), t140731, uint32_t(2)); }); });
}
} }
(void)({ const Value t140734[] = {K_63677, ({ const Value t140735[] = {K_63677, get(q2_63678, NM(92), SITE(93974)), Value((-1.3))}; call(G.day10_1982, undefined, t140735, uint32_t(3)); }), Value(function(w10351, "", 0, {K_63677, q2_63678}, 2))}; call(G.show_1984, undefined, t140734, uint32_t(3)); });
return undefined;
}
// safaristop 67462
Value w10361(const Call& c) { Globals& G = *now_; (void)c;     Value K_63736 = c[0]; Value q2_63737 = c[1]; Value T4_63738 = c[2]; 
(void)({ const Value t140980[] = {K_63736, q2_63737, made(SHAPE(1682), {TX(230), get(q2_63737, NM(64), SITE(94135)), Value(5.4), TX(1960)})}; call(G.van_2013, undefined, t140980, uint32_t(3)); });
Value P14_63739 = ({ const Value t140981[] = {K_63736, q2_63737, T4_63738}; call(G.straight2_1999, undefined, t140981, uint32_t(3)); });
{ double j_63740 = 0.0;
for (; (j_63740 < 3.0); (j_63740 = (j_63740 + 1.0))) {
{
Value a2_63741 = ({ Value t140983 = listed({Value((-2.1)), Value((-1.2)), Value((-0.2))}); element(t140983, j_63740); }); Value up6_63742 = ({ Value t140984 = listed({Value(2.28), Value(2.18), Value(2.06)}); element(t140984, j_63740); });
(void)({ const Value t140985 = P14_63739; ({ const Value t140986[] = {listed({listed({Value((num(a2_63741) - 0.2)), Value((num(up6_63742) - 0.98))}), listed({Value((num(a2_63741) - 0.21)), Value((num(up6_63742) - 0.26))}), listed({Value((num(a2_63741) - 0.1)), Value((num(up6_63742) - 0.13))}), listed({add(a2_63741, Value(0.1)), Value((num(up6_63742) - 0.13))}), listed({add(a2_63741, Value(0.2)), Value((num(up6_63742) - 0.28))}), listed({add(a2_63741, Value(0.34)), Value((num(up6_63742) - 0.62))}), listed({add(a2_63741, Value(0.3)), Value((num(up6_63742) - 0.7))}), listed({add(a2_63741, Value(0.16)), Value((num(up6_63742) - 0.5))}), listed({add(a2_63741, Value(0.18)), Value((num(up6_63742) - 0.98))})}), ({ const Value t140987 = T4_63738; ({ const Value t140988[] = {({ Value t140990 = listed({listed({Value(196.0), Value(92.0), Value(66.0)}), listed({Value(224.0), Value(216.0), Value(196.0)}), listed({Value(88.0), Value(124.0), Value(142.0)})}); element(t140990, Jmod(double(i32(num(({ double t140989 = j_63740; add(Value(t140989), get(q2_63737, NM(92), SITE(94136))); }))) & i32(7.0)), 3.0)); })}; invoke(t140987, NM(143), SITE(94137), t140988, uint32_t(1)); }); })}; invoke(t140985, NM(211), SITE(94138), t140986, uint32_t(2)); }); });
(void)({ const Value t140991 = P14_63739; ({ const Value t140992[] = {a2_63741, ({ Value t140993 = listed({Value(2.28), Value(2.18), Value(2.06)}); element(t140993, j_63740); }), Value(0.13), ({ const Value t140994 = T4_63738; ({ const Value t140995[] = {listed({Value(198.0), Value(158.0), Value(130.0)})}; invoke(t140994, NM(143), SITE(94139), t140995, uint32_t(1)); }); }), Value(true)}; invoke(t140991, NM(215), SITE(94140), t140992, uint32_t(5)); }); });
(void)({ const Value t140996 = P14_63739; ({ const Value t140997[] = {listed({listed({Value((num(a2_63741) - 0.2)), Value((2.36 - (j_63740 * 0.1)))}), listed({Value((num(a2_63741) - 0.12)), Value((2.48 - (j_63740 * 0.1)))}), listed({add(a2_63741, Value(0.12)), Value((2.48 - (j_63740 * 0.1)))}), listed({add(a2_63741, Value(0.2)), Value((2.36 - (j_63740 * 0.1)))})}), ({ const Value t140998 = T4_63738; ({ const Value t140999[] = {listed({Value(206.0), Value(188.0), Value(150.0)})}; invoke(t140998, NM(143), SITE(94141), t140999, uint32_t(1)); }); })}; invoke(t140996, NM(211), SITE(94142), t140997, uint32_t(2)); }); });
}
} }
(void)({ const Value t141000 = K_63736; ({ const Value t141001[] = {add(get(q2_63737, NM(64), SITE(94143)), Value(3.6)), Value((num(get(q2_63737, NM(88), SITE(94144))) - 0.2)), ({ Obj* t141002 = object(6); copyInto(t141002, ({ const Value t141003 = K_63736; ({ const Value t141004[] = {get(q2_63737, NM(92), SITE(94145))}; invoke(t141003, NM(330), SITE(94146), t141004, uint32_t(1)); }); })); t141002->put(NM(112), TX(7708)); t141002->put(NM(113), TX(298)); t141002->put(NM(125), Value(2.0)); t141002->put(NM(126), TX(298)); t141002->put(NM(95), ((Jmod(num(get(K_63736, NM(105), SITE(94147))), 7.0) < 3.0) ? TX(950) : TX(51))); Value{t141002}; })}; invoke(t141000, NM(107), SITE(94148), t141001, uint32_t(3)); }); });
return undefined;
}
// r 68745
Value f10464(double n3_64350, Value i_64340) { Globals& G = *now_; 
return ({ const Value t142915[] = {get(i_64340, NM(86), SITE(95455)), Value(n3_64350)}; call(G.hash_29, undefined, t142915, uint32_t(2)); });
}
// mat5 72035
Value f10736(Value q2_65972, Value K_65960, Value T4_65963) { 
return ({ const Value t147409 = K_65960; ({ const Value t147410[] = {({ const Value t147411 = T4_65963; ({ const Value t147412[] = {q2_65972}; invoke(t147411, NM(614), SITE(98352), t147412, uint32_t(1)); }); })}; invoke(t147409, NM(198), SITE(98353), t147410, uint32_t(1)); }); });
}
Value w10736(const Call& c) { (void)c; const Value K_65960 = c.fn->held_()[0]; const Value T4_65963 = c.fn->held_()[1]; return Value(f10736(c[0], K_65960, T4_65963)); }
// treefern 72192
Value w10750(const Call& c) { Globals& G = *now_; (void)c;     Value s2_66036 = c[0]; 
Value m3_66037 = listed({({ const Value t147547[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.72), Value(0.022), Value(0.018)}; call(G.stick3_2090, undefined, t147547, uint32_t(6)); })});
{ double i_66039 = 0.0;
for (; (i_66039 < 9.0); (i_66039 = (i_66039 + 1.0))) {
{
Value a2_66040 = ({ Value t147551 = ({ const Value t147549[] = {Value((-0.05)), Value((M_PI + 0.05)), Value((i_66039 / 8.0))}; call(G.mix_26, undefined, t147549, uint32_t(3)); }); add(t147551, Value((0.12 * (num(({ const Value t147550[] = {s2_66036, Value(i_66039)}; call(G.hash_29, undefined, t147550, uint32_t(2)); })) - 0.5)))); });
(void)({ const Value t147552 = m3_66037; ({ const Value t147553[] = {({ const Value t147554[] = {Value(0.0), Value(0.72), a2_66040, Value((0.44 + (0.08 * num(({ const Value t147555[] = {s2_66036, Value(i_66039), Value(2.0)}; call(G.hash_29, undefined, t147555, uint32_t(3)); }))))), Value(((0.22 * std::fabs(std::cos(num(a2_66040)))) + 0.05)), Value(0.045), Value(4.0)}; call(G.frond_2094, undefined, t147554, uint32_t(7)); })}; invoke(t147552, NM(5), SITE(98448), t147553, uint32_t(1)); }); });
}
} }
Value g_66038 = ({ const Value t147556[] = {m3_66037}; call(G.many3_2089, undefined, t147556, uint32_t(1)); });
(void)({ const Value t147557 = element(m3_66037, 0.0); set(g_66038, NM(195), t147557, SITE(98449)); t147557; });
return g_66038;
}
// cones 72205
Value w10754(const Call& c) { (void)c;     Value sd_66041 = c[0]; Value X_66042 = c[1]; 
double i_66043 = std::floor((num(X_66042) / 19000.0));
return ({ const Value t147564 = listed({Value((i_66043 - 1.0)), Value(i_66043), Value((i_66043 + 1.0))}); ({ const Value t147565[] = {Value(function(w10755, "", 1, {sd_66041}, 2))}; invoke(t147564, NM(41), SITE(98450), t147565, uint32_t(1)); }); });
}
// dawnballoons 73267
Value w10804(const Call& c) { Globals& G = *now_; (void)c;     Value K_66447 = c[0]; Value i_66448 = c[1]; Value T4_66449 = c[2]; 
double t_66450 = Jmod((Jmod(num(get(get(K_66447, NM(103), SITE(99135)), NM(104), SITE(99136))), 24.0) + 24.0), 24.0); double up6_66451 = ({ double t148795 = ({ Value t148792 = ({ const Value t148790[] = {Value(t_66450), Value(5.2), Value(6.0)}; call(G.ease_28, undefined, t148790, uint32_t(3)); }); (num(t148792) * (1.0 - num(({ const Value t148791[] = {Value(t_66450), Value(8.2), Value(9.0)}; call(G.ease_28, undefined, t148791, uint32_t(3)); })))); }); (t148795 * (1.0 - num(({ const Value t148793[] = {({ Value t148794 = get(get(K_66447, NM(102), SITE(99137)), NM(83), SITE(99138)); add(t148794, Value((num(get(get(K_66447, NM(102), SITE(99139)), NM(293), SITE(99140))) * 0.06))); }), Value(0.3), Value(0.6)}; call(G.ease_28, undefined, t148793, uint32_t(3)); })))); }); const Value t148796 = K_66447; needObject(t148796); Value c2_66452 = get(t148796, NM(110), SITE(99141)); Value L3_66453 = get(t148796, NM(154), SITE(99142)); Value css11_66454 = get(t148796, NM(198), SITE(99143)); Value mixc14_66455 = get(t148796, NM(199), SITE(99144));
if ((up6_66451 < 0.02)) {
return undefined;
}
{ Box* j_66456 = box(Value(0.0));
for (bool t148797 = false;; t148797 = true) { if (t148797) { j_66456 = box(j_66456->v); (j_66456->v = Value((num(j_66456->v) + 1.0)));
 } if (!less(j_66456->v, Value(9.0), 0)) break;
{
double z_66458 = (700.0 + (1500.0 * num(f10805(1.0, i_66448, j_66456)))); double m3_66459 = ({ Value t148798 = get(K_66447, NM(166), SITE(99145)); (num(t148798) / num(add(Value(z_66458), get(K_66447, NM(257), SITE(99146))))); }); double h4_66460 = ({ double t148802 = ({ double t148800 = (40.0 + (260.0 * num(f10805(2.0, i_66448, j_66456)))); (t148800 * num(({ const Value t148799[] = {Value(t_66450), Value(5.2), Value(6.8)}; call(G.ease_28, undefined, t148799, uint32_t(3)); }))); }); (t148802 + (8.0 * std::sin(num(({ double t148801 = (num(get(K_66447, NM(105), SITE(99147))) * 0.05); add(Value(t148801), j_66456->v); }))))); }); Value X_66461 = add(({ Value t148803 = get(i_66448, NM(64), SITE(99148)); add(t148803, Value(((num(f10805(3.0, i_66448, j_66456)) - 0.5) * 1100.0))); }), Value(((t_66450 - 6.0) * 160.0))); Value x_66462 = ({ const Value t148804 = K_66447; ({ const Value t148805[] = {X_66461, Value(z_66458)}; invoke(t148804, NM(268), SITE(99149), t148805, uint32_t(2)); }); }); Value y_66463 = ({ const Value t148806 = K_66447; ({ const Value t148807[] = {add(({ const Value t148808 = get(K_66447, NM(101), SITE(99150)); ({ const Value t148809[] = {get(i_66448, NM(64), SITE(99151))}; invoke(t148808, NM(344), SITE(99152), t148809, uint32_t(1)); }); }), Value(h4_66460)), Value(z_66458)}; invoke(t148806, NM(269), SITE(99153), t148807, uint32_t(2)); }); }); double R3_66464 = (11.0 * m3_66459); Value q2_66465 = ({ Value t148810 = listed({listed({Value(186.0), Value(70.0), Value(52.0)}), listed({Value(214.0), Value(164.0), Value(70.0)}), listed({Value(150.0), Value(60.0), Value(70.0)}), listed({Value(196.0), Value(110.0), Value(64.0)})}); element(t148810, double(i32((num(f10805(4.0, i_66448, j_66456)) * 4.0)) | i32(0.0))); }); double burn_66466 = Jpow(Jmax(0.0, std::sin(({ double t148811 = (num(get(K_66447, NM(105), SITE(99154))) * 0.7); (t148811 + (num(j_66456->v) * 2.0)); }))), 8.0);
if ((less(x_66462, Value((num(get(get(K_66447, NM(212), SITE(99155)), NM(0), SITE(99156))) - (R3_66464 * 2.0))), 0) || less(x_66462, add(get(K_66447, NM(272), SITE(99157)), Value((R3_66464 * 2.0))), 1))) {
continue;
}
(void)({ const Value t148812 = c2_66452; invoke(t148812, NM(54), SITE(99158), nullptr, uint32_t(0)); });
(void)({ const Value t148813 = c2_66452; const Value t148815 = get(t148813, NM(163), SITE(99159)); const double t148816 = (num(t148815) * up6_66451); set(t148813, NM(163), Value(t148816), SITE(99160)); t148816; });
Value col_66467 = ({ const Value t148817[] = {({ const Value t148818[] = {({ const Value t148819 = L3_66453; ({ const Value t148820[] = {q2_66465}; invoke(t148819, NM(237), SITE(99161), t148820, uint32_t(1)); }); }), get(L3_66453, NM(246), SITE(99162)), Value((0.2 + (z_66458 / 8000.0)))}; call(mixc14_66455, undefined, t148818, uint32_t(3)); }), listed({Value(255.0), Value(190.0), Value(110.0)}), Value(((0.55 * burn_66466) * num(get(L3_66453, NM(189), SITE(99163)))))}; call(mixc14_66455, undefined, t148817, uint32_t(3)); });
(void)({ const Value t148821 = c2_66452; invoke(t148821, NM(141), SITE(99164), nullptr, uint32_t(0)); });
(void)({ const Value t148822 = c2_66452; ({ const Value t148823[] = {Value((num(x_66462) - (R3_66464 * 0.22))), y_66463}; invoke(t148822, NM(148), SITE(99165), t148823, uint32_t(2)); }); });
(void)({ const Value t148824 = c2_66452; ({ const Value t148825[] = {Value((num(x_66462) - (R3_66464 * 0.5))), Value((num(y_66463) - (R3_66464 * 0.6))), Value((num(x_66462) - R3_66464)), Value((num(y_66463) - (R3_66464 * 1.0))), Value((num(x_66462) - R3_66464)), Value((num(y_66463) - (R3_66464 * 1.5)))}; invoke(t148824, NM(340), SITE(99166), t148825, uint32_t(6)); }); });
(void)({ const Value t148826 = c2_66452; ({ const Value t148827[] = {x_66462, Value((num(y_66463) - (R3_66464 * 1.5))), Value(R3_66464), Value(M_PI), Value(0.0)}; invoke(t148826, NM(158), SITE(99167), t148827, uint32_t(5)); }); });
(void)({ const Value t148828 = c2_66452; ({ const Value t148829[] = {add(x_66462, Value(R3_66464)), Value((num(y_66463) - R3_66464)), add(x_66462, Value((R3_66464 * 0.5))), Value((num(y_66463) - (R3_66464 * 0.6))), add(x_66462, Value((R3_66464 * 0.22))), y_66463}; invoke(t148828, NM(340), SITE(99168), t148829, uint32_t(6)); }); });
(void)({ const Value t148830 = c2_66452; invoke(t148830, NM(146), SITE(99169), nullptr, uint32_t(0)); });
(void)({ const Value t148832 = ({ const Value t148831[] = {col_66467}; call(css11_66454, undefined, t148831, uint32_t(1)); }); set(c2_66452, NM(49), t148832, SITE(99170)); t148832; });
(void)({ const Value t148833 = c2_66452; invoke(t148833, NM(143), SITE(99171), nullptr, uint32_t(0)); });
(void)({ const Value t148835 = ({ const Value t148834[] = {get(K_66447, NM(204), SITE(99172)), Value(0.4)}; call(css11_66454, undefined, t148834, uint32_t(2)); }); set(c2_66452, NM(140), t148835, SITE(99173)); t148835; });
(void)({ const double t148836 = 0.7; set(c2_66452, NM(144), Value(t148836), SITE(99174)); t148836; });
(void)({ const Value t148837 = c2_66452; invoke(t148837, NM(145), SITE(99175), nullptr, uint32_t(0)); });
if ((R3_66464 > 5.0)) {
{
(void)({ const Value t148838 = c2_66452; invoke(t148838, NM(141), SITE(99176), nullptr, uint32_t(0)); });
for (Walk t148839(listed({Value((-0.45)), Value(0.45)})); t148839.next();) { Value e_66469 = t148839.now();
{
(void)({ const Value t148840 = c2_66452; ({ const Value t148841[] = {add(x_66462, Value(((num(e_66469) * R3_66464) * 0.3))), y_66463}; invoke(t148840, NM(148), SITE(99177), t148841, uint32_t(2)); }); });
(void)({ const Value t148842 = c2_66452; ({ const Value t148843[] = {add(x_66462, Value(((num(e_66469) * R3_66464) * 1.5))), Value((num(y_66463) - (R3_66464 * 1.3))), x_66462, Value((num(y_66463) - (R3_66464 * 2.5)))}; invoke(t148842, NM(329), SITE(99178), t148843, uint32_t(4)); }); });
}
}
(void)({ const Value t148844 = c2_66452; invoke(t148844, NM(145), SITE(99179), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t148849 = ({ const Value t148845[] = {({ const Value t148846[] = {({ const Value t148847 = L3_66453; ({ const Value t148848[] = {listed({Value(110.0), Value(80.0), Value(56.0)})}; invoke(t148847, NM(237), SITE(99180), t148848, uint32_t(1)); }); }), get(L3_66453, NM(246), SITE(99181)), Value(0.2)}; call(mixc14_66455, undefined, t148846, uint32_t(3)); })}; call(css11_66454, undefined, t148845, uint32_t(1)); }); set(c2_66452, NM(49), t148849, SITE(99182)); t148849; });
(void)({ const Value t148850 = c2_66452; ({ const Value t148851[] = {Value((num(x_66462) - (R3_66464 * 0.16))), add(y_66463, Value((R3_66464 * 0.32))), Value((R3_66464 * 0.32)), Value((R3_66464 * 0.24))}; invoke(t148850, NM(243), SITE(99183), t148851, uint32_t(4)); }); });
if (((burn_66466 > 0.1) && less(get(L3_66453, NM(189), SITE(99184)), Value(0.1), 1))) {
(void)({ const Value t148852[] = {K_66447, x_66462, Value((num(y_66463) - (R3_66464 * 0.1))), Value((R3_66464 * 1.4)), listed({Value(255.0), Value(180.0), Value(90.0)}), Value((0.7 * burn_66466))}; call(G.glow2_2080, undefined, t148852, uint32_t(6)); });
}
(void)({ const Value t148853 = c2_66452; invoke(t148853, NM(61), SITE(99185), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// tapper 73733
Value w10841(const Call& c) { Globals& G = *now_; (void)c;     Value K_66784 = c[0]; Value q2_66785 = c[1]; Value T4_66786 = c[2]; 
Value f3_66787 = get(T4_66786, NM(143), SITE(99749)); const Value t149770 = K_66784; needObject(t149770); Value L3_66788 = get(t149770, NM(154), SITE(99750)); const Value t149772 = listOf(({ const Value t149771[] = {K_66784, get(q2_66785, NM(64), SITE(99751)), get(q2_66785, NM(88), SITE(99752))}; call(G.foot4_2121, undefined, t149771, uint32_t(3)); })); Value x_66789 = element(t149772, 0.0); Value y_66790 = element(t149772, 1.0); Value m3_66791 = element(t149772, 2.0); Value P14_66792 = ({ const Value t149773[] = {K_66784, x_66789, y_66790, m3_66791, get(T4_66786, NM(205), SITE(99753))}; call(G.pen5_2079, undefined, t149773, uint32_t(5)); });
(void)({ const Value t149774 = K_66784; ({ const Value t149775[] = {get(q2_66785, NM(64), SITE(99754)), get(q2_66785, NM(88), SITE(99755)), ({ Obj* t149776 = object(4); copyInto(t149776, ({ const Value t149777 = K_66784; ({ const Value t149778[] = {get(q2_66785, NM(92), SITE(99756))}; invoke(t149777, NM(330), SITE(99757), t149778, uint32_t(1)); }); })); t149776->put(NM(95), TX(616)); t149776->put(NM(96), Value(1.0)); t149776->put(NM(125), Value(1.0)); Value{t149776}; })}; invoke(t149774, NM(107), SITE(99758), t149775, uint32_t(3)); }); });
(void)({ const Value t149779 = P14_66792; ({ const Value t149780[] = {listed({listed({Value(0.62), Value(0.0)}), listed({Value(0.7), Value(9.4)}), listed({Value(0.94), Value(9.4)}), listed({Value(1.06), Value(0.0)})}), ({ const Value t149781[] = {listed({Value(156.0), Value(146.0), Value(126.0)})}; call(f3_66787, undefined, t149781, uint32_t(1)); })}; invoke(t149779, NM(211), SITE(99759), t149780, uint32_t(2)); }); });
(void)({ const Value t149782 = P14_66792; ({ const Value t149783[] = {listed({listed({listed({Value(0.8), Value(6.0)}), listed({Value((-0.9)), Value(9.6)})}), listed({listed({Value(0.84), Value(6.4)}), listed({Value(2.5), Value(9.8)})})}), ({ const Value t149784[] = {listed({Value(156.0), Value(146.0), Value(126.0)})}; call(f3_66787, undefined, t149784, uint32_t(1)); }), Value(Jmax(1.2, (0.17 * num(m3_66791))))}; invoke(t149782, NM(213), SITE(99760), t149783, uint32_t(3)); }); });
{ double e_66793 = 0.0;
for (; (e_66793 < 6.0); (e_66793 = (e_66793 + 1.0))) {
(void)({ const Value t149786 = P14_66792; ({ const Value t149787[] = {Value(((-1.7) + (e_66793 * 1.0))), Value(({ double t149790 = (9.9 + (1.5 * std::sin((((e_66793 + 0.5) / 6.0) * M_PI)))); (t149790 + (0.4 * num(({ const Value t149788 = T4_66786; ({ const Value t149789[] = {Value((20.0 + e_66793))}; invoke(t149788, NM(108), SITE(99761), t149789, uint32_t(1)); }); })))); })), Value((1.7 + (0.3 * num(({ const Value t149791 = T4_66786; ({ const Value t149792[] = {Value((30.0 + e_66793))}; invoke(t149791, NM(108), SITE(99762), t149792, uint32_t(1)); }); }))))), ({ const Value t149793[] = {listed({Value(83.0), Value(100.0), Value(61.0)})}; call(f3_66787, undefined, t149793, uint32_t(1)); }), Value(false)}; invoke(t149786, NM(215), SITE(99763), t149787, uint32_t(5)); }); });
} }
(void)({ const Value t149794 = P14_66792; ({ const Value t149795[] = {listed({listed({listed({Value(0.62), Value(1.5)}), listed({Value(1.02), Value(1.1)})})}), ({ const Value t149796[] = {listed({Value(236.0), Value(230.0), Value(214.0)})}; call(f3_66787, undefined, t149796, uint32_t(1)); }), Value(1.4)}; invoke(t149794, NM(213), SITE(99764), t149795, uint32_t(3)); }); });
(void)({ const Value t149797 = P14_66792; ({ const Value t149798[] = {Value(0.94), Value(0.8), Value(0.26), Value(0.2), ({ const Value t149799[] = {listed({Value(224.0), Value(218.0), Value(204.0)})}; call(f3_66787, undefined, t149799, uint32_t(1)); })}; invoke(t149797, NM(212), SITE(99765), t149798, uint32_t(5)); }); });
(void)({ const Value t149800 = P14_66792; ({ const Value t149801[] = {listed({listed({Value((-1.1)), Value(0.0)}), listed({Value((-1.18)), Value(0.42)}), listed({Value((-0.72)), Value(0.42)}), listed({Value((-0.8)), Value(0.0)})}), ({ const Value t149802[] = {listed({Value(90.0), Value(124.0), Value(150.0)})}; call(f3_66787, undefined, t149802, uint32_t(1)); })}; invoke(t149800, NM(211), SITE(99766), t149801, uint32_t(2)); }); });
if (less(({ const Value t149803 = T4_66786; ({ const Value t149804[] = {Value(1.0)}; invoke(t149803, NM(108), SITE(99767), t149804, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t149805 = K_66784; ({ const Value t149806[] = {made(SHAPE(430), {TX(1151), Value((num(get(q2_66785, NM(64), SITE(99768))) - 3.4)), Value(1.0), Value(0.0), Value(1.84), ({ Value t149808 = G.BIKES_2132; element(t149808, ({ double t149807 = Jmod(num(get(q2_66785, NM(92), SITE(99769))), 7.0); (t149807 + ((Jmod(num(get(q2_66785, NM(92), SITE(99770))), 7.0) < 0.0) ? 7.0 : 0.0)); })); }), Value(0.0), Value(1.0), Value(true)}), get(q2_66785, NM(88), SITE(99771)), ({ const Value t149809[] = {K_66784, q2_66785}; call(G.verge3_2175, undefined, t149809, uint32_t(2)); })}; invoke(t149805, NM(1455), SITE(99772), t149806, uint32_t(3)); }); });
}
if (less(get(L3_66788, NM(189), SITE(99773)), Value(0.01), 1)) {
{
(void)({ const Value t149810[] = {K_66784, ({ const Value t149811 = P14_66792; ({ const Value t149812[] = {Value(0.55)}; invoke(t149811, NM(90), SITE(99774), t149812, uint32_t(1)); }); }), ({ const Value t149813 = P14_66792; ({ const Value t149814[] = {Value(1.3)}; invoke(t149813, NM(207), SITE(99775), t149814, uint32_t(1)); }); }), Value((1.9 * num(m3_66791))), listed({Value(255.0), Value(236.0), Value(190.0)}), Value((0.7 * num(get(L3_66788, NM(189), SITE(99776)))))}; call(G.glow2_2080, undefined, t149810, uint32_t(6)); });
(void)({ const Value t149815[] = {K_66784, P14_66792, listed({listed({Value(0.2), Value(1.6)})}), listed({Value(255.0), Value(244.0), Value(214.0)}), Value(1.0), Value(0.6)}; call(G.lampRow_2129, undefined, t149815, uint32_t(6)); });
}
}
return undefined;
}
// S7 73874
Value w10854(const Call& c) { (void)c;     Value w_66900 = c[0]; Value d_66901 = c[1]; Value h4_66902 = c[2]; Value at14_66903 = c[3]; Value m3_66904 = restArgs(c, 4); 
return made(SHAPE(1731), {listed({w_66900, d_66901, h4_66902}), at14_66903, m3_66904});
}
// beachhuts 74418
Value w10884(const Call& c) { Globals& G = *now_; (void)c;     Value K_67050 = c[0]; Value i_67051 = c[1]; Value T4_67052 = c[2]; 
double n3_67053 = 9.0; Value P14_67054 = ({ const Value t150345[] = {K_67050, get(T4_67052, NM(90), SITE(100074)), add(get(T4_67052, NM(33), SITE(100075)), Value(1.0)), get(T4_67052, NM(200), SITE(100076)), get(T4_67052, NM(204), SITE(100077))}; call(G.pen5_2079, undefined, t150345, uint32_t(5)); }); Value col_67055 = listed({listed({Value(196.0), Value(58.0), Value(48.0)}), listed({Value(232.0), Value(186.0), Value(62.0)}), listed({Value(52.0), Value(104.0), Value(160.0)}), listed({Value(72.0), Value(138.0), Value(98.0)}), listed({Value(226.0), Value(122.0), Value(56.0)}), listed({Value(230.0), Value(226.0), Value(210.0)})});
(void)({ const double t150346 = 0.9; set(get(K_67050, NM(110), SITE(100078)), NM(144), Value(t150346), SITE(100079)); t150346; });
{ double e_67056 = 0.0;
for (; (e_67056 < n3_67053); (e_67056 = (e_67056 + 1.0))) {
{
double a2_67057 = ((e_67056 - (n3_67053 / 2.0)) * 3.5); Value q2_67058 = ({ const Value t150348 = T4_67052; ({ const Value t150349[] = {element(col_67055, Jmod(num(({ double t150350 = (e_67056 * 5.0); add(Value(t150350), get(i_67051, NM(86), SITE(100080))); })), 6.0))}; invoke(t150348, NM(206), SITE(100081), t150349, uint32_t(1)); }); });
(void)({ const Value t150351 = P14_67054; ({ const Value t150352[] = {listed({listed({listed({Value((a2_67057 + 0.2)), Value(0.0)}), listed({Value((a2_67057 + 0.2)), Value(0.7)})}), listed({listed({Value((a2_67057 + 2.2)), Value(0.0)}), listed({Value((a2_67057 + 2.2)), Value(0.7)})})}), ({ const Value t150353 = T4_67052; ({ const Value t150354[] = {listed({Value(120.0), Value(98.0), Value(78.0)})}; invoke(t150353, NM(206), SITE(100082), t150354, uint32_t(1)); }); }), Value(Jmax(1.0, (0.14 * num(get(T4_67052, NM(200), SITE(100083))))))}; invoke(t150351, NM(213), SITE(100084), t150352, uint32_t(3)); }); });
(void)({ const Value t150355 = P14_67054; ({ const Value t150356[] = {Value(a2_67057), Value(0.6), Value(2.4), Value(2.0), q2_67058}; invoke(t150355, NM(212), SITE(100085), t150356, uint32_t(5)); }); });
(void)({ const Value t150357 = P14_67054; ({ const Value t150358[] = {listed({listed({Value((a2_67057 - 0.2)), Value(2.5)}), listed({Value((a2_67057 + 1.2)), Value(3.6)}), listed({Value((a2_67057 + 2.6)), Value(2.5)})}), q2_67058}; invoke(t150357, NM(211), SITE(100086), t150358, uint32_t(2)); }); });
(void)({ const Value t150359 = P14_67054; ({ const Value t150360[] = {Value((a2_67057 + 0.8)), Value(0.6), Value(0.8), Value(1.6), ({ const Value t150361 = T4_67052; ({ const Value t150362[] = {listed({Value(236.0), Value(232.0), Value(220.0)})}; invoke(t150361, NM(206), SITE(100087), t150362, uint32_t(1)); }); })}; invoke(t150359, NM(212), SITE(100088), t150360, uint32_t(5)); }); });
(void)({ const Value t150363 = P14_67054; ({ const Value t150364[] = {listed({listed({listed({Value((a2_67057 + 0.7)), Value(0.6)}), listed({Value((a2_67057 + 0.3)), Value(0.0)})}), listed({listed({Value((a2_67057 + 1.7)), Value(0.6)}), listed({Value((a2_67057 + 1.4)), Value(0.0)})})}), ({ const Value t150365 = T4_67052; ({ const Value t150366[] = {listed({Value(140.0), Value(112.0), Value(88.0)})}; invoke(t150365, NM(206), SITE(100089), t150366, uint32_t(1)); }); }), Value(1.0)}; invoke(t150363, NM(213), SITE(100090), t150364, uint32_t(3)); }); });
}
} }
return undefined;
}
// woolstore 75036
Value w10944(const Call& c) { Globals& G = *now_; (void)c;     Value K_67504 = c[0]; Value i_67505 = c[1]; Value T4_67506 = c[2]; 
Value P14_67507 = ({ const Value t151858[] = {K_67504, T4_67506, ({ const Value t151859[] = {T4_67506}; call(G.flip_2190, undefined, t151859, uint32_t(1)); })}; call(G.P02_2187, undefined, t151858, uint32_t(3)); }); const Value t151860 = T4_67506; needObject(t151860); Value r_67508 = get(t151860, NM(108), SITE(100944));
(void)({ const Value t151861 = P14_67507; ({ const Value t151862[] = {Value((-9.0)), Value(0.0), Value(18.0), Value(4.0), ({ const Value t151863 = T4_67506; ({ const Value t151864[] = {listed({Value(176.0), Value(172.0), Value(160.0)})}; invoke(t151863, NM(206), SITE(100945), t151864, uint32_t(1)); }); })}; invoke(t151861, NM(212), SITE(100946), t151862, uint32_t(5)); }); });
(void)({ const Value t151865 = P14_67507; ({ const Value t151866[] = {listed({listed({Value((-9.6)), Value(3.9)}), listed({Value(0.0), Value(6.6)}), listed({Value(9.6), Value(3.9)})}), ({ const Value t151867 = T4_67506; ({ const Value t151868[] = {({ Value t151870 = listed({listed({Value(150.0), Value(84.0), Value(66.0)}), listed({Value(96.0), Value(126.0), Value(122.0)})}); element(t151870, double(i32((num(({ const Value t151869[] = {Value(1.0)}; call(r_67508, undefined, t151869, uint32_t(1)); })) * 2.0)) | i32(0.0))); })}; invoke(t151867, NM(206), SITE(100947), t151868, uint32_t(1)); }); })}; invoke(t151865, NM(211), SITE(100948), t151866, uint32_t(2)); }); });
(void)({ const Value t151871 = P14_67507; ({ const Value t151872[] = {Value((-2.0)), Value(0.0), Value(4.0), Value(3.0), ({ const Value t151873[] = {K_67504, Value(0.5)}; call(G.shade6_2189, undefined, t151873, uint32_t(2)); })}; invoke(t151871, NM(212), SITE(100949), t151872, uint32_t(5)); }); });
(void)({ const Value t151874 = P14_67507; ({ const Value t151875[] = {TX(7836), Value(0.0), Value(4.4), Value(1.1), ({ const Value t151876 = K_67504; ({ const Value t151877[] = {listed({Value(54.0), Value(46.0), Value(44.0)}), Value(0.9)}; invoke(t151876, NM(198), SITE(100950), t151877, uint32_t(2)); }); })}; invoke(t151874, NM(60), SITE(100951), t151875, uint32_t(5)); }); });
(void)({ const Value t151878 = P14_67507; ({ const Value t151879[] = {Value((-6.8)), Value(1.2), Value(1.4), Value(1.2), ({ const Value t151880[] = {K_67504, Value(0.3)}; call(G.pane3_2078, undefined, t151880, uint32_t(2)); })}; invoke(t151878, NM(212), SITE(100952), t151879, uint32_t(5)); }); });
(void)({ const Value t151881 = P14_67507; ({ const Value t151882[] = {Value(5.2), Value(1.2), Value(1.4), Value(1.2), ({ const Value t151883[] = {K_67504, Value(0.6)}; call(G.pane3_2078, undefined, t151883, uint32_t(2)); })}; invoke(t151881, NM(212), SITE(100953), t151882, uint32_t(5)); }); });
{ double e_67509 = 0.0;
for (; (e_67509 < 7.0); (e_67509 = (e_67509 + 1.0))) {
(void)({ const Value t151885 = P14_67507; ({ const Value t151886[] = {listed({listed({Value(((-15.0) + (Jmod(e_67509, 4.0) * 1.4))), Value((double(i32(e_67509) >> (u32(2.0) & 31)) * 1.0))}), listed({Value(((-15.1) + (Jmod(e_67509, 4.0) * 1.4))), Value((1.0 + double(i32(e_67509) >> (u32(2.0) & 31)))), Value(((-14.4) + (Jmod(e_67509, 4.0) * 1.4))), Value((1.0 + double(i32(e_67509) >> (u32(2.0) & 31))))}), listed({Value(((-13.7) + (Jmod(e_67509, 4.0) * 1.4))), Value((1.0 + double(i32(e_67509) >> (u32(2.0) & 31)))), Value(((-13.7) + (Jmod(e_67509, 4.0) * 1.4))), Value((double(i32(e_67509) >> (u32(2.0) & 31)) * 1.0))})}), ({ const Value t151887 = T4_67506; ({ const Value t151888[] = {listed({Value(222.0), Value(214.0), Value(194.0)})}; invoke(t151887, NM(206), SITE(100954), t151888, uint32_t(1)); }); })}; invoke(t151885, NM(461), SITE(100955), t151886, uint32_t(2)); }); });
} }
(void)({ const Value t151889 = P14_67507; ({ const Value t151890[] = {listed({listed({listed({Value(11.0), Value(1.0)}), listed({Value(19.0), Value(1.0)})}), listed({listed({Value(11.0), Value(0.0)}), listed({Value(11.0), Value(1.1)})}), listed({listed({Value(15.0), Value(0.0)}), listed({Value(15.0), Value(1.1)})}), listed({listed({Value(19.0), Value(0.0)}), listed({Value(19.0), Value(1.1)})})}), ({ const Value t151891 = T4_67506; ({ const Value t151892[] = {listed({Value(128.0), Value(100.0), Value(76.0)})}; invoke(t151891, NM(206), SITE(100956), t151892, uint32_t(1)); }); }), Value(Jmax(1.2, (0.14 * num(get(T4_67506, NM(200), SITE(100957))))))}; invoke(t151889, NM(213), SITE(100958), t151890, uint32_t(3)); }); });
(void)({ const Value t151893[] = {K_67504, ({ const Value t151894[] = {K_67504, get(i_67505, NM(86), SITE(100959))}; call(G.day10_1982, undefined, t151894, uint32_t(2)); }), Value(function(w10945, "", 0, {K_67504, i_67505, P14_67507}, 2))}; call(G.show_1984, undefined, t151893, uint32_t(3)); });
return undefined;
}
// dryDay2 75343
Value w10985(const Call& c) { Globals& G = *now_; (void)c;     Value e_67744 = c[0]; 
return ({ const Value t152457 = ({ const Value t152456[] = {e_67744}; call(G.day11_2224, undefined, t152456, uint32_t(1)); }); !truthy(t152457) ? t152457 : Value(less(get(get(e_67744, NM(102), SITE(101368)), NM(83), SITE(101369)), Value(0.1), 0)); });
}
// r 77112
Value f11114(double n3_68151, Value sd_68133, Box* e_68148) { Globals& G = *now_; 
return ({ const Value t153389[] = {sd_68133, add(Value(300.0), e_68148->v), Value(n3_68151)}; call(G.hash_29, undefined, t153389, uint32_t(3)); });
}
// park 78031
Value w11173(const Call& c) { (void)c;     Value K_68308 = c[0]; Value o_68309 = c[1]; Value z_68310 = c[2]; Value H6_68311 = c[3]; 
return ({ const Value t153556 = K_68308; ({ const Value t153557[] = {({ Obj* t153558 = object(2); copyInto(t153558, o_68309); t153558->put(NM(1378), Value(equal(Value(kindOf(get(o_68309, NM(117), SITE(101951)))), TX(1737)))); Value{t153558}; }), z_68310, H6_68311}; invoke(t153556, NM(1455), SITE(101952), t153557, uint32_t(3)); }); });
}
// boards 79520
Value w11285(const Call& c) { Globals& G = *now_; (void)c;     Value K_69116 = c[0]; Value q2_69117 = c[1]; Value T4_69118 = c[2]; 
Value P14_69119 = ({ const Value t156044[] = {K_69116, T4_69118}; call(G.small5_2317, undefined, t156044, uint32_t(2)); }); const Value t156045 = T4_69118; needObject(t156045); Value r_69120 = get(t156045, NM(108), SITE(103362));
{ double j_69121 = 0.0;
for (; (j_69121 < 7.0); (j_69121 = (j_69121 + 1.0))) {
{
double a2_69122 = ((-3.0) + (j_69121 * 0.85)); double h4_69123 = (2.0 + (0.7 * num(({ const Value t156047[] = {Value(j_69121)}; call(r_69120, undefined, t156047, uint32_t(1)); })))); double t_69124 = (0.18 * (num(({ const Value t156048[] = {Value((20.0 + j_69121))}; call(r_69120, undefined, t156048, uint32_t(1)); })) - 0.3));
(void)({ const Value t156049 = P14_69119; ({ const Value t156050[] = {listed({listed({Value((a2_69122 - 0.16)), Value(0.0)}), listed({Value(((a2_69122 - 0.34) + (t_69124 * 0.5))), Value((h4_69123 * 0.5)), Value((a2_69122 + t_69124)), Value(h4_69123)}), listed({Value(((a2_69122 + 0.34) + (t_69124 * 0.5))), Value((h4_69123 * 0.5)), Value((a2_69122 + 0.16)), Value(0.0)})}), ({ const Value t156051 = T4_69118; ({ const Value t156052[] = {({ Value t156055 = G.SHADE_2312; element(t156055, Jmod(({ double t156054 = j_69121; (t156054 + double(i32((num(({ const Value t156053[] = {Value(9.0)}; call(r_69120, undefined, t156053, uint32_t(1)); })) * 6.0)) | i32(0.0))); }), 6.0)); })}; invoke(t156051, NM(143), SITE(103363), t156052, uint32_t(1)); }); })}; invoke(t156049, NM(461), SITE(103364), t156050, uint32_t(2)); }); });
(void)({ const Value t156056 = P14_69119; ({ const Value t156057[] = {listed({listed({listed({Value(a2_69122), Value(0.1)}), listed({Value((a2_69122 + t_69124)), Value((h4_69123 - 0.1))})})}), ({ const Value t156058 = K_69116; ({ const Value t156059[] = {G.WHITE15_2305, Value(0.55)}; invoke(t156058, NM(198), SITE(103365), t156059, uint32_t(2)); }); }), Value(0.8)}; invoke(t156056, NM(213), SITE(103366), t156057, uint32_t(3)); }); });
}
} }
(void)({ const Value t156060 = P14_69119; ({ const Value t156061[] = {Value((-3.6)), Value(0.5), Value(6.4), Value(0.14), ({ const Value t156062 = T4_69118; ({ const Value t156063[] = {listed({Value(164.0), Value(140.0), Value(110.0)})}; invoke(t156062, NM(143), SITE(103367), t156063, uint32_t(1)); }); })}; invoke(t156060, NM(212), SITE(103368), t156061, uint32_t(5)); }); });
if (less(get(get(K_69116, NM(154), SITE(103369)), NM(189), SITE(103370)), Value(0.5), 0)) {
(void)({ const Value t156064[] = {K_69116, add(get(q2_69117, NM(64), SITE(103371)), Value(4.2)), get(q2_69117, NM(88), SITE(103372)), get(q2_69117, NM(92), SITE(103373)), made(SHAPE(547), {TX(51)})}; call(G.swim_2323, undefined, t156064, uint32_t(5)); });
}
return undefined;
}
// function 80535
Value w11389(const Call& c) { (void)c;   const Value k_69742 = c.fn->held_()[0];  Value q2_69743 = c[0]; 
return Value((truthy(element(q2_69743, k_69742)) ? 1.0 : 0.0));
}
// bigwheel 82089
Value w11487(const Call& c) { Globals& G = *now_; (void)c;     Value K_70473 = c[0]; Value i_70474 = c[1]; Value T4_70475 = c[2]; 
Value P14_70476 = ({ const Value t160096[] = {K_70473, T4_70475}; call(G.P04_2380, undefined, t160096, uint32_t(2)); }); const Value t160097 = T4_70475; needObject(t160097); Value mat5_70477 = get(t160097, NM(206), SITE(105716)); Value m3_70478 = get(t160097, NM(200), SITE(105717)); Value r_70479 = get(t160097, NM(108), SITE(105718)); double R3_70480 = 58.0; double H6_70481 = 64.0; Value w_70482 = ({ const Value t160098[] = {listed({Value(236.0), Value(238.0), Value(236.0)})}; call(mat5_70477, undefined, t160098, uint32_t(1)); }); double a0_70483 = (num(get(K_70473, NM(105), SITE(105719))) * 0.012); Value q2_70484 = ({ Value t160100 = listed({get(G.NEON3_2074, NM(788), SITE(105720)), get(G.NEON3_2074, NM(1517), SITE(105721)), get(G.NEON3_2074, NM(2900), SITE(105722)), get(G.NEON3_2074, NM(878), SITE(105723))}); element(t160100, Jmod(std::floor(num(({ double t160099 = (num(get(K_70473, NM(105), SITE(105724))) / 9.0); add(Value(t160099), get(i_70474, NM(86), SITE(105725))); }))), 4.0)); });
(void)({ const Value t160101 = P14_70476; ({ const Value t160102[] = {listed({listed({listed({Value((-26.0)), Value(0.0)}), listed({Value(0.0), Value(H6_70481)})}), listed({listed({Value(26.0), Value(0.0)}), listed({Value(0.0), Value(H6_70481)})}), listed({listed({Value((-17.0)), Value(0.0)}), listed({Value(0.0), Value(H6_70481)})}), listed({listed({Value(17.0), Value(0.0)}), listed({Value(0.0), Value(H6_70481)})})}), w_70482, Value(Jmax(1.3, (1.4 * num(m3_70478))))}; invoke(t160101, NM(213), SITE(105726), t160102, uint32_t(3)); }); });
(void)({ const Value t160103 = P14_70476; ({ const Value t160104[] = {({ const Value t160105 = global(NM(136), SITE(105727)); ({ const Value t160106[] = {made(SHAPE(10), {Value(24.0)}), Value(function(w11489, "", 2, {Value(H6_70481), Value(a0_70483), Value(R3_70480)}, 2))}; invoke(t160105, NM(80), SITE(105728), t160106, uint32_t(2)); }); }), ({ const Value t160107 = K_70473; ({ const Value t160108[] = {({ const Value t160109 = K_70473; ({ const Value t160110[] = {({ const Value t160111 = K_70473; ({ const Value t160112[] = {get(i_70474, NM(88), SITE(105729)), ({ const Value t160113 = get(K_70473, NM(154), SITE(105730)); ({ const Value t160114[] = {listed({Value(206.0), Value(210.0), Value(210.0)})}; invoke(t160113, NM(237), SITE(105731), t160114, uint32_t(1)); }); })}; invoke(t160111, NM(256), SITE(105732), t160112, uint32_t(2)); }); }), get(get(K_70473, NM(154), SITE(105733)), NM(63), SITE(105734)), Value((0.4 * (1.0 - num(get(get(K_70473, NM(154), SITE(105735)), NM(231), SITE(105736))))))}; invoke(t160109, NM(199), SITE(105737), t160110, uint32_t(3)); }); }), Value(0.6)}; invoke(t160107, NM(198), SITE(105738), t160108, uint32_t(2)); }); }), Value(0.7)}; invoke(t160103, NM(213), SITE(105739), t160104, uint32_t(3)); }); });

(void)({ const Value t160115 = P14_70476; ({ const Value t160116[] = {f11490(1.0, R3_70480, H6_70481), w_70482, Value(Jmax(1.4, (1.2 * num(m3_70478))))}; invoke(t160115, NM(213), SITE(105740), t160116, uint32_t(3)); }); });
(void)({ const Value t160117 = P14_70476; ({ const Value t160118[] = {f11490(0.94, R3_70480, H6_70481), w_70482, Value(1.0)}; invoke(t160117, NM(213), SITE(105741), t160118, uint32_t(3)); }); });
(void)({ const Value t160119[] = {K_70473, P14_70476, f11490(0.97, R3_70480, H6_70481), q2_70484, Value(1.4)}; call(G.tube4_2081, undefined, t160119, uint32_t(5)); });
{ double e_70494 = 0.0;
for (; (e_70494 < 30.0); (e_70494 = (e_70494 + 1.0))) {
{
const Value t160122 = listOf(f11488((a0_70483 + ({ double t160121 = (e_70494 / 30.0); (t160121 * G.TAU42_2371); })), 1.045, R3_70480, H6_70481)); Value x_70495 = element(t160122, 0.0); Value y_70496 = element(t160122, 1.0);
(void)({ const Value t160123 = P14_70476; ({ const Value t160124[] = {x_70495, y_70496, Value(1.9), ({ const Value t160125 = K_70473; ({ const Value t160126[] = {({ const Value t160127 = K_70473; ({ const Value t160128[] = {({ const Value t160129 = K_70473; ({ const Value t160130[] = {({ const Value t160131 = K_70473; ({ const Value t160132[] = {get(i_70474, NM(88), SITE(105742)), ({ const Value t160133 = get(K_70473, NM(154), SITE(105743)); ({ const Value t160134[] = {listed({Value(120.0), Value(160.0), Value(180.0)})}; invoke(t160133, NM(237), SITE(105744), t160134, uint32_t(1)); }); })}; invoke(t160131, NM(256), SITE(105745), t160132, uint32_t(2)); }); }), get(get(K_70473, NM(154), SITE(105746)), NM(63), SITE(105747)), Value((0.3 * (1.0 - num(get(get(K_70473, NM(154), SITE(105748)), NM(231), SITE(105749))))))}; invoke(t160129, NM(199), SITE(105750), t160130, uint32_t(3)); }); }), q2_70484, Value((0.5 * num(get(get(K_70473, NM(154), SITE(105751)), NM(189), SITE(105752)))))}; invoke(t160127, NM(199), SITE(105753), t160128, uint32_t(3)); }); })}; invoke(t160125, NM(198), SITE(105754), t160126, uint32_t(1)); }); }), Value(less(m3_70478, Value(0.7), 1))}; invoke(t160123, NM(215), SITE(105755), t160124, uint32_t(5)); }); });
}
} }
(void)({ const Value t160135 = P14_70476; ({ const Value t160136[] = {Value(0.0), Value(H6_70481), Value(3.4), w_70482}; invoke(t160135, NM(215), SITE(105756), t160136, uint32_t(4)); }); });
(void)({ const Value t160137 = P14_70476; ({ const Value t160138[] = {Value((-46.0)), Value(0.0), Value(92.0), Value(9.0), ({ const Value t160139[] = {listed({Value(222.0), Value(214.0), Value(200.0)})}; call(mat5_70477, undefined, t160139, uint32_t(1)); })}; invoke(t160137, NM(212), SITE(105757), t160138, uint32_t(5)); }); });
(void)({ const Value t160140 = P14_70476; ({ const Value t160141[] = {Value((-40.0)), Value(1.0), Value(80.0), Value(4.0), ({ const Value t160142[] = {K_70473, Value(0.3)}; call(G.glass_2388, undefined, t160142, uint32_t(2)); })}; invoke(t160140, NM(212), SITE(105758), t160141, uint32_t(5)); }); });
if (less(get(get(K_70473, NM(154), SITE(105759)), NM(189), SITE(105760)), Value(0.01), 1)) {
(void)({ const Value t160143[] = {K_70473, ({ const Value t160144 = P14_70476; ({ const Value t160145[] = {Value(0.0)}; invoke(t160144, NM(90), SITE(105761), t160145, uint32_t(1)); }); }), ({ const Value t160146 = P14_70476; ({ const Value t160147[] = {Value(H6_70481)}; invoke(t160146, NM(207), SITE(105762), t160147, uint32_t(1)); }); }), Value((74.0 * num(m3_70478))), q2_70484, Value((0.34 * num(get(get(K_70473, NM(154), SITE(105763)), NM(189), SITE(105764)))))}; call(G.glow2_2080, undefined, t160143, uint32_t(6)); });
}
for (Walk t160148(listed({Value((-56.0)), Value(54.0), Value(64.0)})); t160148.next();) { Value x_70497 = t160148.now();
(void)({ double t160151 = (13.0 + (3.0 * num(({ const Value t160149[] = {add(x_70497, Value(80.0))}; call(r_70479, undefined, t160149, uint32_t(1)); })))); double t160152 = double(i32(num(add(get(i_70474, NM(86), SITE(105765)), x_70497))) & i32(1023.0)); f2832(K_70473, P14_70476, x_70497, Value(t160151), Value(t160152), ({ const Value t160150[] = {G.LEAF2_2376}; call(mat5_70477, undefined, t160150, uint32_t(1)); }), TX(2034)); });
}
return undefined;
}
// species 83084
Value w11593(const Call& c) { (void)c;     Value r_71002 = c[0]; 
return (less(r_71002, Value(0.36), 0) ? listed({TX(2033), Value(6.0), Value(11.0)}) : (less(r_71002, Value(0.7), 0) ? listed({TX(8124), Value(3.0), Value(5.5)}) : (less(r_71002, Value(0.86), 0) ? listed({TX(2080), Value(2.0), Value(4.0)}) : listed({TX(2044), Value(5.0), Value(8.0)}))));
}
// species 83285
Value w11605(const Call& c) { (void)c;     Value r_71014 = c[0]; 
return (less(r_71014, Value(0.5), 0) ? listed({TX(2034), Value(11.0), Value(17.0)}) : (less(r_71014, Value(0.82), 0) ? listed({TX(2033), Value(7.0), Value(12.0)}) : listed({TX(2080), Value(1.6), Value(3.0)})));
}
// at14 83780
double f11635(Value z_71052, Value K_71045, Value q2_71046, Value eye4_71049) { 
return ({ double t161539 = (num(({ const Value t161537 = get(K_71045, NM(63), SITE(106579)); ({ const Value t161538[] = {get(q2_71046, NM(64), SITE(106580)), z_71052}; invoke(t161537, NM(6), SITE(106581), t161538, uint32_t(2)); }); })) - num(eye4_71049)); (t161539 / num(add(z_71052, get(K_71045, NM(257), SITE(106582))))); });
}
// r 84580
Value f11722(double i_71429, Value sd_71423) { Globals& G = *now_; 
return ({ const Value t162180[] = {sd_71423, Value(8.0), Value(i_71429)}; call(G.hash_29, undefined, t162180, uint32_t(3)); });
}
// bed 84973
Value w11766(const Call& c) { Globals& G = *now_; (void)c;     Value B12_71710 = c[0]; Value w_71711 = c[1]; Value h4_71712 = c[2]; Value sd_71713 = c[3]; 
(void)({ const Value t162742 = B12_71710; ({ const Value t162743[] = {Value(((-num(w_71711)) / 2.0)), Value(0.0), w_71711, Value(0.32), listed({Value(120.0), Value(88.0), Value(62.0)})}; invoke(t162742, NM(212), SITE(107205), t162743, uint32_t(5)); }); });
{ double i_71714 = 0.0;
for (; ({ double t162745 = i_71714; (t162745 < ((num(w_71711) / 0.5) - 0.5)); }); (i_71714 = (i_71714 + 1.0))) {
{
double x_71715 = ({ double t162746 = (((-num(w_71711)) / 2.0) + 0.3); (t162746 + (i_71714 * 0.5)); }); double k_71716 = Jmod(num(sd_71713), 4.0);
if ((k_71716 == 0.0)) {
{
(void)({ const Value t162747 = B12_71710; ({ const Value t162748[] = {Value(x_71715), Value(0.44), Value(0.2), element(G.LEAFS_2526, 1.0)}; invoke(t162747, NM(215), SITE(107206), t162748, uint32_t(4)); }); });
(void)({ const Value t162749 = B12_71710; ({ const Value t162750[] = {Value(x_71715), Value(0.5), Value(0.12), element(G.LEAFS_2526, 3.0)}; invoke(t162749, NM(215), SITE(107207), t162750, uint32_t(4)); }); });
}
} else {
if ((k_71716 == 1.0)) {
{
(void)({ const Value t162751 = B12_71710; ({ const Value t162752[] = {listed({listed({Value(x_71715), Value(0.3)}), listed({Value(x_71715), Value(1.5)})}), listed({Value(150.0), Value(120.0), Value(84.0)}), Value(0.03)}; invoke(t162751, NM(204), SITE(107208), t162752, uint32_t(3)); }); });
(void)({ const Value t162753 = B12_71710; ({ const Value t162754[] = {Value((x_71715 - 0.2)), Value(0.4), Value(0.4), Value(0.9), add(sd_71713, Value(i_71714)), Value(1.0)}; invoke(t162753, NM(25), SITE(107209), t162754, uint32_t(6)); }); });
(void)({ const Value t162755 = B12_71710; ({ const Value t162756[] = {Value((x_71715 + 0.08)), Value(0.9), Value(0.08), listed({Value(214.0), Value(62.0), Value(48.0)})}; invoke(t162755, NM(215), SITE(107210), t162756, uint32_t(4)); }); });
(void)({ const Value t162757 = B12_71710; ({ const Value t162758[] = {Value((x_71715 - 0.1)), Value(1.2), Value(0.08), listed({Value(214.0), Value(62.0), Value(48.0)})}; invoke(t162757, NM(215), SITE(107211), t162758, uint32_t(4)); }); });
}
} else {
if ((k_71716 == 2.0)) {
{
(void)({ const Value t162759 = B12_71710; ({ const Value t162760[] = {listed({listed({Value(x_71715), Value(0.3)}), listed({Value((x_71715 - 0.12)), Value(0.75)})}), element(G.LEAFS_2526, 3.0), Value(0.06)}; invoke(t162759, NM(204), SITE(107212), t162760, uint32_t(3)); }); });
(void)({ const Value t162761 = B12_71710; ({ const Value t162762[] = {listed({listed({Value(x_71715), Value(0.3)}), listed({Value((x_71715 + 0.12)), Value(0.8)})}), element(G.LEAFS_2526, 3.0), Value(0.06)}; invoke(t162761, NM(204), SITE(107213), t162762, uint32_t(3)); }); });
}
} else {
{
(void)({ const Value t162763 = B12_71710; ({ const Value t162764[] = {Value(x_71715), Value(0.5), Value(0.2), listed({Value(226.0), Value(132.0), Value(52.0)})}; invoke(t162763, NM(215), SITE(107214), t162764, uint32_t(4)); }); });
(void)({ const Value t162765 = B12_71710; ({ const Value t162766[] = {Value((x_71715 + 0.2)), Value(0.42), Value(0.14), element(G.LEAFS_2526, 0.0)}; invoke(t162765, NM(215), SITE(107215), t162766, uint32_t(4)); }); });
}
}
}
}
}
} }
return undefined;
}
// swing 85026
Value w11771(const Call& c) { (void)c;     Value B12_71737 = c[0]; 
for (Walk t162818(listed({Value((-1.0)), Value(1.0)})); t162818.next();) { Value s2_71738 = t162818.now();
{
(void)({ const Value t162819 = B12_71737; ({ const Value t162820[] = {listed({listed({Value(((num(s2_71738) * 2.3) - 0.7)), Value(0.0)}), listed({Value((num(s2_71738) * 2.3)), Value(4.2)})}), listed({Value(196.0), Value(98.0), Value(62.0)}), Value(0.13)}; invoke(t162819, NM(204), SITE(107234), t162820, uint32_t(3)); }); });
(void)({ const Value t162821 = B12_71737; ({ const Value t162822[] = {listed({listed({Value(((num(s2_71738) * 2.3) + 0.7)), Value(0.0)}), listed({Value((num(s2_71738) * 2.3)), Value(4.2)})}), listed({Value(196.0), Value(98.0), Value(62.0)}), Value(0.13)}; invoke(t162821, NM(204), SITE(107235), t162822, uint32_t(3)); }); });
}
}
(void)({ const Value t162823 = B12_71737; ({ const Value t162824[] = {listed({listed({Value((-2.3)), Value(4.2)}), listed({Value(2.3), Value(4.2)})}), listed({Value(196.0), Value(98.0), Value(62.0)}), Value(0.13)}; invoke(t162823, NM(204), SITE(107236), t162824, uint32_t(3)); }); });
return undefined;
}
// top 85603
Value w11846(const Call& c) { (void)c;   const Value h4_72005 = c.fn->held_()[0];  Value z_72012 = c[0]; 
return Value(({ Value t163484 = get(h4_72005, NM(407), SITE(107675)); (num(t163484) * (1.0 - (0.28 * Jpow((num(z_72012) / num(get(h4_72005, NM(109), SITE(107676)))), 2.0)))); }));
}
// half5 85606
double f11850(Value z_72018, Value d_72016) { 
return std::sqrt(Jmax(0.0, ({ double t163487 = ({ Value t163486 = get(d_72016, NM(69), SITE(107681)); (num(t163486) * num(get(d_72016, NM(69), SITE(107682)))); }); (t163487 - Jpow((num(z_72018) - num(get(d_72016, NM(1602), SITE(107683)))), 2.0)); })));
}
// dot 87517
Value w11912(const Call& c) { Globals& G = *now_; (void)c;     Value c2_72170 = c[0]; Value x_72171 = c[1]; Value y_72172 = c[2]; Value r_72173 = c[3]; Value col_72174 = c[4]; Value a2_72175 = c[5]; 
(void)({ const Value t163751 = ({ const Value t163750[] = {col_72174, a2_72175}; call(G.css_1468, undefined, t163750, uint32_t(2)); }); set(c2_72170, NM(49), t163751, SITE(107887)); t163751; });
(void)({ const Value t163752 = c2_72170; invoke(t163752, NM(141), SITE(107888), nullptr, uint32_t(0)); });
(void)({ const Value t163753 = c2_72170; ({ const Value t163754[] = {x_72171, y_72172, r_72173, Value(0.0), Value(G.TAU47_2622)}; invoke(t163753, NM(158), SITE(107889), t163754, uint32_t(5)); }); });
(void)({ const Value t163755 = c2_72170; invoke(t163755, NM(143), SITE(107890), nullptr, uint32_t(0)); });
return undefined;
}
// r 88424
Value f11967(double n4_72392, Value i_72380) { Globals& G = *now_; 
return ({ const Value t164292[] = {get(i_72380, NM(86), SITE(108156)), Value(n4_72392)}; call(G.hash_29, undefined, t164292, uint32_t(2)); });
}
// function 88721
Value w11983(const Call& c) { (void)c;   const Value K_72551 = c.fn->held_()[0]; const Value i_72552 = c.fn->held_()[1];  Value q2_72553 = c[0]; 
return ({ const Value t164783 = get(K_72551, NM(63), SITE(108462)); ({ const Value t164784[] = {q2_72553, get(i_72552, NM(88), SITE(108463))}; invoke(t164783, NM(6), SITE(108464), t164784, uint32_t(2)); }); });
}
// function 89200
Value w12020(const Call& c) { (void)c;   const Value h4_72786 = c.fn->held_()[0]; const Value p_72788 = c.fn->held_()[1];  const Value t165580 = listOf(c[0]); Value x_72791 = element(t165580, 0.0); Value y_72792 = element(t165580, 1.0); Value i_72793 = c[1]; 
return listed({x_72791, add(y_72792, Value((num(h4_72786) * (0.86 + (0.14 * std::sin(({ double t165581 = (M_PI * num(i_72793)); (t165581 / (num(lengthOf(p_72788, SITE(108884))) - 1.0)); })))))))});
}
// behind5 89563
Value w12041(const Call& c) { (void)c;     Value K_72861 = c[0]; 
(void)f3129(K_72861);
(void)f3183(K_72861);
return undefined;
}
// rim 94583
Value w12361(const Call& c) { Globals& G = *now_; (void)c;     Value K_74817 = c[0]; Value P14_74818 = c[1]; Value a2_74819 = c[2]; Value b_74820 = c[3]; Value y_74821 = c[4]; Value seed2_74822 = c[5]; Value n3_74823 = c[6]; 
Value f3_74824 = ({ const Value t170193[] = {K_74817}; call(G.near6_2076, undefined, t170193, uint32_t(1)); });
{ Box* e_74825 = box(Value(0.0));
for (bool t170194 = false;; t170194 = true) { if (t170194) { e_74825 = box(e_74825->v); (e_74825->v = Value((num(e_74825->v) + 1.0)));
 } if (!less(e_74825->v, n3_74823, 0)) break;
{
double w_74826 = ({ double t170196 = ((num(b_74820) - num(a2_74819)) / num(n3_74823)); (t170196 * (0.42 + (0.22 * num(({ const Value t170195[] = {seed2_74822, e_74825->v, Value(11.0)}; call(G.hash_29, undefined, t170195, uint32_t(3)); }))))); });
Value x_74827 = add(a2_74819, Value((({ double t170197 = (num(b_74820) - num(a2_74819)); (t170197 * num(add(e_74825->v, Value(0.5)))); }) / num(n3_74823)))); double h4_74828 = (0.34 + (0.2 * num(({ const Value t170198[] = {seed2_74822, e_74825->v, Value(12.0)}; call(G.hash_29, undefined, t170198, uint32_t(3)); }))));
(void)({ const Value t170199 = P14_74818; ({ const Value t170200[] = {({ const Value t170201 = listed({listed({Value((-1.0)), Value((-0.7))}), listed({Value((-0.92)), Value(0.1)}), listed({Value((-0.5)), Value(0.8)}), listed({Value(0.1), Value(1.0)}), listed({Value(0.66), Value(0.7)}), listed({Value(1.0), Value(0.0)}), listed({Value(0.9), Value((-0.7))})}); ({ const Value t170202[] = {Value(function(w12362, "", 2, {x_74827, Value(w_74826), seed2_74822, Value(reinterpret_cast<uint64_t>(e_74825), 0), y_74821, Value(h4_74828)}, 2))}; invoke(t170201, NM(41), SITE(111306), t170202, uint32_t(1)); }); }), ({ const Value t170203[] = {(truthy(({ const bool t170205 = less(get(K_74817, NM(307), SITE(111307)), Value(0.4), 1); !t170205 ? Value(t170205) : Value(double(i32(num(e_74825->v)) & i32(1.0))); })) ? listed({Value(222.0), Value(228.0), Value(234.0)}) : ({ Value t170204 = listed({listed({Value(122.0), Value(120.0), Value(112.0)}), listed({Value(138.0), Value(134.0), Value(124.0)}), listed({Value(108.0), Value(108.0), Value(102.0)})}); element(t170204, Jmod(num(e_74825->v), 3.0)); }))}; call(f3_74824, undefined, t170203, uint32_t(1)); })}; invoke(t170199, NM(211), SITE(111308), t170200, uint32_t(2)); }); });
}
} }
return undefined;
}
// function 94588
Value w12362(const Call& c) { Globals& G = *now_; (void)c;   const Value x_74827 = c.fn->held_()[0]; const double w_74826 = num(c.fn->held_()[1]); const Value seed2_74822 = c.fn->held_()[2]; Box* e_74825 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value y_74821 = c.fn->held_()[4]; const double h4_74828 = num(c.fn->held_()[5]);  const Value t170206 = listOf(c[0]); Value p_74829 = element(t170206, 0.0); Value q2_74830 = element(t170206, 1.0); Value j_74831 = c[1]; 
return listed({add(x_74827, Value(({ double t170208 = (num(p_74829) * w_74826); (t170208 * (0.9 + (0.2 * num(({ const Value t170207[] = {seed2_74822, e_74825->v, j_74831}; call(G.hash_29, undefined, t170207, uint32_t(3)); }))))); }))), add(y_74821, Value((num(q2_74830) * h4_74828)))});
}
// rgbOf 94803
Value f12376(Value q2_74915) { 
return ({ const Value t170365 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t170366[] = {Value(function(w12377, "", 1, {q2_74915}, 2))}; invoke(t170365, NM(41), SITE(111409), t170366, uint32_t(1)); }); });
}
// tetrapods 95625
Value w12472(const Call& c) { Globals& G = *now_; (void)c;     Value K_75518 = c[0]; Value q2_75519 = c[1]; Value T4_75520 = c[2]; 
if (less(({ const Value t172162 = get(K_75518, NM(63), SITE(112463)); ({ const Value t172163[] = {get(q2_75519, NM(64), SITE(112464)), Value(92.0)}; invoke(t172162, NM(6), SITE(112465), t172163, uint32_t(2)); }); }), Value(0.6), 1)) {
return undefined;
}
Value P14_75521 = ({ const Value t172164[] = {K_75518, T4_75520}; call(G.at7_2947, undefined, t172164, uint32_t(2)); }); Value f3_75522 = ({ const Value t172165[] = {K_75518}; call(G.near6_2076, undefined, t172165, uint32_t(1)); });
{ double e_75523 = 0.0;
for (; (e_75523 < 13.0); (e_75523 = (e_75523 + 1.0))) {
(void)({ const Value t172167[] = {P14_75521, Value(((-8.0) + (e_75523 * 1.35))), Value((0.3 + (0.7 * double(i32(e_75523) & i32(1.0))))), ({ const Value t172168[] = {({ const Value t172169[] = {listed({Value(172.0), Value(170.0), Value(160.0)}), listed({Value(140.0), Value(138.0), Value(130.0)}), ({ const Value t172170[] = {get(q2_75519, NM(92), SITE(112466)), Value(e_75523)}; call(G.hash_29, undefined, t172170, uint32_t(2)); })}; call(G.rgb4_2797, undefined, t172169, uint32_t(3)); })}; call(f3_75522, undefined, t172168, uint32_t(1)); }), Value(1.1)}; call(G.tetra_2929, undefined, t172167, uint32_t(5)); });
} }
return undefined;
}
// snow 96381
Value w12557(const Call& c) { Globals& G = *now_; (void)c;     Value d_75935 = c[0]; 
Value l_75936 = listed({listed({Value(0.0), Value(320.0)}), listed({Value(70.0), Value(330.0)}), listed({Value(105.0), Value(1300.0)}), listed({Value(150.0), Value(3000.0)}), listed({Value(200.0), Value(3900.0)}), listed({Value(268.0), Value(3700.0)}), listed({Value(290.0), Value(2700.0)}), listed({Value(320.0), Value(1700.0)}), listed({Value(345.0), Value(700.0)}), listed({Value(366.0), Value(320.0)})});
{ double i_75937 = 1.0;
for (; ({ double t173050 = i_75937; less(Value(t173050), lengthOf(l_75936, SITE(112884)), 0); }); (i_75937 = (i_75937 + 1.0))) {
if (less(d_75935, element(element(l_75936, i_75937), 0.0), 2)) {
return ({ const Value t173051[] = {element(element(l_75936, (i_75937 - 1.0)), 1.0), element(element(l_75936, i_75937), 1.0), Value(({ double t173053 = (num(d_75935) - num(element(element(l_75936, (i_75937 - 1.0)), 0.0))); (t173053 / ({ Value t173052 = element(element(l_75936, i_75937), 0.0); (num(t173052) - num(element(element(l_75936, (i_75937 - 1.0)), 0.0))); })); }))}; call(G.mix_26, undefined, t173051, uint32_t(3)); });
}
} }
return Value(320.0);
}
// constructor 97019
Value w12576(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_75961 = c[0]; 
(void)({ const Value t173071 = w_75961; set(self, NM(30), t173071, SITE(112887)); t173071; });
(void)({ const Value t173072 = self; ({ const Value t173073[] = {Value(0.0)}; invoke(t173072, NM(2958), SITE(112888), t173073, uint32_t(1)); }); });
return self;
}
// inside 97090
Value w12583(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_75995 = c[0]; Value o_75996 = c[1]; 
double u_75997 = ((num(s2_75995) - num(get(self, NM(78), SITE(112988)))) / 50.0); double i_75998 = std::floor(u_75997); double t_75999 = (u_75997 - i_75998); Value get_76000 = Value(function(w12584, "get", 1, {self}, 2)); Value a2_76001 = ({ const Value t173200[] = {Value(i_75998)}; call(get_76000, undefined, t173200, uint32_t(1)); }); Value b_76002 = ({ const Value t173201[] = {Value((i_75998 + 1.0))}; call(get_76000, undefined, t173201, uint32_t(1)); });
(void)({ const Value t173204 = ({ Value t173203 = element(a2_76001, 0.0); add(t173203, Value((({ Value t173202 = element(b_76002, 0.0); (num(t173202) - num(element(a2_76001, 0.0))); }) * t_75999))); }); set(o_75996, NM(2960), t173204, SITE(112989)); t173204; });
(void)({ const Value t173207 = ({ Value t173206 = element(a2_76001, 1.0); add(t173206, Value((({ Value t173205 = element(b_76002, 1.0); (num(t173205) - num(element(a2_76001, 1.0))); }) * t_75999))); }); set(o_75996, NM(1395), t173207, SITE(112990)); t173207; });
return o_75996;
}
// function 97383
Value w12606(const Call& c) { (void)c;   const Value oy2_76089 = c.fn->held_()[0]; const Value k22_76091 = c.fn->held_()[1]; const Value m4_76087 = c.fn->held_()[2];  Value Y_76100 = c[0]; 
return Value(((num(oy2_76089) - (num(Y_76100) / num(k22_76091))) / num(m4_76087)));
}
// constructor 98096
Value w12643(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value scene3_76227 = c[0]; 
(void)({ const Value t173616 = scene3_76227; set(self, NM(110), t173616, SITE(113349)); t173616; });
(void)({ const Value t173617 = construct(global(NM(375), SITE(113350)), nullptr, uint32_t(0)); set(self, NM(200), t173617, SITE(113351)); t173617; });
return self;
}
// p 98407
Value f12690(double q2_76561) { 
return listed({Value((1.5 * std::cos((((q2_76561 * M_PI) / 5.0) - 0.5)))), Value((2.8 + (1.5 * std::sin((((q2_76561 * M_PI) / 5.0) - 0.5)))))});
}
// front4 98488
Value w12695(const Call& c) { Globals& G = *now_; (void)c;     Value w_76582 = c[0]; Value X_76583 = c[1]; 
for (Walk t174079(({ const Value t174080[] = {w_76582, X_76583}; call(G.near9_3096, undefined, t174080, uint32_t(2)); })); t174079.next();) { Value t_76584 = t174079.now();
{
double e_76585 = ({ double t174081 = (num(X_76583) - num(get(t_76584, NM(64), SITE(113664)))); Jmin(t174081, (num(get(t_76584, NM(65), SITE(113665))) - num(X_76583))); });
if (((e_76585 < 0.0) && (e_76585 >= ((-G.RUN2_3088) - 0.01)))) {
return Value(e_76585);
}
}
}
return null;
}
// hut 99537
Value w12762(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_76971 = c[0]; Value d_76972 = c[1]; Value w_76973 = c[2]; Value h4_76974 = c[3]; Value c2_76975 = c[4]; Value trim_76976 = c[5]; Value t174729 = c[6]; if (t174729.undef()) t174729 = Value(object()); const Value t174730 = t174729; needObject(t174730); Value t174731 = get(t174730, NM(109), SITE(114017)); if (t174731.undef()) t174731 = Value(5.0); Value deep4_76977 = t174731; Value t174732 = get(t174730, NM(841), SITE(114018)); if (t174732.undef()) t174732 = Value(0.24); Value door4_76978 = t174732; Value t174733 = get(t174730, NM(1539), SITE(114019)); if (t174733.undef()) t174733 = Value(0.0); Value porch_76979 = t174733; Value t174734 = get(t174730, NM(204), SITE(114020)); if (t174734.undef()) t174734 = Value(0.0); Value line8_76980 = t174734; Value t174735 = get(t174730, NM(2021), SITE(114021)); if (t174735.undef()) t174735 = Value(0.0); Value tank2_76981 = t174735; 
(void)({ const Value t174736 = self; ({ const Value t174737[] = {add(X_76971, Value((num(w_76973) / 2.0))), d_76972}; invoke(t174736, NM(6), SITE(114022), t174737, uint32_t(2)); }); });
Value D9_76982 = add(d_76972, deep4_76977);
(void)({ const Value t174738 = self; ({ const Value t174739[] = {X_76971, add(X_76971, w_76973), d_76972, D9_76982, Value(0.0), h4_76974, c2_76975}; invoke(t174738, NM(212), SITE(114023), t174739, uint32_t(7)); }); });
(void)({ const Value t174740 = self; ({ const Value t174741[] = {X_76971, add(X_76971, w_76973), Value(0.0), Value(0.72), Value((num(d_76972) - 0.02)), ({ const Value t174742[] = {trim_76976, Value(0.82)}; call(G.dim5_3137, undefined, t174742, uint32_t(2)); })}; invoke(t174740, NM(317), SITE(114024), t174741, uint32_t(6)); }); });
(void)({ const Value t174743 = self; ({ const Value t174744[] = {Value((num(X_76971) - 0.02)), d_76972, D9_76982, Value(0.0), Value(0.72), ({ const Value t174745[] = {trim_76976, Value(0.68)}; call(G.dim5_3137, undefined, t174745, uint32_t(2)); })}; invoke(t174743, NM(91), SITE(114025), t174744, uint32_t(6)); }); });
Value q2_76983 = add(X_76971, Value((num(w_76973) * num(door4_76978))));
(void)({ const Value t174746 = self; ({ const Value t174747[] = {Value((num(q2_76983) - 0.5)), add(q2_76983, Value(0.5)), Value(0.08), Value(2.12), Value((num(d_76972) - 0.04)), ({ const Value t174748[] = {trim_76976, Value(1.1)}; call(G.dim5_3137, undefined, t174748, uint32_t(2)); })}; invoke(t174746, NM(317), SITE(114026), t174747, uint32_t(6)); }); });
(void)({ const Value t174749 = self; ({ const Value t174750[] = {Value((num(q2_76983) - 0.42)), add(q2_76983, Value(0.42)), Value(0.08), Value(2.02), Value((num(d_76972) - 0.05)), ({ const Value t174751[] = {get(G.C2_3138, NM(596), SITE(114027)), Value(0.7)}; call(G.dim5_3137, undefined, t174751, uint32_t(2)); })}; invoke(t174749, NM(317), SITE(114028), t174750, uint32_t(6)); }); });
for (Walk t174752((less(w_76973, Value(5.0), 1) ? listed({Value(0.52), Value(0.8)}) : listed({Value(0.7)}))); t174752.next();) { Value u_76985 = t174752.now();
{
Value x_76986 = add(X_76971, Value((num(w_76973) * num(u_76985))));
(void)({ const Value t174753 = self; ({ const Value t174754[] = {Value((num(x_76986) - 0.52)), add(x_76986, Value(0.52)), Value(0.98), Value(2.02), Value((num(d_76972) - 0.04)), ({ const Value t174755[] = {trim_76976, Value(1.1)}; call(G.dim5_3137, undefined, t174755, uint32_t(2)); })}; invoke(t174753, NM(317), SITE(114029), t174754, uint32_t(6)); }); });
(void)({ const Value t174756 = self; ({ const Value t174757[] = {Value((num(x_76986) - 0.42)), add(x_76986, Value(0.42)), Value(1.06), Value(1.94), Value((num(d_76972) - 0.05)), listed({Value(46.0), Value(50.0), Value(52.0)})}; invoke(t174756, NM(317), SITE(114030), t174757, uint32_t(6)); }); });
{ double i_76987 = 1.0;
for (; (i_76987 < 4.0); (i_76987 = (i_76987 + 1.0))) {
(void)({ const Value t174759 = self; ({ const Value t174760[] = {Value((({ double t174761 = (num(x_76986) - 0.42); (t174761 + (i_76987 * 0.21)); }) - 0.012)), Value((({ double t174762 = (num(x_76986) - 0.42); (t174762 + (i_76987 * 0.21)); }) + 0.012)), Value(1.06), Value(1.94), Value((num(d_76972) - 0.06)), get(G.C2_3138, NM(1672), SITE(114031))}; invoke(t174759, NM(317), SITE(114032), t174760, uint32_t(6)); }); });
} }
}
}
(void)({ const Value t174763 = self; ({ const Value t174764[] = {Value((num(X_76971) - 0.03)), add(d_76972, Value((num(deep4_76977) * 0.4))), add(add(d_76972, Value((num(deep4_76977) * 0.4))), Value(0.9)), Value(1.05), Value(1.95), listed({Value(50.0), Value(54.0), Value(56.0)})}; invoke(t174763, NM(91), SITE(114033), t174764, uint32_t(6)); }); });
double R3_76984 = 0.46;
(void)({ const Value t174765 = self; ({ const Value t174766[] = {X_76971, add(X_76971, w_76973), h4_76974, add(h4_76974, Value(R3_76984)), d_76972, ({ const Value t174767[] = {c2_76975, Value(0.98)}; call(G.dim5_3137, undefined, t174767, uint32_t(2)); })}; invoke(t174765, NM(317), SITE(114034), t174766, uint32_t(6)); }); });
(void)({ const Value t174768 = self; ({ const Value t174769[] = {X_76971, add(X_76971, w_76973), h4_76974, add(h4_76974, Value(R3_76984)), D9_76982, ({ const Value t174770[] = {c2_76975, Value(0.7)}; call(G.dim5_3137, undefined, t174770, uint32_t(2)); })}; invoke(t174768, NM(317), SITE(114035), t174769, uint32_t(6)); }); });
(void)({ const Value t174771 = self; ({ const Value t174772[] = {X_76971, d_76972, D9_76982, h4_76974, add(h4_76974, Value(R3_76984)), ({ const Value t174773[] = {c2_76975, Value(0.76)}; call(G.dim5_3137, undefined, t174773, uint32_t(2)); })}; invoke(t174771, NM(91), SITE(114036), t174772, uint32_t(6)); }); });
(void)({ const Value t174774 = self; ({ const Value t174775[] = {add(X_76971, w_76973), d_76972, D9_76982, h4_76974, add(h4_76974, Value(R3_76984)), ({ const Value t174776[] = {c2_76975, Value(0.82)}; call(G.dim5_3137, undefined, t174776, uint32_t(2)); })}; invoke(t174774, NM(91), SITE(114037), t174775, uint32_t(6)); }); });
(void)({ const Value t174777 = self; ({ const Value t174778[] = {Value((num(X_76971) - 0.04)), add(add(X_76971, w_76973), Value(0.04)), Value((num(h4_76974) - 0.1)), add(h4_76974, Value(0.02)), Value((num(d_76972) - 0.05)), ({ const Value t174779[] = {trim_76976, Value(0.95)}; call(G.dim5_3137, undefined, t174779, uint32_t(2)); })}; invoke(t174777, NM(317), SITE(114038), t174778, uint32_t(6)); }); });
{
Value x_76988 = add(X_76971, Value((num(w_76973) * 0.38))); double y_76989 = ((2.42 < (num(h4_76974) - 0.3)) ? 2.42 : 1.6);
{ double i_76990 = 0.0;
for (; (i_76990 < 5.0); (i_76990 = (i_76990 + 1.0))) {
{
double a2_76991 = (i_76990 * 1.2566);
(void)({ const Value t174781 = self; ({ const Value t174782[] = {add(x_76988, Value((std::cos(a2_76991) * 0.17))), Value((y_76989 + (std::sin(a2_76991) * 0.17))), Value(0.1), Value((num(d_76972) - 0.03)), ({ const Value t174783[] = {trim_76976, Value(1.15)}; call(G.dim5_3137, undefined, t174783, uint32_t(2)); })}; invoke(t174781, NM(215), SITE(114039), t174782, uint32_t(5)); }); });
}
} }
(void)({ const Value t174784 = self; ({ const Value t174785[] = {x_76988, Value(y_76989), Value(0.09), Value((num(d_76972) - 0.035)), listed({Value(206.0), Value(176.0), Value(96.0)})}; invoke(t174784, NM(215), SITE(114040), t174785, uint32_t(5)); }); });
}
if (truthy(porch_76979)) {
{
for (Walk t174786(listed({Value(0.05), Value(0.5), Value(0.95)})); t174786.next();) { Value e_76992 = t174786.now();
(void)({ const Value t174787 = self; ({ const Value t174788[] = {add(X_76971, Value((num(w_76973) * num(e_76992)))), Value((num(d_76972) - 1.9)), Value(0.0), Value(2.2), Value(0.1), ({ const Value t174789[] = {get(G.C2_3138, NM(596), SITE(114041)), Value(0.9)}; call(G.dim5_3137, undefined, t174789, uint32_t(2)); })}; invoke(t174787, NM(440), SITE(114042), t174788, uint32_t(6)); }); });
}
(void)({ const Value t174790 = self; ({ const Value t174791[] = {Value((num(X_76971) - 0.2)), add(add(X_76971, w_76973), Value(0.2)), Value((num(d_76972) - 2.2)), d_76972, Value(2.1), Value(2.7), listed({Value(134.0), Value(92.0), Value(66.0)})}; invoke(t174790, NM(397), SITE(114043), t174791, uint32_t(7)); }); });
{ double i_76993 = 0.0;
for (; ({ double t174793 = i_76993; (t174793 < (num(w_76973) / 0.5)); }); (i_76993 = (i_76993 + 1.0))) {
(void)({ const Value t174794 = self; ({ const Value t174795[] = {Value(({ double t174796 = (num(X_76971) - 0.15); (t174796 + (i_76993 * 0.5)); })), ({ Value t174797 = add(X_76971, Value(0.1)); add(t174797, Value((i_76993 * 0.5))); }), Value(2.02), Value(2.12), Value((num(d_76972) - 2.21)), listed({Value(112.0), Value(74.0), Value(54.0)})}; invoke(t174794, NM(317), SITE(114044), t174795, uint32_t(6)); }); });
} }
(void)({ const Value t174798 = self; ({ const Value t174799[] = {add(X_76971, Value(0.2)), Value((num(add(X_76971, w_76973)) - 0.2)), Value((num(d_76972) - 1.6)), d_76972, Value(0.0), Value(0.3), ({ const Value t174800[] = {c2_76975, Value(0.8)}; call(G.dim5_3137, undefined, t174800, uint32_t(2)); })}; invoke(t174798, NM(212), SITE(114045), t174799, uint32_t(7)); }); });
}
}
if (truthy(tank2_76981)) {
{
(void)({ const Value t174801 = self; ({ const Value t174802[] = {Value((num(add(X_76971, w_76973)) - 1.5)), Value((num(add(X_76971, w_76973)) - 0.5)), add(d_76972, Value(2.0)), add(d_76972, Value(3.0)), h4_76974, add(h4_76974, Value(1.15)), listed({Value(48.0), Value(52.0), Value(54.0)})}; invoke(t174801, NM(212), SITE(114046), t174802, uint32_t(7)); }); });
}
}
if (truthy(line8_76980)) {
(void)({ const Value t174803 = self; ({ const Value t174804[] = {add(X_76971, Value(0.3)), Value((num(add(X_76971, w_76973)) - 1.9)), add(d_76972, Value(1.6)), add(h4_76974, Value(1.5)), h4_76974}; invoke(t174803, NM(2977), SITE(114047), t174804, uint32_t(5)); }); });
}
return undefined;
}
// up 100913
Value w12869(const Call& c) { (void)c;     Value X_77681 = c[0]; 
return (less(X_77681, Value(60.0), 0) ? TX(8475) : TX(2390));
}
// fix 101919
Value w12921(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_77874 = c[0]; Value pick7_77875 = c[1]; 
Value q2_77876 = ({ const Value t177212 = get(self, NM(1591), SITE(115299)); ({ const Value t177213[] = {add(add(TX(2381), name_77874), pick7_77875)}; invoke(t177212, NM(159), SITE(115300), t177213, uint32_t(1)); }); });
if (truthy(({ const Value t177214 = q2_77876; !truthy(t177214) ? t177214 : Value(!truthy(get(q2_77876, NM(1197), SITE(115301)))); }))) {
{
(void)({ const bool t177215 = true; set(q2_77876, NM(1197), Value(t177215), SITE(115302)); t177215; });
(void)({ const double t177217 = ({ const double t177216 = (num(get(self, NM(271), SITE(115303))) / 0.97); set(q2_77876, NM(167), Value(t177216), SITE(115304)); t177216; }); set(q2_77876, NM(30), Value(t177217), SITE(115305)); t177217; });
}
}
return q2_77876;
}
// near 102081
Value w12944(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_78027 = c[0]; Value b_78028 = c[1]; 
Value w_78029 = get(self, NM(30), SITE(115495)); Value T4_78030 = construct(global(NM(433), SITE(115496)), nullptr, uint32_t(0));
for (Walk t177463(listed({a2_78027, b_78028})); t177463.next();) { Value s2_78034 = t177463.now();
{
Value t2_78035 = get(({ const Value t177464 = w_78029; ({ const Value t177465[] = {s2_78034}; invoke(t177464, NM(66), SITE(115497), t177465, uint32_t(1)); }); }), NM(1272), SITE(115498));
if (truthy(({ const Value t177469 = ({ const Value t177467 = t2_78035; !truthy(t177467) ? t177467 : Value(({ Value t177466 = get(t2_78035, NM(65), SITE(115499)); less(t177466, Value((num(a2_78027) - 60.0)), 1); })); }); !truthy(t177469) ? t177469 : Value(({ Value t177468 = get(t2_78035, NM(64), SITE(115500)); less(t177468, add(b_78028, Value(60.0)), 0); })); }))) {
(void)({ const Value t177470 = T4_78030; ({ const Value t177471[] = {t2_78035}; invoke(t177470, NM(437), SITE(115501), t177471, uint32_t(1)); }); });
}
}
}
if (!truthy(get(T4_78030, NM(160), SITE(115502)))) {
{
for (Walk t177472(({ const Value t177473 = w_78029; ({ const Value t177474[] = {Value((num(a2_78027) - 60.0)), add(b_78028, Value(60.0)), TX(45)}; invoke(t177473, NM(73), SITE(115503), t177474, uint32_t(3)); }); })); t177472.next();) { Value t2_78036 = t177472.now();
if ((({ Value t177475 = get(t2_78036, NM(65), SITE(115504)); less(t177475, Value((num(a2_78027) - 60.0)), 1); }) && ({ Value t177476 = get(t2_78036, NM(64), SITE(115505)); less(t177476, add(b_78028, Value(60.0)), 0); }))) {
(void)({ const Value t177477 = T4_78030; ({ const Value t177478[] = {({ const Value t177479 = self; ({ const Value t177480[] = {t2_78036}; invoke(t177479, NM(87), SITE(115506), t177480, uint32_t(1)); }); })}; invoke(t177477, NM(437), SITE(115507), t177478, uint32_t(1)); }); });
}
}
}
}
Value domes2_78031 = ({ const Value t177482 = ({ const Value t177481[] = {w_78029, Value((num(a2_78027) - 60.0)), add(b_78028, Value(60.0))}; call(G.domesNear_2513, undefined, t177481, uint32_t(3)); }); ({ const Value t177483[] = {Value(function(w12945, "", 1, {a2_78027, b_78028}, 2))}; invoke(t177482, NM(4), SITE(115508), t177483, uint32_t(1)); }); }); Value locks2_78032 = ({ const Value t177484[] = {w_78029, Value((num(a2_78027) - 20.0)), add(b_78028, Value(20.0))}; call(G.locksNear_2486, undefined, t177484, uint32_t(3)); });
if (((!truthy(get(T4_78030, NM(160), SITE(115509))) && !truthy(lengthOf(domes2_78031, SITE(115510)))) && !truthy(lengthOf(locks2_78032, SITE(115511))))) {
return null;
}
Value t_78033 = ({ const Value t177486 = element(({ Arr* t177485 = array(1); spread(t177485, T4_78030); Value{t177485}; }), 0.0); truthy(t177486) ? t177486 : null; });
return made(SHAPE(1914), {t_78033, (truthy(t_78033) ? ({ const Value t177487 = get(t_78033, NM(1316), SITE(115512)); ({ const Value t177488[] = {Value(function(w12946, "", 1, {a2_78027, b_78028}, 2))}; invoke(t177487, NM(4), SITE(115513), t177488, uint32_t(1)); }); }) : Value(array())), domes2_78031, locks2_78032});
}
// across2 102184
Value f12968(Value s2_78137, Value a2_78138, Value b_78139, Value y02_78140, Value y12_78141, Value col_78142, Value k_78143, Value y2_78144, Value y3_78145, Value F6_78103, Value L3_78094, Value pt_78105, Value cache2_78102, Value sc_78093, Value out9_78095) { if (missing(y2_78144)) y2_78144 = y02_78140; if (missing(y3_78145)) y3_78145 = y12_78141; 
Value f3_78146 = f12963(s2_78137, cache2_78102, sc_78093, out9_78095);
(void)({ const Value t177651 = L3_78094; ({ const Value t177652[] = {f12964(f3_78146, a2_78138, y02_78140, out9_78095), f12964(f3_78146, b_78139, y2_78144, out9_78095), f12964(f3_78146, b_78139, y3_78145, out9_78095), f12964(f3_78146, a2_78138, y12_78141, out9_78095), col_78142, k_78143, listed({a2_78138, y02_78140}), listed({b_78139, y2_78144}), listed({b_78139, y3_78145}), listed({a2_78138, y12_78141})}; invoke(t177651, NM(1606), SITE(115682), t177652, uint32_t(10)); }); });
return undefined;
}
Value w12968(const Call& c) { (void)c; const Value F6_78103 = c.fn->held_()[0]; const Value L3_78094 = c.fn->held_()[1]; const Value pt_78105 = c.fn->held_()[2]; const Value cache2_78102 = c.fn->held_()[3]; const Value sc_78093 = c.fn->held_()[4]; const Value out9_78095 = c.fn->held_()[5]; return Value(f12968(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8], F6_78103, L3_78094, pt_78105, cache2_78102, sc_78093, out9_78095)); }
// function 102223
Value w12976(const Call& c) { (void)c;     Value i_78179 = c[0]; 
return Value((equal(get(i_78179, NM(9), SITE(115712)), TX(17)) || (equal(get(i_78179, NM(9), SITE(115713)), TX(18)) && ({ Value t177695 = get(i_78179, NM(86), SITE(115714)); !equal(t177695, ({ 0.0; undefined; })); }))));
}
// function 102657
Value w13111(const Call& c) { (void)c;   const Value o_78820 = c.fn->held_()[0];  Value f3_78830 = c[0]; 
return add(({ const Value t178625[] = {f3_78830}; call(o_78820, undefined, t178625, uint32_t(1)); }), Value(0.7));
}
// molten 102663
Value w13112(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_78837 = c[0]; Value h4_78838 = c[1]; Value Q_78839 = c[2]; Value l_78840 = c[3]; const Value t178626 = c[4]; needObject(t178626); Value z_78841 = get(t178626, NM(88), SITE(116178)); 
const Value t178627 = k_78837; needObject(t178627); Value F6_78842 = get(t178627, NM(255), SITE(116179)); Value pt_78843 = get(t178627, NM(3014), SITE(116180)); Value band5_78844 = get(t178627, NM(542), SITE(116181)); Value o_78845 = Value(function(w13113, "o", 1, {Q_78839, z_78841, self}, 2)); Value m3_78846 = ({ const Value t178628 = l_78840; ({ const Value t178629[] = {Value(function(w13114, "", 1, {h4_78838}, 2))}; invoke(t178628, NM(4), SITE(116182), t178629, uint32_t(1)); }); });
if (less(lengthOf(m3_78846, SITE(116183)), Value(2.0), 0)) {
return undefined;
}
(void)({ const Value t178630[] = {m3_78846, Value(function(w13115, "", 1, {o_78845}, 2)), Value(0.1), Value(function(w13116, "", 1, {o_78845}, 2)), Value(0.1), listed({Value(255.0), Value(176.0), Value(84.0)}), Value(2.0)}; call(band5_78844, undefined, t178630, uint32_t(7)); });
(void)({ const Value t178631[] = {m3_78846, Value(function(w13117, "", 1, {o_78845}, 2)), Value(0.16), Value(function(w13118, "", 1, {o_78845}, 2)), Value(0.16), listed({Value(255.0), Value(240.0), Value(190.0)}), Value(2.0)}; call(band5_78844, undefined, t178631, uint32_t(7)); });
for (Walk t178632(listed({Value((-3.6)), Value(3.6)})); t178632.next();) { Value e_78853 = t178632.now();
{
(void)({ const Value t178633[] = {m3_78846, Value(function(w13119, "", 1, {o_78845, e_78853}, 2)), Value((-0.3)), Value(function(w13120, "", 1, {o_78845, e_78853}, 2)), Value(0.9), listed({Value(120.0), Value(84.0), Value(60.0)}), get(self, NM(3021), SITE(116184))}; call(band5_78844, undefined, t178633, uint32_t(7)); });
(void)({ const Value t178634[] = {m3_78846, Value(function(w13121, "", 1, {o_78845, e_78853}, 2)), Value(0.9), Value(function(w13122, "", 1, {o_78845, e_78853}, 2)), Value(0.9), listed({Value(96.0), Value(82.0), Value(74.0)}), get(self, NM(3021), SITE(116185))}; call(band5_78844, undefined, t178634, uint32_t(7)); });
}
}
if (truthy(get(self, NM(59), SITE(116186)))) {
{ double i_78858 = 0.0;
for (; ({ double t178636 = (i_78858 + 1.0); less(Value(t178636), lengthOf(m3_78846, SITE(116187)), 0); }); (i_78858 = (i_78858 + 1.0))) {
{
Value f3_78859 = ({ const Value t178637[] = {element(m3_78846, i_78858)}; call(F6_78842, undefined, t178637, uint32_t(1)); }); Value g_78860 = ({ const Value t178638[] = {element(m3_78846, (i_78858 + 1.0))}; call(F6_78842, undefined, t178638, uint32_t(1)); });
(void)({ const Value t178639 = self; ({ const Value t178640[] = {({ const Value t178641[] = {f3_78859, ({ const Value t178642[] = {f3_78859}; call(o_78845, undefined, t178642, uint32_t(1)); }), Value(0.0)}; call(pt_78843, undefined, t178641, uint32_t(3)); }), ({ const Value t178643[] = {g_78860, ({ const Value t178644[] = {g_78860}; call(o_78845, undefined, t178644, uint32_t(1)); }), Value(0.0)}; call(pt_78843, undefined, t178643, uint32_t(3)); }), ({ const Value t178645[] = {g_78860, ({ const Value t178646[] = {g_78860}; call(o_78845, undefined, t178646, uint32_t(1)); }), Value(26.0)}; call(pt_78843, undefined, t178645, uint32_t(3)); }), ({ const Value t178647[] = {f3_78859, ({ const Value t178648[] = {f3_78859}; call(o_78845, undefined, t178648, uint32_t(1)); }), Value(26.0)}; call(pt_78843, undefined, t178647, uint32_t(3)); }), listed({Value(255.0), Value(140.0), Value(60.0)}), Value(0.42), Value(0.42), Value(0.0), Value(0.0)}; invoke(t178639, NM(817), SITE(116188), t178640, uint32_t(9)); }); });
}
} }
}
return undefined;
}
// crowd 102935
Value w13172(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_79101 = c[0]; Value b_79102 = c[1]; 
Value w_79103 = get(get(self, NM(1284), SITE(116548)), NM(30), SITE(116549)); Value q2_79104 = get(self, NM(529), SITE(116550)); Value sd_79105 = ({ const Value t179008 = get(q2_79104, NM(86), SITE(116551)); truthy(t179008) ? t179008 : Value(1.0); }); double gap3_79106 = (equal(get(q2_79104, NM(9), SITE(116553)), TX(2092)) ? 46.0 : (equal(get(q2_79104, NM(9), SITE(116552)), TX(174)) ? 26.0 : 17.0));
{ Box* i_79107 = box(Value(0.0));
for (bool t179009 = false;; t179009 = true) { if (t179009) { i_79107 = box(i_79107->v); (i_79107->v = Value((num(i_79107->v) + 1.0)));
 } if (!less(i_79107->v, Value(12.0), 0)) break;
(void)({ const Value t179010 = get(self, NM(842), SITE(116554)); ({ const Value t179011[] = {add(TX(8505), i_79107->v), made(SHAPE(1930), {add(TX(8505), i_79107->v), Value(1.8), Value((-0.05)), Value(2.2), Value(45.0), Value(44.0), Value(function(w13173, "paint", 1, {Value(reinterpret_cast<uint64_t>(i_79107), 0)}, 2)), TX(663)})}; invoke(t179010, NM(162), SITE(116555), t179011, uint32_t(2)); }); });
} }
for (Walk t179012(listed({Value((-1.0)), Value(1.0)})); t179012.next();) { Value side7_79109 = t179012.now();
{ Box* i_79110 = box(Value(std::ceil((num(add(a2_79101, Value(30.0))) / gap3_79106))));
for (bool t179013 = false;; t179013 = true) { if (t179013) { i_79110 = box(i_79110->v); (i_79110->v = Value((num(i_79110->v) + 1.0)));
 } if (!({ double t179014 = (num(i_79110->v) * gap3_79106); (t179014 < (num(b_79102) - 30.0)); })) break;
{

if (less(f13174(0.0, sd_79105, side7_79109, i_79110), Value(0.3), 1)) {
continue;
}
double n3_79112 = (less(f13174(1.0, sd_79105, side7_79109, i_79110), Value(0.3), 0) ? 1.0 : (less(f13174(1.0, sd_79105, side7_79109, i_79110), Value(0.8), 0) ? 2.0 : 3.0)); double s0_79113 = (num(({ Value t179015 = i_79110->v; add(t179015, Value((0.8 * num(f13174(2.0, sd_79105, side7_79109, i_79110))))); })) * gap3_79106); double z0_79114 = (truthy(({ const bool t179017 = less(side7_79109, Value(0.0), 0); !t179017 ? Value(t179017) : get(({ const Value t179016[] = {w_79103, q2_79104, side7_79109}; call(G.linesOf_3226, undefined, t179016, uint32_t(3)); }), NM(1592), SITE(116556)); })) ? (less(f13174(3.0, sd_79105, side7_79109, i_79110), Value(0.5), 0) ? (41.4 + (5.4 * num(f13174(3.0, sd_79105, side7_79109, i_79110)))) : (50.2 + (1.6 * num(f13174(3.0, sd_79105, side7_79109, i_79110))))) : (42.0 + (9.0 * num(f13174(3.0, sd_79105, side7_79109, i_79110)))));
if (truthy(({ const Value t179020 = ({ const Value t179018 = get(q2_79104, NM(1040), SITE(116557)); !truthy(t179018) ? t179018 : Value((less(Value(s0_79113), add(get(q2_79104, NM(64), SITE(116558)), Value(40.0)), 0) || (s0_79113 > (num(get(q2_79104, NM(65), SITE(116559))) - 40.0)))); }); truthy(t179020) ? t179020 : lengthOf(({ const Value t179019[] = {w_79103, Value((s0_79113 - 3.0)), Value((s0_79113 + 3.0))}; call(G.locksNear_2486, undefined, t179019, uint32_t(3)); }), SITE(116560)); }))) {
continue;
}
{ double e_79116 = 0.0;
for (; (e_79116 < n3_79112); (e_79116 = (e_79116 + 1.0))) {
{
double s2_79117 = (s0_79113 + (e_79116 * 0.95)); double k_79118 = std::floor((s2_79117 / G.CHUNK_3209)); Value d_79119 = ({ const Value t179022 = get(self, NM(842), SITE(116561)); ({ const Value t179023[] = {add(TX(8505), Value(std::floor((12.0 * num(f13174((4.0 + e_79116), sd_79105, side7_79109, i_79110))))))}; invoke(t179022, NM(159), SITE(116562), t179023, uint32_t(1)); }); });
Value l_79120 = ({ const Value t179024 = get(self, NM(891), SITE(116563)); ({ const Value t179025[] = {Value(k_79118)}; invoke(t179024, NM(159), SITE(116564), t179025, uint32_t(1)); }); });
if (!truthy(l_79120)) {
(void)({ const Value t179026 = get(self, NM(891), SITE(116565)); ({ const Value t179027[] = {Value(k_79118), (l_79120 = Value(array()))}; invoke(t179026, NM(162), SITE(116566), t179027, uint32_t(2)); }); });
}
(void)({ const Value t179028 = l_79120; ({ const Value t179029[] = {made(SHAPE(1929), {d_79119, Value(s2_79117), Value((z0_79114 + (0.5 * double(i32(e_79116) & i32(1.0))))), add(({ const Value t179030 = w_79103; ({ const Value t179031[] = {Value(s2_79117)}; invoke(t179030, NM(344), SITE(116567), t179031, uint32_t(1)); }); }), Value(0.1)), side7_79109, Value((double(i32(e_79116) & i32(1.0)) == 1.0))})}; invoke(t179028, NM(5), SITE(116568), t179029, uint32_t(1)); }); });
}
} }
}
} }
}
return undefined;
}
// mesh 103134
Value w13200(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sc_79264 = c[0]; Value out9_79265 = c[1]; Value i_79266 = c[2]; 
Value V3_79267 = Value(array()); Value q2_79268 = get(self, NM(529), SITE(116779)); double a2_79269 = ({ Value t179253 = get(i_79266, NM(117), SITE(116780)); (num(t179253) * G.CHUNK_3209); }); double b_79270 = (a2_79269 + G.CHUNK_3209); Value D9_79271 = get(self, NM(842), SITE(116781)); Value put6_79274 = Value(function(w13203, "put6", 5, {D9_79271, V3_79267, self}, 2)); double H6_79275 = 6.2;
for (Walk t179254(({ const Value t179256 = ({ Arr* t179255 = array(1); spread(t179255, get(self, NM(3031), SITE(116782))); Value{t179255}; }); invoke(t179256, NM(187), SITE(116783), nullptr, uint32_t(0)); })); t179254.next();) { Value e_79300 = t179254.now();
if (f13205(get(e_79300, NM(90), SITE(116784)), a2_79269, b_79270)) {
{
Value f3_79301 = f13201(Value(({ Value t179257 = get(e_79300, NM(90), SITE(116785)); (num(t179257) - (num(get(e_79300, NM(749), SITE(116786))) / 2.0)); })), sc_79264, out9_79265); Value g_79302 = f13201(({ Value t179258 = get(e_79300, NM(90), SITE(116787)); add(t179258, Value((num(get(e_79300, NM(749), SITE(116788))) / 2.0))); }), sc_79264, out9_79265);
for (Walk t179259(listed({listed({Value(function(w13206, "", 0, {}, 2)), f3_79301, g_79302, Value((-1.0)), Value(1.0)}), listed({Value(function(w13207, "", 1, {}, 2)), g_79302, f3_79301, Value((-1.0)), Value(1.0)})})); t179259.next();) { const Value t179260 = listOf(t179259.now()); Value o_79304 = element(t179260, 0.0); Value x_79305 = element(t179260, 1.0); Value y_79306 = element(t179260, 2.0); Value m0_79307 = element(t179260, 3.0); Value m1_79308 = element(t179260, 4.0);
(void)({ const Value t179261[] = {get(e_79300, NM(179), SITE(116789)), f13202(x_79305, ({ const Value t179262[] = {x_79305}; call(o_79304, undefined, t179262, uint32_t(1)); }), Value(0.0), out9_79265), f13202(y_79306, ({ const Value t179263[] = {y_79306}; call(o_79304, undefined, t179263, uint32_t(1)); }), Value(0.0), out9_79265), f13202(y_79306, ({ const Value t179264[] = {y_79306}; call(o_79304, undefined, t179264, uint32_t(1)); }), Value(H6_79275), out9_79265), f13202(x_79305, ({ const Value t179265[] = {x_79305}; call(o_79304, undefined, t179265, uint32_t(1)); }), Value(H6_79275), out9_79265), Value(0.92), m0_79307, m1_79308}; call(put6_79274, undefined, t179261, uint32_t(8)); });
}
}
}
}
if (equal(get(q2_79268, NM(9), SITE(116790)), TX(1401))) {
{ double x_79309 = (std::floor((num(get(q2_79268, NM(76), SITE(116791))) / 12.0)) - 1.0);
for (; ({ double t179267 = (x_79309 * 12.0); less(Value(t179267), get(q2_79268, NM(75), SITE(116792)), 3); }); (x_79309 = (x_79309 - 1.0))) {
{
double s2_79310 = (x_79309 * 12.0);
if (!f13205(Value(s2_79310), a2_79269, b_79270)) {
continue;
}
Value f3_79311 = f13201(Value(s2_79310), sc_79264, out9_79265); Value g_79312 = f13201(Value((s2_79310 + 12.0)), sc_79264, out9_79265); Value key7_79313 = add(TX(8507), Value(Jmod((Jmod(x_79309, 6.0) + 6.0), 6.0))); Value d_79314 = ({ const Value t179268 = D9_79271; ({ const Value t179269[] = {key7_79313}; invoke(t179268, NM(159), SITE(116793), t179269, uint32_t(1)); }); });
if (({ Value t179273 = ({ Value t179271; t179271 = ({ const Value t179272 = d_79314; if (t179272.none()) goto L179270; get(t179272, NM(0), SITE(116794)); }); L179270: t179271; }); equal(t179273, ({ 0.0; undefined; })); })) {
continue;
}
for (Walk t179274(listed({Value((-8.62)), add(get(f3_79311, NM(1651), SITE(116795)), Value(1.62))})); t179274.next();) { Value o_79315 = t179274.now();
(void)({ const Value t179275[] = {key7_79313, f13202(f3_79311, o_79315, add(Value(H6_79275), element(get(d_79314, NM(212), SITE(116796)), 1.0)), out9_79265), f13202(g_79312, o_79315, add(Value(H6_79275), element(get(d_79314, NM(212), SITE(116797)), 1.0)), out9_79265), f13202(g_79312, o_79315, add(Value(H6_79275), element(get(d_79314, NM(212), SITE(116798)), 3.0)), out9_79265), f13202(f3_79311, o_79315, add(Value(H6_79275), element(get(d_79314, NM(212), SITE(116799)), 3.0)), out9_79265)}; call(put6_79274, undefined, t179275, uint32_t(5)); });
}
}
} }
}
(void)({ const Value t179276 = get(q2_79268, NM(1565), SITE(116800)); ({ const Value t179277[] = {Value(function(w13208, "", 2, {put6_79274, q2_79268, sc_79264, out9_79265, Value(a2_79269), Value(b_79270)}, 2))}; invoke(t179276, NM(12), SITE(116801), t179277, uint32_t(1)); }); });
if (equal(get(q2_79268, NM(9), SITE(116802)), TX(1744))) {
{
Value s2_79326 = (less(get(q2_79268, NM(91), SITE(116805)), Value(0.0), 1) ? Value((num(get(q2_79268, NM(75), SITE(116803))) - 9.3)) : add(get(q2_79268, NM(76), SITE(116804)), Value(9.3)));
if ((f13205(s2_79326, a2_79269, b_79270) && less(get(q2_79268, NM(91), SITE(116806)), Value(0.0), 1))) {
{
Value f3_79327 = f13201(s2_79326, sc_79264, out9_79265); double y_79328 = 7.35;
(void)({ const Value t179278[] = {TX(8508), f13202(f3_79327, Value((-6.5)), Value(y_79328), out9_79265), f13202(f3_79327, Value(1.6), Value(y_79328), out9_79265), f13202(f3_79327, Value(1.6), Value((y_79328 + 1.33)), out9_79265), f13202(f3_79327, Value((-6.5)), Value((y_79328 + 1.33)), out9_79265)}; call(put6_79274, undefined, t179278, uint32_t(5)); });
}
}
}
}
for (Walk t179279(get(self, NM(2133), SITE(116807))); t179279.next();) { Value w_79329 = t179279.now();
if (f13205(get(w_79329, NM(90), SITE(116808)), a2_79269, b_79270)) {
{
Value f3_79330 = f13201(get(w_79329, NM(90), SITE(116809)), sc_79264, out9_79265); Value d_79331 = ({ const Value t179280 = D9_79271; ({ const Value t179281[] = {get(w_79329, NM(179), SITE(116810))}; invoke(t179280, NM(159), SITE(116811), t179281, uint32_t(1)); }); });
if (({ Value t179285 = ({ Value t179283; t179283 = ({ const Value t179284 = d_79331; if (t179284.none()) goto L179282; get(t179284, NM(0), SITE(116812)); }); L179282: t179283; }); equal(t179285, ({ 0.0; undefined; })); })) {
continue;
}
const Value t179286 = listOf(f13202(f3_79330, Value((30.0 - num(get(w_79329, NM(88), SITE(116813))))), Value(0.0), out9_79265)); Value x_79332 = element(t179286, 0.0); Value z_79333 = element(t179286, 2.0); double y_79334 = ({ Value t179287 = get(f3_79330, NM(186), SITE(116814)); (num(t179287) - num(get(out9_79265, NM(33), SITE(116815)))); }); Value u_79335 = Value(function(w13210, "u", 1, {d_79331, self}, 2)); Value v_79336 = Value(function(w13211, "v", 1, {d_79331, self}, 2)); const Value t179288 = listOf(get(d_79331, NM(212), SITE(116816))); Value m0_79337 = element(t179288, 0.0); Value h0_79338 = element(t179288, 1.0); Value m1_79339 = element(t179288, 2.0); Value h1_79340 = element(t179288, 3.0);
for (Walk t179289(listed({listed({m0_79337, h0_79338}), listed({m1_79339, h0_79338}), listed({m1_79339, h1_79340}), listed({m0_79337, h0_79338}), listed({m1_79339, h1_79340}), listed({m0_79337, h1_79340})})); t179289.next();) { const Value t179290 = listOf(t179289.now()); Value m3_79343 = element(t179290, 0.0); Value h4_79344 = element(t179290, 1.0);
(void)({ const Value t179291 = V3_79267; ({ const Value t179292[] = {x_79332, add(Value(y_79334), h4_79344), z_79333, ({ const Value t179293[] = {m3_79343}; call(u_79335, undefined, t179293, uint32_t(1)); }), ({ const Value t179294[] = {h4_79344}; call(v_79336, undefined, t179294, uint32_t(1)); }), ({ const Value t179295 = m3_79343; truthy(t179295) ? t179295 : Value(0.001); }), Value(1.0)}; invoke(t179291, NM(5), SITE(116817), t179292, uint32_t(7)); }); });
}
}
}
}
return V3_79267;
}
// a2 106522
double f13370(Value q2_79846, Value l_79843, Value X_79840, Value H6_79844) { 
return ({ Value t180540 = ({ const Value t180537 = l_79843; ({ const Value t180538[] = {X_79840, q2_79846}; invoke(t180537, NM(6), SITE(117722), t180538, uint32_t(2)); }); }); Jmin(num(t180540), num(({ Value t180539 = add(H6_79844, Value(5.0)); add(t180539, Value(((num(q2_79846) - 45.0) * 1.05))); }))); });
}
// f3 106577
Value f13380(Value X_79890, Value f0_79878, double out9_79882, Value H8_79883) { Globals& G = *now_; 
Value h4_79891 = ({ const Value t180615[] = {X_79890}; call(f0_79878, undefined, t180615, uint32_t(1)); });
return (((out9_79882 > 0.0) && less(h4_79891, H8_79883, 1)) ? ({ const Value t180616[] = {h4_79891, H8_79883, Value(out9_79882)}; call(G.mix_26, undefined, t180616, uint32_t(3)); }) : h4_79891);
}
// W8 106814
Value f13432(Value e_80148, Value a2_80141, Value b_80142) { 
return listed({Value(({ double t181223 = Jmod(num(get(a2_80141, NM(64), SITE(118374))), 4000.0); (t181223 + (equal(e_80148, b_80142) ? ({ Value t181222 = get(b_80142, NM(64), SITE(118375)); (num(t181222) - num(get(a2_80141, NM(64), SITE(118376)))); }) : 0.0)); })), Value((equal(e_80148, b_80142) ? (0.5 * num(get(b_80142, NM(747), SITE(118377)))) : (0.5 * num(get(a2_80141, NM(747), SITE(118378))))))});
}
// function 106843
Value w13443(const Call& c) { (void)c;   const Value X2_80172 = c.fn->held_()[0]; const Value r_80173 = c.fn->held_()[1];  Value q2_80175 = c[0]; 
return Value((less(X2_80172, Value((num(get(q2_80175, NM(64), SITE(118391))) - num(r_80173))), 1) && less(X2_80172, add(get(q2_80175, NM(65), SITE(118392)), r_80173), 0)));
}
// free4 106855
bool f13447(Value X2_80184, Value r_80185, Value tun_79995, Value bri_79996, Value town2_79997, Value stops2_79998) { 
return (((!truthy(({ const Value t181242 = tun_79995; ({ const Value t181243[] = {Value(function(w13448, "", 1, {X2_80184, r_80185}, 2))}; invoke(t181242, NM(8), SITE(118398), t181243, uint32_t(1)); }); })) && !truthy(({ const Value t181244 = bri_79996; ({ const Value t181245[] = {Value(function(w13449, "", 1, {X2_80184, r_80185}, 2))}; invoke(t181244, NM(8), SITE(118399), t181245, uint32_t(1)); }); }))) && !truthy(({ const Value t181246 = town2_79997; ({ const Value t181247[] = {Value(function(w13450, "", 1, {X2_80184, r_80185}, 2))}; invoke(t181246, NM(8), SITE(118400), t181247, uint32_t(1)); }); }))) && !truthy(({ const Value t181248 = stops2_79998; ({ const Value t181249[] = {Value(function(w13451, "", 1, {X2_80184, r_80185}, 2))}; invoke(t181248, NM(8), SITE(118401), t181249, uint32_t(1)); }); })));
}
Value w13447(const Call& c) { (void)c; const Value tun_79995 = c.fn->held_()[0]; const Value bri_79996 = c.fn->held_()[1]; const Value town2_79997 = c.fn->held_()[2]; const Value stops2_79998 = c.fn->held_()[3]; return Value(f13447(c[0], c[1], tun_79995, bri_79996, town2_79997, stops2_79998)); }
// function 107030
Value w13488(const Call& c) { (void)c;   Box* X_80375 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value i_80380 = c[0]; 
return Value((({ Value t181635 = X_80375->v; less(t181635, Value((num(get(i_80380, NM(64), SITE(118689))) - 9.0)), 1); }) && ({ Value t181636 = X_80375->v; less(t181636, add(get(i_80380, NM(65), SITE(118690)), Value(9.0)), 0); })));
}
// lid 109995
Value w13741(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81724 = c[0]; 
(void)({ const Value t184536[] = {P14_81724, G.WAGON_3481, ({ const Value t184537 = get(get(P14_81724, NM(94), SITE(121296)), NM(538), SITE(121297)); truthy(t184537) ? t184537 : TX(268); })}; call(G.livery_3484, undefined, t184536, uint32_t(3)); });
return undefined;
}
// back 110901
Value w13809(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81885 = c[0]; 
(void)({ const Value t185537 = P14_81885; ({ const Value t185538[] = {({ const Value t185539[] = {Value((-92.0)), Value(58.0), Value(92.0), Value(262.0), Value(5.0)}; call(G.bx_3451, undefined, t185539, uint32_t(5)); }), Value(0.6), TX(2484), Value(0.5)}; invoke(t185537, NM(168), SITE(121571), t185538, uint32_t(4)); }); });
(void)({ const Value t185540[] = {P14_81885, ({ const Value t185541[] = {Value((-46.0)), Value(150.0), Value(46.0), Value(208.0), Value(6.0)}; call(G.bx_3451, undefined, t185541, uint32_t(5)); }), Value(150.0), Value(208.0), Value(2.4)}; call(G.one6_3494, undefined, t185540, uint32_t(5)); });
(void)({ const Value t185542 = P14_81885; ({ const Value t185543[] = {({ const Value t185544[] = {Value((-46.0)), Value(150.0), Value(46.0), Value(162.0), Value(3.0)}; call(G.bx_3451, undefined, t185544, uint32_t(5)); }), TX(1558), Value(0.14)}; invoke(t185542, NM(166), SITE(121572), t185543, uint32_t(3)); }); });
for (Walk t185545(listed({listed({Value((-28.0)), listed({Value(216.0), Value(106.0), Value(134.0)})}), listed({Value(0.0), listed({Value(240.0), Value(220.0), Value(150.0)})}), listed({Value(28.0), listed({Value(120.0), Value(180.0), Value(150.0)})})})); t185545.next();) { const Value t185546 = listOf(t185545.now()); Value x_81886 = element(t185546, 0.0); Value c2_81887 = element(t185546, 1.0);
{
(void)({ const Value t185547 = P14_81885; ({ const Value t185548[] = {({ const Value t185549[] = {listed({x_81886, Value(112.0), Value(0.0)}), listed({add(x_81886, Value(6.0)), Value(128.0), Value(1.0)}), listed({Value((num(x_81886) - 6.0)), Value(128.0), Value(1.0)})}; call(G.pp_3450, undefined, t185549, uint32_t(3)); }), listed({Value(198.0), Value(140.0), Value(74.0)})}; invoke(t185547, NM(166), SITE(121573), t185548, uint32_t(2)); }); });
(void)({ const Value t185550 = P14_81885; ({ const Value t185551[] = {({ const Value t185552[] = {x_81886, Value(131.0), Value(7.6), Value(7.0)}; call(G.ov_3452, undefined, t185552, uint32_t(4)); }), c2_81887}; invoke(t185550, NM(166), SITE(121574), t185551, uint32_t(2)); }); });
}
}
(void)({ const Value t185553[] = {P14_81885, Value(40.0), Value(58.0), TX(1414), Value(98.0), Value(88.0)}; call(G.bump2_6335, undefined, t185553, uint32_t(6)); });
(void)({ const Value t185554[] = {P14_81885, listed({listed({Value(84.0), Value(66.0)}), listed({Value(97.0), Value(66.0)}), listed({Value(97.0), Value(108.0)}), listed({Value(84.0), Value(108.0)})}), TX(8653), Value(true), Value(1.4), TX(2489)}; call(G.lam_6332, undefined, t185554, uint32_t(6)); });
(void)({ const Value t185555 = P14_81885; ({ const Value t185556[] = {Value(0.0), Value(82.0), Value(30.5), Value(15.0)}; invoke(t185555, NM(547), SITE(121575), t185556, uint32_t(4)); }); });
(void)({ const Value t185557 = P14_81885; ({ const Value t185558[] = {({ const Value t185559[] = {Value(88.0), Value(262.0), Value(94.0), Value(265.0), Value(1.0)}; call(G.bx_3451, undefined, t185559, uint32_t(5)); }), TX(22)}; invoke(t185557, NM(76), SITE(121576), t185558, uint32_t(2)); }); });
(void)({ const Value t185560 = P14_81885; ({ const Value t185561[] = {({ const Value t185562[] = {Value((-14.0)), Value(104.0), Value(14.0), Value(107.0), Value(1.0)}; call(G.bx_3451, undefined, t185562, uint32_t(5)); }), TX(2489)}; invoke(t185560, NM(166), SITE(121577), t185561, uint32_t(2)); }); });
(void)({ const Value t185563[] = {P14_81885, Value(56.0), Value(37.0), Value(3.0)}; call(G.pipe2_3466, undefined, t185563, uint32_t(4)); });
return undefined;
}
// nose 112872
Value w13965(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82242 = c[0]; 
(void)({ Value t187594 = listed({Value(168.0), Value(116.0), Value(296.0), Value(114.0), Value(16.0), Value((-2.0)), Value(2.0)}); f4418(P14_82242, t187594, TX(35), made(SHAPE(651), {Value(232.0), Value(60.0), Value(1.2), Value(0.0), Value(3.0)})); });
(void)({ const Value t187595 = P14_82242; ({ const Value t187596[] = {TX(8768), Value(2.4), TX(1415), Value(1.0)}; invoke(t187595, NM(168), SITE(122183), t187596, uint32_t(4)); }); });
(void)({ const Value t187597 = P14_82242; ({ const Value t187598[] = {TX(8769), Value(1.6), TX(1415), Value(1.0)}; invoke(t187597, NM(1775), SITE(122184), t187598, uint32_t(4)); }); });
for (Walk t187599(listed({Value(0.0)})); t187599.next();) { Value x_82244 = t187599.now();
(void)({ const Value t187600 = P14_82242; ({ const Value t187601[] = {({ const Value t187602[] = {Value((-40.0)), Value(330.0), Value(40.0), Value(342.0), Value(4.0)}; call(G.bx_3451, undefined, t187602, uint32_t(5)); }), TX(1407), Value(0.6)}; invoke(t187600, NM(166), SITE(122185), t187601, uint32_t(3)); }); });
}
for (Walk t187603(listed({Value((-84.0)), Value((-42.0)), Value(0.0), Value(42.0), Value(84.0)})); t187603.next();) { Value x_82245 = t187603.now();
(void)({ const Value t187604 = P14_82242; ({ const Value t187605[] = {({ const Value t187606[] = {Value((num(x_82245) - 5.0)), Value(346.0), add(x_82245, Value(5.0)), Value(350.0), Value(1.4)}; call(G.bx_3451, undefined, t187606, uint32_t(5)); }), TX(1417)}; invoke(t187604, NM(166), SITE(122186), t187605, uint32_t(2)); }); });
}
(void)({ Value t187608 = ({ const Value t187607[] = {listed({Value(74.0), Value(82.0), Value(4.0)}), listed({Value(112.0), Value(86.0), Value(7.0)}), listed({Value(120.0), Value(112.0), Value(9.0)}), listed({Value(82.0), Value(106.0), Value(5.0)})}; call(G.pp_3450, undefined, t187607, uint32_t(4)); }); f4398(P14_82242, t187608, Value(82.0), Value(112.0), Value(90.0), Value(94.0), 7.0, listed({Value(104.0), Value(116.0), Value(123.0)})); });
(void)({ const Value t187609 = P14_82242; ({ const Value t187610[] = {({ const Value t187611[] = {Value(106.0), Value(98.0), Value(5.4)}; call(G.ov_3452, undefined, t187611, uint32_t(3)); }), Value(0.7), TX(2521), Value(0.7)}; invoke(t187609, NM(1775), SITE(122187), t187610, uint32_t(4)); }); });
(void)({ const Value t187612 = P14_82242; ({ const Value t187613[] = {TX(1839), ({ const Value t187614[] = {listed({Value(113.0), Value(88.0), Value(3.0)}), listed({Value(124.0), Value(92.0), Value(3.0)}), listed({Value(123.0), Value(112.0), Value(4.0)}), listed({Value(118.0), Value(108.0), Value(2.0)})}; call(G.pp_3450, undefined, t187614, uint32_t(4)); })}; invoke(t187612, NM(225), SITE(122188), t187613, uint32_t(2)); }); });
Value g_82243 = ({ const Value t187615[] = {Value(74.0), Value(56.0), Value(104.0), Value(62.0), Value(6.0), Value(0.0), Value(1.4)}; call(G.pan2_3453, undefined, t187615, uint32_t(7)); });
(void)({ const Value t187616[] = {P14_82242, g_82243, Value(74.0), Value(105.0)}; call(G.hole2_3476, undefined, t187616, uint32_t(4)); });
(void)({ const Value t187617[] = {P14_82242, Value(76.0), Value(104.0), Value(5.0), Value(54.0), Value(60.0), TX(2521), Value(0.7), Value(2.0)}; call(G.slats_3475, undefined, t187617, uint32_t(9)); });
(void)({ const Value t187618 = P14_82242; ({ const Value t187619[] = {g_82243, Value(1.2), TX(2521), Value(0.9)}; invoke(t187618, NM(168), SITE(122189), t187619, uint32_t(4)); }); });
(void)({ const Value t187620[] = {P14_82242, Value(36.0), Value(66.0), TX(1437), Value(126.0), Value(121.0)}; call(G.bump2_6335, undefined, t187620, uint32_t(6)); });
(void)({ const Value t187621 = P14_82242; ({ const Value t187622[] = {Value(0.0), Value(50.0), Value(30.5), Value(14.0)}; invoke(t187621, NM(547), SITE(122190), t187622, uint32_t(4)); }); });
(void)({ const Value t187623 = P14_82242; ({ const Value t187624[] = {({ const Value t187625[] = {Value(94.0), Value(50.0), Value(7.0), Value(5.0)}; call(G.ov_3452, undefined, t187625, uint32_t(4)); }), TX(1415)}; invoke(t187623, NM(76), SITE(122191), t187624, uint32_t(2)); }); });
(void)f4410(P14_82242, 94.0, 50.0, 4.4);
return undefined;
}
// front 113746
Value w14018(const Call& c) { (void)c;     Value P14_82414 = c[0]; 
(void)f4450(P14_82414, 1.0);
return undefined;
}
// nose 114183
Value w14057(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82504 = c[0]; 
(void)({ const Value t189214[] = {P14_82504, Value((-130.0)), Value(128.0), Value(130.0), Value(160.0)}; call(G.dust_3573, undefined, t189214, uint32_t(5)); });
(void)({ const Value t189215[] = {P14_82504, ({ const Value t189216[] = {Value((-124.0)), Value(134.0), Value(124.0), Value(172.0)}; call(G.bx_3451, undefined, t189216, uint32_t(4)); }), Value(function(w14058, "", 0, {P14_82504}, 2))}; call(G.inside9_3458, undefined, t189215, uint32_t(3)); });
(void)({ const Value t189217[] = {P14_82504, TX(173), ({ const Value t189218[] = {Value(84.0), Value(148.0), Value(118.0), Value(160.0), Value(3.0)}; call(G.bx_3451, undefined, t189218, uint32_t(5)); })}; call(G.strip2_3568, undefined, t189217, uint32_t(3)); });
(void)({ const Value t189219[] = {P14_82504, TX(1839), ({ const Value t189220[] = {Value(84.0), Value(162.0), Value(98.0), Value(169.0), Value(2.0)}; call(G.bx_3451, undefined, t189220, uint32_t(5)); })}; call(G.strip2_3568, undefined, t189219, uint32_t(3)); });
return undefined;
}
// bonnet 115945
Value w14136(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82919 = c[0]; 
Value T4_82920 = ({ const Value t192650[] = {TX(9561)}; call(G.s_3580, undefined, t192650, uint32_t(1)); }); Value G15_82921 = ({ const Value t192651[] = {TX(9562)}; call(G.s_3580, undefined, t192651, uint32_t(1)); });
for (Walk t192652(listed({listed({Value(8.0), Value((-12.0)), Value(28.0), Value((-13.6)), Value(1.5)}), listed({Value(10.0), Value((-10.4)), Value(28.0), Value((-13.0)), Value(1.0)}), listed({Value(8.0), Value((-20.0)), Value(28.0), Value((-24.6)), Value(1.6)}), listed({Value(9.0), Value((-10.6)), Value(28.0), Value((-22.0)), Value(1.2)})})); t192652.next();) { const Value t192653 = listOf(t192652.now()); Value a2_82923 = element(t192653, 0.0); Value b_82924 = element(t192653, 1.0); Value c2_82925 = element(t192653, 2.0); Value d_82926 = element(t192653, 3.0); Value w_82927 = element(t192653, 4.0);
{
(void)({ const Value t192654 = P14_82919; ({ const Value t192655[] = {glue({TX(1626), a2_82923, TX(25), b_82924, TX(2481), c2_82925, TX(25), d_82926}), w_82927, listed({Value(24.0), Value(27.0), Value(30.0)}), Value(1.0)}; invoke(t192654, NM(1775), SITE(123897), t192655, uint32_t(4)); }); });
(void)({ const Value t192656 = P14_82919; ({ const Value t192657[] = {glue({TX(1626), a2_82923, TX(25), add(b_82924, Value((num(w_82927) * 0.25))), TX(2481), c2_82925, TX(25), add(d_82926, Value((num(w_82927) * 0.25)))}), Value((num(w_82927) * 0.25)), listed({Value(96.0), Value(102.0), Value(107.0)}), Value(0.7)}; invoke(t192656, NM(1775), SITE(123898), t192657, uint32_t(4)); }); });
}
}
(void)({ const Value t192658 = P14_82919; ({ const Value t192659[] = {G15_82921, listed({Value(26.0), Value(29.0), Value(31.0)})}; invoke(t192658, NM(76), SITE(123899), t192659, uint32_t(2)); }); });
(void)({ const Value t192660 = P14_82919; ({ const Value t192661[] = {T4_82920, TX(2523)}; invoke(t192660, NM(76), SITE(123900), t192661, uint32_t(2)); }); });
(void)({ const Value t192662 = P14_82919; ({ const Value t192663[] = {T4_82920, Value((-40.0)), Value((-4.0)), listed({listed({Value(0.0), TX(1415), Value(0.4)}), listed({Value(0.6), TX(1415), Value(0.0)}), listed({Value(0.85), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.25)}), listed({Value(1.0), listed({Value(112.0), Value(118.0), Value(123.0)}), Value(0.55)})})}; invoke(t192662, NM(1776), SITE(123901), t192663, uint32_t(4)); }); });
for (Walk t192664(listed({Value(32.2), Value(35.8), Value(39.4), Value(43.0)})); t192664.next();) { Value x_82928 = t192664.now();
(void)({ const Value t192665 = P14_82919; ({ const Value t192666[] = {glue({TX(1626), x_82928, TX(9563)}), Value(0.6), TX(1415), Value(0.85)}; invoke(t192665, NM(1775), SITE(123902), t192666, uint32_t(4)); }); });
}
(void)({ const Value t192667 = P14_82919; ({ const Value t192668[] = {({ const Value t192669[] = {TX(9564)}; call(G.s_3580, undefined, t192669, uint32_t(1)); }), Value(0.3), listed({Value(104.0), Value(110.0), Value(115.0)}), Value(0.5)}; invoke(t192667, NM(1775), SITE(123903), t192668, uint32_t(4)); }); });
Value N8_82922 = ({ const Value t192670[] = {TX(9565)}; call(G.m_3581, undefined, t192670, uint32_t(1)); });
(void)({ const Value t192671 = P14_82919; ({ const Value t192672[] = {N8_82922}; invoke(t192671, NM(166), SITE(123904), t192672, uint32_t(1)); }); });
(void)({ const Value t192673 = P14_82919; ({ const Value t192674[] = {N8_82922, Value((-24.0)), Value((-5.6)), listed({listed({Value(0.0), TX(1407), Value(0.35)}), listed({Value(0.6), TX(1346), Value(0.08)}), listed({Value(1.0), TX(1346), Value(0.5)})})}; invoke(t192673, NM(201), SITE(123905), t192674, uint32_t(4)); }); });
(void)({ const Value t192675 = P14_82919; ({ const Value t192676[] = {N8_82922, Value((-24.0)), Value(24.0), listed({listed({Value(0.0), TX(1749), Value(0.45)}), listed({Value(0.25), TX(1749), Value(0.04)}), listed({Value(0.5), TX(1346), Value(0.12)}), listed({Value(0.75), TX(1749), Value(0.04)}), listed({Value(1.0), TX(1749), Value(0.45)})})}; invoke(t192675, NM(1774), SITE(123906), t192676, uint32_t(4)); }); });
(void)({ const Value t192677 = P14_82919; ({ const Value t192678[] = {({ const Value t192679[] = {TX(9566)}; call(G.s_3580, undefined, t192679, uint32_t(1)); }), Value(0.35), TX(2484), Value(0.6)}; invoke(t192677, NM(168), SITE(123907), t192678, uint32_t(4)); }); });
(void)({ const Value t192680 = P14_82919; ({ const Value t192681[] = {TX(9567), Value(0.5), TX(1415), Value(0.9)}; invoke(t192680, NM(168), SITE(123908), t192681, uint32_t(4)); }); });
return undefined;
}
// tan 116571
Value f14161(Value i_83109, Value shut3_83100, Value n3_83101, Value a2_83099) { 
Value p_83110 = f14159(i_83109, shut3_83100, a2_83099, n3_83101); Value u_83111 = f14159(Value((num(i_83109) - 1.0)), shut3_83100, a2_83099, n3_83101); Value v_83112 = f14159(add(i_83109, Value(1.0)), shut3_83100, a2_83099, n3_83101); double l_83113 = ({ double t193895 = f14160(p_83110, u_83111); (t193895 + f14160(v_83112, p_83110)); });
return (truthy(({ const Value t193898 = element(p_83110, 2.0); truthy(t193898) ? t193898 : Value((!truthy(shut3_83100) && (equal(i_83109, Value(0.0)) || equal(i_83109, Value((num(n3_83101) - 1.0)))))); })) ? null : listed({Value((({ Value t193896 = element(v_83112, 0.0); (num(t193896) - num(element(u_83111, 0.0))); }) / l_83113)), Value((({ Value t193897 = element(v_83112, 1.0); (num(t193897) - num(element(u_83111, 1.0))); }) / l_83113))}));
}
// front 117711
Value w14222(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83441 = c[0]; 
(void)({ const Value t196245 = P14_83441; ({ const Value t196246[] = {({ const Value t196247[] = {Value((-62.0)), Value(17.0), Value(124.0), Value(16.0)}; call(G.box6_3610, undefined, t196247, uint32_t(4)); }), TX(1415)}; invoke(t196245, NM(166), SITE(125105), t196246, uint32_t(2)); }); });
(void)({ const Value t196248 = P14_83441; ({ const Value t196249[] = {Value(75.2), Value(32.6), Value(22.5)}; invoke(t196248, NM(518), SITE(125106), t196249, uint32_t(3)); }); });
(void)({ const Value t196250 = P14_83441; ({ const Value t196251[] = {({ const Value t196252[] = {TX(10227)}; call(G.half2_3605, undefined, t196252, uint32_t(1)); }), Value(19.0), Value(26.0), listed({listed({Value(0.0), TX(1415)}), listed({Value(1.0), TX(2489)})})}; invoke(t196250, NM(201), SITE(125107), t196251, uint32_t(4)); }); });
(void)({ const Value t196253[] = {P14_83441, ({ const Value t196254[] = {G.E59f_3645}; call(G.half2_3605, undefined, t196254, uint32_t(1)); }), Value(175.5), Value(24.0), Value(132.3), Value(94.0)}; call(G.paint2_3612, undefined, t196253, uint32_t(6)); });
(void)({ const Value t196255[] = {P14_83441, ({ const Value t196256[] = {TX(10228)}; call(G.half2_3605, undefined, t196256, uint32_t(1)); }), ({ const Value t196257[] = {TX(10229)}; call(G.half2_3605, undefined, t196257, uint32_t(1)); }), Value(95.0), Value(125.0)}; call(G.pane5_3614, undefined, t196255, uint32_t(5)); });
(void)({ const Value t196258 = P14_83441; ({ const Value t196259[] = {({ const Value t196260[] = {TX(10230)}; call(G.shut_3607, undefined, t196260, uint32_t(1)); }), listed({Value(14.0), Value(17.0), Value(19.0)}), Value(0.6)}; invoke(t196258, NM(76), SITE(125108), t196259, uint32_t(3)); }); });
(void)({ const Value t196261 = P14_83441; ({ const Value t196262[] = {({ const Value t196263[] = {Value((-11.6)), Value(113.6), Value(23.2), Value(6.0), Value(2.0)}; call(G.box6_3610, undefined, t196263, uint32_t(5)); }), TX(1415), Value(0.8)}; invoke(t196261, NM(166), SITE(125109), t196262, uint32_t(3)); }); });
(void)({ const Value t196264 = P14_83441; ({ const Value t196265[] = {({ const Value t196266[] = {TX(10231)}; call(G.run4_3608, undefined, t196266, uint32_t(1)); }), Value(1.0), TX(1415), Value(0.9)}; invoke(t196264, NM(168), SITE(125110), t196265, uint32_t(4)); }); });
(void)({ const Value t196267 = P14_83441; ({ const Value t196268[] = {({ const Value t196269[] = {TX(10232)}; call(G.run4_3608, undefined, t196269, uint32_t(1)); }), Value(1.0), TX(1415), Value(0.9)}; invoke(t196267, NM(168), SITE(125111), t196268, uint32_t(4)); }); });
(void)({ const Value t196270 = P14_83441; ({ const Value t196271[] = {({ const Value t196272[] = {TX(10233)}; call(G.half2_3605, undefined, t196272, uint32_t(1)); }), Value(66.0), Value(96.0), listed({listed({Value(0.0), TX(1346), Value(0.4)}), listed({Value(0.45), TX(1346), Value(0.22)}), listed({Value(1.0), TX(1407), Value(0.1)})})}; invoke(t196270, NM(201), SITE(125112), t196271, uint32_t(4)); }); });
(void)({ const Value t196273 = P14_83441; ({ const Value t196274[] = {({ const Value t196275[] = {TX(10234)}; call(G.run4_3608, undefined, t196275, uint32_t(1)); }), Value(0.5), TX(2484), Value(0.75)}; invoke(t196273, NM(1775), SITE(125113), t196274, uint32_t(4)); }); });
(void)({ const Value t196276 = P14_83441; ({ const Value t196277[] = {({ const Value t196278[] = {TX(10235)}; call(G.run4_3608, undefined, t196278, uint32_t(1)); }), Value(0.45), TX(2484), Value(0.4)}; invoke(t196276, NM(1775), SITE(125114), t196277, uint32_t(4)); }); });
(void)({ const Value t196279 = P14_83441; ({ const Value t196280[] = {({ const Value t196281[] = {TX(10236)}; call(G.shut_3607, undefined, t196281, uint32_t(1)); }), Value(72.0), Value(93.0), listed({listed({Value(0.0), TX(1346), Value(0.02)}), listed({Value(1.0), TX(1346), Value(0.3)})})}; invoke(t196279, NM(1776), SITE(125115), t196280, uint32_t(4)); }); });
(void)({ const Value t196282 = P14_83441; ({ const Value t196283[] = {({ const Value t196284[] = {TX(10237)}; call(G.arch2_3606, undefined, t196284, uint32_t(1)); }), Value(0.5), TX(2484), Value(0.8)}; invoke(t196282, NM(168), SITE(125116), t196283, uint32_t(4)); }); });
(void)({ const Value t196285 = P14_83441; ({ const Value t196286[] = {({ const Value t196287[] = {TX(10238)}; call(G.half2_3605, undefined, t196287, uint32_t(1)); }), TX(1415), Value(0.75)}; invoke(t196285, NM(166), SITE(125117), t196286, uint32_t(3)); }); });
Value o_83442 = TX(10239);
(void)({ const Value t196288 = P14_83441; ({ const Value t196289[] = {({ const Value t196290[] = {o_83442}; call(G.shut_3607, undefined, t196290, uint32_t(1)); }), TX(1415), Value(0.9)}; invoke(t196288, NM(76), SITE(125118), t196289, uint32_t(3)); }); });
(void)({ const Value t196291 = P14_83441; ({ const Value t196292[] = {TX(8540), ({ const Value t196293[] = {TX(10240)}; call(G.shut_3607, undefined, t196293, uint32_t(1)); }), listed({Value(156.0), Value(162.0), Value(164.0)})}; invoke(t196291, NM(225), SITE(125119), t196292, uint32_t(3)); }); });
(void)({ const Value t196294 = P14_83441; ({ const Value t196295[] = {TX(173), ({ const Value t196296[] = {TX(10241)}; call(G.shut_3607, undefined, t196296, uint32_t(1)); }), listed({Value(140.0), Value(148.0), Value(152.0)})}; invoke(t196294, NM(225), SITE(125120), t196295, uint32_t(3)); }); });
(void)({ const Value t196297 = P14_83441; ({ const Value t196298[] = {({ const Value t196299[] = {TX(10241)}; call(G.shut_3607, undefined, t196299, uint32_t(1)); }), Value(58.0), Value(74.0), listed({listed({Value(0.0), TX(1415), Value(0.26)}), listed({Value(0.6), TX(1415), Value(0.0)}), listed({Value(1.0), TX(1558), Value(0.24)})})}; invoke(t196297, NM(1776), SITE(125121), t196298, uint32_t(4)); }); });
(void)({ const Value t196300 = P14_83441; ({ const Value t196301[] = {TX(1839), ({ const Value t196302[] = {TX(10242)}; call(G.shut_3607, undefined, t196302, uint32_t(1)); }), listed({Value(206.0), Value(128.0), Value(40.0)})}; invoke(t196300, NM(225), SITE(125122), t196301, uint32_t(3)); }); });
for (Walk t196303(listed({Value(49.0), Value(53.0), Value(57.0), Value(61.0), Value(65.0)})); t196303.next();) { Value x_83443 = t196303.now();
(void)({ const Value t196304 = P14_83441; ({ const Value t196305[] = {glue({TX(1626), x_83443, TX(10243)}), Value(0.25), TX(2489), Value(0.4)}; invoke(t196304, NM(1775), SITE(125123), t196305, uint32_t(4)); }); });
}
(void)({ const Value t196306 = P14_83441; ({ const Value t196307[] = {({ const Value t196308[] = {Value(56.6), Value(66.0), Value(5.0)}; call(G.ov2_3609, undefined, t196308, uint32_t(3)); }), Value(0.35), TX(2489), Value(0.3)}; invoke(t196306, NM(1775), SITE(125124), t196307, uint32_t(4)); }); });
for (Walk t196309(listed({Value(36.0), Value(39.6)})); t196309.next();) { Value x_83444 = t196309.now();
(void)({ const Value t196310 = P14_83441; ({ const Value t196311[] = {glue({TX(1626), x_83444, TX(10244), Value((less(x_83444, Value(38.0), 0) ? 68.0 : 71.0))}), Value(0.25), TX(2489), Value(0.4)}; invoke(t196310, NM(1775), SITE(125125), t196311, uint32_t(4)); }); });
}
(void)({ const Value t196312 = P14_83441; ({ const Value t196313[] = {({ const Value t196314[] = {TX(10245)}; call(G.half2_3605, undefined, t196314, uint32_t(1)); }), Value(46.0), Value(57.0), listed({listed({Value(0.0), TX(1407), Value(0.2)}), listed({Value(0.6), TX(1346), Value(0.02)}), listed({Value(0.86), TX(1346), Value(0.42)}), listed({Value(1.0), TX(1346), Value(0.3)})})}; invoke(t196312, NM(201), SITE(125126), t196313, uint32_t(4)); }); });
(void)({ const Value t196315 = P14_83441; ({ const Value t196316[] = {({ const Value t196317[] = {TX(10246)}; call(G.arch2_3606, undefined, t196317, uint32_t(1)); }), Value(0.55), TX(2484), Value(0.8)}; invoke(t196315, NM(168), SITE(125127), t196316, uint32_t(4)); }); });
for (Walk t196318(listed({Value(53.6), Value(50.4), Value(47.0)})); t196318.next();) { Value y_83445 = t196318.now();
(void)({ const Value t196319 = P14_83441; ({ const Value t196320[] = {({ const Value t196321[] = {glue({TX(9152), y_83445, TX(10247), y_83445, TX(10222), Value((num(y_83445) - 1.0))})}; call(G.arch2_3606, undefined, t196321, uint32_t(1)); }), Value(0.35), TX(2484), Value(0.5)}; invoke(t196319, NM(168), SITE(125128), t196320, uint32_t(4)); }); });
}
(void)({ const Value t196322 = P14_83441; ({ const Value t196323[] = {({ const Value t196324[] = {TX(10248)}; call(G.half2_3605, undefined, t196324, uint32_t(1)); }), Value(32.0), Value(41.0), listed({listed({Value(0.0), TX(2489)}), listed({Value(0.5), TX(1415)}), listed({Value(1.0), TX(1415)})})}; invoke(t196322, NM(201), SITE(125129), t196323, uint32_t(4)); }); });
(void)({ const Value t196325 = P14_83441; ({ const Value t196326[] = {({ const Value t196327[] = {TX(10248)}; call(G.half2_3605, undefined, t196327, uint32_t(1)); }), Value(0.4), TX(2484), Value(0.7)}; invoke(t196325, NM(168), SITE(125130), t196326, uint32_t(4)); }); });
(void)({ const Value t196328 = P14_83441; ({ const Value t196329[] = {TX(10249), Value(0.5), listed({Value(48.0), Value(51.0), Value(54.0)}), Value(0.9)}; invoke(t196328, NM(168), SITE(125131), t196329, uint32_t(4)); }); });
(void)({ const Value t196330 = P14_83441; ({ const Value t196331[] = {({ const Value t196332[] = {Value(50.4), Value(37.0), Value(6.4)}; call(G.ov2_3609, undefined, t196332, uint32_t(3)); }), TX(1407)}; invoke(t196330, NM(76), SITE(125132), t196331, uint32_t(2)); }); });
(void)({ const Value t196333 = P14_83441; ({ const Value t196334[] = {({ const Value t196335[] = {Value(50.4), Value(37.0), Value(6.4)}; call(G.ov2_3609, undefined, t196335, uint32_t(3)); }), Value(30.0), Value(44.0), listed({listed({Value(0.0), TX(1749), Value(0.2)}), listed({Value(1.0), TX(1749), Value(0.9)})})}; invoke(t196333, NM(1776), SITE(125133), t196334, uint32_t(4)); }); });
(void)({ const Value t196336 = P14_83441; ({ const Value t196337[] = {({ const Value t196338[] = {Value(50.4), Value(36.6), Value(4.7)}; call(G.ov2_3609, undefined, t196338, uint32_t(3)); }), TX(1415)}; invoke(t196336, NM(76), SITE(125134), t196337, uint32_t(2)); }); });
(void)({ const Value t196339 = P14_83441; ({ const Value t196340[] = {({ const Value t196341[] = {Value(50.4), Value(36.6), Value(4.0)}; call(G.ov2_3609, undefined, t196341, uint32_t(3)); }), listed({Value(168.0), Value(176.0), Value(180.0)})}; invoke(t196339, NM(76), SITE(125135), t196340, uint32_t(2)); }); });
(void)({ const Value t196342 = P14_83441; ({ const Value t196343[] = {({ const Value t196344[] = {Value(50.4), Value(36.6), Value(4.0)}; call(G.ov2_3609, undefined, t196344, uint32_t(3)); }), Value(32.0), Value(41.0), listed({listed({Value(0.0), TX(1415), Value(0.3)}), listed({Value(1.0), TX(1558), Value(0.12)})})}; invoke(t196342, NM(1776), SITE(125136), t196343, uint32_t(4)); }); });
(void)({ const Value t196345 = P14_83441; ({ const Value t196346[] = {TX(10250), Value(0.25), TX(2489), Value(0.5)}; invoke(t196345, NM(1775), SITE(125137), t196346, uint32_t(4)); }); });
(void)({ const Value t196347 = P14_83441; ({ const Value t196348[] = {({ const Value t196349[] = {TX(10251)}; call(G.shut_3607, undefined, t196349, uint32_t(1)); }), Value(30.0), Value(43.0), listed({listed({Value(0.0), TX(1407)}), listed({Value(1.0), TX(1415)})})}; invoke(t196347, NM(1776), SITE(125138), t196348, uint32_t(4)); }); });
(void)({ const Value t196350 = P14_83441; ({ const Value t196351[] = {({ const Value t196352[] = {TX(10251)}; call(G.shut_3607, undefined, t196352, uint32_t(1)); }), Value(0.4), TX(2484), Value(0.7)}; invoke(t196350, NM(1775), SITE(125139), t196351, uint32_t(4)); }); });
(void)({ const Value t196353 = P14_83441; ({ const Value t196354[] = {({ const Value t196355[] = {TX(10252)}; call(G.half2_3605, undefined, t196355, uint32_t(1)); }), Value(24.0), Value(29.0), listed({listed({Value(0.0), TX(1346), Value(0.0)}), listed({Value(1.0), TX(1346), Value(0.3)})})}; invoke(t196353, NM(201), SITE(125140), t196354, uint32_t(4)); }); });
(void)({ const Value t196356 = P14_83441; ({ const Value t196357[] = {({ const Value t196358[] = {TX(10253)}; call(G.arch2_3606, undefined, t196358, uint32_t(1)); }), Value(0.4), TX(2484), Value(0.6)}; invoke(t196356, NM(168), SITE(125141), t196357, uint32_t(4)); }); });
(void)({ const Value t196359 = P14_83441; ({ const Value t196360[] = {Value(0.0), Value(49.6), Value(30.6), Value(15.4)}; invoke(t196359, NM(547), SITE(125142), t196360, uint32_t(4)); }); });
(void)({ const Value t196361 = P14_83441; ({ const Value t196362[] = {({ const Value t196363[] = {TX(10254)}; call(G.run4_3608, undefined, t196363, uint32_t(1)); }), Value(0.55), TX(2484), Value(0.7)}; invoke(t196361, NM(1775), SITE(125143), t196362, uint32_t(4)); }); });
return undefined;
}
// bonnet 119323
Value w14290(const Call& c) { (void)c;     Value P14_83787 = c[0]; 
(void)({ const Value t199263 = P14_83787; ({ const Value t199264[] = {TX(10786), Value((-22.0)), Value((-13.0)), listed({listed({Value(0.0), TX(1407)}), listed({Value(0.6), TX(1437)}), listed({Value(1.0), TX(1346)})})}; invoke(t199263, NM(201), SITE(126146), t199264, uint32_t(4)); }); });
(void)({ const Value t199265 = P14_83787; ({ const Value t199266[] = {TX(10787), Value(0.4), TX(2484), Value(0.6)}; invoke(t199265, NM(168), SITE(126147), t199266, uint32_t(4)); }); });
Value S37_83788 = TX(10788);
(void)({ const Value t199267 = P14_83787; ({ const Value t199268[] = {S37_83788}; invoke(t199267, NM(166), SITE(126148), t199268, uint32_t(1)); }); });
(void)({ const Value t199269 = P14_83787; ({ const Value t199270[] = {S37_83788, Value((-18.0)), Value((-10.8)), listed({listed({Value(0.0), TX(1407), Value(0.5)}), listed({Value(1.0), TX(1346), Value(0.7)})})}; invoke(t199269, NM(201), SITE(126149), t199270, uint32_t(4)); }); });
(void)({ const Value t199271 = P14_83787; ({ const Value t199272[] = {S37_83788, Value(0.4), TX(2484), Value(0.6)}; invoke(t199271, NM(168), SITE(126150), t199272, uint32_t(4)); }); });
(void)({ const Value t199273 = P14_83787; ({ const Value t199274[] = {TX(10789), Value(0.9), TX(1415), Value(1.0)}; invoke(t199273, NM(168), SITE(126151), t199274, uint32_t(4)); }); });
(void)({ const Value t199275 = P14_83787; ({ const Value t199276[] = {TX(10790), Value(0.9), TX(1415), Value(1.0)}; invoke(t199275, NM(168), SITE(126152), t199276, uint32_t(4)); }); });
return undefined;
}
// mirror8 120605
Value w14357(const Call& c) { Globals& G = *now_; (void)c;     Value P14_84154 = c[0]; Value x_84155 = c[1]; Value y_84156 = c[2]; Value t201460 = c[3]; if (t201460.undef()) t201460 = Value(25.0); Value w_84157 = t201460; Value t201461 = c[4]; if (t201461.undef()) t201461 = Value(6.4); Value h4_84158 = t201461; 
(void)(y_84156 = add(y_84156, Value(7.0)));
(void)({ const Value t201462 = P14_84154; ({ const Value t201463[] = {({ const Value t201464[] = {x_84155, y_84156, w_84157, h4_84158, Value(2.4)}; call(G.rr_3690, undefined, t201464, uint32_t(5)); }), TX(1415)}; invoke(t201462, NM(166), SITE(127027), t201463, uint32_t(2)); }); });
(void)({ const Value t201465 = P14_84154; ({ const Value t201466[] = {({ const Value t201467[] = {add(x_84155, Value(1.0)), add(y_84156, Value(1.0)), Value((num(w_84157) - 2.0)), Value((num(h4_84158) - 2.0)), Value(1.8)}; call(G.rr_3690, undefined, t201467, uint32_t(5)); }), y_84156, add(y_84156, h4_84158), listed({listed({Value(0.0), listed({Value(44.0), Value(54.0), Value(58.0)})}), listed({Value(1.0), listed({Value(82.0), Value(98.0), Value(106.0)})})})}; invoke(t201465, NM(201), SITE(127028), t201466, uint32_t(4)); }); });
(void)({ const Value t201468 = P14_84154; ({ const Value t201469[] = {glue({TX(1626), Value((num(add(x_84155, Value((num(w_84157) / 2.0)))) - 1.4)), TX(25), Value((num(add(y_84156, h4_84158)) - 0.5)), TX(11246)}), TX(1415)}; invoke(t201468, NM(166), SITE(127029), t201469, uint32_t(2)); }); });
return undefined;
}
// front 121801
Value w14400(const Call& c) { Globals& G = *now_; (void)c;     Value P14_84388 = c[0]; 
(void)({ const Value t203552 = P14_84388; ({ const Value t203553[] = {Value(73.4), Value(31.4), Value(23.2)}; invoke(t203552, NM(518), SITE(127836), t203553, uint32_t(3)); }); });
(void)({ const Value t203554 = P14_84388; ({ const Value t203555[] = {TX(11668), TX(1415)}; invoke(t203554, NM(166), SITE(127837), t203555, uint32_t(2)); }); });
(void)({ const Value t203556 = P14_84388; ({ const Value t203557[] = {TX(11669), TX(1407)}; invoke(t203556, NM(76), SITE(127838), t203557, uint32_t(2)); }); });
Value O2_84389 = ({ const Value t203558[] = {listed({listed({Value(80.0), Value(15.0), Value(1.0)}), listed({Value(85.0), Value(16.6)}), listed({Value(83.0), Value(23.0)}), listed({Value(82.4), Value(30.0)}), listed({Value(85.4), Value(38.0)}), listed({Value(86.0), Value(48.0)}), listed({Value(85.8), Value(58.0)}), listed({Value(84.4), Value(66.0)}), listed({Value(81.0), Value(74.0)}), listed({Value(76.4), Value(82.0)}), listed({Value(72.4), Value(88.4), Value(1.0)}), listed({Value(70.0), Value(94.0)}), listed({Value(64.4), Value(108.0)}), listed({Value(58.8), Value(122.0)}), listed({Value(54.6), Value(128.6)}), listed({Value(46.0), Value(132.0)}), listed({Value(26.0), Value(133.8)}), listed({Value(0.0), Value(134.2)})})}; call(G.hull5_3688, undefined, t203558, uint32_t(1)); });
(void)({ const Value t203559[] = {P14_84388, O2_84389, Value(86.0), Value(134.2), made(SHAPE(2018), {Value(0.28)})}; call(G.shell3_3692, undefined, t203559, uint32_t(5)); });
(void)({ const Value t203560[] = {P14_84388, ({ const Value t203561[] = {listed({listed({Value(0.0), Value(88.6)}), listed({Value(64.0), Value(87.0), Value(1.0)}), listed({Value(67.0), Value(90.0), Value(1.0)}), listed({Value(58.8), Value(111.0)}), listed({Value(53.0), Value(123.8)}), listed({Value(48.4), Value(126.8)}), listed({Value(0.0), Value(128.6)})})}; call(G.hull5_3688, undefined, t203561, uint32_t(1)); }), ({ const Value t203562[] = {listed({listed({Value(0.0), Value(90.6)}), listed({Value(63.4), Value(89.4), Value(1.0)}), listed({Value(56.0), Value(109.6)}), listed({Value(50.4), Value(121.6)}), listed({Value(46.4), Value(124.6)}), listed({Value(0.0), Value(126.4)})})}; call(G.hull5_3688, undefined, t203562, uint32_t(1)); }), Value(90.0), Value(126.0), listed({listed({Value(18.0), Value(91.0), Value(20.0), Value(15.0)})})}; call(G.pane7_3693, undefined, t203560, uint32_t(6)); });
(void)({ const Value t203563 = P14_84388; ({ const Value t203564[] = {TX(11670), Value(1.0), TX(1415)}; invoke(t203563, NM(168), SITE(127839), t203564, uint32_t(3)); }); });
(void)({ const Value t203565 = P14_84388; ({ const Value t203566[] = {({ const Value t203567[] = {listed({listed({Value(0.0), Value(73.6)}), listed({Value(66.0), Value(72.0), Value(1.0)}), listed({Value(72.6), Value(78.0)}), listed({Value(69.4), Value(86.8), Value(1.0)}), listed({Value(0.0), Value(88.6)})})}; call(G.hull5_3688, undefined, t203567, uint32_t(1)); }), Value(72.0), Value(88.6), listed({listed({Value(0.0), TX(1346), Value(0.7)}), listed({Value(0.5), TX(1346), Value(0.3)}), listed({Value(1.0), TX(1407), Value(0.2)})})}; invoke(t203565, NM(201), SITE(127840), t203566, uint32_t(4)); }); });
(void)({ const Value t203568 = P14_84388; ({ const Value t203569[] = {TX(11671), Value(0.5), TX(2484), Value(0.8)}; invoke(t203568, NM(1775), SITE(127841), t203569, uint32_t(4)); }); });
(void)({ const Value t203570 = P14_84388; ({ const Value t203571[] = {TX(11672), Value(0.6), TX(1346), Value(0.6)}; invoke(t203570, NM(1775), SITE(127842), t203571, uint32_t(4)); }); });
(void)({ const Value t203572 = P14_84388; ({ const Value t203573[] = {TX(11673), Value(0.4), TX(2484), Value(0.5)}; invoke(t203572, NM(1775), SITE(127843), t203573, uint32_t(4)); }); });
(void)({ const Value t203574[] = {P14_84388, TX(11674), Value(71.0), Value(82.0), listed({listed({Value(0.0), TX(1346), Value(0.1)}), listed({Value(0.5), TX(1346), Value(0.4)}), listed({Value(1.0), TX(1407), Value(0.3)})})}; call(G.side4_3696, undefined, t203574, uint32_t(5)); });
(void)({ const Value t203575[] = {P14_84388, TX(11675), Value(80.0), Value(86.0), listed({listed({Value(0.0), TX(1346), Value(0.0)}), listed({Value(0.5), TX(1346), Value(0.35)}), listed({Value(1.0), TX(1407), Value(0.2)})})}; call(G.side4_3696, undefined, t203575, uint32_t(5)); });
Value L3_84390 = TX(11676);
(void)({ const Value t203576 = P14_84388; ({ const Value t203577[] = {L3_84390, TX(1415)}; invoke(t203576, NM(76), SITE(127844), t203577, uint32_t(2)); }); });
(void)({ const Value t203578 = P14_84388; ({ const Value t203579[] = {TX(173), TX(11677), listed({Value(170.0), Value(180.0), Value(185.0)})}; invoke(t203578, NM(225), SITE(127845), t203579, uint32_t(3)); }); });
(void)({ const Value t203580 = P14_84388; ({ const Value t203581[] = {TX(1839), TX(11678), listed({Value(204.0), Value(98.0), Value(26.0)})}; invoke(t203580, NM(225), SITE(127846), t203581, uint32_t(3)); }); });
if (!truthy(({ const Value t203582[] = {P14_84388, TX(173)}; call(G.on2_3694, undefined, t203582, uint32_t(2)); }))) {
{
(void)({ const Value t203583 = P14_84388; ({ const Value t203584[] = {TX(11677), Value(54.0), Value(70.2), listed({listed({Value(0.0), TX(1558), Value(0.4)}), listed({Value(0.4), listed({Value(120.0), Value(130.0), Value(136.0)}), Value(0.55)}), listed({Value(0.75), listed({Value(150.0), Value(160.0), Value(165.0)}), Value(0.2)}), listed({Value(1.0), TX(1558), Value(0.4)})})}; invoke(t203583, NM(1776), SITE(127847), t203584, uint32_t(4)); }); });
(void)({ const Value t203585 = P14_84388; ({ const Value t203586[] = {({ const Value t203587[] = {Value(54.4), Value(62.4), Value(6.8), Value(7.0)}; call(G.el_3691, undefined, t203587, uint32_t(4)); }), listed({Value(92.0), Value(102.0), Value(108.0)}), Value(0.5)}; invoke(t203585, NM(76), SITE(127848), t203586, uint32_t(3)); }); });
(void)({ const Value t203588 = P14_84388; ({ const Value t203589[] = {({ const Value t203590[] = {Value(54.4), Value(62.4), Value(2.0)}; call(G.el_3691, undefined, t203590, uint32_t(3)); }), listed({Value(208.0), Value(214.0), Value(216.0)}), Value(0.8)}; invoke(t203588, NM(76), SITE(127849), t203589, uint32_t(3)); }); });
(void)({ const Value t203591 = P14_84388; ({ const Value t203592[] = {({ const Value t203593[] = {Value(34.6), Value(55.6), Value(11.4), Value(13.2), Value(1.4)}; call(G.rr_3690, undefined, t203593, uint32_t(5)); }), listed({Value(112.0), Value(122.0), Value(128.0)}), Value(0.55)}; invoke(t203591, NM(76), SITE(127850), t203592, uint32_t(3)); }); });
(void)({ const Value t203594 = P14_84388; ({ const Value t203595[] = {({ const Value t203596[] = {Value(34.6), Value(55.6), Value(11.4), Value(13.2), Value(1.4)}; call(G.rr_3690, undefined, t203596, uint32_t(5)); }), Value(0.4), listed({Value(66.0), Value(74.0), Value(80.0)}), Value(0.7)}; invoke(t203594, NM(1775), SITE(127851), t203595, uint32_t(4)); }); });
(void)({ const Value t203597 = P14_84388; ({ const Value t203598[] = {({ const Value t203599[] = {Value(40.3), Value(62.0), Value(1.5)}; call(G.el_3691, undefined, t203599, uint32_t(3)); }), listed({Value(208.0), Value(214.0), Value(216.0)}), Value(0.7)}; invoke(t203597, NM(76), SITE(127852), t203598, uint32_t(3)); }); });
}
}
{ double x_84395 = 35.4;
for (; (x_84395 < 63.0); (void)(x_84395 = (x_84395 + 1.7))) {
(void)({ const Value t203601 = P14_84388; ({ const Value t203602[] = {glue({TX(1626), Value(x_84395), TX(11679), Value(x_84395), TX(11680)}), Value(0.2), listed({Value(80.0), Value(90.0), Value(96.0)}), Value(0.4)}; invoke(t203601, NM(1775), SITE(127853), t203602, uint32_t(4)); }); });
} }
for (Walk t203603(listed({Value(57.4), Value(60.6), Value(63.8), Value(67.0)})); t203603.next();) { Value y_84396 = t203603.now();
(void)({ const Value t203604 = P14_84388; ({ const Value t203605[] = {glue({TX(11681), y_84396, TX(8833), y_84396}), Value(0.3), listed({Value(120.0), Value(50.0), Value(10.0)}), Value(0.6)}; invoke(t203604, NM(1775), SITE(127854), t203605, uint32_t(4)); }); });
}
(void)({ const Value t203606 = P14_84388; ({ const Value t203607[] = {L3_84390, Value(0.4), TX(1415), Value(0.8)}; invoke(t203606, NM(1775), SITE(127855), t203607, uint32_t(4)); }); });
Value f3_84391 = TX(11682); Value i_84392 = TX(11683);
(void)({ const Value t203608 = P14_84388; ({ const Value t203609[] = {f3_84391, TX(1414)}; invoke(t203608, NM(166), SITE(127856), t203609, uint32_t(2)); }); });
(void)({ const Value t203610 = P14_84388; ({ const Value t203611[] = {f3_84391, Value(51.0), Value(77.6), listed({listed({Value(0.0), TX(2502), Value(0.8)}), listed({Value(0.4), TX(1414), Value(0.0)}), listed({Value(0.82), TX(1558), Value(0.55)}), listed({Value(0.9), TX(2502), Value(0.5)}), listed({Value(1.0), TX(1558), Value(0.3)})})}; invoke(t203610, NM(201), SITE(127857), t203611, uint32_t(4)); }); });
(void)({ const Value t203612 = P14_84388; ({ const Value t203613[] = {f3_84391, Value(0.45), TX(1415), Value(0.8)}; invoke(t203612, NM(168), SITE(127858), t203613, uint32_t(4)); }); });
(void)({ const Value t203614 = P14_84388; ({ const Value t203615[] = {i_84392, TX(1415)}; invoke(t203614, NM(166), SITE(127859), t203615, uint32_t(2)); }); });
{ double k_84397 = 0.0;
for (; (k_84397 < 20.0); (k_84397 = (k_84397 + 1.0))) {
if (truthy(Jmod(k_84397, 4.0))) {
(void)({ const Value t203617 = P14_84388; ({ const Value t203618[] = {glue({TX(11684), Value((52.8 + (k_84397 * 0.95))), TX(11685), Value((52.8 + (k_84397 * 0.95)))}), Value(0.3), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.8)}; invoke(t203617, NM(168), SITE(127860), t203618, uint32_t(4)); }); });
}
} }
{ double k_84398 = 1.0;
for (; (k_84398 < 5.0); (k_84398 = (k_84398 + 1.0))) {
{
double y_84399 = (52.8 + (k_84398 * 3.8)); double x_84400 = (27.8 + (k_84398 * 0.32));
(void)({ const Value t203620 = P14_84388; ({ const Value t203621[] = {glue({TX(1626), Value((-x_84400)), TX(25), Value(y_84399), TX(2481), Value(x_84400), TX(25), Value(y_84399)}), Value(0.7), TX(2521), Value(1.0)}; invoke(t203620, NM(168), SITE(127861), t203621, uint32_t(4)); }); });
}
} }
(void)({ const Value t203622 = P14_84388; ({ const Value t203623[] = {TX(11686), Value(1.1), TX(1414), Value(1.0)}; invoke(t203622, NM(168), SITE(127862), t203623, uint32_t(4)); }); });
(void)({ const Value t203624 = P14_84388; ({ const Value t203625[] = {i_84392, Value(0.4), TX(1415), Value(0.8)}; invoke(t203624, NM(168), SITE(127863), t203625, uint32_t(4)); }); });
(void)({ const Value t203626 = P14_84388; ({ const Value t203627[] = {({ const Value t203628[] = {listed({listed({Value(0.0), Value(40.0)}), listed({Value(85.6), Value(40.0), Value(1.0)}), listed({Value(86.0), Value(49.4), Value(1.0)}), listed({Value(0.0), Value(50.8)})})}; call(G.hull5_3688, undefined, t203628, uint32_t(1)); }), Value(40.0), Value(50.8), listed({listed({Value(0.0), TX(1407), Value(0.4)}), listed({Value(0.6), TX(1346), Value(0.1)}), listed({Value(0.88), TX(1346), Value(0.55)}), listed({Value(1.0), TX(1346), Value(0.15)})})}; invoke(t203626, NM(201), SITE(127864), t203627, uint32_t(4)); }); });
(void)({ const Value t203629 = P14_84388; ({ const Value t203630[] = {TX(11687), Value(0.7), TX(1415), Value(0.8)}; invoke(t203629, NM(168), SITE(127865), t203630, uint32_t(4)); }); });
(void)({ const Value t203631 = P14_84388; ({ const Value t203632[] = {TX(11688), Value(0.7), TX(1415), Value(0.75)}; invoke(t203631, NM(168), SITE(127866), t203632, uint32_t(4)); }); });
(void)({ const Value t203633 = P14_84388; ({ const Value t203634[] = {Value(0.0), Value(43.4), Value(52.0), Value(11.0)}; invoke(t203633, NM(547), SITE(127867), t203634, uint32_t(4)); }); });
(void)({ const Value t203635 = P14_84388; ({ const Value t203636[] = {({ const Value t203637[] = {listed({listed({Value(0.0), Value(24.0)}), listed({Value(82.4), Value(24.0), Value(1.0)}), listed({Value(82.4), Value(30.0)}), listed({Value(85.2), Value(38.8), Value(1.0)}), listed({Value(0.0), Value(38.8)})})}; call(G.hull5_3688, undefined, t203637, uint32_t(1)); }), Value(24.0), Value(38.8), listed({listed({Value(0.0), TX(1749), Value(0.1)}), listed({Value(1.0), TX(1749), Value(0.65)})})}; invoke(t203635, NM(201), SITE(127868), t203636, uint32_t(4)); }); });
Value m3_84393 = TX(11689);
(void)({ const Value t203638 = P14_84388; ({ const Value t203639[] = {m3_84393, TX(1415)}; invoke(t203638, NM(166), SITE(127869), t203639, uint32_t(2)); }); });
for (Walk t203640(listed({Value(28.4), Value(30.4), Value(32.4), Value(34.4)})); t203640.next();) { Value y_84401 = t203640.now();
(void)({ const Value t203641 = P14_84388; ({ const Value t203642[] = {glue({TX(11690), y_84401, TX(11691), y_84401}), Value(0.3), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.8)}; invoke(t203641, NM(168), SITE(127870), t203642, uint32_t(4)); }); });
}
{ double x_84402 = (-38.0);
for (; (x_84402 < 40.0); (void)(x_84402 = (x_84402 + 2.4))) {
(void)({ const Value t203644 = P14_84388; ({ const Value t203645[] = {glue({TX(1626), Value(x_84402), TX(11692), Value(x_84402), TX(11693)}), Value(0.25), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.6)}; invoke(t203644, NM(168), SITE(127871), t203645, uint32_t(4)); }); });
} }
for (Walk t203646(listed({Value(14.0), Value(30.0)})); t203646.next();) { Value x_84403 = t203646.now();
(void)({ const Value t203647 = P14_84388; ({ const Value t203648[] = {glue({TX(1626), Value((num(x_84403) - 0.7)), TX(11694)}), TX(1407)}; invoke(t203647, NM(76), SITE(127872), t203648, uint32_t(2)); }); });
}
Value s2_84394 = TX(11695);
(void)({ const Value t203649 = P14_84388; ({ const Value t203650[] = {s2_84394, TX(1407)}; invoke(t203649, NM(166), SITE(127873), t203650, uint32_t(2)); }); });
(void)({ const Value t203651 = P14_84388; ({ const Value t203652[] = {s2_84394, Value(15.0), Value(24.8), listed({listed({Value(0.0), TX(1415), Value(0.8)}), listed({Value(0.35), TX(1749), Value(0.5)}), listed({Value(0.7), TX(1346), Value(0.1)}), listed({Value(1.0), TX(1346), Value(0.6)})})}; invoke(t203651, NM(201), SITE(127874), t203652, uint32_t(4)); }); });
(void)({ const Value t203653 = P14_84388; ({ const Value t203654[] = {TX(11696), Value(0.4), TX(2484), Value(0.6)}; invoke(t203653, NM(168), SITE(127875), t203654, uint32_t(4)); }); });
(void)({ const Value t203655 = P14_84388; ({ const Value t203656[] = {TX(11697), Value(0.5), TX(2484), Value(0.6)}; invoke(t203655, NM(1775), SITE(127876), t203656, uint32_t(4)); }); });
return undefined;
}
// bonnet 123148
Value w14448(const Call& c) { (void)c;     Value P14_84766 = c[0]; 
Value N8_84767 = TX(12157);
(void)({ const Value t205914 = P14_84766; ({ const Value t205915[] = {N8_84767, Value((-21.0)), Value((-10.0)), listed({listed({Value(0.0), TX(1407)}), listed({Value(0.55), TX(1437)}), listed({Value(1.0), TX(1346)})})}; invoke(t205914, NM(201), SITE(128763), t205915, uint32_t(4)); }); });
(void)({ const Value t205916 = P14_84766; ({ const Value t205917[] = {TX(12158), Value(0.4), TX(2484), Value(0.6)}; invoke(t205916, NM(168), SITE(128764), t205917, uint32_t(4)); }); });
(void)({ const Value t205918 = P14_84766; ({ const Value t205919[] = {TX(12159), Value(0.5), TX(1407), Value(0.5)}; invoke(t205918, NM(168), SITE(128765), t205919, uint32_t(4)); }); });
for (Walk t205920(listed({Value(14.6), Value(35.4)})); t205920.next();) { Value x_84768 = t205920.now();
{
Value V3_84769 = glue({TX(1626), Value((num(x_84768) - 6.4)), TX(11999), add(x_84768, Value(6.4)), TX(11999), add(x_84768, Value(7.6)), TX(11901), Value((num(x_84768) - 7.6)), TX(11902)});
(void)({ const Value t205921 = P14_84766; ({ const Value t205922[] = {V3_84769, TX(1407)}; invoke(t205921, NM(166), SITE(128766), t205922, uint32_t(2)); }); });
(void)({ const Value t205923 = P14_84766; ({ const Value t205924[] = {glue({TX(1626), Value((num(x_84768) - 6.0)), TX(12160), add(x_84768, Value(6.0)), TX(12160), add(x_84768, Value(7.0)), TX(11901), Value((num(x_84768) - 7.0)), TX(11902)}), TX(1415)}; invoke(t205923, NM(166), SITE(128767), t205924, uint32_t(2)); }); });
}
}
(void)({ const Value t205925 = P14_84766; ({ const Value t205926[] = {TX(12161), TX(1415), Value(0.85)}; invoke(t205925, NM(166), SITE(128768), t205926, uint32_t(3)); }); });
(void)({ const Value t205927 = P14_84766; ({ const Value t205928[] = {TX(12162), Value(0.9), TX(1415), Value(0.95)}; invoke(t205927, NM(168), SITE(128769), t205928, uint32_t(4)); }); });
return undefined;
}
// T44 125210
Value w14522(const Call& c) { (void)c;     Value P14_85261 = c[0]; 
return ({ const Value t209829 = get(get(P14_85261, NM(94), SITE(130149)), NM(542), SITE(130150)); truthy(t209829) ? t209829 : (truthy(get(get(P14_85261, NM(94), SITE(130151)), NM(1038), SITE(130152))) ? TX(2534) : listed({Value(232.0), Value(196.0), Value(28.0)})); });
}
// draw 125876
Value w14554(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85511 = c[0]; Value L3_85512 = c[1]; Value X_85513 = c[2]; 
const Value t211071 = listOf(({ const Value t211070[] = {P14_85511, L3_85512, X_85513, made(SHAPE(2024), {Value(0.86), Value(0.84), Value(7.0), Value(5.0), Value(10.0)})}; call(G.gap2_3770, undefined, t211070, uint32_t(4)); })); Value x_85514 = element(t211071, 0.0); Value y_85515 = element(t211071, 1.0);
(void)({ const Value t211072[] = {P14_85511, ({ const Value t211073[] = {Value((num(x_85514) * 0.52)), Value(0.0), Value((num(x_85514) * 0.36)), Value((num(y_85515) - 1.0))}; call(G.between4_3780, undefined, t211073, uint32_t(4)); }), Value(0.0), y_85515, Value(0.15)}; call(G.raise_3773, undefined, t211072, uint32_t(5)); });
(void)({ const Value t211074[] = {P14_85511, Value((num(x_85514) * 0.52)), Value((num(x_85514) * 0.36)), Value(0.0), Value((num(y_85515) - 1.0)), Value(1.6), Value(8.0)}; call(G.swell_3767, undefined, t211074, uint32_t(7)); });
(void)({ const Value t211075[] = {P14_85511, ({ const Value t211076[] = {Value((num(x_85514) * 0.52)), Value(0.0), Value((num(x_85514) * 0.36)), Value((num(y_85515) - 1.0))}; call(G.two5_3778, undefined, t211076, uint32_t(4)); }), Value(0.5), Value(1.4)}; call(G.fold_3772, undefined, t211075, uint32_t(4)); });
(void)({ const Value t211077[] = {P14_85511, ({ const Value t211078[] = {Value((num(x_85514) * 0.58)), Value(0.0), Value((num(x_85514) * 0.42)), Value((num(y_85515) - 1.0))}; call(G.two5_3778, undefined, t211078, uint32_t(4)); }), Value(1.6), Value(0.22)}; call(G.dim9_3769, undefined, t211077, uint32_t(4)); });
(void)({ const Value t211079[] = {P14_85511, ({ const Value t211080[] = {Value((num(x_85514) * 0.86)), Value(0.0), Value((num(x_85514) * 0.8)), Value((num(y_85515) - 10.0)), Value(2.0)}; call(G.two5_3778, undefined, t211080, uint32_t(5)); }), Value(0.22)}; call(G.fold_3772, undefined, t211079, uint32_t(3)); });
return undefined;
}
// draw 126104
Value w14583(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85659 = c[0]; Value L3_85660 = c[1]; Value X_85661 = c[2]; 
const Value t211464 = listOf(({ const Value t211463[] = {P14_85659, L3_85660, X_85661, made(SHAPE(2025), {Value(0.9), Value(0.86), Value(6.0), Value(6.0), Value(4.0)})}; call(G.gap2_3770, undefined, t211463, uint32_t(4)); })); Value x_85662 = element(t211464, 0.0); Value y_85663 = element(t211464, 1.0);
(void)({ const Value t211465[] = {P14_85659, ({ const Value t211466[] = {Value((num(x_85662) * 0.66)), Value(0.0), Value((num(x_85662) * 0.6)), Value((num(y_85663) - 8.0))}; call(G.two5_3778, undefined, t211466, uint32_t(4)); }), Value(0.3), Value(1.3)}; call(G.fold_3772, undefined, t211465, uint32_t(4)); });
(void)({ const Value t211467[] = {P14_85659, Value((num(x_85662) * 0.66)), Value((num(x_85662) * 0.6)), Value(0.0), Value((num(y_85663) - 8.0)), Value(1.2), Value(16.0)}; call(G.swell_3767, undefined, t211467, uint32_t(7)); });
(void)({ const Value t211468[] = {P14_85659, Value((num(x_85662) * 0.33)), Value((num(x_85662) * 0.31)), Value((num(L3_85660) * 0.22)), Value((num(L3_85660) * 0.8)), Value(3.2), Value(6.0), made(SHAPE(2030), {Value(14.0), Value(12.0)})}; call(G.swell_3767, undefined, t211468, uint32_t(8)); });
if (!truthy(get(get(P14_85659, NM(94), SITE(130645)), NM(361), SITE(130646)))) {
(void)({ const Value t211469[] = {P14_85659, ({ const Value t211470[] = {Value((num(x_85662) * 0.33)), Value((num(L3_85660) * 0.22)), Value((num(x_85662) * 0.31)), Value((num(L3_85660) * 0.8))}; call(G.between4_3780, undefined, t211470, uint32_t(4)); }), Value(0.0), y_85663, Value(0.13)}; call(G.raise_3773, undefined, t211469, uint32_t(5)); });
}
double a2_85664 = (num(x_85662) * 0.2); double b_85665 = (num(L3_85660) * 0.42); double c2_85666 = (num(L3_85660) * 0.64);
(void)({ const Value t211471 = P14_85659; ({ const Value t211472[] = {({ const Value t211473[] = {Value((-a2_85664)), Value(b_85665), Value(a2_85664), Value(c2_85666), Value(1.5)}; call(G.box8_3775, undefined, t211473, uint32_t(5)); }), TX(1415), Value(0.95)}; invoke(t211471, NM(166), SITE(130647), t211472, uint32_t(3)); }); });
{ double i_85667 = 1.0;
for (; (i_85667 < 7.0); (i_85667 = (i_85667 + 1.0))) {
(void)({ const Value t211475 = P14_85659; ({ const Value t211476[] = {glue({TX(1626), ({ const Value t211477[] = {Value(((-a2_85664) + 1.0))}; call(G.N5_3766, undefined, t211477, uint32_t(1)); }), TX(25), ({ const Value t211478[] = {Value((b_85665 + (((c2_85666 - b_85665) * i_85667) / 7.0)))}; call(G.N5_3766, undefined, t211478, uint32_t(1)); }), TX(2481), ({ const Value t211479[] = {Value((a2_85664 - 1.0))}; call(G.N5_3766, undefined, t211479, uint32_t(1)); }), TX(25), ({ const Value t211480[] = {Value((b_85665 + (((c2_85666 - b_85665) * i_85667) / 7.0)))}; call(G.N5_3766, undefined, t211480, uint32_t(1)); })}), Value(0.7), TX(1558), Value(0.16)}; invoke(t211475, NM(168), SITE(130648), t211476, uint32_t(4)); }); });
} }
(void)({ const Value t211481 = P14_85659; ({ const Value t211482[] = {({ const Value t211483[] = {Value((-a2_85664)), Value(b_85665), Value(a2_85664), Value(c2_85666), Value(1.5)}; call(G.box8_3775, undefined, t211483, uint32_t(5)); }), Value(0.5), TX(2484), Value(0.8)}; invoke(t211481, NM(168), SITE(130649), t211482, uint32_t(4)); }); });
(void)({ const Value t211484 = P14_85659; ({ const Value t211485[] = {({ const Value t211486[] = {Value(((-num(x_85662)) * 0.74)), Value(1.0), Value((num(x_85662) * 0.74)), Value(4.4), Value(1.0)}; call(G.box8_3775, undefined, t211486, uint32_t(5)); }), TX(1415), Value(0.92)}; invoke(t211484, NM(166), SITE(130650), t211485, uint32_t(3)); }); });
return undefined;
}
// function 126497
Value w14648(const Call& c) { Globals& G = *now_; (void)c;   const Value e_85946 = c.fn->held_()[0];  Value i_85951 = c[0]; 
return ({ const Value t212105[] = {get(e_85946, NM(584), SITE(130822)), element(get(e_85946, NM(168), SITE(130823)), i_85951), get(e_85946, NM(529), SITE(130824))}; call(G.add9_3788, undefined, t212105, uint32_t(3)); });
}
// toSim 127249
Value w14732(const Call& c) { Globals& G = *now_; (void)c;     Value r_86247 = c[0]; 
return ({ const Value t212880 = ({ const Value t212878 = G.RULES_3819; ({ const Value t212879[] = {Value(function(w14733, "", 1, {}, 2))}; invoke(t212878, NM(4), SITE(131561), t212879, uint32_t(1)); }); }); ({ const Value t212881[] = {Value(function(w14734, "", 1, {r_86247}, 2))}; invoke(t212880, NM(41), SITE(131562), t212881, uint32_t(1)); }); });
}
// light 127575
Value w14780(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sh3_86487 = c[0]; Value K_86488 = c[1]; Value st4_86489 = c[2]; Value s2_86490 = c[3]; 
Value t_86491 = ({ const Value t213349 = ({ const Value t213347 = self; ({ const Value t213348[] = {s2_86490}; invoke(t213347, NM(432), SITE(131960), t213348, uint32_t(1)); }); }); set(self, NM(104), t213349, SITE(131961)); t213349; }); Value day17_86492 = ({ const Value t213350[] = {Value(Jmod((Jmod(num(get(st4_86489, NM(104), SITE(131962))), 24.0) + 24.0), 24.0))}; call(G.lampDay_2578, undefined, t213350, uint32_t(1)); });
if (!truthy(t_86491)) {
return undefined;
}
(void)({ const Value t213353 = ({ const Value t213351 = self; ({ const Value t213352[] = {t_86491, st4_86489}; invoke(t213351, NM(1272), SITE(131963), t213352, uint32_t(2)); }); }); set(sh3_86487, NM(3142), t213353, SITE(131964)); t213353; });
(void)({ const Value t213354 = day17_86492; set(sh3_86487, NM(3143), t213354, SITE(131965)); t213354; });
Value inn_86493 = ({ const Value t213355[] = {get(self, NM(30), SITE(131966)), s2_86490}; call(G.underAt_2502, undefined, t213355, uint32_t(2)); });
if (!truthy(inn_86493)) {
return undefined;
}
Value H6_86494 = get(t_86491, NM(1316), SITE(131967));
Value a2_86495 = element(H6_86494, 0.0); Value b_86496 = element(H6_86494, 0.0); Value k_86497 = Value(0.0);
{ double i_86500 = 0.0;
for (; ({ double t213357 = i_86500; less(Value(t213357), lengthOf(H6_86494, SITE(131968)), 0); }); (i_86500 = (i_86500 + 1.0))) {
{
if (less(s2_86490, get(element(H6_86494, i_86500), NM(75), SITE(131969)), 3)) {
{
(void)(a2_86495 = (b_86496 = element(H6_86494, i_86500)));
(void)(k_86497 = Value(0.0));
if (truthy(({ const bool t213358 = less(s2_86490, get(element(H6_86494, i_86500), NM(76), SITE(131970)), 1); !t213358 ? Value(t213358) : element(H6_86494, (i_86500 + 1.0)); }))) {
{
(void)(b_86496 = element(H6_86494, (i_86500 + 1.0)));
(void)(k_86497 = ({ const Value t213359[] = {s2_86490, get(element(H6_86494, i_86500), NM(76), SITE(131971)), Value((num(get(element(H6_86494, (i_86500 + 1.0)), NM(75), SITE(131972))) - 60.0))}; call(G.ease_28, undefined, t213359, uint32_t(3)); }));
}
}
}
}
}
} }
Value f3_86498 = ({ const Value t213363 = ({ const Value t213360[] = {({ const Value t213361[] = {get(a2_86495, NM(9), SITE(131973)), day17_86492}; call(G.fogAt_3219, undefined, t213361, uint32_t(2)); }), ({ const Value t213362[] = {get(b_86496, NM(9), SITE(131974)), day17_86492}; call(G.fogAt_3219, undefined, t213362, uint32_t(2)); }), k_86497}; call(G.mixc10_3832, undefined, t213360, uint32_t(3)); }); ({ const Value t213364[] = {Value(function(w14781, "", 1, {}, 2))}; invoke(t213363, NM(41), SITE(131975), t213364, uint32_t(1)); }); }); double thick_86499 = ({ Value t213367 = ({ const Value t213365[] = {s2_86490, get(t_86491, NM(64), SITE(131976)), add(get(t_86491, NM(64), SITE(131977)), Value(30.0))}; call(G.ease_28, undefined, t213365, uint32_t(3)); }); (num(t213367) * num(({ const Value t213366[] = {Value((num(get(t_86491, NM(65), SITE(131978))) - num(s2_86490))), Value(0.0), Value(120.0)}; call(G.ease_28, undefined, t213366, uint32_t(3)); }))); });
(void)({ const Value t213369 = ({ Arr* t213368 = array(2); spread(t213368, f3_86498); t213368->push(Value((5600.0 / Jmax(0.02, thick_86499)))); Value{t213368}; }); set(sh3_86487, NM(343), t213369, SITE(131979)); t213369; });
(void)({ const Value t213371 = ({ Arr* t213370 = array(2); spread(t213370, f3_86498); t213370->push(Value(0.0)); Value{t213370}; }); set(sh3_86487, NM(3144), t213371, SITE(131980)); t213371; });
(void)({ const Value t213372 = f3_86498; set(sh3_86487, NM(295), t213372, SITE(131981)); t213372; });
(void)({ const Value t213373 = listed({element(get(sh3_86487, NM(288), SITE(131982)), 0.0), element(get(sh3_86487, NM(288), SITE(131983)), 1.0), Value(0.0), Value(0.0)}); set(sh3_86487, NM(288), t213373, SITE(131984)); t213373; });
return undefined;
}
// M42 128287
Value w14822(const Call& c) { (void)c;      
return ({ const Value t214257[] = {Value(16.0)}; construct(global(NM(490), SITE(132679)), t214257, uint32_t(1)); });
}
// function 129294
Value w14932(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value K_87379 = c.fn->held_()[0]; const Value st4_87345 = c.fn->held_()[1]; const Value s2_87348 = c.fn->held_()[2];   
return ({ const Value t216304 = get(self, NM(107), SITE(134539)); ({ const Value t216305[] = {self, K_87379, st4_87345, s2_87348}; invoke(t216304, NM(279), SITE(134540), t216305, uint32_t(4)); }); });
}
// a2 130019
Value f15014(double f3_87933) { Globals& G = *now_; 
return ({ const Value t217210[] = {({ const Value t217211[] = {Value((-92.0)), Value(92.0), Value(f3_87933)}; call(G.mix10_3907, undefined, t217211, uint32_t(3)); })}; call(G.rad_3908, undefined, t217210, uint32_t(1)); });
}
// door 131921
Value w15194(const Call& c) { (void)c;     Value D9_88772 = c[0]; 
(void)({ const Value t219748 = D9_88772; ({ const Value t219749[] = {TX(13426), listed({Value(62.0), Value(38.0), Value(22.0)})}; invoke(t219748, NM(166), SITE(137023), t219749, uint32_t(2)); }); });
(void)({ const Value t219750 = D9_88772; ({ const Value t219751[] = {TX(13427), Value(0.3), listed({Value(140.0), Value(96.0), Value(62.0)}), Value(0.5)}; invoke(t219750, NM(168), SITE(137024), t219751, uint32_t(4)); }); });
(void)({ const Value t219752 = D9_88772; ({ const Value t219753[] = {TX(13426), Value(0.35), TX(1415), Value(0.8)}; invoke(t219752, NM(313), SITE(137025), t219753, uint32_t(4)); }); });
(void)({ const Value t219754 = D9_88772; ({ const Value t219755[] = {({ const Value t219756 = D9_88772; ({ const Value t219757[] = {Value(8.0), Value(11.0), Value(18.4), Value(15.6), Value(1.4)}; invoke(t219756, NM(212), SITE(137026), t219757, uint32_t(5)); }); }), TX(1415)}; invoke(t219754, NM(166), SITE(137027), t219755, uint32_t(2)); }); });
(void)({ const Value t219758 = D9_88772; ({ const Value t219759[] = {TX(13428), TX(1414), Value(0.85), Value(1.6)}; invoke(t219758, NM(166), SITE(137028), t219759, uint32_t(4)); }); });
(void)({ const Value t219760 = D9_88772; ({ const Value t219761[] = {TX(13429), listed({Value(27.0), Value(29.0), Value(32.0)}), Value(1.0), Value(5.0)}; invoke(t219760, NM(166), SITE(137029), t219761, uint32_t(4)); }); });
(void)({ const Value t219762 = D9_88772; ({ const Value t219763[] = {TX(13430), Value(0.6), listed({Value(108.0), Value(113.0), Value(118.0)}), Value(0.55), Value(5.0)}; invoke(t219762, NM(168), SITE(137030), t219763, uint32_t(5)); }); });
(void)({ const Value t219764 = D9_88772; ({ const Value t219765[] = {TX(13431), listed({Value(21.0), Value(23.0), Value(25.0)}), Value(1.0), Value(3.0)}; invoke(t219764, NM(166), SITE(137031), t219765, uint32_t(4)); }); });
(void)({ const Value t219766 = D9_88772; ({ const Value t219767[] = {TX(13432), Value(0.5), listed({Value(90.0), Value(95.0), Value(99.0)}), Value(0.5), Value(3.0)}; invoke(t219766, NM(168), SITE(137032), t219767, uint32_t(5)); }); });
return undefined;
}
// door 132356
Value w15216(const Call& c) { Globals& G = *now_; (void)c;     Value D9_88844 = c[0]; 
(void)({ const Value t220274 = D9_88844; ({ const Value t220275[] = {TX(13400), Value(0.5), TX(1415), Value(0.7)}; invoke(t220274, NM(168), SITE(137273), t220275, uint32_t(4)); }); });
Value I2_88845 = TX(13508);
(void)({ const Value t220276 = D9_88844; ({ const Value t220277[] = {I2_88845, listed({Value(128.0), Value(131.0), Value(128.0)})}; invoke(t220276, NM(166), SITE(137274), t220277, uint32_t(2)); }); });
{ double h4_88846 = 12.0;
for (; (h4_88846 < 27.0); (void)(h4_88846 = (h4_88846 + 2.0))) {
(void)({ const Value t220279 = D9_88844; ({ const Value t220280[] = {listed({listed({Value(7.0), Value(h4_88846)}), listed({Value(60.0), Value(h4_88846)})}), Value(0.3), listed({Value(96.0), Value(99.0), Value(97.0)}), Value(0.4)}; invoke(t220279, NM(168), SITE(137275), t220280, uint32_t(4)); }); });
} }
(void)({ const Value t220281 = D9_88844; ({ const Value t220282[] = {I2_88845, Value(0.4), TX(1415), Value(0.7)}; invoke(t220281, NM(313), SITE(137276), t220282, uint32_t(4)); }); });
(void)({ const Value t220283 = D9_88844; ({ const Value t220284[] = {({ const Value t220285 = D9_88844; ({ const Value t220286[] = {Value(10.0), Value(13.0), Value(20.0), Value(20.4), Value(1.0)}; invoke(t220285, NM(212), SITE(137277), t220286, uint32_t(5)); }); }), TX(1415)}; invoke(t220283, NM(166), SITE(137278), t220284, uint32_t(2)); }); });
(void)({ const Value t220287 = D9_88844; ({ const Value t220288[] = {({ const Value t220289 = D9_88844; ({ const Value t220290[] = {Value(11.4), Value(14.4), Value(18.6), Value(19.0), Value(0.7)}; invoke(t220289, NM(212), SITE(137279), t220290, uint32_t(5)); }); }), TX(2521), Value(0.8), Value(1.0)}; invoke(t220287, NM(166), SITE(137280), t220288, uint32_t(4)); }); });
(void)({ const Value t220291[] = {D9_88844, Value(24.0), Value(21.0), Value(8.0), Value((-3.0))}; call(G.crank5_3971, undefined, t220291, uint32_t(5)); });
(void)({ const Value t220292 = D9_88844; ({ const Value t220293[] = {TX(13509), listed({Value(30.0), Value(32.0), Value(34.0)}), Value(1.0), Value(3.0)}; invoke(t220292, NM(166), SITE(137281), t220293, uint32_t(4)); }); });
(void)({ const Value t220294 = D9_88844; ({ const Value t220295[] = {TX(13510), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t220294, NM(166), SITE(137282), t220295, uint32_t(2)); }); });
(void)({ const Value t220296 = D9_88844; ({ const Value t220297[] = {TX(13510), Value(0.4), TX(1415), Value(0.8)}; invoke(t220296, NM(313), SITE(137283), t220297, uint32_t(4)); }); });
(void)({ const Value t220298[] = {D9_88844, Value(5.0), Value(44.0), Value(5.0)}; call(G.speaker4_3970, undefined, t220298, uint32_t(4)); });
return undefined;
}
// hand 133395
Value w15305(const Call& c) { Globals& G = *now_; (void)c;     Value o_89249 = c[0]; Value s2_89250 = c[1]; Value n3_89251 = c[2]; 
Value q2_89252 = element(G.SPOTS_4059, n3_89251);
(void)({ double t221178 = (9.0 + (num(s2_89250) * 2.0)); ({ const Value t221177 = element(q2_89252, 0.0); put(o_89249, Value(t221178), t221177); t221177; }); });
(void)({ double t221180 = (10.0 + (num(s2_89250) * 2.0)); ({ const Value t221179 = element(q2_89252, 1.0); put(o_89249, Value(t221180), t221179); t221179; }); });
return undefined;
}
// dust 133430
Value w15312(const Call& c) { Globals& G = *now_; (void)c;     Value o_89268 = c[0]; Value u_89269 = c[1]; 
bool leg3_89270 = (Jmod(num(u_89269), 2.2) > 1.1); double w_89271 = (std::sin(((num(u_89269) * G.TAU62_4020) * 2.6)) * 0.06);
(void)({ const Value t221228[] = {o_89268, Value((G.STAND2_4045 - (0.03 * double(leg3_89270)))), Value((leg3_89270 ? 26.0 : 6.0)), Value((leg3_89270 ? 30.0 : 22.0)), (leg3_89270 ? TX(13523) : TX(3756)), (leg3_89270 ? TX(13524) : TX(3756))}; call(G.pose2_4061, undefined, t221228, uint32_t(6)); });
(void)({ const Value t221229 = o_89268; const Value t221230 = Value(10.0); const Value t221231 = element(t221229, t221230); const Value t221232 = add(t221231, Value(w_89271)); put(t221229, t221230, t221232); t221232; });
(void)({ const Value t221233 = o_89268; const Value t221234 = Value(12.0); const Value t221235 = element(t221233, t221234); const double t221236 = (num(t221235) - w_89271); put(t221233, t221234, Value(t221236)); t221236; });
return undefined;
}
// breath 134704
Value w15412(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_89732 = c[0]; Value dt_89733 = c[1]; Value v_89734 = c[2]; 
Value g_89735 = get(self, NM(3037), SITE(139270)); Value i_89736 = get(self, NM(3295), SITE(139271)); bool run9_89737 = (less(get(t_89732, NM(2273), SITE(139272)), Value(0.0), 1) && less(get(t_89732, NM(1840), SITE(139273)), Value(0.0), 1)); double n3_89738 = ({ Value t222892 = ({ const Value t222890 = get(t_89732, NM(28), SITE(139274)); truthy(t222890) ? t222890 : Value(0.0); }); (num(t222892) / num(({ const Value t222891 = get(i_89736, NM(1811), SITE(139275)); truthy(t222891) ? t222891 : Value(6000.0); }))); }); Value ped_89739 = ({ const Value t222894 = ({ const Value t222893 = get(t_89732, NM(2455), SITE(139276)); !t222893.none() ? t222893 : get(t_89732, NM(522), SITE(139277)); }); !t222894.none() ? t222894 : Value(0.0); }); Value pops_89740 = ({ const Value t222895 = get(get(self, NM(110), SITE(139278)), NM(3352), SITE(139279)); truthy(t222895) ? t222895 : Value(0.0); });
(void)({ const double t222897 = Jmax(0.0, ({ Value t222896 = get(self, NM(3307), SITE(139280)); (num(t222896) - (num(dt_89733) * 5.0)); })); set(self, NM(3307), Value(t222897), SITE(139281)); t222897; });
(void)({ const double t222899 = Jmax(0.0, ({ Value t222898 = get(self, NM(188), SITE(139282)); (num(t222898) - (num(dt_89733) * 6.0)); })); set(self, NM(188), Value(t222899), SITE(139283)); t222899; });
(void)({ const double t222901 = Jmax(0.0, ({ Value t222900 = get(self, NM(3305), SITE(139284)); (num(t222900) - (num(dt_89733) * 3.0)); })); set(self, NM(3305), Value(t222901), SITE(139285)); t222901; });
(void)({ const Value t222903 = (run9_89737 ? add(({ const Value t222902 = get(self, NM(2081), SITE(139286)); truthy(t222902) ? t222902 : Value(0.0); }), dt_89733) : Value(0.0)); set(self, NM(2081), t222903, SITE(139287)); t222903; });
if (!run9_89737) {
{
(void)({ const double t222904 = 0.0; set(self, NM(3299), Value(t222904), SITE(139288)); t222904; });
return undefined;
}
}
Value cold3_89741 = ({ const Value t222905[] = {Value(((52.0 - num(({ const Value t222906 = get(t_89732, NM(2528), SITE(139289)); !t222906.none() ? t222906 : Value(80.0); }))) / 30.0))}; call(G.clamp18_4026, undefined, t222905, uint32_t(1)); });
if (((less(cold3_89741, Value(0.0), 1) && less(v_89734, Value(12.0), 0)) && !truthy(get(i_89736, NM(1972), SITE(139290))))) {
{ Value k_89744 = ({ const Value t222908 = self; ({ const Value t222909[] = {Value(5.0), Value(((7.0 * num(cold3_89741)) + (4.0 * n3_89738))), dt_89733}; invoke(t222908, NM(2687), SITE(139291), t222909, uint32_t(3)); }); });
for (; truthy(({ const double t222910 = num(k_89744); k_89744 = Value((t222910 - 1.0)); t222910; })); ) {
(void)({ const Value t222911 = self; ({ const Value t222912[] = {Value(7.0), Value(1.3), add(Value(1.0), cold3_89741)}; invoke(t222911, NM(3322), SITE(139292), t222912, uint32_t(3)); }); });
} }
}
if (truthy(get(i_89736, NM(1972), SITE(139293)))) {
{
Value lack_89745 = ({ const Value t222913[] = {Value((1.1 - ({ Value t222916 = ({ const Value t222914 = get(t_89732, NM(1863), SITE(139294)); truthy(t222914) ? t222914 : Value(0.0); }); (num(t222916) / Jmax(0.3, num(({ const Value t222915 = get(i_89736, NM(1863), SITE(139295)); truthy(t222915) ? t222915 : Value(1.0); })))); })))}; call(G.clamp18_4026, undefined, t222913, uint32_t(1)); }); double soot_89746 = ({ double t222917 = (num(ped_89739) * (0.12 + (0.88 * num(lack_89745)))); (t222917 * (equal(get(self, NM(9), SITE(139296)), TX(1276)) ? 1.0 : 0.35)); });
if ((soot_89746 > 0.05)) {
{ Value k_89747 = ({ const Value t222919 = self; ({ const Value t222920[] = {Value(5.0), Value((34.0 * soot_89746)), dt_89733}; invoke(t222919, NM(2687), SITE(139297), t222920, uint32_t(3)); }); });
for (; truthy(({ const double t222921 = num(k_89747); k_89747 = Value((t222921 - 1.0)); t222921; })); ) {
(void)({ const Value t222922 = self; ({ const Value t222923[] = {Value(2.0), Value((1.3 + soot_89746)), Value((0.55 + (0.7 * soot_89746))), Value((1.0 + n3_89738))}; invoke(t222922, NM(3322), SITE(139298), t222923, uint32_t(4)); }); });
} }
}
}
}
if ((equal(get(i_89736, NM(9), SITE(139299)), TX(3476)) && equal(get(self, NM(891), SITE(139300)), Value(61.0)))) {
{
(void)({ const double t222928 = ((less(ped_89739, Value(0.08), 0) && (n3_89738 > 0.3)) ? Jmin(1.0, num(({ Value t222925 = ({ const Value t222924 = get(self, NM(3353), SITE(139301)); truthy(t222924) ? t222924 : Value(0.0); }); add(t222925, Value((num(dt_89733) * 0.3))); }))) : Jmax(0.0, ({ Value t222927 = ({ const Value t222926 = get(self, NM(3353), SITE(139302)); truthy(t222926) ? t222926 : Value(0.0); }); (num(t222927) - (num(dt_89733) * 0.7)); }))); set(self, NM(3353), Value(t222928), SITE(139303)); t222928; });
Value rich_89748 = (less(ped_89739, Value(0.08), 1) ? get(self, NM(3353), SITE(139304)) : Value(0.0));
{ Value k_89749 = ({ const Value t222930 = self; ({ const Value t222931[] = {Value(5.0), Value(({ double t222933 = ({ double t222932 = (7.0 + (12.0 * num(cold3_89741))); (t222932 + ((10.0 * n3_89738) * (0.4 + (0.6 * num(ped_89739))))); }); (t222933 + (30.0 * num(rich_89748))); })), dt_89733}; invoke(t222930, NM(2687), SITE(139305), t222931, uint32_t(3)); }); });
for (; truthy(({ const double t222934 = num(k_89749); k_89749 = Value((t222934 - 1.0)); t222934; })); ) {
(void)({ const Value t222935 = self; ({ const Value t222936[] = {Value(8.0), add(({ const Value t222937[] = {Value(1.3), Value(2.3)}; call(G.between3_3295, undefined, t222937, uint32_t(2)); }), rich_89748), Value(({ double t222938 = (1.0 + (0.4 * num(cold3_89741))); (t222938 + (0.5 * num(rich_89748))); }))}; invoke(t222935, NM(3322), SITE(139306), t222936, uint32_t(3)); }); });
} }
}
} else {
if (equal(get(i_89736, NM(9), SITE(139307)), TX(3476))) {
{ Value k_89750 = ({ const Value t222940 = self; ({ const Value t222941[] = {Value(5.0), Value((5.0 + (9.0 * n3_89738))), dt_89733}; invoke(t222940, NM(2687), SITE(139308), t222941, uint32_t(3)); }); });
for (; truthy(({ const double t222942 = num(k_89750); k_89750 = Value((t222942 - 1.0)); t222942; })); ) {
(void)({ const Value t222943 = self; ({ const Value t222944[] = {Value(4.0), ({ const Value t222945[] = {Value(1.2), Value(2.2)}; call(G.between3_3295, undefined, t222945, uint32_t(2)); }), Value((0.9 + (less(cold3_89741, Value(0.0), 1) ? 0.5 : 0.0)))}; invoke(t222943, NM(3322), SITE(139309), t222944, uint32_t(3)); }); });
} }
}
}
bool lift6_89742 = (less(get(self, NM(3299), SITE(139310)), Value(0.5), 1) && less(ped_89739, Value(0.12), 0)); bool shift_89743 = (less(get(t_89732, NM(2341), SITE(139311)), Value(0.0), 1) && !truthy(get(self, NM(3354), SITE(139312))));
(void)({ const bool t222946 = (less(ped_89739, Value(0.08), 0) && (n3_89738 > 0.55)); set(self, NM(459), Value(t222946), SITE(139313)); t222946; });
if (less(get(t_89732, NM(188), SITE(139314)), Value(0.0), 1)) {
(void)({ const double t222948 = ({ Value t222947 = get(self, NM(188), SITE(139315)); Jmax(num(t222947), num(get(t_89732, NM(188), SITE(139316)))); }); set(self, NM(188), Value(t222948), SITE(139317)); t222948; });
} else {
if (truthy(({ const Value t222952 = pops_89740; !truthy(t222952) ? t222952 : ({ const Value t222951 = ({ const Value t222950 = get(self, NM(459), SITE(139318)); !truthy(t222950) ? t222950 : Value(({ Value t222949 = call(G.rnd2_3293, undefined, nullptr, uint32_t(0)); less(t222949, Value(((num(dt_89733) * 7.0) * num(pops_89740))), 0); })); }); truthy(t222951) ? t222951 : Value(((shift_89743 && (n3_89738 > 0.7)) && less(call(G.rnd2_3293, undefined, nullptr, uint32_t(0)), Value(0.6), 0))); }); }))) {
{
(void)({ const Value t222954 = ({ const Value t222953[] = {Value(0.4), Value(1.0)}; call(G.between3_3295, undefined, t222953, uint32_t(2)); }); set(self, NM(188), t222954, SITE(139319)); t222954; });
if (less(get(self, NM(188), SITE(139320)), Value(0.7), 1)) {
(void)({ const Value t222955 = self; ({ const Value t222956[] = {Value(4.0), Value(0.7), Value(0.7)}; invoke(t222955, NM(3322), SITE(139321), t222956, uint32_t(3)); }); });
}
}
}
}
if ((((lift6_89742 && equal(get(i_89736, NM(1971), SITE(139322)), TX(2625))) && less(get(t_89732, NM(1863), SITE(139323)), Value(0.35), 1)) && !truthy(get(i_89736, NM(1972), SITE(139324))))) {
{ double k_89751 = 0.0;
for (; (k_89751 < 4.0); (k_89751 = (k_89751 + 1.0))) {
(void)({ const Value t222958 = self; ({ const Value t222959[] = {Value(7.0), ({ Value t222960 = get(self, NM(304), SITE(139325)); add(t222960, (less(get(get(self, NM(110), SITE(139329)), NM(1865), SITE(139330)), Value(1.0), 1) ? Value((num(get(g_89735, NM(512), SITE(139326))) - 0.5)) : get(get(self, NM(110), SITE(139327)), NM(1865), SITE(139328)))); }), Value(0.5), ({ double t222961 = (num(v_89734) - 1.0); add(Value(t222961), call(G.bi_3294, undefined, nullptr, uint32_t(0))); }), add(Value(0.8), call(G.rnd2_3293, undefined, nullptr, uint32_t(0))), Value(0.5), Value(1.6)}; invoke(t222958, NM(775), SITE(139331), t222959, uint32_t(7)); }); });
} }
}
(void)({ const double t222963 = Jmax(num(ped_89739), ({ Value t222962 = get(self, NM(3299), SITE(139332)); (num(t222962) - (num(dt_89733) * 6.0)); })); set(self, NM(3299), Value(t222963), SITE(139333)); t222963; });
(void)({ const bool t222964 = less(get(t_89732, NM(2341), SITE(139334)), Value(0.0), 1); set(self, NM(3354), Value(t222964), SITE(139335)); t222964; });
if (less(get(self, NM(3306), SITE(139336)), Value(0.0), 1)) {
{
(void)({ const Value t222965 = self; const Value t222967 = get(t222965, NM(3306), SITE(139337)); const double t222968 = (num(t222967) - (num(dt_89733) * 0.9)); set(t222965, NM(3306), Value(t222968), SITE(139338)); t222968; });
if ((less(get(self, NM(3306), SITE(139339)), Value(0.72), 1) || (less(get(self, NM(3306), SITE(139340)), Value(0.2), 1) && less(get(self, NM(3306), SITE(139341)), Value(0.42), 0)))) {
{ Value k_89752 = ({ const Value t222970 = self; ({ const Value t222971[] = {Value(6.0), Value(60.0), dt_89733}; invoke(t222970, NM(2687), SITE(139342), t222971, uint32_t(3)); }); });
for (; truthy(({ const double t222972 = num(k_89752); k_89752 = Value((t222972 - 1.0)); t222972; })); ) {
(void)({ const Value t222973 = self; ({ const Value t222974[] = {Value(1.0), ({ Value t222975 = get(self, NM(304), SITE(139343)); add(t222975, Value((equal(get(self, NM(9), SITE(139346)), TX(1217)) ? (num(get(self, NM(1100), SITE(139344))) * 0.6) : (num(get(g_89735, NM(336), SITE(139345))) - 0.6)))); }), Value((num(get(g_89735, NM(407), SITE(139347))) * 0.72)), Value(({ double t222976 = (num(v_89734) - 1.5); (t222976 + (num(call(G.bi_3294, undefined, nullptr, uint32_t(0))) * 0.6)); })), ({ const Value t222977[] = {Value(6.0), Value(9.0)}; call(G.between3_3295, undefined, t222977, uint32_t(2)); }), Value(0.75), Value(0.65)}; invoke(t222973, NM(775), SITE(139348), t222974, uint32_t(7)); }); });
} }
}
}
}
return undefined;
}
// down 136654
Value w15530(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(self, NM(2232), SITE(141799)))) {
{
(void)({ const Value t225659 = get(self, NM(2232), SITE(141800)); invoke(t225659, NM(2330), SITE(141801), nullptr, uint32_t(0)); });
(void)({ const Value t225660 = null; set(self, NM(2232), t225660, SITE(141802)); t225660; });
}
}
if (truthy(get(self, NM(459), SITE(141803)))) {
{
(void)({ const Value t225661 = TX(26); set(get(get(self, NM(459), SITE(141804)), NM(46), SITE(141805)), NM(3385), t225661, SITE(141806)); t225661; });
(void)({ const Value t225662 = null; set(self, NM(459), t225662, SITE(141807)); t225662; });
}
}
return undefined;
}
// use 137331
Value w15621(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value id_91126 = c[0]; 
if (!truthy(({ const Value t226817 = get(G.D7_4148, NM(73), SITE(143001)); ({ const Value t226818[] = {Value(function(w15622, "", 1, {id_91126}, 2))}; invoke(t226817, NM(8), SITE(143002), t226818, uint32_t(1)); }); }))) {
return Value(false);
}
(void)({ const Value t226819 = id_91126; set(G.D7_4148, NM(921), t226819, SITE(143003)); t226819; });
(void)({ Value t226822 = get(self, NM(921), SITE(143006)); ({ const Value t226821 = ({ const Value t226820 = global(NM(491), SITE(143004)); invoke(t226820, NM(921), SITE(143005), nullptr, uint32_t(0)); }); set(t226822, NM(6), t226821, SITE(143007)); t226821; }); });
return ({ const Value t226823 = self; invoke(t226823, NM(54), SITE(143008), nullptr, uint32_t(0)); });
}
// wetShare 137830
Value w15689(const Call& c) { Globals& G = *now_; (void)c;     Value v_91302 = c[0]; Value h4_91303 = c[1]; 
double mm_91304 = Jmin(60.0, num(h4_91303)); double vf_91305 = (22.2 * Jpow((Jmax(mm_91304, 0.3) / 7.0), (-0.259))); double swim2_91306 = ({ Value t227424 = ({ const Value t227422[] = {Value(mm_91304), Value(0.6), Value(1.8)}; call(G.ease_28, undefined, t227422, uint32_t(3)); }); (num(t227424) * num(({ const Value t227423[] = {v_91302, Value((0.66 * vf_91305)), Value((1.21 * vf_91305))}; call(G.ease_28, undefined, t227423, uint32_t(3)); }))); });
return Value((((1.0 - (((0.35 * Jmin(1.0, mm_91304)) * Jmin(num(v_91302), 36.0)) / 36.0)) * (1.0 - ({ double t227426 = (0.09 * num(({ const Value t227425[] = {Value(mm_91304), Value(1.0), Value(2.5)}; call(G.ease_28, undefined, t227425, uint32_t(3)); }))); (t227426 * Jmin(1.0, (num(v_91302) / 14.0))); }))) * (1.0 - (0.9 * swim2_91306))));
}
// function 139179
Value w15902(const Call& c) { Globals& G = *now_; (void)c;     Value e_91770 = c[0]; 
return Value((({ Value t229669 = ({ Value t229666 = ({ const Value t229664[] = {e_91770, TX(1888)}; call(G.at12_4200, undefined, t229664, uint32_t(2)); }); add(t229666, Value((0.5 * num(({ const Value t229665[] = {e_91770, TX(13812), TX(13814), TX(13816), TX(13810)}; call(G.at12_4200, undefined, t229665, uint32_t(5)); }))))); }); (num(t229669) * num(({ Value t229668 = ({ Value t229667 = get(e_91770, NM(231), SITE(145492)); add(t229667, get(e_91770, NM(3535), SITE(145493))); }); add(t229668, get(e_91770, NM(3534), SITE(145494))); }))); }) * 0.6));
}
// function 139194
Value w15916(const Call& c) { (void)c;     Value e_91784 = c[0]; 
return Value(({ Value t229749 = ({ const Value t229745 = e_91784; ({ const Value t229746[] = {TX(7879)}; invoke(t229745, NM(6), SITE(145531), t229746, uint32_t(1)); }); }); (num(t229749) * ({ double t229748 = ({ double t229747 = (num(get(e_91784, NM(3534), SITE(145532))) * 1.6); (t229747 + (0.2 * num(get(e_91784, NM(231), SITE(145533))))); }); (t229748 + (0.4 * num(get(e_91784, NM(3535), SITE(145534))))); })); }));
}
// function 139215
Value w15934(const Call& c) { Globals& G = *now_; (void)c;     Value e_91802 = c[0]; 
return Value(({ double t229891 = (({ double t229890 = (truthy(({ const Value t229888 = ({ const Value t229885 = e_91802; ({ const Value t229886[] = {TX(1836)}; invoke(t229885, NM(6), SITE(145598), t229886, uint32_t(1)); }); }); truthy(t229888) ? t229888 : ({ const Value t229887[] = {e_91802, TX(1892), TX(1893), TX(13790), TX(13791)}; call(G.at12_4200, undefined, t229887, uint32_t(5)); }); })) ? 1.0 : 0.0); (t229890 * num(({ const Value t229889[] = {e_91802, Value(1.8), Value(4.0)}; call(G.airy_4205, undefined, t229889, uint32_t(3)); }))); }) * 0.7); (t229891 * double(less(get(e_91802, NM(167), SITE(145599)), Value(2000.0), 0))); }));
}
// function 139246
Value w15964(const Call& c) { Globals& G = *now_; (void)c;     Value e_91832 = c[0]; 
return Value(({ double t230170 = ({ double t230169 = ({ double t230167 = (truthy(({ const Value t230164[] = {e_91832, TX(13795), TX(13842)}; call(G.at12_4200, undefined, t230164, uint32_t(3)); })) ? 0.0 : 1.0); (t230167 * num(({ const Value t230165 = e_91832; ({ const Value t230166[] = {Value(8.0), Value(16.0)}; invoke(t230165, NM(357), SITE(145709), t230166, uint32_t(2)); }); }))); }); (t230169 * (1.0 - num(({ const Value t230168[] = {get(e_91832, NM(245), SITE(145710)), Value(6.0), Value(9.0)}; call(G.up3_4198, undefined, t230168, uint32_t(3)); })))); }); (t230170 * ((equal(get(e_91832, NM(1849), SITE(145711)), Value(6.0)) || equal(get(e_91832, NM(1849), SITE(145712)), Value(0.0))) ? 0.3 : 0.16)); }));
}
// function 139276
Value w15992(const Call& c) { Globals& G = *now_; (void)c;     Value e_91860 = c[0]; 
return Value((({ double t230331 = ({ Value t230330 = ({ const Value t230328 = get(e_91860, NM(1600), SITE(145798)); truthy(t230328) ? t230328 : ({ const Value t230327[] = {e_91860, TX(2007), TX(6318)}; call(G.at12_4200, undefined, t230327, uint32_t(3)); }); }); (num(t230330) * num(({ const Value t230329[] = {get(e_91860, NM(245), SITE(145799)), Value(1.0), Value(4.0)}; call(G.up3_4198, undefined, t230329, uint32_t(3)); }))); }); (t230331 * double(less(get(e_91860, NM(84), SITE(145800)), Value((-2.0)), 1))); }) * 0.9));
}
// function 139310
Value w16017(const Call& c) { (void)c;     Value e_91888 = c[0]; 
return Value(1.0);
}
// up4 139334
Value w16033(const Call& c) { Globals& G = *now_; (void)c;     Value x_91906 = c[0]; Value a2_91907 = c[1]; Value b_91908 = c[2]; 
Value t_91909 = ({ const Value t230448[] = {Value(({ double t230449 = (num(x_91906) - num(a2_91907)); (t230449 / (num(b_91908) - num(a2_91907))); }))}; call(G.lim4_4219, undefined, t230448, uint32_t(1)); });
return Value(({ double t230450 = (num(t_91909) * num(t_91909)); (t230450 * (3.0 - (2.0 * num(t_91909)))); }));
}
// function 139377
Value w16035(const Call& c) { (void)c;     Value e_91911 = c[0]; 
return Value((({ double t230467 = ({ Value t230464 = ({ const Value t230460 = e_91911; ({ const Value t230461[] = {TX(1836), TX(1782), TX(40), TX(13787)}; invoke(t230460, NM(6), SITE(145855), t230461, uint32_t(4)); }); }); (num(t230464) * num(({ const Value t230462 = e_91911; ({ const Value t230463[] = {Value((-3.0)), Value(3.0)}; invoke(t230462, NM(357), SITE(145856), t230463, uint32_t(2)); }); }))); }); (t230467 * num(({ const Value t230465 = e_91911; ({ const Value t230466[] = {Value(60.0), Value(190.0)}; invoke(t230465, NM(374), SITE(145857), t230466, uint32_t(2)); }); }))); }) * 1.3));
}
// wave 139609
Value w16189(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_92075 = c.fn->held_()[0];  Value p_92091 = c[0]; 
return Value((0.12 + (0.88 * num(({ const Value t231650[] = {({ const Value t231651[] = {Value(77.0), Value(3.0), Value((num(get(S37_92075, NM(104), SITE(146546))) / num(p_92091)))}; call(G.noise_30, undefined, t231651, uint32_t(3)); }), Value((-0.35)), Value(0.25)}; call(G.up4_4220, undefined, t231650, uint32_t(3)); })))));
}
// step 139630
Value w16195(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_92104 = c[0]; Value dt_92105 = c[1]; 
(void)({ const Value t231672 = self; const Value t231674 = get(t231672, NM(104), SITE(146566)); const Value t231675 = add(t231674, dt_92105); set(t231672, NM(104), t231675, SITE(146567)); t231675; });
Value t_92106 = get(self, NM(104), SITE(146568));
(void)({ const Value t231679 = ({ const Value t231678 = get(o_92104, NM(1730), SITE(146569)); !t231678.none() ? t231678 : ({ Value t231677 = get(self, NM(1730), SITE(146570)); add(t231677, Value(((num(({ const Value t231676 = get(o_92104, NM(1798), SITE(146571)); truthy(t231676) ? t231676 : Value(0.0); })) / 3.6) * num(dt_92105)))); }); }); set(self, NM(1730), t231679, SITE(146572)); t231679; });
double kmh_92107 = std::fabs(num(({ const Value t231680 = get(o_92104, NM(1798), SITE(146573)); truthy(t231680) ? t231680 : Value(0.0); })));
(void)({ const Value t231681 = o_92104; set(self, NM(2758), t231681, SITE(146574)); t231681; });
Value room8_92108 = (equal(get(o_92104, NM(63), SITE(146580)), TX(1560)) ? ({ const Value t231688 = ({ Value t231683; t231683 = ({ const Value t231685 = ({ const Value t231684 = get(o_92104, NM(101), SITE(146575)); if (t231684.none()) goto L231682; get(t231684, NM(63), SITE(146576)); }); if (t231685.none()) goto L231682; const Value t231686 = get(t231685, NM(1814), SITE(146577)); if (t231686.none()) goto L231682; ({ const Value t231687[] = {get(o_92104, NM(101), SITE(146578)), get(self, NM(1730), SITE(146579))}; call(t231686, t231685, t231687, uint32_t(2)); }); }); L231682: t231683; }); truthy(t231688) ? t231688 : TX(26); }) : null);
if ((!truthy(get(o_92104, NM(63), SITE(146581))) || equal(room8_92108, TX(26)))) {
{
(void)({ const Value t231689 = Value(array()); set(self, NM(770), t231689, SITE(146582)); t231689; });
(void)({ const Value t231690 = get(self, NM(3538), SITE(146583)); invoke(t231690, NM(161), SITE(146584), nullptr, uint32_t(0)); });
(void)({ const Value t231691 = Value(array()); set(self, NM(3539), t231691, SITE(146585)); t231691; });
(void)({ const Value t231692 = ((kmh_92107 < 3.0) ? add(get(self, NM(502), SITE(146586)), dt_92105) : Value(0.0)); set(self, NM(502), t231692, SITE(146587)); t231692; });
if (truthy(get(o_92104, NM(63), SITE(146588)))) {
(void)({ const Value t231693 = self; ({ const Value t231694[] = {o_92104}; invoke(t231693, NM(3550), SITE(146589), t231694, uint32_t(1)); }); });
}
return undefined;
}
}
if (({ Value t231695 = get(self, NM(3551), SITE(146590)); !equal(t231695, get(o_92104, NM(63), SITE(146591))); })) {
{
if (truthy(get(self, NM(3551), SITE(146592)))) {
{
Value p_92111 = get(self, NM(1730), SITE(146593));
(void)({ const Value t231696 = self; invoke(t231696, NM(161), SITE(146594), nullptr, uint32_t(0)); });
(void)({ const Value t231697 = p_92111; set(self, NM(1730), t231697, SITE(146595)); t231697; });
}
}
(void)({ const Value t231698 = get(o_92104, NM(63), SITE(146596)); set(self, NM(3551), t231698, SITE(146597)); t231698; });
}
}
if ((((num(t_92106) - num(get(self, NM(70), SITE(146598)))) > 1.0) || !truthy(get(self, NM(599), SITE(146599))))) {
{
(void)({ const Value t231699 = t_92106; set(self, NM(70), t231699, SITE(146600)); t231699; });
(void)({ const Value t231700 = self; ({ const Value t231701[] = {o_92104}; invoke(t231700, NM(3552), SITE(146601), t231701, uint32_t(1)); }); });
(void)({ const Value t231704 = ({ const Value t231702 = self; ({ const Value t231703[] = {o_92104}; invoke(t231702, NM(2456), SITE(146602), t231703, uint32_t(1)); }); }); set(self, NM(599), t231704, SITE(146603)); t231704; });
(void)({ const Value t231705 = self; ({ const Value t231706[] = {Value(kmh_92107)}; invoke(t231705, NM(1017), SITE(146604), t231706, uint32_t(1)); }); });
(void)({ const Value t231707 = self; invoke(t231707, NM(435), SITE(146605), nullptr, uint32_t(0)); });
}
}
Value e_92109 = get(self, NM(599), SITE(146606));
(void)({ const double t231708 = kmh_92107; set(e_92109, NM(1798), Value(t231708), SITE(146607)); t231708; });
(void)({ const Value t231709 = self; const Value t231711 = get(t231709, NM(3531), SITE(146608)); const Value t231712 = add(t231711, Value(({ double t231716 = ({ Value t231714 = ({ const Value t231713 = get(o_92104, NM(3553), SITE(146609)); truthy(t231713) ? t231713 : Value(0.0); }); (num(t231714) - num(get(self, NM(3531), SITE(146610)))); }); (t231716 * num(({ const Value t231715[] = {Value((num(dt_92105) * 5.0))}; call(G.lim4_4219, undefined, t231715, uint32_t(1)); }))); }))); set(t231709, NM(3531), t231712, SITE(146611)); t231712; });
double open11_92110 = ((kmh_92107 > 45.0) ? 0.0 : (truthy(get(o_92104, NM(2273), SITE(146613))) ? (0.3 * num(({ const Value t231717[] = {Value((1.0 - (num(get(self, NM(3531), SITE(146612))) * 3.0)))}; call(G.lim4_4219, undefined, t231717, uint32_t(1)); }))) : 1.0));
(void)({ const Value t231718 = self; const Value t231720 = get(t231718, NM(777), SITE(146614)); const Value t231721 = add(t231720, Value(({ double t231723 = (open11_92110 - num(get(self, NM(777), SITE(146615)))); (t231723 * num(({ const Value t231722[] = {Value((num(dt_92105) * (less(Value(open11_92110), get(self, NM(777), SITE(146616)), 0) ? 2.5 : 0.075)))}; call(G.lim4_4219, undefined, t231722, uint32_t(1)); }))); }))); set(t231718, NM(777), t231721, SITE(146617)); t231721; });
(void)({ const Value t231724 = ((kmh_92107 < 3.0) ? add(get(self, NM(502), SITE(146618)), dt_92105) : Value(0.0)); set(self, NM(502), t231724, SITE(146619)); t231724; });
if ((less(get(self, NM(3531), SITE(146620)), Value(0.33), 1) && less(t_92106, ({ const Value t231725 = get(get(self, NM(1927), SITE(146621)), NM(3531), SITE(146622)); !t231725.none() ? t231725 : Value((-9.0)); }), 1))) {
{
(void)({ Value t231727 = get(self, NM(1927), SITE(146623)); ({ const Value t231726 = add(t_92106, Value(1.5)); set(t231727, NM(3531), t231726, SITE(146624)); t231726; }); });
(void)({ const Value t231728 = self; ({ const Value t231729[] = {Value(14.0), Value(34.0), Value(1.0)}; invoke(t231728, NM(935), SITE(146625), t231729, uint32_t(3)); }); });
if (less(({ const Value t231730 = self; invoke(t231730, NM(1251), SITE(146626), nullptr, uint32_t(0)); }), Value(0.22), 0)) {
(void)({ const Value t231731 = self; ({ const Value t231732[] = {Value(1.2), Value(0.7)}; invoke(t231731, NM(1585), SITE(146627), t231732, uint32_t(2)); }); });
}
}
}
if (truthy(({ const Value t231735 = ({ const Value t231733 = get(o_92104, NM(766), SITE(146628)); !truthy(t231733) ? t231733 : Value(!truthy(get(self, NM(3554), SITE(146629)))); }); !truthy(t231735) ? t231735 : Value(less(t_92106, ({ const Value t231734 = get(get(self, NM(1927), SITE(146630)), NM(766), SITE(146631)); !t231734.none() ? t231734 : Value((-9.0)); }), 1)); }))) {
{
(void)({ Value t231737 = get(self, NM(1927), SITE(146632)); ({ const Value t231736 = add(t_92106, Value(7.0)); set(t231737, NM(766), t231736, SITE(146633)); t231736; }); });
(void)({ const Value t231738 = self; ({ const Value t231739[] = {Value(8.0), Value(22.0), Value(1.0)}; invoke(t231738, NM(935), SITE(146634), t231739, uint32_t(3)); }); });
(void)({ const Value t231740 = self; ({ const Value t231741[] = {Value(0.9), Value(0.85)}; invoke(t231740, NM(1585), SITE(146635), t231741, uint32_t(2)); }); });
}
}
(void)({ const bool t231742 = !!truthy(get(o_92104, NM(766), SITE(146636))); set(self, NM(3554), Value(t231742), SITE(146637)); t231742; });
if (truthy(({ const Value t231744 = get(o_92104, NM(552), SITE(146638)); !truthy(t231744) ? t231744 : Value(less(t_92106, ({ const Value t231743 = get(get(self, NM(1927), SITE(146639)), NM(552), SITE(146640)); !t231743.none() ? t231743 : Value((-9.0)); }), 1)); }))) {
{
(void)({ Value t231746 = get(self, NM(1927), SITE(146641)); ({ const Value t231745 = add(t_92106, Value(75.0)); set(t231746, NM(552), t231745, SITE(146642)); t231745; }); });
(void)({ const Value t231747 = self; ({ const Value t231748[] = {Value(3.0), Value(0.9), Value(2.0)}; invoke(t231747, NM(1585), SITE(146643), t231748, uint32_t(3)); }); });
}
}
(void)({ const Value t231749 = self; ({ const Value t231750[] = {o_92104, dt_92105}; invoke(t231749, NM(3555), SITE(146644), t231750, uint32_t(2)); }); });
(void)({ const Value t231751 = self; ({ const Value t231752[] = {o_92104}; invoke(t231751, NM(1949), SITE(146645), t231752, uint32_t(1)); }); });
(void)({ const Value t231753 = self; ({ const Value t231754[] = {o_92104}; invoke(t231753, NM(1295), SITE(146646), t231754, uint32_t(1)); }); });
(void)({ const Value t231755 = self; ({ const Value t231756[] = {o_92104, dt_92105}; invoke(t231755, NM(3177), SITE(146647), t231756, uint32_t(2)); }); });
(void)({ const Value t231757 = self; ({ const Value t231758[] = {o_92104}; invoke(t231757, NM(3556), SITE(146648), t231758, uint32_t(1)); }); });
{ Value i_92112 = lengthOf(get(self, NM(1896), SITE(146649)), SITE(146650));
for (; truthy(({ const double t231760 = num(i_92112); i_92112 = Value((t231760 - 1.0)); t231760; })); ) {
if (less(get(({ Value t231761 = get(self, NM(1896), SITE(146651)); element(t231761, i_92112); }), NM(6), SITE(146652)), t_92106, 2)) {
(void)({ const Value t231764 = element(({ const Value t231762 = get(self, NM(1896), SITE(146653)); ({ const Value t231763[] = {i_92112, Value(1.0)}; invoke(t231762, NM(292), SITE(146654), t231763, uint32_t(2)); }); }), 0.0); invoke(t231764, NM(904), SITE(146655), nullptr, uint32_t(0)); });
}
} }
if (less(t_92106, get(self, NM(3217), SITE(146656)), 1)) {
{
(void)({ const Value t231765 = add(t_92106, get(self, NM(438), SITE(146657))); set(self, NM(3217), t231765, SITE(146658)); t231765; });
(void)({ const Value t231768 = add(t_92106, Value((less(get(e_92109, NM(300), SITE(146661)), Value(0.5), 1) ? (6.0 + (9.0 * num(({ const Value t231766 = self; invoke(t231766, NM(1251), SITE(146659), nullptr, uint32_t(0)); })))) : (4.0 + (5.0 * num(({ const Value t231767 = self; invoke(t231767, NM(1251), SITE(146660), nullptr, uint32_t(0)); }))))))); set(self, NM(2052), t231768, SITE(146662)); t231768; });
(void)({ const double t231771 = ({ double t231770 = ((num(get(self, NM(2052), SITE(146663))) - num(t_92106)) + 28.0); (t231770 + (45.0 * num(({ const Value t231769 = self; invoke(t231769, NM(1251), SITE(146664), nullptr, uint32_t(0)); })))); }); set(self, NM(438), Value(t231771), SITE(146665)); t231771; });
}
}
if (((kmh_92107 < 62.0) && !truthy(get(e_92109, NM(432), SITE(146666))))) {
{
for (Walk t231772(get(self, NM(770), SITE(146667))); t231772.next();) { Value r_92113 = t231772.now();
if (less(t_92106, get(r_92113, NM(474), SITE(146668)), 3)) {
(void)({ const Value t231773 = self; ({ const Value t231774[] = {r_92113}; invoke(t231773, NM(280), SITE(146669), t231774, uint32_t(1)); }); });
}
}
}
}
(void)({ const Value t231775 = self; ({ const Value t231776[] = {Value(kmh_92107)}; invoke(t231775, NM(3557), SITE(146670), t231776, uint32_t(1)); }); });
for (Walk t231777(get(self, NM(770), SITE(146671))); t231777.next();) { Value r_92114 = t231777.now();
(void)({ const Value t231778 = r_92114; const Value t231780 = get(t231778, NM(0), SITE(146672)); const Value t231781 = add(t231780, Value((num(get(r_92114, NM(2458), SITE(146673))) * num(dt_92105)))); set(t231778, NM(0), t231781, SITE(146674)); t231781; });
}
return undefined;
}
// cast 139726
Value w16200(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kmh_92128 = c[0]; 
Value e_92129 = get(self, NM(599), SITE(146718)); Value t_92130 = get(self, NM(104), SITE(146719)); Value far6_92131 = Value(function(w16201, "far6", 1, {self}, 2));
(void)({ const Value t231828 = ({ const Value t231826 = get(self, NM(770), SITE(146720)); ({ const Value t231827[] = {Value(function(w16202, "", 1, {far6_92131, t_92130, self}, 2))}; invoke(t231826, NM(4), SITE(146721), t231827, uint32_t(1)); }); }); set(self, NM(770), t231828, SITE(146722)); t231828; });
double rich_92132 = (less(get(e_92129, NM(83), SITE(146726)), Value(0.25), 1) ? 2.0 : (less(get(e_92129, NM(300), SITE(146725)), Value(0.5), 1) ? 3.0 : ((less(get(e_92129, NM(3534), SITE(146723)), Value(0.5), 1) || less(get(e_92129, NM(3535), SITE(146724)), Value(0.5), 1)) ? 6.0 : 4.0))); double want_92133 = Jround(({ double t231837 = ({ double t231836 = (rich_92132 * (truthy(({ const Value t231834 = ({ const Value t231833 = ({ const Value t231832 = ({ const Value t231831 = ({ const Value t231829 = e_92129; ({ const Value t231830[] = {Value(70.0), Value(200.0)}; invoke(t231829, NM(374), SITE(146727), t231830, uint32_t(2)); }); }); truthy(t231831) ? t231831 : Value(equal(get(e_92129, NM(63), SITE(146728)), TX(41))); }); truthy(t231832) ? t231832 : Value(equal(get(e_92129, NM(63), SITE(146729)), TX(2388))); }); truthy(t231833) ? t231833 : Value(equal(get(e_92129, NM(63), SITE(146730)), TX(644))); }); truthy(t231834) ? t231834 : Value(equal(get(e_92129, NM(63), SITE(146731)), TX(10))); })) ? 1.25 : 0.9)); (t231836 * (truthy(({ const Value t231835 = get(e_92129, NM(2967), SITE(146732)); !truthy(t231835) ? t231835 : Value(less(get(e_92129, NM(84), SITE(146733)), Value(26.0), 1)); })) ? 0.7 : 1.0)); }); (t231837 * (1.0 - (0.65 * num(get(e_92129, NM(519), SITE(146734)))))); }));
(void)({ const double t231838 = want_92133; set(self, NM(2264), Value(t231838), SITE(146735)); t231838; });
if (((less(lengthOf(get(self, NM(770), SITE(146736)), SITE(146737)), Value(want_92133), 3) || less(t_92130, get(self, NM(474), SITE(146738)), 0)) || less(kmh_92128, Value(62.0), 1))) {
return undefined;
}
Value W8_92134 = Value(array());
Value sum5_92135 = Value(0.0);
Value busy3_92136 = ({ const bool t231841 = less(t_92130, get(self, NM(3543), SITE(146739)), 0); t231841 ? Value(t231841) : ({ const Value t231839 = get(self, NM(770), SITE(146740)); ({ const Value t231840[] = {Value(function(w16203, "", 1, {}, 2))}; invoke(t231839, NM(8), SITE(146741), t231840, uint32_t(1)); }); }); });
for (Keys t231842(G.VOX_4226); t231842.next();) { Value v_92141 = t231842.now();
{
Value V3_92142 = element(G.VOX_4226, v_92141);
if (truthy(({ const Value t231844 = get(element(V3_92142, 7.0), NM(3556), SITE(146742)); truthy(t231844) ? t231844 : ({ const Value t231843 = get(element(V3_92142, 7.0), NM(1864), SITE(146743)); !truthy(t231843) ? t231843 : busy3_92136; }); }))) {
continue;
}
Value n3_92143 = lengthOf(({ const Value t231845 = get(self, NM(770), SITE(146744)); ({ const Value t231846[] = {Value(function(w16204, "", 1, {v_92141}, 2))}; invoke(t231845, NM(4), SITE(146745), t231846, uint32_t(1)); }); }), SITE(146746));
if (less(n3_92143, ({ const Value t231847 = get(element(V3_92142, 7.0), NM(943), SITE(146747)); !t231847.none() ? t231847 : Value(2.0); }), 3)) {
continue;
}
Value w_92144 = ({ const Value t231848 = self; ({ const Value t231849[] = {v_92141}; invoke(t231848, NM(1836), SITE(146748), t231849, uint32_t(1)); }); });
if (!truthy(w_92144)) {
continue;
}
double ago_92145 = (num(t_92130) - num(({ const Value t231852 = ({ const Value t231850 = get(self, NM(37), SITE(146749)); ({ const Value t231851[] = {v_92141}; invoke(t231850, NM(159), SITE(146750), t231851, uint32_t(1)); }); }); !t231852.none() ? t231852 : Value((-1000000000.0)); })));
if (truthy(({ const Value t231855 = ({ const Value t231853 = get(element(V3_92142, 7.0), NM(1414), SITE(146751)); !truthy(t231853) ? t231853 : Value(less(Value(ago_92145), get(element(V3_92142, 7.0), NM(1414), SITE(146752)), 0)); }); truthy(t231855) ? t231855 : ({ const Value t231854 = get(element(V3_92142, 7.0), NM(1414), SITE(146753)); !truthy(t231854) ? t231854 : Value(less(t_92130, Value(25.0), 0)); }); }))) {
continue;
}
(void)(w_92144 = Value(({ Value t231857 = w_92144; (num(t231857) * (0.06 + (0.94 * num(({ const Value t231856[] = {Value((ago_92145 / 260.0))}; call(G.lim4_4219, undefined, t231856, uint32_t(1)); }))))); })));
(void)(w_92144 = Value(({ Value t231858 = w_92144; (num(t231858) * (truthy(n3_92143) ? (truthy(get(element(V3_92142, 7.0), NM(3560), SITE(146754))) ? 0.55 : 0.25) : 1.0)); })));
(void)({ const Value t231859 = W8_92134; ({ const Value t231860[] = {listed({v_92141, w_92144})}; invoke(t231859, NM(5), SITE(146755), t231860, uint32_t(1)); }); });
(void)(sum5_92135 = ({ Value t231861 = sum5_92135; add(t231861, w_92144); }));
}
}
(void)({ const Value t231863 = add(t_92130, Value((less(lengthOf(get(self, NM(770), SITE(146757)), SITE(146758)), Value(2.0), 0) ? 1.5 : (3.0 + (7.0 * num(({ const Value t231862 = self; invoke(t231862, NM(1251), SITE(146756), nullptr, uint32_t(0)); }))))))); set(self, NM(474), t231863, SITE(146759)); t231863; });
if (less(sum5_92135, Value(0.05), 0)) {
return undefined;
}
if (truthy(({ const bool t231866 = ({ Value t231865 = ({ const Value t231864 = self; invoke(t231864, NM(1251), SITE(146760), nullptr, uint32_t(0)); }); less(t231865, Value((num(sum5_92135) * 1.6)), 1); }); !t231866 ? Value(t231866) : lengthOf(get(self, NM(770), SITE(146761)), SITE(146762)); }))) {
return undefined;
}
double q2_92137 = ({ Value t231868 = ({ const Value t231867 = self; invoke(t231867, NM(1251), SITE(146763), nullptr, uint32_t(0)); }); (num(t231868) * num(sum5_92135)); });
for (Walk t231869(W8_92134); t231869.next();) { const Value t231870 = listOf(t231869.now()); Value v_92147 = element(t231870, 0.0); Value w_92148 = element(t231870, 1.0);
if (((q2_92137 = (q2_92137 - num(w_92148))) <= 0.0)) {
{
(void)({ const Value t231871 = self; ({ const Value t231872[] = {v_92147}; invoke(t231871, NM(42), SITE(146764), t231872, uint32_t(1)); }); });
break;
}
}
}
return undefined;
}
// join 139758
Value w16205(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_92149 = c[0]; Value t231881 = c[1]; if (t231881.undef()) t231881 = null; Value wait_92150 = t231881; 
Value V3_92151 = element(G.VOX_4226, v_92149); Value m3_92152 = element(V3_92151, 7.0); const Value t231882 = listOf(element(V3_92151, 2.0)); Value a2_92153 = element(t231882, 0.0); Value b_92154 = element(t231882, 1.0); Value spot6_92155 = ({ const Value t231887 = get(m3_92152, NM(807), SITE(146779)); !truthy(t231887) ? t231887 : ({ Value t231884; t231884 = element(({ const Value t231885 = get(self, NM(434), SITE(146780)); if (t231885.none()) goto L231883; ({ const Value t231886[] = {Value(function(w16206, "", 1, {m3_92152, b_92154, self}, 2))}; invoke(t231885, NM(4), SITE(146781), t231886, uint32_t(1)); }); }), 0.0); L231883: t231884; }); }); Value home2_92156 = ({ const Value t231890 = get(m3_92152, NM(426), SITE(146782)); !truthy(t231890) ? t231890 : ({ const Value t231888 = get(self, NM(62), SITE(146783)); ({ const Value t231889[] = {Value(function(w16207, "", 1, {b_92154, self}, 2))}; invoke(t231888, NM(4), SITE(146784), t231889, uint32_t(1)); }); }); }); Value at14_92157 = (truthy(({ Value t231894; t231894 = ({ const Value t231895 = home2_92156; if (t231895.none()) goto L231893; lengthOf(t231895, SITE(146787)); }); L231893: t231894; })) ? element(home2_92156, double(i32(({ Value t231892 = ({ const Value t231891 = self; invoke(t231891, NM(1251), SITE(146785), nullptr, uint32_t(0)); }); (num(t231892) * num(lengthOf(home2_92156, SITE(146786)))); })) | i32(0.0))) : null); Value all6_92158 = ({ const Value t231896 = self; ({ const Value t231897[] = {v_92149}; invoke(t231896, NM(3558), SITE(146788), t231897, uint32_t(1)); }); }); Value who4_92159 = (truthy(get(m3_92152, NM(891), SITE(146792))) ? ({ const Value t231902 = ({ Arr* t231898 = array(1); spread(t231898, ({ const Value t231899[] = {({ const Value t231900 = all6_92158; ({ const Value t231901[] = {Value(function(w16208, "", 1, {}, 2))}; invoke(t231900, NM(41), SITE(146789), t231901, uint32_t(1)); }); })}; construct(global(NM(433), SITE(146790)), t231899, uint32_t(1)); })); Value{t231898}; }); ({ const Value t231903[] = {Value(function(w16209, "", 1, {self}, 2))}; invoke(t231902, NM(4), SITE(146791), t231903, uint32_t(1)); }); }) : Value(array()));
if (truthy(get(m3_92152, NM(1864), SITE(146793)))) {
(void)({ const Value t231906 = ({ Value t231905 = add(get(self, NM(104), SITE(146794)), Value(150.0)); add(t231905, Value((150.0 * num(({ const Value t231904 = self; invoke(t231904, NM(1251), SITE(146795), nullptr, uint32_t(0)); }))))); }); set(self, NM(3543), t231906, SITE(146796)); t231906; });
}
Value z_92160 = undefined; Value x_92161 = undefined; double vx_92162 = 0.0;
if (truthy(spot6_92155)) {
{
(void)(z_92160 = Value(({ double t231907 = (num(a2_92153) * 0.6); Jmax(t231907, num(get(spot6_92155, NM(88), SITE(146797)))); })));
(void)(x_92161 = get(spot6_92155, NM(64), SITE(146798)));
}
} else {
if (truthy(at14_92157)) {
{
(void)(z_92160 = Value(({ double t231910 = (num(a2_92153) * 0.6); Jmax(t231910, num(({ Value t231909 = get(at14_92157, NM(88), SITE(146799)); add(t231909, Value((120.0 * (num(({ const Value t231908 = self; invoke(t231908, NM(1251), SITE(146800), nullptr, uint32_t(0)); })) - 0.5)))); }))); })));
(void)(x_92161 = ({ Value t231912 = get(at14_92157, NM(64), SITE(146801)); add(t231912, Value((340.0 * (num(({ const Value t231911 = self; invoke(t231911, NM(1251), SITE(146802), nullptr, uint32_t(0)); })) - 0.5)))); }));
}
} else {
{
(void)(z_92160 = Value((num(a2_92153) * ({ double t231914 = (num(b_92154) / num(a2_92153)); Jpow(t231914, num(({ const Value t231913 = self; invoke(t231913, NM(1251), SITE(146803), nullptr, uint32_t(0)); }))); }))));
(void)(x_92161 = ({ Value t231921 = ({ Value t231917 = get(self, NM(1730), SITE(146804)); add(t231917, Value(({ Value t231916 = z_92160; (num(t231916) * ((2.2 * num(({ const Value t231915 = self; invoke(t231915, NM(1251), SITE(146805), nullptr, uint32_t(0)); }))) - 1.1)); }))); }); add(t231921, Value(({ double t231920 = Jmin(400.0, (num(({ const Value t231918 = get(get(self, NM(599), SITE(146806)), NM(1798), SITE(146807)); truthy(t231918) ? t231918 : Value(0.0); })) * 8.0)); (t231920 * num(({ const Value t231919 = self; invoke(t231919, NM(1251), SITE(146808), nullptr, uint32_t(0)); }))); }))); }));
}
}
}
if (truthy(get(m3_92152, NM(922), SITE(146809)))) {
{
(void)(vx_92162 = ({ Value t231925 = ({ const Value t231922 = self; ({ const Value t231923[] = {get(m3_92152, NM(922), SITE(146810))}; invoke(t231922, NM(1361), SITE(146811), t231923, uint32_t(1)); }); }); (num(t231925) * (less(({ const Value t231924 = self; invoke(t231924, NM(1251), SITE(146812), nullptr, uint32_t(0)); }), Value(0.5), 0) ? 1.0 : (-1.0))); }));
(void)(x_92161 = Value(({ Value t231929 = get(self, NM(1730), SITE(146813)); (num(t231929) - ({ double t231928 = ({ double t231926 = Jsign(vx_92162); (t231926 * num(z_92160)); }); (t231928 * (1.1 + (0.5 * num(({ const Value t231927 = self; invoke(t231927, NM(1251), SITE(146814), nullptr, uint32_t(0)); }))))); })); })));
}
}
Value sd_92163 = ({ const Value t231930 = self; invoke(t231930, NM(1251), SITE(146815), nullptr, uint32_t(0)); }); Value t_92164 = get(self, NM(104), SITE(146816)); Value r_92165 = made(SHAPE(2217), {v_92149, V3_92151, x_92161, z_92160, ({ const Value t231931 = get(m3_92152, NM(167), SITE(146817)); truthy(t231931) ? t231931 : Value(0.0); }), Value(vx_92162), Value((1.0 + ({ double t231933 = (equal(v_92149, TX(13850)) ? 0.1 : (truthy(({ const bool t231932 = equal(v_92149, TX(1029)); t231932 ? Value(t231932) : get(m3_92152, NM(891), SITE(146818)); })) ? 0.05 : 0.035)); (t231933 * ((2.0 * num(sd_92163)) - 1.0)); }))), (truthy(lengthOf(who4_92159, SITE(146821))) ? element(who4_92159, double(i32(({ Value t231935 = ({ const Value t231934 = self; invoke(t231934, NM(1251), SITE(146819), nullptr, uint32_t(0)); }); (num(t231935) * num(lengthOf(who4_92159, SITE(146820)))); })) | i32(0.0))) : null), Value(0.0), add(t_92164, Value((truthy(({ const Value t231937 = get(m3_92152, NM(922), SITE(146823)); !truthy(t231937) ? t231937 : Value((std::fabs(vx_92162) > 5.0)); })) ? 45.0 : (110.0 + (260.0 * num(({ const Value t231936 = self; invoke(t231936, NM(1251), SITE(146822), nullptr, uint32_t(0)); }))))))), add(t_92164, ({ const Value t231944 = wait_92150; !t231944.none() ? t231944 : Value(({ double t231943 = (less(lengthOf(get(self, NM(770), SITE(146826)), SITE(146827)), Value(2.0), 0) ? (1.0 + (6.0 * num(({ const Value t231938 = self; invoke(t231938, NM(1251), SITE(146824), nullptr, uint32_t(0)); })))) : (3.0 + (14.0 * num(({ const Value t231939 = self; invoke(t231939, NM(1251), SITE(146825), nullptr, uint32_t(0)); }))))); (t231943 + ({ Value t231942 = ({ const Value t231940 = get(m3_92152, NM(3559), SITE(146828)); truthy(t231940) ? t231940 : Value(0.0); }); (num(t231942) * (less(get(self, NM(502), SITE(146830)), Value(20.0), 0) ? (6.0 + (12.0 * num(({ const Value t231941 = self; invoke(t231941, NM(1251), SITE(146829), nullptr, uint32_t(0)); })))) : 0.0)); })); })); }))});
if (truthy(({ const Value t231945 = get(m3_92152, NM(3559), SITE(146831)); !truthy(t231945) ? t231945 : Value(less(get(self, NM(2701), SITE(146832)), t_92164, 1)); }))) {
(void)({ const double t231949 = ({ Value t231948 = get(r_92165, NM(474), SITE(146833)); Jmax(num(t231948), num(({ Value t231947 = get(self, NM(2701), SITE(146834)); add(t231947, Value((12.0 * num(({ const Value t231946 = self; invoke(t231946, NM(1251), SITE(146835), nullptr, uint32_t(0)); }))))); }))); }); set(r_92165, NM(474), Value(t231949), SITE(146836)); t231949; });
}
(void)({ const Value t231950 = get(self, NM(770), SITE(146837)); ({ const Value t231951[] = {r_92165}; invoke(t231950, NM(5), SITE(146838), t231951, uint32_t(1)); }); });
(void)({ Value t231953; t231953 = ({ const Value t231954 = get(self, NM(94), SITE(146839)); const Value t231955 = get(t231954, NM(488), SITE(146840)); if (t231955.none()) goto L231952; ({ const Value t231956[] = {(truthy(get(r_92165, NM(891), SITE(146842))) ? ({ const Value t231957 = all6_92158; ({ const Value t231958[] = {Value(function(w16211, "", 1, {r_92165}, 2))}; invoke(t231957, NM(4), SITE(146841), t231958, uint32_t(1)); }); }) : all6_92158)}; call(t231955, t231954, t231956, uint32_t(1)); }); }); L231952: t231953; });
(void)({ Value t231960; t231960 = ({ const Value t231961 = self; const Value t231962 = get(t231961, NM(1862), SITE(146843)); if (t231962.none()) goto L231959; ({ const Value t231963[] = {made(SHAPE(2218), {t_92164, v_92149, Value(({ Value t231964 = x_92161; (num(t231964) - num(get(self, NM(1730), SITE(146844)))); })), z_92160})}; call(t231962, t231961, t231963, uint32_t(1)); }); }); L231959: t231960; });
return r_92165;
}
// function 140102
Value w16249(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    const Value t232589 = listOf(c[0]); Value k_92342 = element(t232589, 0.0); 
return lengthOf(({ const Value t232590 = self; ({ const Value t232591[] = {k_92342}; invoke(t232590, NM(3564), SITE(147449), t232591, uint32_t(1)); }); }), SITE(147450));
}
// make6 141168
Value f16363(double sec7_92811, Value f3_92812, Value c2_92790) { 
double n3_92813 = double(i32((num(get(c2_92790, NM(3617), SITE(149048))) * sec7_92811)) | i32(0.0)); double h4_92814 = double(i32((num(get(c2_92790, NM(3617), SITE(149049))) * 0.4)) | i32(0.0)); Value b_92815 = ({ const Value t234256 = c2_92790; ({ const Value t234257[] = {Value(2.0), Value(n3_92813), get(c2_92790, NM(3617), SITE(149050))}; invoke(t234256, NM(3618), SITE(149051), t234257, uint32_t(3)); }); });
{ double ch2_92817 = 0.0;
for (; (ch2_92817 < 2.0); (ch2_92817 = (ch2_92817 + 1.0))) {
{
Value x_92818 = ({ const Value t234259 = b_92815; ({ const Value t234260[] = {Value(ch2_92817)}; invoke(t234259, NM(3619), SITE(149052), t234260, uint32_t(1)); }); });
(void)({ const Value t234261[] = {x_92818, Value(n3_92813)}; call(f3_92812, undefined, t234261, uint32_t(2)); });
{ double i_92819 = 0.0;
for (; (i_92819 < h4_92814); (i_92819 = (i_92819 + 1.0))) {
{
double w_92820 = (i_92819 / h4_92814);
(void)({ double t234265 = i_92819; ({ const double t234264 = ({ double t234263 = (num(element(x_92818, i_92819)) * std::sqrt(w_92820)); (t234263 + (num(element(x_92818, ((n3_92813 - h4_92814) + i_92819))) * std::sqrt((1.0 - w_92820)))); }); put(x_92818, Value(t234265), Value(t234264)); t234264; }); });
}
} }
}
} }
Value s2_92816 = ({ const Value t234266 = c2_92790; invoke(t234266, NM(3519), SITE(149053), nullptr, uint32_t(0)); });
(void)({ const Value t234267 = b_92815; set(s2_92816, NM(1644), t234267, SITE(149054)); t234267; });
(void)({ const bool t234268 = true; set(s2_92816, NM(919), Value(t234268), SITE(149055)); t234268; });
(void)({ const double t234269 = (sec7_92811 - 0.4); set(s2_92816, NM(3529), Value(t234269), SITE(149056)); t234269; });
(void)({ const Value t234270 = s2_92816; invoke(t234270, NM(914), SITE(149057), nullptr, uint32_t(0)); });
return s2_92816;
}
// function 141649
Value w16423(const Call& c) { (void)c;   const Value c2_93025 = c.fn->held_()[0];  Value q3_93027 = c[0]; 
return Value(({ Value t234928 = get(q3_93027, NM(18), SITE(149670)); equal(t234928, get(c2_93025, NM(18), SITE(149671))); }));
}
// function 141748
Value w16448(const Call& c) { (void)c;     Value w_93093 = c[0]; 
return ({ const Value t235143 = regex(TX(13914), ""); ({ const Value t235144[] = {w_93093}; invoke(t235143, NM(196), SITE(149824), t235144, uint32_t(1)); }); });
}
// helps 142028
Value w16496(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_93211 = c[0]; Value dt_93212 = c[1]; 
Value m3_93213 = get(self, NM(1639), SITE(150160)); Value sc_93214 = get(self, NM(1939), SITE(150161)); Value A3_93215 = ({ Value t235510 = G.ART_1168; element(t235510, get(self, NM(92), SITE(150162))); }); Value home2_93216 = add(({ Value t235511 = get(A3_93215, NM(512), SITE(150163)); add(t235511, Value((equal(get(sc_93214, NM(9), SITE(150164)), TX(8520)) ? 0.7 : 1.62))); }), Value(1.02)); Value near13_93217 = add(get(A3_93215, NM(512), SITE(150165)), Value(0.47)); Value bad_93218 = (less(get(t_93211, NM(1188), SITE(150170)), Value(0.02), 1) ? TX(4986) : (less(get(t_93211, NM(1840), SITE(150169)), Value(0.0), 2) ? TX(1101) : (less(get(t_93211, NM(1860), SITE(150168)), Value(0.0), 2) ? TX(242) : (less(get(t_93211, NM(2022), SITE(150167)), Value(0.0), 1) ? TX(6485) : (less(get(t_93211, NM(2333), SITE(150166)), Value(0.0), 2) ? TX(13542) : TX(26))))));
if ((equal(get(m3_93213, NM(0), SITE(150171)), null) || ({ Value t235512 = get(m3_93213, NM(92), SITE(150172)); !equal(t235512, get(self, NM(92), SITE(150173))); }))) {
{
(void)({ const Value t235513 = home2_93216; set(m3_93213, NM(0), t235513, SITE(150174)); t235513; });
(void)({ const Value t235514 = get(self, NM(92), SITE(150175)); set(m3_93213, NM(92), t235514, SITE(150176)); t235514; });
(void)({ const Value t235515 = Value(array()); set(m3_93213, NM(529), t235515, SITE(150177)); t235515; });
(void)({ const Value t235516 = TX(26); set(m3_93213, NM(10), t235516, SITE(150178)); t235516; });
(void)({ const double t235517 = 0.0; set(m3_93213, NM(2501), Value(t235517), SITE(150179)); t235517; });
}
}
if (truthy(({ const Value t235522 = get(self, NM(2233), SITE(150180)); !truthy(t235522) ? t235522 : Value((({ const Value t235518 = get(self, NM(2233), SITE(150181)); const Value t235520 = get(t235518, NM(104), SITE(150182)); const double t235521 = (num(t235520) - num(dt_93212)); set(t235518, NM(104), Value(t235521), SITE(150183)); t235521; }) <= 0.0)); }))) {
(void)({ const Value t235523 = null; set(self, NM(2233), t235523, SITE(150184)); t235523; });
}
if ((!equal(bad_93218, get(m3_93213, NM(1538), SITE(150185))) && !truthy(({ const Value t235525 = ({ const bool t235524 = equal(get(m3_93213, NM(1538), SITE(150186)), TX(4986)); !t235524 ? Value(t235524) : bad_93218; }); !truthy(t235525) ? t235525 : Value(less(get(sc_93214, NM(2356), SITE(150187)), Value(0.95), 0)); })))) {
{
Value was_93221 = get(m3_93213, NM(1538), SITE(150188));
(void)({ const Value t235526 = bad_93218; set(m3_93213, NM(1538), t235526, SITE(150189)); t235526; });
(void)({ const Value t235527 = Value(array()); set(m3_93213, NM(529), t235527, SITE(150190)); t235527; });
(void)({ const Value t235528 = TX(26); set(m3_93213, NM(10), t235528, SITE(150191)); t235528; });
if (!truthy(bad_93218)) {
{
if ((std::fabs((num(get(m3_93213, NM(0), SITE(150192))) - num(home2_93216))) > 0.05)) {
(void)({ const Value t235529 = listed({made(SHAPE(2290), {home2_93216, Value(2.2)})}); set(m3_93213, NM(529), t235529, SITE(150193)); t235529; });
}
(void)({ const double t235530 = 0.0; set(m3_93213, NM(104), Value(t235530), SITE(150194)); t235530; });
}
} else {
if (!equal(was_93221, TX(4986))) {
{
Value back4_93225 = listed({made(SHAPE(2291), {Value(0.0)}), f16498(home2_93216, MISSING), made(SHAPE(2292), {Value(0.0)})}); Value still11_93226 = made(SHAPE(2293), {Value(1.0), TX(917)}); Value w_93227 = (equal(get(sc_93214, NM(2044), SITE(150198)), Value(1.0)) ? get(({ const Value t235531 = get(A3_93215, NM(557), SITE(150195)); ({ const Value t235532[] = {Value((-1.0))}; invoke(t235531, NM(6), SITE(150196), t235532, uint32_t(1)); }); }), NM(0), SITE(150197)) : Value(0.0));
(void)({ const Value t235545 = element(made(SHAPE(2294), {({ Arr* t235533 = array(9); t235533->push(f16497(({ const Value t235534[] = {get(G.SAY3_4285, NM(1188), SITE(150199))}; call(G.any_4284, undefined, t235534, uint32_t(1)); }))); t235533->push(f16499(TX(917), 0.5, undefined)); t235533->push(made(SHAPE(2292), {Value(1.0)})); t235533->push(f16498(near13_93217, 3.0)); t235533->push(made(SHAPE(2295), {Value(6.6), TX(757), TX(2600)})); t235533->push(f16499(TX(51), 1.2, TX(2600))); t235533->push(f16497(({ const Value t235535[] = {get(G.SAY3_4285, NM(906), SITE(150200))}; call(G.any_4284, undefined, t235535, uint32_t(1)); }))); t235533->push(f16499(TX(51), 2.4, TX(2600))); spread(t235533, back4_93225); Value{t235533}; }), ({ Arr* t235536 = array(8); t235536->push(still11_93226); t235536->push(f16499(TX(917), 1.0, undefined)); t235536->push(f16498(near13_93217, MISSING)); t235536->push(f16499(TX(753), 1.6, undefined)); t235536->push(f16497(({ const Value t235537[] = {get(G.SAY3_4285, NM(1840), SITE(150201))}; call(G.any_4284, undefined, t235537, uint32_t(1)); }))); t235536->push(f16499(TX(979), 2.6, undefined)); t235536->push(f16499(TX(911), 3.4, TX(4171))); spread(t235536, back4_93225); Value{t235536}; }), ({ Arr* t235538 = array(8); t235538->push(still11_93226); t235538->push(f16499(TX(917), 0.8, undefined)); t235538->push(f16498(near13_93217, MISSING)); t235538->push(f16499(TX(1106), 2.6, undefined)); t235538->push(f16497(({ const Value t235539[] = {get(G.SAY3_4285, NM(212), SITE(150202))}; call(G.any_4284, undefined, t235539, uint32_t(1)); }))); t235538->push(f16499(TX(753), 2.6, undefined)); t235538->push(f16499(TX(911), 3.2, TX(4171))); spread(t235538, back4_93225); Value{t235538}; }), ({ Arr* t235540 = array(12); t235540->push(still11_93226); t235540->push(f16499(TX(753), 1.4, undefined)); t235540->push(f16497(({ const Value t235541[] = {get(G.SAY3_4285, NM(729), SITE(150203))}; call(G.any_4284, undefined, t235541, uint32_t(1)); }))); t235540->push(f16499(TX(783), 2.6, undefined)); t235540->push(f16498(near13_93217, MISSING)); t235540->push(made(SHAPE(2291), {Value(1.0)})); t235540->push(made(SHAPE(2296), {add(w_93227, Value(0.5)), Value(1.1), Value(1.0)})); t235540->push(made(SHAPE(2297), {TX(618), Value(5.0), TX(617), Value(1.0)})); t235540->push(made(SHAPE(2298), {Value(({ double t235543 = (num(get(A3_93215, NM(514), SITE(150204))) - 0.1); Jmin(t235543, num(add(({ const Value t235542 = get(sc_93214, NM(3036), SITE(150205)); !t235542.none() ? t235542 : Value((num(get(A3_93215, NM(514), SITE(150206))) - 1.2)); }), Value(0.95)))); })), Value(0.55), Value(1.0), TX(618)})); t235540->push(f16499(TX(753), 1.4, undefined)); t235540->push(f16498(near13_93217, 1.5)); spread(t235540, back4_93225); Value{t235540}; }), listed({f16499(TX(753), 1.5, undefined), f16497(({ const Value t235544[] = {get(G.SAY3_4285, NM(326), SITE(150207))}; call(G.any_4284, undefined, t235544, uint32_t(1)); })), f16499(TX(722), 2.6, undefined)})}), bad_93218); set(m3_93213, NM(529), t235545, SITE(150208)); t235545; });
}
}
}
}
}
Value s2_93219 = element(get(m3_93213, NM(529), SITE(150209)), 0.0);
(void)({ const double t235546 = 0.0; set(m3_93213, NM(1181), Value(t235546), SITE(150210)); t235546; });
if (!truthy(s2_93219)) {
{
if (truthy(({ const Value t235547 = get(m3_93213, NM(1538), SITE(150211)); !truthy(t235547) ? t235547 : Value(less(get(m3_93213, NM(104), SITE(150212)), Value(0.0), 2)); }))) {
{
(void)({ const Value t235549 = ({ const Value t235548[] = {listed({TX(932), TX(84), TX(753), TX(612), TX(84)})}; call(G.any_4284, undefined, t235548, uint32_t(1)); }); set(m3_93213, NM(95), t235549, SITE(150213)); t235549; });
(void)({ const double t235550 = (5.0 + (chance() * 6.0)); set(m3_93213, NM(104), Value(t235550), SITE(150214)); t235550; });
}
}
return undefined;
}
}
if (({ Value t235551 = get(s2_93219, NM(104), SITE(150215)); equal(t235551, ({ 0.0; undefined; })); })) {
(void)({ const double t235552 = 0.0; set(s2_93219, NM(104), Value(t235552), SITE(150216)); t235552; });
}
(void)({ const Value t235553 = s2_93219; const Value t235555 = get(t235553, NM(104), SITE(150217)); const Value t235556 = add(t235555, dt_93212); set(t235553, NM(104), t235556, SITE(150218)); t235556; });
bool done2_93220 = true;
if (({ Value t235557 = get(s2_93219, NM(10), SITE(150219)); !equal(t235557, ({ 0.0; undefined; })); })) {
(void)({ const Value t235558 = get(s2_93219, NM(10), SITE(150220)); set(m3_93213, NM(10), t235558, SITE(150221)); t235558; });
}
if (truthy(get(s2_93219, NM(502), SITE(150222)))) {
{
(void)({ const Value t235559 = get(s2_93219, NM(95), SITE(150223)); set(m3_93213, NM(95), t235559, SITE(150224)); t235559; });
(void)(done2_93220 = less(get(self, NM(881), SITE(150225)), Value(0.4), 0));
}
} else {
if (({ Value t235560 = get(s2_93219, NM(2501), SITE(150226)); !equal(t235560, ({ 0.0; undefined; })); })) {
(void)({ const Value t235561 = get(s2_93219, NM(2501), SITE(150227)); set(m3_93213, NM(2501), t235561, SITE(150228)); t235561; });
} else {
if (truthy(get(s2_93219, NM(949), SITE(150229)))) {
(void)({ const Value t235562 = made(SHAPE(2299), {get(s2_93219, NM(949), SITE(150230)), Value(3.4)}); set(self, NM(2233), t235562, SITE(150231)); t235562; });
} else {
if (({ Value t235563 = get(s2_93219, NM(2156), SITE(150232)); !equal(t235563, ({ 0.0; undefined; })); })) {
{
(void)({ const Value t235564 = (truthy(get(s2_93219, NM(2156), SITE(150233))) ? TX(2600) : TX(26)); set(m3_93213, NM(10), t235564, SITE(150234)); t235564; });
if (({ Value t235565 = get(self, NM(2689), SITE(150235)); !equal(t235565, Value(!!truthy(get(s2_93219, NM(2156), SITE(150236))))); })) {
{
(void)({ const bool t235566 = !!truthy(get(s2_93219, NM(2156), SITE(150237))); set(self, NM(2689), Value(t235566), SITE(150238)); t235566; });
(void)({ const bool t235567 = true; set(get(self, NM(64), SITE(150239)), NM(2320), Value(t235567), SITE(150240)); t235567; });
}
}
}
} else {
if (({ Value t235568 = get(s2_93219, NM(484), SITE(150241)); !equal(t235568, ({ 0.0; undefined; })); })) {
{
double d_93234 = ({ Value t235569 = get(s2_93219, NM(484), SITE(150242)); (num(t235569) - num(get(m3_93213, NM(0), SITE(150243)))); }); double e_93235 = (num(get(s2_93219, NM(150), SITE(150244))) * num(dt_93212));
(void)(done2_93220 = (std::fabs(d_93234) <= e_93235));
(void)({ const Value t235570 = (done2_93220 ? get(s2_93219, NM(484), SITE(150245)) : add(get(m3_93213, NM(0), SITE(150246)), Value((Jsign(d_93234) * e_93235)))); set(m3_93213, NM(0), t235570, SITE(150247)); t235570; });
(void)({ const Value t235572 = ({ const double t235571 = Jsign(d_93234); truthy(t235571) ? Value(t235571) : get(m3_93213, NM(96), SITE(150248)); }); set(m3_93213, NM(96), t235572, SITE(150249)); t235572; });
(void)({ const double t235573 = (truthy(get(s2_93219, NM(95), SITE(150250))) ? 0.0 : 1.0); set(m3_93213, NM(1181), Value(t235573), SITE(150251)); t235573; });
(void)({ const Value t235575 = add(({ const Value t235574 = get(m3_93213, NM(376), SITE(150252)); truthy(t235574) ? t235574 : Value(0.0); }), Value((e_93235 / 0.42))); set(m3_93213, NM(376), t235575, SITE(150253)); t235575; });
if (truthy(get(s2_93219, NM(95), SITE(150254)))) {
(void)({ const Value t235576 = get(s2_93219, NM(95), SITE(150255)); set(m3_93213, NM(95), t235576, SITE(150256)); t235576; });
}
if (truthy(get(s2_93219, NM(673), SITE(150257)))) {
{
(void)({ const Value t235577 = TX(617); set(m3_93213, NM(10), t235577, SITE(150258)); t235577; });
(void)({ const Value t235578 = self; ({ const Value t235579[] = {m3_93213}; invoke(t235578, NM(3636), SITE(150259), t235579, uint32_t(1)); }); });
}
}
}
} else {
{
(void)({ const Value t235580 = get(s2_93219, NM(95), SITE(150260)); set(m3_93213, NM(95), t235580, SITE(150261)); t235580; });
(void)(done2_93220 = ({ Value t235582 = get(s2_93219, NM(104), SITE(150262)); less(t235582, ({ const Value t235581 = get(s2_93219, NM(64), SITE(150263)); !t235581.none() ? t235581 : get(s2_93219, NM(2187), SITE(150264)); }), 3); }));
if (truthy(get(s2_93219, NM(673), SITE(150265)))) {
(void)({ const Value t235583 = self; ({ const Value t235584[] = {m3_93213}; invoke(t235583, NM(3636), SITE(150266), t235584, uint32_t(1)); }); });
}
if (truthy(get(s2_93219, NM(2187), SITE(150267)))) {
{
(void)({ const Value t235586 = ({ const Value t235585 = get(sc_93214, NM(677), SITE(150268)); truthy(t235585) ? t235585 : Value(object()); }); set(sc_93214, NM(677), t235586, SITE(150269)); t235586; });
(void)({ const Value t235587 = sc_93214; ({ const Value t235588[] = {made(SHAPE(2300), {add(get(m3_93213, NM(0), SITE(150270)), Value(0.1)), Value(M_PI), get(s2_93219, NM(104), SITE(150271))}), dt_93212}; invoke(t235587, NM(3347), SITE(150272), t235588, uint32_t(2)); }); });
}
}
}
}
}
}
}
}
if ((!truthy(get(s2_93219, NM(484), SITE(150273))) && !equal(get(s2_93219, NM(484), SITE(150274)), Value(0.0)))) {
(void)({ const double t235592 = (truthy(({ const Value t235591 = get(m3_93213, NM(2501), SITE(150278)); !truthy(t235591) ? t235591 : get(s2_93219, NM(673), SITE(150279)); })) ? (-1.0) : (truthy(({ const bool t235590 = ({ Value t235589 = get(m3_93213, NM(0), SITE(150275)); less(t235589, get(A3_93215, NM(512), SITE(150276)), 1); }); t235590 ? Value(t235590) : get(m3_93213, NM(2501), SITE(150277)); })) ? (-1.0) : 1.0)); set(m3_93213, NM(96), Value(t235592), SITE(150280)); t235592; });
}
if (done2_93220) {
{
(void)({ const Value t235593 = get(m3_93213, NM(529), SITE(150281)); invoke(t235593, NM(208), SITE(150282), nullptr, uint32_t(0)); });
if (!truthy(lengthOf(get(m3_93213, NM(529), SITE(150283)), SITE(150284)))) {
{
(void)({ const double t235594 = 0.0; set(m3_93213, NM(104), Value(t235594), SITE(150285)); t235594; });
(void)({ const Value t235595 = TX(26); set(m3_93213, NM(10), t235595, SITE(150286)); t235595; });
}
}
}
}
return undefined;
}
// function 142437
Value w16519(const Call& c) { (void)c;   const Value X_93304 = c.fn->held_()[0];  Value a2_93386 = c[0]; 
return ({ const Value t236067[] = {get(a2_93386, NM(0), SITE(150632))}; call(X_93304, undefined, t236067, uint32_t(1)); });
}
// share 143275
Value w16590(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_93732 = c[0]; 
Value h4_93733 = get(self, NM(102), SITE(151577));
if (truthy(({ const bool t237205 = !truthy(h4_93733); t237205 ? Value(t237205) : get(self, NM(326), SITE(151578)); }))) {
return Value(1.0);
}
Value g_93734 = ({ const Value t237206[] = {v_93732, ({ const Value t237207 = get(h4_93733, NM(1803), SITE(151579)); truthy(t237207) ? t237207 : Value(0.0); })}; call(G.wetShare_4169, undefined, t237206, uint32_t(2)); });
(void)(g_93734 = ({ Value t237211 = g_93734; add(t237211, Value(({ double t237210 = ({ double t237208 = Jmin(num(g_93734), 0.1); (t237208 - num(g_93734)); }); (t237210 * num(({ const Value t237209[] = {get(h4_93733, NM(2782), SITE(151580)), Value(0.0), Value(0.6)}; call(G.ease_28, undefined, t237209, uint32_t(3)); }))); }))); }));
return ({ Value t237214 = g_93734; add(t237214, Value(({ double t237213 = ({ double t237212 = Jmin(num(g_93734), 0.04); (t237212 - num(g_93734)); }); (t237213 * num(get(h4_93733, NM(2762), SITE(151581)))); }))); });
}
// function 143752
Value w16653(const Call& c) { (void)c;   const Value c2_94151 = c.fn->held_()[0]; const Value box10_94152 = c.fn->held_()[1]; const Value K_94150 = c.fn->held_()[2]; const Value s2_94154 = c.fn->held_()[3]; const Value k_94155 = c.fn->held_()[4]; const Value at14_94158 = c.fn->held_()[5]; const Value y02_94148 = c.fn->held_()[6]; const Value y12_94149 = c.fn->held_()[7];  Value p_94188 = c[0]; Value i_94189 = c[1]; 
return (truthy(i_94189) ? ({ const Value t238168 = c2_94151; ({ const Value t238169[] = {f16647(element(p_94188, 0.0), box10_94152, K_94150, s2_94154, k_94155), f16648(element(p_94188, 1.0), at14_94158, y02_94148, y12_94149)}; invoke(t238168, NM(147), SITE(152406), t238169, uint32_t(2)); }); }) : ({ const Value t238170 = c2_94151; ({ const Value t238171[] = {f16647(element(p_94188, 0.0), box10_94152, K_94150, s2_94154, k_94155), f16648(element(p_94188, 1.0), at14_94158, y02_94148, y12_94149)}; invoke(t238170, NM(148), SITE(152407), t238171, uint32_t(2)); }); }));
}
// step 143997
Value w16681(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t238432 = c[0]; needObject(t238432); Value s2_94334 = get(t238432, NM(64), SITE(152647)); Value v_94335 = get(t238432, NM(150), SITE(152648)); Value dt_94336 = get(t238432, NM(2367), SITE(152649)); Value t238433 = get(t238432, NM(479), SITE(152650)); if (t238433.undef()) t238433 = Value(0.92); Value hold4_94337 = t238433; Value t238434 = get(t238432, NM(497), SITE(152651)); if (t238434.undef()) t238434 = Value(false); Value ask2_94338 = t238434; Value t238435 = get(t238432, NM(527), SITE(152652)); if (t238435.undef()) t238435 = Value(1.0); Value hand7_94339 = t238435; Value t238436 = get(t238432, NM(398), SITE(152653)); if (t238436.undef()) t238436 = Value(0.0); Value room8_94340 = t238436; Value t238437 = get(t238432, NM(1001), SITE(152654)); if (t238437.undef()) t238437 = Value(1.0); Value mode_94341 = t238437; Value t238438 = get(t238432, NM(429), SITE(152655)); if (t238438.undef()) t238438 = Value(false); Value low9_94342 = t238438; Value t238439 = get(t238432, NM(11), SITE(152656)); if (t238439.undef()) t238439 = Value(4.5); Value len_94343 = t238439; Value t238440 = get(t238432, NM(1345), SITE(152657)); if (t238440.undef()) t238440 = Value(array()); Value things20_94344 = t238440; 
Value w_94345 = get(self, NM(30), SITE(152658)); Value tap_94346 = ({ const Value t238441 = ask2_94338; !truthy(t238441) ? t238441 : Value(!truthy(get(self, NM(1182), SITE(152659)))); }); Value span6_94347 = ({ const Value t238445 = ({ const Value t238442 = w_94345; ({ const Value t238443[] = {Value((num(s2_94334) - 1600.0)), ({ Value t238444 = add(s2_94334, get(G.FUEL_557, NM(359), SITE(152660))); add(t238444, get(G.STOP_554, NM(80), SITE(152661))); })}; invoke(t238442, NM(73), SITE(152662), t238443, uint32_t(2)); }); }); ({ const Value t238446[] = {Value(function(w16682, "", 1, {}, 2))}; invoke(t238445, NM(4), SITE(152663), t238446, uint32_t(1)); }); });
(void)({ const Value t238447 = ask2_94338; set(self, NM(1182), t238447, SITE(152664)); t238447; });
Value ahead2_94348 = ({ const Value t238452 = element(({ const Value t238450 = ({ const Value t238448 = span6_94347; ({ const Value t238449[] = {Value(function(w16683, "", 1, {s2_94334}, 2))}; invoke(t238448, NM(4), SITE(152665), t238449, uint32_t(1)); }); }); ({ const Value t238451[] = {Value(function(w16684, "", 2, {}, 2))}; invoke(t238450, NM(21), SITE(152666), t238451, uint32_t(1)); }); }), 0.0); truthy(t238452) ? t238452 : null; }); Value behind6_94349 = ({ const Value t238458 = ({ const Value t238457 = ({ const Value t238455 = ({ const Value t238453 = span6_94347; ({ const Value t238454[] = {Value(function(w16685, "", 1, {s2_94334}, 2))}; invoke(t238453, NM(4), SITE(152667), t238454, uint32_t(1)); }); }); ({ const Value t238456[] = {Value(function(w16686, "", 2, {}, 2))}; invoke(t238455, NM(21), SITE(152668), t238456, uint32_t(1)); }); }); invoke(t238457, NM(188), SITE(152669), nullptr, uint32_t(0)); }); truthy(t238458) ? t238458 : null; }); Value here3_94350 = ({ const Value t238461 = ({ const Value t238459 = span6_94347; ({ const Value t238460[] = {Value(function(w16687, "", 1, {s2_94334}, 2))}; invoke(t238459, NM(332), SITE(152670), t238460, uint32_t(1)); }); }); truthy(t238461) ? t238461 : null; });
Value back4_94351 = (truthy(({ const Value t238467 = ({ const Value t238464 = ({ const Value t238463 = ({ const Value t238462 = tap_94346; !truthy(t238462) ? t238462 : Value(less(v_94335, Value(0.3), 0)); }); !truthy(t238463) ? t238463 : behind6_94349; }); !truthy(t238464) ? t238464 : Value(((num(s2_94334) - num(get(behind6_94349, NM(64), SITE(152671)))) < 1500.0)); }); !truthy(t238467) ? t238467 : Value(!truthy(({ const Value t238466 = ahead2_94348; !truthy(t238466) ? t238466 : Value(({ double t238465 = (num(get(ahead2_94348, NM(64), SITE(152672))) - num(s2_94334)); (t238465 < (num(s2_94334) - num(get(behind6_94349, NM(64), SITE(152673))))); })); }))); })) ? behind6_94349 : null);
Value i_94352 = ({ const Value t238477 = ({ const Value t238470 = ({ const Value t238469 = here3_94350; truthy(t238469) ? t238469 : ({ const bool t238468 = less(v_94335, Value((-0.3)), 0); !t238468 ? Value(t238468) : behind6_94349; }); }); truthy(t238470) ? t238470 : back4_94351; }); truthy(t238477) ? t238477 : (truthy(({ const Value t238476 = ({ const Value t238474 = ({ const Value t238471 = behind6_94349; !truthy(t238471) ? t238471 : Value(equal(behind6_94349, get(self, NM(1253), SITE(152674)))); }); !truthy(t238474) ? t238474 : ({ const Value t238473 = get(self, NM(341), SITE(152675)); truthy(t238473) ? t238473 : ({ const Value t238472 = low9_94342; !truthy(t238472) ? t238472 : Value(equal(get(behind6_94349, NM(9), SITE(152676)), TX(17))); }); }); }); !truthy(t238476) ? t238476 : Value(({ double t238475 = (num(s2_94334) - num(get(behind6_94349, NM(64), SITE(152677)))); (t238475 < (truthy(ahead2_94348) ? 500.0 : 1500.0)); })); })) ? behind6_94349 : ahead2_94348); });
if (truthy(({ const Value t238478 = i_94352; !truthy(t238478) ? t238478 : Value(!equal(i_94352, get(self, NM(1253), SITE(152678)))); }))) {
{
(void)({ const Value t238479 = i_94352; set(self, NM(1253), t238479, SITE(152679)); t238479; });
(void)({ const Value t238482 = ({ const bool t238481 = less(v_94335, Value((-0.3)), 0); !t238481 ? Value(t238481) : ({ const Value t238480 = get(self, NM(341), SITE(152680)); truthy(t238480) ? t238480 : Value(!!truthy(get(self, NM(2753), SITE(152681)))); }); }); set(self, NM(341), t238482, SITE(152682)); t238482; });
(void)({ const bool t238483 = false; set(self, NM(2753), Value(t238483), SITE(152683)); t238483; });
}
}
if (equal(({ Value t238485; t238485 = ({ const Value t238486 = i_94352; if (t238486.none()) goto L238484; get(t238486, NM(9), SITE(152684)); }); L238484: t238485; }), TX(18))) {
(void)(mode_94341 = Value(1.0));
}
if (!truthy(i_94352)) {
{
(void)({ const bool t238487 = false; set(self, NM(410), Value(t238487), SITE(152685)); t238487; });
(void)({ const Value t238488 = self; ({ const Value t238489[] = {Value(0.0), v_94335, dt_94336, hold4_94337, s2_94334, Value(false)}; invoke(t238488, NM(1174), SITE(152686), t238489, uint32_t(6)); }); });
(void)({ const bool t238490 = false; set(self, NM(341), Value(t238490), SITE(152687)); t238490; });
return ({ const Value t238491 = made(SHAPE(2326), {TX(196), Value(0.0), Value(0.0), Value(false), Value((-1.0)), Value(0.0), Value(0.0), null}); set(self, NM(420), t238491, SITE(152688)); t238491; });
}
}
double d_94353 = (num(s2_94334) - num(get(i_94352, NM(64), SITE(152689)))); double a2_94354 = std::fabs(d_94353); double gate3_94355 = (-Jmax(95.0, ({ double t238492 = (num(get(G.STOP_554, NM(80), SITE(152690))) - 12.0); Jmin(t238492, (26.0 + (num(v_94335) * 2.6))); })));
if (truthy(({ const Value t238493 = tap_94346; !truthy(t238493) ? t238493 : Value(!truthy(get(self, NM(410), SITE(152691)))); }))) {
{
(void)({ const bool t238494 = !truthy(get(self, NM(341), SITE(152692))); set(self, NM(341), Value(t238494), SITE(152693)); t238494; });
(void)({ const bool t238495 = false; set(self, NM(2753), Value(t238495), SITE(152694)); t238495; });
}
}
Value wants_94356 = ({ const Value t238496 = get(self, NM(341), SITE(152695)); truthy(t238496) ? t238496 : get(self, NM(2753), SITE(152696)); });
if (less(Value(a2_94354), get(G.STOP_554, NM(80), SITE(152697)), 1)) {
{
if (truthy(({ const Value t238497 = get(self, NM(410), SITE(152698)); !truthy(t238497) ? t238497 : Value(less(v_94335, Value(0.0), 1)); }))) {
(void)({ const bool t238498 = false; set(self, NM(341), Value(t238498), SITE(152699)); t238498; });
}
(void)({ const bool t238499 = false; set(self, NM(410), Value(t238499), SITE(152700)); t238499; });
}
} else {
if (!truthy(get(self, NM(410), SITE(152701)))) {
{
if (((less(v_94335, Value(0.0), 1) && (d_94353 < gate3_94355)) && !truthy(get(self, NM(1168), SITE(152702))))) {
{
if (truthy(({ const Value t238502 = get(self, NM(341), SITE(152703)); truthy(t238502) ? t238502 : ({ const Value t238501 = ({ const Value t238500 = mode_94341; !truthy(t238500) ? t238500 : Value(less(v_94335, Value(8.0), 0)); }); !truthy(t238501) ? t238501 : Value((d_94353 > (-180.0))); }); }))) {
(void)({ const bool t238503 = true; set(self, NM(410), Value(t238503), SITE(152704)); t238503; });
}
}
} else {
if (truthy(({ const bool t238506 = (less(v_94335, Value(0.0), 0) && (d_94353 > 95.0)); !t238506 ? Value(t238506) : ({ const Value t238505 = wants_94356; truthy(t238505) ? t238505 : ({ const Value t238504 = low9_94342; !truthy(t238504) ? t238504 : Value(equal(get(i_94352, NM(9), SITE(152705)), TX(17))); }); }); }))) {
(void)({ const bool t238507 = true; set(self, NM(410), Value(t238507), SITE(152706)); t238507; });
}
}
}
}
}
if (truthy(({ const Value t238509 = ({ const Value t238508 = get(self, NM(410), SITE(152707)); !truthy(t238508) ? t238508 : Value((d_94353 > (num(get(G.STOP_554, NM(80), SITE(152708))) - 8.0))); }); !truthy(t238509) ? t238509 : Value(less(v_94335, Value(0.0), 1)); }))) {
{
(void)({ const bool t238510 = false; set(self, NM(341), Value(t238510), SITE(152709)); t238510; });
}
}
(void)({ const Value t238511 = self; ({ const Value t238512[] = {Value(d_94353), v_94335, dt_94336, hold4_94337, s2_94334, ({ const Value t238516 = get(self, NM(410), SITE(152710)); truthy(t238516) ? t238516 : ({ const Value t238515 = ({ const Value t238514 = ({ const Value t238513 = get(self, NM(341), SITE(152711)); !truthy(t238513) ? t238513 : Value(!truthy(get(self, NM(1168), SITE(152712)))); }); !truthy(t238514) ? t238514 : Value(less(v_94335, Value(0.0), 1)); }); !truthy(t238515) ? t238515 : Value((d_94353 < gate3_94355)); }); })}; invoke(t238511, NM(1174), SITE(152713), t238512, uint32_t(6)); }); });
(void)({ const Value t238517 = self; ({ const Value t238518[] = {s2_94334, v_94335, dt_94336, Value(d_94353), len_94343, things20_94344, get(i_94352, NM(9), SITE(152714))}; invoke(t238517, NM(3080), SITE(152715), t238518, uint32_t(7)); }); });
double near13_94357 = (truthy(({ const Value t238519 = get(self, NM(410), SITE(152717)); truthy(t238519) ? t238519 : Value((a2_94354 < 250.0)); })) ? (Jmax(0.0, (1.0 - (Jmax(0.0, (a2_94354 - 20.0)) / 230.0))) * (truthy(get(self, NM(410), SITE(152716))) ? 1.0 : 0.6)) : 0.0); Value out9_94358 = made(SHAPE(2326), {TX(196), Value(0.0), Value(near13_94357), Value(false), Value((-1.0)), Value(0.0), Value((num(get(i_94352, NM(64), SITE(152718))) - num(s2_94334))), i_94352});
(void)({ const Value t238520 = out9_94358; set(self, NM(420), t238520, SITE(152719)); t238520; });
if (equal(mode_94341, Value(0.0))) {
{
Value f3_94368 = ({ const Value t238521[] = {w_94345, Value((num(s2_94334) - (num(v_94335) * num(dt_94336)))), s2_94334, dt_94336, made(SHAPE(2327), {get(self, NM(410), SITE(152720)), room8_94340})}; call(G.fuelStop_5646, undefined, t238521, uint32_t(5)); });
(void)({ const Value t238525 = (truthy(({ const Value t238524 = get(self, NM(410), SITE(152723)); !truthy(t238524) ? t238524 : Value((d_94353 < (-num(get(G.FUEL_557, NM(498), SITE(152724)))))); })) ? TX(2647) : (truthy(({ const Value t238523 = ({ const Value t238522 = wants_94356; !truthy(t238522) ? t238522 : Value(!truthy(get(self, NM(410), SITE(152722)))); }); !truthy(t238523) ? t238523 : Value((d_94353 > gate3_94355)); })) ? TX(13752) : get(f3_94368, NM(499), SITE(152721)))); set(out9_94358, NM(499), t238525, SITE(152725)); t238525; });
(void)({ const Value t238526 = get(f3_94368, NM(500), SITE(152726)); set(out9_94358, NM(500), t238526, SITE(152727)); t238526; });
(void)({ const bool t238527 = less(get(f3_94368, NM(500), SITE(152728)), Value(0.0), 1); set(out9_94358, NM(3585), Value(t238527), SITE(152729)); t238527; });
if (!equal(get(f3_94368, NM(499), SITE(152730)), TX(196))) {
(void)({ const Value t238528 = get(f3_94368, NM(37), SITE(152731)); set(out9_94358, NM(37), t238528, SITE(152732)); t238528; });
}
(void)({ const Value t238532 = (truthy(({ const bool t238531 = (equal(get(out9_94358, NM(499), SITE(152735)), TX(198)) || equal(get(out9_94358, NM(499), SITE(152736)), TX(199))); t238531 ? Value(t238531) : ({ const Value t238530 = ({ const Value t238529 = get(self, NM(341), SITE(152737)); !truthy(t238529) ? t238529 : Value(!truthy(get(self, NM(410), SITE(152738)))); }); !truthy(t238530) ? t238530 : Value((d_94353 < (-num(get(G.STOP_554, NM(80), SITE(152739)))))); }); })) ? Value(Jmax(0.0, ((-num(get(G.STOP_554, NM(80), SITE(152733)))) - d_94353))) : get(f3_94368, NM(37), SITE(152734))); set(out9_94358, NM(3656), t238532, SITE(152740)); t238532; });
(void)({ const Value t238533 = get(f3_94368, NM(505), SITE(152741)); set(out9_94358, NM(505), t238533, SITE(152742)); t238533; });
if (truthy(get(f3_94368, NM(501), SITE(152743)))) {
(void)({ const Value t238534 = get(f3_94368, NM(501), SITE(152744)); set(out9_94358, NM(501), t238534, SITE(152745)); t238534; });
}
return out9_94358;
}
}
if (truthy(({ const Value t238535 = get(self, NM(410), SITE(152746)); !truthy(t238535) ? t238535 : Value(equal(get(i_94352, NM(9), SITE(152747)), TX(18))); }))) {
{
(void)({ const double t238536 = 0.0; set(out9_94358, NM(864), Value(t238536), SITE(152748)); t238536; });
{ double q2_94369 = 1.0;
for (; ({ double t238538 = q2_94369; less(Value(t238538), get(G.STOP_554, NM(856), SITE(152749)), 0); }); (q2_94369 = (q2_94369 + 1.0))) {
if (({ double t238541 = std::fabs((num(({ const Value t238539[] = {i_94352, Value(q2_94369)}; call(G.dockAt_556, undefined, t238539, uint32_t(2)); })) - num(s2_94334))); (t238541 < std::fabs((num(({ const Value t238540[] = {i_94352, get(out9_94358, NM(864), SITE(152750))}; call(G.dockAt_556, undefined, t238540, uint32_t(2)); })) - num(s2_94334)))); })) {
(void)({ const double t238542 = q2_94369; set(out9_94358, NM(864), Value(t238542), SITE(152751)); t238542; });
}
} }
(void)({ const Value t238543 = ((d_94353 < (-num(get(G.STOP_554, NM(484), SITE(152755))))) ? TX(2647) : (less(Value(d_94353), get(G.STOP_554, NM(484), SITE(152754)), 1) ? TX(4575) : ((((std::fabs(num(v_94335)) < 0.3) && less(Value(std::fabs(d_94353)), get(G.REST4_4304, NM(183), SITE(152752)), 2)) && less(get(self, NM(835), SITE(152753)), Value(12.0), 1)) ? TX(18) : TX(3)))); set(out9_94358, NM(499), t238543, SITE(152756)); t238543; });
(void)({ const double t238544 = ((d_94353 < (-num(get(G.REST4_4304, NM(183), SITE(152760))))) ? ((-num(get(G.REST4_4304, NM(183), SITE(152757)))) - d_94353) : (less(Value(d_94353), get(G.REST4_4304, NM(183), SITE(152759)), 1) ? (num(get(G.REST4_4304, NM(183), SITE(152758))) - d_94353) : 0.0)); set(out9_94358, NM(3656), Value(t238544), SITE(152761)); t238544; });
return out9_94358;
}
}
if (truthy(get(self, NM(410), SITE(152762)))) {
{
double n3_94370 = (-1.0); double best2_94371 = 1000000000.0;
{ double q2_94374 = 0.0;
for (; ({ double t238546 = q2_94374; less(Value(t238546), get(G.STOP_554, NM(856), SITE(152763)), 0); }); (q2_94374 = (q2_94374 + 1.0))) {
{
double e_94375 = (num(({ const Value t238547[] = {i_94352, Value(q2_94374)}; call(G.dockAt_556, undefined, t238547, uint32_t(2)); })) - num(s2_94334));
if (((e_94375 > (-num(get(G.STOP_554, NM(183), SITE(152764))))) && (e_94375 < best2_94371))) {
{
(void)(best2_94371 = e_94375);
(void)(n3_94370 = q2_94374);
}
}
}
} }
if ((n3_94370 < 0.0)) {
{
(void)(n3_94370 = (num(get(G.STOP_554, NM(856), SITE(152765))) - 1.0));
(void)(best2_94371 = (num(({ const Value t238548[] = {i_94352, Value(n3_94370)}; call(G.dockAt_556, undefined, t238548, uint32_t(2)); })) - num(s2_94334)));
}
}
(void)({ const double t238549 = n3_94370; set(out9_94358, NM(864), Value(t238549), SITE(152766)); t238549; });
(void)({ const double t238550 = best2_94371; set(out9_94358, NM(3656), Value(t238550), SITE(152767)); t238550; });
bool still11_94372 = (std::fabs(num(v_94335)) < 0.15); bool on13_94373 = ((still11_94372 && ({ double t238551 = std::fabs(best2_94371); less(Value(t238551), get(G.STOP_554, NM(183), SITE(152768)), 2); })) && (std::fabs(({ Value t238552 = get(self, NM(835), SITE(152769)); (num(t238552) - num(get(G.STOP_554, NM(835), SITE(152770)))); })) < 0.7));
(void)({ const Value t238553 = ((d_94353 < (-num(get(G.STOP_554, NM(484), SITE(152772))))) ? TX(2647) : (less(Value(d_94353), get(G.STOP_554, NM(484), SITE(152771)), 1) ? TX(4575) : TX(3))); set(out9_94358, NM(499), t238553, SITE(152773)); t238553; });
if (on13_94373) {
{
(void)({ const Value t238554 = (less(hand7_94339, Value(0.5), 1) ? (less(room8_94340, Value(0.05), 0) ? TX(649) : TX(648)) : TX(647)); set(out9_94358, NM(499), t238554, SITE(152774)); t238554; });
(void)({ const Value t238555 = (less(hand7_94339, Value(0.5), 1) ? add(get(self, NM(104), SITE(152775)), dt_94336) : Value(0.0)); set(self, NM(104), t238555, SITE(152776)); t238555; });
if ((equal(get(out9_94358, NM(499), SITE(152777)), TX(648)) && ({ Value t238556 = get(self, NM(104), SITE(152778)); less(t238556, get(G.STOP_554, NM(914), SITE(152779)), 1); }))) {
{
(void)({ const double t238557 = Jmin(num(room8_94340), (num(get(G.FUEL_557, NM(503), SITE(152780))) * num(dt_94336))); set(out9_94358, NM(500), Value(t238557), SITE(152781)); t238557; });
(void)({ const bool t238558 = true; set(out9_94358, NM(3585), Value(t238558), SITE(152782)); t238558; });
(void)({ const double t238560 = ({ Value t238559 = get(out9_94358, NM(500), SITE(152783)); (num(t238559) * num(get(i_94352, NM(457), SITE(152784)))); }); set(out9_94358, NM(505), Value(t238560), SITE(152785)); t238560; });
}
}
}
} else {
(void)({ const double t238561 = 0.0; set(self, NM(104), Value(t238561), SITE(152786)); t238561; });
}
return out9_94358;
}
}
(void)({ const double t238562 = 0.0; set(self, NM(104), Value(t238562), SITE(152787)); t238562; });
double to_94359 = ((-num(get(G.STOP_554, NM(80), SITE(152788)))) - d_94353);
if (((d_94353 > gate3_94355) && (d_94353 < 1500.0))) {
{
(void)({ const Value t238564 = (truthy(({ const bool t238563 = (d_94353 > 0.0); t238563 ? Value(t238563) : wants_94356; })) ? TX(13752) : TX(196)); set(out9_94358, NM(499), t238564, SITE(152789)); t238564; });
(void)({ const double t238565 = (d_94353 - gate3_94355); set(out9_94358, NM(3656), Value(t238565), SITE(152790)); t238565; });
if ((((d_94353 > 0.0) && (!truthy(low9_94342) || equal(get(i_94352, NM(9), SITE(152791)), TX(18)))) && !truthy(wants_94356))) {
(void)({ const Value t238566 = TX(196); set(out9_94358, NM(499), t238566, SITE(152792)); t238566; });
}
}
} else {
if (less(Value(to_94359), (equal(get(i_94352, NM(9), SITE(152795)), TX(18)) ? get(G.REST4_4304, NM(359), SITE(152793)) : get(G.FUEL_557, NM(359), SITE(152794))), 0)) {
{
(void)({ const Value t238567 = (less(Value(to_94359), get(G.FUEL_557, NM(350), SITE(152796)), 0) ? TX(198) : TX(199)); set(out9_94358, NM(499), t238567, SITE(152797)); t238567; });
(void)({ const double t238568 = Jmax(0.0, to_94359); set(out9_94358, NM(3656), Value(t238568), SITE(152798)); t238568; });
}
}
}
return out9_94358;
}
// function 144423
Value w16706(const Call& c) { (void)c;     Value l_94504 = c[0]; 
return get(l_94504, NM(18), SITE(153162));
}
// step 144783
Value w16751(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_94589 = c[0]; Value dt_94590 = c[1]; 
(void)({ const Value t239359 = self; invoke(t239359, NM(544), SITE(153663), nullptr, uint32_t(0)); });
if (truthy(({ const Value t239363 = ({ const bool t239360 = !truthy(get(self, NM(1674), SITE(153664))); !t239360 ? Value(t239360) : get(self, NM(1454), SITE(153665)); }); !truthy(t239363) ? t239363 : Value(!truthy(({ const Value t239361 = get(self, NM(1454), SITE(153666)); ({ const Value t239362[] = {dt_94590}; invoke(t239361, NM(438), SITE(153667), t239362, uint32_t(1)); }); }))); }))) {
(void)({ const Value t239364 = self; invoke(t239364, NM(2329), SITE(153668), nullptr, uint32_t(0)); });
}
(void)({ const Value t239365 = self; invoke(t239365, NM(350), SITE(153669), nullptr, uint32_t(0)); });
if (truthy(({ const Value t239367 = get(self, NM(367), SITE(153670)); !truthy(t239367) ? t239367 : Value(({ Value t239366 = get(self, NM(2295), SITE(153671)); !equal(t239366, get(self, NM(1), SITE(153672))); })); }))) {
{
(void)({ const Value t239368 = get(self, NM(1), SITE(153673)); set(self, NM(2295), t239368, SITE(153674)); t239368; });
Value n3_94606 = get(self, NM(367), SITE(153675));
(void)({ const Value t239369[] = {({ const Value t239375 = ({ const Value t239374 = element(n3_94606, ({ Value t239371; t239371 = ({ const Value t239373 = get(({ Value t239372 = G.LANDS_3023; element(t239372, get(get(self, NM(162), SITE(153676)), NM(63), SITE(153677))); }), NM(560), SITE(153678)); if (t239373.none()) goto L239370; get(t239373, NM(561), SITE(153679)); }); L239370: t239371; })); truthy(t239374) ? t239374 : element(n3_94606, get(self, NM(1), SITE(153680))); }); truthy(t239375) ? t239375 : get(n3_94606, NM(516), SITE(153681)); })}; call(G.useHorns_618, undefined, t239369, uint32_t(1)); });
}
}
if (looseEqual(get(self, NM(2331), SITE(153682)), null)) {
(void)f1695();
}
Value q2_94591 = ({ const Value t239379 = ({ const Value t239376[] = {Value(({ Value t239378 = get(t_94589, NM(104), SITE(153683)); (num(t239378) - num(({ const Value t239377 = get(self, NM(2331), SITE(153684)); !t239377.none() ? t239377 : get(t_94589, NM(104), SITE(153685)); }))); })), Value(0.0), Value(3.0)}; call(G.clamp26_4337, undefined, t239376, uint32_t(3)); }); truthy(t239379) ? t239379 : Value(0.0); });
(void)({ const Value t239382 = (truthy(({ const Value t239380 = global(NM(1025), SITE(153688)); ({ const Value t239381[] = {get(t_94589, NM(104), SITE(153689))}; invoke(t239380, NM(1204), SITE(153690), t239381, uint32_t(1)); }); })) ? get(t_94589, NM(104), SITE(153686)) : get(self, NM(2331), SITE(153687))); set(self, NM(2331), t239382, SITE(153691)); t239382; });
(void)({ const Value t239383 = self; const Value t239385 = get(t239383, NM(105), SITE(153692)); const Value t239386 = add(t239385, dt_94590); set(t239383, NM(105), t239386, SITE(153693)); t239386; });
Value a2_94592 = get(self, NM(1730), SITE(153694)); Value v_94593 = ({ const Value t239388 = ({ const Value t239387 = get(t_94589, NM(1386), SITE(153695)); !t239387.none() ? t239387 : Value((num(get(t_94589, NM(1798), SITE(153696))) / 3.6)); }); truthy(t239388) ? t239388 : Value(0.0); }); Value i_94594 = ({ const Value t239389 = get(self, NM(3402), SITE(153697)); invoke(t239389, NM(912), SITE(153698), nullptr, uint32_t(0)); });
(void)({ const Value t239390 = self; ({ const Value t239391[] = {v_94593, dt_94590}; invoke(t239390, NM(3196), SITE(153699), t239391, uint32_t(2)); }); });
(void)({ const Value t239392 = self; const Value t239394 = get(t239392, NM(1730), SITE(153700)); const Value t239395 = add(t239394, Value((num(v_94593) * num(q2_94591)))); set(t239392, NM(1730), t239395, SITE(153701)); t239395; });
(void)({ const Value t239396 = self; const Value t239398 = get(t239396, NM(3256), SITE(153702)); const Value t239399 = add(t239398, Value((std::fabs(num(v_94593)) * num(q2_94591)))); set(t239396, NM(3256), t239399, SITE(153703)); t239399; });
if (!equal(get(self, NM(303), SITE(153704)), i_94594)) {
{
(void)({ const Value t239400 = i_94594; set(self, NM(303), t239400, SITE(153705)); t239400; });
(void)({ const Value t239401 = ({ 0.0; undefined; }); set(self, NM(1380), t239401, SITE(153706)); t239401; });
(void)({ const Value t239402 = get(self, NM(1939), SITE(153707)); ({ const Value t239403[] = {i_94594, ({ Obj* t239404 = object(2); copyInto(t239404, ({ const Value t239405 = get(self, NM(3402), SITE(153708)); invoke(t239405, NM(2155), SITE(153709), nullptr, uint32_t(0)); })); t239404->put(NM(1416), null); Value{t239404}; })}; invoke(t239402, NM(2265), SITE(153710), t239403, uint32_t(2)); }); });
}
}
(void)({ const Value t239406 = get(self, NM(1939), SITE(153711)); ({ const Value t239407[] = {t_94589, dt_94590, get(self, NM(1730), SITE(153712))}; invoke(t239406, NM(376), SITE(153713), t239407, uint32_t(3)); }); });
(void)({ const Value t239408 = self; ({ const Value t239409[] = {t_94589, dt_94590, i_94594}; invoke(t239408, NM(3669), SITE(153714), t239409, uint32_t(3)); }); });
(void)({ const Value t239410 = self; const Value t239412 = get(t239410, NM(518), SITE(153715)); const Value t239413 = add(t239412, Value(((num(({ const Value t239414 = get(t_94589, NM(2457), SITE(153716)); truthy(t239414) ? t239414 : get(t_94589, NM(1798), SITE(153717)); })) / 3.6) * num(q2_94591)))); set(t239410, NM(518), t239413, SITE(153718)); t239413; });
Value rate_94595 = ({ Value t239415 = get(self, NM(101), SITE(153719)); Value t239416 = get(get(self, NM(162), SITE(153720)), NM(460), SITE(153721)); f1708(t239415, t239416, get(self, NM(82), SITE(153722))); });
(void)({ const Value t239418 = ({ const Value t239417[] = {get(self, NM(82), SITE(153723)), rate_94595, dt_94590}; call(G.clock2_553, undefined, t239417, uint32_t(3)); }); set(self, NM(82), t239418, SITE(153724)); t239418; });
(void)({ const Value t239419 = get(self, NM(2188), SITE(153725)); ({ const Value t239420[] = {dt_94590, made(SHAPE(2307), {get(self, NM(1730), SITE(153726)), v_94593, get(self, NM(82), SITE(153727)), rate_94595})}; invoke(t239419, NM(376), SITE(153728), t239420, uint32_t(2)); }); });
Value tank2_94596 = ({ const Value t239421 = get(self, NM(3402), SITE(153729)); invoke(t239421, NM(2021), SITE(153730), nullptr, uint32_t(0)); }); double left_94597 = (num(tank2_94596) - num(get(t_94589, NM(2333), SITE(153731)))); double space2_94598 = Jmax(0.0, Jmin(left_94597, ({ Value t239424 = ({ const Value t239422 = (less(get(self, NM(2051), SITE(153733)), Value(0.0), 1) ? get(self, NM(1333), SITE(153732)) : Value(left_94597)); set(self, NM(1333), t239422, SITE(153734)); t239422; }); (num(t239424) - num(({ const Value t239423 = get(self, NM(2051), SITE(153735)); truthy(t239423) ? t239423 : Value(0.0); }))); })));
if ((left_94597 > 0.6)) {
(void)({ const bool t239425 = false; set(self, NM(3670), Value(t239425), SITE(153736)); t239425; });
} else {
if (((space2_94598 < 0.05) || !less(get(self, NM(1152), SITE(153737)), Value(0.0), 1))) {
(void)({ const bool t239426 = true; set(self, NM(3670), Value(t239426), SITE(153738)); t239426; });
}
}
Value D9_94599 = get(self, NM(864), SITE(153739)); Value booked_94600 = get(D9_94599, NM(341), SITE(153740)); Value inside12_94601 = get(D9_94599, NM(410), SITE(153741)); Value pressed_94602 = ({ const Value t239428 = ({ const Value t239427 = get(self, NM(497), SITE(153742)); truthy(t239427) ? t239427 : get(self, NM(2334), SITE(153743)); }); !truthy(t239428) ? t239428 : Value(!truthy(get(D9_94599, NM(1182), SITE(153744)))); }); Value f3_94603 = ({ const Value t239444 = ({ const Value t239429 = D9_94599; ({ const Value t239430[] = {made(SHAPE(2342), {Value((0.95 * ({ double t239435 = (1.0 - (0.32 * num(({ const Value t239431[] = {({ const Value t239432 = get(self, NM(3671), SITE(153745)); truthy(t239432) ? t239432 : Value(0.0); })}; call(G.clamp26_4337, undefined, t239431, uint32_t(1)); })))); (t239435 - (0.5 * num(({ const Value t239433[] = {({ const Value t239434 = get(self, NM(3672), SITE(153746)); truthy(t239434) ? t239434 : Value(0.0); })}; call(G.clamp26_4337, undefined, t239433, uint32_t(1)); })))); }))), get(self, NM(1730), SITE(153747)), v_94593, q2_94591, ({ const Value t239436 = get(self, NM(497), SITE(153748)); truthy(t239436) ? t239436 : get(self, NM(2334), SITE(153749)); }), ({ const Value t239437 = get(t_94589, NM(527), SITE(153750)); !t239437.none() ? t239437 : Value(1.0); }), Value((truthy(get(self, NM(3670), SITE(153751))) ? 0.0 : space2_94598)), Value((truthy(({ Value t239439; t239439 = ({ const Value t239441 = get(({ const Value t239440 = get(self, NM(3402), SITE(153752)); invoke(t239440, NM(3673), SITE(153753), nullptr, uint32_t(0)); }), NM(2279), SITE(153754)); if (t239441.none()) goto L239438; get(t239441, NM(864), SITE(153755)); }); L239438: t239439; })) ? 1.0 : 0.0)), Value(less(get(t_94589, NM(2342), SITE(153756)), Value(30.0), 0)), lengthOf(element(G.ART_1168, i_94594), SITE(153757)), ({ const Value t239443 = get(({ const Value t239442[] = {get(self, NM(101), SITE(153758))}; call(G.liveOf_1581, undefined, t239442, uint32_t(1)); }), NM(1383), SITE(153759)); invoke(t239443, NM(961), SITE(153760), nullptr, uint32_t(0)); })})}; invoke(t239429, NM(376), SITE(153761), t239430, uint32_t(1)); }); }); set(self, NM(420), t239444, SITE(153762)); t239444; });
(void)({ a2_94592; undefined; });
(void)({ const Value t239445 = tank2_94596; set(self, NM(2021), t239445, SITE(153763)); t239445; });
(void)({ const double t239447 = (less(get(f3_94603, NM(500), SITE(153765)), Value(0.0), 1) ? 1.8 : Jmax(0.0, (num(({ const Value t239446 = get(self, NM(1152), SITE(153764)); truthy(t239446) ? t239446 : Value(0.0); })) - num(dt_94590)))); set(self, NM(1152), Value(t239447), SITE(153766)); t239447; });
(void)({ const bool t239448 = false; set(self, NM(2334), Value(t239448), SITE(153767)); t239448; });
{
Value lit6_94607 = ({ const Value t239451 = ({ const Value t239450 = ({ const Value t239449 = get(self, NM(3674), SITE(153768)); !truthy(t239449) ? t239449 : Value((std::fabs(num(v_94593)) > 0.3)); }); !truthy(t239450) ? t239450 : Value(!less(get(t_94589, NM(1379), SITE(153769)), Value(0.0), 2)); }); !truthy(t239451) ? t239451 : Value((Jmod(num(get(self, NM(105), SITE(153770))), 0.76) < 0.38)); });
if (!equal(lit6_94607, Value(!!truthy(get(self, NM(3675), SITE(153771)))))) {
{
(void)({ const Value t239452 = lit6_94607; set(self, NM(3675), t239452, SITE(153772)); t239452; });
(void)({ const Value t239453 = get(self, NM(3402), SITE(153773)); ({ const Value t239454[] = {TX(2631), made(SHAPE(1029), {Value(122.0), Value((truthy(lit6_94607) ? 1.0 : 0.0))})}; invoke(t239453, NM(2269), SITE(153774), t239454, uint32_t(2)); }); });
}
}
}
{
Value g_94608 = ({ const Value t239455 = get(self, NM(3402), SITE(153775)); invoke(t239455, NM(3673), SITE(153776), nullptr, uint32_t(0)); }); Value lead_94609 = ({ const Value t239456[] = {D9_94599, get(({ const Value t239457[] = {get(self, NM(101), SITE(153777))}; call(G.liveOf_1581, undefined, t239457, uint32_t(1)); }), NM(560), SITE(153778)), v_94593}; call(G.keepRight_4305, undefined, t239456, uint32_t(3)); }); Value a__94610 = ({ const Value t239460 = ({ const Value t239459 = self; Value t239458 = get(t239459, NM(3676), SITE(153779)); if (!truthy(t239458)) { t239458 = construct(G.Aid_4320, nullptr, uint32_t(0)); set(t239459, NM(3676), t239458, SITE(153780)); } t239458; }); ({ const Value t239461[] = {(!truthy(get(self, NM(906), SITE(153795))) ? made(SHAPE(2343), {v_94593, q2_94591, D9_94599, lead_94609, Value(less(({ Value t239463; t239463 = ({ const Value t239464 = get(g_94608, NM(2279), SITE(153781)); if (t239464.none()) goto L239462; get(t239464, NM(846), SITE(153782)); }); L239462: t239463; }), Value(0.0), 1)), get(g_94608, NM(1813), SITE(153783)), get(g_94608, NM(515), SITE(153784)), get(get(g_94608, NM(2279), SITE(153785)), NM(212), SITE(153786)), get(t_94589, NM(57), SITE(153787)), get(t_94589, NM(28), SITE(153788)), get(({ const Value t239465 = get(self, NM(3402), SITE(153789)); invoke(t239465, NM(2155), SITE(153790), nullptr, uint32_t(0)); }), NM(1810), SITE(153791)), get(t_94589, NM(1811), SITE(153792)), get(t_94589, NM(2341), SITE(153793)), get(t_94589, NM(2336), SITE(153794))}) : made(SHAPE(2344), {made(SHAPE(2345), {null})}))}; invoke(t239460, NM(376), SITE(153796), t239461, uint32_t(1)); }); });
Value a3_94611 = a__94610;
Value T4_94612 = get(({ const Value t239466[] = {get(self, NM(101), SITE(153797))}; call(G.liveOf_1581, undefined, t239466, uint32_t(1)); }), NM(560), SITE(153798));
(void)({ const bool t239467 = false; set(T4_94612, NM(2648), Value(t239467), SITE(153799)); t239467; });
if (((((!truthy(a3_94611) && equal(({ Value t239469; t239469 = ({ const Value t239470 = get(g_94608, NM(2279), SITE(153800)); if (t239470.none()) goto L239468; get(t239470, NM(846), SITE(153801)); }); L239468: t239469; }), Value(0.0))) && !truthy(get(self, NM(906), SITE(153802)))) && !truthy(get(D9_94599, NM(341), SITE(153803)))) && !truthy(get(D9_94599, NM(410), SITE(153804))))) {
{
Value e_94613 = ({ const Value t239473 = ({ const Value t239472 = self; Value t239471 = get(t239472, NM(3677), SITE(153805)); if (!truthy(t239471)) { t239471 = construct(G.Ease_4321, nullptr, uint32_t(0)); set(t239472, NM(3677), t239471, SITE(153806)); } t239471; }); ({ const Value t239474[] = {made(SHAPE(2346), {v_94593, q2_94591, (truthy(({ const bool t239477 = less(v_94593, Value(0.5), 1); t239477 ? Value(t239477) : get(get(self, NM(3677), SITE(153809)), NM(81), SITE(153810)); })) ? ({ const Value t239475 = T4_94612; ({ const Value t239476[] = {get(self, NM(1730), SITE(153807))}; invoke(t239475, NM(3678), SITE(153808), t239476, uint32_t(1)); }); }) : null), get(g_94608, NM(1813), SITE(153811)), get(g_94608, NM(515), SITE(153812)), get(t_94589, NM(2336), SITE(153813)), get(get(g_94608, NM(2279), SITE(153814)), NM(212), SITE(153815)), get(t_94589, NM(57), SITE(153816)), get(t_94589, NM(28), SITE(153817)), get(({ const Value t239478 = get(self, NM(3402), SITE(153818)); invoke(t239478, NM(2155), SITE(153819), nullptr, uint32_t(0)); }), NM(1810), SITE(153820)), get(t_94589, NM(1811), SITE(153821)), get(t_94589, NM(2341), SITE(153822))})}; invoke(t239473, NM(376), SITE(153823), t239474, uint32_t(1)); }); });
(void)({ const bool t239479 = !!truthy(e_94613); set(T4_94612, NM(2648), Value(t239479), SITE(153824)); t239479; });
(void)(a3_94611 = e_94613);
}
}
(void)({ const Value t239480 = a3_94611; set(self, NM(3679), t239480, SITE(153825)); t239480; });
(void)({ Value t239482; t239482 = ({ const Value t239483 = get(self, NM(3402), SITE(153826)); const Value t239484 = get(t239483, NM(3679), SITE(153827)); if (t239484.none()) goto L239481; ({ const Value t239485[] = {a3_94611}; call(t239484, t239483, t239485, uint32_t(1)); }); }); L239481: t239482; });
}
(void)({ const Value t239486 = self; ({ const Value t239487[] = {t_94589, v_94593, made(SHAPE(2347), {booked_94600, inside12_94601, pressed_94602})}; invoke(t239486, NM(1181), SITE(153828), t239487, uint32_t(3)); }); });
if (less(get(f3_94603, NM(500), SITE(153829)), Value(0.0), 1)) {
{
(void)({ const Value t239488 = self; const Value t239490 = get(t239488, NM(2051), SITE(153830)); const Value t239491 = add(t239490, get(f3_94603, NM(500), SITE(153831))); set(t239488, NM(2051), t239491, SITE(153832)); t239491; });
(void)({ const Value t239494 = ({ Value t239493 = ({ const Value t239492 = get(self, NM(3682), SITE(153833)); truthy(t239492) ? t239492 : Value(0.0); }); add(t239493, get(f3_94603, NM(500), SITE(153834))); }); set(self, NM(3682), t239494, SITE(153835)); t239494; });
if (less(get(self, NM(3682), SITE(153836)), Value(0.15), 1)) {
{
(void)({ const Value t239495 = get(self, NM(3402), SITE(153837)); ({ const Value t239496[] = {TX(17), made(SHAPE(1045), {get(self, NM(3682), SITE(153838))})}; invoke(t239495, NM(2269), SITE(153839), t239496, uint32_t(2)); }); });
(void)({ const double t239497 = 0.0; set(self, NM(3682), Value(t239497), SITE(153840)); t239497; });
}
}
}
} else {
if (((!equal(get(f3_94603, NM(499), SITE(153841)), TX(648)) && !equal(get(f3_94603, NM(499), SITE(153842)), TX(649))) && (equal(get(f3_94603, NM(499), SITE(153843)), TX(196)) || !truthy(get(self, NM(497), SITE(153844)))))) {
(void)({ const double t239498 = 0.0; set(self, NM(2051), Value(t239498), SITE(153845)); t239498; });
}
}
double see3_94604 = (less(v_94593, Value((-0.3)), 0) ? 0.62 : ((((equal(get(f3_94603, NM(499), SITE(153846)), TX(18)) || equal(get(f3_94603, NM(499), SITE(153847)), TX(648))) || equal(get(f3_94603, NM(499), SITE(153848)), TX(649))) || equal(get(f3_94603, NM(499), SITE(153849)), TX(647))) ? 0.44 : 0.34));
(void)({ const Value t239499 = self; const Value t239501 = get(t239499, NM(6), SITE(153850)); const Value t239502 = add(t239501, Value(({ double t239503 = (see3_94604 - num(get(self, NM(6), SITE(153851)))); (t239503 * (1.0 - std::exp(((-num(dt_94590)) * 1.1)))); }))); set(t239499, NM(6), t239502, SITE(153852)); t239502; });
{
Value A3_94614 = element(G.ART_1168, i_94594); Value w_94615 = ({ const Value t239504 = get(get(self, NM(64), SITE(153853)), NM(30), SITE(153854)); truthy(t239504) ? t239504 : Value(440.0); });
(void)({ const Value t239505 = dt_94590; set(self, NM(3683), t239505, SITE(153855)); t239505; });
(void)({ const Value t239506 = get(self, NM(1323), SITE(153856)); ({ const Value t239507[] = {t_94589, dt_94590, made(SHAPE(2348), {get(self, NM(6), SITE(153857)), Value(Jmin(0.25, ((num(lengthOf(A3_94614, SITE(153858))) * 7.0) / num(w_94615)))), Value((Jmin(0.3, ((num(lengthOf(A3_94614, SITE(153859))) * 7.0) / num(w_94615))) + 0.04)), get(element(get(A3_94614, NM(557), SITE(153860)), 0.0), NM(108), SITE(153861)), get(self, NM(19), SITE(153862)), get(self, NM(265), SITE(153863)), ({ Value t239509; t239509 = ({ const Value t239510 = get(self, NM(1923), SITE(153864)); if (t239510.none()) goto L239508; get(t239510, NM(2161), SITE(153865)); }); L239508: t239509; })})}; invoke(t239506, NM(376), SITE(153866), t239507, uint32_t(3)); }); });
(void)({ Value t239516 = get(self, NM(1939), SITE(153869)); ({ const Value t239515 = ({ const Value t239514 = ({ Value t239512; t239512 = ({ const Value t239513 = get(self, NM(1923), SITE(153867)); if (t239513.none()) goto L239511; get(t239513, NM(620), SITE(153868)); }); L239511: t239512; }); truthy(t239514) ? t239514 : Value(0.0); }); set(t239516, NM(3357), t239515, SITE(153870)); t239515; }); });
}
Value live3_94605 = ({ const Value t239517[] = {get(self, NM(101), SITE(153871))}; call(G.liveOf_1581, undefined, t239517, uint32_t(1)); });
if (({ Value t239518 = get(get(live3_94605, NM(854), SITE(153872)), NM(2735), SITE(153873)); !equal(t239518, get(self, NM(3684), SITE(153874))); })) {
{
(void)({ Value t239522 = get(live3_94605, NM(854), SITE(153878)); ({ const Value t239521 = ({ const Value t239519 = get(get(self, NM(3402), SITE(153875)), NM(1498), SITE(153876)); ({ const Value t239520[] = {TX(13895), Value(object())}; invoke(t239519, NM(159), SITE(153877), t239520, uint32_t(2)); }); }); set(t239522, NM(1844), t239521, SITE(153879)); t239521; }); });
(void)({ Value t239526 = get(live3_94605, NM(854), SITE(153882)); ({ const Value t239525 = ({ const Value t239524 = self; Value t239523 = get(t239524, NM(3684), SITE(153880)); if (!truthy(t239523)) { t239523 = Value(function(w16752, "", 1, {self}, 2)); set(t239524, NM(3684), t239523, SITE(153881)); } t239523; }); set(t239526, NM(2735), t239525, SITE(153883)); t239525; }); });
}
}
(void)({ const Value t239527 = get(live3_94605, NM(854), SITE(153884)); set(self, NM(854), t239527, SITE(153885)); t239527; });
{
Value k_94617 = get(get(get(live3_94605, NM(560), SITE(153886)), NM(960), SITE(153887)), NM(1676), SITE(153888));
if (truthy(({ const Value t239528 = k_94617; !truthy(t239528) ? t239528 : Value(!equal(k_94617, get(self, NM(3685), SITE(153889)))); }))) {
{
(void)({ const Value t239529 = k_94617; set(self, NM(3685), t239529, SITE(153890)); t239529; });
(void)({ const Value t239530 = get(self, NM(3402), SITE(153891)); ({ const Value t239531[] = {TX(2631), made(SHAPE(1029), {Value(117.0), Value(({ Value t239532 = get(k_94617, NM(91), SITE(153892)); (num(t239532) * (3.0 + (8.0 * num(get(k_94617, NM(1289), SITE(153893)))))); }))})}; invoke(t239530, NM(2269), SITE(153894), t239531, uint32_t(2)); }); });
(void)({ const Value t239533 = get(self, NM(1323), SITE(153895)); ({ const Value t239534[] = {Value((1.0 + (2.2 * num(get(k_94617, NM(1289), SITE(153896))))))}; invoke(t239533, NM(838), SITE(153897), t239534, uint32_t(1)); }); });
if (truthy(get(self, NM(1923), SITE(153898)))) {
(void)({ Value t239536 = get(self, NM(1923), SITE(153900)); ({ const Value t239535 = get(k_94617, NM(1289), SITE(153899)); set(t239536, NM(1676), t239535, SITE(153901)); t239535; }); });
}
}
}
}
for (Walk t239537(listed({get(get(live3_94605, NM(560), SITE(153902)), NM(1320), SITE(153903)), get(get(live3_94605, NM(470), SITE(153904)), NM(1320), SITE(153905)), get(live3_94605, NM(1320), SITE(153906))})); t239537.next();) { Value l_94618 = t239537.now();
while (truthy(lengthOf(l_94618, SITE(153907)))) {
(void)({ const Value t239538 = get(self, NM(1320), SITE(153908)); ({ const Value t239539[] = {({ const Value t239540 = l_94618; invoke(t239540, NM(208), SITE(153909), nullptr, uint32_t(0)); })}; invoke(t239538, NM(5), SITE(153910), t239539, uint32_t(1)); }); });
}
}
while (less(lengthOf(get(self, NM(1320), SITE(153911)), SITE(153912)), Value(40.0), 1)) {
(void)({ const Value t239541 = get(self, NM(1320), SITE(153913)); invoke(t239541, NM(208), SITE(153914), nullptr, uint32_t(0)); });
}
(void)({ const Value t239542 = get(get(live3_94605, NM(560), SITE(153915)), NM(183), SITE(153916)); set(self, NM(183), t239542, SITE(153917)); t239542; });
if ((Jmod(({ const Value t239543 = self; const double t239545 = num(get(t239543, NM(97), SITE(153918))); const double t239546 = (t239545 + 1.0); set(t239543, NM(97), Value(t239546), SITE(153919)); t239545; }), 3.0) == 0.0)) {
{
Value c2_94619 = ({ const Value t239549 = ({ const Value t239547 = get(self, NM(101), SITE(153920)); ({ const Value t239548[] = {get(self, NM(1730), SITE(153921)), get(self, NM(82), SITE(153922))}; invoke(t239547, NM(376), SITE(153923), t239548, uint32_t(2)); }); }); set(self, NM(102), t239549, SITE(153924)); t239549; });
(void)({ const Value t239550 = get(self, NM(3402), SITE(153925)); ({ const Value t239551[] = {TX(2686), made(SHAPE(2349), {element(c2_94619, 0.0), element(c2_94619, 1.0), element(c2_94619, 2.0), element(c2_94619, 3.0), element(c2_94619, 4.0)})}; invoke(t239550, NM(2269), SITE(153926), t239551, uint32_t(2)); }); });
{
Value e_94620 = ({ Value t239552 = get(self, NM(101), SITE(153927)); f4609(t239552, get(self, NM(1730), SITE(153928))); }); Value o_94621 = ({ const Value t239554 = self; Value t239553 = get(t239554, NM(185), SITE(153929)); if (!truthy(t239553)) { t239553 = Value(array()); set(t239554, NM(185), t239553, SITE(153930)); } t239553; });
if (truthy(({ const bool t239557 = (Jmod(num(get(self, NM(97), SITE(153931))), 60.0) == 1.0); t239557 ? Value(t239557) : ({ const Value t239555 = e_94620; ({ const Value t239556[] = {Value(function(w16753, "", 2, {o_94621}, 2))}; invoke(t239555, NM(8), SITE(153932), t239556, uint32_t(1)); }); }); }))) {
{
(void)({ const Value t239558 = e_94620; set(self, NM(185), t239558, SITE(153933)); t239558; });
(void)({ const Value t239559 = get(self, NM(3402), SITE(153934)); ({ const Value t239560[] = {TX(4850), made(SHAPE(1047), {element(e_94620, 0.0), element(e_94620, 1.0), element(e_94620, 2.0), element(e_94620, 3.0)})}; invoke(t239559, NM(2269), SITE(153935), t239560, uint32_t(2)); }); });
}
}
}
if ((Jmod(num(get(self, NM(97), SITE(153936))), 600.0) == 1.0)) {
(void)({ const Value t239561 = self; invoke(t239561, NM(1200), SITE(153937), nullptr, uint32_t(0)); });
}
}
}
if ((Jmod(num(get(self, NM(97), SITE(153938))), 6.0) == 1.0)) {
(void)({ const Value t239562 = get(self, NM(2188), SITE(153939)); ({ const Value t239563[] = {Value(function(w16754, "", 2, {self}, 2)), made(SHAPE(2350), {Value((truthy(({ const Value t239564 = regex(TX(14012), ""); ({ const Value t239565[] = {get(f3_94603, NM(499), SITE(153940))}; invoke(t239564, NM(196), SITE(153941), t239565, uint32_t(1)); }); })) ? 0.85 : 0.0)), Value(equal(get(({ const Value t239566 = get(self, NM(3402), SITE(153942)); invoke(t239566, NM(3673), SITE(153943), nullptr, uint32_t(0)); }), NM(401), SITE(153944)), Value(0.0)))})}; invoke(t239562, NM(2061), SITE(153945), t239563, uint32_t(2)); }); });
}
(void)({ const Value t239567 = self; invoke(t239567, NM(54), SITE(153946), nullptr, uint32_t(0)); });
return undefined;
}
// function 145264
Value w16801(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_94849 = c[0]; 
if ((equal(get(e_94849, NM(3697), SITE(154711)), null) || equal(get(e_94849, NM(3698), SITE(154712)), null))) {
return undefined;
}
(void)({ const Value t240172 = TX(2400); set(self, NM(499), t240172, SITE(154713)); t240172; });
(void)({ const Value t240173 = self; ({ const Value t240174[] = {Value(({ Value t240180 = get(e_94849, NM(3697), SITE(154714)); Value t240181 = get(e_94849, NM(3698), SITE(154715)); f4611(t240180, t240181, ({ const Value t240179 = ({ const Value t240178 = ({ Value t240176; t240176 = ({ const Value t240177 = get(global(NM(1904), SITE(154716)), NM(3699), SITE(154717)); if (t240177.none()) goto L240175; get(t240177, NM(3247), SITE(154718)); }); L240175: t240176; }); !t240178.none() ? t240178 : Value(Jmod(num(add(get(global(NM(2126), SITE(154719)), NM(3699), SITE(154720)), Value(360.0))), 360.0)); }); !t240179.none() ? t240179 : Value(0.0); })); })), ({ const Value t240182 = global(NM(1010), SITE(154721)); invoke(t240182, NM(921), SITE(154722), nullptr, uint32_t(0)); })}; invoke(t240173, NM(376), SITE(154723), t240174, uint32_t(2)); }); });
return undefined;
}
// no 145545
Value w16829(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((1.0 - num(({ const Value t240478 = self; invoke(t240478, NM(1895), SITE(154950), nullptr, uint32_t(0)); }))));
}
// axis 145565
Value w16834(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_94945 = c[0]; Value name_94946 = c[1]; Value dt_94947 = c[2]; 
Value v_94948 = ({ const Value t240518 = self; ({ const Value t240519[] = {p_94945, element(get(self, NM(41), SITE(154971)), name_94946)}; invoke(t240518, NM(1611), SITE(154972), t240519, uint32_t(2)); }); });
if ((less(v_94948, Value(0.02), 1) && less(v_94948, Value(0.98), 0))) {
(void)({ const bool t240520 = false; put(get(self, NM(3704), SITE(154973)), name_94946, Value(t240520)); t240520; });
}
(void)(v_94948 = ({ const Value t240521[] = {Value(({ double t240523 = ({ Value t240522 = v_94948; (num(t240522) - num(get(self, NM(2077), SITE(154974)))); }); (t240523 / (1.0 - (num(get(self, NM(2077), SITE(154975))) * 1.6))); }))}; call(G.clamp27_4362, undefined, t240521, uint32_t(1)); }));
if (truthy(element(get(self, NM(3704), SITE(154976)), name_94946))) {
{
Value old3_94949 = ({ const Value t240524 = element(get(self, NM(150), SITE(154977)), name_94946); truthy(t240524) ? t240524 : Value(0.0); }); double on13_94950 = (less(v_94948, Value(0.3), 1) ? 1.0 : 0.0);
(void)(v_94948 = Value((less(Value(on13_94950), old3_94949, 1) ? Jmin(1.0, num(add(old3_94949, Value((num(dt_94947) / 0.16))))) : Jmax(on13_94950, (num(old3_94949) - (num(dt_94947) / 0.09))))));
return v_94948;
}
}
return ({ const Value t240527 = ({ Value t240526 = listed({Value(std::sqrt(num(v_94948))), v_94948, Value(({ Value t240525 = v_94948; (num(t240525) * num(v_94948)); }))}); element(t240526, get(self, NM(461), SITE(154978))); }); !t240527.none() ? t240527 : v_94948; });
}
// function 145707
Value w16853(const Call& c) { (void)c;      
return undefined;
}
// none 146616
Value w16919(const Call& c) { (void)c;      
return TX(14301);
}
// log 146896
Value w17007(const Call& c) { (void)c;     Value x_95175 = c[0]; Value k_95176 = c[1]; 
return (equal(k_95176, TX(2860)) ? TX(14632) : TX(14633));
}
// tease 146904
Value w17010(const Call& c) { (void)c;      
return TX(14635);
}
// then 146982
Value w17034(const Call& c) { (void)c;     Value x_95199 = c[0]; Value k_95200 = c[1]; 
return (equal(k_95200, TX(2867)) ? listed({listed({TX(2786), TX(14755), TX(2367)})}) : (equal(k_95200, TX(2866)) ? listed({listed({TX(2436), TX(14756), TX(2042)}), listed({TX(14326), TX(14757), TX(14758)})}) : (equal(k_95200, TX(2382)) ? listed({listed({TX(2436), TX(14759), TX(173)}), listed({TX(14326), TX(14760), TX(14761)})}) : listed({listed({TX(2436), TX(14762), TX(14176)}), listed({TX(26), TX(14763)})}))));
}
// lines 147148
Value w17071(const Call& c) { Globals& G = *now_; (void)c;     Value x_95245 = c[0]; 
return ({ Arr* t241014 = array(7); t241014->push(listed({TX(14893), TX(14894), TX(14227)})); spread(t241014, (truthy(get(get(x_95245, NM(166), SITE(155518)), NM(73), SITE(155519))) ? listed({listed({TX(14893), TX(14895), TX(14227)})}) : listed({listed({TX(26), TX(14896)}), listed({TX(14893), TX(14897), TX(14898)})}))); t241014->push(listed({TX(1383), TX(14899)})); t241014->push(listed({TX(26), TX(14900)})); t241014->push(listed({TX(1383), TX(13540)})); t241014->push(listed({TX(26), TX(14901)})); spread(t241014, (truthy(({ const Value t241016[] = {x_95245}; call(G.moved_4380, undefined, t241016, uint32_t(1)); })) ? ({ Arr* t241015 = array(6); t241015->push(listed({TX(14893), TX(14902), TX(14903)})); t241015->push(listed({TX(26), TX(14904)})); spread(t241015, (equal(get(get(get(x_95245, NM(64), SITE(155520)), NM(1934), SITE(155521)), NM(65), SITE(155522)), TX(2867)) ? listed({listed({TX(14893), TX(14905), TX(14906)}), listed({TX(2436), TX(14907), TX(14906)}), listed({TX(26), TX(14908)})}) : listed({listed({TX(14893), TX(14909), TX(14433)})}))); t241015->push(listed({TX(3058), TX(14910), TX(14911)})); t241015->push(listed({TX(2436), TX(14912), TX(14911)})); t241015->push(listed({TX(26), TX(14913)})); Value{t241015}; }) : listed({listed({TX(14893), TX(14914), TX(14915)}), listed({TX(26), TX(14916)}), listed({TX(14893), TX(14917), TX(14285)}), listed({TX(26), TX(14918)}), listed({TX(3058), TX(14919), TX(2877)}), listed({TX(26), TX(14920)}), listed({TX(3058), TX(14921), TX(2877)}), listed({TX(2436), TX(14922), TX(2042)})}))); Value{t241014}; });
}
// log 147282
Value w17111(const Call& c) { (void)c;      
return TX(15081);
}
// ollieDoes 147723
Value w17176(const Call& c) { Globals& G = *now_; (void)c;     Value i_95381 = c[0]; Value part_95382 = c[1]; 
return Value(((equal(part_95382, TX(242)) || equal(part_95382, TX(2811))) || (less(get(element(G.CARS4_4412, i_95381), NM(374), SITE(155717)), Value(1996.0), 0) && !equal(part_95382, TX(2651)))));
}
// function 147934
Value w17226(const Call& c) { (void)c;   const Value id_95481 = c.fn->held_()[0];  Value c2_95482 = c[0]; 
return Value(({ Value t241332 = get(c2_95482, NM(1), SITE(155852)); equal(t241332, Value(num(id_95481))); }));
}
// ok 148440
Value w17304(const Call& c) { (void)c;     Value s2_95603 = c[0]; 
return lengthOf(get(s2_95603, NM(1376), SITE(156022)), SITE(156023));
}
// jobShow 148503
Value w17365(const Call& c) { (void)c;     Value s2_95643 = c[0]; 
return ({ const Value t241641 = get(s2_95643, NM(1016), SITE(156085)); truthy(t241641) ? t241641 : null; });
}
// runin 148937
Value w17419(const Call& c) { Globals& G = *now_; (void)c;     Value s2_95814 = c[0]; Value id_95815 = c[1]; 
(void)({ const Value t242279[] = {s2_95814}; call(G.free2_4568, undefined, t242279, uint32_t(1)); });
Value c2_95816 = ({ const Value t242280[] = {s2_95814, id_95815}; call(G.own7_4503, undefined, t242280, uint32_t(2)); });
(void)({ const Value t242281[] = {Value(!truthy(({ Value t242283; t242283 = ({ const Value t242284 = c2_95816; if (t242284.none()) goto L242282; get(t242284, NM(1878), SITE(156521)); }); L242282: t242283; }))), TX(15254)}; call(G.need2_4567, undefined, t242281, uint32_t(2)); });
(void)({ const Value t242285[] = {({ const Value t242288 = ({ const Value t242287 = c2_95816; !truthy(t242287) ? t242287 : ({ const Value t242286[] = {s2_95814, c2_95816}; call(G.ready6_4500, undefined, t242286, uint32_t(2)); }); }); !truthy(t242288) ? t242288 : Value(less(get(c2_95816, NM(1480), SITE(156522)), Value(800.0), 0)); }), TX(15254)}; call(G.need2_4567, undefined, t242285, uint32_t(2)); });
(void)({ const Value t242289[] = {s2_95814, Value(G.RUNIN_4454)}; call(G.cash_4570, undefined, t242289, uint32_t(2)); });
(void)({ const Value t242290[] = {s2_95814}; call(G.evening_4569, undefined, t242290, uint32_t(1)); });
(void)({ const Value t242291 = c2_95816; const Value t242293 = get(t242291, NM(1480), SITE(156523)); const Value t242294 = add(t242293, Value(270.0)); set(t242291, NM(1480), t242294, SITE(156524)); t242294; });
if (truthy(get(c2_95816, NM(1882), SITE(156525)))) {
(void)({ const Value t242295 = c2_95816; const Value t242297 = get(t242295, NM(1882), SITE(156526)); const Value t242298 = add(t242297, Value(270.0)); set(t242295, NM(1882), t242298, SITE(156527)); t242298; });
}
(void)({ const Value t242299[] = {c2_95816, Value(0.05)}; call(G.learn_4521, undefined, t242299, uint32_t(2)); });
(void)f4791(s2_95814, Value((-G.RUNIN_4454)), TX(17));
if (less(get(c2_95816, NM(1480), SITE(156528)), Value(800.0), 3)) {
{
(void)({ const double t242300 = 9999.0; set(c2_95816, NM(1480), Value(t242300), SITE(156529)); t242300; });
(void)({ const Value t242301[] = {s2_95814, glue({({ const Value t242302[] = {get(c2_95816, NM(92), SITE(156530))}; call(G.The_4423, undefined, t242302, uint32_t(1)); }), TX(15255), ({ const Value t242303[] = {s2_95814, TX(4319), listed({TX(15256), TX(15257), TX(15258)})}; call(G.say2_4410, undefined, t242303, uint32_t(3)); })}), TX(2685)}; call(G.note_4468, undefined, t242301, uint32_t(3)); });
}
}
return undefined;
}
// function 149225
Value w17447(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_95844 = c.fn->held_()[0];  Value c3_95878 = c[0]; 
return Value((!truthy(get(c3_95878, NM(1864), SITE(156819))) && ({ Value t242661 = get(c3_95878, NM(906), SITE(156820)); less(t242661, ({ const Value t242660[] = {s2_95844}; call(G.stamp2_4502, undefined, t242660, uint32_t(1)); }), 2); })));
}
// riskOf 149424
Value w17485(const Call& c) { Globals& G = *now_; (void)c;     Value s2_95960 = c[0]; Value car3_95961 = c[1]; 
return ({ const Value t242889[] = {Value(Jmax(250.0, ({ double t242890 = f4795(car3_95961); (t242890 * (0.1 + (0.05 * num(get(s2_95960, NM(1978), SITE(157040)))))); })))}; call(G.round52_4402, undefined, t242889, uint32_t(1)); });
}
// guestFor 149481
Value w17488(const Call& c) { Globals& G = *now_; (void)c;     Value s2_95966 = c[0]; 
Value l_95967 = ({ Arr* t242896 = array(4); t242896->push(Value(23.0)); t242896->push(Value(5.0)); t242896->push(Value(8.0)); spread(t242896, ({ const Value t242900 = ({ Arr* t242897 = array(2); spread(t242897, ({ const Value t242898 = G.GROUPC_4590; ({ const Value t242899[] = {Value(1.0)}; invoke(t242898, NM(197), SITE(157045), t242899, uint32_t(1)); }); })); t242897->push(Value(44.0)); Value{t242897}; }); ({ const Value t242901[] = {Value(function(w17489, "", 1, {}, 2))}; invoke(t242900, NM(4), SITE(157046), t242901, uint32_t(1)); }); })); Value{t242896}; });
return ({ const Value t242905 = element(l_95967, double(i32(({ Value t242904 = ({ Value t242903 = ({ Value t242902 = get(s2_95966, NM(86), SITE(157047)); add(t242902, Value((num(get(s2_95966, NM(374), SITE(157048))) * 2.0))); }); add(t242903, Value((less(get(s2_95966, NM(1849), SITE(157049)), Value(15.0), 1) ? 1.0 : 0.0))); }); Jmod(num(t242904), num(lengthOf(l_95967, SITE(157050)))); })) | i32(0.0))); !t242905.none() ? t242905 : Value(23.0); });
}
// function 150567
Value w17606(const Call& c) { (void)c;     Value x_96214 = c[0]; 
return get(get(x_96214, NM(529), SITE(158150)), NM(505), SITE(158151));
}
// heard 150665
Value w17671(const Call& c) { Globals& G = *now_; (void)c;     Value s2_96326 = c[0]; 
return ({ const Value t244312 = G.TALE_4633; ({ const Value t244313[] = {s2_96326}; invoke(t244312, NM(1844), SITE(158531), t244313, uint32_t(1)); }); });
}
// function 152039
Value w17819(const Call& c) { (void)c;     Value c2_96724 = c[0]; 
return ({ const Value t245412 = c2_96724; ({ const Value t245413[] = {TX(3642), Value(function(w17820, "", 1, {c2_96724}, 2))}; invoke(t245412, NM(2156), SITE(159801), t245413, uint32_t(2)); }); });
}
// function 152081
Value w17830(const Call& c) { (void)c;     Value c2_96745 = c[0]; 
return ({ const Value t245466 = get(c2_96745, NM(584), SITE(159877)); ({ const Value t245467[] = {({ const Value t245468 = c2_96745; ({ const Value t245469[] = {add(get(get(get(get(c2_96745, NM(614), SITE(159878)), NM(6), SITE(159879)), NM(2126), SITE(159880)), NM(0), SITE(159881)), Value(0.1))}; invoke(t245468, NM(90), SITE(159882), t245469, uint32_t(1)); }); }), Value(({ Value t245470 = get(get(c2_96745, NM(2150), SITE(159883)), NM(67), SITE(159884)); (num(t245470) - (3.2 * num(get(get(c2_96745, NM(2150), SITE(159885)), NM(117), SITE(159886))))); })), Value(function(w17831, "", 1, {c2_96745}, 2))}; invoke(t245466, NM(6), SITE(159887), t245467, uint32_t(3)); }); });
}
// stove 152268
Value w17895(const Call& c) { Globals& G = *now_; (void)c;      
return G.stove_4733;
}
// function 152942
Value w17953(const Call& c) { Globals& G = *now_; (void)c;   const Value b_96992 = c.fn->held_()[0]; const Value u_96993 = c.fn->held_()[1];  Value q2_96994 = c[0]; Value i_96995 = c[1]; 
return Value(double(i32(num(({ const Value t246086[] = {q2_96994, element(b_96992, i_96995), u_96993}; call(G.mix22_4709, undefined, t246086, uint32_t(3)); }))) | i32(0.0)));
}
// DIM 153490
Value w18091(const Call& c) { Globals& G = *now_; (void)c;      
return G.DIM2_4783;
}
// at 154858
Value w18238(const Call& c) { Globals& G = *now_; (void)c;   const Value g_97606 = c.fn->held_()[0]; const Value t0_97608 = c.fn->held_()[1]; const Value t1_97609 = c.fn->held_()[2]; const double x_97605 = num(c.fn->held_()[3]); const Value P14_97604 = c.fn->held_()[4]; const Value h4_97607 = c.fn->held_()[5];  Value t_97610 = c[0]; 
Value m3_97611 = ({ const Value t247752 = g_97606; ({ const Value t247753[] = {t_97610}; invoke(t247752, NM(6), SITE(161594), t247753, uint32_t(1)); }); }); Value run9_97612 = ({ const Value t247754[] = {t_97610, add(t0_97608, Value(5.9)), add(t0_97608, Value(10.0))}; call(G.on5_4803, undefined, t247754, uint32_t(3)); }); Value a2_97613 = (less(t_97610, t0_97608, 0) ? (truthy(m3_97611) ? add(get(m3_97611, NM(0), SITE(161595)), Value(0.86)) : Value((-99.0))) : Value((less(t_97610, t1_97609, 0) ? (Jmax((x_97605 - 0.35), num(add(get(P14_97604, NM(37), SITE(161596)), Value(0.42)))) + 0.86) : (truthy(m3_97611) ? (num(get(m3_97611, NM(0), SITE(161597))) - 0.86) : (-99.0)))));
return made(SHAPE(2506), {({ const Value t247755 = h4_97607; ({ const Value t247756[] = {t_97610}; invoke(t247755, NM(6), SITE(161598), t247756, uint32_t(1)); }); }), listed({m3_97611}), made(SHAPE(185), {run9_97612}), (less(a2_97613, Value((-90.0)), 1) ? listed({Value(function(w18239, "", 1, {a2_97613, t_97610, run9_97612, t1_97609}, 2))}) : Value(array()))});
}
// function 155227
Value w18310(const Call& c) { Globals& G = *now_; (void)c;     Value p3_97782 = c[0]; 
return ({ const Value t248331[] = {p3_97782, Value(0.7)}; call(G.sack_1419, undefined, t248331, uint32_t(2)); });
}
// play 155540
Value w18380(const Call& c) { (void)c;   const Value d_97984 = c.fn->held_()[0];  Value c2_97987 = c[0]; 
return f5428(c2_97987, d_97984);
}
// function 155736
Value w18404(const Call& c) { Globals& G = *now_; (void)c;     Value p3_98035 = c[0]; 
(void)({ const Value t248941 = p3_98035; ({ const Value t248942[] = {TX(16319), TX(16320), G.INK14_4849, Value(0.012)}; invoke(t248941, NM(768), SITE(162303), t248942, uint32_t(4)); }); });
{ double n3_98036 = 0.0;
for (; (n3_98036 < 9.0); (n3_98036 = (n3_98036 + 1.0))) {
(void)({ const Value t248944 = p3_98035; ({ const Value t248945[] = {listed({listed({Value(((-0.5) + (n3_98036 * 0.115))), Value((-0.13))}), listed({Value(((-0.46) + (n3_98036 * 0.112))), Value(0.14)})}), TX(16321), Value(0.012)}; invoke(t248944, NM(168), SITE(162304), t248945, uint32_t(3)); }); });
} }
return undefined;
}
// function 157382
Value w18566(const Call& c) { (void)c;      
return Value(1.0);
}
// put6 157872
Value w18634(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value c2_98615 = c.fn->held_()[0]; Box* miss_98626 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value k_98641 = c[0]; Value b_98642 = c[1]; 
if (truthy(({ const Value t250333 = b_98642; !truthy(t250333) ? t250333 : Value(equal(get(self, NM(1914), SITE(163440)), c2_98615)); }))) {
{
(void)({ const Value t250334 = get(self, NM(3838), SITE(163441)); ({ const Value t250335[] = {k_98641, b_98642}; invoke(t250334, NM(162), SITE(163442), t250335, uint32_t(2)); }); });
(void)({ const Value t250336 = self; ({ const Value t250337[] = {k_98641, b_98642}; invoke(t250336, NM(2066), SITE(163443), t250337, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t250338 = get(self, NM(2051), SITE(163444)); ({ const Value t250339[] = {k_98641}; invoke(t250338, NM(476), SITE(163445), t250339, uint32_t(1)); }); });
(miss_98626->v = Value((num(miss_98626->v) + 1.0)));
}
}
return undefined;
}
// hear 158326
Value w18684(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_98798 = c[0]; 
(void)({ const Value t251007 = dt_98798; set(self, NM(3849), t251007, SITE(164115)); t251007; });
Value h4_98799 = get(self, NM(2135), SITE(164116)); Value cues_98800 = Value(function(w18685, "cues", 4, {dt_98798, h4_98799, self}, 2)); Value r_98801 = get(self, NM(311), SITE(164117)); Value s2_98802 = get(self, NM(2061), SITE(164118));
if (truthy(r_98801)) {
(void)({ const Value t251008[] = {r_98801, Value(function(w18688, "", 0, {r_98801, self}, 2)), get(r_98801, NM(80), SITE(164119)), get(r_98801, NM(484), SITE(164120))}; call(cues_98800, undefined, t251008, uint32_t(4)); });
} else {
if (truthy(s2_98802)) {
(void)({ const Value t251009[] = {s2_98802, Value(function(w18689, "", 0, {s2_98802, self}, 2)), Value(0.0), get(s2_98802, NM(11), SITE(164121))}; call(cues_98800, undefined, t251009, uint32_t(4)); });
}
}
if (truthy(({ const bool t251010 = equal(get(self, NM(398), SITE(164122)), TX(2785)); !t251010 ? Value(t251010) : get(self, NM(162), SITE(164123)); }))) {
(void)({ Value t251012; t251012 = ({ const Value t251013 = h4_98799; const Value t251014 = get(t251013, NM(479), SITE(164124)); if (t251014.none()) goto L251011; ({ const Value t251015[] = {TX(4047), ({ const bool t251017 = !!truthy(get(self, NM(2322), SITE(164125))); !t251017 ? Value(t251017) : ({ const Value t251016[] = {get(self, NM(104), SITE(164126)), get(self, NM(162), SITE(164127))}; call(G.pumping_4663, undefined, t251016, uint32_t(2)); }); }), ({ const Value t251018 = self; ({ const Value t251019[] = {(truthy(({ Value t251025; t251025 = get(({ const Value t251026 = get(self, NM(424), SITE(164136)); if (t251026.none()) goto L251024; get(t251026, NM(6), SITE(164137)); }), NM(3850), SITE(164138)); L251024: t251025; })) ? ({ const Value t251020[] = {Value(({ Value t251023 = ({ const Value t251021 = get(self, NM(2150), SITE(164128)); ({ const Value t251022[] = {add(get(get(get(get(self, NM(424), SITE(164129)), NM(6), SITE(164130)), NM(3850), SITE(164131)), NM(0), SITE(164132)), Value(0.3))}; invoke(t251021, NM(90), SITE(164133), t251022, uint32_t(1)); }); }); (num(t251023) / num(get(get(self, NM(2150), SITE(164134)), NM(30), SITE(164135)))); }))}; call(G.clamp42_4973, undefined, t251020, uint32_t(1)); }) : Value(0.8))}; invoke(t251018, NM(1960), SITE(164139), t251019, uint32_t(1)); }); })}; call(t251014, t251013, t251015, uint32_t(3)); }); }); L251011: t251012; });
} else {
(void)({ Value t251028; t251028 = ({ const Value t251029 = h4_98799; const Value t251030 = get(t251029, NM(479), SITE(164140)); if (t251030.none()) goto L251027; ({ const Value t251031[] = {TX(4047), null}; call(t251030, t251029, t251031, uint32_t(2)); }); }); L251027: t251028; });
}
(void)({ Value t251033; t251033 = ({ const Value t251034 = h4_98799; const Value t251035 = get(t251034, NM(2364), SITE(164141)); if (t251035.none()) goto L251032; ({ const Value t251036[] = {({ const Value t251037 = listed({r_98801, s2_98802}); ({ const Value t251038[] = {global(NM(481), SITE(164142))}; invoke(t251037, NM(4), SITE(164143), t251038, uint32_t(1)); }); })}; call(t251035, t251034, t251036, uint32_t(1)); }); }); L251032: t251033; });
(void)({ const double t251039 = 0.0; set(self, NM(3849), Value(t251039), SITE(164144)); t251039; });
return undefined;
}
// save 158787
Value w18772(const Call& c) { (void)c;   const Value app_99073 = c.fn->held_()[0];  Value m3_99076 = c[0]; 
return ({ const Value t251946 = get(app_99073, NM(1498), SITE(165048)); ({ const Value t251947[] = {TX(1127), m3_99076}; invoke(t251946, NM(162), SITE(165049), t251947, uint32_t(2)); }); });
}
// function 159092
Value w18839(const Call& c) { Globals& G = *now_; (void)c;   const Value t_99229 = c.fn->held_()[0]; const Value kick_99230 = c.fn->held_()[1];  Value p2_99233 = c[0]; 
(void)({ const Value t252376 = p2_99233; ({ const Value t252377[] = {Value(0.0), Value(0.0), Value(1.66), Value(2.03), TX(5078), Value(0.0)}; invoke(t252376, NM(108), SITE(165460), t252377, uint32_t(6)); }); });
double j_99234 = (less(t_99229, kick_99230, 1) ? ({ double t252378 = (0.012 * std::sin((num(t_99229) * 40.0))); (t252378 * Jmax(0.0, (1.0 - (num(t_99229) - num(kick_99230))))); }) : 0.0);
Value R3_99235 = listed({listed({Value(0.02), Value(0.0), Value(0.5), Value(0.5), TX(16448)}), listed({Value(0.54), Value(0.0), Value(0.6), Value(0.38), TX(3986)}), listed({Value(1.16), Value(0.0), Value(0.46), Value(0.6), TX(3985)}), listed({Value(0.06), Value(0.5), Value(0.44), Value(0.4), TX(3708)}), listed({Value(0.52), Value(0.38), Value(0.56), Value(0.5), TX(3997)}), listed({Value(1.12), Value(0.6), Value(0.5), Value(0.44), TX(16448)}), listed({Value(0.1), Value(0.9), Value(0.5), Value(0.42), TX(3924)}), listed({Value(0.62), Value(0.88), Value(0.46), Value(0.46), TX(16459)}), listed({Value(1.1), Value(1.04), Value(0.52), Value(0.4), TX(1613)}), listed({Value(0.16), Value(1.32), Value(0.6), Value(0.34), TX(16448)}), listed({Value(0.8), Value(1.34), Value(0.7), Value(0.4), TX(3726)}), listed({Value(0.3), Value(1.66), Value(0.5), Value(0.32), TX(16061)})});
for (Walk t252379(R3_99235); t252379.next();) { const Value t252380 = listOf(t252379.now()); Value a2_99236 = element(t252380, 0.0); Value b_99237 = element(t252380, 1.0); Value w_99238 = element(t252380, 2.0); Value h4_99239 = element(t252380, 3.0); Value f3_99240 = element(t252380, 4.0);
(void)({ const Value t252381 = p2_99233; ({ const Value t252382[] = {add(a2_99236, Value((j_99234 * num(b_99237)))), b_99237, w_99238, h4_99239, f3_99240, G.INK15_4993, Value(0.02)}; invoke(t252381, NM(108), SITE(165461), t252382, uint32_t(7)); }); });
}
(void)({ const Value t252383 = p2_99233; ({ const Value t252384[] = {Value(1.2), Value(1.74), Value(function(w18840, "", 1, {}, 2))}; invoke(t252383, NM(410), SITE(165462), t252384, uint32_t(3)); }); });
(void)({ const Value t252385 = p2_99233; ({ const Value t252386[] = {Value((-0.03)), Value(1.92), Value(1.72), Value(0.13), TX(3997), G.INK15_4993, Value(0.01)}; invoke(t252385, NM(108), SITE(165463), t252386, uint32_t(7)); }); });
return undefined;
}
// dataOf 159247
Value w18866(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99291 = c[0]; Value l_99292 = c[1]; Value coat3_99293 = c[2]; Value froms_99294 = c[3]; 
return made(SHAPE(2597), {get(l_99292, NM(1), SITE(165517)), get(get(l_99292, NM(912), SITE(165518)), NM(92), SITE(165519)), ({ const Value t252449[] = {get(l_99292, NM(912), SITE(165520))}; call(coat3_99293, undefined, t252449, uint32_t(1)); }), Value(Jmax(0.0, num(({ const Value t252450 = froms_99294; ({ const Value t252451[] = {get(l_99292, NM(80), SITE(165521))}; invoke(t252450, NM(334), SITE(165522), t252451, uint32_t(1)); }); })))), ({ const Value t252452[] = {get(l_99292, NM(912), SITE(165523))}; call(G.marks4_4996, undefined, t252452, uint32_t(1)); }), get(s2_99291, NM(1849), SITE(165524)), ({ double t252453 = ((num(get(s2_99291, NM(374), SITE(165525))) - 1.0) * 20.0); add(Value(t252453), get(s2_99291, NM(1849), SITE(165526))); })});
}
// box 159762
Value w18945(const Call& c) { (void)c;     Value v_99510 = c[0]; 
return listed({Value((((-num(v_99510)) / 2.0) - 0.4)), Value(((num(v_99510) / 2.0) + 0.4))});
}
// function 161346
Value w19146(const Call& c) { (void)c;     Value q2_100439 = c[0]; 
return element(q2_100439, 1.0);
}
// bar2 162301
Value w19271(const Call& c) { (void)c;     Value p_100965 = c[0]; Value w_100966 = c[1]; Value y02_100967 = c[2]; 
(void)({ const Value t256691 = p_100965; ({ const Value t256692[] = {Value((-0.1)), Value((num(y02_100967) - 0.1)), add(w_100966, Value(0.2)), Value(((0.99 - num(y02_100967)) + 0.06)), ({ const Value t256693 = p_100965; ({ const Value t256694[] = {Value(0.0), y02_100967, Value(0.0), Value(0.95), listed({Value(0.0), TX(16952)}), listed({Value(1.0), TX(16953)})}; invoke(t256693, NM(201), SITE(168525), t256694, uint32_t(6)); }); }), Value(0.0)}; invoke(t256691, NM(108), SITE(168526), t256692, uint32_t(6)); }); });
{ double a2_100968 = 0.5;
for (; less(Value(a2_100968), w_100966, 0); (void)(a2_100968 = (a2_100968 + 0.72))) {
(void)({ const Value t256696 = p_100965; ({ const Value t256697[] = {listed({listed({Value(a2_100968), y02_100967}), listed({Value(a2_100968), Value(0.93)})}), TX(16954), Value(0.012)}; invoke(t256696, NM(168), SITE(168527), t256697, uint32_t(3)); }); });
} }
(void)({ const Value t256698 = p_100965; ({ const Value t256699[] = {Value((-0.1)), Value(0.93), add(w_100966, Value(0.2)), Value(0.06), ({ const Value t256700 = p_100965; ({ const Value t256701[] = {Value(0.0), Value(0.93), Value(0.0), Value(0.99), listed({Value(0.0), TX(16955)}), listed({Value(1.0), TX(16956)})}; invoke(t256700, NM(201), SITE(168528), t256701, uint32_t(6)); }); })}; invoke(t256698, NM(108), SITE(168529), t256699, uint32_t(5)); }); });
return undefined;
}
// function 163249
Value w19425(const Call& c) { Globals& G = *now_; (void)c;     Value p2_101390 = c[0]; 
(void)({ const Value t257904 = p2_101390; ({ const Value t257905[] = {Value((-0.03)), Value(0.0), Value(0.06), Value(0.1), TX(4526), G.INK21_5172, Value(0.01)}; invoke(t257904, NM(108), SITE(168991), t257905, uint32_t(7)); }); });
(void)({ const Value t257906 = p2_101390; ({ const Value t257907[] = {Value((-0.03)), Value(0.09), Value(0.06), Value(0.03), TX(4019), G.INK21_5172, Value(0.008)}; invoke(t257906, NM(108), SITE(168992), t257907, uint32_t(7)); }); });
return undefined;
}
// live 163286
Value w19432(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_101395 = c.fn->held_()[0];  Value p_101402 = c[0]; Value t_101403 = c[1]; 
Value u_101404 = ({ const Value t257943[] = {t_101403, Value(0.3), Value(1.2)}; call(G.st3_5129, undefined, t257943, uint32_t(3)); });
(void)({ const Value t257944[] = {p_101402, get(q2_101395, NM(827), SITE(169007)), Value((6.6 + (num(({ const Value t257945[] = {get(q2_101395, NM(827), SITE(169008))}; call(G.long2_5184, undefined, t257945, uint32_t(1)); })) / 2.0))), Value((-1.0))}; call(G.auto_5186, undefined, t257944, uint32_t(4)); });
if (equal(get(q2_101395, NM(1485), SITE(169009)), TX(2675))) {
(void)({ const Value t257946[] = {p_101402, t_101403, TX(2675), listed({listed({Value(0.0), Value(1.2)}), listed({Value(1.8), Value(2.35)}), listed({Value(9.0), Value(2.35)})}), ({ Obj* t257947 = object(2); t257947->put(NM(95), TX(932)); copyInto(t257947, (less(t_101403, Value(4.6), 1) ? made(SHAPE(863), {made(SHAPE(1321), {listed({({ const Value t257948[] = {Value(0.2), Value(0.4), ({ const Value t257949[] = {t_101403, Value(4.6), Value(5.1)}; call(G.st3_5129, undefined, t257949, uint32_t(3)); })}; call(G.mix38_5174, undefined, t257948, uint32_t(3)); }), ({ const Value t257950[] = {Value((-0.22)), Value((-0.14)), ({ const Value t257951[] = {t_101403, Value(4.6), Value(5.1)}; call(G.st3_5129, undefined, t257951, uint32_t(3)); })}; call(G.mix38_5174, undefined, t257950, uint32_t(3)); })}), listed({Value(0.1), Value((-0.42))}), Value((0.05 * num(({ const Value t257952[] = {Value((num(t_101403) * 3.0))}; call(G.sin9_5177, undefined, t257952, uint32_t(1)); }))))})}) : Value(0.0))); Value{t257947}; })}; call(G.walk3_5183, undefined, t257946, uint32_t(5)); });
} else {
(void)({ const Value t257953[] = {p_101402, t_101403, TX(2694), listed({listed({Value(0.0), Value(1.2)}), listed({Value(1.6), Value(2.4)}), listed({Value(9.0), Value(2.4)})}), made(SHAPE(547), {TX(48)})}; call(G.walk3_5183, undefined, t257953, uint32_t(5)); });
}
(void)({ const Value t257954[] = {p_101402, Value(4.45), TX(2781), made(SHAPE(2637), {add(t_101403, Value(2.0)), Value((-1.0)), (less(t_101403, Value(4.0), 0) ? TX(51) : TX(932)), (less(t_101403, Value(4.0), 0) ? TX(772) : Value(0.0))})}; call(G.man2_5182, undefined, t257954, uint32_t(4)); });
return undefined;
}
// hand7 163899
Value f19502(double q2_101660, double l_101661, double w_101662, Value c2_101663, Value p_101649, Value a2_101650, Value r_101652, Value b_101651) { Globals& G = *now_; if (missing(c2_101663)) c2_101663 = TX(17000); 
return ({ const Value t258481 = p_101649; ({ const Value t258482[] = {listed({listed({Value((num(a2_101650) - ((num(({ const Value t258483[] = {Value(q2_101660)}; call(G.sin11_5227, undefined, t258483, uint32_t(1)); })) * num(r_101652)) * 0.1))), Value((num(b_101651) - ((num(({ const Value t258484[] = {Value(q2_101660)}; call(G.cos10_5228, undefined, t258484, uint32_t(1)); })) * num(r_101652)) * 0.1)))}), listed({add(a2_101650, Value(((num(({ const Value t258485[] = {Value(q2_101660)}; call(G.sin11_5227, undefined, t258485, uint32_t(1)); })) * num(r_101652)) * l_101661))), add(b_101651, Value(((num(({ const Value t258486[] = {Value(q2_101660)}; call(G.cos10_5228, undefined, t258486, uint32_t(1)); })) * num(r_101652)) * l_101661)))})}), c2_101663, Value(w_101662)}; invoke(t258481, NM(168), SITE(169322), t258482, uint32_t(3)); }); });
}
// function 164248
Value w19563(const Call& c) { Globals& G = *now_; (void)c;     Value p2_101856 = c[0]; 
(void)({ const Value t258981 = p2_101856; ({ const Value t258982[] = {Value(0.0), Value(0.0), Value(0.05), Value(0.0145), TX(17251), G.INK22_5224, Value(0.003), Value(0.001)}; invoke(t258981, NM(108), SITE(169578), t258982, uint32_t(8)); }); });
(void)({ const Value t258983 = p2_101856; ({ const Value t258984[] = {Value(0.008), Value(0.0), Value(0.018), Value(0.0145), TX(4336), Value(0.0)}; invoke(t258983, NM(108), SITE(169579), t258984, uint32_t(6)); }); });
return undefined;
}
// back 164403
Value w19591(const Call& c) { Globals& G = *now_; (void)c;     Value p_101917 = c[0]; Value w_101918 = c[1]; Value h4_101919 = c[2]; 
(void)({ const Value t259229[] = {p_101917, w_101918, h4_101919, made(SHAPE(2694), {Value(1.0), Value(5.9), Value(0.3), listed({TX(17349), TX(17350)})})}; call(G.strip3_5259, undefined, t259229, uint32_t(4)); });
(void)({ const Value t259230[] = {p_101917, w_101918, Value((-0.36)), TX(17277), TX(17278), Value(30.0)}; call(G.grass2_5232, undefined, t259230, uint32_t(6)); });
return undefined;
}
// back 164439
Value w19601(const Call& c) { Globals& G = *now_; (void)c;     Value p_101930 = c[0]; Value w_101931 = c[1]; Value h4_101932 = c[2]; 
(void)({ const Value t259262[] = {p_101930, w_101931, h4_101932, made(SHAPE(2699), {listed({TX(17358), TX(17359)}), Value(1.0), Value(0.8), Value(0.26)})}; call(G.strip3_5259, undefined, t259262, uint32_t(4)); });
(void)({ const Value t259263[] = {p_101930, Value((-0.1)), Value(5.4), Value(0.0), made(SHAPE(1016), {Value(1.0)})}; call(G.rail2_5237, undefined, t259263, uint32_t(5)); });
(void)({ const Value t259264[] = {p_101930, w_101931, Value(0.02), TX(17360), TX(17361), Value(90.0)}; call(G.grass2_5232, undefined, t259264, uint32_t(6)); });
return undefined;
}
// dotnear 165274
Value w19747(const Call& c) { Globals& G = *now_; (void)c;     Value q2_102348 = c[0]; 
return ({ const Value t260443[] = {Value(1.7), Value(0.0), Value(function(w19748, "", 3, {}, 2)), made(SHAPE(2728), {listed({Value(204.0), Value(190.0), Value(170.0)}), listed({listed({Value(1.2), Value(0.8), Value(0.9), Value(0.7), listed({Value(240.0), Value(240.0), Value(230.0)}), Value(0.3)})}), listed({listed({Value(0.5), TX(4259), Value((-4.0)), Value(0.5)}), listed({Value(3.0), TX(4450), Value((-20.0)), Value(0.1), Value(0.9)})}), Value(function(w19749, "live", 3, {}, 2))})}; call(G.FLAT2_5265, undefined, t260443, uint32_t(4)); });
}
// function 165544
Value w19810(const Call& c) { (void)c;     Value p3_102539 = c[0]; 
(void)({ const Value t260884 = p3_102539; ({ const Value t260885[] = {Value((-0.04)), Value(0.0), Value(0.08), Value(0.035), Value(0.0), TX(17291), Value(0.006), Value(0.003)}; invoke(t260884, NM(108), SITE(170422), t260885, uint32_t(8)); }); });
(void)({ const Value t260886 = p3_102539; ({ const Value t260887[] = {Value((-0.03)), Value((-0.045)), Value(0.025), Value(0.045), Value(0.0), TX(17291), Value(0.004), Value(0.003)}; invoke(t260886, NM(108), SITE(170423), t260887, uint32_t(8)); }); });
(void)({ const Value t260888 = p3_102539; ({ const Value t260889[] = {listed({listed({Value(0.04), Value(0.018)}), listed({Value(0.075), Value(0.018)})}), TX(17291), Value(0.003)}; invoke(t260888, NM(168), SITE(170424), t260889, uint32_t(3)); }); });
return undefined;
}
// tell 166341
Value w19953(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value was_102877 = c[0]; 
Value g_102878 = f4919(was_102877, get(self, NM(64), SITE(171300)));
if (truthy(g_102878)) {
(void)({ Value t261930; t261930 = ({ const Value t261931 = get(self, NM(3402), SITE(171301)); const Value t261932 = get(t261931, NM(2061), SITE(171302)); if (t261932.none()) goto L261929; ({ const Value t261933[] = {g_102878}; call(t261932, t261931, t261933, uint32_t(1)); }); }); L261929: t261930; });
}
return undefined;
}
// out 166541
Value w19974(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_102914 = c[0]; 
(void)({ const Value t262195 = self; invoke(t262195, NM(2052), SITE(171593), nullptr, uint32_t(0)); });
(void)({ const Value t262196 = listed({TX(2793)}); set(self, NM(6), t262196, SITE(171594)); t262196; });
Value s2_102915 = get(self, NM(64), SITE(171595)); Value j_102916 = ({ const Value t262197 = get(s2_102915, NM(391), SITE(171596)); ({ const Value t262198[] = {Value(function(w19975, "", 1, {c2_102914}, 2))}; invoke(t262197, NM(332), SITE(171597), t262198, uint32_t(1)); }); }); Value car3_102917 = ({ const Value t262204 = ({ Value t262200; t262200 = ({ const Value t262201 = j_102916; if (t262201.none()) goto L262199; get(t262201, NM(912), SITE(171598)); }); L262199: t262200; }); truthy(t262204) ? t262204 : ({ const Value t262202 = get(s2_102915, NM(1376), SITE(171599)); ({ const Value t262203[] = {Value(function(w19976, "", 1, {c2_102914}, 2))}; invoke(t262202, NM(332), SITE(171600), t262203, uint32_t(1)); }); }); }); Value extra2_102918 = ({ Obj* t262205 = object(2); copyInto(t262205, (truthy(j_102916) ? made(SHAPE(2771), {get(j_102916, NM(1), SITE(171601))}) : Value(object()))); copyInto(t262205, (truthy(get(c2_102914, NM(1431), SITE(171603))) ? made(SHAPE(2772), {get(c2_102914, NM(1431), SITE(171602))}) : Value(object()))); Value{t262205}; });
(void)({ const Value t262206 = get(self, NM(3402), SITE(171604)); ({ const Value t262207[] = {f4914(s2_102915, car3_102917), made(SHAPE(2773), {made(SHAPE(2774), {s2_102915, ({ const Value t262208[] = {car3_102917}; call(G.tellsOf_4531, undefined, t262208, uint32_t(1)); }), ({ const Value t262212 = ({ Value t262210; t262210 = ({ const Value t262211 = j_102916; if (t262211.none()) goto L262209; get(t262211, NM(1480), SITE(171605)); }); L262209: t262210; }); truthy(t262212) ? t262212 : Value((truthy(get(c2_102914, NM(1431), SITE(171606))) ? 6.0 : 0.0)); }), (truthy(({ const Value t262213 = j_102916; truthy(t262213) ? t262213 : get(c2_102914, NM(1431), SITE(171608)); })) ? get(c2_102914, NM(1903), SITE(171607)) : TX(26)), Value(!!truthy(({ Value t262215; t262215 = ({ const Value t262216 = j_102916; if (t262216.none()) goto L262214; get(t262216, NM(912), SITE(171609)); }); L262214: t262215; }))), get(c2_102914, NM(1431), SITE(171610))}), Value(function(w19977, "done", 1, {c2_102914, extra2_102918, self}, 2))})}; invoke(t262206, NM(2044), SITE(171611), t262207, uint32_t(2)); }); });
return undefined;
}
// tuneOf 167000
Value w20124(const Call& c) { Globals& G = *now_; (void)c;     Value i_103224 = c[0]; 
Value f3_103225 = ({ const Value t263266[] = {element(G.cars5_5310, i_103224)}; call(G.freshTune_5339, undefined, t263266, uint32_t(1)); });
if (truthy(get(G.S36_5332, NM(2253), SITE(172737)))) {
return (equal(i_103224, get(G.S36_5332, NM(92), SITE(172739))) ? ({ const Value t263267 = G.runs4_5516; ({ const Value t263268[] = {f3_103225}; invoke(t263267, NM(2066), SITE(172738), t263268, uint32_t(1)); }); }) : f3_103225);
}
Value t_103226 = ({ Obj* t263269 = object(2); copyInto(t263269, f3_103225); copyInto(t263269, (truthy(get(get(G.S36_5332, NM(2279), SITE(172744)), NM(2066), SITE(172745))) ? ({ const Value t263270 = G.store4_4149; ({ const Value t263271[] = {add(TX(13732), i_103224), Value(object())}; invoke(t263270, NM(159), SITE(172740), t263271, uint32_t(2)); }); }) : made(SHAPE(2345), {({ const Value t263277 = ({ Value t263273; t263273 = ({ const Value t263276 = ({ const Value t263274 = G.store4_4149; ({ const Value t263275[] = {add(TX(13732), i_103224), Value(object())}; invoke(t263274, NM(159), SITE(172741), t263275, uint32_t(2)); }); }); if (t263276.none()) goto L263272; get(t263276, NM(420), SITE(172742)); }); L263272: t263273; }); !t263277.none() ? t263277 : get(f3_103225, NM(420), SITE(172743)); })}))); Value{t263269}; });
if (!truthy(get(get(G.S36_5332, NM(2279), SITE(172746)), NM(420), SITE(172747)))) {
(void)({ const Value t263278 = get(f3_103225, NM(420), SITE(172748)); set(t_103226, NM(420), t263278, SITE(172749)); t263278; });
}
return t_103226;
}
// function 167766
Value w20189(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t263743[] = {Value(false)}; call(G.horn2_5404, undefined, t263743, uint32_t(1)); });
}
// pick6 168213
Value w20269(const Call& c) { (void)c;     Value k_103361 = c[0]; Value o_103362 = c[1]; Value on13_103363 = c[2]; 
Value q2_103364 = f4469(o_103362, MISSING);
return glue({TX(18087), get(q2_103364, NM(46), SITE(173463)), TX(4652), ({ const Value t264049 = ({ const Value t264047 = get(q2_103364, NM(168), SITE(173464)); ({ const Value t264048[] = {Value(function(w20270, "", 2, {k_103361, on13_103363, q2_103364}, 2))}; invoke(t264047, NM(41), SITE(173465), t264048, uint32_t(1)); }); }); ({ const Value t264050[] = {TX(26)}; invoke(t264049, NM(42), SITE(173466), t264050, uint32_t(1)); }); }), TX(4638)});
}
// road 168247
Value w20294(const Call& c) { Globals& G = *now_; (void)c;      
return glue({TX(18193), (truthy(get(G.tour_5510, NM(1674), SITE(173631))) ? glue({TX(18194), (truthy(get(G.tour_5510, NM(2357), SITE(173629))) ? TX(35) : TX(32)), TX(18195), (truthy(get(G.tour_5510, NM(2357), SITE(173630))) ? TX(35) : TX(32)), TX(18196)}) : TX(18197)), TX(17702), (truthy(call(G.burnHow_5349, undefined, nullptr, uint32_t(0))) ? glue({TX(17716), call(G.burnHow_5349, undefined, nullptr, uint32_t(0)), TX(17702)}) : TX(26)), (truthy(get(G.S36_5332, NM(2253), SITE(173636))) ? TX(26) : ({ const Value t264213[] = {TX(18131), TX(18132), G.LANDS5_4329, get(get(G.tour_5510, NM(162), SITE(173632)), NM(63), SITE(173633)), ({ Value t264214 = G.LINES5_4330; element(t264214, get(get(G.tour_5510, NM(162), SITE(173634)), NM(63), SITE(173635))); })}; call(G.ask_5475, undefined, t264213, uint32_t(5)); })), (truthy(get(G.S36_5332, NM(2253), SITE(173640))) ? TX(26) : glue({TX(18198), ({ const Value t264215[] = {TX(18199), ({ const Value t264217 = ({ Value t264216 = G.GO3_4331; element(t264216, get(get(G.tour_5510, NM(162), SITE(173637)), NM(63), SITE(173638))); }); ({ const Value t264218[] = {Value(function(w20295, "", 1, {}, 2))}; invoke(t264217, NM(41), SITE(173639), t264218, uint32_t(1)); }); }), null}; call(G.pick6_5474, undefined, t264215, uint32_t(3)); })})), ({ const Value t264219[] = {TX(18129), TX(18130), G.DENSITY_5498, get(get(G.tour_5510, NM(162), SITE(173641)), NM(560), SITE(173642))}; call(G.ask_5475, undefined, t264219, uint32_t(4)); }), ({ const Value t264220[] = {TX(18200), TX(18201), listed({TX(18202), TX(18203), TX(18204)}), get(get(G.tour_5510, NM(162), SITE(173643)), NM(377), SITE(173644)), TX(18205)}; call(G.ask_5475, undefined, t264220, uint32_t(5)); }), (truthy(get(G.S36_5332, NM(2253), SITE(173645))) ? TX(26) : TX(18206))});
}
// padRow 168269
Value w20311(const Call& c) { Globals& G = *now_; (void)c;     Value side7_103434 = c[0]; 
return ({ const Value t264316 = ({ const Value t264314 = element(G.PLACES5_4354, side7_103434); ({ const Value t264315[] = {Value(function(w20312, "", 1, {}, 2))}; invoke(t264314, NM(41), SITE(173746), t264315, uint32_t(1)); }); }); ({ const Value t264317[] = {TX(26)}; invoke(t264316, NM(42), SITE(173747), t264317, uint32_t(1)); }); });
}
// seen 168938
Value w20453(const Call& c) { Globals& G = *now_; (void)c;      
{ try {
(void)({ Value t265052; t265052 = ({ const Value t265053 = get(G.rum_5532, NM(3402), SITE(174349)); if (t265053.none()) goto L265051; ({ const Value t265054[] = {TX(4482)}; invoke(t265053, NM(2393), SITE(174350), t265054, uint32_t(1)); }); }); L265051: t265052; });
}
 catch (Thrown& t265050) { (void)t265050; 
} }
(void)f5870();
if (equal(G.sheet8_5466, TX(18082))) {
(void)f5854(G.sheet8_5466, Value(true));
}
if (!truthy(get(G.pad_5533, NM(81), SITE(174351)))) {
(void)({ const Value t265055[] = {null}; call(G.point_5524, undefined, t265055, uint32_t(1)); });
}
return undefined;
}
// ask2 169639
Value f20509(Box* t0_103616, Box* every_103618, Box* id_103617, Box* ask2_103619) { Globals& G = *now_; 
Value n3_103620 = ({ const Value t265225 = global(NM(1010), SITE(174530)); invoke(t265225, NM(921), SITE(174531), nullptr, uint32_t(0)); }); double dt_103621 = Jmin(0.1, ((num(n3_103620) - num(t0_103616->v)) / 1000.0));
(void)(t0_103616->v = n3_103620);
if (truthy(({ const Value t265226 = get(G.S36_5332, NM(912), SITE(174532)); !truthy(t265226) ? t265226 : Value(!truthy(get(global(NM(31), SITE(174533)), NM(933), SITE(174534)))); }))) {
{
(void)({ const Value t265227 = G.pad_5533; ({ const Value t265228[] = {Value(dt_103621)}; invoke(t265227, NM(3947), SITE(174535), t265228, uint32_t(1)); }); });
if (truthy(get(G.pad_5533, NM(81), SITE(174536)))) {
{
(void)call(G.footwork_5495, undefined, nullptr, uint32_t(0));
(void)({ Value t265232 = G.rum_5532; ({ const Value t265231 = ({ const Value t265230 = ({ Value t265229 = G.POWER2_4365; element(t265229, get(get(G.S36_5332, NM(2314), SITE(174537)), NM(3179), SITE(174538))); }); !t265230.none() ? t265230 : Value(1.0); }); set(t265232, NM(1379), t265231, SITE(174539)); t265231; }); });
bool road6_103623 = equal(get(G.S36_5332, NM(1001), SITE(174540)), TX(2686));
(void)({ const Value t265233 = G.rum_5532; ({ const Value t265234[] = {get(G.host3_5313, NM(921), SITE(174541)), Value(dt_103621), made(SHAPE(2810), {({ const Value t265237 = get(G.S36_5332, NM(2291), SITE(174542)); !truthy(t265237) ? t265237 : ({ const Value t265235 = listed({TX(2686), TX(15), TX(2186)}); ({ const Value t265236[] = {get(G.S36_5332, NM(296), SITE(174543))}; invoke(t265235, NM(249), SITE(174544), t265236, uint32_t(1)); }); }); }), (road6_103623 ? get(G.tour_5510, NM(1923), SITE(174545)) : null)})}; invoke(t265233, NM(376), SITE(174546), t265234, uint32_t(3)); }); });
if (truthy(({ const bool t265238 = road6_103623; !t265238 ? Value(t265238) : get(G.tour_5510, NM(1923), SITE(174547)); }))) {
(void)({ const bool t265239 = false; set(get(G.tour_5510, NM(1923), SITE(174548)), NM(265), Value(t265239), SITE(174549)); t265239; });
}
}
}
}
}
double e_103622 = (truthy(({ const Value t265240 = get(G.pad_5533, NM(81), SITE(174550)); !truthy(t265240) ? t265240 : Value(!truthy(get(global(NM(31), SITE(174551)), NM(933), SITE(174552)))); })) ? 8.0 : 250.0);
if (!equal(Value(e_103622), every_103618->v)) {
{
(void)({ const Value t265241[] = {id_103617->v}; call(global(NM(2289), SITE(174553)), undefined, t265241, uint32_t(1)); });
(void)(id_103617->v = ({ const Value t265242[] = {ask2_103619->v, (every_103618->v = Value(e_103622))}; call(global(NM(2292), SITE(174554)), undefined, t265242, uint32_t(2)); }));
}
}
return undefined;
}
Value w20509(const Call& c) { (void)c; Box* t0_103616 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* every_103618 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* id_103617 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* ask2_103619 = reinterpret_cast<Box*>(c.fn->held_()[3].b); return Value(f20509(t0_103616, every_103618, id_103617, ask2_103619)); }
void endOf59() {}
extern const Place PLACES59[] = {{(const void*)f61, "shadows.js:17 profile"},
{(const void*)w70, "shadows.js:40 function"},
{(const void*)w108, "germanykit.js:21 gable"},
{(const void*)w232, "window.js:20 function"},
{(const void*)w304, "road.js:138 function"},
{(const void*)w335, "road.js:28 function"},
{(const void*)w350, "road.js:43 function"},
{(const void*)w394, "road.js:195 function"},
{(const void*)f412, "road.js:225 q2"},
{(const void*)w440, "roadcars.js:75 function"},
{(const void*)f490, "figure.js:154 put6"},
{(const void*)w492, "figure.js:154 function"},
{(const void*)w573, "figure.js:200 knife"},
{(const void*)f703, "nature.js:20 tame"}, {(const void*)w703, "nature.js:20 tame"},
{(const void*)f765, "roadstop.js:33 H6"},
{(const void*)g897, "stationlocal.js:72 function"}, {(const void*)w897, "stationlocal.js:72 function"},
{(const void*)g1028, "stationlocal.js:159 function"}, {(const void*)w1028, "stationlocal.js:159 function"},
{(const void*)g1077, "stationwild.js:21 function"}, {(const void*)w1077, "stationwild.js:21 function"},
{(const void*)w1113, "stationwild.js:39 function"},
{(const void*)g1139, "stationwild.js:54 function"}, {(const void*)w1139, "stationwild.js:54 function"},
{(const void*)w1157, "stationwild.js:56 function"},
{(const void*)w1251, "stationrest.js:63 function"},
{(const void*)g1291, "stationmoonrest.js:29 function"}, {(const void*)w1291, "stationmoonrest.js:29 function"},
{(const void*)w1295, "stationmoonrest.js:30 function"},
{(const void*)g1312, "stationmoonrest.js:40 function"}, {(const void*)w1312, "stationmoonrest.js:40 function"},
{(const void*)f1433, "stationway.js:56 clear2"},
{(const void*)w1536, "carart.js:1217 function"},
{(const void*)w1537, "carart.js:1217 function"},
{(const void*)w1547, "carart.js:1234 function"},
{(const void*)w1894, "light.js:113 function"},
{(const void*)f1907, "light.js:161 w"},
{(const void*)w1934, "roadview.js:230 function"},
{(const void*)f1938, "roadview.js:240 edge6"},
{(const void*)f1985, "roadview.js:406 body3"},
{(const void*)f2110, "roadview.js:633 txt"},
{(const void*)f2301, "alpsland.js:41 dim11"}, {(const void*)w2301, "alpsland.js:41 dim11"},
{(const void*)w2419, "nevadaland.js:107 function"},
{(const void*)w2443, "nevadaland.js:153 function"},
{(const void*)w2445, "nevadaland.js:155 function"},
{(const void*)f2603, "stalls.js:48 stallRow"},
{(const void*)f2639, "asiaview.js:98 out9"},
{(const void*)f2689, "asiaview.js:172 ring6"},
{(const void*)f2806, "asiabazaar.js:44 q2"},
{(const void*)f2820, "floridaview.js:91 lev"},
{(const void*)w2841, "floridaview.js:303 function"},
{(const void*)w2848, "floridaview.js:314 function"},
{(const void*)w2880, "floridaplaces.js:74 function"},
{(const void*)f2900, "floridaplaces.js:125 mover"},
{(const void*)w2939, "moonlock.js:77 function"},
{(const void*)w2958, "moontown.js:148 function"},
{(const void*)w3027, "mooncity.js:110 function"},
{(const void*)f3110, "mooncity.js:199 G15"},
{(const void*)w3233, "moonrest.js:16 function"},
{(const void*)w3366, "japantokyo.js:97 function"},
{(const void*)w3480, "japantowns.js:39 function"},
{(const void*)f3499, "japansights.js:50 lanterngate"}, {(const void*)w3499, "japansights.js:50 lanterngate"},
{(const void*)f3508, "japansights.js:64 school2"}, {(const void*)w3508, "japansights.js:64 school2"},
{(const void*)f3606, "coarse.js:45 rock2"},
{(const void*)f3717, "sites.js:296 crane2"},
{(const void*)w3735, "sites.js:318 function"},
{(const void*)w3779, "mend.js:19 function"},
{(const void*)f3790, "stop.js:15 near13"},
{(const void*)w3889, "form3.js:114 function"},
{(const void*)f3938, "houses.js:13 clusters"},
{(const void*)f3973, "houses.js:45 one8"},
{(const void*)f4010, "cast.js:47 portrait"},
{(const void*)f4088, "meet.js:127 V3"},
{(const void*)w4196, "skin.js:22 function"},
{(const void*)w4235, "solid.js:19 fine"},
{(const void*)w4272, "solid.js:49 function"},
{(const void*)f4337, "solid.js:84 P14"},
{(const void*)w4355, "solid.js:116 out_"},
{(const void*)f4443, "traffic.js:521 fend"},
{(const void*)w4476, "rows.js:10 function"},
{(const void*)f4512, "fork.js:14 col"},
{(const void*)f4536, "crash.js:129 tone3"},
{(const void*)w4712, "builder.js:54 function"},
{(const void*)f4798, "career.js:242 you"},
{(const void*)w4869, "career.js:491 function"},
{(const void*)w4886, "career.js:655 function"},
{(const void*)w4929, "career.js:760 function"},
{(const void*)w4960, "career.js:845 work"},
{(const void*)w4985, "career.js:871 function"},
{(const void*)w5000, "career.js:876 function"},
{(const void*)w5135, "shopunder.js:33 at"},
{(const void*)w5262, "shopdrive.js:41 function"},
{(const void*)w5315, "shophome.js:64 function"},
{(const void*)w5372, "shopshed.js:128 at"},
{(const void*)w5569, "shopacts.js:36 at"},
{(const void*)w5778, "lastweek.js:19 function"},
{(const void*)w5786, "storynear.js:71 function"},
{(const void*)w5873, "main.js:466 function"},
{(const void*)w5930, "report.js:36 look7"},
{(const void*)w6023, "units.js:17 set"},
{(const void*)w6068, "draw.js:110 plan"},
{(const void*)f6078, "draw.js:133 pos"},
{(const void*)w6144, "draw.js:253 function"},
{(const void*)w6172, "dials2.js:57 live"},
{(const void*)w6215, "dials2.js:180 back"},
{(const void*)w6522, "dials.js:381 live"},
{(const void*)w6628, "form.js:22 row"},
{(const void*)w6640, "form.js:42 clip"},
{(const void*)w6855, "alpsview.js:61 function"},
{(const void*)w6904, "alpsview.js:138 snowman"},
{(const void*)w6947, "germanysights.js:26 furnace"},
{(const void*)w6954, "germanysights.js:53 boxship"},
{(const void*)f6984, "germanysights.js:102 pil"},
{(const void*)w7068, "germanyland.js:65 has"},
{(const void*)w7102, "germanyregions.js:7 blossom"},
{(const void*)w7160, "germanylittles.js:65 cranes"},
{(const void*)w7325, "roadfast.js:53 badge"},
{(const void*)w7376, "roadclose.js:72 thin"},
{(const void*)w7480, "traffic.js:16 rnd"},
{(const void*)w7487, "traffic.js:24 pick0"},
{(const void*)w7502, "traffic.js:56 patience"},
{(const void*)w7612, "figure.js:95 write"},
{(const void*)w7632, "figure.js:115 swat"},
{(const void*)w7665, "fauna.js:18 still3"},
{(const void*)g7912, "stationlocal.js:9 function"}, {(const void*)w7912, "stationlocal.js:9 function"},
{(const void*)w8029, "stationplays.js:106 function"},
{(const void*)g8041, "stationplays.js:113 function"}, {(const void*)w8041, "stationplays.js:113 function"},
{(const void*)g8113, "stationlife.js:101 all"}, {(const void*)w8113, "stationlife.js:101 all"},
{(const void*)w8241, "stationlife.js:241 function"},
{(const void*)w8352, "roadherd.js:47 function"},
{(const void*)w8367, "carlines.js:69 at"},
{(const void*)w8370, "carlines.js:70 quadraticCurveTo"},
{(const void*)w8431, "carart.js:1265 function"},
{(const void*)w8512, "shopthings.js:1 extinguisher"},
{(const void*)w8530, "shopthings.js:1 pizza"},
{(const void*)w8549, "roadage.js:45 holesOf"},
{(const void*)w8597, "roadage.js:90 function"},
{(const void*)w8658, "cloudpaint.js:63 skin"},
{(const void*)w8672, "cloudpaint.js:123 sc"},
{(const void*)w8711, "skylight.js:7 place2"},
{(const void*)w8728, "clouds.js:123 byHand"},
{(const void*)w8753, "weather.js:57 function"},
{(const void*)w8811, "wild.js:77 yard"},
{(const void*)w8824, "wild.js:91 function"},
{(const void*)w8880, "weatherview.js:63 function"},
{(const void*)w9125, "roadpaint.js:14 function"},
{(const void*)w9132, "light.js:14 lin1"},
{(const void*)w9134, "light.js:17 lab"},
{(const void*)w9311, "alpssights.js:105 sailboats"},
{(const void*)f9323, "alpsvillage.js:12 h4"}, {(const void*)w9323, "alpsvillage.js:12 h4"},
{(const void*)w9389, "alpsland.js:24 share"},
{(const void*)w9513, "alps.js:65 function"},
{(const void*)w9541, "nevadaview.js:19 tube3"},
{(const void*)w9564, "nevadaview.js:41 paloverde"},
{(const void*)w9585, "nevadaview.js:166 function"},
{(const void*)w9614, "nevadaview.js:233 bigboards"},
{(const void*)w9634, "nevadaview.js:264 mustangs"},
{(const void*)w9940, "nevadasights.js:153 pivot"},
{(const void*)w9974, "nevadalittles.js:21 table5"},
{(const void*)w10161, "nevadacity.js:109 rapids"},
{(const void*)f10163, "nevadacity.js:110 h4"},
{(const void*)w10197, "africaplants.js:5 lobe"},
{(const void*)w10240, "africaplants.js:32 jacaranda"},
{(const void*)w10313, "africalittles.js:47 rhinos"},
{(const void*)w10350, "africalittles.js:77 charcoal"},
{(const void*)w10361, "africalittles.js:88 safaristop"},
{(const void*)f10464, "africaview.js:158 r"},
{(const void*)f10736, "asiaview.js:418 mat5"}, {(const void*)w10736, "asiaview.js:418 mat5"},
{(const void*)w10750, "asiaplaces.js:17 treefern"},
{(const void*)w10754, "asiaplaces.js:23 cones"},
{(const void*)w10804, "asiaplaces.js:197 dawnballoons"},
{(const void*)w10841, "asiaplaces.js:239 tapper"},
{(const void*)w10854, "asiaplaces.js:260 S7"},
{(const void*)w10884, "africaplaces.js:120 beachhuts"},
{(const void*)w10944, "africaplaces.js:186 woolstore"},
{(const void*)w10985, "africa.js:9 dryDay2"},
{(const void*)f11114, "asiabazaar.js:77 r"},
{(const void*)w11173, "floridaview.js:14 park"},
{(const void*)w11285, "floridaview.js:227 boards"},
{(const void*)w11389, "floridaplaces.js:45 function"},
{(const void*)w11487, "floridaplaces.js:238 bigwheel"},
{(const void*)w11593, "florida.js:40 species"},
{(const void*)w11605, "florida.js:64 species"},
{(const void*)f11635, "florida.js:152 at14"},
{(const void*)f11722, "moonstamp.js:68 r"},
{(const void*)w11766, "moontown.js:50 bed"},
{(const void*)w11771, "moontown.js:55 swing"},
{(const void*)w11846, "mooncity.js:15 top"},
{(const void*)f11850, "mooncity.js:16 half5"},
{(const void*)w11912, "moonsky.js:62 dot"},
{(const void*)f11967, "moonsights.js:9 r"},
{(const void*)w11983, "moonsights.js:46 function"},
{(const void*)w12020, "moonrest.js:9 function"},
{(const void*)w12041, "dreamview.js:52 behind5"},
{(const void*)w12361, "japanplaces.js:98 rim"},
{(const void*)w12362, "japanplaces.js:98 function"},
{(const void*)f12376, "japanlittles.js:18 rgbOf"},
{(const void*)w12472, "japanlittles.js:122 tetrapods"},
{(const void*)w12557, "japan.js:43 snow"},
{(const void*)w12576, "track.js:6 constructor"},
{(const void*)w12583, "track.js:28 inside"},
{(const void*)w12606, "stamps.js:24 function"},
{(const void*)w12643, "rails.js:9 constructor"},
{(const void*)f12690, "rails.js:90 p"},
{(const void*)w12695, "portal.js:9 front4"},
{(const void*)w12762, "sites.js:83 hut"},
{(const void*)w12869, "sites.js:284 up"},
{(const void*)w12921, "close.js:20 fix"},
{(const void*)w12944, "moon.js:23 near"},
{(const void*)f12968, "moon.js:48 across2"}, {(const void*)w12968, "moon.js:48 across2"},
{(const void*)w12976, "moon.js:54 function"},
{(const void*)w13111, "moon.js:145 function"},
{(const void*)w13112, "moon.js:146 molten"},
{(const void*)w13172, "moon.js:188 crowd"},
{(const void*)w13200, "moon.js:225 mesh"},
{(const void*)f13370, "scene.js:37 a2"},
{(const void*)f13380, "scene.js:51 f3"},
{(const void*)f13432, "scene.js:92 W8"},
{(const void*)w13443, "scene.js:98 function"},
{(const void*)f13447, "scene.js:103 free4"}, {(const void*)w13447, "scene.js:103 free4"},
{(const void*)w13488, "scene.js:136 function"},
{(const void*)w13741, "traffic.js:129 lid"},
{(const void*)w13809, "traffic.js:259 back"},
{(const void*)w13965, "traffic.js:511 nose"},
{(const void*)w14018, "traffic.js:615 front"},
{(const void*)w14057, "traffic.js:663 nose"},
{(const void*)w14136, "eight.js:560 bonnet"},
{(const void*)f14161, "young.js:8 tan"},
{(const void*)w14222, "young.js:400 front"},
{(const void*)w14290, "street.js:145 bonnet"},
{(const void*)w14357, "icons.js:30 mirror8"},
{(const void*)w14400, "icons.js:543 front"},
{(const void*)w14448, "cars3.js:258 bonnet"},
{(const void*)w14522, "groupc.js:9 T44"},
{(const void*)w14554, "hoods.js:27 draw"},
{(const void*)w14583, "hoods.js:72 draw"},
{(const void*)w14648, "out.js:31 function"},
{(const void*)w14732, "rules.js:41 toSim"},
{(const void*)w14780, "moonview.js:53 light"},
{(const void*)w14822, "gl.js:194 M42"},
{(const void*)w14932, "view.js:68 function"},
{(const void*)f15014, "clocks.js:117 a2"},
{(const void*)w15194, "icons.js:54 door"},
{(const void*)w15216, "cars2.js:57 door"},
{(const void*)w15305, "scene.js:122 hand"},
{(const void*)w15312, "scene.js:131 dust"},
{(const void*)w15412, "scene.js:448 breath"},
{(const void*)w15530, "ride.js:24 down"},
{(const void*)w15621, "profile.js:14 use"},
{(const void*)w15689, "ground.js:22 wetShare"},
{(const void*)w15902, "surroundlife.js:105 function"},
{(const void*)w15916, "surroundlife.js:120 function"},
{(const void*)w15934, "surroundlife.js:140 function"},
{(const void*)w15964, "surroundlife.js:171 function"},
{(const void*)w15992, "surroundlife.js:199 function"},
{(const void*)w16017, "surroundlife.js:210 function"},
{(const void*)w16033, "surround.js:6 up4"},
{(const void*)w16035, "surround.js:36 function"},
{(const void*)w16189, "surround.js:186 wave"},
{(const void*)w16195, "surround.js:198 step"},
{(const void*)w16200, "surround.js:215 cast"},
{(const void*)w16205, "surround.js:221 join"},
{(const void*)w16249, "surround.js:288 function"},
{(const void*)f16363, "station.js:225 make6"},
{(const void*)w16423, "announcer.js:55 function"},
{(const void*)w16448, "announcer.js:82 function"},
{(const void*)w16496, "stage.js:41 helps"},
{(const void*)w16519, "stage.js:106 function"},
{(const void*)w16590, "venue.js:67 share"},
{(const void*)w16653, "venue.js:151 function"},
{(const void*)w16681, "roaddock.js:20 step"},
{(const void*)w16706, "tour.js:5 function"},
{(const void*)w16751, "tour.js:83 step"},
{(const void*)w16801, "tilt.js:10 function"},
{(const void*)w16829, "pad.js:30 no"},
{(const void*)w16834, "pad.js:33 axis"},
{(const void*)w16853, "pad.js:63 function"},
{(const void*)w16919, "story.js:109 none"},
{(const void*)w17007, "story.js:270 log"},
{(const void*)w17010, "story.js:274 tease"},
{(const void*)w17034, "story.js:318 then"},
{(const void*)w17071, "story.js:376 lines"},
{(const void*)w17111, "story.js:447 log"},
{(const void*)w17176, "career.js:119 ollieDoes"},
{(const void*)w17226, "career.js:235 function"},
{(const void*)w17304, "career.js:460 ok"},
{(const void*)w17365, "career.js:502 jobShow"},
{(const void*)w17419, "career.js:555 runin"},
{(const void*)w17447, "career.js:589 function"},
{(const void*)w17485, "career.js:636 riskOf"},
{(const void*)w17488, "career.js:657 guestFor"},
{(const void*)w17606, "career.js:955 function"},
{(const void*)w17671, "career.js:998 heard"},
{(const void*)w17819, "shopmarta.js:32 function"},
{(const void*)w17830, "shopmarta.js:38 function"},
{(const void*)w17895, "shopollie.js:1 stove"},
{(const void*)w17953, "shopollie.js:87 function"},
{(const void*)w18091, "shopdrive.js:1 DIM"},
{(const void*)w18238, "shophome.js:130 at"},
{(const void*)w18310, "shopshed.js:52 function"},
{(const void*)w18380, "shopshed.js:114 play"},
{(const void*)w18404, "shopshed.js:178 function"},
{(const void*)w18566, "shoplife.js:55 function"},
{(const void*)w18634, "shopsound.js:31 put6"},
{(const void*)w18684, "shop.js:46 hear"},
{(const void*)w18772, "shopview.js:18 save"},
{(const void*)w18839, "shopdeal.js:54 function"},
{(const void*)w18866, "shopdeal.js:109 dataOf"},
{(const void*)w18945, "firstplaces.js:29 box"},
{(const void*)w19146, "tin.js:16 function"},
{(const void*)w19271, "weekcard.js:48 bar2"},
{(const void*)w19425, "weekcard.js:168 function"},
{(const void*)w19432, "weekcard.js:172 live"},
{(const void*)f19502, "storyart.js:32 hand7"},
{(const void*)w19563, "storyart.js:86 function"},
{(const void*)w19591, "storyart.js:97 back"},
{(const void*)w19601, "storyart.js:102 back"},
{(const void*)w19747, "storyart.js:174 dotnear"},
{(const void*)w19810, "storyart.js:195 function"},
{(const void*)w19953, "careerview.js:78 tell"},
{(const void*)w19974, "careerview.js:117 out"},
{(const void*)w20124, "main.js:43 tuneOf"},
{(const void*)w20189, "main.js:228 function"},
{(const void*)w20269, "main.js:301 pick6"},
{(const void*)w20294, "main.js:318 road"},
{(const void*)w20311, "main.js:329 padRow"},
{(const void*)w20453, "main.js:447 seen"},
{(const void*)f20509, "main.js:595 ask2"}, {(const void*)w20509, "main.js:595 ask2"},
{(const void*)endOf59, nullptr}};
extern const size_t PLACED59 = sizeof PLACES59 / sizeof(Place);
