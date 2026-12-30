#include "game.hpp"
// function 9281
Value w33(const Call& c) { (void)c;     Value p_7234 = c[0]; Value q2_7235 = c[1]; 
return Value(({ const double t362 = ({ Value t360 = get(p_7234, NM(83), SITE(269)); (num(t360) - num(get(q2_7235, NM(83), SITE(270)))); }); truthy(t362) ? t362 : ({ Value t361 = get(p_7234, NM(110), SITE(271)); (num(t361) - num(get(q2_7235, NM(110), SITE(272)))); }); }));
}
// r 9558
Value f64(Value n4_7435, Value i_7427) { Globals& G = *now_; 
return ({ const Value t577[] = {get(i_7427, NM(106), SITE(458)), n4_7435, Value(0.0)}; call(G.hash_224, undefined, t577, uint32_t(3)); });
}
Value w64(const Call& c) { (void)c; const Value i_7427 = c.fn->held_()[0]; return Value(f64(c[0], i_7427)); }
// fill 10321
Value w119(const Call& c) { (void)c; Value self = c.self;  const Value own8_7788 = c.fn->held_()[0]; Box* told5_7792 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* subs_7790 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value X_7784 = c.fn->held_()[3]; const Value Y_7785 = c.fn->held_()[4]; const Value out10_7787 = c.fn->held_()[5]; Box* n3_7793 = reinterpret_cast<Box*>(c.fn->held_()[6].b);  Value q2_7877 = c[0]; Value r_7878 = c[1]; 
(void)({ const Value t1135 = get(own8_7788, NM(161), SITE(761)); ({ const Value t1136[] = {self, argumentsOf(c)}; invoke(t1135, NM(227), SITE(762), t1136, uint32_t(2)); }); });
if (truthy(({ const Value t1137 = q2_7877; !truthy(t1137) ? t1137 : Value(equal(Value(kindOf(q2_7877)), TX(98))); }))) {
return undefined;
}
if (truthy(told5_7792->v)) {
return undefined;
}
(void)(told5_7792->v = Value(true));
for (Walk t1138(subs_7790->v); t1138.next();) { Value l_7879 = t1138.now();
(void)f107(l_7879, self, X_7784, Y_7785, out10_7787, n3_7793);
}
return undefined;
}
// area 10410
Value w132(const Call& c) { (void)c;   Box* P14_7933 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value col_7931 = c.fn->held_()[1]; const Value c2_7915 = c.fn->held_()[2]; const bool edge5_7929 = truthy(c.fn->held_()[3]); const Value ink_7924 = c.fn->held_()[4]; const double w0_7928 = num(c.fn->held_()[5]); const Value mat5_7925 = c.fn->held_()[6];  Value l_7941 = c[0]; Value q2_7942 = c[1]; Value t1194 = c[2]; if (t1194.undef()) t1194 = Value(true); Value s2_7943 = t1194; 
(void)({ const Value t1195 = P14_7933->v; ({ const Value t1196[] = {l_7941}; invoke(t1195, NM(244), SITE(800), t1196, uint32_t(1)); }); });
if (truthy(q2_7942)) {
{
(void)({ const Value t1197 = f129(q2_7942, mat5_7925); set(c2_7915, NM(25), t1197, SITE(801)); t1197; });
(void)({ const Value t1198 = c2_7915; invoke(t1198, NM(161), SITE(802), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t1199 = s2_7943; !truthy(t1199) ? t1199 : Value((edge5_7929 || !truthy(q2_7942))); }))) {
{
(void)({ const Value t1200 = ink_7924; set(c2_7915, NM(158), t1200, SITE(803)); t1200; });
(void)({ const double t1201 = w0_7928; set(c2_7915, NM(162), Value(t1201), SITE(804)); t1201; });
(void)({ const Value t1202 = c2_7915; invoke(t1202, NM(163), SITE(805), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// line8 13986
Value f245(double u0_8959, double u1_8960, Value up6_8961, Value c2_8936, Value X_8940, double d_8943, double W8_8945, Value m3_8939, Value y_8941, double H6_8946, Value i_8933) { 
{ double e_8962 = 0.0;
for (; (e_8962 <= 26.0); (e_8962 = (e_8962 + 1.0))) {
{
double u_8963 = (u0_8959 + (((u1_8960 - u0_8959) * e_8962) / 26.0));
(void)({ const Value t3385 = c2_8936; ({ const Value t3386[] = {add(X_8940, Value((((d_8943 * W8_8945) * u_8963) * num(m3_8939)))), Value((num(y_8941) - (num(({ double t3388 = f244(u_8963, H6_8946, i_8933); add(Value(t3388), ({ const Value t3387[] = {Value(u_8963)}; call(up6_8961, undefined, t3387, uint32_t(1)); })); })) * num(m3_8939))))}; invoke(t3385, NM(165), SITE(2161), t3386, uint32_t(2)); }); });
}
} }
return undefined;
}
// function 19263
Value w331(const Call& c) { (void)c;   Box* top2_9501 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_9686 = c[0]; 
return Value(({ Value t4908 = get(q2_9686, NM(7), SITE(3061)); less(t4908, top2_9501->v, 0); }));
}
// function 19028
Value w383(const Call& c) { (void)c;   Box* REG_9423 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_9858 = c[0]; 
return f362(q2_9858, TX(188), REG_9423);
}
// moved2 19048
Value f397(Value j_9884, Value key7_9885, Value before2_9886, Box* seed2_9420, Box* REG_9423, Box* journeys9_9430, Box* JOURNEYS_9424) { 
Value c2_9887 = f396(j_9884, key7_9885, seed2_9420, REG_9423, journeys9_9430, JOURNEYS_9424);
if (!truthy(c2_9887)) {
return null;
}
Value p_9888 = ({ const Value t5126 = before2_9886; ({ const Value t5127[] = {global(NM(501), SITE(3239))}; invoke(t5126, NM(52), SITE(3240), t5127, uint32_t(1)); }); }); Value ok2_9889 = Value(function(w398, "ok2", 1, {p_9888}, 2));
return (truthy(f398(c2_9887, p_9888)) ? c2_9887 : ({ const Value t5130 = ({ const Value t5128 = f393(j_9884, key7_9885, REG_9423, journeys9_9430, JOURNEYS_9424, seed2_9420); ({ const Value t5129[] = {ok2_9889}; invoke(t5128, NM(355), SITE(3241), t5129, uint32_t(1)); }); }); truthy(t5130) ? t5130 : null; }));
}
// bone2 25142
Value f534(Value p_10890, Value T4_10891, Value col_10892, Box* few_10835, Value got_10836, Value c2_10809, bool big3_10822, Value line8_10819, double w_10816) { Globals& G = *now_; 
if (truthy(few_10835->v)) {
return ({ ({ const Value t7337 = got_10836; ({ const Value t7338[] = {listed({p_10890, T4_10891, col_10892, Value(true)})}; invoke(t7337, NM(2), SITE(4991), t7338, uint32_t(1)); }); }); undefined; });
}
(void)({ const Value t7339 = c2_10809; invoke(t7339, NM(159), SITE(4992), nullptr, uint32_t(0)); });
(void)({ const Value t7340 = p_10890; ({ const Value t7341[] = {Value(function(w535, "", 2, {c2_10809}, 2))}; invoke(t7340, NM(21), SITE(4993), t7341, uint32_t(1)); }); });
if (big3_10822) {
{
(void)({ const Value t7342 = line8_10819; set(c2_10809, NM(158), t7342, SITE(4994)); t7342; });
(void)({ const Value t7343 = add(T4_10891, Value((1.3 * w_10816))); set(c2_10809, NM(162), t7343, SITE(4995)); t7343; });
(void)({ const Value t7344 = c2_10809; invoke(t7344, NM(163), SITE(4996), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t7345 = col_10892; set(c2_10809, NM(158), t7345, SITE(4997)); t7345; });
(void)({ const Value t7347 = ({ const Value t7346[] = {T4_10891, Value((1.1 * w_10816))}; call(G.max2_847, undefined, t7346, uint32_t(2)); }); set(c2_10809, NM(162), t7347, SITE(4998)); t7347; });
(void)({ const Value t7348 = c2_10809; invoke(t7348, NM(163), SITE(4999), nullptr, uint32_t(0)); });
return undefined;
}
Value w534(const Call& c) { (void)c; Box* few_10835 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value got_10836 = c.fn->held_()[1]; const Value c2_10809 = c.fn->held_()[2]; const bool big3_10822 = truthy(c.fn->held_()[3]); const Value line8_10819 = c.fn->held_()[4]; const double w_10816 = num(c.fn->held_()[5]); return Value(f534(c[0], c[1], c[2], few_10835, got_10836, c2_10809, big3_10822, line8_10819, w_10816)); }
// function 25291
Value w549(const Call& c) { (void)c;   const Value kit5_10843 = c.fn->held_()[0]; const Value o_10813 = c.fn->held_()[1]; const Value R3_10848 = c.fn->held_()[2]; const Value L3_10849 = c.fn->held_()[3];   
return f554(kit5_10843, get(o_10813, NM(57), SITE(5057)), R3_10848, false, L3_10849);
}
// binoc 25673
Value w578(const Call& c) { (void)c;   const Value x_10985 = c.fn->held_()[0]; const Value y_10986 = c.fn->held_()[1]; const Value tint4_10977 = c.fn->held_()[2]; const Value area5_10980 = c.fn->held_()[3];   
return ({ double t7869 = (num(y_10986) - 0.02); f555(x_10985, Value(t7869), 0.12, 0.06, ({ const Value t7868[] = {TX(75)}; call(tint4_10977, undefined, t7868, uint32_t(1)); }), undefined, area5_10980); });
}
// handfan 25785
Value w609(const Call& c) { (void)c;   const Value area5_10980 = c.fn->held_()[0]; const Value x_10985 = c.fn->held_()[1]; const Value y_10986 = c.fn->held_()[2]; const Value it_10987 = c.fn->held_()[3];   
(void)({ const Value t7983[] = {listed({listed({x_10985, y_10986}), listed({add(x_10985, Value(0.2)), add(y_10986, Value(0.14))}), listed({add(x_10985, Value(0.06)), add(y_10986, Value(0.24))}), listed({Value((num(x_10985) - 0.06)), add(y_10986, Value(0.2))})}), it_10987}; call(area5_10980, undefined, t7983, uint32_t(2)); });
return undefined;
}
// R3 26226
Value w654(const Call& c) { (void)c;   const Value px0_11117 = c.fn->held_()[0]; const Value py0_11118 = c.fn->held_()[1]; const Value ct_11119 = c.fn->held_()[2]; const Value st4_11120 = c.fn->held_()[3]; const double drop3_11113 = num(c.fn->held_()[4]); const double bob_11111 = num(c.fn->held_()[5]);  Value X_11160 = c[0]; Value Y_11161 = c[1]; 
double u_11162 = (num(X_11160) - num(px0_11117)); double v_11163 = (num(Y_11161) - num(py0_11118));
return listed({Value(({ Value t8585 = add(px0_11117, Value((u_11162 * num(ct_11119)))); (num(t8585) - (v_11163 * num(st4_11120))); })), Value(((num(({ Value t8586 = add(py0_11118, Value((u_11162 * num(st4_11120)))); add(t8586, Value((v_11163 * num(ct_11119)))); })) - drop3_11113) + bob_11111))});
}
// mirrorAt 29067
Value f751(Value w_12022, Value l_12023, Value X_12024, Value z_12025, Value moon3_12026) { Globals& G = *now_; 
double n3_12027 = 0.0;
while ((({ double t11842 = n3_12027; (t11842 < (num(lengthOf(G.RIGHTS_984, SITE(7595))) - 1.0)); }) && less(({ Value t11843 = G.RIGHTS_984; element(t11843, (n3_12027 + 1.0)); }), z_12025, 2))) {
(n3_12027 = (n3_12027 + 1.0));
}
double a2_12028 = f750(w_12022, l_12023, X_12024, ({ Value t11844 = G.RIGHTS_984; element(t11844, n3_12027); }), moon3_12026);
return ((({ double t11852 = (n3_12027 + 1.0); less(Value(t11852), lengthOf(G.RIGHTS_984, SITE(7596)), 0); }) && less(z_12025, add(({ Value t11853 = G.RIGHTS_984; element(t11853, n3_12027); }), Value(0.01)), 1)) ? ({ const Value t11845[] = {Value(a2_12028), Value(f750(w_12022, l_12023, X_12024, ({ Value t11846 = G.RIGHTS_984; element(t11846, (n3_12027 + 1.0)); }), moon3_12026)), Value(({ double t11851 = (num(z_12025) - num(({ Value t11847 = G.RIGHTS_984; element(t11847, n3_12027); }))); (t11851 / ({ Value t11850 = ({ Value t11848 = G.RIGHTS_984; element(t11848, (n3_12027 + 1.0)); }); (num(t11850) - num(({ Value t11849 = G.RIGHTS_984; element(t11849, n3_12027); }))); })); }))}; call(G.mix3_221, undefined, t11845, uint32_t(3)); }) : Value(a2_12028));
}
// function 32003
static Sleeper g995(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13060 = c[0]; 
Value a2_13061 = ({ const Value t15162 = S37_13060; ({ const Value t15163[] = {TX(886), TX(12)}; invoke(t15162, NM(920), SITE(9670), t15163, uint32_t(2)); }); }); Value b_13062 = ({ const Value t15164 = S37_13060; ({ const Value t15165[] = {({ const Value t15166 = S37_13060; ({ const Value t15167[] = {TX(944), TX(721), TX(672)}; invoke(t15166, NM(919), SITE(9671), t15167, uint32_t(3)); }); }), TX(12)}; invoke(t15164, NM(920), SITE(9672), t15165, uint32_t(2)); }); });
(void)({ const Value t15168 = b_13062; const Value t15170 = get(t15168, NM(7), SITE(9673)); const double t15171 = (num(t15170) - 0.8); set(t15168, NM(7), Value(t15171), SITE(9674)); t15171; });
(void)(co_await Each{({ const Value t15172 = S37_13060; ({ const Value t15173[] = {({ const Value t15174 = a2_13061; ({ const Value t15175[] = {Value((num(get(S37_13060, NM(7), SITE(9675))) - 0.4)), get(S37_13060, NM(108), SITE(9676))}; invoke(t15174, NM(918), SITE(9677), t15175, uint32_t(2)); }); }), ({ const Value t15176 = b_13062; ({ const Value t15177[] = {add(get(S37_13060, NM(7), SITE(9678)), Value(0.3)), get(S37_13060, NM(108), SITE(9679))}; invoke(t15176, NM(918), SITE(9680), t15177, uint32_t(2)); }); })}; invoke(t15172, NM(270), SITE(9681), t15173, uint32_t(2)); }); })});
(void)({ const double t15178 = 1.0; set(a2_13061, NM(114), Value(t15178), SITE(9682)); t15178; });
(void)({ const double t15179 = 1.0; set(b_13062, NM(114), Value(t15179), SITE(9683)); t15179; });
(void)(co_await Each{({ const Value t15180 = S37_13060; ({ const Value t15181[] = {({ const Value t15182 = a2_13061; ({ const Value t15183[] = {TX(692), Value(6.0)}; invoke(t15182, NM(922), SITE(9684), t15183, uint32_t(2)); }); }), ({ const Value t15184 = b_13062; ({ const Value t15185[] = {TX(792), Value(6.0)}; invoke(t15184, NM(922), SITE(9685), t15185, uint32_t(2)); }); })}; invoke(t15180, NM(270), SITE(9686), t15181, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15186 = S37_13060; ({ const Value t15187[] = {({ const Value t15188 = b_13062; ({ const Value t15189[] = {TX(1016), Value(2.0)}; invoke(t15188, NM(922), SITE(9687), t15189, uint32_t(2)); }); }), ({ const Value t15190 = a2_13061; ({ const Value t15191[] = {TX(731), Value(2.0)}; invoke(t15190, NM(922), SITE(9688), t15191, uint32_t(2)); }); })}; invoke(t15186, NM(270), SITE(9689), t15187, uint32_t(2)); }); })});
(void)({ const Value t15192 = S37_13060; ({ const Value t15193[] = {TX(1016), Value((-18.0)), b_13062}; invoke(t15192, NM(902), SITE(9690), t15193, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t15194 = S37_13060; ({ const Value t15195[] = {({ const Value t15196 = a2_13061; ({ const Value t15197[] = {Value(1.0)}; invoke(t15196, NM(924), SITE(9691), t15197, uint32_t(1)); }); }), ({ const Value t15198 = b_13062; ({ const Value t15199[] = {Value(1.0), made(SHAPE(191), {Value(true)})}; invoke(t15198, NM(924), SITE(9692), t15199, uint32_t(2)); }); })}; invoke(t15194, NM(270), SITE(9693), t15195, uint32_t(2)); }); })});
co_return undefined;
}
Value w995(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g995(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32132
Value w1021(const Call& c) { (void)c;   const Value S37_13106 = c.fn->held_()[0];  Value a2_13109 = c[0]; Value i_13110 = c[1]; 
return ({ const Value t15473 = a2_13109; ({ const Value t15474[] = {Value(({ double t15475 = (num(get(S37_13106, NM(7), SITE(9888))) - 1.4); (t15475 + (num(i_13110) * 1.4)); })), get(S37_13106, NM(108), SITE(9889))}; invoke(t15473, NM(918), SITE(9890), t15474, uint32_t(2)); }); });
}
// function 32668
Value w1107(const Call& c) { (void)c;     Value a2_13293 = c[0]; 
return ({ const Value t16695 = a2_13293; ({ const Value t16696[] = {TX(973), Value(6.0)}; invoke(t16695, NM(922), SITE(10682), t16696, uint32_t(2)); }); });
}
// function 32717
Value w1117(const Call& c) { (void)c;     Value q2_13309 = c[0]; 
return Value(equal(get(q2_13309, NM(936), SITE(10759)), TX(1120)));
}
// function 33133
Value w1171(const Call& c) { (void)c;     Value a2_13436 = c[0]; 
(void)({ const double t17752 = 1.0; set(a2_13436, NM(114), Value(t17752), SITE(11421)); t17752; });
(void)({ const Value t17754 = ({ const Value t17753 = TX(790); set(a2_13436, NM(458), t17753, SITE(11422)); t17753; }); set(a2_13436, NM(113), t17754, SITE(11423)); t17754; });
(void)({ const Value t17755 = ({ 0.0; undefined; }); set(a2_13436, NM(57), t17755, SITE(11424)); t17755; });
return undefined;
}
// function 33622
Value w1212(const Call& c) { (void)c;   const Value S37_13525 = c.fn->held_()[0];  Value a2_13530 = c[0]; Value i_13531 = c[1]; 
return ({ const Value t18766 = a2_13530; ({ const Value t18767[] = {({ Value t18768 = add(get(S37_13525, NM(7), SITE(12140)), Value(3.4)); add(t18768, Value((num(i_13531) * 0.8))); }), get(S37_13525, NM(108), SITE(12141))}; invoke(t18766, NM(918), SITE(12142), t18767, uint32_t(2)); }); });
}
// function 34183
static Sleeper g1285(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_13708 = c[0]; 
Value a2_13709 = ({ const Value t19823 = S37_13708; ({ const Value t19824[] = {TX(718), TX(12)}; invoke(t19823, NM(920), SITE(12798), t19824, uint32_t(2)); }); }); Value b_13710 = ({ const Value t19825 = S37_13708; ({ const Value t19826[] = {({ const Value t19827 = S37_13708; ({ const Value t19828[] = {TX(718), TX(672)}; invoke(t19827, NM(919), SITE(12799), t19828, uint32_t(2)); }); }), TX(9)}; invoke(t19825, NM(920), SITE(12800), t19826, uint32_t(2)); }); }); Value d_13711 = (truthy(({ const Value t19832 = S37_13708; ({ const Value t19833[] = {Value(0.5)}; invoke(t19832, NM(221), SITE(12802), t19833, uint32_t(1)); }); })) ? ({ const Value t19829 = S37_13708; ({ const Value t19830[] = {({ const Value t19831[] = {S37_13708}; call(G.breed_1128, undefined, t19831, uint32_t(1)); }), a2_13709}; invoke(t19829, NM(921), SITE(12801), t19830, uint32_t(2)); }); }) : null);
(void)(co_await Each{({ const Value t19834 = S37_13708; ({ const Value t19835[] = {({ const Value t19836 = a2_13709; ({ const Value t19837[] = {Value((num(get(S37_13708, NM(7), SITE(12803))) - 3.4)), get(S37_13708, NM(108), SITE(12804))}; invoke(t19836, NM(918), SITE(12805), t19837, uint32_t(2)); }); }), ({ const Value t19838 = b_13710; ({ const Value t19839[] = {add(get(S37_13708, NM(7), SITE(12806)), Value(3.4)), get(S37_13708, NM(108), SITE(12807))}; invoke(t19838, NM(918), SITE(12808), t19839, uint32_t(2)); }); })}; invoke(t19834, NM(270), SITE(12809), t19835, uint32_t(2)); }); })});
(void)({ const double t19840 = 1.0; set(a2_13709, NM(114), Value(t19840), SITE(12810)); t19840; });
(void)({ const double t19841 = (-1.0); set(b_13710, NM(114), Value(t19841), SITE(12811)); t19841; });
Value f3_13712 = ({ const Value t19842 = S37_13708; ({ const Value t19843[] = {TX(1219), add(get(a2_13709, NM(7), SITE(12812)), Value(0.4)), Value((num(get(S37_13708, NM(108), SITE(12813))) - 0.05)), made(SHAPE(247), {Value(1.1)})}; invoke(t19842, NM(927), SITE(12814), t19843, uint32_t(4)); }); });
if (truthy(d_13711)) {
(void)({ const bool t19844 = true; set(d_13711, NM(923), Value(t19844), SITE(12815)); t19844; });
}
{ double i_13713 = 0.0;
for (; ({ double t19848 = i_13713; less(Value(t19848), ({ const Value t19846 = S37_13708; ({ const Value t19847[] = {Value(5.0), Value(7.0)}; invoke(t19846, NM(919), SITE(12816), t19847, uint32_t(2)); }); }), 0); }); (i_13713 = (i_13713 + 1.0))) {
{
const Value t19849 = listOf((truthy(double(i32(i_13713) & i32(1.0))) ? listed({b_13710, a2_13709}) : listed({a2_13709, b_13710}))); Value p_13714 = element(t19849, 0.0); Value q2_13715 = element(t19849, 1.0); Value from3_13716 = ({ Value t19850 = get(p_13714, NM(7), SITE(12817)); add(t19850, Value((num(get(p_13714, NM(114), SITE(12818))) * 0.4))); }); Value to_13717 = ({ Value t19851 = get(q2_13715, NM(7), SITE(12819)); add(t19851, Value((num(get(q2_13715, NM(114), SITE(12820))) * 0.4))); });
(void)({ const Value t19852 = S37_13708; ({ const Value t19853[] = {({ const Value t19854 = p_13714; ({ const Value t19855[] = {TX(935), Value(1.3)}; invoke(t19854, NM(922), SITE(12821), t19855, uint32_t(2)); }); })}; invoke(t19852, NM(317), SITE(12822), t19853, uint32_t(1)); }); });
(void)({ const Value t19856 = TX(1032); set(q2_13715, NM(113), t19856, SITE(12823)); t19856; });
(void)(co_await Each{({ const Value t19857 = S37_13708; ({ const Value t19858[] = {Value(1.0)}; invoke(t19857, NM(856), SITE(12824), t19858, uint32_t(1)); }); })});
double u_13718 = 0.0;
while ((u_13718 < 1.0)) {
{
(void)(u_13718 = Jmin(1.0, ({ double t19859 = u_13718; (t19859 + (num((co_await Rest{undefined})) / 1.1)); })));
(void)({ const Value t19861 = add(from3_13716, Value(({ double t19860 = (num(to_13717) - num(from3_13716)); (t19860 * u_13718); }))); set(f3_13712, NM(7), t19861, SITE(12825)); t19861; });
(void)({ const double t19863 = (1.1 + (({ double t19862 = (1.5 * u_13718); (t19862 * (1.0 - u_13718)); }) * 2.0)); set(f3_13712, NM(635), Value(t19863), SITE(12826)); t19863; });
}
}
(void)({ const Value t19864 = TX(61); set(q2_13715, NM(113), t19864, SITE(12827)); t19864; });
if (truthy(d_13711)) {
{
(void)({ const Value t19865 = S37_13708; ({ const Value t19866[] = {({ const Value t19867 = d_13711; ({ const Value t19868[] = {Value((num(to_13717) - (num(get(q2_13715, NM(114), SITE(12828))) * (-0.6)))), Value((num(get(S37_13708, NM(108), SITE(12829))) - 0.1)), made(SHAPE(181), {Value(4.0)})}; invoke(t19867, NM(918), SITE(12830), t19868, uint32_t(3)); }); })}; invoke(t19865, NM(317), SITE(12831), t19866, uint32_t(1)); }); });
if (truthy(({ const Value t19869 = S37_13708; ({ const Value t19870[] = {Value(0.6)}; invoke(t19869, NM(221), SITE(12832), t19870, uint32_t(1)); }); }))) {
(void)({ const Value t19871[] = {S37_13708, d_13711, Value((-18.0))}; call(G.bark_1129, undefined, t19871, uint32_t(3)); });
}
}
}
(void)(co_await Each{({ const Value t19872 = S37_13708; ({ const Value t19873[] = {Value(0.6)}; invoke(t19872, NM(856), SITE(12833), t19873, uint32_t(1)); }); })});
}
} }
(void)({ const bool t19874 = true; set(f3_13712, NM(928), Value(t19874), SITE(12834)); t19874; });
if (truthy(d_13711)) {
(void)({ const bool t19875 = false; set(d_13711, NM(923), Value(t19875), SITE(12835)); t19875; });
}
(void)(co_await Each{({ const Value t19876 = S37_13708; ({ const Value t19877[] = {({ const Value t19878 = a2_13709; ({ const Value t19879[] = {Value((-1.0))}; invoke(t19878, NM(924), SITE(12836), t19879, uint32_t(1)); }); }), ({ const Value t19880 = b_13710; ({ const Value t19881[] = {Value(1.0)}; invoke(t19880, NM(924), SITE(12837), t19881, uint32_t(1)); }); })}; invoke(t19876, NM(270), SITE(12838), t19877, uint32_t(2)); }); })});
co_return undefined;
}
Value w1285(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1285(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36535
Value w1423(const Call& c) { (void)c;     Value a2_14161 = c[0]; 
return Value(({ const double t22693 = 1.0; set(a2_14161, NM(114), Value(t22693), SITE(14661)); t22693; }));
}
// function 36542
static Sleeper g1427(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_14167 = c[0]; 
Value a2_14168 = ({ const Value t22701 = S37_14167; ({ const Value t22702[] = {TX(907), TX(12)}; invoke(t22701, NM(920), SITE(14665), t22702, uint32_t(2)); }); }); Value b_14169 = ({ const Value t22703 = S37_14167; ({ const Value t22704[] = {TX(1113), add(get(S37_14167, NM(7), SITE(14666)), Value(0.5)), get(S37_14167, NM(108), SITE(14667)), made(SHAPE(189), {({ const Value t22705 = S37_14167; ({ const Value t22706[] = {TX(1325), TX(837), TX(1326)}; invoke(t22705, NM(919), SITE(14668), t22706, uint32_t(3)); }); })})}; invoke(t22703, NM(927), SITE(14669), t22704, uint32_t(4)); }); }); Value k_14170 = ({ const Value t22707 = S37_14167; ({ const Value t22708[] = {TX(982), Value((num(get(S37_14167, NM(7), SITE(14670))) - 0.5)), add(get(S37_14167, NM(108), SITE(14671)), Value(0.03))}; invoke(t22707, NM(927), SITE(14672), t22708, uint32_t(3)); }); });
(void)({ const Value t22709 = TX(1327); set(a2_14168, NM(654), t22709, SITE(14673)); t22709; });
(void)(co_await Each{({ const Value t22710 = a2_14168; ({ const Value t22711[] = {get(S37_14167, NM(7), SITE(14674)), get(S37_14167, NM(108), SITE(14675))}; invoke(t22710, NM(918), SITE(14676), t22711, uint32_t(2)); }); })});
(void)({ const double t22712 = 1.0; set(a2_14168, NM(114), Value(t22712), SITE(14677)); t22712; });
(void)(co_await Each{({ const Value t22713 = a2_14168; ({ const Value t22714[] = {TX(346), ({ const Value t22715 = S37_14167; ({ const Value t22716[] = {Value(4.0), Value(7.0)}; invoke(t22715, NM(115), SITE(14678), t22716, uint32_t(2)); }); })}; invoke(t22713, NM(922), SITE(14679), t22714, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22717 = a2_14168; ({ const Value t22718[] = {TX(789), ({ const Value t22719 = S37_14167; ({ const Value t22720[] = {Value(5.0), Value(9.0)}; invoke(t22719, NM(115), SITE(14680), t22720, uint32_t(2)); }); })}; invoke(t22717, NM(922), SITE(14681), t22718, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22721 = a2_14168; ({ const Value t22722[] = {TX(180), ({ const Value t22723 = S37_14167; ({ const Value t22724[] = {Value(3.0), Value(6.0)}; invoke(t22723, NM(115), SITE(14682), t22724, uint32_t(2)); }); })}; invoke(t22721, NM(922), SITE(14683), t22722, uint32_t(2)); }); })});
if (truthy(({ const Value t22725 = S37_14167; ({ const Value t22726[] = {Value(0.6)}; invoke(t22725, NM(221), SITE(14684), t22726, uint32_t(1)); }); }))) {
{
Value c2_14171 = ({ const Value t22727 = S37_14167; ({ const Value t22728[] = {TX(944), TX(9)}; invoke(t22727, NM(920), SITE(14685), t22728, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t22729 = c2_14171; ({ const Value t22730[] = {add(get(S37_14167, NM(7), SITE(14686)), Value(1.3)), get(S37_14167, NM(108), SITE(14687))}; invoke(t22729, NM(918), SITE(14688), t22730, uint32_t(2)); }); })});
(void)({ const double t22731 = (-1.0); set(c2_14171, NM(114), Value(t22731), SITE(14689)); t22731; });
(void)(co_await Each{({ const Value t22732 = S37_14167; ({ const Value t22733[] = {({ const Value t22734 = c2_14171; ({ const Value t22735[] = {TX(470), Value(2.0)}; invoke(t22734, NM(922), SITE(14690), t22735, uint32_t(2)); }); }), ({ const Value t22736 = a2_14168; ({ const Value t22737[] = {TX(58), Value(3.0)}; invoke(t22736, NM(922), SITE(14691), t22737, uint32_t(2)); }); })}; invoke(t22732, NM(270), SITE(14692), t22733, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22738 = S37_14167; ({ const Value t22739[] = {({ const Value t22740 = c2_14171; ({ const Value t22741[] = {TX(180), Value(4.0)}; invoke(t22740, NM(922), SITE(14693), t22741, uint32_t(2)); }); }), ({ const Value t22742 = a2_14168; ({ const Value t22743[] = {TX(762), Value(4.0)}; invoke(t22742, NM(922), SITE(14694), t22743, uint32_t(2)); }); })}; invoke(t22738, NM(270), SITE(14695), t22739, uint32_t(2)); }); })});
(void)({ const Value t22744 = S37_14167; ({ const Value t22745[] = {({ const Value t22746 = c2_14171; ({ const Value t22747[] = {Value(1.0)}; invoke(t22746, NM(924), SITE(14696), t22747, uint32_t(1)); }); })}; invoke(t22744, NM(317), SITE(14697), t22745, uint32_t(1)); }); });
}
}
(void)(co_await Each{({ const Value t22748 = a2_14168; ({ const Value t22749[] = {TX(682), Value(2.0)}; invoke(t22748, NM(922), SITE(14698), t22749, uint32_t(2)); }); })});
(void)({ const bool t22750 = true; set(k_14170, NM(928), Value(t22750), SITE(14699)); t22750; });
(void)({ const double t22751 = 1.0; set(b_14169, NM(935), Value(t22751), SITE(14700)); t22751; });
(void)({ const bool t22752 = true; set(b_14169, NM(928), Value(t22752), SITE(14701)); t22752; });
(void)(co_await Each{({ const Value t22753 = a2_14168; ({ const Value t22754[] = {Value((-1.0))}; invoke(t22753, NM(924), SITE(14702), t22754, uint32_t(1)); }); })});
co_return undefined;
}
Value w1427(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1427(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// via 36815
Value f1470(Value t_14291, Value x2_14292, Value z2_14293) { 
return (less(z2_14293, Value(25.42), 1) ? listed({listed({add(t_14291, Value((less(x2_14292, t_14291, 0) ? (-2.12) : 2.12))), Value(24.2)}), listed({add(t_14291, Value((less(x2_14292, t_14291, 0) ? (-2.12) : 2.12))), z2_14293})}) : listed({listed({x2_14292, Value(24.3)})}));
}
// picture 41502
Value f1550(Value p_15003, double w_15004, Value h4_15005) { Globals& G = *now_; 
Value key7_15006 = glue({get(p_15003, NM(1041), SITE(16246)), TX(197), Value(double(i32(w_15004) | i32(0.0))), TX(197), Value(double(i32(num(h4_15005)) | i32(0.0)))});
Value c2_15007 = ({ const Value t24812 = G.pics_1271; ({ const Value t24813[] = {key7_15006}; invoke(t24812, NM(176), SITE(16247), t24813, uint32_t(1)); }); });
if (!truthy(c2_15007)) {
{
(void)(c2_15007 = ({ const Value t24814 = global(NM(5), SITE(16248)); ({ const Value t24815[] = {TX(18)}; invoke(t24814, NM(39), SITE(16249), t24815, uint32_t(1)); }); }));
double k_15008 = 2.0;
(void)({ const double t24816 = (w_15004 * k_15008); set(c2_15007, NM(27), Value(t24816), SITE(16250)); t24816; });
(void)({ Value t24818 = c2_15007; ({ const double t24817 = (num(h4_15005) * k_15008); set(t24818, NM(40), Value(t24817), SITE(16251)); t24817; }); });
Box* s2_15009 = box(Value(7.0));
Value r_15010 = Value(function(w1551, "r", 0, {Value(reinterpret_cast<uint64_t>(s2_15009), 0)}, 2));
(void)({ const Value t24819 = G.DRAWS_1259; const Value t24820 = element(t24819, get(p_15003, NM(1041), SITE(16252))); ({ const Value t24821[] = {({ const Value t24822 = c2_15007; ({ const Value t24823[] = {TX(19)}; invoke(t24822, NM(41), SITE(16253), t24823, uint32_t(1)); }); }), get(c2_15007, NM(27), SITE(16254)), get(c2_15007, NM(40), SITE(16255)), r_15010}; call(t24820, t24819, t24821, uint32_t(4)); }); });
if (less(get(G.pics_1271, NM(177), SITE(16256)), Value(6.0), 1)) {
(void)({ const Value t24824 = G.pics_1271; ({ const Value t24825[] = {get(({ const Value t24827 = ({ const Value t24826 = G.pics_1271; invoke(t24826, NM(442), SITE(16257), nullptr, uint32_t(0)); }); invoke(t24827, NM(494), SITE(16258), nullptr, uint32_t(0)); }), NM(495), SITE(16259))}; invoke(t24824, NM(496), SITE(16260), t24825, uint32_t(1)); }); });
}
(void)({ const Value t24828 = G.pics_1271; ({ const Value t24829[] = {key7_15006, c2_15007}; invoke(t24828, NM(179), SITE(16261), t24829, uint32_t(2)); }); });
}
}
return c2_15007;
}
// range 46909
Value f1706(Value l_16157, Value r_16158, double x_16159, double foot8_16160, Value tall2_16161, double wa_16162, double n3_16163, Value lean5_16164, Value W8_16165, double steep2_16166) { Globals& G = *now_; if (missing(steep2_16166)) steep2_16166 = 0.0; 
(void)f1705(l_16157, r_16158, Value(x_16159), Value(foot8_16160), tall2_16161, wa_16162, add(({ const Value t27749[] = {Value(1.5), Value(2.6)}; call(r_16158, undefined, t27749, uint32_t(2)); }), Value(steep2_16166)), lean5_16164, undefined);
{ double i_16167 = 0.0;
for (; (i_16167 < n3_16163); (i_16167 = (i_16167 + 1.0))) {
{
double d_16168 = (less(call(r_16158, undefined, nullptr, uint32_t(0)), Value(0.66), 0) ? 1.0 : (-1.0)); double k_16169 = ({ Value t27752 = ({ const Value t27751[] = {Value(0.25), Value(0.82)}; call(r_16158, undefined, t27751, uint32_t(2)); }); (num(t27752) * (1.0 - (0.1 * i_16167))); }); double off3_16170 = (wa_16162 * num(({ const Value t27753[] = {Value(0.45), Value(1.25)}; call(r_16158, undefined, t27753, uint32_t(2)); })));
(void)({ Value t27759 = ({ const Value t27754[] = {Value((x_16159 + (d_16168 * off3_16170))), Value((num(W8_16165) * 0.14)), Value((num(W8_16165) * 0.86))}; call(G.clamp4_220, undefined, t27754, uint32_t(3)); }); double t27760 = ((num(tall2_16161) * k_16169) * (1.0 - ((0.35 * off3_16170) / wa_16162))); double t27761 = (wa_16162 * num(({ const Value t27755[] = {Value(0.32), Value(0.62)}; call(r_16158, undefined, t27755, uint32_t(2)); }))); Value t27762 = ({ const Value t27756[] = {Value(1.3), Value(2.4)}; call(r_16158, undefined, t27756, uint32_t(2)); }); double t27763 = (num(lean5_16164) * num(({ const Value t27757[] = {Value(0.6), Value(1.3)}; call(r_16158, undefined, t27757, uint32_t(2)); }))); f1705(l_16157, r_16158, t27759, Value(foot8_16160), Value(t27760), t27761, t27762, Value(t27763), ({ const Value t27758[] = {Value((-0.04)), Value(0.12)}; call(r_16158, undefined, t27758, uint32_t(2)); })); });
}
} }
return undefined;
}
// function 49101
Value w1752(const Call& c) { (void)c;     Value q2_16938 = c[0]; 
return listed({get(q2_16938, NM(89), SITE(19050)), get(q2_16938, NM(495), SITE(19051))});
}
// function 52461
Value w1812(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_17147 = c.fn->held_()[0]; const Value S37_17275 = c.fn->held_()[1];  Value X_17284 = c[0]; Value t_17285 = c[1]; Value i_17286 = c[2]; 
double r_17287 = (0.06 + (0.32 * Jpow(num(({ const Value t29993[] = {sd_17147, Value(1042.0), i_17286}; call(G.hash_224, undefined, t29993, uint32_t(3)); })), 3.0)));
(void)({ const Value t29994 = S37_17275; ({ const Value t29995[] = {listed({X_17284, Value((0.3 + ({ double t29997 = (num(t_17285) - 1.0); (t29997 * num(({ const Value t29996[] = {sd_17147, Value(1043.0), i_17286}; call(G.hash_224, undefined, t29996, uint32_t(3)); }))); }))), Value(r_17287), add(i_17286, Value(7000000.0))})}; invoke(t29994, NM(2), SITE(19455), t29995, uint32_t(1)); }); });
return undefined;
}
// blob3 52465
Value f1813(Value s2_17288, double dx_17289, double dy_17290, double k_17291, Value m3_17137, Value c2_17126, Value PX_17130, Value z_17136, Value PY_17131, Value world_17132) { Globals& G = *now_; 
const Value t29998 = listOf(s2_17288); Value X_17292 = element(t29998, 0.0); Value v_17293 = element(t29998, 1.0); Value r_17294 = element(t29998, 2.0); Value i_17295 = element(t29998, 3.0); const Value t29999 = listOf(f1808(X_17292, v_17293, PX_17130, z_17136, m3_17137, PY_17131, world_17132)); Value x_17296 = element(t29999, 0.0); Value y_17297 = element(t29999, 1.0); double n3_17298 = 6.0; double R3_17299 = ((num(r_17294) * num(m3_17137)) * k_17291);
{ double e_17300 = 0.0;
for (; (e_17300 <= n3_17298); (e_17300 = (e_17300 + 1.0))) {
{
Value w_17301 = ({ double t30003 = ({ double t30001 = (e_17300 / n3_17298); (t30001 * G.TAU30_1590); }); add(Value(t30003), ({ const Value t30002[] = {i_17295, Value(5.0)}; call(G.hash_224, undefined, t30002, uint32_t(2)); })); }); double l_17302 = (R3_17299 * (0.82 + (0.3 * num(({ const Value t30004[] = {i_17295, Value(Jmod(e_17300, n3_17298))}; call(G.hash_224, undefined, t30004, uint32_t(2)); }))))); Value px3_17303 = add(add(x_17296, Value((dx_17289 * num(m3_17137)))), Value(((std::cos(num(w_17301)) * l_17302) * 1.25))); Value py2_17304 = add(add(y_17297, Value((dy_17290 * num(m3_17137)))), Value(((std::sin(num(w_17301)) * l_17302) * 0.82)));
if (truthy(e_17300)) { (void)({ const Value t30005 = c2_17126; ({ const Value t30006[] = {px3_17303, py2_17304}; invoke(t30005, NM(165), SITE(19456), t30006, uint32_t(2)); }); });
 } else { (void)({ const Value t30007 = c2_17126; ({ const Value t30008[] = {px3_17303, py2_17304}; invoke(t30007, NM(166), SITE(19457), t30008, uint32_t(2)); }); });
 }
}
} }
return undefined;
}
// cone 54276
Value f1965(Value K_18492, Value x_18493, double y02_18494, double y12_18495, double w0_18496, double w1_18497, Value col_18498, double a2_18499) { 
if ((a2_18499 < 0.008)) {
return undefined;
}
const Value t31970 = K_18492; needObject(t31970); Value c2_18500 = get(t31970, NM(128), SITE(20548)); Value css12_18501 = get(t31970, NM(233), SITE(20549)); Value g_18502 = ({ const Value t31971 = c2_18500; ({ const Value t31972[] = {Value(0.0), Value(y02_18494), Value(0.0), Value(y12_18495)}; invoke(t31971, NM(265), SITE(20550), t31972, uint32_t(4)); }); });
double q2_18503 = ((a2_18499 > 0.04) ? 0.7 : 1.0);
(void)({ const Value t31973 = g_18502; ({ const Value t31974[] = {Value(0.0), ({ const Value t31975[] = {col_18498, Value(((a2_18499 * 0.42) * q2_18503))}; call(css12_18501, undefined, t31975, uint32_t(2)); })}; invoke(t31973, NM(43), SITE(20551), t31974, uint32_t(2)); }); });
(void)({ const Value t31976 = g_18502; ({ const Value t31977[] = {Value(0.45), ({ const Value t31978[] = {col_18498, Value(((a2_18499 * 0.26) * q2_18503))}; call(css12_18501, undefined, t31978, uint32_t(2)); })}; invoke(t31976, NM(43), SITE(20552), t31977, uint32_t(2)); }); });
(void)({ const Value t31979 = g_18502; ({ const Value t31980[] = {Value(1.0), ({ const Value t31981[] = {col_18498, Value(((a2_18499 * 0.14) * q2_18503))}; call(css12_18501, undefined, t31981, uint32_t(2)); })}; invoke(t31979, NM(43), SITE(20553), t31980, uint32_t(2)); }); });
(void)({ const Value t31982 = g_18502; set(c2_18500, NM(25), t31982, SITE(20554)); t31982; });
double n3_18504 = ((a2_18499 > 0.04) ? 7.0 : 3.0);
{ double i_18505 = 1.0;
for (; (i_18505 <= n3_18504); (i_18505 = (i_18505 + 1.0))) {
{
double e_18506 = (i_18505 / n3_18504);
(void)({ const Value t31984 = c2_18500; invoke(t31984, NM(159), SITE(20555), nullptr, uint32_t(0)); });
(void)({ const Value t31985 = c2_18500; ({ const Value t31986[] = {Value((num(x_18493) - w0_18496)), Value(y02_18494)}; invoke(t31985, NM(166), SITE(20556), t31986, uint32_t(2)); }); });
(void)({ const Value t31987 = c2_18500; ({ const Value t31988[] = {add(x_18493, Value(w0_18496)), Value(y02_18494)}; invoke(t31987, NM(165), SITE(20557), t31988, uint32_t(2)); }); });
(void)({ const Value t31989 = c2_18500; ({ const Value t31990[] = {add(x_18493, Value((w1_18497 * e_18506))), Value(y12_18495)}; invoke(t31989, NM(165), SITE(20558), t31990, uint32_t(2)); }); });
(void)({ const Value t31991 = c2_18500; ({ const Value t31992[] = {Value((num(x_18493) - (w1_18497 * e_18506))), Value(y12_18495)}; invoke(t31991, NM(165), SITE(20559), t31992, uint32_t(2)); }); });
(void)({ const Value t31993 = c2_18500; invoke(t31993, NM(161), SITE(20560), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// h5 57055
double f2077(double k2_19704, double gy_19686, Value M1_19687) { 
return (gy_19686 + ((num(element(M1_19687, 1.0)) - gy_19686) * k2_19704));
}
// ok2 57773
bool f2118(double X_20013, Box* near13_18709, Box* blocked_18715, Value bridges_18710, Box* stop2_18713, Box* tunnels_18711, Box* stations_18712) { Globals& G = *now_; 
return ((((!truthy(({ const Value t36666 = near13_18709->v; ({ const Value t36667[] = {Value(function(w2119, "", 1, {Value(X_20013)}, 2))}; invoke(t36666, NM(55), SITE(23495), t36667, uint32_t(1)); }); })) && !f2267(Value(X_20013), tunnels_18711, stations_18712)) && !truthy(({ const Value t36668 = bridges_18710; ({ const Value t36669[] = {Value(function(w2120, "", 1, {Value(X_20013)}, 2))}; invoke(t36668, NM(55), SITE(23496), t36669, uint32_t(1)); }); }))) && !truthy(({ const Value t36671 = stop2_18713->v; !truthy(t36671) ? t36671 : Value(({ double t36670 = std::fabs((X_20013 - num(get(stop2_18713->v, NM(77), SITE(23497))))); less(Value(t36670), add(get(G.STOP_672, NM(100), SITE(23498)), Value(10.0)), 0); })); }))) && !truthy(({ const Value t36672 = near13_18709->v; ({ const Value t36673[] = {Value(function(w2121, "", 1, {Value(X_20013)}, 2))}; invoke(t36672, NM(55), SITE(23499), t36673, uint32_t(1)); }); })));
}
// mountain 57963
Value f2146(Value t_20133, Value world_18569, Box* X02_18701, Box* X12_18702, Box* L3_18624, Box* c2_18567, Box* PX_18603, Box* bot_18601, Box* ground5_18659, Box* PY_18604, Box* s2_18590, Box* pale2_18661, Box* v_18577, Box* smear_18667, Box* k_18587, Box* carX_18598, Box* f3_18588, Box* dz_18580, Box* yh_18600, Box* H0_18597, Box* now4_18648, Box* RG_18581, Box* ra_18619, Box* rb_18620, Box* rt_18621, Box* doy_18613) { Globals& G = *now_; 
double TZ2_20134 = 29.0;
Value a2_20135 = get(t_20133, NM(77), SITE(23654)); Value b_20136 = get(t_20133, NM(75), SITE(23655)); double xa_20138 = Jmax(num(X02_18701->v), (num(a2_20135) - 8.0)); double xb_20139 = Jmin(num(X12_18702->v), num(add(b_20136, Value(8.0))));
if ((xb_20139 <= xa_20138)) {
return undefined;
}
double n3_20140 = Jmax(2.0, std::ceil(((xb_20139 - xa_20138) / 2.5)));
Value top2_20141 = f2145(t_20133, X02_18701, X12_18702, PX_18603, PY_18604, world_18569, carX_18598, s2_18590, f3_18588, dz_18580, yh_18600, H0_18597); Value stone2_20142 = ({ const Value t36963[] = {({ const Value t36964 = L3_18624->v; ({ const Value t36965[] = {f2229(TX(1761), now4_18648, RG_18581, ra_18619, rb_18620, rt_18621, doy_18613)}; invoke(t36964, NM(267), SITE(23656), t36965, uint32_t(1)); }); }), G.BLACK7_1702, Value(0.62)}; call(G.mixc2_1626, undefined, t36963, uint32_t(3)); }); Value rock4_20143 = ({ const Value t36966[] = {stone2_20142}; call(G.css2_1625, undefined, t36966, uint32_t(1)); });
(void)({ const Value t36967 = c2_18567->v; invoke(t36967, NM(159), SITE(23657), nullptr, uint32_t(0)); });
(void)({ const Value t36968 = top2_20141; ({ const Value t36969[] = {Value(function(w2148, "", 2, {Value(reinterpret_cast<uint64_t>(c2_18567), 0)}, 2))}; invoke(t36968, NM(21), SITE(23658), t36969, uint32_t(1)); }); });
(void)({ const Value t36970 = c2_18567->v; ({ const Value t36971[] = {f2216(Value(xb_20139), Value(TZ2_20134), carX_18598, s2_18590, f3_18588, dz_18580), add(bot_18601->v, Value(2.0))}; invoke(t36970, NM(165), SITE(23659), t36971, uint32_t(2)); }); });
(void)({ const Value t36972 = c2_18567->v; ({ const Value t36973[] = {f2216(Value(xa_20138), Value(TZ2_20134), carX_18598, s2_18590, f3_18588, dz_18580), add(bot_18601->v, Value(2.0))}; invoke(t36972, NM(165), SITE(23660), t36973, uint32_t(2)); }); });
(void)({ const Value t36974 = c2_18567->v; invoke(t36974, NM(164), SITE(23661), nullptr, uint32_t(0)); });
(void)({ const Value t36975 = rock4_20143; set(c2_18567->v, NM(25), t36975, SITE(23662)); t36975; });
(void)({ const Value t36976[] = {Value(function(w2149, "", 0, {Value(reinterpret_cast<uint64_t>(c2_18567), 0)}, 2))}; call(G.row_435, undefined, t36976, uint32_t(1)); });
(void)({ Value t36980 = c2_18567->v; ({ const Value t36979 = ({ const Value t36977[] = {({ const Value t36978[] = {stone2_20142, ground5_18659->v, Value(0.35)}; call(G.mixc2_1626, undefined, t36978, uint32_t(3)); }), Value(0.5)}; call(G.css2_1625, undefined, t36977, uint32_t(2)); }); set(t36980, NM(158), t36979, SITE(23663)); t36979; }); });
(void)({ const double t36981 = 1.2; set(c2_18567->v, NM(162), Value(t36981), SITE(23664)); t36981; });
(void)({ const Value t36982 = c2_18567->v; invoke(t36982, NM(159), SITE(23665), nullptr, uint32_t(0)); });
(void)({ const Value t36983 = top2_20141; ({ const Value t36984[] = {Value(function(w2150, "", 2, {Value(reinterpret_cast<uint64_t>(c2_18567), 0)}, 2))}; invoke(t36983, NM(21), SITE(23666), t36984, uint32_t(1)); }); });
(void)({ const Value t36985 = c2_18567->v; invoke(t36985, NM(163), SITE(23667), nullptr, uint32_t(0)); });
(void)({ const Value t36986 = c2_18567->v; invoke(t36986, NM(31), SITE(23668), nullptr, uint32_t(0)); });
(void)({ const Value t36987 = c2_18567->v; invoke(t36987, NM(159), SITE(23669), nullptr, uint32_t(0)); });
(void)({ const Value t36988 = top2_20141; ({ const Value t36989[] = {Value(function(w2151, "", 2, {Value(reinterpret_cast<uint64_t>(c2_18567), 0)}, 2))}; invoke(t36988, NM(21), SITE(23670), t36989, uint32_t(1)); }); });
(void)({ const Value t36990 = c2_18567->v; ({ const Value t36991[] = {f2216(Value(xb_20139), Value(TZ2_20134), carX_18598, s2_18590, f3_18588, dz_18580), add(bot_18601->v, Value(2.0))}; invoke(t36990, NM(165), SITE(23671), t36991, uint32_t(2)); }); });
(void)({ const Value t36992 = c2_18567->v; ({ const Value t36993[] = {f2216(Value(xa_20138), Value(TZ2_20134), carX_18598, s2_18590, f3_18588, dz_18580), add(bot_18601->v, Value(2.0))}; invoke(t36992, NM(165), SITE(23672), t36993, uint32_t(2)); }); });
(void)({ const Value t36994 = c2_18567->v; invoke(t36994, NM(164), SITE(23673), nullptr, uint32_t(0)); });
(void)({ const Value t36995 = c2_18567->v; invoke(t36995, NM(290), SITE(23674), nullptr, uint32_t(0)); });

double y02_20146 = (std::floor(((({ double t36996 = (num(f2147(s2_18590->v, world_18569)) - 4.0); (t36996 - f2153(s2_18590->v, world_18569, a2_20135)); }) + 7.0) / 1.15)) - 1.0);
(void)({ const Value t36997 = c2_18567->v; invoke(t36997, NM(159), SITE(23675), nullptr, uint32_t(0)); });
{ double y_20164 = (y02_20146 - 1.0);
for (; (y_20164 < (y02_20146 + 22.0)); (y_20164 = (y_20164 + 1.0))) {
{
if (less(({ const Value t36999[] = {get(world_18569, NM(106), SITE(23676)), Value(688.0), Value(y_20164)}; call(G.hash_224, undefined, t36999, uint32_t(3)); }), Value(0.4), 0)) {
continue;
}
{ double i_20165 = 0.0;
for (; (i_20165 <= n3_20140); (i_20165 = (i_20165 + 1.0))) {
{
double X_20166 = (xa_20138 + (((xb_20139 - xa_20138) * i_20165) / n3_20140));
(void)({ const Value t37001 = c2_18567->v; const Value t37002 = element(t37001, (truthy(i_20165) ? TX(102) : TX(103))); ({ const Value t37003[] = {f2216(Value(X_20166), Value(TZ2_20134), carX_18598, s2_18590, f3_18588, dz_18580), Value(f2152(y_20164, X_20166, PY_18604, world_18569, TZ2_20134, a2_20135, yh_18600, H0_18597, f3_18588, dz_18580))}; call(t37002, t37001, t37003, uint32_t(2)); }); });
}
} }
{ double i_20167 = n3_20140;
for (; (i_20167 >= 0.0); (i_20167 = (i_20167 - 1.0))) {
{
double X_20168 = (xa_20138 + (((xb_20139 - xa_20138) * i_20167) / n3_20140));
(void)({ const Value t37005 = c2_18567->v; ({ const Value t37006[] = {f2216(Value(X_20168), Value(TZ2_20134), carX_18598, s2_18590, f3_18588, dz_18580), Value(f2152(({ double t37008 = (y_20164 + 0.35); (t37008 + (0.6 * num(({ const Value t37007[] = {get(world_18569, NM(106), SITE(23677)), Value(689.0), Value(y_20164)}; call(G.hash_224, undefined, t37007, uint32_t(3)); })))); }), X_20168, PY_18604, world_18569, TZ2_20134, a2_20135, yh_18600, H0_18597, f3_18588, dz_18580))}; invoke(t37005, NM(165), SITE(23678), t37006, uint32_t(2)); }); });
}
} }
(void)({ const Value t37009 = c2_18567->v; invoke(t37009, NM(164), SITE(23679), nullptr, uint32_t(0)); });
}
} }
(void)({ Value t37013 = c2_18567->v; ({ const Value t37012 = ({ const Value t37010[] = {({ const Value t37011[] = {stone2_20142, pale2_18661->v, Value(0.17)}; call(G.mixc2_1626, undefined, t37011, uint32_t(3)); }), Value(0.8)}; call(G.css2_1625, undefined, t37010, uint32_t(2)); }); set(t37013, NM(25), t37012, SITE(23680)); t37012; }); });
(void)({ const Value t37014 = c2_18567->v; invoke(t37014, NM(161), SITE(23681), nullptr, uint32_t(0)); });
(void)({ Value t37019 = c2_18567->v; ({ const Value t37018 = ({ const Value t37015[] = {({ const Value t37016[] = {get(L3_18624->v, NM(48), SITE(23682)), listed({Value(60.0), Value(72.0), Value(80.0)}), Value(0.5)}; call(G.mixc2_1626, undefined, t37016, uint32_t(3)); }), Value((0.28 * (1.0 - (0.5 * num(({ const Value t37017[] = {Value((num(v_18577->v) / 90.0))}; call(G.clamp4_220, undefined, t37017, uint32_t(1)); }))))))}; call(G.css2_1625, undefined, t37015, uint32_t(2)); }); set(t37019, NM(158), t37018, SITE(23683)); t37018; }); });
(void)({ const double t37020 = 0.7; set(c2_18567->v, NM(162), Value(t37020), SITE(23684)); t37020; });
(void)({ const Value t37021 = c2_18567->v; invoke(t37021, NM(159), SITE(23685), nullptr, uint32_t(0)); });
{ double y_20169 = (-3.0);
for (; (y_20169 < 8.0); (y_20169 = (y_20169 + 1.0))) {
{
bool pen7_20170 = false;
{ double i_20171 = 0.0;
for (; (i_20171 <= n3_20140); (i_20171 = (i_20171 + 1.0))) {
{
double X_20172 = (xa_20138 + (((xb_20139 - xa_20138) * i_20171) / n3_20140)); Value H6_20173 = ({ Value t37027 = ({ Value t37026 = ({ Value t37024 = add(f2147(s2_18590->v, world_18569), Value(9.0)); add(t37024, Value((y_20169 * 4.6))); }); add(t37026, Value((3.4 * num(({ const Value t37025[] = {get(world_18569, NM(106), SITE(23686)), Value((680.0 + y_20169)), Value((X_20172 / 46.0))}; call(G.noise_225, undefined, t37025, uint32_t(3)); }))))); }); add(t37027, Value((0.06 * (X_20172 - num(s2_18590->v))))); });
if (less(({ const Value t37028[] = {get(world_18569, NM(106), SITE(23687)), Value((690.0 + y_20169)), Value((X_20172 / 26.0))}; call(G.noise_225, undefined, t37028, uint32_t(3)); }), Value((-0.25)), 0)) {
{
(void)(pen7_20170 = false);
continue;
}
}
Value p_20174 = listed({f2216(Value(X_20172), Value(TZ2_20134), carX_18598, s2_18590, f3_18588, dz_18580), Value(f2217(H6_20173, Value(TZ2_20134), yh_18600, H0_18597, f3_18588, dz_18580))});
if (pen7_20170) { (void)({ const Value t37029 = c2_18567->v; ({ Arr* t37030 = array(1); spread(t37030, p_20174); const Value t37030r = invoke(t37029, NM(165), SITE(23688), t37030->a, uint32_t(t37030->n)); keep(t37030); t37030r; }); });
 } else { (void)({ const Value t37031 = c2_18567->v; ({ Arr* t37032 = array(1); spread(t37032, p_20174); const Value t37032r = invoke(t37031, NM(166), SITE(23689), t37032->a, uint32_t(t37032->n)); keep(t37032); t37032r; }); });
 }
(void)(pen7_20170 = true);
}
} }
}
} }
(void)({ const Value t37033 = c2_18567->v; invoke(t37033, NM(163), SITE(23690), nullptr, uint32_t(0)); });
(void)({ const Value t37034 = c2_18567->v; invoke(t37034, NM(38), SITE(23691), nullptr, uint32_t(0)); });
double ia_20147 = Jmax(num(a2_20135), num(X02_18701->v)); double ib_20148 = Jmin(num(b_20136), num(X12_18702->v));
if ((ib_20148 <= ia_20147)) {
return undefined;
}
double q2_20149 = Jmax(2.0, std::ceil(((ib_20148 - ia_20147) / 4.0))); double roof4_20150 = 6.2;
(void)({ const Value t37035 = c2_18567->v; invoke(t37035, NM(159), SITE(23692), nullptr, uint32_t(0)); });
{ double i_20175 = 0.0;
for (; (i_20175 <= q2_20149); (i_20175 = (i_20175 + 1.0))) {
{
double X_20176 = (ia_20147 + (((ib_20148 - ia_20147) * i_20175) / q2_20149));
(void)({ const Value t37037 = c2_18567->v; ({ const Value t37038[] = {f2216(Value(X_20176), Value(TZ2_20134), carX_18598, s2_18590, f3_18588, dz_18580), Value(f2217(add(({ const Value t37039 = world_18569; ({ const Value t37040[] = {Value(X_20176)}; invoke(t37039, NM(40), SITE(23693), t37040, uint32_t(1)); }); }), Value(roof4_20150)), Value(TZ2_20134), yh_18600, H0_18597, f3_18588, dz_18580))}; invoke(t37037, NM(165), SITE(23694), t37038, uint32_t(2)); }); });
}
} }
{ double i_20177 = q2_20149;
for (; (i_20177 >= 0.0); (i_20177 = (i_20177 - 1.0))) {
{
double X_20178 = (ia_20147 + (((ib_20148 - ia_20147) * i_20177) / q2_20149));
(void)({ const Value t37042 = c2_18567->v; ({ const Value t37043[] = {f2216(Value(X_20178), Value(TZ2_20134), carX_18598, s2_18590, f3_18588, dz_18580), Value(f2217(Value((num(({ const Value t37044 = world_18569; ({ const Value t37045[] = {Value(X_20178)}; invoke(t37044, NM(40), SITE(23695), t37045, uint32_t(1)); }); })) - 0.4)), Value(TZ2_20134), yh_18600, H0_18597, f3_18588, dz_18580))}; invoke(t37042, NM(165), SITE(23696), t37043, uint32_t(2)); }); });
}
} }
(void)({ const Value t37046 = c2_18567->v; invoke(t37046, NM(164), SITE(23697), nullptr, uint32_t(0)); });
Value warm15_20151 = ((Jmod(num(get(t_20133, NM(58), SITE(23698))), 2.0) < 1.0) ? listed({Value(240.0), Value(178.0), Value(84.0)}) : listed({Value(206.0), Value(220.0), Value(224.0)}));
(void)({ Value t37050 = c2_18567->v; ({ const Value t37049 = ({ const Value t37047[] = {({ const Value t37048[] = {listed({Value(14.0), Value(17.0), Value(19.0)}), warm15_20151, Value(0.13)}; call(G.mixc2_1626, undefined, t37048, uint32_t(3)); })}; call(G.css2_1625, undefined, t37047, uint32_t(1)); }); set(t37050, NM(25), t37049, SITE(23699)); t37049; }); });
(void)({ const Value t37051 = c2_18567->v; invoke(t37051, NM(161), SITE(23700), nullptr, uint32_t(0)); });
(void)({ Value t37055 = c2_18567->v; ({ const Value t37054 = ({ const Value t37052[] = {({ const Value t37053[] = {get(L3_18624->v, NM(48), SITE(23701)), warm15_20151, Value(0.3)}; call(G.mixc2_1626, undefined, t37053, uint32_t(3)); }), Value(0.9)}; call(G.css2_1625, undefined, t37052, uint32_t(2)); }); set(t37055, NM(158), t37054, SITE(23702)); t37054; }); });
(void)({ const double t37056 = 1.0; set(c2_18567->v, NM(162), Value(t37056), SITE(23703)); t37056; });
(void)({ const Value t37057 = c2_18567->v; invoke(t37057, NM(163), SITE(23704), nullptr, uint32_t(0)); });
{
Value K_20179 = ({ const Value t37058[] = {world_18569, t_20133}; call(G.kitOf2_296, undefined, t37058, uint32_t(2)); }); double still12_20180 = (1.0 / (1.0 + Jpow((num(v_18577->v) / 22.0), 2.0)));
if (truthy(get(K_20179, NM(1021), SITE(23705)))) {
(void)f2155(0.95, 2.6, ({ const Value t37059[] = {get(K_20179, NM(1021), SITE(23706)), warm15_20151, Value(0.35)}; call(G.mixc2_1626, undefined, t37059, uint32_t(3)); }), 0.17, c2_18567, q2_20149, ia_20147, ib_20148, PX_18603, TZ2_20134, PY_18604, carX_18598, s2_18590, f3_18588, dz_18580, world_18569, yh_18600, H0_18597);
}
(void)f2155(0.0, 0.95, G.BLACK7_1702, 0.22, c2_18567, q2_20149, ia_20147, ib_20148, PX_18603, TZ2_20134, PY_18604, carX_18598, s2_18590, f3_18588, dz_18580, world_18569, yh_18600, H0_18597);
if (truthy(get(K_20179, NM(48), SITE(23707)))) {
(void)f2155(0.95, 1.12, get(K_20179, NM(48), SITE(23708)), 0.3, c2_18567, q2_20149, ia_20147, ib_20148, PX_18603, TZ2_20134, PY_18604, carX_18598, s2_18590, f3_18588, dz_18580, world_18569, yh_18600, H0_18597);
}
(void)f2155(2.58, 2.7, listed({Value(150.0), Value(154.0), Value(154.0)}), 0.16, c2_18567, q2_20149, ia_20147, ib_20148, PX_18603, TZ2_20134, PY_18604, carX_18598, s2_18590, f3_18588, dz_18580, world_18569, yh_18600, H0_18597);
{ double n4_20202 = Jmax(1.0, std::ceil(({ double t37061 = (ia_20147 - num(a2_20135)); (t37061 / num(get(K_20179, NM(293), SITE(23709)))); })));
for (; less(add(a2_20135, Value(({ double t37062 = n4_20202; (t37062 * num(get(K_20179, NM(293), SITE(23710)))); }))), Value(ib_20148), 0); (n4_20202 = (n4_20202 + 1.0))) {
{
Value X_20203 = add(a2_20135, Value(({ double t37063 = n4_20202; (t37063 * num(get(K_20179, NM(293), SITE(23711)))); })));
(void)({ Value t37064 = add(X_20203, Value(0.16)); f2156(X_20203, t37064, 0.0, Value(roof4_20150), G.BLACK7_1702, (0.55 * (0.35 + (0.65 * still12_20180))), PX_18603, TZ2_20134, smear_18667, k_18587, PY_18604, c2_18567, carX_18598, s2_18590, f3_18588, dz_18580, world_18569, yh_18600, H0_18597); });
if (truthy(double(i32(n4_20202) & i32(1.0)))) {
(void)({ double t37065 = Jmin(ib_20148, num(add(X_20203, get(K_20179, NM(293), SITE(23712))))); f2156(X_20203, Value(t37065), 0.95, Value(2.6), G.BLACK7_1702, 0.07, PX_18603, TZ2_20134, smear_18667, k_18587, PY_18604, c2_18567, carX_18598, s2_18590, f3_18588, dz_18580, world_18569, yh_18600, H0_18597); });
}
}
} }
for (Walk t37066(f26(world_18569, t_20133, (ia_20147 - 3.0), (ib_20148 + 3.0), K_20179)); t37066.next();) { Value g_20204 = t37066.now();
{
if (less(get(g_20204, NM(84), SITE(23713)), Value(0.0), 1)) {
continue;
}
Value N8_20205 = ({ const Value t37067[] = {g_20204}; call(G.niche_298, undefined, t37067, uint32_t(1)); });
if (truthy(N8_20205)) {
{
bool green4_20206 = equal(get(g_20204, NM(85), SITE(23714)), TX(49));
(void)({ double t37070 = ({ Value t37068 = get(g_20204, NM(83), SITE(23715)); (num(t37068) - num(get(N8_20205, NM(345), SITE(23716)))); }); Value t37071 = ({ Value t37069 = get(g_20204, NM(83), SITE(23717)); add(t37069, get(N8_20205, NM(345), SITE(23718))); }); Value t37072 = get(N8_20205, NM(428), SITE(23719)); f2156(Value(t37070), t37071, 0.15, t37072, (green4_20206 ? listed({Value(58.0), Value(146.0), Value(96.0)}) : listed({Value(226.0), Value(218.0), Value(194.0)})), 0.92, PX_18603, TZ2_20134, smear_18667, k_18587, PY_18604, c2_18567, carX_18598, s2_18590, f3_18588, dz_18580, world_18569, yh_18600, H0_18597); });
(void)({ double t37073 = (num(get(g_20204, NM(83), SITE(23720))) - (green4_20206 ? 0.6 : 0.9)); Value t37074 = add(get(g_20204, NM(83), SITE(23721)), Value((green4_20206 ? 0.6 : 0.0))); f2156(Value(t37073), t37074, (green4_20206 ? 0.15 : 0.9), Value((green4_20206 ? 2.15 : 1.95)), (green4_20206 ? listed({Value(30.0), Value(108.0), Value(66.0)}) : get(K_20179, NM(1450), SITE(23722))), 0.95, PX_18603, TZ2_20134, smear_18667, k_18587, PY_18604, c2_18567, carX_18598, s2_18590, f3_18588, dz_18580, world_18569, yh_18600, H0_18597); });
(void)({ double t37075 = (num(get(g_20204, NM(83), SITE(23723))) - 0.8); Value t37076 = add(get(g_20204, NM(83), SITE(23724)), Value(0.8)); f2156(Value(t37075), t37076, 2.7, Value(3.3), (green4_20206 ? listed({Value(40.0), Value(160.0), Value(94.0)}) : listed({Value(236.0), Value(122.0), Value(36.0)})), 1.0, PX_18603, TZ2_20134, smear_18667, k_18587, PY_18604, c2_18567, carX_18598, s2_18590, f3_18588, dz_18580, world_18569, yh_18600, H0_18597); });
if (((still12_20180 > 0.3) && less(k_18587->v, Value(6.0), 1))) {
{
Value G16_20207 = ({ const Value t37077[] = {(green4_20206 ? get(K_20179, NM(379), SITE(23725)) : get(K_20179, NM(1451), SITE(23726)))}; call(G.strokes_301, undefined, t37077, uint32_t(1)); }); double z_20208 = (0.38 * num(k_18587->v)); double x02_20209 = ({ Value t37078 = f2216(get(g_20204, NM(83), SITE(23727)), Value(TZ2_20134), carX_18598, s2_18590, f3_18588, dz_18580); (num(t37078) - ((num(get(G16_20207, NM(4), SITE(23728))) * z_20208) / 2.0)); }); double y03_20210 = ({ double t37079 = f2217(f2154(get(g_20204, NM(83), SITE(23729)), world_18569), Value(TZ2_20134), yh_18600, H0_18597, f3_18588, dz_18580); (t37079 - (2.81 * num(k_18587->v))); });
(void)({ Value t37082 = c2_18567->v; ({ const Value t37081 = ({ const Value t37080[] = {listed({Value(240.0), Value(246.0), Value(240.0)}), Value(((still12_20180 - 0.3) / 0.7))}; call(G.css2_1625, undefined, t37080, uint32_t(2)); }); set(t37082, NM(158), t37081, SITE(23730)); t37081; }); });
(void)({ const Value t37083 = TX(666); set(c2_18567->v, NM(157), t37083, SITE(23731)); t37083; });
for (Walk t37084(get(G16_20207, NM(183), SITE(23732))); t37084.next();) { const Value t37085 = listOf(t37084.now()); Value ax2_20211 = element(t37085, 0.0); Value ay2_20212 = element(t37085, 1.0); Value bx2_20213 = element(t37085, 2.0); Value by3_20214 = element(t37085, 3.0); Value th2_20215 = element(t37085, 4.0);
{
(void)({ Value t37087 = c2_18567->v; ({ const double t37086 = Jmax(0.6, (num(th2_20215) * z_20208)); set(t37087, NM(162), Value(t37086), SITE(23733)); t37086; }); });
(void)({ const Value t37088 = c2_18567->v; invoke(t37088, NM(159), SITE(23734), nullptr, uint32_t(0)); });
(void)({ const Value t37089 = c2_18567->v; ({ const Value t37090[] = {Value((x02_20209 + (num(ax2_20211) * z_20208))), Value((y03_20210 - (num(ay2_20212) * z_20208)))}; invoke(t37089, NM(166), SITE(23735), t37090, uint32_t(2)); }); });
(void)({ const Value t37091 = c2_18567->v; ({ const Value t37092[] = {Value((x02_20209 + (num(bx2_20213) * z_20208))), Value((y03_20210 - (num(by3_20214) * z_20208)))}; invoke(t37091, NM(165), SITE(23736), t37092, uint32_t(2)); }); });
(void)({ const Value t37093 = c2_18567->v; invoke(t37093, NM(163), SITE(23737), nullptr, uint32_t(0)); });
}
}
}
}
}
} else {
{
(void)({ double t37094 = (num(get(g_20204, NM(83), SITE(23738))) - 0.5); Value t37095 = add(get(g_20204, NM(83), SITE(23739)), Value(0.5)); f2156(Value(t37094), t37095, 0.75, Value(1.75), listed({Value(186.0), Value(46.0), Value(34.0)}), 0.95, PX_18603, TZ2_20134, smear_18667, k_18587, PY_18604, c2_18567, carX_18598, s2_18590, f3_18588, dz_18580, world_18569, yh_18600, H0_18597); });
if (truthy(get(K_20179, NM(257), SITE(23740)))) {
(void)({ double t37096 = (num(get(g_20204, NM(83), SITE(23741))) - 0.12); Value t37097 = add(get(g_20204, NM(83), SITE(23742)), Value(0.12)); f2156(Value(t37096), t37097, 1.86, Value(2.06), listed({Value(255.0), Value(84.0), Value(64.0)}), 1.0, PX_18603, TZ2_20134, smear_18667, k_18587, PY_18604, c2_18567, carX_18598, s2_18590, f3_18588, dz_18580, world_18569, yh_18600, H0_18597); });
}
}
}
}
}
if (truthy(get(K_20179, NM(1452), SITE(23743)))) {
{ double n4_20216 = Jmax(1.0, std::ceil(({ double t37099 = (ia_20147 - num(a2_20135)); (t37099 / num(get(K_20179, NM(1452), SITE(23744)))); })));
for (; less(add(a2_20135, Value(({ double t37100 = n4_20216; (t37100 * num(get(K_20179, NM(1452), SITE(23745)))); }))), Value(ib_20148), 0); (n4_20216 = (n4_20216 + 1.0))) {
(void)({ Value t37103 = add(a2_20135, Value(({ double t37101 = n4_20216; (t37101 * num(get(K_20179, NM(1452), SITE(23746)))); }))); Value t37104 = add(add(a2_20135, Value(({ double t37102 = n4_20216; (t37102 * num(get(K_20179, NM(1452), SITE(23747)))); }))), Value(0.22)); f2156(t37103, t37104, 0.16, Value(0.34), listed({Value(255.0), Value(232.0), Value(180.0)}), 0.95, PX_18603, TZ2_20134, smear_18667, k_18587, PY_18604, c2_18567, carX_18598, s2_18590, f3_18588, dz_18580, world_18569, yh_18600, H0_18597); });
} }
}
if (truthy(get(K_20179, NM(1453), SITE(23748)))) {
{ double n4_20217 = Jmax(0.0, std::ceil((({ double t37106 = (ia_20147 - num(a2_20135)); (t37106 / num(get(K_20179, NM(1453), SITE(23749)))); }) - 0.5)));
for (; less(add(add(a2_20135, Value(({ double t37107 = (n4_20217 + 0.5); (t37107 * num(get(K_20179, NM(1453), SITE(23750)))); }))), Value(4.0)), Value(ib_20148), 0); (n4_20217 = (n4_20217 + 1.0))) {
{
Value X_20218 = add(a2_20135, Value(({ double t37108 = (n4_20217 + 0.5); (t37108 * num(get(K_20179, NM(1453), SITE(23751)))); })));
if (less(add(X_20218, Value(40.0)), b_20136, 1)) {
continue;
}
(void)({ Value t37109 = add(X_20218, Value(3.8)); f2156(X_20218, t37109, 4.4, Value(5.3), listed({Value(70.0), Value(74.0), Value(74.0)}), 0.9, PX_18603, TZ2_20134, smear_18667, k_18587, PY_18604, c2_18567, carX_18598, s2_18590, f3_18588, dz_18580, world_18569, yh_18600, H0_18597); });
(void)({ Value t37110 = add(X_20218, Value(0.3)); Value t37111 = add(X_20218, Value(3.5)); f2156(t37110, t37111, 5.05, Value(5.2), listed({Value(120.0), Value(124.0), Value(124.0)}), 0.5, PX_18603, TZ2_20134, smear_18667, k_18587, PY_18604, c2_18567, carX_18598, s2_18590, f3_18588, dz_18580, world_18569, yh_18600, H0_18597); });
}
} }
}
}
double calm2_20152 = (1.0 / (1.0 + Jpow((num(v_18577->v) / 14.0), 2.0))); double gap3_20153 = 12.0;
(void)({ Value t37114 = c2_18567->v; ({ const Value t37113 = ({ const Value t37112[] = {warm15_20151, Value((0.9 - (0.35 * (1.0 - calm2_20152))))}; call(G.css2_1625, undefined, t37112, uint32_t(2)); }); set(t37114, NM(25), t37113, SITE(23752)); t37113; }); });
(void)({ Value t37117 = c2_18567->v; ({ const Value t37116 = ({ const Value t37115[] = {warm15_20151, Value(((0.16 * calm2_20152) + 0.02))}; call(G.css2_1625, undefined, t37115, uint32_t(2)); }); set(t37117, NM(158), t37116, SITE(23753)); t37116; }); });
{ double X_20219 = (std::ceil((ia_20147 / gap3_20153)) * gap3_20153);
for (; (X_20219 < ib_20148); (void)(X_20219 = (X_20219 + gap3_20153))) {
{
Value x_20220 = f2216(Value(X_20219), Value(TZ2_20134), carX_18598, s2_18590, f3_18588, dz_18580); double y_20221 = f2217(Value((num(add(({ const Value t37119 = world_18569; ({ const Value t37120[] = {Value(X_20219)}; invoke(t37119, NM(40), SITE(23754), t37120, uint32_t(1)); }); }), Value(roof4_20150))) - 0.7)), Value(TZ2_20134), yh_18600, H0_18597, f3_18588, dz_18580); double W8_20222 = ({ double t37122 = (gap3_20153 * num(k_18587->v)); Jmin(t37122, ({ double t37121 = ((2.2 * num(k_18587->v)) * 0.5); (t37121 + ((num(smear_18667->v) * num(k_18587->v)) * 2.2)); })); });
(void)({ Value t37124 = c2_18567->v; ({ const double t37123 = (1.0 / (1.0 + ((W8_20222 / ((9.0 * num(k_18587->v)) / 6.0)) * 0.35))); set(t37124, NM(45), Value(t37123), SITE(23755)); t37123; }); });
(void)({ const Value t37125 = c2_18567->v; ({ const Value t37126[] = {Value((num(x_20220) - (W8_20222 / 2.0))), Value(y_20221), Value(W8_20222), Value(1.4)}; invoke(t37125, NM(44), SITE(23756), t37126, uint32_t(4)); }); });
(void)({ const double t37127 = calm2_20152; set(c2_18567->v, NM(45), Value(t37127), SITE(23757)); t37127; });
Value g_20223 = ({ const Value t37128 = c2_18567->v; ({ const Value t37129[] = {x_20220, Value(y_20221), Value(0.0), x_20220, Value(y_20221), Value((5.6 * num(k_18587->v)))}; invoke(t37128, NM(42), SITE(23758), t37129, uint32_t(6)); }); });
(void)({ const Value t37130 = g_20223; ({ const Value t37131[] = {Value(0.0), ({ const Value t37132[] = {warm15_20151, Value(0.2)}; call(G.css2_1625, undefined, t37132, uint32_t(2)); })}; invoke(t37130, NM(43), SITE(23759), t37131, uint32_t(2)); }); });
(void)({ const Value t37133 = g_20223; ({ const Value t37134[] = {Value(1.0), ({ const Value t37135[] = {warm15_20151, Value(0.0)}; call(G.css2_1625, undefined, t37135, uint32_t(2)); })}; invoke(t37133, NM(43), SITE(23760), t37134, uint32_t(2)); }); });
Value old3_20224 = get(c2_18567->v, NM(25), SITE(23761));
(void)({ const Value t37136 = g_20223; set(c2_18567->v, NM(25), t37136, SITE(23762)); t37136; });
(void)({ const Value t37137 = c2_18567->v; ({ const Value t37138[] = {Value((num(x_20220) - (5.6 * num(k_18587->v)))), Value(y_20221), Value((11.2 * num(k_18587->v))), Value(((roof4_20150 - 0.7) * num(k_18587->v)))}; invoke(t37137, NM(44), SITE(23763), t37138, uint32_t(4)); }); });
(void)({ const Value t37139 = old3_20224; set(c2_18567->v, NM(25), t37139, SITE(23764)); t37139; });
}
} }
(void)({ const double t37140 = 1.0; set(c2_18567->v, NM(45), Value(t37140), SITE(23765)); t37140; });
for (Walk t37141(listed({listed({a2_20135, Value(1.0)}), listed({b_20136, Value((-1.0))})})); t37141.next();) { const Value t37142 = listOf(t37141.now()); Value X_20225 = element(t37142, 0.0); Value d_20226 = element(t37142, 1.0);
if ((less(X_20225, X02_18701->v, 1) && less(X_20225, X12_18702->v, 0))) {
{
Value x_20227 = f2216(X_20225, Value(TZ2_20134), carX_18598, s2_18590, f3_18588, dz_18580); double y_20228 = f2217(({ const Value t37143 = world_18569; ({ const Value t37144[] = {X_20225}; invoke(t37143, NM(40), SITE(23766), t37144, uint32_t(1)); }); }), Value(TZ2_20134), yh_18600, H0_18597, f3_18588, dz_18580);
(void)({ Value t37148 = c2_18567->v; ({ const Value t37147 = ({ const Value t37145[] = {({ const Value t37146[] = {get(L3_18624->v, NM(78), SITE(23767)), get(L3_18624->v, NM(48), SITE(23768)), Value(0.45)}; call(G.mixc2_1626, undefined, t37146, uint32_t(3)); })}; call(G.css2_1625, undefined, t37145, uint32_t(1)); }); set(t37148, NM(25), t37147, SITE(23769)); t37147; }); });
(void)({ const Value t37149 = c2_18567->v; ({ const Value t37150[] = {(less(d_20226, Value(0.0), 1) ? Value((num(x_20227) - (0.9 * num(k_18587->v)))) : x_20227), Value((y_20228 - ((roof4_20150 + 1.6) * num(k_18587->v)))), Value((0.9 * num(k_18587->v))), Value(((roof4_20150 + 1.6) * num(k_18587->v)))}; invoke(t37149, NM(44), SITE(23770), t37150, uint32_t(4)); }); });
}
}
}
return undefined;
}
// seaAt 55071
bool f2254(Value X_20789, Box* land_18585, Value world_18569, Box* RG_18581) { 
if (f2253(X_20789, world_18569, RG_18581)) {
return true;
}
for (Walk t38613(({ const Value t38618 = ({ Value t38616; t38616 = ({ const Value t38617 = get(land_18585->v, NM(1350), SITE(24618)); if (t38617.none()) goto L38615; get(t38617, NM(1306), SITE(24619)); }); L38615: t38616; }); truthy(t38618) ? t38618 : Value(array()); })); t38613.next();) { const Value t38614 = listOf(t38613.now()); Value a2_20790 = element(t38614, 0.0); Value b_20791 = element(t38614, 1.0);
if ((less(X_20789, a2_20790, 3) && less(X_20789, b_20791, 2))) {
return true;
}
}
return false;
}
Value w2254(const Call& c) { (void)c; Box* land_18585 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value world_18569 = c.fn->held_()[1]; Box* RG_18581 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f2254(c[0], land_18585, world_18569, RG_18581)); }
// fore2 55693
Value f2291(Value k2_20981, Value R22_20970, Box* land_18585, Box* n3_20934, Box* f3_18588, double u2_20974, double q2_20975) { 
return ({ Value t38874 = get(R22_20970, NM(459), SITE(24795)); element(t38874, ({ const Value t38872 = land_18585->v; ({ const Value t38873[] = {add(n3_20934->v, Value(1.0)), f3_18588->v, Value(Jround((u2_20974 + (num(k2_20981) * q2_20975))))}; invoke(t38872, NM(1380), SITE(24796), t38873, uint32_t(3)); }); })); });
}
// free4 59112
Value f2345(double l2_21299, double t_21300, Value r_21301, double b2_21302, Value ax2_21256, double ay2_21257) { Globals& G = *now_; 
return ({ const Value t39334[] = {Value(((({ double t39335 = ((l2_21299 - num(ax2_21256)) - 4.0); Jmax(Jmax(Jmax(t39335, ((num(ax2_21256) - 4.0) - num(r_21301))), ((t_21300 - ay2_21257) + 1.0)), ((ay2_21257 - 8.0) - b2_21302)); }) - 0.5) / 6.0))}; call(G.clamp4_220, undefined, t39334, uint32_t(1)); });
}
// e 60242
Value f2360(double d_21371, Value zs_21362, Value K_21354, Value R3_21360) { 
return ({ const Value t39542 = zs_21362; ({ const Value t39543[] = {Value(function(w2361, "", 1, {K_21354, R3_21360, Value(d_21371)}, 2))}; invoke(t39542, NM(16), SITE(25320), t39543, uint32_t(1)); }); });
}
// X 60661
Value f2372(Value a2_21443, Value x_21418, Value m3_21420) { 
return add(x_21418, Value((num(a2_21443) * num(m3_21420))));
}
Value w2372(const Call& c) { (void)c; const Value x_21418 = c.fn->held_()[0]; const Value m3_21420 = c.fn->held_()[1]; return Value(f2372(c[0], x_21418, m3_21420)); }
// r 60784
Value w2378(const Call& c) { Globals& G = *now_; (void)c;   const Value K_21463 = c.fn->held_()[0]; const Value q2_21465 = c.fn->held_()[1];  Value n3_21468 = c[0]; 
return ({ const Value t39677[] = {get(get(K_21463, NM(119), SITE(25411)), NM(106), SITE(25412)), add(Value(1750.0), n3_21468), ({ const Value t39678 = get(q2_21465, NM(236), SITE(25413)); truthy(t39678) ? t39678 : Value(0.0); })}; call(G.hash_224, undefined, t39677, uint32_t(3)); });
}
// function 63970
Value w2456(const Call& c) { (void)c;   const Value W8_21988 = c.fn->held_()[0]; const Value i0_21975 = c.fn->held_()[1]; const Value dx_21978 = c.fn->held_()[2]; const Value want_21981 = c.fn->held_()[3];  Value i_21990 = c[0]; 
return Value(less(({ const Value t40777 = W8_21988; ({ const Value t40778[] = {Value((num(add(i0_21975, i_21990)) * num(dx_21978))), want_21981}; invoke(t40777, NM(302), SITE(26081), t40778, uint32_t(2)); }); }), Value(0.5), 1));
}
// function 64353
Value w2494(const Call& c) { (void)c;   const Value W8_22279 = c.fn->held_()[0]; const Value H6_22280 = c.fn->held_()[1];  Value u_22301 = c[0]; 
return listed({listed({Value((num(W8_22279) * num(u_22301))), Value(0.0)}), listed({Value((num(W8_22279) * num(u_22301))), Value((num(H6_22280) * (0.9 + (0.1 * std::sin((M_PI * num(u_22301)))))))})});
}
// front 70034
Value w2604(const Call& c) { (void)c;   const double x_22956 = num(c.fn->held_()[0]); const double r_22957 = num(c.fn->held_()[1]); const Value s2_22958 = c.fn->held_()[2]; const Value P14_22954 = c.fn->held_()[3]; const Value wood4_22959 = c.fn->held_()[4];   
return f2602((-0.7), 9.0, x_22956, r_22957, s2_22958, P14_22954, wood4_22959);
}
// name 71603
Value f2626(double y_23141, double h4_23142, Value on13_23143, Value P14_23125, Value word3_23133, double W8_23136, Value K_23124, Value lit6_23130) { Globals& G = *now_; 
return ({ const Value t43316 = P14_23125; ({ const Value t43317[] = {word3_23133, Value((W8_23136 / 2.0)), Value(y_23141), Value(Jmin(h4_23142, (((W8_23136 * 0.86) / num(lengthOf(word3_23133, SITE(27609)))) * 1.75))), ({ const Value t43318 = K_23124; ({ const Value t43319[] = {(f2625(on13_23143) ? ({ const Value t43320 = K_23124; ({ const Value t43321[] = {G.WHITE10_2146, G.WARM10_2147, Value((0.2 * num(lit6_23130)))}; invoke(t43320, NM(234), SITE(27610), t43321, uint32_t(3)); }); }) : listed({Value(40.0), Value(34.0), Value(34.0)})), Value((0.55 + (0.4 * ({ Value t43322 = get(get(K_23124, NM(171), SITE(27611)), NM(263), SITE(27612)); Jmax(num(t43322), (0.6 * num(lit6_23130))); }))))}; invoke(t43318, NM(233), SITE(27613), t43319, uint32_t(2)); }); })}; invoke(t43316, NM(37), SITE(27614), t43317, uint32_t(5)); }); });
}
// hut5 71674
Value w2637(const Call& c) { Globals& G = *now_; (void)c;     Value K_23187 = c[0]; Value x_23188 = c[1]; Value y_23189 = c[2]; Value m3_23190 = c[3]; const Value t43391 = c[4]; needObject(t43391); Value i_23191 = get(t43391, NM(110), SITE(27659)); Value n3_23192 = get(t43391, NM(115), SITE(27660)); Value lit6_23193 = get(t43391, NM(204), SITE(27661)); Value z_23194 = get(t43391, NM(108), SITE(27662)); 
Value P14_23195 = ({ const Value t43392[] = {K_23187, x_23188, y_23189, m3_23190, ({ const Value t43393 = K_23187; ({ const Value t43394[] = {({ const Value t43395 = K_23187; ({ const Value t43396[] = {({ const Value t43397 = K_23187; ({ const Value t43398[] = {get(get(K_23187, NM(171), SITE(27663)), NM(78), SITE(27664)), G.BLACK9_2148, Value(0.5)}; invoke(t43397, NM(234), SITE(27665), t43398, uint32_t(3)); }); }), get(get(K_23187, NM(171), SITE(27666)), NM(274), SITE(27667)), ({ const Value t43399 = K_23187; ({ const Value t43400[] = {z_23194}; invoke(t43399, NM(292), SITE(27668), t43400, uint32_t(1)); }); })}; invoke(t43395, NM(234), SITE(27669), t43396, uint32_t(3)); }); }), Value((0.6 * (1.0 - num(({ const Value t43401 = K_23187; ({ const Value t43402[] = {z_23194}; invoke(t43401, NM(292), SITE(27670), t43402, uint32_t(1)); }); })))))}; invoke(t43393, NM(233), SITE(27671), t43394, uint32_t(2)); }); })}; call(G.pen4_1889, undefined, t43392, uint32_t(5)); }); Value mat5_23196 = Value(function(w2638, "mat5", 1, {K_23187, z_23194}, 2)); Value h4_23197 = ({ const Value t43403[] = {get(get(K_23187, NM(119), SITE(27672)), NM(106), SITE(27673)), Value(765.0), i_23191}; call(G.hash_224, undefined, t43403, uint32_t(3)); });
(void)({ Value t43405 = get(K_23187, NM(128), SITE(27675)); ({ const Value t43404 = get(P14_23195, NM(239), SITE(27674)); set(t43405, NM(158), t43404, SITE(27676)); t43404; }); });
(void)({ const double t43406 = 0.7; set(get(K_23187, NM(128), SITE(27677)), NM(162), Value(t43406), SITE(27678)); t43406; });
{ double e_23199 = 0.0;
for (; ({ double t43408 = e_23199; (t43408 < (1.0 + double(i32((num(h4_23197) * 3.0)) | i32(0.0)))); }); (e_23199 = (e_23199 + 1.0))) {
if (less(({ const Value t43409[] = {i_23191, Value(e_23199), n3_23192}; call(G.hash_224, undefined, t43409, uint32_t(3)); }), Value(0.72), 0)) { (void)({ const Value t43410[] = {K_23187, P14_23195, mat5_23196, Value(({ double t43411 = (num(i_23191) * 5.0); (t43411 + e_23199); })), made(SHAPE(436), {Value((e_23199 * 6.4)), lit6_23193})}; call(G.rondavel_6235, undefined, t43410, uint32_t(5)); });
 } else { (void)({ const Value t43412[] = {K_23187, P14_23195, mat5_23196, Value(({ double t43413 = (num(i_23191) * 5.0); (t43413 + e_23199); })), made(SHAPE(437), {Value(((e_23199 * 6.4) - 2.0)), Value(5.6), lit6_23193, Value(false)})}; call(G.tinhouse_6236, undefined, t43412, uint32_t(5)); });
 }
} }
return undefined;
}
// function 73135
Value w2708(const Call& c) { (void)c;   const Value c2_23718 = c.fn->held_()[0];   
return ({ const Value t44509 = c2_23718; invoke(t44509, NM(161), SITE(28391), nullptr, uint32_t(0)); });
}
// tint4 73182
Value f2713(Value q2_23805, Value mixc16_23789, Value L3_23787, double air_23791) { 
return ({ const Value t44614[] = {({ const Value t44615[] = {({ const Value t44616 = L3_23787; ({ const Value t44617[] = {q2_23805}; invoke(t44616, NM(267), SITE(28458), t44617, uint32_t(1)); }); }), get(L3_23787, NM(274), SITE(28459)), Value(air_23791)}; call(mixc16_23789, undefined, t44615, uint32_t(3)); }), get(L3_23787, NM(78), SITE(28460)), Value((0.18 * (1.0 - num(get(L3_23787, NM(263), SITE(28461))))))}; call(mixc16_23789, undefined, t44614, uint32_t(3)); });
}
// barerows 77393
Value f2849(Value c2_25056, Value rows3_25057, double m3_25058, double mb_25059, Value col_25060) { 
(void)({ const Value t47253 = col_25060; set(c2_25056, NM(158), t47253, SITE(29949)); t47253; });
(void)({ const Value t47254 = c2_25056; invoke(t47254, NM(159), SITE(29950), nullptr, uint32_t(0)); });
for (Walk t47255(rows3_25057); t47255.next();) { const Value t47256 = listOf(t47255.now()); Value x_25061 = element(t47256, 0.0); Value y_25062 = element(t47256, 1.0); Value xb_25063 = element(t47256, 2.0); Value yb_25064 = element(t47256, 3.0);
{
(void)({ const Value t47257 = c2_25056; ({ const Value t47258[] = {x_25061, y_25062}; invoke(t47257, NM(166), SITE(29951), t47258, uint32_t(2)); }); });
(void)({ const Value t47259 = c2_25056; ({ const Value t47260[] = {x_25061, Value((num(y_25062) - (1.5 * m3_25058)))}; invoke(t47259, NM(165), SITE(29952), t47260, uint32_t(2)); }); });
(void)({ const Value t47261 = c2_25056; ({ const Value t47262[] = {xb_25063, yb_25064}; invoke(t47261, NM(166), SITE(29953), t47262, uint32_t(2)); }); });
(void)({ const Value t47263 = c2_25056; ({ const Value t47264[] = {xb_25063, Value((num(yb_25064) - (1.5 * mb_25059)))}; invoke(t47263, NM(165), SITE(29954), t47264, uint32_t(2)); }); });
}
}
(void)({ const double t47265 = Jmax(0.7, (0.11 * m3_25058)); set(c2_25056, NM(162), Value(t47265), SITE(29955)); t47265; });
(void)({ const Value t47266 = c2_25056; invoke(t47266, NM(163), SITE(29956), nullptr, uint32_t(0)); });
(void)({ const Value t47267 = c2_25056; invoke(t47267, NM(159), SITE(29957), nullptr, uint32_t(0)); });
for (Walk t47268(rows3_25057); t47268.next();) { const Value t47269 = listOf(t47268.now()); Value x_25065 = element(t47269, 0.0); Value y_25066 = element(t47269, 1.0); Value xb_25067 = element(t47269, 2.0); Value yb_25068 = element(t47269, 3.0);
for (Walk t47270(((m3_25058 > 5.0) ? listed({Value(1.35), Value(0.8)}) : listed({Value(1.2)}))); t47270.next();) { Value h4_25069 = t47270.now();
{
(void)({ const Value t47271 = c2_25056; ({ const Value t47272[] = {x_25065, Value((num(y_25066) - (num(h4_25069) * m3_25058)))}; invoke(t47271, NM(166), SITE(29958), t47272, uint32_t(2)); }); });
(void)({ const Value t47273 = c2_25056; ({ const Value t47274[] = {xb_25067, Value((num(yb_25068) - (num(h4_25069) * mb_25059)))}; invoke(t47273, NM(165), SITE(29959), t47274, uint32_t(2)); }); });
}
}
}
(void)({ const double t47275 = Jmax(0.4, (0.025 * m3_25058)); set(c2_25056, NM(162), Value(t47275), SITE(29960)); t47275; });
(void)({ const Value t47276 = c2_25056; invoke(t47276, NM(163), SITE(29961), nullptr, uint32_t(0)); });
(void)({ const Value t47277 = c2_25056; invoke(t47277, NM(159), SITE(29962), nullptr, uint32_t(0)); });
for (Walk t47278(rows3_25057); t47278.next();) { const Value t47279 = listOf(t47278.now()); Value x_25070 = element(t47279, 0.0); Value y_25071 = element(t47279, 1.0); Value xb_25072 = element(t47279, 2.0); Value yb_25073 = element(t47279, 3.0);
{ double e_25074 = 1.0;
for (; (e_25074 < 9.0); (e_25074 = (e_25074 + 1.0))) {
{
double u_25075 = (e_25074 / 9.0); double w_25076 = ((u_25075 * mb_25059) / ((m3_25058 * (1.0 - u_25075)) + (u_25075 * mb_25059))); double s2_25077 = ((m3_25058 * (1.0 - w_25076)) + (mb_25059 * w_25076)); Value X_25078 = add(x_25070, Value(((num(xb_25072) - num(x_25070)) * w_25076))); Value Y_25079 = add(y_25071, Value(((num(yb_25073) - num(y_25071)) * w_25076))); double d_25080 = ((truthy(double(i32(e_25074) & i32(1.0))) ? 0.16 : (-0.16)) * s2_25077);
(void)({ const Value t47281 = c2_25056; ({ const Value t47282[] = {X_25078, Y_25079}; invoke(t47281, NM(166), SITE(29963), t47282, uint32_t(2)); }); });
(void)({ const Value t47283 = c2_25056; ({ const Value t47284[] = {Value((num(X_25078) - (d_25080 * 0.4))), Value((num(Y_25079) - (0.45 * s2_25077)))}; invoke(t47283, NM(165), SITE(29964), t47284, uint32_t(2)); }); });
(void)({ const Value t47285 = c2_25056; ({ const Value t47286[] = {add(X_25078, Value(d_25080)), Value((num(Y_25079) - (0.8 * s2_25077)))}; invoke(t47285, NM(165), SITE(29965), t47286, uint32_t(2)); }); });
}
} }
}
(void)({ const double t47287 = Jmax(0.5, (0.08 * m3_25058)); set(c2_25056, NM(162), Value(t47287), SITE(29966)); t47287; });
(void)({ const Value t47288 = c2_25056; invoke(t47288, NM(163), SITE(29967), nullptr, uint32_t(0)); });
return undefined;
}
// function 87226
Value w3001(const Call& c) { (void)c;      
return construct(global(NM(454), SITE(31905)), nullptr, uint32_t(0));
}
// function 88991
Value w3054(const Call& c) { (void)c;   const Value c2_26863 = c.fn->held_()[0];   
return ({ const Value t51295 = c2_26863; invoke(t51295, NM(161), SITE(32282), nullptr, uint32_t(0)); });
}
// function 90191
Value w3182(const Call& c) { (void)c;     Value v_27683 = c[0]; 
return Value((num(v_27683) * 0.5));
}
// P14 90250
Value f3193(Value q2_27739, Value K_27719) { 
return ({ const Value t53529 = K_27719; ({ const Value t53530[] = {({ const Value t53531 = K_27719; ({ const Value t53532[] = {q2_27739, listed({Value(8.0), Value(9.0), Value(12.0)}), Value(0.35)}; invoke(t53531, NM(234), SITE(33604), t53532, uint32_t(3)); }); })}; invoke(t53529, NM(233), SITE(33605), t53530, uint32_t(1)); }); });
}
// r 92164
Value f3310(double n3_28618, Value o_28594, Box* i_28612) { Globals& G = *now_; 
return ({ const Value t55350[] = {Value(Jmod(std::fabs(num(({ const Value t55351 = get(o_28594, NM(49), SITE(34762)); truthy(t55351) ? t55351 : Value(0.0); }))), 991.0)), Value((8100.0 + n3_28618)), i_28612->v}; call(G.hash_224, undefined, t55350, uint32_t(3)); });
}
// function 93556
Value w3368(const Call& c) { (void)c;   const double i_29051 = num(c.fn->held_()[0]); const Value K_29047 = c.fn->held_()[1];  Value q2_29066 = c[0]; 
return Value((!equal(q2_29066, Value(f3366((i_29051 - 1.0), K_29047))) && !equal(q2_29066, Value(f3366((i_29051 + 1.0), K_29047)))));
}
// function 95305
Value w3456(const Call& c) { (void)c;     Value v_29809 = c[0]; 
return Value((num(v_29809) * 0.55));
}
// deck 95578
Value f3492(Value K_29984, Value on13_29985, double Zn_29986, double Zf_29987, double H6_29988) { Globals& G = *now_; if (missing(Zn_29986)) Zn_29986 = 37.5; if (missing(Zf_29987)) Zf_29987 = 46.5; if (missing(H6_29988)) H6_29988 = 13.0; 
const Value t58435 = K_29984; needObject(t58435); Value c2_29989 = get(t58435, NM(128), SITE(36479)); Value L3_29990 = get(t58435, NM(171), SITE(36480)); Value css12_29991 = get(t58435, NM(233), SITE(36481)); Value mixc16_29992 = get(t58435, NM(234), SITE(36482)); Value world_29993 = get(t58435, NM(119), SITE(36483)); Value PX_29994 = get(t58435, NM(296), SITE(36484)); Value PY_29995 = get(t58435, NM(297), SITE(36485)); Value f3_29996 = get(t58435, NM(181), SITE(36486)); Value dz_29997 = get(t58435, NM(285), SITE(36487)); double S37_29998 = 34.0; double x02_29999 = (num(get(K_29984, NM(117), SITE(36488))) - 40.0); Value x12_30000 = add(get(K_29984, NM(118), SITE(36489)), Value(60.0)); double m3_30001 = (num(f3_29996) / num(add(Value(Zn_29986), dz_29997))); Value con_30002 = ({ const Value t58437 = ({ const Value t58436[] = {K_29984}; call(G.near6_2235, undefined, t58436, uint32_t(1)); }); ({ const Value t58438[] = {listed({Value(176.0), Value(174.0), Value(166.0)})}; call(t58437, undefined, t58438, uint32_t(1)); }); }); Value dk_30003 = ({ const Value t58440 = ({ const Value t58439[] = {K_29984}; call(G.near6_2235, undefined, t58439, uint32_t(1)); }); ({ const Value t58441[] = {listed({Value(112.0), Value(112.0), Value(108.0)})}; call(t58440, undefined, t58441, uint32_t(1)); }); }); Value under12_30004 = ({ const Value t58442[] = {({ const Value t58443[] = {({ const Value t58444 = L3_29990; ({ const Value t58445[] = {listed({Value(84.0), Value(84.0), Value(84.0)})}; invoke(t58444, NM(267), SITE(36490), t58445, uint32_t(1)); }); }), get(L3_29990, NM(78), SITE(36491)), Value(0.3)}; call(mixc16_29992, undefined, t58443, uint32_t(3)); })}; call(css12_29991, undefined, t58442, uint32_t(1)); }); Value runs5_30005 = Value(array()); double far7_30006 = 476.0; double end_30007 = (std::ceil((num(add(x12_30000, Value(far7_30006))) / S37_29998)) * S37_29998);
Value a2_30008 = null;
{ double X_30009 = (std::floor(((x02_29999 - far7_30006) / S37_29998)) * S37_29998);
for (; (X_30009 <= end_30007); (void)(X_30009 = (X_30009 + S37_29998))) {
{
Value q2_30010 = ({ const bool t58448 = (X_30009 < end_30007); !t58448 ? Value(t58448) : ({ const Value t58447[] = {Value((X_30009 + (S37_29998 / 2.0)))}; call(on13_29985, undefined, t58447, uint32_t(1)); }); });
if (truthy(({ const Value t58449 = q2_30010; !truthy(t58449) ? t58449 : Value(equal(a2_30008, null)); }))) {
(void)(a2_30008 = Value(X_30009));
}
if ((!truthy(q2_30010) && !equal(a2_30008, null))) {
{
if ((((({ double t58450 = X_30009; (t58450 - num(a2_30008)); }) > 400.0) && (X_30009 > x02_29999)) && less(a2_30008, x12_30000, 0))) {
(void)({ const Value t58451 = runs5_30005; ({ const Value t58452[] = {listed({a2_30008, Value(X_30009)})}; invoke(t58451, NM(2), SITE(36492), t58452, uint32_t(1)); }); });
}
(void)(a2_30008 = null);
}
}
}
} }
for (Walk t58453(runs5_30005); t58453.next();) { const Value t58454 = listOf(t58453.now()); Value a0_30011 = element(t58454, 0.0); Value b0_30012 = element(t58454, 1.0);
{
Value zn_30014 = Value(function(w3494, "zn", 1, {Value(Zn_29986), Value(H6_29988), a0_30011, b0_30012}, 2)); Value wall4_30016 = Value(function(w3496, "wall4", 1, {Value(H6_29988), a0_30011, b0_30012}, 2)); Value l_30017 = Value(array()); double v0_30018 = Jmax(num(a0_30011), (std::floor((x02_29999 / S37_29998)) * S37_29998)); double v1_30019 = Jmin(num(b0_30012), num(x12_30000));
{ double X_30029 = v0_30018;
for (; (X_30029 < v1_30019); (void)(X_30029 = (X_30029 + 8.5))) {
(void)({ const Value t58456 = l_30017; ({ const Value t58457[] = {Value(X_30029)}; invoke(t58456, NM(2), SITE(36493), t58457, uint32_t(1)); }); });
} }
(void)({ const Value t58458 = l_30017; ({ const Value t58459[] = {Value(v1_30019)}; invoke(t58458, NM(2), SITE(36494), t58459, uint32_t(1)); }); });
if (less(lengthOf(l_30017, SITE(36495)), Value(2.0), 0)) {
continue;
}
{ double X_30030 = (v0_30018 + (S37_29998 / 2.0));
for (; (X_30030 < v1_30019); (void)(X_30030 = (X_30030 + S37_29998))) {
{
double h4_30031 = f3493(Value(X_30030), H6_29988, a0_30011, b0_30012);
if ((h4_30031 < 5.4)) {
continue;
}
Value P14_30032 = ({ const Value t58461[] = {K_29984, ({ const Value t58462[] = {Value(X_30030), Value((Zf_29987 - 1.0))}; call(PX_29994, undefined, t58462, uint32_t(2)); }), ({ const Value t58463[] = {({ const Value t58464 = world_29993; ({ const Value t58465[] = {Value(X_30030)}; invoke(t58464, NM(40), SITE(36496), t58465, uint32_t(1)); }); }), Value((Zf_29987 - 1.0))}; call(PY_29995, undefined, t58463, uint32_t(2)); }), Value((num(f3_29996) / num(add(Value((Zf_29987 - 1.0)), dz_29997))))}; call(G.pen6_2953, undefined, t58461, uint32_t(4)); }); double w_30033 = ((h4_30031 < (H6_29988 - 0.3)) ? 1.6 : 2.6);
(void)({ const Value t58466 = P14_30032; ({ const Value t58467[] = {listed({listed({Value((-1.1)), Value(0.0)}), listed({Value((-1.0)), Value((h4_30031 - 3.0))}), listed({Value((-w_30033)), Value((h4_30031 - 0.8))}), listed({Value(w_30033), Value((h4_30031 - 0.8))}), listed({Value(1.0), Value((h4_30031 - 3.0))}), listed({Value(1.1), Value(0.0)})}), con_30002}; invoke(t58466, NM(245), SITE(36497), t58467, uint32_t(2)); }); });
(void)({ const Value t58468 = P14_30032; ({ const Value t58469[] = {Value((-1.1)), Value(0.0), Value(2.2), Value(1.6), ({ const Value t58471 = ({ const Value t58470[] = {K_29984}; call(G.near6_2235, undefined, t58470, uint32_t(1)); }); ({ const Value t58472[] = {listed({Value(206.0), Value(180.0), Value(60.0)})}; call(t58471, undefined, t58472, uint32_t(1)); }); })}; invoke(t58468, NM(82), SITE(36498), t58469, uint32_t(5)); }); });
(void)({ const Value t58473 = P14_30032; ({ const Value t58474[] = {({ const Value t58475 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t58476[] = {Value(function(w3497, "", 1, {}, 2))}; invoke(t58475, NM(16), SITE(36499), t58476, uint32_t(1)); }); }), ({ const Value t58478 = ({ const Value t58477[] = {K_29984}; call(G.near6_2235, undefined, t58477, uint32_t(1)); }); ({ const Value t58479[] = {listed({Value(40.0), Value(40.0), Value(42.0)})}; call(t58478, undefined, t58479, uint32_t(1)); }); }), Value(2.0)}; invoke(t58473, NM(246), SITE(36500), t58474, uint32_t(3)); }); });
}
} }
Value back5_30021 = Value(function(w3500, "back5", 0, {Value(Zf_29987)}, 2));
(void)f3498(zn_30014, wall4_30016, back5_30021, wall4_30016, under12_30004, c2_29989, l_30017, PX_29994, PY_29995, world_29993);
(void)({ const Value t58480 = c2_29989; invoke(t58480, NM(159), SITE(36501), nullptr, uint32_t(0)); });
{ double X_30045 = v0_30018;
for (; (X_30045 < v1_30019); (void)(X_30045 = (X_30045 + (S37_29998 / 4.0)))) {
if (truthy(f3496(Value(X_30045), H6_29988, a0_30011, b0_30012))) {
{
(void)({ const Value t58482 = c2_29989; ({ const Value t58483[] = {({ const Value t58484[] = {Value(X_30045), Value(f3494(Value(X_30045), Zn_29986, H6_29988, a0_30011, b0_30012))}; call(PX_29994, undefined, t58484, uint32_t(2)); }), ({ double t58485 = X_30045; double t58486 = f3494(Value(X_30045), Zn_29986, H6_29988, a0_30011, b0_30012); f3495(Value(t58485), Value(t58486), Value(f3496(Value(X_30045), H6_29988, a0_30011, b0_30012)), PY_29995, world_29993); })}; invoke(t58482, NM(166), SITE(36502), t58483, uint32_t(2)); }); });
(void)({ const Value t58487 = c2_29989; ({ const Value t58488[] = {({ const Value t58489[] = {Value(X_30045), Value(Zf_29987)}; call(PX_29994, undefined, t58489, uint32_t(2)); }), ({ double t58490 = X_30045; f3495(Value(t58490), Value(Zf_29987), Value(f3496(Value(X_30045), H6_29988, a0_30011, b0_30012)), PY_29995, world_29993); })}; invoke(t58487, NM(165), SITE(36503), t58488, uint32_t(2)); }); });
}
}
} }
(void)({ const Value t58492 = ({ const Value t58491[] = {G.BLACK20_2945, Value(0.22)}; call(css12_29991, undefined, t58491, uint32_t(2)); }); set(c2_29989, NM(158), t58492, SITE(36504)); t58492; });
(void)({ const double t58493 = 1.0; set(c2_29989, NM(162), Value(t58493), SITE(36505)); t58493; });
(void)({ const Value t58494 = c2_29989; invoke(t58494, NM(163), SITE(36506), nullptr, uint32_t(0)); });
if (truthy(({ const Value t58495 = l_30017; ({ const Value t58496[] = {Value(function(w3503, "", 1, {Value(H6_29988), a0_30011, b0_30012}, 2))}; invoke(t58495, NM(55), SITE(36507), t58496, uint32_t(1)); }); }))) {
{
(void)({ Value t58497 = f3501(1.0, H6_29988, a0_30011, b0_30012); f3498(back5_30021, t58497, back5_30021, f3501((-0.2), H6_29988, a0_30011, b0_30012), dk_30003, c2_29989, l_30017, PX_29994, PY_29995, world_29993); });
(void)({ Value t58501 = f3501(0.0, H6_29988, a0_30011, b0_30012); Value t58502 = f3501(0.0, H6_29988, a0_30011, b0_30012); f3498(zn_30014, t58501, back5_30021, t58502, ({ const Value t58499 = ({ const Value t58498[] = {K_29984}; call(G.near6_2235, undefined, t58498, uint32_t(1)); }); ({ const Value t58500[] = {listed({Value(92.0), Value(92.0), Value(94.0)})}; call(t58499, undefined, t58500, uint32_t(1)); }); }), c2_29989, l_30017, PX_29994, PY_29995, world_29993); });
}
}
{ double e_30047 = 0.0;
for (; (e_30047 < 12.0); (e_30047 = (e_30047 + 1.0))) {
{
double way3_30048 = 520.0; double v_30049 = (truthy(double(i32(e_30047) & i32(1.0))) ? 15.5 : (-14.5)); Value X_30050 = ({ double t58508 = (std::floor((num(get(K_29984, NM(77), SITE(36508))) / way3_30048)) * way3_30048); add(Value(t58508), ({ const Value t58504[] = {Value(({ double t58507 = ({ double t58505 = (num(get(K_29984, NM(123), SITE(36509))) * v_30049); (t58505 + ((e_30047 * way3_30048) / 12.0)); }); (t58507 + (23.0 * num(({ const Value t58506[] = {Value(5.0), Value(e_30047)}; call(G.hash_224, undefined, t58506, uint32_t(2)); })))); })), Value(way3_30048)}; call(G.mod2_3016, undefined, t58504, uint32_t(2)); })); }); Value q2_30051 = (less(X_30050, Value((num(get(K_29984, NM(77), SITE(36511))) - (way3_30048 / 2.0))), 0) ? add(X_30050, Value(way3_30048)) : (less(X_30050, add(get(K_29984, NM(77), SITE(36510)), Value((way3_30048 / 2.0))), 1) ? Value((num(X_30050) - way3_30048)) : X_30050)); Value seen2_30052 = ({ const Value t58509[] = {Value(({ double t58510 = (num(q2_30051) - num(a0_30011)); Jmin(t58510, (num(b0_30012) - num(q2_30051))); })), Value(8.0), Value(34.0)}; call(G.ease_223, undefined, t58509, uint32_t(3)); });
if (((less(q2_30051, Value(v0_30018), 0) || less(q2_30051, Value(v1_30019), 1)) || less(seen2_30052, Value(0.02), 0))) {
continue;
}
double z_30053 = ({ double t58511 = (truthy(double(i32(e_30047) & i32(1.0))) ? 40.0 : 44.0); Jmax(t58511, (f3494(q2_30051, Zn_29986, H6_29988, a0_30011, b0_30012) + 1.4)); }); bool big3_30054 = less(({ const Value t58512[] = {Value(6.0), Value(e_30047)}; call(G.hash_224, undefined, t58512, uint32_t(2)); }), Value(0.4), 0);
(void)({ const Value t58513 = c2_29989; invoke(t58513, NM(31), SITE(36512), nullptr, uint32_t(0)); });
(void)({ const Value t58514 = c2_29989; const Value t58516 = get(t58514, NM(45), SITE(36513)); const double t58517 = (num(t58516) * num(seen2_30052)); set(t58514, NM(45), Value(t58517), SITE(36514)); t58517; });
(void)({ const Value t58518 = c2_29989; ({ const Value t58519[] = {({ const Value t58520[] = {q2_30051, Value(z_30053)}; call(PX_29994, undefined, t58520, uint32_t(2)); }), f3495(q2_30051, Value(z_30053), Value(f3493(q2_30051, H6_29988, a0_30011, b0_30012)), PY_29995, world_29993)}; invoke(t58518, NM(180), SITE(36515), t58519, uint32_t(2)); }); });
(void)({ const Value t58521 = c2_29989; ({ const Value t58522[] = {Value((-std::atan((({ double t58523 = f3493(add(q2_30051, Value(2.0)), H6_29988, a0_30011, b0_30012); (t58523 - f3493(Value((num(q2_30051) - 2.0)), H6_29988, a0_30011, b0_30012)); }) / 4.0))))}; invoke(t58521, NM(556), SITE(36516), t58522, uint32_t(1)); }); });
Value P14_30055 = ({ const Value t58524[] = {K_29984, Value(0.0), Value(0.0), Value((num(f3_29996) / num(add(Value(z_30053), dz_29997))))}; call(G.pen6_2953, undefined, t58524, uint32_t(4)); });
(void)({ const Value t58525 = P14_30055; ({ const Value t58526[] = {Value((-3.0)), Value(0.0), Value((big3_30054 ? 7.0 : 4.2)), Value((big3_30054 ? 3.2 : 1.7)), ({ const Value t58528 = ({ const Value t58527[] = {K_29984}; call(G.near6_2235, undefined, t58527, uint32_t(1)); }); ({ const Value t58529[] = {(big3_30054 ? listed({Value(226.0), Value(226.0), Value(220.0)}) : ({ Value t58531 = G.BAND_2949; element(t58531, double(i32((num(({ const Value t58530[] = {Value(7.0), Value(e_30047)}; call(G.hash_224, undefined, t58530, uint32_t(2)); })) * 9.0)) | i32(0.0))); }))}; call(t58528, undefined, t58529, uint32_t(1)); }); })}; invoke(t58525, NM(82), SITE(36517), t58526, uint32_t(5)); }); });
if (less(({ const Value t58532[] = {K_29984}; call(G.eve3_2962, undefined, t58532, uint32_t(1)); }), Value(0.05), 1)) {
(void)({ const Value t58533[] = {K_29984, ({ const Value t58534 = P14_30055; ({ const Value t58535[] = {Value(((v_30049 > 0.0) ? (big3_30054 ? 4.0 : 1.2) : (-3.0)))}; invoke(t58534, NM(83), SITE(36518), t58535, uint32_t(1)); }); }), ({ const Value t58536 = P14_30055; ({ const Value t58537[] = {Value(1.0)}; invoke(t58536, NM(241), SITE(36519), t58537, uint32_t(1)); }); }), Value((2.6 * num(get(P14_30055, NM(235), SITE(36520))))), listed({Value(255.0), Value(236.0), Value(200.0)}), Value((0.5 * num(({ const Value t58538[] = {K_29984}; call(G.eve3_2962, undefined, t58538, uint32_t(1)); }))))}; call(G.glow2_2239, undefined, t58533, uint32_t(6)); });
}
(void)({ const Value t58539 = c2_29989; invoke(t58539, NM(38), SITE(36521), nullptr, uint32_t(0)); });
}
} }
(void)f3498(zn_30014, f3501(1.0, H6_29988, a0_30011, b0_30012), zn_30014, wall4_30016, con_30002, c2_29989, l_30017, PX_29994, PY_29995, world_29993);
(void)({ const Value t58540 = c2_29989; invoke(t58540, NM(159), SITE(36522), nullptr, uint32_t(0)); });
(void)({ const Value t58541 = l_30017; ({ const Value t58542[] = {Value(function(w3504, "", 2, {c2_29989, PX_29994, zn_30014, Value(Zn_29986), Value(H6_29988), a0_30011, b0_30012, PY_29995, world_29993}, 2))}; invoke(t58541, NM(21), SITE(36523), t58542, uint32_t(1)); }); });
(void)({ const Value t58544 = ({ const Value t58543[] = {G.BLACK20_2945, Value(0.28)}; call(css12_29991, undefined, t58543, uint32_t(2)); }); set(c2_29989, NM(158), t58544, SITE(36524)); t58544; });
(void)({ const double t58545 = 1.0; set(c2_29989, NM(162), Value(t58545), SITE(36525)); t58545; });
(void)({ const Value t58546 = c2_29989; invoke(t58546, NM(163), SITE(36526), nullptr, uint32_t(0)); });
(void)({ Value t58547 = f3501(1.1, H6_29988, a0_30011, b0_30012); f3498(zn_30014, t58547, zn_30014, f3501(1.0, H6_29988, a0_30011, b0_30012), dk_30003, c2_29989, l_30017, PX_29994, PY_29995, world_29993); });
(void)({ const Value t58548 = c2_29989; invoke(t58548, NM(159), SITE(36527), nullptr, uint32_t(0)); });
{ double X_30058 = v0_30018;
for (; (X_30058 < v1_30019); (void)(X_30058 = (X_30058 + 8.5))) {
{
(void)({ const Value t58550 = c2_29989; ({ const Value t58551[] = {({ const Value t58552[] = {Value(X_30058), Value(f3494(Value(X_30058), Zn_29986, H6_29988, a0_30011, b0_30012))}; call(PX_29994, undefined, t58552, uint32_t(2)); }), ({ double t58553 = X_30058; double t58554 = f3494(Value(X_30058), Zn_29986, H6_29988, a0_30011, b0_30012); f3495(Value(t58553), Value(t58554), Value((f3493(Value(X_30058), H6_29988, a0_30011, b0_30012) + 1.0)), PY_29995, world_29993); })}; invoke(t58550, NM(166), SITE(36528), t58551, uint32_t(2)); }); });
(void)({ const Value t58555 = c2_29989; ({ const Value t58556[] = {({ const Value t58557[] = {Value(X_30058), Value(f3494(Value(X_30058), Zn_29986, H6_29988, a0_30011, b0_30012))}; call(PX_29994, undefined, t58557, uint32_t(2)); }), ({ double t58558 = X_30058; double t58559 = f3494(Value(X_30058), Zn_29986, H6_29988, a0_30011, b0_30012); f3495(Value(t58558), Value(t58559), Value(f3496(Value(X_30058), H6_29988, a0_30011, b0_30012)), PY_29995, world_29993); })}; invoke(t58555, NM(165), SITE(36529), t58556, uint32_t(2)); }); });
}
} }
(void)({ const Value t58561 = ({ const Value t58560[] = {G.BLACK20_2945, Value(0.12)}; call(css12_29991, undefined, t58560, uint32_t(2)); }); set(c2_29989, NM(158), t58561, SITE(36530)); t58561; });
(void)({ const Value t58562 = c2_29989; invoke(t58562, NM(163), SITE(36531), nullptr, uint32_t(0)); });
if (less(({ const Value t58563[] = {K_29984}; call(G.eve3_2962, undefined, t58563, uint32_t(1)); }), Value(0.02), 1)) {
{ double X_30059 = (std::ceil((v0_30018 / 34.0)) * 34.0);
for (; (X_30059 < v1_30019); (void)(X_30059 = (X_30059 + 34.0))) {
{
double z_30060 = f3494(Value(X_30059), Zn_29986, H6_29988, a0_30011, b0_30012); Value x_30061 = ({ const Value t58565[] = {Value(X_30059), Value(z_30060)}; call(PX_29994, undefined, t58565, uint32_t(2)); }); Value y_30062 = ({ double t58566 = X_30059; f3495(Value(t58566), Value(z_30060), Value((f3493(Value(X_30059), H6_29988, a0_30011, b0_30012) + 8.0)), PY_29995, world_29993); });
(void)({ const Value t58567 = c2_29989; invoke(t58567, NM(159), SITE(36532), nullptr, uint32_t(0)); });
(void)({ const Value t58568 = c2_29989; ({ const Value t58569[] = {x_30061, ({ double t58570 = X_30059; f3495(Value(t58570), Value(z_30060), Value((f3493(Value(X_30059), H6_29988, a0_30011, b0_30012) + 1.0)), PY_29995, world_29993); })}; invoke(t58568, NM(166), SITE(36533), t58569, uint32_t(2)); }); });
(void)({ const Value t58571 = c2_29989; ({ const Value t58572[] = {x_30061, y_30062}; invoke(t58571, NM(165), SITE(36534), t58572, uint32_t(2)); }); });
(void)({ const Value t58573 = c2_29989; ({ const Value t58574[] = {add(x_30061, Value((1.6 * m3_30001))), Value((num(y_30062) - (0.3 * m3_30001)))}; invoke(t58573, NM(165), SITE(36535), t58574, uint32_t(2)); }); });
(void)({ const Value t58575 = dk_30003; set(c2_29989, NM(158), t58575, SITE(36536)); t58575; });
(void)({ const double t58576 = 1.4; set(c2_29989, NM(162), Value(t58576), SITE(36537)); t58576; });
(void)({ const Value t58577 = c2_29989; invoke(t58577, NM(163), SITE(36538), nullptr, uint32_t(0)); });
(void)({ const Value t58578[] = {K_29984, add(x_30061, Value((1.6 * m3_30001))), y_30062, Value((3.4 * m3_30001)), listed({Value(255.0), Value(224.0), Value(170.0)}), Value((0.6 * num(({ const Value t58579[] = {K_29984}; call(G.eve3_2962, undefined, t58579, uint32_t(1)); }))))}; call(G.glow2_2239, undefined, t58578, uint32_t(6)); });
}
} }
}
{ double X_30063 = ((std::ceil((v0_30018 / 238.0)) * 238.0) - 178.0);
for (; (X_30063 < v1_30019); (void)(X_30063 = (X_30063 + 238.0))) {
{
if ((((X_30063 < v0_30018) || (f3493(Value((X_30063 - 4.0)), H6_29988, a0_30011, b0_30012) < (H6_29988 - 0.1))) || (f3493(Value((X_30063 + 8.0)), H6_29988, a0_30011, b0_30012) < (H6_29988 - 0.1)))) {
continue;
}
Value P14_30064 = ({ const Value t58581[] = {K_29984, ({ const Value t58582[] = {Value(X_30063), Value(Zn_29986)}; call(PX_29994, undefined, t58582, uint32_t(2)); }), f3495(Value(X_30063), Value(Zn_29986), Value(H6_29988), PY_29995, world_29993), Value(m3_30001)}; call(G.pen6_2953, undefined, t58581, uint32_t(4)); });
(void)({ const Value t58583 = P14_30064; ({ const Value t58584[] = {listed({listed({listed({Value((-1.0)), Value(0.0)}), listed({Value((-1.0)), Value(6.4)})}), listed({listed({Value(4.6), Value(0.0)}), listed({Value(4.6), Value(6.4)})})}), dk_30003, Value(1.8)}; invoke(t58583, NM(246), SITE(36539), t58584, uint32_t(3)); }); });
(void)f3505(K_29984, P14_30064, (-1.6), 3.4, 6.8, 3.0, X_30063, undefined);
}
} }
}
}
return undefined;
}
// H6 95929
Value f3529(Value X_30281, Value world_30274) { 
return ({ const Value t59180 = world_30274; ({ const Value t59181[] = {X_30281}; invoke(t59180, NM(40), SITE(36869), t59181, uint32_t(1)); }); });
}
// function 97013
Value w3617(const Call& c) { (void)c;   const double h4_30947 = num(c.fn->held_()[0]); const Value w_30950 = c.fn->held_()[1]; const Value K_30944 = c.fn->held_()[2]; const Value s2_30948 = c.fn->held_()[3]; const double a2_30946 = num(c.fn->held_()[4]); const Value P14_30945 = c.fn->held_()[5]; const Value f3_30949 = c.fn->held_()[6];  const Value t61204 = listOf(c[0]); Value q2_30953 = element(t61204, 0.0); Value L__30954 = element(t61204, 1.0); Value e_30955 = c[1]; 
double y_30956 = ((h4_30947 - 0.9) - (num(e_30955) * 1.5)); double d_30957 = ((1.0 - num(w_30950)) * 0.9); Value up6_30960 = Value(array()); Value lo_30961 = Value(array());
{ double i_30964 = 0.0;
for (; (i_30964 <= 6.0); (i_30964 = (i_30964 + 1.0))) {
{
double u_30965 = (i_30964 / 6.0); double k_30966 = ((0.46 * (1.0 - (0.55 * u_30965))) * (0.8 + (0.2 * num(w_30950))));
(void)({ const Value t61206 = up6_30960; ({ const Value t61207[] = {listed({Value(f3619(u_30965, a2_30946, L__30954, w_30950)), Value(((y_30956 + f3618(u_30965, K_30944, e_30955, s2_30948, d_30957, L__30954)) + k_30966))})}; invoke(t61206, NM(2), SITE(37818), t61207, uint32_t(1)); }); });
(void)({ const Value t61208 = lo_30961; ({ const Value t61209[] = {listed({Value(f3619(u_30965, a2_30946, L__30954, w_30950)), Value(((y_30956 + f3618(u_30965, K_30944, e_30955, s2_30948, d_30957, L__30954)) - k_30966))})}; invoke(t61208, NM(2), SITE(37819), t61209, uint32_t(1)); }); });
}
} }
(void)({ const Value t61210 = P14_30945; ({ const Value t61211[] = {({ Arr* t61212 = array(5); spread(t61212, up6_30960); t61212->push(listed({Value(f3619(1.12, a2_30946, L__30954, w_30950)), Value(((y_30956 + f3618(1.0, K_30944, e_30955, s2_30948, d_30957, L__30954)) + 0.42))})); t61212->push(listed({Value(f3619(1.05, a2_30946, L__30954, w_30950)), Value((y_30956 + f3618(1.0, K_30944, e_30955, s2_30948, d_30957, L__30954)))})); t61212->push(listed({Value(f3619(1.12, a2_30946, L__30954, w_30950)), Value(((y_30956 + f3618(1.0, K_30944, e_30955, s2_30948, d_30957, L__30954)) - 0.42))})); spread(t61212, ({ const Value t61213 = lo_30961; invoke(t61213, NM(201), SITE(37820), nullptr, uint32_t(0)); })); Value{t61212}; }), ({ const Value t61214[] = {q2_30953}; call(f3_30949, undefined, t61214, uint32_t(1)); })}; invoke(t61210, NM(245), SITE(37821), t61211, uint32_t(2)); }); });
(void)({ const Value t61215 = P14_30945; ({ const Value t61216[] = {Value(f3619(0.12, a2_30946, L__30954, w_30950)), Value(((y_30956 + f3618(0.12, K_30944, e_30955, s2_30948, d_30957, L__30954)) + 0.08)), Value(0.15), ({ const Value t61217[] = {listed({Value(244.0), Value(244.0), Value(240.0)})}; call(f3_30949, undefined, t61217, uint32_t(1)); }), Value(false)}; invoke(t61215, NM(231), SITE(37822), t61216, uint32_t(5)); }); });
if (less(get(P14_30945, NM(235), SITE(37823)), Value(4.0), 1)) {
(void)({ const Value t61218 = P14_30945; ({ const Value t61219[] = {({ const Value t61220 = listed({Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t61221[] = {Value(function(w3620, "", 1, {Value(y_30956), Value(a2_30946), L__30954, w_30950, K_30944, e_30955, s2_30948, Value(d_30957)}, 2))}; invoke(t61220, NM(16), SITE(37824), t61221, uint32_t(1)); }); }), ({ const Value t61222[] = {listed({Value(232.0), Value(232.0), Value(226.0)})}; call(f3_30949, undefined, t61222, uint32_t(1)); }), Value(0.8)}; invoke(t61218, NM(246), SITE(37825), t61219, uint32_t(3)); }); });
}
return undefined;
}
// h4 100994
Value f3673(double q2_31408, Value w_31399, double k_31404, Value n3_31400) { Globals& G = *now_; 
return ({ const Value t62036[] = {get(w_31399, NM(106), SITE(38230)), Value((1400.0 + q2_31408)), Value(k_31404), n3_31400}; call(G.hash_224, undefined, t62036, uint32_t(4)); });
}
// flag3 102201
Value f3763(Value q2_32164, double h4_32165, double high4_32166, Value word3_32167, Value col_32168, Value ink_32169, Value L3_31879, Value C5_31886, Value sc_31878, Value out10_31880) { Globals& G = *now_; 
Value G16_32170 = ({ const Value t63317[] = {word3_32167}; call(G.strokes_301, undefined, t63317, uint32_t(1)); }); double k_32171 = (high4_32166 * 0.6); double wide4_32172 = ((num(get(G16_32170, NM(4), SITE(38870))) * k_32171) + (high4_32166 * 0.34)); Value e_32173 = get(q2_32164, NM(84), SITE(38871));
for (Walk t63318(listed({Value((-1.0)), Value(1.0)})); t63318.next();) { Value dir_32174 = t63318.now();
{
Value p_32175 = f3731(({ Value t63319 = get(q2_32164, NM(83), SITE(38872)); add(t63319, Value((num(dir_32174) * 0.07))); }), C5_31886, sc_31878, out10_31880); double o0_32176 = ({ Value t63320 = f3733(p_32175, e_32173); (num(t63320) - (num(e_32173) * (0.06 + wide4_32172))); }); Value lo_32177 = (less(e_32173, Value(0.0), 1) ? Value(o0_32176) : add(f3733(p_32175, e_32173), Value(0.06)));
(void)({ const Value t63321 = L3_31879; ({ const Value t63322[] = {f3732(p_32175, lo_32177, Value(h4_32165), out10_31880), f3732(p_32175, add(lo_32177, Value(wide4_32172)), Value(h4_32165), out10_31880), f3732(p_32175, add(lo_32177, Value(wide4_32172)), Value((h4_32165 + high4_32166)), out10_31880), f3732(p_32175, lo_32177, Value((h4_32165 + high4_32166)), out10_31880), col_32168, Value(2.0)}; invoke(t63321, NM(1625), SITE(38873), t63322, uint32_t(6)); }); });
Value f3_32178 = f3731(({ Value t63323 = get(q2_32164, NM(83), SITE(38874)); add(t63323, Value((num(dir_32174) * 0.1))); }), C5_31886, sc_31878, out10_31880); bool flip4_32179 = less(dir_32174, Value(0.0), 1);
for (Walk t63324(get(G16_32170, NM(183), SITE(38875))); t63324.next();) { const Value t63325 = listOf(t63324.now()); Value x02_32180 = element(t63325, 0.0); Value y02_32181 = element(t63325, 1.0); Value x12_32182 = element(t63325, 2.0); Value y12_32183 = element(t63325, 3.0); Value th2_32184 = element(t63325, 4.0);
{
double dx_32187 = (num(x12_32182) - num(x02_32180)); double dy_32188 = (num(y12_32183) - num(y02_32181)); double z_32189 = ({ const double t63326 = Jhypot(dx_32187, dy_32188); truthy(t63326) ? t63326 : 1.0; }); double nx_32190 = ((((-dy_32188) / z_32189) * num(th2_32184)) / 2.0); double ny_32191 = (((dx_32187 / z_32189) * num(th2_32184)) / 2.0); double ex_32192 = (((dx_32187 / z_32189) * num(th2_32184)) * 0.5); double ey_32193 = (((dy_32188 / z_32189) * num(th2_32184)) * 0.5);
(void)({ const Value t63327 = L3_31879; ({ const Value t63328[] = {({ Value t63329 = f3764(Value(((num(x02_32180) - ex_32192) + nx_32190)), lo_32177, flip4_32179, wide4_32172, high4_32166, k_32171); f3732(f3_32178, t63329, Value(f3765(Value(((num(y02_32181) - ey_32193) + ny_32191)), h4_32165, high4_32166, k_32171)), out10_31880); }), ({ Value t63330 = f3764(add(add(x12_32182, Value(ex_32192)), Value(nx_32190)), lo_32177, flip4_32179, wide4_32172, high4_32166, k_32171); f3732(f3_32178, t63330, Value(f3765(add(add(y12_32183, Value(ey_32193)), Value(ny_32191)), h4_32165, high4_32166, k_32171)), out10_31880); }), ({ Value t63331 = f3764(Value((num(add(x12_32182, Value(ex_32192))) - nx_32190)), lo_32177, flip4_32179, wide4_32172, high4_32166, k_32171); f3732(f3_32178, t63331, Value(f3765(Value((num(add(y12_32183, Value(ey_32193))) - ny_32191)), h4_32165, high4_32166, k_32171)), out10_31880); }), ({ Value t63332 = f3764(Value(((num(x02_32180) - ex_32192) - nx_32190)), lo_32177, flip4_32179, wide4_32172, high4_32166, k_32171); f3732(f3_32178, t63332, Value(f3765(Value(((num(y02_32181) - ey_32193) - ny_32191)), h4_32165, high4_32166, k_32171)), out10_31880); }), ink_32169, Value(2.0)}; invoke(t63327, NM(1625), SITE(38876), t63328, uint32_t(6)); }); });
}
}
}
}
return made(SHAPE(236), {Value(wide4_32172)});
}
// function 107151
Value w3932(const Call& c) { (void)c;     Value a2_33447 = c[0]; Value b_33448 = c[1]; 
return Value(({ double t65384 = ({ Value t65382 = get(a2_33447, NM(4), SITE(40069)); (num(t65382) * num(get(a2_33447, NM(182), SITE(40070)))); }); (t65384 - ({ Value t65383 = get(b_33448, NM(4), SITE(40071)); (num(t65383) * num(get(b_33448, NM(182), SITE(40072)))); })); }));
}
// function 107284
Value w3944(const Call& c) { Globals& G = *now_; (void)c;   const Value l_33494 = c.fn->held_()[0]; const Value by3_33499 = c.fn->held_()[1]; const double G16_33497 = num(c.fn->held_()[2]); const Value box10_33495 = c.fn->held_()[3];  Value i_33512 = c[0]; Value n3_33513 = c[1]; 
Value s2_33514 = element(l_33494, i_33512);
{ double r_33515 = 0.0; bool go4_33516 = true;
for (; (go4_33516 && (r_33515 < 6.0)); (r_33515 = (r_33515 + 1.0))) {
{
(void)(go4_33516 = false);
{ double m3_33517 = 0.0;
for (; less(Value(m3_33517), n3_33513, 0); (m3_33517 = (m3_33517 + 1.0))) {
{
Value q2_33518 = element(l_33494, element(by3_33499, m3_33517));
if (!f3938(i_33512, element(by3_33499, m3_33517), box10_33495)) {
continue;
}
bool wide4_33519 = less(({ const Value t65542[] = {get(s2_33514, NM(222), SITE(40250)), get(s2_33514, NM(223), SITE(40251)), get(q2_33518, NM(222), SITE(40252)), get(q2_33518, NM(223), SITE(40253))}; call(G.cross3_3410, undefined, t65542, uint32_t(4)); }), Value(0.15), 1); bool deep4_33520 = less(({ const Value t65543[] = {get(s2_33514, NM(96), SITE(40254)), ({ Value t65544 = get(s2_33514, NM(96), SITE(40255)); add(t65544, get(s2_33514, NM(862), SITE(40256))); }), get(q2_33518, NM(96), SITE(40257)), ({ Value t65545 = get(q2_33518, NM(96), SITE(40258)); add(t65545, get(q2_33518, NM(862), SITE(40259))); })}; call(G.cross3_3410, undefined, t65543, uint32_t(4)); }), Value(0.15), 1);
if ((wide4_33519 && less(({ const Value t65546[] = {Value(({ double t65549 = ({ Value t65548 = ({ Value t65547 = get(s2_33514, NM(96), SITE(40260)); add(t65547, get(s2_33514, NM(862), SITE(40261))); }); (num(t65548) - num(get(q2_33518, NM(96), SITE(40262)))); }); (t65549 - num(get(q2_33518, NM(862), SITE(40263)))); }))}; call(G.abs10_3401, undefined, t65546, uint32_t(1)); }), Value(0.03), 0))) {
{
(void)({ const Value t65550 = s2_33514; const Value t65552 = get(t65550, NM(862), SITE(40264)); const Value t65553 = add(t65552, Value((less(get(s2_33514, NM(862), SITE(40265)), Value(0.5), 1) ? (-G16_33497) : G16_33497))); set(t65550, NM(862), t65553, SITE(40266)); t65553; });
(void)(go4_33516 = true);
}
}
if ((wide4_33519 && less(({ const Value t65554[] = {Value(({ Value t65555 = get(s2_33514, NM(96), SITE(40267)); (num(t65555) - num(get(q2_33518, NM(96), SITE(40268)))); }))}; call(G.abs10_3401, undefined, t65554, uint32_t(1)); }), Value(0.03), 0))) {
{
(void)({ const Value t65556 = s2_33514; const Value t65558 = get(t65556, NM(96), SITE(40269)); const double t65559 = (num(t65558) - G16_33497); set(t65556, NM(96), Value(t65559), SITE(40270)); t65559; });
(void)({ const Value t65560 = s2_33514; const Value t65562 = get(t65560, NM(862), SITE(40271)); const Value t65563 = add(t65562, Value(G16_33497)); set(t65560, NM(862), t65563, SITE(40272)); t65563; });
(void)(go4_33516 = true);
}
}
if (((((wide4_33519 && deep4_33520) && !truthy(get(s2_33514, NM(249), SITE(40273)))) && !truthy(get(q2_33518, NM(249), SITE(40274)))) && less(({ const Value t65564[] = {Value(({ Value t65565 = get(s2_33514, NM(225), SITE(40275)); (num(t65565) - num(get(q2_33518, NM(225), SITE(40276)))); }))}; call(G.abs10_3401, undefined, t65564, uint32_t(1)); }), Value(0.03), 0))) {
{
(void)({ const Value t65568 = ({ const Value t65566 = get(s2_33514, NM(221), SITE(40277)); ({ const Value t65567[] = {Value(function(w3945, "", 1, {s2_33514, Value(G16_33497)}, 2))}; invoke(t65566, NM(16), SITE(40278), t65567, uint32_t(1)); }); }); set(s2_33514, NM(221), t65568, SITE(40279)); t65568; });
(void)({ const Value t65569 = s2_33514; const Value t65571 = get(t65569, NM(225), SITE(40280)); const double t65572 = (num(t65571) - G16_33497); set(t65569, NM(225), Value(t65572), SITE(40281)); t65572; });
(void)(go4_33516 = true);
}
}
if ((deep4_33520 && less(({ const Value t65573[] = {Value(({ Value t65574 = get(s2_33514, NM(222), SITE(40282)); (num(t65574) - num(get(q2_33518, NM(222), SITE(40283)))); }))}; call(G.abs10_3401, undefined, t65573, uint32_t(1)); }), Value(0.03), 0))) {
{
(void)f3939(s2_33514, get(s2_33514, NM(222), SITE(40284)), G16_33497);
(void)({ const Value t65575 = s2_33514; const Value t65577 = get(t65575, NM(222), SITE(40285)); const Value t65578 = add(t65577, Value(G16_33497)); set(t65575, NM(222), t65578, SITE(40286)); t65578; });
(void)(go4_33516 = true);
}
}
if ((deep4_33520 && less(({ const Value t65579[] = {Value(({ Value t65580 = get(s2_33514, NM(223), SITE(40287)); (num(t65580) - num(get(q2_33518, NM(223), SITE(40288)))); }))}; call(G.abs10_3401, undefined, t65579, uint32_t(1)); }), Value(0.03), 0))) {
{
(void)f3939(s2_33514, get(s2_33514, NM(223), SITE(40289)), (-G16_33497));
(void)({ const Value t65581 = s2_33514; const Value t65583 = get(t65581, NM(223), SITE(40290)); const double t65584 = (num(t65583) - G16_33497); set(t65581, NM(223), Value(t65584), SITE(40291)); t65584; });
(void)(go4_33516 = true);
}
}
}
} }
}
} }
(void)({ const double t65586 = ({ Value t65585 = get(s2_33514, NM(223), SITE(40292)); (num(t65585) - num(get(s2_33514, NM(222), SITE(40293)))); }); set(s2_33514, NM(4), Value(t65586), SITE(40294)); t65586; });
return undefined;
}
// bf 107532
double f3961(Value y_33619, Box* B12_33591, Value o_33606, Value r4_33600, Value rise_33607, Value back5_33608) { Globals& G = *now_; 
return ({ double t65966 = (num(B12_33591->v) - num(o_33606)); (t65966 + (num(({ const Value t65965[] = {Value(((num(y_33619) - num(get(r4_33600, NM(224), SITE(40667)))) / num(rise_33607)))}; call(G.clamp4_220, undefined, t65965, uint32_t(1)); })) * num(back5_33608))); });
}
Value w3961(const Call& c) { (void)c; Box* B12_33591 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value o_33606 = c.fn->held_()[1]; const Value r4_33600 = c.fn->held_()[2]; const Value rise_33607 = c.fn->held_()[3]; const Value back5_33608 = c.fn->held_()[4]; return Value(f3961(c[0], B12_33591, o_33606, r4_33600, rise_33607, back5_33608)); }
// z 107641
Value f3995(Value q2_33779, Value b_33770) { 
return listed({element(q2_33779, 0.0), element(q2_33779, 1.0), ({ const Value t66114[] = {element(q2_33779, 1.0)}; call(b_33770, undefined, t66114, uint32_t(1)); })});
}
Value w3995(const Call& c) { (void)c; const Value b_33770 = c.fn->held_()[0]; return Value(f3995(c[0], b_33770)); }
// function 107968
Value w4059(const Call& c) { (void)c;   const double nx_34055 = num(c.fn->held_()[0]); Box* y12_34089 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* y02_34088 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value l_34085 = c.fn->held_()[3];   
double a2_34125 = nx_34055; double b2_34126 = 0.0; double u_34127 = nx_34055; double v_34128 = 0.0;
double h5_34129 = ({ Value t66537 = y12_34089->v; (num(t66537) - num(y02_34088->v)); });
for (Walk t66538(l_34085); t66538.next();) { Value e_34130 = t66538.now();
{
double x_34131 = Jmod(num(e_34130), nx_34055); double y_34132 = double(i32((num(e_34130) / nx_34055)) | i32(0.0));
if (less(Value(y_34132), add(y02_34088->v, Value((h5_34129 * 0.68))), 1)) {
{
(void)(a2_34125 = Jmin(a2_34125, x_34131));
(void)(b2_34126 = Jmax(b2_34126, (x_34131 + 1.0)));
}
}
if (less(Value(y_34132), add(y02_34088->v, Value((h5_34129 * 0.4))), 0)) {
{
(void)(u_34127 = Jmin(u_34127, x_34131));
(void)(v_34128 = Jmax(v_34128, (x_34131 + 1.0)));
}
}
}
}
return Value(({ double t66541 = ({ double t66539 = b2_34126; (t66539 - a2_34125); }); (t66541 < (0.42 * ({ double t66540 = v_34128; (t66540 - u_34127); }))); }));
}
// rise 108181
Value f4087(Value x_34305, Value lots_34288, Value drawn2_34280, Value ground5_34279, Value off3_34278, Value sg_34282, Value M7_34283, Value cols_34284, Value sc_34274, Value out10_34276) { 
(void)(x_34305 = Value((Jround((num(x_34305) * 2.0)) / 2.0)));
Value v_34306 = ({ const Value t66747 = lots_34288; ({ const Value t66748[] = {x_34305}; invoke(t66747, NM(176), SITE(41283), t66748, uint32_t(1)); }); });
if (({ Value t66749 = v_34306; equal(t66749, ({ 0.0; undefined; })); })) {
{
Value a2_34307 = f4086(x_34305, 0.0, ground5_34279, off3_34278, sg_34282, M7_34283, cols_34284, sc_34274, out10_34276);
(void)({ const Value t66750 = lots_34288; ({ const Value t66751[] = {x_34305, (v_34306 = listed({Value((num(a2_34307) - num(({ const Value t66752[] = {x_34305}; call(drawn2_34280, undefined, t66752, uint32_t(1)); })))), Value(std::fabs(({ Value t66753 = f4086(add(x_34305, Value(5.0)), 0.0, ground5_34279, off3_34278, sg_34282, M7_34283, cols_34284, sc_34274, out10_34276); (num(t66753) - num(f4086(Value((num(x_34305) - 5.0)), 0.0, ground5_34279, off3_34278, sg_34282, M7_34283, cols_34284, sc_34274, out10_34276))); })))}))}; invoke(t66750, NM(179), SITE(41284), t66751, uint32_t(2)); }); });
}
}
return v_34306;
}
// body 108211
Value w4090(const Call& c) { (void)c;   const Value at14_34286 = c.fn->held_()[0]; const Value out10_34276 = c.fn->held_()[1]; const Value sg_34282 = c.fn->held_()[2]; const Value lots_34288 = c.fn->held_()[3]; const Value drawn2_34280 = c.fn->held_()[4]; const Value ground5_34279 = c.fn->held_()[5]; const Value off3_34278 = c.fn->held_()[6]; const Value M7_34283 = c.fn->held_()[7]; const Value cols_34284 = c.fn->held_()[8]; const Value sc_34274 = c.fn->held_()[9];  Value s2_34319 = c[0]; 
const Value t66765 = listOf(f4089(s2_34319, lots_34288, drawn2_34280, ground5_34279, off3_34278, sg_34282, M7_34283, cols_34284, sc_34274, out10_34276)); Value y02_34320 = element(t66765, 0.0); Value d_34321 = element(t66765, 1.0); Value p_34322 = f4084(Value((num(({ Value t66766 = get(s2_34319, NM(222), SITE(41302)); add(t66766, get(s2_34319, NM(223), SITE(41303))); })) / 2.0)), cols_34284, sc_34274, M7_34283, sg_34282, out10_34276);
return made(SHAPE(605), {Value(function(w4091, "at", 3, {at14_34286, y02_34320, out10_34276, off3_34278, sg_34282, cols_34284, sc_34274, M7_34283}, 2)), listed({Value(({ double t66767 = (-num(sg_34282)); (t66767 * num(get(p_34322, NM(115), SITE(41304)))); })), Value((num(sg_34282) * num(get(p_34322, NM(128), SITE(41305)))))}), listed({Value((num(sg_34282) * num(get(p_34322, NM(128), SITE(41306))))), Value((num(sg_34282) * num(get(p_34322, NM(115), SITE(41307)))))}), Value((truthy(({ const Value t66772 = ({ const Value t66771 = get(s2_34319, NM(1290), SITE(41311)); truthy(t66771) ? t66771 : Value(equal(get(s2_34319, NM(1713), SITE(41312)), TX(2414))); }); truthy(t66772) ? t66772 : Value(equal(get(s2_34319, NM(1713), SITE(41313)), TX(2111))); })) ? 0.0 : ({ double t66770 = ({ double t66769 = (0.3 + ((num(d_34321) * ({ Value t66768 = get(s2_34319, NM(223), SITE(41308)); (num(t66768) - num(get(s2_34319, NM(222), SITE(41309)))); })) / 14.0)); Jmax(t66769, ((num(y02_34320) - f4088(s2_34319, off3_34278, sg_34282, sc_34274, M7_34283, cols_34284, out10_34276)) + 0.3)); }); (t66770 + Jmax(0.0, num(get(s2_34319, NM(224), SITE(41310))))); })))});
}
// at14 108443
double f4118(Value p2_34498, double X_34488, double W8_34490) { Globals& G = *now_; 
double e_34499 = (1.0 / 1.24); double v_34500 = (less(p2_34498, Value(0.0), 2) ? (e_34499 * (1.0 - std::sqrt(num(({ const Value t67054[] = {Value(((-num(p2_34498)) / 12.0))}; call(G.clamp12_3441, undefined, t67054, uint32_t(1)); }))))) : (e_34499 + ((1.0 - e_34499) * num(({ const Value t67055[] = {Value(std::sqrt((num(p2_34498) / 1.2)))}; call(G.clamp12_3441, undefined, t67055, uint32_t(1)); })))));
return ((X_34488 - W8_34490) + (v_34500 * W8_34490));
}
// function 109512
Value w4178(const Call& c) { (void)c;   const double h4_34827 = num(c.fn->held_()[0]); const Value q2_34826 = c.fn->held_()[1]; const Value out10_34755 = c.fn->held_()[2]; const Value cache2_34760 = c.fn->held_()[3]; const Value sc_34753 = c.fn->held_()[4]; const Value S03_34757 = c.fn->held_()[5];  const Value t68028 = listOf(c[0]); Value X_34828 = element(t68028, 0.0); Value o_34829 = element(t68028, 1.0); Value i_34830 = c[1]; 
return f4186(X_34828, o_34829, add(Value(h4_34827), ({ const Value t68032 = ({ Value t68030; t68030 = ({ const Value t68031 = get(q2_34826, NM(8), SITE(42090)); if (t68031.none()) goto L68029; element(t68031, i_34830); }); L68029: t68030; }); truthy(t68032) ? t68032 : Value(0.0); })), out10_34755, cache2_34760, sc_34753, S03_34757);
}
// thin2 113260
double f4414(double z_36281, Value E2_36091) { 
return (truthy(({ const Value t70626 = get(E2_36091, NM(871), SITE(43695)); !truthy(t70626) ? t70626 : Value(less(Value(z_36281), get(E2_36091, NM(871), SITE(43696)), 1)); })) ? 0.5 : 1.0);
}
// plan 113396
Value w4451(const Call& c) { Globals& G = *now_; (void)c;   const Value E2_36091 = c.fn->held_()[0]; const Value len2_36103 = c.fn->held_()[1];  Value z_36467 = c[0]; 
return ({ const Value t70815[] = {get(E2_36091, NM(445), SITE(43775)), Value((num(z_36467) / num(len2_36103)))}; call(G.line4_3618, undefined, t70815, uint32_t(2)); });
}
// back5 113722
Value f4517(Value p_36889, double tw_36107, double kE_36109, double S37_36097, double sideY_36106, double th2_36108, double TT_36099) { 
return ({ Value t71078 = element(p_36889, 0.0); f4419(t71078, element(p_36889, 1.0), Value(0.0), tw_36107, kE_36109, S37_36097, sideY_36106, th2_36108, TT_36099); });
}
Value w4517(const Call& c) { (void)c; const double tw_36107 = num(c.fn->held_()[0]); const double kE_36109 = num(c.fn->held_()[1]); const double S37_36097 = num(c.fn->held_()[2]); const double sideY_36106 = num(c.fn->held_()[3]); const double th2_36108 = num(c.fn->held_()[4]); const double TT_36099 = num(c.fn->held_()[5]); return Value(f4517(c[0], tw_36107, kE_36109, S37_36097, sideY_36106, th2_36108, TT_36099)); }
// e 113759
double f4526(double v_36957) { 
return (Jsign(v_36957) * Jpow(std::fabs(v_36957), 0.62));
}
// function 114092
Value w4574(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_37157 = c.fn->held_()[0]; const Value v_37158 = c.fn->held_()[1]; const double at14_37162 = num(c.fn->held_()[2]);   
(void)({ const Value t71450[] = {P14_37157, Value((num(element(v_37158, 1.0)) * 0.47)), add(element(v_37158, 0.0), Value(7.0)), Value(0.9), Value(0.3)}; call(G.seat_3636, undefined, t71450, uint32_t(5)); });
(void)f4552(P14_37157, Value(at14_37162), ({ const Value t71451[] = {element(v_37158, 0.0), element(v_37158, 2.0), Value(0.56)}; call(G.I_3623, undefined, t71451, uint32_t(3)); }), Value(0.82), 0.62);
return undefined;
}
// rlf 114427
Value f4575(Value P14_37164, double x_37165, double y_37166, double r_37167) { Globals& G = *now_; 
(void)({ const Value t71452 = P14_37164; ({ const Value t71453[] = {({ const Value t71454[] = {Value(x_37165), Value(y_37166), Value(r_37167)}; call(G.ov_3626, undefined, t71454, uint32_t(3)); }), TX(1596), Value(0.75)}; invoke(t71452, NM(96), SITE(44067), t71453, uint32_t(3)); }); });
(void)({ const Value t71455 = P14_37164; ({ const Value t71456[] = {({ const Value t71457[] = {Value(x_37165), Value(y_37166), Value(r_37167)}; call(G.ov_3626, undefined, t71457, uint32_t(3)); }), Value(0.5), TX(1424), Value(0.8)}; invoke(t71455, NM(1804), SITE(44068), t71456, uint32_t(4)); }); });
return undefined;
}
// brush 118868
Value f4617(Value P14_37385) { Globals& G = *now_; 
double x_37386 = 82.0;
{ double i_37387 = 0.0;
for (; (i_37387 < 15.0); (i_37387 = (i_37387 + 1.0))) {
{
double a2_37388 = (((i_37387 / 14.0) - 0.5) * 2.0);
(void)({ const Value t72272 = P14_37385; ({ const Value t72273[] = {glue({TX(1643), ({ const Value t72274[] = {Value((x_37386 + (a2_37388 * 9.0)))}; call(G.N4_3622, undefined, t72274, uint32_t(1)); }), TX(2571), ({ const Value t72275[] = {Value((x_37386 + (a2_37388 * 22.0)))}; call(G.N4_3622, undefined, t72275, uint32_t(1)); }), TX(1), ({ const Value t72276[] = {Value((2.0 + ((2.0 * a2_37388) * a2_37388)))}; call(G.N4_3622, undefined, t72276, uint32_t(1)); })}), Value(1.8), (truthy(double(i32(i_37387) & i32(1.0))) ? listed({Value(150.0), Value(112.0), Value(48.0)}) : listed({Value(104.0), Value(80.0), Value(40.0)})), Value(1.0)}; invoke(t72272, NM(1804), SITE(44401), t72273, uint32_t(4)); }); });
}
} }
(void)({ const Value t72277 = P14_37385; ({ const Value t72278[] = {({ const Value t72279[] = {Value(x_37386), Value(23.0), Value(11.0), Value(4.0)}; call(G.ov_3626, undefined, t72279, uint32_t(4)); }), TX(2532)}; invoke(t72277, NM(96), SITE(44402), t72278, uint32_t(2)); }); });
(void)({ const Value t72280 = P14_37385; ({ const Value t72281[] = {({ const Value t72282[] = {Value(x_37386), Value(23.0), Value(11.0), Value(4.0)}; call(G.ov_3626, undefined, t72282, uint32_t(4)); }), Value(0.6), TX(1424), Value(0.7)}; invoke(t72280, NM(1804), SITE(44403), t72281, uint32_t(4)); }); });
return undefined;
}
// function 131799
Value w4642(const Call& c) { Globals& G = *now_; (void)c;     Value e_37534 = c[0]; 
return ({ const Value t72521 = G.SPECIAL_3998; ({ const Value t72522[] = {element(e_37534, 1.0)}; invoke(t72521, NM(57), SITE(44561), t72522, uint32_t(1)); }); });
}
// function 137161
Value w4695(const Call& c) { Globals& G = *now_; (void)c;     Value n3_37851 = c[0]; 
return Value(Jround(num(({ const Value t73252[] = {n3_37851, Value(0.0), Value(255.0)}; call(G.clamp16_4183, undefined, t73252, uint32_t(3)); }))));
}
// sellengine 151199
Value w4898(const Call& c) { Globals& G = *now_; (void)c;   const Value free4_38594 = c.fn->held_()[0]; const Value need3_38565 = c.fn->held_()[1]; Box* pay2_38562 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* note2_38561 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* money2_38588 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* round53_38589 = reinterpret_cast<Box*>(c.fn->held_()[5].b);  Value s2_38912 = c[0]; Value eid_38913 = c[1]; 
(void)({ const Value t75398[] = {s2_38912}; call(free4_38594, undefined, t75398, uint32_t(1)); });
Value e_38914 = ({ const Value t75399 = f4852(s2_38912); ({ const Value t75400[] = {Value(function(w4899, "", 1, {eid_38913}, 2))}; invoke(t75399, NM(355), SITE(46809), t75400, uint32_t(1)); }); });
(void)({ const Value t75401[] = {e_38914, TX(2924)}; call(need3_38565, undefined, t75401, uint32_t(2)); });
Value v_38915 = f4871(e_38914, round53_38589);
(void)({ const Value t75402[] = {s2_38912, v_38915, TX(2919)}; call(pay2_38562->v, undefined, t75402, uint32_t(3)); });
(void)({ Value t75406 = get(s2_38912, NM(1083), SITE(46811)); ({ const Value t75405 = ({ const Value t75403 = f4852(s2_38912); ({ const Value t75404[] = {Value(function(w4900, "", 1, {e_38914}, 2))}; invoke(t75403, NM(52), SITE(46810), t75404, uint32_t(1)); }); }); set(t75406, NM(1969), t75405, SITE(46812)); t75405; }); });
(void)({ const Value t75407[] = {s2_38912, glue({TX(2938), get(({ Value t75408 = G.KITS_90; element(t75408, get(e_38914, NM(135), SITE(46813))); }), NM(140), SITE(46814)), TX(2939), ({ const Value t75409[] = {v_38915}; call(money2_38588->v, undefined, t75409, uint32_t(1)); }), TX(2940)})}; call(note2_38561->v, undefined, t75407, uint32_t(2)); });
return undefined;
}
// keeps 152566
Value w4964(const Call& c) { (void)c;   Box* n3_38975 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value D9_38974 = c.fn->held_()[1];  Value s2_39111 = c[0]; Value id_39112 = c[1]; 
return Value(((equal(id_39112, TX(2960)) && (f4948(s2_39111, D9_38974) > 2.0)) && ({ double t75807 = f4948(s2_39111, D9_38974); less(Value(t75807), add(({ const Value t75806 = ({ Value t75804; t75804 = ({ const Value t75805 = get(get(s2_39111, NM(1983), SITE(47220)), NM(445), SITE(47221)); if (t75805.none()) goto L75803; get(t75805, NM(1994), SITE(47222)); }); L75803: t75804; }); !t75806.none() ? t75806 : Value(11.0); }), Value(1.0)), 0); })));
}
// useCars 152672
Value f4968(Value list5_39118, Value mixed_39119) { Globals& G = *now_; if (missing(mixed_39119)) mixed_39119 = Value(array()); 
(void)(G.T3_4615 = ({ const Value t75820 = global(NM(50), SITE(47231)); ({ const Value t75821[] = {({ const Value t75825 = ({ const Value t75823 = ({ Arr* t75822 = array(2); spread(t75822, list5_39118); spread(t75822, mixed_39119); Value{t75822}; }); ({ const Value t75824[] = {G.withShort_6739}; invoke(t75823, NM(16), SITE(47232), t75824, uint32_t(1)); }); }); ({ const Value t75826[] = {Value(function(w4969, "", 1, {}, 2))}; invoke(t75825, NM(16), SITE(47233), t75826, uint32_t(1)); }); })}; invoke(t75820, NM(1082), SITE(47234), t75821, uint32_t(1)); }); }));
for (Keys t75827(G.LATER_4611); t75827.next();) { Value i_39124 = t75827.now();
if (truthy(element(G.T3_4615, i_39124))) {
{
(void)({ Value t75829 = G.CARS4_4610; ({ const Value t75828 = element(G.LATER_4611, i_39124); put(t75829, i_39124, t75828); t75828; }); });
Value g_39125 = ({ Value t75831; t75831 = ({ const Value t75833 = ({ Value t75832 = G.GROUPS2_4648; element(t75832, element(G.LATERGROUP_4613, i_39124)); }); if (t75833.none()) goto L75830; get(t75833, NM(1391), SITE(47235)); }); L75830: t75831; });
if (truthy(({ const Value t75836 = g_39125; !truthy(t75836) ? t75836 : Value(!truthy(({ const Value t75834 = g_39125; ({ const Value t75835[] = {Value(num(i_39124))}; invoke(t75834, NM(277), SITE(47236), t75835, uint32_t(1)); }); }))); }))) {
(void)({ const Value t75837 = g_39125; ({ const Value t75838[] = {Value(num(i_39124))}; invoke(t75837, NM(2), SITE(47237), t75838, uint32_t(1)); }); });
}
}
}
}
for (Keys t75839(G.LATERGUESTS_4612); t75839.next();) { Value i_39126 = t75839.now();
if (truthy(element(G.T3_4615, i_39126))) {
(void)({ Value t75841 = G.GUESTS_4614; ({ const Value t75840 = element(G.LATERGUESTS_4612, i_39126); put(t75841, i_39126, t75840); t75840; }); });
}
}
for (Walk t75842(mixed_39119); t75842.next();) { const Value t75843 = t75842.now(); needObject(t75843); Value i_39127 = get(t75843, NM(110), SITE(47238));
{
Value b_39128 = ({ Value t75845 = G.CARS4_4610; element(t75845, ({ const Value t75844[] = {i_39127}; call(G.bodyOf_87, undefined, t75844, uint32_t(1)); })); }); Value k_39129 = ({ const Value t75846[] = {i_39127}; call(G.kitOf_92, undefined, t75846, uint32_t(1)); }); Value q2_39130 = element(G.KITS_90, k_39129); bool d_39131 = !truthy(q2_39130);
if (!truthy(b_39128)) {
continue;
}
double more7_39132 = (truthy(({ Value t75849; t75849 = ({ const Value t75850 = q2_39130; if (t75850.none()) goto L75848; get(t75850, NM(2012), SITE(47240)); }); L75848: t75849; })) ? ((-num(get(b_39128, NM(2011), SITE(47239)))) * 0.4) : (truthy(q2_39130) ? Jround((num(({ const Value t75847[] = {k_39129}; call(G.partsOf2_4568, undefined, t75847, uint32_t(1)); })) * 0.3)) : 0.0)); Value x_39133 = ({ Value t75852; t75852 = ({ const Value t75853 = q2_39130; if (t75853.none()) goto L75851; get(t75853, NM(1380), SITE(47241)); }); L75851: t75852; }); bool keep4_39134 = equal(({ Value t75855; t75855 = ({ const Value t75856 = q2_39130; if (t75856.none()) goto L75854; get(t75856, NM(1379), SITE(47242)); }); L75854: t75855; }), i_39127);
(void)({ const Value t75857 = global(NM(50), SITE(47243)); ({ const Value t75858[] = {G.CARS4_4610, i_39127, made(SHAPE(745), {Value(false), Value(true), (d_39131 ? ({ const Value t75859[] = {get(b_39128, NM(2015), SITE(47244)), Value((num(get(b_39128, NM(2011), SITE(47245))) * 0.3)), get(b_39128, NM(1915), SITE(47246)), get(b_39128, NM(82), SITE(47247)), get(b_39128, NM(2016), SITE(47248)), get(b_39128, NM(1917), SITE(47249)), get(b_39128, NM(750), SITE(47250)), Value(9.0), get(b_39128, NM(395), SITE(47251)), get(b_39128, NM(56), SITE(47252)), get(b_39128, NM(94), SITE(47253)), get(b_39128, NM(543), SITE(47254)), Value(1.0), Value(0.0)}; call(G.row5_4609, undefined, t75859, uint32_t(14)); }) : ({ const Value t75860[] = {add(get(b_39128, NM(2015), SITE(47255)), Value(more7_39132)), add(get(b_39128, NM(2011), SITE(47256)), Value(more7_39132)), get(x_39133, NM(1915), SITE(47257)), (keep4_39134 ? (truthy(({ Value t75862; t75862 = get(({ const Value t75865 = ({ const Value t75863 = get(q2_39130, NM(626), SITE(47260)); ({ const Value t75864[] = {Value(function(w4973, "", 1, {}, 2))}; invoke(t75863, NM(355), SITE(47261), t75864, uint32_t(1)); }); }); if (t75865.none()) goto L75861; get(t75865, NM(638), SITE(47262)); }), NM(1970), SITE(47263)); L75861: t75862; })) ? Value(Jround((num(get(x_39133, NM(82), SITE(47258))) * 0.6))) : get(b_39128, NM(82), SITE(47259))) : get(x_39133, NM(82), SITE(47264))), get(x_39133, NM(2016), SITE(47265)), get(x_39133, NM(1917), SITE(47266)), get(b_39128, NM(750), SITE(47267)), Value(9.0), get(b_39128, NM(395), SITE(47268)), get(b_39128, NM(56), SITE(47269)), get(b_39128, NM(94), SITE(47270)), get(x_39133, NM(543), SITE(47271)), Value(1.0), Value(0.0)}; call(G.row5_4609, undefined, t75860, uint32_t(14)); }))})}; invoke(t75857, NM(1489), SITE(47272), t75858, uint32_t(3)); }); });
}
}
if (truthy(lengthOf(mixed_39119, SITE(47273)))) {
(void)({ Value t75871 = G.GROUPS2_4648; ({ const Value t75870 = made(SHAPE(746), {TX(3011), ({ const Value t75868 = ({ const Value t75866 = mixed_39119; ({ const Value t75867[] = {Value(function(w4974, "", 1, {}, 2))}; invoke(t75866, NM(52), SITE(47274), t75867, uint32_t(1)); }); }); ({ const Value t75869[] = {Value(function(w4975, "", 1, {}, 2))}; invoke(t75868, NM(16), SITE(47275), t75869, uint32_t(1)); }); }), Value(80.0), listed({Value(1800.0), Value(600.0), Value(250.0)}), Value(7.0)}); set(t75871, NM(2019), t75870, SITE(47276)); t75870; }); });
}
return undefined;
}
// leftovers 153503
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
// function 154685
Value w5097(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_39558 = c.fn->held_()[0]; const Value s2_39553 = c.fn->held_()[1];  Value id_39582 = c[0]; 
return ({ const Value t77459 = ({ const Value t77455 = get(q2_39558, NM(1391), SITE(48661)); ({ const Value t77456[] = {get(element(G.RIVALS_4663, id_39582), NM(110), SITE(48662))}; invoke(t77455, NM(277), SITE(48663), t77456, uint32_t(1)); }); }); !truthy(t77459) ? t77459 : Value(({ Value t77458 = get(element(get(s2_39553, NM(1950), SITE(48664)), id_39582), NM(924), SITE(48665)); less(t77458, ({ const Value t77457[] = {s2_39553}; call(G.stamp2_4713, undefined, t77457, uint32_t(1)); }), 2); })); });
}
// function 155180
Value w5135(const Call& c) { (void)c;   const Value car3_39749 = c.fn->held_()[0];  Value x_39761 = c[0]; 
return Value(!equal(x_39761, car3_39749));
}
// function 156220
Value w5219(const Call& c) { Globals& G = *now_; (void)c;   const Value A3_39969 = c.fn->held_()[0]; const double x02_39973 = num(c.fn->held_()[1]); const double W8_39971 = num(c.fn->held_()[2]); const double S37_39970 = num(c.fn->held_()[3]); const double y02_39974 = num(c.fn->held_()[4]); const double H6_39972 = num(c.fn->held_()[5]); const Value i_39966 = c.fn->held_()[6]; const Value coat3_39967 = c.fn->held_()[7]; const Value m3_39964 = c.fn->held_()[8];  Value p2_39979 = c[0]; 
double mid5_39980 = (num(({ Value t79140 = get(A3_39969, NM(534), SITE(50419)); add(t79140, get(A3_39969, NM(532), SITE(50420))); })) / 2.0); double at14_39981 = ((x02_39973 + (W8_39971 / 2.0)) - (mid5_39980 * S37_39970)); double g_39982 = (y02_39974 + 0.052);
if (equal(m3_39964, Value(0.0))) {
{
(void)f5220(TX(3689), TX(3690), p2_39979, x02_39973, y02_39974, W8_39971, H6_39972);
(void)({ const Value t79141 = p2_39979; ({ const Value t79142[] = {glue({TX(1643), Value(x02_39973), TX(197), Value((y02_39974 + 0.15)), TX(3691), Value((y02_39974 + 0.21)), TX(3692), Value((y02_39974 + 0.17)), TX(3693), Value((y02_39974 + 0.23)), TX(3694), Value((y02_39974 + 0.18)), TX(3695), Value((y02_39974 + 0.22)), TX(1622), Value(y02_39974), TX(1891), Value(x02_39973), TX(3696)}), TX(3697), Value(0.0)}; invoke(t79141, NM(217), SITE(50421), t79142, uint32_t(3)); }); });
(void)f5222(undefined, p2_39979, i_39966, at14_39981, g_39982, S37_39970, coat3_39967, A3_39969);
(void)({ const Value t79143 = p2_39979; ({ const Value t79144[] = {glue({TX(1643), Value(x02_39973), TX(197), Value(y02_39974), TX(1622), Value((g_39982 + ((num(get(A3_39969, NM(40), SITE(50422))) * S37_39970) * 0.23))), TX(3698), Value((g_39982 + ((num(get(A3_39969, NM(40), SITE(50423))) * S37_39970) * 0.33))), TX(3699), Value((g_39982 + ((num(get(A3_39969, NM(40), SITE(50424))) * S37_39970) * 0.24))), TX(3700), Value((g_39982 + ((num(get(A3_39969, NM(40), SITE(50425))) * S37_39970) * 0.33))), TX(3701), Value((g_39982 + ((num(get(A3_39969, NM(40), SITE(50426))) * S37_39970) * 0.25))), TX(1622), Value(y02_39974), TX(3696)}), TX(3702), Value(0.0)}; invoke(t79143, NM(217), SITE(50427), t79144, uint32_t(3)); }); });
{ double n4_39995 = 0.0;
for (; (n4_39995 < 26.0); (n4_39995 = (n4_39995 + 1.0))) {
(void)({ const Value t79146 = p2_39979; ({ const Value t79147[] = {Value((x02_39973 + ((Jmod((n4_39995 * 73.0), 100.0) / 100.0) * W8_39971))), Value((y02_39974 + ((Jmod((n4_39995 * 41.0), 97.0) / 97.0) * H6_39972))), Value(0.003), TX(265), Value(0.0)}; invoke(t79146, NM(112), SITE(50428), t79147, uint32_t(5)); }); });
} }
}
}
if (equal(m3_39964, Value(1.0))) {
{
(void)f5220(TX(3703), TX(3704), p2_39979, x02_39973, y02_39974, W8_39971, H6_39972);
(void)f5221(TX(3705), MISSING, p2_39979, x02_39973, y02_39974, W8_39971);
for (Walk t79148(listed({Value(0.05), Value(0.1), Value(0.34), Value(0.38)})); t79148.next();) { Value a3_39999 = t79148.now();
(void)({ const Value t79149 = p2_39979; ({ const Value t79150[] = {listed({listed({a3_39999, Value(g_39982)}), listed({a3_39999, Value((g_39982 + 0.13))}), listed({Value((num(a3_39999) - 0.02)), Value((g_39982 + 0.17))}), listed({a3_39999, Value((g_39982 + 0.12))}), listed({add(a3_39999, Value(0.02)), Value((g_39982 + 0.18))})}), TX(3706), Value(0.005)}; invoke(t79149, NM(183), SITE(50429), t79150, uint32_t(3)); }); });
}
(void)f5224(p2_39979, x02_39973, W8_39971, g_39982, A3_39969, S37_39970);
(void)f5222(undefined, p2_39979, i_39966, at14_39981, g_39982, S37_39970, coat3_39967, A3_39969);
const Value t79151 = listOf(f5223(Value(1.75), 1.525, at14_39981, S37_39970, g_39982)); Value a2_39996 = element(t79151, 0.0); Value b_39997 = element(t79151, 1.0); const Value t79152 = listOf(f5223(Value(0.35), 1.5, at14_39981, S37_39970, g_39982)); Value c2_39998 = element(t79152, 0.0);
(void)({ const Value t79153 = p2_39979; ({ const Value t79154[] = {c2_39998, Value((num(b_39997) - 0.002)), Value((num(a2_39996) - num(c2_39998))), Value(0.02), TX(3707), Value(0.0)}; invoke(t79153, NM(126), SITE(50430), t79154, uint32_t(6)); }); });
(void)({ const Value t79155 = p2_39979; ({ const Value t79156[] = {c2_39998, add(b_39997, Value(0.002)), Value(0.009), TX(3708)}; invoke(t79155, NM(112), SITE(50431), t79156, uint32_t(4)); }); });
(void)({ const Value t79157 = p2_39979; ({ const Value t79158[] = {c2_39998, add(b_39997, Value(0.002)), Value(0.004), TX(1636)}; invoke(t79157, NM(112), SITE(50432), t79158, uint32_t(4)); }); });
{ double n4_40000 = 0.0;
for (; (n4_40000 < 14.0); (n4_40000 = (n4_40000 + 1.0))) {
(void)({ const Value t79160 = p2_39979; ({ const Value t79161[] = {listed({listed({Value((x02_39973 + (n4_40000 * 0.028))), Value(((y02_39974 + 0.25) - (Jmod(n4_40000, 3.0) * 0.02)))}), listed({Value(((x02_39973 + (n4_40000 * 0.028)) - 0.006)), Value(((y02_39974 + 0.235) - (Jmod(n4_40000, 3.0) * 0.02)))})}), TX(3709), Value(0.002)}; invoke(t79160, NM(183), SITE(50433), t79161, uint32_t(3)); }); });
} }
}
}
if (equal(m3_39964, Value(2.0))) {
{
(void)f5220(TX(3710), TX(3711), p2_39979, x02_39973, y02_39974, W8_39971, H6_39972);
(void)f5221(TX(3712), MISSING, p2_39979, x02_39973, y02_39974, W8_39971);
(void)f5224(p2_39979, x02_39973, W8_39971, g_39982, A3_39969, S37_39970);
(void)f5222(undefined, p2_39979, i_39966, at14_39981, g_39982, S37_39970, coat3_39967, A3_39969);
const Value t79162 = listOf(f5223(add(get(A3_39969, NM(534), SITE(50434)), Value(0.02)), 0.96, at14_39981, S37_39970, g_39982)); Value a2_40001 = element(t79162, 0.0); Value b_40002 = element(t79162, 1.0);
(void)({ const Value t79163 = p2_39979; ({ const Value t79164[] = {listed({listed({a2_40001, b_40002}), listed({Value((num(a2_40001) - 0.036)), add(b_40002, Value(0.012))}), listed({Value((num(a2_40001) - 0.038)), add(b_40002, Value(0.02))}), listed({a2_40001, add(b_40002, Value(0.01))})}), TX(1631)}; invoke(t79163, NM(221), SITE(50435), t79164, uint32_t(2)); }); });
(void)({ const Value t79165 = p2_39979; ({ const Value t79166[] = {Value((num(a2_40001) - 0.003)), Value((num(b_40002) - 0.034)), Value(0.013), Value(0.034), TX(3713), Value(0.0)}; invoke(t79165, NM(126), SITE(50436), t79166, uint32_t(6)); }); });
(void)({ const Value t79167 = p2_39979; ({ const Value t79168[] = {add(a2_40001, Value(0.003)), Value((num(b_40002) - 0.018)), Value(0.008), TX(1631)}; invoke(t79167, NM(112), SITE(50437), t79168, uint32_t(4)); }); });
}
}
if (equal(m3_39964, Value(3.0))) {
{
(void)f5220(TX(3714), TX(3715), p2_39979, x02_39973, y02_39974, W8_39971, H6_39972);
(void)f5221(TX(3716), MISSING, p2_39979, x02_39973, y02_39974, W8_39971);
(void)f5224(p2_39979, x02_39973, W8_39971, g_39982, A3_39969, S37_39970);
(void)f5222(undefined, p2_39979, i_39966, at14_39981, g_39982, S37_39970, coat3_39967, A3_39969);
{ double n4_40003 = 0.0;
for (; (n4_40003 < 46.0); (n4_40003 = (n4_40003 + 1.0))) {
{
double a2_40004 = (x02_39973 + ((Jmod((n4_40003 * 61.0), 100.0) / 100.0) * W8_39971)); double b_40005 = (y02_39974 + ((Jmod((n4_40003 * 37.0), 89.0) / 89.0) * H6_39972));
(void)({ const Value t79170 = p2_39979; ({ const Value t79171[] = {listed({listed({Value(a2_40004), Value(b_40005)}), listed({Value((a2_40004 - 0.006)), Value((b_40005 - 0.022))})}), TX(3717), Value(0.0018)}; invoke(t79170, NM(183), SITE(50438), t79171, uint32_t(3)); }); });
}
} }
}
}
if (equal(m3_39964, Value(4.0))) {
{
(void)f5220(TX(3718), TX(3719), p2_39979, x02_39973, y02_39974, W8_39971, H6_39972);
(void)f5221(TX(3720), MISSING, p2_39979, x02_39973, y02_39974, W8_39971);
(void)f5224(p2_39979, x02_39973, W8_39971, g_39982, A3_39969, S37_39970);
const Value t79172 = listOf(f5223(Value(2.02), 0.0, at14_39981, S37_39970, g_39982)); Value a2_40006 = element(t79172, 0.0); const Value t79173 = listOf(f5223(Value((num(get(A3_39969, NM(532), SITE(50439))) - 0.25)), 0.42, at14_39981, S37_39970, g_39982)); Value n4_40007 = element(t79173, 0.0); Value z_40008 = element(t79173, 1.0); Value x_40009 = get(p2_39979, NM(7), SITE(50440));
(void)({ const Value t79174 = x_40009; invoke(t79174, NM(31), SITE(50441), nullptr, uint32_t(0)); });
(void)({ const Value t79175 = x_40009; invoke(t79175, NM(159), SITE(50442), nullptr, uint32_t(0)); });
(void)({ const Value t79176 = x_40009; ({ const Value t79177[] = {Value(x02_39973), Value(y02_39974), Value((num(a2_40006) - x02_39973)), Value(H6_39972)}; invoke(t79176, NM(214), SITE(50443), t79177, uint32_t(4)); }); });
(void)({ const Value t79178 = x_40009; invoke(t79178, NM(290), SITE(50444), nullptr, uint32_t(0)); });
(void)f5222(undefined, p2_39979, i_39966, at14_39981, g_39982, S37_39970, coat3_39967, A3_39969);
(void)({ const Value t79179 = x_40009; invoke(t79179, NM(38), SITE(50445), nullptr, uint32_t(0)); });
const Value t79182 = listOf(f5223(get(({ const Value t79180 = get(A3_39969, NM(583), SITE(50446)); ({ const Value t79181[] = {Value((-1.0))}; invoke(t79180, NM(53), SITE(50447), t79181, uint32_t(1)); }); }), NM(7), SITE(50448)), 0.32, at14_39981, S37_39970, g_39982)); Value f3_40010 = element(t79182, 0.0); Value q2_40011 = element(t79182, 1.0);
(void)({ const Value t79183 = p2_39979; ({ const Value t79184[] = {a2_40006, Value((num(q2_40011) - 0.004)), Value((num(n4_40007) - num(a2_40006))), Value(0.014), TX(1635), Value(0.0)}; invoke(t79183, NM(126), SITE(50449), t79184, uint32_t(6)); }); });
(void)({ const Value t79185 = p2_39979; ({ const Value t79186[] = {element(f5223(Value(2.2), 0.0, at14_39981, S37_39970, g_39982), 0.0), add(q2_40011, Value(0.01)), Value(function(w5225, "", 1, {}, 2))}; invoke(t79185, NM(431), SITE(50450), t79186, uint32_t(3)); }); });
(void)({ const Value t79187 = p2_39979; ({ const Value t79188[] = {f3_40010, q2_40011, Value(function(w5226, "", 1, {i_39966, A3_39969, Value(S37_39970), coat3_39967}, 2))}; invoke(t79187, NM(431), SITE(50451), t79188, uint32_t(3)); }); });
(void)({ const Value t79189 = x_40009; invoke(t79189, NM(31), SITE(50452), nullptr, uint32_t(0)); });
(void)({ const Value t79190 = x_40009; ({ const Value t79191[] = {n4_40007, z_40008}; invoke(t79190, NM(180), SITE(50453), t79191, uint32_t(2)); }); });
(void)({ const Value t79192 = x_40009; ({ const Value t79193[] = {Value((-0.92))}; invoke(t79192, NM(556), SITE(50454), t79193, uint32_t(1)); }); });
(void)({ const Value t79194 = x_40009; ({ const Value t79195[] = {Value((-num(n4_40007))), Value((-num(z_40008)))}; invoke(t79194, NM(180), SITE(50455), t79195, uint32_t(2)); }); });
(void)({ const Value t79196 = x_40009; invoke(t79196, NM(159), SITE(50456), nullptr, uint32_t(0)); });
(void)({ const Value t79197 = x_40009; ({ const Value t79198[] = {a2_40006, Value((g_39982 + (0.2 * S37_39970))), Value(0.3), Value((1.1 * S37_39970))}; invoke(t79197, NM(214), SITE(50457), t79198, uint32_t(4)); }); });
(void)({ const Value t79199 = x_40009; invoke(t79199, NM(290), SITE(50458), nullptr, uint32_t(0)); });
(void)f5222(made(SHAPE(787), {({ const Value t79200 = get(A3_39969, NM(583), SITE(50459)); ({ const Value t79201[] = {Value(function(w5227, "", 2, {}, 2))}; invoke(t79200, NM(16), SITE(50460), t79201, uint32_t(1)); }); })}), p2_39979, i_39966, at14_39981, g_39982, S37_39970, coat3_39967, A3_39969);
(void)({ const Value t79202 = x_40009; invoke(t79202, NM(38), SITE(50461), nullptr, uint32_t(0)); });
}
}
if (equal(m3_39964, Value(5.0))) {
{
(void)({ const Value t79203 = p2_39979; ({ const Value t79204[] = {Value(x02_39973), Value(y02_39974), Value(W8_39971), Value(H6_39972), TX(3721), Value(0.0)}; invoke(t79203, NM(126), SITE(50462), t79204, uint32_t(6)); }); });
(void)({ const Value t79205 = p2_39979; ({ const Value t79206[] = {Value((x02_39973 + (W8_39971 / 2.0))), Value((g_39982 + 0.07)), Value(0.2), listed({Value(230.0), Value(214.0), Value(180.0)}), Value(0.5), Value(0.13)}; invoke(t79205, NM(314), SITE(50463), t79206, uint32_t(6)); }); });
(void)f5221(TX(3722), 0.055, p2_39979, x02_39973, y02_39974, W8_39971);
(void)f5224(p2_39979, x02_39973, W8_39971, g_39982, A3_39969, S37_39970);
(void)f5222(undefined, p2_39979, i_39966, at14_39981, g_39982, S37_39970, coat3_39967, A3_39969);
double k_40016 = (S37_39970 * 0.33);
(void)({ const Value t79207 = p2_39979; ({ const Value t79208[] = {i_39966, Value(((x02_39973 + 0.05) - (num(get(A3_39969, NM(534), SITE(50464))) * k_40016))), Value((y02_39974 + 0.215)), Value(k_40016), made(SHAPE(829), {coat3_39967, Value(1.0)})}; invoke(t79207, NM(930), SITE(50465), t79208, uint32_t(5)); }); });
(void)({ const Value t79209 = p2_39979; ({ const Value t79210[] = {i_39966, Value((((x02_39973 + W8_39971) - 0.05) + (num(get(A3_39969, NM(534), SITE(50466))) * k_40016))), Value((y02_39974 + 0.215)), Value(k_40016), made(SHAPE(830), {coat3_39967, Value(1.0), Value((-1.0))})}; invoke(t79209, NM(930), SITE(50467), t79210, uint32_t(5)); }); });
}
}
if (equal(m3_39964, Value(6.0))) {
{
(void)f5220(TX(3723), TX(3724), p2_39979, x02_39973, y02_39974, W8_39971, H6_39972);
(void)({ const Value t79211 = p2_39979; ({ const Value t79212[] = {Value((x02_39973 + 0.29)), Value((y02_39974 + 0.13)), Value(0.035), TX(3725), Value(0.0)}; invoke(t79211, NM(112), SITE(50468), t79212, uint32_t(5)); }); });
(void)f5221(TX(3726), 0.07, p2_39979, x02_39973, y02_39974, W8_39971);
(void)f5224(p2_39979, x02_39973, W8_39971, g_39982, A3_39969, S37_39970);
(void)f5222(made(SHAPE(831), {Value(true)}), p2_39979, i_39966, at14_39981, g_39982, S37_39970, coat3_39967, A3_39969);
const Value t79213 = listOf(f5223(get(get(element(G.ART_1313, 11.0), NM(585), SITE(50469)), NM(7), SITE(50470)), 0.68, at14_39981, S37_39970, g_39982)); Value a2_40017 = element(t79213, 0.0); Value b_40018 = element(t79213, 1.0);
(void)({ const Value t79214 = p2_39979; ({ const Value t79215[] = {add(a2_40017, Value(0.02)), b_40018, Value(0.045), listed({Value(255.0), Value(240.0), Value(190.0)}), Value(0.9)}; invoke(t79214, NM(314), SITE(50471), t79215, uint32_t(5)); }); });
(void)({ const Value t79216 = p2_39979; ({ const Value t79217[] = {listed({listed({Value((num(a2_40017) - 0.002)), add(b_40018, Value(0.014))}), listed({add(a2_40017, Value(0.004)), add(b_40018, Value(0.021))})}), G.INK3_1489, Value(0.002)}; invoke(t79216, NM(183), SITE(50472), t79217, uint32_t(3)); }); });
(void)({ const Value t79218 = p2_39979; ({ const Value t79219[] = {listed({listed({add(a2_40017, Value(0.004)), add(b_40018, Value(0.012))}), listed({add(a2_40017, Value(0.012)), add(b_40018, Value(0.019))})}), G.INK3_1489, Value(0.002)}; invoke(t79218, NM(183), SITE(50473), t79219, uint32_t(3)); }); });
}
}
if (equal(m3_39964, Value(7.0))) {
{
(void)f5220(TX(3727), TX(3728), p2_39979, x02_39973, y02_39974, W8_39971, H6_39972);
(void)({ const Value t79220 = p2_39979; ({ const Value t79221[] = {Value(x02_39973), Value((y02_39974 + 0.062)), Value(W8_39971), Value(0.05), TX(3729), Value(0.0)}; invoke(t79220, NM(126), SITE(50474), t79221, uint32_t(6)); }); });
(void)f5221(TX(3730), 0.075, p2_39979, x02_39973, y02_39974, W8_39971);
(void)({ const Value t79222 = p2_39979; ({ const Value t79223[] = {Value(0.36), Value((y02_39974 + 0.24)), Value(0.018), TX(3731), Value(0.0)}; invoke(t79222, NM(112), SITE(50475), t79223, uint32_t(5)); }); });
(void)({ const Value t79224 = p2_39979; ({ const Value t79225[] = {listed({listed({Value(0.075), Value((y02_39974 + 0.04))}), listed({Value(0.085), Value((y02_39974 + 0.19))})}), TX(3732), Value(0.004)}; invoke(t79224, NM(183), SITE(50476), t79225, uint32_t(3)); }); });
(void)({ const Value t79226 = p2_39979; ({ const Value t79227[] = {glue({TX(3733), Value((y02_39974 + 0.175)), TX(3734), Value((y02_39974 + 0.24)), TX(3735), Value((y02_39974 + 0.185)), TX(3696)}), TX(3736)}; invoke(t79226, NM(217), SITE(50477), t79227, uint32_t(2)); }); });
(void)f5224(p2_39979, x02_39973, W8_39971, g_39982, A3_39969, S37_39970);
(void)f5222(undefined, p2_39979, i_39966, at14_39981, g_39982, S37_39970, coat3_39967, A3_39969);
const Value t79228 = listOf(f5223(Value(1.0), 1.43, at14_39981, S37_39970, g_39982)); Value a2_40019 = element(t79228, 0.0); Value b_40020 = element(t79228, 1.0);
(void)({ const Value t79229 = p2_39979; ({ const Value t79230[] = {glue({TX(1643), a2_40019, TX(197), b_40020, TX(1894), add(a2_40019, Value(0.05)), TX(197), b_40020, TX(1894), add(a2_40019, Value(0.047)), TX(197), Value((num(b_40020) - 0.05)), TX(1894), add(a2_40019, Value(0.003)), TX(197), Value((num(b_40020) - 0.05)), TX(3696)}), TX(335)}; invoke(t79229, NM(217), SITE(50478), t79230, uint32_t(2)); }); });
for (Walk t79231(listed({Value(0.01), Value(0.024), Value(0.038)})); t79231.next();) { Value q2_40021 = t79231.now();
(void)({ const Value t79232 = p2_39979; ({ const Value t79233[] = {add(a2_40019, q2_40021), Value((num(b_40020) - 0.05)), Value(0.006), Value(0.05), TX(3737), Value(0.0)}; invoke(t79232, NM(126), SITE(50479), t79233, uint32_t(6)); }); });
}
}
}
if (equal(m3_39964, Value(8.0))) {
{
(void)({ const Value t79234 = p2_39979; ({ const Value t79235[] = {Value(x02_39973), Value(y02_39974), Value(W8_39971), Value(H6_39972), TX(3738), Value(0.0)}; invoke(t79234, NM(126), SITE(50480), t79235, uint32_t(6)); }); });
(void)({ const Value t79236 = p2_39979; ({ const Value t79237[] = {glue({TX(3739), Value((y02_39974 + H6_39972)), TX(3740), Value((y02_39974 + H6_39972)), TX(3741), Value((y02_39974 + 0.03)), TX(3742)}), TX(3743), Value(0.0)}; invoke(t79236, NM(217), SITE(50481), t79237, uint32_t(3)); }); });
(void)f5221(TX(3744), 0.055, p2_39979, x02_39973, y02_39974, W8_39971);
(void)f5224(p2_39979, x02_39973, W8_39971, g_39982, A3_39969, S37_39970);
(void)f5222(undefined, p2_39979, i_39966, at14_39981, g_39982, S37_39970, coat3_39967, A3_39969);
const Value t79238 = listOf(f5223(Value(0.0), 0.78, at14_39981, S37_39970, g_39982)); Value a2_40022 = element(t79238, 0.0); Value b_40023 = element(t79238, 1.0);
(void)({ const Value t79239 = p2_39979; ({ const Value t79240[] = {glue({TX(1643), Value((num(a2_40022) - 0.035)), TX(197), Value((num(b_40023) - 0.025)), TX(1525), a2_40022, TX(197), add(b_40023, Value(0.035)), TX(197), add(a2_40022, Value(0.045)), TX(197), Value((num(b_40023) - 0.01))}), Value(0.0), TX(1849), Value(0.004)}; invoke(t79239, NM(217), SITE(50482), t79240, uint32_t(4)); }); });
}
}
if (equal(m3_39964, Value(9.0))) {
{
(void)({ const Value t79241 = p2_39979; ({ const Value t79242[] = {Value(x02_39973), Value(y02_39974), Value(W8_39971), Value(H6_39972), TX(3745), Value(0.0)}; invoke(t79241, NM(126), SITE(50483), t79242, uint32_t(6)); }); });
(void)f5221(TX(3746), 0.055, p2_39979, x02_39973, y02_39974, W8_39971);
(void)({ const Value t79243 = p2_39979; ({ const Value t79244[] = {Value(0.13), Value((g_39982 + 0.05)), Value(0.15), listed({Value(214.0), Value(190.0), Value(160.0)}), Value(0.3)}; invoke(t79243, NM(314), SITE(50484), t79244, uint32_t(5)); }); });
(void)f5224(p2_39979, x02_39973, W8_39971, g_39982, A3_39969, S37_39970);
(void)f5222(undefined, p2_39979, i_39966, at14_39981, g_39982, S37_39970, coat3_39967, A3_39969);
{ double n4_40024 = 0.0;
for (; (n4_40024 < 7.0); (n4_40024 = (n4_40024 + 1.0))) {
(void)({ const Value t79246 = p2_39979; ({ const Value t79247[] = {Value((0.275 + (n4_40024 * 0.019))), Value(y02_39974), Value(0.0195), Value(H6_39972), (truthy(double(i32(n4_40024) & i32(1.0))) ? TX(3747) : TX(3748)), Value(0.0)}; invoke(t79246, NM(126), SITE(50485), t79247, uint32_t(6)); }); });
} }
(void)({ const Value t79248 = p2_39979; ({ const Value t79249[] = {listed({listed({Value(0.275), Value(y02_39974)}), listed({Value(0.268), Value(y02_39974)}), listed({Value(0.272), Value((y02_39974 + H6_39972))}), listed({Value(0.275), Value((y02_39974 + H6_39972))})}), TX(3749), Value(0.0)}; invoke(t79248, NM(221), SITE(50486), t79249, uint32_t(3)); }); });
}
}
if (equal(m3_39964, Value(10.0))) {
{
(void)({ const Value t79250 = p2_39979; ({ const Value t79251[] = {Value(x02_39973), Value(y02_39974), Value(W8_39971), Value(H6_39972), TX(3750), Value(0.0)}; invoke(t79250, NM(126), SITE(50487), t79251, uint32_t(6)); }); });
{ double n4_40025 = 0.0;
for (; (n4_40025 < 10.0); (n4_40025 = (n4_40025 + 1.0))) {
(void)({ const Value t79253 = p2_39979; ({ const Value t79254[] = {Value((x02_39973 + (n4_40025 * 0.04))), Value(y02_39974), Value(0.018), Value(H6_39972), TX(3751), Value(0.0)}; invoke(t79253, NM(126), SITE(50488), t79254, uint32_t(6)); }); });
} }
(void)f5221(TX(3752), 0.055, p2_39979, x02_39973, y02_39974, W8_39971);
(void)({ const Value t79255 = p2_39979; ({ const Value t79256[] = {Value(0.35), Value((y02_39974 + 0.12)), Value(0.1), listed({Value(255.0), Value(200.0), Value(120.0)}), Value(0.6)}; invoke(t79255, NM(314), SITE(50489), t79256, uint32_t(5)); }); });
(void)f5224(p2_39979, x02_39973, W8_39971, g_39982, A3_39969, S37_39970);
(void)f5222(undefined, p2_39979, i_39966, at14_39981, g_39982, S37_39970, coat3_39967, A3_39969);
(void)({ const Value t79257 = p2_39979; ({ const Value t79258[] = {Value(0.345), Value(g_39982), Value(0.01), Value(0.045), TX(3753)}; invoke(t79257, NM(126), SITE(50490), t79258, uint32_t(5)); }); });
(void)({ const Value t79259 = p2_39979; ({ const Value t79260[] = {TX(3754), TX(3755), Value(0.0)}; invoke(t79259, NM(217), SITE(50491), t79260, uint32_t(3)); }); });
(void)({ const Value t79261 = p2_39979; ({ const Value t79262[] = {TX(3756), TX(3757), TX(3758), Value(0.002)}; invoke(t79261, NM(217), SITE(50492), t79262, uint32_t(4)); }); });
}
}
if (equal(m3_39964, Value(11.0))) {
{
(void)f5220(TX(3759), TX(3760), p2_39979, x02_39973, y02_39974, W8_39971, H6_39972);
(void)f5221(TX(3761), 0.062, p2_39979, x02_39973, y02_39974, W8_39971);
(void)({ const Value t79263 = p2_39979; ({ const Value t79264[] = {listed({listed({Value(0.32), Value(g_39982)}), listed({Value(0.4), Value(g_39982)}), listed({Value(0.36), Value((g_39982 + 0.15))})}), TX(3762)}; invoke(t79263, NM(221), SITE(50493), t79264, uint32_t(2)); }); });
for (Walk t79265(listed({listed({Value(0.345), Value(0.03), TX(3763)}), listed({Value(0.37), Value(0.05), TX(3736)}), listed({Value(0.36), Value(0.09), TX(3763)})})); t79265.next();) { const Value t79266 = listOf(t79265.now()); Value a3_40029 = element(t79266, 0.0); Value b2_40030 = element(t79266, 1.0); Value c3_40031 = element(t79266, 2.0);
(void)({ const Value t79267 = p2_39979; ({ const Value t79268[] = {a3_40029, add(Value(g_39982), b2_40030), Value(0.005), c3_40031, Value(0.0)}; invoke(t79267, NM(112), SITE(50494), t79268, uint32_t(5)); }); });
}
(void)f5224(p2_39979, x02_39973, W8_39971, g_39982, A3_39969, S37_39970);
(void)f5222(undefined, p2_39979, i_39966, at14_39981, g_39982, S37_39970, coat3_39967, A3_39969);
const Value t79269 = listOf(f5223(Value(1.1), 1.13, at14_39981, S37_39970, g_39982)); Value a2_40026 = element(t79269, 0.0); Value b_40027 = element(t79269, 1.0); const Value t79270 = listOf(f5223(Value(1.1), 0.1, at14_39981, S37_39970, g_39982)); Value c2_40028 = element(t79270, 0.0);
(void)({ const Value t79271 = p2_39979; ({ const Value t79272[] = {Value((num(a2_40026) - 0.006)), Value((g_39982 + (0.15 * S37_39970))), Value(0.012), Value(((num(b_40027) - g_39982) - (0.15 * S37_39970))), TX(3764), Value(0.0)}; invoke(t79271, NM(126), SITE(50495), t79272, uint32_t(6)); }); });
(void)({ const Value t79273 = p2_39979; ({ const Value t79274[] = {glue({TX(1643), a2_40026, TX(197), b_40027, TX(1525), Value((num(a2_40026) - 0.05)), TX(197), add(b_40027, Value(0.045)), TX(197), Value((num(a2_40026) - 0.045)), TX(197), add(b_40027, Value(0.008)), TX(1525), Value((num(a2_40026) - 0.04)), TX(197), Value((num(b_40027) - 0.01)), TX(197), a2_40026, TX(197), b_40027, TX(1525), add(a2_40026, Value(0.05)), TX(197), add(b_40027, Value(0.045)), TX(197), add(a2_40026, Value(0.045)), TX(197), add(b_40027, Value(0.008)), TX(1525), add(a2_40026, Value(0.04)), TX(197), Value((num(b_40027) - 0.01)), TX(197), a2_40026, TX(197), b_40027, TX(3696)}), TX(3765), TX(3766), Value(0.002)}; invoke(t79273, NM(217), SITE(50496), t79274, uint32_t(4)); }); });
(void)({ const Value t79275 = p2_39979; ({ const Value t79276[] = {a2_40026, b_40027, Value(0.008), TX(3767)}; invoke(t79275, NM(112), SITE(50497), t79276, uint32_t(4)); }); });
}
}
return undefined;
}
// function 156382
Value w5233(const Call& c) { Globals& G = *now_; (void)c;   const Value w_40037 = c.fn->held_()[0]; const Value h4_40038 = c.fn->held_()[1]; const Value lo_40047 = c.fn->held_()[2]; const Value up6_40046 = c.fn->held_()[3]; const Value d_40042 = c.fn->held_()[4]; const Value wet7_40044 = c.fn->held_()[5]; const Value t_40040 = c.fn->held_()[6]; const Value where_40041 = c.fn->held_()[7]; const double g_40049 = num(c.fn->held_()[8]); const Value dim12_40048 = c.fn->held_()[9]; const Value s2_40039 = c.fn->held_()[10];  Value p2_40055 = c[0]; 
(void)({ const Value t79335 = p2_40055; ({ const Value t79336[] = {Value(0.0), Value(0.0), w_40037, h4_40038, ({ const Value t79337 = p2_40055; ({ const Value t79338[] = {Value(0.0), Value(0.0), Value(0.0), h4_40038, listed({Value(0.0), ({ const Value t79339[] = {lo_40047}; call(G.css9_4882, undefined, t79339, uint32_t(1)); })}), listed({Value(1.0), ({ const Value t79340[] = {up6_40046}; call(G.css9_4882, undefined, t79340, uint32_t(1)); })})}; invoke(t79337, NM(236), SITE(50529), t79338, uint32_t(6)); }); }), Value(0.0)}; invoke(t79335, NM(126), SITE(50530), t79336, uint32_t(6)); }); });
if ((less(d_40042, Value(0.35), 0) && !truthy(wet7_40044))) {
{ double n3_40056 = 0.0;
for (; (n3_40056 < 9.0); (n3_40056 = (n3_40056 + 1.0))) {
(void)({ const Value t79342 = p2_40055; ({ const Value t79343[] = {Value(((Jmod((n3_40056 * 37.0), 100.0) / 100.0) * num(w_40037))), Value((num(h4_40038) * (0.55 + (Jmod((n3_40056 * 23.0), 40.0) / 100.0)))), Value(0.008), Value(0.008), glue({TX(3773), Value(({ double t79345 = ((0.35 - num(d_40042)) * 2.0); (t79345 * (0.6 + (0.4 * std::sin(({ double t79344 = (num(t_40040) * 2.0); (t79344 + n3_40056); }))))); })), TX(21)}), Value(0.0)}; invoke(t79342, NM(126), SITE(50531), t79343, uint32_t(6)); }); });
} }
}
{ double n3_40057 = 0.0;
for (; (n3_40057 < 3.0); (n3_40057 = (n3_40057 + 1.0))) {
{
double a2_40058 = ((Jmod(({ double t79348 = (n3_40057 * 0.41); (t79348 + ({ double t79347 = (num(t_40040) * 0.006); (t79347 * (1.0 + (n3_40057 * 0.3))); })); }), 1.4) - 0.2) * num(w_40037));
for (Walk t79349(listed({listed({Value(0.0), Value(0.0), Value(0.1)}), listed({Value(0.09), Value(0.02), Value(0.08)}), listed({Value((-0.09)), Value(0.01), Value(0.07)})})); t79349.next();) { const Value t79350 = listOf(t79349.now()); Value x_40059 = element(t79350, 0.0); Value y_40060 = element(t79350, 1.0); Value r_40061 = element(t79350, 2.0);
(void)({ const Value t79351 = p2_40055; ({ const Value t79352[] = {add(Value(a2_40058), x_40059), add(Value((num(h4_40038) * (0.78 - (n3_40057 * 0.1)))), y_40060), r_40061, Value((num(r_40061) * 0.45)), ({ const Value t79353[] = {({ const Value t79354[] = {lo_40047, listed({Value(255.0), Value(255.0), Value(255.0)}), Value((0.35 * num(d_40042)))}; call(G.mixc13_4881, undefined, t79354, uint32_t(3)); }), Value(0.55)}; call(G.css9_4882, undefined, t79353, uint32_t(2)); }), Value(0.0)}; invoke(t79351, NM(216), SITE(50532), t79352, uint32_t(6)); }); });
}
}
} }
if (equal(where_40041, TX(2848))) {
{
(void)({ const Value t79355 = p2_40055; ({ const Value t79356[] = {glue({TX(1643), Value((num(w_40037) * 0.62)), TX(197), Value(g_40049), TX(1622), Value((num(h4_40038) * 0.55)), TX(1894), Value((num(w_40037) * 0.8)), TX(197), Value((num(h4_40038) * 0.7)), TX(1894), w_40037, TX(197), Value((num(h4_40038) * 0.56)), TX(1622), Value(g_40049), TX(3696)}), f5231(listed({Value(120.0), Value(84.0), Value(70.0)}), d_40042), Value(0.0)}; invoke(t79355, NM(217), SITE(50533), t79356, uint32_t(3)); }); });
(void)({ const Value t79357 = p2_40055; ({ const Value t79358[] = {Value((num(w_40037) * 0.74)), Value((num(h4_40038) * 0.36)), Value(0.1), Value(0.12), (less(d_40042, Value(0.4), 0) ? TX(3774) : f5231(listed({Value(70.0), Value(80.0), Value(88.0)}), d_40042)), Value(0.0)}; invoke(t79357, NM(126), SITE(50534), t79358, uint32_t(6)); }); });
(void)({ const Value t79359 = p2_40055; ({ const Value t79360[] = {glue({TX(1643), Value((num(w_40037) * 0.2)), TX(197), Value(g_40049), TX(1525), Value((num(w_40037) * 0.1)), TX(197), Value((num(h4_40038) * 0.5)), TX(197), Value(((num(w_40037) * 0.2) + (0.01 * std::sin(num(t_40040))))), TX(197), Value((num(h4_40038) * 0.82)), TX(1525), Value((num(w_40037) * 0.3)), TX(197), Value((num(h4_40038) * 0.5)), TX(197), Value((num(w_40037) * 0.24)), TX(197), Value(g_40049), TX(3696)}), f5231(listed({Value(74.0), Value(98.0), Value(62.0)}), d_40042), Value(0.0)}; invoke(t79359, NM(217), SITE(50535), t79360, uint32_t(3)); }); });
{ double a2_40062 = 0.0;
for (; less(Value(a2_40062), w_40037, 0); (void)(a2_40062 = (a2_40062 + 0.075))) {
(void)({ const Value t79362 = p2_40055; ({ const Value t79363[] = {Value(a2_40062), Value((g_40049 - 0.02)), Value(0.062), Value(({ double t79364 = (num(h4_40038) * 0.2); (t79364 + (Jmod((a2_40062 * 40.0), 3.0) * 0.004)); })), f5231(listed({Value(128.0), Value(112.0), Value(92.0)}), d_40042), Value(0.0)}; invoke(t79362, NM(126), SITE(50536), t79363, uint32_t(6)); }); });
} }
(void)({ const Value t79365 = p2_40055; ({ const Value t79366[] = {Value(0.0), Value(0.0), w_40037, Value(g_40049), f5231(listed({Value(126.0), Value(120.0), Value(108.0)}), d_40042), Value(0.0)}; invoke(t79365, NM(126), SITE(50537), t79366, uint32_t(6)); }); });
if (!equal(get(s2_40039, NM(1693), SITE(50538)), Value(false))) {
(void)f5235(p2_40055, g_40049, equal(get(s2_40039, NM(1693), SITE(50539)), TX(2743)), dim12_40048);
}
if (truthy(get(s2_40039, NM(1439), SITE(50540)))) {
(void)({ const Value t79367[] = {p2_40055, Value((num(w_40037) * 0.6)), Value((g_40049 * 0.38)), Value(0.135), get(s2_40039, NM(1439), SITE(50541)), get(s2_40039, NM(928), SITE(50542))}; call(G.wreck_6831, undefined, t79367, uint32_t(6)); });
}
if ((!equal(get(s2_40039, NM(1693), SITE(50543)), Value(false)) && less(d_40042, Value(0.35), 0))) {
(void)({ const Value t79368 = p2_40055; ({ const Value t79369[] = {Value(0.2), Value((g_40049 + 0.1)), Value(0.1), listed({Value(255.0), Value(214.0), Value(130.0)}), Value(0.3)}; invoke(t79368, NM(314), SITE(50544), t79369, uint32_t(5)); }); });
}
}
} else {
{
for (Walk t79370(listed({listed({Value(0.0), Value(0.22), Value(0.72)}), listed({Value(0.24), Value(0.2), Value(0.5)}), listed({Value(0.46), Value(0.26), Value(0.8)}), listed({Value(0.74), Value(0.3), Value(0.6)})})); t79370.next();) { const Value t79371 = listOf(t79370.now()); Value a2_40064 = element(t79371, 0.0); Value b_40065 = element(t79371, 1.0); Value z_40066 = element(t79371, 2.0);
{
(void)({ const Value t79372 = p2_40055; ({ const Value t79373[] = {Value((num(a2_40064) * num(w_40037))), Value(g_40049), Value((num(b_40065) * num(w_40037))), Value(((num(z_40066) * num(h4_40038)) - g_40049)), f5231(({ const Value t79375 = ({ Value t79374 = listed({listed({Value(124.0), Value(116.0), Value(108.0)}), listed({Value(150.0), Value(128.0), Value(112.0)}), listed({Value(112.0), Value(120.0), Value(128.0)}), listed({Value(138.0), Value(130.0), Value(116.0)})}); element(t79374, double(i32((num(a2_40064) * 4.0)) | i32(0.0))); }); truthy(t79375) ? t79375 : listed({Value(128.0), Value(120.0), Value(112.0)}); }), d_40042), Value(0.0)}; invoke(t79372, NM(126), SITE(50545), t79373, uint32_t(6)); }); });
{ double y_40067 = (g_40049 + 0.07);
for (; ({ double t79377 = y_40067; (t79377 < ((num(z_40066) * num(h4_40038)) - 0.06)); }); (void)(y_40067 = (y_40067 + 0.12))) {
{ double u2_40068 = ((num(a2_40064) * num(w_40037)) + 0.04);
for (; ({ double t79379 = u2_40068; (t79379 < ((num(add(a2_40064, b_40065)) * num(w_40037)) - 0.05)); }); (void)(u2_40068 = (u2_40068 + 0.09))) {
(void)({ const Value t79380 = p2_40055; ({ const Value t79381[] = {Value(u2_40068), Value(y_40067), Value(0.04), Value(0.06), (truthy(({ const bool t79383 = less(d_40042, Value(0.45), 0); !t79383 ? Value(t79383) : Value(Jmod(double(i32(({ double t79382 = (u2_40068 * 97.0); (t79382 + (y_40067 * 53.0)); })) | i32(0.0)), 3.0)); })) ? TX(3774) : f5231(listed({Value(64.0), Value(76.0), Value(86.0)}), d_40042)), Value(0.0)}; invoke(t79380, NM(126), SITE(50546), t79381, uint32_t(6)); }); });
} }
} }
}
}
(void)({ const Value t79384 = p2_40055; ({ const Value t79385[] = {Value(0.0), Value(0.0), w_40037, Value(g_40049), f5231(listed({Value(92.0), Value(96.0), Value(98.0)}), d_40042), Value(0.0)}; invoke(t79384, NM(126), SITE(50547), t79385, uint32_t(6)); }); });
(void)({ const Value t79386 = p2_40055; ({ const Value t79387[] = {Value(0.0), Value((g_40049 - 0.012)), w_40037, Value(0.024), f5231(listed({Value(150.0), Value(150.0), Value(146.0)}), d_40042), Value(0.0)}; invoke(t79386, NM(126), SITE(50548), t79387, uint32_t(6)); }); });
double u_40063 = (Jmod(num(t_40040), 23.0) / 6.0);
if ((u_40063 < 1.0)) {
(void)({ const Value t79388 = p2_40055; ({ const Value t79389[] = {({ Value t79390 = listed({Value(20.0), Value(9.0), Value(28.0), Value(45.0)}); element(t79390, Jmod(std::floor((num(t_40040) / 23.0)), 4.0)); }), ({ const Value t79391[] = {Value((-0.7)), add(w_40037, Value(0.2)), Value(u_40063)}; call(G.mix6_1487, undefined, t79391, uint32_t(3)); }), Value((g_40049 * 0.35)), Value(0.15), made(SHAPE(833), {Value(Jmod(std::floor((num(t_40040) / 23.0)), 2.0)), Value(1.0), Value(((-u_40063) * 50.0)), Value(less(d_40042, Value(0.4), 0))})}; invoke(t79388, NM(930), SITE(50549), t79389, uint32_t(5)); }); });
}
}
}
if (truthy(({ const Value t79393 = get(s2_40039, NM(94), SITE(50550)); !truthy(t79393) ? t79393 : Value(({ Value t79392 = get(get(s2_40039, NM(94), SITE(50551)), NM(122), SITE(50552)); !equal(t79392, ({ 0.0; undefined; })); })); }))) {
{
double u_40069 = ((num(t_40040) - num(get(get(s2_40039, NM(94), SITE(50553)), NM(122), SITE(50554)))) / 7.0);
if (((u_40069 > 0.0) && (u_40069 < 1.0))) {
(void)({ const Value t79394 = p2_40055; ({ const Value t79395[] = {get(get(s2_40039, NM(94), SITE(50555)), NM(110), SITE(50556)), ({ const Value t79396[] = {add(w_40037, Value(0.1)), Value((-0.8)), Value(u_40069)}; call(G.mix6_1487, undefined, t79396, uint32_t(3)); }), Value((g_40049 * 0.12)), Value(0.17), made(SHAPE(834), {({ const Value t79397 = get(get(s2_40039, NM(94), SITE(50557)), NM(1021), SITE(50558)); truthy(t79397) ? t79397 : Value(0.0); }), Value(1.0), Value((u_40069 * 40.0)), Value(1.0), Value(less(d_40042, Value(0.4), 0))})}; invoke(t79394, NM(930), SITE(50559), t79395, uint32_t(5)); }); });
}
}
}
if (equal(wet7_40044, Value(1.0))) {
{ double n3_40070 = 0.0;
for (; (n3_40070 < 34.0); (n3_40070 = (n3_40070 + 1.0))) {
{
double a2_40071 = ((Jmod((n3_40070 * 61.0), 100.0) / 100.0) * num(w_40037)); double b_40072 = (num(h4_40038) - Jmod(({ double t79399 = ((Jmod((n3_40070 * 37.0), 100.0) / 100.0) * num(h4_40038)); (t79399 + (num(t_40040) * 2.6)); }), num(h4_40038)));
(void)({ const Value t79400 = p2_40055; ({ const Value t79401[] = {listed({listed({Value(a2_40071), Value(b_40072)}), listed({Value((a2_40071 - 0.008)), Value((b_40072 - 0.05))})}), TX(3775), Value(0.004)}; invoke(t79400, NM(183), SITE(50560), t79401, uint32_t(3)); }); });
}
} }
}
if (equal(wet7_40044, Value(2.0))) {
{ double n3_40073 = 0.0;
for (; (n3_40073 < 34.0); (n3_40073 = (n3_40073 + 1.0))) {
{
double a2_40074 = Jmod(({ double t79404 = ((Jmod((n3_40073 * 61.0), 100.0) / 100.0) * num(w_40037)); (t79404 + (0.03 * std::sin(({ double t79403 = (num(t_40040) * 0.8); (t79403 + n3_40073); })))); }), num(w_40037)); double b_40075 = (num(h4_40038) - Jmod(({ double t79406 = ((Jmod((n3_40073 * 37.0), 100.0) / 100.0) * num(h4_40038)); (t79406 + ({ double t79405 = (num(t_40040) * 0.22); (t79405 * (1.0 + (Jmod(n3_40073, 3.0) * 0.2))); })); }), num(h4_40038)));
(void)({ const Value t79407 = p2_40055; ({ const Value t79408[] = {Value(a2_40074), Value(b_40075), Value(0.012), Value(0.012), TX(3776), Value(0.0)}; invoke(t79407, NM(126), SITE(50561), t79408, uint32_t(6)); }); });
}
} }
}
if (equal(wet7_40044, Value(3.0))) {
(void)({ const Value t79409 = p2_40055; ({ const Value t79410[] = {Value(0.0), Value(0.0), w_40037, h4_40038, ({ const Value t79411[] = {({ const Value t79412[] = {listed({Value(60.0), Value(66.0), Value(72.0)}), listed({Value(206.0), Value(210.0), Value(210.0)}), d_40042}; call(G.mixc13_4881, undefined, t79412, uint32_t(3)); }), Value(0.62)}; call(G.css9_4882, undefined, t79411, uint32_t(2)); }), Value(0.0)}; invoke(t79409, NM(126), SITE(50562), t79410, uint32_t(6)); }); });
}
if (equal(wet7_40044, Value(2.0))) {
(void)({ const Value t79413 = p2_40055; ({ const Value t79414[] = {Value(0.0), Value(0.0), w_40037, Value((g_40049 * 0.5)), f5231(listed({Value(232.0), Value(238.0), Value(242.0)}), d_40042), Value(0.0)}; invoke(t79413, NM(126), SITE(50563), t79414, uint32_t(6)); }); });
}
return undefined;
}
// man 157325
Value f5320(Value t_40363, Value who4_40364, Value keys4_40365, Value base10_40366) { Globals& G = *now_; if (missing(base10_40366)) base10_40366 = Value(object()); 
double n3_40367 = 0.0;
while ((({ double t80032 = (n3_40367 + 1.0); less(Value(t80032), lengthOf(keys4_40365, SITE(50978)), 0); }) && less(element(element(keys4_40365, (n3_40367 + 1.0)), 0.0), t_40363, 2))) {
(n3_40367 = (n3_40367 + 1.0));
}
const Value t80033 = listOf(element(keys4_40365, n3_40367)); Value t0_40368 = element(t80033, 0.0); Value x02_40369 = element(t80033, 1.0); Value pose3_40370 = element(t80033, 2.0); Value t80034 = element(t80033, 3.0); if (t80034.undef()) t80034 = Value(object()); Value o_40371 = t80034; Value nx_40372 = element(keys4_40365, (n3_40367 + 1.0)); Value m3_40373 = ({ Obj* t80035 = object(7); t80035->put(NM(909), who4_40364); t80035->put(NM(7), x02_40369); t80035->put(NM(113), pose3_40370); t80035->put(NM(122), Value((num(t_40363) - num(t0_40368)))); t80035->put(NM(114), Value(1.0)); copyInto(t80035, base10_40366); copyInto(t80035, o_40371); Value{t80035}; });
if (truthy(({ const Value t80036 = nx_40372; !truthy(t80036) ? t80036 : Value((std::fabs((num(element(nx_40372, 1.0)) - num(x02_40369))) > 0.02)); }))) {
{
Value u_40374 = (truthy(get(o_40371, NM(969), SITE(50979))) ? ({ const Value t80037[] = {t_40363, t0_40368, element(nx_40372, 0.0)}; call(G.S15_4916, undefined, t80037, uint32_t(3)); }) : ({ const Value t80038[] = {Value(({ double t80039 = (num(t_40363) - num(t0_40368)); (t80039 / (num(element(nx_40372, 0.0)) - num(t0_40368))); }))}; call(G.clamp33_4914, undefined, t80038, uint32_t(1)); }));
(void)({ const Value t80041 = ({ const Value t80040[] = {x02_40369, element(nx_40372, 1.0), u_40374}; call(G.mix20_4913, undefined, t80040, uint32_t(3)); }); set(m3_40373, NM(7), t80041, SITE(50980)); t80041; });
if (!truthy(get(o_40371, NM(969), SITE(50981)))) {
{
(void)({ const double t80043 = ({ double t80042 = ((num(get(m3_40373, NM(7), SITE(50982))) - num(x02_40369)) / 0.42); (t80042 * Jsign((num(element(nx_40372, 1.0)) - num(x02_40369)))); }); set(m3_40373, NM(111), Value(t80043), SITE(50983)); t80043; });
(void)({ const double t80044 = Jsign((num(element(nx_40372, 1.0)) - num(x02_40369))); set(m3_40373, NM(114), Value(t80044), SITE(50984)); t80044; });
if (truthy(get(o_40371, NM(533), SITE(50985)))) {
{
(void)({ const double t80045 = (-num(get(m3_40373, NM(114), SITE(50986)))); set(m3_40373, NM(114), Value(t80045), SITE(50987)); t80045; });
(void)({ const double t80046 = (-num(get(m3_40373, NM(111), SITE(50988)))); set(m3_40373, NM(111), Value(t80046), SITE(50989)); t80046; });
}
}
}
}
}
}
return m3_40373;
}
Value w5320(const Call& c) { (void)c;  return Value(f5320(c[0], c[1], c[2], c[3])); }
// function 158389
Value w5418(const Call& c) { (void)c;   const Value t_40686 = c.fn->held_()[0];  Value p2_40702 = c[0]; 
return ({ const Value t80780 = p2_40702; ({ const Value t80781[] = {Value(0.62), Value(0.975), Value(function(w5419, "", 1, {t_40686}, 2))}; invoke(t80780, NM(431), SITE(51385), t80781, uint32_t(3)); }); });
}
// view 158453
Value w5430(const Call& c) { (void)c;   const Value near13_40753 = c.fn->held_()[0]; const Value all6_40754 = c.fn->held_()[1];  Value t_40755 = c[0]; 
return (less(t_40755, Value(8.7), 0) ? near13_40753 : all6_40754);
}
// function 158986
Value w5475(const Call& c) { Globals& G = *now_; (void)c;   const Value dim12_40810 = c.fn->held_()[0];  Value p3_40921 = c[0]; 
return ({ const Value t81504[] = {p3_40921, Value(0.16), ({ const Value t81505[] = {TX(4044)}; call(dim12_40810, undefined, t81505, uint32_t(1)); })}; call(G.spanner_1527, undefined, t81504, uint32_t(3)); });
}
// X 160181
double f5553(double q2_41130, double a2_41127) { 
return ((a2_41127 + 0.1) + (q2_41130 * 0.135));
}
// function 160733
Value w5568(const Call& c) { (void)c;   const Value X_41191 = c.fn->held_()[0];  Value p_41199 = c[0]; 
return ({ const Value t82372 = p_41199; ({ const Value t82373[] = {X_41191, Value(0.122), Value(function(w5569, "", 1, {}, 2))}; invoke(t82372, NM(431), SITE(52203), t82373, uint32_t(3)); }); });
}
// stops 160964
Value f5623(Value c2_41345, Value d_41346) { 
const Value t82732 = c2_41345; needObject(t82732); Value P14_41347 = get(t82732, NM(633), SITE(52412)); Value G16_41348 = get(t82732, NM(425), SITE(52413)); bool v_41349 = equal(get(d_41346, NM(135), SITE(52414)), TX(4380)); double dead2_41351 = 1.6; Value X_41352 = (v_41349 ? add(get(G16_41348, NM(532), SITE(52415)), Value(0.35)) : add(get(G16_41348, NM(128), SITE(52416)), Value(0.1))); double len2_41353 = 11.5;
return made(SHAPE(902), {Value(len2_41353), listed({Value(0.6)}), Value((v_41349 ? dead2_41351 : (len2_41353 - 0.2))), (v_41349 ? listed({Value(7.0)}) : Value(array())), Value(function(w5626, "view", 1, {Value(v_41349), G16_41348, P14_41347}, 2)), (v_41349 ? Value(array()) : listed({listed({Value(7.6), TX(4339), TX(4407)})})), ({ Arr* t82733 = array(3); t82733->push(listed({Value(dead2_41351), TX(1406), Value(5.0), Value(0.3)})); spread(t82733, (v_41349 ? Value(array()) : listed({listed({Value((dead2_41351 - 0.05)), TX(4404), Value(6.0), Value(0.4), Value((dead2_41351 + 0.9))}), listed({Value((dead2_41351 + 0.9)), TX(4405), Value(3.0), Value(0.5)}), listed({Value((dead2_41351 + 0.91)), TX(3937), Value(2.0), Value(0.5)})}))); t82733->push(listed({Value(4.5), TX(1127)})); Value{t82733}; }), Value(function(w5627, "at", 1, {G16_41348, Value(v_41349), X_41352, P14_41347, Value(dead2_41351), d_41346}, 0))});
}
Value w5623(const Call& c) { (void)c;  return Value(f5623(c[0], c[1])); }
// function 161067
Value w5664(const Call& c) { Globals& G = *now_; (void)c;   const Value t_41468 = c.fn->held_()[0];  Value p2_41474 = c[0]; 
return ({ const Value t82890[] = {p2_41474, made(SHAPE(913), {Value(1.0), t_41468, Value(1.0)})}; call(G.hung_1569, undefined, t82890, uint32_t(2)); });
}
// function 161200
Value w5713(const Call& c) { Globals& G = *now_; (void)c;     Value p2_41610 = c[0]; 
return ({ const Value t83140[] = {p2_41610, Value(0.28)}; call(G.cheese_5088, undefined, t83140, uint32_t(2)); });
}
// at 161207
Value w5716(const Call& c) { Globals& G = *now_; (void)c;   const Value X_41617 = c.fn->held_()[0]; const bool v_41616 = truthy(c.fn->held_()[1]); const Value d_41613 = c.fn->held_()[2]; const Value G16_41615 = c.fn->held_()[3];  Value t_41620 = c[0]; 
Value r_41621 = ({ Value t83145 = listed({listed({Value(0.0), add(X_41617, Value(0.95)), TX(58)}), listed({Value(3.6), add(X_41617, Value(0.95)), TX(3934)}), listed({Value(8.0), add(X_41617, Value(0.95)), TX(61)})}); f5320(t_41620, TX(2776), t83145, made(SHAPE(183), {Value((-1.0))})); }); Value z_41622 = ({ Value t83146 = listed({listed({Value(0.0), add(X_41617, Value(1.6)), TX(61)}), listed({Value((v_41616 ? 8.0 : 5.0)), add(X_41617, Value(1.6)), TX(58)}), listed({Value(9.0), add(X_41617, Value(1.6)), TX(1111)})}); f5320(t_41620, TX(2795), t83146, made(SHAPE(183), {Value((-1.0))})); }); Value y_41623 = made(SHAPE(921), {TX(2880), Value((num(X_41617) - 0.05)), Value(1.0), (less(t_41620, Value(9.0), 0) ? TX(941) : TX(61)), t_41620});
if (equal(get(d_41613, NM(135), SITE(52727)), TX(4380))) {
(void)({ const double t83147 = 1.0; set(r_41621, NM(667), Value(t83147), SITE(52728)); t83147; });
}
if (truthy(({ const Value t83148[] = {t_41620, Value(3.6), Value(8.0)}; call(G.on6_5084, undefined, t83148, uint32_t(3)); }))) {
{
(void)({ const Value t83149 = made(SHAPE(934), {Value(0.9), listed({listed({Value(0.08), Value(0.0)}), listed({Value((-0.07)), Value(0.0)})}), Value(0.05), listed({Value(0.34), Value((-0.22))}), listed({Value(0.32), Value((-0.28))})}); set(r_41621, NM(633), t83149, SITE(52729)); t83149; });
}
}
return ({ Obj* t83150 = object(3); copyInto(t83150, ({ const Value t83151[] = {d_41613, G16_41615, t_41620}; call(G.dead_5111, undefined, t83151, uint32_t(3)); })); t83150->put(NM(2189), listed({z_41622, r_41621, y_41623})); t83150->put(NM(359), listed({Value(function(w5717, "", 1, {t_41620, X_41617, Value(v_41616)}, 2))})); Value{t83150}; });
}
// function 161371
Value w5744(const Call& c) { Globals& G = *now_; (void)c;     Value v_41735 = c[0]; 
return Value(double(i32(num(({ const Value t83386[] = {v_41735, Value(255.0), Value(0.55)}; call(G.mix26_5125, undefined, t83386, uint32_t(3)); }))) | i32(0.0)));
}
// function 161740
Value w5826(const Call& c) { (void)c;   const Value t_42059 = c.fn->held_()[0]; const Value hx7_42062 = c.fn->held_()[1]; const Value hy2_42063 = c.fn->held_()[2]; const bool gas_42057 = truthy(c.fn->held_()[3]);  Value p_42064 = c[0]; 
if (less(t_42059, Value(1.62), 0)) {
(void)({ const Value t83988 = p_42064; ({ const Value t83989[] = {hx7_42062, hy2_42063, Value(function(w5827, "", 1, {Value(gas_42057)}, 2))}; invoke(t83988, NM(431), SITE(53218), t83989, uint32_t(3)); }); });
}
return undefined;
}
// function 164425
Value w5918(const Call& c) { (void)c;   const Value q3_42491 = c.fn->held_()[0];  Value o2_42492 = c[0]; 
return Value(({ Value t84791 = get(o2_42492, NM(49), SITE(53805)); equal(t84791, get(q3_42491, NM(49), SITE(53806))); }));
}
// function 164503
Value w5941(const Call& c) { Globals& G = *now_; (void)c;   const Value X_42565 = c.fn->held_()[0]; const Value Y_42564 = c.fn->held_()[1]; const double h4_42549 = num(c.fn->held_()[2]); const bool open11_42574 = truthy(c.fn->held_()[3]); const bool first3_42547 = truthy(c.fn->held_()[4]); const double g_42568 = num(c.fn->held_()[5]); const double land_42572 = num(c.fn->held_()[6]); const double ly2_42573 = num(c.fn->held_()[7]); const Value t_42558 = c.fn->held_()[8]; const Value P14_42545 = c.fn->held_()[9];  Value p_42576 = c[0]; 
(void)({ const Value t84871 = p_42576; ({ const Value t84872[] = {X_42565, Y_42564, Value(function(w5942, "", 1, {Value(h4_42549), Value(open11_42574), Value(first3_42547)}, 2))}; invoke(t84871, NM(431), SITE(53870), t84872, uint32_t(3)); }); });
if (open11_42574) {
(void)({ const Value t84873 = p_42576; ({ const Value t84874[] = {((g_42568 < land_42572) ? add(X_42565, Value((0.5 * g_42568))) : ({ Value t84876 = add(X_42565, Value((0.5 * land_42572))); add(t84876, Value((0.22 * num(({ const Value t84875[] = {Value(((g_42568 - land_42572) / 0.6))}; call(G.clamp44_5249, undefined, t84875, uint32_t(1)); }))))); })), Value(ly2_42573), Value(function(w5943, "", 1, {Value(h4_42549)}, 2)), Value(((g_42568 < land_42572) ? (g_42568 * 5.0) : (land_42572 * 5.0)))}; invoke(t84873, NM(431), SITE(53871), t84874, uint32_t(4)); }); });
}
if (!first3_42547) {
{ Box* n3_42579 = box(Value(0.0));
for (bool t84877 = false;; t84877 = true) { if (t84877) { n3_42579 = box(n3_42579->v); (n3_42579->v = Value((num(n3_42579->v) + 1.0)));
 } if (!less(n3_42579->v, Value(34.0), 0)) break;
{
double s2_42580 = ({ double t84878 = (num(t_42558) - 2.6); (t84878 - (Jmod(num(n3_42579->v), 9.0) * 0.16)); });
if ((s2_42580 < 0.0)) {
continue;
}
double yy_42581 = (3.1 - (s2_42580 * (0.55 + (Jmod(num(n3_42579->v), 5.0) * 0.1))));
if ((yy_42581 > 0.02)) {
(void)({ const Value t84879 = p_42576; ({ const Value t84880[] = {Value(({ double t84882 = ({ double t84881 = (num(get(P14_42545, NM(126), SITE(53872))) - 0.8); (t84881 + ((Jmod((num(n3_42579->v) * 61.0), 100.0) / 100.0) * 3.2)); }); (t84882 + (0.1 * std::sin(num(add(Value((s2_42580 * 3.0)), n3_42579->v))))); })), Value(yy_42581), Value(function(w5944, "", 1, {Value(reinterpret_cast<uint64_t>(n3_42579), 0)}, 2)), add(Value((s2_42580 * 4.0)), n3_42579->v)}; invoke(t84879, NM(431), SITE(53873), t84880, uint32_t(4)); }); });
}
}
} }
}
return undefined;
}
// rivalNow 172787
Value f6033(Value t_42925) { Globals& G = *now_; 
Value r_42926 = get(G.S36_5579, NM(2343), SITE(54764));
return ({ const Value t85834 = r_42926; !truthy(t85834) ? t85834 : made(SHAPE(1065), {get(r_42926, NM(64), SITE(54765)), ({ const Value t85831[] = {get(r_42926, NM(1754), SITE(54766)), Value((Jmax(0.0, ({ Value t85833 = get(t_42925, NM(71), SITE(54767)); (num(t85833) - num(({ const Value t85832 = get(r_42926, NM(856), SITE(54768)); truthy(t85832) ? t85832 : Value(0.0); }))); })) * 10.0))}; call(G.along2_4361, undefined, t85831, uint32_t(2)); }), get(r_42926, NM(56), SITE(54769)), get(r_42926, NM(1930), SITE(54770)), get(r_42926, NM(1021), SITE(54771))}); });
}
// Y 922
Value w6230(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const double base10_43579 = num(c.fn->held_()[0]); const double H6_43580 = num(c.fn->held_()[1]);  Value v_43594 = c[0]; 
return Value((base10_43579 - (num(({ const Value t88433[] = {Value((num(v_43594) / num(get(self, NM(13), SITE(57483)))))}; call(G.clamp_34, undefined, t88433, uint32_t(1)); })) * H6_43580)));
}
// back 1370
Value w6287(const Call& c) { (void)c; Value self = c.self;  const Value ITAL_43701 = c.fn->held_()[0];  Value p_43893 = c[0]; Value S37_43894 = c[1]; Value D9_43895 = c[2]; 
Value x_43896 = get(p_43893, NM(7), SITE(57893));
(void)({ const Value t89025 = p_43893; ({ const Value t89026[] = {row({-166.0, -70.0, -120.0, -94.0, 120.0, -94.0, 166.0, -70.0, 166.0, 88.0, -166.0, 88.0}), listed({Value(10.0), Value(14.0), Value(14.0), Value(10.0), Value(6.0), Value(6.0)}), TX(5237), TX(5277), Value(1.4)}; invoke(t89025, NM(278), SITE(57894), t89026, uint32_t(5)); }); });
(void)({ const Value t89027 = p_43893; ({ const Value t89028[] = {Value((-160.0)), Value((-72.0)), Value(320.0), Value(154.0), Value(5.0), ({ const Value t89029 = p_43893; ({ const Value t89030[] = {Value((-160.0)), Value(0.0), Value(160.0), Value(0.0), TX(5278), TX(5279), TX(5280), TX(5281), TX(5282)}; invoke(t89029, NM(1062), SITE(57895), t89030, uint32_t(9)); }); })}; invoke(t89027, NM(82), SITE(57896), t89028, uint32_t(6)); }); });
(void)({ const Value t89031 = x_43896; invoke(t89031, NM(31), SITE(57897), nullptr, uint32_t(0)); });
(void)({ const Value t89032 = x_43896; invoke(t89032, NM(290), SITE(57898), nullptr, uint32_t(0)); });
{ double i_43897 = 0.0;
for (; (i_43897 < 78.0); (i_43897 = (i_43897 + 1.0))) {
(void)({ const Value t89034 = p_43893; ({ const Value t89035[] = {(truthy(Jmod(i_43897, 3.0)) ? TX(5283) : TX(5284)), Value(0.7), Value((-160.0)), Value(((-72.0) + (i_43897 * 2.0))), Value(160.0), Value(((-72.0) + (i_43897 * 2.0)))}; invoke(t89034, NM(48), SITE(57899), t89035, uint32_t(6)); }); });
} }
(void)({ const Value t89036 = x_43896; invoke(t89036, NM(38), SITE(57900), nullptr, uint32_t(0)); });
(void)({ const Value t89037 = p_43893; ({ const Value t89038[] = {Value(0.0), Value((-8.0)), Value(82.0), TX(5185)}; invoke(t89037, NM(231), SITE(57901), t89038, uint32_t(4)); }); });
(void)({ const Value t89039 = p_43893; ({ const Value t89040[] = {Value(0.0), Value((-8.0)), Value(80.4), Value(2.4), TX(5285)}; invoke(t89039, NM(47), SITE(57902), t89040, uint32_t(5)); }); });
(void)({ const Value t89041 = p_43893; ({ const Value t89042[] = {Value(0.0), Value((-8.0)), Value(77.0), TX(5237), TX(4548)}; invoke(t89041, NM(683), SITE(57903), t89042, uint32_t(5)); }); });
(void)({ const Value t89043 = p_43893; ({ const Value t89044[] = {S37_43894, get(S37_43894, NM(1097), SITE(57904)), get(S37_43894, NM(288), SITE(57905)), Value(73.5), Value(3.4), TX(5286)}; invoke(t89043, NM(901), SITE(57906), t89044, uint32_t(6)); }); });
(void)({ const Value t89045 = p_43893; ({ const Value t89046[] = {S37_43894, Value(75.0), made(SHAPE(1114), {listed({Value(12.0), Value(8.0), Value(5.0)}), listed({Value(2.8), Value(1.6), Value(1.0)}), listed({TX(5287), TX(5287), TX(5288)})})}; invoke(t89045, NM(2508), SITE(57907), t89046, uint32_t(3)); }); });
(void)({ const Value t89047 = p_43893; ({ const Value t89048[] = {S37_43894, Value(53.0), Value(13.5), TX(5287), made(SHAPE(1112), {ITAL_43701, TX(5289)})}; invoke(t89047, NM(2509), SITE(57908), t89048, uint32_t(5)); }); });
(void)({ const Value t89049 = p_43893; ({ const Value t89050[] = {add(TX(5290), get(S37_43894, NM(2510), SITE(57909))), Value(0.0), Value(18.0), Value(7.6), TX(5291)}; invoke(t89049, NM(596), SITE(57910), t89050, uint32_t(5)); }); });
(void)({ const Value t89051 = listed({TX(5247), TX(5249), TX(5292), TX(5246), TX(5129), TX(5250)}); ({ const Value t89052[] = {Value(function(w6288, "", 2, {p_43893, self}, 2))}; invoke(t89051, NM(21), SITE(57911), t89052, uint32_t(1)); }); });
(void)({ const Value t89053 = p_43893; ({ const Value t89054[] = {Value(87.0), Value((-6.0)), Value(70.0), Value(40.0), Value(3.0), TX(5185), TX(5293), Value(1.4)}; invoke(t89053, NM(269), SITE(57912), t89054, uint32_t(8)); }); });
{ double i_43900 = 0.0;
for (; (i_43900 < 9.0); (i_43900 = (i_43900 + 1.0))) {
if (((i_43900 < 3.0) || (i_43900 > 5.0))) {
{
double q2_43901 = ((-140.0) + (i_43900 * 35.0));
(void)({ const Value t89056 = p_43893; ({ const Value t89057[] = {Value(q2_43901), Value(64.0), Value(5.4), ({ const Value t89058 = p_43893; ({ const Value t89059[] = {Value(q2_43901), Value(64.0), Value(6.0)}; invoke(t89058, NM(1698), SITE(57913), t89059, uint32_t(3)); }); })}; invoke(t89056, NM(231), SITE(57914), t89057, uint32_t(4)); }); });
(void)({ const Value t89060 = p_43893; ({ const Value t89061[] = {TX(2721), Value(2.8), Value(q2_43901), Value(64.0), Value(q2_43901), Value((55.0 + (double(i32(i_43900) & i32(1.0)) * 18.0)))}; invoke(t89060, NM(48), SITE(57915), t89061, uint32_t(6)); }); });
}
}
} }
return undefined;
}
// max 2641
Value w6383(const Call& c) { (void)c;     Value r_44614 = c[0]; 
return Value((std::ceil(((num(r_44614) * 1.1) / 1000.0)) * 1000.0));
}
// function 2862
Value w6404(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_44758 = c.fn->held_()[0]; const Value clk2_43684 = c.fn->held_()[1]; const Value clamp52_43686 = c.fn->held_()[2]; const Value N8_44763 = c.fn->held_()[3]; const Value hub2_44764 = c.fn->held_()[4];  Value f3_44765 = c[0]; Value i_44766 = c[1]; 
const Value t91289 = listOf(element(get(self, NM(1154), SITE(59202)), i_44766)); Value X_44767 = element(t91289, 0.0); Value y_44768 = element(t91289, 1.0); Value d_44769 = element(t91289, 2.0);
(void)({ const Value t91290 = p_44758; ({ const Value t91291[] = {X_44767, y_44768, ({ const Value t91292[] = {Value((num(d_44769) * ((-52.0) + (80.0 * num(({ const Value t91293[] = {f3_44765, Value((-0.02)), Value(1.02)}; call(clamp52_43686, undefined, t91293, uint32_t(3)); }))))))}; call(clk2_43684, undefined, t91292, uint32_t(1)); }), TX(5207), Value(17.0), Value(2.0), N8_44763, Value(0.0), made(SHAPE(1124), {Value(1.0)})}; invoke(t91290, NM(552), SITE(59203), t91291, uint32_t(9)); }); });
(void)({ const Value t91294 = p_44758; ({ const Value t91295[] = {X_44767, y_44768, Value(4.4), hub2_44764}; invoke(t91294, NM(231), SITE(59204), t91295, uint32_t(4)); }); });
(void)({ const Value t91296 = p_44758; ({ const Value t91297[] = {X_44767, y_44768, Value(4.4), Value(0.7), TX(5702)}; invoke(t91296, NM(47), SITE(59205), t91297, uint32_t(5)); }); });
return undefined;
}
// function 2915
Value w6410(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_44792 = c.fn->held_()[0]; const Value clk2_43684 = c.fn->held_()[1]; const Value clamp52_43686 = c.fn->held_()[2]; const Value N8_44797 = c.fn->held_()[3]; const Value hub2_44798 = c.fn->held_()[4];  Value f3_44799 = c[0]; Value i_44800 = c[1]; 
const Value t91371 = listOf(element(get(self, NM(1154), SITE(59250)), i_44800)); Value X_44801 = element(t91371, 0.0); Value y_44802 = element(t91371, 1.0);
(void)({ const Value t91372 = p_44792; ({ const Value t91373[] = {X_44801, y_44802, ({ const Value t91374[] = {Value(((-56.0) + (112.0 * num(({ const Value t91375[] = {f3_44799, Value((-0.02)), Value(1.02)}; call(clamp52_43686, undefined, t91375, uint32_t(3)); })))))}; call(clk2_43684, undefined, t91374, uint32_t(1)); }), TX(5207), Value(19.0), Value(2.4), N8_44797, Value(0.0), made(SHAPE(1124), {Value(1.0)})}; invoke(t91372, NM(552), SITE(59251), t91373, uint32_t(9)); }); });
(void)({ const Value t91376 = p_44792; ({ const Value t91377[] = {X_44801, y_44802, Value(5.4), hub2_44798}; invoke(t91376, NM(231), SITE(59252), t91377, uint32_t(4)); }); });
return undefined;
}
// function 2960
Value w6414(const Call& c) { (void)c;   const Value clk2_43684 = c.fn->held_()[0]; const Value p_44809 = c.fn->held_()[1]; const Value W8_44812 = c.fn->held_()[2]; const Value dim12_44814 = c.fn->held_()[3];  const Value t91422 = listOf(c[0]); Value X_44824 = element(t91422, 0.0); Value y_44825 = element(t91422, 1.0); Value i_44826 = c[1]; 
{ double k_44827 = 0.0;
for (; (k_44827 <= 4.0); (k_44827 = (k_44827 + 1.0))) {
{
Value w_44828 = ({ const Value t91424[] = {Value(((-52.0) + (k_44827 * 26.0)))}; call(clk2_43684, undefined, t91424, uint32_t(1)); }); double c2_44829 = std::cos(num(w_44828)); double s2_44830 = std::sin(num(w_44828));
(void)({ const Value t91425 = p_44809; ({ const Value t91426[] = {((truthy(i_44826) ? (k_44827 == 0.0) : (k_44827 == 4.0)) ? TX(5720) : W8_44812), Value((truthy(Jmod(k_44827, 2.0)) ? 1.0 : 2.0)), add(X_44824, Value((c2_44829 * 24.0))), add(add(y_44825, Value(5.0)), Value((s2_44830 * 24.0))), add(X_44824, Value((c2_44829 * 18.5))), add(add(y_44825, Value(5.0)), Value((s2_44830 * 18.5)))}; invoke(t91425, NM(48), SITE(59276), t91426, uint32_t(6)); }); });
}
} }
(void)({ const Value t91427 = p_44809; ({ const Value t91428[] = {(truthy(i_44826) ? TX(5131) : TX(5134)), X_44824, add(y_44825, Value(17.0)), Value(6.0), dim12_44814}; invoke(t91427, NM(596), SITE(59277), t91428, uint32_t(5)); }); });
return undefined;
}
// every 4335
Value w6498(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S37_45377 = c[0]; Value pitch_45378 = c[1]; Value h4_45379 = c[2]; Value t92438 = c[3]; if (t92438.undef()) t92438 = Value(1.0); Value wide4_45380 = t92438; 
Value far7_45381 = lengthOf(Value(toStr(Value(Jround(({ Value t92439 = get(S37_45377, NM(288), SITE(59932)); (num(t92439) / num(get(S37_45377, NM(2510), SITE(59933)))); }))))), SITE(59934)); double need3_45382 = (({ double t92440 = (num(far7_45381) * num(wide4_45380)); (t92440 * Jmax(num(h4_45379), (7.0 / num(get(self, NM(135), SITE(59935)))))); }) * 1.06);
return ({ const Value t92443 = ({ const Value t92441 = listed({Value(1.0), Value(2.0), Value(5.0)}); ({ const Value t92442[] = {Value(function(w6499, "", 1, {pitch_45378, Value(need3_45382)}, 2))}; invoke(t92441, NM(355), SITE(59936), t92442, uint32_t(1)); }); }); truthy(t92443) ? t92443 : Value(10.0); });
}
// low 5713
Value w6631(const Call& c) { (void)c; Value self = c.self;    Value p_46051 = c[0]; Value f3_46052 = c[1]; Value c2_46053 = c[2]; 
Value x_46054 = add(({ const Value t94543 = self; ({ const Value t94544[] = {f3_46052}; invoke(t94543, NM(83), SITE(61260), t94544, uint32_t(1)); }); }), Value(8.0)); Value y_46055 = add(({ const Value t94545 = self; ({ const Value t94546[] = {f3_46052}; invoke(t94545, NM(241), SITE(61261), t94546, uint32_t(1)); }); }), Value(7.0));
(void)({ const Value t94547 = p_46051; ({ const Value t94548[] = {listed({Value((num(x_46054) - 4.0)), add(y_46055, Value(1.6)), add(x_46054, Value(4.2)), Value((num(y_46055) - 3.0)), add(x_46054, Value(2.8)), add(y_46055, Value(3.0)), Value((num(x_46054) - 5.4)), add(y_46055, Value(7.6))})}; invoke(t94547, NM(244), SITE(61262), t94548, uint32_t(1)); }); });
(void)({ const Value t94549 = c2_46053; set(get(p_46051, NM(7), SITE(61263)), NM(25), t94549, SITE(61264)); t94549; });
(void)({ const Value t94550 = get(p_46051, NM(7), SITE(61265)); invoke(t94550, NM(161), SITE(61266), nullptr, uint32_t(0)); });
return undefined;
}
// X 6005
Value w6666(const Call& c) { (void)c;     Value f3_46195 = c[0]; 
return Value(((-96.0) + (192.0 * num(f3_46195))));
}
// live 6014
Value w6670(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_46203 = c[0]; Value S37_46204 = c[1]; Value D9_46205 = c[2]; Value v_46206 = c[3]; 
(void)({ const Value t94978[] = {Value(40.0), Value(function(w6671, "", 2, {v_46206, S37_46204, p_46203, self}, 2))}; call(G.rowOf_135, undefined, t94978, uint32_t(2)); });
if (truthy(get(v_46206, NM(101), SITE(61544)))) {
{
(void)({ const double t94979 = 0.12; set(get(p_46203, NM(7), SITE(61545)), NM(45), Value(t94979), SITE(61546)); t94979; });
(void)({ const Value t94980 = p_46203; ({ const Value t94981[] = {get(v_46206, NM(899), SITE(61547)), Value(1.5), Value(47.5), Value(44.0), TX(6223), Value(0.0), made(SHAPE(1182), {Value(3.0), Value(0.19), Value(96.0), Value(1.0)})}; invoke(t94980, NM(2515), SITE(61548), t94981, uint32_t(7)); }); });
(void)({ const double t94982 = 1.0; set(get(p_46203, NM(7), SITE(61549)), NM(45), Value(t94982), SITE(61550)); t94982; });
}
}
(void)({ const Value t94983 = p_46203; ({ const Value t94984[] = {get(v_46206, NM(899), SITE(61551)), Value(0.0), Value(46.0), Value(42.0), TX(6227), TX(6228), made(SHAPE(1116), {Value(3.0), Value(94.0)})}; invoke(t94983, NM(2515), SITE(61552), t94984, uint32_t(7)); }); });
(void)({ const Value t94985 = p_46203; ({ const Value t94986[] = {get(v_46206, NM(2516), SITE(61553)), Value(72.0), Value(60.0), Value(9.6), TX(6224), made(SHAPE(1115), {Value(34.0)})}; invoke(t94985, NM(37), SITE(61554), t94986, uint32_t(6)); }); });
(void)({ const Value t94987 = p_46203; ({ const Value t94988[] = {get(v_46206, NM(35), SITE(61555)), Value((-80.0)), Value(50.0), Value(29.0), ({ const Value t94989 = v_46206; ({ const Value t94990[] = {TX(6227), TX(6229)}; invoke(t94989, NM(239), SITE(61556), t94990, uint32_t(2)); }); }), TX(6228), made(SHAPE(1115), {Value(28.0)})}; invoke(t94987, NM(2515), SITE(61557), t94988, uint32_t(7)); }); });
return undefined;
}
// on 7014
Value w6781(const Call& c) { Globals& G = *now_; (void)c;     Value p_46726 = c[0]; Value v_46727 = c[1]; 
(void)f8(p_46726, 0.0, 0.0, 4.7, ({ Value t96268 = get(v_46727, NM(899), SITE(62696)); (num(t96268) / num(get(v_46727, NM(2552), SITE(62697)))); }), TX(265), TX(5824));
(void)({ const Value t96269 = p_46726; ({ const Value t96270[] = {get(v_46727, NM(899), SITE(62698)), Value(0.0), Value(0.1), Value(2.1), TX(265)}; invoke(t96269, NM(2439), SITE(62699), t96270, uint32_t(5)); }); });
(void)({ const Value t96271 = p_46726; ({ const Value t96272[] = {get(G.U_21, NM(115), SITE(62700)), Value(0.0), Value(2.6), Value(1.05), TX(6349)}; invoke(t96271, NM(2553), SITE(62701), t96272, uint32_t(5)); }); });
return undefined;
}
// constructor 7989
Value w6888(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const bool t97482 = false; set(self, NM(101), Value(t97482), SITE(63871)); t97482; });
(void)({ const Value t97483 = Value(array()); set(self, NM(611), t97483, SITE(63872)); t97483; });
(void)({ const Value t97484 = construct(global(NM(396), SITE(63873)), nullptr, uint32_t(0)); set(self, NM(2341), t97484, SITE(63874)); t97484; });
(void)({ const double t97485 = 0.0; set(self, NM(115), Value(t97485), SITE(63875)); t97485; });
(void)({ const double t97486 = 0.0; set(self, NM(1271), Value(t97486), SITE(63876)); t97486; });
(void)({ const double t97487 = 0.0; set(self, NM(2083), Value(t97487), SITE(63877)); t97487; });
(void)({ const double t97488 = 0.0; set(self, NM(2574), Value(t97488), SITE(63878)); t97488; });
(void)({ const double t97489 = 0.0; set(self, NM(856), Value(t97489), SITE(63879)); t97489; });
(void)({ const Value t97490 = self; invoke(t97490, NM(178), SITE(63880), nullptr, uint32_t(0)); });
return self;
}
// lamp 8919
Value w7000(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_47673 = c[0]; Value x_47674 = c[1]; Value y_47675 = c[2]; Value m3_47676 = c[3]; Value col_47677 = c[4]; Value t98604 = c[5]; if (t98604.undef()) t98604 = Value(1.0); Value a2_47678 = t98604; 
if (!truthy(get(self, NM(1457), SITE(64826)))) {
return undefined;
}
double l_47679 = Jmin(60.0, ((({ double t98605 = std::fabs(num(get(K_47673, NM(1402), SITE(64827)))); (t98605 * num(get(self, NM(1457), SITE(64828)))); }) * num(m3_47676)) * 0.45));
if ((l_47679 > 4.0)) {
for (Walk t98606(listed({Value((-1.0)), Value(1.0)})); t98606.next();) { Value d_47680 = t98606.now();
(void)({ const Value t98607 = self; ({ const Value t98608[] = {get(K_47673, NM(128), SITE(64829)), get(K_47673, NM(233), SITE(64830)), x_47674, y_47675, Value((num(d_47680) * l_47679)), col_47677, Value(({ double t98609 = (0.3 * num(a2_47678)); (t98609 * num(get(get(K_47673, NM(171), SITE(64831)), NM(203), SITE(64832)))); })), Value(1.8)}; invoke(t98607, NM(48), SITE(64833), t98608, uint32_t(8)); }); });
}
}
return undefined;
}
// setTransform 11022
Value w7105(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value l_48206 = restArgs(c, 0); 
if (G.held_420) {
(void)call(G.flush_431, undefined, nullptr, uint32_t(0));
}
(void)(G.has_419 = false);
(void)({ const Value t99371 = get(G.P2_404, NM(1039), SITE(65406)); ({ const Value t99372[] = {self, l_48206}; invoke(t99371, NM(227), SITE(65407), t99372, uint32_t(2)); }); });
return undefined;
}
// hut 13446
Value w7289(const Call& c) { Globals& G = *now_; (void)c;     Value K_49281 = c[0]; Value x_49282 = c[1]; Value y_49283 = c[2]; Value m3_49284 = c[3]; Value seed2_49285 = c[4]; Value mat5_49286 = c[5]; Value stone2_49287 = c[6]; 
const Value t101994 = K_49281; needObject(t101994); Value c2_49288 = get(t101994, NM(128), SITE(67156)); double w_49289 = (6.0 + (3.0 * num(({ const Value t101995[] = {seed2_49285, Value(1.0)}; call(G.hash_224, undefined, t101995, uint32_t(2)); }))));
(void)({ const Value t101996 = get(K_49281, NM(239), SITE(67157)); set(c2_49288, NM(158), t101996, SITE(67158)); t101996; });
(void)({ const double t101997 = (less(m3_49284, Value(3.0), 1) ? 1.0 : 0.7); set(c2_49288, NM(162), Value(t101997), SITE(67159)); t101997; });

(void)({ Value t101999 = listed({listed({Value(0.0), Value((-0.3))}), listed({Value(0.0), Value(2.4)}), listed({Value(w_49289), Value(2.4)}), listed({Value(w_49289), Value((-0.3))})}); f7292(t101999, ({ const Value t101998[] = {(truthy(stone2_49287) ? listed({Value(134.0), Value(130.0), Value(122.0)}) : listed({Value(104.0), Value(78.0), Value(56.0)}))}; call(mat5_49286, undefined, t101998, uint32_t(1)); }), c2_49288, x_49282, m3_49284, y_49283); });
(void)({ Value t102002 = listed({listed({Value((-0.8)), Value(2.2)}), listed({Value(0.2), Value(4.3)}), listed({Value((w_49289 - 0.2)), Value(4.3)}), listed({Value((w_49289 + 0.8)), Value(2.2)})}); f7292(t102002, (less(get(K_49281, NM(332), SITE(67160)), Value(0.3), 1) ? ({ const Value t102000[] = {listed({Value(222.0), Value(229.0), Value(236.0)})}; call(mat5_49286, undefined, t102000, uint32_t(1)); }) : ({ const Value t102001[] = {(truthy(stone2_49287) ? listed({Value(110.0), Value(108.0), Value(104.0)}) : listed({Value(92.0), Value(76.0), Value(64.0)}))}; call(mat5_49286, undefined, t102001, uint32_t(1)); })), c2_49288, x_49282, m3_49284, y_49283); });
if (less(m3_49284, Value(1.0), 1)) {
{
(void)({ const Value t102010 = ({ const Value t102003 = K_49281; ({ const Value t102004[] = {({ const Value t102005[] = {K_49281, listed({Value(52.0), Value(44.0), Value(38.0)}), Value((0.8 * num(({ const Value t102006 = get(K_49281, NM(171), SITE(67161)); ({ const Value t102007[] = {({ const Value t102008[] = {seed2_49285, Value(2.0)}; call(G.hash_224, undefined, t102008, uint32_t(2)); }), ({ const Value t102009[] = {seed2_49285, Value(3.0)}; call(G.hash_224, undefined, t102009, uint32_t(2)); })}; invoke(t102006, NM(269), SITE(67162), t102007, uint32_t(2)); }); }))))}; call(G.lamp_546, undefined, t102005, uint32_t(3)); })}; invoke(t102003, NM(233), SITE(67163), t102004, uint32_t(1)); }); }); set(c2_49288, NM(25), t102010, SITE(67164)); t102010; });
(void)({ const Value t102011 = c2_49288; ({ const Value t102012[] = {f7290(Value((w_49289 * 0.22)), x_49282, m3_49284), Value(f7291(Value(1.7), y_49283, m3_49284)), Value((0.9 * num(m3_49284))), Value((0.8 * num(m3_49284)))}; invoke(t102011, NM(44), SITE(67165), t102012, uint32_t(4)); }); });
(void)({ const Value t102013 = c2_49288; ({ const Value t102014[] = {f7290(Value((w_49289 * 0.6)), x_49282, m3_49284), Value(f7291(Value(1.8), y_49283, m3_49284)), Value((1.0 * num(m3_49284))), Value((1.8 * num(m3_49284)))}; invoke(t102013, NM(44), SITE(67166), t102014, uint32_t(4)); }); });
if ((!truthy(stone2_49287) && less(m3_49284, Value(3.0), 1))) {
{
(void)({ const Value t102015 = c2_49288; invoke(t102015, NM(159), SITE(67167), nullptr, uint32_t(0)); });
{ double b_49300 = 0.4;
for (; (b_49300 < 2.3); (void)(b_49300 = (b_49300 + 0.4))) {
{
(void)({ const Value t102017 = c2_49288; ({ const Value t102018[] = {f7290(Value(0.0), x_49282, m3_49284), Value(f7291(Value(b_49300), y_49283, m3_49284))}; invoke(t102017, NM(166), SITE(67168), t102018, uint32_t(2)); }); });
(void)({ const Value t102019 = c2_49288; ({ const Value t102020[] = {f7290(Value(w_49289), x_49282, m3_49284), Value(f7291(Value(b_49300), y_49283, m3_49284))}; invoke(t102019, NM(165), SITE(67169), t102020, uint32_t(2)); }); });
}
} }
(void)({ const double t102021 = 0.5; set(c2_49288, NM(162), Value(t102021), SITE(67170)); t102021; });
(void)({ const Value t102022 = c2_49288; invoke(t102022, NM(163), SITE(67171), nullptr, uint32_t(0)); });
}
}
}
}
return Value(w_49289);
}
// skislope 13714
Value w7321(const Call& c) { Globals& G = *now_; (void)c;     Value K_49480 = c[0]; Value i_49481 = c[1]; Value T4_49482 = c[2]; 
const Value t102496 = K_49480; needObject(t102496); Value c2_49483 = get(t102496, NM(128), SITE(67519)); Value css12_49484 = get(t102496, NM(233), SITE(67520)); Value L3_49485 = get(t102496, NM(171), SITE(67521)); Value z_49486 = get(i_49481, NM(108), SITE(67522)); double up6_49487 = (less(({ const Value t102497 = T4_49482; ({ const Value t102498[] = {Value(1.0)}; invoke(t102497, NM(126), SITE(67523), t102498, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double z2_49488 = (num(z_49486) * 2.1); double w_49489 = 26.0; Value pts3_49491 = ({ const Value t102502 = ({ Arr* t102499 = array(1); spread(t102499, ({ const Value t102501 = ({ const Value t102500[] = {Value(13.0)}; call(global(NM(154), SITE(67524)), undefined, t102500, uint32_t(1)); }); invoke(t102501, NM(442), SITE(67525), nullptr, uint32_t(0)); })); Value{t102499}; }); ({ const Value t102503[] = {Value(function(w7323, "", 1, {z_49486, Value(z2_49488), i_49481, Value(up6_49487), K_49480, Value(w_49489)}, 2))}; invoke(t102502, NM(16), SITE(67526), t102503, uint32_t(1)); }); });
if ((({ Value t102508 = ({ const Value t102504 = global(NM(14), SITE(67527)); ({ Arr* t102505 = array(1); spread(t102505, ({ const Value t102506 = pts3_49491; ({ const Value t102507[] = {Value(function(w7324, "", 1, {}, 2))}; invoke(t102506, NM(16), SITE(67528), t102507, uint32_t(1)); }); })); const Value t102505r = invoke(t102504, NM(287), SITE(67529), t102505->a, uint32_t(t102505->n)); keep(t102505); t102505r; }); }); less(t102508, add(get(K_49480, NM(300), SITE(67530)), Value(40.0)), 1); }) || ({ Value t102513 = ({ const Value t102509 = global(NM(14), SITE(67531)); ({ Arr* t102510 = array(1); spread(t102510, ({ const Value t102511 = pts3_49491; ({ const Value t102512[] = {Value(function(w7325, "", 1, {}, 2))}; invoke(t102511, NM(16), SITE(67532), t102512, uint32_t(1)); }); })); const Value t102510r = invoke(t102509, NM(288), SITE(67533), t102510->a, uint32_t(t102510->n)); keep(t102510); t102510r; }); }); less(t102513, Value((num(get(get(K_49480, NM(82), SITE(67534)), NM(7), SITE(67535))) - 40.0)), 0); }))) {
return undefined;
}
{ double e_49498 = 1.0;
for (; (e_49498 < 13.0); (e_49498 = (e_49498 + 1.0))) {
(void)({ Value t102518 = element(pts3_49491, e_49498); ({ const double t102517 = ({ Value t102516 = element(element(pts3_49491, e_49498), 1.0); Jmin(num(t102516), ({ Value t102515 = element(element(pts3_49491, (e_49498 - 1.0)), 1.0); (num(t102515) - (1.2 * num(get(T4_49482, NM(235), SITE(67536))))); })); }); put(t102518, Value(1.0), Value(t102517)); t102517; }); });
} }
(void)({ const Value t102519 = c2_49483; invoke(t102519, NM(159), SITE(67537), nullptr, uint32_t(0)); });
(void)({ const Value t102520 = pts3_49491; ({ const Value t102521[] = {Value(function(w7326, "", 2, {c2_49483}, 2))}; invoke(t102520, NM(21), SITE(67538), t102521, uint32_t(1)); }); });
(void)({ const Value t102524 = ({ const Value t102523 = ({ const Value t102522 = pts3_49491; invoke(t102522, NM(211), SITE(67539), nullptr, uint32_t(0)); }); invoke(t102523, NM(201), SITE(67540), nullptr, uint32_t(0)); }); ({ const Value t102525[] = {Value(function(w7327, "", 1, {c2_49483}, 2))}; invoke(t102524, NM(21), SITE(67541), t102525, uint32_t(1)); }); });
(void)({ const Value t102526 = c2_49483; invoke(t102526, NM(164), SITE(67542), nullptr, uint32_t(0)); });
(void)({ const Value t102532 = (less(get(K_49480, NM(332), SITE(67547)), Value(0.3), 1) ? ({ const Value t102527[] = {({ const Value t102528 = K_49480; ({ const Value t102529[] = {get(L3_49485, NM(78), SITE(67543)), listed({Value(214.0), Value(224.0), Value(234.0)}), Value((0.2 + (0.62 * num(get(L3_49485, NM(263), SITE(67544))))))}; invoke(t102528, NM(234), SITE(67545), t102529, uint32_t(3)); }); }), Value(0.95)}; call(css12_49484, undefined, t102527, uint32_t(2)); }) : ({ const Value t102530 = T4_49482; ({ const Value t102531[] = {listed({Value(117.0), Value(135.0), Value(86.0)}), Value(0.7)}; invoke(t102530, NM(240), SITE(67546), t102531, uint32_t(2)); }); })); set(c2_49483, NM(25), t102532, SITE(67548)); t102532; });
(void)({ const Value t102533 = c2_49483; invoke(t102533, NM(161), SITE(67549), nullptr, uint32_t(0)); });
if ((less(get(K_49480, NM(332), SITE(67550)), Value(0.3), 0) && ({ Value t102534 = get(K_49480, NM(243), SITE(67551)); less(t102534, add(get(get(K_49480, NM(120), SITE(67552)), NM(40), SITE(67553)), Value(500.0)), 1); }))) {
return undefined;
}
if (less(get(K_49480, NM(332), SITE(67554)), Value(0.3), 1)) {
{
{ double j_49502 = 0.0;
for (; (j_49502 < 9.0); (j_49502 = (j_49502 + 1.0))) {
if (({ Value t102538 = get(L3_49485, NM(352), SITE(67555)); less(t102538, Value((1.0 - (5.0 * num(({ const Value t102536 = T4_49482; ({ const Value t102537[] = {Value(6.0), Value(j_49502)}; invoke(t102536, NM(126), SITE(67556), t102537, uint32_t(2)); }); }))))), 1); })) {
{
double u_49503 = (1.0 - Jmod(num(({ double t102544 = ({ Value t102541 = get(K_49480, NM(123), SITE(67557)); (num(t102541) / (26.0 + (14.0 * num(({ const Value t102539 = T4_49482; ({ const Value t102540[] = {Value(3.0), Value(j_49502)}; invoke(t102539, NM(126), SITE(67558), t102540, uint32_t(2)); }); }))))); }); add(Value(t102544), ({ const Value t102542 = T4_49482; ({ const Value t102543[] = {Value(4.0), Value(j_49502)}; invoke(t102542, NM(126), SITE(67559), t102543, uint32_t(2)); }); })); })), 1.0)); double e_49504 = Jmin(11.0, double(i32((u_49503 * 12.0)) | i32(0.0))); double g_49505 = ((u_49503 * 12.0) - e_49504); Value a2_49506 = element(pts3_49491, e_49504); Value b_49507 = element(pts3_49491, (e_49504 + 1.0)); double wob_49508 = (std::sin(({ double t102545 = (num(get(K_49480, NM(123), SITE(67560))) * 2.2); (t102545 + (j_49502 * 2.0)); })) * 0.34); Value x_49509 = ({ Value t102548 = ({ const Value t102546[] = {element(a2_49506, 0.0), element(b_49507, 0.0), Value(g_49505)}; call(G.mix3_221, undefined, t102546, uint32_t(3)); }); add(t102548, Value((wob_49508 * num(({ const Value t102547[] = {element(a2_49506, 2.0), element(b_49507, 2.0), Value(g_49505)}; call(G.mix3_221, undefined, t102547, uint32_t(3)); }))))); }); Value y_49510 = ({ const Value t102549[] = {element(a2_49506, 1.0), element(b_49507, 1.0), Value(g_49505)}; call(G.mix3_221, undefined, t102549, uint32_t(3)); }); double s2_49511 = Jmax(1.4, ((1.7 * num(get(T4_49482, NM(235), SITE(67561)))) * (1.0 - (0.45 * u_49503))));
(void)({ const Value t102555 = ({ const Value t102550[] = {({ const Value t102551 = L3_49485; ({ const Value t102552[] = {({ const Value t102553[] = {({ Value t102554 = get(get(get(get(K_49480, NM(119), SITE(67562)), NM(78), SITE(67563)), NM(129), SITE(67564)), NM(137), SITE(67565)); element(t102554, Jmod(j_49502, 9.0)); })}; call(G.hex_545, undefined, t102553, uint32_t(1)); })}; invoke(t102551, NM(267), SITE(67566), t102552, uint32_t(1)); }); })}; call(css12_49484, undefined, t102550, uint32_t(1)); }); set(c2_49483, NM(25), t102555, SITE(67567)); t102555; });
(void)({ const Value t102556 = c2_49483; ({ const Value t102557[] = {Value((num(x_49509) - (s2_49511 * 0.25))), Value((num(y_49510) - s2_49511)), Value((s2_49511 * 0.5)), Value((s2_49511 * 0.8))}; invoke(t102556, NM(44), SITE(67568), t102557, uint32_t(4)); }); });
(void)({ const Value t102559 = ({ const Value t102558[] = {listed({Value(30.0), Value(34.0), Value(40.0)})}; call(css12_49484, undefined, t102558, uint32_t(1)); }); set(c2_49483, NM(158), t102559, SITE(67569)); t102559; });
(void)({ const double t102560 = 0.7; set(c2_49483, NM(162), Value(t102560), SITE(67570)); t102560; });
(void)({ const Value t102561 = c2_49483; invoke(t102561, NM(159), SITE(67571), nullptr, uint32_t(0)); });
(void)({ const Value t102562 = c2_49483; ({ const Value t102563[] = {Value((num(x_49509) - (s2_49511 * 0.6))), add(y_49510, Value(((wob_49508 * s2_49511) * 0.5)))}; invoke(t102562, NM(166), SITE(67572), t102563, uint32_t(2)); }); });
(void)({ const Value t102564 = c2_49483; ({ const Value t102565[] = {add(x_49509, Value((s2_49511 * 0.6))), Value((num(y_49510) - ((wob_49508 * s2_49511) * 0.5)))}; invoke(t102564, NM(165), SITE(67573), t102565, uint32_t(2)); }); });
(void)({ const Value t102566 = c2_49483; invoke(t102566, NM(163), SITE(67574), nullptr, uint32_t(0)); });
}
}
} }
}
}
return undefined;
}
// postbox 14693
Value w7379(const Call& c) { (void)c;     Value K_49915 = c[0]; Value q2_49916 = c[1]; Value T4_49917 = c[2]; 
const Value t103978 = K_49915; needObject(t103978); Value c2_49918 = get(t103978, NM(128), SITE(68625)); const Value t103979 = T4_49917; needObject(t103979); Value x_49919 = get(t103979, NM(7), SITE(68626)); Value y_49920 = get(t103979, NM(8), SITE(68627)); Value m3_49921 = get(t103979, NM(235), SITE(68628));
(void)({ const Value t103982 = ({ const Value t103980 = T4_49917; ({ const Value t103981[] = {listed({Value(224.0), Value(178.0), Value(40.0)})}; invoke(t103980, NM(161), SITE(68629), t103981, uint32_t(1)); }); }); set(c2_49918, NM(25), t103982, SITE(68630)); t103982; });
(void)({ const Value t103983 = get(T4_49917, NM(239), SITE(68631)); set(c2_49918, NM(158), t103983, SITE(68632)); t103983; });
(void)({ const double t103984 = 0.9; set(c2_49918, NM(162), Value(t103984), SITE(68633)); t103984; });
(void)({ const Value t103985 = c2_49918; invoke(t103985, NM(159), SITE(68634), nullptr, uint32_t(0)); });
(void)({ const Value t103986 = c2_49918; ({ const Value t103987[] = {Value((num(x_49919) - (0.3 * num(m3_49921)))), Value((num(y_49920) - (1.5 * num(m3_49921)))), Value((0.6 * num(m3_49921))), Value((0.8 * num(m3_49921)))}; invoke(t103986, NM(214), SITE(68635), t103987, uint32_t(4)); }); });
(void)({ const Value t103988 = c2_49918; invoke(t103988, NM(161), SITE(68636), nullptr, uint32_t(0)); });
(void)({ const Value t103989 = c2_49918; invoke(t103989, NM(163), SITE(68637), nullptr, uint32_t(0)); });
(void)({ const Value t103990 = c2_49918; invoke(t103990, NM(159), SITE(68638), nullptr, uint32_t(0)); });
(void)({ const Value t103991 = c2_49918; ({ const Value t103992[] = {x_49919, Value((num(y_49920) - (0.7 * num(m3_49921))))}; invoke(t103991, NM(166), SITE(68639), t103992, uint32_t(2)); }); });
(void)({ const Value t103993 = c2_49918; ({ const Value t103994[] = {x_49919, y_49920}; invoke(t103993, NM(165), SITE(68640), t103994, uint32_t(2)); }); });
(void)({ const Value t103995 = c2_49918; ({ const Value t103996[] = {Value((num(x_49919) - (0.2 * num(m3_49921)))), Value((num(y_49920) - (1.32 * num(m3_49921))))}; invoke(t103995, NM(166), SITE(68641), t103996, uint32_t(2)); }); });
(void)({ const Value t103997 = c2_49918; ({ const Value t103998[] = {add(x_49919, Value((0.2 * num(m3_49921)))), Value((num(y_49920) - (1.32 * num(m3_49921))))}; invoke(t103997, NM(165), SITE(68642), t103998, uint32_t(2)); }); });
(void)({ const Value t103999 = c2_49918; invoke(t103999, NM(163), SITE(68643), nullptr, uint32_t(0)); });
if (less(m3_49921, Value(5.0), 1)) {
{
(void)({ const Value t104002 = ({ const Value t104000 = T4_49917; ({ const Value t104001[] = {listed({Value(238.0), Value(236.0), Value(226.0)})}; invoke(t104000, NM(161), SITE(68644), t104001, uint32_t(1)); }); }); set(c2_49918, NM(25), t104002, SITE(68645)); t104002; });
(void)({ const Value t104003 = c2_49918; ({ const Value t104004[] = {Value((num(x_49919) - (0.16 * num(m3_49921)))), Value((num(y_49920) - (1.14 * num(m3_49921)))), Value((0.32 * num(m3_49921))), Value((0.22 * num(m3_49921)))}; invoke(t104003, NM(44), SITE(68646), t104004, uint32_t(4)); }); });
}
}
(void)({ const Value t104005 = K_49915; ({ const Value t104006[] = {add(get(q2_49916, NM(77), SITE(68647)), Value(1.1)), get(q2_49916, NM(108), SITE(68648)), ({ Obj* t104007 = object(3); copyInto(t104007, ({ const Value t104008 = K_49915; ({ const Value t104009[] = {get(q2_49916, NM(110), SITE(68649))}; invoke(t104008, NM(353), SITE(68650), t104009, uint32_t(1)); }); })); t104007->put(NM(114), Value((-1.0))); t104007->put(NM(113), TX(657)); Value{t104007}; })}; invoke(t104005, NM(125), SITE(68651), t104006, uint32_t(3)); }); });
return undefined;
}
// function 16831
Value w7540(const Call& c) { (void)c;   const Value barns_51138 = c.fn->held_()[0]; const Value gate3_51140 = c.fn->held_()[1]; const Value pane9_51139 = c.fn->held_()[2];  const Value t107433 = listOf(c[0]); Value a2_51141 = element(t107433, 0.0); Value w_51142 = element(t107433, 1.0); Value H6_51143 = element(t107433, 2.0); Value R3_51144 = element(t107433, 3.0); Value e_51145 = c[1]; 
if (truthy(({ const Value t107434 = e_51145; !truthy(t107434) ? t107434 : barns_51138; }))) {
{
(void)({ const Value t107435 = gate3_51140; ({ const Value t107436[] = {listed({add(a2_51141, Value((num(w_51142) * 0.36))), Value(0.0), Value(Jmin(3.6, (num(w_51142) * 0.4))), Value(Jmin(3.6, (num(H6_51143) - 0.8)))})}; invoke(t107435, NM(2), SITE(70770), t107436, uint32_t(1)); }); });
if (less(w_51142, Value(10.0), 1)) {
(void)({ const Value t107437 = pane9_51139; ({ const Value t107438[] = {listed({add(a2_51141, Value((num(w_51142) * 0.74))), Value(1.6), Value(1.0), Value(0.8)}), listed({add(a2_51141, Value((num(w_51142) * 0.12))), Value(1.6), Value(1.0), Value(0.8)})}; invoke(t107437, NM(2), SITE(70771), t107438, uint32_t(2)); }); });
}
return undefined;
}
}
double n3_51146 = Jmax(2.0, Jround((num(w_51142) / 2.9))); double d_51147 = (num(w_51142) / n3_51146); double q2_51148 = double(i32((n3_51146 / 2.0)) | i32(0.0));
{ double g_51149 = 0.0;
for (; (g_51149 < n3_51146); (g_51149 = (g_51149 + 1.0))) {
{
Value u_51150 = add(a2_51141, Value((d_51147 * (g_51149 + 0.5))));
if ((g_51149 == q2_51148)) {
(void)({ const Value t107440 = gate3_51140; ({ const Value t107441[] = {listed({Value((num(u_51150) - 0.55)), Value(0.0), Value(1.1), Value(2.1)})}; invoke(t107440, NM(2), SITE(70772), t107441, uint32_t(1)); }); });
} else {
(void)({ const Value t107442 = pane9_51139; ({ const Value t107443[] = {listed({Value((num(u_51150) - 0.5)), Value(1.0), Value(1.0), Value(1.25)})}; invoke(t107442, NM(2), SITE(70773), t107443, uint32_t(1)); }); });
}
{ double b_51151 = 3.5;
for (; less(Value((b_51151 + 1.6)), H6_51143, 0); (void)(b_51151 = (b_51151 + 2.8))) {
(void)({ const Value t107445 = pane9_51139; ({ const Value t107446[] = {listed({Value((num(u_51150) - 0.5)), Value(b_51151), Value(1.0), Value(1.2)})}; invoke(t107445, NM(2), SITE(70774), t107446, uint32_t(1)); }); });
} }
}
} }
if (less(R3_51144, Value(3.6), 1)) {
(void)({ const Value t107447 = pane9_51139; ({ const Value t107448[] = {listed({Value((num(add(a2_51141, Value((num(w_51142) / 2.0)))) - 0.5)), add(H6_51143, Value(0.5)), Value(1.0), Value(1.1)})}; invoke(t107447, NM(2), SITE(70775), t107448, uint32_t(1)); }); });
}
return undefined;
}
// fountain 17215
Value w7549(const Call& c) { Globals& G = *now_; (void)c;     Value K_51191 = c[0]; Value X_51192 = c[1]; Value z_51193 = c[2]; Value h4_51194 = c[3]; 
double m3_51195 = ({ Value t107485 = get(K_51191, NM(181), SITE(70800)); (num(t107485) / num(add(z_51193, get(K_51191, NM(285), SITE(70801))))); }); Value P14_51196 = f126(K_51191, made(SHAPE(33), {({ const Value t107486 = K_51191; ({ const Value t107487[] = {X_51192, z_51193}; invoke(t107486, NM(296), SITE(70802), t107487, uint32_t(2)); }); }), add(({ const Value t107488 = K_51191; ({ const Value t107489[] = {({ const Value t107490 = get(K_51191, NM(119), SITE(70803)); ({ const Value t107491[] = {X_51192}; invoke(t107490, NM(40), SITE(70804), t107491, uint32_t(1)); }); }), z_51193}; invoke(t107488, NM(297), SITE(70805), t107489, uint32_t(2)); }); }), Value(2.0)), Value(m3_51195), ({ const Value t107492[] = {K_51191}; call(G.near_462, undefined, t107492, uint32_t(1)); }), get(K_51191, NM(239), SITE(70806)), Value(function(w7550, "r", 0, {h4_51194}, 2))}), undefined);
(void)({ const Value t107493 = P14_51196; ({ const Value t107494[] = {Value((-3.0)), Value(0.0), Value(6.0), Value(1.1), listed({Value(176.0), Value(150.0), Value(126.0)})}; invoke(t107493, NM(82), SITE(70807), t107494, uint32_t(5)); }); });
(void)({ const Value t107495 = P14_51196; ({ const Value t107496[] = {Value((-0.5)), Value(1.0), Value(1.0), Value(5.0), listed({Value(186.0), Value(158.0), Value(130.0)})}; invoke(t107495, NM(255), SITE(70808), t107496, uint32_t(5)); }); });
(void)({ const Value t107497 = P14_51196; ({ const Value t107498[] = {Value((-0.75)), Value(5.9), Value(1.5), Value(0.35), listed({Value(176.0), Value(150.0), Value(126.0)})}; invoke(t107497, NM(82), SITE(70809), t107498, uint32_t(5)); }); });
(void)({ const Value t107499 = P14_51196; ({ const Value t107500[] = {listed({listed({listed({Value(0.62), Value(6.2)}), listed({Value(0.62), Value(9.3)})})}), listed({Value(92.0), Value(120.0), Value(106.0)}), Value(Jmax(1.0, (0.1 * m3_51195)))}; invoke(t107499, NM(246), SITE(70810), t107500, uint32_t(3)); }); });
(void)({ const Value t107501 = P14_51196; ({ const Value t107502[] = {listed({listed({Value(0.62), Value(9.2)}), listed({Value(1.7), Value(9.05)}), listed({Value(1.45), Value(8.75)}), listed({Value(1.7), Value(8.45)}), listed({Value(0.62), Value(8.35)})}), listed({Value(92.0), Value(126.0), Value(110.0)})}; invoke(t107501, NM(245), SITE(70811), t107502, uint32_t(2)); }); });
(void)({ const Value t107503 = P14_51196; ({ const Value t107504[] = {listed({listed({Value((-0.4)), Value(6.2)}), listed({Value((-0.3)), Value(7.2)}), listed({Value((-0.46)), Value(7.5)}), listed({Value((-0.28)), Value(7.95)}), listed({Value(0.28), Value(7.95)}), listed({Value(0.64), Value(7.4)}), listed({Value(0.34), Value(7.2)}), listed({Value(0.42), Value(6.2)})}), listed({Value(96.0), Value(130.0), Value(114.0)})}; invoke(t107503, NM(245), SITE(70812), t107504, uint32_t(2)); }); });
(void)({ const Value t107505 = P14_51196; ({ const Value t107506[] = {Value(0.0), Value(8.2), Value(0.25), listed({Value(96.0), Value(130.0), Value(114.0)})}; invoke(t107505, NM(231), SITE(70813), t107506, uint32_t(4)); }); });
if (less(get(get(K_51191, NM(120), SITE(70814)), NM(104), SITE(70815)), Value(1.0), 1)) {
for (Walk t107507(listed({Value((-1.0)), Value(1.0)})); t107507.next();) { Value d_51197 = t107507.now();
{
(void)({ const Value t107508 = get(P14_51196, NM(128), SITE(70816)); invoke(t107508, NM(159), SITE(70817), nullptr, uint32_t(0)); });
(void)({ const Value t107509 = get(P14_51196, NM(128), SITE(70818)); ({ const Value t107510[] = {({ const Value t107511 = P14_51196; ({ const Value t107512[] = {Value((num(d_51197) * 0.5))}; invoke(t107511, NM(83), SITE(70819), t107512, uint32_t(1)); }); }), ({ const Value t107513 = P14_51196; ({ const Value t107514[] = {Value(3.6)}; invoke(t107513, NM(241), SITE(70820), t107514, uint32_t(1)); }); })}; invoke(t107509, NM(166), SITE(70821), t107510, uint32_t(2)); }); });
(void)({ const Value t107515 = get(P14_51196, NM(128), SITE(70822)); ({ const Value t107516[] = {({ const Value t107517 = P14_51196; ({ const Value t107518[] = {Value((num(d_51197) * 1.7))}; invoke(t107517, NM(83), SITE(70823), t107518, uint32_t(1)); }); }), ({ const Value t107519 = P14_51196; ({ const Value t107520[] = {Value(3.8)}; invoke(t107519, NM(241), SITE(70824), t107520, uint32_t(1)); }); }), ({ const Value t107521 = P14_51196; ({ const Value t107522[] = {Value((num(d_51197) * 2.1))}; invoke(t107521, NM(83), SITE(70825), t107522, uint32_t(1)); }); }), ({ const Value t107523 = P14_51196; ({ const Value t107524[] = {Value(1.1)}; invoke(t107523, NM(241), SITE(70826), t107524, uint32_t(1)); }); })}; invoke(t107515, NM(212), SITE(70827), t107516, uint32_t(4)); }); });
(void)({ Value t107530 = get(P14_51196, NM(128), SITE(70832)); ({ const Value t107529 = ({ const Value t107525 = K_51191; ({ const Value t107526[] = {({ const Value t107527 = K_51191; ({ const Value t107528[] = {get(get(K_51191, NM(171), SITE(70828)), NM(274), SITE(70829)), G.WHITE2_391, Value(0.5)}; invoke(t107527, NM(234), SITE(70830), t107528, uint32_t(3)); }); }), Value(0.7)}; invoke(t107525, NM(233), SITE(70831), t107526, uint32_t(2)); }); }); set(t107530, NM(158), t107529, SITE(70833)); t107529; }); });
(void)({ const double t107531 = 1.2; set(get(P14_51196, NM(128), SITE(70834)), NM(162), Value(t107531), SITE(70835)); t107531; });
(void)({ const Value t107532 = get(P14_51196, NM(128), SITE(70836)); invoke(t107532, NM(163), SITE(70837), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// autumn 17308
Value w7572(const Call& c) { (void)c;     Value e_51261 = c[0]; 
return Value((less(get(e_51261, NM(333), SITE(70944)), Value(244.0), 1) && less(get(e_51261, NM(333), SITE(70945)), Value(330.0), 0)));
}
// function 18293
Value w7638(const Call& c) { Globals& G = *now_; (void)c;   const Value g_51603 = c.fn->held_()[0]; const Value r_51611 = c.fn->held_()[1]; const Value a2_51610 = c.fn->held_()[2];  Value e_51612 = c[0]; 
double u_51613 = ({ double t108525 = ((num(get(g_51603, NM(80), SITE(71489))) / num(r_51611)) * (-1.0)); (t108525 + ((num(e_51612) * G.TAU7_390) / 6.0)); });
return listed({listed({Value((num(a2_51610) - (std::cos(u_51613) * num(r_51611)))), Value((num(r_51611) - (std::sin(u_51613) * num(r_51611))))}), listed({add(a2_51610, Value((std::cos(u_51613) * num(r_51611)))), add(r_51611, Value((std::sin(u_51613) * num(r_51611))))})});
}
// function 20979
Value w7757(const Call& c) { (void)c;   const Value s2_52041 = c.fn->held_()[0];  Value a2_52047 = c[0]; Value b_52048 = c[1]; 
return Value(({ double t109634 = std::fabs((num(get(a2_52047, NM(77), SITE(72273))) - num(s2_52041))); (t109634 - std::fabs((num(get(b_52048, NM(77), SITE(72274))) - num(s2_52041)))); }));
}
// function 21222
Value w7769(const Call& c) { (void)c;     Value __52072 = c[0]; Value i_52073 = c[1]; 
return add(i_52073, Value(5.0));
}
// ours 23359
Value w7970(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_53199 = c[0]; Value v_53200 = c[1]; Value on13_53201 = c[2]; 
Value T4_53202 = get(self, NM(830), SITE(75468));
(void)({ const bool t112673 = false; set(self, NM(1644), Value(t112673), SITE(75469)); t112673; });
if (truthy(get(self, NM(909), SITE(75470)))) {
{
Value c3_53205 = get(self, NM(909), SITE(75471)); Value e_53206 = ({ const Value t112674 = self; ({ const Value t112675[] = {c3_53205, Value(1.0)}; invoke(t112674, NM(1271), SITE(75472), t112675, uint32_t(2)); }); });
if (truthy(({ const bool t112680 = (!truthy(on13_53201) || !truthy(({ const Value t112676 = get(T4_53202, NM(183), SITE(75473)); ({ const Value t112677[] = {c3_53205}; invoke(t112676, NM(277), SITE(75474), t112677, uint32_t(1)); }); }))); t112680 ? Value(t112680) : ({ const Value t112678 = self; ({ const Value t112679[] = {T4_53202, e_53206, Value((2.5 + (num(get(e_53206, NM(167), SITE(75475))) * 0.4)))}; invoke(t112678, NM(2757), SITE(75476), t112679, uint32_t(3)); }); }); }))) {
(void)({ const Value t112681 = null; set(self, NM(909), t112681, SITE(75477)); t112681; });
} else {
if (truthy(({ const Value t112682 = self; ({ const Value t112683[] = {T4_53202, c3_53205}; invoke(t112682, NM(1970), SITE(75478), t112683, uint32_t(2)); }); }))) {
{
(void)({ const Value t112684 = null; set(self, NM(909), t112684, SITE(75479)); t112684; });
({ const Value t112685 = get(self, NM(2277), SITE(75480)); const Value t112687 = get(t112685, NM(1930), SITE(75481)); const double t112688 = (num(t112687) + 1.0); set(t112685, NM(1930), Value(t112688), SITE(75482)); t112688; });
}
} else {
return ({ const Value t112689 = self; ({ const Value t112690[] = {T4_53202, c3_53205}; invoke(t112689, NM(84), SITE(75483), t112690, uint32_t(2)); }); });
}
}
}
}
if ((!truthy(on13_53201) || less(v_53200, Value(0.5), 0))) {
return null;
}
Value c2_53203 = null; double d_53204 = 0.0;
for (Walk t112691(get(T4_53202, NM(183), SITE(75484))); t112691.next();) { Value o_53207 = t112691.now();
if (truthy(({ const Value t112698 = ({ const Value t112695 = ({ const Value t112694 = ({ const Value t112693 = ({ const Value t112692[] = {o_53207}; call(G.slow_817, undefined, t112692, uint32_t(1)); }); !truthy(t112693) ? t112693 : Value(less(get(o_53207, NM(114), SITE(75485)), Value(0.0), 1)); }); !truthy(t112694) ? t112694 : Value(!truthy(get(o_53207, NM(523), SITE(75486)))); }); !truthy(t112695) ? t112695 : Value(less(get(o_53207, NM(77), SITE(75487)), s2_53199, 1)); }); !truthy(t112698) ? t112698 : Value(less(({ const Value t112696 = self; ({ const Value t112697[] = {o_53207}; invoke(t112696, NM(53), SITE(75488), t112697, uint32_t(1)); }); }), Value((-0.9)), 1)); }))) {
{
double g_53208 = ({ double t112700 = (num(get(o_53207, NM(77), SITE(75489))) - num(s2_53199)); (t112700 - (num(({ Value t112699 = get(o_53207, NM(58), SITE(75490)); add(t112699, get(T4_53202, NM(58), SITE(75491))); })) / 2.0)); });
if (((((g_53208 > (-0.5)) && (g_53208 < 90.0)) && ({ Value t112701 = add(v_53200, Value(6.0)); less(t112701, get(o_53207, NM(167), SITE(75492)), 1); })) && (!truthy(c2_53203) || (g_53208 < d_53204)))) {
{
(void)(c2_53203 = o_53207);
(void)(d_53204 = g_53208);
}
}
}
}
}
if (!truthy(c2_53203)) {
return null;
}
if (truthy(({ const bool t112705 = ({ double t112702 = d_53204; (t112702 < (9.0 + (Jmax(0.0, (num(v_53200) - num(get(c2_53203, NM(167), SITE(75493))))) * 4.5))); }); !t112705 ? Value(t112705) : ({ const Value t112703 = self; ({ const Value t112704[] = {T4_53202, c2_53203, Value(d_53204), Value(1.2), Value(Jmax(num(v_53200), (num(on13_53201) / 3.6)))}; invoke(t112703, NM(1597), SITE(75494), t112704, uint32_t(5)); }); }); }))) {
{
(void)({ const Value t112706 = c2_53203; set(self, NM(909), t112706, SITE(75495)); t112706; });
({ const Value t112707 = get(self, NM(2277), SITE(75496)); const Value t112709 = get(t112707, NM(2788), SITE(75497)); const double t112710 = (num(t112709) + 1.0); set(t112707, NM(2788), Value(t112710), SITE(75498)); t112710; });
return ({ const Value t112711 = self; ({ const Value t112712[] = {T4_53202, c2_53203}; invoke(t112711, NM(84), SITE(75499), t112712, uint32_t(2)); }); });
}
}
(void)({ const bool t112713 = true; set(self, NM(1644), Value(t112713), SITE(75500)); t112713; });
return null;
}
// squat 24878
Value w8063(const Call& c) { Globals& G = *now_; (void)c;     Value t_53736 = c[0]; 
return made(SHAPE(1373), {Value(0.26), Value((-0.14)), Value(0.4), listed({Value(0.34), Value((-0.22))}), listed({Value(0.3), Value((-0.26))}), listed({listed({Value(0.1), Value(0.0)}), listed({Value((-0.04)), Value(0.0)})}), Value((0.08 * num(({ const Value t114558[] = {Value((num(t_53736) * 0.6))}; call(G.sin2_844, undefined, t114558, uint32_t(1)); }))))});
}
// slap 25005
Value w8138(const Call& c) { Globals& G = *now_; (void)c;     Value t_53823 = c[0]; 
Value u_53824 = ({ const Value t114703[] = {t_53823, Value(1.9), Value(0.05), Value(0.1)}; call(G.tog_855, undefined, t114703, uint32_t(4)); });
return made(SHAPE(1367), {({ const Value t114704[] = {listed({Value(0.24), Value((-0.2))}), listed({Value((-0.02)), Value(0.06)}), u_53824}; call(G.mid2_856, undefined, t114704, uint32_t(3)); }), ({ const Value t114705[] = {G.E_858, listed({Value(0.1), Value((-0.3))}), Value((1.0 - num(u_53824)))}; call(G.mid2_856, undefined, t114705, uint32_t(3)); }), Value((0.1 * num(u_53824)))});
}
// pray 25023
Value w8147(const Call& c) { Globals& G = *now_; (void)c;     Value t_53835 = c[0]; 
return made(SHAPE(1404), {Value(0.3), Value((0.9 * num(({ const Value t114732[] = {t_53835, Value(6.0), Value(2.0), Value(0.4)}; call(G.tog_855, undefined, t114732, uint32_t(4)); })))), Value((-0.1)), listed({Value(0.3), Value((-0.34))}), listed({Value(0.28), Value((-0.36))}), listed({listed({Value((-0.16)), Value(0.01)}), listed({Value((-0.2)), Value(0.01)})}), Value(0.2)});
}
// pump 25032
Value w8155(const Call& c) { Globals& G = *now_; (void)c;     Value t_53843 = c[0]; 
double u_53844 = (0.5 + (0.5 * num(({ const Value t114740[] = {Value((num(t_53843) * 9.0))}; call(G.sin2_844, undefined, t114740, uint32_t(1)); }))));
return made(SHAPE(1407), {Value((0.28 + (0.14 * u_53844))), Value(0.87), listed({Value(0.36), Value(((-0.2) - (0.2 * u_53844)))}), listed({Value(0.1), Value((-0.42))}), listed({listed({Value(0.14), Value(0.0)}), listed({Value((-0.14)), Value(0.0)})}), Value(0.1)});
}
// bring 30545
Value w8381(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t116766 = c[0]; if (t116766.undef()) t116766 = Value(object()); Value o_54676 = t116766; 
Value i_54677 = get(self, NM(110), SITE(79086)); bool rest5_54678 = equal(({ Value t116768; t116768 = ({ const Value t116769 = i_54677; if (t116769.none()) goto L116767; get(t116769, NM(56), SITE(79087)); }); L116767: t116768; }), TX(41)); Value lane3_54679 = (rest5_54678 ? TX(1108) : ({ const Value t116770 = get(o_54676, NM(519), SITE(79088)); truthy(t116770) ? t116770 : TX(1108); })); Value land_54680 = get(get(get(self, NM(4), SITE(79089)), NM(78), SITE(79090)), NM(586), SITE(79091));
if ((!truthy(i_54677) || less(lengthOf(get(self, NM(183), SITE(79092)), SITE(79093)), Value(6.0), 1))) {
return null;
}
if (truthy(({ const bool t116776 = equal(lane3_54679, TX(932)); !t116776 ? Value(t116776) : ({ const Value t116775 = ({ const Value t116771 = get(self, NM(183), SITE(79094)); ({ const Value t116772[] = {Value(function(w8382, "", 1, {}, 2))}; invoke(t116771, NM(55), SITE(79095), t116772, uint32_t(1)); }); }); truthy(t116775) ? t116775 : Value(less(lengthOf(({ const Value t116773 = get(self, NM(183), SITE(79096)); ({ const Value t116774[] = {Value(function(w8383, "", 1, {i_54677}, 2))}; invoke(t116773, NM(52), SITE(79097), t116774, uint32_t(1)); }); }), SITE(79098)), Value(1.0), 1)); }); }))) {
return null;
}
Value k_54681 = ({ const Value t116789 = get(o_54676, NM(135), SITE(79099)); truthy(t116789) ? t116789 : element(({ const Value t116777[] = {({ const Value t116786 = ({ const Value t116785 = ({ const Value t116784 = ({ const Value t116783 = ({ Value t116779; t116779 = ({ const Value t116780 = get(get(self, NM(4), SITE(79100)), NM(78), SITE(79101)); const Value t116781 = get(t116780, NM(886), SITE(79102)); if (t116781.none()) goto L116778; ({ const Value t116782[] = {get(self, NM(4), SITE(79103)), get(i_54677, NM(77), SITE(79104))}; call(t116781, t116780, t116782, uint32_t(2)); }); }); L116778: t116779; }); !truthy(t116783) ? t116783 : get(land_54680, NM(1706), SITE(79105)); }); truthy(t116784) ? t116784 : get(land_54680, NM(1399), SITE(79106)); }); truthy(t116785) ? t116785 : G.KINDS4_1072; }); ({ const Value t116787[] = {Value(function(w8384, "", 1, {}, 2))}; invoke(t116786, NM(52), SITE(79107), t116787, uint32_t(1)); }); }), ({ const Value t116788 = self; invoke(t116788, NM(126), SITE(79108), nullptr, uint32_t(0)); })}; call(G.pick2_737, undefined, t116777, uint32_t(2)); }), 0.0); }); Value len2_54682 = get(f470(k_54681, undefined), NM(58), SITE(79109)); Value p_54683 = (equal(lane3_54679, TX(932)) ? made(SHAPE(1426), {Value((-1.0)), ({ Value t116791 = get(i_54677, NM(77), SITE(79110)); add(t116791, ({ const Value t116790 = get(o_54676, NM(7), SITE(79111)); !t116790.none() ? t116790 : Value((-3.0)); })); })}) : (truthy(get(o_54676, NM(499), SITE(79115))) ? ({ const Value t116796 = ({ const Value t116792 = self; ({ const Value t116793[] = {lane3_54679, len2_54682, Value(false)}; invoke(t116792, NM(2825), SITE(79112), t116793, uint32_t(3)); }); }); truthy(t116796) ? t116796 : ({ const Value t116794 = self; ({ const Value t116795[] = {lane3_54679, len2_54682, Value(true)}; invoke(t116794, NM(2825), SITE(79113), t116795, uint32_t(3)); }); }); }) : ({ const Value t116797 = self; ({ const Value t116798[] = {lane3_54679, len2_54682}; invoke(t116797, NM(2825), SITE(79114), t116798, uint32_t(2)); }); })));
if (!truthy(p_54683)) {
return null;
}
Value c2_54684 = get(land_54680, NM(267), SITE(79116)); Value g_54685 = made(SHAPE(1427), {lane3_54679, (rest5_54678 ? TX(16) : element(G.HOME_1075, lane3_54679)), element(G.YARD_1000, (rest5_54678 ? TX(16) : lane3_54679)), Value(0.0), get(p_54683, NM(883), SITE(79117)), k_54681, TX(2), Value(1.0), len2_54682, get(p_54683, NM(914), SITE(79118)), Value(({ double t116800 = ({ Value t116799 = get(i_54677, NM(77), SITE(79119)); (num(t116799) - num(get(G.STOP_672, NM(100), SITE(79120)))); }); (t116800 - (truthy(get(o_54676, NM(949), SITE(79121))) ? 20.0 : 60.0)); })), Value((truthy(get(o_54676, NM(949), SITE(79122))) ? 24.0 : 17.0)), Value((-1.0)), ({ const Value t116803 = get(o_54676, NM(267), SITE(79123)); truthy(t116803) ? t116803 : element(c2_54684, double(i32(({ Value t116802 = ({ const Value t116801 = self; invoke(t116801, NM(126), SITE(79124), nullptr, uint32_t(0)); }); (num(t116802) * num(lengthOf(c2_54684, SITE(79125)))); })) | i32(0.0))); }), ({ const Value t116804 = get(o_54676, NM(934), SITE(79126)); truthy(t116804) ? t116804 : TX(2413); }), Value(0.0), Value(0.0), Value(std::floor((num(({ const Value t116805 = self; invoke(t116805, NM(126), SITE(79127), nullptr, uint32_t(0)); })) * 1000000.0))), Value(!!truthy(get(o_54676, NM(499), SITE(79128)))), Value(1000000000.0), Value(!!truthy(get(o_54676, NM(949), SITE(79129))))});
(void)({ const Value t116806 = get(g_54685, NM(447), SITE(79130)); set(g_54685, NM(504), t116806, SITE(79131)); t116806; });
Value L3_54686 = (equal(Value(kindOf(get(land_54680, NM(1436), SITE(79135)))), TX(111)) ? ({ const Value t116807 = land_54680; ({ const Value t116808[] = {k_54681, ({ const Value t116809 = get(self, NM(939), SITE(79132)); truthy(t116809) ? t116809 : made(SHAPE(396), {Value(0.0)}); })}; invoke(t116807, NM(1436), SITE(79133), t116808, uint32_t(2)); }); }) : ({ Value t116811; t116811 = ({ const Value t116812 = get(land_54680, NM(1436), SITE(79134)); if (t116812.none()) goto L116810; element(t116812, k_54681); }); L116810: t116811; }));
if (truthy(({ const Value t116815 = L3_54686; !truthy(t116815) ? t116815 : Value(({ Value t116814 = ({ const Value t116813 = self; invoke(t116813, NM(126), SITE(79136), nullptr, uint32_t(0)); }); less(t116814, element(L3_54686, 1.0), 0); })); }))) {
(void)({ const Value t116818 = element(({ const Value t116816[] = {element(L3_54686, 0.0), ({ const Value t116817 = self; invoke(t116817, NM(126), SITE(79137), nullptr, uint32_t(0)); })}; call(G.pick2_737, undefined, t116816, uint32_t(2)); }), 0.0); set(g_54685, NM(570), t116818, SITE(79138)); t116818; });
}
for (Walk t116819(get(self, NM(183), SITE(79139))); t116819.next();) { Value q2_54690 = t116819.now();
if (({ double t116822 = std::fabs(({ Value t116820 = get(q2_54690, NM(77), SITE(79140)); (num(t116820) - num(get(g_54685, NM(77), SITE(79141)))); })); (t116822 < ((num(({ Value t116821 = get(q2_54690, NM(58), SITE(79142)); add(t116821, get(g_54685, NM(58), SITE(79143))); })) / 2.0) + 6.0)); })) {
return null;
}
}
(void)({ const Value t116823 = get(self, NM(183), SITE(79144)); ({ const Value t116824[] = {g_54685}; invoke(t116823, NM(2), SITE(79145), t116824, uint32_t(1)); }); });
return g_54685;
}
// function 36041
static Sleeper g8544(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_55208 = c[0]; 
Value s2_55209 = ({ const Value t119562 = S37_55208; ({ const Value t119563[] = {Value((-1.0)), Value(1.0)}; invoke(t119562, NM(919), SITE(81311), t119563, uint32_t(2)); }); }); const Value t119564 = listOf(get(S37_55208, NM(322), SITE(81312))); Value a2_55210 = element(t119564, 0.0); Value b_55211 = element(t119564, 1.0); Value c2_55212 = ({ const Value t119565 = S37_55208; ({ const Value t119566[] = {TX(910), null, made(SHAPE(197), {(less(s2_55209, Value(0.0), 0) ? add(b_55211, Value(1.0)) : Value((num(a2_55210) - 1.0))), get(S37_55208, NM(108), SITE(81313))})}; invoke(t119565, NM(921), SITE(81314), t119566, uint32_t(3)); }); });
(void)({ const Value t119567 = s2_55209; set(c2_55212, NM(114), t119567, SITE(81315)); t119567; });
(void)(co_await Each{({ const Value t119568 = c2_55212; ({ const Value t119569[] = {get(S37_55208, NM(7), SITE(81316)), get(S37_55208, NM(108), SITE(81317)), made(SHAPE(181), {Value(0.6)})}; invoke(t119568, NM(918), SITE(81318), t119569, uint32_t(3)); }); })});
if (truthy(({ const Value t119570 = S37_55208; ({ const Value t119571[] = {Value(0.5)}; invoke(t119570, NM(221), SITE(81319), t119571, uint32_t(1)); }); }))) {
(void)({ const Value t119572 = S37_55208; ({ const Value t119573[] = {TX(6742), Value((-22.0)), c2_55212}; invoke(t119572, NM(902), SITE(81320), t119573, uint32_t(3)); }); });
}
(void)({ const Value t119574 = TX(1270); set(c2_55212, NM(946), t119574, SITE(81321)); t119574; });
{ double i_55213 = 0.0;
for (; (i_55213 < 4.0); (i_55213 = (i_55213 + 1.0))) {
{
(void)({ const double t119576 = (truthy(double(i32(i_55213) & i32(1.0))) ? 1.0 : 0.0); set(c2_55212, NM(761), Value(t119576), SITE(81322)); t119576; });
(void)(co_await Each{({ const Value t119577 = S37_55208; ({ const Value t119578[] = {({ const Value t119579 = S37_55208; ({ const Value t119580[] = {Value(2.0), Value(5.0)}; invoke(t119579, NM(115), SITE(81323), t119580, uint32_t(2)); }); })}; invoke(t119577, NM(856), SITE(81324), t119578, uint32_t(1)); }); })});
}
} }
if (less(get(get(S37_55208, NM(939), SITE(81325)), NM(947), SITE(81326)), Value(0.5), 1)) {
(void)({ const Value t119581 = S37_55208; ({ const Value t119582[] = {TX(1132), Value((-20.0)), c2_55212}; invoke(t119581, NM(902), SITE(81327), t119582, uint32_t(3)); }); });
}
(void)({ const double t119583 = 0.0; set(c2_55212, NM(761), Value(t119583), SITE(81328)); t119583; });
(void)({ const Value t119584 = TX(910); set(c2_55212, NM(946), t119584, SITE(81329)); t119584; });
(void)(co_await Each{({ const Value t119585 = c2_55212; ({ const Value t119586[] = {(less(s2_55209, Value(0.0), 0) ? Value((num(element(get(S37_55208, NM(322), SITE(81330)), 0.0)) - 1.0)) : add(element(get(S37_55208, NM(322), SITE(81331)), 1.0), Value(1.0))), get(S37_55208, NM(108), SITE(81332)), made(SHAPE(181), {Value((truthy(({ const Value t119587 = S37_55208; ({ const Value t119588[] = {Value(0.3)}; invoke(t119587, NM(221), SITE(81333), t119588, uint32_t(1)); }); })) ? 3.0 : 0.7))})}; invoke(t119585, NM(918), SITE(81334), t119586, uint32_t(3)); }); })});
(void)({ const bool t119589 = true; set(c2_55212, NM(928), Value(t119589), SITE(81335)); t119589; });
co_return undefined;
}
Value w8544(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8544(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// when 36101
Value w8549(const Call& c) { (void)c;     Value N8_55223 = c[0]; 
return Value(less(get(N8_55223, NM(332), SITE(81396)), Value(0.25), 1));
}
// own3 36867
Value w8575(const Call& c) { (void)c;     Value a2_55300 = c[0]; Value b_55301 = c[1]; 
return Value(({ Value t120155 = get(a2_55300, NM(601), SITE(81732)); equal(t120155, get(b_55301, NM(601), SITE(81733))); }));
}
// moved 37126
Value w8590(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_55367 = c[0]; Value v_55368 = c[1]; 
(void)({ const Value t120332 = add(({ const Value t120331 = get(self, NM(80), SITE(81894)); truthy(t120331) ? t120331 : Value(0.0); }), q2_55367); set(self, NM(80), t120332, SITE(81895)); t120332; });
(void)({ const bool t120333 = less(v_55368, Value(2.4), 1); set(self, NM(336), Value(t120333), SITE(81896)); t120333; });
(void)({ const Value t120340 = (truthy(get(self, NM(946), SITE(81904))) ? get(self, NM(80), SITE(81897)) : Value(({ double t120339 = ({ double t120337 = ({ Value t120336 = get(self, NM(80), SITE(81898)); (num(t120336) / ({ double t120335 = (truthy(get(self, NM(336), SITE(81899))) ? 1.05 : 0.72); (t120335 * (truthy(({ const Value t120334 = get(get(self, NM(873), SITE(81900)), NM(917), SITE(81901)); !truthy(t120334) ? t120334 : Value(!truthy(get(self, NM(431), SITE(81902)))); })) ? 1.5 : 1.0)); })); }); (t120337 * num(G.PI8_1164)); }); (t120339 / num(({ const Value t120338 = get(self, NM(135), SITE(81903)); truthy(t120338) ? t120338 : Value(1.0); }))); }))); set(self, NM(111), t120340, SITE(81905)); t120340; });
return undefined;
}
// function 37841
Value w8696(const Call& c) { (void)c;   const Value late3_55669 = c.fn->held_()[0];  Value q2_55684 = c[0]; 
return Value(!truthy(({ const Value t121458 = late3_55669; ({ const Value t121459[] = {q2_55684}; invoke(t121458, NM(57), SITE(82932), t121459, uint32_t(1)); }); })));
}
// X 38095
Value f8746(Value v_55871, Value x_55863, Value m3_55865, Value d_55868) { 
return add(x_55863, Value(((num(v_55871) * num(m3_55865)) * num(d_55868))));
}
Value w8746(const Call& c) { (void)c; const Value x_55863 = c.fn->held_()[0]; const Value m3_55865 = c.fn->held_()[1]; const Value d_55868 = c.fn->held_()[2]; return Value(f8746(c[0], x_55863, m3_55865, d_55868)); }
// moveTo 40041
Value w8878(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_56722 = c[0]; Value y_56723 = c[1]; 
(void)({ const Value t123615 = listed({listed({x_56722, y_56723})}); set(self, NM(554), t123615, SITE(84538)); t123615; });
(void)({ const Value t123616 = get(self, NM(270), SITE(84539)); ({ const Value t123617[] = {get(self, NM(554), SITE(84540))}; invoke(t123616, NM(2), SITE(84541), t123617, uint32_t(1)); }); });
return undefined;
}
// function 41349
Value w8904(const Call& c) { (void)c;   const Value g_56862 = c.fn->held_()[0];  const Value t123827 = listOf(c[0]); Value c2_56863 = element(t123827, 0.0); Value p_56864 = element(t123827, 1.0); 
return ({ const Value t123828 = g_56862; ({ const Value t123829[] = {p_56864, c2_56863}; invoke(t123828, NM(43), SITE(84639), t123829, uint32_t(2)); }); });
}
// function 44720
Value w8970(const Call& c) { (void)c;     Value a2_57118 = c[0]; 
return element(a2_57118, 0.0);
}
// outside 46108
Value w9018(const Call& c) { Globals& G = *now_; (void)c;      
return G.outside2_1572;
}
// vice 46178
Value w9083(const Call& c) { Globals& G = *now_; (void)c;      
return G.vice_1523;
}
// look 46283
Value w9108(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_57267 = c[0]; Value t124661 = c[1]; if (t124661.undef()) t124661 = Value(1.0); Value side7_57268 = t124661; 
Value n3_57269 = ({ const Value t124662[] = {Value((num(s2_57267) / G.STEP5_1339))}; call(G.floor4_1342, undefined, t124662, uint32_t(1)); }); double k_57270 = ({ double t124663 = (num(n3_57269) * 2.0); (t124663 + (less(side7_57268, Value(0.0), 0) ? 1.0 : 0.0)); });
return ({ const Value t124664 = self; ({ const Value t124665[] = {get(self, NM(171), SITE(85093)), Value(k_57270), Value(function(w9109, "", 0, {n3_57269, side7_57268, self}, 2)), Value(1500.0)}; invoke(t124664, NM(638), SITE(85094), t124665, uint32_t(4)); }); });
}
// marks 46352
Value w9129(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value j_57352 = c[0]; 
return ({ const Value t124822 = self; ({ const Value t124823[] = {get(self, NM(1302), SITE(85193)), j_57352, Value(function(w9130, "", 0, {j_57352, self}, 2)), Value(160.0)}; invoke(t124822, NM(638), SITE(85194), t124823, uint32_t(4)); }); });
}
// con 47171
Value w9227(const Call& c) { Globals& G = *now_; (void)c;     Value W8_58068 = c[0]; Value seed2_58069 = c[1]; Value ph_58070 = c[2]; 
Value r_58071 = ({ const Value t125980[] = {seed2_58069, Value(22.0)}; call(G.dice3_1382, undefined, t125980, uint32_t(2)); }); Value a2_58072 = ({ const Value t125981[] = {Value((-0.13)), Value(0.13)}; call(r_58071, undefined, t125981, uint32_t(2)); }); Value w_58073 = ({ const Value t125982[] = {Value(0.05), Value(0.13)}; call(r_58071, undefined, t125982, uint32_t(2)); }); Value s2_58074 = ({ const Value t125983[] = {Value(0.0), Value(9.0)}; call(r_58071, undefined, t125983, uint32_t(2)); }); Value old3_58075 = ({ const Value t125984[] = {Value(0.3), Value(1.0)}; call(r_58071, undefined, t125984, uint32_t(2)); });
return Value(function(w9228, "", 2, {W8_58068, a2_58072, s2_58074, w_58073, ph_58070, old3_58075}, 2));
}
// begin 50191
Value w9422(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value here3_59150 = c[0]; Value L3_59151 = c[1]; Value time_59152 = c[2]; Value s2_59153 = c[3]; 
Value dt_59154 = (equal(get(self, NM(123), SITE(88038)), null) ? Value(0.0) : ({ const Value t129170[] = {Value((num(time_59152) - num(get(self, NM(123), SITE(88037))))), Value(0.0), Value(0.2)}; call(G.clamp4_220, undefined, t129170, uint32_t(3)); }));
if ((less(dt_59154, Value(0.0), 1) && less(dt_59154, Value(0.2), 0))) {
{
(void)({ const Value t129174 = ({ Value t129173 = ({ const Value t129171 = get(self, NM(958), SITE(88039)); !t129171.none() ? t129171 : Value((1.0 / 60.0)); }); add(t129173, Value(((num(dt_59154) - num(({ const Value t129172 = get(self, NM(958), SITE(88040)); !t129172.none() ? t129172 : Value((1.0 / 60.0)); }))) * 0.04))); }); set(self, NM(958), t129174, SITE(88041)); t129174; });
(void)({ const Value t129177 = ({ const Value t129175[] = {({ Value t129176 = get(self, NM(895), SITE(88042)); add(t129176, Value(((less(get(self, NM(958), SITE(88043)), Value(0.0215), 1) ? (-0.3) : 0.12) * num(dt_59154)))); }), Value(0.35), Value(1.0)}; call(G.clamp4_220, undefined, t129175, uint32_t(3)); }); set(self, NM(895), t129177, SITE(88044)); t129177; });
}
}
(void)({ const Value t129178 = dt_59154; set(self, NM(2414), t129178, SITE(88045)); t129178; });
(void)({ const Value t129179 = time_59152; set(self, NM(123), t129179, SITE(88046)); t129179; });
(void)({ const Value t129180 = s2_59153; set(self, NM(77), t129180, SITE(88047)); t129180; });
(void)({ const Value t129181 = here3_59150; set(self, NM(120), t129181, SITE(88048)); t129181; });
(void)({ const Value t129182 = L3_59151; set(self, NM(171), t129182, SITE(88049)); t129182; });
(void)({ const Value t129183 = self; const Value t129185 = get(t129183, NM(1192), SITE(88050)); const Value t129186 = add(t129185, Value((num(get(here3_59150, NM(273), SITE(88051))) * num(dt_59154)))); set(t129183, NM(1192), t129186, SITE(88052)); t129186; });
(void)({ const Value t129187 = self; const Value t129189 = get(t129187, NM(1929), SITE(88053)); const Value t129190 = add(t129189, Value((num(dt_59154) * (less(get(here3_59150, NM(889), SITE(88056)), Value(0.5), 1) ? (1.3 + ({ double t129191 = (1.1 * num(get(here3_59150, NM(889), SITE(88054)))); (t129191 * num(get(here3_59150, NM(1181), SITE(88055)))); })) : 8.5)))); set(t129187, NM(1929), t129190, SITE(88057)); t129190; });
Value day17_59155 = get(L3_59151, NM(263), SITE(88058)); double r_59156 = ({ Value t129192 = get(here3_59150, NM(103), SITE(88059)); (num(t129192) * (1.0 - num(get(here3_59150, NM(889), SITE(88060))))); }); double sn_59157 = ({ Value t129193 = get(here3_59150, NM(103), SITE(88061)); (num(t129193) * num(get(here3_59150, NM(889), SITE(88062)))); });
Value heavy_59158 = ({ const Value t129194[] = {here3_59150}; call(G.heavyOf_1483, undefined, t129194, uint32_t(1)); }); Value sand3_59159 = get(here3_59150, NM(189), SITE(88063)); Value fog_59160 = ({ const Value t129195[] = {get(here3_59150, NM(1147), SITE(88064)), Value(0.15), Value(0.8)}; call(G.ease_223, undefined, t129195, uint32_t(3)); });
(void)({ const Value t129196 = heavy_59158; set(self, NM(593), t129196, SITE(88065)); t129196; });
(void)({ const Value t129197 = fog_59160; set(self, NM(836), t129197, SITE(88066)); t129197; });
(void)({ day17_59155; undefined; });
(void)({ r_59156; undefined; });
(void)({ sand3_59159; undefined; });
(void)({ const Value t129198 = get(here3_59150, NM(665), SITE(88067)); set(self, NM(2932), t129198, SITE(88068)); t129198; });
(void)({ const double t129202 = ({ double t129201 = Jpow(num(({ const Value t129199[] = {Value((({ double t129200 = std::fabs(num(get(here3_59150, NM(273), SITE(88069)))); Jmax(t129200, (0.5 * num(get(here3_59150, NM(319), SITE(88070))))); }) / 30.0)), Value(0.0), Value(1.15)}; call(G.clamp4_220, undefined, t129199, uint32_t(3)); })), 1.3); (t129201 * (less(get(here3_59150, NM(273), SITE(88071)), Value(0.0), 1) ? (-1.0) : 1.0)); }); set(self, NM(2267), Value(t129202), SITE(88072)); t129202; });
(void)({ const double t129203 = sn_59157; set(self, NM(2933), Value(t129203), SITE(88073)); t129203; });
(void)({ const Value t129205 = ({ const Value t129204 = get(here3_59150, NM(1169), SITE(88074)); truthy(t129204) ? t129204 : Value(0.0); }); set(self, NM(1169), t129205, SITE(88075)); t129205; });
{
Value q2_59161 = get(get(get(get(self, NM(4), SITE(88076)), NM(410), SITE(88077)), NM(364), SITE(88078)), NM(252), SITE(88079));
(void)({ const double t129207 = (1.0 + (num(({ const Value t129206[] = {q2_59161, Value(2.0), Value(22.0)}; call(G.ease_223, undefined, t129206, uint32_t(3)); })) * 0.9)); set(self, NM(1412), Value(t129207), SITE(88080)); t129207; });
(void)({ const double t129209 = (1.1 * num(({ const Value t129208[] = {q2_59161, Value(2.0), Value(24.0)}; call(G.ease_223, undefined, t129208, uint32_t(3)); }))); set(self, NM(380), Value(t129209), SITE(88081)); t129209; });
}
(void)({ const Value t129210 = get(self, NM(1041), SITE(88082)); ({ const Value t129211[] = {dt_59154, here3_59150}; invoke(t129210, NM(2411), SITE(88083), t129211, uint32_t(2)); }); });
(void)({ const bool t129212 = true; set(self, NM(1273), Value(t129212), SITE(88084)); t129212; });
return undefined;
}
// veilOver 50270
Value w9426(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_59202 = c[0]; Value z_59203 = c[1]; 
const Value t129290 = K_59202; needObject(t129290); Value c2_59204 = get(t129290, NM(128), SITE(88157)); Value box10_59205 = get(t129290, NM(82), SITE(88158)); Value right_59206 = get(t129290, NM(300), SITE(88159)); Value css12_59207 = get(t129290, NM(233), SITE(88160)); Value L3_59208 = get(t129290, NM(171), SITE(88161)); Value yh_59209 = get(t129290, NM(612), SITE(88162)); Value bot_59210 = get(t129290, NM(294), SITE(88163)); Value here3_59211 = get(t129290, NM(120), SITE(88164)); double a2_59212 = (1.0 - std::exp(({ double t129291 = ((-2.1) * num(z_59203)); (t129291 / num(get(here3_59211, NM(184), SITE(88165)))); })));
if ((a2_59212 < 0.03)) {
return undefined;
}
Value g_59213 = ({ const Value t129292 = c2_59204; ({ const Value t129293[] = {Value(0.0), get(box10_59205, NM(8), SITE(88166)), Value(0.0), add(yh_59209, Value(2.0))}; invoke(t129292, NM(265), SITE(88167), t129293, uint32_t(4)); }); });
(void)({ const Value t129294 = g_59213; ({ const Value t129295[] = {Value(0.0), ({ const Value t129296[] = {get(L3_59208, NM(13), SITE(88168)), Value(a2_59212)}; call(css12_59207, undefined, t129296, uint32_t(2)); })}; invoke(t129294, NM(43), SITE(88169), t129295, uint32_t(2)); }); });
(void)({ const Value t129297 = g_59213; ({ const Value t129298[] = {Value(1.0), ({ const Value t129299[] = {get(L3_59208, NM(274), SITE(88170)), Value(a2_59212)}; call(css12_59207, undefined, t129299, uint32_t(2)); })}; invoke(t129297, NM(43), SITE(88171), t129298, uint32_t(2)); }); });
(void)({ const Value t129300 = g_59213; set(c2_59204, NM(25), t129300, SITE(88172)); t129300; });
(void)({ const Value t129301 = c2_59204; ({ const Value t129302[] = {get(box10_59205, NM(7), SITE(88173)), get(box10_59205, NM(8), SITE(88174)), Value((num(right_59206) - num(get(box10_59205, NM(7), SITE(88175))))), Value((num(bot_59210) - num(get(box10_59205, NM(8), SITE(88176)))))}; invoke(t129301, NM(44), SITE(88177), t129302, uint32_t(4)); }); });
return undefined;
}
// fronts 50346
Value w9436(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_59257 = c[0]; 
const Value t129381 = K_59257; needObject(t129381); Value c2_59258 = get(t129381, NM(128), SITE(88259)); Value box10_59259 = get(t129381, NM(82), SITE(88260)); Value right_59260 = get(t129381, NM(300), SITE(88261)); Value f3_59261 = get(t129381, NM(181), SITE(88262)); Value s2_59262 = get(t129381, NM(77), SITE(88263)); Value st4_59263 = get(t129381, NM(121), SITE(88264)); Value css12_59264 = get(t129381, NM(233), SITE(88265)); Value mixc16_59265 = get(t129381, NM(234), SITE(88266)); Value L3_59266 = get(t129381, NM(171), SITE(88267)); Value yh_59267 = get(t129381, NM(612), SITE(88268)); Value here3_59268 = get(t129381, NM(120), SITE(88269)); double z_59269 = 9000.0; double clear2_59270 = std::exp(((-6000.0) / num(get(here3_59268, NM(184), SITE(88270)))));
if ((clear2_59270 < 0.04)) {
return undefined;
}
double dX_59271 = 300.0; double W8_59272 = ((dX_59271 * num(f3_59261)) / z_59269); Value dark5_59273 = ({ const Value t129382[] = {({ const Value t129383[] = {get(L3_59266, NM(13), SITE(88271)), get(L3_59266, NM(78), SITE(88272)), Value(0.55)}; call(mixc16_59265, undefined, t129383, uint32_t(3)); }), get(L3_59266, NM(274), SITE(88273)), Value(0.1)}; call(mixc16_59265, undefined, t129382, uint32_t(3)); }); Value low9_59274 = ({ const Value t129384[] = {get(L3_59266, NM(274), SITE(88274)), get(L3_59266, NM(78), SITE(88275)), Value(0.4)}; call(mixc16_59265, undefined, t129384, uint32_t(3)); }); Value own8_59275 = get(here3_59268, NM(103), SITE(88276)); double top2_59276 = ({ Value t129385 = get(box10_59259, NM(8), SITE(88277)); Jmax(num(t129385), (num(yh_59267) - 210.0)); });
bool any2_59277 = false;
Value l_59278 = Value(array()); Value c0_59279 = ({ const Value t129386 = K_59257; ({ const Value t129387[] = {s2_59262, Value(1000000000.0)}; invoke(t129386, NM(296), SITE(88278), t129387, uint32_t(2)); }); }); double i0_59280 = std::floor((num(add(s2_59262, Value(((((num(get(box10_59259, NM(7), SITE(88279))) - 60.0) - num(c0_59279)) * z_59269) / num(f3_59261))))) / dX_59271)); double many4_59281 = (std::ceil((((num(right_59260) - num(get(box10_59259, NM(7), SITE(88280)))) + 120.0) / W8_59272)) + 1.0);
{ double j_59289 = 0.0;
for (; (j_59289 < many4_59281); (j_59289 = (j_59289 + 1.0))) {
{
double X_59290 = ((i0_59280 + j_59289) * dX_59271); Value x_59291 = add(c0_59279, Value((((X_59290 - num(s2_59262)) * num(f3_59261)) / z_59269))); double u_59292 = (X_59290 / 400.0); double i_59293 = std::floor(u_59292); Value a2_59294 = ({ const Value t129389 = self; ({ const Value t129390[] = {Value((i_59293 * 400.0)), get(st4_59263, NM(122), SITE(88281))}; invoke(t129389, NM(2935), SITE(88282), t129390, uint32_t(2)); }); }); Value b_59295 = ({ const Value t129391 = self; ({ const Value t129392[] = {Value(((i_59293 * 400.0) + 400.0)), get(st4_59263, NM(122), SITE(88283))}; invoke(t129391, NM(2935), SITE(88284), t129392, uint32_t(2)); }); }); double q3_59296 = (u_59292 - i_59293); Value r_59297 = ({ const Value t129393[] = {element(a2_59294, 0.0), element(b_59295, 0.0), Value(q3_59296)}; call(G.mix3_221, undefined, t129393, uint32_t(3)); }); double v_59298 = ({ double t129395 = (num(({ const Value t129394[] = {r_59297, Value(0.06), Value(0.75)}; call(G.ease_223, undefined, t129394, uint32_t(3)); })) * clear2_59270); (t129395 * (1.0 - (0.6 * num(own8_59275)))); });
if ((v_59298 > 0.02)) {
(void)(any2_59277 = true);
}
(void)({ const Value t129396 = l_59278; ({ const Value t129397[] = {x_59291, Value((v_59298 * (0.72 + (0.28 * num(({ const Value t129398[] = {Value(7.0), Value(3.0), Value((X_59290 / 800.0))}; call(G.noise_225, undefined, t129398, uint32_t(3)); }))))))}; invoke(t129396, NM(2), SITE(88285), t129397, uint32_t(2)); }); });
}
} }
if (!any2_59277) {
return undefined;
}
if (!G.DOM9_1478) {
return undefined;
}
double n3_59282 = (num(lengthOf(l_59278, SITE(88286))) / 2.0); double H6_59283 = 48.0; Value q2_59284 = ({ const Value t129400 = self; Value t129399 = get(t129400, NM(2936), SITE(88287)); if (!truthy(t129399)) { t129399 = ({ const Value t129401 = global(NM(5), SITE(88289)); ({ const Value t129402[] = {TX(18)}; invoke(t129401, NM(39), SITE(88290), t129402, uint32_t(1)); }); }); set(t129400, NM(2936), t129399, SITE(88288)); } t129399; });
if ((!equal(get(q2_59284, NM(27), SITE(88291)), Value(n3_59282)) || !equal(get(q2_59284, NM(40), SITE(88292)), Value(H6_59283)))) {
{
(void)({ const double t129403 = n3_59282; set(q2_59284, NM(27), Value(t129403), SITE(88293)); t129403; });
(void)({ const double t129404 = H6_59283; set(q2_59284, NM(40), Value(t129404), SITE(88294)); t129404; });
}
}
Value d_59285 = ({ const Value t129405 = q2_59284; ({ const Value t129406[] = {TX(19)}; invoke(t129405, NM(41), SITE(88295), t129406, uint32_t(1)); }); }); Value e_59286 = ({ const Value t129407 = d_59285; ({ const Value t129408[] = {Value(0.0), Value(0.0), Value(0.0), Value(H6_59283)}; invoke(t129407, NM(265), SITE(88296), t129408, uint32_t(4)); }); });
(void)({ const Value t129409 = d_59285; ({ const Value t129410[] = {Value(0.0), Value(0.0), Value(n3_59282), Value(H6_59283)}; invoke(t129409, NM(1770), SITE(88297), t129410, uint32_t(4)); }); });
Value hang2_59287 = ({ const Value t129411[] = {Value(({ double t129412 = ((top2_59276 + 20.0) - num(get(box10_59259, NM(8), SITE(88298)))); (t129412 / (num(yh_59267) - num(get(box10_59259, NM(8), SITE(88299))))); })), Value(0.0), Value(0.4)}; call(G.clamp4_220, undefined, t129411, uint32_t(3)); });
(void)({ const Value t129413 = e_59286; ({ const Value t129414[] = {Value(0.0), ({ const Value t129415[] = {dark5_59273, Value(0.0)}; call(css12_59264, undefined, t129415, uint32_t(2)); })}; invoke(t129413, NM(43), SITE(88300), t129414, uint32_t(2)); }); });
(void)({ const Value t129416 = e_59286; ({ const Value t129417[] = {hang2_59287, ({ const Value t129418[] = {dark5_59273, Value(0.0)}; call(css12_59264, undefined, t129418, uint32_t(2)); })}; invoke(t129416, NM(43), SITE(88301), t129417, uint32_t(2)); }); });
(void)({ const Value t129419 = e_59286; ({ const Value t129420[] = {add(hang2_59287, Value(0.3)), ({ const Value t129421[] = {dark5_59273, Value(0.5)}; call(css12_59264, undefined, t129421, uint32_t(2)); })}; invoke(t129419, NM(43), SITE(88302), t129420, uint32_t(2)); }); });
(void)({ const Value t129422 = e_59286; ({ const Value t129423[] = {Value(0.84), ({ const Value t129424[] = {dark5_59273, Value(0.62)}; call(css12_59264, undefined, t129424, uint32_t(2)); })}; invoke(t129422, NM(43), SITE(88303), t129423, uint32_t(2)); }); });
(void)({ const Value t129425 = e_59286; ({ const Value t129426[] = {Value(1.0), ({ const Value t129427[] = {low9_59274, Value(0.5)}; call(css12_59264, undefined, t129427, uint32_t(2)); })}; invoke(t129425, NM(43), SITE(88304), t129426, uint32_t(2)); }); });
(void)({ const Value t129428 = e_59286; set(d_59285, NM(25), t129428, SITE(88305)); t129428; });
{ double i_59299 = 0.0;
for (; (i_59299 < n3_59282); (i_59299 = (i_59299 + 1.0))) {
if (less(element(l_59278, ((i_59299 * 2.0) + 1.0)), Value(0.02), 1)) {
{
(void)({ const double t129430 = Jmin(1.0, num(element(l_59278, ((i_59299 * 2.0) + 1.0)))); set(d_59285, NM(45), Value(t129430), SITE(88306)); t129430; });
(void)({ const Value t129431 = d_59285; ({ const Value t129432[] = {Value(i_59299), Value(0.0), Value(1.0), Value(H6_59283)}; invoke(t129431, NM(44), SITE(88307), t129432, uint32_t(4)); }); });
}
}
} }
(void)({ const double t129433 = 1.0; set(d_59285, NM(45), Value(t129433), SITE(88308)); t129433; });
(void)({ const Value t129434 = c2_59258; invoke(t129434, NM(31), SITE(88309), nullptr, uint32_t(0)); });
Value lean5_59288 = ({ const Value t129435[] = {Value(((-num(get(here3_59268, NM(273), SITE(88310)))) * 0.012)), Value((-0.35)), Value(0.35)}; call(G.clamp4_220, undefined, t129435, uint32_t(3)); });
(void)({ const Value t129436 = c2_59258; ({ const Value t129437[] = {Value(1.0), Value(0.0), Value((-num(lean5_59288))), Value(1.0), Value((num(lean5_59288) * num(yh_59267))), Value(0.0)}; invoke(t129436, NM(1498), SITE(88311), t129437, uint32_t(6)); }); });
(void)({ const Value t129438 = c2_59258; ({ const Value t129439[] = {q2_59284, element(l_59278, 0.0), get(box10_59259, NM(8), SITE(88312)), Value((n3_59282 * W8_59272)), Value((num(yh_59267) - num(get(box10_59259, NM(8), SITE(88313)))))}; invoke(t129438, NM(46), SITE(88314), t129439, uint32_t(5)); }); });
(void)({ const Value t129440 = c2_59258; invoke(t129440, NM(38), SITE(88315), nullptr, uint32_t(0)); });
return undefined;
}
// band5 50395
Value f9441(Value a2_59326, Value b_59327, Value c2_59302, Value R3_59301) { 
(void)({ const Value t129581 = c2_59302; invoke(t129581, NM(159), SITE(88436), nullptr, uint32_t(0)); });
(void)({ const Value t129582 = R3_59301; ({ const Value t129583[] = {a2_59326}; invoke(t129582, NM(187), SITE(88437), t129583, uint32_t(1)); }); });
(void)({ const Value t129584 = R3_59301; ({ const Value t129585[] = {b_59327}; invoke(t129584, NM(533), SITE(88438), t129585, uint32_t(1)); }); });
(void)({ const Value t129586 = c2_59302; invoke(t129586, NM(164), SITE(88439), nullptr, uint32_t(0)); });
return undefined;
}
// P22 51054
Value w9483(const Call& c) { Globals& G = *now_; (void)c;     Value d_59996 = c[0]; 
Value q2_59997 = ({ const Value t130609 = G.paths_1491; ({ const Value t130610[] = {d_59996}; invoke(t130609, NM(176), SITE(89281), t130610, uint32_t(1)); }); });
if (!truthy(q2_59997)) {
(void)({ const Value t130611 = G.paths_1491; ({ const Value t130612[] = {d_59996, (q2_59997 = ({ const Value t130613[] = {d_59996}; construct(global(NM(369), SITE(89282)), t130613, uint32_t(1)); }))}; invoke(t130611, NM(179), SITE(89283), t130612, uint32_t(2)); }); });
}
return q2_59997;
}
// bottles 51531
Value w9535(const Call& c) { Globals& G = *now_; (void)c;     Value p_60212 = c[0]; 
(void)({ const Value t131109 = p_60212; ({ const Value t131110[] = {Value(0.0), Value(0.32), Value(0.45)}; invoke(t131109, NM(315), SITE(89585), t131110, uint32_t(3)); }); });
for (Walk t131111(listed({listed({Value((-0.13)), Value(1.3), TX(1630)}), listed({Value(0.12), Value(1.12), TX(3823)})})); t131111.next();) { const Value t131112 = listOf(t131111.now()); Value a2_60213 = element(t131112, 0.0); Value h4_60214 = element(t131112, 1.0); Value c2_60215 = element(t131112, 2.0);
{
(void)({ const Value t131113 = p_60212; ({ const Value t131114[] = {Value((num(a2_60213) - 0.105)), Value(0.1), Value(0.21), Value((num(h4_60214) - 0.25)), ({ const Value t131115 = p_60212; ({ const Value t131116[] = {Value((num(a2_60213) - 0.1)), Value(0.0), add(a2_60213, Value(0.1)), Value(0.0), listed({Value(0.0), TX(7013)}), listed({Value(0.35), c2_60215}), listed({Value(1.0), TX(7014)})}; invoke(t131115, NM(236), SITE(89586), t131116, uint32_t(7)); }); }), Value(1.0), Value(0.06)}; invoke(t131113, NM(126), SITE(89587), t131114, uint32_t(7)); }); });
(void)({ const Value t131117 = p_60212; ({ const Value t131118[] = {Value((num(a2_60213) - 0.03)), Value((num(h4_60214) - 0.15)), Value(0.06), Value(0.1), TX(3838)}; invoke(t131117, NM(126), SITE(89588), t131118, uint32_t(5)); }); });
(void)({ const Value t131119 = p_60212; ({ const Value t131120[] = {add(a2_60213, Value(0.05)), Value((num(h4_60214) - 0.08)), Value(0.035), TX(335)}; invoke(t131119, NM(112), SITE(89589), t131120, uint32_t(4)); }); });
}
}
(void)({ const Value t131121 = p_60212; ({ const Value t131122[] = {listed({listed({Value((-0.27)), Value(0.08)}), listed({Value(0.27), Value(0.08)})}), TX(5572), Value(0.04)}; invoke(t131121, NM(255), SITE(89590), t131122, uint32_t(3)); }); });
(void)({ const Value t131123 = p_60212; ({ const Value t131124[] = {Value(0.24), Value(0.1), Value(0.1), TX(210)}; invoke(t131123, NM(112), SITE(89591), t131124, uint32_t(4)); }); });
(void)({ const Value t131125 = p_60212; ({ const Value t131126[] = {listed({listed({Value((-0.26)), Value(0.75)}), listed({Value(0.26), Value(0.75)})}), TX(1631), Value(0.02)}; invoke(t131125, NM(183), SITE(89592), t131126, uint32_t(3)); }); });
(void)({ const Value t131127 = p_60212; ({ const Value t131128[] = {TX(7015), Value(0.0), G.RED6_1500, Value(0.018)}; invoke(t131127, NM(217), SITE(89593), t131128, uint32_t(4)); }); });
(void)({ const Value t131129 = p_60212; ({ const Value t131130[] = {TX(7016), Value(0.0), TX(3975), Value(0.018)}; invoke(t131129, NM(217), SITE(89594), t131130, uint32_t(4)); }); });
return undefined;
}
// function 51779
Value w9566(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_60319 = c.fn->held_()[0]; const Value f3_60320 = c.fn->held_()[1]; const Value d_60321 = c.fn->held_()[2]; const Value w_60322 = c.fn->held_()[3];  Value p2_60332 = c[0]; 
return ({ const Value t131533[] = {p2_60332, s2_60319, f3_60320, d_60321, w_60322}; call(G.head2_1544, undefined, t131533, uint32_t(5)); });
}
// function 52212
Value w9636(const Call& c) { Globals& G = *now_; (void)c;     Value p3_60518 = c[0]; 
(void)({ const Value t131956 = p3_60518; ({ const Value t131957[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(1.1)})}), TX(1636), Value(0.04)}; invoke(t131956, NM(183), SITE(90061), t131957, uint32_t(3)); }); });
(void)({ const Value t131958 = p3_60518; ({ const Value t131959[] = {Value((-0.62)), Value(0.62), Value(1.24), Value(0.5), TX(4166), G.INK4_1558, Value(0.01)}; invoke(t131958, NM(126), SITE(90062), t131959, uint32_t(7)); }); });
(void)({ const Value t131960 = p3_60518; ({ const Value t131961[] = {TX(7221), Value(0.0), Value(0.9), Value(0.17), TX(1628)}; invoke(t131960, NM(122), SITE(90063), t131961, uint32_t(5)); }); });
(void)({ const Value t131962 = p3_60518; ({ const Value t131963[] = {TX(7222), Value(0.0), Value(0.7), Value(0.12), TX(1636)}; invoke(t131962, NM(122), SITE(90064), t131963, uint32_t(5)); }); });
return undefined;
}
// function 52868
Value w9669(const Call& c) { (void)c;   const Value f3_60681 = c.fn->held_()[0]; const Value dz_60682 = c.fn->held_()[1]; const Value PX_60678 = c.fn->held_()[2]; const Value PY_60679 = c.fn->held_()[3]; const Value H6_60689 = c.fn->held_()[4]; const Value box10_60676 = c.fn->held_()[5]; const Value right_60677 = c.fn->held_()[6]; const Value c2_60686 = c.fn->held_()[7]; const Value css12_60683 = c.fn->held_()[8]; const Value mixc16_60684 = c.fn->held_()[9]; const Value K_60675 = c.fn->held_()[10]; const Value L3_60685 = c.fn->held_()[11]; const Value WHITE32_60687 = c.fn->held_()[12]; const Value BLACK22_60688 = c.fn->held_()[13];  const Value t132301 = listOf(c[0]); Value k_60693 = element(t132301, 0.0); Value l_60694 = element(t132301, 1.0); 
return listed({Value(((num(k_60693) * 1.2) - 0.3)), Value(function(w9670, "", 0, {l_60694, f3_60681, dz_60682, PX_60678, PY_60679, H6_60689, box10_60676, right_60677, c2_60686, css12_60683, mixc16_60684, K_60675, L3_60685, WHITE32_60687, BLACK22_60688}, 2))});
}
// function 60320
Value w9899(const Call& c) { (void)c;     Value e_62060 = c[0]; 
return listed({listed({Value(((-20.0) + (num(e_62060) * 5.2))), Value((0.4 + (num(e_62060) * 0.42)))}), listed({Value(((-20.0) + (num(e_62060) * 5.2))), Value((1.4 + (num(e_62060) * 0.42)))})});
}
// has 60657
Value w9956(const Call& c) { (void)c;     Value R3_62334 = c[0]; 
return get(R3_62334, NM(2976), SITE(92620));
}
// chestnuts 61245
Value w10015(const Call& c) { Globals& G = *now_; (void)c;     Value K_62532 = c[0]; Value q2_62533 = c[1]; Value T4_62534 = c[2]; 
Value P14_62535 = f126(K_62532, T4_62534, undefined); double glow3_62536 = (0.4 + (0.4 * num(get(get(K_62532, NM(171), SITE(92859)), NM(203), SITE(92860)))));
(void)({ const Value t136399 = P14_62535; ({ const Value t136400[] = {Value((-0.7)), Value(0.0), Value(1.4), Value(1.05), listed({Value(66.0), Value(62.0), Value(62.0)})}; invoke(t136399, NM(255), SITE(92861), t136400, uint32_t(5)); }); });
(void)({ const Value t136401 = P14_62535; ({ const Value t136402[] = {Value(0.0), Value(1.08), Value(0.78), Value(0.1), listed({Value(60.0), Value(44.0), Value(36.0)})}; invoke(t136401, NM(248), SITE(92862), t136402, uint32_t(5)); }); });
(void)({ const Value t136403 = P14_62535; ({ const Value t136404[] = {Value((-0.4)), Value(0.3), Value(0.8), Value(0.3), ({ const Value t136405 = K_62532; ({ const Value t136406[] = {listed({Value(255.0), Value(150.0), Value(70.0)}), Value(glow3_62536)}; invoke(t136405, NM(233), SITE(92863), t136406, uint32_t(2)); }); })}; invoke(t136403, NM(82), SITE(92864), t136404, uint32_t(5)); }); });
(void)({ const Value t136407 = P14_62535; ({ const Value t136408[] = {Value(0.0), Value(1.2), Value(0.16), Value(0.8), Value(5.0), Value(0.4), Value(7.0)}; invoke(t136407, NM(260), SITE(92865), t136408, uint32_t(7)); }); });
(void)({ const Value t136409[] = {P14_62535, TX(7360), Value(1.5), Value(1.7), Value(0.5), listed({Value(120.0), Value(74.0), Value(48.0)}), Value(0.0)}; call(G.board3_1862, undefined, t136409, uint32_t(7)); });
if (less(get(get(K_62532, NM(120), SITE(92866)), NM(103), SITE(92867)), Value(0.4), 1)) {
return undefined;
}
(void)({ const Value t136410[] = {K_62532, q2_62533, Value((-1.6)), made(SHAPE(1599), {Value(1.0), Value(3.0), TX(7361), TX(625)})}; call(G.one3_1856, undefined, t136410, uint32_t(4)); });
{ double e_62537 = 0.0;
for (; (e_62537 < 3.0); (e_62537 = (e_62537 + 1.0))) {
(void)({ const Value t136412[] = {K_62532, q2_62533, Value((3.4 + e_62537)), made(SHAPE(1598), {Value((-1.0)), Value(3.0), TX(6596), ((e_62537 == 1.0) ? TX(623) : ({ 0.0; undefined; }))}), Value((e_62537 + 1.0))}; call(G.one3_1856, undefined, t136412, uint32_t(5)); });
} }
return undefined;
}
// passdogs 61491
Value w10038(const Call& c) { Globals& G = *now_; (void)c;     Value K_62665 = c[0]; Value q2_62666 = c[1]; Value T4_62667 = c[2]; 
if (!truthy(({ const Value t136720[] = {K_62665}; call(G.out4_1853, undefined, t136720, uint32_t(1)); }))) {
return undefined;
}
Value g_62668 = ({ const Value t136721[] = {K_62665, Value(24.0), Value(0.9), Value((num(({ const Value t136722 = T4_62667; ({ const Value t136723[] = {Value(1.0)}; invoke(t136722, NM(126), SITE(93038), t136723, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_399, undefined, t136721, uint32_t(4)); });
(void)({ const Value t136724[] = {K_62665, q2_62666, get(g_62668, NM(7), SITE(93039)), made(SHAPE(1607), {Value((num(get(g_62668, NM(80), SITE(93040))) * 4.4)), get(g_62668, NM(114), SITE(93041)), Value(2.0), TX(1818), TX(2119), TX(2119)})}; call(G.one3_1856, undefined, t136724, uint32_t(4)); });
for (Walk t136725(listed({Value(1.6), Value(3.0)})); t136725.next();) { Value e_62669 = t136725.now();
{
(void)({ const Value t136726 = K_62665; ({ const Value t136727[] = {TX(513), ({ Value t136729 = ({ Value t136728 = get(q2_62666, NM(77), SITE(93042)); add(t136728, get(g_62668, NM(7), SITE(93043))); }); add(t136729, Value((num(get(g_62668, NM(114), SITE(93044))) * num(e_62669)))); }), get(q2_62666, NM(108), SITE(93045)), made(SHAPE(1308), {get(g_62668, NM(114), SITE(93046)), add(Value((num(get(g_62668, NM(80), SITE(93047))) * 3.0)), e_62669), (less(e_62669, Value(2.0), 1) ? TX(7384) : TX(7385)), Value(1.35), Value((num(get(K_62665, NM(123), SITE(93048))) * 4.0))})}; invoke(t136726, NM(946), SITE(93049), t136727, uint32_t(4)); }); });
}
}
return undefined;
}
// function 62712
Value w10141(const Call& c) { (void)c;     Value b_63096 = c[0]; 
return listed({listed({Value((-9.7)), b_63096}), listed({Value(9.7), b_63096})});
}
// utahjuniper 63944
Value w10277(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t139919[] = {Value(6.0), G.utah_1961}; call(G.set4_1954, undefined, t139919, uint32_t(2)); });
}
// signName 64526
Value w10312(const Call& c) { Globals& G = *now_; (void)c;     Value n3_64028 = c[0]; 
(void)(n3_64028 = Value(Jmod((Jmod(num(n3_64028), 144.0) + 144.0), 144.0)));
return ({ Value t140154 = add(({ Value t140151 = G.FIRST2_1987; element(t140151, Jmod(num(n3_64028), 12.0)); }), TX(197)); add(t140154, ({ Value t140153 = G.SECOND_1988; element(t140153, Jmod(({ double t140152 = (num(n3_64028) * 5.0); (t140152 + double(i32((num(n3_64028) / 12.0)) | i32(0.0))); }), 12.0)); })); });
}
// species 64760
Value w10329(const Call& c) { (void)c;     Value r_64062 = c[0]; 
return (less(r_64062, Value(0.7), 0) ? listed({TX(1810), Value(0.3), Value(0.8)}) : listed({TX(1829), Value(0.3), Value(0.7)}));
}
// y 66829
double f10484(double u_64912) { 
return ((-40.0) + (250.0 * u_64912));
}
// day7 67189
Value w10524(const Call& c) { (void)c;     Value K_65132 = c[0]; 
return Value(less(get(get(K_65132, NM(171), SITE(96865)), NM(352), SITE(96866)), Value((-2.0)), 1));
}
// table5 67229
Value w10534(const Call& c) { (void)c;     Value P14_65193 = c[0]; Value a2_65194 = c[1]; Value t143116 = c[2]; if (t143116.undef()) t143116 = Value(1.8); Value w_65195 = t143116; 
(void)({ const Value t143117 = P14_65193; ({ const Value t143118[] = {a2_65194, Value(0.7), w_65195, Value(0.1), listed({Value(168.0), Value(130.0), Value(88.0)})}; invoke(t143117, NM(82), SITE(96945), t143118, uint32_t(5)); }); });
(void)({ const Value t143119 = P14_65193; ({ const Value t143120[] = {listed({listed({listed({add(a2_65194, Value(0.2)), Value(0.0)}), listed({add(a2_65194, Value(0.2)), Value(0.7)})}), listed({listed({Value((num(add(a2_65194, w_65195)) - 0.2)), Value(0.0)}), listed({Value((num(add(a2_65194, w_65195)) - 0.2)), Value(0.7)})})}), get(P14_65193, NM(239), SITE(96946)), Value(1.0)}; invoke(t143119, NM(246), SITE(96947), t143120, uint32_t(3)); }); });
return undefined;
}
// yoga 67417
Value w10557(const Call& c) { Globals& G = *now_; (void)c;     Value K_65321 = c[0]; Value q2_65322 = c[1]; Value T4_65323 = c[2]; 
if ((less(get(get(K_65321, NM(120), SITE(97161)), NM(103), SITE(97162)), Value(0.1), 1) || !truthy(({ const Value t143429[] = {K_65321}; call(G.day7_2064, undefined, t143429, uint32_t(1)); })))) {
return undefined;
}
Value P14_65324 = f126(K_65321, T4_65323, undefined);
{ double e_65325 = 0.0;
for (; (e_65325 < 3.0); (e_65325 = (e_65325 + 1.0))) {
{
(void)({ const Value t143431 = P14_65324; ({ const Value t143432[] = {Value(((-3.6) + (e_65325 * 2.6))), Value(0.0), Value(1.8), Value(0.06), ({ Value t143433 = listed({listed({Value(190.0), Value(90.0), Value(120.0)}), listed({Value(80.0), Value(130.0), Value(140.0)}), listed({Value(214.0), Value(160.0), Value(80.0)})}); element(t143433, e_65325); }), Value(false)}; invoke(t143431, NM(82), SITE(97163), t143432, uint32_t(6)); }); });
(void)({ const Value t143434[] = {K_65321, q2_65322, Value(((-2.7) + (e_65325 * 2.6))), made(SHAPE(4), {({ Value t143436 = listed({TX(1035), TX(256), TX(7797)}); element(t143436, Jmod(({ double t143435 = e_65325; (t143435 + std::fabs(num(get(q2_65322, NM(110), SITE(97164))))); }), 3.0)); }), Value(1.0)}), Value(e_65325)}; call(G.doer_2067, undefined, t143434, uint32_t(5)); });
}
} }
return undefined;
}
// kit4 68413
Value w10669(const Call& c) { (void)c;     Value K_65929 = c[0]; Value T4_65930 = c[1]; Value o_65931 = c[2]; 
return ({ const Value t144949 = global(NM(50), SITE(98092)); ({ const Value t144950[] = {f126(K_65929, T4_65930, o_65931), made(SHAPE(421), {K_65929})}; invoke(t144949, NM(427), SITE(98093), t144950, uint32_t(2)); }); });
}
// camel 69933
Value w10791(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t146482[] = {Value(6.0), G.camel_2125}; call(G.set5_2114, undefined, t146482, uint32_t(2)); });
}
// P25 70120
Value w10822(const Call& c) { (void)c;     Value t_66703 = c[0]; 
return (equal(Value(kindOf(globalOr(NM(369)))), TX(0)) ? t_66703 : ({ const Value t146563[] = {t_66703}; construct(global(NM(369), SITE(98957)), t146563, uint32_t(1)); }));
}
// straight2 70201
Value w10829(const Call& c) { Globals& G = *now_; (void)c;     Value K_66748 = c[0]; Value q2_66749 = c[1]; Value T4_66750 = c[2]; 
return ({ const Value t146650[] = {K_66748, get(T4_66750, NM(7), SITE(98988)), get(T4_66750, NM(8), SITE(98989)), get(T4_66750, NM(235), SITE(98990)), get(T4_66750, NM(239), SITE(98991))}; call(G.pen4_1889, undefined, t146650, uint32_t(5)); });
}
// function 70537
Value w10902(const Call& c) { (void)c;   const Value K_67054 = c.fn->held_()[0]; const Value q2_67055 = c.fn->held_()[1];   
(void)({ const Value t147269 = K_67054; ({ const Value t147270[] = {add(get(q2_67055, NM(77), SITE(99377)), Value(13.0)), Value((num(get(q2_67055, NM(108), SITE(99378))) - 1.0)), ({ Obj* t147271 = object(5); copyInto(t147271, ({ const Value t147272 = K_67054; ({ const Value t147273[] = {get(q2_67055, NM(110), SITE(99379))}; invoke(t147272, NM(353), SITE(99380), t147273, uint32_t(1)); }); })); t147271->put(NM(57), TX(934)); t147271->put(NM(143), Value(2.0)); t147271->put(NM(144), TX(1977)); t147271->put(NM(114), Value((-1.0))); Value{t147271}; })}; invoke(t147269, NM(125), SITE(99381), t147270, uint32_t(3)); }); });
return undefined;
}
// wide2 70852
Value w10937(const Call& c) { (void)c;     Value K_67245 = c[0]; Value i_67246 = c[1]; Value a2_67247 = c[2]; Value b_67248 = c[3]; 
return Value((({ Value t147895 = ({ const Value t147893 = K_67245; ({ const Value t147894[] = {add(get(i_67246, NM(77), SITE(99769)), b_67248), get(i_67246, NM(108), SITE(99770))}; invoke(t147893, NM(296), SITE(99771), t147894, uint32_t(2)); }); }); less(t147895, Value((num(get(get(K_67245, NM(82), SITE(99772)), NM(7), SITE(99773))) - 40.0)), 1); }) && ({ Value t147898 = ({ const Value t147896 = K_67245; ({ const Value t147897[] = {add(get(i_67246, NM(77), SITE(99774)), a2_67247), get(i_67246, NM(108), SITE(99775))}; invoke(t147896, NM(296), SITE(99776), t147897, uint32_t(2)); }); }); less(t147898, add(get(K_67245, NM(300), SITE(99777)), Value(40.0)), 0); })));
}
// function 72131
Value w11052(const Call& c) { (void)c;   const Value K2_67883 = c.fn->held_()[0]; const Value X_67880 = c.fn->held_()[1]; const Value z_67881 = c.fn->held_()[2]; const Value o_67882 = c.fn->held_()[3];   
return ({ const Value t149860 = K2_67883; ({ const Value t149861[] = {X_67880, z_67881, o_67882}; invoke(t149860, NM(125), SITE(101134), t149861, uint32_t(3)); }); });
}
// function 72397
Value w11087(const Call& c) { (void)c;   const double x_67986 = num(c.fn->held_()[0]);  Value __67987 = c[0]; Value k_67988 = c[1]; 
return listed({listed({Value(((x_67986 - 0.46) + (num(k_67988) * 0.23))), Value(0.0)}), listed({Value(((x_67986 - 0.3) + (num(k_67988) * 0.15))), Value(0.66)})});
}
// goatmarket 72717
Value w11125(const Call& c) { Globals& G = *now_; (void)c;     Value K_68101 = c[0]; Value i_68102 = c[1]; Value T4_68103 = c[2]; 
Value r_68104 = get(T4_68103, NM(126), SITE(101517)); Value z_68105 = get(i_68102, NM(108), SITE(101518)); Value mat5_68106 = get(T4_68103, NM(240), SITE(101519)); Value P14_68107 = ({ const Value t150549[] = {K_68101, ({ const Value t150550 = K_68101; ({ const Value t150551[] = {get(i_68102, NM(77), SITE(101520)), z_68105}; invoke(t150550, NM(296), SITE(101521), t150551, uint32_t(2)); }); }), add(({ const Value t150552 = K_68101; ({ const Value t150553[] = {({ const Value t150554 = get(K_68101, NM(78), SITE(101522)); ({ const Value t150555[] = {get(i_68102, NM(77), SITE(101523)), z_68105}; invoke(t150554, NM(53), SITE(101524), t150555, uint32_t(2)); }); }), z_68105}; invoke(t150552, NM(297), SITE(101525), t150553, uint32_t(2)); }); }), Value(1.0)), get(T4_68103, NM(235), SITE(101526)), get(T4_68103, NM(48), SITE(101527))}; call(G.pen4_1889, undefined, t150549, uint32_t(5)); }); Value wood4_68108 = ({ const Value t150556[] = {listed({Value(132.0), Value(106.0), Value(84.0)})}; call(mat5_68106, undefined, t150556, uint32_t(1)); });
if ((({ Value t150559 = ({ const Value t150557 = P14_68107; ({ const Value t150558[] = {Value((-34.0))}; invoke(t150557, NM(83), SITE(101528), t150558, uint32_t(1)); }); }); less(t150559, get(K_68101, NM(300), SITE(101529)), 1); }) || ({ Value t150562 = ({ const Value t150560 = P14_68107; ({ const Value t150561[] = {Value(34.0)}; invoke(t150560, NM(83), SITE(101530), t150561, uint32_t(1)); }); }); less(t150562, get(get(K_68101, NM(82), SITE(101531)), NM(7), SITE(101532)), 0); }))) {
return undefined;
}
for (Walk t150563(listed({Value((-21.0)), Value(2.0), Value(23.0)})); t150563.next();) { Value a2_68111 = t150563.now();
(void)({ Value t150565 = add(get(i_68102, NM(77), SITE(101533)), a2_68111); Value t150566 = add(z_68105, Value(2.5)); Value t150567 = add(Value(6.0), ({ const Value t150564[] = {Value(1.0)}; call(r_68104, undefined, t150564, uint32_t(1)); })); f2606(K_68101, TX(2037), t150565, t150566, t150567, Value(double(i32(num(add(get(i_68102, NM(106), SITE(101534)), a2_68111))) & i32(15.0))), mat5_68106, undefined, undefined); });
}
Value back5_68109 = Value(array()); Value front6_68110 = Value(array());
{ double e_68112 = 0.0;
for (; (e_68112 <= 12.0); (e_68112 = (e_68112 + 1.0))) {
(void)({ const Value t150569 = back5_68109; ({ const Value t150570[] = {listed({listed({Value(((-24.0) + (e_68112 * 4.0))), Value(0.0)}), listed({Value(((-24.0) + (e_68112 * 4.0))), Value(1.5)})})}; invoke(t150569, NM(2), SITE(101535), t150570, uint32_t(1)); }); });
} }
(void)({ const Value t150571 = back5_68109; ({ const Value t150572[] = {listed({listed({Value((-24.0)), Value(0.7)}), listed({Value(24.0), Value(0.7)})}), listed({listed({Value((-24.0)), Value(1.35)}), listed({Value(24.0), Value(1.35)})})}; invoke(t150571, NM(2), SITE(101536), t150572, uint32_t(2)); }); });
(void)({ const Value t150573 = P14_68107; ({ const Value t150574[] = {back5_68109, wood4_68108, Value(1.2)}; invoke(t150573, NM(246), SITE(101537), t150574, uint32_t(3)); }); });
(void)({ const Value t150575[] = {K_68101, ({ const Value t150576[] = {K_68101, get(i_68102, NM(106), SITE(101538)), Value((-1.0))}; call(G.day10_2141, undefined, t150576, uint32_t(3)); }), Value(function(w11126, "", 0, {K_68101, i_68102, z_68105, P14_68107, mat5_68106}, 2))}; call(G.show_2143, undefined, t150575, uint32_t(3)); });
(void)({ const Value t150577 = K_68101; ({ const Value t150578[] = {made(SHAPE(1750), {TX(1287), add(get(i_68102, NM(77), SITE(101539)), Value(28.0)), Value((-1.0)), Value(0.0), Value(5.0), TX(7973), Value(0.0), Value(1.0), Value(true), TX(7345)}), Value((num(z_68105) - 1.4)), Value(function(w11128, "", 1, {K_68101, z_68105}, 2))}; invoke(t150577, NM(1475), SITE(101540), t150578, uint32_t(3)); }); });
(void)({ front6_68110; undefined; });
return undefined;
}
// heads 73088
Value w11183(const Call& c) { (void)c;     Value l_68368 = c[0]; 
return ({ const Value t151060 = ({ const Value t151058 = l_68368; ({ const Value t151059[] = {Value(function(w11184, "", 1, {}, 2))}; invoke(t151058, NM(16), SITE(101760), t151059, uint32_t(1)); }); }); ({ const Value t151061[] = {TX(2)}; invoke(t151060, NM(17), SITE(101761), t151061, uint32_t(1)); }); });
}
// function 74168
Value w11221(const Call& c) { (void)c;     Value q2_68736 = c[0]; 
return Value((truthy(({ const Value t152172 = get(q2_68736, NM(1067), SITE(102518)); truthy(t152172) ? t152172 : get(q2_68736, NM(417), SITE(102519)); })) ? 1.0 : 0.0));
}
// angler 74823
Value w11272(const Call& c) { Globals& G = *now_; (void)c;     Value K_69215 = c[0]; Value q2_69216 = c[1]; Value T4_69217 = c[2]; 
double n3_69218 = (1.0 + double(i32((num(({ const Value t153604 = T4_69217; ({ const Value t153605[] = {Value(1.0)}; invoke(t153604, NM(126), SITE(103465), t153605, uint32_t(1)); }); })) * 2.0)) | i32(0.0))); Value z_69219 = ({ const Value t153606[] = {q2_69216, get(K_69215, NM(78), SITE(103466))}; call(G.bank4_2281, undefined, t153606, uint32_t(2)); }); bool wet7_69220 = less(({ const Value t153607 = get(K_69215, NM(78), SITE(103467)); ({ const Value t153608[] = {add(get(q2_69216, NM(77), SITE(103468)), Value(5.0)), add(z_69219, Value(30.0))}; invoke(t153607, NM(53), SITE(103469), t153608, uint32_t(2)); }); }), Value(3.0), 0); const Value t153610 = listOf(({ const Value t153609[] = {K_69215, get(q2_69216, NM(77), SITE(103470)), z_69219}; call(G.foot4_2280, undefined, t153609, uint32_t(3)); })); Value x_69221 = element(t153610, 0.0); Value y_69222 = element(t153610, 1.0); Value m3_69223 = element(t153610, 2.0); Value P14_69224 = ({ const Value t153611[] = {K_69215, x_69221, y_69222, m3_69223, get(T4_69217, NM(239), SITE(103471))}; call(G.pen5_2238, undefined, t153611, uint32_t(5)); });
if (!wet7_69220) {
return undefined;
}
{ double j_69225 = 0.0;
for (; (j_69225 < n3_69218); (j_69225 = (j_69225 + 1.0))) {
{
(void)({ const Value t153613[] = {K_69215, ({ Value t153614 = get(q2_69216, NM(77), SITE(103472)); add(t153614, Value((j_69225 * 5.0))); }), z_69219, ({ Value t153615 = get(q2_69216, NM(110), SITE(103473)); add(t153615, Value(j_69225)); }), made(SHAPE(4), {TX(866), Value(1.0)})}; call(G.farmer_2282, undefined, t153613, uint32_t(5)); });
double w_69226 = (0.08 * std::sin(({ double t153616 = (num(get(K_69215, NM(123), SITE(103474))) * 0.9); (t153616 + j_69225); })));
(void)({ const Value t153617 = P14_69224; ({ const Value t153618[] = {listed({listed({Value(((j_69225 * 5.0) + 0.4)), Value(0.9)}), listed({Value(((j_69225 * 5.0) + 2.0)), Value(2.1), Value(((j_69225 * 5.0) + 3.8)), Value((2.4 + w_69226))})}), null, get(T4_69217, NM(239), SITE(103475))}; invoke(t153617, NM(481), SITE(103476), t153618, uint32_t(3)); }); });
(void)({ const Value t153619 = P14_69224; ({ const Value t153620[] = {listed({listed({listed({Value(((j_69225 * 5.0) + 3.8)), Value((2.4 + w_69226))}), listed({Value(((j_69225 * 5.0) + 4.0)), Value(0.5)})})}), ({ const Value t153621 = K_69215; ({ const Value t153622[] = {get(K_69215, NM(48), SITE(103477)), Value(0.4)}; invoke(t153621, NM(233), SITE(103478), t153622, uint32_t(2)); }); }), Value(0.6)}; invoke(t153619, NM(246), SITE(103479), t153620, uint32_t(3)); }); });
}
} }
(void)({ const Value t153623 = P14_69224; ({ const Value t153624[] = {listed({listed({Value((-1.5)), Value(0.0)}), listed({Value((-1.6)), Value(0.4)}), listed({Value((-1.1)), Value(0.4)}), listed({Value((-1.2)), Value(0.0)})}), ({ const Value t153625 = T4_69217; ({ const Value t153626[] = {listed({Value(80.0), Value(126.0), Value(164.0)})}; invoke(t153625, NM(161), SITE(103480), t153626, uint32_t(1)); }); })}; invoke(t153623, NM(245), SITE(103481), t153624, uint32_t(2)); }); });
return undefined;
}
// bougain 75725
Value w11322(const Call& c) { Globals& G = *now_; (void)c;     Value K_69518 = c[0]; Value P14_69519 = c[1]; Value a2_69520 = c[2]; Value b_69521 = c[3]; Value w_69522 = c[4]; Value h4_69523 = c[5]; Value s2_69524 = c[6]; Value mat5_69525 = c[7]; 
(void)({ const Value t154338 = P14_69519; ({ const Value t154339[] = {({ const Value t154340[] = {s2_69524, a2_69520, b_69521, w_69522, h4_69523, Value(25.0), Value(0.22)}; call(G.blob2_2252, undefined, t154340, uint32_t(7)); }), ({ const Value t154341[] = {listed({Value(102.0), Value(120.0), Value(74.0)})}; call(mat5_69525, undefined, t154341, uint32_t(1)); }), Value(false)}; invoke(t154338, NM(245), SITE(103978), t154339, uint32_t(3)); }); });
(void)({ const Value t154342[] = {P14_69519, add(s2_69524, Value(5.0)), a2_69520, b_69521, Value((num(w_69522) * 0.8)), Value((num(h4_69523) * 0.8)), ({ const Value t154343[] = {listed({Value(196.0), Value(62.0), Value(120.0)})}; call(mat5_69525, undefined, t154343, uint32_t(1)); }), ({ const Value t154344[] = {listed({Value(170.0), Value(50.0), Value(106.0)})}; call(mat5_69525, undefined, t154344, uint32_t(1)); })}; call(G.bloom_2251, undefined, t154342, uint32_t(8)); });
return undefined;
}
// villagemosque 76681
Value w11381(const Call& c) { Globals& G = *now_; (void)c;     Value K_70008 = c[0]; Value i_70009 = c[1]; Value T4_70010 = c[2]; 
const Value t155886 = T4_70010; needObject(t155886); Value r_70011 = get(t155886, NM(126), SITE(104878)); Value P14_70012 = ({ const Value t155887[] = {K_70008, T4_70010, Value((less(({ const Value t155888[] = {Value(1.0)}; call(r_70011, undefined, t155888, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(1.0)}; call(G.P0_2309, undefined, t155887, uint32_t(4)); }); Value wall4_70013 = ({ const Value t155889 = T4_70010; ({ const Value t155890[] = {listed({Value(228.0), Value(226.0), Value(212.0)})}; invoke(t155889, NM(240), SITE(104879), t155890, uint32_t(1)); }); }); Value green4_70014 = ({ const Value t155891 = T4_70010; ({ const Value t155892[] = {listed({Value(78.0), Value(132.0), Value(106.0)})}; invoke(t155891, NM(240), SITE(104880), t155892, uint32_t(1)); }); }); Value gold_70015 = ({ const Value t155893 = T4_70010; ({ const Value t155894[] = {listed({Value(220.0), Value(176.0), Value(84.0)})}; invoke(t155893, NM(240), SITE(104881), t155894, uint32_t(1)); }); }); bool old3_70016 = less(({ const Value t155895[] = {Value(2.0)}; call(r_70011, undefined, t155895, uint32_t(1)); }), Value(0.5), 0); const Value t155896 = K_70008; needObject(t155896); Value L3_70017 = get(t155896, NM(171), SITE(104882));
(void)({ const Value t155897 = P14_70012; ({ const Value t155898[] = {Value((-11.0)), Value(0.0), Value(22.0), Value(0.6), ({ const Value t155899 = T4_70010; ({ const Value t155900[] = {listed({Value(186.0), Value(180.0), Value(164.0)})}; invoke(t155899, NM(240), SITE(104883), t155900, uint32_t(1)); }); })}; invoke(t155897, NM(82), SITE(104884), t155898, uint32_t(5)); }); });
(void)({ const Value t155901 = P14_70012; ({ const Value t155902[] = {Value((-9.0)), Value(0.6), Value(18.0), Value(4.2), wall4_70013}; invoke(t155901, NM(82), SITE(104885), t155902, uint32_t(5)); }); });
{ double e_70019 = 0.0;
for (; (e_70019 < 5.0); (e_70019 = (e_70019 + 1.0))) {
{
double a3_70020 = ((-7.0) + (e_70019 * 3.5));
(void)({ const Value t155904 = P14_70012; ({ const Value t155905[] = {listed({listed({Value((a3_70020 - 1.0)), Value(0.6)}), listed({Value((a3_70020 - 1.0)), Value(2.6)}), listed({Value((a3_70020 - 0.9)), Value(3.6), Value(a3_70020), Value(4.0)}), listed({Value((a3_70020 + 0.9)), Value(3.6), Value((a3_70020 + 1.0)), Value(2.6)}), listed({Value((a3_70020 + 1.0)), Value(0.6)})}), ((e_70019 == 2.0) ? ({ const Value t155906 = T4_70010; ({ const Value t155907[] = {listed({Value(96.0), Value(72.0), Value(54.0)})}; invoke(t155906, NM(240), SITE(104886), t155907, uint32_t(1)); }); }) : ({ const Value t155908[] = {K_70008, Value((0.1 + (0.1 * e_70019)))}; call(G.pane3_2237, undefined, t155908, uint32_t(2)); }))}; invoke(t155904, NM(481), SITE(104887), t155905, uint32_t(2)); }); });
}
} }
(void)({ const Value t155909 = P14_70012; ({ const Value t155910[] = {Value((-9.4)), Value(4.7), Value(18.8), Value(0.5), green4_70014}; invoke(t155909, NM(82), SITE(104888), t155910, uint32_t(5)); }); });
if (old3_70016) {
for (Walk t155911(listed({listed({Value(10.4), Value(5.0), Value(2.4)}), listed({Value(6.8), Value(7.6), Value(2.2)}), listed({Value(3.6), Value(10.0), Value(2.8)})})); t155911.next();) { const Value t155912 = listOf(t155911.now()); Value w_70021 = element(t155912, 0.0); Value y_70022 = element(t155912, 1.0); Value h4_70023 = element(t155912, 2.0);
{
(void)({ const Value t155913 = P14_70012; ({ const Value t155914[] = {listed({listed({Value((-num(w_70021))), y_70022}), listed({Value(((-num(w_70021)) * 0.4)), add(y_70022, h4_70023)}), listed({Value((num(w_70021) * 0.4)), add(y_70022, h4_70023)}), listed({w_70021, y_70022})}), green4_70014}; invoke(t155913, NM(245), SITE(104889), t155914, uint32_t(2)); }); });
}
}
} else {
{
(void)({ const Value t155915 = P14_70012; ({ const Value t155916[] = {Value((-4.0)), Value(5.2), Value(8.0), Value(1.4), wall4_70013}; invoke(t155915, NM(82), SITE(104890), t155916, uint32_t(5)); }); });
(void)({ const Value t155917 = P14_70012; ({ const Value t155918[] = {listed({listed({Value((-3.7)), Value(6.6)}), listed({Value((-4.4)), Value(9.4), Value((-1.2)), Value(10.6)}), listed({Value(0.0), Value(12.2)}), listed({Value(1.2), Value(10.6)}), listed({Value(4.4), Value(9.4), Value(3.7), Value(6.6)})}), gold_70015}; invoke(t155917, NM(481), SITE(104891), t155918, uint32_t(2)); }); });
}
}
(void)({ const Value t155919 = P14_70012; ({ const Value t155920[] = {listed({listed({listed({Value(0.0), Value((old3_70016 ? 12.8 : 12.2))}), listed({Value(0.0), Value((old3_70016 ? 14.0 : 13.4))})})}), gold_70015, Value(1.3)}; invoke(t155919, NM(246), SITE(104892), t155920, uint32_t(3)); }); });
double a2_70018 = 13.0;
(void)({ const Value t155921 = P14_70012; ({ const Value t155922[] = {Value((a2_70018 - 1.2)), Value(0.0), Value(2.4), Value(13.0), wall4_70013}; invoke(t155921, NM(82), SITE(104893), t155922, uint32_t(5)); }); });
(void)({ const Value t155923 = P14_70012; ({ const Value t155924[] = {Value((a2_70018 - 1.7)), Value(12.6), Value(3.4), Value(0.5), green4_70014}; invoke(t155923, NM(82), SITE(104894), t155924, uint32_t(5)); }); });
(void)({ const Value t155925 = P14_70012; ({ const Value t155926[] = {Value((a2_70018 - 0.9)), Value(13.1), Value(1.8), Value(2.6), wall4_70013}; invoke(t155925, NM(82), SITE(104895), t155926, uint32_t(5)); }); });
(void)({ const Value t155927 = P14_70012; ({ const Value t155928[] = {listed({listed({Value((a2_70018 - 1.1)), Value(15.6)}), listed({Value((a2_70018 - 1.2)), Value(17.2), Value(a2_70018), Value(18.4)}), listed({Value((a2_70018 + 1.2)), Value(17.2), Value((a2_70018 + 1.1)), Value(15.6)})}), (old3_70016 ? green4_70014 : gold_70015)}; invoke(t155927, NM(481), SITE(104896), t155928, uint32_t(2)); }); });
(void)({ const Value t155929[] = {K_70008, P14_70012, Value((-14.0)), Value(11.0), Value(3.0), ({ const Value t155930 = T4_70010; ({ const Value t155931[] = {listed({Value(92.0), Value(110.0), Value(68.0)})}; invoke(t155930, NM(240), SITE(104897), t155931, uint32_t(1)); }); })}; call(G.plant4_2283, undefined, t155929, uint32_t(6)); });
if (less(get(L3_70017, NM(203), SITE(104898)), Value(0.01), 1)) {
{
(void)({ const Value t155932[] = {K_70008, ({ const Value t155933 = P14_70012; ({ const Value t155934[] = {Value(0.0)}; invoke(t155933, NM(83), SITE(104899), t155934, uint32_t(1)); }); }), ({ const Value t155935 = P14_70012; ({ const Value t155936[] = {Value(5.0)}; invoke(t155935, NM(241), SITE(104900), t155936, uint32_t(1)); }); }), Value((14.0 * num(get(T4_70010, NM(235), SITE(104901))))), listed({Value(255.0), Value(226.0), Value(176.0)}), Value((0.3 * num(get(L3_70017, NM(203), SITE(104902)))))}; call(G.glow2_2239, undefined, t155932, uint32_t(6)); });
(void)({ const Value t155937[] = {K_70008, P14_70012, listed({listed({listed({Value((a2_70018 - 1.7)), Value(12.9)}), listed({Value((a2_70018 + 1.7)), Value(12.9)})})}), get(G.NEON3_2233, NM(71), SITE(104903)), Value(1.2)}; call(G.tube4_2240, undefined, t155937, uint32_t(5)); });
(void)({ const Value t155938[] = {K_70008, P14_70012, listed({listed({Value((-6.0)), Value(4.3)}), listed({Value(6.0), Value(4.3)})}), G.WARM13_2306, Value(1.0), Value(2.6)}; call(G.lampRow_2289, undefined, t155938, uint32_t(6)); });
}
}
return undefined;
}
// boma 77914
Value w11465(const Call& c) { Globals& G = *now_; (void)c;     Value K_70632 = c[0]; Value i_70633 = c[1]; Value T4_70634 = c[2]; 
const Value t157573 = T4_70634; needObject(t157573); Value r_70635 = get(t157573, NM(126), SITE(105893)); Value P14_70636 = ({ const Value t157574[] = {K_70632, T4_70634}; call(G.P02_2347, undefined, t157574, uint32_t(2)); }); Value mud_70637 = ({ const Value t157575 = T4_70634; ({ const Value t157576[] = {listed({Value(150.0), Value(124.0), Value(100.0)})}; invoke(t157575, NM(240), SITE(105894), t157576, uint32_t(1)); }); });
{ double e_70640 = 0.0;
for (; (e_70640 < 5.0); (e_70640 = (e_70640 + 1.0))) {
{
double a2_70641 = ({ double t157579 = ((-24.0) + (e_70640 * 11.0)); (t157579 + (2.0 * num(({ const Value t157578[] = {Value(e_70640)}; call(r_70635, undefined, t157578, uint32_t(1)); })))); });
(void)({ const Value t157580 = P14_70636; ({ const Value t157581[] = {listed({listed({Value(a2_70641), Value(0.0)}), listed({Value(a2_70641), Value(1.2), Value((a2_70641 + 0.8)), Value(1.5)}), listed({Value((a2_70641 + 3.0)), Value(1.9), Value((a2_70641 + 5.6)), Value(1.5)}), listed({Value((a2_70641 + 6.4)), Value(1.2), Value((a2_70641 + 6.4)), Value(0.0)})}), mud_70637}; invoke(t157580, NM(481), SITE(105895), t157581, uint32_t(2)); }); });
(void)({ const Value t157582 = P14_70636; ({ const Value t157583[] = {listed({listed({Value((a2_70641 + 2.4)), Value(0.0)}), listed({Value((a2_70641 + 2.4)), Value(1.1)}), listed({Value((a2_70641 + 3.2)), Value(1.1)}), listed({Value((a2_70641 + 3.2)), Value(0.0)})}), ({ const Value t157584[] = {K_70632, Value(0.6)}; call(G.shade6_2349, undefined, t157584, uint32_t(2)); })}; invoke(t157582, NM(245), SITE(105896), t157583, uint32_t(2)); }); });
if (less(get(T4_70634, NM(235), SITE(105897)), Value(3.0), 1)) {
(void)({ const Value t157585 = P14_70636; ({ const Value t157586[] = {listed({listed({listed({Value((a2_70641 + 0.4)), Value(0.7)}), listed({Value((a2_70641 + 6.0)), Value(0.8)})}), listed({listed({Value((a2_70641 + 1.0)), Value(1.2)}), listed({Value((a2_70641 + 5.6)), Value(1.2)})})}), ({ const Value t157587[] = {K_70632, Value(0.12)}; call(G.shade6_2349, undefined, t157587, uint32_t(2)); }), Value(0.7)}; invoke(t157585, NM(246), SITE(105898), t157586, uint32_t(3)); }); });
}
}
} }
Value d_70638 = ({ const Value t157588[] = {K_70632, get(i_70633, NM(106), SITE(105899))}; call(G.day10_2141, undefined, t157588, uint32_t(2)); }); Value l_70639 = Value(array());
{ double e_70642 = 0.0;
for (; (e_70642 < 5.0); (e_70642 = (e_70642 + 1.0))) {
(void)({ const Value t157590 = K_70632; ({ const Value t157591[] = {((e_70642 == 3.0) ? TX(696) : TX(1156)), Value(({ double t157592 = (num(get(i_70633, NM(77), SITE(105900))) - 14.0); (t157592 + (e_70642 * 6.4)); })), Value((num(get(i_70633, NM(108), SITE(105901))) - 1.0)), made(SHAPE(1790), {Value((truthy(double(i32(e_70642) & i32(1.0))) ? 1.0 : (-1.0))), Value((truthy(double(i32(e_70642) & i32(1.0))) ? 0.8 : 0.0)), ({ Value t157593 = get(K_70632, NM(123), SITE(105902)); add(t157593, Value(e_70642)); }), TX(7426), Value(double(i32(e_70642) & i32(3.0)))})}; invoke(t157590, NM(946), SITE(105903), t157591, uint32_t(4)); }); });
} }
{ double e_70643 = 0.0;
for (; (e_70643 < 40.0); (e_70643 = (e_70643 + 1.0))) {
{
double a2_70644 = ((-31.0) + (e_70643 * 1.6));
(void)({ const Value t157595 = l_70639; ({ const Value t157596[] = {listed({listed({Value(a2_70644), Value(0.0)}), listed({Value((a2_70644 + (1.3 * (num(({ const Value t157597[] = {get(i_70633, NM(106), SITE(105904)), Value(e_70643)}; call(G.hash_224, undefined, t157597, uint32_t(2)); })) - 0.3)))), Value((1.1 + (0.5 * num(({ const Value t157598[] = {Value(e_70643), get(i_70633, NM(106), SITE(105905))}; call(G.hash_224, undefined, t157598, uint32_t(2)); })))))})}), listed({listed({Value((a2_70644 + 0.6)), Value(0.0)}), listed({Value((a2_70644 - 0.5)), Value(0.9)})})}; invoke(t157595, NM(2), SITE(105906), t157596, uint32_t(2)); }); });
}
} }
(void)({ const Value t157599 = P14_70636; ({ const Value t157600[] = {l_70639, ({ const Value t157601 = T4_70634; ({ const Value t157602[] = {listed({Value(122.0), Value(98.0), Value(76.0)})}; invoke(t157601, NM(240), SITE(105907), t157602, uint32_t(1)); }); }), Value(Jmax(1.0, (0.1 * num(get(T4_70634, NM(235), SITE(105908))))))}; invoke(t157599, NM(246), SITE(105909), t157600, uint32_t(3)); }); });
(void)({ const Value t157603[] = {K_70632, d_70638, Value(function(w11466, "", 0, {K_70632, i_70633}, 2))}; call(G.show_2143, undefined, t157603, uint32_t(3)); });
if (less(get(get(K_70632, NM(171), SITE(105910)), NM(203), SITE(105911)), Value(0.01), 1)) {
(void)({ const Value t157604[] = {K_70632, Value((1.0 - num(d_70638))), Value(function(w11467, "", 0, {K_70632, P14_70636}, 2))}; call(G.show_2143, undefined, t157604, uint32_t(3)); });
}
return undefined;
}
// function 78070
Value w11480(const Call& c) { (void)c;     Value __70760 = c[0]; Value e_70761 = c[1]; 
return listed({Value(((-20.5) + (num(e_70761) * 6.6))), Value(2.2)});
}
// snowline 79820
Value w11603(const Call& c) { Globals& G = *now_; (void)c;     Value d_71325 = c[0]; 
return Value(((less(d_71325, Value(150.0), 1) && less(d_71325, Value(262.0), 0)) ? (3050.0 - (500.0 * num(({ const Value t159337[] = {Value(std::fabs((num(d_71325) - 206.0))), Value(56.0), Value(20.0)}; call(G.ease_223, undefined, t159337, uint32_t(3)); })))) : 9000.0));
}
// guardtower 82761
Value w11841(const Call& c) { Globals& G = *now_; (void)c;     Value K_72506 = c[0]; Value q2_72507 = c[1]; Value T4_72508 = c[2]; 
const Value t162651 = T4_72508; needObject(t162651); Value r_72509 = get(t162651, NM(126), SITE(108821)); Value m3_72510 = get(t162651, NM(235), SITE(108822)); Value P14_72511 = ({ const Value t162652[] = {K_72506, T4_72508}; call(G.small6_2477, undefined, t162652, uint32_t(2)); }); Value f3_72512 = get(T4_72508, NM(161), SITE(108823)); Value a2_72513 = ({ Value t162654 = G.SHADE_2472; element(t162654, double(i32((num(({ const Value t162653[] = {Value(1.0)}; call(r_72509, undefined, t162653, uint32_t(1)); })) * 6.0)) | i32(0.0))); }); Value b_72514 = ({ Value t162656 = G.PASTEL_2469; element(t162656, double(i32((num(({ const Value t162655[] = {Value(2.0)}; call(r_72509, undefined, t162655, uint32_t(1)); })) * 8.0)) | i32(0.0))); }); bool day_2_72515 = (less(get(get(K_72506, NM(171), SITE(108824)), NM(203), SITE(108825)), Value(0.4), 0) && less(get(get(K_72506, NM(120), SITE(108826)), NM(103), SITE(108827)), Value(0.4), 0));
(void)({ const Value t162657 = T4_72508; ({ const Value t162658[] = {get(T4_72508, NM(7), SITE(108828)), get(T4_72508, NM(8), SITE(108829)), Value(2.4)}; invoke(t162657, NM(315), SITE(108830), t162658, uint32_t(3)); }); });
(void)({ const Value t162659 = P14_72511; ({ const Value t162660[] = {listed({listed({listed({Value((-1.5)), Value(0.0)}), listed({Value((-1.3)), Value(1.7)})}), listed({listed({Value(1.5), Value(0.0)}), listed({Value(1.3), Value(1.7)})}), listed({listed({Value((-1.5)), Value(0.1)}), listed({Value(1.3), Value(1.6)})}), listed({listed({Value(1.5), Value(0.1)}), listed({Value((-1.3)), Value(1.6)})}), listed({listed({Value(1.6), Value(1.7)}), listed({Value(3.4), Value(0.0)})}), listed({listed({Value(2.0), Value(1.7)}), listed({Value(3.8), Value(0.0)})})}), ({ const Value t162661[] = {listed({Value(226.0), Value(220.0), Value(204.0)})}; call(f3_72512, undefined, t162661, uint32_t(1)); }), Value(Jmax(1.1, (0.13 * num(m3_72510))))}; invoke(t162659, NM(246), SITE(108831), t162660, uint32_t(3)); }); });
(void)({ const Value t162662 = P14_72511; ({ const Value t162663[] = {Value((-2.0)), Value(1.6), Value(4.1), Value(0.2), ({ const Value t162664[] = {listed({Value(238.0), Value(232.0), Value(216.0)})}; call(f3_72512, undefined, t162664, uint32_t(1)); })}; invoke(t162662, NM(82), SITE(108832), t162663, uint32_t(5)); }); });
(void)({ const Value t162665 = P14_72511; ({ const Value t162666[] = {Value((-1.3)), Value(1.8), Value(2.6), Value(2.1), ({ const Value t162667[] = {b_72514}; call(f3_72512, undefined, t162667, uint32_t(1)); })}; invoke(t162665, NM(82), SITE(108833), t162666, uint32_t(5)); }); });
{ double e_72516 = 0.0;
for (; (e_72516 < 3.0); (e_72516 = (e_72516 + 1.0))) {
(void)({ const Value t162669 = P14_72511; ({ const Value t162670[] = {Value(((-1.3) + (e_72516 * 0.96))), Value(1.8), Value(0.42), Value(2.1), ({ const Value t162671[] = {a2_72513}; call(f3_72512, undefined, t162671, uint32_t(1)); }), Value(false)}; invoke(t162669, NM(82), SITE(108834), t162670, uint32_t(6)); }); });
} }
(void)({ const Value t162672 = P14_72511; ({ const Value t162673[] = {Value((-0.8)), Value(2.6), Value(1.6), Value(0.85), ({ const Value t162674 = K_72506; ({ const Value t162675[] = {({ const Value t162676 = K_72506; ({ const Value t162677[] = {({ const Value t162678 = get(K_72506, NM(171), SITE(108835)); ({ const Value t162679[] = {listed({Value(64.0), Value(84.0), Value(92.0)})}; invoke(t162678, NM(267), SITE(108836), t162679, uint32_t(1)); }); }), get(get(K_72506, NM(171), SITE(108837)), NM(78), SITE(108838)), Value(0.3)}; invoke(t162676, NM(234), SITE(108839), t162677, uint32_t(3)); }); })}; invoke(t162674, NM(233), SITE(108840), t162675, uint32_t(1)); }); }), Value(true)}; invoke(t162672, NM(82), SITE(108841), t162673, uint32_t(6)); }); });
if (less(({ const Value t162680[] = {Value(3.0)}; call(r_72509, undefined, t162680, uint32_t(1)); }), Value(0.5), 0)) { (void)({ const Value t162681 = P14_72511; ({ const Value t162682[] = {listed({listed({Value((-1.9)), Value(3.7)}), listed({Value((-1.7)), Value(4.3)}), listed({Value(2.0), Value(4.6)}), listed({Value(2.2), Value(4.0)})}), ({ const Value t162683[] = {a2_72513}; call(f3_72512, undefined, t162683, uint32_t(1)); })}; invoke(t162681, NM(245), SITE(108842), t162682, uint32_t(2)); }); });
 } else { (void)({ const Value t162684 = P14_72511; ({ const Value t162685[] = {listed({listed({Value((-1.9)), Value(3.8)}), listed({Value(0.0), Value(4.9)}), listed({Value(1.9), Value(3.8)})}), ({ const Value t162686[] = {a2_72513}; call(f3_72512, undefined, t162686, uint32_t(1)); })}; invoke(t162684, NM(245), SITE(108843), t162685, uint32_t(2)); }); });
 }
(void)({ const Value t162687 = P14_72511; ({ const Value t162688[] = {listed({listed({listed({Value((-2.0)), Value(2.6)}), listed({Value((-1.3)), Value(2.6)})}), listed({listed({Value(1.3), Value(2.6)}), listed({Value(2.1), Value(2.6)})}), listed({listed({Value(2.1), Value(1.8)}), listed({Value(2.1), Value(2.6)})}), listed({listed({Value(1.6), Value(4.3)}), listed({Value(1.6), Value(6.0)})})}), get(T4_72508, NM(239), SITE(108844))}; invoke(t162687, NM(246), SITE(108845), t162688, uint32_t(2)); }); });
(void)({ const Value t162689 = P14_72511; ({ const Value t162690[] = {listed({listed({Value(1.6), Value(6.0)}), listed({Value((2.6 + (0.1 * std::sin((num(get(K_72506, NM(123), SITE(108846))) * 5.0))))), Value(5.75)}), listed({Value(1.6), Value(5.4)})}), ({ const Value t162691[] = {(less(({ const Value t162692[] = {Value(4.0)}; call(r_72509, undefined, t162692, uint32_t(1)); }), Value(0.7), 0) ? listed({Value(117.0), Value(144.0), Value(95.0)}) : listed({Value(220.0), Value(186.0), Value(80.0)}))}; call(f3_72512, undefined, t162691, uint32_t(1)); }), Value(false)}; invoke(t162689, NM(245), SITE(108847), t162690, uint32_t(3)); }); });
if (day_2_72515) {
{
const Value t162697 = listOf(listed({({ const Value t162693 = P14_72511; ({ const Value t162694[] = {Value(1.7)}; invoke(t162693, NM(83), SITE(108848), t162694, uint32_t(1)); }); }), ({ const Value t162695 = P14_72511; ({ const Value t162696[] = {Value(1.8)}; invoke(t162695, NM(241), SITE(108849), t162696, uint32_t(1)); }); })})); Value x_72517 = element(t162697, 0.0); Value y_72518 = element(t162697, 1.0);
(void)({ x_72517; undefined; });
(void)({ y_72518; undefined; });
(void)({ const Value t162698 = P14_72511; ({ const Value t162699[] = {Value(1.5), Value(1.8), Value(0.3), Value(0.7), ({ const Value t162700[] = {listed({Value(200.0), Value(60.0), Value(52.0)})}; call(f3_72512, undefined, t162700, uint32_t(1)); }), Value(false)}; invoke(t162698, NM(82), SITE(108850), t162699, uint32_t(6)); }); });
(void)({ const Value t162701 = P14_72511; ({ const Value t162702[] = {Value(1.65), Value(2.66), Value(0.15), ({ const Value t162703[] = {listed({Value(186.0), Value(140.0), Value(108.0)})}; call(f3_72512, undefined, t162703, uint32_t(1)); }), Value(false)}; invoke(t162701, NM(231), SITE(108851), t162702, uint32_t(5)); }); });
}
}
(void)({ const Value t162704 = P14_72511; ({ const Value t162705[] = {listed({listed({Value((-2.6)), Value(0.0)}), listed({Value((-2.5)), Value(1.9)}), listed({Value((-2.2)), Value(2.1)}), listed({Value((-1.95)), Value(1.9)}), listed({Value((-2.0)), Value(0.0)})}), ({ const Value t162706[] = {listed({Value(232.0), Value(204.0), Value(96.0)})}; call(f3_72512, undefined, t162706, uint32_t(1)); })}; invoke(t162704, NM(245), SITE(108852), t162705, uint32_t(2)); }); });
return undefined;
}
// cathedral 84717
Value w11985(const Call& c) { Globals& G = *now_; (void)c;     Value K_73433 = c[0]; Value i_73434 = c[1]; Value T4_73435 = c[2]; 
Value P14_73436 = ({ const Value t165252[] = {K_73433, i_73434, T4_73435}; call(G.PT3_2541, undefined, t165252, uint32_t(3)); }); Value mat5_73437 = ({ const Value t165253[] = {K_73433}; call(G.near6_2235, undefined, t165253, uint32_t(1)); }); Value wall4_73438 = ({ const Value t165254[] = {listed({Value(238.0), Value(232.0), Value(216.0)})}; call(mat5_73437, undefined, t165254, uint32_t(1)); }); Value dk_73439 = ({ const Value t165255[] = {listed({Value(84.0), Value(76.0), Value(68.0)})}; call(mat5_73437, undefined, t165255, uint32_t(1)); }); Value tile_73440 = ({ const Value t165256[] = {listed({Value(182.0), Value(96.0), Value(68.0)})}; call(mat5_73437, undefined, t165256, uint32_t(1)); });
(void)({ const Value t165257 = P14_73436; ({ const Value t165258[] = {Value((-9.0)), Value(0.0), Value(18.0), Value(9.6), wall4_73438}; invoke(t165257, NM(82), SITE(110432), t165258, uint32_t(5)); }); });
(void)({ const Value t165259 = P14_73436; ({ const Value t165260[] = {listed({listed({Value((-9.0)), Value(9.6)}), listed({Value((-7.4)), Value(11.0)}), listed({Value((-6.0)), Value(11.0)}), listed({Value((-5.4)), Value(13.6)}), listed({Value((-3.4)), Value(13.8)}), listed({Value((-2.6)), Value(16.2)}), listed({Value(2.6), Value(16.2)}), listed({Value(3.4), Value(13.8)}), listed({Value(5.4), Value(13.6)}), listed({Value(6.0), Value(11.0)}), listed({Value(7.4), Value(11.0)}), listed({Value(9.0), Value(9.6)})}), wall4_73438}; invoke(t165259, NM(245), SITE(110433), t165260, uint32_t(2)); }); });
for (Walk t165261(listed({listed({Value((-3.6)), Value(10.6), Value(0.75)}), listed({Value(0.0), Value(10.6), Value(0.75)}), listed({Value(3.6), Value(10.6), Value(0.75)}), listed({Value(0.0), Value(13.2), Value(0.8)})})); t165261.next();) { const Value t165262 = listOf(t165261.now()); Value x_73441 = element(t165262, 0.0); Value y_73442 = element(t165262, 1.0); Value r_73443 = element(t165262, 2.0);
{
(void)({ const Value t165263 = P14_73436; ({ const Value t165264[] = {listed({listed({Value((num(x_73441) - num(r_73443))), y_73442}), listed({Value((num(x_73441) - num(r_73443))), add(y_73442, Value(1.2))}), listed({x_73441, add(y_73442, Value(2.3)), add(x_73441, r_73443), add(y_73442, Value(1.2))}), listed({add(x_73441, r_73443), y_73442})}), dk_73439}; invoke(t165263, NM(481), SITE(110434), t165264, uint32_t(2)); }); });
(void)({ const Value t165265 = P14_73436; ({ const Value t165266[] = {listed({listed({Value((num(x_73441) - 0.45)), add(y_73442, Value(0.3))}), listed({Value((num(x_73441) - 0.3)), add(y_73442, Value(1.2)), x_73441, add(y_73442, Value(1.3))}), listed({add(x_73441, Value(0.3)), add(y_73442, Value(1.2)), add(x_73441, Value(0.45)), add(y_73442, Value(0.3))})}), ({ const Value t165267[] = {listed({Value(176.0), Value(142.0), Value(84.0)})}; call(mat5_73437, undefined, t165267, uint32_t(1)); })}; invoke(t165265, NM(481), SITE(110435), t165266, uint32_t(2)); }); });
}
}
(void)({ const Value t165268 = P14_73436; ({ const Value t165269[] = {listed({listed({listed({Value(0.0), Value(16.2)}), listed({Value(0.0), Value(18.4)})}), listed({listed({Value((-0.7)), Value(17.6)}), listed({Value(0.7), Value(17.6)})})}), ({ const Value t165270[] = {listed({Value(112.0), Value(88.0), Value(66.0)})}; call(mat5_73437, undefined, t165270, uint32_t(1)); }), Value(1.6)}; invoke(t165268, NM(246), SITE(110436), t165269, uint32_t(3)); }); });
(void)({ const Value t165271 = P14_73436; ({ const Value t165272[] = {Value((-3.0)), Value(0.0), Value(6.0), Value(6.4), ({ const Value t165273[] = {listed({Value(222.0), Value(208.0), Value(180.0)})}; call(mat5_73437, undefined, t165273, uint32_t(1)); })}; invoke(t165271, NM(82), SITE(110437), t165272, uint32_t(5)); }); });
(void)({ const Value t165274 = P14_73436; ({ const Value t165275[] = {listed({listed({Value((-1.5)), Value(0.0)}), listed({Value((-1.5)), Value(3.6)}), listed({Value(0.0), Value(5.4), Value(1.5), Value(3.6)}), listed({Value(1.5), Value(0.0)})}), ({ const Value t165276[] = {listed({Value(104.0), Value(66.0), Value(50.0)})}; call(mat5_73437, undefined, t165276, uint32_t(1)); })}; invoke(t165274, NM(481), SITE(110438), t165275, uint32_t(2)); }); });
(void)({ const Value t165277 = P14_73436; ({ const Value t165278[] = {Value(0.0), Value(7.8), Value(0.8), ({ const Value t165279[] = {K_73433, Value(0.4), listed({Value(226.0), Value(170.0), Value(120.0)})}; call(G.pane3_2237, undefined, t165279, uint32_t(3)); })}; invoke(t165277, NM(231), SITE(110439), t165278, uint32_t(4)); }); });
(void)({ const Value t165280 = P14_73436; ({ const Value t165281[] = {Value(9.0), Value(0.0), Value(13.0), Value(7.4), wall4_73438}; invoke(t165280, NM(82), SITE(110440), t165281, uint32_t(5)); }); });
(void)({ const Value t165282 = P14_73436; ({ const Value t165283[] = {listed({listed({Value(8.6), Value(7.2)}), listed({Value(10.0), Value(9.6)}), listed({Value(21.0), Value(9.6)}), listed({Value(22.6), Value(7.2)})}), tile_73440}; invoke(t165282, NM(245), SITE(110441), t165283, uint32_t(2)); }); });
for (Walk t165284(listed({Value(11.4), Value(15.0), Value(18.6)})); t165284.next();) { Value x_73444 = t165284.now();
(void)({ const Value t165285 = P14_73436; ({ const Value t165286[] = {listed({listed({Value((num(x_73444) - 0.8)), Value(2.0)}), listed({Value((num(x_73444) - 0.8)), Value(4.6)}), listed({x_73444, Value(6.0), add(x_73444, Value(0.8)), Value(4.6)}), listed({add(x_73444, Value(0.8)), Value(2.0)})}), ({ const Value t165287[] = {K_73433, Value((num(x_73444) * 0.05)), listed({Value(226.0), Value(170.0), Value(120.0)})}; call(G.pane3_2237, undefined, t165287, uint32_t(3)); })}; invoke(t165285, NM(481), SITE(110442), t165286, uint32_t(2)); }); });
}
(void)({ const Value t165288[] = {K_73433, P14_73436, listed({listed({Value((-3.8)), Value(4.0)}), listed({Value(3.8), Value(4.0)})}), G.WARM16_2533, Value(1.0), Value(3.0)}; call(G.lampRow_2289, undefined, t165288, uint32_t(6)); });
if (less(get(get(K_73433, NM(171), SITE(110443)), NM(203), SITE(110444)), Value(0.01), 1)) {
(void)({ const Value t165289[] = {K_73433, ({ const Value t165290 = P14_73436; ({ const Value t165291[] = {Value(0.0)}; invoke(t165290, NM(83), SITE(110445), t165291, uint32_t(1)); }); }), ({ const Value t165292 = P14_73436; ({ const Value t165293[] = {Value(8.0)}; invoke(t165292, NM(241), SITE(110446), t165293, uint32_t(1)); }); }), Value((13.0 * num(get(P14_73436, NM(235), SITE(110447))))), listed({Value(255.0), Value(206.0), Value(140.0)}), Value((0.26 * num(get(get(K_73433, NM(171), SITE(110448)), NM(203), SITE(110449)))))}; call(G.glow2_2239, undefined, t165289, uint32_t(6)); });
}
(void)({ Value t165295 = get(i_73434, NM(106), SITE(110450)); f2910(K_73433, P14_73436, Value((-13.0)), Value(9.0), t165295, ({ const Value t165294[] = {G.LEAF2_2536}; call(mat5_73437, undefined, t165294, uint32_t(1)); }), TX(2059)); });
return undefined;
}
// brickfort 84787
Value w11992(const Call& c) { Globals& G = *now_; (void)c;     Value K_73477 = c[0]; Value i_73478 = c[1]; Value T4_73479 = c[2]; 
Value P14_73480 = ({ const Value t165399[] = {K_73477, T4_73479}; call(G.P04_2540, undefined, t165399, uint32_t(2)); }); const Value t165400 = T4_73479; needObject(t165400); Value mat5_73481 = get(t165400, NM(240), SITE(110499)); Value br_73482 = ({ const Value t165401[] = {listed({Value(168.0), Value(96.0), Value(76.0)})}; call(mat5_73481, undefined, t165401, uint32_t(1)); }); Value dk_73483 = ({ const Value t165402[] = {listed({Value(92.0), Value(62.0), Value(54.0)})}; call(mat5_73481, undefined, t165402, uint32_t(1)); }); Value g_73484 = ({ const Value t165403[] = {listed({Value(135.0), Value(145.0), Value(98.0)})}; call(mat5_73481, undefined, t165403, uint32_t(1)); });
(void)({ const Value t165404 = P14_73480; ({ const Value t165405[] = {listed({listed({Value((-52.0)), Value(0.0)}), listed({Value((-46.0)), Value(7.0)}), listed({Value(46.0), Value(7.0)}), listed({Value(52.0), Value(0.0)})}), br_73482}; invoke(t165404, NM(245), SITE(110500), t165405, uint32_t(2)); }); });
(void)({ const Value t165406 = P14_73480; ({ const Value t165407[] = {listed({listed({Value((-46.0)), Value(7.0)}), listed({Value((-40.0)), Value(9.6)}), listed({Value(40.0), Value(9.6)}), listed({Value(46.0), Value(7.0)})}), g_73484}; invoke(t165406, NM(245), SITE(110501), t165407, uint32_t(2)); }); });
{ double e_73486 = 0.0;
for (; (e_73486 < 13.0); (e_73486 = (e_73486 + 1.0))) {
{
double x_73487 = ((-39.0) + (e_73486 * 6.5));
if ((e_73486 == 6.0)) {
continue;
}
(void)({ const Value t165409 = P14_73480; ({ const Value t165410[] = {listed({listed({Value((x_73487 - 1.9)), Value(0.4)}), listed({Value((x_73487 - 1.9)), Value(3.0)}), listed({Value(x_73487), Value(5.4), Value((x_73487 + 1.9)), Value(3.0)}), listed({Value((x_73487 + 1.9)), Value(0.4)})}), dk_73483}; invoke(t165409, NM(481), SITE(110502), t165410, uint32_t(2)); }); });
}
} }
(void)({ const Value t165411 = P14_73480; ({ const Value t165412[] = {Value((-4.0)), Value(0.0), Value(8.0), Value(8.6), ({ const Value t165413[] = {listed({Value(206.0), Value(198.0), Value(180.0)})}; call(mat5_73481, undefined, t165413, uint32_t(1)); })}; invoke(t165411, NM(82), SITE(110503), t165412, uint32_t(5)); }); });
(void)({ const Value t165414 = P14_73480; ({ const Value t165415[] = {listed({listed({Value((-2.0)), Value(0.0)}), listed({Value((-2.0)), Value(3.6)}), listed({Value(0.0), Value(5.8), Value(2.0), Value(3.6)}), listed({Value(2.0), Value(0.0)})}), dk_73483}; invoke(t165414, NM(481), SITE(110504), t165415, uint32_t(2)); }); });
(void)({ const Value t165416 = P14_73480; ({ const Value t165417[] = {Value((-46.0)), Value(6.7), Value(92.0), Value(0.5), ({ const Value t165418[] = {listed({Value(206.0), Value(198.0), Value(180.0)})}; call(mat5_73481, undefined, t165418, uint32_t(1)); }), Value(false)}; invoke(t165416, NM(82), SITE(110505), t165417, uint32_t(6)); }); });
(void)({ const Value t165419 = P14_73480; ({ const Value t165420[] = {listed({listed({listed({Value(22.0), Value(10.2)}), listed({Value(25.4), Value(10.7)})})}), ({ const Value t165421[] = {listed({Value(62.0), Value(66.0), Value(66.0)})}; call(mat5_73481, undefined, t165421, uint32_t(1)); }), Value(Jmax(1.6, (0.7 * num(get(P14_73480, NM(235), SITE(110506))))))}; invoke(t165419, NM(246), SITE(110507), t165420, uint32_t(3)); }); });
(void)({ const Value t165422 = P14_73480; ({ const Value t165423[] = {Value(21.0), Value(9.4), Value(2.6), Value(0.7), ({ const Value t165424[] = {listed({Value(112.0), Value(84.0), Value(64.0)})}; call(mat5_73481, undefined, t165424, uint32_t(1)); })}; invoke(t165422, NM(82), SITE(110508), t165423, uint32_t(5)); }); });
(void)({ const Value t165425 = P14_73480; ({ const Value t165426[] = {listed({listed({listed({Value((-26.0)), Value(10.2)}), listed({Value((-22.6)), Value(10.7)})})}), ({ const Value t165427[] = {listed({Value(62.0), Value(66.0), Value(66.0)})}; call(mat5_73481, undefined, t165427, uint32_t(1)); }), Value(Jmax(1.6, (0.7 * num(get(P14_73480, NM(235), SITE(110509))))))}; invoke(t165425, NM(246), SITE(110510), t165426, uint32_t(3)); }); });
(void)({ const Value t165428 = P14_73480; ({ const Value t165429[] = {Value((-27.0)), Value(9.4), Value(2.6), Value(0.7), ({ const Value t165430[] = {listed({Value(112.0), Value(84.0), Value(64.0)})}; call(mat5_73481, undefined, t165430, uint32_t(1)); })}; invoke(t165428, NM(82), SITE(110511), t165429, uint32_t(5)); }); });
(void)({ const Value t165431 = P14_73480; ({ const Value t165432[] = {listed({listed({listed({Value(0.0), Value(8.6)}), listed({Value(0.0), Value(19.0)})})}), ({ const Value t165433[] = {listed({Value(222.0), Value(216.0), Value(200.0)})}; call(mat5_73481, undefined, t165433, uint32_t(1)); }), Value(1.4)}; invoke(t165431, NM(246), SITE(110512), t165432, uint32_t(3)); }); });
double s2_73485 = (0.3 * std::sin((num(get(K_73477, NM(123), SITE(110513))) * 2.0)));
{ double e_73488 = 0.0;
for (; (e_73488 < 5.0); (e_73488 = (e_73488 + 1.0))) {
(void)({ const Value t165435 = P14_73480; ({ const Value t165436[] = {listed({listed({Value(0.0), Value((18.8 - (e_73488 * 0.7)))}), listed({Value(3.0), Value(((18.8 - (e_73488 * 0.7)) + s2_73485))}), listed({Value(5.6), Value(((18.8 - (e_73488 * 0.7)) - (s2_73485 * 0.4)))}), listed({Value(5.6), Value(((18.1 - (e_73488 * 0.7)) - (s2_73485 * 0.4)))}), listed({Value(3.0), Value(((18.1 - (e_73488 * 0.7)) + s2_73485))}), listed({Value(0.0), Value((18.1 - (e_73488 * 0.7)))})}), ({ const Value t165437[] = {(truthy(double(i32(e_73488) & i32(1.0))) ? listed({Value(240.0), Value(236.0), Value(226.0)}) : listed({Value(190.0), Value(62.0), Value(56.0)}))}; call(mat5_73481, undefined, t165437, uint32_t(1)); }), Value(false)}; invoke(t165435, NM(245), SITE(110514), t165436, uint32_t(3)); }); });
} }
(void)({ const Value t165438 = P14_73480; ({ const Value t165439[] = {Value(0.0), Value(17.0), Value(2.4), Value(1.8), ({ const Value t165440[] = {listed({Value(54.0), Value(76.0), Value(116.0)})}; call(mat5_73481, undefined, t165440, uint32_t(1)); }), Value(false)}; invoke(t165438, NM(82), SITE(110515), t165439, uint32_t(6)); }); });
return undefined;
}
// barnrow 84832
Value w11994(const Call& c) { Globals& G = *now_; (void)c;     Value K_73505 = c[0]; Value i_73506 = c[1]; Value T4_73507 = c[2]; 
Value P14_73508 = ({ const Value t165501[] = {K_73505, T4_73507}; call(G.P04_2540, undefined, t165501, uint32_t(2)); }); const Value t165502 = T4_73507; needObject(t165502); Value mat5_73509 = get(t165502, NM(240), SITE(110544)); Value r_73510 = get(t165502, NM(126), SITE(110545)); double k_73511 = Jmod(num(get(i_73506, NM(106), SITE(110546))), 3.0); Value wall4_73512 = ({ const Value t165503[] = {element(listed({listed({Value(240.0), Value(238.0), Value(230.0)}), listed({Value(226.0), Value(214.0), Value(186.0)}), listed({Value(146.0), Value(152.0), Value(146.0)})}), k_73511)}; call(mat5_73509, undefined, t165503, uint32_t(1)); }); Value roof4_73513 = ({ const Value t165504[] = {element(listed({listed({Value(88.0), Value(112.0), Value(98.0)}), listed({Value(150.0), Value(74.0), Value(62.0)}), listed({Value(92.0), Value(96.0), Value(104.0)})}), k_73511)}; call(mat5_73509, undefined, t165504, uint32_t(1)); }); Value trim_73514 = ({ const Value t165505[] = {element(listed({listed({Value(88.0), Value(112.0), Value(98.0)}), listed({Value(150.0), Value(74.0), Value(62.0)}), listed({Value(240.0), Value(238.0), Value(230.0)})}), k_73511)}; call(mat5_73509, undefined, t165505, uint32_t(1)); });
(void)({ const Value t165506 = P14_73508; ({ const Value t165507[] = {Value((-32.0)), Value(0.0), Value(64.0), Value(4.0), wall4_73512}; invoke(t165506, NM(82), SITE(110547), t165507, uint32_t(5)); }); });
(void)({ const Value t165508 = P14_73508; ({ const Value t165509[] = {listed({listed({Value((-33.4)), Value(3.8)}), listed({Value((-28.0)), Value(7.8)}), listed({Value(28.0), Value(7.8)}), listed({Value(33.4), Value(3.8)})}), roof4_73513}; invoke(t165508, NM(245), SITE(110548), t165509, uint32_t(2)); }); });
for (Walk t165510(listed({Value((-18.0)), Value(0.0), Value(18.0)})); t165510.next();) { Value x_73516 = t165510.now();
{
(void)({ const Value t165511 = P14_73508; ({ const Value t165512[] = {Value((num(x_73516) - 1.6)), Value(7.6), Value(3.2), Value(1.9), wall4_73512}; invoke(t165511, NM(82), SITE(110549), t165512, uint32_t(5)); }); });
(void)({ const Value t165513 = P14_73508; ({ const Value t165514[] = {listed({listed({listed({Value((num(x_73516) - 1.1)), Value(8.0)}), listed({add(x_73516, Value(1.1)), Value(8.0)})}), listed({listed({Value((num(x_73516) - 1.1)), Value(8.6)}), listed({add(x_73516, Value(1.1)), Value(8.6)})})}), trim_73514, Value(1.0)}; invoke(t165513, NM(246), SITE(110550), t165514, uint32_t(3)); }); });
(void)({ const Value t165515 = P14_73508; ({ const Value t165516[] = {listed({listed({Value((num(x_73516) - 2.1)), Value(9.4)}), listed({x_73516, Value(11.3)}), listed({add(x_73516, Value(2.1)), Value(9.4)})}), roof4_73513}; invoke(t165515, NM(245), SITE(110551), t165516, uint32_t(2)); }); });
}
}
(void)({ const Value t165517 = P14_73508; ({ const Value t165518[] = {listed({listed({listed({Value(0.0), Value(11.3)}), listed({Value(0.0), Value(12.8)})}), listed({listed({Value((-0.8)), Value(12.4)}), listed({Value(0.9), Value(12.4)})})}), ({ const Value t165519[] = {listed({Value(92.0), Value(92.0), Value(88.0)})}; call(mat5_73509, undefined, t165519, uint32_t(1)); }), Value(1.2)}; invoke(t165517, NM(246), SITE(110552), t165518, uint32_t(3)); }); });
(void)({ const Value t165520 = P14_73508; ({ const Value t165521[] = {Value((-3.0)), Value(0.0), Value(6.0), Value(3.6), ({ const Value t165522 = K_73505; ({ const Value t165523[] = {({ const Value t165524 = K_73505; ({ const Value t165525[] = {({ const Value t165526 = get(K_73505, NM(171), SITE(110553)); ({ const Value t165527[] = {listed({Value(74.0), Value(64.0), Value(56.0)})}; invoke(t165526, NM(267), SITE(110554), t165527, uint32_t(1)); }); }), G.WARM16_2533, Value((0.5 * num(get(get(K_73505, NM(171), SITE(110555)), NM(203), SITE(110556)))))}; invoke(t165524, NM(234), SITE(110557), t165525, uint32_t(3)); }); })}; invoke(t165522, NM(233), SITE(110558), t165523, uint32_t(1)); }); })}; invoke(t165520, NM(82), SITE(110559), t165521, uint32_t(5)); }); });
{ double e_73517 = 0.0;
for (; (e_73517 < 14.0); (e_73517 = (e_73517 + 1.0))) {
{
double x_73518 = ({ double t165529 = ((-30.6) + (e_73517 * 4.5)); (t165529 + ((e_73517 > 6.0) ? 1.4 : 0.0)); });
if ((std::fabs((x_73518 + 1.0)) < 4.0)) {
continue;
}
(void)({ const Value t165530 = P14_73508; ({ const Value t165531[] = {Value((x_73518 - 0.8)), Value(0.0), Value(1.8), Value(1.3), trim_73514}; invoke(t165530, NM(82), SITE(110560), t165531, uint32_t(5)); }); });
(void)({ const Value t165532 = P14_73508; ({ const Value t165533[] = {Value((x_73518 - 0.8)), Value(1.35), Value(1.8), Value(1.4), ({ const Value t165534[] = {listed({Value(62.0), Value(56.0), Value(52.0)})}; call(mat5_73509, undefined, t165534, uint32_t(1)); })}; invoke(t165532, NM(82), SITE(110561), t165533, uint32_t(5)); }); });
if (((less(({ const Value t165535[] = {Value(e_73517)}; call(r_73510, undefined, t165535, uint32_t(1)); }), Value(0.5), 0) && less(get(get(K_73505, NM(121), SITE(110562)), NM(122), SITE(110563)), Value(6.0), 1)) && less(get(get(K_73505, NM(121), SITE(110564)), NM(122), SITE(110565)), Value(20.0), 0))) {
{
Value n3_73519 = ({ const Value t165536[] = {({ Value t165538 = listed({listed({Value(122.0), Value(82.0), Value(54.0)}), listed({Value(62.0), Value(48.0), Value(40.0)}), listed({Value(176.0), Value(138.0), Value(92.0)}), listed({Value(168.0), Value(164.0), Value(156.0)})}); element(t165538, double(i32((num(({ const Value t165537[] = {Value((e_73517 + 20.0))}; call(r_73510, undefined, t165537, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_73509, undefined, t165536, uint32_t(1)); }); double d_73520 = (less(({ const Value t165539[] = {Value((e_73517 + 40.0))}; call(r_73510, undefined, t165539, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0));
(void)({ const Value t165540 = P14_73508; ({ const Value t165541[] = {listed({listed({Value((x_73518 - (0.3 * d_73520))), Value(1.3)}), listed({Value((x_73518 - (0.1 * d_73520))), Value(2.3)}), listed({Value((x_73518 + (0.2 * d_73520))), Value(2.5)}), listed({Value((x_73518 + (0.8 * d_73520))), Value(1.9)}), listed({Value((x_73518 + (0.7 * d_73520))), Value(1.7)}), listed({Value((x_73518 + (0.3 * d_73520))), Value(1.8)}), listed({Value((x_73518 + (0.4 * d_73520))), Value(1.3)})}), n3_73519}; invoke(t165540, NM(245), SITE(110566), t165541, uint32_t(2)); }); });
}
}
}
} }
(void)({ const Value t165542 = P14_73508; ({ const Value t165543[] = {Value((-33.4)), Value(3.5), Value(66.8), Value(0.3), trim_73514, Value(false)}; invoke(t165542, NM(82), SITE(110567), t165543, uint32_t(6)); }); });
(void)({ const Value t165544[] = {K_73505, P14_73508, ({ const Value t165545 = listed({Value((-26.0)), Value((-13.0)), Value(13.0), Value(26.0)}); ({ const Value t165546[] = {Value(function(w11995, "", 1, {}, 2))}; invoke(t165545, NM(16), SITE(110568), t165546, uint32_t(1)); }); }), G.WARM16_2533, Value(1.0), Value(3.0)}; call(G.lampRow_2289, undefined, t165544, uint32_t(6)); });
(void)({ Value t165548 = get(i_73506, NM(106), SITE(110569)); f2910(K_73505, P14_73508, Value((-42.0)), Value(13.0), t165548, ({ const Value t165547[] = {G.OAK_2537}; call(mat5_73509, undefined, t165547, uint32_t(1)); }), TX(2050)); });
(void)({ Value t165550 = add(get(i_73506, NM(106), SITE(110570)), Value(3.0)); f2910(K_73505, P14_73508, Value(43.0), Value(15.0), t165550, ({ const Value t165549[] = {G.OAK_2537}; call(mat5_73509, undefined, t165549, uint32_t(1)); }), TX(2050)); });
Value t2_73515 = ({ const Value t165551[] = {K_73505, ({ const Value t165552 = P14_73508; ({ const Value t165553[] = {Value(0.0)}; invoke(t165552, NM(83), SITE(110571), t165553, uint32_t(1)); }); }), ({ const Value t165554 = P14_73508; ({ const Value t165555[] = {Value((-0.1))}; invoke(t165554, NM(241), SITE(110572), t165555, uint32_t(1)); }); }), get(P14_73508, NM(235), SITE(110573)), get(P14_73508, NM(239), SITE(110574))}; call(G.pen5_2238, undefined, t165551, uint32_t(5)); });
{ double e_73522 = 0.0;
for (; (e_73522 < 4.0); (e_73522 = (e_73522 + 1.0))) {
(void)({ const Value t165557 = t2_73515; ({ const Value t165558[] = {Value((33.8 + (e_73522 * 1.4))), Value((double(i32(e_73522) & i32(1.0)) * 0.8)), Value(1.3), Value(0.8), ({ const Value t165559[] = {listed({Value(206.0), Value(178.0), Value(104.0)})}; call(mat5_73509, undefined, t165559, uint32_t(1)); })}; invoke(t165557, NM(82), SITE(110575), t165558, uint32_t(5)); }); });
} }
(void)({ const Value t165560 = K_73505; ({ const Value t165561[] = {add(get(i_73506, NM(77), SITE(110576)), Value(5.0)), Value((num(get(i_73506, NM(108), SITE(110577))) - 1.0)), ({ Obj* t165562 = object(3); copyInto(t165562, ({ const Value t165563 = K_73505; ({ const Value t165564[] = {get(i_73506, NM(106), SITE(110578))}; invoke(t165563, NM(353), SITE(110579), t165564, uint32_t(1)); }); })); t165562->put(NM(113), TX(625)); t165562->put(NM(114), Value(1.0)); Value{t165562}; })}; invoke(t165560, NM(125), SITE(110580), t165561, uint32_t(3)); }); });
(void)({ const Value t165565 = K_73505; ({ const Value t165566[] = {TX(977), add(get(i_73506, NM(77), SITE(110581)), Value(9.0)), Value((num(get(i_73506, NM(108), SITE(110582))) - 1.6)), made(SHAPE(1621), {Value((-1.0)), Value(0.0), ({ Value t165567 = listed({TX(7419), TX(7420), TX(8254)}); element(t165567, Jmod(num(get(i_73506, NM(106), SITE(110583))), 3.0)); }), TX(570), get(K_73505, NM(123), SITE(110584))})}; invoke(t165565, NM(946), SITE(110585), t165566, uint32_t(4)); }); });
return undefined;
}
// ring6 84929
Value f12005(double k_73598, Value c2_73571, Value at14_73581, Value sd_73579, Value i_73569, double zn_73578, double zf_73577) { 
(void)({ const Value t165829 = c2_73571; invoke(t165829, NM(159), SITE(110736), nullptr, uint32_t(0)); });
{ double e_73599 = 0.0;
for (; (e_73599 <= 48.0); (e_73599 = (e_73599 + 1.0))) {
(void)({ const Value t165831 = c2_73571; const Value t165832 = element(t165831, (truthy(e_73599) ? TX(102) : TX(103))); ({ Arr* t165833 = array(1); spread(t165833, ({ Arr* t165834 = array(1); spread(t165834, f12004(k_73598, e_73599, sd_73579, i_73569, zn_73578, zf_73577)); const Value t165834r = call(at14_73581, undefined, t165834->a, uint32_t(t165834->n)); keep(t165834); t165834r; })); const Value t165833r = call(t165832, t165831, t165833->a, uint32_t(t165833->n)); keep(t165833); t165833r; }); });
} }
(void)({ const Value t165835 = c2_73571; invoke(t165835, NM(164), SITE(110737), nullptr, uint32_t(0)); });
return undefined;
}
// function 85780
Value w12097(const Call& c) { Globals& G = *now_; (void)c;   const Value K_74211 = c.fn->held_()[0]; const Value q2_74212 = c.fn->held_()[1]; const double dir_74214 = num(c.fn->held_()[2]); const Value u_74215 = c.fn->held_()[3]; const Value T4_74213 = c.fn->held_()[4]; const Value f3_74217 = c.fn->held_()[5];   
const Value t167755 = listOf(({ const Value t167753[] = {K_74211, ({ Value t167754 = get(q2_74212, NM(77), SITE(111773)); add(t167754, Value((dir_74214 * num(u_74215)))); }), get(q2_74212, NM(108), SITE(111774))}; call(G.foot4_2280, undefined, t167753, uint32_t(3)); })); Value x_74218 = element(t167755, 0.0); Value y_74219 = element(t167755, 1.0); Value m3_74220 = element(t167755, 2.0); Value P14_74221 = ({ const Value t167756[] = {K_74211, x_74218, y_74219, m3_74220, get(T4_74213, NM(239), SITE(111775)), Value(dir_74214)}; call(G.pen5_2238, undefined, t167756, uint32_t(6)); }); Value c0_74222 = ({ const Value t167757[] = {listed({Value(44.0), Value(40.0), Value(40.0)})}; call(f3_74217, undefined, t167757, uint32_t(1)); }); double w_74223 = (num(u_74215) * 3.4);
(void)({ const double t167758 = 0.9; set(get(K_74211, NM(128), SITE(111776)), NM(162), Value(t167758), SITE(111777)); t167758; });
for (Walk t167759(listed({listed({Value((-0.5)), Value(0.0), Value(1.0)}), listed({Value(0.42), Value(2.0), Value(1.0)}), listed({Value((-0.6)), Value(M_PI), Value(0.0)}), listed({Value(0.5), Value((M_PI + 2.0)), Value(0.0)})})); t167759.next();) { const Value t167760 = listOf(t167759.now()); Value a__74224 = element(t167760, 0.0); Value ph_74225 = element(t167760, 1.0); Value far7_74226 = element(t167760, 2.0);
{
double s2_74227 = (0.16 * std::sin(num(add(Value(w_74223), ph_74225))));
(void)({ const Value t167761 = P14_74221; ({ const Value t167762[] = {listed({listed({listed({a__74224, Value(0.5)}), listed({add(a__74224, Value(s2_74227)), Value(0.06)}), listed({add(add(a__74224, Value(s2_74227)), Value(0.1)), Value(0.04)})})}), (truthy(far7_74226) ? ({ const Value t167763[] = {listed({Value(32.0), Value(30.0), Value(30.0)})}; call(f3_74217, undefined, t167763, uint32_t(1)); }) : c0_74222), Value(Jmax(2.0, (0.22 * num(m3_74220))))}; invoke(t167761, NM(246), SITE(111778), t167762, uint32_t(3)); }); });
}
}
(void)({ const Value t167764 = P14_74221; ({ const Value t167765[] = {listed({listed({Value((-0.86)), Value(0.7)}), listed({Value((-0.8)), Value(1.04), Value((-0.2)), Value(1.0)}), listed({Value(0.3), Value(0.98), Value(0.6), Value(0.9)}), listed({Value(0.66), Value(0.5), Value(0.5), Value(0.42)}), listed({Value(0.0), Value(0.32), Value((-0.7)), Value(0.42)}), listed({Value((-0.92)), Value(0.5), Value((-0.86)), Value(0.7)})}), c0_74222}; invoke(t167764, NM(481), SITE(111779), t167765, uint32_t(2)); }); });
(void)({ const Value t167766 = P14_74221; ({ const Value t167767[] = {Value(0.82), Value(0.8), Value(0.2), c0_74222}; invoke(t167766, NM(231), SITE(111780), t167767, uint32_t(4)); }); });
(void)({ const Value t167768 = P14_74221; ({ const Value t167769[] = {Value(0.74), Value(0.98), Value(0.07), c0_74222, Value(false)}; invoke(t167768, NM(231), SITE(111781), t167769, uint32_t(5)); }); });
(void)({ const Value t167770 = P14_74221; ({ const Value t167771[] = {listed({listed({Value(0.9), Value(0.84)}), listed({Value(1.14), Value(0.74)}), listed({Value(1.1), Value(0.64)}), listed({Value(0.88), Value(0.66)})}), ({ const Value t167772[] = {listed({Value(150.0), Value(118.0), Value(88.0)})}; call(f3_74217, undefined, t167772, uint32_t(1)); })}; invoke(t167770, NM(245), SITE(111782), t167771, uint32_t(2)); }); });
return undefined;
}
// ink 87570
Value w12249(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t168540 = c[0]; if (t168540.undef()) t168540 = Value(0.34); Value a2_74668 = t168540; 
(void)({ Value t168543 = get(self, NM(128), SITE(112320)); ({ const Value t168542 = ({ const Value t168541[] = {(truthy(get(self, NM(115), SITE(112319))) ? listed({Value(120.0), Value(138.0), Value(152.0)}) : listed({Value(226.0), Value(232.0), Value(232.0)})), a2_74668}; call(G.css3_2678, undefined, t168541, uint32_t(2)); }); set(t168543, NM(158), t168542, SITE(112321)); t168542; }); });
(void)({ Value t168545 = get(self, NM(128), SITE(112323)); ({ const double t168544 = (0.8 * num(get(self, NM(1818), SITE(112322)))); set(t168545, NM(162), Value(t168544), SITE(112324)); t168544; }); });
return undefined;
}
// basalt 87993
Value w12293(const Call& c) { Globals& G = *now_; (void)c;     Value B12_74944 = c[0]; Value w_74945 = c[1]; Value h4_74946 = c[2]; Value sd_74947 = c[3]; 
double x_74948 = ((-num(w_74945)) / 2.0); double i_74949 = 0.0;
while (({ double t169065 = x_74948; (t169065 < (num(w_74945) / 2.0)); })) {
{
double W8_74950 = (2.0 + (1.6 * num(({ const Value t169066[] = {sd_74947, Value(1.0), Value(i_74949)}; call(G.hash_224, undefined, t169066, uint32_t(3)); })))); double H6_74951 = ({ double t169069 = (num(h4_74946) * (0.55 + (0.45 * (0.5 + (0.5 * num(({ const Value t169067[] = {sd_74947, Value(2.0), Value((x_74948 / 11.0))}; call(G.noise_225, undefined, t169067, uint32_t(3)); }))))))); (t169069 + (1.4 * num(({ const Value t169068[] = {sd_74947, Value(3.0), Value(i_74949)}; call(G.hash_224, undefined, t169068, uint32_t(3)); })))); }); Value q2_74952 = ({ const Value t169070[] = {listed({Value(74.0), Value(74.0), Value(80.0)}), listed({Value(104.0), Value(100.0), Value(100.0)}), ({ const Value t169071[] = {sd_74947, Value(4.0), Value(i_74949)}; call(G.hash_224, undefined, t169071, uint32_t(3)); })}; call(G.mixc3_2679, undefined, t169070, uint32_t(3)); });
(void)({ const Value t169072 = B12_74944; ({ const Value t169073[] = {Value(x_74948), Value((-1.0)), Value((W8_74950 * 0.62)), Value((H6_74951 + 1.0)), q2_74952, Value(0.0)}; invoke(t169072, NM(82), SITE(112561), t169073, uint32_t(6)); }); });
(void)({ const Value t169074 = B12_74944; ({ const Value t169075[] = {Value((x_74948 + (W8_74950 * 0.62))), Value((-1.0)), Value((W8_74950 * 0.38)), Value((H6_74951 + 0.6)), ({ const Value t169076[] = {q2_74952, listed({Value(30.0), Value(32.0), Value(40.0)}), Value(0.4)}; call(G.mixc3_2679, undefined, t169076, uint32_t(3)); }), Value(0.0)}; invoke(t169074, NM(82), SITE(112562), t169075, uint32_t(6)); }); });
(void)({ const Value t169077 = B12_74944; ({ const Value t169078[] = {listed({listed({Value(x_74948), Value(H6_74951)}), listed({Value((x_74948 + (W8_74950 * 0.3))), Value((H6_74951 + 0.7))}), listed({Value((x_74948 + (W8_74950 * 0.8))), Value((H6_74951 + 0.6))}), listed({Value((x_74948 + W8_74950)), Value((H6_74951 - 0.3))}), listed({Value((x_74948 + (W8_74950 * 0.62))), Value((H6_74951 - 0.1))})}), ({ const Value t169079[] = {q2_74952, listed({Value(210.0), Value(210.0), Value(206.0)}), Value(0.3)}; call(G.mixc3_2679, undefined, t169079, uint32_t(3)); }), Value(0.0)}; invoke(t169077, NM(245), SITE(112563), t169078, uint32_t(3)); }); });
(void)(x_74948 = (x_74948 + W8_74950));
(i_74949 = (i_74949 + 1.0));
}
}
return undefined;
}
// wash 88463
Value w12355(const Call& c) { Globals& G = *now_; (void)c;     Value E2_75254 = c[0]; 
(void)({ const Value t169766 = E2_75254; ({ const Value t169767[] = {TX(512), Value(0.0), Value(0.0), Value(5.0), Value(2.4)}; invoke(t169766, NM(448), SITE(112862), t169767, uint32_t(5)); }); });
(void)({ const Value t169768[] = {E2_75254, Value(5.0)}; call(G.cloth2_2724, undefined, t169768, uint32_t(2)); });
if (less(get(E2_75254, NM(923), SITE(112863)), Value(0.4), 1)) {
(void)({ const Value t169769 = E2_75254; ({ const Value t169770[] = {Value(1.0), Value(2.9), made(SHAPE(1840), {TX(790), Value((-1.0)), Value(0.0)})}; invoke(t169769, NM(909), SITE(112864), t169770, uint32_t(3)); }); });
}
return undefined;
}
// function 88754
Value w12387(const Call& c) { Globals& G = *now_; (void)c;   const Value sq_75378 = c.fn->held_()[0]; const double k_75382 = num(c.fn->held_()[1]); const Value seed2_75379 = c.fn->held_()[2]; const double b_75381 = num(c.fn->held_()[3]);  Value e_75383 = c[0]; Value j_75384 = c[1]; 
return ({ const Value t170146 = ({ const Value t170142 = get(sq_75378, NM(440), SITE(113145)); ({ const Value t170143[] = {Value(function(w12388, "", 1, {e_75383}, 2))}; invoke(t170142, NM(55), SITE(113146), t170143, uint32_t(1)); }); }); !truthy(t170146) ? t170146 : Value((k_75382 == ({ double t170145 = ((num(j_75384) * 20.0) + 5.0); (t170145 + (2.0 * std::floor((5.0 * num(({ const Value t170144[] = {seed2_75379, add(Value(7460.0), j_75384), Value(b_75381)}; call(G.hash_224, undefined, t170144, uint32_t(3)); })))))); }))); });
}
// function 91691
Value w12523(const Call& c) { Globals& G = *now_; (void)c;   const Value i_75795 = c.fn->held_()[0]; const Value B12_75796 = c.fn->held_()[1];  Value c2_75797 = c[0]; 
Value K_75798 = ({ const Value t170923[] = {c2_75797, null, add(Value(3.0), i_75795), Value(20.0), Value(0.0), Value(1.0)}; call(G.FAKE_2833, undefined, t170923, uint32_t(6)); }); double k_75799 = (1.0 - (0.5 * num(get(B12_75796, NM(115), SITE(113603)))));
(void)({ Value t170925 = get(K_75798, NM(171), SITE(113604)); ({ const Value t170924 = Value(function(w12524, "", 1, {Value(k_75799), B12_75796}, 2)); set(t170925, NM(267), t170924, SITE(113605)); t170924; }); });
(void)f3068(K_75798, Value(0.0), Value(1.0), ({ Obj* t170926 = object(6); copyInto(t170926, f3065(Value(((311.0 * num(i_75795)) + 17.0)))); copyInto(t170926, ((Jmod(num(i_75795), 5.0) == 4.0) ? made(SHAPE(509), {Value(0.68), Value(0.0), Value(0.0)}) : Value(0.0))); t170926->put(NM(114), Value((truthy(double(i32(num(i_75795)) & i32(1.0))) ? 1.0 : (-1.0)))); t170926->put(NM(113), ({ Value t170927 = listed({TX(58), TX(60), TX(59), TX(58), TX(60), TX(762)}); element(t170927, Jmod(num(i_75795), 6.0)); })); t170926->put(NM(49), Value(Jmod((num(i_75795) * 7.0), 97.0))); t170926->put(NM(1055), Value((0.25 + (0.1 * num(get(B12_75796, NM(115), SITE(113606))))))); Value{t170926}; }), 0.0);
return undefined;
}
// deepdish 93065
Value w12611(const Call& c) { Globals& G = *now_; (void)c;     Value K_76328 = c[0]; Value i_76329 = c[1]; Value T4_76330 = c[2]; 
Value P14_76331 = ({ const Value t172467[] = {K_76328, i_76329, T4_76330}; call(G.begin2_2897, undefined, t172467, uint32_t(3)); }); Value mat5_76332 = ({ const Value t172468[] = {K_76328, T4_76330}; call(G.matOf_2914, undefined, t172468, uint32_t(2)); }); double R3_76333 = 95.0; const Value t172469 = K_76328; needObject(t172469); Value c2_76334 = get(t172469, NM(128), SITE(114532)); Value L3_76335 = get(t172469, NM(171), SITE(114533));
(void)({ const Value t172470 = c2_76334; invoke(t172470, NM(159), SITE(114534), nullptr, uint32_t(0)); });
(void)({ const Value t172471 = c2_76334; ({ const Value t172472[] = {({ const Value t172473 = P14_76331; ({ const Value t172474[] = {Value(0.0)}; invoke(t172473, NM(83), SITE(114535), t172474, uint32_t(1)); }); }), ({ const Value t172475 = P14_76331; ({ const Value t172476[] = {Value(6.0)}; invoke(t172475, NM(241), SITE(114536), t172476, uint32_t(1)); }); }), Value(((R3_76333 * 1.12) * num(get(P14_76331, NM(235), SITE(114537))))), Value((14.0 * num(get(P14_76331, NM(235), SITE(114538))))), Value(0.0), Value(0.0), Value(G.TAU52_2885)}; invoke(t172471, NM(160), SITE(114539), t172472, uint32_t(7)); }); });
(void)({ const Value t172478 = ({ const Value t172477[] = {listed({Value(176.0), Value(174.0), Value(168.0)})}; call(mat5_76332, undefined, t172477, uint32_t(1)); }); set(c2_76334, NM(25), t172478, SITE(114540)); t172478; });
(void)({ const Value t172479 = c2_76334; invoke(t172479, NM(161), SITE(114541), nullptr, uint32_t(0)); });
(void)({ const Value t172480 = c2_76334; invoke(t172480, NM(163), SITE(114542), nullptr, uint32_t(0)); });
(void)({ const Value t172481 = c2_76334; invoke(t172481, NM(159), SITE(114543), nullptr, uint32_t(0)); });
(void)({ const Value t172482 = c2_76334; ({ const Value t172483[] = {({ const Value t172484 = P14_76331; ({ const Value t172485[] = {Value(0.0)}; invoke(t172484, NM(83), SITE(114544), t172485, uint32_t(1)); }); }), ({ const Value t172486 = P14_76331; ({ const Value t172487[] = {Value(7.0)}; invoke(t172486, NM(241), SITE(114545), t172487, uint32_t(1)); }); }), Value((R3_76333 * num(get(P14_76331, NM(235), SITE(114546))))), Value((10.5 * num(get(P14_76331, NM(235), SITE(114547))))), Value(0.0), Value(0.0), Value(G.TAU52_2885)}; invoke(t172482, NM(160), SITE(114548), t172483, uint32_t(7)); }); });
(void)({ const Value t172489 = ({ const Value t172488[] = {listed({Value(126.0), Value(130.0), Value(138.0)})}; call(mat5_76332, undefined, t172488, uint32_t(1)); }); set(c2_76334, NM(25), t172489, SITE(114549)); t172489; });
(void)({ const Value t172490 = c2_76334; invoke(t172490, NM(161), SITE(114550), nullptr, uint32_t(0)); });
(void)({ const Value t172491 = c2_76334; invoke(t172491, NM(163), SITE(114551), nullptr, uint32_t(0)); });
(void)({ const Value t172492 = c2_76334; invoke(t172492, NM(31), SITE(114552), nullptr, uint32_t(0)); });
(void)({ const Value t172493 = c2_76334; invoke(t172493, NM(290), SITE(114553), nullptr, uint32_t(0)); });
(void)({ const Value t172494 = c2_76334; const Value t172496 = get(t172494, NM(45), SITE(114554)); const double t172497 = (num(t172496) * 0.5); set(t172494, NM(45), Value(t172497), SITE(114555)); t172497; });
{ double e_76336 = 1.0;
for (; (e_76336 < 6.0); (e_76336 = (e_76336 + 1.0))) {
{
(void)({ const Value t172499 = c2_76334; invoke(t172499, NM(159), SITE(114556), nullptr, uint32_t(0)); });
(void)({ const Value t172500 = c2_76334; ({ const Value t172501[] = {({ const Value t172502 = P14_76331; ({ const Value t172503[] = {Value(0.0)}; invoke(t172502, NM(83), SITE(114557), t172503, uint32_t(1)); }); }), ({ const Value t172504 = P14_76331; ({ const Value t172505[] = {Value((7.0 - (e_76336 * 1.1)))}; invoke(t172504, NM(241), SITE(114558), t172505, uint32_t(1)); }); }), Value(({ double t172506 = (R3_76333 * num(get(P14_76331, NM(235), SITE(114559)))); (t172506 * (1.0 - (e_76336 * 0.17))); })), Value(({ double t172507 = (10.5 * num(get(P14_76331, NM(235), SITE(114560)))); (t172507 * (1.0 - (e_76336 * 0.17))); })), Value(0.0), Value(0.0), Value(G.TAU52_2885)}; invoke(t172500, NM(160), SITE(114561), t172501, uint32_t(7)); }); });
(void)({ const Value t172508 = c2_76334; invoke(t172508, NM(163), SITE(114562), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t172509 = P14_76331; ({ const Value t172510[] = {({ const Value t172511 = listed({Value((-1.0)), Value((-0.6)), Value((-0.2)), Value(0.2), Value(0.6), Value(1.0)}); ({ const Value t172512[] = {Value(function(w12612, "", 1, {Value(R3_76333)}, 2))}; invoke(t172511, NM(16), SITE(114563), t172512, uint32_t(1)); }); }), null, Value(0.6)}; invoke(t172509, NM(246), SITE(114564), t172510, uint32_t(3)); }); });
(void)({ const Value t172513 = c2_76334; invoke(t172513, NM(38), SITE(114565), nullptr, uint32_t(0)); });
for (Walk t172514(listed({Value(((-R3_76333) * 1.1)), Value((R3_76333 * 1.1)), Value(14.0)})); t172514.next();) { Value x_76338 = t172514.now();
(void)({ const Value t172515 = P14_76331; ({ const Value t172516[] = {f3353(P14_76331, x_76338, 3.0, 1.2, Value((equal(x_76338, Value(14.0)) ? 52.0 : 46.0)), 5.0), null, Value(0.9)}; invoke(t172515, NM(246), SITE(114566), t172516, uint32_t(3)); }); });
}
(void)({ const Value t172517 = P14_76331; ({ const Value t172518[] = {listed({listed({listed({Value(((-R3_76333) * 1.1)), Value(46.0)}), listed({Value((-3.0)), Value(34.0)}), listed({Value(14.0), Value(52.0)})}), listed({listed({Value((R3_76333 * 1.1)), Value(46.0)}), listed({Value(3.0), Value(34.0)})})}), null, Value(0.8)}; invoke(t172517, NM(246), SITE(114567), t172518, uint32_t(3)); }); });
(void)({ const Value t172519 = P14_76331; ({ const Value t172520[] = {listed({listed({Value((-6.0)), Value(34.0)}), listed({Value(6.0), Value(34.0)}), listed({Value(3.0), Value(30.0)}), listed({Value((-3.0)), Value(30.0)})}), ({ const Value t172521[] = {listed({Value(206.0), Value(206.0), Value(200.0)})}; call(mat5_76332, undefined, t172521, uint32_t(1)); })}; invoke(t172519, NM(245), SITE(114568), t172520, uint32_t(2)); }); });
for (Walk t172522(listed({Value(((-R3_76333) * 1.1)), Value(14.0), Value((R3_76333 * 1.1))})); t172522.next();) { Value x_76339 = t172522.now();
(void)({ const Value t172523[] = {K_76328, P14_76331, x_76339, Value((equal(x_76339, Value(14.0)) ? 53.0 : 47.0)), ({ 0.0; undefined; }), Value(3.0), x_76339}; call(G.blinker_2915, undefined, t172523, uint32_t(7)); });
}
(void)({ L3_76335; undefined; });
return undefined;
}
// H6 93118
double f12616(double x_76367, double W8_76363) { Globals& G = *now_; 
return (8.0 + (74.0 * Jpow(num(({ const Value t172633[] = {Value(x_76367), Value(((-W8_76363) * 0.2)), Value(W8_76363)}; call(G.ease_223, undefined, t172633, uint32_t(3)); })), 1.6)));
}
// L_ 93260
Value f12628(Value u_76466, Value A3_76461, Value B12_76462) { Globals& G = *now_; 
return listed({({ const Value t172902[] = {element(A3_76461, 0.0), element(B12_76462, 0.0), u_76466}; call(G.mix3_221, undefined, t172902, uint32_t(3)); }), Value(({ Value t172905 = add(({ const Value t172903[] = {element(A3_76461, 1.0), element(B12_76462, 1.0), u_76466}; call(G.mix3_221, undefined, t172903, uint32_t(3)); }), Value(1.0)); (num(t172905) - ({ double t172904 = (20.0 * num(u_76466)); (t172904 * (1.0 - num(u_76466))); })); }))});
}
// rocketgarden 93292
Value w12632(const Call& c) { Globals& G = *now_; (void)c;     Value K_76498 = c[0]; Value i_76499 = c[1]; Value T4_76500 = c[2]; 
Value P14_76501 = ({ const Value t172951[] = {K_76498, i_76499, T4_76500}; call(G.begin2_2897, undefined, t172951, uint32_t(3)); }); Value mat5_76502 = ({ const Value t172952[] = {K_76498, T4_76500}; call(G.matOf_2914, undefined, t172952, uint32_t(2)); });
(void)({ const Value t172953 = P14_76501; ({ const Value t172954[] = {Value((-62.0)), Value(0.0), Value(124.0), Value(1.6), ({ const Value t172955[] = {listed({Value(164.0), Value(112.0), Value(84.0)})}; call(mat5_76502, undefined, t172955, uint32_t(1)); })}; invoke(t172953, NM(82), SITE(114796), t172954, uint32_t(5)); }); });
for (Walk t172956(listed({listed({Value((-44.0)), Value(46.0), listed({Value(206.0), Value(208.0), Value(206.0)}), listed({Value(176.0), Value(84.0), Value(62.0)})}), listed({Value((-16.0)), Value(60.0), listed({Value(222.0), Value(220.0), Value(212.0)}), listed({Value(72.0), Value(104.0), Value(128.0)})}), listed({Value(18.0), Value(38.0), listed({Value(212.0), Value(186.0), Value(140.0)}), listed({Value(120.0), Value(74.0), Value(60.0)})}), listed({Value(42.0), Value(52.0), listed({Value(196.0), Value(200.0), Value(204.0)}), listed({Value(176.0), Value(84.0), Value(62.0)})})})); t172956.next();) { const Value t172957 = listOf(t172956.now()); Value x_76503 = element(t172957, 0.0); Value h4_76504 = element(t172957, 1.0); Value b_76505 = element(t172957, 2.0); Value f3_76506 = element(t172957, 3.0);
{
(void)f3355(K_76498, P14_76501, x_76503, h4_76504, mat5_76502, made(SHAPE(1891), {b_76505, f3_76506}));
(void)({ const Value t172958[] = {K_76498, P14_76501, x_76503, add(h4_76504, Value(1.0)), ({ 0.0; undefined; }), Value(3.0), x_76503}; call(G.blinker_2915, undefined, t172958, uint32_t(7)); });
}
}
(void)({ const Value t172959 = P14_76501; ({ const Value t172960[] = {f3353(P14_76501, Value(2.0), 2.2, 1.6, Value(54.0), 9.0), null, Value(0.8)}; invoke(t172959, NM(246), SITE(114797), t172960, uint32_t(3)); }); });
(void)({ const Value t172961 = P14_76501; ({ const Value t172962[] = {listed({listed({listed({Value(2.0), Value(40.0)}), listed({Value((-10.0)), Value(40.0)})}), listed({listed({Value(2.0), Value(28.0)}), listed({Value((-10.0)), Value(28.0)})})}), null, Value(1.2)}; invoke(t172961, NM(246), SITE(114798), t172962, uint32_t(3)); }); });
if (less(get(get(K_76498, NM(171), SITE(114799)), NM(203), SITE(114800)), Value(0.02), 1)) {
for (Walk t172963(listed({Value((-30.0)), Value(30.0)})); t172963.next();) { Value x_76507 = t172963.now();
(void)({ const Value t172964[] = {K_76498, ({ const Value t172965 = P14_76501; ({ const Value t172966[] = {x_76507}; invoke(t172965, NM(83), SITE(114801), t172966, uint32_t(1)); }); }), ({ const Value t172967 = P14_76501; ({ const Value t172968[] = {Value(6.0)}; invoke(t172967, NM(241), SITE(114802), t172968, uint32_t(1)); }); }), Value((34.0 * num(get(P14_76501, NM(235), SITE(114803))))), G.WARM21_2886, Value((0.4 * num(get(get(K_76498, NM(171), SITE(114804)), NM(203), SITE(114805)))))}; call(G.glow2_2239, undefined, t172964, uint32_t(6)); });
}
}
return undefined;
}
// polar 93679
Value w12667(const Call& c) { Globals& G = *now_; (void)c;     Value X_76701 = c[0]; Value z_76702 = c[1]; Value base10_76703 = c[2]; Value k_76704 = c[3]; Value sd_76705 = c[4]; 
Value n3_76706 = ({ const Value t173458[] = {sd_76705, k_76704, X_76701, Value(((num(z_76702) * 0.42) + 230.0)), Value(((num(z_76702) * 0.15) + 70.0)), Value(((num(z_76702) * 0.05) + 22.0))}; call(G.N33_2926, undefined, t173458, uint32_t(6)); }); double r_76707 = (1.0 - std::fabs(num(({ const Value t173459[] = {sd_76705, add(k_76704, Value(120.0)), Value((num(X_76701) / ((num(z_76702) * 0.4) + 300.0)))}; call(G.noise_225, undefined, t173459, uint32_t(3)); })))); Value far7_76708 = ({ const Value t173460[] = {z_76702, Value(700.0), Value(3000.0)}; call(G.ease_223, undefined, t173460, uint32_t(3)); });
return Value(({ double t173477 = ({ double t173471 = ({ double t173465 = ({ double t173464 = (num(base10_76703) - 0.5); (t173464 - ({ double t173463 = (11.0 * num(({ const Value t173461[] = {z_76702, Value(62.0), Value(230.0)}; call(G.ease_223, undefined, t173461, uint32_t(3)); }))); (t173463 * (1.0 - num(({ const Value t173462[] = {z_76702, Value(500.0), Value(1400.0)}; call(G.ease_223, undefined, t173462, uint32_t(3)); })))); })); }); (t173465 + (Jmin(5.0, (num(z_76702) * 0.013)) * num(n3_76706))); }); (t173471 + ({ double t173470 = ((({ double t173467 = (1.0 - num(far7_76708)); (t173467 * num(({ const Value t173466[] = {z_76702, Value(200.0), Value(480.0)}; call(G.ease_223, undefined, t173466, uint32_t(3)); }))); }) * num(z_76702)) * 0.06); (t173470 * num(({ const Value t173468[] = {({ const Value t173469[] = {sd_76705, add(k_76704, Value(260.0)), Value((num(X_76701) / ((num(z_76702) * 0.5) + 500.0)))}; call(G.noise_225, undefined, t173469, uint32_t(3)); }), Value(0.05), Value(0.5)}; call(G.ease_223, undefined, t173468, uint32_t(3)); }))); })); }); (t173477 + (num(far7_76708) * ({ double t173476 = (num(z_76702) * 0.02); (t173476 + ({ double t173475 = ((num(({ const Value t173472[] = {z_76702}; call(G.upTo_2930, undefined, t173472, uint32_t(1)); })) * 0.85) * (0.2 + ((0.8 * r_76707) * r_76707))); (t173475 * num(({ const Value t173473[] = {({ const Value t173474[] = {add(n3_76706, Value(0.35)), Value((-0.2)), Value(0.75)}; call(G.ease_223, undefined, t173474, uint32_t(3)); })}; call(G.S12_2927, undefined, t173473, uint32_t(1)); }))); })); }))); }));
}
// JF 93925
Value w12677(const Call& c) { (void)c;     Value px3_76735 = c[0]; Value t173508 = c[1]; if (t173508.undef()) t173508 = Value(700.0); Value w_76736 = t173508; 
return glue({w_76736, TX(197), Value(Jmax(1.0, (Jround((num(px3_76735) * 2.0)) / 2.0))), TX(8542)});
}
// windows2 94001
Value w12706(const Call& c) { Globals& G = *now_; (void)c;     Value K_76800 = c[0]; Value u_76801 = c[1]; Value p_76802 = c[2]; 
return Value(({ Value t173597 = ({ const Value t173590 = get(K_76800, NM(171), SITE(115189)); ({ const Value t173591[] = {u_76801, p_76802}; invoke(t173590, NM(269), SITE(115190), t173591, uint32_t(2)); }); }); Jmax(num(t173597), ((Jmod(num(get(get(K_76800, NM(121), SITE(115193)), NM(122), SITE(115194))), 24.0) > 12.0) ? ({ double t173596 = ({ Value t173595 = ({ const Value t173592[] = {({ const Value t173593[] = {K_76800}; call(G.eve3_2962, undefined, t173593, uint32_t(1)); }), Value((0.25 + (0.6 * num(u_76801)))), Value((0.4 + (0.6 * num(u_76801))))}; call(G.ease_223, undefined, t173592, uint32_t(3)); }); (num(t173595) * num(({ const Value t173594[] = {get(get(K_76800, NM(171), SITE(115191)), NM(203), SITE(115192)), Value(0.75), Value(0.35)}; call(G.ease_223, undefined, t173594, uint32_t(3)); }))); }); (t173596 * (less(u_76801, add(p_76802, Value(0.25)), 0) ? 1.0 : 0.0)); }) : 0.0)); }));
}
// sw 94160
double f12729(double i_76986, Value K_76975, Value a2_76977) { 
return (0.05 * std::sin(num(add(Value(((num(get(K_76975, NM(123), SITE(115372))) * 1.3) + (i_76986 * 0.8))), a2_76977))));
}
// function 95504
Value w12804(const Call& c) { Globals& G = *now_; (void)c;   const Value K_77380 = c.fn->held_()[0]; const Value P14_77381 = c.fn->held_()[1]; const Value G16_77384 = c.fn->held_()[2]; const double n3_77387 = num(c.fn->held_()[3]); const Value X_77385 = c.fn->held_()[4];   
return ({ const Value t174578[] = {K_77380, P14_77381, Value((num(G16_77384) * 0.5)), Value((num(G16_77384) * 0.5)), Value((n3_77387 + 1.0)), X_77385}; call(G.townhouse2_3047, undefined, t174578, uint32_t(6)); });
}
// function 96057
Value w12824(const Call& c) { (void)c;   const Value x_77459 = c.fn->held_()[0]; const Value w_77460 = c.fn->held_()[1]; const double W8_77469 = num(c.fn->held_()[2]); const Value b_77461 = c.fn->held_()[3]; const Value h4_77462 = c.fn->held_()[4];  Value __77475 = c[0]; Value e_77476 = c[1]; 
return listed({listed({Value(({ double t174702 = (num(x_77459) - (num(w_77460) / 2.0)); (t174702 + (num(e_77476) * W8_77469)); })), b_77461}), listed({Value(({ double t174703 = (num(x_77459) - (num(w_77460) / 2.0)); (t174703 + (num(e_77476) * W8_77469)); })), add(b_77461, h4_77462)})});
}
// drivingrange 97176
Value w12857(const Call& c) { Globals& G = *now_; (void)c;     Value K_77725 = c[0]; Value i_77726 = c[1]; Value T4_77727 = c[2]; 
Value P14_77728 = ({ const Value t175303[] = {K_77725, T4_77727}; call(G.at6_3069, undefined, t175303, uint32_t(2)); }); Value q2_77729 = get(T4_77727, NM(240), SITE(116012)); Value l_77730 = Value(array()); Value net4_77731 = Value(array());
{ double e_77732 = (-5.0);
for (; (e_77732 <= 5.0); (e_77732 = (e_77732 + 1.0))) {
(void)({ const Value t175305 = l_77730; ({ const Value t175306[] = {listed({listed({Value((e_77732 * 13.0)), Value(0.0)}), listed({Value((e_77732 * 13.0)), Value((28.0 - (({ double t175307 = (0.3 * e_77732); (t175307 * e_77732); }) * 0.4)))})})}; invoke(t175305, NM(2), SITE(116013), t175306, uint32_t(1)); }); });
} }
{ double y_77733 = 4.0;
for (; (y_77733 < 28.0); (void)(y_77733 = (y_77733 + 4.0))) {
(void)({ const Value t175309 = net4_77731; ({ const Value t175310[] = {listed({listed({Value((-65.0)), Value(y_77733)}), listed({Value(65.0), Value(y_77733)})})}; invoke(t175309, NM(2), SITE(116014), t175310, uint32_t(1)); }); });
} }
{ double e_77734 = (-20.0);
for (; (e_77734 <= 20.0); (e_77734 = (e_77734 + 1.0))) {
(void)({ const Value t175312 = net4_77731; ({ const Value t175313[] = {listed({listed({Value((e_77734 * 3.25)), Value(0.0)}), listed({Value((e_77734 * 3.25)), Value(27.4)})})}; invoke(t175312, NM(2), SITE(116015), t175313, uint32_t(1)); }); });
} }
(void)({ const Value t175314 = P14_77728; ({ const Value t175315[] = {Value((-65.0)), Value(0.0), Value(130.0), Value(27.4), ({ const Value t175316 = K_77725; ({ const Value t175317[] = {({ const Value t175318 = K_77725; ({ const Value t175319[] = {get(i_77726, NM(108), SITE(116016)), ({ const Value t175320 = get(K_77725, NM(171), SITE(116017)); ({ const Value t175321[] = {listed({Value(93.0), Value(117.0), Value(78.0)})}; invoke(t175320, NM(267), SITE(116018), t175321, uint32_t(1)); }); })}; invoke(t175318, NM(284), SITE(116019), t175319, uint32_t(2)); }); }), Value(0.28)}; invoke(t175316, NM(233), SITE(116020), t175317, uint32_t(2)); }); }), Value(false)}; invoke(t175314, NM(82), SITE(116021), t175315, uint32_t(6)); }); });
(void)({ const Value t175322 = P14_77728; ({ const Value t175323[] = {net4_77731, ({ const Value t175324 = K_77725; ({ const Value t175325[] = {({ const Value t175326 = K_77725; ({ const Value t175327[] = {get(i_77726, NM(108), SITE(116022)), ({ const Value t175328 = get(K_77725, NM(171), SITE(116023)); ({ const Value t175329[] = {listed({Value(82.0), Value(103.0), Value(70.0)})}; invoke(t175328, NM(267), SITE(116024), t175329, uint32_t(1)); }); })}; invoke(t175326, NM(284), SITE(116025), t175327, uint32_t(2)); }); }), Value(0.35)}; invoke(t175324, NM(233), SITE(116026), t175325, uint32_t(2)); }); }), Value(0.6)}; invoke(t175322, NM(246), SITE(116027), t175323, uint32_t(3)); }); });
(void)({ const Value t175330 = P14_77728; ({ const Value t175331[] = {l_77730, ({ const Value t175332[] = {listed({Value(150.0), Value(158.0), Value(150.0)})}; call(q2_77729, undefined, t175332, uint32_t(1)); }), Value(Jmax(1.2, (0.5 * num(get(P14_77728, NM(235), SITE(116028))))))}; invoke(t175330, NM(246), SITE(116029), t175331, uint32_t(3)); }); });
(void)({ const Value t175333 = P14_77728; ({ const Value t175334[] = {Value((-30.0)), Value(0.0), Value(44.0), Value(7.0), ({ const Value t175335[] = {listed({Value(222.0), Value(218.0), Value(206.0)})}; call(q2_77729, undefined, t175335, uint32_t(1)); })}; invoke(t175333, NM(82), SITE(116030), t175334, uint32_t(5)); }); });
(void)({ const Value t175336 = P14_77728; ({ const Value t175337[] = {Value((-30.0)), Value(3.2), Value(44.0), Value(0.4), ({ const Value t175338[] = {listed({Value(150.0), Value(148.0), Value(142.0)})}; call(q2_77729, undefined, t175338, uint32_t(1)); }), Value(false)}; invoke(t175336, NM(82), SITE(116031), t175337, uint32_t(6)); }); });
(void)({ const Value t175339 = P14_77728; ({ const Value t175340[] = {Value((-29.0)), Value(0.3), Value(42.0), Value(2.4), ({ const Value t175341[] = {listed({Value(84.0), Value(82.0), Value(80.0)})}; call(q2_77729, undefined, t175341, uint32_t(1)); }), Value(false)}; invoke(t175339, NM(82), SITE(116032), t175340, uint32_t(6)); }); });
(void)({ const Value t175342 = P14_77728; ({ const Value t175343[] = {Value((-29.0)), Value(3.8), Value(42.0), Value(2.4), ({ const Value t175344[] = {listed({Value(84.0), Value(82.0), Value(80.0)})}; call(q2_77729, undefined, t175344, uint32_t(1)); }), Value(false)}; invoke(t175342, NM(82), SITE(116033), t175343, uint32_t(6)); }); });
(void)({ const Value t175345 = P14_77728; ({ const Value t175346[] = {TX(8579), Value((-8.0)), Value(7.4), Value(2.4), ({ const Value t175347[] = {listed({Value(60.0), Value(90.0), Value(70.0)})}; call(q2_77729, undefined, t175347, uint32_t(1)); })}; invoke(t175345, NM(37), SITE(116034), t175346, uint32_t(5)); }); });
if (((less(({ const Value t175348[] = {K_77725}; call(G.eve3_2962, undefined, t175348, uint32_t(1)); }), Value(0.1), 1) && less(({ const Value t175349[] = {K_77725}; call(G.hourOf_2951, undefined, t175349, uint32_t(1)); }), Value(12.0), 1)) && less(({ const Value t175350[] = {K_77725}; call(G.hourOf_2951, undefined, t175350, uint32_t(1)); }), Value(23.0), 0))) {
for (Walk t175351(listed({Value((-26.0)), Value((-8.0)), Value(10.0)})); t175351.next();) { Value a2_77735 = t175351.now();
(void)({ const Value t175352 = T4_77727; ({ const Value t175353[] = {({ const Value t175354 = P14_77728; ({ const Value t175355[] = {a2_77735}; invoke(t175354, NM(83), SITE(116035), t175355, uint32_t(1)); }); }), ({ const Value t175356 = P14_77728; ({ const Value t175357[] = {Value(9.0)}; invoke(t175356, NM(241), SITE(116036), t175357, uint32_t(1)); }); }), Value(2.2), listed({Value(246.0), Value(252.0), Value(255.0)})}; invoke(t175352, NM(204), SITE(116037), t175353, uint32_t(4)); }); });
}
}
return undefined;
}
// waterfall 97293
Value w12873(const Call& c) { Globals& G = *now_; (void)c;     Value K_77820 = c[0]; Value i_77821 = c[1]; Value T4_77822 = c[2]; 
Value P14_77823 = ({ const Value t175564[] = {K_77820, T4_77822}; call(G.at6_3069, undefined, t175564, uint32_t(2)); }); const Value t175565 = K_77820; needObject(t175565); Value c2_77824 = get(t175565, NM(128), SITE(116145)); Value L3_77825 = get(t175565, NM(171), SITE(116146)); Value q2_77826 = get(T4_77822, NM(240), SITE(116147)); double H6_77827 = (34.0 + (26.0 * num(({ const Value t175566 = T4_77822; ({ const Value t175567[] = {Value(1.0)}; invoke(t175566, NM(126), SITE(116148), t175567, uint32_t(1)); }); })))); double W8_77828 = (5.0 + (4.0 * num(({ const Value t175568 = T4_77822; ({ const Value t175569[] = {Value(2.0)}; invoke(t175568, NM(126), SITE(116149), t175569, uint32_t(1)); }); })))); Value white2_77829 = ({ const Value t175570 = K_77820; ({ const Value t175571[] = {({ const Value t175572 = K_77820; ({ const Value t175573[] = {get(i_77821, NM(108), SITE(116150)), ({ const Value t175574 = get(K_77820, NM(171), SITE(116151)); ({ const Value t175575[] = {listed({Value(226.0), Value(234.0), Value(238.0)})}; invoke(t175574, NM(267), SITE(116152), t175575, uint32_t(1)); }); })}; invoke(t175572, NM(284), SITE(116153), t175573, uint32_t(2)); }); }), Value(0.92)}; invoke(t175570, NM(233), SITE(116154), t175571, uint32_t(2)); }); });
(void)({ const Value t175576 = P14_77823; ({ const Value t175577[] = {listed({listed({Value((-74.0)), Value((-6.0))}), listed({Value((-52.0)), Value((H6_77827 * 0.3)), Value((-40.0)), Value((H6_77827 * 0.62))}), listed({Value((-20.0)), Value((H6_77827 * 1.16)), Value((-4.0)), Value((H6_77827 * 1.12))}), listed({Value(16.0), Value((H6_77827 * 1.2)), Value(40.0), Value((H6_77827 * 0.6))}), listed({Value(54.0), Value((H6_77827 * 0.3)), Value(78.0), Value((-6.0))})}), ({ const Value t175578[] = {listed({Value(62.0), Value(92.0), Value(54.0)})}; call(q2_77826, undefined, t175578, uint32_t(1)); })}; invoke(t175576, NM(481), SITE(116155), t175577, uint32_t(2)); }); });
{ double e_77831 = 0.0;
for (; (e_77831 < 26.0); (e_77831 = (e_77831 + 1.0))) {
{
double x_77832 = ((-66.0) + (e_77831 * 5.3));
if ((std::fabs(x_77832) > 17.0)) {
(void)({ const Value t175580[] = {K_77820, P14_77823, Value(x_77832), Value((10.0 + (7.0 * num(({ const Value t175581 = T4_77822; ({ const Value t175582[] = {Value((60.0 + e_77831))}; invoke(t175581, NM(126), SITE(116156), t175582, uint32_t(1)); }); }))))), (truthy(Jmod(e_77831, 3.0)) ? TX(2330) : TX(8544)), ({ const Value t175583[] = {({ Value t175584 = get(i_77821, NM(106), SITE(116157)); add(t175584, Value(e_77831)); }), Value(6.0)}; call(G.mod2_3016, undefined, t175583, uint32_t(2)); }), null, Value(Jmax(0.0, ((((H6_77827 * 1.02) * std::exp((-Jpow((x_77832 / 42.0), 2.0)))) - 7.0) - (6.0 * num(({ const Value t175585 = T4_77822; ({ const Value t175586[] = {Value((90.0 + e_77831))}; invoke(t175585, NM(126), SITE(116158), t175586, uint32_t(1)); }); }))))))}; call(G.grow2_3003, undefined, t175580, uint32_t(8)); });
}
}
} }
(void)({ const Value t175587 = P14_77823; ({ const Value t175588[] = {listed({listed({Value((-19.0)), Value((-4.0))}), listed({Value((-16.0)), Value((H6_77827 * 0.4))}), listed({Value((-12.0)), Value((H6_77827 * 0.8))}), listed({Value((-6.0)), Value((H6_77827 + 3.0))}), listed({Value(7.0), Value((H6_77827 + 4.0))}), listed({Value(14.0), Value((H6_77827 * 0.82))}), listed({Value(17.0), Value((H6_77827 * 0.4))}), listed({Value(21.0), Value((-4.0))})}), ({ const Value t175589[] = {listed({Value(98.0), Value(98.0), Value(90.0)})}; call(q2_77826, undefined, t175589, uint32_t(1)); })}; invoke(t175587, NM(245), SITE(116159), t175588, uint32_t(2)); }); });
(void)({ const Value t175590 = P14_77823; ({ const Value t175591[] = {listed({listed({listed({Value((-12.0)), Value((H6_77827 * 0.7))}), listed({Value((-9.0)), Value((H6_77827 * 0.3))}), listed({Value((-13.0)), Value(0.0)})}), listed({listed({Value(12.0), Value((H6_77827 * 0.74))}), listed({Value(10.0), Value((H6_77827 * 0.4))}), listed({Value(15.0), Value(4.0)})}), listed({listed({Value((-17.0)), Value((H6_77827 * 0.4))}), listed({Value((-12.0)), Value((H6_77827 * 0.2))})})}), ({ const Value t175592[] = {listed({Value(74.0), Value(76.0), Value(70.0)})}; call(q2_77826, undefined, t175592, uint32_t(1)); }), Value(1.0)}; invoke(t175590, NM(246), SITE(116160), t175591, uint32_t(3)); }); });
(void)({ const Value t175593 = P14_77823; ({ const Value t175594[] = {listed({listed({Value(((-W8_77828) / 2.0)), Value(H6_77827)}), listed({Value((W8_77828 / 2.0)), Value(H6_77827)}), listed({Value((W8_77828 * 0.62)), Value((H6_77827 * 0.5))}), listed({Value((W8_77828 * 0.8)), Value(0.0)}), listed({Value(((-W8_77828) * 0.8)), Value(0.0)}), listed({Value(((-W8_77828) * 0.56)), Value((H6_77827 * 0.5))})}), white2_77829, Value(false)}; invoke(t175593, NM(245), SITE(116161), t175594, uint32_t(3)); }); });
Value l_77830 = Value(array());
{ double e_77833 = 0.0;
for (; (e_77833 < 16.0); (e_77833 = (e_77833 + 1.0))) {
{
Value u_77834 = ({ Value t175596 = get(K_77820, NM(123), SITE(116162)); double t175597 = e_77833; f58(t175596, 0.5, t175597, Value(16.0), get(i_77821, NM(106), SITE(116163))); }); double x_77835 = (((num(({ const Value t175598 = T4_77822; ({ const Value t175599[] = {Value((20.0 + e_77833))}; invoke(t175598, NM(126), SITE(116164), t175599, uint32_t(1)); }); })) - 0.5) * W8_77828) * 1.1);
(void)({ const Value t175600 = l_77830; ({ const Value t175601[] = {listed({listed({Value(x_77835), Value((H6_77827 * (1.0 - num(u_77834))))}), listed({Value((x_77835 * 1.05)), Value(Jmax(0.0, ((H6_77827 * (1.0 - num(u_77834))) - 4.0)))})})}; invoke(t175600, NM(2), SITE(116165), t175601, uint32_t(1)); }); });
}
} }
(void)({ const Value t175602 = P14_77823; ({ const Value t175603[] = {l_77830, ({ const Value t175604 = K_77820; ({ const Value t175605[] = {({ const Value t175606 = K_77820; ({ const Value t175607[] = {get(i_77821, NM(108), SITE(116166)), ({ const Value t175608 = get(K_77820, NM(171), SITE(116167)); ({ const Value t175609[] = {listed({Value(168.0), Value(190.0), Value(200.0)})}; invoke(t175608, NM(267), SITE(116168), t175609, uint32_t(1)); }); })}; invoke(t175606, NM(284), SITE(116169), t175607, uint32_t(2)); }); }), Value(0.7)}; invoke(t175604, NM(233), SITE(116170), t175605, uint32_t(2)); }); }), Value(1.0)}; invoke(t175602, NM(246), SITE(116171), t175603, uint32_t(3)); }); });
(void)({ const Value t175610[] = {K_77820, P14_77823, Value(0.0), Value(0.0), Value(7.0), Value(9.0), Value(1.0), get(i_77821, NM(106), SITE(116172))}; call(G.steam_3011, undefined, t175610, uint32_t(8)); });
{ double e_77836 = 0.0;
for (; (e_77836 < 10.0); (e_77836 = (e_77836 + 1.0))) {
{
double x_77837 = ((e_77836 < 5.0) ? ((-26.0) + (e_77836 * 4.0)) : (10.0 + ((e_77836 - 5.0) * 4.0)));
(void)({ const Value t175612[] = {K_77820, P14_77823, Value(x_77837), Value((8.0 + (6.0 * num(({ const Value t175613 = T4_77822; ({ const Value t175614[] = {Value((40.0 + e_77836))}; invoke(t175613, NM(126), SITE(116173), t175614, uint32_t(1)); }); }))))), (truthy(Jmod(e_77836, 3.0)) ? TX(2330) : TX(2293)), ({ const Value t175615[] = {({ Value t175616 = get(i_77821, NM(106), SITE(116174)); add(t175616, Value(e_77836)); }), Value(6.0)}; call(G.mod2_3016, undefined, t175615, uint32_t(2)); }), null, Value((H6_77827 * (0.1 + (0.72 * ((e_77836 < 5.0) ? (e_77836 / 5.0) : (1.0 - ((e_77836 - 5.0) / 5.0)))))))}; call(G.grow2_3003, undefined, t175612, uint32_t(8)); });
}
} }
if (less(({ const Value t175617 = T4_77822; ({ const Value t175618[] = {Value(5.0)}; invoke(t175617, NM(126), SITE(116175), t175618, uint32_t(1)); }); }), Value(0.5), 0)) {
{
(void)({ const Value t175619[] = {K_77820, P14_77823, Value(((-W8_77828) - 6.0)), Value(4.0), G.VERM_2947, Value(object())}; call(G.torii_2973, undefined, t175619, uint32_t(6)); });
}
}
return undefined;
}
// y 97337
double f12877(double u_77862, Value K_77852) { 
return ((14.0 - (5.0 * std::sin((u_77862 * M_PI)))) + (0.2 * std::sin(((num(get(K_77852, NM(123), SITE(116215))) * 0.9) + (u_77862 * 6.0)))));
}
// cats 98331
Value w12968(const Call& c) { Globals& G = *now_; (void)c;     Value K_78486 = c[0]; Value q2_78487 = c[1]; Value T4_78488 = c[2]; 
double n3_78489 = (1.0 + double(i32((num(({ const Value t177491 = T4_78488; ({ const Value t177492[] = {Value(1.0)}; invoke(t177491, NM(126), SITE(117135), t177492, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); Value C5_78490 = listed({TX(8621), TX(80), TX(2119), TX(7451), TX(8622)});
{ Box* e_78492 = box(Value(0.0));
for (bool t177493 = false;; t177493 = true) { if (t177493) { e_78492 = box(e_78492->v); (e_78492->v = Value((num(e_78492->v) + 1.0)));
 } if (!less(e_78492->v, Value(n3_78489), 0)) break;
{
bool w_78493 = less(({ const Value t177494 = T4_78488; ({ const Value t177495[] = {add(Value(3.0), e_78492->v)}; invoke(t177494, NM(126), SITE(117136), t177495, uint32_t(1)); }); }), Value(0.35), 0);
if (w_78493) {
(void)({ const Value t177496[] = {K_78486, get(q2_78487, NM(77), SITE(117137)), get(q2_78487, NM(108), SITE(117138)), ({ double t177497 = (num(get(q2_78487, NM(110), SITE(117139))) * 3.0); add(Value(t177497), e_78492->v); }), Value(14.0), Value(0.5), Value(object()), Value(function(w12969, "", 3, {K_78486, q2_78487, C5_78490, Value(reinterpret_cast<uint64_t>(e_78492), 0)}, 2))}; call(G.goes_3073, undefined, t177496, uint32_t(8)); });
} else {
(void)({ const Value t177498 = K_78486; ({ const Value t177499[] = {TX(1270), ({ Value t177500 = get(q2_78487, NM(77), SITE(117140)); add(t177500, Value(((num(e_78492->v) - (n3_78489 / 2.0)) * 0.9))); }), get(q2_78487, NM(108), SITE(117141)), made(SHAPE(1625), {Value((less(({ const Value t177501 = T4_78488; ({ const Value t177502[] = {add(Value(6.0), e_78492->v)}; invoke(t177501, NM(126), SITE(117142), t177502, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), element(C5_78490, ({ const Value t177503[] = {({ Value t177504 = get(q2_78487, NM(110), SITE(117143)); add(t177504, e_78492->v); }), Value(5.0)}; call(G.mod2_3016, undefined, t177503, uint32_t(2)); }))})}; invoke(t177498, NM(946), SITE(117144), t177499, uint32_t(4)); }); });
}
}
} }
Value P14_78491 = ({ const Value t177505[] = {K_78486, T4_78488}; call(G.at7_3108, undefined, t177505, uint32_t(2)); });
(void)({ const Value t177506 = P14_78491; ({ const Value t177507[] = {listed({listed({listed({Value((-1.4)), Value(0.5)}), listed({Value(1.4), Value(0.5)})}), listed({listed({Value((-1.2)), Value(0.0)}), listed({Value((-1.2)), Value(0.5)})}), listed({listed({Value(1.2), Value(0.0)}), listed({Value(1.2), Value(0.5)})})}), ({ const Value t177509 = ({ const Value t177508[] = {K_78486}; call(G.near6_2235, undefined, t177508, uint32_t(1)); }); ({ const Value t177510[] = {listed({Value(140.0), Value(112.0), Value(82.0)})}; call(t177509, undefined, t177510, uint32_t(1)); }); }), Value(Jmax(1.2, (0.07 * num(get(P14_78491, NM(235), SITE(117145))))))}; invoke(t177506, NM(246), SITE(117146), t177507, uint32_t(3)); }); });
return undefined;
}
// egrets 98443
Value w12980(const Call& c) { (void)c;     Value K_78566 = c[0]; Value q2_78567 = c[1]; Value T4_78568 = c[2]; 
double n3_78569 = (2.0 + double(i32((num(({ const Value t177775 = T4_78568; ({ const Value t177776[] = {Value(1.0)}; invoke(t177775, NM(126), SITE(117317), t177776, uint32_t(1)); }); })) * 5.0)) | i32(0.0)));
{ double j_78570 = 0.0;
for (; (j_78570 < n3_78569); (j_78570 = (j_78570 + 1.0))) {
(void)({ const Value t177778 = K_78566; ({ const Value t177779[] = {TX(8057), ({ Value t177782 = get(q2_78567, NM(77), SITE(117318)); add(t177782, Value(((num(({ const Value t177780 = T4_78568; ({ const Value t177781[] = {Value((3.0 + j_78570))}; invoke(t177780, NM(126), SITE(117319), t177781, uint32_t(1)); }); })) - 0.5) * 22.0))); }), Value(({ Value t177785 = get(q2_78567, NM(108), SITE(117320)); (num(t177785) - (2.0 * num(({ const Value t177783 = T4_78568; ({ const Value t177784[] = {Value((14.0 + j_78570))}; invoke(t177783, NM(126), SITE(117321), t177784, uint32_t(1)); }); })))); })), made(SHAPE(1254), {Value((less(({ const Value t177786 = T4_78568; ({ const Value t177787[] = {Value((20.0 + j_78570))}; invoke(t177786, NM(126), SITE(117322), t177787, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), TX(8639), ((std::sin(({ double t177788 = (num(get(K_78566, NM(123), SITE(117324))) * 0.23); (t177788 + (j_78570 * 2.1)); })) > 0.7) ? Value((num(get(K_78566, NM(123), SITE(117323))) * 2.4)) : ({ 0.0; undefined; }))})}; invoke(t177778, NM(946), SITE(117325), t177779, uint32_t(4)); }); });
} }
return undefined;
}
// road5 99413
Value w13084(const Call& c) { Globals& G = *now_; (void)c;     Value K_79237 = c[0]; Value o_79238 = c[1]; 
(void)({ const Value t179687[] = {K_79237, o_79238}; call(G.centre_6548, undefined, t179687, uint32_t(2)); });
(void)f3519(K_79237, o_79238);
(void)f3528(K_79237);
return undefined;
}
// function 99605
Value w13099(const Call& c) { (void)c;   const Value a2_79257 = c.fn->held_()[0]; const Value b_79258 = c.fn->held_()[1]; const Value f3_79259 = c.fn->held_()[2];  Value e_79260 = c[0]; 
Value d_79261 = ({ const Value t179692 = ({ const Value t179691 = get(e_79260, NM(263), SITE(118414)); !t179691.none() ? t179691 : get(e_79260, NM(333), SITE(118415)); }); !t179692.none() ? t179692 : Value(0.0); });
return ({ const bool t179694 = (less(a2_79257, b_79258, 2) ? (less(d_79261, a2_79257, 3) && less(d_79261, b_79258, 2)) : (less(d_79261, a2_79257, 3) || less(d_79261, b_79258, 2))); !t179694 ? Value(t179694) : ({ const Value t179693[] = {e_79260}; call(f3_79259, undefined, t179693, uint32_t(1)); }); });
}
// species 99684
Value w13119(const Call& c) { (void)c;     Value r_79370 = c[0]; 
return (less(r_79370, Value(0.5), 0) ? listed({TX(2246), Value(8.0), Value(14.0)}) : (less(r_79370, Value(0.8), 0) ? listed({TX(2260), Value(8.0), Value(14.0)}) : listed({TX(2261), Value(8.0), Value(13.0)})));
}
// near9 101762
Value w13265(const Call& c) { Globals& G = *now_; (void)c;     Value w_80072 = c[0]; Value X_80073 = c[1]; 
if (truthy(({ const Value t180861 = get(w_80072, NM(92), SITE(119221)); truthy(t180861) ? t180861 : get(get(w_80072, NM(78), SITE(119222)), NM(848), SITE(119223)); }))) {
return G.NONE3_3251;
}
Value m3_80074 = ({ const Value t180862 = G.M4_3252; ({ const Value t180863[] = {w_80072}; invoke(t180862, NM(176), SITE(119224), t180863, uint32_t(1)); }); });
if (!truthy(m3_80074)) {
(void)({ const Value t180864 = G.M4_3252; ({ const Value t180865[] = {w_80072, (m3_80074 = construct(global(NM(396), SITE(119225)), nullptr, uint32_t(0)))}; invoke(t180864, NM(179), SITE(119226), t180865, uint32_t(2)); }); });
}
double k_80075 = std::floor((num(X_80073) / G.CELL10_3250));
Value l_80076 = ({ const Value t180866 = m3_80074; ({ const Value t180867[] = {Value(k_80075)}; invoke(t180866, NM(176), SITE(119227), t180867, uint32_t(1)); }); });
if (!truthy(l_80076)) {
{
if (less(get(m3_80074, NM(177), SITE(119228)), Value(400.0), 1)) {
(void)({ const Value t180868 = m3_80074; invoke(t180868, NM(178), SITE(119229), nullptr, uint32_t(0)); });
}
(void)({ const Value t180869 = m3_80074; ({ const Value t180870[] = {Value(k_80075), (l_80076 = ({ const Value t180871 = w_80072; ({ const Value t180872[] = {Value((({ double t180873 = (k_80075 * G.CELL10_3250); (t180873 - G.REACH5_3249); }) - 2.0)), Value((({ double t180874 = ((k_80075 + 1.0) * G.CELL10_3250); (t180874 + G.REACH5_3249); }) + 2.0)), TX(47)}; invoke(t180871, NM(74), SITE(119230), t180872, uint32_t(3)); }); }))}; invoke(t180869, NM(179), SITE(119231), t180870, uint32_t(2)); }); });
}
}
return l_80076;
}
// wall 102786
Value w13290(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X02_80131 = c[0]; Value X12_80132 = c[1]; Value y02_80133 = c[2]; Value y12_80134 = c[3]; Value d_80135 = c[4]; Value c2_80136 = c[5]; Value k_80137 = c[6]; 
(void)({ const Value t180954 = self; ({ const Value t180955[] = {listed({listed({X02_80131, y02_80133, d_80135}), listed({X12_80132, y02_80133, d_80135}), listed({X12_80132, y12_80134, d_80135}), listed({X02_80131, y12_80134, d_80135})}), c2_80136, k_80137}; invoke(t180954, NM(644), SITE(119298), t180955, uint32_t(3)); }); });
return undefined;
}
// disc 102802
Value w13294(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_80160 = c[0]; Value y_80161 = c[1]; Value r_80162 = c[2]; Value d_80163 = c[3]; Value c2_80164 = c[4]; Value t180974 = c[5]; if (t180974.undef()) t180974 = Value(3.0); Value k_80165 = t180974; 
if (!truthy(get(self, NM(1700), SITE(119305)))) {
{
(void)({ const Value t180975 = self; ({ const Value t180976[] = {listed({listed({Value((num(X_80160) - num(r_80162))), Value((num(y_80161) - num(r_80162))), d_80163}), listed({add(X_80160, r_80162), Value((num(y_80161) - num(r_80162))), d_80163}), listed({add(X_80160, r_80162), add(y_80161, r_80162), d_80163}), listed({Value((num(X_80160) - num(r_80162))), add(y_80161, r_80162), d_80163})}), c2_80164, k_80165}; invoke(t180975, NM(644), SITE(119306), t180976, uint32_t(3)); }); });
(void)({ const double t180978 = 1.0; set(({ Value t180977 = get(self, NM(181), SITE(119307)); element(t180977, (num(lengthOf(get(self, NM(181), SITE(119308)), SITE(119309))) - 1.0)); }), NM(112), Value(t180978), SITE(119310)); t180978; });
return undefined;
}
}
double a2_80166 = (num(r_80162) * 0.414);
(void)({ const Value t180979 = self; ({ const Value t180980[] = {listed({listed({Value((num(X_80160) - a2_80166)), Value((num(y_80161) - num(r_80162))), d_80163}), listed({add(X_80160, Value(a2_80166)), Value((num(y_80161) - num(r_80162))), d_80163}), listed({add(X_80160, r_80162), Value((num(y_80161) - a2_80166)), d_80163}), listed({Value((num(X_80160) - num(r_80162))), Value((num(y_80161) - a2_80166)), d_80163})}), c2_80164, k_80165}; invoke(t180979, NM(644), SITE(119311), t180980, uint32_t(3)); }); });
(void)({ const Value t180981 = self; ({ const Value t180982[] = {Value((num(X_80160) - num(r_80162))), add(X_80160, r_80162), Value((num(y_80161) - a2_80166)), add(y_80161, Value(a2_80166)), d_80163, c2_80164, k_80165}; invoke(t180981, NM(341), SITE(119312), t180982, uint32_t(7)); }); });
(void)({ const Value t180983 = self; ({ const Value t180984[] = {listed({listed({Value((num(X_80160) - num(r_80162))), add(y_80161, Value(a2_80166)), d_80163}), listed({add(X_80160, r_80162), add(y_80161, Value(a2_80166)), d_80163}), listed({add(X_80160, Value(a2_80166)), add(y_80161, r_80162), d_80163}), listed({Value((num(X_80160) - a2_80166)), add(y_80161, r_80162), d_80163})}), c2_80164, k_80165}; invoke(t180983, NM(644), SITE(119313), t180984, uint32_t(3)); }); });
return undefined;
}
// up 103800
Value w13403(const Call& c) { (void)c;     Value X_80958 = c[0]; 
return (less(X_80958, Value(100.0), 0) ? TX(8748) : TX(2402));
}
// build 103940
Value w13410(const Call& c) { Globals& G = *now_; (void)c;     Value K_80997 = c[0]; Value X_80998 = c[1]; Value near13_80999 = c[2]; Value s2_81000 = c[3]; 
Value n3_81001 = get(K_80997, NM(115), SITE(120145));
(void)({ const Value t182756 = K_80997; ({ const Value t182757[] = {add(X_80998, Value(12.0)), Value(3.0)}; invoke(t182756, NM(53), SITE(120146), t182757, uint32_t(2)); }); });
if (less(near13_80999, Value(0.05), 1)) {
(void)({ const Value t182758[] = {K_80997, Value((num(X_80998) - 4.0)), add(X_80998, Value(30.0)), Value(3.0)}; call(G.reeds_3318, undefined, t182758, uint32_t(4)); });
}
(void)({ const Value t182759 = near13_80999; set(K_80997, NM(524), t182759, SITE(120147)); t182759; });
(void)({ const Value t182760 = K_80997; ({ const Value t182761[] = {Value((num(X_80998) - 3.0)), add(X_80998, Value(28.0)), Value(3.2), Value(0.8)}; invoke(t182760, NM(1688), SITE(120148), t182761, uint32_t(4)); }); });
(void)({ const Value t182762 = K_80997; ({ const Value t182763[] = {Value((num(X_80998) - 3.0)), add(X_80998, Value(28.0)), Value(3.9), Value(1.1), Value(0.46)}; invoke(t182762, NM(1688), SITE(120149), t182763, uint32_t(5)); }); });
(void)({ const double t182764 = 1.0; set(K_80997, NM(524), Value(t182764), SITE(120150)); t182764; });
Value x_81002 = X_80998;
if (equal(n3_81001, Value((less(s2_81000, Value(0.0), 0) ? 0.0 : 1.0)))) {
{
(void)({ const Value t182765 = K_80997; ({ const Value t182766[] = {add(x_81002, Value(6.0)), Value(8.0)}; invoke(t182765, NM(53), SITE(120151), t182766, uint32_t(2)); }); });
for (Walk t182767(listed({Value(0.6), Value(6.0), Value(11.4)})); t182767.next();) { Value a2_81003 = t182767.now();
for (Walk t182768(listed({Value(8.0), Value(13.0)})); t182768.next();) { Value d_81004 = t182768.now();
(void)({ const Value t182769 = K_80997; ({ const Value t182770[] = {add(x_81002, a2_81003), d_81004, Value(0.0), Value(2.6), Value(0.2), get(G.C2_3305, NM(209), SITE(120152))}; invoke(t182769, NM(460), SITE(120153), t182770, uint32_t(6)); }); });
}
}
(void)({ const Value t182771 = K_80997; ({ const Value t182772[] = {Value((num(x_81002) - 0.6)), add(x_81002, Value(12.6)), Value(7.0), Value(10.5), Value(2.0), Value(4.7), listed({Value(150.0), Value(128.0), Value(86.0)})}; invoke(t182771, NM(418), SITE(120154), t182772, uint32_t(7)); }); });
(void)({ const Value t182773 = K_80997; ({ const Value t182774[] = {Value((num(x_81002) - 0.6)), add(x_81002, Value(12.6)), Value(14.0), Value(10.5), Value(2.0), Value(4.7), ({ const Value t182775[] = {listed({Value(150.0), Value(128.0), Value(86.0)}), Value(0.8)}; call(G.dim6_3304, undefined, t182775, uint32_t(2)); })}; invoke(t182773, NM(418), SITE(120155), t182774, uint32_t(7)); }); });
{ double i_81005 = 0.0;
for (; (i_81005 < 12.0); (i_81005 = (i_81005 + 1.0))) {
(void)({ const Value t182777 = K_80997; ({ const Value t182778[] = {Value(({ double t182779 = (num(x_81002) - 0.6); (t182779 + (i_81005 * 1.1)); })), Value(({ double t182780 = (num(x_81002) - 0.1); (t182780 + (i_81005 * 1.1)); })), Value(1.8), Value(2.05), Value(6.98), ({ const Value t182781[] = {listed({Value(150.0), Value(128.0), Value(86.0)}), Value(0.8)}; call(G.dim6_3304, undefined, t182781, uint32_t(2)); })}; invoke(t182777, NM(341), SITE(120156), t182778, uint32_t(6)); }); });
} }
(void)({ const Value t182782 = K_80997; ({ const Value t182783[] = {add(x_81002, Value(1.0)), add(x_81002, Value(11.0)), Value(8.6), Value(9.4), Value(0.0), Value(1.0), ({ const Value t182784[] = {get(G.C2_3305, NM(621), SITE(120157)), Value(0.9)}; call(G.dim6_3304, undefined, t182784, uint32_t(2)); })}; invoke(t182782, NM(82), SITE(120158), t182783, uint32_t(7)); }); });
{ double i_81006 = 0.0;
for (; (i_81006 < 5.0); (i_81006 = (i_81006 + 1.0))) {
(void)({ const Value t182786 = K_80997; ({ const Value t182787[] = {({ Value t182788 = add(x_81002, Value(1.6)); add(t182788, Value((i_81006 * 2.1))); }), Value(9.8), Value(0.4)}; invoke(t182786, NM(1658), SITE(120159), t182787, uint32_t(3)); }); });
} }
(void)({ const Value t182789 = get(K_80997, NM(258), SITE(120160)); ({ const Value t182790[] = {made(SHAPE(1942), {add(x_81002, Value(6.0)), Value(8.0), Value(2.3), Value(3.0), listed({Value(1.0), Value(0.82), Value(0.54)}), Value(0.42), Value(1.4), Value(1.0)})}; invoke(t182789, NM(2), SITE(120161), t182790, uint32_t(1)); }); });
(void)({ const Value t182791 = K_80997; ({ const Value t182792[] = {add(x_81002, Value(1.0)), add(x_81002, Value(11.0)), Value(2.2), Value(2.25), Value(8.2), get(G.C2_3305, NM(257), SITE(120162)), Value(2.0)}; invoke(t182791, NM(341), SITE(120163), t182792, uint32_t(7)); }); });
(void)(x_81002 = add(x_81002, Value(14.0)));
}
}
if (equal(n3_81001, Value((less(s2_81000, Value(0.0), 0) ? 2.0 : 4.0)))) {
{
(void)({ const Value t182793 = K_80997; ({ const Value t182794[] = {add(X_80998, Value(10.0)), Value(13.0)}; invoke(t182793, NM(53), SITE(120164), t182794, uint32_t(2)); }); });
(void)f3819(K_80997, add(X_80998, Value(5.0)), 13.0);
(void)(x_81002 = add(x_81002, Value(14.0)));
}
}
if (equal(n3_81001, Value((less(s2_81000, Value(0.0), 0) ? (-1.0) : 3.0)))) {
{
(void)({ const Value t182795 = K_80997; ({ const Value t182796[] = {add(X_80998, Value(4.0)), Value(9.0)}; invoke(t182795, NM(53), SITE(120165), t182796, uint32_t(2)); }); });
for (Walk t182797(listed({Value(0.0), Value(2.4)})); t182797.next();) { Value a2_81007 = t182797.now();
for (Walk t182798(listed({Value(9.0), Value(11.4)})); t182798.next();) { Value d_81008 = t182798.now();
(void)({ const Value t182799 = K_80997; ({ const Value t182800[] = {add(add(X_80998, Value(2.0)), a2_81007), d_81008, Value(0.0), Value(5.4), Value(0.16), get(G.C2_3305, NM(2257), SITE(120166))}; invoke(t182799, NM(460), SITE(120167), t182800, uint32_t(6)); }); });
}
}
(void)({ const Value t182801 = K_80997; ({ const Value t182802[] = {add(X_80998, Value(1.7)), add(X_80998, Value(4.7)), Value(8.8), Value(11.6), Value(5.4), Value(7.4), listed({Value(96.0), Value(104.0), Value(100.0)})}; invoke(t182801, NM(82), SITE(120168), t182802, uint32_t(7)); }); });
(void)(x_81002 = add(x_81002, Value(7.0)));
}
}
while (({ Value t182803 = x_81002; less(t182803, add(X_80998, Value(23.0)), 0); })) {
{
Value q2_81009 = ({ const Value t182804 = K_80997; invoke(t182804, NM(126), SITE(120169), nullptr, uint32_t(0)); });
if (({ Value t182806 = ({ const Value t182805 = K_80997; invoke(t182805, NM(126), SITE(120170), nullptr, uint32_t(0)); }); less(t182806, Value((0.3 + (0.7 * num(near13_80999)))), 1); })) {
{
(void)(x_81002 = add(x_81002, Value(7.0)));
continue;
}
}
if (less(q2_81009, Value(0.4), 0)) {
{
(void)({ const Value t182807 = K_80997; ({ const Value t182808[] = {x_81002, Value(6.4)}; invoke(t182807, NM(53), SITE(120171), t182808, uint32_t(2)); }); });
(void)({ const Value t182809 = K_80997; ({ const Value t182810[] = {x_81002, Value(6.4), ({ const Value t182811 = K_80997; ({ const Value t182812[] = {G.CARS2_3308}; invoke(t182811, NM(919), SITE(120172), t182812, uint32_t(1)); }); }), Value(3.0)}; invoke(t182809, NM(1697), SITE(120173), t182810, uint32_t(4)); }); });
(void)({ const Value t182813 = K_80997; ({ const Value t182814[] = {add(x_81002, Value(2.8)), Value(7.2), Value(1.84), Value(1.0)}; invoke(t182813, NM(1658), SITE(120174), t182814, uint32_t(4)); }); });
(void)(x_81002 = add(x_81002, Value(6.4)));
}
} else {
if (less(q2_81009, Value(0.62), 0)) {
{
(void)({ const Value t182815 = K_80997; ({ const Value t182816[] = {x_81002, Value(6.0), Value(3.0), ({ const Value t182817 = K_80997; ({ const Value t182818[] = {listed({get(G.C2_3305, NM(1691), SITE(120175)), get(G.C2_3305, NM(71), SITE(120176)), listed({Value(142.0), Value(74.0), Value(52.0)})})}; invoke(t182817, NM(919), SITE(120177), t182818, uint32_t(1)); }); }), made(SHAPE(579), {listed({listed({Value(142.0), Value(86.0), Value(44.0)}), listed({Value(176.0), Value(140.0), Value(62.0)}), listed({Value(96.0), Value(108.0), Value(54.0)}), listed({Value(120.0), Value(56.0), Value(40.0)})})})}; invoke(t182815, NM(1690), SITE(120178), t182816, uint32_t(5)); }); });
(void)(x_81002 = add(x_81002, Value(4.0)));
}
} else {
if (less(q2_81009, Value(0.8), 0)) {
{
(void)({ const Value t182819 = K_80997; ({ const Value t182820[] = {x_81002, Value(8.0), ({ const Value t182821 = K_80997; ({ const Value t182822[] = {listed({listed({Value(178.0), Value(172.0), Value(156.0)}), listed({Value(150.0), Value(120.0), Value(74.0)}), listed({Value(96.0), Value(112.0), Value(112.0)})})}; invoke(t182821, NM(919), SITE(120179), t182822, uint32_t(1)); }); }), Value(4.8), Value(2.2)}; invoke(t182819, NM(1693), SITE(120180), t182820, uint32_t(5)); }); });
{ double i_81010 = 0.0;
for (; (i_81010 < 4.0); (i_81010 = (i_81010 + 1.0))) {
(void)({ const Value t182824 = K_80997; ({ const Value t182825[] = {({ Value t182826 = add(x_81002, Value(0.5)); add(t182826, Value((i_81010 * 0.75))); }), Value(8.8), Value(2.24), Value(1.0)}; invoke(t182824, NM(1658), SITE(120181), t182825, uint32_t(4)); }); });
} }
(void)(x_81002 = add(x_81002, Value(6.0)));
}
} else {
{
(void)({ const Value t182827 = K_80997; ({ const Value t182828[] = {x_81002, Value(6.0)}; invoke(t182827, NM(53), SITE(120182), t182828, uint32_t(2)); }); });
(void)({ const Value t182829 = K_80997; ({ const Value t182830[] = {add(x_81002, Value(1.4)), Value(6.0), ({ const Value t182831 = K_80997; ({ const Value t182832[] = {listed({get(G.C2_3305, NM(1097), SITE(120183)), get(G.C2_3305, NM(1691), SITE(120184)), get(G.C2_3305, NM(1538), SITE(120185))})}; invoke(t182831, NM(919), SITE(120186), t182832, uint32_t(1)); }); })}; invoke(t182829, NM(1692), SITE(120187), t182830, uint32_t(3)); }); });
(void)({ const Value t182833 = K_80997; ({ const Value t182834[] = {add(x_81002, Value(0.8)), add(x_81002, Value(2.2)), Value(6.0), Value(6.6), Value(0.0), Value(0.7), listed({Value(92.0), Value(74.0), Value(58.0)})}; invoke(t182833, NM(82), SITE(120188), t182834, uint32_t(7)); }); });
(void)({ const Value t182835 = K_80997; ({ const Value t182836[] = {add(x_81002, Value(1.4)), Value(6.9), Value(0.4)}; invoke(t182835, NM(1658), SITE(120189), t182836, uint32_t(3)); }); });
(void)(x_81002 = add(x_81002, Value(4.0)));
}
}
}
}
}
}
if (((Jmod(num(n3_81001), 3.0) == 0.0) && less(X_80998, Value(420.0), 0))) {
(void)({ const Value t182837 = K_80997; ({ const Value t182838[] = {Value((num(X_80998) - 2.4)), Value(2.6)}; invoke(t182837, NM(3108), SITE(120190), t182838, uint32_t(2)); }); });
}
if ((Jmod(num(n3_81001), 3.0) == 1.0)) {
(void)({ const Value t182839 = K_80997; ({ const Value t182840[] = {Value((num(X_80998) - 2.5)), Value(3.2), Value(4.6), ({ const Value t182841 = K_80997; ({ const Value t182842[] = {listed({get(G.C2_3305, NM(1691), SITE(120191)), get(G.C2_3305, NM(71), SITE(120192)), get(G.C2_3305, NM(1097), SITE(120193))})}; invoke(t182841, NM(919), SITE(120194), t182842, uint32_t(1)); }); })}; invoke(t182839, NM(3109), SITE(120195), t182840, uint32_t(4)); }); });
}
return undefined;
}
// constructor 105773
Value w13517(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_81524 = c[0]; Value w_81525 = c[1]; Value st4_81526 = c[2]; 
(void)({ const Value t184251 = gl_81524; set(self, NM(312), t184251, SITE(121053)); t184251; });
(void)({ const Value t184252 = w_81525; set(self, NM(4), t184252, SITE(121054)); t184252; });
(void)({ const Value t184253 = st4_81526; set(self, NM(121), t184253, SITE(121055)); t184253; });
(void)({ const Value t184254 = construct(global(NM(396), SITE(121056)), nullptr, uint32_t(0)); set(self, NM(2576), t184254, SITE(121057)); t184254; });
(void)({ const Value t184259 = ({ const Value t184257 = ({ const Value t184255 = global(NM(5), SITE(121058)); ({ const Value t184256[] = {TX(18)}; invoke(t184255, NM(39), SITE(121059), t184256, uint32_t(1)); }); }); ({ const Value t184258[] = {TX(19), made(SHAPE(291), {Value(true)})}; invoke(t184257, NM(41), SITE(121060), t184258, uint32_t(2)); }); }); set(self, NM(128), t184259, SITE(121061)); t184259; });
(void)({ const Value t184264 = ({ const Value t184262 = ({ const Value t184260 = global(NM(5), SITE(121062)); ({ const Value t184261[] = {TX(18)}; invoke(t184260, NM(39), SITE(121063), t184261, uint32_t(1)); }); }); ({ const Value t184263[] = {TX(19), made(SHAPE(291), {Value(true)})}; invoke(t184262, NM(41), SITE(121064), t184263, uint32_t(2)); }); }); set(self, NM(3101), t184264, SITE(121065)); t184264; });
(void)({ const Value t184265 = null; set(self, NM(3131), t184265, SITE(121066)); t184265; });
return self;
}
// sheet 105862
Value w13535(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_81596 = c[0]; 
Value id_81597 = (truthy(get(q2_81596, NM(1584), SITE(121181))) ? add(TX(1894), get(q2_81596, NM(49), SITE(121177))) : ({ double t184385 = Jround(num(({ const Value t184383 = get(q2_81596, NM(95), SITE(121178)); !t184383.none() ? t184383 : get(q2_81596, NM(77), SITE(121179)); }))); add(Value(t184385), (({ Value t184384 = get(q2_81596, NM(95), SITE(121180)); !equal(t184384, ({ 0.0; undefined; })); }) ? TX(522) : TX(5765))); }));
Value A3_81598 = ({ const Value t184386 = get(self, NM(2576), SITE(121182)); ({ const Value t184387[] = {id_81597}; invoke(t184386, NM(176), SITE(121183), t184387, uint32_t(1)); }); });
if (!truthy(A3_81598)) {
(void)({ const Value t184388 = get(self, NM(2576), SITE(121184)); ({ const Value t184389[] = {id_81597, (A3_81598 = (truthy(get(q2_81596, NM(1584), SITE(121185))) ? ({ const Value t184390[] = {self, id_81597, q2_81596}; construct(G.LockSheet_3400, t184390, uint32_t(3)); }) : ({ const Value t184391[] = {self, id_81597, q2_81596}; construct(G.Sheet_3399, t184391, uint32_t(3)); })))}; invoke(t184388, NM(179), SITE(121186), t184389, uint32_t(2)); }); });
}
return A3_81598;
}
// front 106386
Value w13657(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sc_82291 = c[0]; Value i_82292 = c[1]; Value out10_82293 = c[2]; Value paint4_82294 = c[3]; 
Value Q2_82295 = ({ const Value t185373[] = {get(get(self, NM(121), SITE(121677)), NM(4), SITE(121678)), get(i_82292, NM(554), SITE(121679)), get(i_82292, NM(84), SITE(121680))}; call(G.place32_2779, undefined, t185373, uint32_t(3)); }); Value sum5_82296 = (({ Value t185375 = get(get(i_82292, NM(554), SITE(121687)), NM(95), SITE(121688)); !equal(t185375, ({ 0.0; undefined; })); }) ? ({ Value t185374 = get(get(i_82292, NM(554), SITE(121681)), NM(95), SITE(121682)); add(t185374, get(get(i_82292, NM(554), SITE(121683)), NM(96), SITE(121684))); }) : Value((2.0 * num(get(get(i_82292, NM(554), SITE(121685)), NM(1058), SITE(121686)))))); Value X2_82297 = add((less(get(i_82292, NM(84), SITE(121691)), Value(0.0), 0) ? get(i_82292, NM(83), SITE(121689)) : Value(((num(sum5_82296) - num(get(i_82292, NM(83), SITE(121690)))) - 50.0))), Value(25.0)); Value g_82298 = ({ const Value t185376 = get(get(self, NM(121), SITE(121692)), NM(4), SITE(121693)); ({ const Value t185377[] = {({ const Value t185378 = Q2_82295; ({ const Value t185379[] = {X2_82297}; invoke(t185378, NM(77), SITE(121694), t185379, uint32_t(1)); }); })}; invoke(t185376, NM(40), SITE(121695), t185377, uint32_t(1)); }); }); Value flat10_82299 = ({ const Value t185380 = global(NM(50), SITE(121696)); ({ const Value t185381[] = {({ const Value t185382 = global(NM(50), SITE(121697)); ({ const Value t185383[] = {Q2_82295}; invoke(t185382, NM(1487), SITE(121698), t185383, uint32_t(1)); }); }), made(SHAPE(1979), {Value(function(w13658, "ground", 0, {g_82298}, 2))})}; invoke(t185380, NM(427), SITE(121699), t185381, uint32_t(2)); }); });
(void)({ const Value t185385 = ({ const Value t185384[] = {made(SHAPE(1980), {X2_82297, Value(60.0), add(g_82298, Value(0.2)), Value(8.5), Value(2.2), Value(1024.0), Value(512.0), Value(!truthy(get(i_82292, NM(1823), SITE(121700)))), Value(25.2)}), Value(function(w13659, "", 1, {g_82298, flat10_82299, X2_82297, self}, 2))}; call(paint4_82294, undefined, t185384, uint32_t(2)); }); set(i_82292, NM(1728), t185385, SITE(121701)); t185385; });
if (!truthy(get(i_82292, NM(1728), SITE(121702)))) {
return undefined;
}
Value T4_82300 = ({ const Value t185392 = ({ Value t185387; t185387 = ({ const Value t185388 = get(get(i_82292, NM(1728), SITE(121703)), NM(341), SITE(121704)); if (t185388.none()) goto L185386; get(t185388, NM(404), SITE(121705)); }); L185386: t185387; }); truthy(t185392) ? t185392 : ({ Value t185390; t185390 = ({ const Value t185391 = get(i_82292, NM(1823), SITE(121706)); if (t185391.none()) goto L185389; get(t185391, NM(404), SITE(121707)); }); L185389: t185390; }); });
if (truthy(({ const Value t185397 = ({ const Value t185393 = T4_82300; !truthy(t185393) ? t185393 : Value(!truthy(lengthOf(get(T4_82300, NM(344), SITE(121708)), SITE(121709)))); }); !truthy(t185397) ? t185397 : Value((({ Value t185396 = lengthOf(({ const Value t185394 = get(T4_82300, NM(182), SITE(121710)); ({ const Value t185395[] = {Value(function(w13661, "", 1, {}, 2))}; invoke(t185394, NM(52), SITE(121711), t185395, uint32_t(1)); }); }), SITE(121712)); (num(t185396) * num(get(T4_82300, NM(397), SITE(121713)))); }) < 3.0)); }))) {
{
(void)({ const Value t185398 = get(i_82292, NM(1728), SITE(121714)); invoke(t185398, NM(470), SITE(121715), nullptr, uint32_t(0)); });
(void)({ const Value t185399 = null; set(i_82292, NM(1728), t185399, SITE(121716)); t185399; });
(void)({ const bool t185400 = true; set(i_82292, NM(1733), Value(t185400), SITE(121717)); t185400; });
return undefined;
}
}
(void)({ const Value t185401 = get(self, NM(203), SITE(121718)); set(i_82292, NM(115), t185401, SITE(121719)); t185401; });
(void)({ Value t185403 = get(i_82292, NM(1728), SITE(121720)); ({ const Value t185402 = listed({Value((-1.0)), Value((-1.0)), Value((-1.0))}); set(t185403, NM(204), t185402, SITE(121721)); t185402; }); });
if (truthy(get(get(i_82292, NM(1728), SITE(121722)), NM(341), SITE(121723)))) {
(void)({ const Value t185404 = get(get(i_82292, NM(1728), SITE(121724)), NM(341), SITE(121725)); set(i_82292, NM(1823), t185404, SITE(121726)); t185404; });
}
(void)({ Value t185406 = get(i_82292, NM(1728), SITE(121728)); ({ const Value t185405 = get(i_82292, NM(1823), SITE(121727)); set(t185406, NM(341), t185405, SITE(121729)); t185405; }); });
(void)({ const Value t185407 = sc_82291; ({ const Value t185408[] = {i_82292, out10_82293}; invoke(t185407, NM(1380), SITE(121730), t185408, uint32_t(2)); }); });
return undefined;
}
// function 106444
Value w13687(const Call& c) { (void)c;   const Value o_82392 = c.fn->held_()[0];  Value f3_82401 = c[0]; 
return Value((num(({ const Value t185538[] = {f3_82401}; call(o_82392, undefined, t185538, uint32_t(1)); })) - 0.7));
}
// function 106994
Value w13792(const Call& c) { (void)c;     Value q2_82936 = c[0]; 
return listed({element(q2_82936, 1.0), element(q2_82936, 0.0)});
}
// k 108493
double f13866(double q2_83112, Value dt_83100) { 
return (1.0 - std::exp(((-num(dt_83100)) * q2_83112)));
}
// stands5 109185
Value w13898(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value q2_83266 = c[0]; Value side7_83267 = c[1]; Value t187077 = c[2]; if (t187077.undef()) t187077 = Value(object()); Value o_83268 = t187077; 
return ({ Obj* t187078 = object(6); copyInto(t187078, q2_83266); t187078->put(NM(83), ({ Value t187079 = get(self, NM(53), SITE(123026)); add(t187079, element(get(q2_83266, NM(77), SITE(123027)), 0.0)); })); t187078->put(NM(112), (less(side7_83267, Value(0.0), 1) ? ({ double t187080 = G.ER_3488; add(Value(t187080), element(get(q2_83266, NM(77), SITE(123028)), 1.0)); }) : Value(({ double t187081 = G.EL_3487; (t187081 - num(element(get(q2_83266, NM(77), SITE(123029)), 1.0))); })))); t187078->put(NM(918), Value((-num(side7_83267)))); copyInto(t187078, o_83268); t187078->put(NM(49), ({ const Value t187082 = get(q2_83266, NM(49), SITE(123030)); !t187082.none() ? t187082 : get(o_83268, NM(49), SITE(123031)); })); Value{t187078}; });
}
// function 110926
Value w14033(const Call& c) { (void)c;   const Value X2_83842 = c.fn->held_()[0]; const Value r_83843 = c.fn->held_()[1];  Value q2_83845 = c[0]; 
return Value((less(X2_83842, Value((num(get(q2_83845, NM(77), SITE(124210))) - num(r_83843))), 1) && less(X2_83842, add(get(q2_83845, NM(75), SITE(124211)), r_83843), 0)));
}
// Q2 111227
Value f14103(Value X_84156, double off3_84157, Value h4_84158, Value C5_84110, Value at14_84102, Value o_84143, Value side7_84122, Box* gb_84138, Value g_84136, Box* ga_84137, Value to_84139) { 
Value p_84159 = ({ const Value t188968[] = {X_84156}; call(C5_84110, undefined, t188968, uint32_t(1)); }); Value u_84160 = f14100(X_84156, gb_84138, g_84136, ga_84137);
return ({ const Value t188969[] = {p_84159, ({ Value t188971 = ({ const Value t188970[] = {p_84159}; call(o_84143, undefined, t188970, uint32_t(1)); }); add(t188971, Value((num(side7_84122) * off3_84157))); }), Value(({ Value t188973 = ({ Value t188972 = get(p_84159, NM(200), SITE(124732)); add(t188972, Value((num(add(h4_84158, Value(f14102(X_84156, g_84136, to_84139)))) * num(u_84160)))); }); (num(t188973) - (less(u_84160, Value(0.999), 0) ? (0.3 * (1.0 - num(u_84160))) : 0.0)); }))}; call(at14_84102, undefined, t188969, uint32_t(3)); });
}
// function 111429
Value w14140(const Call& c) { Globals& G = *now_; (void)c;   const Value g_84438 = c.fn->held_()[0]; const Value ch2_84399 = c.fn->held_()[1];  Value e_84439 = c[0]; 
return Value(({ double t189420 = std::fabs(({ Value t189419 = get(e_84439, NM(77), SITE(125147)); (num(t189419) - f14138(g_84438, ch2_84399)); })); less(Value(t189420), add(get(G.STOP_672, NM(100), SITE(125148)), Value(30.0)), 0); }));
}
// function 111532
Value w14155(const Call& c) { (void)c;   const Value i_84491 = c.fn->held_()[0];  Value K_84532 = c[0]; 
return (truthy(get(i_84491, NM(519), SITE(125784))) ? ({ const Value t189894 = K_84532; ({ const Value t189895[] = {get(i_84491, NM(110), SITE(125780))}; invoke(t189894, NM(1366), SITE(125781), t189895, uint32_t(1)); }); }) : ({ const Value t189896 = K_84532; ({ const Value t189897[] = {get(i_84491, NM(110), SITE(125782)), Value(function(w14156, "", 0, {}, 2))}; invoke(t189896, NM(379), SITE(125783), t189897, uint32_t(2)); }); }));
}
// function 111596
Value w14164(const Call& c) { (void)c;   const Value i_84491 = c.fn->held_()[0];  Value p2_84551 = c[0]; 
return (less(get(i_84491, NM(84), SITE(125806)), Value(0.0), 0) ? Value(({ double t189913 = (-num(get(p2_84551, NM(1664), SITE(125802)))); (t189913 - num(({ const Value t189912 = get(i_84491, NM(854), SITE(125803)); truthy(t189912) ? t189912 : Value(11.0); }))); })) : ({ Value t189915 = get(p2_84551, NM(1665), SITE(125804)); add(t189915, ({ const Value t189914 = get(i_84491, NM(854), SITE(125805)); truthy(t189914) ? t189914 : Value(11.0); })); }));
}
// back 114971
Value w14393(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85663 = c[0]; 
for (Walk t192564(listed({listed({Value(70.0), Value(94.0)}), listed({Value(144.0), Value(93.0)}), listed({Value(200.0), Value(88.0)}), listed({Value(246.0), Value(82.0)})})); t192564.next();) { const Value t192565 = listOf(t192564.now()); Value y_85664 = element(t192565, 0.0); Value x_85665 = element(t192565, 1.0);
(void)({ const Value t192566 = P14_85663; ({ const Value t192567[] = {({ const Value t192568[] = {Value((num(x_85665) - 4.0)), y_85664, add(x_85665, Value(3.0)), add(y_85664, Value(6.0)), Value(1.4)}; call(G.bx_3625, undefined, t192568, uint32_t(5)); }), TX(2510), Value(0.8)}; invoke(t192566, NM(96), SITE(127740), t192567, uint32_t(3)); }); });
}
(void)({ const Value t192569 = P14_85663; ({ const Value t192570[] = {TX(8898), Value(0.9), TX(2505), Value(0.9)}; invoke(t192569, NM(183), SITE(127741), t192570, uint32_t(4)); }); });
(void)({ const Value t192571 = P14_85663; ({ const Value t192572[] = {TX(8899), Value(0.6), TX(2505), Value(0.7)}; invoke(t192571, NM(1804), SITE(127742), t192572, uint32_t(4)); }); });
(void)({ const Value t192573[] = {P14_85663, ({ const Value t192574[] = {listed({Value(10.0), Value(164.0), Value(6.0)}), listed({Value(76.0), Value(164.0), Value(6.0)}), listed({Value(71.0), Value(216.0), Value(8.0)}), listed({Value(10.0), Value(217.0), Value(6.0)})}; call(G.pp_3624, undefined, t192574, uint32_t(4)); }), Value(164.0), Value(217.0), Value(2.2)}; call(G.pane4_3667, undefined, t192573, uint32_t(5)); });
(void)({ const Value t192575 = P14_85663; ({ const Value t192576[] = {({ const Value t192577[] = {listed({Value(10.0), Value(200.0), Value(2.0)}), listed({Value(73.0), Value(200.0), Value(2.0)}), listed({Value(71.0), Value(216.0), Value(6.0)}), listed({Value(10.0), Value(217.0), Value(6.0)})}; call(G.pp_3624, undefined, t192577, uint32_t(4)); }), Value(200.0), Value(217.0), listed({listed({Value(0.0), listed({Value(176.0), Value(168.0), Value(150.0)}), Value(0.32)}), listed({Value(1.0), listed({Value(176.0), Value(168.0), Value(150.0)}), Value(0.32)})})}; invoke(t192575, NM(1805), SITE(127743), t192576, uint32_t(4)); }); });
(void)({ const Value t192578[] = {P14_85663, Value(36.0), Value(57.0), TX(2510), Value(100.0), Value(88.0), Value(0.0)}; call(G.bump2_6670, undefined, t192578, uint32_t(7)); });
(void)({ const Value t192579[] = {P14_85663, listed({listed({Value(91.0), Value(82.0)}), listed({Value(102.0), Value(82.0)}), listed({Value(101.0), Value(136.0)}), listed({Value(92.6), Value(136.0)})}), TX(8886), Value(true), Value(1.6)}; call(G.lam_6667, undefined, t192579, uint32_t(5)); });
(void)({ const Value t192580 = P14_85663; ({ const Value t192581[] = {({ const Value t192582[] = {Value((-6.0)), Value(108.0), Value(3.0), Value(120.0), Value(2.0)}; call(G.bx_3625, undefined, t192582, uint32_t(5)); }), TX(2510)}; invoke(t192580, NM(181), SITE(127744), t192581, uint32_t(2)); }); });
(void)({ const Value t192583 = P14_85663; ({ const Value t192584[] = {({ const Value t192585[] = {Value((-59.5)), Value(87.0), Value((-2.0)), Value(105.0), Value(2.0)}; call(G.bx_3625, undefined, t192585, uint32_t(5)); }), TX(1416), Value(0.6)}; invoke(t192583, NM(181), SITE(127745), t192584, uint32_t(3)); }); });
(void)({ const Value t192586[] = {P14_85663, Value(96.0), TX(1830), Value((-31.0))}; call(G.plate4_6671, undefined, t192586, uint32_t(4)); });
(void)({ const Value t192587[] = {P14_85663, Value(22.0), Value(42.0), Value(74.0), Value(156.0), Value(4.0)}; call(G.rungs_3669, undefined, t192587, uint32_t(6)); });
(void)({ const Value t192588 = P14_85663; ({ const Value t192589[] = {TX(1421), ({ const Value t192590[] = {Value((-12.0)), Value(269.0), Value(12.0), Value(272.0), Value(1.0)}; call(G.bx_3625, undefined, t192590, uint32_t(5)); })}; invoke(t192588, NM(257), SITE(127746), t192589, uint32_t(2)); }); });
(void)({ const Value t192591[] = {P14_85663, Value((-58.0)), Value(31.0), Value(3.0)}; call(G.pipe2_3640, undefined, t192591, uint32_t(4)); });
return undefined;
}
// back 115099
Value w14402(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85694 = c[0]; 
(void)({ const Value t192724 = P14_85694; ({ const Value t192725[] = {({ const Value t192726[] = {Value((-73.0)), Value(176.0), Value(73.0), Value(180.0)}; call(G.bx_3625, undefined, t192726, uint32_t(4)); }), TX(1424), Value(0.35)}; invoke(t192724, NM(181), SITE(127782), t192725, uint32_t(3)); }); });
(void)({ const Value t192727[] = {P14_85694, ({ const Value t192728[] = {Value(119.0), Value(58.0), Value(164.0), Value(54.0), Value(6.0)}; call(G.pan2_3627, undefined, t192728, uint32_t(5)); }), Value(119.0), Value(164.0), Value(1.6)}; call(G.one6_3668, undefined, t192727, uint32_t(5)); });
(void)({ const Value t192729 = P14_85694; ({ const Value t192730[] = {({ const Value t192731[] = {Value(148.0), Value(55.4), Value(164.0), Value(54.0), Value(5.0)}; call(G.pan2_3627, undefined, t192731, uint32_t(5)); }), listed({Value(196.0), Value(190.0), Value(170.0)}), Value(0.3)}; invoke(t192729, NM(181), SITE(127783), t192730, uint32_t(3)); }); });
(void)({ const Value t192732[] = {P14_85694, ({ const Value t192733[] = {Value((-34.0)), Value(186.0), Value(34.0), Value(197.0), Value(4.0)}; call(G.bx_3625, undefined, t192733, uint32_t(5)); }), Value(186.0), Value(197.0), Value(1.0)}; call(G.one6_3668, undefined, t192732, uint32_t(5)); });
(void)({ const Value t192734[] = {P14_85694, ({ const Value t192735[] = {Value((-34.0)), Value(213.0), Value(34.0), Value(230.0), Value(4.0)}; call(G.bx_3625, undefined, t192735, uint32_t(5)); }), Value(213.0), Value(230.0), Value(1.4)}; call(G.one6_3668, undefined, t192734, uint32_t(5)); });
(void)({ const Value t192736 = P14_85694; ({ const Value t192737[] = {({ const Value t192738[] = {Value((-64.0)), Value(47.0), Value(64.0), Value(172.0), Value(5.0)}; call(G.bx_3625, undefined, t192738, uint32_t(5)); }), Value(0.6), TX(2505), Value(0.6)}; invoke(t192736, NM(183), SITE(127784), t192737, uint32_t(4)); }); });
(void)({ const Value t192739 = P14_85694; ({ const Value t192740[] = {({ const Value t192741[] = {Value((-8.0)), Value(96.0), Value(8.0), Value(99.4), Value(1.0)}; call(G.bx_3625, undefined, t192741, uint32_t(5)); }), TX(2510)}; invoke(t192739, NM(181), SITE(127785), t192740, uint32_t(2)); }); });
(void)({ const Value t192742[] = {P14_85694, listed({listed({Value(60.0), Value(60.0)}), listed({Value(71.5), Value(60.0)}), listed({Value(71.5), Value(86.0)}), listed({Value(60.0), Value(86.0)})}), TX(8906), Value(true), Value(1.4)}; call(G.lam_6667, undefined, t192742, uint32_t(5)); });
(void)({ const Value t192743[] = {P14_85694, Value(34.0), Value(47.0), TX(2532), Value(73.0), Value(64.0)}; call(G.bump2_6670, undefined, t192743, uint32_t(6)); });
(void)({ const Value t192744 = P14_85694; ({ const Value t192745[] = {Value(0.0), Value(74.0), Value(33.0), Value(16.5)}; invoke(t192744, NM(573), SITE(127786), t192745, uint32_t(4)); }); });
(void)({ const Value t192746 = P14_85694; ({ const Value t192747[] = {({ const Value t192748[] = {Value((-15.8)), Value(66.4), Value(15.8), Value(81.6), Value(1.0)}; call(G.bx_3625, undefined, t192748, uint32_t(5)); }), G.KEI_3644}; invoke(t192746, NM(181), SITE(127787), t192747, uint32_t(2)); }); });
(void)({ const Value t192749 = P14_85694; ({ const Value t192750[] = {TX(1421), ({ const Value t192751[] = {Value((-8.0)), Value(237.0), Value(8.0), Value(239.4), Value(1.0)}; call(G.bx_3625, undefined, t192751, uint32_t(5)); })}; invoke(t192749, NM(257), SITE(127788), t192750, uint32_t(2)); }); });
return undefined;
}
// nose 116585
Value w14515(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85924 = c[0]; 
(void)({ const Value t194262 = P14_85924; ({ const Value t194263[] = {({ const Value t194264[] = {Value((-125.0)), Value(106.0), Value(125.0), Value(300.0)}; call(G.bx_3625, undefined, t194264, uint32_t(4)); }), TX(1424), Value(0.12)}; invoke(t194262, NM(181), SITE(128212), t194263, uint32_t(3)); }); });
(void)f4599(P14_85924, made(SHAPE(2061), {Value(121.0), Value(48.0), Value(296.0), TX(2562), listed({Value(186.0), Value(108.0), Value(258.0), Value(104.0), Value(8.0), Value((-1.4)), Value(1.4)}), Value(222.0), listed({Value(116.0), Value(164.0), Value(70.0), Value(76.0), Value(4.0)}), listed({Value(48.0), Value(100.0), TX(2510)}), ({ const Value t194265[] = {Value(70.0), Value(114.0), Value(66.0), Value(88.0), Value(3.0)}; call(G.pair2_3710, undefined, t194265, uint32_t(5)); }), Value(1.0)}));
(void)({ const Value t194266[] = {P14_85924, Value(92.0), Value(284.0), TX(1426)}; call(G.tops_3704, undefined, t194266, uint32_t(4)); });
return undefined;
}
// nose 117257
Value w14572(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86074 = c[0]; 
(void)({ const Value t194992 = P14_86074; ({ const Value t194993[] = {({ const Value t194994[] = {Value(100.0), Value(96.0), Value(108.0), Value(101.0), Value(1.0)}; call(G.bx_3625, undefined, t194994, uint32_t(5)); }), TX(1596)}; invoke(t194992, NM(96), SITE(128440), t194993, uint32_t(2)); }); });
(void)({ const Value t194995[] = {P14_86074, Value(60.0), Value(60.0)}; call(G.drawbar_3721, undefined, t194995, uint32_t(3)); });
return undefined;
}
// nose 118106
Value w14620(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86242 = c[0]; 
(void)({ const Value t196153 = P14_86242; ({ const Value t196154[] = {({ const Value t196155[] = {({ const Value t196156[] = {listed({Value(42.0), Value(34.0)}), listed({Value(48.0), Value(37.0), Value(5.0)}), listed({Value(50.0), Value(56.0), Value(8.0)}), listed({Value(46.0), Value(84.0), Value(6.0)}), listed({Value(0.0), Value(87.0)})}; call(G.sec_3628, undefined, t196156, uint32_t(5)); })}; call(G.shell2_3630, undefined, t196155, uint32_t(1)); }), TX(1424), Value(0.34)}; invoke(t196153, NM(181), SITE(128846), t196154, uint32_t(3)); }); });
(void)({ const Value t196157 = P14_86242; ({ const Value t196158[] = {TX(9117), Value(3.6), TX(2549), Value(1.0)}; invoke(t196157, NM(1804), SITE(128847), t196158, uint32_t(4)); }); });
(void)({ const Value t196159[] = {P14_86242, Value(30.0), Value(12.0)}; call(G.tyre_3726, undefined, t196159, uint32_t(3)); });
Value f3_86243 = ({ const Value t196160[] = {listed({Value((-13.0)), Value(58.0), Value(5.0)}), listed({Value(13.0), Value(58.0), Value(5.0)}), listed({Value(17.0), Value(84.0), Value(8.0)}), listed({Value(12.0), Value(104.0), Value(6.0)}), listed({Value((-12.0)), Value(104.0), Value(6.0)}), listed({Value((-17.0)), Value(84.0), Value(8.0)})}; call(G.pp_3624, undefined, t196160, uint32_t(6)); });
(void)({ const Value t196161 = P14_86242; ({ const Value t196162[] = {f3_86243, TX(1446)}; invoke(t196161, NM(181), SITE(128848), t196162, uint32_t(2)); }); });
(void)({ const Value t196163 = P14_86242; ({ const Value t196164[] = {f3_86243, Value(58.0), Value(104.0), listed({listed({Value(0.0), G.SH_3633, Value(0.4)}), listed({Value(1.0), TX(1575), Value(0.26)})})}; invoke(t196163, NM(236), SITE(128849), t196164, uint32_t(4)); }); });
(void)({ const Value t196165 = P14_86242; ({ const Value t196166[] = {f3_86243, Value(0.6), TX(2505), Value(0.7)}; invoke(t196165, NM(183), SITE(128850), t196166, uint32_t(4)); }); });
(void)({ const Value t196167 = P14_86242; ({ const Value t196168[] = {({ const Value t196169[] = {Value(0.0), Value(82.0), Value(9.0), Value(6.0)}; call(G.ov_3626, undefined, t196169, uint32_t(4)); }), TX(1424)}; invoke(t196167, NM(181), SITE(128851), t196168, uint32_t(2)); }); });
(void)({ const Value t196170 = P14_86242; ({ const Value t196171[] = {TX(180), ({ const Value t196172[] = {Value(1.0), Value(78.0), Value(8.0), Value(86.0), Value(3.0)}; call(G.bx_3625, undefined, t196172, uint32_t(5)); })}; invoke(t196170, NM(257), SITE(128852), t196171, uint32_t(2)); }); });
(void)({ const Value t196173 = P14_86242; ({ const Value t196174[] = {TX(1857), ({ const Value t196175[] = {Value(19.0), Value(74.0), Value(3.4), Value(2.6)}; call(G.ov_3626, undefined, t196175, uint32_t(4)); })}; invoke(t196173, NM(257), SITE(128853), t196174, uint32_t(2)); }); });
(void)({ const Value t196176 = P14_86242; ({ const Value t196177[] = {TX(9118), Value(3.0), TX(2510), Value(1.0)}; invoke(t196176, NM(183), SITE(128854), t196177, uint32_t(4)); }); });
if (!truthy(get(get(P14_86242, NM(112), SITE(128855)), NM(540), SITE(128856)))) {
{
(void)({ const Value t196178 = P14_86242; ({ const Value t196179[] = {TX(9119), Value(8.4), listed({Value(92.0), Value(124.0), Value(122.0)}), Value(1.0)}; invoke(t196178, NM(1804), SITE(128857), t196179, uint32_t(4)); }); });
(void)({ const Value t196180 = P14_86242; ({ const Value t196181[] = {({ const Value t196182[] = {Value(28.0), Value(106.0), Value(4.4)}; call(G.ov_3626, undefined, t196182, uint32_t(3)); }), listed({Value(150.0), Value(108.0), Value(84.0)})}; invoke(t196180, NM(96), SITE(128858), t196181, uint32_t(2)); }); });
}
}
return undefined;
}
// face 118762
Value w14682(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86361 = c[0]; 
(void)({ const Value t196829 = P14_86361; ({ const Value t196830[] = {({ const Value t196831[] = {Value((-124.0)), Value(208.0), Value(124.0), Value(228.0)}; call(G.bx_3625, undefined, t196831, uint32_t(4)); }), TX(2562), Value(0.9)}; invoke(t196829, NM(181), SITE(129039), t196830, uint32_t(3)); }); });
return undefined;
}
// key7 120521
Value f14757(double x_86795, double y_86796, Value c2_86797, Value P14_86784) { Globals& G = *now_; 
(void)({ const Value t200328 = P14_86784; ({ const Value t200329[] = {({ const Value t200330[] = {Value(x_86795), Value(y_86796), Value(1.15)}; call(G.ring3_3757, undefined, t200330, uint32_t(3)); }), TX(1424)}; invoke(t200328, NM(181), SITE(130250), t200329, uint32_t(2)); }); });
(void)({ const Value t200331 = P14_86784; ({ const Value t200332[] = {({ const Value t200333[] = {Value(x_86795), Value(y_86796), Value(0.9)}; call(G.ring3_3757, undefined, t200333, uint32_t(3)); }), c2_86797}; invoke(t200331, NM(181), SITE(130251), t200332, uint32_t(2)); }); });
return undefined;
}
// rear 121897
Value w14828(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87244 = c[0]; 
(void)({ const Value t203076 = P14_87244; ({ const Value t203077[] = {({ const Value t203078[] = {Value((-62.0)), Value(16.0), Value(124.0), Value(14.0)}; call(G.box6_3784, undefined, t203078, uint32_t(4)); }), TX(1424)}; invoke(t203076, NM(181), SITE(131182), t203077, uint32_t(2)); }); });
(void)({ const Value t203079 = P14_87244; ({ const Value t203080[] = {Value(72.2), Value(29.3), Value(20.5)}; invoke(t203079, NM(539), SITE(131183), t203080, uint32_t(3)); }); });
(void)({ const Value t203081 = P14_87244; ({ const Value t203082[] = {({ const Value t203083[] = {Value((-54.0)), Value(17.0), Value(34.0), Value(9.0), Value(3.0)}; call(G.box6_3784, undefined, t203083, uint32_t(5)); }), Value(17.0), Value(26.0), listed({listed({Value(0.0), listed({Value(44.0), Value(46.0), Value(48.0)})}), listed({Value(1.0), listed({Value(84.0), Value(88.0), Value(90.0)})})})}; invoke(t203081, NM(236), SITE(131184), t203082, uint32_t(4)); }); });
(void)({ const Value t203084[] = {P14_87244, ({ const Value t203085[] = {G.E57r_3814}; call(G.half2_3779, undefined, t203085, uint32_t(1)); }), Value(169.5), Value(20.0), Value(140.5), Value(91.0)}; call(G.paint2_3786, undefined, t203084, uint32_t(6)); });
(void)({ const Value t203086 = P14_87244; ({ const Value t203087[] = {({ const Value t203088[] = {TX(10333)}; call(G.shut_3781, undefined, t203088, uint32_t(1)); }), TX(1424), Value(0.55)}; invoke(t203086, NM(96), SITE(131185), t203087, uint32_t(3)); }); });
(void)({ const Value t203089 = P14_87244; ({ const Value t203090[] = {({ const Value t203091[] = {TX(10334)}; call(G.run4_3782, undefined, t203091, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.65)}; invoke(t203089, NM(1804), SITE(131186), t203090, uint32_t(4)); }); });
(void)({ const Value t203092 = P14_87244; ({ const Value t203093[] = {({ const Value t203094[] = {TX(10335)}; call(G.arch2_3780, undefined, t203094, uint32_t(1)); }), Value(0.45), TX(2505), Value(0.55)}; invoke(t203092, NM(183), SITE(131187), t203093, uint32_t(4)); }); });
(void)({ const Value t203095[] = {P14_87244, ({ const Value t203096[] = {TX(10336)}; call(G.half2_3779, undefined, t203096, uint32_t(1)); }), ({ const Value t203097[] = {TX(10337)}; call(G.half2_3779, undefined, t203097, uint32_t(1)); }), Value(96.0), Value(128.0)}; call(G.pane5_3788, undefined, t203095, uint32_t(5)); });
(void)({ const Value t203098 = P14_87244; ({ const Value t203099[] = {({ const Value t203100[] = {TX(10338)}; call(G.half2_3779, undefined, t203100, uint32_t(1)); }), Value(128.0), Value(133.2), listed({listed({Value(0.0), TX(1424), Value(0.7)}), listed({Value(1.0), TX(1424), Value(0.0)})})}; invoke(t203098, NM(236), SITE(131188), t203099, uint32_t(4)); }); });
(void)({ const Value t203101 = P14_87244; ({ const Value t203102[] = {({ const Value t203103[] = {TX(10339)}; call(G.shut_3781, undefined, t203103, uint32_t(1)); }), listed({Value(15.0), Value(18.0), Value(20.0)}), Value(0.55)}; invoke(t203101, NM(96), SITE(131189), t203102, uint32_t(3)); }); });
(void)({ const Value t203104 = P14_87244; ({ const Value t203105[] = {({ const Value t203106[] = {Value((-10.0)), Value(124.4), Value(20.0), Value(2.6), Value(0.5)}; call(G.box6_3784, undefined, t203106, uint32_t(5)); }), TX(1424), Value(0.7)}; invoke(t203104, NM(181), SITE(131190), t203105, uint32_t(3)); }); });
(void)({ const Value t203107 = P14_87244; ({ const Value t203108[] = {TX(1421), ({ const Value t203109[] = {Value((-9.2)), Value(124.8), Value(18.4), Value(1.8), Value(0.4)}; call(G.box6_3784, undefined, t203109, uint32_t(5)); }), listed({Value(96.0), Value(20.0), Value(24.0)})}; invoke(t203107, NM(257), SITE(131191), t203108, uint32_t(3)); }); });
(void)({ const Value t203110 = P14_87244; ({ const Value t203111[] = {TX(10340), Value(1.1), TX(1424)}; invoke(t203110, NM(183), SITE(131192), t203111, uint32_t(3)); }); });
(void)({ const Value t203112 = P14_87244; ({ const Value t203113[] = {TX(10341), Value(0.9), TX(1424)}; invoke(t203112, NM(183), SITE(131193), t203113, uint32_t(3)); }); });
(void)({ const Value t203114 = P14_87244; ({ const Value t203115[] = {({ const Value t203116[] = {Value((-9.8)), Value(92.0), Value(2.1), Value(1.7)}; call(G.ov2_3783, undefined, t203116, uint32_t(4)); }), TX(1424)}; invoke(t203114, NM(181), SITE(131194), t203115, uint32_t(2)); }); });
(void)({ const Value t203117 = P14_87244; ({ const Value t203118[] = {({ const Value t203119[] = {TX(10342)}; call(G.shut_3781, undefined, t203119, uint32_t(1)); }), TX(1424), Value(0.8)}; invoke(t203117, NM(96), SITE(131195), t203118, uint32_t(3)); }); });
(void)({ const Value t203120 = P14_87244; ({ const Value t203121[] = {TX(1857), ({ const Value t203122[] = {TX(10343)}; call(G.shut_3781, undefined, t203122, uint32_t(1)); }), listed({Value(136.0), Value(74.0), Value(34.0)})}; invoke(t203120, NM(257), SITE(131196), t203121, uint32_t(3)); }); });
(void)({ const Value t203123 = P14_87244; ({ const Value t203124[] = {TX(2524), ({ const Value t203125[] = {TX(10344)}; call(G.shut_3781, undefined, t203125, uint32_t(1)); }), listed({Value(52.0), Value(48.0), Value(50.0)})}; invoke(t203123, NM(257), SITE(131197), t203124, uint32_t(3)); }); });
(void)({ const Value t203126 = P14_87244; ({ const Value t203127[] = {TX(46), ({ const Value t203128[] = {TX(10345)}; call(G.shut_3781, undefined, t203128, uint32_t(1)); }), listed({Value(82.0), Value(14.0), Value(18.0)})}; invoke(t203126, NM(257), SITE(131198), t203127, uint32_t(3)); }); });
for (Walk t203129(listed({Value(71.4), Value(73.4), Value(75.4), Value(77.2)})); t203129.next();) { Value y_87246 = t203129.now();
(void)({ const Value t203130 = P14_87244; ({ const Value t203131[] = {glue({TX(10346), y_87246, TX(10347)}), Value(0.25), TX(1424), Value(0.5)}; invoke(t203130, NM(1804), SITE(131199), t203131, uint32_t(4)); }); });
}
(void)({ const Value t203132 = P14_87244; ({ const Value t203133[] = {({ const Value t203134[] = {TX(10348)}; call(G.shut_3781, undefined, t203134, uint32_t(1)); }), Value(82.0), Value(91.0), listed({listed({Value(0.0), TX(1575), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t203132, NM(1805), SITE(131200), t203133, uint32_t(4)); }); });
(void)({ const Value t203135 = P14_87244; ({ const Value t203136[] = {({ const Value t203137[] = {TX(10349)}; call(G.half2_3779, undefined, t203137, uint32_t(1)); }), Value(68.0), Value(85.0), listed({listed({Value(0.0), TX(1766), Value(0.1)}), listed({Value(1.0), TX(1766), Value(0.62)})})}; invoke(t203135, NM(236), SITE(131201), t203136, uint32_t(4)); }); });
(void)({ const Value t203138 = P14_87244; ({ const Value t203139[] = {({ const Value t203140[] = {TX(10350)}; call(G.half2_3779, undefined, t203140, uint32_t(1)); }), Value(81.6), Value(84.0), listed({listed({Value(0.0), TX(1766), Value(0.2)}), listed({Value(1.0), TX(1766), Value(0.8)})})}; invoke(t203138, NM(236), SITE(131202), t203139, uint32_t(4)); }); });
Value G16_87245 = ({ const Value t203141[] = {Value((-38.0)), Value(83.8), Value(76.0), Value(4.0), Value(0.9)}; call(G.box6_3784, undefined, t203141, uint32_t(5)); });
(void)({ const Value t203142 = P14_87244; ({ const Value t203143[] = {G16_87245}; invoke(t203142, NM(181), SITE(131203), t203143, uint32_t(1)); }); });
(void)({ const Value t203144 = P14_87244; ({ const Value t203145[] = {G16_87245, Value(83.8), Value(87.8), listed({listed({Value(0.0), TX(1416), Value(0.5)}), listed({Value(0.55), TX(1416), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.7)})})}; invoke(t203144, NM(236), SITE(131204), t203145, uint32_t(4)); }); });
(void)({ const Value t203146 = P14_87244; ({ const Value t203147[] = {G16_87245, Value(0.35), TX(2505), Value(0.6)}; invoke(t203146, NM(183), SITE(131205), t203147, uint32_t(4)); }); });
(void)({ const Value t203148 = P14_87244; ({ const Value t203149[] = {TX(10351), Value(0.7), TX(1424), Value(0.75)}; invoke(t203148, NM(183), SITE(131206), t203149, uint32_t(4)); }); });
(void)({ const Value t203150 = P14_87244; ({ const Value t203151[] = {({ const Value t203152[] = {Value((-3.2)), Value(84.1), Value(6.4), Value(3.4), Value(1.2)}; call(G.box6_3784, undefined, t203152, uint32_t(5)); }), TX(1416), Value(0.6)}; invoke(t203150, NM(181), SITE(131207), t203151, uint32_t(3)); }); });
(void)({ const Value t203153 = P14_87244; ({ const Value t203154[] = {({ const Value t203155[] = {Value((-3.2)), Value(84.1), Value(6.4), Value(3.4), Value(1.2)}; call(G.box6_3784, undefined, t203155, uint32_t(5)); }), Value(0.3), TX(2505), Value(0.7)}; invoke(t203153, NM(183), SITE(131208), t203154, uint32_t(4)); }); });
(void)({ const Value t203156 = P14_87244; ({ const Value t203157[] = {({ const Value t203158[] = {TX(10349)}; call(G.half2_3779, undefined, t203158, uint32_t(1)); }), Value(0.35), TX(2505), Value(0.5)}; invoke(t203156, NM(183), SITE(131209), t203157, uint32_t(4)); }); });
(void)({ const Value t203159 = P14_87244; ({ const Value t203160[] = {Value(0.0), Value(75.8), Value(52.0), Value(11.0)}; invoke(t203159, NM(573), SITE(131210), t203160, uint32_t(4)); }); });
(void)({ const Value t203161 = P14_87244; ({ const Value t203162[] = {({ const Value t203163[] = {Value(0.0), Value(85.8), Value(1.1)}; call(G.ov2_3783, undefined, t203163, uint32_t(3)); }), TX(2549)}; invoke(t203161, NM(181), SITE(131211), t203162, uint32_t(2)); }); });
(void)({ const Value t203164 = P14_87244; ({ const Value t203165[] = {({ const Value t203166[] = {Value(0.0), Value(85.8), Value(0.5)}; call(G.ov2_3783, undefined, t203166, uint32_t(3)); }), TX(1424)}; invoke(t203164, NM(181), SITE(131212), t203165, uint32_t(2)); }); });
(void)({ const Value t203167 = P14_87244; ({ const Value t203168[] = {({ const Value t203169[] = {TX(10352)}; call(G.run4_3782, undefined, t203169, uint32_t(1)); }), Value(0.55), TX(2505), Value(0.9)}; invoke(t203167, NM(1804), SITE(131213), t203168, uint32_t(4)); }); });
(void)({ const Value t203170 = P14_87244; ({ const Value t203171[] = {({ const Value t203172[] = {TX(10353)}; call(G.arch2_3780, undefined, t203172, uint32_t(1)); }), Value(0.5), TX(2505), Value(0.8)}; invoke(t203170, NM(183), SITE(131214), t203171, uint32_t(4)); }); });
(void)({ const Value t203173 = P14_87244; ({ const Value t203174[] = {({ const Value t203175[] = {TX(10354)}; call(G.half2_3779, undefined, t203175, uint32_t(1)); }), Value(61.0), Value(66.0), listed({listed({Value(0.0), TX(1416), Value(0.3)}), listed({Value(1.0), TX(1416), Value(0.0)})})}; invoke(t203173, NM(236), SITE(131215), t203174, uint32_t(4)); }); });
(void)({ const Value t203176 = P14_87244; ({ const Value t203177[] = {({ const Value t203178[] = {TX(10355)}; call(G.run4_3782, undefined, t203178, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.4)}; invoke(t203176, NM(1804), SITE(131216), t203177, uint32_t(4)); }); });
(void)({ const Value t203179 = P14_87244; ({ const Value t203180[] = {({ const Value t203181[] = {TX(10356)}; call(G.shut_3781, undefined, t203181, uint32_t(1)); }), listed({Value(44.0), Value(49.0), Value(53.0)})}; invoke(t203179, NM(96), SITE(131217), t203180, uint32_t(2)); }); });
(void)({ const Value t203182 = P14_87244; ({ const Value t203183[] = {({ const Value t203184[] = {TX(10357)}; call(G.half2_3779, undefined, t203184, uint32_t(1)); }), Value(48.0), Value(60.0), listed({listed({Value(0.0), listed({Value(34.0), Value(38.0), Value(41.0)})}), listed({Value(0.6), listed({Value(50.0), Value(55.0), Value(59.0)})}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(101.0)})})})}; invoke(t203182, NM(236), SITE(131218), t203183, uint32_t(4)); }); });
(void)({ const Value t203185 = P14_87244; ({ const Value t203186[] = {({ const Value t203187[] = {TX(10358)}; call(G.arch2_3780, undefined, t203187, uint32_t(1)); }), Value(0.5), TX(1424), Value(0.8)}; invoke(t203185, NM(183), SITE(131219), t203186, uint32_t(4)); }); });
(void)({ const Value t203188 = P14_87244; ({ const Value t203189[] = {({ const Value t203190[] = {TX(10359)}; call(G.arch2_3780, undefined, t203190, uint32_t(1)); }), Value(0.4), TX(1424), Value(0.8)}; invoke(t203188, NM(183), SITE(131220), t203189, uint32_t(4)); }); });
(void)({ const Value t203191 = P14_87244; ({ const Value t203192[] = {({ const Value t203193[] = {TX(10360)}; call(G.arch2_3780, undefined, t203193, uint32_t(1)); }), Value(0.35), TX(2505), Value(0.35)}; invoke(t203191, NM(183), SITE(131221), t203192, uint32_t(4)); }); });
(void)({ const Value t203194 = P14_87244; ({ const Value t203195[] = {({ const Value t203196[] = {TX(10361)}; call(G.half2_3779, undefined, t203196, uint32_t(1)); }), Value(20.0), Value(34.0), listed({listed({Value(0.0), listed({Value(22.0), Value(25.0), Value(27.0)})}), listed({Value(1.0), listed({Value(52.0), Value(57.0), Value(61.0)})})})}; invoke(t203194, NM(236), SITE(131222), t203195, uint32_t(4)); }); });
(void)({ const Value t203197 = P14_87244; ({ const Value t203198[] = {({ const Value t203199[] = {TX(10362)}; call(G.shut_3781, undefined, t203199, uint32_t(1)); }), TX(1424)}; invoke(t203197, NM(181), SITE(131223), t203198, uint32_t(2)); }); });
(void)({ const Value t203200 = P14_87244; ({ const Value t203201[] = {Value((-40.6)), Value(23.4), Value(2.9), Value(2.9), Value(false)}; invoke(t203200, NM(743), SITE(131224), t203201, uint32_t(5)); }); });
(void)({ const Value t203202 = P14_87244; ({ const Value t203203[] = {Value((-34.0)), Value(23.4), Value(2.9), Value(2.9), Value(false)}; invoke(t203202, NM(743), SITE(131225), t203203, uint32_t(5)); }); });
(void)({ const Value t203204 = P14_87244; ({ const Value t203205[] = {({ const Value t203206[] = {TX(10363)}; call(G.run4_3782, undefined, t203206, uint32_t(1)); }), Value(0.55), TX(2505), Value(0.7)}; invoke(t203204, NM(1804), SITE(131226), t203205, uint32_t(4)); }); });
return undefined;
}
// draw 122464
Value w14850(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87319 = c[0]; 
Value c2_87320 = listed({Value(58.0), Value(62.0), Value(66.0)});
(void)({ const Value t204328[] = {P14_87319, Value(5.0), Value(25.0)}; call(G.stalks_3793, undefined, t204328, uint32_t(3)); });
Value h4_87321 = ({ const Value t204329[] = {TX(10609)}; call(G.half2_3779, undefined, t204329, uint32_t(1)); });
(void)({ const Value t204330 = P14_87319; ({ const Value t204331[] = {h4_87321, Value((-17.0)), Value(7.0), listed({listed({Value(0.0), listed({Value(46.0), Value(50.0), Value(53.0)})}), listed({Value(0.6), c2_87320}), listed({Value(1.0), listed({Value(84.0), Value(89.0), Value(93.0)})})})}; invoke(t204330, NM(236), SITE(131591), t204331, uint32_t(4)); }); });
(void)({ const Value t204332 = P14_87319; ({ const Value t204333[] = {({ const Value t204334[] = {TX(10610)}; call(G.run4_3782, undefined, t204334, uint32_t(1)); }), Value(0.4), TX(1424), Value(0.5)}; invoke(t204332, NM(1804), SITE(131592), t204333, uint32_t(4)); }); });
(void)({ const Value t204335 = P14_87319; ({ const Value t204336[] = {({ const Value t204337[] = {TX(10611)}; call(G.arch2_3780, undefined, t204337, uint32_t(1)); }), Value(0.3), TX(1424), Value(0.4)}; invoke(t204335, NM(183), SITE(131593), t204336, uint32_t(4)); }); });
(void)({ const Value t204338[] = {P14_87319, Value(18.8), Value(3.2), c2_87320}; call(G.rim2_3790, undefined, t204338, uint32_t(4)); });
(void)({ const Value t204339 = P14_87319; ({ const Value t204340[] = {({ const Value t204341[] = {Value(0.0), Value((-0.4)), Value(4.8)}; call(G.ov2_3783, undefined, t204341, uint32_t(3)); }), Value(0.4), TX(1424), Value(0.7)}; invoke(t204339, NM(183), SITE(131594), t204340, uint32_t(4)); }); });
(void)({ const Value t204342 = P14_87319; ({ const Value t204343[] = {({ const Value t204344[] = {Value(0.0), Value((-0.4)), Value(4.6)}; call(G.ov2_3783, undefined, t204344, uint32_t(3)); }), Value((-5.0)), Value(4.4), listed({listed({Value(0.0), listed({Value(54.0), Value(58.0), Value(61.0)})}), listed({Value(1.0), listed({Value(78.0), Value(83.0), Value(87.0)})})})}; invoke(t204342, NM(236), SITE(131595), t204343, uint32_t(4)); }); });
return undefined;
}
// function 123499
Value w14887(const Call& c) { (void)c;   const Value w_87518 = c.fn->held_()[0]; const Value p_87512 = c.fn->held_()[1];  Value j_87519 = c[0]; 
return Value((Jround((num(({ const Value t206297 = w_87518; ({ const Value t206298[] = {Value(function(w14888, "", 3, {p_87512, j_87519}, 2)), Value(0.0)}; invoke(t206297, NM(498), SITE(132248), t206298, uint32_t(2)); }); })) * 10.0)) / 10.0));
}
// bonnet 123840
Value w14907(const Call& c) { (void)c;     Value P14_87634 = c[0]; 
(void)({ const Value t206819 = P14_87634; ({ const Value t206820[] = {TX(11058), Value((-22.0)), Value((-13.0)), listed({listed({Value(0.0), TX(1416)}), listed({Value(0.6), TX(1446)}), listed({Value(1.0), TX(1355)})})}; invoke(t206819, NM(236), SITE(132457), t206820, uint32_t(4)); }); });
(void)({ const Value t206821 = P14_87634; ({ const Value t206822[] = {TX(11059), Value(0.4), TX(2505), Value(0.6)}; invoke(t206821, NM(183), SITE(132458), t206822, uint32_t(4)); }); });
Value S37_87635 = TX(11060);
(void)({ const Value t206823 = P14_87634; ({ const Value t206824[] = {S37_87635}; invoke(t206823, NM(181), SITE(132459), t206824, uint32_t(1)); }); });
(void)({ const Value t206825 = P14_87634; ({ const Value t206826[] = {S37_87635, Value((-18.0)), Value((-10.8)), listed({listed({Value(0.0), TX(1416), Value(0.5)}), listed({Value(1.0), TX(1355), Value(0.7)})})}; invoke(t206825, NM(236), SITE(132460), t206826, uint32_t(4)); }); });
(void)({ const Value t206827 = P14_87634; ({ const Value t206828[] = {S37_87635, Value(0.4), TX(2505), Value(0.6)}; invoke(t206827, NM(183), SITE(132461), t206828, uint32_t(4)); }); });
(void)({ const Value t206829 = P14_87634; ({ const Value t206830[] = {TX(11061), Value(0.9), TX(1424), Value(1.0)}; invoke(t206829, NM(183), SITE(132462), t206830, uint32_t(4)); }); });
(void)({ const Value t206831 = P14_87634; ({ const Value t206832[] = {TX(11062), Value(0.9), TX(1424), Value(1.0)}; invoke(t206831, NM(183), SITE(132463), t206832, uint32_t(4)); }); });
return undefined;
}
// bonnet 129314
Value w15127(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89008 = c[0]; 
Value d_89009 = ({ const Value t216473[] = {TX(12996)}; call(G.shut_3781, undefined, t216473, uint32_t(1)); });
(void)({ const Value t216474 = P14_89008; ({ const Value t216475[] = {d_89009}; invoke(t216474, NM(181), SITE(136161), t216475, uint32_t(1)); }); });
(void)({ const Value t216476 = P14_89008; ({ const Value t216477[] = {d_89009, Value((-36.0)), Value((-20.6)), listed({listed({Value(0.0), TX(1416), Value(0.5)}), listed({Value(0.55), TX(1355), Value(0.06)}), listed({Value(1.0), TX(1355), Value(0.55)})})}; invoke(t216476, NM(236), SITE(136162), t216477, uint32_t(4)); }); });
(void)({ const Value t216478 = P14_89008; ({ const Value t216479[] = {({ const Value t216480[] = {TX(12997)}; call(G.run4_3782, undefined, t216480, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.6)}; invoke(t216478, NM(183), SITE(136163), t216479, uint32_t(4)); }); });
(void)({ const Value t216481 = P14_89008; ({ const Value t216482[] = {({ const Value t216483[] = {TX(12998)}; call(G.run4_3782, undefined, t216483, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.6)}; invoke(t216481, NM(183), SITE(136164), t216482, uint32_t(4)); }); });
for (Walk t216484(listed({Value(6.0), Value(42.0)})); t216484.next();) { Value x_89010 = t216484.now();
{
(void)({ const Value t216485 = P14_89008; ({ const Value t216486[] = {({ const Value t216487[] = {glue({Value((num(x_89010) - 4.0)), TX(12999), add(x_89010, Value(4.0)), TX(12999), add(x_89010, Value(1.0)), TX(13000), x_89010, TX(13001), Value((num(x_89010) - 1.0)), TX(13002)})}; call(G.shut_3781, undefined, t216487, uint32_t(1)); }), TX(1424), Value(0.85)}; invoke(t216485, NM(181), SITE(136165), t216486, uint32_t(3)); }); });
}
}
return undefined;
}
// draw 130798
Value w15229(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89621 = c[0]; Value L3_89622 = c[1]; Value X_89623 = c[2]; 
const Value t219232 = listOf(({ const Value t219231[] = {P14_89621, L3_89622, X_89623, made(SHAPE(2086), {Value(0.72), Value(0.46), Value(9.0), Value(7.0), Value(4.0)})}; call(G.gap2_3953, undefined, t219231, uint32_t(4)); })); Value x_89624 = element(t219232, 0.0); Value y_89625 = element(t219232, 1.0);
(void)({ const Value t219233[] = {P14_89621, Value((num(x_89624) * 1.12)), Value((num(x_89624) * 1.0)), Value(0.0), Value((num(y_89625) - 4.0)), Value(1.0), Value(8.0)}; call(G.swell_3950, undefined, t219233, uint32_t(7)); });
(void)({ const Value t219234[] = {P14_89621, Value((num(({ const Value t219235[] = {Value(4.0)}; call(X_89623, undefined, t219235, uint32_t(1)); })) * 0.88)), Value((num(({ const Value t219236[] = {Value((num(L3_89622) - 24.0))}; call(X_89623, undefined, t219236, uint32_t(1)); })) * 0.74)), Value(0.0), add(L3_89622, Value(20.0)), Value(7.0), Value(25.0), made(SHAPE(2082), {Value(4.0)})}; call(G.wing2_3951, undefined, t219234, uint32_t(8)); });
(void)({ const Value t219237[] = {P14_89621, Value(0.0), Value(4.0), Value(9.0), Value((num(x_89624) * 0.34)), Value(4.0), Value(false)}; call(G.slits_3958, undefined, t219237, uint32_t(7)); });
Value q2_89626 = ({ const Value t219238[] = {Value((num(L3_89622) - 24.0))}; call(X_89623, undefined, t219238, uint32_t(1)); });
(void)({ const Value t219239[] = {P14_89621, Value((num(q2_89626) * 0.5)), Value((num(q2_89626) * 0.8)), Value((num(L3_89622) - 34.0)), Value((num(L3_89622) - 14.0))}; call(G.lid4_3960, undefined, t219239, uint32_t(5)); });
return undefined;
}
// function 131093
Value w15283(const Call& c) { Globals& G = *now_; (void)c;   const Value e_89843 = c.fn->held_()[0];  Value i_89848 = c[0]; 
return ({ const Value t219650[] = {get(e_89843, NM(221), SITE(137166)), element(get(e_89843, NM(183), SITE(137167)), i_89848), get(e_89843, NM(554), SITE(137168))}; call(G.add9_3972, undefined, t219650, uint32_t(3)); });
}
// gone 131325
Value w15318(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_90002 = c[0]; 
if (truthy(t_90002)) {
(void)({ const Value t219845 = get(self, NM(3250), SITE(137268)); ({ const Value t219846[] = {listed({TX(3817), get(t_90002, NM(49), SITE(137269))})}; invoke(t219845, NM(2), SITE(137270), t219846, uint32_t(1)); }); });
}
return undefined;
}
// tidy 131605
Value w15349(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t220163 = c[0]; if (t220163.undef()) t220163 = Value(26.0); Value most_90078 = t220163; 
if (less(get(get(self, NM(1391), SITE(137677)), NM(177), SITE(137678)), most_90078, 2)) {
return undefined;
}
Value now4_90079 = ({ const Value t220164 = global(NM(1028), SITE(137679)); invoke(t220164, NM(939), SITE(137680), nullptr, uint32_t(0)); }); Value l_90080 = ({ const Value t220168 = ({ const Value t220166 = ({ Arr* t220165 = array(1); spread(t220165, get(self, NM(1391), SITE(137681))); Value{t220165}; }); ({ const Value t220167[] = {Value(function(w15350, "", 1, {now4_90079}, 2))}; invoke(t220166, NM(52), SITE(137682), t220167, uint32_t(1)); }); }); ({ const Value t220169[] = {Value(function(w15351, "", 2, {}, 2))}; invoke(t220168, NM(67), SITE(137683), t220169, uint32_t(1)); }); });
while (truthy(({ const bool t220170 = less(get(get(self, NM(1391), SITE(137684)), NM(177), SITE(137685)), most_90078, 1); !t220170 ? Value(t220170) : lengthOf(l_90080, SITE(137686)); }))) {
{
const Value t220172 = listOf(({ const Value t220171 = l_90080; invoke(t220171, NM(242), SITE(137687), nullptr, uint32_t(0)); })); Value k_90084 = element(t220172, 0.0); Value q2_90085 = element(t220172, 1.0);
for (Walk t220173(get(q2_90085, NM(531), SITE(137688))); t220173.next();) { Value p_90086 = t220173.now();
{
(void)({ const Value t220174 = get(self, NM(312), SITE(137689)); ({ const Value t220175[] = {get(p_90086, NM(1732), SITE(137690))}; invoke(t220174, NM(470), SITE(137691), t220175, uint32_t(1)); }); });
(void)({ const Value t220176 = get(self, NM(312), SITE(137692)); ({ const Value t220177[] = {get(p_90086, NM(1321), SITE(137693))}; invoke(t220176, NM(928), SITE(137694), t220177, uint32_t(1)); }); });
}
}
(void)({ const Value t220178 = get(self, NM(1391), SITE(137695)); ({ const Value t220179[] = {k_90084}; invoke(t220178, NM(496), SITE(137696), t220179, uint32_t(1)); }); });
}
}
return undefined;
}
// mixc12 132039
Value w15397(const Call& c) { Globals& G = *now_; (void)c;     Value a2_90271 = c[0]; Value b_90272 = c[1]; Value t_90273 = c[2]; 
return listed({({ const Value t220721[] = {element(a2_90271, 0.0), element(b_90272, 0.0), t_90273}; call(G.mix3_221, undefined, t220721, uint32_t(3)); }), ({ const Value t220722[] = {element(a2_90271, 1.0), element(b_90272, 1.0), t_90273}; call(G.mix3_221, undefined, t220722, uint32_t(3)); }), ({ const Value t220723[] = {element(a2_90271, 2.0), element(b_90272, 2.0), t_90273}; call(G.mix3_221, undefined, t220723, uint32_t(3)); })});
}
// gates 132257
Value w15430(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value A3_90451 = get(self, NM(1385), SITE(138425)); Value gl_90452 = get(self, NM(312), SITE(138426)); Value s2_90453 = get(A3_90451, NM(1200), SITE(138427)); Value w_90454 = get(self, NM(4), SITE(138428)); Value l_90455 = ({ const Value t221021 = ({ const Value t221019 = ({ const Value t221018[] = {w_90454, Value((num(s2_90453) - 40.0)), add(s2_90453, Value(1500.0))}; call(G.locksNear_2646, undefined, t221018, uint32_t(3)); }); ({ const Value t221020[] = {Value(function(w15431, "", 2, {}, 2))}; invoke(t221019, NM(67), SITE(138429), t221020, uint32_t(1)); }); }); set(self, NM(74), t221021, SITE(138430)); t221021; });
if (!truthy(lengthOf(l_90455, SITE(138431)))) {
return undefined;
}
Value t_90456 = ({ const Value t221022 = self; invoke(t221022, NM(1166), SITE(138432), nullptr, uint32_t(0)); }); Value v_90457 = get(self, NM(983), SITE(138433));
Box* n3_90458 = box(Value(0.0));

double paints_90460 = 0.0;
for (Walk t221023(l_90455); t221023.next();) { Value q2_90475 = t221023.now();
{
Value S37_90476 = ({ const Value t221024[] = {w_90454, q2_90475}; call(G.lockState_2653, undefined, t221024, uint32_t(2)); }); double jr_90477 = ((30.0 - num(({ const Value t221025[] = {({ const Value t221026 = w_90454; ({ const Value t221027[] = {get(q2_90475, NM(95), SITE(138434))}; invoke(t221026, NM(116), SITE(138435), t221027, uint32_t(1)); }); })}; call(G.nearOf_237, undefined, t221025, uint32_t(1)); }))) + 0.7); double jl_90478 = (-7.7); double T4_90479 = 0.27; bool first3_90480 = equal(q2_90475, ({ const Value t221028 = l_90455; ({ const Value t221029[] = {Value((-1.0))}; invoke(t221028, NM(53), SITE(138436), t221029, uint32_t(1)); }); }));
if ((first3_90480 && ((num(get(q2_90475, NM(95), SITE(138437))) - num(s2_90453)) < 500.0))) {
{
if (({ Value t221030 = get(self, NM(302), SITE(138438)); !equal(t221030, get(q2_90475, NM(49), SITE(138439))); })) {
{
(void)({ const Value t221031 = get(q2_90475, NM(49), SITE(138440)); set(self, NM(302), t221031, SITE(138441)); t221031; });
(void)({ const Value t221032 = get(self, NM(230), SITE(138442)); invoke(t221032, NM(178), SITE(138443), nullptr, uint32_t(0)); });
}
}
Value all6_90481 = ({ const Value t221034 = self; Value t221033 = get(t221034, NM(1435), SITE(138444)); if (!truthy(t221033)) { t221033 = construct(global(NM(396), SITE(138446)), nullptr, uint32_t(0)); set(t221034, NM(1435), t221033, SITE(138445)); } t221033; });
Value list5_90482 = ({ const Value t221035 = all6_90481; ({ const Value t221036[] = {get(q2_90475, NM(49), SITE(138447))}; invoke(t221035, NM(176), SITE(138448), t221036, uint32_t(1)); }); });
if (!truthy(list5_90482)) {
{
(void)({ const Value t221037 = all6_90481; invoke(t221037, NM(178), SITE(138449), nullptr, uint32_t(0)); });
(void)({ const Value t221038 = all6_90481; ({ const Value t221039[] = {get(q2_90475, NM(49), SITE(138450)), (list5_90482 = ({ const Value t221040 = f3297(q2_90475); ({ const Value t221041[] = {Value(function(w15433, "", 1, {}, 2))}; invoke(t221040, NM(52), SITE(138451), t221041, uint32_t(1)); }); }))}; invoke(t221038, NM(179), SITE(138452), t221039, uint32_t(2)); }); });
}
}
for (Walk t221042(list5_90482); t221042.next();) { Value e_90484 = t221042.now();
{
if (({ Value t221043 = get(e_90484, NM(83), SITE(138453)); less(t221043, Value((num(s2_90453) - 30.0)), 0); })) {
continue;
}
double col_90485 = (equal(get(e_90484, NM(135), SITE(138454)), TX(2168)) ? 0.0 : 1.0); Value box10_90486 = ({ Value t221044 = G.BOARD2_2838; element(t221044, get(e_90484, NM(135), SITE(138455))); }); double W8_90487 = 512.0; double H6_90488 = 176.0; Value word3_90489 = ({ const Value t221045[] = {q2_90475, S37_90476, get(e_90484, NM(110), SITE(138456)), get(e_90484, NM(135), SITE(138457)), get(A3_90451, NM(1271), SITE(138458))}; call(G.boardWord_2839, undefined, t221045, uint32_t(5)); }); Value id_90490 = ({ Value t221046 = get(e_90484, NM(135), SITE(138459)); add(t221046, get(e_90484, NM(110), SITE(138460))); }); double d_90491 = std::fabs((num(get(e_90484, NM(83), SITE(138461))) - num(s2_90453)));
if ((!equal(({ const Value t221047 = get(self, NM(230), SITE(138462)); ({ const Value t221048[] = {id_90490}; invoke(t221047, NM(176), SITE(138463), t221048, uint32_t(1)); }); }), word3_90489) && (!truthy(({ const Value t221049 = get(self, NM(230), SITE(138464)); ({ const Value t221050[] = {id_90490}; invoke(t221049, NM(57), SITE(138465), t221050, uint32_t(1)); }); })) || (((paints_90460 < 2.0) && (d_90491 < 160.0)) && ({ double t221051 = Jmod(num(get(A3_90451, NM(115), SITE(138466))), 4.0); (t221051 == double(i32(num(get(e_90484, NM(110), SITE(138467)))) & i32(3.0))); }))))) {
{
(void)({ const Value t221052 = get(self, NM(230), SITE(138468)); ({ const Value t221053[] = {id_90490, word3_90489}; invoke(t221052, NM(179), SITE(138469), t221053, uint32_t(2)); }); });
(paints_90460 = (paints_90460 + 1.0));
Value c2_90501 = get(self, NM(128), SITE(138470));
(void)({ const double t221054 = W8_90487; set(get(c2_90501, NM(1497), SITE(138471)), NM(27), Value(t221054), SITE(138472)); t221054; });
(void)({ const double t221055 = H6_90488; set(get(c2_90501, NM(1497), SITE(138473)), NM(40), Value(t221055), SITE(138474)); t221055; });
(void)({ const Value t221056 = c2_90501; ({ const Value t221057[] = {Value((W8_90487 / ({ Value t221058 = element(box10_90486, 2.0); (num(t221058) - num(element(box10_90486, 0.0))); }))), Value(0.0), Value(0.0), Value(((-H6_90488) / ({ Value t221059 = element(box10_90486, 3.0); (num(t221059) - num(element(box10_90486, 1.0))); }))), Value(({ double t221061 = ((-num(element(box10_90486, 0.0))) * W8_90487); (t221061 / ({ Value t221060 = element(box10_90486, 2.0); (num(t221060) - num(element(box10_90486, 0.0))); })); })), Value(({ double t221063 = (num(element(box10_90486, 3.0)) * H6_90488); (t221063 / ({ Value t221062 = element(box10_90486, 3.0); (num(t221062) - num(element(box10_90486, 1.0))); })); }))}; invoke(t221056, NM(1039), SITE(138475), t221057, uint32_t(6)); }); });
(void)({ Value t221065 = ({ const Value t221064[] = {c2_90501, Value(0.0), Value((1.0 / 50.0))}; construct(G.Brush_2690, t221064, uint32_t(3)); }); Value t221066 = get(e_90484, NM(110), SITE(138476)); Value t221067 = get(e_90484, NM(135), SITE(138477)); f3304(t221065, w_90454, q2_90475, S37_90476, t221066, t221067, get(A3_90451, NM(1271), SITE(138478))); });
(void)({ const Value t221068 = gl_90452; ({ const Value t221069[] = {t_90456, get(c2_90501, NM(1497), SITE(138479)), Value((col_90485 * 512.0)), Value((num(get(e_90484, NM(110), SITE(138480))) * 184.0)), Value(false)}; invoke(t221068, NM(161), SITE(138481), t221069, uint32_t(5)); }); });
(void)({ const bool t221070 = true; set(self, NM(2362), Value(t221070), SITE(138482)); t221070; });
}
}
double u0_90492 = (((col_90485 * 512.0) + 1.0) / 1024.0); double u1_90493 = (((col_90485 * 512.0) + 511.0) / 1024.0); double v0_90494 = (((num(get(e_90484, NM(110), SITE(138483))) * 184.0) + 175.0) / 1024.0); double v1_90495 = (((num(get(e_90484, NM(110), SITE(138484))) * 184.0) + 1.0) / 1024.0); double k_90496 = (num(get(e_90484, NM(770), SITE(138485))) / 12.0); Value a2_90497 = ({ Value t221071 = get(e_90484, NM(83), SITE(138486)); add(t221071, Value((num(element(box10_90486, 0.0)) * k_90496))); }); Value b_90498 = ({ Value t221072 = get(e_90484, NM(83), SITE(138487)); add(t221072, Value((num(element(box10_90486, 2.0)) * k_90496))); });
(void)({ Value t221081 = ({ const Value t221073 = self; ({ const Value t221074[] = {a2_90497, Value((jl_90478 - 0.46)), element(box10_90486, 1.0)}; invoke(t221073, NM(53), SITE(138488), t221074, uint32_t(3)); }); }); Value t221082 = ({ const Value t221075 = self; ({ const Value t221076[] = {b_90498, Value((jl_90478 - 0.46)), element(box10_90486, 1.0)}; invoke(t221075, NM(53), SITE(138489), t221076, uint32_t(3)); }); }); Value t221083 = ({ const Value t221077 = self; ({ const Value t221078[] = {b_90498, Value((jl_90478 - 0.46)), element(box10_90486, 3.0)}; invoke(t221077, NM(53), SITE(138490), t221078, uint32_t(3)); }); }); f15432(t221081, t221082, t221083, ({ const Value t221079 = self; ({ const Value t221080[] = {a2_90497, Value((jl_90478 - 0.46)), element(box10_90486, 3.0)}; invoke(t221079, NM(53), SITE(138491), t221080, uint32_t(3)); }); }), u0_90492, v0_90494, u1_90493, v1_90495, 0.96, n3_90458, v_90457); });
double a22_90499 = ({ Value t221084 = get(e_90484, NM(83), SITE(138492)); (num(t221084) - (num(element(box10_90486, 2.0)) * k_90496)); }); double b2_90500 = ({ Value t221085 = get(e_90484, NM(83), SITE(138493)); (num(t221085) - (num(element(box10_90486, 0.0)) * k_90496)); });
(void)({ Value t221094 = ({ const Value t221086 = self; ({ const Value t221087[] = {Value(b2_90500), Value((jr_90477 + 0.46)), element(box10_90486, 1.0)}; invoke(t221086, NM(53), SITE(138494), t221087, uint32_t(3)); }); }); Value t221095 = ({ const Value t221088 = self; ({ const Value t221089[] = {Value(a22_90499), Value((jr_90477 + 0.46)), element(box10_90486, 1.0)}; invoke(t221088, NM(53), SITE(138495), t221089, uint32_t(3)); }); }); Value t221096 = ({ const Value t221090 = self; ({ const Value t221091[] = {Value(a22_90499), Value((jr_90477 + 0.46)), element(box10_90486, 3.0)}; invoke(t221090, NM(53), SITE(138496), t221091, uint32_t(3)); }); }); f15432(t221094, t221095, t221096, ({ const Value t221092 = self; ({ const Value t221093[] = {Value(b2_90500), Value((jr_90477 + 0.46)), element(box10_90486, 3.0)}; invoke(t221092, NM(53), SITE(138497), t221093, uint32_t(3)); }); }), u0_90492, v0_90494, u1_90493, v1_90495, 0.96, n3_90458, v_90457); });
}
}
}
}
{ Value k_90502 = lengthOf(get(q2_90475, NM(1584), SITE(138498)), SITE(138499));
for (; truthy(({ const double t221098 = num(k_90502); k_90502 = Value((t221098 - 1.0)); t221098; })); ) {
{
Value g_90503 = ({ Value t221099 = get(q2_90475, NM(1584), SITE(138500)); element(t221099, k_90502); }); Value o_90504 = ({ Value t221100 = get(S37_90476, NM(112), SITE(138501)); element(t221100, k_90502); }); double up6_90505 = (2.8 * num(o_90504));
if ((less(o_90504, Value(0.999), 1) || less(g_90503, Value((num(s2_90453) - 30.0)), 0))) {
continue;
}
double inner2_90506 = (truthy(({ const Value t221103 = get(q2_90475, NM(84), SITE(138502)); !truthy(t221103) ? t221103 : Value(equal(({ const Value t221101[] = {q2_90475, Value(({ double t221102 = (num(get(q2_90475, NM(1585), SITE(138503))) - 1.0); Jmin(t221102, num(k_90502)); }))}; call(G.role_2815, undefined, t221101, uint32_t(2)); }), Value(3.0))); })) ? 1.0 : 0.0); double U0_90507 = (((inner2_90506 * 512.0) + 1.0) / 1024.0); double U1_90508 = (((inner2_90506 * 512.0) + 511.0) / 1024.0);
for (Walk t221104((less(g_90503, s2_90453, 1) ? listed({Value(T4_90479), Value((-T4_90479))}) : listed({Value((-T4_90479)), Value(T4_90479)}))); t221104.next();) { Value d_90511 = t221104.now();
for (Walk t221105(listed({listed({Value(up6_90505), Value(2.8), Value((-up6_90505))}), listed({Value(2.8), Value((5.6 - up6_90505)), Value(up6_90505)})})); t221105.next();) { const Value t221106 = listOf(t221105.now()); Value y02_90512 = element(t221106, 0.0); Value y12_90513 = element(t221106, 1.0); Value dy_90514 = element(t221106, 2.0);
if (((num(y12_90513) - num(y02_90512)) > 0.01)) {
(void)({ Value t221115 = ({ const Value t221107 = self; ({ const Value t221108[] = {add(g_90503, d_90511), Value(jl_90478), add(y02_90512, dy_90514)}; invoke(t221107, NM(53), SITE(138504), t221108, uint32_t(3)); }); }); Value t221116 = ({ const Value t221109 = self; ({ const Value t221110[] = {add(g_90503, d_90511), Value(jr_90477), add(y02_90512, dy_90514)}; invoke(t221109, NM(53), SITE(138505), t221110, uint32_t(3)); }); }); Value t221117 = ({ const Value t221111 = self; ({ const Value t221112[] = {add(g_90503, d_90511), Value(jr_90477), add(y12_90513, dy_90514)}; invoke(t221111, NM(53), SITE(138506), t221112, uint32_t(3)); }); }); Value t221118 = ({ const Value t221113 = self; ({ const Value t221114[] = {add(g_90503, d_90511), Value(jl_90478), add(y12_90513, dy_90514)}; invoke(t221113, NM(53), SITE(138507), t221114, uint32_t(3)); }); }); double t221119 = f15434(y02_90512); double t221120 = f15434(y12_90513); f15432(t221115, t221116, t221117, t221118, U0_90507, t221119, U1_90508, t221120, (less(d_90511, Value(0.0), 0) ? 0.95 : 0.82), n3_90458, v_90457); });
}
}
}
for (Walk t221121(listed({Value((2.8 - up6_90505)), Value((2.8 + up6_90505))})); t221121.next();) { Value y_90515 = t221121.now();
if (less(o_90504, Value(0.004), 1)) {
(void)({ Value t221130 = ({ const Value t221122 = self; ({ const Value t221123[] = {Value((num(g_90503) - T4_90479)), Value(jl_90478), y_90515}; invoke(t221122, NM(53), SITE(138508), t221123, uint32_t(3)); }); }); Value t221131 = ({ const Value t221124 = self; ({ const Value t221125[] = {Value((num(g_90503) - T4_90479)), Value(jr_90477), y_90515}; invoke(t221124, NM(53), SITE(138509), t221125, uint32_t(3)); }); }); Value t221132 = ({ const Value t221126 = self; ({ const Value t221127[] = {add(g_90503, Value(T4_90479)), Value(jr_90477), y_90515}; invoke(t221126, NM(53), SITE(138510), t221127, uint32_t(3)); }); }); Value t221133 = ({ const Value t221128 = self; ({ const Value t221129[] = {add(g_90503, Value(T4_90479)), Value(jl_90478), y_90515}; invoke(t221128, NM(53), SITE(138511), t221129, uint32_t(3)); }); }); double t221134 = f15434(Value(2.72)); f15432(t221130, t221131, t221132, t221133, (U0_90507 + 0.01), t221134, (U0_90507 + 0.012), f15434(Value(2.7)), 0.9, n3_90458, v_90457); });
}
}
}
} }
}
}
if (truthy(({ const Value t221135 = get(self, NM(2362), SITE(138512)); !truthy(t221135) ? t221135 : Value((Jmod(num(get(A3_90451, NM(115), SITE(138513))), 4.0) == 0.0)); }))) {
{
(void)({ const Value t221136 = gl_90452; ({ const Value t221137[] = {t_90456}; invoke(t221136, NM(3091), SITE(138514), t221137, uint32_t(1)); }); });
(void)({ const bool t221138 = false; set(self, NM(2362), Value(t221138), SITE(138515)); t221138; });
}
}
if (truthy(n3_90458->v)) {
{
(void)({ const Value t221139 = gl_90452; ({ const Value t221140[] = {t_90456}; invoke(t221139, NM(919), SITE(138516), t221140, uint32_t(1)); }); });
(void)({ const Value t221141 = gl_90452; ({ const Value t221142[] = {TX(2491), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t221141, NM(179), SITE(138517), t221142, uint32_t(2)); }); });
(void)({ const Value t221143 = gl_90452; ({ const Value t221144[] = {TX(8500), v_90457, n3_90458->v}; invoke(t221143, NM(790), SITE(138518), t221144, uint32_t(3)); }); });
}
}
return undefined;
}
// rested 133275
Value w15498(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_91007 = c[0]; Value K_91008 = c[1]; Value s2_91009 = c[2]; Value H6_91010 = c[3]; 
Value w_91011 = get(A3_91007, NM(4), SITE(139791)); Value t_91012 = get(A3_91007, NM(1432), SITE(139792));
for (Walk t222600(({ const Value t222601 = get(get(A3_91007, NM(1667), SITE(139793)), NM(197), SITE(139794)); invoke(t222601, NM(1296), SITE(139795), nullptr, uint32_t(0)); })); t222600.next();) { Value e_91013 = t222600.now();
for (Walk t222602(get(e_91013, NM(440), SITE(139796))); t222602.next();) { Value i_91014 = t222602.now();
{
Value v_91015 = ({ Value t222604; t222604 = ({ const Value t222605 = i_91014; if (t222605.none()) goto L222603; get(t222605, NM(790), SITE(139797)); }); L222603: t222604; });
if (((!truthy(({ Value t222607; t222607 = ({ const Value t222608 = v_91015; if (t222608.none()) goto L222606; get(t222608, NM(1384), SITE(139798)); }); L222606: t222607; })) || ({ Value t222609 = get(i_91014, NM(83), SITE(139799)); less(t222609, Value((num(s2_91009) - 30.0)), 0); })) || ({ Value t222610 = get(i_91014, NM(83), SITE(139800)); less(t222610, add(s2_91009, Value(900.0)), 1); }))) {
continue;
}
if (!(std::fabs(({ Value t222611 = get(v_91015, NM(1963), SITE(139801)); (num(t222611) - num(get(self, NM(123), SITE(139802)))); })) < 0.4)) {
{
(void)({ const Value t222612 = get(self, NM(123), SITE(139803)); set(v_91015, NM(1963), t222612, SITE(139804)); t222612; });
Value was_91016 = ({ const Value t222613 = get(v_91015, NM(1391), SITE(139805)); truthy(t222613) ? t222613 : Value(array()); });
(void)({ const Value t222620 = ({ const Value t222618 = ({ const Value t222616 = ({ const Value t222614 = K_91008; ({ const Value t222615[] = {made(SHAPE(1964), {get(v_91015, NM(77), SITE(139806)), get(v_91015, NM(108), SITE(139807)), get(v_91015, NM(110), SITE(139808)), get(v_91015, NM(64), SITE(139809)), get(v_91015, NM(1384), SITE(139810)), Value(function(w15499, "r", 1, {w_91011, v_91015}, 2))})}; invoke(t222614, NM(1476), SITE(139811), t222615, uint32_t(1)); }); }); ({ const Value t222617[] = {Value(function(w15500, "", 1, {}, 2))}; invoke(t222616, NM(52), SITE(139812), t222617, uint32_t(1)); }); }); ({ const Value t222619[] = {Value(function(w15501, "", 2, {was_91016, i_91014, v_91015}, 2))}; invoke(t222618, NM(16), SITE(139813), t222619, uint32_t(1)); }); }); set(v_91015, NM(1391), t222620, SITE(139814)); t222620; });
}
}
for (Walk t222621(get(v_91015, NM(1391), SITE(139815))); t222621.next();) { Value o_91021 = t222621.now();
{
double d_91022 = (num(get(o_91021, NM(77), SITE(139816))) - num(s2_91009));
if ((d_91022 < (-14.0))) {
continue;
}
const Value t222625 = listOf(({ const Value t222623 = o_91021; Value t222622 = get(t222623, NM(3304), SITE(139817)); if (!truthy(t222622)) { t222622 = ({ const Value t222624[] = {o_91021, get(get(w_91011, NM(78), SITE(139819)), NM(49), SITE(139820))}; call(G.specOf_3984, undefined, t222624, uint32_t(2)); }); set(t222623, NM(3304), t222622, SITE(139818)); } t222622; })); Value key7_91023 = element(t222625, 0.0); Value spec_91024 = element(t222625, 1.0); Value parts4_91025 = ({ const Value t222626 = get(A3_91007, NM(1667), SITE(139821)); ({ const Value t222627[] = {key7_91023, spec_91024}; invoke(t222626, NM(930), SITE(139822), t222627, uint32_t(2)); }); });
if (!truthy(parts4_91025)) {
continue;
}
Value st4_91026 = ({ const Value t222628[] = {o_91021, Value(function(w15502, "", 0, {o_91021, H6_91010}, 2))}; call(G.sure_4069, undefined, t222628, uint32_t(2)); });
if (truthy(st4_91026)) {
(void)({ const Value t222629 = parts4_91025; ({ const Value t222630[] = {Value(function(w15503, "", 2, {st4_91026, o_91021, t_91012, s2_91009, v_91015, self}, 2))}; invoke(t222629, NM(21), SITE(139823), t222630, uint32_t(1)); }); });
}
}
}
}
}
}
return undefined;
}
// box 134952
Value w15669(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value b0_92010 = c[0]; Value h0_92011 = c[1]; Value b1_92012 = c[2]; Value h1_92013 = c[3]; Value t225170 = c[4]; if (t225170.undef()) t225170 = Value(1.0); Value r_92014 = t225170; 
double x_92015 = Jmin(num(r_92014), ((num(b1_92012) - num(b0_92010)) / 2.01)); double y_92016 = Jmin(num(r_92014), ((num(h1_92013) - num(h0_92011)) / 2.01));
return ({ const Value t225171 = listed({listed({add(b0_92010, Value(x_92015)), h0_92011}), listed({Value((num(b1_92012) - x_92015)), h0_92011}), listed({Value((num(b1_92012) - (x_92015 * 0.29))), add(h0_92011, Value((y_92016 * 0.29)))}), listed({b1_92012, add(h0_92011, Value(y_92016))}), listed({b1_92012, Value((num(h1_92013) - y_92016))}), listed({Value((num(b1_92012) - (x_92015 * 0.29))), Value((num(h1_92013) - (y_92016 * 0.29)))}), listed({Value((num(b1_92012) - x_92015)), h1_92013}), listed({add(b0_92010, Value(x_92015)), h1_92013}), listed({add(b0_92010, Value((x_92015 * 0.29))), Value((num(h1_92013) - (y_92016 * 0.29)))}), listed({b0_92010, Value((num(h1_92013) - y_92016))}), listed({b0_92010, add(h0_92011, Value(y_92016))}), listed({add(b0_92010, Value((x_92015 * 0.29))), add(h0_92011, Value((y_92016 * 0.29)))})}); ({ const Value t225172[] = {Value(function(w15670, "", 2, {}, 2))}; invoke(t225171, NM(16), SITE(141976), t225172, uint32_t(1)); }); });
}
// door 135709
Value w15733(const Call& c) { (void)c;     Value D9_92276 = c[0]; 
Value T4_92277 = TX(13568);
(void)({ const Value t226214 = D9_92276; ({ const Value t226215[] = {T4_92277, listed({Value(168.0), Value(108.0), Value(66.0)})}; invoke(t226214, NM(181), SITE(142513), t226215, uint32_t(2)); }); });
(void)({ const Value t226216 = D9_92276; ({ const Value t226217[] = {T4_92277, listed({listed({Value(0.0), TX(1424), Value(0.8)}), listed({Value(0.55), TX(1424), Value(0.42)}), listed({Value(1.0), TX(1424), Value(0.06)})})}; invoke(t226216, NM(236), SITE(142514), t226217, uint32_t(2)); }); });
(void)({ const Value t226218 = D9_92276; ({ const Value t226219[] = {TX(13569), Value(0.45), TX(1424), Value(0.8)}; invoke(t226218, NM(183), SITE(142515), t226219, uint32_t(4)); }); });
(void)({ const Value t226220 = D9_92276; ({ const Value t226221[] = {TX(13549), Value(0.3), listed({Value(160.0), Value(104.0), Value(66.0)}), Value(0.8)}; invoke(t226220, NM(183), SITE(142516), t226221, uint32_t(4)); }); });
(void)({ const Value t226222 = D9_92276; ({ const Value t226223[] = {({ const Value t226224 = D9_92276; ({ const Value t226225[] = {Value(9.0), Value(8.8), Value(20.0), Value(13.4), Value(2.0)}; invoke(t226224, NM(82), SITE(142517), t226225, uint32_t(5)); }); }), TX(1424)}; invoke(t226222, NM(181), SITE(142518), t226223, uint32_t(2)); }); });
(void)({ const Value t226226 = D9_92276; ({ const Value t226227[] = {TX(13570), listed({listed({Value(0.0), listed({Value(104.0), Value(110.0), Value(115.0)})}), listed({Value(1.0), listed({Value(178.0), Value(184.0), Value(188.0)})})}), Value(1.4)}; invoke(t226226, NM(236), SITE(142519), t226227, uint32_t(3)); }); });
(void)({ const Value t226228 = D9_92276; ({ const Value t226229[] = {TX(13571), listed({Value(26.0), Value(28.0), Value(31.0)}), Value(1.0), Value(4.0)}; invoke(t226228, NM(181), SITE(142520), t226229, uint32_t(4)); }); });
(void)({ const Value t226230 = D9_92276; ({ const Value t226231[] = {TX(13572), Value(0.6), listed({Value(110.0), Value(116.0), Value(120.0)}), Value(0.6), Value(4.0)}; invoke(t226230, NM(183), SITE(142521), t226231, uint32_t(5)); }); });
return undefined;
}
// door 135954
Value w15753(const Call& c) { Globals& G = *now_; (void)c;     Value D9_92344 = c[0]; 
(void)({ const Value t226566 = D9_92344; ({ const Value t226567[] = {({ const Value t226568 = D9_92344; ({ const Value t226569[] = {Value(0.0), Value(60.0)}; invoke(t226568, NM(1169), SITE(142682), t226569, uint32_t(2)); }); }), listed({listed({Value(0.0), TX(1424), Value(0.8)}), listed({Value(0.55), TX(1424), Value(0.5)}), listed({Value(1.0), TX(1424), Value(0.08)})})}; invoke(t226566, NM(236), SITE(142683), t226567, uint32_t(2)); }); });
(void)({ const Value t226570 = D9_92344; ({ const Value t226571[] = {TX(13456), Value(0.5), listed({Value(60.0), Value(8.0), Value(8.0)}), Value(0.9)}; invoke(t226570, NM(183), SITE(142684), t226571, uint32_t(4)); }); });
Value I2_92345 = TX(13607);
(void)({ const Value t226572 = D9_92344; ({ const Value t226573[] = {I2_92345, listed({Value(120.0), Value(22.0), Value(19.0)})}; invoke(t226572, NM(181), SITE(142685), t226573, uint32_t(2)); }); });
(void)({ const Value t226574 = D9_92344; ({ const Value t226575[] = {I2_92345, listed({listed({Value(0.0), TX(1424), Value(0.62)}), listed({Value(0.7), TX(1424), Value(0.2)}), listed({Value(1.0), TX(1424), Value(0.0)})})}; invoke(t226574, NM(236), SITE(142686), t226575, uint32_t(2)); }); });
(void)({ const Value t226576 = D9_92344; ({ const Value t226577[] = {I2_92345, Value(0.5), listed({Value(60.0), Value(8.0), Value(8.0)}), Value(0.9)}; invoke(t226576, NM(47), SITE(142687), t226577, uint32_t(4)); }); });
(void)({ const Value t226578 = D9_92344; ({ const Value t226579[] = {({ const Value t226580 = D9_92344; ({ const Value t226581[] = {Value(7.0), Value(8.4), Value(19.0), Value(14.0), Value(1.0)}; invoke(t226580, NM(82), SITE(142688), t226581, uint32_t(5)); }); }), TX(1424)}; invoke(t226578, NM(181), SITE(142689), t226579, uint32_t(2)); }); });
(void)({ const Value t226582 = D9_92344; ({ const Value t226583[] = {({ const Value t226584 = D9_92344; ({ const Value t226585[] = {Value(7.0), Value(8.4), Value(19.0), Value(14.0), Value(1.0)}; invoke(t226584, NM(82), SITE(142690), t226585, uint32_t(5)); }); }), Value(0.3), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.6)}; invoke(t226582, NM(47), SITE(142691), t226583, uint32_t(4)); }); });
(void)({ const Value t226586 = D9_92344; ({ const Value t226587[] = {({ const Value t226588 = D9_92344; ({ const Value t226589[] = {Value(10.0), Value(9.8), Value(17.6), Value(12.2), Value(0.8)}; invoke(t226588, NM(82), SITE(142692), t226589, uint32_t(5)); }); }), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(1.0), Value(1.0)}; invoke(t226586, NM(181), SITE(142693), t226587, uint32_t(4)); }); });
for (Walk t226590(listed({Value(22.0), Value(24.4)})); t226590.next();) { Value h4_92346 = t226590.now();
(void)({ const Value t226591 = D9_92344; ({ const Value t226592[] = {listed({listed({Value(22.0), h4_92346}), listed({Value(60.0), h4_92346})}), Value(0.45), listed({Value(60.0), Value(8.0), Value(8.0)}), Value(0.8)}; invoke(t226591, NM(183), SITE(142694), t226592, uint32_t(4)); }); });
}
(void)({ const Value t226593[] = {D9_92344, Value(13.0), Value(26.0), Value(0.8), Value((-7.4)), listed({Value(34.0), Value(37.0), Value(40.0)})}; call(G.crank3_4138, undefined, t226593, uint32_t(6)); });
return undefined;
}
// door 136026
Value w15758(const Call& c) { Globals& G = *now_; (void)c;     Value D9_92357 = c[0]; 
(void)({ const Value t226651 = D9_92357; ({ const Value t226652[] = {TX(13555), Value(0.45), TX(1424), Value(0.75)}; invoke(t226651, NM(183), SITE(142723), t226652, uint32_t(4)); }); });
Value I2_92358 = TX(13616);
(void)({ const Value t226653 = D9_92357; ({ const Value t226654[] = {I2_92358, listed({Value(44.0), Value(47.0), Value(51.0)})}; invoke(t226653, NM(181), SITE(142724), t226654, uint32_t(2)); }); });
for (Walk t226655(listed({Value(9.2), Value(11.4), Value(13.6), Value(15.8)})); t226655.next();) { Value h4_92359 = t226655.now();
{
(void)({ const Value t226656 = D9_92357; ({ const Value t226657[] = {listed({listed({Value(4.0), h4_92359}), listed({Value(60.0), h4_92359})}), Value(0.4), TX(1424), Value(0.65)}; invoke(t226656, NM(183), SITE(142725), t226657, uint32_t(4)); }); });
(void)({ const Value t226658 = D9_92357; ({ const Value t226659[] = {listed({listed({Value(4.0), add(h4_92359, Value(0.5))}), listed({Value(60.0), add(h4_92359, Value(0.5))})}), Value(0.25), listed({Value(104.0), Value(109.0), Value(114.0)}), Value(0.4)}; invoke(t226658, NM(183), SITE(142726), t226659, uint32_t(4)); }); });
}
}
(void)({ const Value t226660 = D9_92357; ({ const Value t226661[] = {I2_92358, Value(0.4), TX(1424), Value(0.7)}; invoke(t226660, NM(47), SITE(142727), t226661, uint32_t(4)); }); });
(void)({ const Value t226662 = D9_92357; ({ const Value t226663[] = {({ const Value t226664 = D9_92357; ({ const Value t226665[] = {Value(22.0), Value(8.6), Value(32.0), Value(13.8), Value(1.4)}; invoke(t226664, NM(82), SITE(142728), t226665, uint32_t(5)); }); }), TX(1424)}; invoke(t226662, NM(181), SITE(142729), t226663, uint32_t(2)); }); });
(void)({ const Value t226666 = D9_92357; ({ const Value t226667[] = {({ const Value t226668 = D9_92357; ({ const Value t226669[] = {Value(23.4), Value(9.8), Value(30.4), Value(12.0), Value(0.8)}; invoke(t226668, NM(82), SITE(142730), t226669, uint32_t(5)); }); }), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(1.0), Value(1.3)}; invoke(t226666, NM(181), SITE(142731), t226667, uint32_t(4)); }); });
(void)({ const Value t226670[] = {D9_92357, Value(9.0), Value(11.4), Value(4.0), Value(7.6), G.BLACK21_4136}; call(G.crank3_4138, undefined, t226670, uint32_t(6)); });
(void)({ const Value t226671 = D9_92357; ({ const Value t226672[] = {TX(13617), listed({Value(26.0), Value(28.0), Value(31.0)}), Value(1.0), Value(5.0)}; invoke(t226671, NM(181), SITE(142732), t226672, uint32_t(4)); }); });
(void)({ const Value t226673 = D9_92357; ({ const Value t226674[] = {TX(13618), Value(0.6), listed({Value(106.0), Value(111.0), Value(116.0)}), Value(0.6), Value(5.0)}; invoke(t226673, NM(183), SITE(142733), t226674, uint32_t(5)); }); });
(void)({ const Value t226675[] = {D9_92357, Value(5.0), Value(30.0), Value(5.6)}; call(G.speaker3_4137, undefined, t226675, uint32_t(4)); });
return undefined;
}
// paper 137378
Value w15864(const Call& c) { (void)c;     Value c2_92781 = c[0]; Value w_92782 = c[1]; Value h4_92783 = c[2]; 
(void)(c2_92781 = ({ const Value t228147 = c2_92781; truthy(t228147) ? t228147 : ({ const Value t228145 = global(NM(5), SITE(143827)); ({ const Value t228146[] = {TX(18)}; invoke(t228145, NM(39), SITE(143828), t228146, uint32_t(1)); }); }); }));
if ((less(get(c2_92781, NM(27), SITE(143829)), w_92782, 0) || less(get(c2_92781, NM(40), SITE(143830)), h4_92783, 0))) {
{
(void)({ Value t228149 = c2_92781; ({ const double t228148 = Jmax(num(get(c2_92781, NM(27), SITE(143831))), num(w_92782)); set(t228149, NM(27), Value(t228148), SITE(143832)); t228148; }); });
(void)({ Value t228151 = c2_92781; ({ const double t228150 = Jmax(num(get(c2_92781, NM(40), SITE(143833))), num(h4_92783)); set(t228151, NM(40), Value(t228150), SITE(143834)); t228150; }); });
}
}
return c2_92781;
}
// function 137572
Value w15878(const Call& c) { (void)c;     Value v_92899 = c[0]; 
return Value((num(v_92899) / 100.0));
}
// clip 137996
Value w15929(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_93044 = c[0]; Value u_93045 = c[1]; 
Value K_93046 = get(p_93044, NM(442), SITE(144171)); Value n3_93047 = lengthOf(K_93046, SITE(144172));
double i_93048 = 0.0;
while ((({ double t228778 = i_93048; (t228778 < (num(n3_93047) - 2.0)); }) && less(get(element(K_93046, (i_93048 + 1.0)), NM(122), SITE(144173)), u_93045, 2))) {
(i_93048 = (i_93048 + 1.0));
}
Value a2_93049 = element(K_93046, i_93048); Value b_93050 = element(K_93046, (i_93048 + 1.0)); double h4_93051 = ({ Value t228779 = get(b_93050, NM(122), SITE(144174)); (num(t228779) - num(get(a2_93049, NM(122), SITE(144175)))); }); Value f3_93052 = ({ const Value t228780[] = {Value(((num(u_93045) - num(get(a2_93049, NM(122), SITE(144176)))) / h4_93051))}; call(G.clamp18_4203, undefined, t228780, uint32_t(1)); }); Value z_93053 = element(K_93046, (i_93048 - 1.0)); Value e_93054 = element(K_93046, (i_93048 + 2.0)); double f22_93055 = (num(f3_93052) * num(f3_93052)); double f32_93056 = (f22_93055 * num(f3_93052));
{ double j_93057 = 0.0;
for (; (j_93057 < 15.0); (j_93057 = (j_93057 + 1.0))) {
{
Value v0_93058 = ({ Value t228782 = get(a2_93049, NM(167), SITE(144177)); element(t228782, j_93057); }); Value v1_93059 = ({ Value t228783 = get(b_93050, NM(167), SITE(144178)); element(t228783, j_93057); }); double d_93060 = ((num(v1_93059) - num(v0_93058)) / h4_93051);
double m0_93061 = 0.0; double m1_93062 = 0.0;
if (truthy(z_93053)) {
{
double q2_93064 = ({ double t228786 = (num(v0_93058) - num(({ Value t228784 = get(z_93053, NM(167), SITE(144179)); element(t228784, j_93057); }))); (t228786 / ({ Value t228785 = get(a2_93049, NM(122), SITE(144180)); (num(t228785) - num(get(z_93053, NM(122), SITE(144181)))); })); });
if (((q2_93064 * d_93060) > 0.0)) {
(void)(m0_93061 = (((2.0 * q2_93064) * d_93060) / (q2_93064 + d_93060)));
}
}
}
if (truthy(e_93054)) {
{
double q2_93065 = ({ double t228789 = (num(({ Value t228787 = get(e_93054, NM(167), SITE(144182)); element(t228787, j_93057); })) - num(v1_93059)); (t228789 / ({ Value t228788 = get(e_93054, NM(122), SITE(144183)); (num(t228788) - num(get(b_93050, NM(122), SITE(144184)))); })); });
if (((q2_93065 * d_93060) > 0.0)) {
(void)(m1_93062 = (((2.0 * q2_93065) * d_93060) / (q2_93065 + d_93060)));
}
}
}
double v_93063 = ({ double t228793 = ({ double t228792 = ({ double t228791 = ((((2.0 * f32_93056) - (3.0 * f22_93055)) + 1.0) * num(v0_93058)); (t228791 + ({ double t228790 = (num(add(Value((f32_93056 - (2.0 * f22_93055))), f3_93052)) * h4_93051); (t228790 * m0_93061); })); }); (t228792 + (((3.0 * f22_93055) - (2.0 * f32_93056)) * num(v1_93059))); }); (t228793 + (((f32_93056 - f22_93055) * h4_93051) * m1_93062)); });
if (({ double t228794 = j_93057; (t228794 < G.N7_4238); })) {
(void)({ Value t228796 = get(self, NM(115), SITE(144185)); ({ const double t228795 = v_93063; put(t228796, Value(j_93057), Value(t228795)); t228795; }); });
} else {
if ((j_93057 == 13.0)) {
(void)({ const Value t228797 = add(get(p_93044, NM(7), SITE(144186)), Value(v_93063)); set(self, NM(7), t228797, SITE(144187)); t228797; });
} else {
(void)({ const double t228798 = v_93063; set(self, NM(644), Value(t228798), SITE(144188)); t228798; });
}
}
}
} }
(void)({ Value t228800 = get(self, NM(115), SITE(144189)); ({ const double t228799 = 0.0; put(t228800, Value(G.N7_4238), Value(t228799)); t228799; }); });
if (truthy(get(p_93044, NM(457), SITE(144190)))) {
(void)({ const Value t228801 = get(self, NM(77), SITE(144191)); ({ const Value t228802[] = {get(self, NM(115), SITE(144192))}; invoke(t228801, NM(179), SITE(144193), t228802, uint32_t(1)); }); });
} else {
(void)({ const Value t228803 = self; ({ const Value t228804[] = {Value((num(u_93045) / 0.25))}; invoke(t228803, NM(400), SITE(144194), t228804, uint32_t(1)); }); });
}
(void)({ const Value t228805 = (less(f3_93052, Value(0.5), 0) ? get(a2_93049, NM(2470), SITE(144195)) : get(b_93050, NM(2470), SITE(144196))); set(self, NM(2470), t228805, SITE(144197)); t228805; });
return undefined;
}
// clip 138326
Value w15939(const Call& c) { (void)c;     Value x_93093 = c[0]; Value keys4_93094 = c[1]; Value first3_93095 = c[2]; 
return made(SHAPE(2193), {TX(13723), x_93093, keys4_93094, get(element(keys4_93094, (num(lengthOf(keys4_93094, SITE(144204))) - 1.0)), NM(122), SITE(144205)), first3_93095});
}
// function 138776
Value w15982(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ const Value t229677 = get(self, NM(2409), SITE(144857)); const Value t229679 = get(t229677, NM(3441), SITE(144858)); const double t229680 = (num(t229679) - 0.35); set(t229677, NM(3441), Value(t229680), SITE(144859)); t229680; });
(void)({ const Value t229681 = get(self, NM(2409), SITE(144860)); const Value t229683 = get(t229681, NM(3442), SITE(144861)); const double t229684 = (num(t229683) - 0.3); set(t229681, NM(3442), Value(t229684), SITE(144862)); t229684; });
return undefined;
}
// hole 139612
Value w16017(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_93714 = c[0]; Value ox_93715 = c[1]; Value y_93716 = c[2]; Value k_93717 = c[3]; 
Value q2_93718 = get(self, NM(851), SITE(146158));
for (Walk t231034(get(q2_93718, NM(183), SITE(146159))); t231034.next();) { Value p_93719 = t231034.now();
(void)({ const Value t231035 = x_93714; ({ const Value t231036[] = {add(ox_93715, Value((num(element(p_93719, 0.0)) * num(k_93717)))), Value((num(y_93716) - (num(element(p_93719, 1.0)) * num(k_93717))))}; invoke(t231035, NM(165), SITE(146160), t231036, uint32_t(2)); }); });
}
{ Value i_93720 = lengthOf(get(q2_93718, NM(126), SITE(146161)), SITE(146162));
for (; truthy(({ const double t231038 = num(i_93720); i_93720 = Value((t231038 - 1.0)); t231038; })); ) {
(void)({ const Value t231039 = x_93714; ({ const Value t231040[] = {add(ox_93715, Value((num(element(({ Value t231041 = get(q2_93718, NM(126), SITE(146163)); element(t231041, i_93720); }), 0.0)) * num(k_93717)))), Value((num(y_93716) - (num(element(({ Value t231042 = get(q2_93718, NM(126), SITE(146164)); element(t231042, i_93720); }), 1.0)) * num(k_93717))))}; invoke(t231039, NM(165), SITE(146165), t231040, uint32_t(2)); }); });
} }
(void)({ const Value t231043 = x_93714; invoke(t231043, NM(164), SITE(146166), nullptr, uint32_t(0)); });
return undefined;
}
// bits 139884
Value w16048(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_93876 = c[0]; Value v_93877 = c[1]; Value layer_93878 = c[2]; 
Value B12_93879 = get(self, NM(799), SITE(146481)); Value k_93880 = get(v_93877, NM(135), SITE(146482)); Value y_93881 = get(v_93877, NM(8), SITE(146483));
(void)({ const double t231415 = 1.0; set(x_93876, NM(162), Value(t231415), SITE(146484)); t231415; });
(void)({ const Value t231416 = TX(82); set(x_93876, NM(156), t231416, SITE(146485)); t231416; });
{ double i_93882 = 0.0;
for (; ({ double t231418 = i_93882; less(Value(t231418), lengthOf(B12_93879, SITE(146486)), 0); }); (void)(i_93882 = (i_93882 + 11.0))) {
if (less(element(B12_93879, (i_93882 + 9.0)), Value(0.0), 1)) {
{
Value X_93883 = ({ const Value t231419 = v_93877; ({ const Value t231420[] = {element(B12_93879, i_93882)}; invoke(t231419, NM(83), SITE(146487), t231420, uint32_t(1)); }); }); Value ty_93884 = element(B12_93879, (i_93882 + 8.0));
if (((less(X_93883, Value((-20.0)), 0) || less(X_93883, add(get(v_93877, NM(4), SITE(146488)), Value(20.0)), 1)) || !equal(Value((equal(ty_93884, get(G.BIT_3472, NM(750), SITE(146489))) ? 0.0 : 1.0)), layer_93878))) {
continue;
}
double Y_93885 = (num(y_93881) - (num(element(B12_93879, (i_93882 + 1.0))) * num(k_93880))); double a2_93886 = Jmax(1.0, (num(element(B12_93879, (i_93882 + 6.0))) * num(k_93880))); double b_93887 = Jmax(0.8, (num(element(B12_93879, (i_93882 + 7.0))) * num(k_93880)));
(void)({ const Value t231421 = x_93876; invoke(t231421, NM(31), SITE(146490), nullptr, uint32_t(0)); });
(void)({ const Value t231422 = x_93876; ({ const Value t231423[] = {X_93883, Value(Y_93885)}; invoke(t231422, NM(180), SITE(146491), t231423, uint32_t(2)); }); });
Value T4_93888 = ({ const Value t231424 = get(self, NM(284), SITE(146492)); truthy(t231424) ? t231424 : Value(function(w16049, "", 1, {}, 2)); });
(void)({ const Value t231425 = G.EDGE4_4244; set(x_93876, NM(158), t231425, SITE(146493)); t231425; });
(void)({ const double t231426 = 0.8; set(x_93876, NM(162), Value(t231426), SITE(146494)); t231426; });
(void)({ const Value t231430 = ((((equal(ty_93884, get(G.BIT_3472, NM(3156), SITE(146496))) || equal(ty_93884, get(G.BIT_3472, NM(581), SITE(146497)))) || equal(ty_93884, get(G.BIT_3472, NM(678), SITE(146498)))) || equal(ty_93884, get(G.BIT_3472, NM(3161), SITE(146499)))) ? ({ const Value t231427 = get(self, NM(1021), SITE(146495)); truthy(t231427) ? t231427 : TX(4011); }) : ({ const Value t231428[] = {({ const Value t231429 = element(G.BITCOL_4270, ty_93884); truthy(t231429) ? t231429 : TX(4011); })}; call(T4_93888, undefined, t231428, uint32_t(1)); })); set(x_93876, NM(25), t231430, SITE(146500)); t231430; });
(void)({ const Value t231431 = x_93876; invoke(t231431, NM(159), SITE(146501), nullptr, uint32_t(0)); });
if (((equal(ty_93884, get(G.BIT_3472, NM(596), SITE(146502))) || equal(ty_93884, get(G.BIT_3472, NM(35), SITE(146503)))) || equal(ty_93884, get(G.BIT_3472, NM(539), SITE(146504))))) {
{
Value st4_93890 = element(B12_93879, (i_93882 + 9.0)); Value left_93891 = (equal(st4_93890, Value(2.0)) ? ({ const Value t231432[] = {Value(((2.3 - num(element(B12_93879, (i_93882 + 10.0)))) / 2.3))}; call(G.clamp18_4203, undefined, t231432, uint32_t(1)); }) : Value((equal(st4_93890, Value(3.0)) ? 0.0 : 1.0))); double tilt2_93892 = (equal(st4_93890, Value(1.0)) ? 1.0 : Jmax(0.13, (std::sqrt(num(left_93891)) * 0.9))); Value q2_93893 = element(B12_93879, (i_93882 + 4.0));
if (less(st4_93890, Value(1.0), 1)) {
{
if (equal(st4_93890, Value(2.0))) {
(void)({ const Value t231433 = x_93876; ({ const Value t231434[] = {Value(0.0), Value((a2_93886 * (1.0 - tilt2_93892)))}; invoke(t231433, NM(180), SITE(146505), t231434, uint32_t(2)); }); });
}
(void)({ const Value t231435 = x_93876; ({ const Value t231436[] = {Value((((std::cos(num(q2_93893)) * 0.5) * (1.0 - tilt2_93892)) * num(left_93891)))}; invoke(t231435, NM(556), SITE(146506), t231436, uint32_t(1)); }); });
}
}
if (equal(ty_93884, get(G.BIT_3472, NM(35), SITE(146507)))) {
{
(void)({ const Value t231437 = x_93876; ({ const Value t231438[] = {Value(1.0), Value(tilt2_93892)}; invoke(t231437, NM(155), SITE(146508), t231438, uint32_t(2)); }); });
(void)f4714(x_93876, Value(0.0), 0.0, a2_93886, (equal(st4_93890, Value(1.0)) ? (-num(q2_93893)) : (num(q2_93893) * 0.15)));
(void)({ const Value t231439 = x_93876; ({ const Value t231440[] = {TX(207)}; invoke(t231439, NM(161), SITE(146509), t231440, uint32_t(1)); }); });
(void)({ const Value t231441 = x_93876; invoke(t231441, NM(163), SITE(146510), nullptr, uint32_t(0)); });
(void)({ const Value t231442 = x_93876; invoke(t231442, NM(38), SITE(146511), nullptr, uint32_t(0)); });
continue;
}
}
if (equal(ty_93884, get(G.BIT_3472, NM(539), SITE(146512)))) {
{
(void)({ const Value t231443 = x_93876; ({ const Value t231444[] = {Value(0.0), Value(0.0), Value(a2_93886), Value((a2_93886 * tilt2_93892)), Value(0.0), Value(0.0), Value(G.TAU62_4198)}; invoke(t231443, NM(160), SITE(146513), t231444, uint32_t(7)); }); });
(void)({ const Value t231446 = ({ const Value t231445[] = {TX(233)}; call(T4_93888, undefined, t231445, uint32_t(1)); }); set(x_93876, NM(25), t231446, SITE(146514)); t231446; });
(void)({ const Value t231447 = x_93876; invoke(t231447, NM(161), SITE(146515), nullptr, uint32_t(0)); });
(void)({ const Value t231448 = x_93876; invoke(t231448, NM(163), SITE(146516), nullptr, uint32_t(0)); });
(void)({ const Value t231449 = x_93876; invoke(t231449, NM(159), SITE(146517), nullptr, uint32_t(0)); });
(void)({ const Value t231451 = ({ const Value t231450[] = {TX(3889)}; call(T4_93888, undefined, t231450, uint32_t(1)); }); set(x_93876, NM(25), t231451, SITE(146518)); t231451; });
(void)({ const Value t231452 = x_93876; ({ const Value t231453[] = {Value(0.66), Value(0.66)}; invoke(t231452, NM(155), SITE(146519), t231453, uint32_t(2)); }); });
}
}
(void)({ const Value t231454 = x_93876; ({ const Value t231455[] = {Value(0.0), Value(0.0), Value(a2_93886), Value((a2_93886 * tilt2_93892)), Value(0.0), Value(0.0), Value(G.TAU62_4198)}; invoke(t231454, NM(160), SITE(146520), t231455, uint32_t(7)); }); });
(void)({ const Value t231456 = x_93876; invoke(t231456, NM(161), SITE(146521), nullptr, uint32_t(0)); });
(void)({ const Value t231457 = x_93876; invoke(t231457, NM(163), SITE(146522), nullptr, uint32_t(0)); });
(void)({ const Value t231458 = x_93876; invoke(t231458, NM(159), SITE(146523), nullptr, uint32_t(0)); });
{ double n3_93894 = 0.0;
for (; (n3_93894 < 5.0); (n3_93894 = (n3_93894 + 1.0))) {
{
double e_93895 = ({ double t231461 = (equal(st4_93890, Value(1.0)) ? (-num(q2_93893)) : (num(q2_93893) * 0.15)); (t231461 + (({ double t231460 = n3_93894; (t231460 * G.TAU62_4198); }) / 5.0)); });
(void)({ const Value t231462 = x_93876; ({ const Value t231463[] = {Value(0.0), Value(0.0)}; invoke(t231462, NM(166), SITE(146524), t231463, uint32_t(2)); }); });
(void)({ const Value t231464 = x_93876; ({ const Value t231465[] = {Value(((std::cos(e_93895) * a2_93886) * 0.8)), Value((((std::sin(e_93895) * a2_93886) * 0.8) * tilt2_93892))}; invoke(t231464, NM(165), SITE(146525), t231465, uint32_t(2)); }); });
}
} }
(void)({ const double t231466 = 0.7; set(x_93876, NM(45), Value(t231466), SITE(146526)); t231466; });
(void)({ const Value t231467 = x_93876; invoke(t231467, NM(163), SITE(146527), nullptr, uint32_t(0)); });
(void)({ const Value t231468 = x_93876; invoke(t231468, NM(38), SITE(146528), nullptr, uint32_t(0)); });
continue;
}
}
(void)({ const Value t231469 = x_93876; ({ const Value t231470[] = {Value((-num(element(B12_93879, (i_93882 + 4.0)))))}; invoke(t231469, NM(556), SITE(146529), t231470, uint32_t(1)); }); });
if (equal(ty_93884, get(G.BIT_3472, NM(750), SITE(146530)))) {
{
(void)({ const Value t231471 = x_93876; ({ const Value t231472[] = {Value(0.0), Value(0.0), Value(a2_93886), Value(0.0), Value(G.TAU62_4198)}; invoke(t231471, NM(175), SITE(146531), t231472, uint32_t(5)); }); });
(void)({ const Value t231473 = x_93876; ({ const Value t231474[] = {Value((a2_93886 * 0.55)), Value(0.0)}; invoke(t231473, NM(166), SITE(146532), t231474, uint32_t(2)); }); });
(void)({ const Value t231475 = x_93876; ({ const Value t231476[] = {Value(0.0), Value(0.0), Value((a2_93886 * 0.55)), Value(0.0), Value(G.TAU62_4198)}; invoke(t231475, NM(175), SITE(146533), t231476, uint32_t(5)); }); });
}
} else {
if (equal(ty_93884, get(G.BIT_3472, NM(266), SITE(146534)))) {
{
(void)({ const Value t231477 = x_93876; ({ const Value t231478[] = {Value((-a2_93886)), Value(0.0)}; invoke(t231477, NM(166), SITE(146535), t231478, uint32_t(2)); }); });
(void)({ const Value t231479 = x_93876; ({ const Value t231480[] = {Value((a2_93886 * 0.4)), Value((-b_93887))}; invoke(t231479, NM(165), SITE(146536), t231480, uint32_t(2)); }); });
(void)({ const Value t231481 = x_93876; ({ const Value t231482[] = {Value(a2_93886), Value((b_93887 * 0.6))}; invoke(t231481, NM(165), SITE(146537), t231482, uint32_t(2)); }); });
(void)({ const Value t231483 = x_93876; invoke(t231483, NM(164), SITE(146538), nullptr, uint32_t(0)); });
(void)({ const Value t231484 = TX(13756); set(x_93876, NM(158), t231484, SITE(146539)); t231484; });
(void)({ const double t231485 = 0.5; set(x_93876, NM(162), Value(t231485), SITE(146540)); t231485; });
}
} else {
if (equal(ty_93884, get(G.BIT_3472, NM(3156), SITE(146541)))) {
{
(void)({ const Value t231486 = x_93876; ({ const Value t231487[] = {Value((-a2_93886)), Value((-b_93887))}; invoke(t231486, NM(166), SITE(146542), t231487, uint32_t(2)); }); });
(void)({ const Value t231488 = x_93876; ({ const Value t231489[] = {Value((a2_93886 * 0.5)), Value(((-b_93887) * 0.7))}; invoke(t231488, NM(165), SITE(146543), t231489, uint32_t(2)); }); });
(void)({ const Value t231490 = x_93876; ({ const Value t231491[] = {Value(a2_93886), Value((b_93887 * 0.4))}; invoke(t231490, NM(165), SITE(146544), t231491, uint32_t(2)); }); });
(void)({ const Value t231492 = x_93876; ({ const Value t231493[] = {Value(((-a2_93886) * 0.4)), Value(b_93887)}; invoke(t231492, NM(165), SITE(146545), t231493, uint32_t(2)); }); });
(void)({ const Value t231494 = x_93876; invoke(t231494, NM(164), SITE(146546), nullptr, uint32_t(0)); });
}
} else {
if (equal(ty_93884, get(G.BIT_3472, NM(715), SITE(146547)))) {
{
(void)({ const Value t231495 = x_93876; ({ const Value t231496[] = {Value(((-a2_93886) * 0.5)), Value(0.0), Value((a2_93886 * 0.16)), Value(0.0), Value(G.TAU62_4198)}; invoke(t231495, NM(175), SITE(146548), t231496, uint32_t(5)); }); });
(void)({ const Value t231497 = x_93876; ({ const Value t231498[] = {Value(((-a2_93886) * 0.34)), Value(0.0)}; invoke(t231497, NM(166), SITE(146549), t231498, uint32_t(2)); }); });
(void)({ const Value t231499 = x_93876; ({ const Value t231500[] = {Value((a2_93886 * 0.3)), Value(0.0)}; invoke(t231499, NM(165), SITE(146550), t231500, uint32_t(2)); }); });
(void)({ const Value t231501 = x_93876; ({ const Value t231502[] = {Value(((a2_93886 * 0.52) + ((a2_93886 * 0.24) * std::cos((-0.8))))), Value(((a2_93886 * 0.24) * std::sin((-0.8))))}; invoke(t231501, NM(166), SITE(146551), t231502, uint32_t(2)); }); });
(void)({ const Value t231503 = x_93876; ({ const Value t231504[] = {Value((a2_93886 * 0.52)), Value(0.0), Value((a2_93886 * 0.24)), Value((-0.8)), Value(4.0), Value(true)}; invoke(t231503, NM(175), SITE(146552), t231504, uint32_t(6)); }); });
}
} else {
if (equal(ty_93884, get(G.BIT_3472, NM(3448), SITE(146553)))) {
{
(void)({ const Value t231505 = x_93876; ({ const Value t231506[] = {Value(((-a2_93886) * 0.5)), Value(((-b_93887) * 0.5)), Value(a2_93886), Value(b_93887)}; invoke(t231505, NM(214), SITE(146554), t231506, uint32_t(4)); }); });
(void)({ const Value t231507 = x_93876; ({ const Value t231508[] = {Value(((-a2_93886) * 0.5)), Value(((-b_93887) * 0.2))}; invoke(t231507, NM(166), SITE(146555), t231508, uint32_t(2)); }); });
(void)({ const Value t231509 = x_93876; ({ const Value t231510[] = {Value((a2_93886 * 0.5)), Value(((-b_93887) * 0.2))}; invoke(t231509, NM(165), SITE(146556), t231510, uint32_t(2)); }); });
}
} else {
if (equal(ty_93884, get(G.BIT_3472, NM(3161), SITE(146557)))) {
{
(void)({ const Value t231511 = x_93876; ({ const Value t231512[] = {Value(((-a2_93886) * 0.5)), Value((b_93887 * 0.5))}; invoke(t231511, NM(166), SITE(146558), t231512, uint32_t(2)); }); });
(void)({ const Value t231513 = x_93876; ({ const Value t231514[] = {Value(0.0), Value(((-b_93887) * 1.4)), Value((a2_93886 * 0.5)), Value((b_93887 * 0.5))}; invoke(t231513, NM(212), SITE(146559), t231514, uint32_t(4)); }); });
(void)({ const Value t231515 = x_93876; ({ const Value t231516[] = {Value(0.0), Value(((-b_93887) * 0.3)), Value(((-a2_93886) * 0.5)), Value((b_93887 * 0.5))}; invoke(t231515, NM(212), SITE(146560), t231516, uint32_t(4)); }); });
}
} else {
if (equal(ty_93884, get(G.BIT_3472, NM(678), SITE(146561)))) {
{
(void)({ const Value t231517 = x_93876; ({ const Value t231518[] = {Value(((-a2_93886) * 0.5)), Value(((-b_93887) * 0.5))}; invoke(t231517, NM(166), SITE(146562), t231518, uint32_t(2)); }); });
(void)({ const Value t231519 = x_93876; ({ const Value t231520[] = {Value((a2_93886 * 0.5)), Value(((-b_93887) * 0.05))}; invoke(t231519, NM(165), SITE(146563), t231520, uint32_t(2)); }); });
(void)({ const Value t231521 = x_93876; ({ const Value t231522[] = {Value((a2_93886 * 0.5)), Value((b_93887 * 0.2))}; invoke(t231521, NM(165), SITE(146564), t231522, uint32_t(2)); }); });
(void)({ const Value t231523 = x_93876; ({ const Value t231524[] = {Value(((-a2_93886) * 0.5)), Value((b_93887 * 0.5))}; invoke(t231523, NM(165), SITE(146565), t231524, uint32_t(2)); }); });
(void)({ const Value t231525 = x_93876; invoke(t231525, NM(164), SITE(146566), nullptr, uint32_t(0)); });
}
} else {
if (equal(ty_93884, get(G.BIT_3472, NM(1406), SITE(146567)))) {
{
(void)({ const Value t231526 = x_93876; ({ const Value t231527[] = {Value(((-a2_93886) * 0.5)), Value(0.0)}; invoke(t231526, NM(166), SITE(146568), t231527, uint32_t(2)); }); });
(void)({ const Value t231528 = x_93876; ({ const Value t231529[] = {Value(0.0), Value((-b_93887)), Value((a2_93886 * 0.5)), Value(((-b_93887) * 0.3))}; invoke(t231528, NM(212), SITE(146569), t231529, uint32_t(4)); }); });
(void)({ const Value t231530 = x_93876; ({ const Value t231531[] = {Value((a2_93886 * 0.42)), Value((b_93887 * 0.3))}; invoke(t231530, NM(165), SITE(146570), t231531, uint32_t(2)); }); });
(void)({ const Value t231532 = x_93876; ({ const Value t231533[] = {Value(0.0), Value((b_93887 * 0.5)), Value(((-a2_93886) * 0.5)), Value(0.0)}; invoke(t231532, NM(212), SITE(146571), t231533, uint32_t(4)); }); });
}
} else {
if (equal(ty_93884, get(G.BIT_3472, NM(1169), SITE(146572)))) {
{
(void)({ Value t231534 = element(B12_93879, (i_93882 + 4.0)); double t231535 = i_93882; f4711(x_93876, a2_93886, b_93887, t231534, t231535, k_93880, T4_93888, get(self, NM(1199), SITE(146573))); });
(void)({ const Value t231536 = x_93876; invoke(t231536, NM(38), SITE(146574), nullptr, uint32_t(0)); });
continue;
}
} else {
if (equal(ty_93884, get(G.BIT_3472, NM(3449), SITE(146575)))) {
{
(void)({ const Value t231537 = x_93876; ({ const Value t231538[] = {Value(((-a2_93886) * 0.5)), Value(0.0)}; invoke(t231537, NM(166), SITE(146576), t231538, uint32_t(2)); }); });
(void)({ const Value t231539 = x_93876; ({ const Value t231540[] = {Value(((-a2_93886) * 0.1)), Value(((-a2_93886) * 0.3)), Value((a2_93886 * 0.1)), Value(0.0)}; invoke(t231539, NM(212), SITE(146577), t231540, uint32_t(4)); }); });
(void)({ const Value t231541 = x_93876; ({ const Value t231542[] = {Value((a2_93886 * 0.3)), Value((a2_93886 * 0.2)), Value((a2_93886 * 0.5)), Value(((-a2_93886) * 0.05))}; invoke(t231541, NM(212), SITE(146578), t231542, uint32_t(4)); }); });
(void)({ const Value t231543 = TX(82); set(x_93876, NM(157), t231543, SITE(146579)); t231543; });
(void)({ const double t231544 = 1.4; set(x_93876, NM(162), Value(t231544), SITE(146580)); t231544; });
(void)({ const Value t231546 = ({ const Value t231545[] = {TX(1633)}; call(T4_93888, undefined, t231545, uint32_t(1)); }); set(x_93876, NM(158), t231546, SITE(146581)); t231546; });
(void)({ const Value t231547 = x_93876; invoke(t231547, NM(163), SITE(146582), nullptr, uint32_t(0)); });
(void)({ const Value t231548 = x_93876; invoke(t231548, NM(38), SITE(146583), nullptr, uint32_t(0)); });
continue;
}
} else {
(void)({ const Value t231549 = x_93876; ({ const Value t231550[] = {Value(((-a2_93886) * 0.5)), Value(((-b_93887) * 0.5)), Value(a2_93886), Value(b_93887)}; invoke(t231549, NM(214), SITE(146584), t231550, uint32_t(4)); }); });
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
(void)({ const Value t231551 = x_93876; invoke(t231551, NM(161), SITE(146585), nullptr, uint32_t(0)); });
(void)({ const Value t231552 = x_93876; invoke(t231552, NM(163), SITE(146586), nullptr, uint32_t(0)); });
(void)({ const Value t231553 = x_93876; invoke(t231553, NM(38), SITE(146587), nullptr, uint32_t(0)); });
}
}
} }
return undefined;
}
// truck 139999
Value w16050(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_93896 = c[0]; Value v_93897 = c[1]; 
Value r_93898 = get(self, NM(2094), SITE(146588));
if (!truthy(r_93898)) {
return undefined;
}
Value k_93899 = get(v_93897, NM(135), SITE(146589)); Value y_93900 = get(v_93897, NM(8), SITE(146590)); Value X_93901 = ({ const Value t231554 = v_93897; ({ const Value t231555[] = {get(r_93898, NM(7), SITE(146591))}; invoke(t231554, NM(83), SITE(146592), t231555, uint32_t(1)); }); });
if ((less(X_93901, Value((-20.0)), 0) || ({ double t231556 = (num(X_93901) - (7.0 * num(k_93899))); less(Value(t231556), get(v_93897, NM(4), SITE(146593)), 1); }))) {
return undefined;
}

Value Tn_93904 = ({ const Value t231557 = get(self, NM(284), SITE(146594)); truthy(t231557) ? t231557 : Value(function(w16053, "", 1, {}, 2)); });
(void)({ const Value t231559 = ({ const Value t231558 = get(self, NM(2547), SITE(146595)); truthy(t231558) ? t231558 : G.EDGE4_4244; }); set(x_93896, NM(158), t231559, SITE(146596)); t231559; });
(void)({ const Value t231561 = ({ const Value t231560[] = {TX(13757)}; call(Tn_93904, undefined, t231560, uint32_t(1)); }); set(x_93896, NM(25), t231561, SITE(146597)); t231561; });
(void)({ const double t231562 = 1.2; set(x_93896, NM(162), Value(t231562), SITE(146598)); t231562; });
(void)({ const Value t231563 = x_93896; invoke(t231563, NM(159), SITE(146599), nullptr, uint32_t(0)); });
{ double i_93909 = 0.0;
for (; ({ double t231565 = i_93909; less(Value(t231565), lengthOf(G.TRUCK_4272, SITE(146600)), 0); }); (void)(i_93909 = (i_93909 + 2.0))) {
(void)({ const Value t231566 = x_93896; ({ const Value t231567[] = {Value(f16051(({ Value t231568 = G.TRUCK_4272; element(t231568, i_93909); }), X_93901, k_93899)), Value(f16052(({ Value t231569 = G.TRUCK_4272; element(t231569, (i_93909 + 1.0)); }), y_93900, k_93899))}; invoke(t231566, NM(165), SITE(146601), t231567, uint32_t(2)); }); });
} }
(void)({ const Value t231570 = x_93896; invoke(t231570, NM(164), SITE(146602), nullptr, uint32_t(0)); });
(void)({ const Value t231571 = x_93896; invoke(t231571, NM(161), SITE(146603), nullptr, uint32_t(0)); });
(void)({ const Value t231572 = x_93896; invoke(t231572, NM(163), SITE(146604), nullptr, uint32_t(0)); });
(void)({ const Value t231573 = x_93896; invoke(t231573, NM(159), SITE(146605), nullptr, uint32_t(0)); });
(void)({ const Value t231574 = x_93896; ({ const Value t231575[] = {Value(f16051(Value(3.75), X_93901, k_93899)), Value(f16052(Value(2.1), y_93900, k_93899))}; invoke(t231574, NM(166), SITE(146606), t231575, uint32_t(2)); }); });
(void)({ const Value t231576 = x_93896; ({ const Value t231577[] = {Value(f16051(Value(4.6), X_93901, k_93899)), Value(f16052(Value(2.1), y_93900, k_93899))}; invoke(t231576, NM(165), SITE(146607), t231577, uint32_t(2)); }); });
(void)({ const Value t231578 = x_93896; ({ const Value t231579[] = {Value(f16051(Value(5.02), X_93901, k_93899)), Value(f16052(Value(1.45), y_93900, k_93899))}; invoke(t231578, NM(165), SITE(146608), t231579, uint32_t(2)); }); });
(void)({ const Value t231580 = x_93896; ({ const Value t231581[] = {Value(f16051(Value(3.75), X_93901, k_93899)), Value(f16052(Value(1.45), y_93900, k_93899))}; invoke(t231580, NM(165), SITE(146609), t231581, uint32_t(2)); }); });
(void)({ const Value t231582 = x_93896; invoke(t231582, NM(164), SITE(146610), nullptr, uint32_t(0)); });
(void)({ const Value t231584 = ({ const Value t231583[] = {TX(13758)}; call(Tn_93904, undefined, t231583, uint32_t(1)); }); set(x_93896, NM(25), t231584, SITE(146611)); t231584; });
(void)({ const Value t231585 = x_93896; invoke(t231585, NM(161), SITE(146612), nullptr, uint32_t(0)); });
(void)({ const Value t231586 = x_93896; invoke(t231586, NM(163), SITE(146613), nullptr, uint32_t(0)); });
(void)({ const Value t231588 = ({ const Value t231587[] = {TX(13759)}; call(Tn_93904, undefined, t231587, uint32_t(1)); }); set(x_93896, NM(158), t231588, SITE(146614)); t231588; });
(void)({ const double t231589 = 1.6; set(x_93896, NM(162), Value(t231589), SITE(146615)); t231589; });
(void)({ const Value t231590 = x_93896; invoke(t231590, NM(159), SITE(146616), nullptr, uint32_t(0)); });
(void)({ const Value t231591 = x_93896; ({ const Value t231592[] = {Value(f16051(Value(2.3), X_93901, k_93899)), Value(f16052(Value(1.0), y_93900, k_93899))}; invoke(t231591, NM(166), SITE(146617), t231592, uint32_t(2)); }); });
(void)({ const Value t231593 = x_93896; ({ const Value t231594[] = {Value(f16051(Value(0.15), X_93901, k_93899)), Value(f16052(Value(2.1), y_93900, k_93899))}; invoke(t231593, NM(165), SITE(146618), t231594, uint32_t(2)); }); });
(void)({ const Value t231595 = x_93896; ({ const Value t231596[] = {Value(f16051(Value(1.2), X_93901, k_93899)), Value(f16052(Value(1.0), y_93900, k_93899))}; invoke(t231595, NM(165), SITE(146619), t231596, uint32_t(2)); }); });
(void)({ const Value t231597 = x_93896; ({ const Value t231598[] = {Value(f16051(Value(0.15), X_93901, k_93899)), Value(f16052(Value(2.1), y_93900, k_93899))}; invoke(t231597, NM(166), SITE(146620), t231598, uint32_t(2)); }); });
(void)({ const Value t231599 = x_93896; ({ const Value t231600[] = {Value(f16051(({ const Value t231601[] = {Value(0.15), Value((-0.5)), get(r_93898, NM(3479), SITE(146621))}; call(G.mix13_4204, undefined, t231601, uint32_t(3)); }), X_93901, k_93899)), Value(f16052(({ const Value t231602[] = {Value(1.7), Value((0.5 + (0.35 * num(get(r_93898, NM(635), SITE(146622)))))), get(r_93898, NM(3479), SITE(146623))}; call(G.mix13_4204, undefined, t231602, uint32_t(3)); }), y_93900, k_93899))}; invoke(t231599, NM(165), SITE(146624), t231600, uint32_t(2)); }); });
(void)({ const Value t231603 = x_93896; invoke(t231603, NM(163), SITE(146625), nullptr, uint32_t(0)); });
for (Walk t231604(listed({Value(1.25), Value(5.1)})); t231604.next();) { Value q2_93910 = t231604.now();
{
double a2_93911 = f16051(q2_93910, X_93901, k_93899); double b_93912 = f16052(Value(0.42), y_93900, k_93899); double R3_93913 = (0.42 * num(k_93899));
(void)({ const double t231605 = 1.1; set(x_93896, NM(162), Value(t231605), SITE(146626)); t231605; });
(void)({ const Value t231607 = ({ const Value t231606 = get(self, NM(2547), SITE(146627)); truthy(t231606) ? t231606 : G.EDGE4_4244; }); set(x_93896, NM(158), t231607, SITE(146628)); t231607; });
for (Walk t231608(listed({listed({Value(1.0), TX(233)}), listed({Value(0.6), TX(2627)}), listed({Value(0.46), TX(13760)}), listed({Value(0.2), TX(7056)})})); t231608.next();) { const Value t231609 = listOf(t231608.now()); Value m3_93914 = element(t231609, 0.0); Value c2_93915 = element(t231609, 1.0);
{
(void)({ const Value t231611 = ({ const Value t231610[] = {c2_93915}; call(Tn_93904, undefined, t231610, uint32_t(1)); }); set(x_93896, NM(25), t231611, SITE(146629)); t231611; });
(void)({ const Value t231612 = x_93896; invoke(t231612, NM(159), SITE(146630), nullptr, uint32_t(0)); });
(void)({ const Value t231613 = x_93896; ({ const Value t231614[] = {Value(a2_93911), Value(b_93912), Value((R3_93913 * num(m3_93914))), Value(0.0), Value(G.TAU62_4198)}; invoke(t231613, NM(175), SITE(146631), t231614, uint32_t(5)); }); });
(void)({ const Value t231615 = x_93896; invoke(t231615, NM(161), SITE(146632), nullptr, uint32_t(0)); });
if (less(m3_93914, Value(0.5), 1)) {
(void)({ const Value t231616 = x_93896; invoke(t231616, NM(163), SITE(146633), nullptr, uint32_t(0)); });
}
}
}
(void)({ const Value t231618 = ({ const Value t231617[] = {TX(233)}; call(Tn_93904, undefined, t231617, uint32_t(1)); }); set(x_93896, NM(25), t231618, SITE(146634)); t231618; });
{ double n3_93916 = 0.0;
for (; (n3_93916 < 6.0); (n3_93916 = (n3_93916 + 1.0))) {
{
Value u_93917 = ({ Value t231621 = get(r_93898, NM(4), SITE(146635)); add(t231621, Value((({ double t231620 = n3_93916; (t231620 * G.TAU62_4198); }) / 6.0))); });
(void)({ const Value t231622 = x_93896; invoke(t231622, NM(159), SITE(146636), nullptr, uint32_t(0)); });
(void)({ const Value t231623 = x_93896; ({ const Value t231624[] = {Value((a2_93911 + ((std::cos(num(u_93917)) * R3_93913) * 0.36))), Value((b_93912 + ((std::sin(num(u_93917)) * R3_93913) * 0.36))), Value((R3_93913 * 0.075)), Value(0.0), Value(G.TAU62_4198)}; invoke(t231623, NM(175), SITE(146637), t231624, uint32_t(5)); }); });
(void)({ const Value t231625 = x_93896; invoke(t231625, NM(161), SITE(146638), nullptr, uint32_t(0)); });
}
} }
}
}
double s2_93905 = std::sin((num(get(self, NM(123), SITE(146639))) * 9.0));
(void)({ const Value t231626 = ((s2_93905 > 0.0) ? get(G.C_30, NM(36), SITE(146640)) : TX(13761)); set(x_93896, NM(25), t231626, SITE(146641)); t231626; });
(void)({ const Value t231627 = x_93896; ({ const Value t231628[] = {Value(f16051(Value(4.2), X_93901, k_93899)), Value(f16052(Value(2.38), y_93900, k_93899)), Value((0.3 * num(k_93899))), Value((0.12 * num(k_93899)))}; invoke(t231627, NM(44), SITE(146642), t231628, uint32_t(4)); }); });
if ((s2_93905 > 0.4)) {
{
(void)({ const Value t231629 = get(G.C_30, NM(36), SITE(146643)); set(x_93896, NM(158), t231629, SITE(146644)); t231629; });
(void)({ const double t231630 = 0.5; set(x_93896, NM(45), Value(t231630), SITE(146645)); t231630; });
(void)({ const double t231631 = 1.0; set(x_93896, NM(162), Value(t231631), SITE(146646)); t231631; });
(void)({ const Value t231632 = x_93896; invoke(t231632, NM(159), SITE(146647), nullptr, uint32_t(0)); });
{ double d_93918 = (-1.0);
for (; (d_93918 < 2.0); (void)(d_93918 = (d_93918 + 2.0))) {
{
(void)({ const Value t231634 = x_93896; ({ const Value t231635[] = {Value(({ double t231636 = f16051(Value(4.05), X_93901, k_93899); (t231636 + ((d_93918 * 0.4) * num(k_93899))); })), Value(f16052(Value(2.45), y_93900, k_93899))}; invoke(t231634, NM(166), SITE(146648), t231635, uint32_t(2)); }); });
(void)({ const Value t231637 = x_93896; ({ const Value t231638[] = {Value(({ double t231639 = f16051(Value(4.05), X_93901, k_93899); (t231639 + ((d_93918 * 0.8) * num(k_93899))); })), Value(f16052(Value(2.6), y_93900, k_93899))}; invoke(t231637, NM(165), SITE(146649), t231638, uint32_t(2)); }); });
}
} }
(void)({ const Value t231640 = x_93896; invoke(t231640, NM(163), SITE(146650), nullptr, uint32_t(0)); });
(void)({ const double t231641 = 1.0; set(x_93896, NM(45), Value(t231641), SITE(146651)); t231641; });
}
}
return undefined;
}
// labels 142366
Value w16285(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value s2_95054 = get(({ Value t234941 = get(get(self, NM(3526), SITE(149877)), NM(1391), SITE(149878)); element(t234941, get(self, NM(110), SITE(149879))); }), NM(1169), SITE(149880)); Value t_95055 = get(self, NM(122), SITE(149881)); Value o_95056 = Value(function(w16286, "o", 2, {self}, 2)); Value car3_95057 = ({ const Value t234942 = self; invoke(t234942, NM(930), SITE(149882), nullptr, uint32_t(0)); });
(void)({ const Value t234943[] = {TX(4902), ({ const Value t234944 = G.U_21; ({ const Value t234945[] = {TX(4902), Value(({ Value t234946 = get(s2_95054, NM(1913), SITE(149883)); (num(t234946) * num(get(t_95055, NM(1913), SITE(149884)))); })), Value(2.0)}; invoke(t234944, NM(77), SITE(149885), t234945, uint32_t(3)); }); })}; call(o_95056, undefined, t234943, uint32_t(2)); });
(void)({ const Value t234947[] = {TX(4516), (truthy(get(t_95055, NM(2050), SITE(149887))) ? glue({TX(4795), Value(Jround((num(get(t_95055, NM(2050), SITE(149886))) * 100.0))), TX(4815)}) : TX(203))}; call(o_95056, undefined, t234947, uint32_t(2)); });
(void)({ const Value t234948[] = {TX(13872), glue({({ const Value t234950 = Value(Jround(({ Value t234949 = get(s2_95054, NM(1844), SITE(149888)); (num(t234949) * num(get(t_95055, NM(1845), SITE(149889)))); }))); ({ const Value t234951[] = {TX(13953)}; invoke(t234950, NM(1454), SITE(149890), t234951, uint32_t(1)); }); }), TX(2674)})}; call(o_95056, undefined, t234948, uint32_t(2)); });
(void)({ const Value t234952[] = {TX(40), ({ const Value t234953 = G.U_21; ({ const Value t234954[] = {TX(4988), get(t_95055, NM(441), SITE(149891)), Value(1.0)}; invoke(t234953, NM(77), SITE(149892), t234954, uint32_t(3)); }); })}; call(o_95056, undefined, t234952, uint32_t(2)); });
(void)({ const Value t234955[] = {TX(4531), glue({Value(Jround((num(({ const Value t234956 = get(t_95055, NM(299), SITE(149893)); !t234956.none() ? t234956 : Value(1.0); })) * 100.0))), TX(4815)})}; call(o_95056, undefined, t234955, uint32_t(2)); });
(void)({ const Value t234957[] = {TX(2162), glue({({ const Value t234961 = Value((Jround((num(({ Value t234960 = get(s2_95054, NM(1863), SITE(149894)); add(t234960, Value(({ Value t234959 = get(t_95055, NM(2345), SITE(149895)); (num(t234959) * ({ Value t234958 = get(s2_95054, NM(1844), SITE(149896)); (num(t234958) - num(get(s2_95054, NM(1863), SITE(149897)))); })); }))); })) / 10.0)) * 10.0)); ({ const Value t234962[] = {TX(13953)}; invoke(t234961, NM(1454), SITE(149898), t234962, uint32_t(1)); }); }), TX(2674)})}; call(o_95056, undefined, t234957, uint32_t(2)); });
(void)({ const Value t234963[] = {TX(4532), glue({TX(5175), ({ const Value t234964 = get(t_95055, NM(2136), SITE(149899)); ({ const Value t234965[] = {Value(2.0)}; invoke(t234964, NM(174), SITE(149900), t234965, uint32_t(1)); }); })})}; call(o_95056, undefined, t234963, uint32_t(2)); });
(void)({ const Value t234966 = get(car3_95057, NM(1864), SITE(149901)); ({ const Value t234967[] = {Value(function(w16287, "", 2, {o_95056, s2_95054}, 2))}; invoke(t234966, NM(21), SITE(149902), t234967, uint32_t(1)); }); });
double p_95058 = (({ Value t234968 = (equal(get(s2_95054, NM(2020), SITE(149904)), TX(3028)) ? Value(1.0) : get(t_95055, NM(1913), SITE(149903))); (num(t234968) * (1.0 + (0.55 * num(get(t_95055, NM(2050), SITE(149905)))))); }) - 1.12); double rev_95059 = (num(get(t_95055, NM(1845), SITE(149906))) - 1.025); double sec7_95060 = Jmax(0.0, ((p_95058 > 0.0) ? ((1.3 * Jpow((p_95058 / 0.1), 1.65)) + (p_95058 * 24.0)) : 0.0)); double rr2_95061 = ((rev_95059 > 0.0) ? (2.4 * Jpow((rev_95059 / 0.045), 2.1)) : 0.0); Value hard_95062 = ({ const Value t234969 = get(self, NM(3526), SITE(149907)); invoke(t234969, NM(3559), SITE(149908), nullptr, uint32_t(0)); }); double worst_95063 = ((sec7_95060 + rr2_95061) * num(hard_95062));
(void)({ Value t234973 = ({ const Value t234970 = get(self, NM(82), SITE(149909)); ({ const Value t234971[] = {TX(13961)}; invoke(t234970, NM(2370), SITE(149910), t234971, uint32_t(1)); }); }); ({ const Value t234972 = (!truthy(hard_95062) ? TX(13954) : ((worst_95063 < 0.5) ? TX(13955) : glue({TX(13855), ((worst_95063 < 4.0) ? TX(13956) : ((worst_95063 < 11.0) ? TX(13957) : TX(13958))), TX(13959), Value(Jmax(1.0, Jround((100.0 / worst_95063)))), TX(13960)}))); set(t234973, NM(2352), t234972, SITE(149911)); t234972; }); });
return undefined;
}
// function 143027
Value w16331(const Call& c) { (void)c;     Value p_95173 = c[0]; 
return Value(less(get(p_95173, NM(3609), SITE(150379)), Value(1.0), 1));
}
// function 143782
Value w16514(const Call& c) { (void)c;     Value e_95552 = c[0]; 
return Value((({ Value t237297 = ({ const Value t237294 = e_95552; ({ const Value t237295[] = {TX(8153), TX(182), TX(3334), TX(1854)}; invoke(t237294, NM(53), SITE(151798), t237295, uint32_t(4)); }); }); (num(t237297) * num(({ Value t237296 = get(e_95552, NM(326), SITE(151799)); add(t237296, Value((0.3 * num(get(e_95552, NM(3664), SITE(151800)))))); }))); }) * 0.8));
}
// function 143788
Value w16520(const Call& c) { Globals& G = *now_; (void)c;     Value e_95558 = c[0]; 
return Value(({ Value t237328 = ({ const Value t237325[] = {e_95558, TX(1985), TX(175), TX(8204)}; call(G.at12_4388, undefined, t237325, uint32_t(4)); }); (num(t237328) * num(({ const Value t237326 = e_95558; ({ const Value t237327[] = {Value((-1.0)), Value(5.0)}; invoke(t237326, NM(377), SITE(151813), t237327, uint32_t(2)); }); }))); }));
}
// function 144021
Value w16688(const Call& c) { (void)c;     Value e_95734 = c[0]; 
return Value(({ double t238423 = ({ double t238420 = ({ double t238417 = (truthy(({ const Value t238415 = get(e_95734, NM(1328), SITE(152331)); truthy(t238415) ? t238415 : Value(less(get(e_95734, NM(103), SITE(152332)), Value(0.1), 1)); })) ? 1.5 : 0.0); (t238417 * num(({ Value t238416 = get(e_95734, NM(326), SITE(152333)); add(t238416, Value((0.8 * num(get(e_95734, NM(3664), SITE(152334)))))); }))); }); (t238420 * num(({ const Value t238418 = e_95734; ({ const Value t238419[] = {Value(180.0), Value(265.0)}; invoke(t238418, NM(395), SITE(152335), t238419, uint32_t(2)); }); }))); }); (t238423 * num(({ const Value t238421 = e_95734; ({ const Value t238422[] = {TX(14007), TX(191), TX(1829)}; invoke(t238421, NM(53), SITE(152336), t238422, uint32_t(3)); }); }))); }));
}
// function 144067
Value w16729(const Call& c) { (void)c;     Value e_95775 = c[0]; 
return Value((({ Value t238664 = ({ const Value t238660 = e_95775; ({ const Value t238661[] = {TX(52), TX(182), TX(1854)}; invoke(t238660, NM(53), SITE(152476), t238661, uint32_t(3)); }); }); (num(t238664) * num(({ const Value t238662 = e_95775; ({ const Value t238663[] = {Value((-2.0)), Value(3.0)}; invoke(t238662, NM(377), SITE(152477), t238663, uint32_t(2)); }); }))); }) * 1.1));
}
// function 144354
Value w16811(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value m3_95927 = c.fn->held_()[0]; const Value b_95929 = c.fn->held_()[1];  Value i_95941 = c[0]; 
return Value((({ Value t239549 = get(i_95941, NM(85), SITE(153128)); equal(t239549, get(m3_95927, NM(826), SITE(153129))); }) && ({ double t239552 = ({ double t239551 = ({ Value t239550 = get(i_95941, NM(77), SITE(153130)); (num(t239550) - num(get(self, NM(1754), SITE(153131)))); }); Jhypot(t239551, num(get(i_95941, NM(108), SITE(153132)))); }); (t239552 < (num(b_95929) * 1.3)); })));
}
// function 144688
Value w16852(const Call& c) { (void)c;     Value d_96111 = c[0]; 
return ({ const Value t240170 = get(d_96111, NM(49), SITE(153728)); ({ const Value t240171[] = {TX(14090)}; invoke(t240170, NM(354), SITE(153729), t240171, uint32_t(1)); }); });
}
// where 145015
Value w16892(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_96256 = c[0]; Value L3_96257 = c[1]; Value look7_96258 = c[2]; 
double dx_96259 = (({ Value t240706 = get(q2_96256, NM(7), SITE(154223)); (num(t240706) - num(({ const Value t240705 = ({ Value t240703; t240703 = ({ const Value t240704 = get(L3_96257, NM(846), SITE(154224)); if (t240704.none()) goto L240702; get(t240704, NM(7), SITE(154225)); }); L240702: t240703; }); !t240705.none() ? t240705 : Value(0.0); }))); }) - num(look7_96258)); double d_96260 = Jhypot(dx_96259, 13.0);
return listed({({ const Value t240707[] = {Value((dx_96259 / 16.0)), Value((-0.9)), Value(0.9)}; call(G.lim5_4420, undefined, t240707, uint32_t(3)); }), Value(((-20.0) * std::log10((d_96260 / 13.0))))});
}
// function 146404
Value w17077(const Call& c) { (void)c;   const Value N8_96910 = c.fn->held_()[0]; const Value q2_96922 = c.fn->held_()[1];  Value c2_96923 = c[0]; 
return element(element(N8_96910, q2_96922), c2_96923);
}
// hose 147352
Value w17168(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_97353 = c[0]; Value before2_97354 = c[1]; 
const Value t244117 = get(self, NM(167), SITE(157269)); needObject(t244117); Value k_97355 = get(t244117, NM(135), SITE(157270)); Value X_97356 = get(t244117, NM(83), SITE(157271)); Value g_97357 = get(get(self, NM(167), SITE(157272)), NM(8), SITE(157273)); Value A3_97358 = ({ Value t244118 = G.ART_1313; element(t244118, get(self, NM(110), SITE(157274))); }); Value E2_97359 = ({ Value t244120; t244120 = ({ const Value t244121 = get(A3_97358, NM(1049), SITE(157275)); if (t244121.none()) goto L244119; element(t244121, 0.0); }); L244119: t244120; });
if ((!truthy(E2_97359) || equal(get(get(self, NM(1988), SITE(157276)), NM(56), SITE(157277)), TX(8795)))) {
return undefined;
}
bool tall2_97360 = less(get(E2_97359, NM(8), SITE(157278)), Value(1.6), 1); bool side7_97361 = (!tall2_97360 && ({ Value t244122 = get(E2_97359, NM(7), SITE(157279)); less(t244122, add(get(A3_97358, NM(534), SITE(157280)), Value(0.5)), 1); })); double shake_97362 = (({ double t244123 = std::sin((num(get(self, NM(123), SITE(157281))) * 47.0)); (t244123 * num(get(self, NM(570), SITE(157282)))); }) * 0.5); double r_97364 = Jmax(5.0, (0.17 * num(k_97355)));
if (truthy(({ const Value t244124[] = {get(self, NM(110), SITE(157283))}; call(G.stubs_1587, undefined, t244124, uint32_t(1)); }))) {
{
if (truthy(before2_97354)) {
return undefined;
}
Value l_97376 = ({ const Value t244125[] = {get(self, NM(110), SITE(157284))}; call(G.pipesOf2_1586, undefined, t244125, uint32_t(1)); }); Value m3_97377 = ({ const Value t244126[] = {Value((num(({ Value t244129 = get(element(l_97376, 0.0), NM(7), SITE(157285)); add(t244129, get(({ const Value t244127 = l_97376; ({ const Value t244128[] = {Value((-1.0))}; invoke(t244127, NM(53), SITE(157286), t244128, uint32_t(1)); }); }), NM(7), SITE(157287))); })) / 2.0))}; call(X_97356, undefined, t244126, uint32_t(1)); }); double y2_97378 = (num(g_97357) - (1.36 * num(k_97355))); double b2_97379 = ({ double t244133 = ((({ Value t244132 = get(({ const Value t244130 = l_97376; ({ const Value t244131[] = {Value((-1.0))}; invoke(t244130, NM(53), SITE(157288), t244131, uint32_t(1)); }); }), NM(7), SITE(157289)); (num(t244132) - num(get(element(l_97376, 0.0), NM(7), SITE(157290)))); }) / 2.0) * num(k_97355)); (t244133 + (0.16 * num(k_97355))); });
(void)f17169(Value(function(w17171, "", 0, {x_97353, m3_97377, Value(y2_97378), k_97355, Value(shake_97362)}, 2)), (r_97364 * 1.3), x_97353, k_97355);
(void)({ const Value t244134 = TX(3889); set(x_97353, NM(25), t244134, SITE(157291)); t244134; });
(void)({ const Value t244135 = G.INK7_4466; set(x_97353, NM(158), t244135, SITE(157292)); t244135; });
(void)({ const double t244136 = 1.0; set(x_97353, NM(162), Value(t244136), SITE(157293)); t244136; });
(void)({ const Value t244137 = x_97353; invoke(t244137, NM(159), SITE(157294), nullptr, uint32_t(0)); });
(void)({ const Value t244138 = x_97353; ({ const Value t244139[] = {Value((num(m3_97377) - b2_97379)), Value(y2_97378)}; invoke(t244138, NM(166), SITE(157295), t244139, uint32_t(2)); }); });
(void)({ const Value t244140 = x_97353; ({ const Value t244141[] = {Value((num(m3_97377) - b2_97379)), Value((y2_97378 - (0.06 * num(k_97355))))}; invoke(t244140, NM(165), SITE(157296), t244141, uint32_t(2)); }); });
(void)({ const Value t244142 = x_97353; ({ const Value t244143[] = {Value((num(m3_97377) - (0.14 * num(k_97355)))), Value((y2_97378 - (0.36 * num(k_97355))))}; invoke(t244142, NM(165), SITE(157297), t244143, uint32_t(2)); }); });
(void)({ const Value t244144 = x_97353; ({ const Value t244145[] = {add(m3_97377, Value((0.14 * num(k_97355)))), Value((y2_97378 - (0.36 * num(k_97355))))}; invoke(t244144, NM(165), SITE(157298), t244145, uint32_t(2)); }); });
(void)({ const Value t244146 = x_97353; ({ const Value t244147[] = {add(m3_97377, Value(b2_97379)), Value((y2_97378 - (0.06 * num(k_97355))))}; invoke(t244146, NM(165), SITE(157299), t244147, uint32_t(2)); }); });
(void)({ const Value t244148 = x_97353; ({ const Value t244149[] = {add(m3_97377, Value(b2_97379)), Value(y2_97378)}; invoke(t244148, NM(165), SITE(157300), t244149, uint32_t(2)); }); });
(void)({ const Value t244150 = x_97353; invoke(t244150, NM(164), SITE(157301), nullptr, uint32_t(0)); });
(void)({ const Value t244151 = x_97353; invoke(t244151, NM(161), SITE(157302), nullptr, uint32_t(0)); });
(void)({ const Value t244152 = x_97353; invoke(t244152, NM(163), SITE(157303), nullptr, uint32_t(0)); });
(void)({ const Value t244153 = TX(14178); set(x_97353, NM(25), t244153, SITE(157304)); t244153; });
(void)({ const Value t244154 = x_97353; ({ const Value t244155[] = {Value((num(m3_97377) - b2_97379)), Value((y2_97378 - (0.06 * num(k_97355)))), Value((2.0 * b2_97379)), Value((0.06 * num(k_97355)))}; invoke(t244154, NM(44), SITE(157305), t244155, uint32_t(4)); }); });
return undefined;
}
}
if (equal(Value(side7_97361), before2_97354)) {
return undefined;
}
if (side7_97361) {
{
double d_97380 = (({ Value t244156 = get(E2_97359, NM(7), SITE(157306)); less(t244156, add(get(element(get(A3_97358, NM(583), SITE(157307)), 0.0), NM(126), SITE(157308)), Value(0.62)), 0); }) ? (-1.0) : 1.0); double a3_97381 = ({ Value t244158 = ({ const Value t244157[] = {get(E2_97359, NM(7), SITE(157309))}; call(X_97356, undefined, t244157, uint32_t(1)); }); (num(t244158) - ((0.1 * d_97380) * num(k_97355))); }); double y2_97382 = (num(g_97357) - (num(get(E2_97359, NM(8), SITE(157310))) * num(k_97355)));
(void)f17169(Value(function(w17172, "", 0, {x_97353, Value(a3_97381), Value(d_97380), k_97355, Value(y2_97382), Value(shake_97362), g_97357}, 2)), (r_97364 * 0.85), x_97353, k_97355);
(void)f17170(Value(a3_97381), y2_97382, ((d_97380 > 0.0) ? 0.0 : M_PI), x_97353, k_97355, r_97364);
(void)({ const Value t244159 = TX(13760); set(x_97353, NM(25), t244159, SITE(157311)); t244159; });
(void)({ const Value t244160 = G.INK7_4466; set(x_97353, NM(158), t244160, SITE(157312)); t244160; });
(void)({ const Value t244161 = x_97353; invoke(t244161, NM(159), SITE(157313), nullptr, uint32_t(0)); });
(void)({ const Value t244162 = x_97353; ({ const Value t244163[] = {Value((a3_97381 - (((d_97380 > 0.0) ? 0.5 : (-0.22)) * num(k_97355)))), Value((num(g_97357) - (0.05 * num(k_97355)))), Value((0.28 * num(k_97355))), Value((0.06 * num(k_97355)))}; invoke(t244162, NM(214), SITE(157314), t244163, uint32_t(4)); }); });
(void)({ const Value t244164 = x_97353; invoke(t244164, NM(161), SITE(157315), nullptr, uint32_t(0)); });
(void)({ const Value t244165 = x_97353; invoke(t244165, NM(163), SITE(157316), nullptr, uint32_t(0)); });
return undefined;
}
}
if (tall2_97360) {
{
Value a3_97383 = ({ const Value t244166[] = {get(E2_97359, NM(7), SITE(157317))}; call(X_97356, undefined, t244166, uint32_t(1)); }); double y2_97384 = (num(g_97357) - (num(add(get(E2_97359, NM(8), SITE(157318)), Value(0.14))) * num(k_97355)));
(void)f17169(Value(function(w17173, "", 0, {x_97353, a3_97383, Value(y2_97384), k_97355, Value(shake_97362)}, 2)), (r_97364 * 1.3), x_97353, k_97355);
(void)f17170(a3_97383, y2_97384, ((-M_PI) / 2.0), x_97353, k_97355, r_97364);
return undefined;
}
}
double a2_97366 = ({ Value t244169 = ({ const Value t244167[] = {Value(({ Value t244168 = get(E2_97359, NM(7), SITE(157319)); Jmin(num(t244168), num(get(A3_97358, NM(534), SITE(157320)))); }))}; call(X_97356, undefined, t244167, uint32_t(1)); }); (num(t244169) - (0.1 * num(k_97355))); }); double y_97367 = (num(g_97357) - (num(get(E2_97359, NM(8), SITE(157321))) * num(k_97355))); double b_97368 = (a2_97366 - (0.72 * num(k_97355)));
(void)f17169(Value(function(w17174, "", 0, {x_97353, Value(a2_97366), k_97355, Value(y_97367), Value(b_97368), Value(shake_97362)}, 2)), r_97364, x_97353, k_97355);
(void)({ const Value t244170 = G.STEEL9_4469; set(x_97353, NM(158), t244170, SITE(157322)); t244170; });
(void)({ const double t244171 = Jmax(1.2, (0.035 * num(k_97355))); set(x_97353, NM(162), Value(t244171), SITE(157323)); t244171; });
(void)({ const Value t244172 = x_97353; invoke(t244172, NM(159), SITE(157324), nullptr, uint32_t(0)); });
(void)({ const Value t244173 = x_97353; ({ const Value t244174[] = {Value((a2_97366 - (0.17 * num(k_97355)))), Value((y_97367 + (0.05 * num(k_97355))))}; invoke(t244173, NM(166), SITE(157325), t244174, uint32_t(2)); }); });
(void)({ const Value t244175 = x_97353; ({ const Value t244176[] = {Value((a2_97366 - (0.17 * num(k_97355)))), Value((num(g_97357) - 1.0))}; invoke(t244175, NM(165), SITE(157326), t244176, uint32_t(2)); }); });
(void)({ const Value t244177 = x_97353; ({ const Value t244178[] = {Value((a2_97366 - (0.32 * num(k_97355)))), Value((num(g_97357) - 1.0))}; invoke(t244177, NM(166), SITE(157327), t244178, uint32_t(2)); }); });
(void)({ const Value t244179 = x_97353; ({ const Value t244180[] = {Value((a2_97366 - (0.02 * num(k_97355)))), Value((num(g_97357) - 1.0))}; invoke(t244179, NM(165), SITE(157328), t244180, uint32_t(2)); }); });
(void)({ const Value t244181 = x_97353; invoke(t244181, NM(163), SITE(157329), nullptr, uint32_t(0)); });
(void)f17170(Value(a2_97366), y_97367, 0.0, x_97353, k_97355, r_97364);
return undefined;
}
// paint 147663
Value w17184(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_97475 = c[0]; Value light4_97476 = c[1]; 
Value x_97477 = ({ const Value t244518 = get(self, NM(77), SITE(157563)); invoke(t244518, NM(1188), SITE(157564), nullptr, uint32_t(0)); });
if ((!truthy(x_97477) || ({ Value t244519 = get(self, NM(110), SITE(157565)); equal(t244519, ({ 0.0; undefined; })); }))) {
return undefined;
}
const Value t244520 = get(self, NM(77), SITE(157566)); needObject(t244520); Value w_97478 = get(t244520, NM(4), SITE(157567)); Value h4_97479 = get(t244520, NM(182), SITE(157568)); Value v_97480 = get(self, NM(167), SITE(157569));
(void)({ const Value t244521 = self; ({ const Value t244522[] = {w_97478, h4_97479}; invoke(t244521, NM(445), SITE(157570), t244522, uint32_t(2)); }); });
Value s2_97481 = get(self, NM(77), SITE(157571)); Value F6_97482 = (equal(get(x_97477, NM(312), SITE(157573)), Value(true)) ? get(x_97477, NM(283), SITE(157572)) : null); double PW2_97483 = Jround(({ Value t244523 = get(s2_97481, NM(4), SITE(157574)); (num(t244523) * num(get(s2_97481, NM(217), SITE(157575)))); })); double PH2_97484 = Jround(({ Value t244524 = get(s2_97481, NM(182), SITE(157576)); (num(t244524) * num(get(s2_97481, NM(217), SITE(157577)))); })); Value fresh4_97485 = ({ const Value t244527 = ({ const Value t244526 = ({ const Value t244525 = get(s2_97481, NM(2362), SITE(157578)); truthy(t244525) ? t244525 : Value(!truthy(get(self, NM(2571), SITE(157579)))); }); truthy(t244526) ? t244526 : Value(!equal(get(get(self, NM(2571), SITE(157580)), NM(27), SITE(157581)), Value(PW2_97483))); }); truthy(t244527) ? t244527 : Value(!equal(get(get(self, NM(2571), SITE(157582)), NM(40), SITE(157583)), Value(PH2_97484))); });
if (truthy(fresh4_97485)) {
{
(void)({ const bool t244528 = false; set(s2_97481, NM(2362), Value(t244528), SITE(157584)); t244528; });
(void)({ const Value t244531 = ({ const Value t244529 = global(NM(5), SITE(157585)); ({ const Value t244530[] = {TX(18)}; invoke(t244529, NM(39), SITE(157586), t244530, uint32_t(1)); }); }); set(self, NM(2571), t244531, SITE(157587)); t244531; });
(void)({ const double t244532 = PW2_97483; set(get(self, NM(2571), SITE(157588)), NM(27), Value(t244532), SITE(157589)); t244532; });
(void)({ const double t244533 = PH2_97484; set(get(self, NM(2571), SITE(157590)), NM(40), Value(t244533), SITE(157591)); t244533; });
Value b_97491 = ({ const Value t244534 = get(self, NM(2571), SITE(157592)); ({ const Value t244535[] = {TX(19)}; invoke(t244534, NM(41), SITE(157593), t244535, uint32_t(1)); }); });
(void)({ const Value t244536 = b_97491; ({ const Value t244537[] = {get(s2_97481, NM(217), SITE(157594)), Value(0.0), Value(0.0), get(s2_97481, NM(217), SITE(157595)), Value(0.0), Value(0.0)}; invoke(t244536, NM(1039), SITE(157596), t244537, uint32_t(6)); }); });
(void)({ const Value t244538 = self; ({ const Value t244539[] = {b_97491, w_97478, h4_97479}; invoke(t244538, NM(419), SITE(157597), t244539, uint32_t(3)); }); });
(void)({ const double t244540 = 0.0; set(self, NM(2710), Value(t244540), SITE(157598)); t244540; });
}
}
if (truthy(({ const bool t244547 = (({ Value t244541 = get(self, NM(123), SITE(157599)); less(t244541, get(self, NM(2710), SITE(157600)), 3); }) || ({ Value t244542 = get(self, NM(2710), SITE(157601)); less(t244542, add(get(self, NM(123), SITE(157602)), Value(1.0)), 1); })); t244547 ? Value(t244547) : ({ const Value t244546 = F6_97482; !truthy(t244546) ? t244546 : Value(({ Value t244545 = ({ const Value t244543 = get(F6_97482, NM(1321), SITE(157603)); ({ const Value t244544[] = {get(self, NM(2571), SITE(157604))}; invoke(t244543, NM(176), SITE(157605), t244544, uint32_t(1)); }); }); !equal(t244545, get(self, NM(2340), SITE(157606))); })); }); }))) {
{
(void)({ const Value t244548 = add(get(self, NM(123), SITE(157607)), Value(0.08)); set(self, NM(2710), t244548, SITE(157608)); t244548; });
if (truthy(F6_97482)) {
(void)({ const Value t244549 = self; ({ const Value t244550[] = {F6_97482, t_97475}; invoke(t244549, NM(2679), SITE(157609), t244550, uint32_t(2)); }); });
} else {
(void)({ const Value t244551 = self; ({ Arr* t244552 = array(3); t244552->push(({ const Value t244553 = get(self, NM(2571), SITE(157610)); ({ const Value t244554[] = {TX(19)}; invoke(t244553, NM(41), SITE(157611), t244554, uint32_t(1)); }); })); t244552->push(t_97475); spread(t244552, get(self, NM(341), SITE(157612))); const Value t244552r = invoke(t244551, NM(1954), SITE(157613), t244552->a, uint32_t(t244552->n)); keep(t244552); t244552r; }); });
}
}
}
(void)({ const Value t244555 = x_97477; invoke(t244555, NM(31), SITE(157614), nullptr, uint32_t(0)); });
(void)({ const Value t244556 = x_97477; ({ const Value t244557[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t244556, NM(1039), SITE(157615), t244557, uint32_t(6)); }); });
(void)({ const Value t244558 = x_97477; ({ const Value t244559[] = {get(self, NM(2571), SITE(157616)), Value(0.0), Value(0.0)}; invoke(t244558, NM(46), SITE(157617), t244559, uint32_t(3)); }); });
(void)({ const Value t244560 = x_97477; invoke(t244560, NM(38), SITE(157618), nullptr, uint32_t(0)); });
(void)({ const Value t244561 = self; ({ const Value t244562[] = {x_97477}; invoke(t244561, NM(1998), SITE(157619), t244562, uint32_t(1)); }); });
(void)({ const Value t244563 = self; ({ const Value t244564[] = {x_97477}; invoke(t244563, NM(3106), SITE(157620), t244564, uint32_t(1)); }); });
Value A3_97486 = ({ Value t244565 = G.ART_1313; element(t244565, get(self, NM(110), SITE(157621))); }); Value X_97487 = get(v_97480, NM(83), SITE(157622)); bool bike2_97488 = equal(get(get(self, NM(1988), SITE(157623)), NM(56), SITE(157624)), TX(1226)); Value whirl_97489 = ({ const Value t244566[] = {Value(((num(get(self, NM(899), SITE(157625))) - 12.0) / 20.0))}; call(G.clamp22_4463, undefined, t244566, uint32_t(1)); });
(void)({ Value t244570 = ({ const Value t244567[] = {Value((num(({ Value t244568 = get(A3_97486, NM(534), SITE(157626)); add(t244568, get(A3_97486, NM(532), SITE(157627))); })) / 2.0))}; call(X_97487, undefined, t244567, uint32_t(1)); }); double t244571 = (num(get(v_97480, NM(8), SITE(157628))) - 1.0); double t244572 = ({ double t244569 = (num(lengthOf(A3_97486, SITE(157629))) * 0.55); (t244569 * num(get(v_97480, NM(135), SITE(157630)))); }); double t244573 = (0.13 * num(get(v_97480, NM(135), SITE(157631)))); f1760(x_97477, t244570, Value(t244571), Value(t244572), Value(t244573), listed({Value(6.0), Value(9.0), Value(11.0)}), Value(0.62)); });
(void)({ const Value t244574 = self; ({ const Value t244575[] = {x_97477}; invoke(t244574, NM(423), SITE(157632), t244575, uint32_t(1)); }); });
(void)({ const Value t244576 = self; ({ const Value t244577[] = {x_97477, t_97475}; invoke(t244576, NM(3770), SITE(157633), t244577, uint32_t(2)); }); });
(void)({ const Value t244578 = self; ({ const Value t244579[] = {x_97477, Value(true)}; invoke(t244578, NM(698), SITE(157634), t244579, uint32_t(2)); }); });
(void)({ const Value t244580 = self; ({ const Value t244581[] = {x_97477}; invoke(t244580, NM(3771), SITE(157635), t244581, uint32_t(1)); }); });
Value sc_97490 = get(self, NM(1988), SITE(157636));
(void)({ const Value t244582 = sc_97490; ({ const Value t244583[] = {x_97477, v_97480}; invoke(t244582, NM(542), SITE(157637), t244583, uint32_t(2)); }); });
if (less(get(sc_97490, NM(422), SITE(157638)), Value(1.0), 1)) {
(void)({ const Value t244584 = sc_97490; ({ const Value t244585[] = {x_97477, ({ const Value t244586[] = {get(sc_97490, NM(222), SITE(157639))}; call(X_97487, undefined, t244586, uint32_t(1)); }), get(v_97480, NM(8), SITE(157640)), get(v_97480, NM(135), SITE(157641)), get(self, NM(2571), SITE(157642))}; invoke(t244584, NM(508), SITE(157643), t244585, uint32_t(5)); }); });
}
(void)({ const Value t244587 = sc_97490; ({ const Value t244588[] = {x_97477, v_97480, made(SHAPE(2378), {light4_97476, whirl_97489, Value(0.0)})}; invoke(t244587, NM(930), SITE(157644), t244588, uint32_t(3)); }); });
(void)({ const Value t244589 = sc_97490; ({ const Value t244590[] = {x_97477, v_97480}; invoke(t244589, NM(359), SITE(157645), t244590, uint32_t(2)); }); });
if (truthy(get(get(self, NM(1658), SITE(157646)), NM(2470), SITE(157647)))) {
(void)({ const Value t244591 = self; ({ const Value t244592[] = {x_97477}; invoke(t244591, NM(1978), SITE(157648), t244592, uint32_t(1)); }); });
}
(void)({ const Value t244593 = self; ({ const Value t244594[] = {x_97477, Value(false)}; invoke(t244593, NM(698), SITE(157649), t244594, uint32_t(2)); }); });
if ((bike2_97488 || equal(get(sc_97490, NM(56), SITE(157650)), TX(8795)))) {
for (Walk t244595(listed({({ const Value t244596 = get(A3_97486, NM(583), SITE(157651)); ({ const Value t244597[] = {Value((-1.0))}; invoke(t244596, NM(53), SITE(157652), t244597, uint32_t(1)); }); })})); t244595.next();) { Value a2_97492 = t244595.now();
for (Walk t244598(listed({Value((-1.0)), Value(1.0)})); t244598.next();) { Value d_97493 = t244598.now();
{
Value q2_97494 = ({ const Value t244599[] = {({ Value t244601 = ({ Value t244600 = get(a2_97492, NM(7), SITE(157653)); add(t244600, (bike2_97488 ? Value(0.0) : get(sc_97490, NM(222), SITE(157654)))); }); add(t244601, Value(((num(d_97493) * num(get(a2_97492, NM(126), SITE(157655)))) * 0.82))); })}; call(X_97487, undefined, t244599, uint32_t(1)); }); double s3_97495 = (0.2 * num(get(v_97480, NM(135), SITE(157656))));
(void)({ const Value t244602 = (bike2_97488 ? TX(3914) : TX(14160)); set(x_97477, NM(25), t244602, SITE(157657)); t244602; });
(void)({ const Value t244603 = G.INK7_4466; set(x_97477, NM(158), t244603, SITE(157658)); t244603; });
(void)({ const double t244604 = 0.9; set(x_97477, NM(162), Value(t244604), SITE(157659)); t244604; });
(void)({ const Value t244605 = x_97477; invoke(t244605, NM(159), SITE(157660), nullptr, uint32_t(0)); });
(void)({ const Value t244606 = x_97477; ({ const Value t244607[] = {Value((num(q2_97494) - ({ double t244608 = (num(d_97493) * 0.02); (t244608 * num(get(v_97480, NM(135), SITE(157661)))); }))), get(v_97480, NM(8), SITE(157662))}; invoke(t244606, NM(166), SITE(157663), t244607, uint32_t(2)); }); });
(void)({ const Value t244609 = x_97477; ({ const Value t244610[] = {add(q2_97494, Value((num(d_97493) * s3_97495))), get(v_97480, NM(8), SITE(157664))}; invoke(t244609, NM(165), SITE(157665), t244610, uint32_t(2)); }); });
(void)({ const Value t244611 = x_97477; ({ const Value t244612[] = {add(q2_97494, Value((num(d_97493) * s3_97495))), Value(({ Value t244613 = get(v_97480, NM(8), SITE(157666)); (num(t244613) - (0.05 * num(get(v_97480, NM(135), SITE(157667))))); }))}; invoke(t244611, NM(165), SITE(157668), t244612, uint32_t(2)); }); });
(void)({ const Value t244614 = x_97477; ({ const Value t244615[] = {add(q2_97494, Value(({ double t244616 = (num(d_97493) * 0.06); (t244616 * num(get(v_97480, NM(135), SITE(157669)))); }))), Value(({ Value t244617 = get(v_97480, NM(8), SITE(157670)); (num(t244617) - (0.17 * num(get(v_97480, NM(135), SITE(157671))))); }))}; invoke(t244614, NM(165), SITE(157672), t244615, uint32_t(2)); }); });
(void)({ const Value t244618 = x_97477; invoke(t244618, NM(164), SITE(157673), nullptr, uint32_t(0)); });
(void)({ const Value t244619 = x_97477; invoke(t244619, NM(161), SITE(157674), nullptr, uint32_t(0)); });
(void)({ const Value t244620 = x_97477; invoke(t244620, NM(163), SITE(157675), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t244621 = self; ({ const Value t244622[] = {x_97477}; invoke(t244621, NM(3772), SITE(157676), t244622, uint32_t(1)); }); });
(void)({ const Value t244623 = self; ({ const Value t244624[] = {x_97477, w_97478}; invoke(t244623, NM(2087), SITE(157677), t244624, uint32_t(2)); }); });
return undefined;
}
// lane3 148232
double f17262(Value d_97870) { 
return (less(d_97870, Value(2.0), 0) ? 0.0 : (less(d_97870, Value(5.0), 0) ? 1.0 : (less(d_97870, Value(10.0), 0) ? 2.0 : (less(d_97870, Value(17.0), 0) ? 3.0 : (less(d_97870, Value(30.0), 0) ? 4.0 : (less(d_97870, Value(50.0), 0) ? 5.0 : 6.0))))));
}
// tone3 148369
Value f17278(Value q2_97992, Value I2_97989, Value L3_97986) { Globals& G = *now_; 
Value v_97993 = ({ const Value t245826 = I2_97989; ({ const Value t245827[] = {q2_97992}; invoke(t245826, NM(176), SITE(158694), t245827, uint32_t(1)); }); });
if (!truthy(v_97993)) {
(void)({ const Value t245828 = I2_97989; ({ const Value t245829[] = {q2_97992, (v_97993 = ({ const Value t245830[] = {({ const Value t245831[] = {({ const Value t245832 = L3_97986; ({ const Value t245833[] = {({ const Value t245834[] = {q2_97992}; call(G.hex3_1624, undefined, t245834, uint32_t(1)); })}; invoke(t245832, NM(267), SITE(158695), t245833, uint32_t(1)); }); }), get(L3_97986, NM(78), SITE(158696)), Value((0.3 * num(get(L3_97986, NM(203), SITE(158697)))))}; call(G.mixc2_1626, undefined, t245831, uint32_t(3)); })}; call(G.css2_1625, undefined, t245830, uint32_t(1)); }))}; invoke(t245828, NM(179), SITE(158698), t245829, uint32_t(2)); }); });
}
return v_97993;
}
Value w17278(const Call& c) { (void)c; const Value I2_97989 = c.fn->held_()[0]; const Value L3_97986 = c.fn->held_()[1]; return Value(f17278(c[0], I2_97989, L3_97986)); }
// pools 148572
Value w17305(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value ys_98144 = c[0]; Value k_98145 = c[1]; 
(void)({ const Value t246108 = element(element(ys_98144, 0.0), 0.0); set(self, NM(337), t246108, SITE(158934)); t246108; });
(void)({ const Value t246109 = element(element(ys_98144, 1.0), 0.0); set(self, NM(197), t246109, SITE(158935)); t246109; });
const Value t246110 = get(self, NM(988), SITE(158936)); needObject(t246110); Value c2_98146 = get(t246110, NM(128), SITE(158937)); Value lit6_98147 = get(t246110, NM(204), SITE(158938));
if (less(lit6_98147, Value(0.04), 0)) {
return undefined;
}
Value shut3_98148 = ({ Value t246112; t246112 = ({ const Value t246113 = get(get(self, NM(988), SITE(158939)), NM(1745), SITE(158940)); if (t246113.none()) goto L246111; get(t246113, NM(249), SITE(158941)); }); L246111: t246112; });
if (truthy(shut3_98148)) {
{
for (Walk t246114(({ const Value t246116 = get(self, NM(3779), SITE(158942)); truthy(t246116) ? t246116 : Value(array()); })); t246114.next();) { const Value t246115 = listOf(t246114.now()); Value x_98149 = element(t246115, 0.0); Value e_98150 = element(t246115, 2.0);
if (truthy(({ Value t246118; t246118 = ({ const Value t246119 = get(e_98150, NM(1614), SITE(158943)); if (t246119.none()) goto L246117; get(t246119, NM(266), SITE(158944)); }); L246117: t246118; }))) {
for (Walk t246120(ys_98144); t246120.next();) { const Value t246121 = listOf(t246120.now()); Value y_98151 = element(t246121, 0.0); Value r_98152 = element(t246121, 1.0);
{
(void)({ double t246122 = ((num(r_98152) * 0.9) * num(k_98145)); double t246123 = (0.9 * num(k_98145)); f1760(c2_98146, x_98149, y_98151, Value(t246122), Value(t246123), listed({Value(226.0), Value(238.0), Value(230.0)}), Value(0.2)); });
(void)({ Value t246124 = add(y_98151, Value((0.32 * num(k_98145)))); double t246125 = (1.5 * num(k_98145)); double t246126 = (0.13 * num(k_98145)); f1760(c2_98146, x_98149, t246124, Value(t246125), Value(t246126), listed({Value(240.0), Value(250.0), Value(242.0)}), Value(0.5)); });
}
}
}
}
return undefined;
}
}
for (Walk t246127(({ const Value t246129 = get(self, NM(3779), SITE(158945)); truthy(t246129) ? t246129 : Value(array()); })); t246127.next();) { const Value t246128 = listOf(t246127.now()); Value x_98153 = element(t246128, 0.0);
for (Walk t246130(ys_98144); t246130.next();) { const Value t246131 = listOf(t246130.now()); Value y_98154 = element(t246131, 0.0); Value r_98155 = element(t246131, 1.0);
(void)({ double t246132 = (num(r_98155) * num(k_98145)); double t246133 = (0.85 * num(k_98145)); Value t246134 = G.LAMP5_4479; f1760(c2_98146, x_98153, y_98154, Value(t246132), Value(t246133), t246134, Value((0.27 * num(lit6_98147)))); });
}
}
return undefined;
}
// goTo 149288
Value w17359(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value type_98419 = c[0]; 
Value g_98420 = ({ Value t246981; t246981 = ({ const Value t246983 = ({ Value t246982 = G.GO3_4524; element(t246982, get(get(self, NM(179), SITE(159808)), NM(78), SITE(159809))); }); if (t246983.none()) goto L246980; ({ const Value t246984[] = {Value(function(w17360, "", 1, {type_98419}, 2))}; invoke(t246983, NM(355), SITE(159810), t246984, uint32_t(1)); }); }); L246980: t246981; });
if (!truthy(g_98420)) {
return Value(false);
}
if (!truthy(get(self, NM(119), SITE(159811)))) {
(void)({ const Value t246985 = self; invoke(t246985, NM(371), SITE(159812), nullptr, uint32_t(0)); });
}
Value w_98421 = get(self, NM(119), SITE(159813)); Value s0_98422 = ({ const Value t246986 = w_98421; ({ const Value t246987[] = {type_98419, add(({ Value t246988 = get(self, NM(1754), SITE(159814)); add(t246988, element(g_98420, 2.0)); }), Value(6000.0))}; invoke(t246986, NM(402), SITE(159815), t246987, uint32_t(2)); }); });
if (looseEqual(s0_98422, null)) {
return Value(false);
}
double p_98423 = (num(s0_98422) - num(element(g_98420, 2.0)));
{ double q2_98425 = p_98423;
for (; ({ double t246990 = q2_98425; (t246990 > (p_98423 - 3000.0)); }); (void)(q2_98425 = (q2_98425 - 100.0))) {
if (((std::fabs(num(get(({ const Value t246991 = w_98421; ({ const Value t246992[] = {Value(q2_98425), Value(12.0)}; invoke(t246991, NM(53), SITE(159816), t246992, uint32_t(2)); }); }), NM(391), SITE(159817)))) < 0.035) && !truthy(({ const Value t246995 = ({ const Value t246993 = w_98421; ({ const Value t246994[] = {Value((q2_98425 - 200.0)), Value((q2_98425 + 300.0))}; invoke(t246993, NM(74), SITE(159818), t246994, uint32_t(2)); }); }); ({ const Value t246996[] = {Value(function(w17361, "", 1, {}, 2))}; invoke(t246995, NM(55), SITE(159819), t246996, uint32_t(1)); }); })))) {
{
(void)(p_98423 = q2_98425);
break;
}
}
} }
(void)({ const double t246997 = Jmax(1200.0, p_98423); set(self, NM(1754), Value(t246997), SITE(159820)); t246997; });
(void)({ const Value t246998 = self; ({ const Value t246999[] = {Value(true)}; invoke(t246998, NM(31), SITE(159821), t246999, uint32_t(1)); }); });
(void)({ const Value t247000 = null; set(self, NM(119), t247000, SITE(159822)); t247000; });
return element(g_98420, 1.0);
}
// watch 149428
Value w17373(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_98445 = c[0]; 
(void)({ const double t247179 = ({ const double t247178 = ({ const double t247177 = ({ const double t247176 = 0.0; set(self, NM(1096), Value(t247176), SITE(160103)); t247176; }); set(self, NM(3797), Value(t247177), SITE(160104)); t247177; }); set(self, NM(91), Value(t247178), SITE(160105)); t247178; }); set(self, NM(833), Value(t247179), SITE(160106)); t247179; });
Box* at14_98446 = box(null); Box* tap_98447 = box(Value(0.0));
(void)({ const Value t247180 = TX(203); set(get(el2_98445, NM(22), SITE(160107)), NM(3798), t247180, SITE(160108)); t247180; });
Value end_98448 = Value(function(w17374, "end", 1, {Value(reinterpret_cast<uint64_t>(at14_98446), 0), Value(reinterpret_cast<uint64_t>(tap_98447), 0), self}, 2));
Box* go4_98449 = box(null);
(void)({ const Value t247181 = el2_98445; ({ const Value t247182[] = {TX(4810), Value(function(w17375, "", 1, {Value(reinterpret_cast<uint64_t>(go4_98449), 0), Value(reinterpret_cast<uint64_t>(at14_98446), 0), el2_98445, self}, 2))}; invoke(t247181, NM(2355), SITE(160109), t247182, uint32_t(2)); }); });
(void)({ const Value t247183 = el2_98445; ({ const Value t247184[] = {TX(4811), Value(function(w17376, "", 1, {Value(reinterpret_cast<uint64_t>(go4_98449), 0), Value(reinterpret_cast<uint64_t>(at14_98446), 0), self}, 2))}; invoke(t247183, NM(2355), SITE(160110), t247184, uint32_t(2)); }); });
(void)({ const Value t247185 = el2_98445; ({ const Value t247186[] = {TX(4812), end_98448}; invoke(t247185, NM(2355), SITE(160111), t247186, uint32_t(2)); }); });
(void)({ const Value t247187 = el2_98445; ({ const Value t247188[] = {TX(4813), end_98448}; invoke(t247187, NM(2355), SITE(160112), t247188, uint32_t(2)); }); });
return undefined;
}
// function 150078
Value w17445(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[7];  const Value x_98639 = c.fn->held_()[0]; const Value seen2_98684 = c.fn->held_()[1]; const Value L0_98683 = c.fn->held_()[2]; const Value l_98663 = c.fn->held_()[3]; const double y_98659 = num(c.fn->held_()[4]); const double e_98664 = num(c.fn->held_()[5]); const Value t_98638 = c.fn->held_()[6];   
(void)f7(x_98639, (num((truthy(seen2_98684) ? L0_98683 : l_98663)) - 12.0), (y_98659 - 18.0), Value((e_98664 + 12.0)), Value((y_98659 + 26.0)), MISSING);
if (!truthy(seen2_98684)) {
return ({ double t248376 = Jround(({ double t248375 = std::fabs(num(({ const Value t248374 = get(t_98638, NM(1829), SITE(161637)); truthy(t248374) ? t248374 : Value(0.0); }))); (t248375 * num(get(G.U_21, NM(135), SITE(161638)))); })); f6(x_98639, t_98638, t248376, get(G.U_21, NM(115), SITE(161639)), l_98663, (y_98659 + 16.0), undefined); });
}
Value X_98764 = add(({ const Value t248377 = get(self, NM(1474), SITE(161640)); ({ const Value t248378[] = {l_98663, Value((y_98659 - 50.0)), Value(e_98664), Value((y_98659 - 15.0))}; invoke(t248377, NM(470), SITE(161641), t248378, uint32_t(4)); }); }), Value(8.0)); Value P14_98765 = get(self, NM(190), SITE(161642));
if (truthy(({ const bool t248385 = ((num(add(X_98764, Value(G.BIG_57))) - 4.0) > e_98664); t248385 ? Value(t248385) : ({ const Value t248384 = ({ const Value t248382 = ({ const Value t248380 = P14_98765; !truthy(t248380) ? t248380 : Value(({ Value t248379 = get(P14_98765, NM(7), SITE(161643)); less(t248379, add(X_98764, Value(G.BIG_57)), 0); })); }); !truthy(t248382) ? t248382 : Value(less(({ Value t248381 = get(P14_98765, NM(7), SITE(161644)); add(t248381, get(P14_98765, NM(4), SITE(161645))); }), X_98764, 1)); }); !truthy(t248384) ? t248384 : Value(less(({ Value t248383 = get(P14_98765, NM(8), SITE(161646)); add(t248383, get(P14_98765, NM(182), SITE(161647))); }), Value((y_98659 - 50.0)), 1)); }); }))) {
return undefined;
}
(void)({ double t248386 = (num(X_98764) - 10.0); f7(x_98639, t248386, (y_98659 - 52.0), add(add(X_98764, Value(G.BIG_57)), Value(6.0)), Value((y_98659 - 10.0)), MISSING); });
(void)({ double t248389 = Jround(({ double t248388 = std::fabs(num(({ const Value t248387 = get(t_98638, NM(1829), SITE(161648)); truthy(t248387) ? t248387 : Value(0.0); }))); (t248388 * num(get(G.U_21, NM(135), SITE(161649)))); })); f6(x_98639, t_98638, t248389, get(G.U_21, NM(115), SITE(161650)), X_98764, (y_98659 - 20.0), undefined); });
return undefined;
}
// lasting 150758
Value w17524(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_98990 = c[0]; Value dt_98991 = c[1]; Value road6_98992 = c[2]; 
Box* s2_98993 = box(Value(0.0)); Box* w_98994 = box(Value(0.0));
double v_98996 = std::fabs(num(({ const Value t249066 = get(t_98990, NM(1829), SITE(162190)); truthy(t249066) ? t249066 : Value(0.0); }))); Value beat3_98997 = Value(function(w17526, "beat3", 1, {self}, 2));
if ((less(get(t_98990, NM(2392), SITE(162191)), Value(0.0), 1) && !less(get(t_98990, NM(2321), SITE(162192)), Value(0.0), 1))) {
(void)f17525((truthy(({ const Value t249067[] = {Value(5.0)}; call(beat3_98997, undefined, t249067, uint32_t(1)); })) ? 0.22 : 0.08), 0.12, s2_98993, w_98994);
}
double slip3_98998 = std::fabs(num(({ const Value t249068 = get(t_98990, NM(1993), SITE(162193)); truthy(t249068) ? t249068 : Value(0.0); })));
if ((((slip3_98998 > 0.12) && (std::fabs(num(({ const Value t249069 = get(t_98990, NM(2550), SITE(162194)); truthy(t249069) ? t249069 : Value(0.0); }))) > (v_98996 + 4.0))) && less(get(t_98990, NM(2646), SITE(162195)), Value(0.1), 1))) {
(void)({ double t249072 = (0.1 + (0.22 * num(({ const Value t249070[] = {Value(slip3_98998)}; call(G.clamp28_4557, undefined, t249070, uint32_t(1)); })))); f17525(t249072, (0.22 + (0.5 * num(({ const Value t249071[] = {Value(slip3_98998)}; call(G.clamp28_4557, undefined, t249071, uint32_t(1)); })))), s2_98993, w_98994); });
}
if (less(get(t_98990, NM(2399), SITE(162196)), Value(0.0), 1)) {
(void)({ double t249075 = (truthy(({ const Value t249073[] = {Value(12.0)}; call(beat3_98997, undefined, t249073, uint32_t(1)); })) ? 0.42 : 0.08); f17525(t249075, (truthy(({ const Value t249074[] = {Value(12.0)}; call(beat3_98997, undefined, t249074, uint32_t(1)); })) ? 0.5 : 0.1), s2_98993, w_98994); });
} else {
if ((less(get(t_98990, NM(977), SITE(162197)), Value(0.0), 1) && (v_98996 > 5.0))) {
(void)f17525(0.38, 0.3, s2_98993, w_98994);
}
}
{
double c2_99002 = (1.0 - num(({ const Value t249076 = get(t_98990, NM(1918), SITE(162198)); !t249076.none() ? t249076 : Value(1.0); }))); Value x_99003 = ({ const Value t249077[] = {Value((c2_99002 * 1.15))}; call(G.clamp28_4557, undefined, t249077, uint32_t(1)); }); double grip_99004 = Jpow((1.0 - ({ double t249078 = (num(x_99003) * num(x_99003)); (t249078 * (3.0 - (2.0 * num(x_99003)))); })), 1.5); bool half5_99005 = (((less(get(t_98990, NM(2321), SITE(162199)), Value(0.0), 1) && !equal(({ const Value t249079 = get(t_98990, NM(35), SITE(162200)); truthy(t249079) ? t249079 : Value(0.0); }), Value(0.0))) && (c2_99002 > 0.3)) && (c2_99002 < 0.8));
if (truthy(({ const Value t249081 = ({ const bool t249080 = half5_99005; !t249080 ? Value(t249080) : get(self, NM(470), SITE(162201)); }); !truthy(t249081) ? t249081 : Value((grip_99004 > 0.03)); }))) {
{
(void)({ const bool t249082 = false; set(self, NM(470), Value(t249082), SITE(162202)); t249082; });
(void)({ const Value t249083 = self; ({ const Value t249084[] = {Value(45.0), Value(0.2), Value(0.28)}; invoke(t249083, NM(858), SITE(162203), t249084, uint32_t(3)); }); });
}
}
if ((c2_99002 > 0.8)) {
(void)({ const bool t249085 = true; set(self, NM(470), Value(t249085), SITE(162204)); t249085; });
}
if ((half5_99005 && (less(get(t_98990, NM(3862), SITE(162205)), Value(0.0), 1) || (v_98996 < 8.0)))) {
{
double r_99006 = (0.75 + (0.25 * std::sin((num(get(self, NM(830), SITE(162206))) * 73.0))));
(void)f17525((0.05 * r_99006), ((0.1 + (0.22 * num(({ const Value t249086[] = {Value((grip_99004 * 3.0))}; call(G.clamp28_4557, undefined, t249086, uint32_t(1)); })))) * r_99006), s2_98993, w_98994);
}
}
}
if ((less(get(t_98990, NM(1845), SITE(162207)), Value(0.0), 1) && less(get(t_98990, NM(2321), SITE(162208)), Value(0.0), 1))) {
(void)f17525(0.1, (truthy(({ const Value t249087[] = {Value(14.0)}; call(beat3_98997, undefined, t249087, uint32_t(1)); })) ? 0.42 : 0.1), s2_98993, w_98994);
}
if ((less(get(t_98990, NM(2070), SITE(162209)), Value(0.0), 1) && (v_98996 > 4.0))) {
{
Value f3_99007 = ({ const Value t249088[] = {Value((v_98996 / 7.0)), Value(2.0), Value(14.0)}; call(G.clamp28_4557, undefined, t249088, uint32_t(3)); });
(void)f17525((truthy(({ const Value t249089[] = {f3_99007}; call(beat3_98997, undefined, t249089, uint32_t(1)); })) ? 0.6 : 0.15), 0.25, s2_98993, w_98994);
}
}
if (truthy(road6_98992)) {
{
double q2_99008 = ({ Value t249093 = ({ const Value t249090[] = {({ const Value t249091 = get(road6_98992, NM(2216), SITE(162210)); truthy(t249091) ? t249091 : Value(0.0); })}; call(G.clamp28_4557, undefined, t249090, uint32_t(1)); }); (num(t249093) * num(({ const Value t249092[] = {Value((v_98996 / 35.0))}; call(G.clamp28_4557, undefined, t249092, uint32_t(1)); }))); });
if ((q2_99008 > 0.04)) {
{
double r_99009 = (0.7 + ({ double t249094 = (0.3 * std::sin((num(get(self, NM(830), SITE(162211))) * 41.0))); (t249094 * std::sin((num(get(self, NM(830), SITE(162212))) * 27.3))); }));
(void)f17525(((0.42 * q2_99008) * r_99009), ((0.3 * q2_99008) * r_99009), s2_98993, w_98994);
}
}
if (truthy(({ const Value t249096 = ({ const Value t249095 = get(road6_98992, NM(293), SITE(162213)); !truthy(t249095) ? t249095 : Value((v_98996 > 15.0)); }); !truthy(t249096) ? t249096 : Value((v_98996 < 150.0)); }))) {
(void)({ const Value t249097 = self; ({ const Value t249098[] = {Value(35.0), Value(0.14), Value(0.2)}; invoke(t249097, NM(858), SITE(162214), t249098, uint32_t(3)); }); });
}
if (less(get(road6_98992, NM(1702), SITE(162215)), Value(0.0), 1)) {
{
(void)({ const Value t249099 = self; ({ const Value t249100[] = {Value((70.0 + (90.0 * num(get(road6_98992, NM(1702), SITE(162216)))))), Value((0.35 + (0.5 * num(get(road6_98992, NM(1702), SITE(162217)))))), Value((0.3 + (0.4 * num(get(road6_98992, NM(1702), SITE(162218))))))}; invoke(t249099, NM(858), SITE(162219), t249100, uint32_t(3)); }); });
(void)({ const Value t249101 = self; ({ const Value t249102[] = {Value(60.0), Value((0.12 + (0.2 * num(get(road6_98992, NM(1702), SITE(162220)))))), Value(0.1), Value(210.0)}; invoke(t249101, NM(858), SITE(162221), t249102, uint32_t(4)); }); });
(void)({ const double t249103 = 0.0; set(road6_98992, NM(1702), Value(t249103), SITE(162222)); t249103; });
}
}
}
}
return listed({s2_98993->v, w_98994->v});
}
// log 151487
Value w17551(const Call& c) { (void)c;     Value x_99052 = c[0]; Value k_99053 = c[1]; 
return glue({TX(14375), (equal(k_99053, TX(9)) ? TX(14376) : TX(14377)), TX(14378)});
}
// lines 151742
Value w17627(const Call& c) { Globals& G = *now_; (void)c;     Value x_99120 = c[0]; 
return listed({listed({TX(2), TX(14679)}), listed({TX(2960), TX(14680), TX(162)}), listed({TX(1392), TX(14681)}), listed({TX(2960), TX(14682), TX(162)}), listed({TX(2960), (truthy(({ const Value t249231[] = {x_99120}; call(G.signed_4575, undefined, t249231, uint32_t(1)); })) ? TX(14683) : TX(14684)), TX(14685)}), listed({TX(2960), TX(14686), TX(14687)}), listed({TX(2960), TX(14688), TX(3015)})});
}
// none 151755
Value w17632(const Call& c) { (void)c;     Value x_99129 = c[0]; Value D9_99130 = c[1]; 
(void)f4927(x_99129, TX(2), D9_99130);
return (equal(get(get(x_99129, NM(181), SITE(162376)), NM(1981), SITE(162377)), TX(2958)) ? TX(14724) : TX(14725));
}
// none 151873
Value w17669(const Call& c) { (void)c;      
return TX(14850);
}
// tease 152126
Value w17735(const Call& c) { (void)c;      
return TX(15112);
}
// bikey 152698
Value w17849(const Call& c) { Globals& G = *now_; (void)c;     Value i_99371 = c[0]; 
return Value(equal(({ const Value t249454[] = {i_99371}; call(G.kindOf6_4623, undefined, t249454, uint32_t(1)); }), TX(1226)));
}
// hornAt 153075
Value w17936(const Call& c) { Globals& G = *now_; (void)c;     Value n3_99544 = c[0]; 
return ({ const Value t249756 = ({ const Value t249754 = G.HORNS2_4723; ({ const Value t249755[] = {Value(function(w17937, "", 1, {n3_99544}, 2))}; invoke(t249754, NM(355), SITE(162899), t249755, uint32_t(1)); }); }); truthy(t249756) ? t249756 : null; });
}
// isThere 154615
Value w18217(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100046 = c[0]; Value q2_100047 = c[1]; Value car3_100048 = c[2]; 
return Value((((!!truthy(get(q2_100047, NM(1447), SITE(164139))) && ({ Value t251377 = ({ Value t251374; t251374 = ({ const Value t251375 = get(get(s2_100046, NM(1925), SITE(164140)), NM(2074), SITE(164141)); if (t251375.none()) goto L251373; get(t251375, NM(4), SITE(164142)); }); L251373: t251374; }); equal(t251377, ({ const Value t251376[] = {s2_100046}; call(G.stamp2_4713, undefined, t251376, uint32_t(1)); })); })) && ({ Value t251378 = get(get(get(s2_100046, NM(1925), SITE(164143)), NM(2074), SITE(164144)), NM(78), SITE(164145)); equal(t251378, get(q2_100047, NM(1447), SITE(164146))); })) && ({ Value t251379 = get(get(get(s2_100046, NM(1925), SITE(164147)), NM(2074), SITE(164148)), NM(930), SITE(164149)); equal(t251379, get(car3_100048, NM(49), SITE(164150))); })));
}
// function 155699
Value w18327(const Call& c) { Globals& G = *now_; (void)c;     Value c3_100285 = c[0]; 
return ({ const Value t252267[] = {c3_100285}; call(G.winterCar_4838, undefined, t252267, uint32_t(1)); });
}
// function 155719
Value w18341(const Call& c) { (void)c;     Value x_100313 = c[0]; 
return get(get(x_100313, NM(554), SITE(165335)), NM(525), SITE(165336));
}
// function 155730
Value w18350(const Call& c) { (void)c;     Value p_100329 = c[0]; 
return element(made(SHAPE(2535), {TX(13967), TX(4902), TX(16024)}), p_100329);
}
// restore 155955
Value w18442(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t253141 = get(self, NM(3526), SITE(165985)); needObject(t253141); Value S37_100503 = get(t253141, NM(601), SITE(165986)); Value applyCar2_100504 = get(t253141, NM(3903), SITE(165987)); Value host4_100505 = get(t253141, NM(2191), SITE(165988)); Value k_100506 = get(self, NM(1379), SITE(165989));
if (!truthy(k_100506)) {
return undefined;
}
(void)({ const Value t253142 = get(get(host4_100505, NM(939), SITE(165990)), NM(2322), SITE(165991)); set(self, NM(2318), t253142, SITE(165992)); t253142; });
if (truthy(get(k_100506, NM(321), SITE(165993)))) {
{
Value v_100508 = ({ const Value t253143 = get(self, NM(3526), SITE(165994)); invoke(t253143, NM(3518), SITE(165995), nullptr, uint32_t(0)); });
(void)({ const Value t253144 = v_100508; ({ const Value t253145[] = {({ const Value t253150 = ({ Value t253147; t253147 = ({ const Value t253148 = get(self, NM(3526), SITE(165996)); const Value t253149 = get(t253148, NM(1745), SITE(165997)); if (t253149.none()) goto L253146; call(t253149, t253148, nullptr, uint32_t(0)); }); L253146: t253147; }); truthy(t253150) ? t253150 : null; })}; invoke(t253144, NM(1745), SITE(165998), t253145, uint32_t(1)); }); });
(void)({ const bool t253151 = false; set(v_100508, NM(2127), Value(t253151), SITE(165999)); t253151; });
(void)({ const Value t253152 = TX(2); set(v_100508, NM(909), t253152, SITE(166000)); t253152; });
}
}
Value road6_100507 = ({ const Value t253153 = get(self, NM(3526), SITE(166001)); invoke(t253153, NM(3519), SITE(166002), nullptr, uint32_t(0)); });
if (truthy(road6_100507)) {
{
(void)({ const double t253154 = 0.0; set(road6_100507, NM(1462), Value(t253154), SITE(166003)); t253154; });
(void)({ Value t253156; t253156 = ({ const Value t253157 = road6_100507; const Value t253158 = get(t253157, NM(3906), SITE(166004)); if (t253158.none()) goto L253155; call(t253158, t253157, nullptr, uint32_t(0)); }); L253155: t253156; });
}
}
(void)({ const Value t253159 = global(NM(50), SITE(166005)); ({ const Value t253160[] = {S37_100503, made(SHAPE(2559), {null, get(k_100506, NM(110), SITE(166006)), (equal(get(k_100506, NM(1019), SITE(166008)), TX(2)) ? TX(38) : get(k_100506, NM(1019), SITE(166007))), get(k_100506, NM(1337), SITE(166009)), get(k_100506, NM(2327), SITE(166010)), get(k_100506, NM(422), SITE(166011)), get(k_100506, NM(1737), SITE(166012)), ({ 0.0; undefined; })})}; invoke(t253159, NM(427), SITE(166013), t253160, uint32_t(2)); }); });
(void)({ const Value t253161 = null; set(self, NM(1379), t253161, SITE(166014)); t253161; });
(void)call(applyCar2_100504, undefined, nullptr, uint32_t(0));
(void)({ const Value t253162 = host4_100505; ({ const Value t253163[] = {TX(2669), made(SHAPE(61), {Value(false)})}; invoke(t253162, NM(2317), SITE(166015), t253163, uint32_t(2)); }); });
(void)({ const double t253164 = 0.0; set(get(host4_100505, NM(939), SITE(166016)), NM(2321), Value(t253164), SITE(166017)); t253164; });
return undefined;
}
// end 157398
Value w18606(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gone2_100934 = c[0]; 
(void)({ const Value t254272 = get(self, NM(135), SITE(167262)); ({ const Value t254273[] = {listed({get(self, NM(122), SITE(167263)), get(self, NM(7), SITE(167264)), TX(61), made(SHAPE(2574), {get(self, NM(114), SITE(167265)), gone2_100934})})}; invoke(t254272, NM(2), SITE(167266), t254273, uint32_t(1)); }); });
return self;
}
// fits 157612
Value w18660(const Call& c) { (void)c;     Value G16_100982 = c[0]; 
return get(G16_100982, NM(930), SITE(167295));
}
// function 157743
Value w18671(const Call& c) { Globals& G = *now_; (void)c;     Value p2_101025 = c[0]; 
return ({ const Value t254517[] = {p2_101025}; call(G.star2_4968, undefined, t254517, uint32_t(1)); });
}
// function 158188
Value w18702(const Call& c) { (void)c;     Value c2_101127 = c[0]; 
return ({ const Value t254789 = c2_101127; ({ const Value t254790[] = {TX(3943), Value(function(w18703, "", 1, {c2_101127}, 2))}; invoke(t254789, NM(2211), SITE(167563), t254790, uint32_t(2)); }); });
}
// function 158575
Value w18787(const Call& c) { Globals& G = *now_; (void)c;     Value c2_101349 = c[0]; 
const Value t255303 = c2_101349; needObject(t255303); Value P14_101350 = get(t255303, NM(633), SITE(167980)); Value w_101351 = ({ const Value t255304[] = {TX(2885), get(P14_101350, NM(447), SITE(167981))}; construct(G.Way2_4924, t255304, uint32_t(2)); });
(void)({ const Value t255313 = ({ const Value t255311 = ({ const Value t255309 = ({ const Value t255307 = ({ const Value t255305 = w_101351; ({ const Value t255306[] = {Value(1.0)}; invoke(t255305, NM(644), SITE(167982), t255306, uint32_t(1)); }); }); ({ const Value t255308[] = {TX(61), Value(3.4), made(SHAPE(2587), {made(SHAPE(1367), {listed({Value(0.24), Value(0.08)}), listed({Value(0.2), Value((-0.1))}), Value(0.1)}), TX(3938)})}; invoke(t255307, NM(922), SITE(167983), t255308, uint32_t(3)); }); }); ({ const Value t255310[] = {TX(4364), Value(2.4), made(SHAPE(883), {made(SHAPE(2588), {Value(0.14), listed({Value(0.2), Value(0.1)}), Value(0.2)})})}; invoke(t255309, NM(922), SITE(167984), t255310, uint32_t(3)); }); }); ({ const Value t255312[] = {TX(816), Value(1.6)}; invoke(t255311, NM(922), SITE(167985), t255312, uint32_t(2)); }); }); invoke(t255313, NM(75), SITE(167986), nullptr, uint32_t(0)); });
return made(SHAPE(2579), {get(w_101351, NM(122), SITE(167987)), listed({listed({Value(4.0), TX(2885), TX(16379)})}), ({ const Value t255314 = G.RING_5002; ({ const Value t255315[] = {Value(function(w18788, "", 1, {}, 2))}; invoke(t255314, NM(16), SITE(167988), t255315, uint32_t(1)); }); }), Value(function(w18789, "at", 1, {w_101351, P14_101350}, 2))});
}
// lift 158674
Value w18844(const Call& c) { Globals& G = *now_; (void)c;      
return G.lift5_5025;
}
// fits2 159209
Value w18895(const Call& c) { (void)c;     Value G16_101510 = c[0]; 
return Value(!equal(get(G16_101510, NM(56), SITE(168343)), TX(1285)));
}
// function 159815
Value w18944(const Call& c) { (void)c;   const double o_101636 = num(c.fn->held_()[0]);  Value p2_101640 = c[0]; 
(void)({ const Value t256180 = p2_101640; ({ const Value t256181[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value((-0.3))})}), TX(16505), Value(0.012)}; invoke(t256180, NM(183), SITE(168607), t256181, uint32_t(3)); }); });
(void)({ const Value t256182 = p2_101640; ({ const Value t256183[] = {Value((-0.02)), Value((-0.36)), Value(0.04), Value(0.07), TX(4138)}; invoke(t256182, NM(126), SITE(168608), t256183, uint32_t(5)); }); });
(void)({ const Value t256184 = p2_101640; ({ const Value t256185[] = {Value(0.0), Value((-0.4)), Value(0.045), ((o_101636 > 0.3) ? TX(16345) : TX(16200))}; invoke(t256184, NM(112), SITE(168609), t256185, uint32_t(4)); }); });
(void)({ const Value t256186 = p2_101640; ({ const Value t256187[] = {listed({listed({Value(0.09), Value(0.0)}), listed({Value(0.09), Value((-0.55))})}), TX(16506), Value(0.005)}; invoke(t256186, NM(183), SITE(168610), t256187, uint32_t(3)); }); });
(void)({ const Value t256188 = p2_101640; ({ const Value t256189[] = {Value(0.09), Value((-0.56)), Value(0.012), TX(3896)}; invoke(t256188, NM(112), SITE(168611), t256189, uint32_t(4)); }); });
if ((o_101636 > 0.3)) {
{
(void)({ const Value t256190 = p2_101640; ({ const Value t256191[] = {Value(0.0), Value((-0.4)), Value(0.6), listed({Value(255.0), Value(224.0), Value(150.0)}), Value((0.8 * o_101636))}; invoke(t256190, NM(314), SITE(168612), t256191, uint32_t(5)); }); });
(void)({ const Value t256192 = p2_101640; ({ const Value t256193[] = {Value(0.0), Value((-0.8)), Value(2.4), listed({Value(255.0), Value(214.0), Value(140.0)}), Value((0.24 * o_101636)), Value(1.6)}; invoke(t256192, NM(314), SITE(168613), t256193, uint32_t(6)); }); });
}
}
return undefined;
}
// function 159859
Value w18960(const Call& c) { (void)c;   const Value c2_101669 = c.fn->held_()[0];  Value p_101670 = c[0]; 
(void)({ const Value t256253 = p_101670; ({ const Value t256254[] = {Value(0.0), Value(0.0), Value(0.16), Value(0.085), TX(210), Value(1.0), Value(0.012)}; invoke(t256253, NM(126), SITE(168675), t256254, uint32_t(7)); }); });
if (truthy(get(get(c2_101669, NM(77), SITE(168676)), NM(3948), SITE(168677)))) {
{
Value d_101671 = ({ const Value t256255 = get(get(c2_101669, NM(77), SITE(168678)), NM(2224), SITE(168679)); truthy(t256255) ? t256255 : construct(global(NM(511), SITE(168680)), nullptr, uint32_t(0)); });
(void)({ const Value t256256 = p_101670; ({ const Value t256257[] = {glue({({ const Value t256258 = d_101671; invoke(t256258, NM(1267), SITE(168681), nullptr, uint32_t(0)); }), TX(115), ({ const Value t256260 = Value(toStr(({ const Value t256259 = d_101671; invoke(t256259, NM(1268), SITE(168682), nullptr, uint32_t(0)); }))); ({ const Value t256261[] = {Value(2.0), TX(10)}; invoke(t256260, NM(987), SITE(168683), t256261, uint32_t(2)); }); })}), Value(0.08), Value(0.022), Value(0.05), TX(16515)}; invoke(t256256, NM(122), SITE(168684), t256257, uint32_t(5)); }); });
}
} else {
if ((Jmod(num(get(c2_101669, NM(122), SITE(168685))), 1.2) < 0.7)) {
(void)({ const Value t256262 = p_101670; ({ const Value t256263[] = {TX(16516), Value(0.08), Value(0.022), Value(0.05), TX(16515)}; invoke(t256262, NM(122), SITE(168686), t256263, uint32_t(5)); }); });
}
}
return undefined;
}
// talk 160004
Value w18974(const Call& c) { (void)c;     Value a2_101708 = c[0]; 
return ({ Obj* t256365 = object(3); copyInto(t256365, a2_101708); t256365->put(NM(246), ({ const Value t256368 = ({ const Value t256366 = get(a2_101708, NM(246), SITE(168798)); ({ const Value t256367[] = {Value(function(w18975, "", 1, {}, 2))}; invoke(t256366, NM(52), SITE(168799), t256367, uint32_t(1)); }); }); ({ const Value t256369[] = {Value(function(w18976, "", 1, {}, 2))}; invoke(t256368, NM(16), SITE(168800), t256369, uint32_t(1)); }); })); t256365->put(NM(53), Value(function(w18977, "at", 1, {a2_101708}, 2))); Value{t256365}; });
}
// function 160611
Value w19087(const Call& c) { (void)c;     Value c2_102004 = c[0]; 
{ double n3_102005 = 0.0;
for (; (n3_102005 < 4.0); (n3_102005 = (n3_102005 + 1.0))) {
{
double a2_102006 = (num(({ Value t257264 = get(get(c2_102004, NM(633), SITE(169350)), NM(12), SITE(169351)); add(t257264, Value(({ double t257263 = ({ double t257261 = (num(get(c2_102004, NM(122), SITE(169352))) * 0.12); (t257261 + (n3_102005 * 2.3)); }); Jmod(t257263, (({ Value t257262 = get(get(c2_102004, NM(633), SITE(169353)), NM(300), SITE(169354)); (num(t257262) - num(get(get(c2_102004, NM(633), SITE(169355)), NM(12), SITE(169356)))); }) + 2.0)); }))); })) - 1.0);
(void)({ const Value t257265 = get(c2_102004, NM(221), SITE(169357)); ({ const Value t257266[] = {({ const Value t257267 = c2_102004; ({ const Value t257268[] = {Value(a2_102006)}; invoke(t257267, NM(83), SITE(169358), t257268, uint32_t(1)); }); }), Value(({ Value t257269 = get(get(c2_102004, NM(2205), SITE(169359)), NM(8), SITE(169360)); (num(t257269) - (0.25 * num(get(get(c2_102004, NM(2205), SITE(169361)), NM(135), SITE(169362))))); })), Value(function(w19088, "", 1, {}, 2))}; invoke(t257265, NM(53), SITE(169363), t257266, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 160659
Value w19094(const Call& c) { (void)c;   const Value what_102029 = c.fn->held_()[0];  Value p3_102035 = c[0]; 
return ({ const Value t257363[] = {p3_102035}; call(what_102029, undefined, t257363, uint32_t(1)); });
}
// at 160706
Value w19113(const Call& c) { (void)c;   const Value out10_102085 = c.fn->held_()[0]; const Value z_102083 = c.fn->held_()[1];  Value t_102090 = c[0]; 
return made(SHAPE(1028), {listed({({ const Value t257469 = out10_102085; ({ const Value t257470[] = {t_102090}; invoke(t257469, NM(53), SITE(169455), t257470, uint32_t(1)); }); }), ({ const Value t257471 = z_102083; ({ const Value t257472[] = {t_102090}; invoke(t257471, NM(53), SITE(169456), t257472, uint32_t(1)); }); })})});
}
// function 162343
Value w19246(const Call& c) { (void)c;   const Value t0_102425 = c.fn->held_()[0];  Value q2_102426 = c[0]; 
return listed({Value((num(add(t0_102425, q2_102426)) - 0.02)), TX(626), Value(0.0), Value(0.2)});
}
// at 162473
Value w19284(const Call& c) { Globals& G = *now_; (void)c;   const Value w_102541 = c.fn->held_()[0]; const double x_102540 = num(c.fn->held_()[1]); const double d_102539 = num(c.fn->held_()[2]); const Value G16_102538 = c.fn->held_()[3]; const Value t0_102542 = c.fn->held_()[4];  Value t_102543 = c[0]; 
Value m3_102544 = ({ const Value t258411 = w_102541; ({ const Value t258412[] = {t_102543}; invoke(t258411, NM(53), SITE(170158), t258412, uint32_t(1)); }); });
if (equal(get(m3_102544, NM(113), SITE(170159)), TX(4364))) {
(void)f5321(m3_102544, Value((x_102540 - (d_102539 * 0.5))), get(G16_102538, NM(2180), SITE(170160)), undefined);
}
return made(SHAPE(2634), {m3_102544, made(SHAPE(2644), {Value(({ Value t258415 = ({ const Value t258413[] = {t_102543, Value(0.2), Value(0.8)}; call(G.S23_5168, undefined, t258413, uint32_t(3)); }); (num(t258415) * (1.0 - num(({ const Value t258414[] = {t_102543, Value((num(get(w_102541, NM(122), SITE(170161))) - 1.4)), Value((num(get(w_102541, NM(122), SITE(170162))) - 0.7))}; call(G.S23_5168, undefined, t258414, uint32_t(3)); })))); })), Value((truthy(({ const Value t258416[] = {t_102543, Value((num(t0_102542) - 0.5)), add(t0_102542, Value(4.0))}; call(G.on9_5169, undefined, t258416, uint32_t(3)); })) ? (0.005 * std::sin((num(t_102543) * 77.0))) : 0.0))})});
}
// drop 163189
Value w19395(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_102828 = c[0]; Value t259212 = c[1]; if (t259212.undef()) t259212 = Value(0.06); Value s2_102829 = t259212; 
(void)({ const Value t259213 = get(self, NM(1358), SITE(170858)); ({ const Value t259214[] = {v_102828}; invoke(t259213, NM(496), SITE(170859), t259214, uint32_t(1)); }); });
if (truthy(({ const bool t259215 = !truthy(get(v_102828, NM(845), SITE(170860))); t259215 ? Value(t259215) : get(v_102828, NM(928), SITE(170861)); }))) {
return undefined;
}
Value a2_102830 = get(get(v_102828, NM(1991), SITE(170862)), NM(3625), SITE(170863));
{ try {
if (({ Value t259217 = get(v_102828, NM(100), SITE(170864)); less(t259217, add(a2_102830, Value(0.005)), 1); })) {
{
(void)({ const Value t259218 = null; set(get(v_102828, NM(845), SITE(170865)), NM(3655), t259218, SITE(170866)); t259218; });
(void)({ const Value t259219 = get(v_102828, NM(845), SITE(170867)); invoke(t259219, NM(944), SITE(170868), nullptr, uint32_t(0)); });
(void)({ const Value t259220 = get(v_102828, NM(236), SITE(170869)); invoke(t259220, NM(3562), SITE(170870), nullptr, uint32_t(0)); });
(void)({ const bool t259221 = true; set(v_102828, NM(928), Value(t259221), SITE(170871)); t259221; });
return undefined;
}
}
(void)({ const Value t259222 = get(get(v_102828, NM(236), SITE(170872)), NM(627), SITE(170873)); ({ const Value t259223[] = {a2_102830}; invoke(t259222, NM(3626), SITE(170874), t259223, uint32_t(1)); }); });
(void)({ const Value t259224 = get(get(v_102828, NM(236), SITE(170875)), NM(627), SITE(170876)); ({ const Value t259225[] = {get(v_102828, NM(474), SITE(170877)), a2_102830}; invoke(t259224, NM(3650), SITE(170878), t259225, uint32_t(2)); }); });
(void)({ const Value t259226 = get(get(v_102828, NM(236), SITE(170879)), NM(627), SITE(170880)); ({ const Value t259227[] = {Value(0.0), add(a2_102830, s2_102829)}; invoke(t259226, NM(3651), SITE(170881), t259227, uint32_t(2)); }); });
(void)({ const Value t259228 = get(v_102828, NM(845), SITE(170882)); ({ const Value t259229[] = {add(add(a2_102830, s2_102829), Value(0.02))}; invoke(t259228, NM(944), SITE(170883), t259229, uint32_t(1)); }); });
}
 catch (Thrown& t259216) { (void)t259216; 
} }
return undefined;
}
// h 163546
Value w19440(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t259776 = ({ const Value t259775 = ({ Value t259770; t259770 = ({ const Value t259771 = get(self, NM(77), SITE(171448)); if (t259771.none()) goto L259769; get(t259771, NM(182), SITE(171449)); }); L259769: t259770; }); truthy(t259775) ? t259775 : ({ Value t259773; t259773 = ({ const Value t259774 = get(self, NM(177), SITE(171450)); if (t259774.none()) goto L259772; element(t259774, 1.0); }); L259772: t259773; }); }); truthy(t259776) ? t259776 : Value(0.0); });
}
// function 163749
Value w19479(const Call& c) { Globals& G = *now_; (void)c;   const double up6_103022 = num(c.fn->held_()[0]); const Value G16_103014 = c.fn->held_()[1];  Value p3_103070 = c[0]; 
return ({ const Value t260348[] = {p3_103070, add(Value(up6_103022), get(G16_103014, NM(528), SITE(172004)))}; call(G.boxstand_1504, undefined, t260348, uint32_t(2)); });
}
// play 164035
Value w19542(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value next3_103238 = c[0]; Value id_103239 = c[1]; Value room8_103240 = c[2]; Value act5_103241 = c[3]; Value o_103242 = c[4]; 
return ({ const Value t260782 = global(NM(50), SITE(172458)); ({ const Value t260783[] = {Value(function(w19543, "", 0, {room8_103240, next3_103238, id_103239, act5_103241, o_103242, self}, 2)), made(SHAPE(2681), {Value(num(id_103239)), room8_103240, act5_103241, o_103242})}; invoke(t260782, NM(427), SITE(172459), t260783, uint32_t(2)); }); });
}
// at 164623
Value w19630(const Call& c) { (void)c;   const Value was_103478 = c.fn->held_()[0]; const Value own8_103477 = c.fn->held_()[1];  Value t_103479 = c[0]; 
Value r_103480 = ({ const Value t261257[] = {t_103479}; call(was_103478, undefined, t261257, uint32_t(1)); });
(void)({ const Value t261261 = ({ const Value t261259 = ({ const Value t261258 = get(r_103480, NM(2189), SITE(172846)); truthy(t261258) ? t261258 : Value(array()); }); ({ const Value t261260[] = {Value(function(w19631, "", 1, {own8_103477}, 2))}; invoke(t261259, NM(16), SITE(172847), t261260, uint32_t(1)); }); }); set(r_103480, NM(2189), t261261, SITE(172848)); t261261; });
return r_103480;
}
// won 164637
Value w19638(const Call& c) { Globals& G = *now_; (void)c;     Value d_103492 = c[0]; 
return made(SHAPE(2611), {({ Value t261270 = made(SHAPE(2692), {(truthy(get(d_103492, NM(1644), SITE(172865))) ? TX(16834) : TX(16835)), glue({({ const Value t261269 = get(d_103492, NM(2057), SITE(172866)); truthy(t261269) ? t261269 : TX(16836); }), TX(16837)}), TX(16838)}); element(t261270, get(d_103492, NM(56), SITE(172867))); }), (equal(get(d_103492, NM(56), SITE(172868)), TX(3226)) ? listed({({ const Value t261271[] = {d_103492, made(SHAPE(2691), {TX(3316), ({ const Value t261272[] = {d_103492, Value(0.1), Value(15.0)}; call(G.late_5266, undefined, t261272, uint32_t(3)); }), Value(0.0), ({ const Value t261273[] = {d_103492, G.clock4_6940}; call(G.raced_5264, undefined, t261273, uint32_t(2)); })})}; call(G.at13_5267, undefined, t261271, uint32_t(2)); }), ({ const Value t261274[] = {d_103492, made(SHAPE(2691), {TX(3316), ({ const Value t261275[] = {d_103492, Value(0.5), Value(15.6)}; call(G.late_5266, undefined, t261275, uint32_t(3)); }), Value(0.0), ({ const Value t261276[] = {d_103492, G.book_6941}; call(G.raced_5264, undefined, t261276, uint32_t(2)); })})}; call(G.at13_5267, undefined, t261274, uint32_t(2)); })}) : listed({({ const Value t261277[] = {d_103492, made(SHAPE(2691), {TX(3316), ({ const Value t261278[] = {d_103492, Value(0.1), Value(18.4)}; call(G.late_5266, undefined, t261278, uint32_t(3)); }), Value(0.0), ({ const Value t261279[] = {d_103492, G.home_6938}; call(G.raced_5264, undefined, t261279, uint32_t(2)); })})}; call(G.at13_5267, undefined, t261277, uint32_t(2)); }), ({ const Value t261280[] = {d_103492, made(SHAPE(2691), {TX(3316), ({ const Value t261281[] = {d_103492, Value(0.4), Value(18.6)}; call(G.late_5266, undefined, t261281, uint32_t(3)); }), Value(0.0), ({ const Value t261282[] = {d_103492, G.cup2_6939}; call(G.raced_5264, undefined, t261282, uint32_t(2)); })})}; call(G.at13_5267, undefined, t261280, uint32_t(2)); })}))});
}
// close 164804
Value w19665(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(101), SITE(173079)))) {
return undefined;
}
(void)({ const bool t261528 = false; set(self, NM(101), Value(t261528), SITE(173080)); t261528; });
if (truthy(get(get(self, NM(509), SITE(173081)), NM(336), SITE(173082)))) {
(void)({ Value t261530; t261530 = ({ const Value t261531 = get(self, NM(3526), SITE(173083)); const Value t261532 = get(t261531, NM(2102), SITE(173084)); if (t261532.none()) goto L261529; call(t261532, t261531, nullptr, uint32_t(0)); }); L261529: t261530; });
}
(void)({ Value t261534; t261534 = ({ const Value t261535 = get(self, NM(902), SITE(173085)); if (t261535.none()) goto L261533; invoke(t261535, NM(3966), SITE(173086), nullptr, uint32_t(0)); }); L261533: t261534; });
if (truthy(get(self, NM(2135), SITE(173087)))) {
{
(void)({ const bool t261536 = false; set(self, NM(2135), Value(t261536), SITE(173088)); t261536; });
(void)({ Value t261538; t261538 = ({ const Value t261539 = get(self, NM(3526), SITE(173089)); const Value t261540 = get(t261539, NM(1968), SITE(173090)); if (t261540.none()) goto L261537; ({ const Value t261541[] = {null}; call(t261540, t261539, t261541, uint32_t(1)); }); }); L261537: t261538; });
}
}
(void)({ const Value t261542 = null; set(get(self, NM(509), SITE(173091)), NM(336), t261542, SITE(173092)); t261542; });
(void)({ const Value t261543 = null; set(get(self, NM(509), SITE(173093)), NM(2038), t261543, SITE(173094)); t261543; });
(void)({ const Value t261544 = get(get(self, NM(324), SITE(173095)), NM(18), SITE(173096)); ({ const Value t261545[] = {TX(4620)}; invoke(t261544, NM(2376), SITE(173097), t261545, uint32_t(1)); }); });
(void)({ const Value t261546 = get(self, NM(82), SITE(173098)); invoke(t261546, NM(2376), SITE(173099), nullptr, uint32_t(0)); });
Value d_103540 = get(self, NM(1328), SITE(173100));
(void)({ const Value t261547 = null; set(self, NM(1328), t261547, SITE(173101)); t261547; });
(void)({ Value t261549; t261549 = ({ const Value t261550 = d_103540; if (t261550.none()) goto L261548; call(t261550, undefined, nullptr, uint32_t(0)); }); L261548: t261549; });
return undefined;
}
// last2 166622
Value w19900(const Call& c) { (void)c;     Value l_104578 = c[0]; Value t_104579 = c[1]; 
Value q2_104580 = element(l_104578, 0.0);
for (Walk t264115(l_104578); t264115.next();) { Value e_104581 = t264115.now();
if (less(element(e_104581, 0.0), t_104579, 2)) {
(void)(q2_104580 = e_104581);
}
}
return q2_104580;
}
// over 167657
Value w20036(const Call& c) { Globals& G = *now_; (void)c;   const double V3_105160 = num(c.fn->held_()[0]);  Value p_105181 = c[0]; Value t_105182 = c[1]; 
double g_105183 = (0.35 + (0.65 * num(({ const Value t265649[] = {Value((0.5 + (0.5 * num(({ const Value t265650[] = {Value(((num(t_105182) * 6.2) - 1.2))}; call(G.sin9_5413, undefined, t265650, uint32_t(1)); }))))), Value(1.0), ({ const Value t265651[] = {t_105182, Value(8.0), Value(8.55)}; call(G.st3_5365, undefined, t265651, uint32_t(3)); })}; call(G.mix38_5410, undefined, t265649, uint32_t(3)); }))));
(void)({ const Value t265652 = p_105181; ({ const Value t265653[] = {Value((V3_105160 + 0.03)), Value(1.21), Value(0.055), glue({TX(17333), Value(g_105183), TX(21)}), Value(0.0)}; invoke(t265652, NM(112), SITE(175920), t265653, uint32_t(5)); }); });
(void)({ const Value t265654 = p_105181; ({ const Value t265655[] = {Value((V3_105160 + 0.03)), Value(1.21), Value(0.75), listed({Value(255.0), Value(168.0), Value(60.0)}), Value((0.5 * g_105183))}; invoke(t265654, NM(314), SITE(175921), t265655, uint32_t(5)); }); });
(void)({ const Value t265656 = p_105181; ({ const Value t265657[] = {Value(V3_105160), Value(0.74), Value(0.07), Value(0.36), TX(17334), Value(0.0)}; invoke(t265656, NM(126), SITE(175922), t265657, uint32_t(6)); }); });
(void)({ const Value t265658 = p_105181; ({ const Value t265659[] = {Value(V3_105160), Value(0.92), Value(0.7), listed({Value(255.0), Value(60.0), Value(40.0)}), Value(0.4)}; invoke(t265658, NM(314), SITE(175923), t265659, uint32_t(5)); }); });
for (Walk t265660(listed({listed({Value(1.6), Value(1.0)}), listed({Value(5.9), Value((-1.0))})})); t265660.next();) { const Value t265661 = listOf(t265660.now()); Value a2_105184 = element(t265661, 0.0); Value b_105185 = element(t265661, 1.0);
{
double u_105186 = ((num(t_105182) - num(a2_105184)) / 1.5);
if (((u_105186 > 0.0) && (u_105186 < 1.0))) {
{
Value x_105187 = (less(b_105185, Value(0.0), 1) ? ({ const Value t265662[] = {Value((-3.0)), Value(14.0), Value(u_105186)}; call(G.mix38_5410, undefined, t265662, uint32_t(3)); }) : ({ const Value t265663[] = {Value(14.0), Value((-3.0)), Value(u_105186)}; call(G.mix38_5410, undefined, t265663, uint32_t(3)); }));
double z_105188 = (1.0 - num(({ const Value t265664[] = {Value((((num(add(x_105187, Value((num(b_105185) * 2.2)))) - V3_105160) + 0.7) / 0.6))}; call(G.clamp50_5409, undefined, t265664, uint32_t(1)); })));
(void)({ const Value t265665 = p_105181; ({ const Value t265666[] = {add(x_105187, Value((num(b_105185) * 2.4))), Value(0.85), Value(2.6), listed({Value(255.0), Value(244.0), Value(214.0)}), Value((0.3 * z_105188)), Value(1.0)}; invoke(t265665, NM(314), SITE(175924), t265666, uint32_t(6)); }); });
(void)({ const Value t265667 = p_105181; ({ const Value t265668[] = {add(x_105187, Value((num(b_105185) * 1.9))), Value(0.85), Value(0.5), listed({Value(255.0), Value(250.0), Value(232.0)}), Value((0.6 * z_105188))}; invoke(t265667, NM(314), SITE(175925), t265668, uint32_t(5)); }); });
}
}
}
}
return undefined;
}
// function 167803
Value w20057(const Call& c) { Globals& G = *now_; (void)c;     Value p3_105234 = c[0]; 
return ({ const Value t265813[] = {p3_105234, Value(0.0), Value(0.0), Value(function(w20058, "", 0, {}, 2))}; call(G.px2_5290, undefined, t265813, uint32_t(4)); });
}
// function 168480
Value w20174(const Call& c) { Globals& G = *now_; (void)c;     Value p2_105532 = c[0]; 
return ({ const Value t266655[] = {p2_105532, made(SHAPE(570), {TX(3831)})}; call(G.mug_1529, undefined, t266655, uint32_t(2)); });
}
// moth 169050
Value w20235(const Call& c) { Globals& G = *now_; (void)c;     Value p_105701 = c[0]; Value t_105702 = c[1]; Value a2_105703 = c[2]; Value b_105704 = c[3]; Value t267070 = c[4]; if (t267070.undef()) t267070 = Value(0.16); Value r_105705 = t267070; Value t267071 = c[5]; if (t267071.undef()) t267071 = Value(1.0); Value k_105706 = t267071; 
double q2_105707 = (num(t_105702) * 2.1); Value x_105708 = add(a2_105703, Value((num(r_105705) * num(({ Value t267074 = ({ const Value t267072[] = {Value(q2_105707)}; call(G.sin10_5448, undefined, t267072, uint32_t(1)); }); add(t267074, Value((0.35 * num(({ const Value t267073[] = {Value(((q2_105707 * 2.7) + 1.0))}; call(G.sin10_5448, undefined, t267073, uint32_t(1)); }))))); }))))); Value y_105709 = add(b_105704, Value(({ double t267078 = (num(r_105705) * 0.7); (t267078 * num(({ Value t267077 = ({ const Value t267075[] = {Value((q2_105707 * 1.3))}; call(G.cos9_5449, undefined, t267075, uint32_t(1)); }); add(t267077, Value((0.3 * num(({ const Value t267076[] = {Value((q2_105707 * 3.1))}; call(G.sin10_5448, undefined, t267076, uint32_t(1)); }))))); }))); }))); double f3_105710 = (0.35 + (0.65 * num(({ const Value t267079[] = {({ const Value t267080[] = {Value((num(t_105702) * 31.0))}; call(G.sin10_5448, undefined, t267080, uint32_t(1)); })}; call(G.abs12_5450, undefined, t267079, uint32_t(1)); }))));
(void)({ const Value t267081 = p_105701; ({ const Value t267082[] = {x_105708, y_105709, Value(function(w20236, "", 1, {Value(f3_105710)}, 2)), Value((0.4 * num(({ const Value t267083[] = {Value((q2_105707 * 1.7))}; call(G.sin10_5448, undefined, t267083, uint32_t(1)); })))), k_105706}; invoke(t267081, NM(431), SITE(176571), t267082, uint32_t(5)); }); });
return undefined;
}
// at14 169181
Value f20258(double u_105827, Value x02_105819, Value x12_105821, Value y02_105820, Value y12_105822, Value sag_105823) { Globals& G = *now_; 
return listed({({ const Value t267293[] = {x02_105819, x12_105821, Value(u_105827)}; call(G.mix39_5465, undefined, t267293, uint32_t(3)); }), Value(({ Value t267295 = ({ const Value t267294[] = {y02_105820, y12_105822, Value(u_105827)}; call(G.mix39_5465, undefined, t267294, uint32_t(3)); }); (num(t267295) - (((num(sag_105823) * 4.0) * u_105827) * (1.0 - u_105827))); }))});
}
// function 169268
Value w20272(const Call& c) { Globals& G = *now_; (void)c;     Value __105898 = c[0]; Value i_105899 = c[1]; 
return listed({Value(({ double t267451 = (3.05 + (0.012 * num(({ const Value t267450[] = {Value((num(i_105899) * 1.7))}; call(G.sin11_5466, undefined, t267450, uint32_t(1)); })))); (t267451 - (0.2 * Jpow((num(i_105899) / 60.0), 2.0))); })), Value((1.25 - (num(i_105899) * 0.021)))});
}
// HALL4 169339
Value w20287(const Call& c) { (void)c;     Value kind3_105928 = c[0]; 
return made(SHAPE(1036), {Value(7.4), Value(0.5), listed({Value(158.0), Value(154.0), Value(148.0)}), listed({listed({Value(3.7), Value(2.4), Value(4.4), Value(2.6), listed({Value(255.0), Value(240.0), Value(212.0)}), Value(0.5)})}), listed({listed({Value(1.0), TX(4404), Value((-16.0)), Value(0.8), Value(0.4)})}), Value(function(w20288, "back", 4, {}, 2)), Value(function(w20291, "live", 3, {kind3_105928}, 2)), Value(function(w20292, "over", 1, {}, 2))});
}
// function 169673
Value w20347(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_106074 = c.fn->held_()[0];  Value p2_106075 = c[0]; 
return ({ const Value t268022[] = {p2_106075, q2_106074, Value(59.0)}; call(G.under10_5497, undefined, t268022, uint32_t(3)); });
}
// over 169700
Value w20351(const Call& c) { (void)c;     Value p_106082 = c[0]; 
return ({ const Value t268047 = p_106082; ({ const Value t268048[] = {Value(4.25), Value(2.3), Value(1.0), listed({Value(255.0), Value(170.0), Value(60.0)}), Value(0.25)}; invoke(t268047, NM(314), SITE(177020), t268048, uint32_t(5)); }); });
}
// live 169835
Value w20373(const Call& c) { Globals& G = *now_; (void)c;     Value p_106128 = c[0]; Value t_106129 = c[1]; Value q3_106130 = c[2]; 
(void)({ const Value t268242 = q3_106130; ({ const Value t268243[] = {p_106128, t_106129, TX(2973), Value(1.65), made(SHAPE(551), {TX(60)})}; invoke(t268242, NM(1976), SITE(177097), t268243, uint32_t(5)); }); });
(void)({ const Value t268244 = p_106128; ({ const Value t268245[] = {Value(3.2), Value(0.0), Value(function(w20374, "", 1, {}, 2))}; invoke(t268244, NM(431), SITE(177098), t268245, uint32_t(3)); }); });
(void)({ const Value t268246[] = {p_106128, t_106129, Value(3.22), Value(0.86)}; call(G.steam3_5426, undefined, t268246, uint32_t(4)); });
(void)({ const Value t268247 = q3_106130; ({ const Value t268248[] = {p_106128, t_106129, TX(2776), Value(4.05), made(SHAPE(1288), {Value((-1.0)), TX(60)})}; invoke(t268247, NM(1976), SITE(177099), t268248, uint32_t(5)); }); });
Value a2_106131 = ({ const Value t268249 = q3_106130; ({ const Value t268250[] = {p_106128, t_106129, TX(14611), Value(6.7), made(SHAPE(2796), {Value((-1.0)), TX(17751), TX(17751), Value(9.4), Value(1.0)}), Value(0.32)}; invoke(t268249, NM(1976), SITE(177100), t268250, uint32_t(6)); }); });
if (!equal(a2_106131, null)) {
{
(void)({ const Value t268251 = p_106128; ({ const Value t268252[] = {a2_106131, Value(0.0), Value(function(w20376, "", 1, {}, 2))}; invoke(t268251, NM(431), SITE(177101), t268252, uint32_t(3)); }); });
}
}
return undefined;
}
// wetpits 169884
Value w20382(const Call& c) { (void)c;      
return made(SHAPE(1036), {Value(5.4), Value(0.5), listed({Value(92.0), Value(100.0), Value(128.0)}), listed({listed({Value(1.4), Value(1.9), Value(2.2), Value(2.2), listed({Value(255.0), Value(226.0), Value(176.0)}), Value(0.6)}), listed({Value(4.6), Value(1.0), Value(2.0), Value(1.4), listed({Value(255.0), Value(236.0), Value(200.0)}), Value(0.22)})}), listed({listed({Value(0.0), TX(6954), Value((-9.0)), Value(0.5), Value(0.3)}), listed({Value(4.0), TX(1760), Value((-15.0)), Value(0.8), Value(0.9)})}), Value(function(w20383, "back", 3, {}, 2)), Value(function(w20384, "live", 3, {}, 2)), Value(function(w20385, "over", 1, {}, 2))});
}
// live 169887
Value w20384(const Call& c) { Globals& G = *now_; (void)c;     Value p_106154 = c[0]; Value t_106155 = c[1]; Value q2_106156 = c[2]; 
(void)({ const Value t268317[] = {p_106154, Value(3.55), Value(1.0)}; call(G.bike_5504, undefined, t268317, uint32_t(3)); });
(void)({ const Value t268318 = q2_106156; ({ const Value t268319[] = {p_106154, t_106155, TX(2960), Value(1.95), made(SHAPE(2799), {Value(1.0), TX(60)})}; invoke(t268318, NM(1976), SITE(177127), t268319, uint32_t(5)); }); });
(void)({ const Value t268320[] = {p_106154, t_106155, Value(5.4), Value(3.0), Value(70.0)}; call(G.drops_5485, undefined, t268320, uint32_t(5)); });
return undefined;
}
// outside 169921
Value w20392(const Call& c) { (void)c;     Value q2_106168 = c[0]; 
return made(SHAPE(2791), {listed({Value(4.9), Value(0.55), Value(0.34)}), Value(6.0), Value(0.5), listed({Value(224.0), Value(214.0), Value(200.0)}), listed({listed({Value(0.8), TX(4593), Value((-20.0)), Value(0.5), Value(0.9)}), listed({Value(2.0), TX(1127), Value((-14.0)), Value(0.5)}), listed({Value(3.4), TX(17761), Value((-17.0)), Value(0.2), Value(0.6)})}), Value(function(w20393, "back", 3, {}, 2)), Value(function(w20394, "live", 3, {}, 2))});
}
// over 170224
Value w20438(const Call& c) { Globals& G = *now_; (void)c;     Value p_106290 = c[0]; Value t_106291 = c[1]; 
(void)({ const Value t268757 = p_106290; ({ const Value t268758[] = {Value(3.75), Value(3.2), Value(0.7), listed({Value(255.0), Value(226.0), Value(160.0)}), Value(0.6)}; invoke(t268757, NM(314), SITE(177313), t268758, uint32_t(5)); }); });
(void)({ const Value t268759 = p_106290; ({ const Value t268760[] = {Value(6.4), Value(3.4), Value(0.5), listed({Value(255.0), Value(60.0), Value(40.0)}), Value((0.4 + (0.3 * num(({ const Value t268761[] = {Value((num(t_106291) * 2.0))}; call(G.sin11_5466, undefined, t268761, uint32_t(1)); })))))}; invoke(t268759, NM(314), SITE(177314), t268760, uint32_t(5)); }); });
return undefined;
}
// function 171140
Value w20624(const Call& c) { Globals& G = *now_; (void)c;     Value p_106875 = c[0]; Value w_106876 = c[1]; Value h4_106877 = c[2]; 
(void)({ const Value t270131[] = {p_106875, w_106876, h4_106877, made(SHAPE(2855), {Value(0.42), listed({TX(17805), TX(17806)}), listed({TX(17807), TX(17808)}), TX(17809), TX(17810), TX(17811)})}; call(G.FAR13_5514, undefined, t270131, uint32_t(4)); });
(void)({ const Value t270132 = p_106875; ({ const Value t270133[] = {Value(1.42), Value(((num(h4_106877) * 0.42) - 0.02)), Value(function(w20625, "", 1, {}, 2)), Value(0.0), Value(1.0)}; invoke(t270132, NM(431), SITE(177962), t270133, uint32_t(5)); }); });
for (Walk t270134(listed({listed({Value(0.2), Value(0.72)}), listed({Value(1.12), Value(0.74)})})); t270134.next();) { const Value t270135 = listOf(t270134.now()); Value a2_106879 = element(t270135, 0.0); Value b_106880 = element(t270135, 1.0);
(void)({ const Value t270136 = p_106875; ({ const Value t270137[] = {a2_106879, Value((num(h4_106877) * num(b_106880))), Value(0.03), TX(17559), Value(0.0)}; invoke(t270136, NM(112), SITE(177963), t270137, uint32_t(5)); }); });
}
return undefined;
}
// frame 171355
Value w20663(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_106998 = c[0]; 
if (truthy(({ const Value t270460 = ({ const Value t270459 = ({ const bool t270454 = !truthy(get(get(self, NM(82), SITE(178224)), NM(1855), SITE(178225))); t270454 ? Value(t270454) : get(global(NM(5), SITE(178226)), NM(952), SITE(178227)); }); truthy(t270459) ? t270459 : ({ Value t270456; t270456 = ({ const Value t270457 = get(self, NM(3526), SITE(178228)); const Value t270458 = get(t270457, NM(2855), SITE(178229)); if (t270458.none()) goto L270455; call(t270458, t270457, nullptr, uint32_t(0)); }); L270455: t270456; }); }); truthy(t270460) ? t270460 : Value(!truthy(get(self, NM(217), SITE(178230)))); }))) {
return undefined;
}
Value w_106999 = get(get(self, NM(128), SITE(178231)), NM(3515), SITE(178232));
if (!truthy(w_106999)) {
return undefined;
}
if ((!equal(w_106999, get(self, NM(4), SITE(178233))) || ({ Value t270461 = get(self, NM(2591), SITE(178234)); !equal(t270461, global(NM(1112), SITE(178235))); }))) {
{
(void)({ const Value t270462 = w_106999; set(self, NM(4), t270462, SITE(178236)); t270462; });
(void)({ const Value t270463 = global(NM(1112), SITE(178237)); set(self, NM(2591), t270463, SITE(178238)); t270463; });
(void)({ const Value t270464 = null; set(self, NM(88), t270464, SITE(178239)); t270464; });
(void)({ const bool t270465 = true; set(self, NM(1273), Value(t270465), SITE(178240)); t270465; });
}
}
if (!truthy(get(self, NM(923), SITE(178241)))) {
{
if (truthy(get(self, NM(1273), SITE(178242)))) {
{
(void)({ const bool t270466 = false; set(self, NM(1273), Value(t270466), SITE(178243)); t270466; });
(void)({ const Value t270467 = self; invoke(t270467, NM(307), SITE(178244), nullptr, uint32_t(0)); });
}
}
return undefined;
}
}
Value s2_107000 = ({ const Value t270469 = add(({ const Value t270468 = get(self, NM(856), SITE(178245)); truthy(t270468) ? t270468 : Value(0.0); }), dt_106998); set(self, NM(856), t270469, SITE(178246)); t270469; });
if (less(s2_107000, Value(0.03), 0)) {
return undefined;
}
(void)({ const double t270470 = 0.0; set(self, NM(856), Value(t270470), SITE(178247)); t270470; });
(void)({ const Value t270471 = self; const Value t270473 = get(t270471, NM(122), SITE(178248)); const Value t270474 = add(t270473, Value(Jmin(num(s2_107000), 0.1))); set(t270471, NM(122), t270474, SITE(178249)); t270474; });
(void)({ const Value t270475 = self; const Value t270477 = get(t270475, NM(1863), SITE(178250)); const Value t270478 = add(t270477, Value(Jmin(num(s2_107000), 0.1))); set(t270475, NM(1863), t270478, SITE(178251)); t270478; });
Value snd_107001 = get(get(self, NM(3526), SITE(178252)), NM(902), SITE(178253));
(void)({ Value t270480; t270480 = ({ const Value t270481 = snd_107001; if (t270481.none()) goto L270479; ({ const Value t270482[] = {TX(4086), get(self, NM(1895), SITE(178254))}; invoke(t270481, NM(371), SITE(178255), t270482, uint32_t(2)); }); }); L270479: t270480; });
while ((({ Value t270483 = get(self, NM(3622), SITE(178256)); less(t270483, lengthOf(get(get(self, NM(633), SITE(178257)), NM(2115), SITE(178258)), SITE(178259)), 0); }) && ({ Value t270485 = element(({ Value t270484 = get(get(self, NM(633), SITE(178260)), NM(2115), SITE(178261)); element(t270484, get(self, NM(3622), SITE(178262))); }), 0.0); less(t270485, get(self, NM(122), SITE(178263)), 2); }))) {
{
const Value t270491 = listOf(({ Value t270490 = get(get(self, NM(633), SITE(178264)), NM(2115), SITE(178265)); element(t270490, ({ const Value t270486 = self; const double t270488 = num(get(t270486, NM(3622), SITE(178266))); const double t270489 = (t270488 + 1.0); set(t270486, NM(3622), Value(t270489), SITE(178267)); t270488; })); })); Value k_107002 = element(t270491, 1.0); Value dB_107003 = element(t270491, 2.0); Value t270492 = element(t270491, 3.0); if (t270492.undef()) t270492 = Value(0.5); Value side7_107004 = t270492; Value t270493 = element(t270491, 4.0); if (t270493.undef()) t270493 = Value(0.0); Value behind6_107005 = t270493;
if (truthy(snd_107001)) {
{
(void)({ const Value t270494 = (truthy(behind6_107005) ? TX(2848) : TX(4086)); set(snd_107001, NM(419), t270494, SITE(178268)); t270494; });
(void)({ const Value t270495 = snd_107001; ({ const Value t270496[] = {k_107002, Value((num(dB_107003) - 3.0)), side7_107004, Value(function(w20664, "", 0, {}, 2)), null, made(SHAPE(2710), {behind6_107005})}; invoke(t270495, NM(890), SITE(178269), t270496, uint32_t(6)); }); });
}
}
}
}
(void)({ Value t270498; t270498 = ({ const Value t270499 = snd_107001; if (t270499.none()) goto L270497; ({ const Value t270500[] = {Value(array())}; invoke(t270499, NM(2411), SITE(178270), t270500, uint32_t(1)); }); }); L270497: t270498; });
(void)({ const Value t270501 = self; invoke(t270501, NM(307), SITE(178271), nullptr, uint32_t(0)); });
return undefined;
}
// function 171659
Value w20707(const Call& c) { Globals& G = *now_; (void)c;     const Value t270834 = listOf(c[0]); Value n3_107076 = element(t270834, 0.0); Value v_107077 = element(t270834, 1.0); 
return glue({TX(18107), ({ const Value t270835[] = {v_107077}; call(G.low8_5544, undefined, t270835, uint32_t(1)); }), TX(4798), n3_107076, TX(18108), Value(Jmax(3.0, Jround(num(v_107077)))), TX(18109)});
}
// function 172064
Value w20764(const Call& c) { (void)c;   const Value e_107168 = c.fn->held_()[0];  Value c2_107180 = c[0]; 
return Value(({ Value t271469 = get(c2_107180, NM(49), SITE(179369)); equal(t271469, get(get(e_107168, NM(236), SITE(179370)), NM(930), SITE(179371))); }));
}
// function 172271
Value w20869(const Call& c) { (void)c;   const Value g_107417 = c.fn->held_()[0];   
return glue({TX(18343), ({ const Value t272176 = ({ const Value t272174 = get(g_107417, NM(74), SITE(180083)); ({ const Value t272175[] = {Value(function(w20870, "", 1, {}, 2))}; invoke(t272174, NM(16), SITE(180084), t272175, uint32_t(1)); }); }); ({ const Value t272177[] = {TX(2)}; invoke(t272176, NM(17), SITE(180085), t272177, uint32_t(1)); }); }), TX(2694)});
}
// rein 173153
Value w20972(const Call& c) { Globals& G = *now_; (void)c;     Value t_107587 = c[0]; 
Value b_107588 = Value(0.0);
if (truthy(({ const Value t272975 = ({ const Value t272974 = ({ const bool t272967 = equal(get(G.S36_5579, NM(1019), SITE(180810)), TX(38)); !t272967 ? Value(t272967) : get(G.S36_5579, NM(336), SITE(180811)); }); !truthy(t272974) ? t272974 : ({ const Value t272968[] = {({ const Value t272973 = ({ Value t272970; t272970 = ({ const Value t272972 = ({ const Value t272971 = get(G.S36_5579, NM(1783), SITE(180812)); if (t272971.none()) goto L272969; get(t272971, NM(336), SITE(180813)); }); if (t272972.none()) goto L272969; get(t272972, NM(422), SITE(180814)); }); L272969: t272970; }); !t272973.none() ? t272973 : get(G.S36_5579, NM(422), SITE(180815)); })}; call(G.stopsFor_4009, undefined, t272968, uint32_t(1)); }); }); !truthy(t272975) ? t272975 : Value(equal(get(t_107587, NM(1755), SITE(180816)), Value(3.0))); }))) {
{
double v_107589 = (num(get(t_107587, NM(1829), SITE(180817))) / 3.6); Value r_107590 = get(G.S36_5579, NM(336), SITE(180818)); double left_107591 = ({ Value t272977 = ({ Value t272976 = get(get(get(G.S36_5579, NM(930), SITE(180819)), NM(1432), SITE(180820)), NM(1703), SITE(180821)); add(t272976, get(get(get(G.S36_5579, NM(930), SITE(180822)), NM(1432), SITE(180823)), NM(1862), SITE(180824))); }); (num(t272977) - num(get(t_107587, NM(1754), SITE(180825)))); }); double more7_107592 = ({ Value t272983 = ({ const Value t272981 = ({ Value t272979; t272979 = get(({ const Value t272980 = G.place8_5582; if (t272980.none()) goto L272978; get(t272980, NM(364), SITE(180826)); }), NM(419), SITE(180827)); L272978: t272979; }); truthy(t272981) ? t272981 : Value(1.0); }); (num(t272983) * num(({ const Value t272982 = get(G.S36_5579, NM(419), SITE(180828)); truthy(t272982) ? t272982 : Value(1.0); }))); });
(void)({ const Value t272985 = r_107590; Value t272984 = get(t272985, NM(479), SITE(180829)); if (t272984.none()) { t272984 = made(SHAPE(2895), {({ const Value t272986 = global(NM(1028), SITE(180831)); invoke(t272986, NM(939), SITE(180832), nullptr, uint32_t(0)); }), Value(0.0), ({ const Value t272987[] = {({ Value t272989 = get(({ Value t272988 = G.cars5_5557; element(t272988, get(G.S36_5579, NM(110), SITE(180833))); }), NM(1337), SITE(180834)); element(t272989, get(G.S36_5579, NM(1337), SITE(180835))); }), Value(less(get(get(get(G.S36_5579, NM(930), SITE(180836)), NM(1432), SITE(180837)), NM(2391), SITE(180838)), Value(0.0), 1)), Value(more7_107592), Value(({ Value t273000 = ({ const Value t272995 = ({ Value t272991; t272991 = ({ const Value t272994 = ({ const Value t272993 = ({ const Value t272992 = get(G.S36_5579, NM(1783), SITE(180839)); if (t272992.none()) goto L272990; get(t272992, NM(336), SITE(180840)); }); if (t272993.none()) goto L272990; get(t272993, NM(930), SITE(180841)); }); if (t272994.none()) goto L272990; get(t272994, NM(458), SITE(180842)); }); L272990: t272991; }); !t272995.none() ? t272995 : Value(1.0); }); (num(t273000) * num(({ const Value t272999 = ({ Value t272997; t272997 = get(({ const Value t272998 = G.place8_5582; if (t272998.none()) goto L272996; get(t272998, NM(364), SITE(180843)); }), NM(642), SITE(180844)); L272996: t272997; }); truthy(t272999) ? t272999 : Value(1.0); }))); }))}; call(G.stopWay_4010, undefined, t272987, uint32_t(4)); })}); set(t272985, NM(479), t272984, SITE(180830)); } t272984; });
(void)({ Value t273003 = get(r_107590, NM(479), SITE(180848)); ({ const Value t273002 = ({ const Value t273001[] = {get(get(r_107590, NM(479), SITE(180845)), NM(188), SITE(180846)), get(G.S36_5579, NM(535), SITE(180847)), Value(more7_107592)}; call(G.footOf_4011, undefined, t273001, uint32_t(3)); }); set(t273003, NM(188), t273002, SITE(180849)); t273002; }); });
(void)(b_107588 = ({ const Value t273007 = G.reined_5625; truthy(t273007) ? t273007 : ({ const Value t273004[] = {Value(v_107589), Value(left_107591), Value((({ Value t273006 = ({ const Value t273005 = global(NM(1028), SITE(180850)); invoke(t273005, NM(939), SITE(180851), nullptr, uint32_t(0)); }); (num(t273006) - num(get(get(r_107590, NM(479), SITE(180852)), NM(53), SITE(180853)))); }) / 1000.0)), get(get(r_107590, NM(479), SITE(180854)), NM(188), SITE(180855)), get(get(r_107590, NM(479), SITE(180856)), NM(80), SITE(180857))}; call(G.stopsItself_4012, undefined, t273004, uint32_t(5)); }); }));
if (truthy(({ const Value t273011 = ({ const Value t273010 = ({ const Value t273008 = b_107588; !truthy(t273008) ? t273008 : Value(equal(get(t_107587, NM(1772), SITE(180858)), Value(0.0))); }); !truthy(t273010) ? t273010 : Value(({ Value t273009 = get(t_107587, NM(1829), SITE(180859)); less(t273009, Value((num(get(get(get(G.S36_5579, NM(930), SITE(180860)), NM(1432), SITE(180861)), NM(2391), SITE(180862))) * 0.98)), 0); })); }); !truthy(t273011) ? t273011 : Value(!truthy(get(r_107590, NM(3615), SITE(180863)))); }))) {
{
(void)({ const bool t273012 = true; set(r_107590, NM(3615), Value(t273012), SITE(180864)); t273012; });
(void)({ const Value t273013 = G.host3_5560; ({ const Value t273014[] = {TX(3036)}; invoke(t273013, NM(2317), SITE(180865), t273014, uint32_t(1)); }); });
}
}
}
}
if (({ Value t273015 = b_107588; !equal(t273015, G.reined_5625); })) {
{
(void)(G.reined_5625 = b_107588);
(void)call(G.pedals_5626, undefined, nullptr, uint32_t(0));
}
}
return undefined;
}
// function 173562
Value w21018(const Call& c) { (void)c;      
return Value(0.0);
}
// room7 174822
Value w21287(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(G.sheet9_5774) ? G.shEl_5777 : (!truthy(get(({ const Value t274618[] = {TX(18935)}; call(G.__5552, undefined, t274618, uint32_t(1)); }), NM(952), SITE(182389))) ? ({ const Value t274613[] = {TX(18935)}; call(G.__5552, undefined, t274613, uint32_t(1)); }) : (!truthy(get(G.S36_5579, NM(2337), SITE(182388))) ? ({ const Value t274614[] = {TX(5024)}; call(G.__5552, undefined, t274614, uint32_t(1)); }) : (truthy(call(G.open9_5834, undefined, nullptr, uint32_t(0))) ? ({ const Value t274615[] = {TX(4762)}; call(G.__5552, undefined, t274615, uint32_t(1)); }) : (truthy(call(G.away2_5822, undefined, nullptr, uint32_t(0))) ? ({ const Value t274616[] = {(equal(get(G.S36_5579, NM(322), SITE(182387)), TX(192)) ? TX(4883) : TX(4884))}; call(G.__5552, undefined, t274616, uint32_t(1)); }) : ({ const Value t274617[] = {TX(4882)}; call(G.__5552, undefined, t274617, uint32_t(1)); }))))));
}
// function 174895
Value w21326(const Call& c) { Globals& G = *now_; (void)c;      
(void)call(G.aUp_5717, undefined, nullptr, uint32_t(0));
(void)f6050(Value(false));
return undefined;
}
void endOf54() {}
extern const Place PLACES54[] = {{(const void*)w33, "townfolk.js:25 function"},
{(const void*)f64, "trains.js:11 r"}, {(const void*)w64, "trains.js:11 r"},
{(const void*)w119, "mould.js:27 fill"},
{(const void*)w132, "germanykit.js:10 area"},
{(const void*)f245, "alpsview.js:108 line8"},
{(const void*)w331, "road.js:129 function"},
{(const void*)w383, "road.js:38 function"},
{(const void*)f397, "road.js:50 moved2"},
{(const void*)f534, "figure.js:157 bone2"}, {(const void*)w534, "figure.js:157 bone2"},
{(const void*)w549, "figure.js:175 function"},
{(const void*)w578, "figure.js:208 binoc"},
{(const void*)w609, "figure.js:212 handfan"},
{(const void*)w654, "fauna.js:138 R3"},
{(const void*)f751, "roadside.js:19 mirrorAt"},
{(const void*)g995, "stationlocal.js:111 function"}, {(const void*)w995, "stationlocal.js:111 function"},
{(const void*)w1021, "stationlocal.js:123 function"},
{(const void*)w1107, "stationwild.js:17 function"},
{(const void*)w1117, "stationwild.js:19 function"},
{(const void*)w1171, "stationwild.js:43 function"},
{(const void*)w1212, "stationwild.js:59 function"},
{(const void*)g1285, "stationrest.js:60 function"}, {(const void*)w1285, "stationrest.js:60 function"},
{(const void*)w1423, "stationmoon.js:25 function"},
{(const void*)g1427, "stationmoon.js:26 function"}, {(const void*)w1427, "stationmoon.js:26 function"},
{(const void*)f1470, "stationway.js:28 via"},
{(const void*)f1550, "paint.js:104 picture"},
{(const void*)f1706, "cloudpaint.js:79 range"},
{(const void*)w1752, "weather.js:211 function"},
{(const void*)w1812, "roadcut.js:39 function"},
{(const void*)f1813, "roadcut.js:40 blob3"},
{(const void*)f1965, "lightview.js:28 cone"},
{(const void*)f2077, "roadview.js:464 h5"},
{(const void*)f2118, "roadview.js:580 ok2"},
{(const void*)f2146, "roadview.js:610 mountain"},
{(const void*)f2254, "roadview.js:188 seaAt"}, {(const void*)w2254, "roadview.js:188 seaAt"},
{(const void*)f2291, "roadview.js:294 fore2"},
{(const void*)f2345, "roadview.js:795 free4"},
{(const void*)f2360, "alpsvillage.js:34 e"},
{(const void*)f2372, "alpsland.js:45 X"}, {(const void*)w2372, "alpsland.js:45 X"},
{(const void*)w2378, "alpsland.js:71 r"},
{(const void*)w2456, "nevadaland.js:41 function"},
{(const void*)w2494, "nevadaland.js:111 function"},
{(const void*)w2604, "africahouses.js:31 front"},
{(const void*)f2626, "africaview.js:87 name"},
{(const void*)w2637, "africaview.js:100 hut5"},
{(const void*)w2708, "asiaview.js:86 function"},
{(const void*)f2713, "asiaview.js:96 tint4"},
{(const void*)f2849, "africaplaces.js:56 barerows"},
{(const void*)w3001, "moonlock.js:42 function"},
{(const void*)w3054, "mooncity.js:42 function"},
{(const void*)w3182, "mooncity.js:188 function"},
{(const void*)f3193, "mooncity.js:199 P14"},
{(const void*)f3310, "mooncars.js:31 r"},
{(const void*)w3368, "dreamview.js:174 function"},
{(const void*)w3456, "japantokyo.js:124 function"},
{(const void*)f3492, "japantokyo.js:170 deck"},
{(const void*)f3529, "japantokyo.js:226 H6"},
{(const void*)w3617, "japanplaces.js:11 function"},
{(const void*)f3673, "coarse.js:52 h4"},
{(const void*)f3763, "borewall.js:57 flag3"},
{(const void*)w3932, "form3.js:39 function"},
{(const void*)w3944, "form3.js:69 function"},
{(const void*)f3961, "form3.js:137 bf"}, {(const void*)w3961, "form3.js:137 bf"},
{(const void*)f3995, "form3.js:112 z"}, {(const void*)w3995, "form3.js:112 z"},
{(const void*)w4059, "form3.js:196 function"},
{(const void*)f4087, "houses.js:32 rise"},
{(const void*)w4090, "houses.js:36 body"},
{(const void*)f4118, "lineup.js:20 at14"},
{(const void*)w4178, "meet.js:50 function"},
{(const void*)f4414, "solid.js:53 thin2"},
{(const void*)w4451, "solid.js:72 plan"},
{(const void*)f4517, "solid.js:130 back5"}, {(const void*)w4517, "solid.js:130 back5"},
{(const void*)f4526, "solid.js:136 e"},
{(const void*)w4574, "traffic.js:57 function"},
{(const void*)f4575, "traffic.js:109 rlf"},
{(const void*)f4617, "traffic.js:678 brush"},
{(const void*)w4642, "rows.js:10 function"},
{(const void*)w4695, "fork.js:14 function"},
{(const void*)w4898, "builder.js:54 sellengine"},
{(const void*)w4964, "story.js:588 keeps"},
{(const void*)f4968, "career.js:73 useCars"},
{(const void*)f5060, "career.js:480 leftovers"},
{(const void*)w5097, "career.js:718 function"},
{(const void*)w5135, "career.js:834 function"},
{(const void*)w5219, "shopcal.js:9 function"},
{(const void*)w5233, "shopyard.js:8 function"},
{(const void*)f5320, "shopway.js:5 man"}, {(const void*)w5320, "shopway.js:5 man"},
{(const void*)w5418, "shopollie.js:132 function"},
{(const void*)w5430, "shopollie.js:161 view"},
{(const void*)w5475, "shopdrive.js:49 function"},
{(const void*)f5553, "shopshed.js:11 X"},
{(const void*)w5568, "shopshed.js:123 function"},
{(const void*)f5623, "shopshed.js:197 stops"}, {(const void*)w5623, "shopshed.js:197 stops"},
{(const void*)w5664, "shopshed.js:240 function"},
{(const void*)w5713, "shopshed.js:280 function"},
{(const void*)w5716, "shopshed.js:285 at"},
{(const void*)w5744, "shoppaint.js:35 function"},
{(const void*)w5826, "shopacts.js:105 function"},
{(const void*)w5918, "shopdeal.js:113 function"},
{(const void*)w5941, "shopbig.js:34 function"},
{(const void*)f6033, "main.js:119 rivalNow"},
{(const void*)w6230, "draw.js:238 Y"},
{(const void*)w6287, "dials2.js:68 back"},
{(const void*)w6383, "dials2.js:332 max"},
{(const void*)w6404, "dials2.js:376 function"},
{(const void*)w6410, "dials2.js:388 function"},
{(const void*)w6414, "dials2.js:399 function"},
{(const void*)w6498, "dials.js:117 every"},
{(const void*)w6631, "dials.js:381 low"},
{(const void*)w6666, "dials.js:421 X"},
{(const void*)w6670, "dials.js:422 live"},
{(const void*)w6781, "clocks.js:58 on"},
{(const void*)w6888, "report.js:9 constructor"},
{(const void*)w7000, "motion.js:103 lamp"},
{(const void*)w7105, "form.js:44 setTransform"},
{(const void*)w7289, "alpsview.js:33 hut"},
{(const void*)w7321, "alpsview.js:71 skislope"},
{(const void*)w7379, "alpsview.js:152 postbox"},
{(const void*)w7540, "germanyland.js:78 function"},
{(const void*)w7549, "germanyland.js:158 fountain"},
{(const void*)w7572, "germanyregions.js:7 autumn"},
{(const void*)w7638, "germanylittles.js:91 function"},
{(const void*)w7757, "roadhorn.js:67 function"},
{(const void*)w7769, "roadfast.js:9 function"},
{(const void*)w7970, "roadround.js:36 ours"},
{(const void*)w8063, "figure.js:38 squat"},
{(const void*)w8138, "figure.js:114 slap"},
{(const void*)w8147, "figure.js:123 pray"},
{(const void*)w8155, "figure.js:132 pump"},
{(const void*)w8381, "roadstop.js:134 bring"},
{(const void*)g8544, "stationplays.js:107 function"}, {(const void*)w8544, "stationplays.js:107 function"},
{(const void*)w8549, "stationplays.js:112 when"},
{(const void*)w8575, "stationway.js:34 own3"},
{(const void*)w8590, "stationlife.js:46 moved"},
{(const void*)w8696, "stationlife.js:177 function"},
{(const void*)f8746, "stationlife.js:245 X"}, {(const void*)w8746, "stationlife.js:245 X"},
{(const void*)w8878, "carlines.js:69 moveTo"},
{(const void*)w8904, "paint.js:77 function"},
{(const void*)w8970, "carart.js:1320 function"},
{(const void*)w9018, "shopwrecks.js:1 outside"},
{(const void*)w9083, "shopthings.js:1 vice"},
{(const void*)w9108, "roadage.js:57 look"},
{(const void*)w9129, "roadage.js:85 marks"},
{(const void*)w9227, "cloudpaint.js:153 con"},
{(const void*)w9422, "weatherview.js:32 begin"},
{(const void*)w9426, "weatherview.js:52 veilOver"},
{(const void*)w9436, "weatherview.js:67 fronts"},
{(const void*)f9441, "weatherview.js:77 band5"},
{(const void*)w9483, "shopthings.js:16 P22"},
{(const void*)w9535, "shopthings.js:97 bottles"},
{(const void*)w9566, "shopthings.js:127 function"},
{(const void*)w9636, "shopwrecks.js:110 function"},
{(const void*)w9669, "roaddust.js:53 function"},
{(const void*)w9899, "alpsvillage.js:53 function"},
{(const void*)w9956, "alpsland.js:39 has"},
{(const void*)w10015, "alpslittles.js:27 chestnuts"},
{(const void*)w10038, "alpslittles.js:64 passdogs"},
{(const void*)w10141, "nevadaview.js:163 function"},
{(const void*)w10277, "nevadaland.js:31 utahjuniper"},
{(const void*)w10312, "nevadaland.js:151 signName"},
{(const void*)w10329, "nevadaregions.js:12 species"},
{(const void*)f10484, "nevadasights.js:133 y"},
{(const void*)w10524, "nevadalittles.js:12 day7"},
{(const void*)w10534, "nevadalittles.js:21 table5"},
{(const void*)w10557, "nevadalittles.js:53 yoga"},
{(const void*)w10669, "nevadacity.js:5 kit4"},
{(const void*)w10791, "africaplants.js:32 camel"},
{(const void*)w10822, "africahouses.js:39 P25"},
{(const void*)w10829, "africalittles.js:4 straight2"},
{(const void*)w10902, "africalittles.js:68 function"},
{(const void*)w10937, "africaview.js:6 wide2"},
{(const void*)w11052, "stalls.js:22 function"},
{(const void*)w11087, "africamarket.js:23 function"},
{(const void*)w11125, "africamarket.js:76 goatmarket"},
{(const void*)w11183, "asiaview.js:68 heads"},
{(const void*)w11221, "asiaview.js:263 function"},
{(const void*)w11272, "asiaview.js:345 angler"},
{(const void*)w11322, "asiaplaces.js:83 bougain"},
{(const void*)w11381, "asiaplaces.js:210 villagemosque"},
{(const void*)w11465, "africaplaces.js:146 boma"},
{(const void*)w11480, "africaplaces.js:162 function"},
{(const void*)w11603, "africa.js:169 snowline"},
{(const void*)w11841, "floridaview.js:227 guardtower"},
{(const void*)w11985, "floridaplaces.js:176 cathedral"},
{(const void*)w11992, "floridaplaces.js:183 brickfort"},
{(const void*)w11994, "floridaplaces.js:188 barnrow"},
{(const void*)f12005, "floridaplaces.js:197 ring6"},
{(const void*)w12097, "floridaplaces.js:290 function"},
{(const void*)w12249, "moonstamp.js:13 ink"},
{(const void*)w12293, "moonstamp.js:80 basalt"},
{(const void*)w12355, "moontown.js:80 wash"},
{(const void*)w12387, "moontown.js:133 function"},
{(const void*)w12523, "moonlockview.js:125 function"},
{(const void*)w12611, "dreamview.js:107 deepdish"},
{(const void*)f12616, "dreamview.js:111 H6"},
{(const void*)f12628, "dreamview.js:122 L_"},
{(const void*)w12632, "dreamview.js:126 rocketgarden"},
{(const void*)w12667, "dream.js:14 polar"},
{(const void*)w12677, "japankit.js:9 JF"},
{(const void*)w12706, "japankit.js:44 windows2"},
{(const void*)f12729, "japankit.js:85 sw"},
{(const void*)w12804, "japantokyo.js:156 function"},
{(const void*)w12824, "japantowns.js:12 function"},
{(const void*)w12857, "japanplaces.js:31 drivingrange"},
{(const void*)w12873, "japanplaces.js:41 waterfall"},
{(const void*)f12877, "japanplaces.js:43 y"},
{(const void*)w12968, "japanlittles.js:59 cats"},
{(const void*)w12980, "japanlittles.js:68 egrets"},
{(const void*)w13084, "japanview.js:18 road5"},
{(const void*)w13099, "japan.js:5 function"},
{(const void*)w13119, "japan.js:39 species"},
{(const void*)w13265, "portal.js:7 near9"},
{(const void*)w13290, "sites.js:24 wall"},
{(const void*)w13294, "sites.js:29 disc"},
{(const void*)w13403, "sites.js:178 up"},
{(const void*)w13410, "sites.js:194 build"},
{(const void*)w13517, "moon.js:21 constructor"},
{(const void*)w13535, "moon.js:41 sheet"},
{(const void*)w13657, "moon.js:150 front"},
{(const void*)w13687, "moon.js:157 function"},
{(const void*)w13792, "form3.js:9 function"},
{(const void*)f13866, "lineup.js:35 k"},
{(const void*)w13898, "cast.js:33 stands5"},
{(const void*)w14033, "scene.js:124 function"},
{(const void*)f14103, "scene.js:181 Q2"},
{(const void*)w14140, "scene.js:228 function"},
{(const void*)w14155, "scene.js:245 function"},
{(const void*)w14164, "scene.js:252 function"},
{(const void*)w14393, "traffic.js:196 back"},
{(const void*)w14402, "traffic.js:222 back"},
{(const void*)w14515, "traffic.js:411 nose"},
{(const void*)w14572, "traffic.js:500 nose"},
{(const void*)w14620, "traffic.js:597 nose"},
{(const void*)w14682, "traffic.js:669 face"},
{(const void*)f14757, "eight.js:577 key7"},
{(const void*)w14828, "young.js:278 rear"},
{(const void*)w14850, "young.js:486 draw"},
{(const void*)w14887, "street.js:5 function"},
{(const void*)w14907, "street.js:145 bonnet"},
{(const void*)w15127, "cars2.js:309 bonnet"},
{(const void*)w15229, "hoods.js:90 draw"},
{(const void*)w15283, "out.js:31 function"},
{(const void*)w15318, "maker.js:10 gone"},
{(const void*)w15349, "mirror.js:21 tidy"},
{(const void*)w15397, "moonview.js:3 mixc12"},
{(const void*)w15430, "moonview.js:71 gates"},
{(const void*)w15498, "others.js:49 rested"},
{(const void*)w15669, "room.js:34 box"},
{(const void*)w15733, "eight.js:48 door"},
{(const void*)w15753, "icons.js:28 door"},
{(const void*)w15758, "icons.js:48 door"},
{(const void*)w15864, "heat.js:6 paper"},
{(const void*)w15878, "scene.js:87 function"},
{(const void*)w15929, "scene.js:184 clip"},
{(const void*)w15939, "scene.js:252 clip"},
{(const void*)w15982, "scene.js:398 function"},
{(const void*)w16017, "scene.js:586 hole"},
{(const void*)w16048, "scene.js:632 bits"},
{(const void*)w16050, "scene.js:651 truck"},
{(const void*)w16285, "garage.js:80 labels"},
{(const void*)w16331, "crowd.js:140 function"},
{(const void*)w16514, "surroundlife.js:113 function"},
{(const void*)w16520, "surroundlife.js:119 function"},
{(const void*)w16688, "surround.js:85 function"},
{(const void*)w16729, "surround.js:129 function"},
{(const void*)w16811, "surround.js:222 function"},
{(const void*)w16852, "surround.js:286 function"},
{(const void*)w16892, "station.js:86 where"},
{(const void*)w17077, "announcer.js:95 function"},
{(const void*)w17168, "stage.js:142 hose"},
{(const void*)w17184, "stage.js:168 paint"},
{(const void*)f17262, "venue.js:123 lane3"},
{(const void*)f17278, "venue.js:151 tone3"}, {(const void*)w17278, "venue.js:151 tone3"},
{(const void*)w17305, "venue.js:177 pools"},
{(const void*)w17359, "tour.js:24 goTo"},
{(const void*)w17373, "tour.js:50 watch"},
{(const void*)w17445, "tour.js:207 function"},
{(const void*)w17524, "rumble.js:16 lasting"},
{(const void*)w17551, "story.js:40 log"},
{(const void*)w17627, "story.js:185 lines"},
{(const void*)w17632, "story.js:195 none"},
{(const void*)w17669, "story.js:261 none"},
{(const void*)w17735, "story.js:366 tease"},
{(const void*)w17849, "career.js:81 bikey"},
{(const void*)w17936, "career.js:299 hornAt"},
{(const void*)w18217, "career.js:702 isThere"},
{(const void*)w18327, "career.js:1007 function"},
{(const void*)w18341, "career.js:1016 function"},
{(const void*)w18350, "career.js:1020 function"},
{(const void*)w18442, "careerrun.js:53 restore"},
{(const void*)w18606, "shopway.js:25 end"},
{(const void*)w18660, "shopollie.js:12 fits"},
{(const void*)w18671, "shopollie.js:36 function"},
{(const void*)w18702, "shopollie.js:102 function"},
{(const void*)w18787, "shopollie.js:184 function"},
{(const void*)w18844, "shopdrive.js:1 lift"},
{(const void*)w18895, "shophome.js:6 fits2"},
{(const void*)w18944, "shophome.js:89 function"},
{(const void*)w18960, "shophome.js:96 function"},
{(const void*)w18974, "shophome.js:122 talk"},
{(const void*)w19087, "shopshed.js:85 function"},
{(const void*)w19094, "shopshed.js:94 function"},
{(const void*)w19113, "shopshed.js:109 at"},
{(const void*)w19246, "shoplife.js:31 function"},
{(const void*)w19284, "shoplife.js:43 at"},
{(const void*)w19395, "shopsound.js:55 drop"},
{(const void*)w19440, "shop.js:56 h"},
{(const void*)w19479, "shop.js:92 function"},
{(const void*)w19542, "shopview.js:40 play"},
{(const void*)w19630, "shopbig.js:60 at"},
{(const void*)w19638, "shopbig.js:66 won"},
{(const void*)w19665, "shopfilm.js:45 close"},
{(const void*)w19900, "tin.js:35 last2"},
{(const void*)w20036, "weekcard.js:73 over"},
{(const void*)w20057, "weekcard.js:95 function"},
{(const void*)w20174, "weekcard.js:175 function"},
{(const void*)w20235, "storynear.js:102 moth"},
{(const void*)f20258, "storyart.js:37 at14"},
{(const void*)w20272, "storyart.js:56 function"},
{(const void*)w20287, "storyart.js:67 HALL4"},
{(const void*)w20347, "storyart.js:101 function"},
{(const void*)w20351, "storyart.js:104 over"},
{(const void*)w20373, "storyart.js:119 live"},
{(const void*)w20382, "storyart.js:121 wetpits"},
{(const void*)w20384, "storyart.js:121 live"},
{(const void*)w20392, "storyart.js:125 outside"},
{(const void*)w20438, "storyart.js:143 over"},
{(const void*)w20624, "storyart.js:228 function"},
{(const void*)w20663, "storyart.js:270 frame"},
{(const void*)w20707, "careerview.js:65 function"},
{(const void*)w20764, "careerview.js:140 function"},
{(const void*)w20869, "careerview.js:251 function"},
{(const void*)w20972, "main.js:201 rein"},
{(const void*)w21018, "main.js:268 function"},
{(const void*)w21287, "main.js:490 room7"},
{(const void*)w21326, "main.js:500 function"},
{(const void*)endOf54, nullptr}};
extern const size_t PLACED54 = sizeof PLACES54 / sizeof(Place);
