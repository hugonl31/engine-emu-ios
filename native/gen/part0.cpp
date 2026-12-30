#include "game.hpp"
// h4 9869
Value f77(double u_7541, double t0_7533, Value H6_7520, Value memo2_7526) { 
double q2_7542 = Jmin(1.2, (u_7541 / t0_7533));
return ((q2_7542 < 0.5) ? add(H6_7520, Value((((num(get(memo2_7526, NM(95), SITE(548))) - num(H6_7520)) * q2_7542) * 2.0))) : ({ Value t706 = get(memo2_7526, NM(95), SITE(549)); add(t706, Value((({ Value t705 = get(memo2_7526, NM(96), SITE(550)); (num(t705) - num(get(memo2_7526, NM(95), SITE(551)))); }) * ((q2_7542 * 2.0) - 1.0)))); }));
}
// fillRect 10364
Value w121(const Call& c) { (void)c; Value self = c.self;  const Value own8_7794 = c.fn->held_()[0]; Box* M7_7795 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value X_7790 = c.fn->held_()[2]; const Value Y_7791 = c.fn->held_()[3]; const Value out10_7793 = c.fn->held_()[4]; Box* n3_7799 = reinterpret_cast<Box*>(c.fn->held_()[5].b);  Value x_7891 = c[0]; Value y_7892 = c[1]; Value w_7893 = c[2]; Value h4_7894 = c[3]; 
(void)({ const Value t1155 = get(own8_7794, NM(44), SITE(771)); ({ const Value t1156[] = {self, x_7891, y_7892, w_7893, h4_7894}; invoke(t1155, NM(226), SITE(772), t1156, uint32_t(5)); }); });
(void)f107(listed({f104(self, x_7891, y_7892, M7_7795), f104(self, add(x_7891, w_7893), y_7892, M7_7795), ({ Value t1157 = add(x_7891, w_7893); f104(self, t1157, add(y_7892, h4_7894), M7_7795); }), f104(self, x_7891, add(y_7892, h4_7894), M7_7795)}), self, X_7790, Y_7791, out10_7793, n3_7799);
return undefined;
}
// function 16997
Value w282(const Call& c) { (void)c;     Value v_9288 = c[0]; 
return Value(Jmin(240.0, num(add(v_9288, Value(26.0)))));
}
// function 19629
Value w437(const Call& c) { (void)c;     Value p_10026 = c[0]; Value q2_10027 = c[1]; 
return Value(({ Value t5306 = get(p_10026, NM(77), SITE(3408)); (num(t5306) - num(get(q2_10027, NM(77), SITE(3409)))); }));
}
// function 25589
Value w557(const Call& c) { (void)c;   const Value c2_10980 = c.fn->held_()[0];  Value q2_11007 = c[0]; Value i_11008 = c[1]; 
return ({ const Value t7735 = c2_10980; const Value t7736 = element(t7735, (truthy(i_11008) ? TX(102) : TX(103))); ({ const Value t7737[] = {element(q2_11007, 0.0), element(q2_11007, 1.0)}; call(t7736, t7735, t7737, uint32_t(2)); }); });
}
// pouch 25631
Value w562(const Call& c) { (void)c;   const Value area5_10986 = c.fn->held_()[0]; const Value x_10991 = c.fn->held_()[1]; const Value y_10992 = c.fn->held_()[2]; const Value it_10993 = c.fn->held_()[3]; const Value S37_10988 = c.fn->held_()[4]; const Value tint4_10983 = c.fn->held_()[5]; const Value c2_10980 = c.fn->held_()[6]; const Value w_10981 = c.fn->held_()[7]; const Value line8_10984 = c.fn->held_()[8];   
(void)({ const Value t7778[] = {listed({listed({Value((num(x_10991) - 0.05)), Value((num(y_10992) - 0.07))}), listed({add(x_10991, Value(0.07)), Value((num(y_10992) - 0.07))}), listed({add(x_10991, Value(0.055)), add(y_10992, Value(0.07))}), listed({add(x_10991, Value(0.025)), add(y_10992, Value(0.1))}), listed({Value((num(x_10991) - 0.005)), add(y_10992, Value(0.1))}), listed({Value((num(x_10991) - 0.035)), add(y_10992, Value(0.07))})}), it_10993}; call(area5_10986, undefined, t7778, uint32_t(2)); });
(void)({ Value t7779 = add(x_10991, Value(0.01)); f558(t7779, add(y_10992, Value(0.1)), S37_10988, tint4_10983, c2_10980, w_10981, line8_10984); });
return undefined;
}
// jack 25839
Value w615(const Call& c) { (void)c;   const Value x_10991 = c.fn->held_()[0]; const Value y_10992 = c.fn->held_()[1]; const Value tint4_10983 = c.fn->held_()[2]; const Value line8_10984 = c.fn->held_()[3]; const Value c2_10980 = c.fn->held_()[4]; const Value w_10981 = c.fn->held_()[5];   
(void)({ Value t8014 = listed({listed({x_10991, y_10992}), listed({add(x_10991, Value(0.3)), Value(0.1)})}); f556(t8014, 0.03, ({ const Value t8013[] = {TX(402)}; call(tint4_10983, undefined, t8013, uint32_t(1)); }), line8_10984, c2_10980, w_10981); });
return undefined;
}
// q2 28597
Value f735(double u_11888, double v_11889, double X_11883, Value dx_11879, double L3_11878, double nx_11881, double w_11885, double Y_11884, Value dy_11880, Value ny_11882) { 
return listed({Value(((X_11883 + ((num(dx_11879) * L3_11878) * u_11888)) + ((nx_11881 * w_11885) * v_11889))), Value(({ double t11453 = (Y_11884 + ((num(dy_11880) * L3_11878) * u_11888)); (t11453 + ((num(ny_11882) * w_11885) * v_11889)); }))});
}
// function 30930
Value w848(const Call& c) { (void)c;   const Value near13_12586 = c.fn->held_()[0]; const Value i_12571 = c.fn->held_()[1];  Value X_12617 = c[0]; 
return add(f840(X_12617, i_12571), Value(0.25));
}
// function 32403
static Sleeper g1064(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13200 = c[0]; 
Value v_13201 = (co_await Each{({ const Value t16005 = S37_13200; ({ const Value t16006[] = {made(SHAPE(188), {TX(932), TX(1051), Value((num(({ const Value t16007 = get(get(S37_13200, NM(929), SITE(10270)), NM(861), SITE(10271)); !t16007.none() ? t16007 : Value(0.0); })) - 5.0))})}; invoke(t16005, NM(930), SITE(10272), t16006, uint32_t(1)); }); })});
if (!truthy(v_13201)) {
co_return undefined;
}
(void)({ const Value t16008 = S37_13200; ({ const Value t16009[] = {TX(1052), Value((-14.0)), v_13201}; invoke(t16008, NM(902), SITE(10273), t16009, uint32_t(3)); }); });
Value l_13202 = Value(array());
{ Box* i_13203 = box(Value(0.0));
for (bool t16010 = false;; t16010 = true) { if (t16010) { i_13203 = box(i_13203->v); (i_13203->v = Value((num(i_13203->v) + 1.0)));
 } if (!less(i_13203->v, Value(6.0), 0)) break;
{
(void)({ const Value t16011 = l_13202; ({ const Value t16012[] = {({ const Value t16013 = v_13201; ({ const Value t16014[] = {({ const Value t16015 = S37_13200; ({ const Value t16016[] = {TX(672), TX(886), TX(886), TX(718), TX(39)}; invoke(t16015, NM(919), SITE(10274), t16016, uint32_t(5)); }); }), Value((0.4 + (num(i_13203->v) * 0.15)))}; invoke(t16013, NM(924), SITE(10275), t16014, uint32_t(2)); }); })}; invoke(t16011, NM(2), SITE(10276), t16012, uint32_t(1)); }); });
Value a2_13204 = element(l_13202, i_13203->v);
(void)({ const Value t16017 = S37_13200; ({ const Value t16018[] = {({ const Value t16019 = Value(function(w1065, "", 0, {a2_13204, v_13201, Value(reinterpret_cast<uint64_t>(i_13203), 0), S37_13200}, 0)); call(t16019, undefined, nullptr, uint32_t(0)); })}; invoke(t16017, NM(317), SITE(10277), t16018, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t16020 = S37_13200; ({ const Value t16021[] = {Value(0.9)}; invoke(t16020, NM(856), SITE(10278), t16021, uint32_t(1)); }); })});
}
} }
(void)(co_await Each{({ const Value t16022 = S37_13200; ({ const Value t16023[] = {Value(24.0)}; invoke(t16022, NM(856), SITE(10279), t16023, uint32_t(1)); }); })});
(void)({ const Value t16024 = S37_13200; ({ const Value t16025[] = {TX(1053), Value((-14.0)), v_13201}; invoke(t16024, NM(902), SITE(10280), t16025, uint32_t(3)); }); });
for (Walk t16026(l_13202); t16026.next();) { Value a2_13205 = t16026.now();
(void)({ const Value t16027 = S37_13200; ({ const Value t16028[] = {({ const Value t16029 = v_13201; ({ const Value t16030[] = {a2_13205, Value(0.6)}; invoke(t16029, NM(931), SITE(10281), t16030, uint32_t(2)); }); })}; invoke(t16027, NM(317), SITE(10282), t16028, uint32_t(1)); }); });
}
(void)(co_await Each{({ const Value t16031 = S37_13200; ({ const Value t16032[] = {Value(function(w1066, "", 0, {l_13202}, 2)), Value(60.0)}; invoke(t16031, NM(935), SITE(10283), t16032, uint32_t(2)); }); })});
(void)({ const Value t16033 = v_13201; invoke(t16033, NM(932), SITE(10284), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t16034 = S37_13200; ({ const Value t16035[] = {Value(1.4)}; invoke(t16034, NM(856), SITE(10285), t16035, uint32_t(1)); }); })});
(void)({ const Value t16036 = v_13201; invoke(t16036, NM(933), SITE(10286), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w1064(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1064(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33125
Value w1167(const Call& c) { (void)c;     Value a2_13438 = c[0]; 
return ({ const Value t17738 = a2_13438; ({ const Value t17739[] = {Value((-1.0)), made(SHAPE(191), {Value(true)})}; invoke(t17738, NM(924), SITE(11408), t17739, uint32_t(2)); }); });
}
// function 34191
Value w1280(const Call& c) { (void)c;     Value a2_13704 = c[0]; 
return ({ const Value t19773 = a2_13704; ({ const Value t19774[] = {TX(731), Value(2.0)}; invoke(t19773, NM(922), SITE(12770), t19774, uint32_t(2)); }); });
}
// function 36380
static Sleeper g1393(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_14101 = c[0]; 
const Value t22215 = listOf(({ const Value t22214[] = {S37_14101, TX(672), Value(2.0)}; call(G.group4_1138, undefined, t22214, uint32_t(3)); })); Value a2_14102 = element(t22215, 0.0); Value b_14103 = element(t22215, 1.0);
(void)(co_await Each{({ const Value t22216 = S37_14101; ({ const Value t22217[] = {({ const Value t22218 = a2_14102; ({ const Value t22219[] = {add(get(S37_14101, NM(7), SITE(14344)), Value(0.5)), get(S37_14101, NM(108), SITE(14345)), G.slow3_1137}; invoke(t22218, NM(918), SITE(14346), t22219, uint32_t(3)); }); }), ({ const Value t22220 = b_14103; ({ const Value t22221[] = {Value((num(get(S37_14101, NM(7), SITE(14347))) - 0.5)), get(S37_14101, NM(108), SITE(14348)), G.slow3_1137}; invoke(t22220, NM(918), SITE(14349), t22221, uint32_t(3)); }); })}; invoke(t22216, NM(270), SITE(14350), t22217, uint32_t(2)); }); })});
(void)({ const double t22222 = 1.0; set(a2_14102, NM(114), Value(t22222), SITE(14351)); t22222; });
(void)({ const double t22223 = 1.0; set(b_14103, NM(114), Value(t22223), SITE(14352)); t22223; });
(void)(co_await Each{({ const Value t22224 = S37_14101; ({ const Value t22225[] = {({ const Value t22226 = b_14103; ({ const Value t22227[] = {TX(627), ({ const Value t22228 = S37_14101; ({ const Value t22229[] = {Value(6.0), Value(9.0)}; invoke(t22228, NM(115), SITE(14353), t22229, uint32_t(2)); }); }), made(SHAPE(104), {TX(626)})}; invoke(t22226, NM(922), SITE(14354), t22227, uint32_t(3)); }); }), ({ const Value t22230 = a2_14102; ({ const Value t22231[] = {TX(60), Value(6.0)}; invoke(t22230, NM(922), SITE(14355), t22231, uint32_t(2)); }); })}; invoke(t22224, NM(270), SITE(14356), t22225, uint32_t(2)); }); })});
(void)({ const double t22232 = (-1.0); set(a2_14102, NM(114), Value(t22232), SITE(14357)); t22232; });
(void)({ const double t22233 = (-1.0); set(b_14103, NM(114), Value(t22233), SITE(14358)); t22233; });
(void)(co_await Each{({ const Value t22234 = S37_14101; ({ const Value t22235[] = {({ const Value t22236 = a2_14102; ({ const Value t22237[] = {TX(692), ({ const Value t22238 = S37_14101; ({ const Value t22239[] = {Value(5.0), Value(8.0)}; invoke(t22238, NM(115), SITE(14359), t22239, uint32_t(2)); }); }), made(SHAPE(104), {TX(781)})}; invoke(t22236, NM(922), SITE(14360), t22237, uint32_t(3)); }); }), ({ const Value t22240 = b_14103; ({ const Value t22241[] = {TX(790), Value(5.0)}; invoke(t22240, NM(922), SITE(14361), t22241, uint32_t(2)); }); })}; invoke(t22234, NM(270), SITE(14362), t22235, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22242 = S37_14101; ({ const Value t22243[] = {({ const Value t22244 = a2_14102; ({ const Value t22245[] = {TX(816), Value(1.6)}; invoke(t22244, NM(922), SITE(14363), t22245, uint32_t(2)); }); }), ({ const Value t22246 = b_14103; ({ const Value t22247[] = {TX(816), Value(1.6)}; invoke(t22246, NM(922), SITE(14364), t22247, uint32_t(2)); }); })}; invoke(t22242, NM(270), SITE(14365), t22243, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22248 = S37_14101; ({ const Value t22249[] = {({ const Value t22250 = a2_14102; ({ const Value t22251[] = {G.slow3_1137}; invoke(t22250, NM(447), SITE(14366), t22251, uint32_t(1)); }); }), ({ const Value t22252 = b_14103; ({ const Value t22253[] = {G.slow3_1137}; invoke(t22252, NM(447), SITE(14367), t22253, uint32_t(1)); }); })}; invoke(t22248, NM(270), SITE(14368), t22249, uint32_t(2)); }); })});
co_return undefined;
}
Value w1393(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1393(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36652
Value w1434(const Call& c) { (void)c;     Value a2_14202 = c[0]; 
return Value(({ const double t22920 = 1.0; set(a2_14202, NM(114), Value(t22920), SITE(14823)); t22920; }));
}
// function 39473
Value w1507(const Call& c) { (void)c;   const Value q2_14501 = c.fn->held_()[0]; const double W8_14581 = num(c.fn->held_()[1]); const Value o_14500 = c.fn->held_()[2]; const Value c2_14495 = c.fn->held_()[3];   
return f1502(((truthy(get(q2_14501, NM(344), SITE(15633))) ? 0.05 : 0.12) + W8_14581), q2_14501, o_14500, c2_14495);
}
// limb6 39487
Value f1509(Value i_14583, Value l_14584, bool far7_14585, Value q2_14501, Value C5_14504, Value c2_14495, bool big3_14506) { 
Value f3_14586 = (truthy(get(q2_14501, NM(276), SITE(15651))) ? (far7_14585 ? get(C5_14504, NM(1008), SITE(15647)) : get(C5_14504, NM(276), SITE(15648))) : (far7_14585 ? get(C5_14504, NM(315), SITE(15649)) : get(C5_14504, NM(181), SITE(15650))));
(void)f1498(l_14584, c2_14495);
(void)({ const Value t23922 = f3_14586; set(c2_14495, NM(25), t23922, SITE(15652)); t23922; });
(void)({ const Value t23923 = c2_14495; invoke(t23923, NM(161), SITE(15653), nullptr, uint32_t(0)); });
if (truthy(({ const Value t23925 = ({ const Value t23924 = get(q2_14501, NM(1009), SITE(15654)); truthy(t23924) ? t23924 : get(q2_14501, NM(1010), SITE(15655)); }); truthy(t23925) ? t23925 : get(q2_14501, NM(838), SITE(15656)); }))) {
{
(void)({ const Value t23926 = c2_14495; invoke(t23926, NM(31), SITE(15657), nullptr, uint32_t(0)); });
(void)({ const Value t23927 = c2_14495; invoke(t23927, NM(290), SITE(15658), nullptr, uint32_t(0)); });
Value H6_14587 = element(element(get(q2_14501, NM(131), SITE(15659)), i_14583), 1.0);
if (truthy(get(q2_14501, NM(1009), SITE(15660)))) {
{
(void)({ const Value t23928 = (far7_14585 ? get(C5_14504, NM(1011), SITE(15661)) : element(C5_14504, element(get(q2_14501, NM(1009), SITE(15662)), 0.0))); set(c2_14495, NM(25), t23928, SITE(15663)); t23928; });
(void)({ const Value t23929 = c2_14495; ({ const Value t23930[] = {Value((-3.0)), Value((-0.1)), Value(6.0), Value(((num(H6_14587) * num(element(get(q2_14501, NM(1009), SITE(15664)), 1.0))) + 0.1))}; invoke(t23929, NM(44), SITE(15665), t23930, uint32_t(4)); }); });
}
}
if (truthy(get(q2_14501, NM(1010), SITE(15666)))) {
{
(void)({ const Value t23931 = get(C5_14504, NM(217), SITE(15667)); set(c2_14495, NM(25), t23931, SITE(15668)); t23931; });
(void)({ const Value t23932 = c2_14495; ({ const Value t23933[] = {Value((-3.0)), Value((num(H6_14587) * 0.42)), Value(6.0), Value((num(H6_14587) * 0.16))}; invoke(t23932, NM(44), SITE(15669), t23933, uint32_t(4)); }); });
}
}
if (truthy(({ const Value t23934 = get(q2_14501, NM(838), SITE(15670)); !truthy(t23934) ? t23934 : Value(big3_14506); }))) {
{
(void)({ const Value t23935 = get(C5_14504, NM(217), SITE(15671)); set(c2_14495, NM(158), t23935, SITE(15672)); t23935; });
(void)({ const double t23936 = (num(get(q2_14501, NM(838), SITE(15673))) * 0.5); set(c2_14495, NM(162), Value(t23936), SITE(15674)); t23936; });
(void)({ const Value t23937 = c2_14495; invoke(t23937, NM(159), SITE(15675), nullptr, uint32_t(0)); });
{ Value h4_14588 = Value(0.08);
for (; ({ Value t23940 = h4_14588; less(t23940, Value((num(H6_14587) * 0.95)), 0); }); (void)(h4_14588 = ({ Value t23938 = h4_14588; add(t23938, get(q2_14501, NM(838), SITE(15676))); }))) {
{
(void)({ const Value t23941 = c2_14495; ({ const Value t23942[] = {Value((-3.0)), h4_14588}; invoke(t23941, NM(166), SITE(15677), t23942, uint32_t(2)); }); });
(void)({ const Value t23943 = c2_14495; ({ const Value t23944[] = {Value(3.0), h4_14588}; invoke(t23943, NM(165), SITE(15678), t23944, uint32_t(2)); }); });
}
} }
(void)({ const Value t23945 = c2_14495; invoke(t23945, NM(163), SITE(15679), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t23946 = c2_14495; invoke(t23946, NM(38), SITE(15680), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 45112
Value w1661(const Call& c) { (void)c;   const Value g_15751 = c.fn->held_()[0]; const Value l_15752 = c.fn->held_()[1]; const Value tone3_15581 = c.fn->held_()[2];  Value h4_15753 = c[0]; Value n3_15754 = c[1]; 
return ({ const Value t26544 = g_15751; ({ const Value t26545[] = {Value((num(n3_15754) / (num(lengthOf(l_15752, SITE(17542))) - 1.0))), ({ const Value t26546[] = {h4_15753}; call(tone3_15581, undefined, t26546, uint32_t(1)); })}; invoke(t26544, NM(43), SITE(17543), t26545, uint32_t(2)); }); });
}
// coat3 46039
Value w1697(const Call& c) { Globals& G = *now_; (void)c;   const bool tiny_15587 = truthy(c.fn->held_()[0]); const Value base10_15591 = c.fn->held_()[1]; const Value ctx_15563 = c.fn->held_()[2]; const Value ink_15582 = c.fn->held_()[3]; const Value grey_15602 = c.fn->held_()[4]; const double W8_15588 = num(c.fn->held_()[5]); const Value g_15970 = c.fn->held_()[6]; const Value P14_15580 = c.fn->held_()[7]; const Value tone3_15581 = c.fn->held_()[8]; const double u_15589 = num(c.fn->held_()[9]);  Value L3_15972 = restArgs(c, 0); 
if (tiny_15587) {
{
(void)({ const Value t27499 = base10_15591; set(ctx_15563, NM(45), t27499, SITE(18244)); t27499; });
(void)({ const Value t27500 = ink_15582; set(ctx_15563, NM(25), t27500, SITE(18245)); t27500; });
for (Walk t27501(L3_15972); t27501.next();) { Value q2_15973 = t27501.now();
(void)({ const Value t27502 = ctx_15563; ({ const Value t27503[] = {q2_15973}; invoke(t27502, NM(161), SITE(18246), t27503, uint32_t(1)); }); });
}
return undefined;
}
}
(void)({ const Value t27504 = grey_15602; set(ctx_15563, NM(158), t27504, SITE(18247)); t27504; });
(void)f1635(Value((W8_15588 * 1.7)), Value(0.95), u_15589, ctx_15563, base10_15591);
for (Walk t27505(L3_15972); t27505.next();) { Value q2_15974 = t27505.now();
(void)({ const Value t27506 = ctx_15563; ({ const Value t27507[] = {q2_15974}; invoke(t27506, NM(163), SITE(18248), t27507, uint32_t(1)); }); });
}
(void)({ const Value t27508 = base10_15591; set(ctx_15563, NM(45), t27508, SITE(18249)); t27508; });
for (Walk t27509(L3_15972); t27509.next();) { Value q2_15975 = t27509.now();
{
(void)({ const Value t27513 = ((equal(q2_15975, get(g_15970, NM(776), SITE(18251))) || equal(q2_15975, get(g_15970, NM(660), SITE(18252)))) ? G.TYRE_1290 : (truthy(({ const Value t27512 = ({ const Value t27511 = P14_15580; !truthy(t27511) ? t27511 : Value(equal(element(G.SUIT_1307, 0.0), TX(1341))); }); !truthy(t27512) ? t27512 : Value(equal(lengthOf(G.SUIT_1307, SITE(18250)), Value(7.0))); })) ? ({ const Value t27510[] = {G.SUIT_1307}; call(tone3_15581, undefined, t27510, uint32_t(1)); }) : G.SUIT_1307)); set(ctx_15563, NM(25), t27513, SITE(18253)); t27513; });
(void)({ const Value t27514 = ctx_15563; ({ const Value t27515[] = {q2_15975}; invoke(t27514, NM(161), SITE(18254), t27515, uint32_t(1)); }); });
}
}
return undefined;
}
// kindOf7 53189
Value f1878(Value q2_17794) { Globals& G = *now_; 
return (less(get(q2_17794, NM(505), SITE(20003)), Value(0.5), 1) ? TX(174) : (truthy(({ const Value t30755 = G.TOWN2_1618; ({ const Value t30756[] = {get(q2_17794, NM(49), SITE(20001))}; invoke(t30755, NM(57), SITE(20002), t30756, uint32_t(1)); }); })) ? TX(52) : TX(27)));
}
Value w1878(const Call& c) { (void)c;  return Value(f1878(c[0])); }
// one8 53354
Value f1926(Value X02_17944, Value X12_17945, Value z0_17946, Value z1_17947, Value c2_17935, Value PX_17936, Value PY_17937, Value H6_17942) { 
(void)({ const Value t30918 = c2_17935; ({ const Value t30919[] = {({ const Value t30920[] = {X02_17944, z0_17946}; call(PX_17936, undefined, t30920, uint32_t(2)); }), ({ const Value t30921[] = {({ const Value t30922[] = {X02_17944}; call(H6_17942, undefined, t30922, uint32_t(1)); }), z0_17946}; call(PY_17937, undefined, t30921, uint32_t(2)); })}; invoke(t30918, NM(166), SITE(20132), t30919, uint32_t(2)); }); });
(void)({ const Value t30923 = c2_17935; ({ const Value t30924[] = {({ const Value t30925[] = {X12_17945, z0_17946}; call(PX_17936, undefined, t30925, uint32_t(2)); }), ({ const Value t30926[] = {({ const Value t30927[] = {X12_17945}; call(H6_17942, undefined, t30927, uint32_t(1)); }), z0_17946}; call(PY_17937, undefined, t30926, uint32_t(2)); })}; invoke(t30923, NM(165), SITE(20133), t30924, uint32_t(2)); }); });
(void)({ const Value t30928 = c2_17935; ({ const Value t30929[] = {({ const Value t30930[] = {X12_17945, z1_17947}; call(PX_17936, undefined, t30930, uint32_t(2)); }), ({ const Value t30931[] = {({ const Value t30932[] = {X12_17945}; call(H6_17942, undefined, t30932, uint32_t(1)); }), z1_17947}; call(PY_17937, undefined, t30931, uint32_t(2)); })}; invoke(t30928, NM(165), SITE(20134), t30929, uint32_t(2)); }); });
(void)({ const Value t30933 = c2_17935; ({ const Value t30934[] = {({ const Value t30935[] = {X02_17944, z1_17947}; call(PX_17936, undefined, t30935, uint32_t(2)); }), ({ const Value t30936[] = {({ const Value t30937[] = {X02_17944}; call(H6_17942, undefined, t30937, uint32_t(1)); }), z1_17947}; call(PY_17937, undefined, t30936, uint32_t(2)); })}; invoke(t30933, NM(165), SITE(20135), t30934, uint32_t(2)); }); });
(void)({ const Value t30938 = c2_17935; invoke(t30938, NM(164), SITE(20136), nullptr, uint32_t(0)); });
return undefined;
}
// function 53623
Value w1934(const Call& c) { (void)c;     Value x_18155 = c[0]; 
return x_18155;
}
// function 53886
Value w1951(const Call& c) { (void)c;   const Value M22_18150 = c.fn->held_()[0]; const double grey_18127 = num(c.fn->held_()[1]); const Value land_18151 = c.fn->held_()[2]; const Value dusty2_18129 = c.fn->held_()[3]; const Value share__18136 = c.fn->held_()[4];  Value o_18288 = c[0]; 
return f1948(o_18288, M22_18150, grey_18127, land_18151, dusty2_18129, share__18136);
}
// rimmed 54338
Value f1969(Value K_18546, Value ink_18547, Value a2_18548) { Globals& G = *now_; 
const Value t32045 = K_18546; needObject(t32045); Value c2_18549 = get(t32045, NM(128), SITE(20604)); Value L3_18550 = get(t32045, NM(171), SITE(20605)); Value css12_18551 = get(t32045, NM(233), SITE(20606)); Value mixc16_18552 = get(t32045, NM(234), SITE(20607)); Value box10_18553 = get(t32045, NM(82), SITE(20608)); Value right_18554 = get(t32045, NM(300), SITE(20609));
if (less(get(L3_18550, NM(206), SITE(20610)), Value(0.02), 0)) {
return ({ const Value t32046[] = {ink_18547, a2_18548}; call(css12_18551, undefined, t32046, uint32_t(2)); });
}
Value g_18555 = ({ const Value t32047 = c2_18549; ({ const Value t32048[] = {get(box10_18553, NM(7), SITE(20611)), Value(0.0), right_18554, Value(0.0)}; invoke(t32047, NM(265), SITE(20612), t32048, uint32_t(4)); }); }); Value S37_18556 = get(L3_18550, NM(84), SITE(20613));
{ double i_18557 = 0.0;
for (; (i_18557 <= 2.0); (i_18557 = (i_18557 + 1.0))) {
(void)({ const Value t32050 = g_18555; ({ const Value t32051[] = {Value((i_18557 / 2.0)), ({ const Value t32052[] = {({ const Value t32053[] = {ink_18547, get(L3_18550, NM(231), SITE(20614)), Value(({ Value t32056 = get(L3_18550, NM(206), SITE(20615)); (num(t32056) * num(({ const Value t32054[] = {Value((0.35 + ({ double t32055 = (0.45 * num(S37_18556)); (t32055 * (i_18557 - 1.0)); })))}; call(G.clamp4_222, undefined, t32054, uint32_t(1)); }))); }))}; call(mixc16_18552, undefined, t32053, uint32_t(3)); }), a2_18548}; call(css12_18551, undefined, t32052, uint32_t(2)); })}; invoke(t32050, NM(43), SITE(20616), t32051, uint32_t(2)); }); });
} }
return g_18555;
}
// drawRoad 55008
Value f1974(Value c2_18573_p, Value box10_18574, Value world_18575, Value st4_18576) { Globals& G = *now_; Box* c2_18573 = box(c2_18573_p); Box* rests_18577 = box();
Box* w_18578 = box();
Box* mo_18580 = box();
Box* own8_18581 = box();
Box* vel_18582 = box();
Box* v_18583 = box();
Box* dz_18586 = box();
Box* RG_18587 = box();
Box* time_18588 = box();
Box* gone__18589 = box();
Box* turn5_18590 = box();
Box* land_18591 = box();
Box* len2_18592 = box();
Box* k_18593 = box();
Box* f3_18594 = box();
Box* s2_18596 = box();
Box* bored_18598 = box();
Box* here3_18601 = box();
Box* eye4_18602 = box();
Box* H0_18603 = box();
Box* carX_18604 = box();
Box* yh_18606 = box();
Box* bot_18607 = box();
Box* right_18608 = box();
Box* PX_18609 = box();
Box* PY_18610 = box();
Box* view10_18611 = box();
Box* sky2_18612 = box();
Box* sunEl_18613 = box();
Box* sunD_18614 = box();
Box* sunX_18615 = box();
Box* facing_18617 = box();
Box* doy_18619 = box();
Box* autumn2_18620 = box();
Box* bare6_18621 = box();
Box* snow2_18622 = box();
Box* white2_18624 = box();
Box* ra_18625 = box();
Box* rb_18626 = box();
Box* rt_18627 = box();
Box* here__18628 = box();
Box* L3_18630 = box();
Box* WX_18631 = box();
Box* SUN2_18632 = box();
Box* SOFT8_18633 = box();
Box* CASTS_18634 = box();
Box* ROW6_18635 = box();
Box* onGround_18636 = box();
Box* bore2_18637 = box();
Box* need3_18638 = box();
Box* lampK_18640 = box();
Box* highK_18641 = box();
Box* stopK_18642 = box();
Box* lamps3_18643 = box();
Box* glare_18647 = box();
Box* hour_18648 = box();
Box* thick_18649 = box();
Box* win3_18652 = box();
Box* now4_18654 = box();
Box* LEAFS2_18657 = box();
Box* GOLDS_18658 = box();
Box* snowy7_18661 = box();
Box* frost_18662 = box();
Box* dry6_18663 = box();
Box* ground5_18665 = box();
Box* rock3_18666 = box();
Box* pale2_18667 = box();
Box* line8_18668 = box();
Box* airy2_18670 = box();
Box* tone3_18672 = box();
Box* smear_18673 = box();
Box* SP_18674 = box();
Box* dew_18675 = box();
Box* big3_18676 = box();
Box* note2_18677 = box();
Box* kit__18679 = box();
Box* keep4_18683 = box();
Box* water5_18688 = box();
Box* inTunnel_18689 = box();
Box* seaNow_18697 = box();
Box* FARS2_18702 = box();
Box* motor_18703 = box();
Box* X02_18707 = box();
Box* X12_18708 = box();
Box* near13_18715 = box();
Box* tunnels_18717 = box();
Box* stations_18718 = box();
Box* stop2_18719 = box();
Box* blocked_18721 = box();
Box* clearOf_18722 = box();
Box* Y_18731 = box();
Box* B12_18732 = box();
Box* hot3_18804 = box();
Box* T4_18814 = box();
Box* out10_18815 = box();
Box* zMe_18816 = box();
Box* me_18817 = box();
Box* carY_18828 = box();
Box* myX_18829 = box();
Box* pitch_18830 = box();
Box* mine5_18833 = box();
Box* across2_18743 = box();
Box* lives_18773 = box();
Box* looks_18776 = box();
Box* folk3_18777 = box();
Box* stroll2_18778 = box();
Box* animal_18779 = box();
Box* herd_18781 = box();
Box* dust2_18782 = box();
Box* blinkOn_18783 = box();
Box* along3_18784 = box();
Box* board9_18808 = box();
Box* ride5_18821 = box();
Box* veh_18823 = box();
Box* headlamp_18825 = box();
across2_18743->v = Value(function(w1994, "across2", 1, {Value(reinterpret_cast<uint64_t>(ground5_18665), 0), Value(reinterpret_cast<uint64_t>(c2_18573), 0), box10_18574, Value(reinterpret_cast<uint64_t>(right_18608), 0), Value(reinterpret_cast<uint64_t>(L3_18630), 0), Value(reinterpret_cast<uint64_t>(w_18578), 0), Value(reinterpret_cast<uint64_t>(sunX_18615), 0), Value(reinterpret_cast<uint64_t>(airy2_18670), 0), st4_18576, Value(reinterpret_cast<uint64_t>(here3_18601), 0)}, 0));
Value forest_18750 = Value(function(w2007, "forest", 6, {world_18575, Value(reinterpret_cast<uint64_t>(PY_18610), 0), Value(reinterpret_cast<uint64_t>(Y_18731), 0), Value(reinterpret_cast<uint64_t>(B12_18732), 0), Value(reinterpret_cast<uint64_t>(f3_18594), 0), Value(reinterpret_cast<uint64_t>(c2_18573), 0), Value(reinterpret_cast<uint64_t>(SP_18674), 0), Value(reinterpret_cast<uint64_t>(tone3_18672), 0), Value(reinterpret_cast<uint64_t>(frost_18662), 0), Value(reinterpret_cast<uint64_t>(L3_18630), 0), Value(reinterpret_cast<uint64_t>(yh_18606), 0), Value(reinterpret_cast<uint64_t>(H0_18603), 0), Value(reinterpret_cast<uint64_t>(dz_18586), 0), Value(reinterpret_cast<uint64_t>(snowy7_18661), 0), Value(reinterpret_cast<uint64_t>(white2_18624), 0), Value(reinterpret_cast<uint64_t>(ground5_18665), 0), Value(reinterpret_cast<uint64_t>(airy2_18670), 0), st4_18576, Value(reinterpret_cast<uint64_t>(here3_18601), 0)}, 0));
Value fronts14_18760 = Value(function(w2028, "fronts14", 0, {Value(reinterpret_cast<uint64_t>(f3_18594), 0), Value(reinterpret_cast<uint64_t>(dz_18586), 0), Value(reinterpret_cast<uint64_t>(s2_18596), 0), Value(reinterpret_cast<uint64_t>(carX_18604), 0), box10_18574, Value(reinterpret_cast<uint64_t>(right_18608), 0), Value(reinterpret_cast<uint64_t>(smear_18673), 0), world_18575, Value(reinterpret_cast<uint64_t>(near13_18715), 0), Value(reinterpret_cast<uint64_t>(clearOf_18722), 0), Value(reinterpret_cast<uint64_t>(PX_18609), 0), Value(reinterpret_cast<uint64_t>(PY_18610), 0), Value(reinterpret_cast<uint64_t>(line8_18668), 0), Value(reinterpret_cast<uint64_t>(c2_18573), 0), Value(reinterpret_cast<uint64_t>(L3_18630), 0), Value(reinterpret_cast<uint64_t>(hour_18648), 0), Value(reinterpret_cast<uint64_t>(win3_18652), 0), Value(reinterpret_cast<uint64_t>(yh_18606), 0), Value(reinterpret_cast<uint64_t>(H0_18603), 0), st4_18576, Value(reinterpret_cast<uint64_t>(keep4_18683), 0), Value(reinterpret_cast<uint64_t>(big3_18676), 0), Value(reinterpret_cast<uint64_t>(turn5_18590), 0), Value(reinterpret_cast<uint64_t>(sunX_18615), 0), Value(reinterpret_cast<uint64_t>(view10_18611), 0), Value(reinterpret_cast<uint64_t>(along3_18784), 0), Value(reinterpret_cast<uint64_t>(inTunnel_18689), 0), Value(reinterpret_cast<uint64_t>(land_18591), 0), Value(reinterpret_cast<uint64_t>(v_18583), 0), Value(reinterpret_cast<uint64_t>(vel_18582), 0), Value(reinterpret_cast<uint64_t>(k_18593), 0), Value(reinterpret_cast<uint64_t>(bot_18607), 0), Value(reinterpret_cast<uint64_t>(X02_18707), 0), Value(reinterpret_cast<uint64_t>(X12_18708), 0), Value(reinterpret_cast<uint64_t>(pale2_18667), 0), Value(reinterpret_cast<uint64_t>(white2_18624), 0), Value(reinterpret_cast<uint64_t>(here3_18601), 0), Value(reinterpret_cast<uint64_t>(here__18628), 0), Value(reinterpret_cast<uint64_t>(time_18588), 0), Value(reinterpret_cast<uint64_t>(sky2_18612), 0), Value(reinterpret_cast<uint64_t>(lamps3_18643), 0), Value(reinterpret_cast<uint64_t>(lampK_18640), 0), Value(reinterpret_cast<uint64_t>(glare_18647), 0), Value(reinterpret_cast<uint64_t>(thick_18649), 0), Value(reinterpret_cast<uint64_t>(dew_18675), 0), Value(reinterpret_cast<uint64_t>(doy_18619), 0), Value(reinterpret_cast<uint64_t>(sunEl_18613), 0), Value(reinterpret_cast<uint64_t>(bare6_18621), 0), Value(reinterpret_cast<uint64_t>(autumn2_18620), 0), Value(reinterpret_cast<uint64_t>(snow2_18622), 0), Value(reinterpret_cast<uint64_t>(ra_18625), 0), Value(reinterpret_cast<uint64_t>(rb_18626), 0), Value(reinterpret_cast<uint64_t>(rt_18627), 0), Value(reinterpret_cast<uint64_t>(RG_18587), 0), Value(reinterpret_cast<uint64_t>(now4_18654), 0), Value(reinterpret_cast<uint64_t>(own8_18581), 0), Value(reinterpret_cast<uint64_t>(len2_18592), 0), Value(reinterpret_cast<uint64_t>(water5_18688), 0), Value(reinterpret_cast<uint64_t>(seaNow_18697), 0), Value(reinterpret_cast<uint64_t>(FARS2_18702), 0), Value(reinterpret_cast<uint64_t>(motor_18703), 0), Value(reinterpret_cast<uint64_t>(tone3_18672), 0), Value(reinterpret_cast<uint64_t>(across2_18743), 0), Value(reinterpret_cast<uint64_t>(airy2_18670), 0), Value(reinterpret_cast<uint64_t>(frost_18662), 0), Value(reinterpret_cast<uint64_t>(dry6_18663), 0), Value(reinterpret_cast<uint64_t>(ground5_18665), 0), Value(reinterpret_cast<uint64_t>(rock3_18666), 0), Value(reinterpret_cast<uint64_t>(ride5_18821), 0), Value(reinterpret_cast<uint64_t>(veh_18823), 0), Value(reinterpret_cast<uint64_t>(folk3_18777), 0), Value(reinterpret_cast<uint64_t>(lives_18773), 0), Value(reinterpret_cast<uint64_t>(herd_18781), 0), Value(reinterpret_cast<uint64_t>(animal_18779), 0), Value(reinterpret_cast<uint64_t>(stroll2_18778), 0), Value(reinterpret_cast<uint64_t>(looks_18776), 0), Value(reinterpret_cast<uint64_t>(dust2_18782), 0), Value(reinterpret_cast<uint64_t>(blinkOn_18783), 0), Value(reinterpret_cast<uint64_t>(headlamp_18825), 0), Value(reinterpret_cast<uint64_t>(kit__18679), 0)}, 0));
Value trees3_18762 = Value(function(w2033, "trees3", 2, {Value(reinterpret_cast<uint64_t>(f3_18594), 0), Value(reinterpret_cast<uint64_t>(dz_18586), 0), Value(reinterpret_cast<uint64_t>(s2_18596), 0), Value(reinterpret_cast<uint64_t>(carX_18604), 0), box10_18574, Value(reinterpret_cast<uint64_t>(right_18608), 0), Value(reinterpret_cast<uint64_t>(smear_18673), 0), Value(reinterpret_cast<uint64_t>(WX_18631), 0), Value(reinterpret_cast<uint64_t>(land_18591), 0), world_18575, Value(reinterpret_cast<uint64_t>(RG_18587), 0), Value(reinterpret_cast<uint64_t>(blocked_18721), 0), st4_18576, Value(reinterpret_cast<uint64_t>(PX_18609), 0), Value(reinterpret_cast<uint64_t>(PY_18610), 0), Value(reinterpret_cast<uint64_t>(bot_18607), 0), Value(reinterpret_cast<uint64_t>(bare6_18621), 0), Value(reinterpret_cast<uint64_t>(GOLDS_18658), 0), Value(reinterpret_cast<uint64_t>(L3_18630), 0), Value(reinterpret_cast<uint64_t>(SUN2_18632), 0), Value(reinterpret_cast<uint64_t>(SOFT8_18633), 0), Value(reinterpret_cast<uint64_t>(onGround_18636), 0), Value(reinterpret_cast<uint64_t>(seaNow_18697), 0), Value(reinterpret_cast<uint64_t>(CASTS_18634), 0), Value(reinterpret_cast<uint64_t>(LEAFS2_18657), 0), Value(reinterpret_cast<uint64_t>(autumn2_18620), 0), Value(reinterpret_cast<uint64_t>(c2_18573), 0), Value(reinterpret_cast<uint64_t>(tone3_18672), 0), Value(reinterpret_cast<uint64_t>(frost_18662), 0), Value(reinterpret_cast<uint64_t>(ground5_18665), 0), Value(reinterpret_cast<uint64_t>(mo_18580), 0), Value(reinterpret_cast<uint64_t>(airy2_18670), 0), Value(reinterpret_cast<uint64_t>(sunD_18614), 0), Value(reinterpret_cast<uint64_t>(white2_18624), 0), Value(reinterpret_cast<uint64_t>(line8_18668), 0), Value(reinterpret_cast<uint64_t>(yh_18606), 0), Value(reinterpret_cast<uint64_t>(H0_18603), 0), Value(reinterpret_cast<uint64_t>(ROW6_18635), 0), Value(reinterpret_cast<uint64_t>(snowy7_18661), 0), Value(reinterpret_cast<uint64_t>(here3_18601), 0), Value(reinterpret_cast<uint64_t>(tunnels_18717), 0), Value(reinterpret_cast<uint64_t>(stations_18718), 0), Value(reinterpret_cast<uint64_t>(sunX_18615), 0), Value(reinterpret_cast<uint64_t>(w_18578), 0)}, 0));
Value rested_18771 = Value(function(w2081, "rested", 3, {Value(reinterpret_cast<uint64_t>(land_18591), 0), Value(reinterpret_cast<uint64_t>(L3_18630), 0), Value(reinterpret_cast<uint64_t>(white2_18624), 0), Value(reinterpret_cast<uint64_t>(here3_18601), 0), Value(reinterpret_cast<uint64_t>(bare6_18621), 0), Value(reinterpret_cast<uint64_t>(autumn2_18620), 0), Value(reinterpret_cast<uint64_t>(sunEl_18613), 0), Value(reinterpret_cast<uint64_t>(doy_18619), 0)}, 0));
lives_18773->v = Value(function(w2086, "lives", 1, {Value(reinterpret_cast<uint64_t>(note2_18677), 0), Value(reinterpret_cast<uint64_t>(rests_18577), 0), Value(reinterpret_cast<uint64_t>(f3_18594), 0), Value(reinterpret_cast<uint64_t>(dz_18586), 0), Value(reinterpret_cast<uint64_t>(PX_18609), 0), Value(reinterpret_cast<uint64_t>(PY_18610), 0), world_18575, Value(reinterpret_cast<uint64_t>(land_18591), 0), Value(reinterpret_cast<uint64_t>(line8_18668), 0), Value(reinterpret_cast<uint64_t>(airy2_18670), 0), Value(reinterpret_cast<uint64_t>(tone3_18672), 0), Value(reinterpret_cast<uint64_t>(L3_18630), 0), Value(reinterpret_cast<uint64_t>(c2_18573), 0), Value(reinterpret_cast<uint64_t>(SOFT8_18633), 0), Value(reinterpret_cast<uint64_t>(herd_18781), 0), Value(reinterpret_cast<uint64_t>(time_18588), 0), Value(reinterpret_cast<uint64_t>(here3_18601), 0), Value(reinterpret_cast<uint64_t>(dust2_18782), 0), Value(reinterpret_cast<uint64_t>(veh_18823), 0), Value(reinterpret_cast<uint64_t>(turn5_18590), 0), Value(reinterpret_cast<uint64_t>(white2_18624), 0), Value(reinterpret_cast<uint64_t>(blinkOn_18783), 0), Value(reinterpret_cast<uint64_t>(folk3_18777), 0), Value(reinterpret_cast<uint64_t>(looks_18776), 0), Value(reinterpret_cast<uint64_t>(RG_18587), 0), Value(reinterpret_cast<uint64_t>(v_18583), 0), Value(reinterpret_cast<uint64_t>(s2_18596), 0), Value(reinterpret_cast<uint64_t>(frost_18662), 0), Value(reinterpret_cast<uint64_t>(LEAFS2_18657), 0), Value(reinterpret_cast<uint64_t>(stroll2_18778), 0), st4_18576, Value(reinterpret_cast<uint64_t>(carX_18604), 0), Value(reinterpret_cast<uint64_t>(yh_18606), 0), Value(reinterpret_cast<uint64_t>(H0_18603), 0), Value(reinterpret_cast<uint64_t>(keep4_18683), 0), Value(reinterpret_cast<uint64_t>(big3_18676), 0), Value(reinterpret_cast<uint64_t>(sunX_18615), 0), Value(reinterpret_cast<uint64_t>(view10_18611), 0), Value(reinterpret_cast<uint64_t>(along3_18784), 0), Value(reinterpret_cast<uint64_t>(inTunnel_18689), 0), box10_18574, Value(reinterpret_cast<uint64_t>(right_18608), 0), Value(reinterpret_cast<uint64_t>(vel_18582), 0), Value(reinterpret_cast<uint64_t>(k_18593), 0), Value(reinterpret_cast<uint64_t>(bot_18607), 0), Value(reinterpret_cast<uint64_t>(X02_18707), 0), Value(reinterpret_cast<uint64_t>(X12_18708), 0), Value(reinterpret_cast<uint64_t>(pale2_18667), 0), Value(reinterpret_cast<uint64_t>(here__18628), 0), Value(reinterpret_cast<uint64_t>(sky2_18612), 0), Value(reinterpret_cast<uint64_t>(lamps3_18643), 0), Value(reinterpret_cast<uint64_t>(lampK_18640), 0), Value(reinterpret_cast<uint64_t>(glare_18647), 0), Value(reinterpret_cast<uint64_t>(thick_18649), 0), Value(reinterpret_cast<uint64_t>(win3_18652), 0), Value(reinterpret_cast<uint64_t>(hour_18648), 0), Value(reinterpret_cast<uint64_t>(dew_18675), 0), Value(reinterpret_cast<uint64_t>(doy_18619), 0), Value(reinterpret_cast<uint64_t>(sunEl_18613), 0), Value(reinterpret_cast<uint64_t>(bare6_18621), 0), Value(reinterpret_cast<uint64_t>(autumn2_18620), 0), Value(reinterpret_cast<uint64_t>(snow2_18622), 0), Value(reinterpret_cast<uint64_t>(ra_18625), 0), Value(reinterpret_cast<uint64_t>(rb_18626), 0), Value(reinterpret_cast<uint64_t>(rt_18627), 0), Value(reinterpret_cast<uint64_t>(now4_18654), 0), Value(reinterpret_cast<uint64_t>(own8_18581), 0), Value(reinterpret_cast<uint64_t>(len2_18592), 0), Value(reinterpret_cast<uint64_t>(water5_18688), 0), Value(reinterpret_cast<uint64_t>(seaNow_18697), 0), Value(reinterpret_cast<uint64_t>(FARS2_18702), 0), Value(reinterpret_cast<uint64_t>(motor_18703), 0), Value(reinterpret_cast<uint64_t>(across2_18743), 0), Value(reinterpret_cast<uint64_t>(dry6_18663), 0), Value(reinterpret_cast<uint64_t>(ground5_18665), 0), Value(reinterpret_cast<uint64_t>(rock3_18666), 0), Value(reinterpret_cast<uint64_t>(smear_18673), 0), Value(reinterpret_cast<uint64_t>(ride5_18821), 0), Value(reinterpret_cast<uint64_t>(lives_18773), 0), Value(reinterpret_cast<uint64_t>(animal_18779), 0), Value(reinterpret_cast<uint64_t>(headlamp_18825), 0), Value(reinterpret_cast<uint64_t>(near13_18715), 0), Value(reinterpret_cast<uint64_t>(clearOf_18722), 0), Value(reinterpret_cast<uint64_t>(kit__18679), 0), Value(reinterpret_cast<uint64_t>(WX_18631), 0), Value(reinterpret_cast<uint64_t>(gone__18589), 0), Value(reinterpret_cast<uint64_t>(snowy7_18661), 0), Value(reinterpret_cast<uint64_t>(mo_18580), 0), Value(reinterpret_cast<uint64_t>(need3_18638), 0), Value(reinterpret_cast<uint64_t>(facing_18617), 0), Value(reinterpret_cast<uint64_t>(w_18578), 0)}, 0));
looks_18776->v = Value(function(w2095, "looks", 1, {world_18575}, 0));
folk3_18777->v = Value(function(w2097, "folk3", 3, {Value(reinterpret_cast<uint64_t>(note2_18677), 0), Value(reinterpret_cast<uint64_t>(c2_18573), 0), Value(reinterpret_cast<uint64_t>(PX_18609), 0), box10_18574, Value(reinterpret_cast<uint64_t>(right_18608), 0), Value(reinterpret_cast<uint64_t>(WX_18631), 0), Value(reinterpret_cast<uint64_t>(f3_18594), 0), Value(reinterpret_cast<uint64_t>(dz_18586), 0), Value(reinterpret_cast<uint64_t>(PY_18610), 0), world_18575, Value(reinterpret_cast<uint64_t>(land_18591), 0), Value(reinterpret_cast<uint64_t>(tone3_18672), 0), Value(reinterpret_cast<uint64_t>(L3_18630), 0), Value(reinterpret_cast<uint64_t>(line8_18668), 0), Value(reinterpret_cast<uint64_t>(airy2_18670), 0), Value(reinterpret_cast<uint64_t>(time_18588), 0), Value(reinterpret_cast<uint64_t>(carX_18604), 0), Value(reinterpret_cast<uint64_t>(s2_18596), 0), st4_18576, Value(reinterpret_cast<uint64_t>(keep4_18683), 0), Value(reinterpret_cast<uint64_t>(big3_18676), 0), Value(reinterpret_cast<uint64_t>(turn5_18590), 0), Value(reinterpret_cast<uint64_t>(sunX_18615), 0), Value(reinterpret_cast<uint64_t>(view10_18611), 0), Value(reinterpret_cast<uint64_t>(along3_18784), 0), Value(reinterpret_cast<uint64_t>(inTunnel_18689), 0), Value(reinterpret_cast<uint64_t>(v_18583), 0), Value(reinterpret_cast<uint64_t>(vel_18582), 0), Value(reinterpret_cast<uint64_t>(k_18593), 0), Value(reinterpret_cast<uint64_t>(H0_18603), 0), Value(reinterpret_cast<uint64_t>(yh_18606), 0), Value(reinterpret_cast<uint64_t>(bot_18607), 0), Value(reinterpret_cast<uint64_t>(X02_18707), 0), Value(reinterpret_cast<uint64_t>(X12_18708), 0), Value(reinterpret_cast<uint64_t>(pale2_18667), 0), Value(reinterpret_cast<uint64_t>(white2_18624), 0), Value(reinterpret_cast<uint64_t>(here3_18601), 0), Value(reinterpret_cast<uint64_t>(here__18628), 0), Value(reinterpret_cast<uint64_t>(sky2_18612), 0), Value(reinterpret_cast<uint64_t>(lamps3_18643), 0), Value(reinterpret_cast<uint64_t>(lampK_18640), 0), Value(reinterpret_cast<uint64_t>(glare_18647), 0), Value(reinterpret_cast<uint64_t>(thick_18649), 0), Value(reinterpret_cast<uint64_t>(win3_18652), 0), Value(reinterpret_cast<uint64_t>(hour_18648), 0), Value(reinterpret_cast<uint64_t>(dew_18675), 0), Value(reinterpret_cast<uint64_t>(doy_18619), 0), Value(reinterpret_cast<uint64_t>(sunEl_18613), 0), Value(reinterpret_cast<uint64_t>(bare6_18621), 0), Value(reinterpret_cast<uint64_t>(autumn2_18620), 0), Value(reinterpret_cast<uint64_t>(snow2_18622), 0), Value(reinterpret_cast<uint64_t>(ra_18625), 0), Value(reinterpret_cast<uint64_t>(rb_18626), 0), Value(reinterpret_cast<uint64_t>(rt_18627), 0), Value(reinterpret_cast<uint64_t>(RG_18587), 0), Value(reinterpret_cast<uint64_t>(now4_18654), 0), Value(reinterpret_cast<uint64_t>(own8_18581), 0), Value(reinterpret_cast<uint64_t>(len2_18592), 0), Value(reinterpret_cast<uint64_t>(water5_18688), 0), Value(reinterpret_cast<uint64_t>(seaNow_18697), 0), Value(reinterpret_cast<uint64_t>(FARS2_18702), 0), Value(reinterpret_cast<uint64_t>(motor_18703), 0), Value(reinterpret_cast<uint64_t>(across2_18743), 0), Value(reinterpret_cast<uint64_t>(frost_18662), 0), Value(reinterpret_cast<uint64_t>(dry6_18663), 0), Value(reinterpret_cast<uint64_t>(ground5_18665), 0), Value(reinterpret_cast<uint64_t>(rock3_18666), 0), Value(reinterpret_cast<uint64_t>(smear_18673), 0), Value(reinterpret_cast<uint64_t>(ride5_18821), 0), Value(reinterpret_cast<uint64_t>(veh_18823), 0), Value(reinterpret_cast<uint64_t>(folk3_18777), 0), Value(reinterpret_cast<uint64_t>(lives_18773), 0), Value(reinterpret_cast<uint64_t>(herd_18781), 0), Value(reinterpret_cast<uint64_t>(animal_18779), 0), Value(reinterpret_cast<uint64_t>(stroll2_18778), 0), Value(reinterpret_cast<uint64_t>(looks_18776), 0), Value(reinterpret_cast<uint64_t>(dust2_18782), 0), Value(reinterpret_cast<uint64_t>(blinkOn_18783), 0), Value(reinterpret_cast<uint64_t>(headlamp_18825), 0), Value(reinterpret_cast<uint64_t>(near13_18715), 0), Value(reinterpret_cast<uint64_t>(clearOf_18722), 0), Value(reinterpret_cast<uint64_t>(kit__18679), 0)}, 0));
stroll2_18778->v = Value(function(w2099, "stroll2", 6, {Value(reinterpret_cast<uint64_t>(time_18588), 0), Value(reinterpret_cast<uint64_t>(folk3_18777), 0), Value(reinterpret_cast<uint64_t>(animal_18779), 0), Value(reinterpret_cast<uint64_t>(note2_18677), 0), Value(reinterpret_cast<uint64_t>(c2_18573), 0), Value(reinterpret_cast<uint64_t>(PX_18609), 0), box10_18574, Value(reinterpret_cast<uint64_t>(right_18608), 0), Value(reinterpret_cast<uint64_t>(WX_18631), 0), Value(reinterpret_cast<uint64_t>(f3_18594), 0), Value(reinterpret_cast<uint64_t>(dz_18586), 0), Value(reinterpret_cast<uint64_t>(PY_18610), 0), world_18575, Value(reinterpret_cast<uint64_t>(land_18591), 0), Value(reinterpret_cast<uint64_t>(tone3_18672), 0), Value(reinterpret_cast<uint64_t>(L3_18630), 0), Value(reinterpret_cast<uint64_t>(line8_18668), 0), Value(reinterpret_cast<uint64_t>(airy2_18670), 0), Value(reinterpret_cast<uint64_t>(carX_18604), 0), Value(reinterpret_cast<uint64_t>(s2_18596), 0), st4_18576, Value(reinterpret_cast<uint64_t>(keep4_18683), 0), Value(reinterpret_cast<uint64_t>(big3_18676), 0), Value(reinterpret_cast<uint64_t>(turn5_18590), 0), Value(reinterpret_cast<uint64_t>(sunX_18615), 0), Value(reinterpret_cast<uint64_t>(view10_18611), 0), Value(reinterpret_cast<uint64_t>(along3_18784), 0), Value(reinterpret_cast<uint64_t>(inTunnel_18689), 0), Value(reinterpret_cast<uint64_t>(v_18583), 0), Value(reinterpret_cast<uint64_t>(vel_18582), 0), Value(reinterpret_cast<uint64_t>(k_18593), 0), Value(reinterpret_cast<uint64_t>(H0_18603), 0), Value(reinterpret_cast<uint64_t>(yh_18606), 0), Value(reinterpret_cast<uint64_t>(bot_18607), 0), Value(reinterpret_cast<uint64_t>(X02_18707), 0), Value(reinterpret_cast<uint64_t>(X12_18708), 0), Value(reinterpret_cast<uint64_t>(pale2_18667), 0), Value(reinterpret_cast<uint64_t>(white2_18624), 0), Value(reinterpret_cast<uint64_t>(here3_18601), 0), Value(reinterpret_cast<uint64_t>(here__18628), 0), Value(reinterpret_cast<uint64_t>(sky2_18612), 0), Value(reinterpret_cast<uint64_t>(lamps3_18643), 0), Value(reinterpret_cast<uint64_t>(lampK_18640), 0), Value(reinterpret_cast<uint64_t>(glare_18647), 0), Value(reinterpret_cast<uint64_t>(thick_18649), 0), Value(reinterpret_cast<uint64_t>(win3_18652), 0), Value(reinterpret_cast<uint64_t>(hour_18648), 0), Value(reinterpret_cast<uint64_t>(dew_18675), 0), Value(reinterpret_cast<uint64_t>(doy_18619), 0), Value(reinterpret_cast<uint64_t>(sunEl_18613), 0), Value(reinterpret_cast<uint64_t>(bare6_18621), 0), Value(reinterpret_cast<uint64_t>(autumn2_18620), 0), Value(reinterpret_cast<uint64_t>(snow2_18622), 0), Value(reinterpret_cast<uint64_t>(ra_18625), 0), Value(reinterpret_cast<uint64_t>(rb_18626), 0), Value(reinterpret_cast<uint64_t>(rt_18627), 0), Value(reinterpret_cast<uint64_t>(RG_18587), 0), Value(reinterpret_cast<uint64_t>(now4_18654), 0), Value(reinterpret_cast<uint64_t>(own8_18581), 0), Value(reinterpret_cast<uint64_t>(len2_18592), 0), Value(reinterpret_cast<uint64_t>(water5_18688), 0), Value(reinterpret_cast<uint64_t>(seaNow_18697), 0), Value(reinterpret_cast<uint64_t>(FARS2_18702), 0), Value(reinterpret_cast<uint64_t>(motor_18703), 0), Value(reinterpret_cast<uint64_t>(across2_18743), 0), Value(reinterpret_cast<uint64_t>(frost_18662), 0), Value(reinterpret_cast<uint64_t>(dry6_18663), 0), Value(reinterpret_cast<uint64_t>(ground5_18665), 0), Value(reinterpret_cast<uint64_t>(rock3_18666), 0), Value(reinterpret_cast<uint64_t>(smear_18673), 0), Value(reinterpret_cast<uint64_t>(ride5_18821), 0), Value(reinterpret_cast<uint64_t>(veh_18823), 0), Value(reinterpret_cast<uint64_t>(lives_18773), 0), Value(reinterpret_cast<uint64_t>(herd_18781), 0), Value(reinterpret_cast<uint64_t>(stroll2_18778), 0), Value(reinterpret_cast<uint64_t>(looks_18776), 0), Value(reinterpret_cast<uint64_t>(dust2_18782), 0), Value(reinterpret_cast<uint64_t>(blinkOn_18783), 0), Value(reinterpret_cast<uint64_t>(headlamp_18825), 0), Value(reinterpret_cast<uint64_t>(near13_18715), 0), Value(reinterpret_cast<uint64_t>(clearOf_18722), 0), Value(reinterpret_cast<uint64_t>(kit__18679), 0)}, 0));
animal_18779->v = Value(function(w2100, "animal", 4, {Value(reinterpret_cast<uint64_t>(note2_18677), 0), Value(reinterpret_cast<uint64_t>(c2_18573), 0), Value(reinterpret_cast<uint64_t>(PX_18609), 0), box10_18574, Value(reinterpret_cast<uint64_t>(right_18608), 0), Value(reinterpret_cast<uint64_t>(f3_18594), 0), Value(reinterpret_cast<uint64_t>(dz_18586), 0), Value(reinterpret_cast<uint64_t>(PY_18610), 0), world_18575, Value(reinterpret_cast<uint64_t>(land_18591), 0), Value(reinterpret_cast<uint64_t>(tone3_18672), 0), Value(reinterpret_cast<uint64_t>(L3_18630), 0), Value(reinterpret_cast<uint64_t>(airy2_18670), 0), Value(reinterpret_cast<uint64_t>(time_18588), 0), Value(reinterpret_cast<uint64_t>(line8_18668), 0), Value(reinterpret_cast<uint64_t>(WX_18631), 0), Value(reinterpret_cast<uint64_t>(here3_18601), 0), Value(reinterpret_cast<uint64_t>(carX_18604), 0), Value(reinterpret_cast<uint64_t>(s2_18596), 0), Value(reinterpret_cast<uint64_t>(yh_18606), 0), Value(reinterpret_cast<uint64_t>(H0_18603), 0), st4_18576, Value(reinterpret_cast<uint64_t>(keep4_18683), 0), Value(reinterpret_cast<uint64_t>(big3_18676), 0), Value(reinterpret_cast<uint64_t>(turn5_18590), 0), Value(reinterpret_cast<uint64_t>(sunX_18615), 0), Value(reinterpret_cast<uint64_t>(view10_18611), 0), Value(reinterpret_cast<uint64_t>(along3_18784), 0), Value(reinterpret_cast<uint64_t>(inTunnel_18689), 0), Value(reinterpret_cast<uint64_t>(v_18583), 0), Value(reinterpret_cast<uint64_t>(vel_18582), 0), Value(reinterpret_cast<uint64_t>(k_18593), 0), Value(reinterpret_cast<uint64_t>(bot_18607), 0), Value(reinterpret_cast<uint64_t>(X02_18707), 0), Value(reinterpret_cast<uint64_t>(X12_18708), 0), Value(reinterpret_cast<uint64_t>(pale2_18667), 0), Value(reinterpret_cast<uint64_t>(white2_18624), 0), Value(reinterpret_cast<uint64_t>(here__18628), 0), Value(reinterpret_cast<uint64_t>(sky2_18612), 0), Value(reinterpret_cast<uint64_t>(lamps3_18643), 0), Value(reinterpret_cast<uint64_t>(lampK_18640), 0), Value(reinterpret_cast<uint64_t>(glare_18647), 0), Value(reinterpret_cast<uint64_t>(thick_18649), 0), Value(reinterpret_cast<uint64_t>(win3_18652), 0), Value(reinterpret_cast<uint64_t>(hour_18648), 0), Value(reinterpret_cast<uint64_t>(dew_18675), 0), Value(reinterpret_cast<uint64_t>(doy_18619), 0), Value(reinterpret_cast<uint64_t>(sunEl_18613), 0), Value(reinterpret_cast<uint64_t>(bare6_18621), 0), Value(reinterpret_cast<uint64_t>(autumn2_18620), 0), Value(reinterpret_cast<uint64_t>(snow2_18622), 0), Value(reinterpret_cast<uint64_t>(ra_18625), 0), Value(reinterpret_cast<uint64_t>(rb_18626), 0), Value(reinterpret_cast<uint64_t>(rt_18627), 0), Value(reinterpret_cast<uint64_t>(RG_18587), 0), Value(reinterpret_cast<uint64_t>(now4_18654), 0), Value(reinterpret_cast<uint64_t>(own8_18581), 0), Value(reinterpret_cast<uint64_t>(len2_18592), 0), Value(reinterpret_cast<uint64_t>(water5_18688), 0), Value(reinterpret_cast<uint64_t>(seaNow_18697), 0), Value(reinterpret_cast<uint64_t>(FARS2_18702), 0), Value(reinterpret_cast<uint64_t>(motor_18703), 0), Value(reinterpret_cast<uint64_t>(across2_18743), 0), Value(reinterpret_cast<uint64_t>(frost_18662), 0), Value(reinterpret_cast<uint64_t>(dry6_18663), 0), Value(reinterpret_cast<uint64_t>(ground5_18665), 0), Value(reinterpret_cast<uint64_t>(rock3_18666), 0), Value(reinterpret_cast<uint64_t>(smear_18673), 0), Value(reinterpret_cast<uint64_t>(ride5_18821), 0), Value(reinterpret_cast<uint64_t>(veh_18823), 0), Value(reinterpret_cast<uint64_t>(folk3_18777), 0), Value(reinterpret_cast<uint64_t>(lives_18773), 0), Value(reinterpret_cast<uint64_t>(herd_18781), 0), Value(reinterpret_cast<uint64_t>(animal_18779), 0), Value(reinterpret_cast<uint64_t>(stroll2_18778), 0), Value(reinterpret_cast<uint64_t>(looks_18776), 0), Value(reinterpret_cast<uint64_t>(dust2_18782), 0), Value(reinterpret_cast<uint64_t>(blinkOn_18783), 0), Value(reinterpret_cast<uint64_t>(headlamp_18825), 0), Value(reinterpret_cast<uint64_t>(near13_18715), 0), Value(reinterpret_cast<uint64_t>(clearOf_18722), 0), Value(reinterpret_cast<uint64_t>(kit__18679), 0)}, 0));
herd_18781->v = Value(function(w2104, "herd", 2, {Value(reinterpret_cast<uint64_t>(L3_18630), 0), Value(reinterpret_cast<uint64_t>(c2_18573), 0), Value(reinterpret_cast<uint64_t>(WX_18631), 0), Value(reinterpret_cast<uint64_t>(here3_18601), 0), Value(reinterpret_cast<uint64_t>(time_18588), 0), Value(reinterpret_cast<uint64_t>(s2_18596), 0), Value(reinterpret_cast<uint64_t>(v_18583), 0), Value(reinterpret_cast<uint64_t>(land_18591), 0), Value(reinterpret_cast<uint64_t>(animal_18779), 0), Value(reinterpret_cast<uint64_t>(lampK_18640), 0), Value(reinterpret_cast<uint64_t>(glare_18647), 0), Value(reinterpret_cast<uint64_t>(PX_18609), 0), Value(reinterpret_cast<uint64_t>(PY_18610), 0), Value(reinterpret_cast<uint64_t>(f3_18594), 0), Value(reinterpret_cast<uint64_t>(dz_18586), 0), Value(reinterpret_cast<uint64_t>(note2_18677), 0), box10_18574, Value(reinterpret_cast<uint64_t>(right_18608), 0), world_18575, Value(reinterpret_cast<uint64_t>(tone3_18672), 0), Value(reinterpret_cast<uint64_t>(airy2_18670), 0), Value(reinterpret_cast<uint64_t>(line8_18668), 0), Value(reinterpret_cast<uint64_t>(carX_18604), 0), Value(reinterpret_cast<uint64_t>(yh_18606), 0), Value(reinterpret_cast<uint64_t>(H0_18603), 0), st4_18576, Value(reinterpret_cast<uint64_t>(keep4_18683), 0), Value(reinterpret_cast<uint64_t>(big3_18676), 0), Value(reinterpret_cast<uint64_t>(turn5_18590), 0), Value(reinterpret_cast<uint64_t>(sunX_18615), 0), Value(reinterpret_cast<uint64_t>(view10_18611), 0), Value(reinterpret_cast<uint64_t>(along3_18784), 0), Value(reinterpret_cast<uint64_t>(inTunnel_18689), 0), Value(reinterpret_cast<uint64_t>(vel_18582), 0), Value(reinterpret_cast<uint64_t>(k_18593), 0), Value(reinterpret_cast<uint64_t>(bot_18607), 0), Value(reinterpret_cast<uint64_t>(X02_18707), 0), Value(reinterpret_cast<uint64_t>(X12_18708), 0), Value(reinterpret_cast<uint64_t>(pale2_18667), 0), Value(reinterpret_cast<uint64_t>(white2_18624), 0), Value(reinterpret_cast<uint64_t>(here__18628), 0), Value(reinterpret_cast<uint64_t>(sky2_18612), 0), Value(reinterpret_cast<uint64_t>(lamps3_18643), 0), Value(reinterpret_cast<uint64_t>(thick_18649), 0), Value(reinterpret_cast<uint64_t>(win3_18652), 0), Value(reinterpret_cast<uint64_t>(hour_18648), 0), Value(reinterpret_cast<uint64_t>(dew_18675), 0), Value(reinterpret_cast<uint64_t>(doy_18619), 0), Value(reinterpret_cast<uint64_t>(sunEl_18613), 0), Value(reinterpret_cast<uint64_t>(bare6_18621), 0), Value(reinterpret_cast<uint64_t>(autumn2_18620), 0), Value(reinterpret_cast<uint64_t>(snow2_18622), 0), Value(reinterpret_cast<uint64_t>(ra_18625), 0), Value(reinterpret_cast<uint64_t>(rb_18626), 0), Value(reinterpret_cast<uint64_t>(rt_18627), 0), Value(reinterpret_cast<uint64_t>(RG_18587), 0), Value(reinterpret_cast<uint64_t>(now4_18654), 0), Value(reinterpret_cast<uint64_t>(own8_18581), 0), Value(reinterpret_cast<uint64_t>(len2_18592), 0), Value(reinterpret_cast<uint64_t>(water5_18688), 0), Value(reinterpret_cast<uint64_t>(seaNow_18697), 0), Value(reinterpret_cast<uint64_t>(FARS2_18702), 0), Value(reinterpret_cast<uint64_t>(motor_18703), 0), Value(reinterpret_cast<uint64_t>(across2_18743), 0), Value(reinterpret_cast<uint64_t>(frost_18662), 0), Value(reinterpret_cast<uint64_t>(dry6_18663), 0), Value(reinterpret_cast<uint64_t>(ground5_18665), 0), Value(reinterpret_cast<uint64_t>(rock3_18666), 0), Value(reinterpret_cast<uint64_t>(smear_18673), 0), Value(reinterpret_cast<uint64_t>(ride5_18821), 0), Value(reinterpret_cast<uint64_t>(veh_18823), 0), Value(reinterpret_cast<uint64_t>(folk3_18777), 0), Value(reinterpret_cast<uint64_t>(lives_18773), 0), Value(reinterpret_cast<uint64_t>(herd_18781), 0), Value(reinterpret_cast<uint64_t>(stroll2_18778), 0), Value(reinterpret_cast<uint64_t>(looks_18776), 0), Value(reinterpret_cast<uint64_t>(dust2_18782), 0), Value(reinterpret_cast<uint64_t>(blinkOn_18783), 0), Value(reinterpret_cast<uint64_t>(headlamp_18825), 0), Value(reinterpret_cast<uint64_t>(near13_18715), 0), Value(reinterpret_cast<uint64_t>(clearOf_18722), 0), Value(reinterpret_cast<uint64_t>(kit__18679), 0)}, 0));
dust2_18782->v = Value(function(w2106, "dust2", 8, {Value(reinterpret_cast<uint64_t>(f3_18594), 0), Value(reinterpret_cast<uint64_t>(dz_18586), 0), Value(reinterpret_cast<uint64_t>(time_18588), 0), Value(reinterpret_cast<uint64_t>(c2_18573), 0), Value(reinterpret_cast<uint64_t>(PX_18609), 0), Value(reinterpret_cast<uint64_t>(PY_18610), 0), Value(reinterpret_cast<uint64_t>(tone3_18672), 0), Value(reinterpret_cast<uint64_t>(L3_18630), 0), Value(reinterpret_cast<uint64_t>(here3_18601), 0), Value(reinterpret_cast<uint64_t>(carX_18604), 0), Value(reinterpret_cast<uint64_t>(s2_18596), 0), Value(reinterpret_cast<uint64_t>(yh_18606), 0), Value(reinterpret_cast<uint64_t>(H0_18603), 0), Value(reinterpret_cast<uint64_t>(ground5_18665), 0), Value(reinterpret_cast<uint64_t>(airy2_18670), 0), st4_18576}, 0));
blinkOn_18783->v = Value(function(w2107, "blinkOn", 1, {Value(reinterpret_cast<uint64_t>(time_18588), 0)}, 0));
along3_18784->v = Value(function(w2108, "along3", 3, {}, 0));
Value rail3_18800 = Value(function(w2138, "rail3", 6, {Value(reinterpret_cast<uint64_t>(X02_18707), 0), Value(reinterpret_cast<uint64_t>(X12_18708), 0), Value(reinterpret_cast<uint64_t>(f3_18594), 0), Value(reinterpret_cast<uint64_t>(dz_18586), 0), Value(reinterpret_cast<uint64_t>(c2_18573), 0), Value(reinterpret_cast<uint64_t>(along3_18784), 0), Value(reinterpret_cast<uint64_t>(PX_18609), 0), Value(reinterpret_cast<uint64_t>(PY_18610), 0), world_18575, Value(reinterpret_cast<uint64_t>(L3_18630), 0), Value(reinterpret_cast<uint64_t>(pale2_18667), 0), Value(reinterpret_cast<uint64_t>(smear_18673), 0), Value(reinterpret_cast<uint64_t>(carX_18604), 0), Value(reinterpret_cast<uint64_t>(s2_18596), 0), Value(reinterpret_cast<uint64_t>(yh_18606), 0), Value(reinterpret_cast<uint64_t>(H0_18603), 0)}, 0));
Value posts3_18806 = Value(function(w2157, "posts3", 1, {Value(reinterpret_cast<uint64_t>(X02_18707), 0), Value(reinterpret_cast<uint64_t>(X12_18708), 0), Value(reinterpret_cast<uint64_t>(RG_18587), 0), world_18575, Value(reinterpret_cast<uint64_t>(blocked_18721), 0), Value(reinterpret_cast<uint64_t>(land_18591), 0), Value(reinterpret_cast<uint64_t>(stop2_18719), 0), Value(reinterpret_cast<uint64_t>(near13_18715), 0), Value(reinterpret_cast<uint64_t>(f3_18594), 0), Value(reinterpret_cast<uint64_t>(dz_18586), 0), Value(reinterpret_cast<uint64_t>(smear_18673), 0), Value(reinterpret_cast<uint64_t>(mo_18580), 0), Value(reinterpret_cast<uint64_t>(PX_18609), 0), Value(reinterpret_cast<uint64_t>(PY_18610), 0), Value(reinterpret_cast<uint64_t>(hot3_18804), 0), Value(reinterpret_cast<uint64_t>(L3_18630), 0), Value(reinterpret_cast<uint64_t>(c2_18573), 0), Value(reinterpret_cast<uint64_t>(tunnels_18717), 0), Value(reinterpret_cast<uint64_t>(stations_18718), 0), Value(reinterpret_cast<uint64_t>(carX_18604), 0), Value(reinterpret_cast<uint64_t>(s2_18596), 0), Value(reinterpret_cast<uint64_t>(yh_18606), 0), Value(reinterpret_cast<uint64_t>(H0_18603), 0), Value(reinterpret_cast<uint64_t>(lamps3_18643), 0), Value(reinterpret_cast<uint64_t>(lampK_18640), 0), Value(reinterpret_cast<uint64_t>(glare_18647), 0), Value(reinterpret_cast<uint64_t>(own8_18581), 0), Value(reinterpret_cast<uint64_t>(highK_18641), 0), st4_18576, Value(reinterpret_cast<uint64_t>(keep4_18683), 0), Value(reinterpret_cast<uint64_t>(big3_18676), 0), Value(reinterpret_cast<uint64_t>(turn5_18590), 0), Value(reinterpret_cast<uint64_t>(sunX_18615), 0), Value(reinterpret_cast<uint64_t>(view10_18611), 0), Value(reinterpret_cast<uint64_t>(along3_18784), 0), Value(reinterpret_cast<uint64_t>(inTunnel_18689), 0), box10_18574, Value(reinterpret_cast<uint64_t>(right_18608), 0), Value(reinterpret_cast<uint64_t>(v_18583), 0), Value(reinterpret_cast<uint64_t>(vel_18582), 0), Value(reinterpret_cast<uint64_t>(k_18593), 0), Value(reinterpret_cast<uint64_t>(bot_18607), 0), Value(reinterpret_cast<uint64_t>(line8_18668), 0), Value(reinterpret_cast<uint64_t>(pale2_18667), 0), Value(reinterpret_cast<uint64_t>(white2_18624), 0), Value(reinterpret_cast<uint64_t>(here3_18601), 0), Value(reinterpret_cast<uint64_t>(here__18628), 0), Value(reinterpret_cast<uint64_t>(time_18588), 0), Value(reinterpret_cast<uint64_t>(sky2_18612), 0), Value(reinterpret_cast<uint64_t>(thick_18649), 0), Value(reinterpret_cast<uint64_t>(win3_18652), 0), Value(reinterpret_cast<uint64_t>(hour_18648), 0), Value(reinterpret_cast<uint64_t>(dew_18675), 0), Value(reinterpret_cast<uint64_t>(doy_18619), 0), Value(reinterpret_cast<uint64_t>(sunEl_18613), 0), Value(reinterpret_cast<uint64_t>(bare6_18621), 0), Value(reinterpret_cast<uint64_t>(autumn2_18620), 0), Value(reinterpret_cast<uint64_t>(snow2_18622), 0), Value(reinterpret_cast<uint64_t>(ra_18625), 0), Value(reinterpret_cast<uint64_t>(rb_18626), 0), Value(reinterpret_cast<uint64_t>(rt_18627), 0), Value(reinterpret_cast<uint64_t>(now4_18654), 0), Value(reinterpret_cast<uint64_t>(len2_18592), 0), Value(reinterpret_cast<uint64_t>(water5_18688), 0), Value(reinterpret_cast<uint64_t>(seaNow_18697), 0), Value(reinterpret_cast<uint64_t>(FARS2_18702), 0), Value(reinterpret_cast<uint64_t>(motor_18703), 0), Value(reinterpret_cast<uint64_t>(tone3_18672), 0), Value(reinterpret_cast<uint64_t>(across2_18743), 0), Value(reinterpret_cast<uint64_t>(airy2_18670), 0), Value(reinterpret_cast<uint64_t>(frost_18662), 0), Value(reinterpret_cast<uint64_t>(dry6_18663), 0), Value(reinterpret_cast<uint64_t>(ground5_18665), 0), Value(reinterpret_cast<uint64_t>(rock3_18666), 0), Value(reinterpret_cast<uint64_t>(ride5_18821), 0), Value(reinterpret_cast<uint64_t>(veh_18823), 0), Value(reinterpret_cast<uint64_t>(folk3_18777), 0), Value(reinterpret_cast<uint64_t>(lives_18773), 0), Value(reinterpret_cast<uint64_t>(herd_18781), 0), Value(reinterpret_cast<uint64_t>(animal_18779), 0), Value(reinterpret_cast<uint64_t>(stroll2_18778), 0), Value(reinterpret_cast<uint64_t>(looks_18776), 0), Value(reinterpret_cast<uint64_t>(dust2_18782), 0), Value(reinterpret_cast<uint64_t>(blinkOn_18783), 0), Value(reinterpret_cast<uint64_t>(headlamp_18825), 0), Value(reinterpret_cast<uint64_t>(clearOf_18722), 0), Value(reinterpret_cast<uint64_t>(kit__18679), 0)}, 0));
board9_18808->v = Value(function(w2161, "board9", 7, {Value(reinterpret_cast<uint64_t>(f3_18594), 0), Value(reinterpret_cast<uint64_t>(dz_18586), 0), Value(reinterpret_cast<uint64_t>(PX_18609), 0), Value(reinterpret_cast<uint64_t>(PY_18610), 0), world_18575, Value(reinterpret_cast<uint64_t>(smear_18673), 0), Value(reinterpret_cast<uint64_t>(line8_18668), 0), Value(reinterpret_cast<uint64_t>(c2_18573), 0), Value(reinterpret_cast<uint64_t>(carX_18604), 0), Value(reinterpret_cast<uint64_t>(s2_18596), 0), Value(reinterpret_cast<uint64_t>(yh_18606), 0), Value(reinterpret_cast<uint64_t>(H0_18603), 0)}, 0));
Value laneTxt_18809 = Value(function(w2162, "laneTxt", 6, {Value(reinterpret_cast<uint64_t>(c2_18573), 0)}, 0));
Value sign4_18810 = Value(function(w2163, "sign4", 2, {world_18575, Value(reinterpret_cast<uint64_t>(f3_18594), 0), Value(reinterpret_cast<uint64_t>(dz_18586), 0), Value(reinterpret_cast<uint64_t>(PX_18609), 0), box10_18574, Value(reinterpret_cast<uint64_t>(right_18608), 0), Value(reinterpret_cast<uint64_t>(L3_18630), 0), Value(reinterpret_cast<uint64_t>(c2_18573), 0), Value(reinterpret_cast<uint64_t>(near13_18715), 0), Value(reinterpret_cast<uint64_t>(board9_18808), 0), st4_18576, Value(reinterpret_cast<uint64_t>(PY_18610), 0), Value(reinterpret_cast<uint64_t>(line8_18668), 0), Value(reinterpret_cast<uint64_t>(pale2_18667), 0), Value(reinterpret_cast<uint64_t>(smear_18673), 0), Value(reinterpret_cast<uint64_t>(RG_18587), 0), Value(reinterpret_cast<uint64_t>(land_18591), 0), Value(reinterpret_cast<uint64_t>(carX_18604), 0), Value(reinterpret_cast<uint64_t>(s2_18596), 0), Value(reinterpret_cast<uint64_t>(yh_18606), 0), Value(reinterpret_cast<uint64_t>(H0_18603), 0)}, 0));
ride5_18821->v = Value(function(w2176, "ride5", 2, {world_18575, Value(reinterpret_cast<uint64_t>(f3_18594), 0), Value(reinterpret_cast<uint64_t>(dz_18586), 0), Value(reinterpret_cast<uint64_t>(PX_18609), 0), box10_18574, Value(reinterpret_cast<uint64_t>(right_18608), 0), Value(reinterpret_cast<uint64_t>(PY_18610), 0), Value(reinterpret_cast<uint64_t>(vel_18582), 0), Value(reinterpret_cast<uint64_t>(headlamp_18825), 0), Value(reinterpret_cast<uint64_t>(glare_18647), 0), Value(reinterpret_cast<uint64_t>(thick_18649), 0), Value(reinterpret_cast<uint64_t>(c2_18573), 0), Value(reinterpret_cast<uint64_t>(L3_18630), 0), Value(reinterpret_cast<uint64_t>(time_18588), 0), Value(reinterpret_cast<uint64_t>(own8_18581), 0), Value(reinterpret_cast<uint64_t>(mo_18580), 0), Value(reinterpret_cast<uint64_t>(veh_18823), 0), Value(reinterpret_cast<uint64_t>(carX_18604), 0), Value(reinterpret_cast<uint64_t>(s2_18596), 0), Value(reinterpret_cast<uint64_t>(yh_18606), 0), Value(reinterpret_cast<uint64_t>(H0_18603), 0), Value(reinterpret_cast<uint64_t>(need3_18638), 0), Value(reinterpret_cast<uint64_t>(bore2_18637), 0), Value(reinterpret_cast<uint64_t>(SOFT8_18633), 0), Value(reinterpret_cast<uint64_t>(onGround_18636), 0), st4_18576, Value(reinterpret_cast<uint64_t>(keep4_18683), 0), Value(reinterpret_cast<uint64_t>(big3_18676), 0), Value(reinterpret_cast<uint64_t>(turn5_18590), 0), Value(reinterpret_cast<uint64_t>(sunX_18615), 0), Value(reinterpret_cast<uint64_t>(view10_18611), 0), Value(reinterpret_cast<uint64_t>(along3_18784), 0), Value(reinterpret_cast<uint64_t>(inTunnel_18689), 0), Value(reinterpret_cast<uint64_t>(land_18591), 0), Value(reinterpret_cast<uint64_t>(v_18583), 0), Value(reinterpret_cast<uint64_t>(k_18593), 0), Value(reinterpret_cast<uint64_t>(bot_18607), 0), Value(reinterpret_cast<uint64_t>(X02_18707), 0), Value(reinterpret_cast<uint64_t>(X12_18708), 0), Value(reinterpret_cast<uint64_t>(line8_18668), 0), Value(reinterpret_cast<uint64_t>(pale2_18667), 0), Value(reinterpret_cast<uint64_t>(white2_18624), 0), Value(reinterpret_cast<uint64_t>(here3_18601), 0), Value(reinterpret_cast<uint64_t>(here__18628), 0), Value(reinterpret_cast<uint64_t>(sky2_18612), 0), Value(reinterpret_cast<uint64_t>(lamps3_18643), 0), Value(reinterpret_cast<uint64_t>(lampK_18640), 0), Value(reinterpret_cast<uint64_t>(win3_18652), 0), Value(reinterpret_cast<uint64_t>(hour_18648), 0), Value(reinterpret_cast<uint64_t>(dew_18675), 0), Value(reinterpret_cast<uint64_t>(doy_18619), 0), Value(reinterpret_cast<uint64_t>(sunEl_18613), 0), Value(reinterpret_cast<uint64_t>(bare6_18621), 0), Value(reinterpret_cast<uint64_t>(autumn2_18620), 0), Value(reinterpret_cast<uint64_t>(snow2_18622), 0), Value(reinterpret_cast<uint64_t>(ra_18625), 0), Value(reinterpret_cast<uint64_t>(rb_18626), 0), Value(reinterpret_cast<uint64_t>(rt_18627), 0), Value(reinterpret_cast<uint64_t>(RG_18587), 0), Value(reinterpret_cast<uint64_t>(now4_18654), 0), Value(reinterpret_cast<uint64_t>(len2_18592), 0), Value(reinterpret_cast<uint64_t>(water5_18688), 0), Value(reinterpret_cast<uint64_t>(seaNow_18697), 0), Value(reinterpret_cast<uint64_t>(FARS2_18702), 0), Value(reinterpret_cast<uint64_t>(motor_18703), 0), Value(reinterpret_cast<uint64_t>(tone3_18672), 0), Value(reinterpret_cast<uint64_t>(across2_18743), 0), Value(reinterpret_cast<uint64_t>(airy2_18670), 0), Value(reinterpret_cast<uint64_t>(frost_18662), 0), Value(reinterpret_cast<uint64_t>(dry6_18663), 0), Value(reinterpret_cast<uint64_t>(ground5_18665), 0), Value(reinterpret_cast<uint64_t>(rock3_18666), 0), Value(reinterpret_cast<uint64_t>(smear_18673), 0), Value(reinterpret_cast<uint64_t>(ride5_18821), 0), Value(reinterpret_cast<uint64_t>(folk3_18777), 0), Value(reinterpret_cast<uint64_t>(lives_18773), 0), Value(reinterpret_cast<uint64_t>(herd_18781), 0), Value(reinterpret_cast<uint64_t>(animal_18779), 0), Value(reinterpret_cast<uint64_t>(stroll2_18778), 0), Value(reinterpret_cast<uint64_t>(looks_18776), 0), Value(reinterpret_cast<uint64_t>(dust2_18782), 0), Value(reinterpret_cast<uint64_t>(blinkOn_18783), 0), Value(reinterpret_cast<uint64_t>(near13_18715), 0), Value(reinterpret_cast<uint64_t>(clearOf_18722), 0), Value(reinterpret_cast<uint64_t>(kit__18679), 0), Value(reinterpret_cast<uint64_t>(eye4_18602), 0), Value(reinterpret_cast<uint64_t>(note2_18677), 0), Value(reinterpret_cast<uint64_t>(rests_18577), 0), Value(reinterpret_cast<uint64_t>(facing_18617), 0), Value(reinterpret_cast<uint64_t>(w_18578), 0)}, 0));
veh_18823->v = Value(function(w2178, "veh", 4, {Value(reinterpret_cast<uint64_t>(note2_18677), 0), Value(reinterpret_cast<uint64_t>(c2_18573), 0), Value(reinterpret_cast<uint64_t>(rests_18577), 0), Value(reinterpret_cast<uint64_t>(f3_18594), 0), Value(reinterpret_cast<uint64_t>(dz_18586), 0), world_18575, Value(reinterpret_cast<uint64_t>(tone3_18672), 0), Value(reinterpret_cast<uint64_t>(L3_18630), 0), Value(reinterpret_cast<uint64_t>(airy2_18670), 0), Value(reinterpret_cast<uint64_t>(pale2_18667), 0), Value(reinterpret_cast<uint64_t>(time_18588), 0), Value(reinterpret_cast<uint64_t>(PX_18609), 0), Value(reinterpret_cast<uint64_t>(PY_18610), 0), Value(reinterpret_cast<uint64_t>(mo_18580), 0), Value(reinterpret_cast<uint64_t>(need3_18638), 0), Value(reinterpret_cast<uint64_t>(carX_18604), 0), Value(reinterpret_cast<uint64_t>(s2_18596), 0), Value(reinterpret_cast<uint64_t>(yh_18606), 0), Value(reinterpret_cast<uint64_t>(H0_18603), 0), Value(reinterpret_cast<uint64_t>(facing_18617), 0), Value(reinterpret_cast<uint64_t>(sunX_18615), 0), Value(reinterpret_cast<uint64_t>(w_18578), 0), Value(reinterpret_cast<uint64_t>(near13_18715), 0), st4_18576, Value(reinterpret_cast<uint64_t>(keep4_18683), 0), Value(reinterpret_cast<uint64_t>(big3_18676), 0), Value(reinterpret_cast<uint64_t>(turn5_18590), 0), Value(reinterpret_cast<uint64_t>(view10_18611), 0), Value(reinterpret_cast<uint64_t>(along3_18784), 0), Value(reinterpret_cast<uint64_t>(inTunnel_18689), 0), box10_18574, Value(reinterpret_cast<uint64_t>(right_18608), 0), Value(reinterpret_cast<uint64_t>(land_18591), 0), Value(reinterpret_cast<uint64_t>(v_18583), 0), Value(reinterpret_cast<uint64_t>(vel_18582), 0), Value(reinterpret_cast<uint64_t>(k_18593), 0), Value(reinterpret_cast<uint64_t>(bot_18607), 0), Value(reinterpret_cast<uint64_t>(X02_18707), 0), Value(reinterpret_cast<uint64_t>(X12_18708), 0), Value(reinterpret_cast<uint64_t>(line8_18668), 0), Value(reinterpret_cast<uint64_t>(white2_18624), 0), Value(reinterpret_cast<uint64_t>(here3_18601), 0), Value(reinterpret_cast<uint64_t>(here__18628), 0), Value(reinterpret_cast<uint64_t>(sky2_18612), 0), Value(reinterpret_cast<uint64_t>(lamps3_18643), 0), Value(reinterpret_cast<uint64_t>(lampK_18640), 0), Value(reinterpret_cast<uint64_t>(glare_18647), 0), Value(reinterpret_cast<uint64_t>(thick_18649), 0), Value(reinterpret_cast<uint64_t>(win3_18652), 0), Value(reinterpret_cast<uint64_t>(hour_18648), 0), Value(reinterpret_cast<uint64_t>(dew_18675), 0), Value(reinterpret_cast<uint64_t>(doy_18619), 0), Value(reinterpret_cast<uint64_t>(sunEl_18613), 0), Value(reinterpret_cast<uint64_t>(bare6_18621), 0), Value(reinterpret_cast<uint64_t>(autumn2_18620), 0), Value(reinterpret_cast<uint64_t>(snow2_18622), 0), Value(reinterpret_cast<uint64_t>(ra_18625), 0), Value(reinterpret_cast<uint64_t>(rb_18626), 0), Value(reinterpret_cast<uint64_t>(rt_18627), 0), Value(reinterpret_cast<uint64_t>(RG_18587), 0), Value(reinterpret_cast<uint64_t>(now4_18654), 0), Value(reinterpret_cast<uint64_t>(own8_18581), 0), Value(reinterpret_cast<uint64_t>(len2_18592), 0), Value(reinterpret_cast<uint64_t>(water5_18688), 0), Value(reinterpret_cast<uint64_t>(seaNow_18697), 0), Value(reinterpret_cast<uint64_t>(FARS2_18702), 0), Value(reinterpret_cast<uint64_t>(motor_18703), 0), Value(reinterpret_cast<uint64_t>(across2_18743), 0), Value(reinterpret_cast<uint64_t>(frost_18662), 0), Value(reinterpret_cast<uint64_t>(dry6_18663), 0), Value(reinterpret_cast<uint64_t>(ground5_18665), 0), Value(reinterpret_cast<uint64_t>(rock3_18666), 0), Value(reinterpret_cast<uint64_t>(smear_18673), 0), Value(reinterpret_cast<uint64_t>(ride5_18821), 0), Value(reinterpret_cast<uint64_t>(veh_18823), 0), Value(reinterpret_cast<uint64_t>(folk3_18777), 0), Value(reinterpret_cast<uint64_t>(lives_18773), 0), Value(reinterpret_cast<uint64_t>(herd_18781), 0), Value(reinterpret_cast<uint64_t>(animal_18779), 0), Value(reinterpret_cast<uint64_t>(stroll2_18778), 0), Value(reinterpret_cast<uint64_t>(looks_18776), 0), Value(reinterpret_cast<uint64_t>(dust2_18782), 0), Value(reinterpret_cast<uint64_t>(blinkOn_18783), 0), Value(reinterpret_cast<uint64_t>(headlamp_18825), 0), Value(reinterpret_cast<uint64_t>(clearOf_18722), 0), Value(reinterpret_cast<uint64_t>(kit__18679), 0)}, 0));
headlamp_18825->v = Value(function(w2191, "headlamp", 8, {world_18575, Value(reinterpret_cast<uint64_t>(PY_18610), 0), Value(reinterpret_cast<uint64_t>(yh_18606), 0), Value(reinterpret_cast<uint64_t>(H0_18603), 0), Value(reinterpret_cast<uint64_t>(f3_18594), 0), Value(reinterpret_cast<uint64_t>(dz_18586), 0), Value(reinterpret_cast<uint64_t>(c2_18573), 0)}, 0));
Value self2_18834 = Value(function(w2193, "self2", 0, {Value(reinterpret_cast<uint64_t>(lamps3_18643), 0), Value(reinterpret_cast<uint64_t>(highK_18641), 0), Value(reinterpret_cast<uint64_t>(here3_18601), 0), Value(reinterpret_cast<uint64_t>(own8_18581), 0), Value(reinterpret_cast<uint64_t>(len2_18592), 0), Value(reinterpret_cast<uint64_t>(PX_18609), 0), Value(reinterpret_cast<uint64_t>(zMe_18816), 0), world_18575, Value(reinterpret_cast<uint64_t>(PY_18610), 0), Value(reinterpret_cast<uint64_t>(lampK_18640), 0), Value(reinterpret_cast<uint64_t>(thick_18649), 0), Value(reinterpret_cast<uint64_t>(glare_18647), 0), Value(reinterpret_cast<uint64_t>(L3_18630), 0), Value(reinterpret_cast<uint64_t>(me_18817), 0), Value(reinterpret_cast<uint64_t>(c2_18573), 0), Value(reinterpret_cast<uint64_t>(myX_18829), 0), Value(reinterpret_cast<uint64_t>(carY_18828), 0), Value(reinterpret_cast<uint64_t>(vel_18582), 0), Value(reinterpret_cast<uint64_t>(stopK_18642), 0), Value(reinterpret_cast<uint64_t>(WX_18631), 0), Value(reinterpret_cast<uint64_t>(bored_18598), 0), st4_18576, Value(reinterpret_cast<uint64_t>(T4_18814), 0), Value(reinterpret_cast<uint64_t>(v_18583), 0), Value(reinterpret_cast<uint64_t>(pitch_18830), 0), Value(reinterpret_cast<uint64_t>(mine5_18833), 0), Value(reinterpret_cast<uint64_t>(out10_18815), 0), Value(reinterpret_cast<uint64_t>(time_18588), 0), Value(reinterpret_cast<uint64_t>(carX_18604), 0), Value(reinterpret_cast<uint64_t>(s2_18596), 0), Value(reinterpret_cast<uint64_t>(f3_18594), 0), Value(reinterpret_cast<uint64_t>(dz_18586), 0), Value(reinterpret_cast<uint64_t>(yh_18606), 0), Value(reinterpret_cast<uint64_t>(H0_18603), 0), Value(reinterpret_cast<uint64_t>(bore2_18637), 0), Value(reinterpret_cast<uint64_t>(SOFT8_18633), 0), Value(reinterpret_cast<uint64_t>(onGround_18636), 0), Value(reinterpret_cast<uint64_t>(keep4_18683), 0), Value(reinterpret_cast<uint64_t>(big3_18676), 0), Value(reinterpret_cast<uint64_t>(turn5_18590), 0), Value(reinterpret_cast<uint64_t>(sunX_18615), 0), Value(reinterpret_cast<uint64_t>(view10_18611), 0), Value(reinterpret_cast<uint64_t>(along3_18784), 0), Value(reinterpret_cast<uint64_t>(inTunnel_18689), 0), box10_18574, Value(reinterpret_cast<uint64_t>(right_18608), 0), Value(reinterpret_cast<uint64_t>(land_18591), 0), Value(reinterpret_cast<uint64_t>(k_18593), 0), Value(reinterpret_cast<uint64_t>(bot_18607), 0), Value(reinterpret_cast<uint64_t>(X02_18707), 0), Value(reinterpret_cast<uint64_t>(X12_18708), 0), Value(reinterpret_cast<uint64_t>(line8_18668), 0), Value(reinterpret_cast<uint64_t>(pale2_18667), 0), Value(reinterpret_cast<uint64_t>(white2_18624), 0), Value(reinterpret_cast<uint64_t>(here__18628), 0), Value(reinterpret_cast<uint64_t>(sky2_18612), 0), Value(reinterpret_cast<uint64_t>(win3_18652), 0), Value(reinterpret_cast<uint64_t>(hour_18648), 0), Value(reinterpret_cast<uint64_t>(dew_18675), 0), Value(reinterpret_cast<uint64_t>(doy_18619), 0), Value(reinterpret_cast<uint64_t>(sunEl_18613), 0), Value(reinterpret_cast<uint64_t>(bare6_18621), 0), Value(reinterpret_cast<uint64_t>(autumn2_18620), 0), Value(reinterpret_cast<uint64_t>(snow2_18622), 0), Value(reinterpret_cast<uint64_t>(ra_18625), 0), Value(reinterpret_cast<uint64_t>(rb_18626), 0), Value(reinterpret_cast<uint64_t>(rt_18627), 0), Value(reinterpret_cast<uint64_t>(RG_18587), 0), Value(reinterpret_cast<uint64_t>(now4_18654), 0), Value(reinterpret_cast<uint64_t>(water5_18688), 0), Value(reinterpret_cast<uint64_t>(seaNow_18697), 0), Value(reinterpret_cast<uint64_t>(FARS2_18702), 0), Value(reinterpret_cast<uint64_t>(motor_18703), 0), Value(reinterpret_cast<uint64_t>(tone3_18672), 0), Value(reinterpret_cast<uint64_t>(across2_18743), 0), Value(reinterpret_cast<uint64_t>(airy2_18670), 0), Value(reinterpret_cast<uint64_t>(frost_18662), 0), Value(reinterpret_cast<uint64_t>(dry6_18663), 0), Value(reinterpret_cast<uint64_t>(ground5_18665), 0), Value(reinterpret_cast<uint64_t>(rock3_18666), 0), Value(reinterpret_cast<uint64_t>(smear_18673), 0), Value(reinterpret_cast<uint64_t>(ride5_18821), 0), Value(reinterpret_cast<uint64_t>(veh_18823), 0), Value(reinterpret_cast<uint64_t>(folk3_18777), 0), Value(reinterpret_cast<uint64_t>(lives_18773), 0), Value(reinterpret_cast<uint64_t>(herd_18781), 0), Value(reinterpret_cast<uint64_t>(animal_18779), 0), Value(reinterpret_cast<uint64_t>(stroll2_18778), 0), Value(reinterpret_cast<uint64_t>(looks_18776), 0), Value(reinterpret_cast<uint64_t>(dust2_18782), 0), Value(reinterpret_cast<uint64_t>(blinkOn_18783), 0), Value(reinterpret_cast<uint64_t>(headlamp_18825), 0), Value(reinterpret_cast<uint64_t>(near13_18715), 0), Value(reinterpret_cast<uint64_t>(clearOf_18722), 0), Value(reinterpret_cast<uint64_t>(kit__18679), 0), Value(reinterpret_cast<uint64_t>(eye4_18602), 0)}, 0));
const Value t32083 = box10_18574; needObject(t32083); w_18578->v = get(t32083, NM(4), SITE(20647)); Value h4_18579 = get(t32083, NM(182), SITE(20648)); mo_18580->v = (truthy(({ Value t32085; t32085 = ({ const Value t32086 = get(st4_18576, NM(1339), SITE(20650)); if (t32086.none()) goto L32084; get(t32086, NM(101), SITE(20651)); }); L32084: t32085; })) ? get(st4_18576, NM(1339), SITE(20649)) : null); own8_18581->v = get(st4_18576, NM(77), SITE(20652)); vel_18582->v = ({ const Value t32087 = get(st4_18576, NM(167), SITE(20653)); truthy(t32087) ? t32087 : Value(0.0); }); v_18583->v = Value(std::fabs(num(vel_18582->v))); Value off3_18584 = ({ const Value t32088 = get(st4_18576, NM(854), SITE(20654)); truthy(t32088) ? t32088 : Value(0.0); }); Value nearer_18585 = ({ const Value t32089 = get(st4_18576, NM(197), SITE(20655)); truthy(t32089) ? t32089 : Value(0.0); }); dz_18586->v = Value((num(add(off3_18584, (truthy(mo_18580->v) ? get(mo_18580->v, NM(533), SITE(20656)) : Value(0.0)))) - num(nearer_18585))); RG_18587->v = get(get(world_18575, NM(78), SITE(20657)), NM(392), SITE(20658)); time_18588->v = ({ const Value t32090 = get(st4_18576, NM(123), SITE(20659)); truthy(t32090) ? t32090 : Value(0.0); }); gone__18589->v = ({ const Value t32093 = ({ const Value t32092 = world_18575; Value t32091 = get(t32092, NM(928), SITE(20660)); if (!truthy(t32091)) { t32091 = construct(G.Gone_335, nullptr, uint32_t(0)); set(t32092, NM(928), t32091, SITE(20661)); } t32091; }); ({ const Value t32094[] = {({ const Value t32095 = get(st4_18576, NM(123), SITE(20662)); truthy(t32095) ? t32095 : Value(0.0); })}; invoke(t32093, NM(504), SITE(20663), t32094, uint32_t(1)); }); }); turn5_18590->v = Value(function(w2215, "turn5", 2, {Value(reinterpret_cast<uint64_t>(gone__18589), 0)}, 2)); land_18591->v = ({ const Value t32096 = global(NM(50), SITE(20664)); ({ const Value t32097[] = {({ const Value t32098[] = {world_18575}; call(G.landOf_1738, undefined, t32098, uint32_t(1)); }), made(SHAPE(348), {({ const Value t32099 = get(st4_18576, NM(123), SITE(20665)); truthy(t32099) ? t32099 : Value(0.0); })})}; invoke(t32096, NM(427), SITE(20666), t32097, uint32_t(2)); }); }); len2_18592->v = ({ const Value t32100 = get(st4_18576, NM(58), SITE(20667)); truthy(t32100) ? t32100 : Value(4.5); }); k_18593->v = Value(({ Value t32106 = ({ const Value t32104 = get(st4_18576, NM(155), SITE(20668)); truthy(t32104) ? t32104 : Value(({ Value t32102 = ({ const Value t32101[] = {Value((num(w_18578->v) / 29.7)), Value(11.0), Value(17.0)}; call(G.clamp4_222, undefined, t32101, uint32_t(3)); }); double t32103 = (num(h4_18579) / 11.5); Jmin(Jmin(num(t32102), t32103), ((num(w_18578->v) * 0.5) / num(len2_18592->v))); })); }); (num(t32106) * num(({ const Value t32105 = get(st4_18576, NM(1340), SITE(20669)); truthy(t32105) ? t32105 : Value(1.0); }))); })); f3_18594->v = Value((num(k_18593->v) * num(G.D4_1695))); double aim2_18595 = (num(({ Value t32107 = G.D4_1695; add(t32107, (truthy(mo_18580->v) ? get(mo_18580->v, NM(533), SITE(20670)) : Value(0.0))); })) - num(nearer_18585)); s2_18596->v = ({ double t32114 = ({ double t32112 = (num(own8_18581->v) - num((truthy(mo_18580->v) ? ({ Value t32110 = ({ const Value t32108 = mo_18580->v; ({ const Value t32109[] = {w_18578->v, Value((num(f3_18594->v) / aim2_18595))}; invoke(t32108, NM(1341), SITE(20671), t32109, uint32_t(2)); }); }); add(t32110, Value((num(get(mo_18580->v, NM(237), SITE(20672))) / num(k_18593->v)))); }) : Value(0.0)))); (t32112 + ((((0.5 - num(({ const Value t32111 = get(st4_18576, NM(53), SITE(20673)); truthy(t32111) ? t32111 : Value(0.34); }))) * num(w_18578->v)) * aim2_18595) / num(f3_18594->v))); }); add(Value(t32114), ({ const Value t32113 = get(st4_18576, NM(91), SITE(20674)); truthy(t32113) ? t32113 : Value(0.0); })); });
Value place9_18597 = ({ const Value t32115 = world_18575; ({ const Value t32116[] = {own8_18581->v, get(st4_18576, NM(122), SITE(20675))}; invoke(t32115, NM(53), SITE(20676), t32116, uint32_t(2)); }); }); bored_18598->v = get(place9_18597, NM(453), SITE(20677)); Value beside5_18599 = ({ const Value t32118 = bored_18598->v; !truthy(t32118) ? t32118 : (({ double t32117 = (num(own8_18581->v) - num(get(bored_18598->v, NM(77), SITE(20680)))); (t32117 < (num(get(bored_18598->v, NM(75), SITE(20681))) - num(own8_18581->v))); }) ? Value((num(get(bored_18598->v, NM(77), SITE(20678))) - 1.0)) : add(get(bored_18598->v, NM(75), SITE(20679)), Value(1.0))); }); Value deep4_18600 = ({ const Value t32122 = ({ const Value t32120 = bored_18598->v; !truthy(t32120) ? t32120 : Value((({ Value t32119 = get(st4_18576, NM(77), SITE(20682)); (num(t32119) - num(get(bored_18598->v, NM(77), SITE(20683)))); }) > 40.0)); }); !truthy(t32122) ? t32122 : Value((({ Value t32121 = get(bored_18598->v, NM(75), SITE(20684)); (num(t32121) - num(get(st4_18576, NM(77), SITE(20685)))); }) > 50.0)); }); here3_18601->v = (truthy(({ const Value t32128 = ({ const Value t32127 = ({ const Value t32126 = bored_18598->v; !truthy(t32126) ? t32126 : Value(!truthy(deep4_18600)); }); !truthy(t32127) ? t32127 : Value(!truthy(get(st4_18576, NM(1342), SITE(20688)))); }); !truthy(t32128) ? t32128 : Value(!truthy(get(bored_18598->v, NM(76), SITE(20689)))); })) ? ({ const Value t32123[] = {place9_18597, ({ const Value t32124 = world_18575; ({ const Value t32125[] = {beside5_18599, get(st4_18576, NM(122), SITE(20686))}; invoke(t32124, NM(53), SITE(20687), t32125, uint32_t(2)); }); })}; call(G.airOf_1759, undefined, t32123, uint32_t(2)); }) : place9_18597); eye4_18602->v = ({ const Value t32132 = ({ Value t32130; t32130 = ({ const Value t32131 = get(get(world_18575, NM(78), SITE(20690)), NM(1343), SITE(20691)); if (t32131.none()) goto L32129; get(t32131, NM(805), SITE(20692)); }); L32129: t32130; }); truthy(t32132) ? t32132 : get(G.CAM_1693, NM(805), SITE(20693)); }); H0_18603->v = ({ Value t32133 = add(get(here3_18601->v, NM(40), SITE(20694)), eye4_18602->v); add(t32133, Value((truthy(mo_18580->v) ? (num(get(mo_18580->v, NM(238), SITE(20695))) / num(k_18593->v)) : 0.0))); }); carX_18604->v = ({ Value t32136 = ({ Value t32134 = get(box10_18574, NM(7), SITE(20696)); add(t32134, Value((num(w_18578->v) / 2.0))); }); add(t32136, ({ const Value t32135 = get(st4_18576, NM(741), SITE(20697)); truthy(t32135) ? t32135 : Value(0.0); })); }); Value roadY_18605 = ({ Value t32142 = get(box10_18574, NM(8), SITE(20698)); add(t32142, Value((num(h4_18579) * num(({ const Value t32141 = ({ const Value t32140 = get(st4_18576, NM(450), SITE(20699)); truthy(t32140) ? t32140 : ({ Value t32138; t32138 = ({ const Value t32139 = get(get(world_18575, NM(78), SITE(20700)), NM(1343), SITE(20701)); if (t32139.none()) goto L32137; get(t32139, NM(450), SITE(20702)); }); L32137: t32138; }); }); truthy(t32141) ? t32141 : Value(0.8); }))))); }); yh_18606->v = Value((num(roadY_18605) - (num(k_18593->v) * num(eye4_18602->v)))); bot_18607->v = add(get(box10_18574, NM(8), SITE(20703)), h4_18579); right_18608->v = add(get(box10_18574, NM(7), SITE(20704)), w_18578->v);
PX_18609->v = Value(function(w2216, "PX", 2, {Value(reinterpret_cast<uint64_t>(carX_18604), 0), Value(reinterpret_cast<uint64_t>(s2_18596), 0), Value(reinterpret_cast<uint64_t>(f3_18594), 0), Value(reinterpret_cast<uint64_t>(dz_18586), 0)}, 2)); PY_18610->v = Value(function(w2217, "PY", 2, {Value(reinterpret_cast<uint64_t>(yh_18606), 0), Value(reinterpret_cast<uint64_t>(H0_18603), 0), Value(reinterpret_cast<uint64_t>(f3_18594), 0), Value(reinterpret_cast<uint64_t>(dz_18586), 0)}, 2)); view10_18611->v = ({ const Value t32145 = get(st4_18576, NM(322), SITE(20705)); !t32145.none() ? t32145 : Value((num(({ const Value t32143 = world_18575; ({ const Value t32144[] = {s2_18596->v}; invoke(t32143, NM(411), SITE(20706), t32144, uint32_t(1)); }); })) - (M_PI / 2.0))); }); sky2_18612->v = ({ const Value t32147 = (({ Value t32146 = get(st4_18576, NM(322), SITE(20707)); equal(t32146, ({ 0.0; undefined; })); }) ? G.swing_1679 : G.real_1680); ({ const Value t32148[] = {({ const Value t32149 = world_18575; ({ const Value t32150[] = {get(st4_18576, NM(122), SITE(20708))}; invoke(t32149, NM(321), SITE(20709), t32150, uint32_t(1)); }); }), view10_18611->v}; call(t32147, undefined, t32148, uint32_t(2)); }); }); sunEl_18613->v = Value(({ Value t32151 = get(get(sky2_18612->v, NM(262), SITE(20710)), NM(324), SITE(20711)); (num(t32151) / G.RAD7_1692); }));
sunD_18614->v = ({ const Value t32152 = Value(function(w2218, "", 1, {}, 2)); ({ const Value t32153[] = {Value((num(get(get(sky2_18612->v, NM(262), SITE(20712)), NM(327), SITE(20713))) - num(view10_18611->v)))}; call(t32152, undefined, t32153, uint32_t(1)); }); }); sunX_18615->v = ({ Value t32156 = ({ Value t32154 = get(box10_18574, NM(7), SITE(20714)); add(t32154, Value((num(w_18578->v) / 2.0))); }); add(t32156, Value((num(f3_18594->v) * num((truthy(get(st4_18576, NM(15), SITE(20715))) ? sunD_18614->v : Value(std::tan(num(({ const Value t32155[] = {sunD_18614->v, Value((-1.35)), Value(1.35)}; call(G.clamp4_222, undefined, t32155, uint32_t(3)); }))))))))); }); facing_18617->v = Value((1.0 - num(({ const Value t32157[] = {Value(std::fabs(num(sunD_18614->v))), Value(0.9), Value(1.35)}; call(G.ease_225, undefined, t32157, uint32_t(3)); }))));
doy_18619->v = Value(Jmod(num(({ Value t32158 = get(world_18575, NM(351), SITE(20716)); add(t32158, Value((num(get(st4_18576, NM(122), SITE(20717))) / 24.0))); })), 365.0)); autumn2_18620->v = Value((truthy(get(get(world_18575, NM(78), SITE(20718)), NM(1344), SITE(20719))) ? 0.0 : ({ Value t32161 = ({ const Value t32159[] = {doy_18619->v, Value(262.0), Value(290.0)}; call(G.ease_225, undefined, t32159, uint32_t(3)); }); (num(t32161) * (1.0 - num(({ const Value t32160[] = {doy_18619->v, Value(318.0), Value(335.0)}; call(G.ease_225, undefined, t32160, uint32_t(3)); })))); }))); bare6_18621->v = Value((truthy(get(get(world_18575, NM(78), SITE(20720)), NM(1344), SITE(20721))) ? 0.0 : ({ Value t32164 = ({ const Value t32162[] = {doy_18619->v, Value(318.0), Value(338.0)}; call(G.ease_225, undefined, t32162, uint32_t(3)); }); Jmax(num(t32164), (1.0 - num(({ const Value t32163[] = {doy_18619->v, Value(78.0), Value(112.0)}; call(G.ease_225, undefined, t32163, uint32_t(3)); })))); })));
snow2_18622->v = ({ const Value t32165[] = {get(world_18575, NM(78), SITE(20722)), doy_18619->v}; call(G.snowAt_671, undefined, t32165, uint32_t(2)); }); double cap4_18623 = Jmin(num(snow2_18622->v), num(({ const Value t32166 = get(get(world_18575, NM(78), SITE(20723)), NM(614), SITE(20724)); truthy(t32166) ? t32166 : Value(9000000000.0); }))); white2_18624->v = Value(({ double t32174 = ({ Value t32169 = ({ const Value t32167[] = {get(here3_18601->v, NM(40), SITE(20725)), Value((num(snow2_18622->v) - 160.0)), add(snow2_18622->v, Value(120.0))}; call(G.ease_225, undefined, t32167, uint32_t(3)); }); (num(t32169) * (1.0 - num(({ const Value t32168[] = {get(here3_18601->v, NM(104), SITE(20726)), Value(6.5), Value(12.0)}; call(G.ease_225, undefined, t32168, uint32_t(3)); })))); }); Jmax(t32174, num(({ const Value t32173 = get(here3_18601->v, NM(847), SITE(20727)); !t32173.none() ? t32173 : Value(({ Value t32172 = ({ const Value t32170[] = {get(here3_18601->v, NM(103), SITE(20728)), Value(0.03), Value(0.4)}; call(G.ease_225, undefined, t32170, uint32_t(3)); }); (num(t32172) * num(({ const Value t32171[] = {Value((1.6 - num(get(here3_18601->v, NM(104), SITE(20729))))), Value(0.0), Value(1.6)}; call(G.ease_225, undefined, t32171, uint32_t(3)); }))); })); }))); }));
const Value t32177 = listOf(({ const Value t32175 = world_18575; ({ const Value t32176[] = {s2_18596->v}; invoke(t32175, NM(400), SITE(20730), t32176, uint32_t(1)); }); })); ra_18625->v = element(t32177, 0.0); rb_18626->v = element(t32177, 1.0); rt_18627->v = element(t32177, 2.0); here__18628->v = (truthy(bored_18598->v) ? ({ const Value t32178 = world_18575; ({ const Value t32179[] = {beside5_18599, get(st4_18576, NM(122), SITE(20731))}; invoke(t32178, NM(53), SITE(20732), t32179, uint32_t(2)); }); }) : here3_18601->v);
L3_18630->v = ({ const Value t32180 = get(land_18591->v, NM(257), SITE(20733)); ({ const Value t32181[] = {made(SHAPE(349), {get(st4_18576, NM(15), SITE(20734)), sunEl_18613->v, ({ const Value t32182 = Value(function(w2222, "", 1, {}, 2)); ({ const Value t32183[] = {Value((num(get(get(sky2_18612->v, NM(262), SITE(20735)), NM(327), SITE(20736))) - num(view10_18611->v)))}; call(t32182, undefined, t32183, uint32_t(1)); }); }), ({ const Value t32184[] = {sky2_18612->v}; call(G.halfOf2_1681, undefined, t32184, uint32_t(1)); }), Value((less(get(get(sky2_18612->v, NM(325), SITE(20741)), NM(324), SITE(20742)), Value(0.0), 1) ? ({ Value t32186 = get(get(sky2_18612->v, NM(325), SITE(20737)), NM(204), SITE(20738)); (num(t32186) * num(({ const Value t32185[] = {get(get(sky2_18612->v, NM(325), SITE(20739)), NM(324), SITE(20740)), Value(0.0), Value(0.3)}; call(G.ease_225, undefined, t32185, uint32_t(3)); }))); }) : 0.0)), get(st4_18576, NM(122), SITE(20743)), get(world_18575, NM(106), SITE(20744)), Value(({ Value t32192 = get(here__18628->v, NM(186), SITE(20745)); (num(t32192) * (1.0 - (0.5 * num(({ const Value t32187[] = {({ Value t32189; t32189 = ({ const Value t32191 = get(({ const Value t32190[] = {world_18575}; call(G.heavenOf_1440, undefined, t32190, uint32_t(1)); }), NM(90), SITE(20746)); if (t32191.none()) goto L32188; get(t32191, NM(95), SITE(20747)); }); L32188: t32189; })}; call(G.openOf_1411, undefined, t32187, uint32_t(1)); }))))); })), get(here__18628->v, NM(365), SITE(20748)), get(here__18628->v, NM(103), SITE(20749)), get(here__18628->v, NM(189), SITE(20750)), get(here__18628->v, NM(488), SITE(20751)), get(here__18628->v, NM(184), SITE(20752)), get(here__18628->v, NM(185), SITE(20753)), get(here__18628->v, NM(303), SITE(20754)), ({ const Value t32193[] = {here__18628->v}; call(G.heavyOf_1486, undefined, t32193, uint32_t(1)); }), (({ Value t32196 = get(here__18628->v, NM(1255), SITE(20757)); equal(t32196, ({ 0.0; undefined; })); }) ? ({ 0.0; undefined; }) : ({ const Value t32194[] = {Value(({ double t32195 = (num(get(here__18628->v, NM(1255), SITE(20755))) * 0.8); (t32195 + (num(get(here__18628->v, NM(1345), SITE(20756))) * 0.6)); }))}; call(G.clamp4_222, undefined, t32194, uint32_t(1)); })), get(here__18628->v, NM(889), SITE(20758)), ({ const Value t32197[] = {world_18575, s2_18596->v, get(st4_18576, NM(122), SITE(20759)), Value((num(get(get(sky2_18612->v, NM(262), SITE(20760)), NM(327), SITE(20761))) - num(view10_18611->v))), sunEl_18613->v, here__18628->v}; call(G.spotOf_1736, undefined, t32197, uint32_t(6)); }), white2_18624->v, f2221(TX(52), RG_18587, ra_18625, rt_18627, rb_18626), f2221(TX(1594), RG_18587, ra_18625, rt_18627, rb_18626), Value(((num(w_18578->v) / 2.0) / num(f3_18594->v))), Value(((num(yh_18606->v) - num(get(box10_18574, NM(8), SITE(20762)))) / num(f3_18594->v))), (truthy(get(get(world_18575, NM(78), SITE(20768)), NM(438), SITE(20769))) ? ({ const Value t32198 = get(world_18575, NM(78), SITE(20763)); ({ const Value t32199[] = {ra_18625->v, rb_18626->v, rt_18627->v, s2_18596->v, world_18575, get(st4_18576, NM(122), SITE(20764))}; invoke(t32198, NM(438), SITE(20765), t32199, uint32_t(6)); }); }) : get(get(world_18575, NM(78), SITE(20766)), NM(271), SITE(20767)))})}; invoke(t32180, NM(176), SITE(20770), t32181, uint32_t(1)); }); }); WX_18631->v = f1766(world_18575, here3_18601->v, L3_18630->v, time_18588->v, s2_18596->v);
SUN2_18632->v = ({ Value t32201 = get(L3_18630->v, NM(1035), SITE(20771)); f74(t32201, ({ const Value t32200[] = {Value(4.5), Value(7.5), get(L3_18630->v, NM(1326), SITE(20772))}; call(G.mix3_223, undefined, t32200, uint32_t(3)); })); }); SOFT8_18633->v = f69(here__18628->v, Value((truthy(get(get(world_18575, NM(78), SITE(20773)), NM(848), SITE(20774))) ? 1.0 : 0.0))); CASTS_18634->v = Value(array()); ROW6_18635->v = Value(object()); onGround_18636->v = Value(function(w2223, "onGround", 2, {Value(reinterpret_cast<uint64_t>(land_18591), 0), world_18575}, 2));
bore2_18637->v = ({ const Value t32204 = ({ const Value t32202 = world_18575; ({ const Value t32203[] = {Value((num(own8_18581->v) - 40.0)), add(own8_18581->v, Value(4.0)), TX(47)}; invoke(t32202, NM(74), SITE(20775), t32203, uint32_t(3)); }); }); ({ const Value t32205[] = {Value(function(w2224, "", 2, {Value(reinterpret_cast<uint64_t>(own8_18581), 0)}, 2)), Value(0.0)}; invoke(t32204, NM(498), SITE(20776), t32205, uint32_t(2)); }); }); need3_18638->v = Value(({ Value t32210 = ({ const Value t32206[] = {get(here3_18601->v, NM(103), SITE(20777)), Value(0.2), Value(0.38)}; call(G.ease_225, undefined, t32206, uint32_t(3)); }); Value t32211 = ({ const Value t32207[] = {get(L3_18630->v, NM(1147), SITE(20778)), Value(0.22), Value(0.5)}; call(G.ease_225, undefined, t32207, uint32_t(3)); }); Jmax(Jmax(Jmax(num(t32210), num(t32211)), num(({ const Value t32208[] = {({ const Value t32209 = get(here3_18601->v, NM(189), SITE(20779)); truthy(t32209) ? t32209 : Value(0.0); }), Value(0.1), Value(0.3)}; call(G.ease_225, undefined, t32208, uint32_t(3)); }))), num(bore2_18637->v)); })); double auto3_18639 = Jmax(num(({ const Value t32212[] = {get(L3_18630->v, NM(352), SITE(20780)), Value(0.0), Value(5.0), Value(5.0), Value(1.6)}; call(G.lampAt_1664, undefined, t32212, uint32_t(5)); })), num(need3_18638->v)); lampK_18640->v = (truthy(({ const Value t32216 = get(st4_18576, NM(258), SITE(20785)); !truthy(t32216) ? t32216 : Value(({ Value t32215 = get(get(st4_18576, NM(258), SITE(20786)), NM(450), SITE(20787)); !equal(t32215, ({ 0.0; undefined; })); })); })) ? ({ const Value t32213[] = {get(get(st4_18576, NM(258), SITE(20781)), NM(450), SITE(20782))}; call(G.clamp4_222, undefined, t32213, uint32_t(1)); }) : Value((({ Value t32214 = get(st4_18576, NM(72), SITE(20784)); equal(t32214, ({ 0.0; undefined; })); }) ? auto3_18639 : num(get(st4_18576, NM(72), SITE(20783)))))); highK_18641->v = ({ const Value t32217[] = {({ const Value t32221 = ({ Value t32219; t32219 = ({ const Value t32220 = get(st4_18576, NM(258), SITE(20788)); if (t32220.none()) goto L32218; get(t32220, NM(428), SITE(20789)); }); L32218: t32219; }); truthy(t32221) ? t32221 : Value(0.0); })}; call(G.clamp4_222, undefined, t32217, uint32_t(1)); }); stopK_18642->v = ({ const Value t32222[] = {({ const Value t32226 = ({ Value t32224; t32224 = ({ const Value t32225 = get(st4_18576, NM(258), SITE(20790)); if (t32225.none()) goto L32223; get(t32225, NM(535), SITE(20791)); }); L32223: t32224; }); truthy(t32226) ? t32226 : Value(0.0); })}; call(G.clamp4_222, undefined, t32222, uint32_t(1)); }); lamps3_18643->v = Value((less(lampK_18640->v, Value(0.02), 1) || less(highK_18641->v, Value(0.02), 1))); Value dim__18644 = ({ const Value t32229 = ({ const Value t32227 = world_18575; ({ const Value t32228[] = {Value((num(own8_18581->v) - 40.0)), add(own8_18581->v, Value(4.0)), TX(47)}; invoke(t32227, NM(74), SITE(20792), t32228, uint32_t(3)); }); }); ({ const Value t32230[] = {Value(function(w2225, "", 2, {Value(reinterpret_cast<uint64_t>(own8_18581), 0)}, 2)), Value(0.0)}; invoke(t32229, NM(498), SITE(20793), t32230, uint32_t(2)); }); }); Value ground__18645 = ({ const Value t32231 = L3_18630->v; ({ const Value t32232[] = {listed({Value(110.0), Value(118.0), Value(76.0)})}; invoke(t32231, NM(267), SITE(20794), t32232, uint32_t(1)); }); }); double beam__18646 = ({ Value t32236 = get(L3_18630->v, NM(247), SITE(20795)); Jmax(num(t32236), (0.72 * (1.0 - num(({ const Value t32233[] = {Value((num(({ Value t32235 = ({ Value t32234 = element(ground__18645, 0.0); add(t32234, element(ground__18645, 1.0)); }); add(t32235, element(ground__18645, 2.0)); })) / 3.0)), Value(28.0), Value(64.0)}; call(G.ease_225, undefined, t32233, uint32_t(3)); }))))); }); glare_18647->v = ({ const Value t32237[] = {Value(beam__18646), Value(Jmax(beam__18646, 0.4)), Value((num(bore2_18637->v) * num(dim__18644)))}; call(G.mix3_223, undefined, t32237, uint32_t(3)); }); hour_18648->v = Value(Jmod((Jmod(num(get(st4_18576, NM(122), SITE(20796))), 24.0) + 24.0), 24.0)); thick_18649->v = Value((1.0 - std::exp((((-3.912) / Jmax(40.0, num(get(here3_18601->v, NM(184), SITE(20797))))) * 55.0)))); win3_18652->v = get(L3_18630->v, NM(269), SITE(20798));
(void)({ const Value t32238 = hour_18648->v; set(L3_18630->v, NM(102), t32238, SITE(20799)); t32238; });
Value rill_18653 = ({ const Value t32243 = ({ Value t32240; t32240 = ({ const Value t32242 = ({ const Value t32241 = get(element(RG_18587->v, ra_18625->v), NM(421), SITE(20800)); truthy(t32241) ? t32241 : get(element(RG_18587->v, rb_18626->v), NM(421), SITE(20801)); }); if (t32242.none()) goto L32239; get(t32242, NM(422), SITE(20802)); }); L32239: t32240; }); truthy(t32243) ? t32243 : Value(0.0); }); now4_18654->v = Value(function(w2228, "now4", 1, {Value(reinterpret_cast<uint64_t>(doy_18619), 0)}, 2)); LEAFS2_18657->v = (truthy(get(get(world_18575, NM(78), SITE(20807)), NM(1346), SITE(20808))) ? ({ const Value t32244 = get(world_18575, NM(78), SITE(20803)); ({ const Value t32245[] = {get(land_18591->v, NM(851), SITE(20804)), doy_18619->v}; invoke(t32244, NM(1346), SITE(20805), t32245, uint32_t(2)); }); }) : get(land_18591->v, NM(851), SITE(20806))); GOLDS_18658->v = get(land_18591->v, NM(896), SITE(20809)); Value MATS_18659 = get(land_18591->v, NM(240), SITE(20810)); Value SNOW_18660 = ({ const Value t32246 = listed({Value(208.0), Value(214.0), Value(219.0)}); ({ const Value t32247[] = {Value(function(w2231, "", 2, {Value(reinterpret_cast<uint64_t>(WX_18631), 0), Value(reinterpret_cast<uint64_t>(here3_18601), 0)}, 2))}; invoke(t32246, NM(16), SITE(20811), t32247, uint32_t(1)); }); }); snowy7_18661->v = (less(white2_18624->v, Value(0.01), 1) ? ({ const Value t32248[] = {({ const Value t32249[] = {get(L3_18630->v, NM(78), SITE(20812)), SNOW_18660, Value(({ double t32250 = (0.22 + (0.16 * num(get(L3_18630->v, NM(325), SITE(20813))))); (t32250 + (0.62 * num(get(L3_18630->v, NM(263), SITE(20814))))); }))}; call(G.mixc2_1629, undefined, t32249, uint32_t(3)); }), ({ const Value t32251[] = {get(L3_18630->v, NM(13), SITE(20815)), get(L3_18630->v, NM(274), SITE(20816)), Value(0.6)}; call(G.mixc2_1629, undefined, t32251, uint32_t(3)); }), Value((0.34 * (1.0 - num(get(L3_18630->v, NM(263), SITE(20817))))))}; call(G.mixc2_1629, undefined, t32248, uint32_t(3)); }) : null); frost_18662->v = Value(function(w2232, "frost", 1, {Value(reinterpret_cast<uint64_t>(snowy7_18661), 0), Value(reinterpret_cast<uint64_t>(white2_18624), 0)}, 2)); dry6_18663->v = Value(function(w2233, "dry6", 1, {world_18575, Value(reinterpret_cast<uint64_t>(bare6_18621), 0)}, 2));
Value hill2_18664 = (truthy(({ const Value t32257 = get(element(RG_18587->v, ra_18625->v), NM(1347), SITE(20823)); truthy(t32257) ? t32257 : get(element(RG_18587->v, rb_18626->v), NM(1347), SITE(20824)); })) ? f2232(({ const Value t32252 = L3_18630->v; ({ const Value t32253[] = {({ const Value t32254[] = {f2228(({ const Value t32255 = get(element(RG_18587->v, ra_18625->v), NM(1347), SITE(20818)); truthy(t32255) ? t32255 : get(element(RG_18587->v, ra_18625->v), NM(364), SITE(20819)); }), doy_18619), f2228(({ const Value t32256 = get(element(RG_18587->v, rb_18626->v), NM(1347), SITE(20820)); truthy(t32256) ? t32256 : get(element(RG_18587->v, rb_18626->v), NM(364), SITE(20821)); }), doy_18619), rt_18627->v}; call(G.mixc2_1629, undefined, t32254, uint32_t(3)); })}; invoke(t32252, NM(267), SITE(20822), t32253, uint32_t(1)); }); }), Value(0.7), snowy7_18661, white2_18624) : null); ground5_18665->v = f2232(({ const Value t32258 = L3_18630->v; ({ const Value t32259[] = {f2233(f2229(TX(629), now4_18654, RG_18587, ra_18625, rb_18626, rt_18627, doy_18619), world_18575, bare6_18621)}; invoke(t32258, NM(267), SITE(20825), t32259, uint32_t(1)); }); }), Value(1.08), snowy7_18661, white2_18624); rock3_18666->v = f2232(({ const Value t32260 = L3_18630->v; ({ const Value t32261[] = {f2229(TX(1761), now4_18654, RG_18587, ra_18625, rb_18626, rt_18627, doy_18619)}; invoke(t32260, NM(267), SITE(20826), t32261, uint32_t(1)); }); }), Value(0.35), snowy7_18661, white2_18624); pale2_18667->v = ({ const Value t32262[] = {get(L3_18630->v, NM(48), SITE(20827)), G.WHITE8_1702, Value((0.12 * num(get(L3_18630->v, NM(263), SITE(20828)))))}; call(G.mixc2_1629, undefined, t32262, uint32_t(3)); }); line8_18668->v = ({ const Value t32263[] = {({ const Value t32264[] = {ground5_18665->v, ({ const Value t32265 = L3_18630->v; ({ const Value t32266[] = {listed({Value(92.0), Value(98.0), Value(104.0)})}; invoke(t32265, NM(267), SITE(20829), t32266, uint32_t(1)); }); }), Value(0.5)}; call(G.mixc2_1629, undefined, t32264, uint32_t(3)); }), G.BLACK7_1705, Value(0.5)}; call(G.mixc2_1629, undefined, t32263, uint32_t(3)); }); Value line__18669 = (truthy(get(get(world_18575, NM(78), SITE(20830)), NM(848), SITE(20831))) ? ({ const Value t32267[] = {line8_18668->v, pale2_18667->v, Value(0.42)}; call(G.mixc2_1629, undefined, t32267, uint32_t(3)); }) : line8_18668->v);
airy2_18670->v = Value(function(w2234, "airy2", 1, {st4_18576, Value(reinterpret_cast<uint64_t>(here3_18601), 0)}, 2)); tone3_18672->v = Value(function(w2236, "tone3", 1, {Value(reinterpret_cast<uint64_t>(ground5_18665), 0), Value(reinterpret_cast<uint64_t>(L3_18630), 0), Value(reinterpret_cast<uint64_t>(airy2_18670), 0), st4_18576, Value(reinterpret_cast<uint64_t>(here3_18601), 0)}, 2)); smear_18673->v = Value((num(v_18583->v) * 0.03));
SP_18674->v = Value(G.STEP7_1697);
dew_18675->v = Value((truthy(get(here3_18601->v, NM(453), SITE(20833))) ? 0.0 : ({ double t32271 = (1.0 - num(f2221(TX(1762), RG_18587, ra_18625, rt_18627, rb_18626))); (t32271 * num(({ const Value t32268[] = {({ Value t32270 = f1960(made(SHAPE(350), {L3_18630->v, here3_18601->v, world_18575, st4_18576, RG_18587->v})); add(t32270, Value((0.8 * num(({ const Value t32269 = get(here3_18601->v, NM(1180), SITE(20832)); truthy(t32269) ? t32269 : Value(0.0); }))))); })}; call(G.clamp4_222, undefined, t32268, uint32_t(1)); }))); })));
if (!truthy(get(st4_18576, NM(1342), SITE(20834)))) {
(void)({ const Value t32272 = land_18591->v; ({ const Value t32273[] = {f3_18594->v}; invoke(t32272, NM(155), SITE(20835), t32273, uint32_t(1)); }); });
}
(void)({ const Value t32274 = c2_18573->v; invoke(t32274, NM(31), SITE(20836), nullptr, uint32_t(0)); });
(void)({ const Value t32275 = c2_18573->v; invoke(t32275, NM(159), SITE(20837), nullptr, uint32_t(0)); });
(void)({ const Value t32276 = c2_18573->v; ({ const Value t32277[] = {get(box10_18574, NM(7), SITE(20838)), get(box10_18574, NM(8), SITE(20839)), w_18578->v, h4_18579}; invoke(t32276, NM(214), SITE(20840), t32277, uint32_t(4)); }); });
(void)({ const Value t32278 = c2_18573->v; invoke(t32278, NM(290), SITE(20841), nullptr, uint32_t(0)); });
(void)({ const Value t32279 = TX(82); set(c2_18573->v, NM(156), t32279, SITE(20842)); t32279; });
(void)({ const Value t32280 = TX(666); set(c2_18573->v, NM(157), t32280, SITE(20843)); t32280; });
big3_18676->v = Value(function(w2237, "big3", 3, {st4_18576, Value(reinterpret_cast<uint64_t>(f3_18594), 0)}, 2));
note2_18677->v = null; Value CLOD2_18678 = null; kit__18679->v = null;

Value STILL_18681 = (((!truthy(get(st4_18576, NM(1342), SITE(20846))) && (!truthy(get(st4_18576, NM(295), SITE(20847))) || equal(get(st4_18576, NM(295), SITE(20848)), TX(1763)))) && !truthy(get(st4_18576, NM(1273), SITE(20849)))) ? ({ const Value t32282 = land_18591->v; Value t32281 = get(t32282, NM(1348), SITE(20844)); if (!truthy(t32281)) { t32281 = construct(G.Stills_1687, nullptr, uint32_t(0)); set(t32282, NM(1348), t32281, SITE(20845)); } t32281; }) : null);
if (truthy(STILL_18681)) {
{
Value q2_20750 = ({ const Value t32283 = c2_18573->v; invoke(t32283, NM(215), SITE(20850), nullptr, uint32_t(0)); }); Value p_20751 = ({ const Value t32284 = L3_18630->v; ({ const Value t32285[] = {listed({Value(140.0), Value(140.0), Value(140.0)})}; invoke(t32284, NM(267), SITE(20851), t32285, uint32_t(1)); }); });
(void)({ const Value t32286 = STILL_18681; ({ const Value t32287[] = {(less(({ Value t32294; t32294 = ({ const Value t32295 = q2_20750; if (t32295.none()) goto L32293; get(t32295, NM(95), SITE(20855)); }); L32293: t32294; }), Value(1.35), 1) ? Value(Jmin(2.2, num(({ const Value t32288 = get(global(NM(1111), SITE(20852)), NM(1112), SITE(20853)); truthy(t32288) ? t32288 : Value(1.0); })))) : ({ const Value t32292 = ({ Value t32290; t32290 = ({ const Value t32291 = q2_20750; if (t32291.none()) goto L32289; get(t32291, NM(95), SITE(20854)); }); L32289: t32290; }); truthy(t32292) ? t32292 : Value(1.0); })), ({ Arr* t32296 = array(12); spread(t32296, p_20751); spread(t32296, get(L3_18630->v, NM(78), SITE(20856))); spread(t32296, get(L3_18630->v, NM(274), SITE(20857))); spread(t32296, get(L3_18630->v, NM(337), SITE(20858))); t32296->push(Value((num(get(L3_18630->v, NM(203), SITE(20859))) * 200.0))); t32296->push(Value((num(get(L3_18630->v, NM(1326), SITE(20860))) * 120.0))); t32296->push(Value((num(({ const Value t32297 = get(L3_18630->v, NM(84), SITE(20861)); truthy(t32297) ? t32297 : Value(0.0); })) * 50.0))); t32296->push(Value((num(white2_18624->v) * 200.0))); t32296->push(Value((num(hour_18648->v) * 100.0))); t32296->push(Value((num(get(L3_18630->v, NM(247), SITE(20862))) * 60.0))); t32296->push(Value((num(({ const Value t32298 = get(L3_18630->v, NM(1349), SITE(20863)); truthy(t32298) ? t32298 : Value(0.0); })) * 100.0))); t32296->push(Value((({ double t32299 = (num(sunX_18615->v) - num(carX_18604->v)); (t32299 * num(get(L3_18630->v, NM(1326), SITE(20864)))); }) * 0.1))); Value{t32296}; })}; invoke(t32286, NM(1188), SITE(20865), t32287, uint32_t(2)); }); });
}
}
Value still__18682 = Value(function(w2239, "still_", 2, {Value(reinterpret_cast<uint64_t>(c2_18573), 0), Value(reinterpret_cast<uint64_t>(time_18588), 0), st4_18576, Value(reinterpret_cast<uint64_t>(keep4_18683), 0), Value(reinterpret_cast<uint64_t>(big3_18676), 0), Value(reinterpret_cast<uint64_t>(turn5_18590), 0), Value(reinterpret_cast<uint64_t>(sunX_18615), 0), Value(reinterpret_cast<uint64_t>(view10_18611), 0), Value(reinterpret_cast<uint64_t>(along3_18784), 0), Value(reinterpret_cast<uint64_t>(inTunnel_18689), 0), box10_18574, Value(reinterpret_cast<uint64_t>(right_18608), 0), world_18575, Value(reinterpret_cast<uint64_t>(land_18591), 0), Value(reinterpret_cast<uint64_t>(s2_18596), 0), Value(reinterpret_cast<uint64_t>(v_18583), 0), Value(reinterpret_cast<uint64_t>(vel_18582), 0), Value(reinterpret_cast<uint64_t>(f3_18594), 0), Value(reinterpret_cast<uint64_t>(k_18593), 0), Value(reinterpret_cast<uint64_t>(dz_18586), 0), Value(reinterpret_cast<uint64_t>(PX_18609), 0), Value(reinterpret_cast<uint64_t>(PY_18610), 0), Value(reinterpret_cast<uint64_t>(H0_18603), 0), Value(reinterpret_cast<uint64_t>(yh_18606), 0), Value(reinterpret_cast<uint64_t>(bot_18607), 0), Value(reinterpret_cast<uint64_t>(X02_18707), 0), Value(reinterpret_cast<uint64_t>(X12_18708), 0), Value(reinterpret_cast<uint64_t>(L3_18630), 0), Value(reinterpret_cast<uint64_t>(line8_18668), 0), Value(reinterpret_cast<uint64_t>(pale2_18667), 0), Value(reinterpret_cast<uint64_t>(white2_18624), 0), Value(reinterpret_cast<uint64_t>(here3_18601), 0), Value(reinterpret_cast<uint64_t>(here__18628), 0), Value(reinterpret_cast<uint64_t>(sky2_18612), 0), Value(reinterpret_cast<uint64_t>(lamps3_18643), 0), Value(reinterpret_cast<uint64_t>(lampK_18640), 0), Value(reinterpret_cast<uint64_t>(glare_18647), 0), Value(reinterpret_cast<uint64_t>(thick_18649), 0), Value(reinterpret_cast<uint64_t>(win3_18652), 0), Value(reinterpret_cast<uint64_t>(hour_18648), 0), Value(reinterpret_cast<uint64_t>(dew_18675), 0), Value(reinterpret_cast<uint64_t>(doy_18619), 0), Value(reinterpret_cast<uint64_t>(sunEl_18613), 0), Value(reinterpret_cast<uint64_t>(bare6_18621), 0), Value(reinterpret_cast<uint64_t>(autumn2_18620), 0), Value(reinterpret_cast<uint64_t>(snow2_18622), 0), Value(reinterpret_cast<uint64_t>(ra_18625), 0), Value(reinterpret_cast<uint64_t>(rb_18626), 0), Value(reinterpret_cast<uint64_t>(rt_18627), 0), Value(reinterpret_cast<uint64_t>(RG_18587), 0), Value(reinterpret_cast<uint64_t>(now4_18654), 0), Value(reinterpret_cast<uint64_t>(own8_18581), 0), Value(reinterpret_cast<uint64_t>(len2_18592), 0), Value(reinterpret_cast<uint64_t>(water5_18688), 0), Value(reinterpret_cast<uint64_t>(seaNow_18697), 0), Value(reinterpret_cast<uint64_t>(FARS2_18702), 0), Value(reinterpret_cast<uint64_t>(motor_18703), 0), Value(reinterpret_cast<uint64_t>(tone3_18672), 0), Value(reinterpret_cast<uint64_t>(across2_18743), 0), Value(reinterpret_cast<uint64_t>(airy2_18670), 0), Value(reinterpret_cast<uint64_t>(frost_18662), 0), Value(reinterpret_cast<uint64_t>(dry6_18663), 0), Value(reinterpret_cast<uint64_t>(ground5_18665), 0), Value(reinterpret_cast<uint64_t>(rock3_18666), 0), Value(reinterpret_cast<uint64_t>(smear_18673), 0), Value(reinterpret_cast<uint64_t>(ride5_18821), 0), Value(reinterpret_cast<uint64_t>(veh_18823), 0), Value(reinterpret_cast<uint64_t>(folk3_18777), 0), Value(reinterpret_cast<uint64_t>(lives_18773), 0), Value(reinterpret_cast<uint64_t>(herd_18781), 0), Value(reinterpret_cast<uint64_t>(animal_18779), 0), Value(reinterpret_cast<uint64_t>(stroll2_18778), 0), Value(reinterpret_cast<uint64_t>(looks_18776), 0), Value(reinterpret_cast<uint64_t>(dust2_18782), 0), Value(reinterpret_cast<uint64_t>(blinkOn_18783), 0), Value(reinterpret_cast<uint64_t>(headlamp_18825), 0), Value(reinterpret_cast<uint64_t>(near13_18715), 0), Value(reinterpret_cast<uint64_t>(clearOf_18722), 0), Value(reinterpret_cast<uint64_t>(kit__18679), 0)}, 2));
keep4_18683->v = Value(function(w2249, "keep4", 7, {STILL_18681, Value(reinterpret_cast<uint64_t>(c2_18573), 0), still__18682, box10_18574, st4_18576, Value(reinterpret_cast<uint64_t>(keep4_18683), 0), Value(reinterpret_cast<uint64_t>(big3_18676), 0), Value(reinterpret_cast<uint64_t>(turn5_18590), 0), Value(reinterpret_cast<uint64_t>(sunX_18615), 0), Value(reinterpret_cast<uint64_t>(view10_18611), 0), Value(reinterpret_cast<uint64_t>(along3_18784), 0), Value(reinterpret_cast<uint64_t>(inTunnel_18689), 0), Value(reinterpret_cast<uint64_t>(right_18608), 0), world_18575, Value(reinterpret_cast<uint64_t>(land_18591), 0), Value(reinterpret_cast<uint64_t>(s2_18596), 0), Value(reinterpret_cast<uint64_t>(v_18583), 0), Value(reinterpret_cast<uint64_t>(vel_18582), 0), Value(reinterpret_cast<uint64_t>(f3_18594), 0), Value(reinterpret_cast<uint64_t>(k_18593), 0), Value(reinterpret_cast<uint64_t>(dz_18586), 0), Value(reinterpret_cast<uint64_t>(PX_18609), 0), Value(reinterpret_cast<uint64_t>(PY_18610), 0), Value(reinterpret_cast<uint64_t>(H0_18603), 0), Value(reinterpret_cast<uint64_t>(yh_18606), 0), Value(reinterpret_cast<uint64_t>(bot_18607), 0), Value(reinterpret_cast<uint64_t>(X02_18707), 0), Value(reinterpret_cast<uint64_t>(X12_18708), 0), Value(reinterpret_cast<uint64_t>(L3_18630), 0), Value(reinterpret_cast<uint64_t>(line8_18668), 0), Value(reinterpret_cast<uint64_t>(pale2_18667), 0), Value(reinterpret_cast<uint64_t>(white2_18624), 0), Value(reinterpret_cast<uint64_t>(here3_18601), 0), Value(reinterpret_cast<uint64_t>(here__18628), 0), Value(reinterpret_cast<uint64_t>(time_18588), 0), Value(reinterpret_cast<uint64_t>(sky2_18612), 0), Value(reinterpret_cast<uint64_t>(lamps3_18643), 0), Value(reinterpret_cast<uint64_t>(lampK_18640), 0), Value(reinterpret_cast<uint64_t>(glare_18647), 0), Value(reinterpret_cast<uint64_t>(thick_18649), 0), Value(reinterpret_cast<uint64_t>(win3_18652), 0), Value(reinterpret_cast<uint64_t>(hour_18648), 0), Value(reinterpret_cast<uint64_t>(dew_18675), 0), Value(reinterpret_cast<uint64_t>(doy_18619), 0), Value(reinterpret_cast<uint64_t>(sunEl_18613), 0), Value(reinterpret_cast<uint64_t>(bare6_18621), 0), Value(reinterpret_cast<uint64_t>(autumn2_18620), 0), Value(reinterpret_cast<uint64_t>(snow2_18622), 0), Value(reinterpret_cast<uint64_t>(ra_18625), 0), Value(reinterpret_cast<uint64_t>(rb_18626), 0), Value(reinterpret_cast<uint64_t>(rt_18627), 0), Value(reinterpret_cast<uint64_t>(RG_18587), 0), Value(reinterpret_cast<uint64_t>(now4_18654), 0), Value(reinterpret_cast<uint64_t>(own8_18581), 0), Value(reinterpret_cast<uint64_t>(len2_18592), 0), Value(reinterpret_cast<uint64_t>(water5_18688), 0), Value(reinterpret_cast<uint64_t>(seaNow_18697), 0), Value(reinterpret_cast<uint64_t>(FARS2_18702), 0), Value(reinterpret_cast<uint64_t>(motor_18703), 0), Value(reinterpret_cast<uint64_t>(tone3_18672), 0), Value(reinterpret_cast<uint64_t>(across2_18743), 0), Value(reinterpret_cast<uint64_t>(airy2_18670), 0), Value(reinterpret_cast<uint64_t>(frost_18662), 0), Value(reinterpret_cast<uint64_t>(dry6_18663), 0), Value(reinterpret_cast<uint64_t>(ground5_18665), 0), Value(reinterpret_cast<uint64_t>(rock3_18666), 0), Value(reinterpret_cast<uint64_t>(smear_18673), 0), Value(reinterpret_cast<uint64_t>(ride5_18821), 0), Value(reinterpret_cast<uint64_t>(veh_18823), 0), Value(reinterpret_cast<uint64_t>(folk3_18777), 0), Value(reinterpret_cast<uint64_t>(lives_18773), 0), Value(reinterpret_cast<uint64_t>(herd_18781), 0), Value(reinterpret_cast<uint64_t>(animal_18779), 0), Value(reinterpret_cast<uint64_t>(stroll2_18778), 0), Value(reinterpret_cast<uint64_t>(looks_18776), 0), Value(reinterpret_cast<uint64_t>(dust2_18782), 0), Value(reinterpret_cast<uint64_t>(blinkOn_18783), 0), Value(reinterpret_cast<uint64_t>(headlamp_18825), 0), Value(reinterpret_cast<uint64_t>(near13_18715), 0), Value(reinterpret_cast<uint64_t>(clearOf_18722), 0), Value(reinterpret_cast<uint64_t>(kit__18679), 0)}, 2));
Value seaAt_18685 = Value(function(w2254, "seaAt", 1, {Value(reinterpret_cast<uint64_t>(land_18591), 0), world_18575, Value(reinterpret_cast<uint64_t>(RG_18587), 0)}, 2));
Box* coasts_18686 = box(get(land_18591->v, NM(1350), SITE(20866)));
if ((!truthy(coasts_18686->v) || (std::fabs((num(get(coasts_18686->v, NM(77), SITE(20867))) - num(s2_18596->v))) > 6000.0))) {
{
double S03_20798 = (std::floor((num(s2_18596->v) / 150.0)) * 150.0); Value l_20799 = Value(array()); Value gaps_20800 = Value(array()); bool first3_20801 = f2253(Value((S03_20798 - 42000.0)), world_18575, RG_18587);
bool was_20802 = first3_20801;
{ double q2_20803 = (S03_20798 - 41850.0);
for (; (q2_20803 <= (S03_20798 + 42000.0)); (void)(q2_20803 = (q2_20803 + 150.0))) {
{
bool on13_20804 = f2253(Value(q2_20803), world_18575, RG_18587);
if (!(on13_20804 == was_20802)) {
{
double a2_20805 = (q2_20803 - 150.0); double b_20806 = q2_20803;
{ double i_20807 = 0.0;
for (; (i_20807 < 8.0); (i_20807 = (i_20807 + 1.0))) {
{
double m3_20808 = (({ double t32302 = a2_20805; (t32302 + b_20806); }) / 2.0);
if (({ bool t32303 = f2253(Value(m3_20808), world_18575, RG_18587); (t32303 == was_20802); })) { (void)(a2_20805 = m3_20808);
 } else { (void)(b_20806 = m3_20808);
 }
}
} }
if (truthy(({ const Value t32306 = ({ const bool t32304 = on13_20804; !t32304 ? Value(t32304) : lengthOf(l_20799, SITE(20868)); }); !truthy(t32306) ? t32306 : Value((({ double t32305 = b_20806; (t32305 - num(element(l_20799, (num(lengthOf(l_20799, SITE(20869))) - 1.0)))); }) < 1500.0)); }))) {
(void)({ const Value t32307 = gaps_20800; ({ const Value t32308[] = {listed({Value((num(({ const Value t32309 = l_20799; invoke(t32309, NM(202), SITE(20870), nullptr, uint32_t(0)); })) - 2.0)), Value((b_20806 + 2.0))})}; invoke(t32307, NM(2), SITE(20871), t32308, uint32_t(1)); }); });
} else {
(void)({ const Value t32310 = l_20799; ({ const Value t32311[] = {Value(b_20806)}; invoke(t32310, NM(2), SITE(20872), t32311, uint32_t(1)); }); });
}
(void)(was_20802 = on13_20804);
}
}
}
} }
(void)(coasts_18686->v = ({ const Value t32312 = made(SHAPE(351), {s2_18596->v, l_20799, gaps_20800}); set(land_18591->v, NM(1350), t32312, SITE(20873)); t32312; }));
}
}

water5_18688->v = Value(false);
inTunnel_18689->v = ({ const bool t32313 = !equal(get(st4_18576, NM(295), SITE(20874)), TX(1268)); !t32313 ? Value(t32313) : deep4_18600; });
bool rowsOnly_18690 = equal(get(st4_18576, NM(295), SITE(20875)), TX(1764));
if (((!truthy(inTunnel_18689->v) && !truthy(get(st4_18576, NM(1342), SITE(20876)))) && !rowsOnly_18690)) {
{
Value g_20812 = undefined;
(void)({ Value t32316 = c2_18573->v; ({ const Value t32315 = ({ const Value t32314[] = {get(L3_18630->v, NM(274), SITE(20877))}; call(G.css2_1628, undefined, t32314, uint32_t(1)); }); set(t32316, NM(25), t32315, SITE(20878)); t32315; }); });
(void)({ const Value t32317 = c2_18573->v; ({ const Value t32318[] = {get(box10_18574, NM(7), SITE(20879)), Value((num(yh_18606->v) - 1.0)), w_18578->v, Value(((num(bot_18607->v) - num(yh_18606->v)) + 1.0))}; invoke(t32317, NM(44), SITE(20880), t32318, uint32_t(4)); }); });
(void)({ Value t32319 = c2_18573->v; Value t32320 = get(box10_18574, NM(7), SITE(20881)); Value t32321 = get(box10_18574, NM(8), SITE(20882)); double t32322 = (num(yh_18606->v) - num(get(box10_18574, NM(8), SITE(20883)))); f1959(t32319, L3_18630->v, t32320, t32321, w_18578->v, t32322, Value(equal(get(st4_18576, NM(295), SITE(20884)), TX(1268)))); });
Value cx_20813 = ({ Value t32323 = get(box10_18574, NM(7), SITE(20885)); add(t32323, Value((num(w_18578->v) * 0.5))); }); Value turn6_20814 = Value(function(w2256, "turn6", 2, {Value(reinterpret_cast<uint64_t>(view10_18611), 0), st4_18576, Value(reinterpret_cast<uint64_t>(w_18578), 0), Value(reinterpret_cast<uint64_t>(f3_18594), 0), cx_20813, Value(reinterpret_cast<uint64_t>(yh_18606), 0)}, 2));
Value space2_20815 = ({ const Value t32324 = get(L3_18630->v, NM(1349), SITE(20886)); truthy(t32324) ? t32324 : Value(0.0); }); Value faint_20816 = ({ const Value t32325[] = {({ const Value t32326[] = {L3_18630->v}; call(G.limitMag_1671, undefined, t32326, uint32_t(1)); }), Value(7.0), space2_20815}; call(G.mix3_223, undefined, t32325, uint32_t(3)); }); double clear2_20817 = ({ double t32334 = (num(space2_20815) * num(({ const Value t32327[] = {Value(1.5), Value(0.42), get(L3_18630->v, NM(263), SITE(20887))}; call(G.mix3_223, undefined, t32327, uint32_t(3)); }))); Jmax(t32334, ({ double t32333 = ({ double t32331 = ({ double t32330 = ({ Value t32329 = get(L3_18630->v, NM(326), SITE(20888)); (num(t32329) * (1.0 - num(({ const Value t32328[] = {get(here3_18601->v, NM(186), SITE(20889)), Value(0.1), Value(0.95)}; call(G.ease_225, undefined, t32328, uint32_t(3)); })))); }); (t32330 * (1.0 - (0.6 * num(get(here3_18601->v, NM(365), SITE(20890)))))); }); (t32331 * (1.0 - (0.45 * num(get(L3_18630->v, NM(325), SITE(20891)))))); }); (t32333 * (1.0 - num(({ const Value t32332[] = {get(L3_18630->v, NM(1147), SITE(20892)), Value(0.0), Value(0.4)}; call(G.ease_225, undefined, t32332, uint32_t(3)); })))); })); });
if ((clear2_20817 > 0.01)) {
{
Value q2_20823 = ({ const Value t32336 = G.drawRoad_6189; Value t32335 = get(t32336, NM(321), SITE(20893)); if (!truthy(t32335)) { t32335 = made(SHAPE(352), {listed({Value(9.0), Value(9.0), Value(0.0), Value(0.0)}), Value(array())}); set(t32336, NM(321), t32335, SITE(20894)); } t32335; }); Value at14_20824 = listed({get(sky2_18612->v, NM(514), SITE(20895)), view10_18611->v, w_18578->v, ({ Value t32337 = get(box10_18574, NM(7), SITE(20896)); add(t32337, Value((num(yh_18606->v) * 10000.0))); })});
if (truthy(({ const Value t32338 = at14_20824; ({ const Value t32339[] = {Value(function(w2257, "", 2, {q2_20823}, 2))}; invoke(t32338, NM(55), SITE(20897), t32339, uint32_t(1)); }); }))) {
{
(void)({ const Value t32340 = at14_20824; set(q2_20823, NM(53), t32340, SITE(20898)); t32340; });
(void)({ const double t32341 = 0.0; set(get(q2_20823, NM(183), SITE(20899)), NM(54), Value(t32341), SITE(20900)); t32341; });
for (Walk t32342(G.STARS_1711); t32342.next();) { const Value t32343 = listOf(t32342.now()); Value ra2_20827 = element(t32343, 0.0); Value de_20828 = element(t32343, 1.0); Value mag_20829 = element(t32343, 2.0);
{
Value a2_20830 = ({ const Value t32344[] = {Value(({ Value t32346 = get(sky2_18612->v, NM(514), SITE(20901)); (num(t32346) - ({ double t32345 = (num(ra2_20827) * 15.0); (t32345 * G.RAD7_1692); })); })), Value((num(de_20828) * G.RAD7_1692)), get(world_18575, NM(394), SITE(20902))}; call(G.altaz_672, undefined, t32344, uint32_t(3)); });
if (less(get(a2_20830, NM(324), SITE(20903)), Value(0.02), 0)) {
continue;
}
Value p_20831 = ({ Value t32347 = get(a2_20830, NM(327), SITE(20904)); f2256(t32347, get(a2_20830, NM(324), SITE(20905)), view10_18611, st4_18576, w_18578, f3_18594, cx_20813, yh_18606); });
if (truthy(({ const Value t32352 = ({ const Value t32350 = ({ const Value t32349 = p_20831; !truthy(t32349) ? t32349 : Value(({ Value t32348 = element(p_20831, 0.0); less(t32348, get(box10_18574, NM(7), SITE(20906)), 1); })); }); !truthy(t32350) ? t32350 : Value(less(element(p_20831, 0.0), right_18608->v, 0)); }); !truthy(t32352) ? t32352 : Value(({ Value t32351 = element(p_20831, 1.0); less(t32351, get(box10_18574, NM(8), SITE(20907)), 1); })); }))) {
(void)({ const Value t32353 = get(q2_20823, NM(183), SITE(20908)); ({ const Value t32354[] = {listed({element(p_20831, 0.0), element(p_20831, 1.0), Value(({ Value t32357 = ({ const Value t32355[] = {Value((1.06 - (num(mag_20829) * 0.155)))}; call(G.clamp4_222, undefined, t32355, uint32_t(1)); }); (num(t32357) * num(({ const Value t32356[] = {get(a2_20830, NM(324), SITE(20909)), Value(0.01), Value(0.16)}; call(G.ease_225, undefined, t32356, uint32_t(3)); }))); })), Value((less(mag_20829, Value(1.0), 0) ? 1.9 : (less(mag_20829, Value(2.3), 0) ? 1.5 : (less(mag_20829, Value(4.6), 0) ? 1.05 : 0.8)))), mag_20829})}; invoke(t32353, NM(2), SITE(20910), t32354, uint32_t(1)); }); });
}
}
}
}
}
(void)({ const Value t32358 = TX(1765); set(c2_18573->v, NM(25), t32358, SITE(20911)); t32358; });
for (Walk t32359(get(q2_20823, NM(183), SITE(20912))); t32359.next();) { const Value t32360 = listOf(t32359.now()); Value X_20832 = element(t32360, 0.0); Value Y2_20833 = element(t32360, 1.0); Value b_20834 = element(t32360, 2.0); Value r_20835 = element(t32360, 3.0); Value mag_20836 = element(t32360, 4.0);
{
double a2_20837 = ({ double t32362 = (num(b_20834) * clear2_20817); (t32362 * num(({ const Value t32361[] = {Value(((num(faint_20816) - num(mag_20836)) / 1.6))}; call(G.clamp4_222, undefined, t32361, uint32_t(1)); }))); });
if ((a2_20837 < 0.02)) {
continue;
}
(void)({ const double t32363 = a2_20837; set(c2_18573->v, NM(45), Value(t32363), SITE(20913)); t32363; });
Value e_20838 = (truthy(space2_20815) ? Value((num(r_20835) * 1.25)) : r_20835);
(void)({ const Value t32364 = c2_18573->v; ({ const Value t32365[] = {Value((num(X_20832) - (num(e_20838) / 2.0))), Value((num(Y2_20833) - (num(e_20838) / 2.0))), e_20838, e_20838}; invoke(t32364, NM(44), SITE(20914), t32365, uint32_t(4)); }); });
}
}
(void)({ const double t32366 = 1.0; set(c2_18573->v, NM(45), Value(t32366), SITE(20915)); t32366; });
}
}

if (truthy(({ const bool t32367 = !truthy(get(get(world_18575, NM(78), SITE(20916)), NM(848), SITE(20917))); !t32367 ? Value(t32367) : get(sky2_18612->v, NM(513), SITE(20918)); }))) {
for (Walk t32368(get(sky2_18612->v, NM(513), SITE(20919))); t32368.next();) { Value o_20858 = t32368.now();
{
if (less(get(o_20858, NM(324), SITE(20920)), Value(0.015), 0)) {
continue;
}
double a2_20859 = ({ double t32380 = ({ double t32378 = ({ double t32377 = ({ double t32375 = ({ double t32373 = (1.0 - (0.75 * num(({ const Value t32369[] = {sunEl_18613->v, Value((-4.0)), Value(6.0)}; call(G.ease_225, undefined, t32369, uint32_t(3)); })))); (t32373 * num(({ const Value t32370[] = {Value((({ Value t32372 = ({ const Value t32371[] = {L3_18630->v}; call(G.limitMag_1671, undefined, t32371, uint32_t(1)); }); (num(t32372) - num(get(o_20858, NM(516), SITE(20921)))); }) / 2.2))}; call(G.clamp4_222, undefined, t32370, uint32_t(1)); }))); }); (t32375 * (1.0 - num(({ const Value t32374[] = {get(here3_18601->v, NM(186), SITE(20922)), Value(0.3), Value(0.8)}; call(G.ease_225, undefined, t32374, uint32_t(3)); })))); }); (t32377 * (1.0 - num(({ const Value t32376[] = {get(L3_18630->v, NM(1147), SITE(20923)), Value(0.0), Value(0.4)}; call(G.ease_225, undefined, t32376, uint32_t(3)); })))); }); (t32378 * (1.0 - (0.5 * num(get(here3_18601->v, NM(365), SITE(20924)))))); }); (t32380 * num(({ const Value t32379[] = {get(o_20858, NM(324), SITE(20925)), Value(0.015), Value(0.09)}; call(G.ease_225, undefined, t32379, uint32_t(3)); }))); });
if ((a2_20859 < 0.03)) {
continue;
}
Value p_20860 = ({ Value t32381 = get(o_20858, NM(327), SITE(20926)); f2256(t32381, get(o_20858, NM(324), SITE(20927)), view10_18611, st4_18576, w_18578, f3_18594, cx_20813, yh_18606); });
if ((((!truthy(p_20860) || ({ Value t32382 = element(p_20860, 0.0); less(t32382, get(box10_18574, NM(7), SITE(20928)), 0); })) || less(element(p_20860, 0.0), right_18608->v, 1)) || ({ Value t32383 = element(p_20860, 1.0); less(t32383, get(box10_18574, NM(8), SITE(20929)), 0); }))) {
continue;
}
Value r_20861 = ({ const Value t32384[] = {Value((1.5 - (0.22 * num(get(o_20858, NM(516), SITE(20930)))))), Value(0.9), Value(2.3)}; call(G.clamp4_222, undefined, t32384, uint32_t(3)); });
if (less(get(o_20858, NM(516), SITE(20931)), Value((-1.5)), 0)) {
{
Value g2_20862 = ({ const Value t32385 = c2_18573->v; ({ const Value t32386[] = {element(p_20860, 0.0), element(p_20860, 1.0), Value(0.0), element(p_20860, 0.0), element(p_20860, 1.0), Value((num(r_20861) * 5.0))}; invoke(t32385, NM(42), SITE(20932), t32386, uint32_t(6)); }); });
(void)({ const Value t32387 = g2_20862; ({ const Value t32388[] = {Value(0.0), ({ const Value t32389[] = {get(o_20858, NM(173), SITE(20933)), Value((0.34 * a2_20859))}; call(G.css2_1628, undefined, t32389, uint32_t(2)); })}; invoke(t32387, NM(43), SITE(20934), t32388, uint32_t(2)); }); });
(void)({ const Value t32390 = g2_20862; ({ const Value t32391[] = {Value(0.35), ({ const Value t32392[] = {get(o_20858, NM(173), SITE(20935)), Value((0.08 * a2_20859))}; call(G.css2_1628, undefined, t32392, uint32_t(2)); })}; invoke(t32390, NM(43), SITE(20936), t32391, uint32_t(2)); }); });
(void)({ const Value t32393 = g2_20862; ({ const Value t32394[] = {Value(1.0), ({ const Value t32395[] = {get(o_20858, NM(173), SITE(20937)), Value(0.0)}; call(G.css2_1628, undefined, t32395, uint32_t(2)); })}; invoke(t32393, NM(43), SITE(20938), t32394, uint32_t(2)); }); });
(void)({ const Value t32396 = g2_20862; set(c2_18573->v, NM(25), t32396, SITE(20939)); t32396; });
(void)({ const Value t32397 = c2_18573->v; ({ const Value t32398[] = {Value(({ Value t32399 = element(p_20860, 0.0); (num(t32399) - (num(r_20861) * 5.0)); })), Value(({ Value t32400 = element(p_20860, 1.0); (num(t32400) - (num(r_20861) * 5.0)); })), Value((num(r_20861) * 10.0)), Value((num(r_20861) * 10.0))}; invoke(t32397, NM(44), SITE(20940), t32398, uint32_t(4)); }); });
}
}
(void)({ Value t32403 = c2_18573->v; ({ const Value t32402 = ({ const Value t32401[] = {get(o_20858, NM(173), SITE(20941)), Value(a2_20859)}; call(G.css2_1628, undefined, t32401, uint32_t(2)); }); set(t32403, NM(25), t32402, SITE(20942)); t32402; }); });
(void)({ const Value t32404 = c2_18573->v; invoke(t32404, NM(159), SITE(20943), nullptr, uint32_t(0)); });
(void)({ const Value t32405 = c2_18573->v; ({ const Value t32406[] = {element(p_20860, 0.0), element(p_20860, 1.0), Value((num(r_20861) * 0.62)), Value(0.0), Value(G.TAU33_1691)}; invoke(t32405, NM(175), SITE(20944), t32406, uint32_t(5)); }); });
(void)({ const Value t32407 = c2_18573->v; invoke(t32407, NM(161), SITE(20945), nullptr, uint32_t(0)); });
}
}
}
if (less(sunEl_18613->v, Value((-3.4)), 1)) {
(void)({ Value t32411 = get(sky2_18612->v, NM(262), SITE(20946)); f2258(t32411, ({ Value t32410 = ({ const Value t32408[] = {Value(5.5), Value(8.5), get(L3_18630->v, NM(619), SITE(20947))}; call(G.mix3_223, undefined, t32408, uint32_t(3)); }); (num(t32410) * num(({ const Value t32409[] = {Value(1.0), Value((num(k_18593->v) / 11.0)), Value(0.6)}; call(G.mix3_223, undefined, t32409, uint32_t(3)); }))); }), undefined, turn6_20814, box10_18574, k_18593, here3_18601, L3_18630, world_18575, sunEl_18613, c2_18573, view10_18611, st4_18576, w_18578, f3_18594, cx_20813, yh_18606, RG_18587, ra_18625, rt_18627, rb_18626); });
}
if (!truthy(get(get(world_18575, NM(78), SITE(20948)), NM(848), SITE(20949)))) {
(void)f2258(get(sky2_18612->v, NM(325), SITE(20950)), 5.2, Value(true), turn6_20814, box10_18574, k_18593, here3_18601, L3_18630, world_18575, sunEl_18613, c2_18573, view10_18611, st4_18576, w_18578, f3_18594, cx_20813, yh_18606, RG_18587, ra_18625, rt_18627, rb_18626);
}
(void)f1975(world_18575, view10_18611, c2_18573, L3_18630, box10_18574, right_18608, w_18578, yh_18606, f3_18594, dz_18586, s2_18596, st4_18576, time_18588, here__18628, sky2_18612, sunX_18615, sunEl_18613, carX_18604, here3_18601, k_18593, PX_18609, PY_18610, H0_18603);
(void)({ Value t32413 = made(SHAPE(353), {c2_18573->v, G.css2_1628, G.mixc2_1629, L3_18630->v, box10_18574, right_18608->v, yh_18606->v, f3_18594->v, here3_18601->v, world_18575, st4_18576, time_18588->v, s2_18596->v, sky2_18612->v, view10_18611->v}); f1717(t32413, ({ const Value t32412[] = {world_18575}; call(G.heavenOf_1440, undefined, t32412, uint32_t(1)); })); });
(void)({ Value t32415; t32415 = ({ const Value t32416 = WX_18631->v; if (t32416.none()) goto L32414; ({ const Value t32417[] = {made(SHAPE(354), {c2_18573->v, box10_18574, right_18608->v, f3_18594->v, s2_18596->v, st4_18576, G.css2_1628, G.mixc2_1629, L3_18630->v, yh_18606->v, here3_18601->v, PX_18609->v, line8_18668->v, G.WHITE8_1702})}; invoke(t32416, NM(321), SITE(20951), t32417, uint32_t(1)); }); }); L32414: t32415; });
(void)f1983(turn6_20814, clear2_20817, time_18588, world_18575, view10_18611, here3_18601, box10_18574, w_18578, f3_18594, st4_18576, yh_18606, L3_18630, c2_18573, h4_18579);
(void)({ Value t32419; t32419 = ({ const Value t32420 = get(world_18575, NM(78), SITE(20952)); const Value t32421 = get(t32420, NM(1351), SITE(20953)); if (t32421.none()) goto L32418; ({ const Value t32422[] = {made(SHAPE(355), {c2_18573->v, G.css2_1628, G.mixc2_1629, L3_18630->v, box10_18574, right_18608->v, yh_18606->v, turn6_20814, sky2_18612->v, Value(clear2_20817), time_18588->v, here3_18601->v, world_18575, s2_18596->v, f3_18594->v, PX_18609->v, PY_18610->v, st4_18576})}; call(t32421, t32420, t32422, uint32_t(1)); }); }); L32418: t32419; });
(void)(water5_18688->v = Value(f1987(w_18578, f3_18594, seaAt_18685, s2_18596, world_18575, L3_18630, here3_18601, c2_18573, yh_18606, bot_18607, box10_18574, sunEl_18613, right_18608, k_18593, pale2_18667, view10_18611, st4_18576, sky2_18612, PX_18609, PY_18610, dz_18586, time_18588, WX_18631, H0_18603, carX_18604)));
(void)f1985(turn6_20814, sky2_18612, here3_18601, L3_18630, sunEl_18613, world_18575, s2_18596, st4_18576, f3_18594, c2_18573);
Value bolt2_20819 = f1972(world_18575, land_18591->v, time_18588->v, here3_18601->v);
if (truthy(bolt2_20819)) {
{
double lum2_20863 = ({ Value t32423 = get(bolt2_20819, NM(135), SITE(20954)); (num(t32423) * (1.0 - (num(get(bolt2_20819, NM(1337), SITE(20955))) / 11000.0))); });
(void)({ Value t32426 = c2_18573->v; ({ const Value t32425 = ({ const Value t32424[] = {listed({Value(206.0), Value(216.0), Value(236.0)}), Value((0.42 * lum2_20863))}; call(G.css2_1628, undefined, t32424, uint32_t(2)); }); set(t32426, NM(25), t32425, SITE(20956)); t32425; }); });
(void)({ const Value t32427 = c2_18573->v; ({ const Value t32428[] = {get(box10_18574, NM(7), SITE(20957)), get(box10_18574, NM(8), SITE(20958)), w_18578->v, h4_18579}; invoke(t32427, NM(44), SITE(20959), t32428, uint32_t(4)); }); });
if (less(get(bolt2_20819, NM(1337), SITE(20960)), Value(5200.0), 0)) {
{
Value X_20864 = ({ Value t32429 = get(box10_18574, NM(7), SITE(20961)); add(t32429, Value(((0.08 + (0.84 * num(get(bolt2_20819, NM(53), SITE(20962))))) * num(w_18578->v)))); }); Value Y2_20865 = get(box10_18574, NM(8), SITE(20963));
double foot8_20866 = (num(yh_18606->v) - 3.0);
(void)({ const Value t32430 = c2_18573->v; invoke(t32430, NM(159), SITE(20964), nullptr, uint32_t(0)); });
(void)({ const Value t32431 = c2_18573->v; ({ const Value t32432[] = {X_20864, Y2_20865}; invoke(t32431, NM(166), SITE(20965), t32432, uint32_t(2)); }); });
{ double i_20867 = 1.0;
for (; less(Y2_20865, Value(foot8_20866), 0); (i_20867 = (i_20867 + 1.0))) {
{
(void)(X_20864 = ({ Value t32435 = X_20864; add(t32435, Value(((num(({ const Value t32434[] = {get(world_18575, NM(106), SITE(20966)), Value(1310.0), get(bolt2_20819, NM(115), SITE(20967)), Value(i_20867)}; call(G.hash_226, undefined, t32434, uint32_t(4)); })) - 0.5) * 16.0))); }));
(void)(Y2_20865 = ({ Value t32437 = Y2_20865; add(t32437, Value((5.0 + (7.0 * num(({ const Value t32436[] = {get(world_18575, NM(106), SITE(20968)), Value(1311.0), get(bolt2_20819, NM(115), SITE(20969)), Value(i_20867)}; call(G.hash_226, undefined, t32436, uint32_t(4)); })))))); }));
(void)({ const Value t32438 = c2_18573->v; ({ const Value t32439[] = {X_20864, Value(Jmin(num(Y2_20865), foot8_20866))}; invoke(t32438, NM(165), SITE(20970), t32439, uint32_t(2)); }); });
if (less(({ const Value t32440[] = {get(world_18575, NM(106), SITE(20971)), Value(1312.0), get(bolt2_20819, NM(115), SITE(20972)), Value(i_20867)}; call(G.hash_226, undefined, t32440, uint32_t(4)); }), Value(0.22), 0)) {
{
double d_20868 = (less(({ const Value t32441[] = {get(world_18575, NM(106), SITE(20973)), Value(1313.0), get(bolt2_20819, NM(115), SITE(20974)), Value(i_20867)}; call(G.hash_226, undefined, t32441, uint32_t(4)); }), Value(0.5), 0) ? (-1.0) : 1.0);
(void)({ const Value t32442 = c2_18573->v; ({ const Value t32443[] = {add(X_20864, Value((d_20868 * 9.0))), add(Y2_20865, Value(7.0))}; invoke(t32442, NM(165), SITE(20975), t32443, uint32_t(2)); }); });
(void)({ const Value t32444 = c2_18573->v; ({ const Value t32445[] = {add(X_20864, Value((d_20868 * 13.0))), add(Y2_20865, Value(15.0))}; invoke(t32444, NM(165), SITE(20976), t32445, uint32_t(2)); }); });
(void)({ const Value t32446 = c2_18573->v; ({ const Value t32447[] = {X_20864, Y2_20865}; invoke(t32446, NM(166), SITE(20977), t32447, uint32_t(2)); }); });
}
}
}
} }
(void)({ const Value t32448 = TX(82); set(c2_18573->v, NM(156), t32448, SITE(20978)); t32448; });
(void)({ Value t32451 = c2_18573->v; ({ const Value t32450 = ({ const Value t32449[] = {listed({Value(190.0), Value(206.0), Value(240.0)}), Value((0.35 * num(get(bolt2_20819, NM(135), SITE(20979)))))}; call(G.css2_1628, undefined, t32449, uint32_t(2)); }); set(t32451, NM(158), t32450, SITE(20980)); t32450; }); });
(void)({ const double t32452 = 4.0; set(c2_18573->v, NM(162), Value(t32452), SITE(20981)); t32452; });
(void)({ const Value t32453 = c2_18573->v; invoke(t32453, NM(163), SITE(20982), nullptr, uint32_t(0)); });
(void)({ Value t32456 = c2_18573->v; ({ const Value t32455 = ({ const Value t32454[] = {listed({Value(244.0), Value(247.0), Value(255.0)}), Value((0.95 * num(get(bolt2_20819, NM(135), SITE(20983)))))}; call(G.css2_1628, undefined, t32454, uint32_t(2)); }); set(t32456, NM(158), t32455, SITE(20984)); t32455; }); });
(void)({ const double t32457 = 1.2; set(c2_18573->v, NM(162), Value(t32457), SITE(20985)); t32457; });
(void)({ const Value t32458 = c2_18573->v; invoke(t32458, NM(163), SITE(20986), nullptr, uint32_t(0)); });
}
}
}
}
}
} else {
if ((!truthy(get(st4_18576, NM(1342), SITE(20987))) && !rowsOnly_18690)) {
{
(void)({ Value t32461 = c2_18573->v; ({ const Value t32460 = ({ const Value t32459[] = {listed({Value(11.0), Value(13.0), Value(15.0)})}; call(G.css2_1628, undefined, t32459, uint32_t(1)); }); set(t32461, NM(25), t32460, SITE(20988)); t32460; }); });
(void)({ const Value t32462 = c2_18573->v; ({ const Value t32463[] = {get(box10_18574, NM(7), SITE(20989)), get(box10_18574, NM(8), SITE(20990)), w_18578->v, h4_18579}; invoke(t32462, NM(44), SITE(20991), t32463, uint32_t(4)); }); });
}
}
}
if (equal(get(st4_18576, NM(295), SITE(20992)), TX(1268))) {
{
(void)({ const Value t32464 = c2_18573->v; invoke(t32464, NM(38), SITE(20993), nullptr, uint32_t(0)); });
return made(SHAPE(356), {L3_18630->v, here3_18601->v, view10_18611->v, f3_18594->v, yh_18606->v});
}
}
seaNow_18697->v = Value((f2230(ra_18625->v, RG_18587) || (f2230(rb_18626->v, RG_18587) && less(rt_18627->v, Value(0.0), 1)))); Value lane3_18698 = ({ const Value t32465 = world_18575; ({ const Value t32466[] = {s2_18596->v}; invoke(t32465, NM(401), SITE(20994), t32466, uint32_t(1)); }); }); FARS2_18702->v = f2259(s2_18596->v, world_18575); motor_18703->v = Value(less(FARS2_18702->v, Value(41.0), 1));
Value DIRTY_18704 = ({ const Value t32468 = G.drawRoad_6189; Value t32467 = get(t32468, NM(1352), SITE(20995)); if (!truthy(t32467)) { t32467 = ({ const Value t32469[] = {Value(400.0)}; construct(global(NM(1137), SITE(20997)), t32469, uint32_t(1)); }); set(t32468, NM(1352), t32467, SITE(20996)); } t32467; }); Value BLIND_18705 = ({ const Value t32471 = G.drawRoad_6189; Value t32470 = get(t32471, NM(1353), SITE(20998)); if (!truthy(t32470)) { t32470 = ({ const Value t32472[] = {Value(400.0)}; construct(global(NM(1137), SITE(21000)), t32472, uint32_t(1)); }); set(t32471, NM(1353), t32470, SITE(20999)); } t32470; }); double dX_18706 = 1.6; X02_18707->v = Value((std::floor(((num(s2_18596->v) - (({ double t32473 = ((num(carX_18604->v) - num(get(box10_18574, NM(7), SITE(21001)))) + 6.0); (t32473 * num(add(Value(G.MOST9_1700), dz_18586->v))); }) / num(f3_18594->v))) / dX_18706)) * dX_18706)); X12_18708->v = add(s2_18596->v, Value((({ double t32474 = ((num(right_18608->v) - num(carX_18604->v)) + 6.0); (t32474 * num(add(Value(G.MOST9_1700), dz_18586->v))); }) / num(f3_18594->v)))); double M7_18709 = Jmin(398.0, std::ceil(((num(X12_18708->v) - num(X02_18707->v)) / dX_18706))); Value P14_18710 = ({ const Value t32476 = G.drawRoad_6189; Value t32475 = get(t32476, NM(221), SITE(21002)); if (!truthy(t32475)) { t32475 = ({ const Value t32477[] = {Value(400.0)}; construct(global(NM(510), SITE(21004)), t32477, uint32_t(1)); }); set(t32476, NM(221), t32475, SITE(21003)); } t32475; }); Value V3_18711 = ({ const Value t32479 = G.drawRoad_6189; Value t32478 = get(t32479, NM(167), SITE(21005)); if (!truthy(t32478)) { t32478 = ({ const Value t32480[] = {Value(400.0)}; construct(global(NM(510), SITE(21007)), t32480, uint32_t(1)); }); set(t32479, NM(167), t32478, SITE(21006)); } t32478; }); Value A3_18712 = ({ const Value t32482 = G.drawRoad_6189; Value t32481 = get(t32482, NM(1294), SITE(21008)); if (!truthy(t32481)) { t32481 = ({ const Value t32483[] = {Value(400.0)}; construct(global(NM(510), SITE(21010)), t32483, uint32_t(1)); }); set(t32482, NM(1294), t32481, SITE(21009)); } t32481; }); Value N__18713 = ({ const Value t32485 = G.drawRoad_6189; Value t32484 = get(t32485, NM(1354), SITE(21011)); if (!truthy(t32484)) { t32484 = ({ const Value t32486[] = {Value(400.0)}; construct(global(NM(510), SITE(21013)), t32486, uint32_t(1)); }); set(t32485, NM(1354), t32484, SITE(21012)); } t32484; });
Value Q__18714 = ({ const Value t32488 = G.drawRoad_6189; Value t32487 = get(t32488, NM(1355), SITE(21014)); if (!truthy(t32487)) { t32487 = Value(array()); set(t32488, NM(1355), t32487, SITE(21015)); } t32487; });
{ double i_20873 = 0.0;
for (; (i_20873 <= M7_18709); (i_20873 = (i_20873 + 1.0))) {
{
double X_20874 = num(add(X02_18707->v, Value((i_20873 * dX_18706)))); Value q2_20875 = ({ double t32493 = i_20873; ({ const Value t32492 = ({ const Value t32490 = world_18575; ({ const Value t32491[] = {Value(X_20874)}; invoke(t32490, NM(116), SITE(21016), t32491, uint32_t(1)); }); }); put(Q__18714, Value(t32493), t32492); t32492; }); });
(void)({ double t32497 = i_20873; ({ const Value t32496 = ({ const Value t32494 = world_18575; ({ const Value t32495[] = {Value(X_20874)}; invoke(t32494, NM(40), SITE(21017), t32495, uint32_t(1)); }); }); put(P14_18710, Value(t32497), t32496); t32496; }); });
(void)({ double t32501 = i_20873; ({ const Value t32500 = ({ const Value t32498 = land_18591->v; ({ const Value t32499[] = {Value(X_20874), Value(30.0)}; invoke(t32498, NM(306), SITE(21018), t32499, uint32_t(2)); }); }); put(V3_18711, Value(t32501), t32500); t32500; }); });
(void)({ double t32504 = i_20873; ({ const Value t32503 = ({ const Value t32502[] = {q2_20875}; call(G.farOf_240, undefined, t32502, uint32_t(1)); }); put(A3_18712, Value(t32504), t32503); t32503; }); });
(void)({ double t32507 = i_20873; ({ const Value t32506 = ({ const Value t32505[] = {q2_20875}; call(G.nearOf_239, undefined, t32505, uint32_t(1)); }); put(N__18713, Value(t32507), t32506); t32506; }); });
}
} }
(void)({ const double t32508 = (M7_18709 + 1.0); set(Q__18714, NM(54), Value(t32508), SITE(21019)); t32508; });
{
Value t_20876 = (truthy(inTunnel_18689->v) ? Value(0.0) : get(L3_18630->v, NM(1326), SITE(21020))); Value day17_20877 = (truthy(inTunnel_18689->v) ? Value(0.0) : get(L3_18630->v, NM(263), SITE(21021)));
(void)({ Value t32514 = c2_18573->v; f167(t32514, made(SHAPE(357), {Value((truthy(inTunnel_18689->v) ? 0.0 : ({ Value t32510 = ({ const Value t32509 = get(L3_18630->v, NM(84), SITE(21022)); truthy(t32509) ? t32509 : Value(0.0); }); (num(t32510) * (0.45 + (0.9 * num(t_20876)))); }))), Value((1.0 - (0.45 * num(t_20876)))), ({ const Value t32511[] = {({ const Value t32512[] = {G.WHITE8_1702, get(L3_18630->v, NM(274), SITE(21023)), Value(0.35)}; call(G.mixc2_1629, undefined, t32512, uint32_t(3)); }), get(L3_18630->v, NM(231), SITE(21024)), Value((0.8 * num(t_20876)))}; call(G.mixc2_1629, undefined, t32511, uint32_t(3)); }), Value(({ double t32513 = (0.015 + (0.15 * num(day17_20877))); (t32513 + (0.22 * num(t_20876))); })), Value((0.1 + (0.13 * num(day17_20877)))), Value((num(w_18578->v) * 0.45)), get(L3_18630->v, NM(203), SITE(21025))})); });
}
near13_18715->v = ({ const Value t32515 = world_18575; ({ const Value t32516[] = {Value((num(X02_18707->v) - 2300.0)), add(X12_18708->v, Value(2300.0))}; invoke(t32515, NM(74), SITE(21026), t32516, uint32_t(2)); }); }); Value bridges_18716 = ({ const Value t32517 = near13_18715->v; ({ const Value t32518[] = {Value(function(w2262, "", 1, {Value(reinterpret_cast<uint64_t>(X12_18708), 0), Value(reinterpret_cast<uint64_t>(X02_18707), 0)}, 2))}; invoke(t32517, NM(52), SITE(21027), t32518, uint32_t(1)); }); }); tunnels_18717->v = ({ const Value t32519 = near13_18715->v; ({ const Value t32520[] = {Value(function(w2263, "", 1, {Value(reinterpret_cast<uint64_t>(X12_18708), 0), Value(reinterpret_cast<uint64_t>(X02_18707), 0)}, 2))}; invoke(t32519, NM(52), SITE(21028), t32520, uint32_t(1)); }); }); stations_18718->v = ({ const Value t32521 = near13_18715->v; ({ const Value t32522[] = {Value(function(w2264, "", 1, {}, 2))}; invoke(t32521, NM(52), SITE(21029), t32522, uint32_t(1)); }); }); stop2_18719->v = ({ const Value t32525 = ({ const Value t32523 = stations_18718->v; ({ const Value t32524[] = {Value(function(w2265, "", 1, {Value(reinterpret_cast<uint64_t>(X12_18708), 0), Value(reinterpret_cast<uint64_t>(X02_18707), 0)}, 2))}; invoke(t32523, NM(355), SITE(21030), t32524, uint32_t(1)); }); }); truthy(t32525) ? t32525 : null; });
blocked_18721->v = Value(function(w2267, "blocked", 1, {Value(reinterpret_cast<uint64_t>(tunnels_18717), 0), Value(reinterpret_cast<uint64_t>(stations_18718), 0)}, 2)); clearOf_18722->v = Value(function(w2268, "clearOf", 2, {Value(reinterpret_cast<uint64_t>(near13_18715), 0)}, 2));
Value cuts2_18723 = (truthy(inTunnel_18689->v) ? Value(array()) : ({ const Value t32526 = land_18591->v; ({ const Value t32527[] = {Value((num(X02_18707->v) - 20.0)), add(X12_18708->v, Value(20.0))}; invoke(t32526, NM(1356), SITE(21031), t32527, uint32_t(2)); }); }));
{
Value list5_20891 = get(land_18591->v, NM(1357), SITE(21032));
for (Walk t32528(({ const Value t32529 = get(land_18591->v, NM(1133), SITE(21033)); truthy(t32529) ? t32529 : Value(array()); })); t32528.next();) { Value q2_20892 = t32528.now();
{
Value what_20893 = ({ const Value t32534 = ({ Value t32530 = G.VOICE2_1745; element(t32530, get(q2_20892, NM(64), SITE(21034))); }); truthy(t32534) ? t32534 : ({ Value t32532; t32532 = ({ const Value t32533 = get(get(world_18575, NM(78), SITE(21035)), NM(1358), SITE(21036)); if (t32533.none()) goto L32531; element(t32533, get(q2_20892, NM(64), SITE(21037))); }); L32531: t32532; }); });
if (((!truthy(what_20893) || (std::fabs((num(get(q2_20892, NM(77), SITE(21038))) - num(s2_18596->v))) > 85.0)) || less(get(L3_18630->v, NM(203), SITE(21039)), Value(0.6), 1))) {
continue;
}
Value t_20894 = ({ const Value t32535 = list5_20891; ({ const Value t32536[] = {get(q2_20892, NM(110), SITE(21040))}; invoke(t32535, NM(176), SITE(21041), t32536, uint32_t(1)); }); });
if (equal(t_20894, ({ 0.0; undefined; }))) {
{
if (less(get(list5_20891, NM(177), SITE(21042)), Value(60.0), 1)) {
(void)({ const Value t32537 = list5_20891; invoke(t32537, NM(178), SITE(21043), nullptr, uint32_t(0)); });
}
(void)({ const Value t32538 = list5_20891; ({ const Value t32539[] = {get(q2_20892, NM(110), SITE(21044)), add(time_18588->v, Value((6.0 * num(({ const Value t32540[] = {get(q2_20892, NM(110), SITE(21045)), Value((num(time_18588->v) * 10.0))}; call(G.hash_226, undefined, t32540, uint32_t(2)); })))))}; invoke(t32538, NM(179), SITE(21046), t32539, uint32_t(2)); }); });
}
} else {
if (less(time_18588->v, t_20894, 1)) {
{
(void)({ const Value t32541 = list5_20891; ({ const Value t32542[] = {get(q2_20892, NM(110), SITE(21047)), ({ Value t32544 = add(time_18588->v, Value(3.0)); add(t32544, Value((14.0 * num(({ const Value t32543[] = {get(q2_20892, NM(110), SITE(21048)), Value((num(time_18588->v) * 10.0))}; call(G.hash_226, undefined, t32543, uint32_t(2)); }))))); })}; invoke(t32541, NM(179), SITE(21049), t32542, uint32_t(2)); }); });
if (less(lengthOf(get(land_18591->v, NM(1336), SITE(21050)), SITE(21051)), Value(12.0), 0)) {
(void)({ const Value t32545 = get(land_18591->v, NM(1336), SITE(21052)); ({ const Value t32546[] = {made(SHAPE(346), {what_20893, get(q2_20892, NM(108), SITE(21053)), ({ const Value t32547[] = {Value(((num(get(q2_20892, NM(77), SITE(21054))) - num(s2_18596->v)) / 40.0)), Value((-1.0)), Value(1.0)}; call(G.clamp4_222, undefined, t32547, uint32_t(3)); })})}; invoke(t32545, NM(2), SITE(21055), t32546, uint32_t(1)); }); });
}
}
}
}
}
}
}
Value lakes2_18725 = (truthy(({ const Value t32558 = inTunnel_18689->v; truthy(t32558) ? t32558 : get(get(world_18575, NM(78), SITE(21063)), NM(848), SITE(21064)); })) ? Value(array()) : ({ const Value t32556 = ({ const Value t32550 = ({ const Value t32548 = get(land_18591->v, NM(334), SITE(21056)); ({ const Value t32549[] = {Value((num(X02_18707->v) - 200.0)), add(X12_18708->v, Value(200.0))}; invoke(t32548, NM(74), SITE(21057), t32549, uint32_t(2)); }); }); ({ const Value t32551[] = {({ const Value t32554 = ({ const Value t32552 = get(land_18591->v, NM(334), SITE(21058)); ({ const Value t32553[] = {Value((num(s2_18596->v) - 14000.0)), add(s2_18596->v, Value(14000.0))}; invoke(t32552, NM(74), SITE(21059), t32553, uint32_t(2)); }); }); ({ const Value t32555[] = {Value(function(w2270, "", 1, {}, 2))}; invoke(t32554, NM(52), SITE(21060), t32555, uint32_t(1)); }); })}; invoke(t32550, NM(386), SITE(21061), t32551, uint32_t(1)); }); }); ({ const Value t32557[] = {Value(function(w2271, "", 3, {Value(reinterpret_cast<uint64_t>(s2_18596), 0), Value(reinterpret_cast<uint64_t>(carX_18604), 0), box10_18574, Value(reinterpret_cast<uint64_t>(dz_18586), 0), Value(reinterpret_cast<uint64_t>(f3_18594), 0), Value(reinterpret_cast<uint64_t>(right_18608), 0)}, 2))}; invoke(t32556, NM(52), SITE(21062), t32557, uint32_t(1)); }); }));
(void)({ const double t32559 = 0.0; set(get(land_18591->v, NM(329), SITE(21065)), NM(54), Value(t32559), SITE(21066)); t32559; });
Value held5_18726 = ({ const Value t32563 = ({ const bool t32560 = !truthy(inTunnel_18689->v); !t32560 ? Value(t32560) : water5_18688->v; }); !truthy(t32563) ? t32563 : ({ const Value t32561 = listed({ra_18625->v, rb_18626->v}); ({ const Value t32562[] = {Value(function(w2272, "", 1, {Value(reinterpret_cast<uint64_t>(RG_18587), 0)}, 2))}; invoke(t32561, NM(355), SITE(21067), t32562, uint32_t(1)); }); }); });
Value small11_18727 = ({ const Value t32564 = (truthy(inTunnel_18689->v) ? Value(array()) : f2082(s2_18596, world_18575, RG_18587, land_18591, motor_18703, PX_18609, box10_18574, f3_18594, dz_18586, right_18608, clearOf_18722, L3_18630, white2_18624, here3_18601, bare6_18621, autumn2_18620, sunEl_18613, doy_18619, rested_18771, carX_18604, near13_18715, cuts2_18723, rill_18653, seaNow_18697)); set(land_18591->v, NM(1133), t32564, SITE(21068)); t32564; }); Value air_18728 = ({ const Value t32565 = get(land_18591->v, NM(490), SITE(21069)); ({ const Value t32566[] = {made(SHAPE(358), {s2_18596->v, vel_18582->v, time_18588->v, get(L3_18630->v, NM(203), SITE(21070)), get(here3_18601->v, NM(103), SITE(21071)), get(here3_18601->v, NM(273), SITE(21072)), H0_18603->v, Value(((num(carX_18604->v) - num(get(box10_18574, NM(7), SITE(21073)))) / num(f3_18594->v))), Value(((num(right_18608->v) - num(carX_18604->v)) / num(f3_18594->v))), Value((1.0 - num(bare6_18621->v))), autumn2_18620->v})}; invoke(t32565, NM(397), SITE(21074), t32566, uint32_t(1)); }); }); Value things20_18729 = (truthy(({ const Value t32585 = inTunnel_18689->v; truthy(t32585) ? t32585 : Value(rowsOnly_18690); })) ? Value(array()) : ({ const Value t32583 = ({ const Value t32573 = ({ const Value t32571 = ({ const Value t32569 = ({ const Value t32567 = world_18575; ({ const Value t32568[] = {Value((num(s2_18596->v) - 9000.0)), add(s2_18596->v, Value(16000.0)), TX(172)}; invoke(t32567, NM(74), SITE(21075), t32568, uint32_t(3)); }); }); ({ const Value t32570[] = {Value(function(w2273, "", 1, {Value(reinterpret_cast<uint64_t>(land_18591), 0), Value(reinterpret_cast<uint64_t>(eye4_18602), 0)}, 2))}; invoke(t32569, NM(16), SITE(21076), t32570, uint32_t(1)); }); }); ({ const Value t32572[] = {Value(function(w2274, "", 1, {Value(reinterpret_cast<uint64_t>(PX_18609), 0), world_18575, Value(reinterpret_cast<uint64_t>(f3_18594), 0), Value(reinterpret_cast<uint64_t>(dz_18586), 0), box10_18574, Value(reinterpret_cast<uint64_t>(right_18608), 0), Value(reinterpret_cast<uint64_t>(s2_18596), 0), Value(reinterpret_cast<uint64_t>(carX_18604), 0)}, 2))}; invoke(t32571, NM(52), SITE(21077), t32572, uint32_t(1)); }); }); ({ const Value t32574[] = {({ const Value t32575 = small11_18727; ({ const Value t32576[] = {Value(function(w2275, "", 1, {}, 2))}; invoke(t32575, NM(52), SITE(21078), t32576, uint32_t(1)); }); }), ({ const Value t32577 = air_18728; ({ const Value t32578[] = {made(SHAPE(359), {c2_18573->v, G.css2_1628, G.mixc2_1629, L3_18630->v, PX_18609->v, PY_18610->v, f3_18594->v, dz_18586->v, time_18588->v, here3_18601->v, line8_18668->v})}; invoke(t32577, NM(1360), SITE(21079), t32578, uint32_t(1)); }); }), (truthy(WX_18631->v) ? ({ const Value t32579 = WX_18631->v; ({ const Value t32580[] = {f2238(st4_18576, keep4_18683, big3_18676, turn5_18590, sunX_18615, view10_18611, along3_18784, inTunnel_18689, c2_18573, box10_18574, right_18608, world_18575, land_18591, s2_18596, v_18583, vel_18582, f3_18594, k_18593, dz_18586, PX_18609, PY_18610, H0_18603, yh_18606, bot_18607, X02_18707, X12_18708, L3_18630, line8_18668, pale2_18667, white2_18624, here3_18601, here__18628, time_18588, sky2_18612, lamps3_18643, lampK_18640, glare_18647, thick_18649, win3_18652, hour_18648, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, RG_18587, now4_18654, own8_18581, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, tone3_18672, across2_18743, airy2_18670, frost_18662, dry6_18663, ground5_18665, rock3_18666, smear_18673, ride5_18821, veh_18823, folk3_18777, lives_18773, herd_18781, animal_18779, stroll2_18778, looks_18776, dust2_18782, blinkOn_18783, headlamp_18825, near13_18715, clearOf_18722, kit__18679)}; invoke(t32579, NM(1361), SITE(21080), t32580, uint32_t(1)); }); }) : Value(array())), ({ const Value t32581 = lakes2_18725; ({ const Value t32582[] = {Value(function(w2276, "", 1, {st4_18576, Value(reinterpret_cast<uint64_t>(keep4_18683), 0), Value(reinterpret_cast<uint64_t>(big3_18676), 0), Value(reinterpret_cast<uint64_t>(turn5_18590), 0), Value(reinterpret_cast<uint64_t>(sunX_18615), 0), Value(reinterpret_cast<uint64_t>(view10_18611), 0), Value(reinterpret_cast<uint64_t>(along3_18784), 0), Value(reinterpret_cast<uint64_t>(inTunnel_18689), 0), Value(reinterpret_cast<uint64_t>(c2_18573), 0), box10_18574, Value(reinterpret_cast<uint64_t>(right_18608), 0), world_18575, Value(reinterpret_cast<uint64_t>(land_18591), 0), Value(reinterpret_cast<uint64_t>(s2_18596), 0), Value(reinterpret_cast<uint64_t>(v_18583), 0), Value(reinterpret_cast<uint64_t>(vel_18582), 0), Value(reinterpret_cast<uint64_t>(f3_18594), 0), Value(reinterpret_cast<uint64_t>(k_18593), 0), Value(reinterpret_cast<uint64_t>(dz_18586), 0), Value(reinterpret_cast<uint64_t>(PX_18609), 0), Value(reinterpret_cast<uint64_t>(PY_18610), 0), Value(reinterpret_cast<uint64_t>(H0_18603), 0), Value(reinterpret_cast<uint64_t>(yh_18606), 0), Value(reinterpret_cast<uint64_t>(bot_18607), 0), Value(reinterpret_cast<uint64_t>(X02_18707), 0), Value(reinterpret_cast<uint64_t>(X12_18708), 0), Value(reinterpret_cast<uint64_t>(L3_18630), 0), Value(reinterpret_cast<uint64_t>(line8_18668), 0), Value(reinterpret_cast<uint64_t>(pale2_18667), 0), Value(reinterpret_cast<uint64_t>(white2_18624), 0), Value(reinterpret_cast<uint64_t>(here3_18601), 0), Value(reinterpret_cast<uint64_t>(here__18628), 0), Value(reinterpret_cast<uint64_t>(time_18588), 0), Value(reinterpret_cast<uint64_t>(sky2_18612), 0), Value(reinterpret_cast<uint64_t>(lamps3_18643), 0), Value(reinterpret_cast<uint64_t>(lampK_18640), 0), Value(reinterpret_cast<uint64_t>(glare_18647), 0), Value(reinterpret_cast<uint64_t>(thick_18649), 0), Value(reinterpret_cast<uint64_t>(win3_18652), 0), Value(reinterpret_cast<uint64_t>(hour_18648), 0), Value(reinterpret_cast<uint64_t>(dew_18675), 0), Value(reinterpret_cast<uint64_t>(doy_18619), 0), Value(reinterpret_cast<uint64_t>(sunEl_18613), 0), Value(reinterpret_cast<uint64_t>(bare6_18621), 0), Value(reinterpret_cast<uint64_t>(autumn2_18620), 0), Value(reinterpret_cast<uint64_t>(snow2_18622), 0), Value(reinterpret_cast<uint64_t>(ra_18625), 0), Value(reinterpret_cast<uint64_t>(rb_18626), 0), Value(reinterpret_cast<uint64_t>(rt_18627), 0), Value(reinterpret_cast<uint64_t>(RG_18587), 0), Value(reinterpret_cast<uint64_t>(now4_18654), 0), Value(reinterpret_cast<uint64_t>(own8_18581), 0), Value(reinterpret_cast<uint64_t>(len2_18592), 0), Value(reinterpret_cast<uint64_t>(water5_18688), 0), Value(reinterpret_cast<uint64_t>(seaNow_18697), 0), Value(reinterpret_cast<uint64_t>(FARS2_18702), 0), Value(reinterpret_cast<uint64_t>(motor_18703), 0), Value(reinterpret_cast<uint64_t>(tone3_18672), 0), Value(reinterpret_cast<uint64_t>(across2_18743), 0), Value(reinterpret_cast<uint64_t>(airy2_18670), 0), Value(reinterpret_cast<uint64_t>(frost_18662), 0), Value(reinterpret_cast<uint64_t>(dry6_18663), 0), Value(reinterpret_cast<uint64_t>(ground5_18665), 0), Value(reinterpret_cast<uint64_t>(rock3_18666), 0), Value(reinterpret_cast<uint64_t>(smear_18673), 0), Value(reinterpret_cast<uint64_t>(ride5_18821), 0), Value(reinterpret_cast<uint64_t>(veh_18823), 0), Value(reinterpret_cast<uint64_t>(folk3_18777), 0), Value(reinterpret_cast<uint64_t>(lives_18773), 0), Value(reinterpret_cast<uint64_t>(herd_18781), 0), Value(reinterpret_cast<uint64_t>(animal_18779), 0), Value(reinterpret_cast<uint64_t>(stroll2_18778), 0), Value(reinterpret_cast<uint64_t>(looks_18776), 0), Value(reinterpret_cast<uint64_t>(dust2_18782), 0), Value(reinterpret_cast<uint64_t>(blinkOn_18783), 0), Value(reinterpret_cast<uint64_t>(headlamp_18825), 0), Value(reinterpret_cast<uint64_t>(near13_18715), 0), Value(reinterpret_cast<uint64_t>(clearOf_18722), 0), Value(reinterpret_cast<uint64_t>(kit__18679), 0)}, 2))}; invoke(t32581, NM(16), SITE(21081), t32582, uint32_t(1)); }); }), (truthy(held5_18726) ? listed({made(SHAPE(360), {Value(1490.0), Value(function(w2278, "draw", 0, {rill_18653, st4_18576, Value(reinterpret_cast<uint64_t>(keep4_18683), 0), Value(reinterpret_cast<uint64_t>(big3_18676), 0), Value(reinterpret_cast<uint64_t>(turn5_18590), 0), Value(reinterpret_cast<uint64_t>(sunX_18615), 0), Value(reinterpret_cast<uint64_t>(view10_18611), 0), Value(reinterpret_cast<uint64_t>(along3_18784), 0), Value(reinterpret_cast<uint64_t>(inTunnel_18689), 0), Value(reinterpret_cast<uint64_t>(c2_18573), 0), box10_18574, Value(reinterpret_cast<uint64_t>(right_18608), 0), world_18575, Value(reinterpret_cast<uint64_t>(land_18591), 0), Value(reinterpret_cast<uint64_t>(s2_18596), 0), Value(reinterpret_cast<uint64_t>(v_18583), 0), Value(reinterpret_cast<uint64_t>(vel_18582), 0), Value(reinterpret_cast<uint64_t>(f3_18594), 0), Value(reinterpret_cast<uint64_t>(k_18593), 0), Value(reinterpret_cast<uint64_t>(dz_18586), 0), Value(reinterpret_cast<uint64_t>(PX_18609), 0), Value(reinterpret_cast<uint64_t>(PY_18610), 0), Value(reinterpret_cast<uint64_t>(H0_18603), 0), Value(reinterpret_cast<uint64_t>(yh_18606), 0), Value(reinterpret_cast<uint64_t>(bot_18607), 0), Value(reinterpret_cast<uint64_t>(X02_18707), 0), Value(reinterpret_cast<uint64_t>(X12_18708), 0), Value(reinterpret_cast<uint64_t>(L3_18630), 0), Value(reinterpret_cast<uint64_t>(line8_18668), 0), Value(reinterpret_cast<uint64_t>(pale2_18667), 0), Value(reinterpret_cast<uint64_t>(white2_18624), 0), Value(reinterpret_cast<uint64_t>(here3_18601), 0), Value(reinterpret_cast<uint64_t>(here__18628), 0), Value(reinterpret_cast<uint64_t>(time_18588), 0), Value(reinterpret_cast<uint64_t>(sky2_18612), 0), Value(reinterpret_cast<uint64_t>(lamps3_18643), 0), Value(reinterpret_cast<uint64_t>(lampK_18640), 0), Value(reinterpret_cast<uint64_t>(glare_18647), 0), Value(reinterpret_cast<uint64_t>(thick_18649), 0), Value(reinterpret_cast<uint64_t>(win3_18652), 0), Value(reinterpret_cast<uint64_t>(hour_18648), 0), Value(reinterpret_cast<uint64_t>(dew_18675), 0), Value(reinterpret_cast<uint64_t>(doy_18619), 0), Value(reinterpret_cast<uint64_t>(sunEl_18613), 0), Value(reinterpret_cast<uint64_t>(bare6_18621), 0), Value(reinterpret_cast<uint64_t>(autumn2_18620), 0), Value(reinterpret_cast<uint64_t>(snow2_18622), 0), Value(reinterpret_cast<uint64_t>(ra_18625), 0), Value(reinterpret_cast<uint64_t>(rb_18626), 0), Value(reinterpret_cast<uint64_t>(rt_18627), 0), Value(reinterpret_cast<uint64_t>(RG_18587), 0), Value(reinterpret_cast<uint64_t>(now4_18654), 0), Value(reinterpret_cast<uint64_t>(own8_18581), 0), Value(reinterpret_cast<uint64_t>(len2_18592), 0), Value(reinterpret_cast<uint64_t>(water5_18688), 0), Value(reinterpret_cast<uint64_t>(seaNow_18697), 0), Value(reinterpret_cast<uint64_t>(FARS2_18702), 0), Value(reinterpret_cast<uint64_t>(motor_18703), 0), Value(reinterpret_cast<uint64_t>(tone3_18672), 0), Value(reinterpret_cast<uint64_t>(across2_18743), 0), Value(reinterpret_cast<uint64_t>(airy2_18670), 0), Value(reinterpret_cast<uint64_t>(frost_18662), 0), Value(reinterpret_cast<uint64_t>(dry6_18663), 0), Value(reinterpret_cast<uint64_t>(ground5_18665), 0), Value(reinterpret_cast<uint64_t>(rock3_18666), 0), Value(reinterpret_cast<uint64_t>(smear_18673), 0), Value(reinterpret_cast<uint64_t>(ride5_18821), 0), Value(reinterpret_cast<uint64_t>(veh_18823), 0), Value(reinterpret_cast<uint64_t>(folk3_18777), 0), Value(reinterpret_cast<uint64_t>(lives_18773), 0), Value(reinterpret_cast<uint64_t>(herd_18781), 0), Value(reinterpret_cast<uint64_t>(animal_18779), 0), Value(reinterpret_cast<uint64_t>(stroll2_18778), 0), Value(reinterpret_cast<uint64_t>(looks_18776), 0), Value(reinterpret_cast<uint64_t>(dust2_18782), 0), Value(reinterpret_cast<uint64_t>(blinkOn_18783), 0), Value(reinterpret_cast<uint64_t>(headlamp_18825), 0), Value(reinterpret_cast<uint64_t>(near13_18715), 0), Value(reinterpret_cast<uint64_t>(clearOf_18722), 0), Value(reinterpret_cast<uint64_t>(kit__18679), 0)}, 2))})}) : Value(array()))}; invoke(t32573, NM(386), SITE(21082), t32574, uint32_t(5)); }); }); ({ const Value t32584[] = {Value(function(w2279, "", 2, {}, 2))}; invoke(t32583, NM(67), SITE(21083), t32584, uint32_t(1)); }); }));
double nx_18730 = 0.0;
Y_18731->v = ({ const Value t32587 = G.drawRoad_6189; Value t32586 = get(t32587, NM(8), SITE(21084)); if (!truthy(t32586)) { t32586 = ({ const Value t32588[] = {Value(600.0)}; construct(global(NM(510), SITE(21086)), t32588, uint32_t(1)); }); set(t32587, NM(8), t32586, SITE(21085)); } t32586; }); B12_18732->v = ({ const Value t32590 = G.drawRoad_6189; Value t32589 = get(t32590, NM(96), SITE(21087)); if (!truthy(t32589)) { t32589 = ({ const Value t32591[] = {Value(600.0)}; construct(global(NM(510), SITE(21089)), t32591, uint32_t(1)); }); set(t32590, NM(96), t32589, SITE(21088)); } t32589; });
Value J4_18733 = ({ const Value t32593 = G.drawRoad_6189; Value t32592 = get(t32593, NM(356), SITE(21090)); if (!truthy(t32592)) { t32592 = ({ const Value t32594[] = {Value(600.0)}; construct(global(NM(1137), SITE(21092)), t32594, uint32_t(1)); }); set(t32593, NM(356), t32592, SITE(21091)); } t32592; }); Value FAR14_18734 = ({ const Value t32596 = G.drawRoad_6189; Value t32595 = get(t32596, NM(337), SITE(21093)); if (!truthy(t32595)) { t32595 = ({ const Value t32597[] = {Value(600.0)}; construct(global(NM(510), SITE(21095)), t32597, uint32_t(1)); }); set(t32596, NM(337), t32595, SITE(21094)); } t32595; }); Value RIM3_18735 = ({ const Value t32599 = G.drawRoad_6189; Value t32598 = get(t32599, NM(206), SITE(21096)); if (!truthy(t32598)) { t32598 = ({ const Value t32600[] = {Value(600.0)}; construct(global(NM(510), SITE(21098)), t32600, uint32_t(1)); }); set(t32599, NM(206), t32598, SITE(21097)); } t32598; });


Value gone2_18738 = (truthy(get(get(world_18575, NM(78), SITE(21099)), NM(127), SITE(21100))) ? ({ const Value t32601[] = {f2221(TX(1766), RG_18587, ra_18625, rt_18627, rb_18626), Value(0.2), Value(0.5)}; call(G.ease_225, undefined, t32601, uint32_t(3)); }) : Value(0.0));
if (truthy(get(st4_18576, NM(1342), SITE(21101)))) {
{
Value r_20930 = ({ const Value t32602 = st4_18576; ({ const Value t32603[] = {({ Obj* t32604 = object(32); copyInto(t32604, f2238(st4_18576, keep4_18683, big3_18676, turn5_18590, sunX_18615, view10_18611, along3_18784, inTunnel_18689, c2_18573, box10_18574, right_18608, world_18575, land_18591, s2_18596, v_18583, vel_18582, f3_18594, k_18593, dz_18586, PX_18609, PY_18610, H0_18603, yh_18606, bot_18607, X02_18707, X12_18708, L3_18630, line8_18668, pale2_18667, white2_18624, here3_18601, here__18628, time_18588, sky2_18612, lamps3_18643, lampK_18640, glare_18647, thick_18649, win3_18652, hour_18648, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, RG_18587, now4_18654, own8_18581, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, tone3_18672, across2_18743, airy2_18670, frost_18662, dry6_18663, ground5_18665, rock3_18666, smear_18673, ride5_18821, veh_18823, folk3_18777, lives_18773, herd_18781, animal_18779, stroll2_18778, looks_18776, dust2_18782, blinkOn_18783, headlamp_18825, near13_18715, clearOf_18722, kit__18679)); t32604->put(NM(78), land_18591->v); t32604->put(NM(1361), things20_18729); t32604->put(NM(1133), small11_18727); t32604->put(NM(1362), rested_18771); t32604->put(NM(1363), tunnels_18717->v); t32604->put(NM(452), bridges_18716); t32604->put(NM(1364), stations_18718->v); t32604->put(NM(936), Value(function(w2282, "thing", 1, {Value(reinterpret_cast<uint64_t>(f3_18594), 0), Value(reinterpret_cast<uint64_t>(dz_18586), 0), Value(reinterpret_cast<uint64_t>(PX_18609), 0), Value(reinterpret_cast<uint64_t>(PY_18610), 0), world_18575, Value(reinterpret_cast<uint64_t>(airy2_18670), 0), Value(reinterpret_cast<uint64_t>(tone3_18672), 0), Value(reinterpret_cast<uint64_t>(L3_18630), 0), MATS_18659, line__18669, Value(reinterpret_cast<uint64_t>(win3_18652), 0), Value(reinterpret_cast<uint64_t>(c2_18573), 0), Value(reinterpret_cast<uint64_t>(time_18588), 0), Value(reinterpret_cast<uint64_t>(bot_18607), 0), Value(reinterpret_cast<uint64_t>(big3_18676), 0), Value(reinterpret_cast<uint64_t>(here3_18601), 0), Value(reinterpret_cast<uint64_t>(land_18591), 0), Value(reinterpret_cast<uint64_t>(turn5_18590), 0), box10_18574, Value(reinterpret_cast<uint64_t>(right_18608), 0), Value(reinterpret_cast<uint64_t>(hour_18648), 0), Value(reinterpret_cast<uint64_t>(k_18593), 0), Value(reinterpret_cast<uint64_t>(carX_18604), 0), Value(reinterpret_cast<uint64_t>(s2_18596), 0), st4_18576, Value(reinterpret_cast<uint64_t>(yh_18606), 0), Value(reinterpret_cast<uint64_t>(H0_18603), 0), Value(reinterpret_cast<uint64_t>(ground5_18665), 0), Value(reinterpret_cast<uint64_t>(gone__18589), 0), Value(reinterpret_cast<uint64_t>(keep4_18683), 0), Value(reinterpret_cast<uint64_t>(sunX_18615), 0), Value(reinterpret_cast<uint64_t>(view10_18611), 0), Value(reinterpret_cast<uint64_t>(along3_18784), 0), Value(reinterpret_cast<uint64_t>(inTunnel_18689), 0), Value(reinterpret_cast<uint64_t>(v_18583), 0), Value(reinterpret_cast<uint64_t>(vel_18582), 0), Value(reinterpret_cast<uint64_t>(X02_18707), 0), Value(reinterpret_cast<uint64_t>(X12_18708), 0), Value(reinterpret_cast<uint64_t>(line8_18668), 0), Value(reinterpret_cast<uint64_t>(pale2_18667), 0), Value(reinterpret_cast<uint64_t>(white2_18624), 0), Value(reinterpret_cast<uint64_t>(here__18628), 0), Value(reinterpret_cast<uint64_t>(sky2_18612), 0), Value(reinterpret_cast<uint64_t>(lamps3_18643), 0), Value(reinterpret_cast<uint64_t>(lampK_18640), 0), Value(reinterpret_cast<uint64_t>(glare_18647), 0), Value(reinterpret_cast<uint64_t>(thick_18649), 0), Value(reinterpret_cast<uint64_t>(dew_18675), 0), Value(reinterpret_cast<uint64_t>(doy_18619), 0), Value(reinterpret_cast<uint64_t>(sunEl_18613), 0), Value(reinterpret_cast<uint64_t>(bare6_18621), 0), Value(reinterpret_cast<uint64_t>(autumn2_18620), 0), Value(reinterpret_cast<uint64_t>(snow2_18622), 0), Value(reinterpret_cast<uint64_t>(ra_18625), 0), Value(reinterpret_cast<uint64_t>(rb_18626), 0), Value(reinterpret_cast<uint64_t>(rt_18627), 0), Value(reinterpret_cast<uint64_t>(RG_18587), 0), Value(reinterpret_cast<uint64_t>(now4_18654), 0), Value(reinterpret_cast<uint64_t>(own8_18581), 0), Value(reinterpret_cast<uint64_t>(len2_18592), 0), Value(reinterpret_cast<uint64_t>(water5_18688), 0), Value(reinterpret_cast<uint64_t>(seaNow_18697), 0), Value(reinterpret_cast<uint64_t>(FARS2_18702), 0), Value(reinterpret_cast<uint64_t>(motor_18703), 0), Value(reinterpret_cast<uint64_t>(across2_18743), 0), Value(reinterpret_cast<uint64_t>(frost_18662), 0), Value(reinterpret_cast<uint64_t>(dry6_18663), 0), Value(reinterpret_cast<uint64_t>(rock3_18666), 0), Value(reinterpret_cast<uint64_t>(smear_18673), 0), Value(reinterpret_cast<uint64_t>(ride5_18821), 0), Value(reinterpret_cast<uint64_t>(veh_18823), 0), Value(reinterpret_cast<uint64_t>(folk3_18777), 0), Value(reinterpret_cast<uint64_t>(lives_18773), 0), Value(reinterpret_cast<uint64_t>(herd_18781), 0), Value(reinterpret_cast<uint64_t>(animal_18779), 0), Value(reinterpret_cast<uint64_t>(stroll2_18778), 0), Value(reinterpret_cast<uint64_t>(looks_18776), 0), Value(reinterpret_cast<uint64_t>(dust2_18782), 0), Value(reinterpret_cast<uint64_t>(blinkOn_18783), 0), Value(reinterpret_cast<uint64_t>(headlamp_18825), 0), Value(reinterpret_cast<uint64_t>(near13_18715), 0), Value(reinterpret_cast<uint64_t>(clearOf_18722), 0), Value(reinterpret_cast<uint64_t>(kit__18679), 0)}, 2))); t32604->put(NM(1365), Value(function(w2283, "little", 1, {Value(reinterpret_cast<uint64_t>(rests_18577), 0), Value(reinterpret_cast<uint64_t>(f3_18594), 0), Value(reinterpret_cast<uint64_t>(dz_18586), 0), Value(reinterpret_cast<uint64_t>(PX_18609), 0), Value(reinterpret_cast<uint64_t>(PY_18610), 0), world_18575, Value(reinterpret_cast<uint64_t>(land_18591), 0), Value(reinterpret_cast<uint64_t>(line8_18668), 0), Value(reinterpret_cast<uint64_t>(airy2_18670), 0), Value(reinterpret_cast<uint64_t>(tone3_18672), 0), Value(reinterpret_cast<uint64_t>(L3_18630), 0), Value(reinterpret_cast<uint64_t>(c2_18573), 0), Value(reinterpret_cast<uint64_t>(SOFT8_18633), 0), Value(reinterpret_cast<uint64_t>(herd_18781), 0), Value(reinterpret_cast<uint64_t>(time_18588), 0), Value(reinterpret_cast<uint64_t>(here3_18601), 0), Value(reinterpret_cast<uint64_t>(dust2_18782), 0), Value(reinterpret_cast<uint64_t>(veh_18823), 0), Value(reinterpret_cast<uint64_t>(turn5_18590), 0), Value(reinterpret_cast<uint64_t>(white2_18624), 0), Value(reinterpret_cast<uint64_t>(blinkOn_18783), 0), Value(reinterpret_cast<uint64_t>(folk3_18777), 0), Value(reinterpret_cast<uint64_t>(looks_18776), 0), Value(reinterpret_cast<uint64_t>(RG_18587), 0), Value(reinterpret_cast<uint64_t>(v_18583), 0), Value(reinterpret_cast<uint64_t>(s2_18596), 0), Value(reinterpret_cast<uint64_t>(frost_18662), 0), Value(reinterpret_cast<uint64_t>(LEAFS2_18657), 0), Value(reinterpret_cast<uint64_t>(stroll2_18778), 0), st4_18576, Value(reinterpret_cast<uint64_t>(carX_18604), 0), Value(reinterpret_cast<uint64_t>(yh_18606), 0), Value(reinterpret_cast<uint64_t>(H0_18603), 0), Value(reinterpret_cast<uint64_t>(keep4_18683), 0), Value(reinterpret_cast<uint64_t>(big3_18676), 0), Value(reinterpret_cast<uint64_t>(sunX_18615), 0), Value(reinterpret_cast<uint64_t>(view10_18611), 0), Value(reinterpret_cast<uint64_t>(along3_18784), 0), Value(reinterpret_cast<uint64_t>(inTunnel_18689), 0), box10_18574, Value(reinterpret_cast<uint64_t>(right_18608), 0), Value(reinterpret_cast<uint64_t>(vel_18582), 0), Value(reinterpret_cast<uint64_t>(k_18593), 0), Value(reinterpret_cast<uint64_t>(bot_18607), 0), Value(reinterpret_cast<uint64_t>(X02_18707), 0), Value(reinterpret_cast<uint64_t>(X12_18708), 0), Value(reinterpret_cast<uint64_t>(pale2_18667), 0), Value(reinterpret_cast<uint64_t>(here__18628), 0), Value(reinterpret_cast<uint64_t>(sky2_18612), 0), Value(reinterpret_cast<uint64_t>(lamps3_18643), 0), Value(reinterpret_cast<uint64_t>(lampK_18640), 0), Value(reinterpret_cast<uint64_t>(glare_18647), 0), Value(reinterpret_cast<uint64_t>(thick_18649), 0), Value(reinterpret_cast<uint64_t>(win3_18652), 0), Value(reinterpret_cast<uint64_t>(hour_18648), 0), Value(reinterpret_cast<uint64_t>(dew_18675), 0), Value(reinterpret_cast<uint64_t>(doy_18619), 0), Value(reinterpret_cast<uint64_t>(sunEl_18613), 0), Value(reinterpret_cast<uint64_t>(bare6_18621), 0), Value(reinterpret_cast<uint64_t>(autumn2_18620), 0), Value(reinterpret_cast<uint64_t>(snow2_18622), 0), Value(reinterpret_cast<uint64_t>(ra_18625), 0), Value(reinterpret_cast<uint64_t>(rb_18626), 0), Value(reinterpret_cast<uint64_t>(rt_18627), 0), Value(reinterpret_cast<uint64_t>(now4_18654), 0), Value(reinterpret_cast<uint64_t>(own8_18581), 0), Value(reinterpret_cast<uint64_t>(len2_18592), 0), Value(reinterpret_cast<uint64_t>(water5_18688), 0), Value(reinterpret_cast<uint64_t>(seaNow_18697), 0), Value(reinterpret_cast<uint64_t>(FARS2_18702), 0), Value(reinterpret_cast<uint64_t>(motor_18703), 0), Value(reinterpret_cast<uint64_t>(across2_18743), 0), Value(reinterpret_cast<uint64_t>(dry6_18663), 0), Value(reinterpret_cast<uint64_t>(ground5_18665), 0), Value(reinterpret_cast<uint64_t>(rock3_18666), 0), Value(reinterpret_cast<uint64_t>(smear_18673), 0), Value(reinterpret_cast<uint64_t>(ride5_18821), 0), Value(reinterpret_cast<uint64_t>(lives_18773), 0), Value(reinterpret_cast<uint64_t>(animal_18779), 0), Value(reinterpret_cast<uint64_t>(headlamp_18825), 0), Value(reinterpret_cast<uint64_t>(near13_18715), 0), Value(reinterpret_cast<uint64_t>(clearOf_18722), 0), Value(reinterpret_cast<uint64_t>(kit__18679), 0), Value(reinterpret_cast<uint64_t>(WX_18631), 0), Value(reinterpret_cast<uint64_t>(note2_18677), 0), Value(reinterpret_cast<uint64_t>(gone__18589), 0), Value(reinterpret_cast<uint64_t>(snowy7_18661), 0), Value(reinterpret_cast<uint64_t>(mo_18580), 0), Value(reinterpret_cast<uint64_t>(need3_18638), 0), Value(reinterpret_cast<uint64_t>(facing_18617), 0), Value(reinterpret_cast<uint64_t>(w_18578), 0)}, 2))); t32604->put(NM(379), sign4_18810); t32604->put(NM(1366), Value(function(w2284, "laneSign", 1, {Value(reinterpret_cast<uint64_t>(board9_18808), 0), laneTxt_18809, st4_18576, Value(reinterpret_cast<uint64_t>(keep4_18683), 0), Value(reinterpret_cast<uint64_t>(big3_18676), 0), Value(reinterpret_cast<uint64_t>(turn5_18590), 0), Value(reinterpret_cast<uint64_t>(sunX_18615), 0), Value(reinterpret_cast<uint64_t>(view10_18611), 0), Value(reinterpret_cast<uint64_t>(along3_18784), 0), Value(reinterpret_cast<uint64_t>(inTunnel_18689), 0), Value(reinterpret_cast<uint64_t>(c2_18573), 0), box10_18574, Value(reinterpret_cast<uint64_t>(right_18608), 0), world_18575, Value(reinterpret_cast<uint64_t>(land_18591), 0), Value(reinterpret_cast<uint64_t>(s2_18596), 0), Value(reinterpret_cast<uint64_t>(v_18583), 0), Value(reinterpret_cast<uint64_t>(vel_18582), 0), Value(reinterpret_cast<uint64_t>(f3_18594), 0), Value(reinterpret_cast<uint64_t>(k_18593), 0), Value(reinterpret_cast<uint64_t>(dz_18586), 0), Value(reinterpret_cast<uint64_t>(PX_18609), 0), Value(reinterpret_cast<uint64_t>(PY_18610), 0), Value(reinterpret_cast<uint64_t>(H0_18603), 0), Value(reinterpret_cast<uint64_t>(yh_18606), 0), Value(reinterpret_cast<uint64_t>(bot_18607), 0), Value(reinterpret_cast<uint64_t>(X02_18707), 0), Value(reinterpret_cast<uint64_t>(X12_18708), 0), Value(reinterpret_cast<uint64_t>(L3_18630), 0), Value(reinterpret_cast<uint64_t>(line8_18668), 0), Value(reinterpret_cast<uint64_t>(pale2_18667), 0), Value(reinterpret_cast<uint64_t>(white2_18624), 0), Value(reinterpret_cast<uint64_t>(here3_18601), 0), Value(reinterpret_cast<uint64_t>(here__18628), 0), Value(reinterpret_cast<uint64_t>(time_18588), 0), Value(reinterpret_cast<uint64_t>(sky2_18612), 0), Value(reinterpret_cast<uint64_t>(lamps3_18643), 0), Value(reinterpret_cast<uint64_t>(lampK_18640), 0), Value(reinterpret_cast<uint64_t>(glare_18647), 0), Value(reinterpret_cast<uint64_t>(thick_18649), 0), Value(reinterpret_cast<uint64_t>(win3_18652), 0), Value(reinterpret_cast<uint64_t>(hour_18648), 0), Value(reinterpret_cast<uint64_t>(dew_18675), 0), Value(reinterpret_cast<uint64_t>(doy_18619), 0), Value(reinterpret_cast<uint64_t>(sunEl_18613), 0), Value(reinterpret_cast<uint64_t>(bare6_18621), 0), Value(reinterpret_cast<uint64_t>(autumn2_18620), 0), Value(reinterpret_cast<uint64_t>(snow2_18622), 0), Value(reinterpret_cast<uint64_t>(ra_18625), 0), Value(reinterpret_cast<uint64_t>(rb_18626), 0), Value(reinterpret_cast<uint64_t>(rt_18627), 0), Value(reinterpret_cast<uint64_t>(RG_18587), 0), Value(reinterpret_cast<uint64_t>(now4_18654), 0), Value(reinterpret_cast<uint64_t>(own8_18581), 0), Value(reinterpret_cast<uint64_t>(len2_18592), 0), Value(reinterpret_cast<uint64_t>(water5_18688), 0), Value(reinterpret_cast<uint64_t>(seaNow_18697), 0), Value(reinterpret_cast<uint64_t>(FARS2_18702), 0), Value(reinterpret_cast<uint64_t>(motor_18703), 0), Value(reinterpret_cast<uint64_t>(tone3_18672), 0), Value(reinterpret_cast<uint64_t>(across2_18743), 0), Value(reinterpret_cast<uint64_t>(airy2_18670), 0), Value(reinterpret_cast<uint64_t>(frost_18662), 0), Value(reinterpret_cast<uint64_t>(dry6_18663), 0), Value(reinterpret_cast<uint64_t>(ground5_18665), 0), Value(reinterpret_cast<uint64_t>(rock3_18666), 0), Value(reinterpret_cast<uint64_t>(smear_18673), 0), Value(reinterpret_cast<uint64_t>(ride5_18821), 0), Value(reinterpret_cast<uint64_t>(veh_18823), 0), Value(reinterpret_cast<uint64_t>(folk3_18777), 0), Value(reinterpret_cast<uint64_t>(lives_18773), 0), Value(reinterpret_cast<uint64_t>(herd_18781), 0), Value(reinterpret_cast<uint64_t>(animal_18779), 0), Value(reinterpret_cast<uint64_t>(stroll2_18778), 0), Value(reinterpret_cast<uint64_t>(looks_18776), 0), Value(reinterpret_cast<uint64_t>(dust2_18782), 0), Value(reinterpret_cast<uint64_t>(blinkOn_18783), 0), Value(reinterpret_cast<uint64_t>(headlamp_18825), 0), Value(reinterpret_cast<uint64_t>(near13_18715), 0), Value(reinterpret_cast<uint64_t>(clearOf_18722), 0), Value(reinterpret_cast<uint64_t>(kit__18679), 0)}, 2))); t32604->put(NM(219), trees3_18762); t32604->put(NM(1367), fronts14_18760); t32604->put(NM(881), posts3_18806); t32604->put(NM(1368), G.SLOT_1735); t32604->put(NM(623), G.Z3_1696); t32604->put(NM(1369), land_18591->v); t32604->put(NM(1370), CASTS_18634->v); t32604->put(NM(171), L3_18630->v); t32604->put(NM(284), tone3_18672->v); t32604->put(NM(1371), need3_18638->v); t32604->put(NM(1372), Value(auto3_18639)); t32604->put(NM(1373), highK_18641->v); t32604->put(NM(1374), LEAFS2_18657->v); t32604->put(NM(1375), GOLDS_18658->v); t32604->put(NM(1347), hill2_18664); t32604->put(NM(339), rock3_18666->v); t32604->put(NM(1283), seaNow_18697->v); t32604->put(NM(1284), rill_18653); t32604->put(NM(889), snowy7_18661->v); t32604->put(NM(1376), Value(function(w2285, "asphaltOf", 0, {Value(reinterpret_cast<uint64_t>(frost_18662), 0), Value(reinterpret_cast<uint64_t>(L3_18630), 0), Value(reinterpret_cast<uint64_t>(snowy7_18661), 0), Value(reinterpret_cast<uint64_t>(white2_18624), 0)}, 2))); Value{t32604}; })}; invoke(t32602, NM(1342), SITE(21102), t32603, uint32_t(1)); }); });
(void)f169();
(void)({ const Value t32605 = c2_18573->v; invoke(t32605, NM(38), SITE(21103), nullptr, uint32_t(0)); });
return r_20930;
}
}

if ((!truthy(inTunnel_18689->v) || rowsOnly_18690)) {
{ Box* n3_20940 = box(Value(0.0));
for (bool t32606 = false;; t32606 = true) { if (t32606) { n3_20940 = box(n3_20940->v); (n3_20940->v = Value((num(n3_20940->v) + 1.0)));
 } if (!({ Value t32607 = n3_20940->v; less(t32607, lengthOf(G.Z3_1696, SITE(21104)), 0); })) break;
{
Value z_20941 = ({ Value t32608 = G.Z3_1696; element(t32608, n3_20940->v); }); double dx_20942 = ((G.STEP7_1697 * num(z_20941)) / num(f3_18594->v));
if ((rowsOnly_18690 && less(z_20941, Value(7000.0), 0))) {
break;
}
if (truthy(({ const Value t32609 = WX_18631->v; !truthy(t32609) ? t32609 : n3_20940->v; }))) {
(void)({ const Value t32610 = WX_18631->v; ({ const Value t32611[] = {f2238(st4_18576, keep4_18683, big3_18676, turn5_18590, sunX_18615, view10_18611, along3_18784, inTunnel_18689, c2_18573, box10_18574, right_18608, world_18575, land_18591, s2_18596, v_18583, vel_18582, f3_18594, k_18593, dz_18586, PX_18609, PY_18610, H0_18603, yh_18606, bot_18607, X02_18707, X12_18708, L3_18630, line8_18668, pale2_18667, white2_18624, here3_18601, here__18628, time_18588, sky2_18612, lamps3_18643, lampK_18640, glare_18647, thick_18649, win3_18652, hour_18648, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, RG_18587, now4_18654, own8_18581, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, tone3_18672, across2_18743, airy2_18670, frost_18662, dry6_18663, ground5_18665, rock3_18666, smear_18673, ride5_18821, veh_18823, folk3_18777, lives_18773, herd_18781, animal_18779, stroll2_18778, looks_18776, dust2_18782, blinkOn_18783, headlamp_18825, near13_18715, clearOf_18722, kit__18679), ({ Value t32612 = G.Z3_1696; element(t32612, (num(n3_20940->v) - 1.0)); }), z_20941}; invoke(t32610, NM(1377), SITE(21105), t32611, uint32_t(3)); }); });
}
(void)(SP_18674->v = Value(({ double t32613 = (G.STEP7_1697 * num(z_20941)); (t32613 / num(add(z_20941, dz_18586->v))); })));
double i0_20943 = (std::floor(((num(s2_18596->v) - ({ double t32614 = ((num(carX_18604->v) - num(get(box10_18574, NM(7), SITE(21106)))) / num(f3_18594->v)); (t32614 * num(add(z_20941, dz_18586->v))); })) / dx_20942)) - 1.0); double N8_20944 = (std::ceil((num(w_18578->v) / num(SP_18674->v))) + 4.0); Value col_20945 = (truthy(({ const Value t32620 = hill2_18664; !truthy(t32620) ? t32620 : ({ const Value t32619 = ({ const bool t32616 = less(z_20941, Value(3000.0), 1); t32616 ? Value(t32616) : ({ const Value t32615 = get(element(RG_18587->v, ra_18625->v), NM(1378), SITE(21107)); !truthy(t32615) ? t32615 : Value(less(z_20941, Value(800.0), 1)); }); }); truthy(t32619) ? t32619 : ({ const Value t32618 = ({ const Value t32617 = get(element(RG_18587->v, ra_18625->v), NM(1292), SITE(21108)); truthy(t32617) ? t32617 : get(element(RG_18587->v, rb_18626->v), NM(1292), SITE(21109)); }); !truthy(t32618) ? t32618 : Value(less(z_20941, Value(200.0), 1)); }); }); })) ? f2236(z_20941, hill2_18664, ground5_18665, L3_18630, airy2_18670, st4_18576, here3_18601) : f2236(z_20941, undefined, ground5_18665, L3_18630, airy2_18670, st4_18576, here3_18601)); Value R3_20946 = ({ Value t32621 = get(land_18591->v, NM(611), SITE(21110)); element(t32621, n3_20940->v); });
double wet7_20947 = 0.0; bool seen2_20948 = false; bool capped_20949 = false;
if (truthy(({ const Value t32622[] = {get(world_18575, NM(78), SITE(21111)), z_20941}; call(G.isMassif_839, undefined, t32622, uint32_t(2)); }))) {
{
Value x03_20954 = f2216(Value((i0_20943 * dx_20942)), z_20941, carX_18604, s2_18596, f3_18594, dz_18586); Value r_20955 = ({ Value t32623 = f2238(st4_18576, keep4_18683, big3_18676, turn5_18590, sunX_18615, view10_18611, along3_18784, inTunnel_18689, c2_18573, box10_18574, right_18608, world_18575, land_18591, s2_18596, v_18583, vel_18582, f3_18594, k_18593, dz_18586, PX_18609, PY_18610, H0_18603, yh_18606, bot_18607, X02_18707, X12_18708, L3_18630, line8_18668, pale2_18667, white2_18624, here3_18601, here__18628, time_18588, sky2_18612, lamps3_18643, lampK_18640, glare_18647, thick_18649, win3_18652, hour_18648, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, RG_18587, now4_18654, own8_18581, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, tone3_18672, across2_18743, airy2_18670, frost_18662, dry6_18663, ground5_18665, rock3_18666, smear_18673, ride5_18821, veh_18823, folk3_18777, lives_18773, herd_18781, animal_18779, stroll2_18778, looks_18776, dust2_18782, blinkOn_18783, headlamp_18825, near13_18715, clearOf_18722, kit__18679); f510(t32623, num(n3_20940->v), z_20941, dx_20942, i0_20943, N8_20944, Y_18731->v); });
while ((({ double t32624 = nx_18730; less(Value(t32624), lengthOf(things20_18729, SITE(21112)), 0); }) && less(get(element(things20_18729, nx_18730), NM(108), SITE(21113)), z_20941, 3))) {
(void)f1991(element(things20_18729, ({ const double t32625 = nx_18730; nx_18730 = (t32625 + 1.0); t32625; })), f3_18594, dz_18586, PX_18609, PY_18610, world_18575, airy2_18670, tone3_18672, L3_18630, MATS_18659, line__18669, win3_18652, c2_18573, time_18588, bot_18607, big3_18676, here3_18601, land_18591, turn5_18590, box10_18574, right_18608, hour_18648, k_18593, rests_18577, carX_18604, s2_18596, st4_18576, yh_18606, H0_18603, ground5_18665, gone__18589, keep4_18683, sunX_18615, view10_18611, along3_18784, inTunnel_18689, v_18583, vel_18582, X02_18707, X12_18708, line8_18668, pale2_18667, white2_18624, here__18628, sky2_18612, lamps3_18643, lampK_18640, glare_18647, thick_18649, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, RG_18587, now4_18654, own8_18581, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, across2_18743, frost_18662, dry6_18663, rock3_18666, smear_18673, ride5_18821, veh_18823, folk3_18777, lives_18773, herd_18781, animal_18779, stroll2_18778, looks_18776, dust2_18782, blinkOn_18783, headlamp_18825, near13_18715, clearOf_18722, kit__18679, SOFT8_18633, LEAFS2_18657, WX_18631, note2_18677, snowy7_18661, mo_18580, need3_18638, facing_18617, w_18578);
}
(void)({ Value t32626 = f2238(st4_18576, keep4_18683, big3_18676, turn5_18590, sunX_18615, view10_18611, along3_18784, inTunnel_18689, c2_18573, box10_18574, right_18608, world_18575, land_18591, s2_18596, v_18583, vel_18582, f3_18594, k_18593, dz_18586, PX_18609, PY_18610, H0_18603, yh_18606, bot_18607, X02_18707, X12_18708, L3_18630, line8_18668, pale2_18667, white2_18624, here3_18601, here__18628, time_18588, sky2_18612, lamps3_18643, lampK_18640, glare_18647, thick_18649, win3_18652, hour_18648, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, RG_18587, now4_18654, own8_18581, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, tone3_18672, across2_18743, airy2_18670, frost_18662, dry6_18663, ground5_18665, rock3_18666, smear_18673, ride5_18821, veh_18823, folk3_18777, lives_18773, herd_18781, animal_18779, stroll2_18778, looks_18776, dust2_18782, blinkOn_18783, headlamp_18825, near13_18715, clearOf_18722, kit__18679); Value t32627 = n3_20940->v; Value t32628 = SP_18674->v; f511(t32626, num(t32627), z_20941, r_20955, i0_20943, N8_20944, x03_20954, num(t32628), Y_18731->v, add(bot_18607->v, Value(2.0))); });
if (truthy(lengthOf(lakes2_18725, SITE(21114)))) {
{
Value o_20956 = ({ const Value t32630 = ({ const Value t32633 = land_18591->v; Value t32632 = get(t32633, NM(1379), SITE(21115)); if (!truthy(t32632)) { t32632 = Value(array()); set(t32633, NM(1379), t32632, SITE(21116)); } t32632; }); const Value t32631 = n3_20940->v; Value t32629 = element(t32630, t32631); if (!truthy(t32629)) { t32629 = made(SHAPE(361), {({ const Value t32634[] = {Value(600.0)}; construct(global(NM(510), SITE(21117)), t32634, uint32_t(1)); })}); put(t32630, t32631, t32629); } t32629; });
(void)({ const Value t32635 = z_20941; set(o_20956, NM(108), t32635, SITE(21118)); t32635; });
(void)({ const Value t32636 = x03_20954; set(o_20956, NM(222), t32636, SITE(21119)); t32636; });
(void)({ const Value t32637 = SP_18674->v; set(o_20956, NM(330), t32637, SITE(21120)); t32637; });
(void)({ const double t32638 = N8_20944; set(o_20956, NM(172), Value(t32638), SITE(21121)); t32638; });
(void)({ const double t32639 = i0_20943; set(o_20956, NM(331), Value(t32639), SITE(21122)); t32639; });
(void)({ const Value t32642 = f2236(z_20941, ({ const Value t32640 = L3_18630->v; ({ const Value t32641[] = {(less(z_20941, Value(5000.0), 1) ? listed({Value(150.0), Value(152.0), Value(158.0)}) : listed({Value(88.0), Value(104.0), Value(78.0)}))}; invoke(t32640, NM(267), SITE(21123), t32641, uint32_t(1)); }); }), ground5_18665, L3_18630, airy2_18670, st4_18576, here3_18601); set(o_20956, NM(173), t32642, SITE(21124)); t32642; });
(void)({ const double t32643 = 0.0; set(o_20956, NM(261), Value(t32643), SITE(21125)); t32643; });
(void)({ const Value t32644 = get(o_20956, NM(241), SITE(21126)); ({ const Value t32645[] = {({ const Value t32646 = Y_18731->v; ({ const Value t32647[] = {Value(0.0), Value(N8_20944)}; invoke(t32646, NM(286), SITE(21127), t32647, uint32_t(2)); }); })}; invoke(t32644, NM(179), SITE(21128), t32645, uint32_t(1)); }); });
(void)({ const Value t32648 = get(land_18591->v, NM(329), SITE(21129)); ({ const Value t32649[] = {o_20956}; invoke(t32648, NM(2), SITE(21130), t32649, uint32_t(1)); }); });
}
}
if (equal(n3_20940->v, Value(3.0))) {
{
(void)({ const Value t32650 = B12_18732->v; ({ const Value t32651[] = {add(bot_18607->v, Value(2.0)), Value(0.0), Value(N8_20944)}; invoke(t32650, NM(161), SITE(21131), t32651, uint32_t(3)); }); });
(void)f2020(num(n3_20940->v), z_20941, dx_20942, i0_20943, N8_20944, x03_20954, f3_18594, dz_18586, world_18575, B12_18732, Y_18731, land_18591, PY_18610, water5_18688, seaAt_18685, rill_18653, win3_18652, airy2_18670, PX_18609, keep4_18683, c2_18573, tone3_18672, L3_18630, white2_18624, line8_18668, yh_18606, H0_18603, st4_18576, here3_18601, carX_18604, s2_18596, STILL_18681, still__18682, box10_18574, ground5_18665, RG_18587, big3_18676, turn5_18590, sunX_18615, view10_18611, along3_18784, inTunnel_18689, right_18608, v_18583, vel_18582, k_18593, bot_18607, X02_18707, X12_18708, pale2_18667, here__18628, time_18588, sky2_18612, lamps3_18643, lampK_18640, glare_18647, thick_18649, hour_18648, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, now4_18654, own8_18581, len2_18592, seaNow_18697, FARS2_18702, motor_18703, across2_18743, frost_18662, dry6_18663, rock3_18666, smear_18673, ride5_18821, veh_18823, folk3_18777, lives_18773, herd_18781, animal_18779, stroll2_18778, looks_18776, dust2_18782, blinkOn_18783, headlamp_18825, near13_18715, clearOf_18722, kit__18679);
}
}
continue;
}
}
double under12_20950 = (truthy(rill_18653) ? (1.0 - num(({ const Value t32652[] = {Value((num(({ const Value t32653 = world_18575; ({ const Value t32654[] = {s2_18596->v}; invoke(t32653, NM(40), SITE(21132), t32654, uint32_t(1)); }); })) - num(rill_18653))), Value(0.0), Value(2.5)}; call(G.ease_225, undefined, t32652, uint32_t(3)); }))) : 0.0);
{ double i_20957 = 0.0;
for (; (i_20957 < N8_20944); (i_20957 = (i_20957 + 1.0))) {
{
Value q2_20958 = ({ const Value t32656 = land_18591->v; ({ const Value t32657[] = {n3_20940->v, f3_18594->v, Value((i0_20943 + i_20957))}; invoke(t32656, NM(1380), SITE(21133), t32657, uint32_t(3)); }); }); Value H6_20959 = element(get(R3_20946, NM(182), SITE(21134)), q2_20958);
(void)({ double t32659 = i_20957; ({ const double t32658 = f2217(H6_20959, z_20941, yh_18606, H0_18603, f3_18594, dz_18586); put(Y_18731->v, Value(t32659), Value(t32658)); t32658; }); });
(void)({ double t32661 = i_20957; ({ const Value t32660 = add(bot_18607->v, Value(2.0)); put(B12_18732->v, Value(t32661), t32660); t32660; }); });
if (truthy(({ const Value t32664 = ({ const Value t32663 = ({ const Value t32662 = water5_18688->v; !truthy(t32662) ? t32662 : Value(less(z_20941, Value(200.0), 1)); }); !truthy(t32663) ? t32663 : lengthOf(get(coasts_18686->v, NM(183), SITE(21135)), SITE(21136)); }); !truthy(t32664) ? t32664 : Value(!f2254(Value(((i0_20943 + i_20957) * dx_20942)), land_18591, world_18575, RG_18587)); }))) {
{
double o_20960 = ((i0_20943 + i_20957) * dx_20942); Value e_20961 = f2255(o_20960, s2_18596, coasts_18686);
if (!equal(e_20961, null)) {
(void)({ double t32671 = i_20957; ({ const double t32670 = ({ Value t32669 = element(Y_18731->v, i_20957); Jmax(num(t32669), ({ Value t32668 = add(bot_18607->v, Value(2.0)); Jmin(num(t32668), ({ Value t32667 = ({ const Value t32665 = rill_18653; truthy(t32665) ? t32665 : Value(0.0); }); f2217(t32667, Value(({ double t32666 = (num(z_20941) * (num(e_20961) - num(s2_18596->v))); (t32666 / (o_20960 - num(s2_18596->v))); })), yh_18606, H0_18603, f3_18594, dz_18586); })); })); }); put(B12_18732->v, Value(t32671), Value(t32670)); t32670; }); });
}
}
}
if (truthy(({ const Value t32674 = ({ const Value t32672 = water5_18688->v; !truthy(t32672) ? t32672 : Value(less(z_20941, Value(100.0), 1)); }); !truthy(t32674) ? t32674 : ({ const bool t32673 = (less(z_20941, Value(200.0), 1) && f2254(Value(((i0_20943 + i_20957) * dx_20942)), land_18591, world_18575, RG_18587)); t32673 ? Value(t32673) : element(get(R3_20946, NM(459), SITE(21137)), q2_20958); }); }))) {
{
(void)({ double t32678 = i_20957; ({ const double t32677 = ({ Value t32676 = add(bot_18607->v, Value(2.0)); Jmin(num(t32676), ({ double t32675 = f2217((truthy(rill_18653) ? add(rill_18653, (truthy(WX_18631->v) ? get(WX_18631->v, NM(380), SITE(21138)) : Value(0.0))) : Value(0.0)), z_20941, yh_18606, H0_18603, f3_18594, dz_18586); Jmax(t32675, num(element(Y_18731->v, i_20957))); })); }); put(B12_18732->v, Value(t32678), Value(t32677)); t32677; }); });
(wet7_20947 = (wet7_20947 + 1.0));
}
}
if (truthy(element(get(R3_20946, NM(459), SITE(21139)), q2_20958))) {
{
(void)({ double t32681 = i_20957; ({ const double t32680 = ({ Value t32679 = add(bot_18607->v, Value(2.0)); Jmin(num(t32679), f2217((less(element(get(R3_20946, NM(459), SITE(21141)), q2_20958), Value(1.0), 1) ? add(rill_18653, (truthy(WX_18631->v) ? get(WX_18631->v, NM(380), SITE(21140)) : Value(0.0))) : Value(0.0)), z_20941, yh_18606, H0_18603, f3_18594, dz_18586)); }); put(B12_18732->v, Value(t32681), Value(t32680)); t32680; }); });
Value own9_20962 = element(Y_18731->v, i_20957);
if (({ Value t32682 = element(Y_18731->v, i_20957); less(t32682, element(B12_18732->v, i_20957), 1); })) {
(void)({ double t32684 = i_20957; ({ const Value t32683 = element(B12_18732->v, i_20957); put(Y_18731->v, Value(t32684), t32683); t32683; }); });
}
if (((under12_20950 > 0.0) && less(element(get(R3_20946, NM(459), SITE(21142)), q2_20958), Value(1.0), 1))) {
{
(void)({ double t32687 = i_20957; ({ const Value t32686 = ({ const Value t32685[] = {element(Y_18731->v, i_20957), own9_20962, Value(under12_20950)}; call(G.mix3_223, undefined, t32685, uint32_t(3)); }); put(Y_18731->v, Value(t32687), t32686); t32686; }); });
(void)({ double t32690 = i_20957; ({ const Value t32689 = ({ const Value t32688[] = {element(B12_18732->v, i_20957), add(bot_18607->v, Value(2.0)), Value(under12_20950)}; call(G.mix3_223, undefined, t32688, uint32_t(3)); }); put(B12_18732->v, Value(t32690), t32689); t32689; }); });
}
}
(wet7_20947 = (wet7_20947 + 1.0));
}
}
if (less(element(Y_18731->v, i_20957), bot_18607->v, 0)) {
(void)(seen2_20948 = true);
}
if (less(H6_20959, Value(cap4_18623), 1)) {
(void)(capped_20949 = true);
}
}
} }
(void)({ const Value t32691 = J4_18733; ({ const Value t32692[] = {Value(0.0), Value(0.0), Value(N8_20944)}; invoke(t32691, NM(161), SITE(21143), t32692, uint32_t(3)); }); });
(void)({ const Value t32693 = RIM3_18735; ({ const Value t32694[] = {Value(1000.0), Value(0.0), Value(N8_20944)}; invoke(t32693, NM(161), SITE(21144), t32694, uint32_t(3)); }); });
double close3_20951 = wet7_20947;
if ((!truthy(close3_20951) && less(z_20941, Value(8000.0), 0))) {
{
{ double q2_20963 = 3.0;
for (; ((q2_20963 <= 66.0) && !truthy(close3_20951)); (void)(q2_20963 = (q2_20963 + 7.0))) {
if (truthy(({ const Value t32702 = ({ Value t32698 = get(R3_20946, NM(459), SITE(21145)); element(t32698, ({ const Value t32696 = land_18591->v; ({ const Value t32697[] = {n3_20940->v, f3_18594->v, Value((i0_20943 - q2_20963))}; invoke(t32696, NM(1380), SITE(21146), t32697, uint32_t(3)); }); })); }); truthy(t32702) ? t32702 : ({ Value t32701 = get(R3_20946, NM(459), SITE(21147)); element(t32701, ({ const Value t32699 = land_18591->v; ({ const Value t32700[] = {n3_20940->v, f3_18594->v, Value(((i0_20943 + N8_20944) + q2_20963))}; invoke(t32699, NM(1380), SITE(21148), t32700, uint32_t(3)); }); })); }); }))) {
(void)(close3_20951 = 1.0);
}
} }
}
}
if (truthy(close3_20951)) {
{
Value lv_20964 = ({ const Value t32703 = rill_18653; truthy(t32703) ? t32703 : Value(0.0); }); double wl_20965 = f2217(lv_20964, z_20941, yh_18606, H0_18603, f3_18594, dz_18586); Value open11_20966 = Value(function(w2288, "open11", 1, {Value(reinterpret_cast<uint64_t>(land_18591), 0), Value(reinterpret_cast<uint64_t>(n3_20940), 0), Value(reinterpret_cast<uint64_t>(f3_18594), 0), Value(i0_20943), R3_20946, lv_20964}, 2));
(void)f2281(open11_20966, N8_20944, undefined, undefined, FAR14_18734);
{ double i_20969 = 0.0;
for (; (i_20969 < N8_20944); (i_20969 = (i_20969 + 1.0))) {
{
double hi_20970 = (wl_20965 - num(element(Y_18731->v, i_20969)));
if (((hi_20970 < 2.5) || less(element(FAR14_18734, i_20969), Value(1.0), 0))) {
continue;
}
double u_20971 = ({ double t32708 = ({ Value t32705 = element(FAR14_18734, i_20969); (num(t32705) * num(SP_18674->v)); }); (t32708 / ({ double t32707 = (58.0 * num(SP_18674->v)); Jmin(t32707, ((hi_20970 * (1.3 + (0.5 * num(({ const Value t32706[] = {get(world_18575, NM(106), SITE(21149)), add(Value(1713.0), n3_20940->v), Value(((i0_20943 + i_20969) / 9.0))}; call(G.noise_227, undefined, t32706, uint32_t(3)); }))))) + 4.0)); })); });
if ((u_20971 < 1.0)) {
(void)({ const double t32709 = (wl_20965 - (hi_20970 * std::sqrt((1.0 - ((1.0 - u_20971) * (1.0 - u_20971)))))); put(Y_18731->v, Value(i_20969), Value(t32709)); t32709; });
}
}
} }
}
}
if (truthy(({ const double t32711 = close3_20951; !truthy(t32711) ? Value(t32711) : Value(less(z_20941, Value((truthy(({ const Value t32710 = water5_18688->v; !truthy(t32710) ? t32710 : Value(!truthy(rill_18653)); })) ? 201.0 : 480.0)), 0)); }))) {
{
double sea0_20972 = f2217(({ const Value t32712 = rill_18653; truthy(t32712) ? t32712 : Value(0.0); }), z_20941, yh_18606, H0_18603, f3_18594, dz_18586);
(void)f2281(Value(function(w2289, "", 1, {R3_20946, Value(reinterpret_cast<uint64_t>(land_18591), 0), Value(reinterpret_cast<uint64_t>(n3_20940), 0), Value(reinterpret_cast<uint64_t>(f3_18594), 0), Value(i0_20943)}, 2)), N8_20944, undefined, undefined, FAR14_18734);
{ double i_20974 = 0.0;
for (; (i_20974 < N8_20944); (i_20974 = (i_20974 + 1.0))) {
if ((less(element(FAR14_18734, i_20974), Value(0.0), 1) && less(element(FAR14_18734, i_20974), Value(100000000.0), 0))) {
(void)({ double t32724 = i_20974; ({ const double t32723 = ({ Value t32722 = element(Y_18731->v, i_20974); Jmax(num(t32722), ({ Value t32721 = element(B12_18732->v, i_20974); Jmin(num(t32721), ({ double t32720 = (sea0_20972 + ({ double t32717 = ({ double t32715 = ({ Value t32714 = element(FAR14_18734, i_20974); (num(t32714) * num(SP_18674->v)); }); (t32715 * (less(z_20941, Value(80.0), 0) ? 1.2 : (less(z_20941, Value(120.0), 0) ? 0.5 : 0.13))); }); (t32717 * (1.0 + (0.4 * num(({ const Value t32716[] = {get(world_18575, NM(106), SITE(21150)), add(Value(1711.0), n3_20940->v), Value(((i0_20943 + i_20974) / 5.0))}; call(G.noise_227, undefined, t32716, uint32_t(3)); }))))); })); (t32720 + ({ double t32719 = (num(bot_18607->v) - sea0_20972); (t32719 * Jmax(under12_20950, num(({ const Value t32718[] = {element(FAR14_18734, i_20974), Value(40.0), Value(62.0)}; call(G.ease_225, undefined, t32718, uint32_t(3)); })))); })); })); })); }); put(B12_18732->v, Value(t32724), Value(t32723)); t32723; }); });
}
} }
}
}
if (truthy(({ const Value t32727 = ({ const Value t32726 = ({ const Value t32725 = water5_18688->v; !truthy(t32725) ? t32725 : Value(!truthy(rill_18653)); }); !truthy(t32726) ? t32726 : Value(less(z_20941, Value(200.0), 1)); }); !truthy(t32727) ? t32727 : Value(close3_20951); }))) {
{
Value z2_20975 = ({ Value t32728 = G.Z3_1696; element(t32728, add(n3_20940->v, Value(1.0))); }); Value R22_20976 = ({ Value t32729 = get(land_18591->v, NM(611), SITE(21151)); element(t32729, add(n3_20940->v, Value(1.0))); }); double X2_20977 = ((G.STEP7_1697 * num(z2_20975)) / num(f3_18594->v)); double foot8_20978 = f2217(Value(0.0), z2_20975, yh_18606, H0_18603, f3_18594, dz_18586);
double e2_20979 = ((1000.0 / ({ Value t32730 = f2216(Value(1000.0), z2_20975, carX_18604, s2_18596, f3_18594, dz_18586); (num(t32730) - num(f2216(Value(0.0), z2_20975, carX_18604, s2_18596, f3_18594, dz_18586))); })) / X2_20977); double u2_20980 = (({ Value t32731 = f2216(Value((i0_20943 * dx_20942)), z_20941, carX_18604, s2_18596, f3_18594, dz_18586); (num(t32731) - num(f2216(Value(0.0), z2_20975, carX_18604, s2_18596, f3_18594, dz_18586))); }) * e2_20979); double q2_20981 = (num(SP_18674->v) * e2_20979); Value wetter_20984 = Value(function(w2292, "wetter", 1, {R3_20946, Value(reinterpret_cast<uint64_t>(land_18591), 0), Value(reinterpret_cast<uint64_t>(n3_20940), 0), Value(reinterpret_cast<uint64_t>(f3_18594), 0), Value(i0_20943), R22_20976, Value(u2_20980), Value(q2_20981)}, 2));

(void)f2281(wetter_20984, N8_20944, FAR14_18734, Value(function(w2294, "", 2, {R22_20976, Value(reinterpret_cast<uint64_t>(land_18591), 0), Value(reinterpret_cast<uint64_t>(n3_20940), 0), Value(reinterpret_cast<uint64_t>(f3_18594), 0), Value(u2_20980), Value(q2_20981)}, 2)), FAR14_18734);
(void)f2280(wetter_20984, N8_20944, Value(function(w2295, "", 2, {R3_20946, Value(reinterpret_cast<uint64_t>(land_18591), 0), Value(reinterpret_cast<uint64_t>(n3_20940), 0), Value(reinterpret_cast<uint64_t>(f3_18594), 0), Value(i0_20943), Value(u2_20980), Value(q2_20981)}, 2)), RIM3_18735);
{ double i_20997 = 0.0;
for (; (i_20997 < N8_20944); (i_20997 = (i_20997 + 1.0))) {
if ((!truthy(({ Value t32735 = get(R3_20946, NM(459), SITE(21152)); element(t32735, ({ const Value t32733 = land_18591->v; ({ const Value t32734[] = {n3_20940->v, f3_18594->v, Value((i0_20943 + i_20997))}; invoke(t32733, NM(1380), SITE(21153), t32734, uint32_t(3)); }); })); })) && less(element(FAR14_18734, i_20997), Value(0.0), 1))) {
{
Value own10_20998 = element(B12_18732->v, i_20997); double to_20999 = Jmin(foot8_20978, num(({ Value t32741 = add(own10_20998, Value(({ double t32738 = ({ Value t32736 = element(FAR14_18734, i_20997); (num(t32736) * num(SP_18674->v)); }); (t32738 * (0.2 + (0.08 * num(({ const Value t32737[] = {get(world_18575, NM(106), SITE(21154)), add(Value(1712.0), n3_20940->v), Value(((i0_20943 + i_20997) / 5.0))}; call(G.noise_227, undefined, t32737, uint32_t(3)); }))))); }))); add(t32741, Value(({ double t32740 = Jmax(0.0, (foot8_20978 - num(own10_20998))); (t32740 * num(({ const Value t32739[] = {element(FAR14_18734, i_20997), Value(40.0), Value(62.0)}; call(G.ease_225, undefined, t32739, uint32_t(3)); }))); }))); })));
if (less(Value(to_20999), add(own10_20998, Value((less(element(FAR14_18734, i_20997), Value(1.0), 0) ? 0.000001 : 0.5))), 1)) {
{
(void)({ const double t32742 = to_20999; put(B12_18732->v, Value(i_20997), Value(t32742)); t32742; });
(void)({ const double t32743 = 1.0; put(J4_18733, Value(i_20997), Value(t32743)); t32743; });
}
}
}
}
} }
}
}
Value x02_20952 = f2216(Value((i0_20943 * dx_20942)), z_20941, carX_18604, s2_18596, f3_18594, dz_18586);
while ((({ double t32744 = nx_18730; less(Value(t32744), lengthOf(things20_18729, SITE(21155)), 0); }) && ({ Value t32747 = get(element(things20_18729, nx_18730), NM(108), SITE(21156)); less(t32747, (truthy(({ const bool t32746 = equal(z_20941, Value(53.0)); !t32746 ? Value(t32746) : ({ const Value t32745 = get(element(RG_18587->v, ra_18625->v), NM(99), SITE(21157)); truthy(t32745) ? t32745 : get(element(RG_18587->v, rb_18626->v), NM(99), SITE(21158)); }); })) ? Value(60.5) : z_20941), 3); }))) {
(void)f1991(element(things20_18729, ({ const double t32748 = nx_18730; nx_18730 = (t32748 + 1.0); t32748; })), f3_18594, dz_18586, PX_18609, PY_18610, world_18575, airy2_18670, tone3_18672, L3_18630, MATS_18659, line__18669, win3_18652, c2_18573, time_18588, bot_18607, big3_18676, here3_18601, land_18591, turn5_18590, box10_18574, right_18608, hour_18648, k_18593, rests_18577, carX_18604, s2_18596, st4_18576, yh_18606, H0_18603, ground5_18665, gone__18589, keep4_18683, sunX_18615, view10_18611, along3_18784, inTunnel_18689, v_18583, vel_18582, X02_18707, X12_18708, line8_18668, pale2_18667, white2_18624, here__18628, sky2_18612, lamps3_18643, lampK_18640, glare_18647, thick_18649, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, RG_18587, now4_18654, own8_18581, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, across2_18743, frost_18662, dry6_18663, rock3_18666, smear_18673, ride5_18821, veh_18823, folk3_18777, lives_18773, herd_18781, animal_18779, stroll2_18778, looks_18776, dust2_18782, blinkOn_18783, headlamp_18825, near13_18715, clearOf_18722, kit__18679, SOFT8_18633, LEAFS2_18657, WX_18631, note2_18677, snowy7_18661, mo_18580, need3_18638, facing_18617, w_18578);
}
if (truthy(({ const Value t32750 = ({ const Value t32749 = lengthOf(lakes2_18725, SITE(21159)); truthy(t32749) ? t32749 : held5_18726; }); !truthy(t32750) ? t32750 : Value(less(z_20941, Value(160.0), 1)); }))) {
{
Value o_21000 = ({ const Value t32752 = ({ const Value t32755 = land_18591->v; Value t32754 = get(t32755, NM(1379), SITE(21160)); if (!truthy(t32754)) { t32754 = Value(array()); set(t32755, NM(1379), t32754, SITE(21161)); } t32754; }); const Value t32753 = n3_20940->v; Value t32751 = element(t32752, t32753); if (!truthy(t32751)) { t32751 = made(SHAPE(361), {({ const Value t32756[] = {Value(600.0)}; construct(global(NM(510), SITE(21162)), t32756, uint32_t(1)); })}); put(t32752, t32753, t32751); } t32751; });
(void)({ const Value t32757 = z_20941; set(o_21000, NM(108), t32757, SITE(21163)); t32757; });
(void)({ const Value t32758 = x02_20952; set(o_21000, NM(222), t32758, SITE(21164)); t32758; });
(void)({ const Value t32759 = SP_18674->v; set(o_21000, NM(330), t32759, SITE(21165)); t32759; });
(void)({ const double t32760 = N8_20944; set(o_21000, NM(172), Value(t32760), SITE(21166)); t32760; });
(void)({ const double t32761 = i0_20943; set(o_21000, NM(331), Value(t32761), SITE(21167)); t32761; });
(void)({ const Value t32762 = f2236(z_20941, ground5_18665->v, ground5_18665, L3_18630, airy2_18670, st4_18576, here3_18601); set(o_21000, NM(173), t32762, SITE(21168)); t32762; });
(void)({ const double t32767 = (less(z_20941, Value(1900.0), 0) ? (9.0 * num(({ const Value t32763[] = {Value(((num(({ const Value t32764[] = {({ const Value t32765 = get(element(RG_18587->v, ra_18625->v), NM(219), SITE(21169)); truthy(t32765) ? t32765 : Value(0.0); }), ({ const Value t32766 = get(element(RG_18587->v, rb_18626->v), NM(219), SITE(21170)); truthy(t32766) ? t32766 : Value(0.0); }), rt_18627->v}; call(G.mix3_223, undefined, t32764, uint32_t(3)); })) * 1.6) - 0.3))}; call(G.clamp4_222, undefined, t32763, uint32_t(1)); }))) : 0.0); set(o_21000, NM(261), Value(t32767), SITE(21171)); t32767; });
(void)({ const Value t32768 = get(o_21000, NM(241), SITE(21172)); ({ const Value t32769[] = {({ const Value t32770 = Y_18731->v; ({ const Value t32771[] = {Value(0.0), Value(N8_20944)}; invoke(t32770, NM(286), SITE(21173), t32771, uint32_t(2)); }); })}; invoke(t32768, NM(179), SITE(21174), t32769, uint32_t(1)); }); });
(void)({ const Value t32772 = get(land_18591->v, NM(329), SITE(21175)); ({ const Value t32773[] = {o_21000}; invoke(t32772, NM(2), SITE(21176), t32773, uint32_t(1)); }); });
}
}
if (!seen2_20948) {
{
double low9_21001 = 1000000000.0;
{ double i_21002 = 0.0;
for (; (i_21002 < N8_20944); (i_21002 = (i_21002 + 1.0))) {
(void)(low9_21001 = ({ double t32775 = low9_21001; Jmin(t32775, num(element(Y_18731->v, i_21002))); }));
} }
if ((less(z_20941, Value(900.0), 2) && !rowsOnly_18690)) {
{
bool tall2_21003 = less(Value(({ double t32777 = low9_21001; (t32777 - ({ double t32776 = (34.0 * num(f3_18594->v)); (t32776 / num(add(z_20941, dz_18586->v))); })); })), bot_18607->v, 0);
if ((tall2_21003 && less(n3_20940->v, Value(8.0), 0))) {
(void)f2020(num(n3_20940->v), z_20941, dx_20942, i0_20943, N8_20944, x02_20952, f3_18594, dz_18586, world_18575, B12_18732, Y_18731, land_18591, PY_18610, water5_18688, seaAt_18685, rill_18653, win3_18652, airy2_18670, PX_18609, keep4_18683, c2_18573, tone3_18672, L3_18630, white2_18624, line8_18668, yh_18606, H0_18603, st4_18576, here3_18601, carX_18604, s2_18596, STILL_18681, still__18682, box10_18574, ground5_18665, RG_18587, big3_18676, turn5_18590, sunX_18615, view10_18611, along3_18784, inTunnel_18689, right_18608, v_18583, vel_18582, k_18593, bot_18607, X02_18707, X12_18708, pale2_18667, here__18628, time_18588, sky2_18612, lamps3_18643, lampK_18640, glare_18647, thick_18649, hour_18648, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, now4_18654, own8_18581, len2_18592, seaNow_18697, FARS2_18702, motor_18703, across2_18743, frost_18662, dry6_18663, rock3_18666, smear_18673, ride5_18821, veh_18823, folk3_18777, lives_18773, herd_18781, animal_18779, stroll2_18778, looks_18776, dust2_18782, blinkOn_18783, headlamp_18825, near13_18715, clearOf_18722, kit__18679);
}
(void)f2286(num(n3_20940->v), z_20941, x02_20952, N8_20944, Value(!tall2_21003), c2_18573, Y_18731, SP_18674, bot_18607, ROW6_18635, st4_18576, trees3_18762, RG_18587, ra_18625, rb_18626, world_18575, fronts14_18760, f3_18594, dz_18586, s2_18596, carX_18604, box10_18574, right_18608, smear_18673, WX_18631, land_18591, blocked_18721, PX_18609, PY_18610, bare6_18621, GOLDS_18658, L3_18630, SUN2_18632, SOFT8_18633, onGround_18636, seaNow_18697, CASTS_18634, LEAFS2_18657, autumn2_18620, tone3_18672, frost_18662, ground5_18665, mo_18580, airy2_18670, sunD_18614, white2_18624, line8_18668, yh_18606, H0_18603, snowy7_18661, here3_18601, tunnels_18717, stations_18718, sunX_18615, w_18578, keep4_18683, big3_18676, turn5_18590, view10_18611, along3_18784, inTunnel_18689, v_18583, vel_18582, k_18593, X02_18707, X12_18708, pale2_18667, here__18628, time_18588, sky2_18612, lamps3_18643, lampK_18640, glare_18647, thick_18649, win3_18652, hour_18648, dew_18675, doy_18619, sunEl_18613, snow2_18622, rt_18627, now4_18654, own8_18581, len2_18592, water5_18688, FARS2_18702, motor_18703, across2_18743, dry6_18663, rock3_18666, ride5_18821, veh_18823, folk3_18777, lives_18773, herd_18781, animal_18779, stroll2_18778, looks_18776, dust2_18782, blinkOn_18783, headlamp_18825, near13_18715, clearOf_18722, kit__18679);
}
}
continue;
}
}
if ((less(z_20941, Value(1500.0), 1) && less(gone2_18738, Value(0.0), 1))) {
{
if (less(gone2_18738, Value(0.99), 1)) {
continue;
}
(void)({ Value t32779 = c2_18573->v; ({ const double t32778 = (1.0 - num(gone2_18738)); set(t32779, NM(45), Value(t32778), SITE(21177)); t32778; }); });
}
}
(void)({ const Value t32780 = c2_18573->v; invoke(t32780, NM(159), SITE(21178), nullptr, uint32_t(0)); });
(void)({ const Value t32781 = c2_18573->v; ({ const Value t32782[] = {x02_20952, element(Y_18731->v, 0.0)}; invoke(t32781, NM(166), SITE(21179), t32782, uint32_t(2)); }); });
{ double i_21004 = 1.0;
for (; (i_21004 < N8_20944); (i_21004 = (i_21004 + 1.0))) {
(void)({ const Value t32784 = c2_18573->v; ({ const Value t32785[] = {add(x02_20952, Value(({ double t32786 = i_21004; (t32786 * num(SP_18674->v)); }))), element(Y_18731->v, i_21004)}; invoke(t32784, NM(165), SITE(21180), t32785, uint32_t(2)); }); });
} }
if (truthy(close3_20951)) {
{ double i_21005 = (N8_20944 - 1.0);
for (; (i_21005 >= 0.0); (i_21005 = (i_21005 - 1.0))) {
(void)({ const Value t32788 = c2_18573->v; ({ const Value t32789[] = {add(x02_20952, Value(({ double t32790 = i_21005; (t32790 * num(SP_18674->v)); }))), element(B12_18732->v, i_21005)}; invoke(t32788, NM(165), SITE(21181), t32789, uint32_t(2)); }); });
} }
} else {
{
(void)({ const Value t32791 = c2_18573->v; ({ const Value t32792[] = {add(x02_20952, Value((N8_20944 * num(SP_18674->v)))), add(bot_18607->v, Value(2.0))}; invoke(t32791, NM(165), SITE(21182), t32792, uint32_t(2)); }); });
(void)({ const Value t32793 = c2_18573->v; ({ const Value t32794[] = {x02_20952, add(bot_18607->v, Value(2.0))}; invoke(t32793, NM(165), SITE(21183), t32794, uint32_t(2)); }); });
}
}
(void)({ const Value t32795 = c2_18573->v; invoke(t32795, NM(164), SITE(21184), nullptr, uint32_t(0)); });
(void)({ Value t32801 = c2_18573->v; ({ const Value t32800 = ((less(z_20941, Value(400.0), 1) && (f2235(z_20941, airy2_18670, L3_18630, st4_18576, here3_18601) > 0.04)) ? f1994(z_20941, undefined, undefined, undefined, ground5_18665, c2_18573, box10_18574, right_18608, L3_18630, w_18578, sunX_18615, airy2_18670, st4_18576, here3_18601) : (less(get(L3_18630->v, NM(619), SITE(21186)), Value(0.002), 1) ? f1994(z_20941, (truthy(({ const Value t32798 = hill2_18664; !truthy(t32798) ? t32798 : ({ const bool t32797 = less(z_20941, Value(3000.0), 1); t32797 ? Value(t32797) : ({ const Value t32796 = get(element(RG_18587->v, ra_18625->v), NM(1378), SITE(21185)); !truthy(t32796) ? t32796 : Value(less(z_20941, Value(800.0), 1)); }); }); })) ? hill2_18664 : ground5_18665->v), Value(true), undefined, ground5_18665, c2_18573, box10_18574, right_18608, L3_18630, w_18578, sunX_18615, airy2_18670, st4_18576, here3_18601) : ({ const Value t32799[] = {col_20945}; call(G.css2_1628, undefined, t32799, uint32_t(1)); }))); set(t32801, NM(25), t32800, SITE(21187)); t32800; }); });
(void)({ const Value t32802 = c2_18573->v; invoke(t32802, NM(161), SITE(21188), nullptr, uint32_t(0)); });
if ((capped_20949 && less(z_20941, Value(700.0), 1))) {
{
(void)({ const Value t32803 = c2_18573->v; invoke(t32803, NM(159), SITE(21189), nullptr, uint32_t(0)); });
(void)({ const Value t32804 = c2_18573->v; ({ const Value t32805[] = {x02_20952, element(Y_18731->v, 0.0)}; invoke(t32804, NM(166), SITE(21190), t32805, uint32_t(2)); }); });
{ double i_21006 = 1.0;
for (; (i_21006 < N8_20944); (i_21006 = (i_21006 + 1.0))) {
(void)({ const Value t32807 = c2_18573->v; ({ const Value t32808[] = {add(x02_20952, Value(({ double t32809 = i_21006; (t32809 * num(SP_18674->v)); }))), element(Y_18731->v, i_21006)}; invoke(t32807, NM(165), SITE(21191), t32808, uint32_t(2)); }); });
} }
{ double i_21007 = (N8_20944 - 1.0);
for (; (i_21007 >= 0.0); (i_21007 = (i_21007 - 1.0))) {
{
double j_21008 = (i0_20943 + i_21007); double ln_21009 = ({ double t32814 = f2217(Value((cap4_18623 + ({ double t32812 = (60.0 + ((12.0 * num(add(z_20941, dz_18586->v))) / num(f3_18594->v))); (t32812 * num(({ const Value t32811[] = {get(world_18575, NM(106), SITE(21192)), add(Value(730.0), n3_20940->v), Value((j_21008 / 9.0))}; call(G.noise_227, undefined, t32811, uint32_t(3)); }))); }))), z_20941, yh_18606, H0_18603, f3_18594, dz_18586); (t32814 + ((13.0 * (num(({ const Value t32813[] = {get(world_18575, NM(106), SITE(21193)), Value(731.0), Value(j_21008), n3_20940->v}; call(G.hash_226, undefined, t32813, uint32_t(4)); })) - 0.5)) * (truthy(double(i32(j_21008) & i32(1.0))) ? 1.0 : 0.3))); });
(void)({ const Value t32815 = c2_18573->v; ({ const Value t32816[] = {add(x02_20952, Value(({ double t32817 = i_21007; (t32817 * num(SP_18674->v)); }))), Value(({ Value t32818 = element(Y_18731->v, i_21007); Jmax(num(t32818), Jmin(ln_21009, num(element(B12_18732->v, i_21007)))); }))}; invoke(t32815, NM(165), SITE(21194), t32816, uint32_t(2)); }); });
}
} }
(void)({ Value t32824 = c2_18573->v; ({ const Value t32823 = ({ const Value t32819[] = {({ const Value t32820[] = {col_20945, ({ const Value t32821[] = {get(L3_18630->v, NM(48), SITE(21195)), G.WHITE8_1702, Value((0.25 + (0.5 * num(get(L3_18630->v, NM(263), SITE(21196))))))}; call(G.mixc2_1629, undefined, t32821, uint32_t(3)); }), Value(({ double t32822 = (0.26 + (0.34 * num(get(L3_18630->v, NM(263), SITE(21197))))); (t32822 * (1.0 - (f2234(z_20941, st4_18576, here3_18601) * 0.7))); }))}; call(G.mixc2_1629, undefined, t32820, uint32_t(3)); })}; call(G.css2_1628, undefined, t32819, uint32_t(1)); }); set(t32824, NM(25), t32823, SITE(21198)); t32823; }); });
(void)({ const Value t32825 = c2_18573->v; invoke(t32825, NM(161), SITE(21199), nullptr, uint32_t(0)); });
}
}
{
Value F_2_21010 = ({ const Value t32826 = get(element(RG_18587->v, ra_18625->v), NM(655), SITE(21200)); truthy(t32826) ? t32826 : get(element(RG_18587->v, rb_18626->v), NM(655), SITE(21201)); });
if (truthy(({ const Value t32827 = F_2_21010; !truthy(t32827) ? t32827 : Value(less(z_20941, Value(460.0), 1)); }))) {
(void)({ const Value t32828[] = {n3_20940->v, z_20941, Value(i0_20943), Value(N8_20944), x02_20952, (equal(Value(kindOf(element(F_2_21010, 2.0))), TX(111)) ? listed({element(F_2_21010, 0.0), element(F_2_21010, 1.0), f2228(element(F_2_21010, 2.0), doy_18619)}) : F_2_21010)}; call(forest_18750, undefined, t32828, uint32_t(6)); });
}
}
if (truthy(({ const Value t32830 = ({ const Value t32829 = get(element(RG_18587->v, ra_18625->v), NM(1381), SITE(21202)); truthy(t32829) ? t32829 : get(element(RG_18587->v, rb_18626->v), NM(1381), SITE(21203)); }); !truthy(t32830) ? t32830 : Value(less(z_20941, Value(700.0), 1)); }))) {
{
Value lim9_21011 = ({ const Value t32831 = get(element(RG_18587->v, ra_18625->v), NM(1381), SITE(21204)); truthy(t32831) ? t32831 : get(element(RG_18587->v, rb_18626->v), NM(1381), SITE(21205)); });
bool any2_21012 = false;
(void)({ const Value t32832 = c2_18573->v; invoke(t32832, NM(159), SITE(21206), nullptr, uint32_t(0)); });
(void)({ const Value t32833 = c2_18573->v; ({ const Value t32834[] = {x02_20952, element(Y_18731->v, 0.0)}; invoke(t32833, NM(166), SITE(21207), t32834, uint32_t(2)); }); });
{ double i_21013 = 1.0;
for (; (i_21013 < N8_20944); (i_21013 = (i_21013 + 1.0))) {
(void)({ const Value t32836 = c2_18573->v; ({ const Value t32837[] = {add(x02_20952, Value(({ double t32838 = i_21013; (t32838 * num(SP_18674->v)); }))), element(Y_18731->v, i_21013)}; invoke(t32836, NM(165), SITE(21208), t32837, uint32_t(2)); }); });
} }
{ double i_21014 = (N8_20944 - 1.0);
for (; (i_21014 >= 0.0); (i_21014 = (i_21014 - 1.0))) {
{
double j_21015 = (i0_20943 + i_21014); double y_21016 = f2217(({ Value t32842 = add(lim9_21011, Value((260.0 * num(({ const Value t32840[] = {get(world_18575, NM(106), SITE(21209)), add(Value(735.0), n3_20940->v), Value((j_21015 / 7.0))}; call(G.noise_227, undefined, t32840, uint32_t(3)); }))))); add(t32842, Value((60.0 * num(({ const Value t32841[] = {get(world_18575, NM(106), SITE(21210)), Value(736.0), Value(j_21015), n3_20940->v}; call(G.hash_226, undefined, t32841, uint32_t(4)); }))))); }), z_20941, yh_18606, H0_18603, f3_18594, dz_18586); double e_21017 = ({ Value t32843 = element(Y_18731->v, i_21014); Jmax(num(t32843), Jmin(y_21016, num(element(B12_18732->v, i_21014)))); });
if (less(Value(e_21017), add(element(Y_18731->v, i_21014), Value(1.0)), 1)) {
(void)(any2_21012 = true);
}
(void)({ const Value t32844 = c2_18573->v; ({ const Value t32845[] = {add(x02_20952, Value(({ double t32846 = i_21014; (t32846 * num(SP_18674->v)); }))), Value(e_21017)}; invoke(t32844, NM(165), SITE(21211), t32845, uint32_t(2)); }); });
}
} }
if (any2_21012) {
{
(void)({ Value t32851 = c2_18573->v; ({ const Value t32850 = ({ const Value t32847[] = {f2236(z_20941, ({ const Value t32848 = L3_18630->v; ({ const Value t32849[] = {listed({Value(128.0), Value(126.0), Value(122.0)})}; invoke(t32848, NM(267), SITE(21212), t32849, uint32_t(1)); }); }), ground5_18665, L3_18630, airy2_18670, st4_18576, here3_18601), Value(0.8)}; call(G.css2_1628, undefined, t32847, uint32_t(2)); }); set(t32851, NM(25), t32850, SITE(21213)); t32850; }); });
(void)({ const Value t32852 = c2_18573->v; invoke(t32852, NM(161), SITE(21214), nullptr, uint32_t(0)); });
}
}
}
}
if ((less(z_20941, Value(700.0), 1) && less(z_20941, Value(20000.0), 0))) {
{
Value k2_21018 = ({ const Value t32853[] = {f2221(TX(646), RG_18587, ra_18625, rt_18627, rb_18626), Value(0.3), Value(0.7)}; call(G.ease_225, undefined, t32853, uint32_t(3)); });
if (less(k2_21018, Value(0.01), 1)) {
(void)f2009(num(n3_20940->v), z_20941, dx_20942, i0_20943, N8_20944, x02_20952, col_20945, k2_21018, c2_18573, Y_18731, SP_18674, B12_18732, world_18575, airy2_18670, L3_18630, st4_18576, here3_18601);
}
}
}
if (truthy(({ const Value t32857 = ({ const Value t32855 = ({ const double t32854 = wet7_20947; !truthy(t32854) ? Value(t32854) : Value(!truthy(rill_18653)); }); !truthy(t32855) ? t32855 : Value(less(z_20941, Value(7600.0), 0)); }); !truthy(t32857) ? t32857 : Value(!truthy(({ const Value t32856 = get(element(RG_18587->v, ra_18625->v), NM(63), SITE(21215)); truthy(t32856) ? t32856 : get(element(RG_18587->v, rb_18626->v), NM(63), SITE(21216)); }))); }))) {
(void)f2011(num(n3_20940->v), z_20941, dx_20942, i0_20943, N8_20944, x02_20952, B12_18732, Y_18731, RIM3_18735, RG_18587, ra_18625, rb_18626, world_18575, c2_18573, SP_18674, airy2_18670, time_18588, L3_18630, f3_18594, dz_18586, tone3_18672, rock3_18666, J4_18733, ground5_18665, st4_18576, here3_18601);
}
if ((less(z_20941, Value(1000.0), 0) && less(get(L3_18630->v, NM(263), SITE(21217)), Value(0.001), 1))) {
(void)f2003(num(n3_20940->v), z_20941, i0_20943, N8_20944, x02_20952, dx_20942, FARS2_18702, world_18575, f3_18594, Y_18731, land_18591, RG_18587, PX_18609, box10_18574, right_18608, seaNow_18697, rill_18653, PY_18610, c2_18573, frost_18662, L3_18630, dry6_18663, now4_18654, across2_18743, tone3_18672, carX_18604, s2_18596, dz_18586, yh_18606, H0_18603, doy_18619, bare6_18621, snowy7_18661, white2_18624, ground5_18665, w_18578, sunX_18615, airy2_18670, st4_18576, here3_18601);
}
if (((less(z_20941, Value(300.0), 0) && !truthy(get(get(world_18575, NM(78), SITE(21218)), NM(848), SITE(21219)))) && !truthy(inTunnel_18689->v))) {
(void)({ Value t32861 = f2238(st4_18576, keep4_18683, big3_18676, turn5_18590, sunX_18615, view10_18611, along3_18784, inTunnel_18689, c2_18573, box10_18574, right_18608, world_18575, land_18591, s2_18596, v_18583, vel_18582, f3_18594, k_18593, dz_18586, PX_18609, PY_18610, H0_18603, yh_18606, bot_18607, X02_18707, X12_18708, L3_18630, line8_18668, pale2_18667, white2_18624, here3_18601, here__18628, time_18588, sky2_18612, lamps3_18643, lampK_18640, glare_18647, thick_18649, win3_18652, hour_18648, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, RG_18587, now4_18654, own8_18581, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, tone3_18672, across2_18743, airy2_18670, frost_18662, dry6_18663, ground5_18665, rock3_18666, smear_18673, ride5_18821, veh_18823, folk3_18777, lives_18773, herd_18781, animal_18779, stroll2_18778, looks_18776, dust2_18782, blinkOn_18783, headlamp_18825, near13_18715, clearOf_18722, kit__18679); Value t32862 = n3_20940->v; Value t32863 = ({ const Value t32859 = ({ Value t32858 = G.Z3_1696; element(t32858, add(n3_20940->v, Value(1.0))); }); !t32859.none() ? t32859 : add(FARS2_18702->v, Value(1.2)); }); f1820(t32861, num(t32862), z_20941, t32863, ({ Value t32860 = CLOD2_18678; if (!truthy(t32860)) { t32860 = f1995(RG_18587, rt_18627, ra_18625, rb_18626, world_18575, frost_18662, L3_18630, dry6_18663, now4_18654, bare6_18621, carX_18604, rill_18653, ground5_18665, rock3_18666, here3_18601, autumn2_18620, doy_18619, snowy7_18661, white2_18624); CLOD2_18678 = t32860; } t32860; })); });
}
if ((((less(white2_18624->v, Value(0.6), 1) && less(z_20941, Value(500.0), 0)) && less(z_20941, Value(60.0), 1)) && less(get(L3_18630->v, NM(263), SITE(21220)), Value(0.1), 1))) {
(void)f1996(num(n3_20940->v), z_20941, f3_18594, dz_18586, s2_18596, carX_18604, box10_18574, right_18608, c2_18573, world_18575, PY_18610, land_18591, PX_18609, L3_18630, white2_18624, yh_18606, H0_18603);
}
if (truthy(get(get(world_18575, NM(78), SITE(21221)), NM(479), SITE(21222)))) {
{
if ((under12_20950 > 0.0)) {
{
double hi_21019 = (-1000000000.0);
double j0_21020 = Jround((num(s2_18596->v) / dx_20942));
{ double q2_21022 = (-140.0);
for (; (q2_21022 <= 140.0); (q2_21022 = (q2_21022 + 1.0))) {
(void)(hi_21019 = ({ double t32868 = hi_21019; Jmax(t32868, num(({ Value t32867 = get(R3_20946, NM(182), SITE(21223)); element(t32867, ({ const Value t32865 = land_18591->v; ({ const Value t32866[] = {n3_20940->v, f3_18594->v, Value((j0_21020 + q2_21022))}; invoke(t32865, NM(1380), SITE(21224), t32866, uint32_t(3)); }); })); }))); }));
} }
double top2_21021 = ({ double t32869 = f2217(Value(hi_21019), z_20941, yh_18606, H0_18603, f3_18594, dz_18586); Jmin(t32869, f2217(rill_18653, z_20941, yh_18606, H0_18603, f3_18594, dz_18586)); });
(void)({ const Value t32870 = c2_18573->v; invoke(t32870, NM(31), SITE(21225), nullptr, uint32_t(0)); });
(void)({ const Value t32871 = c2_18573->v; invoke(t32871, NM(159), SITE(21226), nullptr, uint32_t(0)); });
(void)({ const Value t32872 = c2_18573->v; ({ const Value t32873[] = {get(box10_18574, NM(7), SITE(21227)), Value(top2_21021), w_18578->v, Value((num(add(bot_18607->v, Value(2.0))) - top2_21021))}; invoke(t32872, NM(214), SITE(21228), t32873, uint32_t(4)); }); });
(void)({ const Value t32874 = c2_18573->v; invoke(t32874, NM(290), SITE(21229), nullptr, uint32_t(0)); });
(void)({ const Value t32875 = c2_18573->v; const Value t32877 = get(t32875, NM(45), SITE(21230)); const double t32878 = (num(t32877) * (1.0 - under12_20950)); set(t32875, NM(45), Value(t32878), SITE(21231)); t32878; });
}
}
(void)({ const Value t32879 = get(world_18575, NM(78), SITE(21232)); ({ const Value t32880[] = {f2238(st4_18576, keep4_18683, big3_18676, turn5_18590, sunX_18615, view10_18611, along3_18784, inTunnel_18689, c2_18573, box10_18574, right_18608, world_18575, land_18591, s2_18596, v_18583, vel_18582, f3_18594, k_18593, dz_18586, PX_18609, PY_18610, H0_18603, yh_18606, bot_18607, X02_18707, X12_18708, L3_18630, line8_18668, pale2_18667, white2_18624, here3_18601, here__18628, time_18588, sky2_18612, lamps3_18643, lampK_18640, glare_18647, thick_18649, win3_18652, hour_18648, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, RG_18587, now4_18654, own8_18581, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, tone3_18672, across2_18743, airy2_18670, frost_18662, dry6_18663, ground5_18665, rock3_18666, smear_18673, ride5_18821, veh_18823, folk3_18777, lives_18773, herd_18781, animal_18779, stroll2_18778, looks_18776, dust2_18782, blinkOn_18783, headlamp_18825, near13_18715, clearOf_18722, kit__18679), n3_20940->v, z_20941, Value(i0_20943), Value(N8_20944), x02_20952, Value(dx_20942), SP_18674->v, Y_18731->v}; invoke(t32879, NM(479), SITE(21233), t32880, uint32_t(9)); }); });
if ((under12_20950 > 0.0)) {
(void)({ const Value t32881 = c2_18573->v; invoke(t32881, NM(38), SITE(21234), nullptr, uint32_t(0)); });
}
}
}
(void)({ const Value t32882 = c2_18573->v; invoke(t32882, NM(159), SITE(21235), nullptr, uint32_t(0)); });
bool pen7_20953 = false;
{ double i_21023 = 0.0;
for (; (i_21023 < N8_20944); (i_21023 = (i_21023 + 1.0))) {
{
if ((({ Value t32884 = element(Y_18731->v, i_21023); less(t32884, Value((num(element(B12_18732->v, i_21023)) - 0.3)), 0); }) && (less(z_20941, Value(500.0), 1) || less(({ const Value t32885[] = {get(world_18575, NM(106), SITE(21236)), add(Value(740.0), n3_20940->v), Value(((i0_20943 + i_21023) / 16.0))}; call(G.noise_227, undefined, t32885, uint32_t(3)); }), Value((-0.22)), 1)))) {
{
if (pen7_20953) {
(void)({ const Value t32886 = c2_18573->v; ({ const Value t32887[] = {add(x02_20952, Value(({ double t32888 = i_21023; (t32888 * num(SP_18674->v)); }))), element(Y_18731->v, i_21023)}; invoke(t32886, NM(165), SITE(21237), t32887, uint32_t(2)); }); });
} else {
(void)({ const Value t32889 = c2_18573->v; ({ const Value t32890[] = {add(x02_20952, Value(({ double t32891 = i_21023; (t32891 * num(SP_18674->v)); }))), element(Y_18731->v, i_21023)}; invoke(t32889, NM(166), SITE(21238), t32890, uint32_t(2)); }); });
}
(void)(pen7_20953 = true);
}
} else {
(void)(pen7_20953 = false);
}
}
} }
(void)({ Value t32899 = c2_18573->v; ({ const Value t32898 = ({ Value t32896 = f2238(st4_18576, keep4_18683, big3_18676, turn5_18590, sunX_18615, view10_18611, along3_18784, inTunnel_18689, c2_18573, box10_18574, right_18608, world_18575, land_18591, s2_18596, v_18583, vel_18582, f3_18594, k_18593, dz_18586, PX_18609, PY_18610, H0_18603, yh_18606, bot_18607, X02_18707, X12_18708, L3_18630, line8_18668, pale2_18667, white2_18624, here3_18601, here__18628, time_18588, sky2_18612, lamps3_18643, lampK_18640, glare_18647, thick_18649, win3_18652, hour_18648, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, RG_18587, now4_18654, own8_18581, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, tone3_18672, across2_18743, airy2_18670, frost_18662, dry6_18663, ground5_18665, rock3_18666, smear_18673, ride5_18821, veh_18823, folk3_18777, lives_18773, herd_18781, animal_18779, stroll2_18778, looks_18776, dust2_18782, blinkOn_18783, headlamp_18825, near13_18715, clearOf_18722, kit__18679); Value t32897 = ({ const Value t32892[] = {line8_18668->v, get(L3_18630->v, NM(274), SITE(21239)), Value((f2234(z_20941, st4_18576, here3_18601) * 0.8))}; call(G.mixc2_1629, undefined, t32892, uint32_t(3)); }); f1969(t32896, t32897, ({ const Value t32893[] = {Value(({ double t32895 = (less(z_20941, Value(100.0), 0) ? 0.14 : 0.2); (t32895 * (1.0 - num(({ const Value t32894[] = {z_20941, Value(260.0), Value(1500.0)}; call(G.ease_225, undefined, t32894, uint32_t(3)); })))); })), Value(0.5), get(L3_18630->v, NM(206), SITE(21240))}; call(G.mix3_223, undefined, t32893, uint32_t(3)); })); }); set(t32899, NM(158), t32898, SITE(21241)); t32898; }); });
(void)({ Value t32901 = c2_18573->v; ({ const double t32900 = (less(z_20941, Value(300.0), 0) ? 0.8 : 0.9); set(t32901, NM(162), Value(t32900), SITE(21242)); t32900; }); });
(void)({ const Value t32902 = c2_18573->v; invoke(t32902, NM(163), SITE(21243), nullptr, uint32_t(0)); });
if (less(gone2_18738, Value(0.0), 1)) {
(void)({ const double t32903 = 1.0; set(c2_18573->v, NM(45), Value(t32903), SITE(21244)); t32903; });
}
if (((rowsOnly_18690 && less(z_20941, Value(9000.0), 1)) && !truthy(get(get(world_18575, NM(78), SITE(21245)), NM(848), SITE(21246))))) {
{
(void)({ const Value t32904 = c2_18573->v; invoke(t32904, NM(31), SITE(21247), nullptr, uint32_t(0)); });
(void)({ const Value t32905 = c2_18573->v; invoke(t32905, NM(159), SITE(21248), nullptr, uint32_t(0)); });
(void)({ const Value t32906 = c2_18573->v; ({ const Value t32907[] = {x02_20952, element(Y_18731->v, 0.0)}; invoke(t32906, NM(166), SITE(21249), t32907, uint32_t(2)); }); });
{ double i_21025 = 1.0;
for (; (i_21025 < N8_20944); (i_21025 = (i_21025 + 1.0))) {
(void)({ const Value t32909 = c2_18573->v; ({ const Value t32910[] = {add(x02_20952, Value(({ double t32911 = i_21025; (t32911 * num(SP_18674->v)); }))), element(Y_18731->v, i_21025)}; invoke(t32909, NM(165), SITE(21250), t32910, uint32_t(2)); }); });
} }
(void)({ const Value t32912 = c2_18573->v; ({ const Value t32913[] = {add(x02_20952, Value((N8_20944 * num(SP_18674->v)))), add(bot_18607->v, Value(2.0))}; invoke(t32912, NM(165), SITE(21251), t32913, uint32_t(2)); }); });
(void)({ const Value t32914 = c2_18573->v; ({ const Value t32915[] = {x02_20952, add(bot_18607->v, Value(2.0))}; invoke(t32914, NM(165), SITE(21252), t32915, uint32_t(2)); }); });
(void)({ const Value t32916 = c2_18573->v; invoke(t32916, NM(164), SITE(21253), nullptr, uint32_t(0)); });
(void)({ const Value t32917 = c2_18573->v; invoke(t32917, NM(290), SITE(21254), nullptr, uint32_t(0)); });
Value g_21024 = ({ const Value t32918 = c2_18573->v; ({ const Value t32919[] = {Value(0.0), Value((num(yh_18606->v) - (0.05 * num(f3_18594->v)))), Value(0.0), yh_18606->v}; invoke(t32918, NM(265), SITE(21255), t32919, uint32_t(4)); }); });
for (Walk t32920(listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.35), Value(0.12)}), listed({Value(0.7), Value(0.42)}), listed({Value(1.0), Value(0.7)})})); t32920.next();) { const Value t32921 = listOf(t32920.now()); Value u_21026 = element(t32921, 0.0); Value a2_21027 = element(t32921, 1.0);
(void)({ const Value t32922 = g_21024; ({ const Value t32923[] = {u_21026, ({ const Value t32924[] = {get(L3_18630->v, NM(337), SITE(21256)), a2_21027}; call(G.css2_1628, undefined, t32924, uint32_t(2)); })}; invoke(t32922, NM(43), SITE(21257), t32923, uint32_t(2)); }); });
}
(void)({ const Value t32925 = g_21024; set(c2_18573->v, NM(25), t32925, SITE(21258)); t32925; });
(void)({ const Value t32926 = c2_18573->v; ({ const Value t32927[] = {get(box10_18574, NM(7), SITE(21259)), Value((num(yh_18606->v) - (0.05 * num(f3_18594->v)))), w_18578->v, Value(({ double t32928 = (num(add(bot_18607->v, Value(2.0))) - num(yh_18606->v)); (t32928 + (0.05 * num(f3_18594->v))); }))}; invoke(t32926, NM(44), SITE(21260), t32927, uint32_t(4)); }); });
(void)({ const Value t32929 = c2_18573->v; invoke(t32929, NM(38), SITE(21261), nullptr, uint32_t(0)); });
}
}
if (((less(z_20941, Value(150.0), 2) && less(z_20941, Value(60.0), 1)) && !truthy(inTunnel_18689->v))) {
(void)({ Value t32931 = ({ Value t32930 = G.Z3_1696; element(t32930, add(n3_20940->v, Value(1.0))); }); Value t32932 = Value(function(w2296, "", 1, {Value(reinterpret_cast<uint64_t>(land_18591), 0), z_20941}, 2)); f2001(z_20941, t32931, t32932, Value(function(w2297, "", 1, {z_20941, Value(reinterpret_cast<uint64_t>(land_18591), 0), Value(reinterpret_cast<uint64_t>(n3_20940), 0), world_18575}, 2)), near13_18715, box10_18574, right_18608, c2_18573, tone3_18672, line8_18668, L3_18630, airy2_18670, PX_18609, PY_18610, carX_18604, s2_18596, f3_18594, dz_18586, yh_18606, H0_18603, frost_18662, snowy7_18661, white2_18624, ground5_18665, st4_18576, here3_18601); });
}
if (truthy(({ const Value t32934 = ({ const Value t32933 = get(element(RG_18587->v, ra_18625->v), NM(478), SITE(21262)); !truthy(t32933) ? t32933 : Value(less(z_20941, Value(1000.0), 1)); }); !truthy(t32934) ? t32934 : Value(less(z_20941, Value(4000.0), 0)); }))) {
(void)f2016(num(n3_20940->v), z_20941, N8_20944, x02_20952, here3_18601, sunEl_18613, L3_18630, c2_18573, s2_18596, world_18575, PX_18609, SP_18674, Y_18731, time_18588, yh_18606, carX_18604, f3_18594, dz_18586);
}
if ((less(n3_20940->v, Value(3.0), 3) && less(n3_20940->v, Value(8.0), 0))) {
(void)f2020(num(n3_20940->v), z_20941, dx_20942, i0_20943, N8_20944, x02_20952, f3_18594, dz_18586, world_18575, B12_18732, Y_18731, land_18591, PY_18610, water5_18688, seaAt_18685, rill_18653, win3_18652, airy2_18670, PX_18609, keep4_18683, c2_18573, tone3_18672, L3_18630, white2_18624, line8_18668, yh_18606, H0_18603, st4_18576, here3_18601, carX_18604, s2_18596, STILL_18681, still__18682, box10_18574, ground5_18665, RG_18587, big3_18676, turn5_18590, sunX_18615, view10_18611, along3_18784, inTunnel_18689, right_18608, v_18583, vel_18582, k_18593, bot_18607, X02_18707, X12_18708, pale2_18667, here__18628, time_18588, sky2_18612, lamps3_18643, lampK_18640, glare_18647, thick_18649, hour_18648, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, now4_18654, own8_18581, len2_18592, seaNow_18697, FARS2_18702, motor_18703, across2_18743, frost_18662, dry6_18663, rock3_18666, smear_18673, ride5_18821, veh_18823, folk3_18777, lives_18773, herd_18781, animal_18779, stroll2_18778, looks_18776, dust2_18782, blinkOn_18783, headlamp_18825, near13_18715, clearOf_18722, kit__18679);
}
if ((less(n3_20940->v, Value(4.0), 3) && less(n3_20940->v, Value(10.0), 2))) {
(void)f2017(num(n3_20940->v), world_18575, land_18591, PX_18609, PY_18610, WX_18631, f3_18594, dz_18586, RG_18587, ra_18625, rb_18626, box10_18574, right_18608, water5_18688, seaAt_18685, c2_18573, L3_18630, carX_18604, s2_18596, yh_18606, H0_18603);
}
(void)({ Value t32935 = f2238(st4_18576, keep4_18683, big3_18676, turn5_18590, sunX_18615, view10_18611, along3_18784, inTunnel_18689, c2_18573, box10_18574, right_18608, world_18575, land_18591, s2_18596, v_18583, vel_18582, f3_18594, k_18593, dz_18586, PX_18609, PY_18610, H0_18603, yh_18606, bot_18607, X02_18707, X12_18708, L3_18630, line8_18668, pale2_18667, white2_18624, here3_18601, here__18628, time_18588, sky2_18612, lamps3_18643, lampK_18640, glare_18647, thick_18649, win3_18652, hour_18648, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, RG_18587, now4_18654, own8_18581, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, tone3_18672, across2_18743, airy2_18670, frost_18662, dry6_18663, ground5_18665, rock3_18666, smear_18673, ride5_18821, veh_18823, folk3_18777, lives_18773, herd_18781, animal_18779, stroll2_18778, looks_18776, dust2_18782, blinkOn_18783, headlamp_18825, near13_18715, clearOf_18722, kit__18679); Value t32936 = n3_20940->v; f1961(t32935, num(t32936), z_20941, (num(dew_18675->v) * (1.0 - (wet7_20947 / N8_20944))), Y_18731->v, N8_20944); });
if (equal(z_20941, Value(260.0))) {
(void)f1992(1.0, inTunnel_18689, L3_18630, w_18578, yh_18606, here3_18601, sunX_18615, box10_18574, c2_18573, bot_18607);
}
if (equal(z_20941, Value(68.0))) {
(void)({ Value t32944 = f2238(st4_18576, keep4_18683, big3_18676, turn5_18590, sunX_18615, view10_18611, along3_18784, inTunnel_18689, c2_18573, box10_18574, right_18608, world_18575, land_18591, s2_18596, v_18583, vel_18582, f3_18594, k_18593, dz_18586, PX_18609, PY_18610, H0_18603, yh_18606, bot_18607, X02_18707, X12_18708, L3_18630, line8_18668, pale2_18667, white2_18624, here3_18601, here__18628, time_18588, sky2_18612, lamps3_18643, lampK_18640, glare_18647, thick_18649, win3_18652, hour_18648, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, RG_18587, now4_18654, own8_18581, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, tone3_18672, across2_18743, airy2_18670, frost_18662, dry6_18663, ground5_18665, rock3_18666, smear_18673, ride5_18821, veh_18823, folk3_18777, lives_18773, herd_18781, animal_18779, stroll2_18778, looks_18776, dust2_18782, blinkOn_18783, headlamp_18825, near13_18715, clearOf_18722, kit__18679); f1963(t32944, ({ double t32943 = ({ double t32942 = ({ double t32939 = (1.0 - (0.6 * num(f2221(TX(52), RG_18587, ra_18625, rt_18627, rb_18626)))); (t32939 * num(({ const Value t32937[] = {Value(((1.5 * num(({ const Value t32938[] = {get(element(RG_18587->v, ra_18625->v), NM(219), SITE(21263)), get(element(RG_18587->v, rb_18626->v), NM(219), SITE(21264)), rt_18627->v}; call(G.mix3_223, undefined, t32938, uint32_t(3)); }))) - 0.15))}; call(G.clamp4_222, undefined, t32937, uint32_t(1)); }))); }); (t32942 * (1.0 - num(({ const Value t32940[] = {({ const Value t32941 = get(here3_18601->v, NM(189), SITE(21265)); truthy(t32941) ? t32941 : Value(0.0); }), Value(0.05), Value(0.4)}; call(G.ease_225, undefined, t32940, uint32_t(3)); })))); }); (t32943 * (1.0 - num(f2221(TX(1594), RG_18587, ra_18625, rt_18627, rb_18626)))); })); });
}
(void)f2286(num(n3_20940->v), z_20941, x02_20952, N8_20944, undefined, c2_18573, Y_18731, SP_18674, bot_18607, ROW6_18635, st4_18576, trees3_18762, RG_18587, ra_18625, rb_18626, world_18575, fronts14_18760, f3_18594, dz_18586, s2_18596, carX_18604, box10_18574, right_18608, smear_18673, WX_18631, land_18591, blocked_18721, PX_18609, PY_18610, bare6_18621, GOLDS_18658, L3_18630, SUN2_18632, SOFT8_18633, onGround_18636, seaNow_18697, CASTS_18634, LEAFS2_18657, autumn2_18620, tone3_18672, frost_18662, ground5_18665, mo_18580, airy2_18670, sunD_18614, white2_18624, line8_18668, yh_18606, H0_18603, snowy7_18661, here3_18601, tunnels_18717, stations_18718, sunX_18615, w_18578, keep4_18683, big3_18676, turn5_18590, view10_18611, along3_18784, inTunnel_18689, v_18583, vel_18582, k_18593, X02_18707, X12_18708, pale2_18667, here__18628, time_18588, sky2_18612, lamps3_18643, lampK_18640, glare_18647, thick_18649, win3_18652, hour_18648, dew_18675, doy_18619, sunEl_18613, snow2_18622, rt_18627, now4_18654, own8_18581, len2_18592, water5_18688, FARS2_18702, motor_18703, across2_18743, dry6_18663, rock3_18666, ride5_18821, veh_18823, folk3_18777, lives_18773, herd_18781, animal_18779, stroll2_18778, looks_18776, dust2_18782, blinkOn_18783, headlamp_18825, near13_18715, clearOf_18722, kit__18679);
}
} }
}
if (((rowsOnly_18690 && !truthy(get(get(world_18575, NM(78), SITE(21266)), NM(610), SITE(21267)))) && !truthy(get(get(world_18575, NM(78), SITE(21268)), NM(848), SITE(21269))))) {
{
Value g_21030 = ({ const Value t32945 = c2_18573->v; ({ const Value t32946[] = {Value(0.0), add(yh_18606->v, Value((0.004 * num(f3_18594->v)))), Value(0.0), add(yh_18606->v, Value((0.02 * num(f3_18594->v))))}; invoke(t32945, NM(265), SITE(21270), t32946, uint32_t(4)); }); }); Value q2_21031 = ({ const Value t32947[] = {f2236(Value(7500.0), undefined, ground5_18665, L3_18630, airy2_18670, st4_18576, here3_18601), get(L3_18630->v, NM(337), SITE(21271)), Value(0.35)}; call(G.mixc2_1629, undefined, t32947, uint32_t(3)); });
(void)({ const Value t32948 = g_21030; ({ const Value t32949[] = {Value(0.0), ({ const Value t32950[] = {q2_21031, Value(0.0)}; call(G.css2_1628, undefined, t32950, uint32_t(2)); })}; invoke(t32948, NM(43), SITE(21272), t32949, uint32_t(2)); }); });
(void)({ const Value t32951 = g_21030; ({ const Value t32952[] = {Value(1.0), ({ const Value t32953[] = {q2_21031}; call(G.css2_1628, undefined, t32953, uint32_t(1)); })}; invoke(t32951, NM(43), SITE(21273), t32952, uint32_t(2)); }); });
(void)({ const Value t32954 = g_21030; set(c2_18573->v, NM(25), t32954, SITE(21274)); t32954; });
(void)({ const Value t32955 = c2_18573->v; ({ const Value t32956[] = {get(box10_18574, NM(7), SITE(21275)), add(yh_18606->v, Value((0.004 * num(f3_18594->v)))), w_18578->v, Value((num(add(bot_18607->v, Value(2.0))) - num(yh_18606->v)))}; invoke(t32955, NM(44), SITE(21276), t32956, uint32_t(4)); }); });
}
}
if (rowsOnly_18690) {
{
(void)f169();
(void)({ const Value t32957 = c2_18573->v; invoke(t32957, NM(38), SITE(21277), nullptr, uint32_t(0)); });
return made(SHAPE(356), {L3_18630->v, here3_18601->v, view10_18611->v, f3_18594->v, yh_18606->v});
}
}
(void)f1992(0.3, inTunnel_18689, L3_18630, w_18578, yh_18606, here3_18601, sunX_18615, box10_18574, c2_18573, bot_18607);
if (truthy(({ const Value t32958 = get(element(RG_18587->v, ra_18625->v), NM(99), SITE(21278)); truthy(t32958) ? t32958 : get(element(RG_18587->v, rb_18626->v), NM(99), SITE(21279)); }))) {
(void)f2025(near13_18715, X12_18708, X02_18707, FARS2_18702, world_18575, along3_18784, frost_18662, L3_18630, c2_18573, PX_18609, PY_18610, smear_18673, line8_18668, box10_18574, right_18608, tone3_18672, airy2_18670, carX_18604, s2_18596, f3_18594, dz_18586, yh_18606, H0_18603, snowy7_18661, white2_18624, ground5_18665, st4_18576, here3_18601);
}
while (({ double t32959 = nx_18730; less(Value(t32959), lengthOf(things20_18729, SITE(21280)), 0); })) {
(void)f1991(element(things20_18729, ({ const double t32960 = nx_18730; nx_18730 = (t32960 + 1.0); t32960; })), f3_18594, dz_18586, PX_18609, PY_18610, world_18575, airy2_18670, tone3_18672, L3_18630, MATS_18659, line__18669, win3_18652, c2_18573, time_18588, bot_18607, big3_18676, here3_18601, land_18591, turn5_18590, box10_18574, right_18608, hour_18648, k_18593, rests_18577, carX_18604, s2_18596, st4_18576, yh_18606, H0_18603, ground5_18665, gone__18589, keep4_18683, sunX_18615, view10_18611, along3_18784, inTunnel_18689, v_18583, vel_18582, X02_18707, X12_18708, line8_18668, pale2_18667, white2_18624, here__18628, sky2_18612, lamps3_18643, lampK_18640, glare_18647, thick_18649, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, RG_18587, now4_18654, own8_18581, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, across2_18743, frost_18662, dry6_18663, rock3_18666, smear_18673, ride5_18821, veh_18823, folk3_18777, lives_18773, herd_18781, animal_18779, stroll2_18778, looks_18776, dust2_18782, blinkOn_18783, headlamp_18825, near13_18715, clearOf_18722, kit__18679, SOFT8_18633, LEAFS2_18657, WX_18631, note2_18677, snowy7_18661, mo_18580, need3_18638, facing_18617, w_18578);
}

if (equal(get(st4_18576, NM(295), SITE(21281)), TX(1763))) {
{
(void)f169();
(void)({ const Value t32961 = c2_18573->v; invoke(t32961, NM(38), SITE(21282), nullptr, uint32_t(0)); });
return made(SHAPE(362), {L3_18630->v, here3_18601->v, view10_18611->v, f3_18594->v, yh_18606->v, f2238(st4_18576, keep4_18683, big3_18676, turn5_18590, sunX_18615, view10_18611, along3_18784, inTunnel_18689, c2_18573, box10_18574, right_18608, world_18575, land_18591, s2_18596, v_18583, vel_18582, f3_18594, k_18593, dz_18586, PX_18609, PY_18610, H0_18603, yh_18606, bot_18607, X02_18707, X12_18708, L3_18630, line8_18668, pale2_18667, white2_18624, here3_18601, here__18628, time_18588, sky2_18612, lamps3_18643, lampK_18640, glare_18647, thick_18649, win3_18652, hour_18648, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, RG_18587, now4_18654, own8_18581, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, tone3_18672, across2_18743, airy2_18670, frost_18662, dry6_18663, ground5_18665, rock3_18666, smear_18673, ride5_18821, veh_18823, folk3_18777, lives_18773, herd_18781, animal_18779, stroll2_18778, looks_18776, dust2_18782, blinkOn_18783, headlamp_18825, near13_18715, clearOf_18722, kit__18679)});
}
}
Value asphalt_18786 = f1998(frost_18662, L3_18630, snowy7_18661, white2_18624); Value edge5_18788 = Value(function(w2299, "edge5", 1, {Value(M7_18709), Value(reinterpret_cast<uint64_t>(PX_18609), 0), Value(reinterpret_cast<uint64_t>(X02_18707), 0), Value(dX_18706), Value(reinterpret_cast<uint64_t>(PY_18610), 0), P14_18710, Value(reinterpret_cast<uint64_t>(c2_18573), 0), Value(reinterpret_cast<uint64_t>(carX_18604), 0), Value(reinterpret_cast<uint64_t>(s2_18596), 0), Value(reinterpret_cast<uint64_t>(f3_18594), 0), Value(reinterpret_cast<uint64_t>(dz_18586), 0), Value(reinterpret_cast<uint64_t>(yh_18606), 0), Value(reinterpret_cast<uint64_t>(H0_18603), 0)}, 2)); Value back5_18789 = Value(function(w2300, "back5", 1, {Value(M7_18709), Value(reinterpret_cast<uint64_t>(c2_18573), 0), Value(reinterpret_cast<uint64_t>(PX_18609), 0), Value(reinterpret_cast<uint64_t>(X02_18707), 0), Value(dX_18706), Value(reinterpret_cast<uint64_t>(PY_18610), 0), P14_18710, Value(reinterpret_cast<uint64_t>(carX_18604), 0), Value(reinterpret_cast<uint64_t>(s2_18596), 0), Value(reinterpret_cast<uint64_t>(f3_18594), 0), Value(reinterpret_cast<uint64_t>(dz_18586), 0), Value(reinterpret_cast<uint64_t>(yh_18606), 0), Value(reinterpret_cast<uint64_t>(H0_18603), 0)}, 2));
Value solid__18790 = Value(array());
{
Value l_21044 = null;

{ double i_21047 = 0.0;
for (; (i_21047 <= M7_18709); (i_21047 = (i_21047 + 1.0))) {
if (f2301(i_21047, P14_18710, V3_18711)) {
{
if (!truthy(l_21044)) {
(void)({ const Value t32963 = solid__18790; ({ const Value t32964[] = {(l_21044 = Value(array()))}; invoke(t32963, NM(2), SITE(21283), t32964, uint32_t(1)); }); });
}
(void)({ const Value t32965 = l_21044; ({ const Value t32966[] = {Value(i_21047)}; invoke(t32965, NM(2), SITE(21284), t32966, uint32_t(1)); }); });
}
} else {
(void)(l_21044 = null);
}
} }
}
if (!truthy(inTunnel_18689->v)) {
for (Walk t32967(solid__18790); t32967.next();) { Value l_21048 = t32967.now();
{

(void)({ const Value t32968 = c2_18573->v; invoke(t32968, NM(159), SITE(21285), nullptr, uint32_t(0)); });
(void)({ const Value t32969 = l_21048; ({ const Value t32970[] = {Value(function(w2304, "", 2, {Value(reinterpret_cast<uint64_t>(c2_18573), 0), Value(reinterpret_cast<uint64_t>(X02_18707), 0), Value(dX_18706), A3_18712, Value(reinterpret_cast<uint64_t>(seaNow_18697), 0), world_18575, Value(reinterpret_cast<uint64_t>(PX_18609), 0), Value(reinterpret_cast<uint64_t>(PY_18610), 0), P14_18710, V3_18711, Value(reinterpret_cast<uint64_t>(carX_18604), 0), Value(reinterpret_cast<uint64_t>(s2_18596), 0), Value(reinterpret_cast<uint64_t>(f3_18594), 0), Value(reinterpret_cast<uint64_t>(dz_18586), 0), Value(reinterpret_cast<uint64_t>(yh_18606), 0), Value(reinterpret_cast<uint64_t>(H0_18603), 0)}, 2))}; invoke(t32969, NM(21), SITE(21286), t32970, uint32_t(1)); }); });
{ double k2_21058 = (num(lengthOf(l_21048, SITE(21287))) - 1.0);
for (; (k2_21058 >= 0.0); (k2_21058 = (k2_21058 - 1.0))) {
(void)({ const Value t32972 = c2_18573->v; ({ Arr* t32973 = array(1); spread(t32973, f2303(element(l_21048, k2_21058), V3_18711, N__18713, A3_18712, PX_18609, X02_18707, dX_18706, PY_18610, P14_18710, carX_18604, s2_18596, f3_18594, dz_18586, yh_18606, H0_18603)); const Value t32973r = invoke(t32972, NM(165), SITE(21288), t32973->a, uint32_t(t32973->n)); keep(t32973); t32973r; }); });
} }
(void)({ const Value t32974 = c2_18573->v; invoke(t32974, NM(164), SITE(21289), nullptr, uint32_t(0)); });
(void)({ Value t32977 = c2_18573->v; ({ const Value t32976 = (less(get(L3_18630->v, NM(619), SITE(21290)), Value(0.002), 1) ? f1994(Value(53.0), ground5_18665->v, Value(true), undefined, ground5_18665, c2_18573, box10_18574, right_18608, L3_18630, w_18578, sunX_18615, airy2_18670, st4_18576, here3_18601) : ({ const Value t32975[] = {ground5_18665->v}; call(G.css2_1628, undefined, t32975, uint32_t(1)); })); set(t32977, NM(25), t32976, SITE(21291)); t32976; }); });
(void)({ const Value t32978 = c2_18573->v; invoke(t32978, NM(161), SITE(21292), nullptr, uint32_t(0)); });
if (truthy(seaNow_18697->v)) {
{
(void)({ const Value t32979 = c2_18573->v; invoke(t32979, NM(159), SITE(21293), nullptr, uint32_t(0)); });
(void)({ const Value t32980 = l_21048; ({ const Value t32981[] = {Value(function(w2305, "", 2, {Value(reinterpret_cast<uint64_t>(c2_18573), 0), Value(reinterpret_cast<uint64_t>(X02_18707), 0), Value(dX_18706), A3_18712, Value(reinterpret_cast<uint64_t>(seaNow_18697), 0), world_18575, Value(reinterpret_cast<uint64_t>(PX_18609), 0), Value(reinterpret_cast<uint64_t>(PY_18610), 0), P14_18710, V3_18711, Value(reinterpret_cast<uint64_t>(carX_18604), 0), Value(reinterpret_cast<uint64_t>(s2_18596), 0), Value(reinterpret_cast<uint64_t>(f3_18594), 0), Value(reinterpret_cast<uint64_t>(dz_18586), 0), Value(reinterpret_cast<uint64_t>(yh_18606), 0), Value(reinterpret_cast<uint64_t>(H0_18603), 0)}, 2))}; invoke(t32980, NM(21), SITE(21294), t32981, uint32_t(1)); }); });
(void)({ Value t32985 = c2_18573->v; ({ const Value t32984 = ({ const Value t32982[] = {({ const Value t32983[] = {ground5_18665->v, G.BLACK7_1705, Value(0.3)}; call(G.mixc2_1629, undefined, t32983, uint32_t(3)); }), Value(0.45)}; call(G.css2_1628, undefined, t32982, uint32_t(2)); }); set(t32985, NM(158), t32984, SITE(21295)); t32984; }); });
(void)({ const double t32986 = 0.9; set(c2_18573->v, NM(162), Value(t32986), SITE(21296)); t32986; });
(void)({ const Value t32987 = c2_18573->v; invoke(t32987, NM(163), SITE(21297), nullptr, uint32_t(0)); });
}
}
}
}
}
for (Walk t32988(cuts2_18723); t32988.next();) { Value q2_21061 = t32988.now();
(void)f2109(q2_21061, f3_18594, dz_18586, X02_18707, X12_18708, along3_18784, smear_18673, L3_18630, world_18575, RG_18587, frost_18662, PX_18609, PY_18610, c2_18573, LEAFS2_18657, ground5_18665, box10_18574, h4_18579, line8_18668, white2_18624, snowy7_18661, carX_18604, s2_18596, yh_18606, H0_18603, st4_18576, keep4_18683, big3_18676, turn5_18590, sunX_18615, view10_18611, inTunnel_18689, right_18608, land_18591, v_18583, vel_18582, k_18593, bot_18607, pale2_18667, here3_18601, here__18628, time_18588, sky2_18612, lamps3_18643, lampK_18640, glare_18647, thick_18649, win3_18652, hour_18648, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, now4_18654, own8_18581, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, tone3_18672, across2_18743, airy2_18670, dry6_18663, rock3_18666, ride5_18821, veh_18823, folk3_18777, lives_18773, herd_18781, animal_18779, stroll2_18778, looks_18776, dust2_18782, blinkOn_18783, headlamp_18825, near13_18715, clearOf_18722, kit__18679);
}
if (!truthy(inTunnel_18689->v)) {
(void)({ Value t32990; t32990 = ({ const Value t32991 = mo_18580->v; if (t32991.none()) goto L32989; ({ const Value t32992[] = {f2238(st4_18576, keep4_18683, big3_18676, turn5_18590, sunX_18615, view10_18611, along3_18784, inTunnel_18689, c2_18573, box10_18574, right_18608, world_18575, land_18591, s2_18596, v_18583, vel_18582, f3_18594, k_18593, dz_18586, PX_18609, PY_18610, H0_18603, yh_18606, bot_18607, X02_18707, X12_18708, L3_18630, line8_18668, pale2_18667, white2_18624, here3_18601, here__18628, time_18588, sky2_18612, lamps3_18643, lampK_18640, glare_18647, thick_18649, win3_18652, hour_18648, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, RG_18587, now4_18654, own8_18581, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, tone3_18672, across2_18743, airy2_18670, frost_18662, dry6_18663, ground5_18665, rock3_18666, smear_18673, ride5_18821, veh_18823, folk3_18777, lives_18773, herd_18781, animal_18779, stroll2_18778, looks_18776, dust2_18782, blinkOn_18783, headlamp_18825, near13_18715, clearOf_18722, kit__18679)}; invoke(t32991, NM(850), SITE(21298), t32992, uint32_t(1)); }); }); L32989: t32990; });
}
for (Walk t32993(tunnels_18717->v); t32993.next();) { Value t_21062 = t32993.now();
if (truthy(get(t_21062, NM(76), SITE(21299)))) {
{
if (!truthy(({ const Value t32994 = get(world_18575, NM(78), SITE(21300)); ({ const Value t32995[] = {f2238(st4_18576, keep4_18683, big3_18676, turn5_18590, sunX_18615, view10_18611, along3_18784, inTunnel_18689, c2_18573, box10_18574, right_18608, world_18575, land_18591, s2_18596, v_18583, vel_18582, f3_18594, k_18593, dz_18586, PX_18609, PY_18610, H0_18603, yh_18606, bot_18607, X02_18707, X12_18708, L3_18630, line8_18668, pale2_18667, white2_18624, here3_18601, here__18628, time_18588, sky2_18612, lamps3_18643, lampK_18640, glare_18647, thick_18649, win3_18652, hour_18648, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, RG_18587, now4_18654, own8_18581, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, tone3_18672, across2_18743, airy2_18670, frost_18662, dry6_18663, ground5_18665, rock3_18666, smear_18673, ride5_18821, veh_18823, folk3_18777, lives_18773, herd_18781, animal_18779, stroll2_18778, looks_18776, dust2_18782, blinkOn_18783, headlamp_18825, near13_18715, clearOf_18722, kit__18679), t_21062}; invoke(t32994, NM(371), SITE(21301), t32995, uint32_t(2)); }); }))) {
(void)f2146(t_21062, world_18575, X02_18707, X12_18708, L3_18630, c2_18573, PX_18609, bot_18607, ground5_18665, PY_18610, s2_18596, pale2_18667, v_18583, smear_18673, k_18593, carX_18604, f3_18594, dz_18586, yh_18606, H0_18603, now4_18654, RG_18587, ra_18625, rb_18626, rt_18627, doy_18619);
}
(void)({ const Value t32996 = get(world_18575, NM(78), SITE(21302)); ({ const Value t32997[] = {f2238(st4_18576, keep4_18683, big3_18676, turn5_18590, sunX_18615, view10_18611, along3_18784, inTunnel_18689, c2_18573, box10_18574, right_18608, world_18575, land_18591, s2_18596, v_18583, vel_18582, f3_18594, k_18593, dz_18586, PX_18609, PY_18610, H0_18603, yh_18606, bot_18607, X02_18707, X12_18708, L3_18630, line8_18668, pale2_18667, white2_18624, here3_18601, here__18628, time_18588, sky2_18612, lamps3_18643, lampK_18640, glare_18647, thick_18649, win3_18652, hour_18648, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, RG_18587, now4_18654, own8_18581, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, tone3_18672, across2_18743, airy2_18670, frost_18662, dry6_18663, ground5_18665, rock3_18666, smear_18673, ride5_18821, veh_18823, folk3_18777, lives_18773, herd_18781, animal_18779, stroll2_18778, looks_18776, dust2_18782, blinkOn_18783, headlamp_18825, near13_18715, clearOf_18722, kit__18679), t_21062}; invoke(t32996, NM(1382), SITE(21303), t32997, uint32_t(2)); }); });
}
} else {
(void)f2146(t_21062, world_18575, X02_18707, X12_18708, L3_18630, c2_18573, PX_18609, bot_18607, ground5_18665, PY_18610, s2_18596, pale2_18667, v_18583, smear_18673, k_18593, carX_18604, f3_18594, dz_18586, yh_18606, H0_18603, now4_18654, RG_18587, ra_18625, rb_18626, rt_18627, doy_18619);
}
}
for (Walk t32998(near13_18715->v); t32998.next();) { Value g_21063 = t32998.now();
if (((equal(get(g_21063, NM(56), SITE(21304)), TX(48)) && less(Value((num(get(g_21063, NM(77), SITE(21305))) - 260.0)), X12_18708->v, 0)) && less(add(get(g_21063, NM(75), SITE(21306)), Value(260.0)), X02_18707->v, 1))) {
(void)({ Value t33000; t33000 = ({ const Value t33001 = get(world_18575, NM(78), SITE(21307)); const Value t33002 = get(t33001, NM(1383), SITE(21308)); if (t33002.none()) goto L32999; ({ const Value t33003[] = {f2238(st4_18576, keep4_18683, big3_18676, turn5_18590, sunX_18615, view10_18611, along3_18784, inTunnel_18689, c2_18573, box10_18574, right_18608, world_18575, land_18591, s2_18596, v_18583, vel_18582, f3_18594, k_18593, dz_18586, PX_18609, PY_18610, H0_18603, yh_18606, bot_18607, X02_18707, X12_18708, L3_18630, line8_18668, pale2_18667, white2_18624, here3_18601, here__18628, time_18588, sky2_18612, lamps3_18643, lampK_18640, glare_18647, thick_18649, win3_18652, hour_18648, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, RG_18587, now4_18654, own8_18581, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, tone3_18672, across2_18743, airy2_18670, frost_18662, dry6_18663, ground5_18665, rock3_18666, smear_18673, ride5_18821, veh_18823, folk3_18777, lives_18773, herd_18781, animal_18779, stroll2_18778, looks_18776, dust2_18782, blinkOn_18783, headlamp_18825, near13_18715, clearOf_18722, kit__18679), g_21063, Value(false)}; call(t33002, t33001, t33003, uint32_t(3)); }); }); L32999: t33000; });
}
}
(void)({ Value t33005; t33005 = ({ const Value t33006 = get(world_18575, NM(78), SITE(21309)); const Value t33007 = get(t33006, NM(542), SITE(21310)); if (t33007.none()) goto L33004; ({ const Value t33008[] = {f2238(st4_18576, keep4_18683, big3_18676, turn5_18590, sunX_18615, view10_18611, along3_18784, inTunnel_18689, c2_18573, box10_18574, right_18608, world_18575, land_18591, s2_18596, v_18583, vel_18582, f3_18594, k_18593, dz_18586, PX_18609, PY_18610, H0_18603, yh_18606, bot_18607, X02_18707, X12_18708, L3_18630, line8_18668, pale2_18667, white2_18624, here3_18601, here__18628, time_18588, sky2_18612, lamps3_18643, lampK_18640, glare_18647, thick_18649, win3_18652, hour_18648, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, RG_18587, now4_18654, own8_18581, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, tone3_18672, across2_18743, airy2_18670, frost_18662, dry6_18663, ground5_18665, rock3_18666, smear_18673, ride5_18821, veh_18823, folk3_18777, lives_18773, herd_18781, animal_18779, stroll2_18778, looks_18776, dust2_18782, blinkOn_18783, headlamp_18825, near13_18715, clearOf_18722, kit__18679)}; call(t33007, t33006, t33008, uint32_t(1)); }); }); L33004: t33005; });
for (Walk t33009(small11_18727); t33009.next();) { Value q2_21064 = t33009.now();
if (truthy(({ const bool t33012 = !truthy(get(q2_21064, NM(1384), SITE(21311))); !t33012 ? Value(t33012) : ({ const bool t33011 = less(get(q2_21064, NM(108), SITE(21312)), Value(45.0), 2); t33011 ? Value(t33011) : ({ const Value t33010 = motor_18703->v; !truthy(t33010) ? t33010 : Value(less(get(q2_21064, NM(108), SITE(21313)), Value(56.0), 0)); }); }); }))) {
(void)f2087(q2_21064, rests_18577, f3_18594, dz_18586, PX_18609, PY_18610, world_18575, land_18591, line8_18668, airy2_18670, tone3_18672, L3_18630, c2_18573, SOFT8_18633, herd_18781, time_18588, here3_18601, dust2_18782, veh_18823, turn5_18590, white2_18624, blinkOn_18783, folk3_18777, looks_18776, RG_18587, v_18583, s2_18596, frost_18662, LEAFS2_18657, stroll2_18778, st4_18576, carX_18604, yh_18606, H0_18603, keep4_18683, big3_18676, sunX_18615, view10_18611, along3_18784, inTunnel_18689, box10_18574, right_18608, vel_18582, k_18593, bot_18607, X02_18707, X12_18708, pale2_18667, here__18628, sky2_18612, lamps3_18643, lampK_18640, glare_18647, thick_18649, win3_18652, hour_18648, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, now4_18654, own8_18581, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, across2_18743, dry6_18663, ground5_18665, rock3_18666, smear_18673, ride5_18821, lives_18773, animal_18779, headlamp_18825, near13_18715, clearOf_18722, kit__18679, WX_18631, note2_18677, gone__18589, snowy7_18661, mo_18580, need3_18638, facing_18617, w_18578);
}
}
for (Walk t33013(stations_18718->v); t33013.next();) { Value i_21065 = t33013.now();
if ((less(({ Value t33014 = get(i_21065, NM(77), SITE(21314)); add(t33014, get(G.STOP_674, NM(100), SITE(21315))); }), X02_18707->v, 1) && less(Value(({ Value t33015 = get(i_21065, NM(77), SITE(21316)); (num(t33015) - num(get(G.STOP_674, NM(100), SITE(21317)))); })), X12_18708->v, 0))) {
(void)({ const bool t33016 = true; set(i_21065, NM(120), Value(t33016), SITE(21318)); t33016; });
} else {
(void)({ const bool t33017 = false; set(i_21065, NM(120), Value(t33017), SITE(21319)); t33017; });
}
}
(void)({ const Value t33018 = c2_18573->v; invoke(t33018, NM(159), SITE(21320), nullptr, uint32_t(0)); });
{
double zb_21066 = (Jmax(3.0, ({ double t33019 = (num(eye4_18602->v) * num(f3_18594->v)); (t33019 / Jmax(1.0, (num(bot_18607->v) - num(yh_18606->v)))); })) - num(dz_18586->v));
for (Walk t33020(solid__18790); t33020.next();) { Value l_21067 = t33020.now();
{
(void)({ const Value t33021 = l_21067; ({ const Value t33022[] = {Value(function(w2306, "", 2, {Value(reinterpret_cast<uint64_t>(PX_18609), 0), Value(reinterpret_cast<uint64_t>(X02_18707), 0), Value(dX_18706), N__18713, Value(reinterpret_cast<uint64_t>(PY_18610), 0), P14_18710, V3_18711, Value(reinterpret_cast<uint64_t>(c2_18573), 0), Value(reinterpret_cast<uint64_t>(carX_18604), 0), Value(reinterpret_cast<uint64_t>(s2_18596), 0), Value(reinterpret_cast<uint64_t>(f3_18594), 0), Value(reinterpret_cast<uint64_t>(dz_18586), 0), Value(reinterpret_cast<uint64_t>(yh_18606), 0), Value(reinterpret_cast<uint64_t>(H0_18603), 0)}, 2))}; invoke(t33021, NM(21), SITE(21321), t33022, uint32_t(1)); }); });
Value a2_21068 = element(l_21067, 0.0); Value b_21069 = element(l_21067, (num(lengthOf(l_21067, SITE(21322))) - 1.0));
(void)({ const Value t33023 = c2_18573->v; ({ const Value t33024[] = {(equal(b_21069, Value(M7_18709)) ? add(right_18608->v, Value(20.0)) : f2216(add(X02_18707->v, Value((num(b_21069) * dX_18706))), Value(zb_21066), carX_18604, s2_18596, f3_18594, dz_18586)), add(bot_18607->v, Value(2.0))}; invoke(t33023, NM(165), SITE(21323), t33024, uint32_t(2)); }); });
(void)({ const Value t33025 = c2_18573->v; ({ const Value t33026[] = {(truthy(a2_21068) ? f2216(add(X02_18707->v, Value((num(a2_21068) * dX_18706))), Value(zb_21066), carX_18604, s2_18596, f3_18594, dz_18586) : Value((num(get(box10_18574, NM(7), SITE(21324))) - 20.0))), add(bot_18607->v, Value(2.0))}; invoke(t33025, NM(165), SITE(21325), t33026, uint32_t(2)); }); });
(void)({ const Value t33027 = c2_18573->v; invoke(t33027, NM(164), SITE(21326), nullptr, uint32_t(0)); });
}
}
}
(void)({ Value t33033 = c2_18573->v; ({ const Value t33032 = ({ const Value t33028[] = {(truthy(inTunnel_18689->v) ? ({ const Value t33029[] = {({ const Value t33030 = L3_18630->v; ({ const Value t33031[] = {f2229(TX(1761), now4_18654, RG_18587, ra_18625, rb_18626, rt_18627, doy_18619)}; invoke(t33030, NM(267), SITE(21327), t33031, uint32_t(1)); }); }), G.BLACK7_1705, Value(0.66)}; call(G.mixc2_1629, undefined, t33029, uint32_t(3)); }) : ground5_18665->v)}; call(G.css2_1628, undefined, t33028, uint32_t(1)); }); set(t33033, NM(25), t33032, SITE(21328)); t33032; }); });
(void)({ const Value t33034 = c2_18573->v; invoke(t33034, NM(161), SITE(21329), nullptr, uint32_t(0)); });
if ((less(get(L3_18630->v, NM(619), SITE(21330)), Value(0.02), 1) && !truthy(inTunnel_18689->v))) {
{
(void)({ Value t33037 = c2_18573->v; ({ const Value t33036 = ({ double t33035 = (0.15 - (0.01 * num(white2_18624->v))); f1993(t33035, (0.13 - (0.05 * num(white2_18624->v))), c2_18573, box10_18574, right_18608, w_18578, sunX_18615, L3_18630); }); set(t33037, NM(25), t33036, SITE(21331)); t33036; }); });
(void)({ const Value t33038 = c2_18573->v; invoke(t33038, NM(161), SITE(21332), nullptr, uint32_t(0)); });
}
}
for (Walk t33039(tunnels_18717->v); t33039.next();) { Value t_21074 = t33039.now();
{
double a2_21075 = Jmax(0.0, std::ceil((((num(get(t_21074, NM(77), SITE(21333))) - 4.0) - num(X02_18707->v)) / dX_18706))); double b_21076 = Jmin(M7_18709, std::floor(((num(add(get(t_21074, NM(75), SITE(21334)), Value(4.0))) - num(X02_18707->v)) / dX_18706)));
if ((b_21076 <= a2_21075)) {
continue;
}
double zb_21077 = (Jmax(4.0, ({ double t33040 = (num(eye4_18602->v) * num(f3_18594->v)); (t33040 / Jmax(1.0, (num(bot_18607->v) - num(yh_18606->v)))); })) - num(dz_18586->v)); double Xa_21078 = num(add(X02_18707->v, Value((a2_21075 * dX_18706)))); double Xb_21079 = num(add(X02_18707->v, Value((b_21076 * dX_18706)))); Value dark5_21080 = ({ const Value t33041[] = {({ const Value t33042 = L3_18630->v; ({ const Value t33043[] = {f2229(TX(1761), now4_18654, RG_18587, ra_18625, rb_18626, rt_18627, doy_18619)}; invoke(t33042, NM(267), SITE(21335), t33043, uint32_t(1)); }); }), G.BLACK7_1705, Value(0.66)}; call(G.mixc2_1629, undefined, t33041, uint32_t(3)); });
(void)({ const Value t33044 = c2_18573->v; invoke(t33044, NM(31), SITE(21336), nullptr, uint32_t(0)); });
(void)({ const Value t33045 = c2_18573->v; invoke(t33045, NM(159), SITE(21337), nullptr, uint32_t(0)); });
{ double i_21081 = a2_21075;
for (; (i_21081 <= b_21076); (i_21081 = (i_21081 + 1.0))) {
{
Value x_21082 = ({ Value t33047 = add(X02_18707->v, Value((i_21081 * dX_18706))); f2216(t33047, element(N__18713, i_21081), carX_18604, s2_18596, f3_18594, dz_18586); }); double y_21083 = ({ Value t33048 = add(element(P14_18710, i_21081), Value(0.02)); f2217(t33048, element(N__18713, i_21081), yh_18606, H0_18603, f3_18594, dz_18586); });
if ((i_21081 > a2_21075)) { (void)({ const Value t33049 = c2_18573->v; ({ const Value t33050[] = {x_21082, Value(y_21083)}; invoke(t33049, NM(165), SITE(21338), t33050, uint32_t(2)); }); });
 } else { (void)({ const Value t33051 = c2_18573->v; ({ const Value t33052[] = {x_21082, Value(y_21083)}; invoke(t33051, NM(166), SITE(21339), t33052, uint32_t(2)); }); });
 }
}
} }
(void)({ const Value t33053 = c2_18573->v; ({ const Value t33054[] = {f2216(Value(Xb_21079), Value(zb_21077), carX_18604, s2_18596, f3_18594, dz_18586), add(bot_18607->v, Value(2.0))}; invoke(t33053, NM(165), SITE(21340), t33054, uint32_t(2)); }); });
(void)({ const Value t33055 = c2_18573->v; ({ const Value t33056[] = {f2216(Value(Xa_21078), Value(zb_21077), carX_18604, s2_18596, f3_18594, dz_18586), add(bot_18607->v, Value(2.0))}; invoke(t33055, NM(165), SITE(21341), t33056, uint32_t(2)); }); });
(void)({ const Value t33057 = c2_18573->v; invoke(t33057, NM(164), SITE(21342), nullptr, uint32_t(0)); });
(void)({ Value t33060 = c2_18573->v; ({ const Value t33059 = ({ const Value t33058[] = {dark5_21080}; call(G.css2_1628, undefined, t33058, uint32_t(1)); }); set(t33060, NM(25), t33059, SITE(21343)); t33059; }); });
(void)({ const Value t33061 = c2_18573->v; invoke(t33061, NM(161), SITE(21344), nullptr, uint32_t(0)); });
if (!truthy(inTunnel_18689->v)) {
{
(void)({ Value t33064 = c2_18573->v; ({ const Value t33063 = ({ const Value t33062[] = {line8_18668->v, Value(0.5)}; call(G.css2_1628, undefined, t33062, uint32_t(2)); }); set(t33064, NM(158), t33063, SITE(21345)); t33063; }); });
(void)({ const double t33065 = 1.0; set(c2_18573->v, NM(162), Value(t33065), SITE(21346)); t33065; });
(void)({ const Value t33066 = c2_18573->v; invoke(t33066, NM(163), SITE(21347), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t33067 = c2_18573->v; invoke(t33067, NM(290), SITE(21348), nullptr, uint32_t(0)); });
(void)({ const Value t33068 = c2_18573->v; invoke(t33068, NM(159), SITE(21349), nullptr, uint32_t(0)); });
{ double j_21084 = 0.0;
for (; (j_21084 < 4.0); (j_21084 = (j_21084 + 1.0))) {
for (Walk t33070(listed({Value(0.0), Value(1.0)})); t33070.next();) { Value back__21085 = t33070.now();
{ double i_21086 = 0.0;
for (; (i_21086 <= 24.0); (i_21086 = (i_21086 + 1.0))) {
{
double u_21087 = (truthy(back__21085) ? (24.0 - i_21086) : i_21086); Value X_21088 = add(s2_18596->v, Value(({ double t33073 = (num(({ Value t33072 = get(box10_18574, NM(7), SITE(21350)); add(t33072, Value(((num(w_18578->v) * u_21087) / 24.0))); })) - num(carX_18604->v)); (t33073 / (num(f3_18594->v) / 26.0)); }))); double y_21089 = ({ double t33080 = ({ double t33078 = ({ double t33076 = (f2217(({ const Value t33074 = world_18575; ({ const Value t33075[] = {s2_18596->v}; invoke(t33074, NM(40), SITE(21351), t33075, uint32_t(1)); }); }), Value(26.0), yh_18606, H0_18603, f3_18594, dz_18586) + 26.0); (t33076 + (j_21084 * 52.0)); }); (t33078 + (22.0 * num(({ const Value t33077[] = {get(world_18575, NM(106), SITE(21352)), Value((655.0 + j_21084)), Value((num(X_21088) / 60.0))}; call(G.noise_227, undefined, t33077, uint32_t(3)); })))); }); (t33080 + (truthy(back__21085) ? (9.0 + (7.0 * num(({ const Value t33079[] = {get(world_18575, NM(106), SITE(21353)), Value((659.0 + j_21084)), Value((num(X_21088) / 34.0))}; call(G.noise_227, undefined, t33079, uint32_t(3)); })))) : 0.0)); });
(void)({ const Value t33081 = c2_18573->v; const Value t33082 = element(t33081, (truthy(({ const double t33083 = i_21086; truthy(t33083) ? Value(t33083) : back__21085; })) ? TX(102) : TX(103))); ({ const Value t33084[] = {({ Value t33085 = get(box10_18574, NM(7), SITE(21354)); add(t33085, Value(((num(w_18578->v) * u_21087) / 24.0))); }), Value(y_21089)}; call(t33082, t33081, t33084, uint32_t(2)); }); });
}
} }
}
} }
(void)({ Value t33089 = c2_18573->v; ({ const Value t33088 = ({ const Value t33086[] = {({ const Value t33087[] = {dark5_21080, pale2_18667->v, Value(0.1)}; call(G.mixc2_1629, undefined, t33087, uint32_t(3)); })}; call(G.css2_1628, undefined, t33086, uint32_t(1)); }); set(t33089, NM(25), t33088, SITE(21355)); t33088; }); });
(void)({ const Value t33090 = c2_18573->v; invoke(t33090, NM(161), SITE(21356), nullptr, uint32_t(0)); });
(void)({ const Value t33091 = c2_18573->v; invoke(t33091, NM(38), SITE(21357), nullptr, uint32_t(0)); });
if (truthy(get(t_21074, NM(76), SITE(21358)))) {
(void)({ const Value t33092 = get(world_18575, NM(78), SITE(21359)); ({ const Value t33093[] = {f2238(st4_18576, keep4_18683, big3_18676, turn5_18590, sunX_18615, view10_18611, along3_18784, inTunnel_18689, c2_18573, box10_18574, right_18608, world_18575, land_18591, s2_18596, v_18583, vel_18582, f3_18594, k_18593, dz_18586, PX_18609, PY_18610, H0_18603, yh_18606, bot_18607, X02_18707, X12_18708, L3_18630, line8_18668, pale2_18667, white2_18624, here3_18601, here__18628, time_18588, sky2_18612, lamps3_18643, lampK_18640, glare_18647, thick_18649, win3_18652, hour_18648, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, RG_18587, now4_18654, own8_18581, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, tone3_18672, across2_18743, airy2_18670, frost_18662, dry6_18663, ground5_18665, rock3_18666, smear_18673, ride5_18821, veh_18823, folk3_18777, lives_18773, herd_18781, animal_18779, stroll2_18778, looks_18776, dust2_18782, blinkOn_18783, headlamp_18825, near13_18715, clearOf_18722, kit__18679), t_21074}; invoke(t33092, NM(654), SITE(21360), t33093, uint32_t(2)); }); });
}
}
}
for (Walk t33094(bridges_18716); t33094.next();) { Value b_21090 = t33094.now();
{
double n3_21091 = Jmax(1.0, Jround((num(get(b_21090, NM(58), SITE(21361))) / 42.0))); Value a2_21092 = ({ const Value t33095[] = {({ const Value t33096[] = {line8_18668->v, get(L3_18630->v, NM(78), SITE(21362)), Value(0.35)}; call(G.mixc2_1629, undefined, t33096, uint32_t(3)); })}; call(G.css2_1628, undefined, t33095, uint32_t(1)); });
(void)({ const Value t33097 = a2_21092; set(c2_18573->v, NM(158), t33097, SITE(21363)); t33097; });
(void)({ Value t33104 = c2_18573->v; ({ const Value t33103 = ({ const Value t33098[] = {({ const Value t33099[] = {({ const Value t33100 = L3_18630->v; ({ const Value t33101[] = {({ const Value t33102[] = {listed({Value(120.0), Value(122.0), Value(120.0)}), listed({Value(138.0), Value(122.0), Value(100.0)}), get(L3_18630->v, NM(619), SITE(21364))}; call(G.mixc2_1629, undefined, t33102, uint32_t(3)); })}; invoke(t33100, NM(267), SITE(21365), t33101, uint32_t(1)); }); }), get(L3_18630->v, NM(78), SITE(21366)), Value(0.3)}; call(G.mixc2_1629, undefined, t33099, uint32_t(3)); })}; call(G.css2_1628, undefined, t33098, uint32_t(1)); }); set(t33104, NM(25), t33103, SITE(21367)); t33103; }); });
{ double i_21093 = 1.0;
for (; (i_21093 < n3_21091); (i_21093 = (i_21093 + 1.0))) {
{
Value X_21094 = ({ Value t33107 = get(b_21090, NM(77), SITE(21368)); add(t33107, Value((({ Value t33106 = get(b_21090, NM(58), SITE(21369)); (num(t33106) * i_21093); }) / n3_21091))); }); Value x_21095 = f2216(X_21094, Value(31.0), carX_18604, s2_18596, f3_18594, dz_18586); double W8_21096 = ({ double t33108 = (1.3 * num(f3_18594->v)); (t33108 / num(add(Value(31.0), dz_18586->v))); });
if ((less(x_21095, Value((num(get(box10_18574, NM(7), SITE(21370))) - 20.0)), 0) || less(x_21095, add(right_18608->v, Value(20.0)), 1))) {
continue;
}
double y_21097 = f2217(Value((num(({ const Value t33109 = world_18575; ({ const Value t33110[] = {X_21094}; invoke(t33109, NM(40), SITE(21371), t33110, uint32_t(1)); }); })) - 1.2)), Value(31.0), yh_18606, H0_18603, f3_18594, dz_18586);
(void)({ const Value t33111 = c2_18573->v; invoke(t33111, NM(159), SITE(21372), nullptr, uint32_t(0)); });
(void)({ const Value t33112 = c2_18573->v; ({ const Value t33113[] = {Value((num(x_21095) - (W8_21096 / 2.0))), Value(y_21097), Value(W8_21096), Value(((num(bot_18607->v) - y_21097) + 4.0))}; invoke(t33112, NM(214), SITE(21373), t33113, uint32_t(4)); }); });
(void)({ const Value t33114 = c2_18573->v; invoke(t33114, NM(161), SITE(21374), nullptr, uint32_t(0)); });
(void)({ const double t33115 = 0.8; set(c2_18573->v, NM(162), Value(t33115), SITE(21375)); t33115; });
(void)({ const Value t33116 = c2_18573->v; invoke(t33116, NM(163), SITE(21376), nullptr, uint32_t(0)); });
}
} }
}
}
for (Walk t33117(stations_18718->v); t33117.next();) { Value i_21098 = t33117.now();
if (truthy(get(i_21098, NM(120), SITE(21377)))) {
(void)({ const Value t33118 = (equal(get(i_21098, NM(56), SITE(21378)), TX(41)) ? G.restBack_6051 : G.shopBack_6043); ({ const Value t33119[] = {f2238(st4_18576, keep4_18683, big3_18676, turn5_18590, sunX_18615, view10_18611, along3_18784, inTunnel_18689, c2_18573, box10_18574, right_18608, world_18575, land_18591, s2_18596, v_18583, vel_18582, f3_18594, k_18593, dz_18586, PX_18609, PY_18610, H0_18603, yh_18606, bot_18607, X02_18707, X12_18708, L3_18630, line8_18668, pale2_18667, white2_18624, here3_18601, here__18628, time_18588, sky2_18612, lamps3_18643, lampK_18640, glare_18647, thick_18649, win3_18652, hour_18648, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, RG_18587, now4_18654, own8_18581, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, tone3_18672, across2_18743, airy2_18670, frost_18662, dry6_18663, ground5_18665, rock3_18666, smear_18673, ride5_18821, veh_18823, folk3_18777, lives_18773, herd_18781, animal_18779, stroll2_18778, looks_18776, dust2_18782, blinkOn_18783, headlamp_18825, near13_18715, clearOf_18722, kit__18679), i_21098}; call(t33118, undefined, t33119, uint32_t(2)); }); });
}
}
Value tar__18791 = ({ const Value t33120[] = {f2238(st4_18576, keep4_18683, big3_18676, turn5_18590, sunX_18615, view10_18611, along3_18784, inTunnel_18689, c2_18573, box10_18574, right_18608, world_18575, land_18591, s2_18596, v_18583, vel_18582, f3_18594, k_18593, dz_18586, PX_18609, PY_18610, H0_18603, yh_18606, bot_18607, X02_18707, X12_18708, L3_18630, line8_18668, pale2_18667, white2_18624, here3_18601, here__18628, time_18588, sky2_18612, lamps3_18643, lampK_18640, glare_18647, thick_18649, win3_18652, hour_18648, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, RG_18587, now4_18654, own8_18581, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, tone3_18672, across2_18743, airy2_18670, frost_18662, dry6_18663, ground5_18665, rock3_18666, smear_18673, ride5_18821, veh_18823, folk3_18777, lives_18773, herd_18781, animal_18779, stroll2_18778, looks_18776, dust2_18782, blinkOn_18783, headlamp_18825, near13_18715, clearOf_18722, kit__18679), X02_18707->v, X12_18708->v}; call(G.baseOf_1615, undefined, t33120, uint32_t(3)); });
(void)({ const Value t33121 = c2_18573->v; invoke(t33121, NM(159), SITE(21379), nullptr, uint32_t(0)); });
(void)f2299(A3_18712, undefined, M7_18709, PX_18609, X02_18707, dX_18706, PY_18610, P14_18710, c2_18573, carX_18604, s2_18596, f3_18594, dz_18586, yh_18606, H0_18603);
(void)f2300(N__18713, undefined, M7_18709, c2_18573, PX_18609, X02_18707, dX_18706, PY_18610, P14_18710, carX_18604, s2_18596, f3_18594, dz_18586, yh_18606, H0_18603);
(void)({ const Value t33122 = c2_18573->v; invoke(t33122, NM(164), SITE(21380), nullptr, uint32_t(0)); });
(void)({ Value t33125 = c2_18573->v; ({ const Value t33124 = ({ const Value t33123[] = {tar__18791}; call(G.css2_1628, undefined, t33123, uint32_t(1)); }); set(t33125, NM(25), t33124, SITE(21381)); t33124; }); });
(void)({ const Value t33126 = c2_18573->v; invoke(t33126, NM(161), SITE(21382), nullptr, uint32_t(0)); });
Value RR__18792 = made(SHAPE(363), {A3_18712, N__18713, P14_18710, Q__18714, Value(M7_18709), Value(dX_18706), X02_18707->v, X12_18708->v, asphalt_18786, rail3_18800, inTunnel_18689->v, DIRTY_18704, BLIND_18705});
{
Value tops2_21099 = ({ const Value t33127 = world_18575; ({ const Value t33128[] = {X02_18707->v, X12_18708->v}; invoke(t33127, NM(404), SITE(21383), t33128, uint32_t(2)); }); });
{ double i_21100 = 0.0;
for (; (i_21100 <= M7_18709); (i_21100 = (i_21100 + 1.0))) {
{
double X_21101 = num(add(X02_18707->v, Value((i_21100 * dX_18706))));
(void)({ double t33133 = i_21100; ({ const double t33132 = (truthy(({ const Value t33130 = tops2_21099; ({ const Value t33131[] = {Value(function(w2307, "", 1, {Value(X_21101)}, 2))}; invoke(t33130, NM(55), SITE(21384), t33131, uint32_t(1)); }); })) ? 1.0 : 0.0); put(DIRTY_18704, Value(t33133), Value(t33132)); t33132; }); });
(void)({ double t33137 = i_21100; ({ const double t33136 = (truthy(({ const Value t33134 = world_18575; ({ const Value t33135[] = {Value(X_21101)}; invoke(t33134, NM(403), SITE(21385), t33135, uint32_t(1)); }); })) ? 1.0 : 0.0); put(BLIND_18705, Value(t33137), Value(t33136)); t33136; }); });
}
} }
}
(void)({ const Value t33138[] = {Value(function(w2308, "", 0, {RR__18792, st4_18576, Value(reinterpret_cast<uint64_t>(keep4_18683), 0), Value(reinterpret_cast<uint64_t>(big3_18676), 0), Value(reinterpret_cast<uint64_t>(turn5_18590), 0), Value(reinterpret_cast<uint64_t>(sunX_18615), 0), Value(reinterpret_cast<uint64_t>(view10_18611), 0), Value(reinterpret_cast<uint64_t>(along3_18784), 0), Value(reinterpret_cast<uint64_t>(inTunnel_18689), 0), Value(reinterpret_cast<uint64_t>(c2_18573), 0), box10_18574, Value(reinterpret_cast<uint64_t>(right_18608), 0), world_18575, Value(reinterpret_cast<uint64_t>(land_18591), 0), Value(reinterpret_cast<uint64_t>(s2_18596), 0), Value(reinterpret_cast<uint64_t>(v_18583), 0), Value(reinterpret_cast<uint64_t>(vel_18582), 0), Value(reinterpret_cast<uint64_t>(f3_18594), 0), Value(reinterpret_cast<uint64_t>(k_18593), 0), Value(reinterpret_cast<uint64_t>(dz_18586), 0), Value(reinterpret_cast<uint64_t>(PX_18609), 0), Value(reinterpret_cast<uint64_t>(PY_18610), 0), Value(reinterpret_cast<uint64_t>(H0_18603), 0), Value(reinterpret_cast<uint64_t>(yh_18606), 0), Value(reinterpret_cast<uint64_t>(bot_18607), 0), Value(reinterpret_cast<uint64_t>(X02_18707), 0), Value(reinterpret_cast<uint64_t>(X12_18708), 0), Value(reinterpret_cast<uint64_t>(L3_18630), 0), Value(reinterpret_cast<uint64_t>(line8_18668), 0), Value(reinterpret_cast<uint64_t>(pale2_18667), 0), Value(reinterpret_cast<uint64_t>(white2_18624), 0), Value(reinterpret_cast<uint64_t>(here3_18601), 0), Value(reinterpret_cast<uint64_t>(here__18628), 0), Value(reinterpret_cast<uint64_t>(time_18588), 0), Value(reinterpret_cast<uint64_t>(sky2_18612), 0), Value(reinterpret_cast<uint64_t>(lamps3_18643), 0), Value(reinterpret_cast<uint64_t>(lampK_18640), 0), Value(reinterpret_cast<uint64_t>(glare_18647), 0), Value(reinterpret_cast<uint64_t>(thick_18649), 0), Value(reinterpret_cast<uint64_t>(win3_18652), 0), Value(reinterpret_cast<uint64_t>(hour_18648), 0), Value(reinterpret_cast<uint64_t>(dew_18675), 0), Value(reinterpret_cast<uint64_t>(doy_18619), 0), Value(reinterpret_cast<uint64_t>(sunEl_18613), 0), Value(reinterpret_cast<uint64_t>(bare6_18621), 0), Value(reinterpret_cast<uint64_t>(autumn2_18620), 0), Value(reinterpret_cast<uint64_t>(snow2_18622), 0), Value(reinterpret_cast<uint64_t>(ra_18625), 0), Value(reinterpret_cast<uint64_t>(rb_18626), 0), Value(reinterpret_cast<uint64_t>(rt_18627), 0), Value(reinterpret_cast<uint64_t>(RG_18587), 0), Value(reinterpret_cast<uint64_t>(now4_18654), 0), Value(reinterpret_cast<uint64_t>(own8_18581), 0), Value(reinterpret_cast<uint64_t>(len2_18592), 0), Value(reinterpret_cast<uint64_t>(water5_18688), 0), Value(reinterpret_cast<uint64_t>(seaNow_18697), 0), Value(reinterpret_cast<uint64_t>(FARS2_18702), 0), Value(reinterpret_cast<uint64_t>(motor_18703), 0), Value(reinterpret_cast<uint64_t>(tone3_18672), 0), Value(reinterpret_cast<uint64_t>(across2_18743), 0), Value(reinterpret_cast<uint64_t>(airy2_18670), 0), Value(reinterpret_cast<uint64_t>(frost_18662), 0), Value(reinterpret_cast<uint64_t>(dry6_18663), 0), Value(reinterpret_cast<uint64_t>(ground5_18665), 0), Value(reinterpret_cast<uint64_t>(rock3_18666), 0), Value(reinterpret_cast<uint64_t>(smear_18673), 0), Value(reinterpret_cast<uint64_t>(ride5_18821), 0), Value(reinterpret_cast<uint64_t>(veh_18823), 0), Value(reinterpret_cast<uint64_t>(folk3_18777), 0), Value(reinterpret_cast<uint64_t>(lives_18773), 0), Value(reinterpret_cast<uint64_t>(herd_18781), 0), Value(reinterpret_cast<uint64_t>(animal_18779), 0), Value(reinterpret_cast<uint64_t>(stroll2_18778), 0), Value(reinterpret_cast<uint64_t>(looks_18776), 0), Value(reinterpret_cast<uint64_t>(dust2_18782), 0), Value(reinterpret_cast<uint64_t>(blinkOn_18783), 0), Value(reinterpret_cast<uint64_t>(headlamp_18825), 0), Value(reinterpret_cast<uint64_t>(near13_18715), 0), Value(reinterpret_cast<uint64_t>(clearOf_18722), 0), Value(reinterpret_cast<uint64_t>(kit__18679), 0)}, 2))}; call(G.plain_440, undefined, t33138, uint32_t(1)); });
(void)({ const Value t33139 = c2_18573->v; invoke(t33139, NM(159), SITE(21386), nullptr, uint32_t(0)); });
(void)f2299(A3_18712, undefined, M7_18709, PX_18609, X02_18707, dX_18706, PY_18610, P14_18710, c2_18573, carX_18604, s2_18596, f3_18594, dz_18586, yh_18606, H0_18603);
(void)f2300(N__18713, undefined, M7_18709, c2_18573, PX_18609, X02_18707, dX_18706, PY_18610, P14_18710, carX_18604, s2_18596, f3_18594, dz_18586, yh_18606, H0_18603);
(void)({ const Value t33140 = c2_18573->v; invoke(t33140, NM(164), SITE(21387), nullptr, uint32_t(0)); });
if ((less(get(L3_18630->v, NM(619), SITE(21388)), Value(0.02), 1) && !truthy(inTunnel_18689->v))) {
{
(void)({ Value t33142 = c2_18573->v; ({ const Value t33141 = f1993(0.17, 0.11, c2_18573, box10_18574, right_18608, w_18578, sunX_18615, L3_18630); set(t33142, NM(25), t33141, SITE(21389)); t33141; }); });
(void)({ const Value t33143 = c2_18573->v; invoke(t33143, NM(161), SITE(21390), nullptr, uint32_t(0)); });
}
}
double soiled_18793 = (1.0 - ((0.85 * num(({ const Value t33144 = DIRTY_18704; ({ const Value t33145[] = {Value(function(w2309, "", 2, {}, 2)), Value(0.0)}; invoke(t33144, NM(498), SITE(21391), t33145, uint32_t(2)); }); }))) / (M7_18709 + 1.0)));
if (less(get(here3_18601->v, NM(488), SITE(21392)), Value(0.05), 1)) {
{
{
Value g_21105 = ({ const Value t33146 = c2_18573->v; ({ const Value t33147[] = {get(box10_18574, NM(7), SITE(21393)), Value(0.0), right_18608->v, Value(0.0)}; invoke(t33146, NM(265), SITE(21394), t33147, uint32_t(4)); }); });
{ double i_21106 = 0.0;
for (; (i_21106 <= 4.0); (i_21106 = (i_21106 + 1.0))) {
(void)({ const Value t33149 = g_21105; ({ const Value t33150[] = {Value((i_21106 / 4.0)), ({ const Value t33151[] = {({ const Value t33152[] = {({ const Value t33153 = L3_18630->v; ({ const Value t33154[] = {Value((i_21106 / 4.0))}; invoke(t33153, NM(348), SITE(21395), t33154, uint32_t(1)); }); }), G.WHITE8_1702, Value(0.1)}; call(G.mixc2_1629, undefined, t33152, uint32_t(3)); }), Value(((0.28 * num(get(here3_18601->v, NM(488), SITE(21396)))) * soiled_18793))}; call(G.css2_1628, undefined, t33151, uint32_t(2)); })}; invoke(t33149, NM(43), SITE(21397), t33150, uint32_t(2)); }); });
} }
(void)({ const Value t33155 = g_21105; set(c2_18573->v, NM(25), t33155, SITE(21398)); t33155; });
}
(void)({ const Value t33156 = c2_18573->v; invoke(t33156, NM(161), SITE(21399), nullptr, uint32_t(0)); });
}
}
Value mark_18794 = ({ const Value t33157[] = {get(L3_18630->v, NM(48), SITE(21400)), G.WHITE8_1702, Value((0.45 + (0.3 * num(get(L3_18630->v, NM(263), SITE(21401))))))}; call(G.mixc2_1629, undefined, t33157, uint32_t(3)); });
(void)({ const Value t33158[] = {Value(function(w2310, "", 0, {RR__18792, st4_18576, Value(reinterpret_cast<uint64_t>(keep4_18683), 0), Value(reinterpret_cast<uint64_t>(big3_18676), 0), Value(reinterpret_cast<uint64_t>(turn5_18590), 0), Value(reinterpret_cast<uint64_t>(sunX_18615), 0), Value(reinterpret_cast<uint64_t>(view10_18611), 0), Value(reinterpret_cast<uint64_t>(along3_18784), 0), Value(reinterpret_cast<uint64_t>(inTunnel_18689), 0), Value(reinterpret_cast<uint64_t>(c2_18573), 0), box10_18574, Value(reinterpret_cast<uint64_t>(right_18608), 0), world_18575, Value(reinterpret_cast<uint64_t>(land_18591), 0), Value(reinterpret_cast<uint64_t>(s2_18596), 0), Value(reinterpret_cast<uint64_t>(v_18583), 0), Value(reinterpret_cast<uint64_t>(vel_18582), 0), Value(reinterpret_cast<uint64_t>(f3_18594), 0), Value(reinterpret_cast<uint64_t>(k_18593), 0), Value(reinterpret_cast<uint64_t>(dz_18586), 0), Value(reinterpret_cast<uint64_t>(PX_18609), 0), Value(reinterpret_cast<uint64_t>(PY_18610), 0), Value(reinterpret_cast<uint64_t>(H0_18603), 0), Value(reinterpret_cast<uint64_t>(yh_18606), 0), Value(reinterpret_cast<uint64_t>(bot_18607), 0), Value(reinterpret_cast<uint64_t>(X02_18707), 0), Value(reinterpret_cast<uint64_t>(X12_18708), 0), Value(reinterpret_cast<uint64_t>(L3_18630), 0), Value(reinterpret_cast<uint64_t>(line8_18668), 0), Value(reinterpret_cast<uint64_t>(pale2_18667), 0), Value(reinterpret_cast<uint64_t>(white2_18624), 0), Value(reinterpret_cast<uint64_t>(here3_18601), 0), Value(reinterpret_cast<uint64_t>(here__18628), 0), Value(reinterpret_cast<uint64_t>(time_18588), 0), Value(reinterpret_cast<uint64_t>(sky2_18612), 0), Value(reinterpret_cast<uint64_t>(lamps3_18643), 0), Value(reinterpret_cast<uint64_t>(lampK_18640), 0), Value(reinterpret_cast<uint64_t>(glare_18647), 0), Value(reinterpret_cast<uint64_t>(thick_18649), 0), Value(reinterpret_cast<uint64_t>(win3_18652), 0), Value(reinterpret_cast<uint64_t>(hour_18648), 0), Value(reinterpret_cast<uint64_t>(dew_18675), 0), Value(reinterpret_cast<uint64_t>(doy_18619), 0), Value(reinterpret_cast<uint64_t>(sunEl_18613), 0), Value(reinterpret_cast<uint64_t>(bare6_18621), 0), Value(reinterpret_cast<uint64_t>(autumn2_18620), 0), Value(reinterpret_cast<uint64_t>(snow2_18622), 0), Value(reinterpret_cast<uint64_t>(ra_18625), 0), Value(reinterpret_cast<uint64_t>(rb_18626), 0), Value(reinterpret_cast<uint64_t>(rt_18627), 0), Value(reinterpret_cast<uint64_t>(RG_18587), 0), Value(reinterpret_cast<uint64_t>(now4_18654), 0), Value(reinterpret_cast<uint64_t>(own8_18581), 0), Value(reinterpret_cast<uint64_t>(len2_18592), 0), Value(reinterpret_cast<uint64_t>(water5_18688), 0), Value(reinterpret_cast<uint64_t>(seaNow_18697), 0), Value(reinterpret_cast<uint64_t>(FARS2_18702), 0), Value(reinterpret_cast<uint64_t>(motor_18703), 0), Value(reinterpret_cast<uint64_t>(tone3_18672), 0), Value(reinterpret_cast<uint64_t>(across2_18743), 0), Value(reinterpret_cast<uint64_t>(airy2_18670), 0), Value(reinterpret_cast<uint64_t>(frost_18662), 0), Value(reinterpret_cast<uint64_t>(dry6_18663), 0), Value(reinterpret_cast<uint64_t>(ground5_18665), 0), Value(reinterpret_cast<uint64_t>(rock3_18666), 0), Value(reinterpret_cast<uint64_t>(smear_18673), 0), Value(reinterpret_cast<uint64_t>(ride5_18821), 0), Value(reinterpret_cast<uint64_t>(veh_18823), 0), Value(reinterpret_cast<uint64_t>(folk3_18777), 0), Value(reinterpret_cast<uint64_t>(lives_18773), 0), Value(reinterpret_cast<uint64_t>(herd_18781), 0), Value(reinterpret_cast<uint64_t>(animal_18779), 0), Value(reinterpret_cast<uint64_t>(stroll2_18778), 0), Value(reinterpret_cast<uint64_t>(looks_18776), 0), Value(reinterpret_cast<uint64_t>(dust2_18782), 0), Value(reinterpret_cast<uint64_t>(blinkOn_18783), 0), Value(reinterpret_cast<uint64_t>(headlamp_18825), 0), Value(reinterpret_cast<uint64_t>(near13_18715), 0), Value(reinterpret_cast<uint64_t>(clearOf_18722), 0), Value(reinterpret_cast<uint64_t>(kit__18679), 0)}, 2))}; call(G.plain_440, undefined, t33158, uint32_t(1)); });
(void)({ Value t33160; t33160 = ({ const Value t33161 = get(world_18575, NM(78), SITE(21402)); const Value t33162 = get(t33161, NM(412), SITE(21403)); if (t33162.none()) goto L33159; ({ const Value t33163[] = {f2238(st4_18576, keep4_18683, big3_18676, turn5_18590, sunX_18615, view10_18611, along3_18784, inTunnel_18689, c2_18573, box10_18574, right_18608, world_18575, land_18591, s2_18596, v_18583, vel_18582, f3_18594, k_18593, dz_18586, PX_18609, PY_18610, H0_18603, yh_18606, bot_18607, X02_18707, X12_18708, L3_18630, line8_18668, pale2_18667, white2_18624, here3_18601, here__18628, time_18588, sky2_18612, lamps3_18643, lampK_18640, glare_18647, thick_18649, win3_18652, hour_18648, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, RG_18587, now4_18654, own8_18581, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, tone3_18672, across2_18743, airy2_18670, frost_18662, dry6_18663, ground5_18665, rock3_18666, smear_18673, ride5_18821, veh_18823, folk3_18777, lives_18773, herd_18781, animal_18779, stroll2_18778, looks_18776, dust2_18782, blinkOn_18783, headlamp_18825, near13_18715, clearOf_18722, kit__18679), made(SHAPE(364), {A3_18712, N__18713, Value(M7_18709), X02_18707->v, Value(dX_18706), P14_18710})}; call(t33162, t33161, t33163, uint32_t(2)); }); }); L33159: t33160; });
for (Walk t33164(bridges_18716); t33164.next();) { Value b_21107 = t33164.now();
{
Value a2_21108 = ({ const Value t33165[] = {Value(std::floor(((num(get(b_21107, NM(77), SITE(21404))) - num(X02_18707->v)) / dX_18706))), Value(0.0), Value(M7_18709)}; call(G.clamp4_222, undefined, t33165, uint32_t(3)); }); Value e_21109 = ({ const Value t33166[] = {Value(std::ceil(((num(get(b_21107, NM(75), SITE(21405))) - num(X02_18707->v)) / dX_18706))), Value(0.0), Value(M7_18709)}; call(G.clamp4_222, undefined, t33166, uint32_t(3)); });
(void)({ const Value t33167 = c2_18573->v; invoke(t33167, NM(159), SITE(21406), nullptr, uint32_t(0)); });
{ Value i_21110 = a2_21108;
for (; less(i_21110, e_21109, 2); (i_21110 = Value((num(i_21110) + 1.0)))) {
(void)({ const Value t33169 = c2_18573->v; ({ const Value t33170[] = {({ Value t33171 = add(X02_18707->v, Value((num(i_21110) * dX_18706))); f2216(t33171, element(N__18713, i_21110), carX_18604, s2_18596, f3_18594, dz_18586); }), Value(({ Value t33172 = element(P14_18710, i_21110); f2217(t33172, element(N__18713, i_21110), yh_18606, H0_18603, f3_18594, dz_18586); }))}; invoke(t33169, NM(165), SITE(21407), t33170, uint32_t(2)); }); });
} }
{ Value i_21111 = e_21109;
for (; less(i_21111, a2_21108, 3); (i_21111 = Value((num(i_21111) - 1.0)))) {
(void)({ const Value t33174 = c2_18573->v; ({ const Value t33175[] = {({ Value t33176 = add(X02_18707->v, Value((num(i_21111) * dX_18706))); f2216(t33176, element(N__18713, i_21111), carX_18604, s2_18596, f3_18594, dz_18586); }), Value(({ double t33177 = (num(element(P14_18710, i_21111)) - 1.5); f2217(Value(t33177), element(N__18713, i_21111), yh_18606, H0_18603, f3_18594, dz_18586); }))}; invoke(t33174, NM(165), SITE(21408), t33175, uint32_t(2)); }); });
} }
(void)({ const Value t33178 = c2_18573->v; invoke(t33178, NM(164), SITE(21409), nullptr, uint32_t(0)); });
(void)({ Value t33185 = c2_18573->v; ({ const Value t33184 = ({ const Value t33179[] = {({ const Value t33180[] = {({ const Value t33181 = L3_18630->v; ({ const Value t33182[] = {({ const Value t33183[] = {listed({Value(134.0), Value(136.0), Value(134.0)}), listed({Value(154.0), Value(136.0), Value(110.0)}), get(L3_18630->v, NM(619), SITE(21410))}; call(G.mixc2_1629, undefined, t33183, uint32_t(3)); })}; invoke(t33181, NM(267), SITE(21411), t33182, uint32_t(1)); }); }), get(L3_18630->v, NM(78), SITE(21412)), Value(0.25)}; call(G.mixc2_1629, undefined, t33180, uint32_t(3)); })}; call(G.css2_1628, undefined, t33179, uint32_t(1)); }); set(t33185, NM(25), t33184, SITE(21413)); t33184; }); });
(void)({ const Value t33186 = c2_18573->v; invoke(t33186, NM(161), SITE(21414), nullptr, uint32_t(0)); });
(void)({ Value t33189 = c2_18573->v; ({ const Value t33188 = ({ const Value t33187[] = {line8_18668->v, Value(0.8)}; call(G.css2_1628, undefined, t33187, uint32_t(2)); }); set(t33189, NM(158), t33188, SITE(21415)); t33188; }); });
(void)({ const double t33190 = 0.9; set(c2_18573->v, NM(162), Value(t33190), SITE(21416)); t33190; });
(void)({ const Value t33191 = c2_18573->v; invoke(t33191, NM(163), SITE(21417), nullptr, uint32_t(0)); });
(void)({ Value t33192 = get(b_21107, NM(77), SITE(21418)); f2138(t33192, get(b_21107, NM(75), SITE(21419)), FARS2_18702->v, Value(1.1), Value(1.0), undefined, X02_18707, X12_18708, f3_18594, dz_18586, c2_18573, along3_18784, PX_18609, PY_18610, world_18575, L3_18630, pale2_18667, smear_18673, carX_18604, s2_18596, yh_18606, H0_18603); });
}
}
(void)({ Value t33194; t33194 = ({ const Value t33195 = mo_18580->v; if (t33195.none()) goto L33193; ({ const Value t33196[] = {f2238(st4_18576, keep4_18683, big3_18676, turn5_18590, sunX_18615, view10_18611, along3_18784, inTunnel_18689, c2_18573, box10_18574, right_18608, world_18575, land_18591, s2_18596, v_18583, vel_18582, f3_18594, k_18593, dz_18586, PX_18609, PY_18610, H0_18603, yh_18606, bot_18607, X02_18707, X12_18708, L3_18630, line8_18668, pale2_18667, white2_18624, here3_18601, here__18628, time_18588, sky2_18612, lamps3_18643, lampK_18640, glare_18647, thick_18649, win3_18652, hour_18648, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, RG_18587, now4_18654, own8_18581, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, tone3_18672, across2_18743, airy2_18670, frost_18662, dry6_18663, ground5_18665, rock3_18666, smear_18673, ride5_18821, veh_18823, folk3_18777, lives_18773, herd_18781, animal_18779, stroll2_18778, looks_18776, dust2_18782, blinkOn_18783, headlamp_18825, near13_18715, clearOf_18722, kit__18679)}; invoke(t33195, NM(412), SITE(21420), t33196, uint32_t(1)); }); }); L33193: t33194; });
if (!truthy(inTunnel_18689->v)) {
(void)({ Value t33198; t33198 = ({ const Value t33199 = get(world_18575, NM(78), SITE(21421)); const Value t33200 = get(t33199, NM(1387), SITE(21422)); if (t33200.none()) goto L33197; ({ const Value t33201[] = {f2238(st4_18576, keep4_18683, big3_18676, turn5_18590, sunX_18615, view10_18611, along3_18784, inTunnel_18689, c2_18573, box10_18574, right_18608, world_18575, land_18591, s2_18596, v_18583, vel_18582, f3_18594, k_18593, dz_18586, PX_18609, PY_18610, H0_18603, yh_18606, bot_18607, X02_18707, X12_18708, L3_18630, line8_18668, pale2_18667, white2_18624, here3_18601, here__18628, time_18588, sky2_18612, lamps3_18643, lampK_18640, glare_18647, thick_18649, win3_18652, hour_18648, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, RG_18587, now4_18654, own8_18581, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, tone3_18672, across2_18743, airy2_18670, frost_18662, dry6_18663, ground5_18665, rock3_18666, smear_18673, ride5_18821, veh_18823, folk3_18777, lives_18773, herd_18781, animal_18779, stroll2_18778, looks_18776, dust2_18782, blinkOn_18783, headlamp_18825, near13_18715, clearOf_18722, kit__18679)}; call(t33200, t33199, t33201, uint32_t(1)); }); }); L33197: t33198; });
}
if (truthy(({ const bool t33202 = (less(white2_18624->v, Value(0.35), 1) && !truthy(inTunnel_18689->v)); !t33202 ? Value(t33202) : get(get(world_18575, NM(78), SITE(21423)), NM(1388), SITE(21424)); }))) {
(void)f2115(FARS2_18702, f3_18594, dz_18586, world_18575, white2_18624, near13_18715, blocked_18721, bridges_18716, stop2_18719, L3_18630, c2_18573, PX_18609, PY_18610, X02_18707, X12_18708, tunnels_18717, stations_18718, carX_18604, s2_18596, yh_18606, H0_18603);
}
if (truthy(({ const bool t33203 = !truthy(inTunnel_18689->v); !t33203 ? Value(t33203) : lengthOf(CASTS_18634->v, SITE(21425)); }))) {
{
(void)({ const Value t33204 = Value(function(w2311, "", 0, {Value(M7_18709), Value(reinterpret_cast<uint64_t>(X02_18707), 0), Value(dX_18706), A3_18712, Value(reinterpret_cast<uint64_t>(PX_18609), 0), Value(reinterpret_cast<uint64_t>(PY_18610), 0), P14_18710, Value(reinterpret_cast<uint64_t>(c2_18573), 0), Value(reinterpret_cast<uint64_t>(right_18608), 0), Value(reinterpret_cast<uint64_t>(bot_18607), 0), box10_18574, Value(reinterpret_cast<uint64_t>(carX_18604), 0), Value(reinterpret_cast<uint64_t>(s2_18596), 0), Value(reinterpret_cast<uint64_t>(f3_18594), 0), Value(reinterpret_cast<uint64_t>(dz_18586), 0), Value(reinterpret_cast<uint64_t>(yh_18606), 0), Value(reinterpret_cast<uint64_t>(H0_18603), 0)}, 2)); set(ROW6_18635->v, NM(13), t33204, SITE(21426)); t33204; });
(void)f2030(lengthOf(G.Z3_1696, SITE(21427)), Value(40.0), CASTS_18634, c2_18573, ROW6_18635, L3_18630, SUN2_18632, SOFT8_18633, PX_18609, PY_18610, carX_18604, s2_18596, f3_18594, dz_18586, yh_18606, H0_18603);
}
}
(void)f2134(inTunnel_18689, land_18591, X02_18707, X12_18708, along3_18784, c2_18573, PX_18609, PY_18610, world_18575, frost_18662, asphalt_18786, L3_18630, ground5_18665, carX_18604, s2_18596, f3_18594, dz_18586, yh_18606, H0_18603, snowy7_18661, white2_18624);
for (Walk t33205(small11_18727); t33205.next();) { Value q2_21117 = t33205.now();
if (truthy(get(q2_21117, NM(1384), SITE(21428)))) {
(void)f2087(q2_21117, rests_18577, f3_18594, dz_18586, PX_18609, PY_18610, world_18575, land_18591, line8_18668, airy2_18670, tone3_18672, L3_18630, c2_18573, SOFT8_18633, herd_18781, time_18588, here3_18601, dust2_18782, veh_18823, turn5_18590, white2_18624, blinkOn_18783, folk3_18777, looks_18776, RG_18587, v_18583, s2_18596, frost_18662, LEAFS2_18657, stroll2_18778, st4_18576, carX_18604, yh_18606, H0_18603, keep4_18683, big3_18676, sunX_18615, view10_18611, along3_18784, inTunnel_18689, box10_18574, right_18608, vel_18582, k_18593, bot_18607, X02_18707, X12_18708, pale2_18667, here__18628, sky2_18612, lamps3_18643, lampK_18640, glare_18647, thick_18649, win3_18652, hour_18648, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, now4_18654, own8_18581, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, across2_18743, dry6_18663, ground5_18665, rock3_18666, smear_18673, ride5_18821, lives_18773, animal_18779, headlamp_18825, near13_18715, clearOf_18722, kit__18679, WX_18631, note2_18677, gone__18589, snowy7_18661, mo_18580, need3_18638, facing_18617, w_18578);
} else {
if (truthy(({ const bool t33208 = less(get(q2_21117, NM(108), SITE(21429)), Value(45.0), 1); !t33208 ? Value(t33208) : ({ const Value t33206 = get(land_18591->v, NM(84), SITE(21430)); ({ const Value t33207[] = {get(q2_21117, NM(64), SITE(21431))}; invoke(t33206, NM(1389), SITE(21432), t33207, uint32_t(1)); }); }); }))) {
(void)f2131(q2_21117, world_18575, land_18591, PX_18609, PY_18610, L3_18630, ground5_18665, c2_18573, frost_18662, carX_18604, s2_18596, f3_18594, dz_18586, yh_18606, H0_18603, snowy7_18661, white2_18624);
}
}
}
(void)f2124(world_18575, land_18591, X02_18707, X12_18708, rail3_18800, f3_18594, dz_18586, smear_18673, PX_18609, PY_18610, c2_18573, along3_18784, L3_18630, pale2_18667, carX_18604, s2_18596, yh_18606, H0_18603);
if (truthy(WX_18631->v)) {
(void)f2141(Value(function(w2312, "", 0, {Value(reinterpret_cast<uint64_t>(WX_18631), 0), Q__18714, Value(M7_18709), edge5_18788, back5_18789, A3_18712, N__18713, P14_18710, Value(dX_18706), Value(reinterpret_cast<uint64_t>(FARS2_18702), 0), lane3_18698, asphalt_18786, Value(reinterpret_cast<uint64_t>(stop2_18719), 0), Value(reinterpret_cast<uint64_t>(blocked_18721), 0), Value(reinterpret_cast<uint64_t>(near13_18715), 0), DIRTY_18704, st4_18576, Value(reinterpret_cast<uint64_t>(keep4_18683), 0), Value(reinterpret_cast<uint64_t>(big3_18676), 0), Value(reinterpret_cast<uint64_t>(turn5_18590), 0), Value(reinterpret_cast<uint64_t>(sunX_18615), 0), Value(reinterpret_cast<uint64_t>(view10_18611), 0), Value(reinterpret_cast<uint64_t>(along3_18784), 0), Value(reinterpret_cast<uint64_t>(inTunnel_18689), 0), Value(reinterpret_cast<uint64_t>(c2_18573), 0), box10_18574, Value(reinterpret_cast<uint64_t>(right_18608), 0), world_18575, Value(reinterpret_cast<uint64_t>(land_18591), 0), Value(reinterpret_cast<uint64_t>(s2_18596), 0), Value(reinterpret_cast<uint64_t>(v_18583), 0), Value(reinterpret_cast<uint64_t>(vel_18582), 0), Value(reinterpret_cast<uint64_t>(f3_18594), 0), Value(reinterpret_cast<uint64_t>(k_18593), 0), Value(reinterpret_cast<uint64_t>(dz_18586), 0), Value(reinterpret_cast<uint64_t>(PX_18609), 0), Value(reinterpret_cast<uint64_t>(PY_18610), 0), Value(reinterpret_cast<uint64_t>(H0_18603), 0), Value(reinterpret_cast<uint64_t>(yh_18606), 0), Value(reinterpret_cast<uint64_t>(bot_18607), 0), Value(reinterpret_cast<uint64_t>(X02_18707), 0), Value(reinterpret_cast<uint64_t>(X12_18708), 0), Value(reinterpret_cast<uint64_t>(L3_18630), 0), Value(reinterpret_cast<uint64_t>(line8_18668), 0), Value(reinterpret_cast<uint64_t>(pale2_18667), 0), Value(reinterpret_cast<uint64_t>(white2_18624), 0), Value(reinterpret_cast<uint64_t>(here3_18601), 0), Value(reinterpret_cast<uint64_t>(here__18628), 0), Value(reinterpret_cast<uint64_t>(time_18588), 0), Value(reinterpret_cast<uint64_t>(sky2_18612), 0), Value(reinterpret_cast<uint64_t>(lamps3_18643), 0), Value(reinterpret_cast<uint64_t>(lampK_18640), 0), Value(reinterpret_cast<uint64_t>(glare_18647), 0), Value(reinterpret_cast<uint64_t>(thick_18649), 0), Value(reinterpret_cast<uint64_t>(win3_18652), 0), Value(reinterpret_cast<uint64_t>(hour_18648), 0), Value(reinterpret_cast<uint64_t>(dew_18675), 0), Value(reinterpret_cast<uint64_t>(doy_18619), 0), Value(reinterpret_cast<uint64_t>(sunEl_18613), 0), Value(reinterpret_cast<uint64_t>(bare6_18621), 0), Value(reinterpret_cast<uint64_t>(autumn2_18620), 0), Value(reinterpret_cast<uint64_t>(snow2_18622), 0), Value(reinterpret_cast<uint64_t>(ra_18625), 0), Value(reinterpret_cast<uint64_t>(rb_18626), 0), Value(reinterpret_cast<uint64_t>(rt_18627), 0), Value(reinterpret_cast<uint64_t>(RG_18587), 0), Value(reinterpret_cast<uint64_t>(now4_18654), 0), Value(reinterpret_cast<uint64_t>(own8_18581), 0), Value(reinterpret_cast<uint64_t>(len2_18592), 0), Value(reinterpret_cast<uint64_t>(water5_18688), 0), Value(reinterpret_cast<uint64_t>(seaNow_18697), 0), Value(reinterpret_cast<uint64_t>(motor_18703), 0), Value(reinterpret_cast<uint64_t>(tone3_18672), 0), Value(reinterpret_cast<uint64_t>(across2_18743), 0), Value(reinterpret_cast<uint64_t>(airy2_18670), 0), Value(reinterpret_cast<uint64_t>(frost_18662), 0), Value(reinterpret_cast<uint64_t>(dry6_18663), 0), Value(reinterpret_cast<uint64_t>(ground5_18665), 0), Value(reinterpret_cast<uint64_t>(rock3_18666), 0), Value(reinterpret_cast<uint64_t>(smear_18673), 0), Value(reinterpret_cast<uint64_t>(ride5_18821), 0), Value(reinterpret_cast<uint64_t>(veh_18823), 0), Value(reinterpret_cast<uint64_t>(folk3_18777), 0), Value(reinterpret_cast<uint64_t>(lives_18773), 0), Value(reinterpret_cast<uint64_t>(herd_18781), 0), Value(reinterpret_cast<uint64_t>(animal_18779), 0), Value(reinterpret_cast<uint64_t>(stroll2_18778), 0), Value(reinterpret_cast<uint64_t>(looks_18776), 0), Value(reinterpret_cast<uint64_t>(dust2_18782), 0), Value(reinterpret_cast<uint64_t>(blinkOn_18783), 0), Value(reinterpret_cast<uint64_t>(headlamp_18825), 0), Value(reinterpret_cast<uint64_t>(clearOf_18722), 0), Value(reinterpret_cast<uint64_t>(kit__18679), 0)}, 2)), inTunnel_18689, tunnels_18717, c2_18573, box10_18574, right_18608, bot_18607, X02_18707, X12_18708, PX_18609, PY_18610, world_18575, carX_18604, s2_18596, f3_18594, dz_18586, yh_18606, H0_18603);
}
hot3_18804->v = Value(function(w2314, "hot3", 1, {Value(reinterpret_cast<uint64_t>(lamps3_18643), 0), Value(reinterpret_cast<uint64_t>(lampK_18640), 0), Value(reinterpret_cast<uint64_t>(glare_18647), 0), Value(reinterpret_cast<uint64_t>(own8_18581), 0), Value(reinterpret_cast<uint64_t>(highK_18641), 0)}, 2));
(void)f2157(Value(true), X02_18707, X12_18708, RG_18587, world_18575, blocked_18721, land_18591, stop2_18719, near13_18715, f3_18594, dz_18586, smear_18673, mo_18580, PX_18609, PY_18610, hot3_18804, L3_18630, c2_18573, tunnels_18717, stations_18718, carX_18604, s2_18596, yh_18606, H0_18603, lamps3_18643, lampK_18640, glare_18647, own8_18581, highK_18641, st4_18576, keep4_18683, big3_18676, turn5_18590, sunX_18615, view10_18611, along3_18784, inTunnel_18689, box10_18574, right_18608, v_18583, vel_18582, k_18593, bot_18607, line8_18668, pale2_18667, white2_18624, here3_18601, here__18628, time_18588, sky2_18612, thick_18649, win3_18652, hour_18648, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, now4_18654, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, tone3_18672, across2_18743, airy2_18670, frost_18662, dry6_18663, ground5_18665, rock3_18666, ride5_18821, veh_18823, folk3_18777, lives_18773, herd_18781, animal_18779, stroll2_18778, looks_18776, dust2_18782, blinkOn_18783, headlamp_18825, clearOf_18722, kit__18679);
for (Walk t33209(near13_18715->v); t33209.next();) { Value i_21126 = t33209.now();
if ((equal(get(i_21126, NM(56), SITE(21433)), TX(52)) && !truthy(get(i_21126, NM(94), SITE(21434))))) {
(void)f2159(i_21126, near13_18715, X02_18707, X12_18708, f3_18594, dz_18586, smear_18673, PX_18609, PY_18610, world_18575, L3_18630, glare_18647, c2_18573, thick_18649, line8_18668, mo_18580, carX_18604, s2_18596, yh_18606, H0_18603, st4_18576, keep4_18683, big3_18676, turn5_18590, sunX_18615, view10_18611, along3_18784, inTunnel_18689, box10_18574, right_18608, land_18591, v_18583, vel_18582, k_18593, bot_18607, pale2_18667, white2_18624, here3_18601, here__18628, time_18588, sky2_18612, lamps3_18643, lampK_18640, win3_18652, hour_18648, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, RG_18587, now4_18654, own8_18581, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, tone3_18672, across2_18743, airy2_18670, frost_18662, dry6_18663, ground5_18665, rock3_18666, ride5_18821, veh_18823, folk3_18777, lives_18773, herd_18781, animal_18779, stroll2_18778, looks_18776, dust2_18782, blinkOn_18783, headlamp_18825, clearOf_18722, kit__18679);
}
}
for (Walk t33210(near13_18715->v); t33210.next();) { Value i_21127 = t33210.now();
(void)f2163(i_21127, hot3_18804->v, world_18575, f3_18594, dz_18586, PX_18609, box10_18574, right_18608, L3_18630, c2_18573, near13_18715, board9_18808, st4_18576, PY_18610, line8_18668, pale2_18667, smear_18673, RG_18587, land_18591, carX_18604, s2_18596, yh_18606, H0_18603);
}
for (Walk t33211(({ const Value t33212 = world_18575; ({ const Value t33213[] = {Value((num(X02_18707->v) - 30.0)), add(X12_18708->v, Value(440.0))}; invoke(t33212, NM(405), SITE(21435), t33213, uint32_t(2)); }); })); t33211.next();) { Value e_21128 = t33211.now();
if (less(get(e_21128, NM(114), SITE(21436)), Value(0.0), 1)) {
(void)({ Value t33214 = f2238(st4_18576, keep4_18683, big3_18676, turn5_18590, sunX_18615, view10_18611, along3_18784, inTunnel_18689, c2_18573, box10_18574, right_18608, world_18575, land_18591, s2_18596, v_18583, vel_18582, f3_18594, k_18593, dz_18586, PX_18609, PY_18610, H0_18603, yh_18606, bot_18607, X02_18707, X12_18708, L3_18630, line8_18668, pale2_18667, white2_18624, here3_18601, here__18628, time_18588, sky2_18612, lamps3_18643, lampK_18640, glare_18647, thick_18649, win3_18652, hour_18648, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, RG_18587, now4_18654, own8_18581, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, tone3_18672, across2_18743, airy2_18670, frost_18662, dry6_18663, ground5_18665, rock3_18666, smear_18673, ride5_18821, veh_18823, folk3_18777, lives_18773, herd_18781, animal_18779, stroll2_18778, looks_18776, dust2_18782, blinkOn_18783, headlamp_18825, near13_18715, clearOf_18722, kit__18679); f1932(t33214, e_21128, board9_18808->v, laneTxt_18809, f2261(get(e_21128, NM(77), SITE(21437)), world_18575, land_18591)); });
}
}
(void)({ const Value t33215 = get(world_18575, NM(1390), SITE(21438)); ({ const Value t33216[] = {made(SHAPE(365), {Value((less(get(get(land_18591->v, NM(586), SITE(21439)), NM(924), SITE(21440)), Value(0.5), 1) && less(get(get(land_18591->v, NM(586), SITE(21441)), NM(1392), SITE(21442)), Value(2.0), 0))), own8_18581->v, vel_18582->v, time_18588->v, len2_18592->v, get(L3_18630->v, NM(203), SITE(21443)), here3_18601->v, doy_18619->v, get(get(land_18591->v, NM(586), SITE(21444)), NM(183), SITE(21445)), get(land_18591->v, NM(1334), SITE(21446))})}; invoke(t33215, NM(397), SITE(21447), t33216, uint32_t(1)); }); });
Value fuel2_18813 = get(st4_18576, NM(441), SITE(21448)); T4_18814->v = ({ const Value t33217 = get(land_18591->v, NM(586), SITE(21449)); ({ const Value t33218[] = {made(SHAPE(366), {get(st4_18576, NM(56), SITE(21450)), own8_18581->v, vel_18582->v, time_18588->v, get(L3_18630->v, NM(203), SITE(21451)), ({ const Value t33219 = get(st4_18576, NM(586), SITE(21452)); !t33219.none() ? t33219 : Value(1.0); }), get(st4_18576, NM(422), SITE(21453)), made(SHAPE(367), {G.ART_1315}), Value(less(off3_18584, Value(0.4), 1)), get(st4_18576, NM(1288), SITE(21454)), off3_18584, ({ const Value t33220 = get(st4_18576, NM(258), SITE(21455)); !truthy(t33220) ? t33220 : made(SHAPE(368), {lampK_18640->v, highK_18641->v}); }), get(st4_18576, NM(1394), SITE(21456)), len2_18592->v, get(st4_18576, NM(122), SITE(21457)), get(st4_18576, NM(1395), SITE(21458)), made(SHAPE(369), {white2_18624->v, Value((less(doy_18619->v, Value(332.0), 1) && less(doy_18619->v, Value(359.0), 0)))}), get(st4_18576, NM(552), SITE(21459)), get(st4_18576, NM(1396), SITE(21460)), get(st4_18576, NM(337), SITE(21461))})}; invoke(t33217, NM(397), SITE(21462), t33218, uint32_t(1)); }); }); out10_18815->v = get(T4_18814->v, NM(924), SITE(21463)); zMe_18816->v = Value((num(({ Value t33226 = G.D4_1695; add(t33226, Value(({ Value t33225 = ({ const Value t33221[] = {({ const Value t33222 = world_18575; ({ const Value t33223[] = {own8_18581->v}; invoke(t33222, NM(116), SITE(21464), t33223, uint32_t(1)); }); }), out10_18815->v}; call(G.oursAt_238, undefined, t33221, uint32_t(2)); }); (num(t33225) * (1.0 - num(({ const Value t33224[] = {off3_18584, Value(0.5), Value(7.0)}; call(G.ease_225, undefined, t33224, uint32_t(3)); })))); }))); })) - num(off3_18584))); me_18817->v = Value((num(f3_18594->v) / num(add(zMe_18816->v, dz_18586->v)))); Value laneZ3_18818 = Value(function(w2317, "laneZ3", 1, {world_18575}, 2));
Value stage2_18827 = ({ const Value t33227 = get(T4_18814->v, NM(183), SITE(21465)); ({ const Value t33228[] = {Value(function(w2318, "", 1, {laneZ3_18818, Value(reinterpret_cast<uint64_t>(ride5_18821), 0), world_18575, Value(reinterpret_cast<uint64_t>(f3_18594), 0), Value(reinterpret_cast<uint64_t>(dz_18586), 0), Value(reinterpret_cast<uint64_t>(PX_18609), 0), box10_18574, Value(reinterpret_cast<uint64_t>(right_18608), 0), Value(reinterpret_cast<uint64_t>(PY_18610), 0), Value(reinterpret_cast<uint64_t>(vel_18582), 0), Value(reinterpret_cast<uint64_t>(headlamp_18825), 0), Value(reinterpret_cast<uint64_t>(glare_18647), 0), Value(reinterpret_cast<uint64_t>(thick_18649), 0), Value(reinterpret_cast<uint64_t>(c2_18573), 0), Value(reinterpret_cast<uint64_t>(L3_18630), 0), Value(reinterpret_cast<uint64_t>(time_18588), 0), Value(reinterpret_cast<uint64_t>(own8_18581), 0), Value(reinterpret_cast<uint64_t>(mo_18580), 0), Value(reinterpret_cast<uint64_t>(veh_18823), 0), Value(reinterpret_cast<uint64_t>(carX_18604), 0), Value(reinterpret_cast<uint64_t>(s2_18596), 0), Value(reinterpret_cast<uint64_t>(yh_18606), 0), Value(reinterpret_cast<uint64_t>(H0_18603), 0), Value(reinterpret_cast<uint64_t>(need3_18638), 0), Value(reinterpret_cast<uint64_t>(bore2_18637), 0), Value(reinterpret_cast<uint64_t>(SOFT8_18633), 0), Value(reinterpret_cast<uint64_t>(onGround_18636), 0), st4_18576, Value(reinterpret_cast<uint64_t>(keep4_18683), 0), Value(reinterpret_cast<uint64_t>(big3_18676), 0), Value(reinterpret_cast<uint64_t>(turn5_18590), 0), Value(reinterpret_cast<uint64_t>(sunX_18615), 0), Value(reinterpret_cast<uint64_t>(view10_18611), 0), Value(reinterpret_cast<uint64_t>(along3_18784), 0), Value(reinterpret_cast<uint64_t>(inTunnel_18689), 0), Value(reinterpret_cast<uint64_t>(land_18591), 0), Value(reinterpret_cast<uint64_t>(v_18583), 0), Value(reinterpret_cast<uint64_t>(k_18593), 0), Value(reinterpret_cast<uint64_t>(bot_18607), 0), Value(reinterpret_cast<uint64_t>(X02_18707), 0), Value(reinterpret_cast<uint64_t>(X12_18708), 0), Value(reinterpret_cast<uint64_t>(line8_18668), 0), Value(reinterpret_cast<uint64_t>(pale2_18667), 0), Value(reinterpret_cast<uint64_t>(white2_18624), 0), Value(reinterpret_cast<uint64_t>(here3_18601), 0), Value(reinterpret_cast<uint64_t>(here__18628), 0), Value(reinterpret_cast<uint64_t>(sky2_18612), 0), Value(reinterpret_cast<uint64_t>(lamps3_18643), 0), Value(reinterpret_cast<uint64_t>(lampK_18640), 0), Value(reinterpret_cast<uint64_t>(win3_18652), 0), Value(reinterpret_cast<uint64_t>(hour_18648), 0), Value(reinterpret_cast<uint64_t>(dew_18675), 0), Value(reinterpret_cast<uint64_t>(doy_18619), 0), Value(reinterpret_cast<uint64_t>(sunEl_18613), 0), Value(reinterpret_cast<uint64_t>(bare6_18621), 0), Value(reinterpret_cast<uint64_t>(autumn2_18620), 0), Value(reinterpret_cast<uint64_t>(snow2_18622), 0), Value(reinterpret_cast<uint64_t>(ra_18625), 0), Value(reinterpret_cast<uint64_t>(rb_18626), 0), Value(reinterpret_cast<uint64_t>(rt_18627), 0), Value(reinterpret_cast<uint64_t>(RG_18587), 0), Value(reinterpret_cast<uint64_t>(now4_18654), 0), Value(reinterpret_cast<uint64_t>(len2_18592), 0), Value(reinterpret_cast<uint64_t>(water5_18688), 0), Value(reinterpret_cast<uint64_t>(seaNow_18697), 0), Value(reinterpret_cast<uint64_t>(FARS2_18702), 0), Value(reinterpret_cast<uint64_t>(motor_18703), 0), Value(reinterpret_cast<uint64_t>(tone3_18672), 0), Value(reinterpret_cast<uint64_t>(across2_18743), 0), Value(reinterpret_cast<uint64_t>(airy2_18670), 0), Value(reinterpret_cast<uint64_t>(frost_18662), 0), Value(reinterpret_cast<uint64_t>(dry6_18663), 0), Value(reinterpret_cast<uint64_t>(ground5_18665), 0), Value(reinterpret_cast<uint64_t>(rock3_18666), 0), Value(reinterpret_cast<uint64_t>(smear_18673), 0), Value(reinterpret_cast<uint64_t>(folk3_18777), 0), Value(reinterpret_cast<uint64_t>(lives_18773), 0), Value(reinterpret_cast<uint64_t>(herd_18781), 0), Value(reinterpret_cast<uint64_t>(animal_18779), 0), Value(reinterpret_cast<uint64_t>(stroll2_18778), 0), Value(reinterpret_cast<uint64_t>(looks_18776), 0), Value(reinterpret_cast<uint64_t>(dust2_18782), 0), Value(reinterpret_cast<uint64_t>(blinkOn_18783), 0), Value(reinterpret_cast<uint64_t>(near13_18715), 0), Value(reinterpret_cast<uint64_t>(clearOf_18722), 0), Value(reinterpret_cast<uint64_t>(kit__18679), 0), Value(reinterpret_cast<uint64_t>(eye4_18602), 0), Value(reinterpret_cast<uint64_t>(note2_18677), 0), Value(reinterpret_cast<uint64_t>(rests_18577), 0), Value(reinterpret_cast<uint64_t>(facing_18617), 0), Value(reinterpret_cast<uint64_t>(w_18578), 0)}, 2))}; invoke(t33227, NM(16), SITE(21466), t33228, uint32_t(1)); }); });
(void)({ const Value t33229 = stage2_18827; ({ const Value t33230[] = {listed({Value((num(zMe_18816->v) - 0.01)), self2_18834})}; invoke(t33229, NM(2), SITE(21467), t33230, uint32_t(1)); }); });
{
Value i_21131 = ({ Value t33232; t33232 = ({ const Value t33233 = fuel2_18813; if (t33233.none()) goto L33231; get(t33233, NM(522), SITE(21468)); }); L33231: t33232; }); Value at14_21132 = (truthy(({ const Value t33234 = i_21131; !truthy(t33234) ? t33234 : Value((std::fabs((num(get(i_21131, NM(77), SITE(21469))) - num(own8_18581->v))) < 300.0)); })) ? i_21131 : null); bool here_2_21133 = ((!!truthy(at14_21132) && less(v_18583->v, Value(0.3), 0)) && less(off3_18584, Value(9.0), 1)); Value id_21135 = get(get(world_18575, NM(78), SITE(21470)), NM(49), SITE(21471));
(void)({ const Value t33235 = get(land_18591->v, NM(1399), SITE(21472)); ({ const Value t33236[] = {made(SHAPE(370), {own8_18581->v, vel_18582->v, get(st4_18576, NM(602), SITE(21473)), time_18588->v, fuel2_18813, len2_18592->v, off3_18584, Value(here_2_21133), made(SHAPE(369), {white2_18624->v, Value((less(doy_18619->v, Value(332.0), 1) && less(doy_18619->v, Value(359.0), 0)))})})}; invoke(t33235, NM(397), SITE(21474), t33236, uint32_t(1)); }); });
(void)({ const Value t33237 = get(land_18591->v, NM(873), SITE(21475)); ({ const Value t33238[] = {made(SHAPE(371), {Value((num(s2_18596->v) - num(({ const Value t33242 = ({ Value t33240; t33240 = ({ const Value t33241 = at14_21132; if (t33241.none()) goto L33239; get(t33241, NM(77), SITE(21476)); }); L33239: t33240; }); truthy(t33242) ? t33242 : Value(0.0); })))), dz_18586->v, time_18588->v, v_18583->v, Value(here_2_21133), listed({Value(f2320(get(box10_18574, NM(7), SITE(21477)), s2_18596, carX_18604, dz_18586, f3_18594, at14_21132)), Value(f2320(right_18608->v, s2_18596, carX_18604, dz_18586, f3_18594, at14_21132))}), ({ const Value t33251 = at14_21132; !truthy(t33251) ? t33251 : (({ Value t33250 = ({ Value t33248; t33248 = ({ const Value t33249 = get(land_18591->v, NM(826), SITE(21486)); if (t33249.none()) goto L33247; get(t33249, NM(77), SITE(21487)); }); L33247: t33248; }); equal(t33250, get(at14_21132, NM(77), SITE(21488))); }) ? get(land_18591->v, NM(826), SITE(21478)) : ({ const Value t33246 = made(SHAPE(372), {get(at14_21132, NM(77), SITE(21479)), (equal(get(at14_21132, NM(56), SITE(21480)), TX(41)) ? TX(41) : TX(40)), get(at14_21132, NM(106), SITE(21481)), (equal(get(at14_21132, NM(56), SITE(21483)), TX(41)) ? get(G.WC_1085, NM(861), SITE(21482)) : ({ const Value t33243[] = {world_18575, at14_21132}; call(G.doorOf_1072, undefined, t33243, uint32_t(2)); })), (equal(get(at14_21132, NM(56), SITE(21484)), TX(41)) ? null : ({ const Value t33244[] = {world_18575, at14_21132}; call(G.roomOf_1066, undefined, t33244, uint32_t(2)); })), ({ const Value t33245[] = {id_21135, at14_21132}; call(G.roofTop_1071, undefined, t33245, uint32_t(2)); })}); set(land_18591->v, NM(826), t33246, SITE(21485)); t33246; })); }), (truthy(({ const Value t33252 = at14_21132; !truthy(t33252) ? t33252 : Value(less(off3_18584, Value(8.0), 1)); })) ? made(SHAPE(373), {Value((num(own8_18581->v) - num(get(at14_21132, NM(77), SITE(21489))))), zMe_18816->v, len2_18592->v}) : null), made(SHAPE(374), {id_21135, Value((!!truthy(at14_21132) && !!truthy(({ Value t33254; t33254 = ({ const Value t33255 = get(world_18575, NM(78), SITE(21490)); const Value t33256 = get(t33255, NM(886), SITE(21491)); if (t33256.none()) goto L33253; ({ const Value t33257[] = {world_18575, get(at14_21132, NM(77), SITE(21492))}; call(t33256, t33255, t33257, uint32_t(2)); }); }); L33253: t33254; })))), (truthy(({ const Value t33261 = ({ const Value t33258 = get(get(world_18575, NM(78), SITE(21494)), NM(886), SITE(21495)); !truthy(t33258) ? t33258 : at14_21132; }); !truthy(t33261) ? t33261 : ({ const Value t33259 = get(world_18575, NM(78), SITE(21496)); ({ const Value t33260[] = {world_18575, get(at14_21132, NM(77), SITE(21497))}; invoke(t33259, NM(886), SITE(21498), t33260, uint32_t(2)); }); }); })) ? Value(21.0) : get(here3_18601->v, NM(104), SITE(21493))), (less(get(here3_18601->v, NM(243), SITE(21500)), Value(0.1), 1) ? Value(0.0) : get(here3_18601->v, NM(103), SITE(21499))), Value((less(get(here3_18601->v, NM(243), SITE(21501)), Value(0.15), 1) ? 1.0 : 0.0)), white2_18624->v, get(L3_18630->v, NM(203), SITE(21502)), Value(Jmod(num(get(st4_18576, NM(122), SITE(21503))), 24.0)), ({ const Value t33266 = ({ const Value t33265 = ({ Value t33263; t33263 = ({ const Value t33264 = get(here3_18601->v, NM(273), SITE(21504)); if (t33264.none()) goto L33262; get(t33264, NM(899), SITE(21505)); }); L33262: t33263; }); !t33265.none() ? t33265 : get(here3_18601->v, NM(273), SITE(21506)); }); !t33266.none() ? t33266 : Value(3.0); }), ({ const Value t33267 = get(here3_18601->v, NM(1164), SITE(21507)); truthy(t33267) ? t33267 : Value(0.0); }), doy_18619->v, ({ const Value t33268 = get(st4_18576, NM(947), SITE(21508)); truthy(t33268) ? t33268 : Value(0.0); }), Value(!!truthy(get(st4_18576, NM(787), SITE(21509)))), get(L3_18630->v, NM(262), SITE(21510))})})}; invoke(t33237, NM(397), SITE(21511), t33238, uint32_t(1)); }); });
}
for (Walk t33269(stations_18718->v); t33269.next();) { Value i_21137 = t33269.now();
if (truthy(get(i_21137, NM(120), SITE(21512)))) {
{
Value q2_21138 = (truthy(({ const Value t33272 = ({ const Value t33270 = fuel2_18813; !truthy(t33270) ? t33270 : get(fuel2_18813, NM(522), SITE(21513)); }); !truthy(t33272) ? t33272 : Value((std::fabs(({ Value t33271 = get(get(fuel2_18813, NM(522), SITE(21514)), NM(77), SITE(21515)); (num(t33271) - num(get(i_21137, NM(77), SITE(21516)))); })) < 1.0)); })) ? fuel2_18813 : null);
(void)({ const Value t33273 = stage2_18827; ({ Arr* t33274 = array(3); spread(t33274, (equal(get(i_21137, NM(56), SITE(21522)), TX(41)) ? f849(f2238(st4_18576, keep4_18683, big3_18676, turn5_18590, sunX_18615, view10_18611, along3_18784, inTunnel_18689, c2_18573, box10_18574, right_18608, world_18575, land_18591, s2_18596, v_18583, vel_18582, f3_18594, k_18593, dz_18586, PX_18609, PY_18610, H0_18603, yh_18606, bot_18607, X02_18707, X12_18708, L3_18630, line8_18668, pale2_18667, white2_18624, here3_18601, here__18628, time_18588, sky2_18612, lamps3_18643, lampK_18640, glare_18647, thick_18649, win3_18652, hour_18648, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, RG_18587, now4_18654, own8_18581, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, tone3_18672, across2_18743, airy2_18670, frost_18662, dry6_18663, ground5_18665, rock3_18666, smear_18673, ride5_18821, veh_18823, folk3_18777, lives_18773, herd_18781, animal_18779, stroll2_18778, looks_18776, dust2_18782, blinkOn_18783, headlamp_18825, near13_18715, clearOf_18722, kit__18679), i_21137) : ({ Value t33279 = f2238(st4_18576, keep4_18683, big3_18676, turn5_18590, sunX_18615, view10_18611, along3_18784, inTunnel_18689, c2_18573, box10_18574, right_18608, world_18575, land_18591, s2_18596, v_18583, vel_18582, f3_18594, k_18593, dz_18586, PX_18609, PY_18610, H0_18603, yh_18606, bot_18607, X02_18707, X12_18708, L3_18630, line8_18668, pale2_18667, white2_18624, here3_18601, here__18628, time_18588, sky2_18612, lamps3_18643, lampK_18640, glare_18647, thick_18649, win3_18652, hour_18648, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, RG_18587, now4_18654, own8_18581, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, tone3_18672, across2_18743, airy2_18670, frost_18662, dry6_18663, ground5_18665, rock3_18666, smear_18673, ride5_18821, veh_18823, folk3_18777, lives_18773, herd_18781, animal_18779, stroll2_18778, looks_18776, dust2_18782, blinkOn_18783, headlamp_18825, near13_18715, clearOf_18722, kit__18679); f823(t33279, i_21137, q2_21138, (({ Value t33278 = ({ Value t33276; t33276 = ({ const Value t33277 = get(get(land_18591->v, NM(873), SITE(21518)), NM(929), SITE(21519)); if (t33277.none()) goto L33275; get(t33277, NM(77), SITE(21520)); }); L33275: t33276; }); equal(t33278, get(i_21137, NM(77), SITE(21521))); }) ? get(land_18591->v, NM(873), SITE(21517)) : null)); }))); spread(t33274, ({ const Value t33280 = get(land_18591->v, NM(1399), SITE(21523)); ({ const Value t33281[] = {f2238(st4_18576, keep4_18683, big3_18676, turn5_18590, sunX_18615, view10_18611, along3_18784, inTunnel_18689, c2_18573, box10_18574, right_18608, world_18575, land_18591, s2_18596, v_18583, vel_18582, f3_18594, k_18593, dz_18586, PX_18609, PY_18610, H0_18603, yh_18606, bot_18607, X02_18707, X12_18708, L3_18630, line8_18668, pale2_18667, white2_18624, here3_18601, here__18628, time_18588, sky2_18612, lamps3_18643, lampK_18640, glare_18647, thick_18649, win3_18652, hour_18648, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, RG_18587, now4_18654, own8_18581, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, tone3_18672, across2_18743, airy2_18670, frost_18662, dry6_18663, ground5_18665, rock3_18666, smear_18673, ride5_18821, veh_18823, folk3_18777, lives_18773, herd_18781, animal_18779, stroll2_18778, looks_18776, dust2_18782, blinkOn_18783, headlamp_18825, near13_18715, clearOf_18722, kit__18679), i_21137}; invoke(t33280, NM(1360), SITE(21524), t33281, uint32_t(2)); }); })); spread(t33274, (({ Value t33287 = ({ Value t33285; t33285 = ({ const Value t33286 = get(get(land_18591->v, NM(873), SITE(21527)), NM(929), SITE(21528)); if (t33286.none()) goto L33284; get(t33286, NM(77), SITE(21529)); }); L33284: t33285; }); equal(t33287, get(i_21137, NM(77), SITE(21530))); }) ? ({ const Value t33282 = get(land_18591->v, NM(873), SITE(21525)); ({ const Value t33283[] = {f2238(st4_18576, keep4_18683, big3_18676, turn5_18590, sunX_18615, view10_18611, along3_18784, inTunnel_18689, c2_18573, box10_18574, right_18608, world_18575, land_18591, s2_18596, v_18583, vel_18582, f3_18594, k_18593, dz_18586, PX_18609, PY_18610, H0_18603, yh_18606, bot_18607, X02_18707, X12_18708, L3_18630, line8_18668, pale2_18667, white2_18624, here3_18601, here__18628, time_18588, sky2_18612, lamps3_18643, lampK_18640, glare_18647, thick_18649, win3_18652, hour_18648, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, RG_18587, now4_18654, own8_18581, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, tone3_18672, across2_18743, airy2_18670, frost_18662, dry6_18663, ground5_18665, rock3_18666, smear_18673, ride5_18821, veh_18823, folk3_18777, lives_18773, herd_18781, animal_18779, stroll2_18778, looks_18776, dust2_18782, blinkOn_18783, headlamp_18825, near13_18715, clearOf_18722, kit__18679)}; invoke(t33282, NM(1360), SITE(21526), t33283, uint32_t(1)); }); }) : Value(array()))); const Value t33274r = invoke(t33273, NM(2), SITE(21531), t33274->a, uint32_t(t33274->n)); keep(t33274); t33274r; }); });
if (truthy(q2_21138)) {
{
Value p_21139 = f835(f2238(st4_18576, keep4_18683, big3_18676, turn5_18590, sunX_18615, view10_18611, along3_18784, inTunnel_18689, c2_18573, box10_18574, right_18608, world_18575, land_18591, s2_18596, v_18583, vel_18582, f3_18594, k_18593, dz_18586, PX_18609, PY_18610, H0_18603, yh_18606, bot_18607, X02_18707, X12_18708, L3_18630, line8_18668, pale2_18667, white2_18624, here3_18601, here__18628, time_18588, sky2_18612, lamps3_18643, lampK_18640, glare_18647, thick_18649, win3_18652, hour_18648, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, RG_18587, now4_18654, own8_18581, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, tone3_18672, across2_18743, airy2_18670, frost_18662, dry6_18663, ground5_18665, rock3_18666, smear_18673, ride5_18821, veh_18823, folk3_18777, lives_18773, herd_18781, animal_18779, stroll2_18778, looks_18776, dust2_18782, blinkOn_18783, headlamp_18825, near13_18715, clearOf_18722, kit__18679), i_21137, q2_21138, own8_18581->v, len2_18592->v, undefined);
if (truthy(p_21139)) {
(void)({ const Value t33288 = stage2_18827; ({ const Value t33289[] = {p_21139}; invoke(t33288, NM(2), SITE(21532), t33289, uint32_t(1)); }); });
}
}
}
}
}
}
for (Walk t33290(near13_18715->v); t33290.next();) { Value g_21140 = t33290.now();
if (((equal(get(g_21140, NM(56), SITE(21533)), TX(48)) && less(get(g_21140, NM(77), SITE(21534)), X12_18708->v, 0)) && less(get(g_21140, NM(75), SITE(21535)), X02_18707->v, 1))) {
(void)({ const Value t33291 = stage2_18827; ({ const Value t33292[] = {listed({Value(27.4), Value(function(w2321, "", 0, {world_18575, g_21140, st4_18576, Value(reinterpret_cast<uint64_t>(keep4_18683), 0), Value(reinterpret_cast<uint64_t>(big3_18676), 0), Value(reinterpret_cast<uint64_t>(turn5_18590), 0), Value(reinterpret_cast<uint64_t>(sunX_18615), 0), Value(reinterpret_cast<uint64_t>(view10_18611), 0), Value(reinterpret_cast<uint64_t>(along3_18784), 0), Value(reinterpret_cast<uint64_t>(inTunnel_18689), 0), Value(reinterpret_cast<uint64_t>(c2_18573), 0), box10_18574, Value(reinterpret_cast<uint64_t>(right_18608), 0), Value(reinterpret_cast<uint64_t>(land_18591), 0), Value(reinterpret_cast<uint64_t>(s2_18596), 0), Value(reinterpret_cast<uint64_t>(v_18583), 0), Value(reinterpret_cast<uint64_t>(vel_18582), 0), Value(reinterpret_cast<uint64_t>(f3_18594), 0), Value(reinterpret_cast<uint64_t>(k_18593), 0), Value(reinterpret_cast<uint64_t>(dz_18586), 0), Value(reinterpret_cast<uint64_t>(PX_18609), 0), Value(reinterpret_cast<uint64_t>(PY_18610), 0), Value(reinterpret_cast<uint64_t>(H0_18603), 0), Value(reinterpret_cast<uint64_t>(yh_18606), 0), Value(reinterpret_cast<uint64_t>(bot_18607), 0), Value(reinterpret_cast<uint64_t>(X02_18707), 0), Value(reinterpret_cast<uint64_t>(X12_18708), 0), Value(reinterpret_cast<uint64_t>(L3_18630), 0), Value(reinterpret_cast<uint64_t>(line8_18668), 0), Value(reinterpret_cast<uint64_t>(pale2_18667), 0), Value(reinterpret_cast<uint64_t>(white2_18624), 0), Value(reinterpret_cast<uint64_t>(here3_18601), 0), Value(reinterpret_cast<uint64_t>(here__18628), 0), Value(reinterpret_cast<uint64_t>(time_18588), 0), Value(reinterpret_cast<uint64_t>(sky2_18612), 0), Value(reinterpret_cast<uint64_t>(lamps3_18643), 0), Value(reinterpret_cast<uint64_t>(lampK_18640), 0), Value(reinterpret_cast<uint64_t>(glare_18647), 0), Value(reinterpret_cast<uint64_t>(thick_18649), 0), Value(reinterpret_cast<uint64_t>(win3_18652), 0), Value(reinterpret_cast<uint64_t>(hour_18648), 0), Value(reinterpret_cast<uint64_t>(dew_18675), 0), Value(reinterpret_cast<uint64_t>(doy_18619), 0), Value(reinterpret_cast<uint64_t>(sunEl_18613), 0), Value(reinterpret_cast<uint64_t>(bare6_18621), 0), Value(reinterpret_cast<uint64_t>(autumn2_18620), 0), Value(reinterpret_cast<uint64_t>(snow2_18622), 0), Value(reinterpret_cast<uint64_t>(ra_18625), 0), Value(reinterpret_cast<uint64_t>(rb_18626), 0), Value(reinterpret_cast<uint64_t>(rt_18627), 0), Value(reinterpret_cast<uint64_t>(RG_18587), 0), Value(reinterpret_cast<uint64_t>(now4_18654), 0), Value(reinterpret_cast<uint64_t>(own8_18581), 0), Value(reinterpret_cast<uint64_t>(len2_18592), 0), Value(reinterpret_cast<uint64_t>(water5_18688), 0), Value(reinterpret_cast<uint64_t>(seaNow_18697), 0), Value(reinterpret_cast<uint64_t>(FARS2_18702), 0), Value(reinterpret_cast<uint64_t>(motor_18703), 0), Value(reinterpret_cast<uint64_t>(tone3_18672), 0), Value(reinterpret_cast<uint64_t>(across2_18743), 0), Value(reinterpret_cast<uint64_t>(airy2_18670), 0), Value(reinterpret_cast<uint64_t>(frost_18662), 0), Value(reinterpret_cast<uint64_t>(dry6_18663), 0), Value(reinterpret_cast<uint64_t>(ground5_18665), 0), Value(reinterpret_cast<uint64_t>(rock3_18666), 0), Value(reinterpret_cast<uint64_t>(smear_18673), 0), Value(reinterpret_cast<uint64_t>(ride5_18821), 0), Value(reinterpret_cast<uint64_t>(veh_18823), 0), Value(reinterpret_cast<uint64_t>(folk3_18777), 0), Value(reinterpret_cast<uint64_t>(lives_18773), 0), Value(reinterpret_cast<uint64_t>(herd_18781), 0), Value(reinterpret_cast<uint64_t>(animal_18779), 0), Value(reinterpret_cast<uint64_t>(stroll2_18778), 0), Value(reinterpret_cast<uint64_t>(looks_18776), 0), Value(reinterpret_cast<uint64_t>(dust2_18782), 0), Value(reinterpret_cast<uint64_t>(blinkOn_18783), 0), Value(reinterpret_cast<uint64_t>(headlamp_18825), 0), Value(reinterpret_cast<uint64_t>(near13_18715), 0), Value(reinterpret_cast<uint64_t>(clearOf_18722), 0), Value(reinterpret_cast<uint64_t>(kit__18679), 0)}, 2))})}; invoke(t33291, NM(2), SITE(21536), t33292, uint32_t(1)); }); });
}
}
(void)({ const Value t33293 = stage2_18827; ({ Arr* t33294 = array(2); spread(t33294, ({ const Value t33295 = get(world_18575, NM(1390), SITE(21537)); ({ const Value t33296[] = {f2238(st4_18576, keep4_18683, big3_18676, turn5_18590, sunX_18615, view10_18611, along3_18784, inTunnel_18689, c2_18573, box10_18574, right_18608, world_18575, land_18591, s2_18596, v_18583, vel_18582, f3_18594, k_18593, dz_18586, PX_18609, PY_18610, H0_18603, yh_18606, bot_18607, X02_18707, X12_18708, L3_18630, line8_18668, pale2_18667, white2_18624, here3_18601, here__18628, time_18588, sky2_18612, lamps3_18643, lampK_18640, glare_18647, thick_18649, win3_18652, hour_18648, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, RG_18587, now4_18654, own8_18581, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, tone3_18672, across2_18743, airy2_18670, frost_18662, dry6_18663, ground5_18665, rock3_18666, smear_18673, ride5_18821, veh_18823, folk3_18777, lives_18773, herd_18781, animal_18779, stroll2_18778, looks_18776, dust2_18782, blinkOn_18783, headlamp_18825, near13_18715, clearOf_18722, kit__18679)}; invoke(t33295, NM(1360), SITE(21538), t33296, uint32_t(1)); }); })); spread(t33294, f39(f2238(st4_18576, keep4_18683, big3_18676, turn5_18590, sunX_18615, view10_18611, along3_18784, inTunnel_18689, c2_18573, box10_18574, right_18608, world_18575, land_18591, s2_18596, v_18583, vel_18582, f3_18594, k_18593, dz_18586, PX_18609, PY_18610, H0_18603, yh_18606, bot_18607, X02_18707, X12_18708, L3_18630, line8_18668, pale2_18667, white2_18624, here3_18601, here__18628, time_18588, sky2_18612, lamps3_18643, lampK_18640, glare_18647, thick_18649, win3_18652, hour_18648, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, RG_18587, now4_18654, own8_18581, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, tone3_18672, across2_18743, airy2_18670, frost_18662, dry6_18663, ground5_18665, rock3_18666, smear_18673, ride5_18821, veh_18823, folk3_18777, lives_18773, herd_18781, animal_18779, stroll2_18778, looks_18776, dust2_18782, blinkOn_18783, headlamp_18825, near13_18715, clearOf_18722, kit__18679))); const Value t33294r = invoke(t33293, NM(2), SITE(21539), t33294->a, uint32_t(t33294->n)); keep(t33294); t33294r; }); });
if (truthy(get(get(world_18575, NM(78), SITE(21540)), NM(1360), SITE(21541)))) {
(void)({ const Value t33297 = stage2_18827; ({ Arr* t33298 = array(1); spread(t33298, ({ const Value t33299 = get(world_18575, NM(78), SITE(21542)); ({ const Value t33300[] = {f2238(st4_18576, keep4_18683, big3_18676, turn5_18590, sunX_18615, view10_18611, along3_18784, inTunnel_18689, c2_18573, box10_18574, right_18608, world_18575, land_18591, s2_18596, v_18583, vel_18582, f3_18594, k_18593, dz_18586, PX_18609, PY_18610, H0_18603, yh_18606, bot_18607, X02_18707, X12_18708, L3_18630, line8_18668, pale2_18667, white2_18624, here3_18601, here__18628, time_18588, sky2_18612, lamps3_18643, lampK_18640, glare_18647, thick_18649, win3_18652, hour_18648, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, RG_18587, now4_18654, own8_18581, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, tone3_18672, across2_18743, airy2_18670, frost_18662, dry6_18663, ground5_18665, rock3_18666, smear_18673, ride5_18821, veh_18823, folk3_18777, lives_18773, herd_18781, animal_18779, stroll2_18778, looks_18776, dust2_18782, blinkOn_18783, headlamp_18825, near13_18715, clearOf_18722, kit__18679)}; invoke(t33299, NM(1360), SITE(21543), t33300, uint32_t(1)); }); })); const Value t33298r = invoke(t33297, NM(2), SITE(21544), t33298->a, uint32_t(t33298->n)); keep(t33298); t33298r; }); });
}
if (truthy(WX_18631->v)) {
(void)({ const Value t33301 = stage2_18827; ({ Arr* t33302 = array(1); spread(t33302, ({ const Value t33303 = WX_18631->v; ({ const Value t33304[] = {f2238(st4_18576, keep4_18683, big3_18676, turn5_18590, sunX_18615, view10_18611, along3_18784, inTunnel_18689, c2_18573, box10_18574, right_18608, world_18575, land_18591, s2_18596, v_18583, vel_18582, f3_18594, k_18593, dz_18586, PX_18609, PY_18610, H0_18603, yh_18606, bot_18607, X02_18707, X12_18708, L3_18630, line8_18668, pale2_18667, white2_18624, here3_18601, here__18628, time_18588, sky2_18612, lamps3_18643, lampK_18640, glare_18647, thick_18649, win3_18652, hour_18648, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, RG_18587, now4_18654, own8_18581, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, tone3_18672, across2_18743, airy2_18670, frost_18662, dry6_18663, ground5_18665, rock3_18666, smear_18673, ride5_18821, veh_18823, folk3_18777, lives_18773, herd_18781, animal_18779, stroll2_18778, looks_18776, dust2_18782, blinkOn_18783, headlamp_18825, near13_18715, clearOf_18722, kit__18679), made(SHAPE(375), {get(T4_18814->v, NM(183), SITE(21545)), laneZ3_18818, f2216(own8_18581->v, zMe_18816->v, carX_18604, s2_18596, f3_18594, dz_18586), me_18817->v, zMe_18816->v, len2_18592->v, lamps3_18643->v})}; invoke(t33303, NM(1360), SITE(21546), t33304, uint32_t(2)); }); })); const Value t33302r = invoke(t33301, NM(2), SITE(21547), t33302->a, uint32_t(t33302->n)); keep(t33302); t33302r; }); });
}
(void)({ const Value t33305 = stage2_18827; ({ Arr* t33306 = array(1); spread(t33306, f1927(f2238(st4_18576, keep4_18683, big3_18676, turn5_18590, sunX_18615, view10_18611, along3_18784, inTunnel_18689, c2_18573, box10_18574, right_18608, world_18575, land_18591, s2_18596, v_18583, vel_18582, f3_18594, k_18593, dz_18586, PX_18609, PY_18610, H0_18603, yh_18606, bot_18607, X02_18707, X12_18708, L3_18630, line8_18668, pale2_18667, white2_18624, here3_18601, here__18628, time_18588, sky2_18612, lamps3_18643, lampK_18640, glare_18647, thick_18649, win3_18652, hour_18648, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, RG_18587, now4_18654, own8_18581, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, tone3_18672, across2_18743, airy2_18670, frost_18662, dry6_18663, ground5_18665, rock3_18666, smear_18673, ride5_18821, veh_18823, folk3_18777, lives_18773, herd_18781, animal_18779, stroll2_18778, looks_18776, dust2_18782, blinkOn_18783, headlamp_18825, near13_18715, clearOf_18722, kit__18679), time_18588->v)); const Value t33306r = invoke(t33305, NM(2), SITE(21548), t33306->a, uint32_t(t33306->n)); keep(t33306); t33306r; }); });
{
Value d_21141 = ({ const Value t33307[] = {world_18575}; call(G.dustOf_1603, undefined, t33307, uint32_t(1)); });
(void)({ const Value t33308 = d_21141; ({ const Value t33309[] = {f2238(st4_18576, keep4_18683, big3_18676, turn5_18590, sunX_18615, view10_18611, along3_18784, inTunnel_18689, c2_18573, box10_18574, right_18608, world_18575, land_18591, s2_18596, v_18583, vel_18582, f3_18594, k_18593, dz_18586, PX_18609, PY_18610, H0_18603, yh_18606, bot_18607, X02_18707, X12_18708, L3_18630, line8_18668, pale2_18667, white2_18624, here3_18601, here__18628, time_18588, sky2_18612, lamps3_18643, lampK_18640, glare_18647, thick_18649, win3_18652, hour_18648, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, RG_18587, now4_18654, own8_18581, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, tone3_18672, across2_18743, airy2_18670, frost_18662, dry6_18663, ground5_18665, rock3_18666, smear_18673, ride5_18821, veh_18823, folk3_18777, lives_18773, herd_18781, animal_18779, stroll2_18778, looks_18776, dust2_18782, blinkOn_18783, headlamp_18825, near13_18715, clearOf_18722, kit__18679), T4_18814->v, made(SHAPE(376), {own8_18581->v, vel_18582->v, zMe_18816->v, len2_18592->v, Value(less(off3_18584, Value(0.4), 1)), white2_18624->v, ({ const Value t33310 = get(st4_18576, NM(116), SITE(21549)); truthy(t33310) ? t33310 : Value(0.0); })})}; invoke(t33308, NM(397), SITE(21550), t33309, uint32_t(3)); }); });
(void)({ const Value t33311 = stage2_18827; ({ Arr* t33312 = array(1); spread(t33312, ({ const Value t33313 = d_21141; ({ const Value t33314[] = {f2238(st4_18576, keep4_18683, big3_18676, turn5_18590, sunX_18615, view10_18611, along3_18784, inTunnel_18689, c2_18573, box10_18574, right_18608, world_18575, land_18591, s2_18596, v_18583, vel_18582, f3_18594, k_18593, dz_18586, PX_18609, PY_18610, H0_18603, yh_18606, bot_18607, X02_18707, X12_18708, L3_18630, line8_18668, pale2_18667, white2_18624, here3_18601, here__18628, time_18588, sky2_18612, lamps3_18643, lampK_18640, glare_18647, thick_18649, win3_18652, hour_18648, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, RG_18587, now4_18654, own8_18581, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, tone3_18672, across2_18743, airy2_18670, frost_18662, dry6_18663, ground5_18665, rock3_18666, smear_18673, ride5_18821, veh_18823, folk3_18777, lives_18773, herd_18781, animal_18779, stroll2_18778, looks_18776, dust2_18782, blinkOn_18783, headlamp_18825, near13_18715, clearOf_18722, kit__18679)}; invoke(t33313, NM(1360), SITE(21551), t33314, uint32_t(1)); }); })); const Value t33312r = invoke(t33311, NM(2), SITE(21552), t33312->a, uint32_t(t33312->n)); keep(t33312); t33312r; }); });
}
(void)({ const Value t33315 = stage2_18827; ({ const Value t33316[] = {Value(function(w2322, "", 2, {}, 2))}; invoke(t33315, NM(67), SITE(21553), t33316, uint32_t(1)); }); });
carY_18828->v = Value(f2217(get(here3_18601->v, NM(40), SITE(21554)), zMe_18816->v, yh_18606, H0_18603, f3_18594, dz_18586)); myX_18829->v = f2216(own8_18581->v, zMe_18816->v, carX_18604, s2_18596, f3_18594, dz_18586); pitch_18830->v = Value(std::atan((({ Value t33321 = ({ const Value t33317 = world_18575; ({ const Value t33318[] = {add(own8_18581->v, Value(1.3))}; invoke(t33317, NM(40), SITE(21555), t33318, uint32_t(1)); }); }); (num(t33321) - num(({ const Value t33319 = world_18575; ({ const Value t33320[] = {Value((num(own8_18581->v) - 1.3))}; invoke(t33319, NM(40), SITE(21556), t33320, uint32_t(1)); }); }))); }) / 2.6)));
(void)f24(world_18575, own8_18581->v);
Value tones_18831 = Value(object()); double kin3_18832 = f25(world_18575, own8_18581->v); mine5_18833->v = made(SHAPE(377), {Value(function(w2323, "tone", 1, {Value(kin3_18832), Value(reinterpret_cast<uint64_t>(tone3_18672), 0), Value(reinterpret_cast<uint64_t>(L3_18630), 0), tones_18831, Value(reinterpret_cast<uint64_t>(ground5_18665), 0), Value(reinterpret_cast<uint64_t>(airy2_18670), 0), st4_18576, Value(reinterpret_cast<uint64_t>(here3_18601), 0)}, 2)), f2177(own8_18581->v, myX_18829->v, off3_18584, world_18575, L3_18630, facing_18617, sunX_18615, w_18578, near13_18715), ({ const Value t33322[] = {({ const Value t33323[] = {({ const Value t33324[] = {({ const Value t33325[] = {get(G.C_30, NM(37), SITE(21557))}; call(G.hex3_1627, undefined, t33325, uint32_t(1)); }), get(L3_18630->v, NM(231), SITE(21558)), Value((0.38 * num(get(L3_18630->v, NM(206), SITE(21559)))))}; call(G.mixc2_1629, undefined, t33324, uint32_t(3)); }), ({ const Value t33326[] = {get(L3_18630->v, NM(78), SITE(21560)), G.BLACK7_1705, Value(0.2)}; call(G.mixc2_1629, undefined, t33326, uint32_t(3)); }), Value((0.6 * num(get(L3_18630->v, NM(203), SITE(21561)))))}; call(G.mixc2_1629, undefined, t33323, uint32_t(3)); })}; call(G.hexOf2_1690, undefined, t33322, uint32_t(1)); })});
if (truthy(get(st4_18576, NM(1403), SITE(21562)))) {
(void)({ const Value t33327 = st4_18576; ({ const Value t33328[] = {c2_18573->v, Value(function(w2324, "", 2, {Value(reinterpret_cast<uint64_t>(PX_18609), 0), Value(reinterpret_cast<uint64_t>(PY_18610), 0), world_18575, Value(reinterpret_cast<uint64_t>(carX_18604), 0), Value(reinterpret_cast<uint64_t>(s2_18596), 0), Value(reinterpret_cast<uint64_t>(f3_18594), 0), Value(reinterpret_cast<uint64_t>(dz_18586), 0), Value(reinterpret_cast<uint64_t>(yh_18606), 0), Value(reinterpret_cast<uint64_t>(H0_18603), 0)}, 2)), Value(function(w2325, "", 1, {Value(reinterpret_cast<uint64_t>(mine5_18833), 0)}, 2)), right_18608->v}; invoke(t33327, NM(1403), SITE(21563), t33328, uint32_t(4)); }); });
}
for (Walk t33329(stage2_18827); t33329.next();) { Value p_21148 = t33329.now();
(void)({ const Value t33330 = p_21148; const Value t33331 = element(t33330, Value(1.0)); call(t33331, t33330, nullptr, uint32_t(0)); });
}
for (Walk t33332(get(T4_18814->v, NM(183), SITE(21564))); t33332.next();) { Value o_21149 = t33332.now();
if (truthy(({ const Value t33336 = ({ const Value t33335 = ({ const Value t33334 = ({ const bool t33333 = less(get(o_21149, NM(114), SITE(21565)), Value(0.0), 0); !t33333 ? Value(t33333) : get(o_21149, NM(574), SITE(21566)); }); !truthy(t33334) ? t33334 : get(o_21149, NM(1404), SITE(21567)); }); !truthy(t33335) ? t33335 : Value(less(get(o_21149, NM(77), SITE(21568)), own8_18581->v, 1)); }); !truthy(t33336) ? t33336 : Value((Jmod((num(time_18588->v) * 5.0), 1.0) < 0.5)); }))) {
{
Value z_21150 = f2317(o_21149, world_18575); Value x_21151 = f2216(get(o_21149, NM(77), SITE(21569)), z_21150, carX_18604, s2_18596, f3_18594, dz_18586); double d_21152 = (num(get(o_21149, NM(77), SITE(21570))) - num(own8_18581->v));
if ((less(x_21151, Value((num(right_18608->v) - 6.0)), 0) || (d_21152 > 240.0))) {
continue;
}
(void)({ Value t33342 = f2238(st4_18576, keep4_18683, big3_18676, turn5_18590, sunX_18615, view10_18611, along3_18784, inTunnel_18689, c2_18573, box10_18574, right_18608, world_18575, land_18591, s2_18596, v_18583, vel_18582, f3_18594, k_18593, dz_18586, PX_18609, PY_18610, H0_18603, yh_18606, bot_18607, X02_18707, X12_18708, L3_18630, line8_18668, pale2_18667, white2_18624, here3_18601, here__18628, time_18588, sky2_18612, lamps3_18643, lampK_18640, glare_18647, thick_18649, win3_18652, hour_18648, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, RG_18587, now4_18654, own8_18581, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, tone3_18672, across2_18743, airy2_18670, frost_18662, dry6_18663, ground5_18665, rock3_18666, smear_18673, ride5_18821, veh_18823, folk3_18777, lives_18773, herd_18781, animal_18779, stroll2_18778, looks_18776, dust2_18782, blinkOn_18783, headlamp_18825, near13_18715, clearOf_18722, kit__18679); double t33343 = (num(right_18608->v) - 3.0); double t33344 = (f2217(({ const Value t33337 = world_18575; ({ const Value t33338[] = {get(o_21149, NM(77), SITE(21571))}; invoke(t33337, NM(40), SITE(21572), t33338, uint32_t(1)); }); }), z_21150, yh_18606, H0_18603, f3_18594, dz_18586) - 6.0); double t33345 = (34.0 - (10.0 * num(({ const Value t33339[] = {Value((d_21152 / 240.0))}; call(G.clamp4_222, undefined, t33339, uint32_t(1)); })))); Value t33346 = G.LAMP2_1704; f1964(t33342, Value(t33343), t33344, t33345, t33346, ({ double t33341 = (0.75 - (0.4 * num(({ const Value t33340[] = {Value((d_21152 / 240.0))}; call(G.clamp4_222, undefined, t33340, uint32_t(1)); })))); (t33341 * (0.55 + (0.45 * num(get(L3_18630->v, NM(203), SITE(21573)))))); })); });
}
}
}
if (!truthy(inTunnel_18689->v)) {
{
Value l_21153 = Value(array());
{ Value X_21154 = X02_18707->v;
for (; less(lengthOf(l_21153, SITE(21574)), Value(4.0), 0); ) {
{
Value q2_21155 = ({ const Value t33348 = world_18575; ({ const Value t33349[] = {X_21154}; invoke(t33348, NM(87), SITE(21575), t33349, uint32_t(1)); }); });
(void)({ const Value t33350 = l_21153; ({ const Value t33351[] = {q2_21155}; invoke(t33350, NM(2), SITE(21576), t33351, uint32_t(1)); }); });
if ((less(get(q2_21155, NM(75), SITE(21577)), X12_18708->v, 3) || ({ Value t33352 = get(q2_21155, NM(75), SITE(21578)); less(t33352, X_21154, 2); }))) {
break;
}
(void)(X_21154 = add(get(q2_21155, NM(75), SITE(21579)), Value(0.01)));
}
} }
if (less(lengthOf(l_21153, SITE(21580)), Value(2.0), 0)) {
(void)f2199(get(({ const Value t33353 = world_18575; ({ const Value t33354[] = {s2_18596->v, Value(12.0)}; invoke(t33353, NM(53), SITE(21581), t33354, uint32_t(2)); }); }), NM(376), SITE(21582)), world_18575, V3_18711, X02_18707, dX_18706, M7_18709, bridges_18716, tunnels_18717, near13_18715, smear_18673, RG_18587, stop2_18719, s2_18596, off3_18584, bare6_18621, frost_18662, L3_18630, dry6_18663, now4_18654, ground5_18665, carX_18604, box10_18574, dz_18586, f3_18594, right_18608, bot_18607, yh_18606, PY_18610, c2_18573, PX_18609, N__18713, edge5_18788, back5_18789, P14_18710, line8_18668, eye4_18602, time_18588, here3_18601, pale2_18667, white2_18624, autumn2_18620, rock3_18666, LEAFS2_18657, stations_18718, doy_18619, snowy7_18661, H0_18603, tone3_18672, airy2_18670, st4_18576, rested_18771, X12_18708, glare_18647, land_18591, sunEl_18613, rests_18577, SOFT8_18633, herd_18781, dust2_18782, veh_18823, turn5_18590, blinkOn_18783, folk3_18777, looks_18776, v_18583, stroll2_18778, keep4_18683, big3_18676, sunX_18615, view10_18611, along3_18784, inTunnel_18689, vel_18582, k_18593, here__18628, sky2_18612, lamps3_18643, lampK_18640, thick_18649, win3_18652, hour_18648, dew_18675, snow2_18622, ra_18625, rb_18626, rt_18627, own8_18581, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, across2_18743, ride5_18821, lives_18773, animal_18779, headlamp_18825, clearOf_18722, kit__18679, WX_18631, note2_18677, gone__18589, mo_18580, need3_18638, facing_18617, w_18578);
} else {
for (Walk t33355(l_21153); t33355.next();) { Value q2_21156 = t33355.now();
{
double zb_21157 = (Jmax(3.0, ({ double t33356 = (4.6 * num(f3_18594->v)); (t33356 / Jmax(1.0, (num(bot_18607->v) - num(yh_18606->v)))); })) - num(dz_18586->v)); Value zt_21158 = add(f2260(s2_18596->v, world_18575), Value(1.0)); Value a2_21160 = (equal(q2_21156, element(l_21153, 0.0)) ? Value((num(X02_18707->v) - 99.0)) : get(q2_21156, NM(98), SITE(21583))); Value b_21161 = (equal(q2_21156, element(l_21153, (num(lengthOf(l_21153, SITE(21585))) - 1.0))) ? add(X12_18708->v, Value(99.0)) : get(q2_21156, NM(75), SITE(21584)));
if (((({ Value t33357 = f2326(b_21161, zt_21158, PX_18609, box10_18574, right_18608, carX_18604, s2_18596, f3_18594, dz_18586); less(t33357, get(box10_18574, NM(7), SITE(21586)), 2); }) && ({ Value t33358 = f2326(b_21161, Value(zb_21157), PX_18609, box10_18574, right_18608, carX_18604, s2_18596, f3_18594, dz_18586); less(t33358, get(box10_18574, NM(7), SITE(21587)), 2); })) || (less(f2326(a2_21160, zt_21158, PX_18609, box10_18574, right_18608, carX_18604, s2_18596, f3_18594, dz_18586), right_18608->v, 3) && less(f2326(a2_21160, Value(zb_21157), PX_18609, box10_18574, right_18608, carX_18604, s2_18596, f3_18594, dz_18586), right_18608->v, 3)))) {
continue;
}
(void)({ const Value t33359 = c2_18573->v; invoke(t33359, NM(31), SITE(21588), nullptr, uint32_t(0)); });
(void)({ const Value t33360 = c2_18573->v; invoke(t33360, NM(159), SITE(21589), nullptr, uint32_t(0)); });
(void)({ const Value t33361 = c2_18573->v; ({ const Value t33362[] = {f2326(a2_21160, zt_21158, PX_18609, box10_18574, right_18608, carX_18604, s2_18596, f3_18594, dz_18586), get(box10_18574, NM(8), SITE(21590))}; invoke(t33361, NM(166), SITE(21591), t33362, uint32_t(2)); }); });
(void)({ const Value t33363 = c2_18573->v; ({ const Value t33364[] = {f2326(b_21161, zt_21158, PX_18609, box10_18574, right_18608, carX_18604, s2_18596, f3_18594, dz_18586), get(box10_18574, NM(8), SITE(21592))}; invoke(t33363, NM(165), SITE(21593), t33364, uint32_t(2)); }); });
(void)({ const Value t33365 = c2_18573->v; ({ const Value t33366[] = {f2326(b_21161, zt_21158, PX_18609, box10_18574, right_18608, carX_18604, s2_18596, f3_18594, dz_18586), Value((f2217(({ const Value t33367 = world_18575; ({ const Value t33368[] = {s2_18596->v}; invoke(t33367, NM(40), SITE(21594), t33368, uint32_t(1)); }); }), zt_21158, yh_18606, H0_18603, f3_18594, dz_18586) - 14.0))}; invoke(t33365, NM(165), SITE(21595), t33366, uint32_t(2)); }); });
(void)({ const Value t33369 = c2_18573->v; ({ const Value t33370[] = {f2326(b_21161, Value(zb_21157), PX_18609, box10_18574, right_18608, carX_18604, s2_18596, f3_18594, dz_18586), add(bot_18607->v, Value(2.0))}; invoke(t33369, NM(165), SITE(21596), t33370, uint32_t(2)); }); });
(void)({ const Value t33371 = c2_18573->v; ({ const Value t33372[] = {f2326(a2_21160, Value(zb_21157), PX_18609, box10_18574, right_18608, carX_18604, s2_18596, f3_18594, dz_18586), add(bot_18607->v, Value(2.0))}; invoke(t33371, NM(165), SITE(21597), t33372, uint32_t(2)); }); });
(void)({ const Value t33373 = c2_18573->v; ({ const Value t33374[] = {f2326(a2_21160, zt_21158, PX_18609, box10_18574, right_18608, carX_18604, s2_18596, f3_18594, dz_18586), Value((f2217(({ const Value t33375 = world_18575; ({ const Value t33376[] = {s2_18596->v}; invoke(t33375, NM(40), SITE(21598), t33376, uint32_t(1)); }); }), zt_21158, yh_18606, H0_18603, f3_18594, dz_18586) - 14.0))}; invoke(t33373, NM(165), SITE(21599), t33374, uint32_t(2)); }); });
(void)({ const Value t33377 = c2_18573->v; invoke(t33377, NM(164), SITE(21600), nullptr, uint32_t(0)); });
(void)({ const Value t33378 = c2_18573->v; invoke(t33378, NM(290), SITE(21601), nullptr, uint32_t(0)); });
(void)f2199(get(q2_21156, NM(89), SITE(21602)), world_18575, V3_18711, X02_18707, dX_18706, M7_18709, bridges_18716, tunnels_18717, near13_18715, smear_18673, RG_18587, stop2_18719, s2_18596, off3_18584, bare6_18621, frost_18662, L3_18630, dry6_18663, now4_18654, ground5_18665, carX_18604, box10_18574, dz_18586, f3_18594, right_18608, bot_18607, yh_18606, PY_18610, c2_18573, PX_18609, N__18713, edge5_18788, back5_18789, P14_18710, line8_18668, eye4_18602, time_18588, here3_18601, pale2_18667, white2_18624, autumn2_18620, rock3_18666, LEAFS2_18657, stations_18718, doy_18619, snowy7_18661, H0_18603, tone3_18672, airy2_18670, st4_18576, rested_18771, X12_18708, glare_18647, land_18591, sunEl_18613, rests_18577, SOFT8_18633, herd_18781, dust2_18782, veh_18823, turn5_18590, blinkOn_18783, folk3_18777, looks_18776, v_18583, stroll2_18778, keep4_18683, big3_18676, sunX_18615, view10_18611, along3_18784, inTunnel_18689, vel_18582, k_18593, here__18628, sky2_18612, lamps3_18643, lampK_18640, thick_18649, win3_18652, hour_18648, dew_18675, snow2_18622, ra_18625, rb_18626, rt_18627, own8_18581, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, across2_18743, ride5_18821, lives_18773, animal_18779, headlamp_18825, clearOf_18722, kit__18679, WX_18631, note2_18677, gone__18589, mo_18580, need3_18638, facing_18617, w_18578);
(void)({ const Value t33379 = c2_18573->v; invoke(t33379, NM(38), SITE(21603), nullptr, uint32_t(0)); });
}
}
}
}
}
(void)f2157(Value(false), X02_18707, X12_18708, RG_18587, world_18575, blocked_18721, land_18591, stop2_18719, near13_18715, f3_18594, dz_18586, smear_18673, mo_18580, PX_18609, PY_18610, hot3_18804, L3_18630, c2_18573, tunnels_18717, stations_18718, carX_18604, s2_18596, yh_18606, H0_18603, lamps3_18643, lampK_18640, glare_18647, own8_18581, highK_18641, st4_18576, keep4_18683, big3_18676, turn5_18590, sunX_18615, view10_18611, along3_18784, inTunnel_18689, box10_18574, right_18608, v_18583, vel_18582, k_18593, bot_18607, line8_18668, pale2_18667, white2_18624, here3_18601, here__18628, time_18588, sky2_18612, thick_18649, win3_18652, hour_18648, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, now4_18654, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, tone3_18672, across2_18743, airy2_18670, frost_18662, dry6_18663, ground5_18665, rock3_18666, ride5_18821, veh_18823, folk3_18777, lives_18773, herd_18781, animal_18779, stroll2_18778, looks_18776, dust2_18782, blinkOn_18783, headlamp_18825, clearOf_18722, kit__18679);
if (truthy(mo_18580->v)) {
{
(void)({ const Value t33380 = mo_18580->v; ({ const Value t33381[] = {f2238(st4_18576, keep4_18683, big3_18676, turn5_18590, sunX_18615, view10_18611, along3_18784, inTunnel_18689, c2_18573, box10_18574, right_18608, world_18575, land_18591, s2_18596, v_18583, vel_18582, f3_18594, k_18593, dz_18586, PX_18609, PY_18610, H0_18603, yh_18606, bot_18607, X02_18707, X12_18708, L3_18630, line8_18668, pale2_18667, white2_18624, here3_18601, here__18628, time_18588, sky2_18612, lamps3_18643, lampK_18640, glare_18647, thick_18649, win3_18652, hour_18648, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, RG_18587, now4_18654, own8_18581, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, tone3_18672, across2_18743, airy2_18670, frost_18662, dry6_18663, ground5_18665, rock3_18666, smear_18673, ride5_18821, veh_18823, folk3_18777, lives_18773, herd_18781, animal_18779, stroll2_18778, looks_18776, dust2_18782, blinkOn_18783, headlamp_18825, near13_18715, clearOf_18722, kit__18679)}; invoke(t33380, NM(197), SITE(21604), t33381, uint32_t(1)); }); });
(void)({ const Value t33382 = mo_18580->v; ({ const Value t33383[] = {f2238(st4_18576, keep4_18683, big3_18676, turn5_18590, sunX_18615, view10_18611, along3_18784, inTunnel_18689, c2_18573, box10_18574, right_18608, world_18575, land_18591, s2_18596, v_18583, vel_18582, f3_18594, k_18593, dz_18586, PX_18609, PY_18610, H0_18603, yh_18606, bot_18607, X02_18707, X12_18708, L3_18630, line8_18668, pale2_18667, white2_18624, here3_18601, here__18628, time_18588, sky2_18612, lamps3_18643, lampK_18640, glare_18647, thick_18649, win3_18652, hour_18648, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, RG_18587, now4_18654, own8_18581, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, tone3_18672, across2_18743, airy2_18670, frost_18662, dry6_18663, ground5_18665, rock3_18666, smear_18673, ride5_18821, veh_18823, folk3_18777, lives_18773, herd_18781, animal_18779, stroll2_18778, looks_18776, dust2_18782, blinkOn_18783, headlamp_18825, near13_18715, clearOf_18722, kit__18679)}; invoke(t33382, NM(625), SITE(21605), t33383, uint32_t(1)); }); });
}
}
Value pools4_18837 = Value(array());
if (less(glare_18647->v, Value(0.015), 1)) {
{
double far__21209 = ({ double t33384 = (1.0 - (0.75 * num(get(L3_18630->v, NM(1147), SITE(21606))))); (t33384 * (1.0 - (0.5 * num(white2_18624->v)))); });
if (truthy(lamps3_18643->v)) {
(void)({ Value t33388 = add(own8_18581->v, Value((num(len2_18592->v) * 0.47))); double t33389 = (((({ double t33386 = (less(off3_18584, Value(2.0), 1) ? 0.4 : 1.0); (t33386 * num(({ const Value t33385[] = {Value(4.4), Value(2.6), f2221(TX(52), RG_18587, ra_18625, rt_18627, rb_18626)}; call(G.mix3_223, undefined, t33385, uint32_t(3)); }))); }) * num(glare_18647->v)) * Jmax(num(lampK_18640->v), num(highK_18641->v))) * far__21209); Value t33390 = ({ const Value t33387[] = {Value(80.0), Value(150.0), highK_18641->v}; call(G.mix3_223, undefined, t33387, uint32_t(3)); }); f2327(t33388, zMe_18816->v, Value(1.0), t33389, t33390, highK_18641->v, (less(len2_18592->v, Value(2.6), 0) ? 0.0 : 0.55), dz_18586, f3_18594, PX_18609, PY_18610, world_18575, right_18608, box10_18574, pools4_18837, c2_18573, yh_18606, white2_18624, L3_18630, carX_18604, RG_18587, here3_18601, edge5_18788, A3_18712, back5_18789, N__18713, bot_18607, s2_18596, H0_18603, ra_18625, rt_18627, rb_18626, M7_18709, X02_18707, dX_18706, P14_18710); });
}
double n3_21210 = 0.0;
for (Walk t33391(get(T4_18814->v, NM(183), SITE(21607))); t33391.next();) { Value o_21211 = t33391.now();
if ((((n3_21210 < 5.0) && (std::fabs((num(get(o_21211, NM(77), SITE(21608))) - num(s2_18596->v))) < 200.0)) && !(f2226(o_21211) || (less(get(o_21211, NM(122), SITE(21609)), Value(2.0), 1) && !truthy(get(o_21211, NM(928), SITE(21610))))))) {
{
(n3_21210 = (n3_21210 + 1.0));
double b_21212 = ({ Value t33397 = f2227(o_21211, L3_18630, world_18575, need3_18638); (num(t33397) * num((equal(({ Value t33395; t33395 = ({ const Value t33396 = stop2_18719->v; if (t33396.none()) goto L33394; get(t33396, NM(56), SITE(21613)); }); L33394: t33395; }), TX(40)) ? ({ const Value t33392[] = {Value(std::fabs(({ double t33393 = (num(get(o_21211, NM(77), SITE(21611))) - 10.0); (t33393 - num(get(stop2_18719->v, NM(77), SITE(21612)))); }))), Value(18.0), Value(34.0)}; call(G.ease_225, undefined, t33392, uint32_t(3)); }) : Value(1.0)))); });
if ((b_21212 > 0.02)) {
(void)({ Value t33400 = ({ Value t33399 = get(o_21211, NM(77), SITE(21614)); add(t33399, Value((({ Value t33398 = get(o_21211, NM(114), SITE(21615)); (num(t33398) * num(get(o_21211, NM(58), SITE(21616)))); }) * 0.47))); }); Value t33401 = f2317(o_21211, world_18575); Value t33402 = get(o_21211, NM(114), SITE(21617)); double t33403 = (((3.6 * num(glare_18647->v)) * b_21212) * far__21209); f2327(t33400, t33401, t33402, t33403, Value(80.0), Value(0.0), (less(get(o_21211, NM(58), SITE(21618)), Value(2.6), 0) ? 0.0 : 0.55), dz_18586, f3_18594, PX_18609, PY_18610, world_18575, right_18608, box10_18574, pools4_18837, c2_18573, yh_18606, white2_18624, L3_18630, carX_18604, RG_18587, here3_18601, edge5_18788, A3_18712, back5_18789, N__18713, bot_18607, s2_18596, H0_18603, ra_18625, rt_18627, rb_18626, M7_18709, X02_18707, dX_18706, P14_18710); });
}
}
}
}
}
}
if (truthy(WX_18631->v)) {
(void)f2141(Value(function(w2334, "", 0, {Value(reinterpret_cast<uint64_t>(WX_18631), 0), Value(reinterpret_cast<uint64_t>(myX_18829), 0), Value(reinterpret_cast<uint64_t>(carY_18828), 0), Value(reinterpret_cast<uint64_t>(me_18817), 0), Value(reinterpret_cast<uint64_t>(zMe_18816), 0), Value(reinterpret_cast<uint64_t>(len2_18592), 0), laneZ3_18818, Value(reinterpret_cast<uint64_t>(T4_18814), 0), Value(reinterpret_cast<uint64_t>(lampK_18640), 0), Value(reinterpret_cast<uint64_t>(highK_18641), 0), st4_18576, Value(reinterpret_cast<uint64_t>(keep4_18683), 0), Value(reinterpret_cast<uint64_t>(big3_18676), 0), Value(reinterpret_cast<uint64_t>(turn5_18590), 0), Value(reinterpret_cast<uint64_t>(sunX_18615), 0), Value(reinterpret_cast<uint64_t>(view10_18611), 0), Value(reinterpret_cast<uint64_t>(along3_18784), 0), Value(reinterpret_cast<uint64_t>(inTunnel_18689), 0), Value(reinterpret_cast<uint64_t>(c2_18573), 0), box10_18574, Value(reinterpret_cast<uint64_t>(right_18608), 0), world_18575, Value(reinterpret_cast<uint64_t>(land_18591), 0), Value(reinterpret_cast<uint64_t>(s2_18596), 0), Value(reinterpret_cast<uint64_t>(v_18583), 0), Value(reinterpret_cast<uint64_t>(vel_18582), 0), Value(reinterpret_cast<uint64_t>(f3_18594), 0), Value(reinterpret_cast<uint64_t>(k_18593), 0), Value(reinterpret_cast<uint64_t>(dz_18586), 0), Value(reinterpret_cast<uint64_t>(PX_18609), 0), Value(reinterpret_cast<uint64_t>(PY_18610), 0), Value(reinterpret_cast<uint64_t>(H0_18603), 0), Value(reinterpret_cast<uint64_t>(yh_18606), 0), Value(reinterpret_cast<uint64_t>(bot_18607), 0), Value(reinterpret_cast<uint64_t>(X02_18707), 0), Value(reinterpret_cast<uint64_t>(X12_18708), 0), Value(reinterpret_cast<uint64_t>(L3_18630), 0), Value(reinterpret_cast<uint64_t>(line8_18668), 0), Value(reinterpret_cast<uint64_t>(pale2_18667), 0), Value(reinterpret_cast<uint64_t>(white2_18624), 0), Value(reinterpret_cast<uint64_t>(here3_18601), 0), Value(reinterpret_cast<uint64_t>(here__18628), 0), Value(reinterpret_cast<uint64_t>(time_18588), 0), Value(reinterpret_cast<uint64_t>(sky2_18612), 0), Value(reinterpret_cast<uint64_t>(lamps3_18643), 0), Value(reinterpret_cast<uint64_t>(glare_18647), 0), Value(reinterpret_cast<uint64_t>(thick_18649), 0), Value(reinterpret_cast<uint64_t>(win3_18652), 0), Value(reinterpret_cast<uint64_t>(hour_18648), 0), Value(reinterpret_cast<uint64_t>(dew_18675), 0), Value(reinterpret_cast<uint64_t>(doy_18619), 0), Value(reinterpret_cast<uint64_t>(sunEl_18613), 0), Value(reinterpret_cast<uint64_t>(bare6_18621), 0), Value(reinterpret_cast<uint64_t>(autumn2_18620), 0), Value(reinterpret_cast<uint64_t>(snow2_18622), 0), Value(reinterpret_cast<uint64_t>(ra_18625), 0), Value(reinterpret_cast<uint64_t>(rb_18626), 0), Value(reinterpret_cast<uint64_t>(rt_18627), 0), Value(reinterpret_cast<uint64_t>(RG_18587), 0), Value(reinterpret_cast<uint64_t>(now4_18654), 0), Value(reinterpret_cast<uint64_t>(own8_18581), 0), Value(reinterpret_cast<uint64_t>(water5_18688), 0), Value(reinterpret_cast<uint64_t>(seaNow_18697), 0), Value(reinterpret_cast<uint64_t>(FARS2_18702), 0), Value(reinterpret_cast<uint64_t>(motor_18703), 0), Value(reinterpret_cast<uint64_t>(tone3_18672), 0), Value(reinterpret_cast<uint64_t>(across2_18743), 0), Value(reinterpret_cast<uint64_t>(airy2_18670), 0), Value(reinterpret_cast<uint64_t>(frost_18662), 0), Value(reinterpret_cast<uint64_t>(dry6_18663), 0), Value(reinterpret_cast<uint64_t>(ground5_18665), 0), Value(reinterpret_cast<uint64_t>(rock3_18666), 0), Value(reinterpret_cast<uint64_t>(smear_18673), 0), Value(reinterpret_cast<uint64_t>(ride5_18821), 0), Value(reinterpret_cast<uint64_t>(veh_18823), 0), Value(reinterpret_cast<uint64_t>(folk3_18777), 0), Value(reinterpret_cast<uint64_t>(lives_18773), 0), Value(reinterpret_cast<uint64_t>(herd_18781), 0), Value(reinterpret_cast<uint64_t>(animal_18779), 0), Value(reinterpret_cast<uint64_t>(stroll2_18778), 0), Value(reinterpret_cast<uint64_t>(looks_18776), 0), Value(reinterpret_cast<uint64_t>(dust2_18782), 0), Value(reinterpret_cast<uint64_t>(blinkOn_18783), 0), Value(reinterpret_cast<uint64_t>(headlamp_18825), 0), Value(reinterpret_cast<uint64_t>(near13_18715), 0), Value(reinterpret_cast<uint64_t>(clearOf_18722), 0), Value(reinterpret_cast<uint64_t>(kit__18679), 0)}, 2)), inTunnel_18689, tunnels_18717, c2_18573, box10_18574, right_18608, bot_18607, X02_18707, X12_18708, PX_18609, PY_18610, world_18575, carX_18604, s2_18596, f3_18594, dz_18586, yh_18606, H0_18603);
} else {
if (less(get(here3_18601->v, NM(103), SITE(21619)), Value(0.02), 1)) {
{
double n3_21213 = Jround((((70.0 * num(get(here3_18601->v, NM(103), SITE(21620)))) * num(w_18578->v)) / 440.0)); double fall3_21214 = (truthy(get(here3_18601->v, NM(243), SITE(21621))) ? 1.4 : 6.5); Value rel_21215 = add(vel_18582->v, get(here3_18601->v, NM(273), SITE(21622))); double a2_21216 = (truthy(get(here3_18601->v, NM(243), SITE(21623))) ? 0.5 : 0.3);
(void)({ Value t33409 = c2_18573->v; ({ const Value t33408 = ({ Value t33407 = c2_18573->v; ({ const Value t33406 = ({ const Value t33404[] = {({ const Value t33405[] = {get(L3_18630->v, NM(48), SITE(21624)), G.WHITE8_1702, Value((truthy(get(here3_18601->v, NM(243), SITE(21625))) ? 0.7 : 0.35))}; call(G.mixc2_1629, undefined, t33405, uint32_t(3)); }), Value(a2_21216)}; call(G.css2_1628, undefined, t33404, uint32_t(2)); }); set(t33407, NM(158), t33406, SITE(21626)); t33406; }); }); set(t33409, NM(25), t33408, SITE(21627)); t33408; }); });
(void)({ Value t33411 = c2_18573->v; ({ const double t33410 = (truthy(get(here3_18601->v, NM(243), SITE(21628))) ? 1.3 : 0.8); set(t33411, NM(162), Value(t33410), SITE(21629)); t33410; }); });
(void)({ const Value t33412 = c2_18573->v; invoke(t33412, NM(159), SITE(21630), nullptr, uint32_t(0)); });
double expo_21217 = (truthy(get(here3_18601->v, NM(243), SITE(21631))) ? 0.012 : 0.028);
{ double i_21218 = 0.0;
for (; (i_21218 < n3_21213); (i_21218 = (i_21218 + 1.0))) {
{
double z_21219 = (14.0 + (70.0 * num(({ const Value t33414[] = {Value(12.0), Value(i_21218)}; call(G.hash_226, undefined, t33414, uint32_t(2)); })))); double m3_21220 = (num(f3_18594->v) / num(add(Value(z_21219), dz_18586->v))); double W8_21221 = ((num(w_18578->v) / m3_21220) + 6.0); double HH2_21222 = ((num(h4_18579) / m3_21220) + 4.0); double px3_21223 = Jmod((Jmod(({ double t33416 = (num(({ const Value t33415[] = {Value(13.0), Value(i_21218)}; call(G.hash_226, undefined, t33415, uint32_t(2)); })) * W8_21221); (t33416 - num(add(s2_18596->v, f2215(TX(1005), get(here3_18601->v, NM(273), SITE(21632)), gone__18589)))); }), W8_21221) + W8_21221), W8_21221); double py2_21224 = Jmod((Jmod(({ double t33420 = ({ double t33418 = (num(({ const Value t33417[] = {Value(14.0), Value(i_21218)}; call(G.hash_226, undefined, t33417, uint32_t(2)); })) * HH2_21222); (t33418 + (num(time_18588->v) * fall3_21214)); }); (t33420 + (truthy(get(here3_18601->v, NM(243), SITE(21633))) ? (std::sin(({ double t33419 = (num(time_18588->v) * 0.9); (t33419 + i_21218); })) * 0.4) : 0.0)); }), HH2_21222) + HH2_21222), HH2_21222); double x_21225 = (num(add(get(box10_18574, NM(7), SITE(21634)), Value((px3_21223 * m3_21220)))) - (3.0 * m3_21220)); double y_21226 = (num(add(get(box10_18574, NM(8), SITE(21635)), Value((py2_21224 * m3_21220)))) - (2.0 * m3_21220)); Value lx2_21227 = ({ const Value t33421[] = {Value(((num(rel_21215) * expo_21217) * m3_21220)), Value((-60.0)), Value(60.0)}; call(G.clamp4_222, undefined, t33421, uint32_t(3)); }); double ly2_21228 = Jmax(1.0, ((fall3_21214 * expo_21217) * m3_21220));
(void)({ const Value t33422 = c2_18573->v; ({ const Value t33423[] = {Value(x_21225), Value(y_21226)}; invoke(t33422, NM(166), SITE(21636), t33423, uint32_t(2)); }); });
(void)({ const Value t33424 = c2_18573->v; ({ const Value t33425[] = {add(Value(x_21225), lx2_21227), Value((y_21226 - ly2_21228))}; invoke(t33424, NM(165), SITE(21637), t33425, uint32_t(2)); }); });
}
} }
(void)({ const Value t33426 = c2_18573->v; invoke(t33426, NM(163), SITE(21638), nullptr, uint32_t(0)); });
}
}
}
if (truthy(get(get(world_18575, NM(78), SITE(21639)), NM(836), SITE(21640)))) {
(void)({ const Value t33427 = get(world_18575, NM(78), SITE(21641)); ({ const Value t33428[] = {f2238(st4_18576, keep4_18683, big3_18676, turn5_18590, sunX_18615, view10_18611, along3_18784, inTunnel_18689, c2_18573, box10_18574, right_18608, world_18575, land_18591, s2_18596, v_18583, vel_18582, f3_18594, k_18593, dz_18586, PX_18609, PY_18610, H0_18603, yh_18606, bot_18607, X02_18707, X12_18708, L3_18630, line8_18668, pale2_18667, white2_18624, here3_18601, here__18628, time_18588, sky2_18612, lamps3_18643, lampK_18640, glare_18647, thick_18649, win3_18652, hour_18648, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, RG_18587, now4_18654, own8_18581, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, tone3_18672, across2_18743, airy2_18670, frost_18662, dry6_18663, ground5_18665, rock3_18666, smear_18673, ride5_18821, veh_18823, folk3_18777, lives_18773, herd_18781, animal_18779, stroll2_18778, looks_18776, dust2_18782, blinkOn_18783, headlamp_18825, near13_18715, clearOf_18722, kit__18679)}; invoke(t33427, NM(836), SITE(21642), t33428, uint32_t(1)); }); });
}
(void)({ Value t33433 = f2238(st4_18576, keep4_18683, big3_18676, turn5_18590, sunX_18615, view10_18611, along3_18784, inTunnel_18689, c2_18573, box10_18574, right_18608, world_18575, land_18591, s2_18596, v_18583, vel_18582, f3_18594, k_18593, dz_18586, PX_18609, PY_18610, H0_18603, yh_18606, bot_18607, X02_18707, X12_18708, L3_18630, line8_18668, pale2_18667, white2_18624, here3_18601, here__18628, time_18588, sky2_18612, lamps3_18643, lampK_18640, glare_18647, thick_18649, win3_18652, hour_18648, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, RG_18587, now4_18654, own8_18581, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, tone3_18672, across2_18743, airy2_18670, frost_18662, dry6_18663, ground5_18665, rock3_18666, smear_18673, ride5_18821, veh_18823, folk3_18777, lives_18773, herd_18781, animal_18779, stroll2_18778, looks_18776, dust2_18782, blinkOn_18783, headlamp_18825, near13_18715, clearOf_18722, kit__18679); f1968(t33433, (({ double t33432 = ({ Value t33431 = ({ const Value t33429 = get(land_18591->v, NM(805), SITE(21643)); ({ const Value t33430[] = {Value(f25(world_18575, own8_18581->v)), own8_18581->v, time_18588->v}; invoke(t33429, NM(397), SITE(21644), t33430, uint32_t(3)); }); }); (num(t33431) * num(get(L3_18630->v, NM(263), SITE(21645)))); }); (t33432 * (1.0 - (0.3 * num(get(here3_18601->v, NM(186), SITE(21646)))))); }) * 0.6)); });
(void)f169();
(void)({ const Value t33434 = c2_18573->v; invoke(t33434, NM(38), SITE(21647), nullptr, uint32_t(0)); });
return made(SHAPE(378), {place9_18597, white2_18624->v, myX_18829->v, carY_18828->v, me_18817->v, out10_18815->v, get(mine5_18833->v, NM(204), SITE(21648)), L3_18630->v, Value(Jmax(num(lampK_18640->v), num(highK_18641->v))), Value(auto3_18639), get(mine5_18833->v, NM(284), SITE(21649)), get(mine5_18833->v, NM(239), SITE(21650))});
}
Value w1974(const Call& c) { (void)c;  return Value(f1974(c[0], c[1], c[2], c[3])); }
// r 56274
Value f2029(double n3_19310, Value world_18575, Box* i_19294) { Globals& G = *now_; 
return ({ const Value t34625[] = {get(world_18575, NM(106), SITE(22286)), Value((940.0 + n3_19310)), i_19294->v}; call(G.hash_226, undefined, t34625, uint32_t(3)); });
}
// function 57991
Value w2150(const Call& c) { (void)c;   Box* c2_18573 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p_20163 = c[0]; Value i_20164 = c[1]; 
return ({ const Value t37159 = c2_18573->v; const Value t37160 = element(t37159, (truthy(i_20164) ? TX(102) : TX(103))); ({ Arr* t37161 = array(1); spread(t37161, p_20163); const Value t37161r = call(t37160, t37159, t37161->a, uint32_t(t37161->n)); keep(t37161); t37161r; }); });
}
// now4 55020
Value f2228(Value q2_20735, Box* doy_18619) { 
return (equal(Value(kindOf(q2_20735)), TX(111)) ? ({ const Value t38536[] = {doy_18619->v}; call(q2_20735, undefined, t38536, uint32_t(1)); }) : q2_20735);
}
Value w2228(const Call& c) { (void)c; Box* doy_18619 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f2228(c[0], doy_18619)); }
// function 57612
Value w2304(const Call& c) { (void)c;   Box* c2_18573 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* X02_18707 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double dX_18706 = num(c.fn->held_()[2]); const Value A3_18712 = c.fn->held_()[3]; Box* seaNow_18697 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value world_18575 = c.fn->held_()[5]; Box* PX_18609 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* PY_18610 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value P14_18710 = c.fn->held_()[8]; const Value V3_18711 = c.fn->held_()[9]; Box* carX_18604 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* s2_18596 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* f3_18594 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* dz_18586 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* yh_18606 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* H0_18603 = reinterpret_cast<Box*>(c.fn->held_()[15].b);  Value i_21056 = c[0]; Value k2_21057 = c[1]; 
return ({ const Value t38903 = c2_18573->v; const Value t38904 = element(t38903, (truthy(k2_21057) ? TX(102) : TX(103))); ({ Arr* t38905 = array(1); spread(t38905, f2302(i_21056, X02_18707, dX_18706, A3_18712, seaNow_18697, world_18575, PX_18609, PY_18610, P14_18710, V3_18711, carX_18604, s2_18596, f3_18594, dz_18586, yh_18606, H0_18603)); const Value t38905r = call(t38904, t38903, t38905->a, uint32_t(t38905->n)); keep(t38905); t38905r; }); });
}
// function 60805
Value w2385(const Call& c) { (void)c;     Value l_21493 = c[0]; 
return Value(equal(l_21493, TX(1879)));
}
// rigTrailer 62283
bool f2397(Value K_21551, Value o_21552, Value z_21553, Value H6_21554) { Globals& G = *now_; 
Value q2_21555 = ({ Value t39831 = G.RIG_1915; element(t39831, get(o_21552, NM(135), SITE(25526))); });
if (!truthy(q2_21555)) {
return false;
}
(void)f2395(K_21551, o_21552, z_21553, H6_21554, 1.0, Value(function(w2398, "", 3, {o_21552, q2_21555, K_21551, z_21553}, 2)));
return true;
}
Value w2397(const Call& c) { (void)c;  return Value(f2397(c[0], c[1], c[2], c[3])); }
// r 62314
Value f2400(double n4_21589, Value o_21564) { Globals& G = *now_; 
return ({ const Value t39984[] = {get(o_21564, NM(106), SITE(25625)), Value(n4_21589)}; call(G.hash_226, undefined, t39984, uint32_t(2)); });
}
// function 64446
Value w2507(const Call& c) { Globals& G = *now_; (void)c;   const Value z_22361 = c.fn->held_()[0]; const double X_22359 = num(c.fn->held_()[1]); const Value w_22360 = c.fn->held_()[2];  Value q2_22363 = c[0]; 
return Value((((equal(get(q2_22363, NM(56), SITE(26504)), TX(172)) && ({ Value t41442 = get(q2_22363, NM(108), SITE(26505)); less(t41442, Value((num(z_22361) - 25.0)), 1); })) && ({ Value t41446 = add(Value(X_22359), w_22360); less(t41446, Value(({ Value t41445 = get(q2_22363, NM(77), SITE(26506)); (num(t41445) - num(({ const Value t41444 = ({ Value t41443 = G.HALF2_1981; element(t41443, get(q2_22363, NM(85), SITE(26507))); }); truthy(t41444) ? t41444 : Value(50.0); }))); })), 1); })) && less(Value(X_22359), ({ Value t41449 = get(q2_22363, NM(77), SITE(26508)); add(t41449, ({ const Value t41448 = ({ Value t41447 = G.HALF2_1981; element(t41447, get(q2_22363, NM(85), SITE(26509))); }); truthy(t41448) ? t41448 : Value(50.0); })); }), 0)));
}
// digger 69187
Value f2569(Value K_22770, Value P14_22771, double a2_22772, double b_22773, Value C5_22774) { Globals& G = *now_; 
double u_22775 = (0.5 + (0.5 * std::sin((num(get(K_22770, NM(123), SITE(27055))) * 1.2)))); double h4_22776 = 11.0; Value q2_22777 = listed({Value(96.0), Value(70.0), Value(60.0)});
(void)({ const Value t42445 = P14_22771; ({ const Value t42446[] = {listed({listed({Value((a2_22772 - 1.6)), Value(b_22773)}), listed({Value((a2_22772 - 1.4)), Value((b_22773 + 4.4))}), listed({Value((a2_22772 - 2.0)), Value((b_22773 + 7.4))}), listed({Value((a2_22772 + 2.0)), Value((b_22773 + 7.4))}), listed({Value((a2_22772 + 1.4)), Value((b_22773 + 4.4))}), listed({Value((a2_22772 + 1.6)), Value(b_22773)})}), q2_22777}; invoke(t42445, NM(245), SITE(27056), t42446, uint32_t(2)); }); });
(void)({ const Value t42447 = P14_22771; ({ const Value t42448[] = {Value(a2_22772), Value((b_22773 + 8.6)), Value(1.3), listed({Value(220.0), Value(176.0), Value(140.0)})}; invoke(t42447, NM(231), SITE(27057), t42448, uint32_t(4)); }); });
(void)({ const Value t42449 = P14_22771; ({ const Value t42450[] = {listed({listed({Value((a2_22772 - 2.4)), Value((b_22773 + 9.2))}), listed({Value((a2_22772 - 1.2)), Value((b_22773 + 9.6))}), listed({Value((a2_22772 - 1.0)), Value((b_22773 + 10.9))}), listed({Value((a2_22772 + 1.0)), Value((b_22773 + 10.9))}), listed({Value((a2_22772 + 1.2)), Value((b_22773 + 9.6))}), listed({Value((a2_22772 + 2.4)), Value((b_22773 + 9.2))})}), listed({Value(150.0), Value(104.0), Value(62.0)})}; invoke(t42449, NM(245), SITE(27058), t42450, uint32_t(2)); }); });
double hx7_22778 = (a2_22772 + 4.4); double hy2_22779 = ((b_22773 + 5.0) + (3.0 * u_22775));
(void)({ const Value t42451[] = {K_22770, P14_22771, listed({listed({listed({Value((a2_22772 + 1.8)), Value((b_22773 + 7.0))}), listed({Value((a2_22772 + 3.4)), Value(((b_22773 + 6.0) + (1.4 * u_22775)))}), listed({Value(hx7_22778), Value(hy2_22779)})}), listed({listed({Value((a2_22772 - 1.8)), Value((b_22773 + 7.0))}), listed({Value((a2_22772 - 3.0)), Value((b_22773 + 5.0))}), listed({Value((a2_22772 - 1.4)), Value((b_22773 + 4.6))})})}), get(G.NEON2_1889, NM(896), SITE(27059)), Value(2.4)}; call(G.tube3_1894, undefined, t42451, uint32_t(5)); });
(void)({ const Value t42452 = P14_22771; ({ const Value t42453[] = {listed({listed({Value((hx7_22778 - 1.0)), Value(hy2_22779)}), listed({Value((hx7_22778 - 0.7)), Value((hy2_22779 - 0.5))}), listed({Value((hx7_22778 + 1.1)), Value((hy2_22779 - 0.5))}), listed({Value((hx7_22778 + 1.4)), Value(hy2_22779)})}), listed({Value(230.0), Value(190.0), Value(90.0)})}; invoke(t42452, NM(245), SITE(27060), t42453, uint32_t(2)); }); });
{ double e_22780 = 0.0;
for (; (e_22780 < 4.0); (e_22780 = (e_22780 + 1.0))) {
(void)({ const Value t42455 = P14_22771; ({ const Value t42456[] = {Value(((hx7_22778 - 0.6) + (e_22780 * 0.5))), Value((hy2_22779 + 0.3)), Value(2.0), listed({Value(255.0), Value(226.0), Value(120.0)}), Value((0.5 + (0.5 * std::sin(({ double t42457 = (num(get(K_22770, NM(123), SITE(27061))) * 3.0); (t42457 + e_22780); })))))}; invoke(t42455, NM(257), SITE(27062), t42456, uint32_t(5)); }); });
} }
(void)({ const Value t42458[] = {K_22770, P14_22771, listed({listed({listed({Value((a2_22772 - 1.6)), Value(b_22773)}), listed({Value((a2_22772 - 1.4)), Value((b_22773 + 4.4))}), listed({Value((a2_22772 - 2.0)), Value((b_22773 + 7.4))}), listed({Value((a2_22772 + 2.0)), Value((b_22773 + 7.4))}), listed({Value((a2_22772 + 1.4)), Value((b_22773 + 4.4))}), listed({Value((a2_22772 + 1.6)), Value(b_22773)})}), ({ const Value t42459[] = {Value(12.0), Value(function(w2570, "", 1, {Value(a2_22772), Value(b_22773)}, 2))}; call(G.ring_2093, undefined, t42459, uint32_t(2)); })}), C5_22774, Value(1.5)}; call(G.tube3_1894, undefined, t42458, uint32_t(5)); });
(void)({ h4_22776; undefined; });
return undefined;
}
// function 69300
Value w2592(const Call& c) { (void)c;   const Value K_22861 = c.fn->held_()[0];  Value X_22889 = c[0]; 
return listed({Value((num(X_22889) - num(get(K_22861, NM(77), SITE(27285))))), Value((({ double t42707 = f2589(X_22889, K_22861); (t42707 + f2587(X_22889, K_22861)); }) - 1.5))});
}
// function 81639
Value w2897(const Call& c) { (void)c;     Value b_25500 = c[0]; 
return ({ const Value t48257 = get(b_25500, NM(371), SITE(30471)); !truthy(t48257) ? t48257 : Value(less(get(b_25500, NM(58), SITE(30472)), Value(1450.0), 1)); });
}
// function 83435
Value w2932(const Call& c) { (void)c;   const Value world_25805 = c.fn->held_()[0];  Value q2_25826 = c[0]; 
return ({ const Value t48779 = world_25805; ({ const Value t48780[] = {q2_25826}; invoke(t48779, NM(40), SITE(30853), t48780, uint32_t(1)); }); });
}
// state4 83965
Value f2956(double X_26069, Value sd_26058, Value n3_26040, Value F6_26057) { Globals& G = *now_; 
return ({ const Value t49358[] = {sd_26058, add(Value(1760.0), n3_26040), Value(std::floor((X_26069 / num(F6_26057))))}; call(G.hash_226, undefined, t49358, uint32_t(3)); });
}
// mast2 92610
Value f3320(Value K_28685, Value B12_28686, Value P14_28687, Value x_28688) { 
Value m3_28689 = get(B12_28686, NM(235), SITE(34847)); Value t_28690 = get(K_28685, NM(123), SITE(34848));
(void)({ const Value t55513 = B12_28686; ({ const Value t55514[] = {listed({listed({listed({x_28688, Value(4.3)}), listed({x_28688, Value(7.2)})}), listed({listed({Value((num(x_28688) - 0.5)), Value(5.9)}), listed({add(x_28688, Value(0.5)), Value(5.9)})}), listed({listed({Value((num(x_28688) - 0.34)), Value(6.5)}), listed({add(x_28688, Value(0.34)), Value(6.5)})})}), Value(Jmax(1.1, (0.05 * num(m3_28689)))), Value(1.0), ({ const Value t55515[] = {listed({Value(176.0), Value(182.0), Value(184.0)})}; call(P14_28687, undefined, t55515, uint32_t(1)); })}; invoke(t55513, NM(246), SITE(34849), t55514, uint32_t(4)); }); });
(void)({ const Value t55516 = B12_28686; ({ const Value t55517[] = {listed({listed({add(x_28688, Value(0.1)), Value(4.84)}), listed({add(x_28688, Value(0.52)), Value(5.3)}), listed({add(x_28688, Value(0.46)), Value(4.72)})}), ({ const Value t55518[] = {listed({Value(214.0), Value(214.0), Value(206.0)})}; call(P14_28687, undefined, t55518, uint32_t(1)); })}; invoke(t55516, NM(278), SITE(34850), t55517, uint32_t(2)); }); });
(void)({ const Value t55519 = B12_28686; ({ const Value t55520[] = {listed({listed({listed({add(x_28688, Value(0.3)), Value(5.02)}), listed({add(x_28688, Value(0.62)), Value(4.9)})})}), Value(1.0), Value(0.9)}; invoke(t55519, NM(246), SITE(34851), t55520, uint32_t(3)); }); });
(void)({ const Value t55521 = B12_28686; ({ const Value t55522[] = {Value((num(x_28688) - 0.16)), Value(2.4), Value(0.32), Value(0.5), ({ const Value t55523[] = {listed({Value(92.0), Value(98.0), Value(104.0)})}; call(P14_28687, undefined, t55523, uint32_t(1)); })}; invoke(t55521, NM(214), SITE(34852), t55522, uint32_t(5)); }); });
double on13_28691 = (0.5 + (0.5 * std::sin((num(t_28690) * 2.2))));
(void)({ Value t55527 = get(K_28685, NM(128), SITE(34854)); ({ const Value t55526 = ({ const Value t55524 = K_28685; ({ const Value t55525[] = {listed({Value(255.0), Value(92.0), Value(72.0)}), Value((0.4 + ((0.6 * on13_28691) * on13_28691)))}; invoke(t55524, NM(233), SITE(34853), t55525, uint32_t(2)); }); }); set(t55527, NM(25), t55526, SITE(34855)); t55526; }); });
(void)({ const Value t55528 = get(K_28685, NM(128), SITE(34856)); ({ const Value t55529[] = {Value((({ Value t55532 = ({ const Value t55530 = B12_28686; ({ const Value t55531[] = {x_28688}; invoke(t55530, NM(83), SITE(34857), t55531, uint32_t(1)); }); }); (num(t55532) - (0.05 * num(m3_28689))); }) - 0.6)), ({ const Value t55533 = B12_28686; ({ const Value t55534[] = {Value(7.32), x_28688}; invoke(t55533, NM(241), SITE(34858), t55534, uint32_t(2)); }); }), Value(((0.1 * num(m3_28689)) + 1.2)), Value(((0.1 * num(m3_28689)) + 1.2))}; invoke(t55528, NM(44), SITE(34859), t55529, uint32_t(4)); }); });
return undefined;
}
Value w3320(const Call& c) { (void)c;  return Value(f3320(c[0], c[1], c[2], c[3])); }
// h4 101091
Value f3686(double e_31529, Value sd_31487, double k_31501) { Globals& G = *now_; 
return ({ const Value t62167[] = {sd_31487, Value((763.0 + e_31529)), Value(k_31501)}; call(G.hash_226, undefined, t62167, uint32_t(3)); });
}
// function 102336
Value w3777(const Call& c) { (void)c;   const Value side7_32299 = c.fn->held_()[0]; const double k_32303 = num(c.fn->held_()[1]);  Value t_32304 = c[0]; 
return Value((num(side7_32299) * num(add((less(side7_32299, Value(0.0), 0) ? get(t_32304, NM(1665), SITE(38926)) : get(t_32304, NM(1678), SITE(38927))), Value(k_32303)))));
}
// q2 102435
Value f3798(Value a2_32441, Value b_32442, Value c2_32443, Value d_32444, Value k_32445, Value L3_32425, Value col_32432) { Globals& G = *now_; 
return ({ const Value t63606 = L3_32425; ({ const Value t63607[] = {a2_32441, b_32442, c2_32443, d_32444, ({ const Value t63608[] = {col_32432, k_32445}; call(G.dim5_3281, undefined, t63608, uint32_t(2)); }), Value(3.0), G.DECK2_3280, G.DECK2_3280, G.DECK2_3280, G.DECK2_3280}; invoke(t63606, NM(1626), SITE(39051), t63607, uint32_t(10)); }); });
}
// X 102506
double f3809(double y_32520, double lean5_32492, double hip_32489) { 
return ((lean5_32492 * (y_32520 - hip_32489)) / 0.8);
}
// glider 104602
Value f3820(Value K_32620, Value X_32621, double d_32622) { Globals& G = *now_; 
(void)({ const Value t63843 = K_32620; ({ const Value t63844[] = {add(X_32621, Value(3.0)), Value(d_32622)}; invoke(t63843, NM(53), SITE(39171), t63844, uint32_t(2)); }); });
Value c2_32623 = get(G.C2_3308, NM(332), SITE(39172));
(void)({ const Value t63845 = K_32620; ({ const Value t63846[] = {listed({listed({X_32621, Value(0.7), Value(d_32622)}), listed({add(X_32621, Value(2.6)), Value(0.5), Value(d_32622)}), listed({add(X_32621, Value(2.6)), Value(1.35), Value(d_32622)}), listed({add(X_32621, Value(0.5)), Value(1.15), Value(d_32622)})}), c2_32623}; invoke(t63845, NM(644), SITE(39173), t63846, uint32_t(2)); }); });
(void)({ const Value t63847 = K_32620; ({ const Value t63848[] = {listed({listed({add(X_32621, Value(2.6)), Value(0.5), Value(d_32622)}), listed({add(X_32621, Value(7.0)), Value(0.95), Value(d_32622)}), listed({add(X_32621, Value(7.0)), Value(1.2), Value(d_32622)}), listed({add(X_32621, Value(2.6)), Value(1.35), Value(d_32622)})}), ({ const Value t63849[] = {c2_32623, Value(0.94)}; call(G.dim6_3307, undefined, t63849, uint32_t(2)); })}; invoke(t63847, NM(644), SITE(39174), t63848, uint32_t(2)); }); });
(void)({ const Value t63850 = K_32620; ({ const Value t63851[] = {listed({listed({add(X_32621, Value(6.4)), Value(1.1), Value(d_32622)}), listed({add(X_32621, Value(7.0)), Value(1.1), Value(d_32622)}), listed({add(X_32621, Value(7.1)), Value(2.3), Value(d_32622)}), listed({add(X_32621, Value(6.6)), Value(2.3), Value(d_32622)})}), ({ const Value t63852[] = {c2_32623, Value(0.9)}; call(G.dim6_3307, undefined, t63852, uint32_t(2)); })}; invoke(t63850, NM(644), SITE(39175), t63851, uint32_t(2)); }); });
(void)({ const Value t63853 = K_32620; ({ const Value t63854[] = {add(X_32621, Value(6.3)), add(X_32621, Value(7.2)), Value(2.25), Value(2.33), Value((d_32622 - 0.8)), c2_32623}; invoke(t63853, NM(341), SITE(39176), t63854, uint32_t(6)); }); });
(void)({ const Value t63855 = K_32620; ({ const Value t63856[] = {add(X_32621, Value(1.0)), add(X_32621, Value(2.4)), Value(0.98), Value(1.3), Value((d_32622 - 0.02)), get(G.C2_3308, NM(266), SITE(39177))}; invoke(t63855, NM(341), SITE(39178), t63856, uint32_t(6)); }); });
(void)({ const Value t63857 = K_32620; ({ const Value t63858[] = {add(X_32621, Value(2.2)), add(X_32621, Value(3.0)), Value((d_32622 - 5.5)), Value((d_32622 + 6.0)), Value(1.75), Value(1.4), ({ const Value t63859[] = {c2_32623, Value(1.04)}; call(G.dim6_3307, undefined, t63859, uint32_t(2)); })}; invoke(t63857, NM(418), SITE(39179), t63858, uint32_t(7)); }); });
(void)({ const Value t63860 = K_32620; ({ const Value t63861[] = {add(X_32621, Value(1.9)), Value(0.25), Value(0.25), Value((d_32622 - 0.02)), get(G.C2_3308, NM(750), SITE(39180))}; invoke(t63860, NM(231), SITE(39181), t63861, uint32_t(5)); }); });
return undefined;
}
// lines4 104985
Value f3876(double s2_32967, Value w_32935) { 
Value q2_32968 = ({ const Value t64398 = w_32935; ({ const Value t64399[] = {Value(s2_32967)}; invoke(t64398, NM(116), SITE(39361), t64399, uint32_t(1)); }); });
return listed({Value((-1.78)), add(({ double t64402 = (3.7 * (num(({ Value t64400 = get(q2_32968, NM(115), SITE(39362)); add(t64400, get(q2_32968, NM(235), SITE(39363))); })) - 1.0)); add(Value(t64402), ({ const Value t64401 = get(q2_32968, NM(1308), SITE(39364)); truthy(t64401) ? t64401 : Value(0.0); })); }), Value(1.78))});
}
// function 107555
Value w3970(const Call& c) { Globals& G = *now_; (void)c;   const Value r4_33609 = c.fn->held_()[0]; const Value ys_33626 = c.fn->held_()[1];  Value y_33640 = c[0]; Value i_33641 = c[1]; 
return listed({y_33640, ({ const Value t65976 = ({ const Value t65975[] = {get(r4_33609, NM(221), SITE(40674)), (equal(i_33641, Value(0.0)) ? add(get(r4_33609, NM(224), SITE(40675)), Value(0.02)) : (equal(i_33641, Value((num(lengthOf(ys_33626, SITE(40677))) - 1.0))) ? Value((num(get(r4_33609, NM(225), SITE(40676))) - 0.02)) : y_33640))}; call(G.span5_3406, undefined, t65975, uint32_t(2)); }); truthy(t65976) ? t65976 : listed({get(r4_33609, NM(222), SITE(40678)), get(r4_33609, NM(223), SITE(40679))}); })});
}
// function 107603
Value w3981(const Call& c) { (void)c;     Value v_33722 = c[0]; 
return element(v_33722, 1.0);
}
// function 107692
Value w4010(const Call& c) { (void)c;   const Value xs_33831 = c.fn->held_()[0];  Value x_33845 = c[0]; Value i_33846 = c[1]; 
return Value((truthy(i_33846) ? (num(x_33845) - num(element(xs_33831, (num(i_33846) - 1.0)))) : 0.0));
}
// function 107703
Value w4013(const Call& c) { (void)c;     Value a2_33853 = c[0]; Value b_33854 = c[1]; 
return Value(({ Value t66129 = element(a2_33853, 0.0); (num(t66129) - num(element(b_33854, 0.0))); }));
}
// function 107981
Value w4061(const Call& c) { (void)c;   const double nx_34064 = num(c.fn->held_()[0]); Box* y12_34098 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* y02_34097 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value l_34094 = c.fn->held_()[3];   
double a2_34134 = nx_34064; double b2_34135 = 0.0; double u_34136 = nx_34064; double v_34137 = 0.0;
double h5_34138 = ({ Value t66543 = y12_34098->v; (num(t66543) - num(y02_34097->v)); });
for (Walk t66544(l_34094); t66544.next();) { Value e_34139 = t66544.now();
{
double x_34140 = Jmod(num(e_34139), nx_34064); double y_34141 = double(i32((num(e_34139) / nx_34064)) | i32(0.0));
if (less(Value(y_34141), add(y02_34097->v, Value((h5_34138 * 0.68))), 1)) {
{
(void)(a2_34134 = Jmin(a2_34134, x_34140));
(void)(b2_34135 = Jmax(b2_34135, (x_34140 + 1.0)));
}
}
if (less(Value(y_34141), add(y02_34097->v, Value((h5_34138 * 0.4))), 0)) {
{
(void)(u_34136 = Jmin(u_34136, x_34140));
(void)(v_34137 = Jmax(v_34137, (x_34140 + 1.0)));
}
}
}
}
return Value(({ double t66547 = ({ double t66545 = b2_34135; (t66545 - a2_34134); }); (t66547 < (0.42 * ({ double t66546 = v_34137; (t66546 - u_34136); }))); }));
}
// clusters 108090
Value f4066(Value f3_34164) { 
Value g_34165 = ({ const Value t66570 = get(f3_34164, NM(183), SITE(41122)); ({ const Value t66571[] = {Value(function(w4067, "", 1, {}, 2))}; invoke(t66570, NM(52), SITE(41123), t66571, uint32_t(1)); }); });
(void)({ const Value t66572 = g_34165; ({ const Value t66573[] = {Value(function(w4068, "", 2, {}, 2))}; invoke(t66572, NM(21), SITE(41124), t66573, uint32_t(1)); }); });
{ double r_34170 = 0.0;
for (; (r_34170 < 4.0); (r_34170 = (r_34170 + 1.0))) {
for (Walk t66575(g_34165); t66575.next();) { Value s2_34171 = t66575.now();
for (Walk t66576(g_34165); t66576.next();) { Value q2_34172 = t66576.now();
if (((({ Value t66577 = get(s2_34171, NM(1730), SITE(41125)); !equal(t66577, get(q2_34172, NM(1730), SITE(41126))); }) && (({ double t66580 = ({ Value t66578 = get(s2_34171, NM(223), SITE(41127)); Jmin(num(t66578), num(get(q2_34172, NM(223), SITE(41128)))); }); (t66580 - ({ Value t66579 = get(s2_34171, NM(222), SITE(41129)); Jmax(num(t66579), num(get(q2_34172, NM(222), SITE(41130)))); })); }) > (-0.6))) && (({ double t66585 = ({ Value t66583 = ({ Value t66581 = get(s2_34171, NM(96), SITE(41131)); add(t66581, get(s2_34171, NM(862), SITE(41132))); }); Jmin(num(t66583), num(({ Value t66582 = get(q2_34172, NM(96), SITE(41133)); add(t66582, get(q2_34172, NM(862), SITE(41134))); }))); }); (t66585 - ({ Value t66584 = get(s2_34171, NM(96), SITE(41135)); Jmax(num(t66584), num(get(q2_34172, NM(96), SITE(41136)))); })); }) > (-0.9)))) {
{
double n3_34173 = ({ Value t66586 = get(s2_34171, NM(1730), SITE(41137)); Jmin(num(t66586), num(get(q2_34172, NM(1730), SITE(41138)))); });
(void)({ const double t66588 = ({ const double t66587 = n3_34173; set(q2_34172, NM(1730), Value(t66587), SITE(41139)); t66587; }); set(s2_34171, NM(1730), Value(t66588), SITE(41140)); t66588; });
}
}
}
}
} }

for (Walk t66589(get(f3_34164, NM(183), SITE(41141))); t66589.next();) { Value s2_34176 = t66589.now();
(void)({ const Value t66590 = f4069(s2_34176); set(s2_34176, NM(1730), t66590, SITE(41142)); t66590; });
}
return undefined;
}
// w 109953
double f4240(double y_35258) { 
return (3.4 - ((2.7 * y_35258) / 30.0));
}
// function 113047
Value w4386(const Call& c) { (void)c;     Value p_36093 = c[0]; 
return listed({Value((-num(element(p_36093, 0.0)))), element(p_36093, 1.0)});
}
// function 113450
Value w4459(const Call& c) { (void)c;     Value q2_36512 = c[0]; 
return element(get(q2_36512, NM(221), SITE(43803)), 2.0);
}
// function 113976
Value w4563(const Call& c) { (void)c;     Value p_37116 = c[0]; 
return element(p_37116, 1.0);
}
// function 140845
Value w4726(const Call& c) { (void)c;   const Value x_38115 = c.fn->held_()[0]; const Value P14_38130 = c.fn->held_()[1];  Value p_38151 = c[0]; Value n3_38152 = c[1]; 
return ({ const Value t73760 = x_38115; const Value t73761 = element(t73760, (truthy(n3_38152) ? TX(102) : TX(103))); ({ Arr* t73762 = array(1); spread(t73762, ({ Arr* t73763 = array(1); spread(t73763, p_38151); const Value t73763r = call(P14_38130, undefined, t73763->a, uint32_t(t73763->n)); keep(t73763); t73763r; })); const Value t73762r = call(t73761, t73760, t73762->a, uint32_t(t73762->n)); keep(t73762); t73762r; }); });
}
// function 140874
Value w4731(const Call& c) { (void)c;   const Value x_38157 = c.fn->held_()[0]; const Value o_38185 = c.fn->held_()[1]; const Value cx_38160 = c.fn->held_()[2]; const Value k_38159 = c.fn->held_()[3]; const Value cy_38161 = c.fn->held_()[4];  const Value t73852 = listOf(c[0]); Value a2_38189 = element(t73852, 0.0); Value b_38190 = element(t73852, 1.0); Value i_38191 = c[1]; 
return ({ const Value t73853 = x_38157; const Value t73854 = element(t73853, (truthy(i_38191) ? TX(102) : TX(103))); ({ Arr* t73855 = array(1); spread(t73855, ({ Value t73856 = add(a2_38189, o_38185); f4729(t73856, Value((num(b_38190) - num(o_38185))), cx_38160, k_38159, cy_38161); })); const Value t73855r = call(t73854, t73853, t73855->a, uint32_t(t73855->n)); keep(t73855); t73855r; }); });
}
// lines2 141893
Value w4738(const Call& c) { Globals& G = *now_; (void)c;     Value lists_38246 = restArgs(c, 0); 
for (Walk t73928(({ const Value t73929 = lists_38246; invoke(t73929, NM(637), SITE(45459), nullptr, uint32_t(0)); })); t73928.next();) { Value c2_38247 = t73928.now();
for (Walk t73930(listed({get(c2_38247, NM(470), SITE(45460)), get(c2_38247, NM(1169), SITE(45461))})); t73930.next();) { Value v_38248 = t73930.now();
if (truthy(v_38248)) {
(void)({ const Value t73939 = ({ const Value t73938 = ({ Value t73931 = G.LINES4_4313; element(t73931, get(c2_38247, NM(110), SITE(45462))); }); truthy(t73938) ? t73938 : ({ Value t73933; t73933 = ({ const Value t73936 = ({ const Value t73934 = get(v_38248, NM(1832), SITE(45463)); if (t73934.none()) goto L73932; ({ const Value t73935[] = {regex(TX(2638), "g"), TX(2639)}; invoke(t73934, NM(1537), SITE(45464), t73935, uint32_t(2)); }); }); ({ const Value t73937[] = {regex(TX(2640), "g"), TX(2641)}; invoke(t73936, NM(1537), SITE(45465), t73937, uint32_t(2)); }); }); L73932: t73933; }); }); set(v_38248, NM(1832), t73939, SITE(45466)); t73939; });
}
}
}
return undefined;
}
// voice 142610
Value f4780(Value car3_38424, Value opt_38425, Value launch_38426, Value pos_38427, Value finish2_38428) { Globals& G = *now_; 
double n3_38429 = ((num(lengthOf(pos_38427, SITE(45736))) - 1.0) * 2.0); Value rpm_38430 = Value(array()); Value gas_38431 = Value(array()); double K_38432 = (30.0 / M_PI); Value start3_38433 = ({ Value t74335 = get(car3_38424, NM(1864), SITE(45737)); add(t74335, Value((num(launch_38426) * ({ Value t74334 = get(car3_38424, NM(1845), SITE(45738)); (num(t74334) - num(get(car3_38424, NM(1864), SITE(45739)))); })))); });
double g_38434 = 0.0; double swap3_38435 = 0.0; double from3_38436 = 0.0;

{ double k_38439 = 0.0;
for (; (k_38439 <= n3_38429); (k_38439 = (k_38439 + 1.0))) {
{
double v_38440 = Jmax(0.0, f4781(k_38439, pos_38427)); Value gone2_38441 = ({ const Value t74337[] = {pos_38427, Value((k_38439 / 2.0))}; call(G.at11_4363, undefined, t74337, uint32_t(2)); }); bool past_38442 = less(gone2_38441, finish2_38428, 3);
double r_38443 = ((v_38440 * num(({ Value t74338 = get(car3_38424, NM(1865), SITE(45740)); element(t74338, g_38434); }))) * K_38432);
if ((((!past_38442 && ({ double t74339 = g_38434; (t74339 < (num(lengthOf(get(car3_38424, NM(1865), SITE(45741)), SITE(45742))) - 1.0)); })) && ({ double t74341 = r_38443; less(Value(t74341), ({ const Value t74340 = element(opt_38425, g_38434); truthy(t74340) ? t74340 : Value((num(get(car3_38424, NM(1845), SITE(45743))) * 0.97)); }), 1); })) && !truthy(swap3_38435))) {
{
(void)(from3_38436 = r_38443);
(g_38434 = (g_38434 + 1.0));
(void)(swap3_38435 = Jmax(2.0, Jround((num(add(get(car3_38424, NM(242), SITE(45744)), Value(0.1))) * 20.0))));
(void)(r_38443 = ((v_38440 * num(({ Value t74342 = get(car3_38424, NM(1865), SITE(45745)); element(t74342, g_38434); }))) * K_38432));
}
}
if (((past_38442 && (g_38434 > 0.0)) && ({ double t74343 = r_38443; (t74343 < (num(get(car3_38424, NM(1845), SITE(45746))) * 0.35)); }))) {
{
(g_38434 = (g_38434 - 1.0));
(void)(r_38443 = ((v_38440 * num(({ Value t74344 = get(car3_38424, NM(1865), SITE(45747)); element(t74344, g_38434); }))) * K_38432));
}
}
if (truthy(swap3_38435)) {
{
double left_38444 = ({ double t74345 = swap3_38435; (t74345 / Jmax(2.0, Jround((num(add(get(car3_38424, NM(242), SITE(45748)), Value(0.1))) * 20.0)))); });
(void)(r_38443 = ({ double t74347 = r_38443; (t74347 + ((({ double t74346 = from3_38436; (t74346 - r_38443); }) * left_38444) * 0.8)); }));
(swap3_38435 = (swap3_38435 - 1.0));
(void)({ const Value t74348 = gas_38431; ({ const Value t74349[] = {Value(0.05)}; invoke(t74348, NM(2), SITE(45749), t74349, uint32_t(1)); }); });
}
} else {
(void)({ const Value t74350 = gas_38431; ({ const Value t74351[] = {Value((past_38442 ? 0.0 : 1.0))}; invoke(t74350, NM(2), SITE(45750), t74351, uint32_t(1)); }); });
}
if (((g_38434 == 0.0) && !past_38442)) {
(void)(r_38443 = ({ double t74352 = r_38443; Jmax(t74352, (num(start3_38433) * Jmax(0.8, (1.0 - (k_38439 * 0.01))))); }));
}
(void)({ const Value t74353 = rpm_38430; ({ const Value t74354[] = {Value(({ Value t74355 = get(car3_38424, NM(1864), SITE(45751)); Jmax(num(t74355), r_38443); }))}; invoke(t74353, NM(2), SITE(45752), t74354, uint32_t(1)); }); });
}
} }
return made(SHAPE(685), {rpm_38430, gas_38431});
}
// function 151415
Value w4829(const Call& c) { Globals& G = *now_; (void)c;   const Value k_38721 = c.fn->held_()[0];  Value c2_38730 = c[0]; 
return Value((({ Value t74837 = get(c2_38730, NM(110), SITE(46264)); equal(t74837, get(element(G.KITS_92, k_38721), NM(6), SITE(46265))); }) && !truthy(get(c2_38730, NM(1915), SITE(46266)))));
}
// function 151284
Value w4902(const Call& c) { (void)c;   const Value e_38923 = c.fn->held_()[0];  Value x_38926 = c[0]; 
return Value(!equal(x_38926, e_38923));
}
// function 151500
Value w4922(const Call& c) { Globals& G = *now_; (void)c;   Box* cap4_38595 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value e2_38966 = c[0]; 
return ({ const Value t75518[] = {get(({ Value t75519 = G.KITS_92; element(t75519, get(e2_38966, NM(135), SITE(46914))); }), NM(140), SITE(46915))}; call(cap4_38595->v, undefined, t75518, uint32_t(1)); });
}
// function 155362
Value w5150(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_39797 = c.fn->held_()[0];  Value id_39817 = c[0]; 
return ({ const Value t78489[] = {s2_39797, id_39817}; call(G.nameOf_4724, undefined, t78489, uint32_t(2)); });
}
// function 155673
Value w5215(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_39957 = c.fn->held_()[0];  Value c2_39962 = c[0]; 
return (truthy(get(c2_39962, NM(922), SITE(50370))) ? ({ const Value t79088[] = {s2_39957, c2_39962}; call(G.guard_4863, undefined, t79088, uint32_t(2)); }) : c2_39962);
}
// function 157267
Value w5318(const Call& c) { Globals& G = *now_; (void)c;     Value p2_40356 = c[0]; 
return ({ const Value t79981 = p2_40356; ({ const Value t79982[] = {get(G.FIRES_1513, NM(2186), SITE(50954)), Value(0.42), Value(0.9), Value(0.045), TX(3911)}; invoke(t79981, NM(122), SITE(50955), t79982, uint32_t(5)); }); });
}
// function 157648
Value w5354(const Call& c) { (void)c;   const bool old3_40493 = truthy(c.fn->held_()[0]); const Value i1_40479 = c.fn->held_()[1]; const Value i2_40480 = c.fn->held_()[2];  Value p2_40502 = c[0]; 
return f1767(p2_40502, (old3_40493 ? i1_40479 : i2_40480), made(SHAPE(835), {Value(0.0)}));
}
// function 159033
Value w5471(const Call& c) { Globals& G = *now_; (void)c;     Value p3_40924 = c[0]; 
return ({ const Value t81455[] = {p3_40924, made(SHAPE(570), {TX(4073)})}; call(G.mug_1532, undefined, t81455, uint32_t(2)); });
}
// function 159641
Value w5492(const Call& c) { (void)c;     Value p2_41015 = c[0]; 
(void)({ const Value t81803 = p2_41015; ({ const Value t81804[] = {listed({listed({Value(-0.0), Value(0.0)}), listed({Value(0.5), Value(0.0)})}), TX(4235), Value(0.02)}; invoke(t81803, NM(255), SITE(51912), t81804, uint32_t(3)); }); });
(void)({ const Value t81805 = p2_41015; ({ const Value t81806[] = {Value(0.62), Value((-0.02)), Value(0.03), TX(4236)}; invoke(t81805, NM(112), SITE(51913), t81806, uint32_t(4)); }); });
(void)({ const Value t81807 = p2_41015; ({ const Value t81808[] = {listed({listed({Value(0.59), Value((-0.02))}), listed({Value(0.65), Value((-0.02))})}), TX(4237), Value(0.005)}; invoke(t81807, NM(183), SITE(51914), t81808, uint32_t(3)); }); });
return undefined;
}
// function 159702
Value w5510(const Call& c) { (void)c;   const Value H6_40978 = c.fn->held_()[0];  Value p2_41042 = c[0]; 
(void)({ const Value t81882 = p2_41042; ({ const Value t81883[] = {Value((-0.02)), Value((-0.02)), Value(0.34), Value(0.44), TX(4262)}; invoke(t81882, NM(126), SITE(51952), t81883, uint32_t(5)); }); });
(void)({ const Value t81884 = p2_41042; ({ const Value t81885[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.4), TX(4263), Value(0.0)}; invoke(t81884, NM(126), SITE(51953), t81885, uint32_t(6)); }); });
(void)({ const Value t81886 = p2_41042; ({ const Value t81887[] = {TX(4264), Value(0.15), Value(0.33), Value(0.055), TX(4068)}; invoke(t81886, NM(122), SITE(51954), t81887, uint32_t(5)); }); });
{ double n3_41043 = 0.0;
for (; (n3_41043 < 6.0); (n3_41043 = (n3_41043 + 1.0))) {
(void)({ const Value t81889 = p2_41042; ({ const Value t81890[] = {listed({listed({Value(0.04), Value((0.28 - (n3_41043 * 0.035)))}), listed({Value((0.26 - (Jmod((n3_41043 * 5.0), 3.0) * 0.03))), Value((0.28 - (n3_41043 * 0.035)))})}), TX(4265), Value(0.005)}; invoke(t81889, NM(183), SITE(51955), t81890, uint32_t(3)); }); });
} }
(void)({ const Value t81891 = p2_41042; ({ const Value t81892[] = {(less(get(H6_40978, NM(1012), SITE(51957)), Value(1.0), 1) ? add(get(H6_40978, NM(1012), SITE(51956)), TX(4266)) : TX(4267)), Value(0.15), Value(0.03), Value(0.05), TX(4245)}; invoke(t81891, NM(122), SITE(51958), t81892, uint32_t(5)); }); });
return undefined;
}
// function 160024
Value w5542(const Call& c) { (void)c;     Value p2_41106 = c[0]; 
(void)({ const Value t82097 = p2_41106; ({ const Value t82098[] = {Value(0.0), Value(0.0), Value(0.4), Value(0.26), TX(4262)}; invoke(t82097, NM(126), SITE(52084), t82098, uint32_t(5)); }); });
(void)({ const Value t82099 = p2_41106; ({ const Value t82100[] = {Value(0.02), Value(0.02), Value(0.36), Value(0.22), TX(4316), Value(0.0)}; invoke(t82099, NM(126), SITE(52085), t82100, uint32_t(6)); }); });
(void)({ const Value t82101 = listed({listed({TX(3833), Value(0.1), TX(4317)}), listed({TX(4318), Value(0.2), TX(4319)}), listed({TX(4320), Value(0.3), TX(4080)})}); ({ const Value t82102[] = {Value(function(w5543, "", 1, {p2_41106}, 2))}; invoke(t82101, NM(21), SITE(52086), t82102, uint32_t(1)); }); });
(void)({ const Value t82103 = p2_41106; ({ const Value t82104[] = {TX(4321), Value(0.2), Value((-0.035)), Value(0.034), TX(4177)}; invoke(t82103, NM(122), SITE(52087), t82104, uint32_t(5)); }); });
return undefined;
}
// X 160260
double f5555(double q2_41139, double a2_41136) { 
return ((a2_41136 + 0.1) + (q2_41139 * 0.135));
}
// function 160283
Value w5557(const Call& c) { Globals& G = *now_; (void)c;     Value i_41153 = c[0]; 
return listed({Value((std::cos(((num(i_41153) * num(G.TAU74_5086)) / 6.0)) * 0.016)), Value((std::sin(((num(i_41153) * num(G.TAU74_5086)) / 6.0)) * 0.016))});
}
// x 160900
double f5601(double t_41268, double run9_41260, double t1_41259) { Globals& G = *now_; 
return ((-run9_41260) * ({ double t82603 = (1.0 - (num(({ const Value t82601[] = {Value(t_41268), Value(0.0), Value(t1_41259)}; call(G.S19_5088, undefined, t82601, uint32_t(3)); })) * 0.25)); (t82603 - (0.75 * num(({ const Value t82602[] = {Value((t_41268 / t1_41259))}; call(G.clamp38_5084, undefined, t82602, uint32_t(1)); })))); }));
}
// function 161146
Value w5666(const Call& c) { Globals& G = *now_; (void)c;   const Value t_41477 = c.fn->held_()[0];  Value p2_41483 = c[0]; 
return ({ const Value t82896[] = {p2_41483, made(SHAPE(913), {Value(1.0), t_41477, Value(1.0)})}; call(G.hung_1572, undefined, t82896, uint32_t(2)); });
}
// hoisting 161712
Value f5797(Value c2_41959, Value G16_41960, Value y_41961, double dx_41962, double pump_41963) { Globals& G = *now_; 
const Value t83813 = ({ const Value t83812[] = {G16_41960}; call(G.arch3_5155, undefined, t83812, uint32_t(1)); }); needObject(t83813); Value d_41964 = get(t83813, NM(217), SITE(53125)); Value post2_41965 = get(t83813, NM(882), SITE(53126)); Value out10_41966 = get(t83813, NM(924), SITE(53127)); Value hook_41967 = add(add(y_41961, get(G16_41960, NM(200), SITE(53128))), Value(0.2)); double arm3_41968 = std::asin(num(({ const Value t83814[] = {Value(((num(add(hook_41967, Value(0.1))) - 1.42) / Jmax(num(out10_41966), 0.9))), Value((-0.5)), Value(0.75)}; call(G.clamp40_5143, undefined, t83814, uint32_t(3)); }))); double L3_41969 = ((num(out10_41966) / std::cos(arm3_41968)) - 0.2); Value X_41970 = add(post2_41965, Value((num(d_41964) * dx_41962)));
return made(SHAPE(974), {X_41970, d_41964, Value(function(w5798, "draw", 2, {X_41970, Value(arm3_41968), Value(L3_41969), Value(pump_41963), y_41961, G16_41960, d_41964, out10_41966}, 2)), Value((num(X_41970) - (num(d_41964) * num(out10_41966))))});
}
// function 161715
Value w5799(const Call& c) { Globals& G = *now_; (void)c;   const double arm3_41968 = num(c.fn->held_()[0]); const double L3_41969 = num(c.fn->held_()[1]); const double pump_41963 = num(c.fn->held_()[2]); const Value i_41972 = c.fn->held_()[3]; const Value y_41961 = c.fn->held_()[4]; const Value s2_41973 = c.fn->held_()[5]; const Value G16_41960 = c.fn->held_()[6];  Value p2_41974 = c[0]; 
Value e_41975 = ({ const Value t83821[] = {p2_41974, made(SHAPE(975), {Value(arm3_41968), Value(L3_41969), Value(pump_41963)})}; call(G.hoist_1522, undefined, t83821, uint32_t(2)); });
if (!equal(i_41972, ({ 0.0; undefined; }))) {
{
(void)({ const Value t83822[] = {p2_41974, e_41975, listed({element(e_41975, 0.0), add(add(y_41961, ({ const Value t83823 = get(s2_41973, NM(200), SITE(53132)); !t83823.none() ? t83823 : get(G16_41960, NM(200), SITE(53133)); })), Value(0.12))})}; call(G.chain_1523, undefined, t83822, uint32_t(3)); });
const Value t83825 = listOf(({ const Value t83824[] = {i_41972}; call(G.engineSize_1516, undefined, t83824, uint32_t(1)); })); Value W8_41976 = element(t83825, 0.0);
(void)({ const Value t83826[] = {p2_41974, listed({element(e_41975, 0.0), add(add(y_41961, ({ const Value t83827 = get(s2_41973, NM(200), SITE(53134)); !t83827.none() ? t83827 : get(G16_41960, NM(200), SITE(53135)); })), Value(0.12))}), listed({Value(({ Value t83828 = element(e_41975, 0.0); (num(t83828) - (num(W8_41976) * 0.28)); })), Value((num(add(y_41961, ({ const Value t83829 = get(s2_41973, NM(200), SITE(53136)); !t83829.none() ? t83829 : get(G16_41960, NM(200), SITE(53137)); }))) - 0.02))})}; call(G.chain_1523, undefined, t83826, uint32_t(3)); });
(void)({ const Value t83830[] = {p2_41974, listed({element(e_41975, 0.0), add(add(y_41961, ({ const Value t83831 = get(s2_41973, NM(200), SITE(53138)); !t83831.none() ? t83831 : get(G16_41960, NM(200), SITE(53139)); })), Value(0.12))}), listed({({ Value t83832 = element(e_41975, 0.0); add(t83832, Value((num(W8_41976) * 0.28))); }), Value((num(add(y_41961, ({ const Value t83833 = get(s2_41973, NM(200), SITE(53140)); !t83833.none() ? t83833 : get(G16_41960, NM(200), SITE(53141)); }))) - 0.02))})}; call(G.chain_1523, undefined, t83830, uint32_t(3)); });
}
}
return undefined;
}
// fx 161839
Value w5832(const Call& c) { Globals& G = *now_; (void)c;   const Value arc2_42083 = c.fn->held_()[0]; const double wx_42079 = num(c.fn->held_()[1]); const double wy_42080 = num(c.fn->held_()[2]); const Value t_42082 = c.fn->held_()[3];  Value x_42086 = c[0]; Value V3_42087 = c[1]; Value X_42088 = c[2]; 
if (truthy(arc2_42083)) {
(void)({ const Value t84018[] = {x_42086, ({ const Value t84019[] = {Value(wx_42079)}; call(X_42088, undefined, t84019, uint32_t(1)); }), Value(({ Value t84020 = get(V3_42087, NM(8), SITE(53236)); (num(t84020) - (wy_42080 * num(get(V3_42087, NM(135), SITE(53237))))); })), get(V3_42087, NM(135), SITE(53238)), t_42082, Value(22.0), Value(0.7)}; call(G.sparks2_4908, undefined, t84018, uint32_t(7)); });
}
return undefined;
}
// talk2 162952
Value f5876(Value ctx_42295, Value st4_42296, Value id_42297) { Globals& G = *now_; 
Value q2_42298 = get(st4_42296, NM(2039), SITE(53429));
(void)({ const Value t84353[] = {G.soon_5196}; call(global(NM(1214), SITE(53430)), undefined, t84353, uint32_t(1)); });
if ((!truthy(q2_42298) || !truthy(ctx_42295))) {
return undefined;
}
(void)({ const Value t84354 = G.voice2_5194; ({ const Value t84355[] = {ctx_42295, get(st4_42296, NM(419), SITE(53431))}; invoke(t84354, NM(570), SITE(53432), t84355, uint32_t(2)); }); });
Value now4_42299 = call(G.clock3_5197, undefined, nullptr, uint32_t(0)); double rest5_42300 = (num(G.until_5195) - num(now4_42299)); double first3_42301 = Jmax(0.0, (-num(get(q2_42298, NM(122), SITE(53433)))));
if ((((rest5_42300 <= 0.0) || (rest5_42300 > 1.6)) || !truthy(get(get(G.voice2_5194, NM(101), SITE(53434)), NM(177), SITE(53435))))) {
(void)({ const Value t84356 = G.voice2_5194; invoke(t84356, NM(944), SITE(53436), nullptr, uint32_t(0)); });
}

if (truthy(({ const bool t84357 = ((rest5_42300 > first3_42301) && (rest5_42300 <= 1.6)); !t84357 ? Value(t84357) : get(get(G.voice2_5194, NM(101), SITE(53437)), NM(177), SITE(53438)); }))) {
{
(void)({ const double t84358 = Jmin(num(get(q2_42298, NM(122), SITE(53439))), ((-rest5_42300) - 0.12)); set(q2_42298, NM(122), Value(t84358), SITE(53440)); t84358; });
(void)(G.soon_5196 = ({ const Value t84359[] = {Value(function(w5878, "", 0, {st4_42296, q2_42298, id_42297}, 2)), Value(((rest5_42300 + 0.12) * 1000.0))}; call(global(NM(1030), SITE(53441)), undefined, t84359, uint32_t(2)); }));
}
} else {
(void)f5877(first3_42301, id_42297, st4_42296, q2_42298);
}
return undefined;
}
// function 164722
Value w5967(const Call& c) { (void)c;   const Value show4_42662 = c.fn->held_()[0];  Value c3_42668 = c[0]; 
return Value(({ Value t85043 = get(c3_42668, NM(49), SITE(54016)); equal(t85043, get(show4_42662, NM(49), SITE(54017))); }));
}
// openSheet 174370
Value f6061(Value k_43039, Value again3_43040) { Globals& G = *now_; 
(void)(G.sheet9_5780 = ((!truthy(again3_43040) && equal(G.sheet9_5780, k_43039)) ? TX(2) : k_43039));
(void)({ Value t86240 = G.shEl_5783; ({ const bool t86239 = !truthy(G.sheet9_5780); set(t86240, NM(952), Value(t86239), SITE(55203)); t86239; }); });
if (!truthy(G.sheet9_5780)) {
return undefined;
}
(void)(G.laid2_5782 = call(G.flatWay_5789, undefined, nullptr, uint32_t(0)));
if ((!equal(k_43039, TX(2974)) && !equal(k_43039, TX(4414)))) {
(void)(G.last5_5781 = k_43039);
}
Value y_43041 = (truthy(again3_43040) ? ({ Value t86242; t86242 = ({ const Value t86245 = ({ const Value t86243 = G.shEl_5783; ({ const Value t86244[] = {TX(4834)}; invoke(t86243, NM(2369), SITE(55204), t86244, uint32_t(1)); }); }); if (t86245.none()) goto L86241; get(t86245, NM(2370), SITE(55205)); }); L86241: t86242; }) : Value(0.0));
(void)({ const Value t86246 = get(G.shEl_5783, NM(18), SITE(55206)); ({ const Value t86247[] = {TX(1268), Value(((equal(k_43039, TX(1268)) && equal(get(G.S36_5584, NM(1019), SITE(55207)), TX(2787))) && !truthy(get(G.S36_5584, NM(1784), SITE(55208)))))}; invoke(t86246, NM(19), SITE(55209), t86247, uint32_t(2)); }); });
(void)({ Value t86258 = G.shEl_5783; ({ const Value t86257 = (equal(k_43039, TX(2974)) ? glue({TX(4835), ({ const Value t86248 = G.PAGE_5797; invoke(t86248, NM(422), SITE(55210), nullptr, uint32_t(0)); }), TX(2694)}) : glue({TX(4836), ({ const Value t86251 = ({ const Value t86249 = G.PAGES2_5784; ({ const Value t86250[] = {Value(function(w6062, "", 1, {k_43039}, 2))}; invoke(t86249, NM(16), SITE(55211), t86250, uint32_t(1)); }); }); ({ const Value t86252[] = {TX(2)}; invoke(t86251, NM(17), SITE(55212), t86252, uint32_t(1)); }); }), TX(4837), (truthy(({ const Value t86253 = get(G.S36_5584, NM(1784), SITE(55213)); !truthy(t86253) ? t86253 : element(G.INRACE_5787, k_43039); })) ? glue({TX(4838), call(G.raceLine_5788, undefined, nullptr, uint32_t(0)), TX(2649)}) : TX(2)), ({ const Value t86254 = G.PAGE_5797; const Value t86255 = element(t86254, k_43039); call(t86255, t86254, nullptr, uint32_t(0)); }), TX(2694), ({ const Value t86256[] = {k_43039}; call(G.footer_5825, undefined, t86256, uint32_t(1)); })})); set(t86258, NM(2351), t86257, SITE(55214)); t86257; }); });
(void)({ Value t86263 = ({ const Value t86260 = G.shEl_5783; ({ const Value t86261[] = {TX(4834)}; invoke(t86260, NM(2369), SITE(55215), t86261, uint32_t(1)); }); }); ({ const Value t86262 = ({ const Value t86259 = y_43041; truthy(t86259) ? t86259 : Value(0.0); }); set(t86263, NM(2370), t86262, SITE(55216)); t86262; }); });
(void)call(G.labels_5827, undefined, nullptr, uint32_t(0));
return undefined;
}
Value w6061(const Call& c) { (void)c;  return Value(f6061(c[0], c[1])); }
// function 175140
Value w6082(const Call& c) { (void)c;   const Value used_43075 = c.fn->held_()[0];  Value n3_43083 = c[0]; 
return Value(!truthy(({ const Value t86565 = used_43075; ({ const Value t86566[] = {n3_43083}; invoke(t86565, NM(277), SITE(55504), t86566, uint32_t(1)); }); })));
}
// el2 10
Value f6100(Value no_43183) { 
return made(SHAPE(1075), {Value(object()), made(SHAPE(1076), {Value(function(w6101, "contains", 0, {}, 2)), no_43183, no_43183}), Value(object()), no_43183, no_43183, no_43183, Value(function(w6102, "getContext", 0, {}, 2))});
}
Value w6100(const Call& c) { (void)c; const Value no_43183 = c.fn->held_()[0]; return Value(f6100(no_43183)); }
// wide4 716
Value f6207(Value v_43449, Value dec_43445, double dot3_43442, double minus_43443, double n3_43441) { Globals& G = *now_; 
Value s2_43450 = ({ const Value t88107[] = {v_43449, dec_43445}; call(G.fix_32, undefined, t88107, uint32_t(2)); });
return ({ const Value t88109 = ({ Arr* t88108 = array(1); spread(t88108, s2_43450); Value{t88108}; }); ({ const Value t88110[] = {Value(function(w6208, "", 2, {Value(dot3_43442), Value(minus_43443), Value(n3_43441)}, 2)), Value(0.0)}; invoke(t88109, NM(498), SITE(57220), t88110, uint32_t(2)); }); });
}
// live 1448
Value w6295(const Call& c) { (void)c;   const Value fuel2_43704 = c.fn->held_()[0]; const Value clk2_43698 = c.fn->held_()[1]; const Value clamp52_43700 = c.fn->held_()[2]; const Value volt2_43706 = c.fn->held_()[3]; const Value SOFT8_43716 = c.fn->held_()[4];  Value p_43929 = c[0]; Value S37_43930 = c[1]; Value D9_43931 = c[2]; Value v_43932 = c[3]; 
Value t_43933 = get(v_43932, NM(122), SITE(57986));
double y_43934 = (12.0 - (76.0 * num(({ const Value t89164[] = {t_43933, D9_43931}; call(fuel2_43704, undefined, t89164, uint32_t(2)); }))));
(void)({ const Value t89165 = p_43929; ({ const Value t89166[] = {Value(81.0), Value((y_43934 - 1.4)), Value(12.0), Value(2.8), TX(5314)}; invoke(t89165, NM(214), SITE(57987), t89166, uint32_t(5)); }); });
(void)({ const Value t89167 = p_43929; ({ const Value t89168[] = {Value(114.0), Value((-34.0)), ({ const Value t89169[] = {Value(((-44.0) + (88.0 * num(({ const Value t89170[] = {({ const Value t89171[] = {t_43933}; call(volt2_43706, undefined, t89171, uint32_t(1)); })}; call(clamp52_43700, undefined, t89170, uint32_t(1)); })))))}; call(clk2_43698, undefined, t89169, uint32_t(1)); }), TX(934), Value(25.0), Value(1.8), TX(5308), Value(0.0), made(SHAPE(1124), {Value(1.0)})}; invoke(t89167, NM(552), SITE(57988), t89168, uint32_t(9)); }); });
(void)({ const Value t89172 = p_43929; ({ const Value t89173[] = {Value(114.0), Value((-4.0)), Value(5.4), TX(5315), ({ const Value t89174 = get(v_43932, NM(101), SITE(57989)); !truthy(t89174) ? t89174 : Value(!truthy(get(t_43933, NM(2322), SITE(57990)))); }), TX(5304)}; invoke(t89172, NM(257), SITE(57991), t89173, uint32_t(6)); }); });
(void)f6257(p_43929, get(v_43932, NM(899), SITE(57992)), Value((-34.0)), Value(34.0), 15.0, 3.0, TX(5308), TX(5316), SOFT8_43716);
(void)({ const Value t89175 = p_43929; ({ const Value t89176[] = {get(v_43932, NM(2517), SITE(57993)), Value((-34.0)), Value(50.4), Value(7.0), TX(5311), made(SHAPE(1117), {Value(1.0), Value(40.0)})}; invoke(t89175, NM(37), SITE(57994), t89176, uint32_t(6)); }); });
(void)({ const Value t89177 = p_43929; ({ const Value t89178[] = {get(v_43932, NM(35), SITE(57995)), Value((-34.0)), Value(10.0), Value(14.0), ({ const Value t89179 = v_43932; ({ const Value t89180[] = {TX(5308), TX(5317)}; invoke(t89179, NM(239), SITE(57996), t89180, uint32_t(2)); }); }), ({ Obj* t89181 = object(2); copyInto(t89181, SOFT8_43716); t89181->put(NM(2461), Value(18.0)); Value{t89181}; })}; invoke(t89177, NM(2508), SITE(57997), t89178, uint32_t(6)); }); });
(void)({ const Value t89182 = p_43929; ({ const Value t89183[] = {Value((-34.0)), Value((-14.0)), ({ const Value t89184 = p_43929; ({ const Value t89185[] = {S37_43930, get(v_43932, NM(0), SITE(57998))}; invoke(t89184, NM(1385), SITE(57999), t89185, uint32_t(2)); }); }), TX(934), Value(62.0), Value(2.8), TX(5318), Value(12.0)}; invoke(t89182, NM(552), SITE(58000), t89183, uint32_t(8)); }); });
(void)({ const Value t89186 = p_43929; ({ const Value t89187[] = {Value((-34.0)), Value((-14.0)), Value(7.0), TX(5312)}; invoke(t89186, NM(231), SITE(58001), t89187, uint32_t(4)); }); });
return undefined;
}
// paper2 1699
Value f6309(double x_44054, double y_44055, double r_44056, double k_44057, Value p_44048) { 
(void)({ const Value t89546 = p_44048; ({ const Value t89547[] = {Value(x_44054), Value(y_44055), Value((r_44056 + 1.6)), TX(5185)}; invoke(t89546, NM(231), SITE(58199), t89547, uint32_t(4)); }); });
(void)({ const Value t89548 = p_44048; ({ const Value t89549[] = {Value((x_44054 + k_44057)), Value((y_44055 - (k_44057 * 0.6))), Value(r_44056), ({ const Value t89550 = p_44048; ({ const Value t89551[] = {Value((x_44054 - r_44056)), Value((y_44055 - r_44056)), Value((x_44054 + r_44056)), Value((y_44055 + r_44056)), TX(5405), TX(5406)}; invoke(t89550, NM(1062), SITE(58200), t89551, uint32_t(6)); }); })}; invoke(t89548, NM(231), SITE(58201), t89549, uint32_t(4)); }); });
(void)({ const Value t89552 = p_44048; ({ const Value t89553[] = {Value((x_44054 + k_44057)), Value((y_44055 - (k_44057 * 0.6))), Value((r_44056 - 1.4)), Value(0.8), TX(5399)}; invoke(t89552, NM(47), SITE(58202), t89553, uint32_t(5)); }); });
return undefined;
}
// live 1850
Value w6319(const Call& c) { (void)c; Value self = c.self;  const Value fuel2_43704 = c.fn->held_()[0]; const Value water5_43703 = c.fn->held_()[1]; const Value oilP2_43701 = c.fn->held_()[2]; const Value clk2_43698 = c.fn->held_()[3]; const Value clamp52_43700 = c.fn->held_()[4]; const Value SOFT8_43716 = c.fn->held_()[5]; const Value TOP13_43720 = c.fn->held_()[6]; const Value bodyOf3_43710 = c.fn->held_()[7]; const Value U2_43709 = c.fn->held_()[8];  Value p_44128 = c[0]; Value S37_44129 = c[1]; Value D9_44130 = c[2]; Value v_44131 = c[3]; 
Value t_44132 = get(v_44131, NM(122), SITE(58311)); Value N8_44133 = TX(5441); Value hub2_44134 = TX(5442);
(void)({ const Value t89726 = listed({({ const Value t89723[] = {t_44132, D9_44130}; call(fuel2_43704, undefined, t89723, uint32_t(2)); }), ({ const Value t89724[] = {t_44132}; call(water5_43703, undefined, t89724, uint32_t(1)); }), ({ const Value t89725[] = {t_44132}; call(oilP2_43701, undefined, t89725, uint32_t(1)); })}); ({ const Value t89727[] = {Value(function(w6320, "", 2, {p_44128, clk2_43698, clamp52_43700, N8_44133, hub2_44134, self}, 2))}; invoke(t89726, NM(21), SITE(58312), t89727, uint32_t(1)); }); });
(void)f6257(p_44128, get(v_44131, NM(899), SITE(58313)), Value((-96.0)), Value(34.0), 13.0, 3.0, undefined, undefined, SOFT8_43716);
(void)({ Value t89730 = get(v_44131, NM(35), SITE(58314)); f6257(p_44128, t89730, Value(40.0), Value(34.0), 13.0, 1.0, ({ const Value t89728 = v_44131; ({ const Value t89729[] = {TX(5156), TX(5177)}; invoke(t89728, NM(239), SITE(58315), t89729, uint32_t(2)); }); }), undefined, SOFT8_43716); });
for (Walk t89731(listed({listed({Value((-96.0)), ({ const Value t89733[] = {Value(((-132.0) + (264.0 * num(f6262(v_44131, f6258(D9_44130, TOP13_43720, bodyOf3_43710), clamp52_43700, U2_43709)))))}; call(clk2_43698, undefined, t89733, uint32_t(1)); })}), listed({Value(40.0), ({ const Value t89734 = p_44128; ({ const Value t89735[] = {S37_44129, get(v_44131, NM(0), SITE(58316))}; invoke(t89734, NM(1385), SITE(58317), t89735, uint32_t(2)); }); })})})); t89731.next();) { const Value t89732 = listOf(t89731.now()); Value X_44139 = element(t89732, 0.0); Value w_44140 = element(t89732, 1.0);
{
(void)({ const Value t89736 = p_44128; ({ const Value t89737[] = {X_44139, Value((-6.0)), w_44140, TX(5178), Value(52.0), Value(3.8), N8_44133, Value(8.0)}; invoke(t89736, NM(552), SITE(58318), t89737, uint32_t(8)); }); });
(void)({ const Value t89738 = p_44128; ({ const Value t89739[] = {X_44139, Value((-6.0)), Value(7.4), hub2_44134}; invoke(t89738, NM(231), SITE(58319), t89739, uint32_t(4)); }); });
(void)({ const Value t89740 = p_44128; ({ const Value t89741[] = {X_44139, Value((-6.0)), Value(7.4), Value(1.0), TX(5443)}; invoke(t89740, NM(47), SITE(58320), t89741, uint32_t(5)); }); });
}
}
return undefined;
}
// lin 4184
Value w6483(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x02_45281 = c[0]; Value y02_45282 = c[1]; Value x12_45283 = c[2]; Value y12_45284 = c[3]; Value s2_45285 = restArgs(c, 4); 
Value g_45286 = ({ const Value t92255 = get(self, NM(7), SITE(59817)); ({ const Value t92256[] = {x02_45281, y02_45282, x12_45283, y12_45284}; invoke(t92255, NM(265), SITE(59818), t92256, uint32_t(4)); }); });
(void)({ const Value t92257 = s2_45285; ({ const Value t92258[] = {Value(function(w6484, "", 2, {g_45286, s2_45285}, 2))}; invoke(t92257, NM(21), SITE(59819), t92258, uint32_t(1)); }); });
return g_45286;
}
// crystal 4423
Value w6515(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_45471 = c[0]; 
Value h4_45472 = ({ const Value t92609[] = {q2_45471}; call(G.hue_111, undefined, t92609, uint32_t(1)); });
return Value((((({ Value t92610 = get(h4_45472, NM(236), SITE(60061)); (num(t92610) - num(get(h4_45472, NM(126), SITE(60062)))); }) >= 6.0) && (({ Value t92611 = get(h4_45472, NM(236), SITE(60063)); (num(t92611) - num(get(h4_45472, NM(96), SITE(60064)))); }) >= 7.0)) && less(get(h4_45472, NM(183), SITE(60065)), Value(0.4), 1)));
}
// back 4841
Value w6568(const Call& c) { Globals& G = *now_; (void)c;     Value p_45686 = c[0]; Value S37_45687 = c[1]; Value D9_45688 = c[2]; 
(void)({ const Value t93232 = p_45686; ({ const Value t93233[] = {row({-143.0, 0.0, -128.0, -86.0, -44.0, -102.0, 56.0, -91.0, 142.0, -78.0, 142.0, 78.0, 56.0, 91.0, -44.0, 102.0, -128.0, 86.0}), row({60.0, 60.0, 60.0, 40.0, 22.0, 22.0, 40.0, 60.0, 60.0}), TX(5209), TX(5894), Value(1.4)}; invoke(t93232, NM(278), SITE(60459), t93233, uint32_t(5)); }); });
for (Walk t93234(listed({listed({Value((-44.0)), Value(0.0), Value(97.0)}), listed({Value(94.0), Value((-55.0)), Value(27.5)}), listed({Value(94.0), Value(55.0), Value(27.5)}), listed({Value(109.0), Value(0.0), Value(27.5)})})); t93234.next();) { const Value t93235 = listOf(t93234.now()); Value px3_45689 = element(t93235, 0.0); Value py2_45690 = element(t93235, 1.0); Value r_45691 = element(t93235, 2.0);
(void)({ const Value t93236 = p_45686; ({ const Value t93237[] = {px3_45689, py2_45690, r_45691, TX(4548)}; invoke(t93236, NM(231), SITE(60460), t93237, uint32_t(4)); }); });
}
(void)({ const Value t93238 = p_45686; ({ const Value t93239[] = {Value((-44.0)), Value(0.0), Value(96.0), Value(1.4), TX(5895)}; invoke(t93238, NM(47), SITE(60461), t93239, uint32_t(5)); }); });
(void)({ const Value t93240 = p_45686; ({ const Value t93241[] = {Value((-44.0)), Value(0.0), Value(94.0), TX(245), TX(5339)}; invoke(t93240, NM(683), SITE(60462), t93241, uint32_t(5)); }); });
(void)({ const Value t93242 = p_45686; ({ const Value t93243[] = {S37_45687, get(S37_45687, NM(1097), SITE(60463)), get(S37_45687, NM(288), SITE(60464)), Value(88.0), Value(7.0), TX(5896)}; invoke(t93242, NM(901), SITE(60465), t93243, uint32_t(6)); }); });
(void)({ const Value t93244 = p_45686; ({ const Value t93245[] = {S37_45687, Value(92.0), made(SHAPE(1114), {listed({Value(13.0), Value(9.0), Value(5.0)}), listed({Value(3.0), Value(1.8), Value(1.0)}), listed({TX(5897), TX(5897), TX(5898)})})}; invoke(t93244, NM(2509), SITE(60466), t93245, uint32_t(3)); }); });
(void)({ const Value t93246 = p_45686; ({ const Value t93247[] = {S37_45687, Value(65.0), Value(15.0), TX(5897), made(SHAPE(1112), {({ Obj* t93248 = object(2); copyInto(t93248, G.SANS_128); t93248->put(NM(2485), Value(0.14)); Value{t93248}; }), TX(5815)})}; invoke(t93246, NM(2510), SITE(60467), t93247, uint32_t(5)); }); });
(void)({ const Value t93249 = p_45686; ({ const Value t93250[] = {add(add(TX(5899), get(S37_45687, NM(2511), SITE(60468))), TX(5084)), Value((-44.0)), Value(28.0), Value(8.5), TX(5900), made(SHAPE(1062), {Value(1.0)})}; invoke(t93249, NM(596), SITE(60469), t93250, uint32_t(6)); }); });
(void)({ const Value t93251 = p_45686; ({ const Value t93252[] = {Value((-76.0)), Value(50.0), Value(64.0), Value(28.0), Value(3.0), TX(5192), TX(5193)}; invoke(t93251, NM(269), SITE(60470), t93252, uint32_t(7)); }); });
for (Walk t93253(listed({listed({Value(94.0), Value((-55.0)), ({ const Value t93255[] = {D9_45688}; call(G.two_122, undefined, t93255, uint32_t(1)); })}), listed({Value(109.0), Value(0.0), TX(5135)}), listed({Value(94.0), Value(55.0), TX(3837)})})); t93253.next();) { const Value t93254 = listOf(t93253.now()); Value x_45692 = element(t93254, 0.0); Value y_45693 = element(t93254, 1.0); Value n3_45694 = element(t93254, 2.0);
(void)({ const Value t93256 = p_45686; ({ const Value t93257[] = {x_45692, y_45693, Value(26.0), Value((-120.0)), Value(120.0), made(SHAPE(1161), {Value(4.0), n3_45694, (equal(n3_45694, TX(3837)) ? null : TX(5901)), TX(5894), Value(8.0), Value(0.56)})}; invoke(t93256, NM(1133), SITE(60471), t93257, uint32_t(6)); }); });
}
return undefined;
}
// q2 5778
Value w6642(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value p_46094 = c.fn->held_()[0];  Value i_46100 = c[0]; Value f3_46101 = c[1]; 
return ({ const Value t94658 = p_46094; ({ Arr* t94659 = array(5); spread(t94659, element(get(self, NM(200), SITE(61351)), i_46100)); t94659->push(Value((-120.0))); t94659->push(Value(120.0)); t94659->push(f3_46101); t94659->push(TX(5623)); const Value t94659r = invoke(t94658, NM(2514), SITE(61352), t94659->a, uint32_t(t94659->n)); keep(t94659); t94659r; }); });
}
// pos 6079
Value w6680(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value S37_46239 = c[0]; Value r_46240 = c[1]; 
Value f3_46241 = ({ const Value t95078[] = {Value((num(r_46240) / num(get(S37_46239, NM(288), SITE(61625)))))}; call(G.clamp2_98, undefined, t95078, uint32_t(1)); });
return listed({({ const Value t95079 = self; ({ const Value t95080[] = {f3_46241}; invoke(t95079, NM(83), SITE(61626), t95080, uint32_t(1)); }); }), Value((num(({ const Value t95081 = self; ({ const Value t95082[] = {f3_46241}; invoke(t95081, NM(830), SITE(61627), t95082, uint32_t(1)); }); })) - 4.0)), Value(0.0), Value((-1.0))});
}
// function 6901
Value w6757(const Call& c) { (void)c;   const Value c2_46650 = c.fn->held_()[0];  Value i_46652 = c[0]; 
return ({ const Value t96190[] = {({ const Value t96191 = c2_46650; ({ const Value t96192[] = {i_46652, add(i_46652, Value(2.0))}; invoke(t96191, NM(211), SITE(62651), t96192, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1106), SITE(62650)), undefined, t96190, uint32_t(2)); });
}
// v 6929
Value w6764(const Call& c) { (void)c;     Value t_46666 = c[0]; 
return ({ const Value t96227 = get(t_46666, NM(2515), SITE(62667)); !t96227.none() ? t96227 : Value(20.0); });
}
// on 7206
Value w6797(const Call& c) { (void)c;     Value p_46813 = c[0]; Value v_46814 = c[1]; Value t_46815 = c[2]; 
(void)({ const Value t96441 = listed({listed({TX(5145), Value((num(add(get(v_46814, NM(1914), SITE(62845)), Value(1.0))) / 2.6))}), listed({TX(3837), Value(((num(get(v_46814, NM(2323), SITE(62846))) - 40.0) / 110.0))}), listed({TX(5135), Value(((num(get(v_46814, NM(1472), SITE(62847))) - 40.0) / 90.0))})}); ({ const Value t96442[] = {Value(function(w6798, "", 2, {v_46814, p_46813}, 2))}; invoke(t96441, NM(21), SITE(62848), t96442, uint32_t(1)); }); });
return undefined;
}
// smear 8844
Value w6997(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_47611 = c[0]; 
return Value((truthy(({ const Value t98517 = get(self, NM(101), SITE(64738)); !truthy(t98517) ? t98517 : ({ const Value t98516[] = {TX(6457)}; call(G.lively_271, undefined, t98516, uint32_t(1)); }); })) ? ((std::fabs(num(get(self, NM(167), SITE(64737)))) * 0.02) * num(k_47611)) : 0.0));
}
// once 9956
Value w7065(const Call& c) { (void)c;     Value world_48069 = c[0]; Value t_48070 = c[1]; Value G16_48071 = c[2]; Value n3_48072 = c[3]; Value key7_48073 = c[4]; 
Value m3_48074 = ({ const Value t99212 = t_48070; Value t99211 = get(t99212, NM(1113), SITE(65311)); if (!truthy(t99211)) { t99211 = Value(object()); set(t99212, NM(1113), t99211, SITE(65312)); } t99211; });
return ({ const Value t99214 = m3_48074; const Value t99215 = key7_48073; Value t99213 = element(t99214, t99215); if (!truthy(t99213)) { t99213 = ({ const Value t99216 = global(NM(154), SITE(65313)); ({ const Value t99217[] = {made(SHAPE(11), {n3_48072}), Value(function(w7066, "", 2, {t_48070, G16_48071, world_48069, key7_48073, n3_48072}, 2))}; invoke(t99216, NM(100), SITE(65314), t99217, uint32_t(2)); }); }); put(t99214, t99215, t99213); } t99213; });
}
// span2 10001
Value w7073(const Call& c) { (void)c;     Value L3_48107 = c[0]; Value v_48108 = c[1]; Value way3_48109 = c[2]; 
double a2_48110 = 9.0; double b_48111 = (-9.0);
for (Walk t99252(L3_48107); t99252.next();) { Value l_48112 = t99252.now();
{ double i_48113 = 0.0; double j_48114 = (num(lengthOf(l_48112, SITE(65330))) - 1.0);
for (; ({ double t99255 = i_48113; less(Value(t99255), lengthOf(l_48112, SITE(65331)), 0); }); (void)(j_48114 = ({ const double t99253 = i_48113; i_48113 = (t99253 + 1.0); t99253; }))) {
{
Value p_48115 = element(l_48112, j_48114); Value q2_48116 = element(l_48112, i_48113);
if (({ bool t99256 = less(element(p_48115, way3_48109), v_48108, 1); !(t99256 == less(element(q2_48116, way3_48109), v_48108, 1)); })) {
{
Value x_48117 = ({ Value t99261 = element(p_48115, (1.0 - num(way3_48109))); add(t99261, Value(({ double t99260 = ({ double t99258 = ({ Value t99257 = element(q2_48116, (1.0 - num(way3_48109))); (num(t99257) - num(element(p_48115, (1.0 - num(way3_48109))))); }); (t99258 * (num(v_48108) - num(element(p_48115, way3_48109)))); }); (t99260 / ({ Value t99259 = element(q2_48116, way3_48109); (num(t99259) - num(element(p_48115, way3_48109))); })); }))); });
(void)(a2_48110 = Jmin(a2_48110, num(x_48117)));
(void)(b_48111 = Jmax(b_48111, num(x_48117)));
}
}
}
} }
}
return (({ double t99262 = b_48111; (t99262 > a2_48110); }) ? listed({Value(a2_48110), Value(b_48111)}) : null);
}
// lineTo 10962
Value w7095(const Call& c) { Globals& G = *now_; (void)c;     Value x_48194 = c[0]; Value y_48195 = c[1]; 
(void)({ const Value t99392[] = {x_48194, y_48195}; call(G.see_419, undefined, t99392, uint32_t(2)); });
(void)f165(x_48194, y_48195);
return undefined;
}
// function 12513
Value w7225(const Call& c) { Globals& G = *now_; (void)c;   const Value kind3_48899 = c.fn->held_()[0]; const Value P14_48898 = c.fn->held_()[1]; const Value r_48901 = c.fn->held_()[2]; const Value seed2_48902 = c.fn->held_()[3];   
return ({ const Value t101078 = element(G.CHURCH_498, kind3_48899); ({ const Value t101079[] = {P14_48898, r_48901, seed2_48902}; invoke(t101078, NM(307), SITE(66553), t101079, uint32_t(3)); }); });
}
// sure 12815
Value w7255(const Call& c) { Globals& G = *now_; (void)c;   const Value K_49029 = c.fn->held_()[0]; const Value z_49031 = c.fn->held_()[1];  Value g_49042 = c[0]; 
return ({ const Value t101367[] = {K_49029, Value((equal(z_49031, Value(480.0)) ? 330.0 : 176.0)), g_49042, Value(104.0)}; call(G.kindAt_505, undefined, t101367, uint32_t(4)); });
}
// function 12862
Value w7267(const Call& c) { Globals& G = *now_; (void)c;   const Value i_49076 = c.fn->held_()[0]; const Value K_49075 = c.fn->held_()[1];  Value z_49081 = c[0]; 
{ double e_49082 = 0.0;
for (; (e_49082 < 6.0); (e_49082 = (e_49082 + 1.0))) {
if (less(({ const Value t101480[] = {get(i_49076, NM(106), SITE(66834)), Value(e_49082), Value(3.0)}; call(G.hash_226, undefined, t101480, uint32_t(3)); }), Value(0.8), 0)) {
(void)({ const Value t101481[] = {K_49075, Value(({ double t101482 = (num(get(i_49076, NM(77), SITE(66835))) - 30.0); (t101482 + (e_49082 * 6.2)); })), z_49081, (truthy(double(i32(e_49082) & i32(1.0))) ? TX(1959) : TX(2058))}; call(G.cab_529, undefined, t101481, uint32_t(4)); });
}
} }
return undefined;
}
// crest2 13690
double f7318(double a3_49480, double peak3_49465, double W8_49464, double h4_49463, Value i_49460, Value K_49459, Value P14_49462) { Globals& G = *now_; 
double u2_49481 = ((a3_49480 - peak3_49465) / W8_49464);
return ((std::fabs(u2_49481) >= 1.0) ? f7317(Value(a3_49480), K_49459, i_49460, P14_49462) : ({ double t102554 = f7317(Value(a3_49480), K_49459, i_49460, P14_49462); Jmax(t102554, (((h4_49463 * Jpow((1.0 - std::fabs(u2_49481)), 1.25)) + (((34.0 * num(({ const Value t102553[] = {get(i_49460, NM(106), SITE(67560)), Value(4.0), Value((a3_49480 / 38.0))}; call(G.noise_227, undefined, t102553, uint32_t(3)); }))) * Jmin(1.0, (4.0 * (1.0 - std::fabs(u2_49481))))) * Jmin(1.0, (std::fabs(u2_49481) * 6.0)))) - 4.0)); }));
}
// function 13698
Value w7319(const Call& c) { (void)c;   const double peak3_49465 = num(c.fn->held_()[0]);  Value q2_49484 = c[0]; 
return Value(less(element(q2_49484, 0.0), Value(peak3_49465), 1));
}
// tr 16672
Value f7509(double b0_51002, double b1_51003, double w_50992, Value c2_50983, Value p_50989, Value m3_50987) { 

(void)({ const Value t107165 = c2_50983; invoke(t107165, NM(159), SITE(70621), nullptr, uint32_t(0)); });
(void)({ const Value t107166 = c2_50983; ({ const Value t107167[] = {Value(({ Value t107168 = get(p_50989, NM(7), SITE(70622)); (num(t107168) - f7510(b0_51002, w_50992)); })), Value(({ Value t107169 = get(p_50989, NM(8), SITE(70623)); (num(t107169) - (b0_51002 * num(m3_50987))); }))}; invoke(t107166, NM(166), SITE(70624), t107167, uint32_t(2)); }); });
(void)({ const Value t107170 = c2_50983; ({ const Value t107171[] = {Value(({ Value t107172 = get(p_50989, NM(7), SITE(70625)); (num(t107172) - f7510(b1_51003, w_50992)); })), Value(({ Value t107173 = get(p_50989, NM(8), SITE(70626)); (num(t107173) - (b1_51003 * num(m3_50987))); }))}; invoke(t107170, NM(165), SITE(70627), t107171, uint32_t(2)); }); });
(void)({ const Value t107174 = c2_50983; ({ const Value t107175[] = {({ Value t107176 = get(p_50989, NM(7), SITE(70628)); add(t107176, Value(f7510(b1_51003, w_50992))); }), Value(({ Value t107177 = get(p_50989, NM(8), SITE(70629)); (num(t107177) - (b1_51003 * num(m3_50987))); }))}; invoke(t107174, NM(165), SITE(70630), t107175, uint32_t(2)); }); });
(void)({ const Value t107178 = c2_50983; ({ const Value t107179[] = {({ Value t107180 = get(p_50989, NM(7), SITE(70631)); add(t107180, Value(f7510(b0_51002, w_50992))); }), Value(({ Value t107181 = get(p_50989, NM(8), SITE(70632)); (num(t107181) - (b0_51002 * num(m3_50987))); }))}; invoke(t107178, NM(165), SITE(70633), t107179, uint32_t(2)); }); });
(void)({ const Value t107182 = c2_50983; invoke(t107182, NM(164), SITE(70634), nullptr, uint32_t(0)); });
(void)({ const Value t107183 = c2_50983; invoke(t107183, NM(161), SITE(70635), nullptr, uint32_t(0)); });
return undefined;
}
// hexOf 20587
Value w7734(const Call& c) { (void)c;     Value h4_51982 = c[0]; 
return ({ const Value t109379 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t109380[] = {Value(function(w7735, "", 1, {h4_51982}, 2))}; invoke(t109379, NM(16), SITE(71969), t109380, uint32_t(1)); }); });
}
// function 20964
Value w7756(const Call& c) { (void)c;     Value a2_52062 = c[0]; Value b_52063 = c[1]; 
return Value(({ Value t109643 = get(a2_52062, NM(77), SITE(72243)); (num(t109643) - num(get(b_52063, NM(77), SITE(72244)))); }));
}
// fresh 21251
Value w7775(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t109740 = null; set(self, NM(1784), t109740, SITE(72373)); t109740; });
(void)({ const bool t109741 = false; set(self, NM(2715), Value(t109741), SITE(72374)); t109741; });
(void)({ const Value t109742 = null; set(self, NM(2714), t109742, SITE(72375)); t109742; });
(void)({ const Value t109743 = null; set(self, NM(1989), t109743, SITE(72376)); t109743; });
(void)({ const bool t109744 = false; set(self, NM(2716), Value(t109744), SITE(72377)); t109744; });
(void)({ const bool t109745 = false; set(self, NM(2377), Value(t109745), SITE(72378)); t109745; });
(void)({ const Value t109746 = null; set(self, NM(2717), t109746, SITE(72379)); t109746; });
(void)({ const double t109747 = 0.0; set(self, NM(2718), Value(t109747), SITE(72380)); t109747; });
return undefined;
}
// constructor 22184
Value w7869(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value T4_52568 = c[0]; 
(void)({ const Value t111012 = T4_52568; set(self, NM(830), t111012, SITE(73722)); t111012; });
(void)({ const double t111013 = 0.0; set(self, NM(2278), Value(t111013), SITE(73723)); t111013; });
(void)({ const double t111014 = 0.0; set(self, NM(2750), Value(t111014), SITE(73724)); t111014; });
(void)({ const Value t111015 = null; set(self, NM(1703), t111015, SITE(73725)); t111015; });
(void)({ const double t111016 = 0.0; set(self, NM(2700), Value(t111016), SITE(73726)); t111016; });
(void)({ const double t111017 = 0.0; set(self, NM(871), Value(t111017), SITE(73727)); t111017; });
return self;
}
// crouch 24903
Value w8067(const Call& c) { Globals& G = *now_; (void)c;     Value t_53771 = c[0]; 
return made(SHAPE(1373), {Value(0.4), Value((-0.12)), Value(0.42), listed({Value((0.42 + (0.06 * num(({ const Value t114616[] = {Value((num(t_53771) * 5.0))}; call(G.sin2_846, undefined, t114616, uint32_t(1)); }))))), Value((-0.3))}), listed({Value(0.2), Value((-0.34))}), listed({listed({Value(0.16), Value(0.0)}), listed({Value((-0.06)), Value(0.0)})}), Value(0.2)});
}
// cry 24971
Value w8101(const Call& c) { Globals& G = *now_; (void)c;     Value t_53816 = c[0]; 
return made(SHAPE(1378), {listed({Value(0.13), Value(0.12)}), listed({Value(0.11), Value(0.1)}), Value((0.12 + (0.03 * num(({ const Value t114704[] = {Value((num(t_53816) * 8.0))}; call(G.sin2_846, undefined, t114704, uint32_t(1)); }))))), Value(0.35)});
}
// hold 24987
Value w8111(const Call& c) { (void)c;      
return made(SHAPE(608), {listed({Value(0.36), Value((-0.3))}), listed({Value(0.32), Value((-0.32))}), Value((-0.04))});
}
// heavy 24988
Value w8112(const Call& c) { (void)c;      
return made(SHAPE(890), {listed({Value(0.36), Value((-0.38))}), listed({Value(0.32), Value((-0.4))}), Value((-0.16)), Value(0.86)});
}
// pray 25050
Value w8153(const Call& c) { Globals& G = *now_; (void)c;     Value t_53872 = c[0]; 
return made(SHAPE(1404), {Value(0.3), Value((0.9 * num(({ const Value t114793[] = {t_53872, Value(6.0), Value(2.0), Value(0.4)}; call(G.tog_857, undefined, t114793, uint32_t(4)); })))), Value((-0.1)), listed({Value(0.3), Value((-0.34))}), listed({Value(0.28), Value((-0.36))}), listed({listed({Value((-0.16)), Value(0.01)}), listed({Value((-0.2)), Value(0.01)})}), Value(0.2)});
}
// STRIDE 26163
Value w8183(const Call& c) { Globals& G = *now_; (void)c;     Value name_53964 = c[0]; Value run9_53965 = c[1]; Value t114956 = c[2]; if (t114956.undef()) t114956 = Value(1.0); Value k_53966 = t114956; 
Value q2_53967 = element(G.KIN_899, name_53964);
if (!truthy(q2_53967)) {
return Value((truthy(element(G.GO_904, name_53964)) ? (num(({ const Value t114957 = G.GO_904; const Value t114958 = element(t114957, name_53964); ({ const Value t114959[] = {run9_53965}; call(t114958, t114957, t114959, uint32_t(1)); }); })) * num(k_53966)) : 0.0));
}
Value d_53968 = element(({ Value t114960 = G.GAITS_901; element(t114960, (truthy(run9_53965) ? (truthy(get(q2_53967, NM(766), SITE(77757))) ? TX(454) : TX(455)) : TX(62))); }), 1.0);
return Value((({ double t114962 = ((2.0 * num(({ const Value t114961[] = {q2_53967, run9_53965, d_53968}; call(G.reach__903, undefined, t114961, uint32_t(3)); }))) / num(d_53968)); (t114962 * num(get(q2_53967, NM(77), SITE(77758)))); }) * num(k_53966)));
}
// function 29631
Value w8316(const Call& c) { (void)c;     const Value t115924 = listOf(c[0]); Value x_54493 = element(t115924, 0.0); Value z_54494 = element(t115924, 1.0); 
return listed({x_54493, z_54494, Value(true)});
}
// loop 37524
Value w8647(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_55551 = c[0]; Value a2_55552 = c[1]; Value t120904 = c[2]; if (t120904.undef()) t120904 = Value((-16.0)); Value dB_55553 = t120904; 
Value q2_55554 = made(SHAPE(1457), {k_55551, dB_55553, a2_55552, self});
(void)({ const Value t120905 = get(get(self, NM(873), SITE(82349)), NM(2845), SITE(82350)); ({ const Value t120906[] = {q2_55554}; invoke(t120905, NM(232), SITE(82351), t120906, uint32_t(1)); }); });
return Value(function(w8648, "", 0, {q2_55554, self}, 2));
}
// function 37770
Value w8676(const Call& c) { (void)c;     Value g_55654 = c[0]; 
return ({ const Value t121312 = get(g_55654, NM(1273), SITE(82777)); !truthy(t121312) ? t121312 : Value(!truthy(get(g_55654, NM(928), SITE(82778)))); });
}
// stand 46200
Value w9084(const Call& c) { Globals& G = *now_; (void)c;      
return G.stand2_1509;
}
// function 46645
Value w9184(const Call& c) { (void)c;   const Value area5_57674 = c.fn->held_()[0]; const Value k_57672 = c.fn->held_()[1];  Value p_57694 = c[0]; 
return ({ const Value t125481[] = {p_57694, ({ const Value t125482 = get(k_57672, NM(291), SITE(85421)); ({ const Value t125483[] = {Value(function(w9185, "", 2, {}, 2))}; invoke(t125482, NM(16), SITE(85422), t125483, uint32_t(1)); }); }), made(SHAPE(196), {Value(2.0)})}; call(area5_57674, undefined, t125481, uint32_t(3)); });
}
// tow 46995
Value w9215(const Call& c) { Globals& G = *now_; (void)c;     Value W8_57867 = c[0]; Value seed2_57868 = c[1]; Value r_57869 = c[2]; 
Value l_57870 = Value(array()); double foot8_57871 = 0.06; Value look7_57872 = call(r_57869, undefined, nullptr, uint32_t(0)); bool slim4_57873 = less(look7_57872, Value(0.3), 0); bool fat_57874 = less(look7_57872, Value(0.68), 1); Value big3_57875 = ({ const Value t125717[] = {Value(0.68), Value(0.88)}; call(r_57869, undefined, t125717, uint32_t(2)); }); double x_57876 = (num(W8_57867) * num(({ const Value t125718[] = {Value(0.42), Value(0.58)}; call(r_57869, undefined, t125718, uint32_t(2)); })));
(void)({ const Value t125719[] = {l_57870, r_57869, Value((num(W8_57867) * num(({ const Value t125720[] = {Value(0.05), Value(0.14)}; call(r_57869, undefined, t125720, uint32_t(2)); })))), Value((num(W8_57867) * num(({ const Value t125721[] = {Value(0.84), Value(0.95)}; call(r_57869, undefined, t125721, uint32_t(2)); })))), Value(foot8_57871), ({ const Value t125722[] = {Value(0.07), Value(0.13)}; call(r_57869, undefined, t125722, uint32_t(2)); }), Value(std::ceil((num(W8_57867) * 10.0)))}; call(G.bank2_1388, undefined, t125719, uint32_t(7)); });
(void)({ double t125727 = (num(W8_57867) * num((slim4_57873 ? ({ const Value t125723[] = {Value(0.15), Value(0.19)}; call(r_57869, undefined, t125723, uint32_t(2)); }) : (fat_57874 ? ({ const Value t125724[] = {Value(0.27), Value(0.33)}; call(r_57869, undefined, t125724, uint32_t(2)); }) : ({ const Value t125725[] = {Value(0.2), Value(0.26)}; call(r_57869, undefined, t125725, uint32_t(2)); }))))); double t125728 = (slim4_57873 ? 2.0 : (fat_57874 ? (4.0 + double(i32((num(call(r_57869, undefined, nullptr, uint32_t(0))) * 2.0)) | i32(0.0))) : 3.0)); f1706(l_57870, r_57869, x_57876, foot8_57871, big3_57875, t125727, t125728, ({ const Value t125726[] = {Value((-0.22)), Value(0.03)}; call(r_57869, undefined, t125726, uint32_t(2)); }), W8_57867, MISSING); });
return listed({l_57870, made(SHAPE(1525), {Value(3.0), Value(7.0), Value(foot8_57871), Value(1.0)}), made(SHAPE(1526), {Value(foot8_57871), Value(1.0), Value(0.1), Value(0.4), Value(0.62), Value(0.35)})});
}
// gritted 49058
Value w9329(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value w_58692 = get(self, NM(119), SITE(86825)); Value s2_58693 = get(self, NM(77), SITE(86826));
return (truthy(({ const Value t127643 = ({ const Value t127640 = get(self, NM(276), SITE(86829)); truthy(t127640) ? t127640 : Value(!truthy(({ Value t127638; t127638 = ({ const Value t127639 = w_58692; if (t127639.none()) goto L127637; get(t127639, NM(40), SITE(86830)); }); L127637: t127638; }))); }); truthy(t127643) ? t127643 : Value(!truthy(({ const Value t127641 = global(NM(1043), SITE(86831)); ({ const Value t127642[] = {s2_58693}; invoke(t127641, NM(1222), SITE(86832), t127642, uint32_t(1)); }); }))); })) ? Value(0.0) : ({ const Value t127631[] = {Value((std::fabs(({ Value t127636 = ({ const Value t127632 = w_58692; ({ const Value t127633[] = {add(s2_58693, Value(20.0))}; invoke(t127632, NM(40), SITE(86827), t127633, uint32_t(1)); }); }); (num(t127636) - num(({ const Value t127634 = w_58692; ({ const Value t127635[] = {Value((num(s2_58693) - 20.0))}; invoke(t127634, NM(40), SITE(86828), t127635, uint32_t(1)); }); }))); })) / 40.0)), Value(0.05), Value(0.09)}; call(G.ease_225, undefined, t127631, uint32_t(3)); }));
}
// function 50046
Value w9417(const Call& c) { (void)c;   const double d_59114 = num(c.fn->held_()[0]); const double k_59115 = num(c.fn->held_()[1]); const double m3_59087 = num(c.fn->held_()[2]); const Value K_59077 = c.fn->held_()[3]; const Value q2_59078 = c.fn->held_()[4]; const Value time_59084 = c.fn->held_()[5]; const Value z_59086 = c.fn->held_()[6]; const double slim4_59093 = num(c.fn->held_()[7]); const double H6_59089 = num(c.fn->held_()[8]); const double tip2_59092 = num(c.fn->held_()[9]); const Value G16_59088 = c.fn->held_()[10];  Value h4_59116 = c[0]; 
return listed({({ Value t129140 = f9412(h4_59116, K_59077, q2_59078, time_59084, z_59086); add(t129140, Value((((d_59114 * k_59115) * f9414(h4_59116, q2_59078, slim4_59093, H6_59089, time_59084, tip2_59092)) * m3_59087))); }), f9413(h4_59116, K_59077, G16_59088, z_59086)});
}
// bears 52583
Value w9655(const Call& c) { (void)c;     Value R3_60572 = c[0]; 
return (truthy(get(R3_60572, NM(1409), SITE(90115))) ? listed({Value(0.1), Value(0.55), Value(0.2), Value(0.0)}) : (truthy(get(R3_60572, NM(478), SITE(90114))) ? listed({Value(0.34), Value(0.3), Value(0.22), Value(0.03)}) : (truthy(get(R3_60572, NM(1423), SITE(90113))) ? listed({Value(0.42), Value(0.3), Value(0.12), Value(0.1)}) : (truthy(get(R3_60572, NM(1408), SITE(90112))) ? listed({Value(0.5), Value(0.12), Value(0.22), Value(0.02)}) : listed({Value(0.62), Value(0.05), Value(0.1), Value(0.17)})))));
}
// function 59309
Value w9812(const Call& c) { (void)c;   const Value h4_61431 = c.fn->held_()[0]; const Value a2_61429 = c.fn->held_()[1]; const double lean5_61433 = num(c.fn->held_()[2]); const Value b_61430 = c.fn->held_()[3];  Value __61439 = c[0]; Value e_61440 = c[1]; 
double u_61441 = ({ Value t133761 = add(e_61440, Value(0.6)); (num(t133761) / (num(h4_61431) * 2.2)); }); Value x_61442 = add(a2_61429, Value((lean5_61433 * u_61441))); double w_61443 = (0.24 - (0.08 * u_61441));
return listed({listed({Value((num(x_61442) - w_61443)), add(add(b_61430, Value((num(h4_61431) * u_61441))), Value(0.05))}), listed({x_61442, Value((num(add(b_61430, Value((num(h4_61431) * u_61441)))) - 0.05))}), listed({add(x_61442, Value(w_61443)), add(add(b_61430, Value((num(h4_61431) * u_61441))), Value(0.05))})});
}
// function 60864
Value w9974(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_62419 = c.fn->held_()[0];  Value K_62420 = c[0]; Value i_62421 = c[1]; Value T4_62422 = c[2]; 
if (!truthy(({ const Value t136256[] = {K_62420, i_62421}; call(G.wet3_1836, undefined, t136256, uint32_t(2)); }))) {
return ({ const Value t136257[] = {K_62420, i_62421, T4_62422}; call(f3_62419, undefined, t136257, uint32_t(3)); });
}
Value z_62423 = add(({ const Value t136258[] = {get(K_62420, NM(119), SITE(92741)), get(i_62421, NM(77), SITE(92742))}; call(G.far2_477, undefined, t136258, uint32_t(2)); }), Value(24.0));
if (less(z_62423, Value(200.0), 0)) {
return undefined;
}
double m3_62424 = ({ Value t136259 = get(K_62420, NM(181), SITE(92743)); (num(t136259) / num(add(z_62423, get(K_62420, NM(285), SITE(92744))))); });
(void)({ const Value t136260[] = {K_62420, ({ Obj* t136261 = object(2); copyInto(t136261, i_62421); t136261->put(NM(108), z_62423); Value{t136261}; }), ({ Obj* t136262 = object(5); copyInto(t136262, T4_62422); t136262->put(NM(83), ({ const Value t136263 = K_62420; ({ const Value t136264[] = {get(i_62421, NM(77), SITE(92745)), z_62423}; invoke(t136263, NM(296), SITE(92746), t136264, uint32_t(2)); }); })); t136262->put(NM(8), add(({ const Value t136265 = K_62420; ({ const Value t136266[] = {({ const Value t136267 = get(K_62420, NM(78), SITE(92747)); ({ const Value t136268[] = {get(i_62421, NM(77), SITE(92748)), z_62423}; invoke(t136267, NM(53), SITE(92749), t136268, uint32_t(2)); }); }), z_62423}; invoke(t136265, NM(297), SITE(92750), t136266, uint32_t(2)); }); }), Value(1.0))); t136262->put(NM(235), Value(m3_62424)); t136262->put(NM(240), ({ const Value t136269[] = {K_62420, z_62423}; call(G.near23_1823, undefined, t136269, uint32_t(2)); })); Value{t136262}; })}; call(f3_62419, undefined, t136260, uint32_t(3)); });
return undefined;
}
// P23 62018
Value w10085(const Call& c) { (void)c;     Value t_62855 = c[0]; 
return (equal(Value(kindOf(globalOr(NM(369)))), TX(0)) ? t_62855 : ({ const Value t137176[] = {t_62855}; construct(global(NM(369), SITE(93319)), t137176, uint32_t(1)); }));
}
// coyote 63339
Value w10202(const Call& c) { Globals& G = *now_; (void)c;     Value K_63498 = c[0]; Value q2_63499 = c[1]; Value T4_63500 = c[2]; 
Value howls_63501 = ({ const Value t139059[] = {K_63498, ({ const Value t139060 = T4_63500; ({ const Value t139061[] = {Value(5.0)}; invoke(t139060, NM(126), SITE(94474), t139061, uint32_t(1)); }); }), Value((-2.0)), Value((-6.0))}; call(G.night__1924, undefined, t139059, uint32_t(4)); });
(void)({ const Value t139062[] = {K_63498, howls_63501, Value(function(w10203, "", 0, {K_63498, q2_63499, T4_63500}, 2))}; call(G.shown_1925, undefined, t139062, uint32_t(3)); });
double span7_63502 = 70.0; double t_63503 = Jmod(num(({ double t139065 = (num(get(K_63498, NM(123), SITE(94475))) * 0.055); add(Value(t139065), ({ const Value t139063 = T4_63500; ({ const Value t139064[] = {Value(1.0)}; invoke(t139063, NM(126), SITE(94476), t139064, uint32_t(1)); }); })); })), 1.0); double go4_63504 = ((t_63503 < 0.4) ? ((t_63503 / 0.4) * 0.5) : ((t_63503 < 0.55) ? 0.5 : (0.5 + (((t_63503 - 0.55) / 0.45) * 0.5)))); bool on13_63505 = ((t_63503 < 0.4) || (t_63503 > 0.55)); double dir_63506 = (less(({ const Value t139066 = T4_63500; ({ const Value t139067[] = {Value(2.0)}; invoke(t139066, NM(126), SITE(94477), t139067, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value X_63507 = add(get(q2_63499, NM(77), SITE(94478)), Value(((dir_63506 * (go4_63504 - 0.5)) * span7_63502)));
(void)({ const Value t139068[] = {K_63498, Value((1.0 - num(howls_63501))), Value(function(w10204, "", 0, {K_63498, X_63507, q2_63499, Value(dir_63506), Value(on13_63505), Value(go4_63504), Value(span7_63502)}, 2))}; call(G.shown_1925, undefined, t139068, uint32_t(3)); });
return undefined;
}
// jeffrey 63918
Value w10277(const Call& c) { Globals& G = *now_; (void)c;     Value s2_63893 = c[0]; 
double lean5_63894 = ((num(({ const Value t139933[] = {s2_63893, Value(1.0)}; call(G.hash_226, undefined, t139933, uint32_t(2)); })) - 0.5) * 0.03); Value m3_63895 = listed({({ const Value t139934[] = {Value(0.0), Value(0.0), Value(lean5_63894), Value(0.97), Value(0.017), Value(0.004)}; call(G.stem_1959, undefined, t139934, uint32_t(6)); })});
{ double e_63897 = 0.0;
for (; (e_63897 < 9.0); (e_63897 = (e_63897 + 1.0))) {
{
double u_63898 = (e_63897 / 8.0); double w_63899 = ((0.155 - (0.115 * u_63898)) * (0.75 + (0.5 * num(({ const Value t139936[] = {s2_63893, Value(e_63897), Value(3.0)}; call(G.hash_226, undefined, t139936, uint32_t(3)); }))))); double d_63900 = (truthy(double(i32(e_63897) & i32(1.0))) ? 1.0 : (-1.0)); double y_63901 = (0.36 + (0.6 * u_63898));
(void)({ const Value t139937 = m3_63895; ({ const Value t139938[] = {({ const Value t139939 = listed({listed({Value(((d_63900 * w_63899) * 0.06)), Value((y_63901 + 0.045))}), listed({Value(((d_63900 * w_63899) * 0.6)), Value((y_63901 + 0.05))}), listed({Value(((d_63900 * w_63899) * 1.02)), Value((y_63901 + 0.012))}), listed({Value(((d_63900 * w_63899) * 0.84)), Value((y_63901 - 0.028))}), listed({Value(((d_63900 * w_63899) * 0.3)), Value((y_63901 - 0.034))}), listed({Value((((-d_63900) * w_63899) * 0.5)), Value((y_63901 - 0.02))}), listed({Value((((-d_63900) * w_63899) * 0.62)), Value((y_63901 + 0.014))}), listed({Value((((-d_63900) * w_63899) * 0.3)), Value((y_63901 + 0.04))})}); ({ const Value t139940[] = {Value(function(w10278, "", 1, {Value(lean5_63894), Value(y_63901)}, 2))}; invoke(t139939, NM(16), SITE(95017), t139940, uint32_t(1)); }); })}; invoke(t139937, NM(2), SITE(95018), t139938, uint32_t(1)); }); });
}
} }
(void)({ const Value t139941 = m3_63895; ({ const Value t139942[] = {listed({listed({Value(((-0.03) + lean5_63894)), Value(0.93)}), listed({Value(lean5_63894), Value(1.0)}), listed({Value((0.03 + lean5_63894)), Value(0.93)})})}; invoke(t139941, NM(2), SITE(95019), t139942, uint32_t(1)); }); });
Value g_63896 = ({ const Value t139943[] = {m3_63895}; call(G.group5_1960, undefined, t139943, uint32_t(1)); });
(void)({ const Value t139946 = listed({({ const Value t139944[] = {Value(0.0), Value(0.0), Value((lean5_63894 * 0.5)), Value(0.52), Value(0.019), Value(0.011)}; call(G.stem_1959, undefined, t139944, uint32_t(6)); }), ({ const Value t139945[] = {Value((lean5_63894 * 0.5)), Value(0.51), Value(lean5_63894), Value(0.95), Value(0.011), Value(0.003)}; call(G.stem_1959, undefined, t139945, uint32_t(6)); })}); set(g_63896, NM(621), t139946, SITE(95020)); t139946; });
return g_63896;
}
// shorecamp 66428
Value w10453(const Call& c) { Globals& G = *now_; (void)c;     Value K_64690 = c[0]; Value i_64691 = c[1]; Value T4_64692 = c[2]; 
Value P14_64693 = ({ const Value t141712[] = {K_64690, T4_64692}; call(G.kit3_2042, undefined, t141712, uint32_t(2)); });
{ double e_64694 = 0.0;
for (; (e_64694 < 3.0); (e_64694 = (e_64694 + 1.0))) {
{
Value a2_64695 = ({ Value t141714 = listed({Value((-15.0)), Value((-3.0)), Value(13.0)}); element(t141714, e_64694); }); Value q2_64696 = ({ Value t141716 = listed({listed({Value(206.0), Value(110.0), Value(60.0)}), listed({Value(84.0), Value(124.0), Value(140.0)}), listed({Value(120.0), Value(142.0), Value(92.0)})}); element(t141716, Jmod(num(({ double t141715 = e_64694; add(Value(t141715), get(i_64691, NM(106), SITE(96070))); })), 3.0)); });
(void)({ const Value t141717 = P14_64693; ({ const Value t141718[] = {listed({listed({Value((num(a2_64695) - 2.2)), Value(0.0)}), listed({Value((num(a2_64695) - 0.6)), Value(1.7)}), listed({add(a2_64695, Value(0.8)), Value(1.8)}), listed({add(a2_64695, Value(2.4)), Value(0.0)})}), q2_64696}; invoke(t141717, NM(245), SITE(96071), t141718, uint32_t(2)); }); });
(void)({ const Value t141719 = P14_64693; ({ const Value t141720[] = {listed({listed({Value((num(a2_64695) - 0.5)), Value(0.0)}), listed({a2_64695, Value(1.4)}), listed({add(a2_64695, Value(0.7)), Value(0.0)})}), ({ const Value t141721 = q2_64696; ({ const Value t141722[] = {Value(function(w10454, "", 1, {}, 2))}; invoke(t141721, NM(16), SITE(96072), t141722, uint32_t(1)); }); }), Value(false)}; invoke(t141719, NM(245), SITE(96073), t141720, uint32_t(3)); }); });
(void)({ const Value t141723 = P14_64693; ({ const Value t141724[] = {a2_64695, Value(0.8), Value(2.0), G.WARM4_394, Value(0.4)}; invoke(t141723, NM(259), SITE(96074), t141724, uint32_t(5)); }); });
}
} }
(void)({ const Value t141725 = P14_64693; ({ const Value t141726[] = {listed({listed({listed({Value(4.0), Value(0.0)}), listed({Value(4.0), Value(2.5)})}), listed({listed({Value(8.0), Value(0.0)}), listed({Value(8.0), Value(2.5)})})}), get(P14_64693, NM(239), SITE(96075)), Value(1.0)}; invoke(t141725, NM(246), SITE(96076), t141726, uint32_t(3)); }); });
(void)({ const Value t141727 = P14_64693; ({ const Value t141728[] = {listed({listed({Value(3.4), Value(2.4)}), listed({Value(6.0), Value(3.2)}), listed({Value(8.6), Value(2.4)})}), listed({Value(226.0), Value(222.0), Value(208.0)})}; invoke(t141727, NM(245), SITE(96077), t141728, uint32_t(2)); }); });
(void)({ const Value t141729[] = {K_64690, i_64691, Value((num(get(i_64691, NM(108), SITE(96078))) - 1.0)), listed({listed({Value((-22.0)), TX(312), TX(7778), Value(1.0), Value(7.0)}), listed({Value(20.0), TX(1284), ({ Value t141730 = G.PAINT_2052; element(t141730, Jmod(num(get(i_64691, NM(106), SITE(96079))), 7.0)); }), Value((-1.0))})})}; call(G.cars2_2049, undefined, t141729, uint32_t(4)); });
(void)({ const Value t141731[] = {K_64690, i_64691, Value((num(get(i_64691, NM(108), SITE(96080))) - 1.0)), listed({listed({Value(5.0), made(SHAPE(4), {TX(866), Value(1.0)})}), listed({Value(7.2), made(SHAPE(4), {TX(866), Value((-1.0))})}), listed({Value((-8.0)), made(SHAPE(1648), {TX(959), Value(1.0), Value(0.7)})})})}; call(G.people3_2048, undefined, t141731, uint32_t(4)); });
return undefined;
}
// oldsawmill 66577
Value w10467(const Call& c) { Globals& G = *now_; (void)c;     Value K_64769 = c[0]; Value i_64770 = c[1]; Value T4_64771 = c[2]; 
Value P14_64772 = ({ const Value t141981[] = {K_64769, T4_64771, made(SHAPE(183), {Value((less(({ const Value t141982 = T4_64771; ({ const Value t141983[] = {Value(1.0)}; invoke(t141982, NM(126), SITE(96253), t141983, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2042, undefined, t141981, uint32_t(3)); });
(void)({ const Value t141984 = P14_64772; ({ const Value t141985[] = {listed({listed({Value((-16.0)), Value((-1.0))}), listed({Value((-14.6)), Value(8.0)}), listed({Value((-11.0)), Value(13.0)}), listed({Value((-10.0)), Value(14.6)}), listed({Value((-6.0)), Value(14.6)}), listed({Value((-5.0)), Value(13.0)}), listed({Value((-1.4)), Value(8.0)}), listed({Value(0.0), Value((-1.0))})}), listed({Value(150.0), Value(92.0), Value(66.0)})}; invoke(t141984, NM(245), SITE(96254), t141985, uint32_t(2)); }); });
(void)({ const Value t141986 = P14_64772; ({ const Value t141987[] = {listed({listed({Value((-7.0)), Value(14.6)}), listed({Value((-6.0)), Value(14.6)}), listed({Value((-5.0)), Value(13.0)}), listed({Value((-1.4)), Value(8.0)}), listed({Value(0.0), Value((-1.0))}), listed({Value((-6.0)), Value((-1.0))})}), Value(0.2)}; invoke(t141986, NM(250), SITE(96255), t141987, uint32_t(2)); }); });
(void)({ const Value t141988 = P14_64772; ({ const Value t141989[] = {listed({listed({listed({Value((-15.4)), Value(3.0)}), listed({Value((-0.6)), Value(3.0)})}), listed({listed({Value((-14.6)), Value(8.0)}), listed({Value((-1.4)), Value(8.0)})}), listed({listed({Value((-11.0)), Value(13.0)}), listed({Value((-5.0)), Value(13.0)})})}), listed({Value(112.0), Value(68.0), Value(50.0)}), Value(0.9)}; invoke(t141988, NM(246), SITE(96256), t141989, uint32_t(3)); }); });
(void)({ const Value t141990 = P14_64772; ({ const Value t141991[] = {Value(5.0), Value((-1.0)), Value(22.0), Value(5.0), listed({Value(148.0), Value(124.0), Value(100.0)})}; invoke(t141990, NM(82), SITE(96257), t141991, uint32_t(5)); }); });
(void)({ const Value t141992 = P14_64772; ({ const Value t141993[] = {listed({listed({Value(4.0), Value(3.8)}), listed({Value(4.0), Value(4.4)}), listed({Value(16.0), Value(8.4)}), listed({Value(28.0), Value(4.4)}), listed({Value(28.0), Value(3.8)}), listed({Value(16.0), Value(7.6)})}), listed({Value(150.0), Value(104.0), Value(82.0)})}; invoke(t141992, NM(245), SITE(96258), t141993, uint32_t(2)); }); });
(void)({ const Value t141994 = P14_64772; ({ const Value t141995[] = {Value(9.0), Value(0.0), Value(6.0), Value(3.4), listed({Value(56.0), Value(48.0), Value(44.0)})}; invoke(t141994, NM(82), SITE(96259), t141995, uint32_t(5)); }); });
(void)({ const Value t141996 = P14_64772; ({ const Value t141997[] = {listed({listed({listed({Value(16.0), Value(0.0)}), listed({Value(16.0), Value(6.0)})}), listed({listed({Value(21.0), Value(0.0)}), listed({Value(21.0), Value(5.0)})})}), listed({Value(120.0), Value(98.0), Value(78.0)}), Value(1.2)}; invoke(t141996, NM(246), SITE(96260), t141997, uint32_t(3)); }); });
{ double e_64773 = 0.0;
for (; (e_64773 < 9.0); (e_64773 = (e_64773 + 1.0))) {
(void)({ const Value t141999 = P14_64772; ({ const Value t142000[] = {Value(({ double t142001 = ((-28.0) + (Jmod(e_64773, 5.0) * 1.5)); (t142001 + ((e_64773 > 4.0) ? 0.75 : 0.0)); })), Value((0.6 + ((e_64773 > 4.0) ? 1.25 : 0.0))), Value(0.72), listed({Value(166.0), Value(150.0), Value(130.0)})}; invoke(t141999, NM(231), SITE(96261), t142000, uint32_t(4)); }); });
} }
return undefined;
}
// boattrailer 67819
Value w10604(const Call& c) { Globals& G = *now_; (void)c;     Value K_65575 = c[0]; Value q2_65576 = c[1]; Value T4_65577 = c[2]; 
Value P14_65578 = f126(K_65575, T4_65577, undefined);
(void)({ const Value t144030[] = {K_65575, q2_65576, Value(3.6), TX(2056), Value(4.9), ({ Value t144031 = G.PAINT2_2072; element(t144031, Jmod((std::fabs(num(get(q2_65576, NM(110), SITE(97518)))) + 2.0), 7.0)); })}; call(G.lying2_2073, undefined, t144030, uint32_t(6)); });
(void)({ const Value t144032 = P14_65578; ({ const Value t144033[] = {listed({listed({listed({Value((-5.6)), Value(0.5)}), listed({Value(1.1), Value(0.5)})}), listed({listed({Value((-5.2)), Value(0.5)}), listed({Value((-5.2)), Value(0.85)})}), listed({listed({Value((-1.6)), Value(0.5)}), listed({Value((-1.6)), Value(0.85)})})}), get(P14_65578, NM(239), SITE(97519)), Value(1.6)}; invoke(t144032, NM(246), SITE(97520), t144033, uint32_t(3)); }); });
(void)({ const Value t144034 = P14_65578; ({ const Value t144035[] = {Value((-3.6)), Value(0.32), Value(0.32), listed({Value(44.0), Value(44.0), Value(46.0)})}; invoke(t144034, NM(231), SITE(97521), t144035, uint32_t(4)); }); });
(void)({ const Value t144036 = P14_65578; ({ const Value t144037[] = {listed({listed({Value((-6.0)), Value(0.7)}), listed({Value((-6.2)), Value(1.5)}), listed({Value((-1.8)), Value(1.5)}), listed({Value(0.0), Value(1.7)}), listed({Value((-1.0)), Value(0.8)})}), listed({Value(236.0), Value(236.0), Value(230.0)})}; invoke(t144036, NM(245), SITE(97522), t144037, uint32_t(2)); }); });
(void)({ const Value t144038 = P14_65578; ({ const Value t144039[] = {listed({listed({listed({Value((-6.1)), Value(1.1)}), listed({Value((-0.5)), Value(1.3)})})}), listed({Value(60.0), Value(120.0), Value(150.0)}), Value(Jmax(1.6, (0.22 * num(get(T4_65577, NM(235), SITE(97523))))))}; invoke(t144038, NM(246), SITE(97524), t144039, uint32_t(3)); }); });
(void)({ const Value t144040 = P14_65578; ({ const Value t144041[] = {listed({listed({Value((-3.8)), Value(1.5)}), listed({Value((-3.5)), Value(2.1)}), listed({Value((-2.6)), Value(1.55)})}), listed({Value(90.0), Value(110.0), Value(124.0)})}; invoke(t144040, NM(245), SITE(97525), t144041, uint32_t(2)); }); });
if (truthy(({ const Value t144042[] = {K_65575}; call(G.out5_2065, undefined, t144042, uint32_t(1)); }))) {
(void)({ const Value t144043[] = {K_65575, q2_65576, Value(6.8), made(SHAPE(187), {Value((-1.0)), TX(623)})}; call(G.one4_2068, undefined, t144043, uint32_t(4)); });
}
return undefined;
}
// word 68463
Value w10686(const Call& c) { Globals& G = *now_; (void)c;     Value K_66005 = c[0]; Value P14_66006 = c[1]; Value t_66007 = c[2]; Value a2_66008 = c[3]; Value b_66009 = c[4]; Value h4_66010 = c[5]; Value col_66011 = c[6]; Value t145068 = c[7]; if (t145068.undef()) t145068 = Value(1.0); Value on13_66012 = t145068; 
return ({ const Value t145069[] = {K_66005, P14_66006, t_66007, a2_66008, b_66009, h4_66010, col_66011, on13_66012}; call(G.neonText_1895, undefined, t145069, uint32_t(8)); });
}
// umbrella4 69763
Value w10766(const Call& c) { Globals& G = *now_; (void)c;     Value s2_66485 = c[0]; 
double lean5_66487 = (0.12 * (num(f10767(1.0, s2_66485)) - 0.5)); Value L3_66488 = Value(array()); Value W8_66489 = listed({({ const Value t146293[] = {Value(0.0), Value(0.0), Value((lean5_66487 * 0.6)), Value(0.34), Value(0.03), Value(0.024)}; call(G.stick2_2119, undefined, t146293, uint32_t(6)); })}); double n3_66490 = (3.0 + double(i32((num(f10767(2.0, s2_66485)) * 2.6)) | i32(0.0))); double y02_66491 = (0.74 + (0.06 * num(f10767(3.0, s2_66485))));
{ double i_66493 = 0.0;
for (; (i_66493 < n3_66490); (i_66493 = (i_66493 + 1.0))) {
{
double u_66494 = ((n3_66490 > 1.0) ? (((i_66493 / (n3_66490 - 1.0)) * 2.0) - 1.0) : 0.0); double x_66495 = (lean5_66487 + (u_66494 * (0.46 + (0.14 * num(f10767(4.0, s2_66485)))))); double y_66496 = ((y02_66491 - ((0.05 * u_66494) * u_66494)) + (0.06 * num(f10767((10.0 + i_66493), s2_66485))));
(void)({ const Value t146295 = W8_66489; ({ const Value t146296[] = {({ const Value t146297[] = {Value((lean5_66487 * 0.6)), Value(0.33), Value((x_66495 * 0.55)), Value((y02_66491 - 0.16)), Value(0.02), Value(0.013)}; call(G.stick2_2119, undefined, t146297, uint32_t(6)); }), ({ const Value t146298[] = {Value((x_66495 * 0.55)), Value((y02_66491 - 0.16)), Value(x_66495), Value((y_66496 + 0.02)), Value(0.013), Value(0.007)}; call(G.stick2_2119, undefined, t146298, uint32_t(6)); })}; invoke(t146295, NM(2), SITE(98901), t146296, uint32_t(2)); }); });
(void)({ const Value t146299 = L3_66488; ({ const Value t146300[] = {({ const Value t146301[] = {Value(({ double t146302 = (num(s2_66485) * 9.0); (t146302 + i_66493); })), Value(x_66495), Value(y_66496), Value((0.27 + (0.12 * num(f10767((20.0 + i_66493), s2_66485))))), Value((0.13 + (0.07 * num(f10767((30.0 + i_66493), s2_66485)))))}; call(G.cushion_2121, undefined, t146301, uint32_t(5)); })}; invoke(t146299, NM(2), SITE(98902), t146300, uint32_t(1)); }); });
}
} }
(void)({ const Value t146303 = L3_66488; ({ const Value t146304[] = {({ const Value t146305[] = {Value(((num(s2_66485) * 9.0) + 8.0)), Value(lean5_66487), Value((y02_66491 + 0.1)), Value(0.34), Value(0.15)}; call(G.cushion_2121, undefined, t146305, uint32_t(5)); })}; invoke(t146303, NM(2), SITE(98903), t146304, uint32_t(1)); }); });
return ({ const Value t146306[] = {({ const Value t146307[] = {L3_66488, W8_66489}; call(G.many2_2118, undefined, t146307, uint32_t(2)); }), G.flat3_2123}; call(G.far3_2122, undefined, t146306, uint32_t(2)); });
}
// quiver 69920
Value w10790(const Call& c) { Globals& G = *now_; (void)c;     Value s2_66659 = c[0]; 
Value L3_66661 = Value(array()); Value W8_66662 = listed({listed({listed({Value((-0.09)), Value(0.0)}), listed({Value((-0.055)), Value(0.3)}), listed({Value((-0.04)), Value(0.5)}), listed({Value(0.04), Value(0.5)}), listed({Value(0.055), Value(0.3)}), listed({Value(0.09), Value(0.0)})})});
for (Walk t146514(listed({Value((-1.0)), Value(0.0), Value(1.0)})); t146514.next();) { Value d_66675 = t146514.now();
(void)f10792(0.0, 0.46, (num(d_66675) * 0.5), 0.19, 2.0, W8_66662, L3_66661, s2_66659);
}
return ({ const Value t146515[] = {L3_66661, W8_66662}; call(G.many2_2118, undefined, t146515, uint32_t(2)); });
}
// window2 69975
Value w10823(const Call& c) { Globals& G = *now_; (void)c;     Value K_66699 = c[0]; Value P14_66700 = c[1]; Value x_66701 = c[2]; Value y_66702 = c[3]; Value w_66703 = c[4]; Value h4_66704 = c[5]; Value col_66705 = c[6]; Value s2_66706 = c[7]; Value lit6_66707 = c[8]; Value line8_66708 = c[9]; 
(void)({ const Value t146573 = P14_66700; ({ const Value t146574[] = {x_66701, y_66702, w_66703, h4_66704, col_66705, line8_66708}; invoke(t146573, NM(82), SITE(98959), t146574, uint32_t(6)); }); });
double a2_66709 = (less(lit6_66707, Value(0.0), 1) ? (num(lit6_66707) * num(({ const Value t146575 = get(K_66699, NM(171), SITE(98960)); ({ const Value t146576[] = {({ const Value t146577[] = {s2_66706, Value(773.0)}; call(G.hash_226, undefined, t146577, uint32_t(2)); }), ({ const Value t146578[] = {s2_66706, Value(774.0)}; call(G.hash_226, undefined, t146578, uint32_t(2)); })}; invoke(t146575, NM(269), SITE(98961), t146576, uint32_t(2)); }); }))) : 0.0);
if ((a2_66709 > 0.01)) {
(void)({ const Value t146579 = P14_66700; ({ const Value t146580[] = {x_66701, y_66702, w_66703, h4_66704, ({ const Value t146581 = K_66699; ({ const Value t146582[] = {G.WARM10_2150, Value((0.92 * a2_66709))}; invoke(t146581, NM(233), SITE(98962), t146582, uint32_t(2)); }); }), Value(false)}; invoke(t146579, NM(82), SITE(98963), t146580, uint32_t(6)); }); });
}
return undefined;
}
// table6 70267
Value w10843(const Call& c) { (void)c;     Value K_66806 = c[0]; Value P14_66807 = c[1]; Value T4_66808 = c[2]; Value x_66809 = c[3]; Value w_66810 = c[4]; Value wood4_66811 = c[5]; 
(void)({ const Value t146725 = P14_66807; ({ const Value t146726[] = {Value((num(x_66809) - (num(w_66810) / 2.0))), Value(0.62), w_66810, Value(0.1), wood4_66811}; invoke(t146725, NM(82), SITE(99032), t146726, uint32_t(5)); }); });
(void)({ const Value t146727 = P14_66807; ({ const Value t146728[] = {listed({listed({listed({Value(((num(x_66809) - (num(w_66810) / 2.0)) + 0.1)), Value(0.0)}), listed({Value(((num(x_66809) - (num(w_66810) / 2.0)) + 0.1)), Value(0.62)})}), listed({listed({Value((num(add(x_66809, Value((num(w_66810) / 2.0)))) - 0.1)), Value(0.0)}), listed({Value((num(add(x_66809, Value((num(w_66810) / 2.0)))) - 0.1)), Value(0.62)})})}), wood4_66811, Value(Jmax(1.2, (0.08 * num(get(P14_66807, NM(235), SITE(99033))))))}; invoke(t146727, NM(246), SITE(99034), t146728, uint32_t(3)); }); });
return undefined;
}
// function 70620
Value w10915(const Call& c) { (void)c;   const Value K_67120 = c.fn->held_()[0]; const Value q2_67121 = c.fn->held_()[1];  Value X_67132 = c[0]; 
return ({ const Value t147507 = get(K_67120, NM(78), SITE(99516)); ({ const Value t147508[] = {X_67132, get(q2_67121, NM(108), SITE(99517))}; invoke(t147507, NM(53), SITE(99518), t147508, uint32_t(2)); }); });
}
// function 71018
Value w10964(const Call& c) { (void)c;   const Value T4_67397 = c.fn->held_()[0]; const Value K_67395 = c.fn->held_()[1]; const Value i_67396 = c.fn->held_()[2];  const Value t148278 = listOf(c[0]); Value k_67403 = element(t148278, 0.0); Value x_67404 = element(t148278, 1.0); Value d_67405 = element(t148278, 2.0); Value j_67406 = c[1]; 
if (less(({ const Value t148279 = T4_67397; ({ const Value t148280[] = {add(Value(20.0), j_67406)}; invoke(t148279, NM(126), SITE(100024), t148280, uint32_t(1)); }); }), Value(0.82), 0)) {
(void)({ const Value t148281 = K_67395; ({ const Value t148282[] = {k_67403, add(get(i_67396, NM(77), SITE(100025)), x_67404), ({ Value t148283 = get(i_67396, NM(108), SITE(100026)); add(t148283, Value((equal(k_67403, TX(1344)) ? 5.0 : (Jmod(num(j_67406), 3.0) * 1.4)))); }), made(SHAPE(1748), {d_67405, Value(((std::sin(({ double t148284 = (num(get(K_67395, NM(123), SITE(100027))) * 0.16); (t148284 + (num(j_67406) * 1.7)); })) > (-0.35)) ? 1.0 : 0.0)), add(get(K_67395, NM(123), SITE(100028)), j_67406), Value((equal(k_67403, TX(1344)) ? 1.0 : 0.4))})}; invoke(t148281, NM(946), SITE(100029), t148282, uint32_t(4)); }); });
}
return undefined;
}
// r 71999
Value f11030(double n3_67806, Value i_67796) { Globals& G = *now_; 
return ({ const Value t149702[] = {get(i_67796, NM(106), SITE(101007)), Value(n3_67806)}; call(G.hash_226, undefined, t149702, uint32_t(2)); });
}
// function 72565
Value w11115(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_68080 = c.fn->held_()[0]; const Value P14_68081 = c.fn->held_()[1]; const Value mat5_68082 = c.fn->held_()[2];   
{ double e_68083 = 0.0;
for (; (e_68083 < 7.0); (e_68083 = (e_68083 + 1.0))) {
{
double x_68084 = ((-1.5) + (e_68083 * 0.5)); Value q2_68085 = ({ Value t150450 = G.SPICE_2216; element(t150450, Jmod(double(i32(num(({ double t150449 = e_68083; add(Value(t150449), get(S37_68080, NM(110), SITE(101460))); }))) & i32(15.0)), 5.0)); });
(void)({ const Value t150451 = P14_68081; ({ const Value t150452[] = {listed({listed({Value((x_68084 - 0.22)), Value(0.62)}), listed({Value(x_68084), Value(1.12)}), listed({Value((x_68084 + 0.22)), Value(0.62)})}), ({ const Value t150453[] = {q2_68085}; call(mat5_68082, undefined, t150453, uint32_t(1)); })}; invoke(t150451, NM(245), SITE(101461), t150452, uint32_t(2)); }); });
(void)({ const Value t150454 = P14_68081; ({ const Value t150455[] = {listed({listed({Value((x_68084 - 0.24)), Value(0.6)}), listed({Value((x_68084 - 0.24)), Value(0.72)}), listed({Value((x_68084 + 0.24)), Value(0.72)}), listed({Value((x_68084 + 0.24)), Value(0.6)})}), ({ const Value t150456[] = {listed({Value(206.0), Value(190.0), Value(156.0)})}; call(mat5_68082, undefined, t150456, uint32_t(1)); }), Value(false)}; invoke(t150454, NM(245), SITE(101462), t150455, uint32_t(3)); }); });
}
} }
{ double e_68086 = 0.0;
for (; (e_68086 < 4.0); (e_68086 = (e_68086 + 1.0))) {
(void)({ double t150460 = ((-1.4) + (e_68086 * 0.9)); f2677(S37_68080, t150460, ({ Value t150459 = G.SPICE_2216; element(t150459, Jmod(double(i32(num(({ double t150458 = (e_68086 * 2.0); add(Value(t150458), get(S37_68080, NM(110), SITE(101463))); }))) & i32(15.0)), 5.0)); }), 0.6, 0.42); });
} }
return undefined;
}
// function 74412
Value w11242(const Call& c) { (void)c;   const double a2_68910 = num(c.fn->held_()[0]); const double w_68913 = num(c.fn->held_()[1]); const double h4_68912 = num(c.fn->held_()[2]); const Value n3_68919 = c.fn->held_()[3];  Value __68920 = c[0]; Value e_68921 = c[1]; 
return listed({listed({Value((a2_68910 + (w_68913 * 0.08))), Value(((h4_68912 * num(add(e_68921, Value(1.0)))) / num(n3_68919)))}), listed({Value((a2_68910 + (w_68913 * 0.92))), Value(((h4_68912 * num(add(e_68921, Value(1.0)))) / num(n3_68919)))})});
}
// egrets 74733
Value w11270(const Call& c) { (void)c;     Value K_69167 = c[0]; Value q2_69168 = c[1]; Value T4_69169 = c[2]; 
double n3_69170 = (4.0 + double(i32((num(({ const Value t153429 = T4_69169; ({ const Value t153430[] = {Value(1.0)}; invoke(t153429, NM(126), SITE(103323), t153430, uint32_t(1)); }); })) * 6.0)) | i32(0.0)));
{ double j_69171 = 0.0;
for (; (j_69171 < n3_69170); (j_69171 = (j_69171 + 1.0))) {
(void)({ const Value t153432 = K_69167; ({ const Value t153433[] = {TX(8058), ({ Value t153436 = get(q2_69168, NM(77), SITE(103324)); add(t153436, Value(((num(({ const Value t153434 = T4_69169; ({ const Value t153435[] = {Value((3.0 + j_69171))}; invoke(t153434, NM(126), SITE(103325), t153435, uint32_t(1)); }); })) - 0.5) * 26.0))); }), Value(({ Value t153439 = get(q2_69168, NM(108), SITE(103326)); (num(t153439) - (2.0 * num(({ const Value t153437 = T4_69169; ({ const Value t153438[] = {Value((14.0 + j_69171))}; invoke(t153437, NM(126), SITE(103327), t153438, uint32_t(1)); }); })))); })), made(SHAPE(1254), {Value((less(({ const Value t153440 = T4_69169; ({ const Value t153441[] = {Value((20.0 + j_69171))}; invoke(t153440, NM(126), SITE(103328), t153441, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), TX(8064), ((std::sin(({ double t153442 = (num(get(K_69167, NM(123), SITE(103330))) * 0.3); (t153442 + (j_69171 * 2.0)); })) > 0.7) ? Value((num(get(K_69167, NM(123), SITE(103329))) * 3.0)) : ({ 0.0; undefined; }))})}; invoke(t153432, NM(946), SITE(103331), t153433, uint32_t(4)); }); });
} }
return undefined;
}
// side7 77822
Value f11459(double d_70585, Value a2_70579) { 
return ({ const Value t157398 = global(NM(154), SITE(105786)); ({ const Value t157399[] = {made(SHAPE(11), {Value(13.0)}), Value(function(w11460, "", 2, {a2_70579, Value(d_70585)}, 2))}; invoke(t157398, NM(100), SITE(105787), t157399, uint32_t(2)); }); });
}
// q2 77966
Value f11477(double k_70705, Value i_70687, Box* y_70694, Box* e_70695) { Globals& G = *now_; 
return ({ const Value t157750[] = {get(i_70687, NM(106), SITE(105984)), Value(((num(y_70694->v) * 20.0) + k_70705)), e_70695->v}; call(G.hash_226, undefined, t157750, uint32_t(3)); });
}
// grapepickers 78417
Value w11520(const Call& c) { Globals& G = *now_; (void)c;     Value K_71017 = c[0]; Value q2_71018 = c[1]; Value T4_71019 = c[2]; 
Value f3_71020 = get(T4_71019, NM(161), SITE(106588));
{ double j_71022 = 0.0;
for (; (j_71022 < 4.0); (j_71022 = (j_71022 + 1.0))) {
(void)({ const Value t158775 = K_71017; ({ const Value t158776[] = {Value(({ double t158777 = (num(get(q2_71018, NM(77), SITE(106589))) - 6.0); (t158777 + (j_71022 * 3.2)); })), ({ Value t158778 = get(q2_71018, NM(108), SITE(106590)); add(t158778, Value(double(i32(j_71022) & i32(1.0)))); }), ({ Obj* t158779 = object(5); copyInto(t158779, ({ const Value t158780 = K_71017; ({ const Value t158781[] = {({ Value t158782 = get(q2_71018, NM(110), SITE(106591)); add(t158782, Value(j_71022)); })}; invoke(t158780, NM(353), SITE(106592), t158781, uint32_t(1)); }); })); t158779->put(NM(113), TX(625)); t158779->put(NM(114), Value((truthy(double(i32(j_71022) & i32(1.0))) ? (-1.0) : 1.0))); t158779->put(NM(143), Value(1.0)); t158779->put(NM(144), ({ Value t158783 = listed({TX(8000), TX(7970), TX(8112)}); element(t158783, Jmod(j_71022, 3.0)); })); Value{t158779}; })}; invoke(t158775, NM(125), SITE(106593), t158776, uint32_t(3)); }); });
} }
Value P14_71021 = ({ const Value t158784[] = {K_71017, get(T4_71019, NM(7), SITE(106594)), get(T4_71019, NM(8), SITE(106595)), get(T4_71019, NM(235), SITE(106596)), get(T4_71019, NM(239), SITE(106597))}; call(G.pen5_2241, undefined, t158784, uint32_t(5)); });
{ double e_71023 = 0.0;
for (; (e_71023 < 5.0); (e_71023 = (e_71023 + 1.0))) {
{
(void)({ const Value t158786 = P14_71021; ({ const Value t158787[] = {Value((4.6 + (Jmod(e_71023, 3.0) * 0.72))), Value((double(i32((e_71023 / 3.0)) | i32(0.0)) * 0.36)), Value(0.66), Value(0.34), ({ const Value t158788[] = {listed({Value(206.0), Value(96.0), Value(60.0)})}; call(f3_71020, undefined, t158788, uint32_t(1)); })}; invoke(t158786, NM(82), SITE(106598), t158787, uint32_t(5)); }); });
(void)({ const Value t158789 = P14_71021; ({ const Value t158790[] = {({ const Value t158791[] = {Value(double(i32(num(({ Value t158792 = get(q2_71018, NM(110), SITE(106599)); add(t158792, Value(e_71023)); }))) & i32(255.0))), Value((4.93 + (Jmod(e_71023, 3.0) * 0.72))), Value(((double(i32((e_71023 / 3.0)) | i32(0.0)) * 0.36) + 0.36)), Value(0.27), Value(0.1), Value(9.0), Value(0.3)}; call(G.blob2_2255, undefined, t158791, uint32_t(7)); }), ({ const Value t158793[] = {listed({Value(92.0), Value(60.0), Value(96.0)})}; call(f3_71020, undefined, t158793, uint32_t(1)); }), Value(false)}; invoke(t158789, NM(245), SITE(106600), t158790, uint32_t(3)); }); });
}
} }
(void)({ const Value t158794 = K_71017; ({ const Value t158795[] = {made(SHAPE(434), {TX(1798), add(get(q2_71018, NM(77), SITE(106601)), Value(10.6)), Value((-1.0)), Value(0.0), Value(3.6), TX(8113), Value(0.0), Value(1.0), Value(true)}), get(q2_71018, NM(108), SITE(106602)), Value(function(w11521, "", 1, {q2_71018, K_71017}, 2))}; invoke(t158794, NM(1476), SITE(106603), t158795, uint32_t(3)); }); });
return undefined;
}
// up6 78480
Value f11530(Value a2_71071, Value b_71072, Value k_71073, Value j_71074, Value K_71063, Value q2_71064) { 
Value w_71075 = add(get(K_71063, NM(123), SITE(106693)), j_71074);
(void)({ const Value t158925 = K_71063; ({ const Value t158926[] = {TX(696), add(get(q2_71064, NM(77), SITE(106694)), a2_71071), get(q2_71064, NM(108), SITE(106695)), made(SHAPE(1798), {Value((truthy(double(i32(num(j_71074)) & i32(1.0))) ? 1.0 : (-1.0))), Value(0.3), w_71075, k_71073, ({ Value t158927 = listed({TX(1818), TX(7448), TX(8118), TX(7505)}); element(t158927, Jmod(num(j_71074), 4.0)); }), b_71072})}; invoke(t158925, NM(946), SITE(106696), t158926, uint32_t(4)); }); });
return undefined;
}
// species 79254
Value w11591(const Call& c) { (void)c;     Value r_71332 = c[0]; 
return (less(r_71332, Value(0.74), 0) ? listed({TX(1742), Value(0.4), Value(0.9)}) : (less(r_71332, Value(0.84), 0) ? listed({TX(1972), Value(4.0), Value(8.0)}) : (less(r_71332, Value(0.92), 0) ? listed({TX(8013), Value(3.0), Value(6.0)}) : listed({TX(110), Value(0.5), Value(1.8)}))));
}
// function 80279
Value w11661(const Call& c) { (void)c;     Value e_71508 = c[0]; 
return Value(!equal(e_71508, TX(8134)));
}
// function 80436
Value w11684(const Call& c) { (void)c;     Value e_71620 = c[0]; 
return Value(less(get(e_71620, NM(203), SITE(107405)), Value(0.4), 1));
}
// function 82941
Value w11863(const Call& c) { (void)c;   const Value K_72675 = c.fn->held_()[0]; const Value q2_72676 = c.fn->held_()[1];  Value __72679 = c[0]; Value e_72680 = c[1]; 
const Value t163078 = listOf(({ Value t163077 = get(K_72675, NM(123), SITE(109089)); f59(t163077, Value(2.0), e_72680, get(q2_72676, NM(110), SITE(109090))); })); Value u_72681 = element(t163078, 0.0); Value r_72682 = element(t163078, 1.0); Value a2_72683 = ({ const Value t163079[] = {Value(1.0)}; call(r_72682, undefined, t163079, uint32_t(1)); });
return listed({listed({Value((0.3 + (num(a2_72683) * 0.24))), Value((2.2 - (0.5 * num(u_72681))))}), listed({Value((0.24 + (num(a2_72683) * 0.4))), Value((1.8 - (0.9 * num(u_72681))))})});
}
// whitebirds 83140
Value w11887(const Call& c) { (void)c;     Value K_72833 = c[0]; Value q2_72834 = c[1]; Value T4_72835 = c[2]; 
double n3_72836 = (5.0 + double(i32((num(({ const Value t163545 = T4_72835; ({ const Value t163546[] = {Value(1.0)}; invoke(t163545, NM(126), SITE(109410), t163546, uint32_t(1)); }); })) * 6.0)) | i32(0.0)));
{ double j_72837 = 0.0;
for (; (j_72837 < n3_72836); (j_72837 = (j_72837 + 1.0))) {
(void)({ const Value t163548 = K_72833; ({ const Value t163549[] = {(less(({ const Value t163550 = T4_72835; ({ const Value t163551[] = {Value((40.0 + j_72837))}; invoke(t163550, NM(126), SITE(109411), t163551, uint32_t(1)); }); }), Value(0.7), 0) ? TX(8058) : TX(563)), ({ Value t163554 = get(q2_72834, NM(77), SITE(109412)); add(t163554, Value(((num(({ const Value t163552 = T4_72835; ({ const Value t163553[] = {Value((3.0 + j_72837))}; invoke(t163552, NM(126), SITE(109413), t163553, uint32_t(1)); }); })) - 0.5) * 24.0))); }), Value(({ Value t163557 = get(q2_72834, NM(108), SITE(109414)); (num(t163557) - (3.0 * num(({ const Value t163555 = T4_72835; ({ const Value t163556[] = {Value((14.0 + j_72837))}; invoke(t163555, NM(126), SITE(109415), t163556, uint32_t(1)); }); })))); })), made(SHAPE(1625), {Value((less(({ const Value t163558 = T4_72835; ({ const Value t163559[] = {Value((24.0 + j_72837))}; invoke(t163558, NM(126), SITE(109416), t163559, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), TX(8313)})}; invoke(t163548, NM(946), SITE(109417), t163549, uint32_t(4)); }); });
} }
return undefined;
}
// function 84403
Value w11962(const Call& c) { (void)c;     Value x_73241 = c[0]; 
return listed({x_73241, Value(3.0)});
}
// function 84932
Value w12007(const Call& c) { (void)c;   const Value K_73581 = c.fn->held_()[0]; const Value i_73582 = c.fn->held_()[1];  Value X_73594 = c[0]; 
return ({ const Value t165764 = get(K_73581, NM(78), SITE(110694)); ({ const Value t165765[] = {X_73594, Value((num(get(i_73582, NM(108), SITE(110695))) - 2.0))}; invoke(t165764, NM(53), SITE(110696), t165765, uint32_t(2)); }); });
}
// function 87090
Value w12203(const Call& c) { Globals& G = *now_; (void)c;   const Value k_74513 = c.fn->held_()[0]; const Value f3_74514 = c.fn->held_()[1]; const Value memo2_74502 = c.fn->held_()[2];  Value K_74515 = c[0]; Value q2_74516 = c[1]; Value T4_74517 = c[2]; 
if (truthy(({ const Value t168332 = ({ const bool t168331 = (less(get(q2_74516, NM(108), SITE(112129)), Value(58.0), 1) && !truthy(({ const Value t168326 = get(G.florida_2633, NM(1429), SITE(112130)); ({ const Value t168327[] = {k_74513}; invoke(t168326, NM(57), SITE(112131), t168327, uint32_t(1)); }); }))); !t168331 ? Value(t168331) : ({ const Value t168330 = get(({ Value t168328 = get(K_74515, NM(372), SITE(112132)); element(t168328, get(K_74515, NM(373), SITE(112133))); }), NM(3038), SITE(112134)); truthy(t168330) ? t168330 : get(({ Value t168329 = get(K_74515, NM(372), SITE(112135)); element(t168329, get(K_74515, NM(375), SITE(112136))); }), NM(3038), SITE(112137)); }); }); !truthy(t168332) ? t168332 : Value(!truthy(f12201(K_74515, q2_74516, memo2_74502))); }))) {
return undefined;
}
(void)({ const Value t168333[] = {K_74515, q2_74516, T4_74517}; call(f3_74514, undefined, t168333, uint32_t(3)); });
return undefined;
}
// function 87203
Value w12219(const Call& c) { (void)c;      
return Value(0.0);
}
// function 87203
Value w12222(const Call& c) { (void)c;      
return construct(global(NM(454), SITE(112204)), nullptr, uint32_t(0));
}
// shed 88690
Value w12385(const Call& c) { Globals& G = *now_; (void)c;     Value E2_75386 = c[0]; 
(void)({ const Value t170110 = E2_75386; ({ const Value t170111[] = {TX(4456), Value(0.0), Value(0.6), Value(8.0), Value(5.2), Value(Jmod(std::fabs(num(get(E2_75386, NM(110), SITE(113111)))), 3.0))}; invoke(t170110, NM(448), SITE(113112), t170111, uint32_t(6)); }); });
if (less(get(E2_75386, NM(923), SITE(113113)), Value(0.3), 1)) {
{
(void)({ const Value t170112 = get(E2_75386, NM(633), SITE(113114)); ({ const Value t170113[] = {Value(2.6), Value(0.0), Value(0.5), Value(0.45), ({ const Value t170114 = E2_75386; ({ const Value t170115[] = {G.POST_2723}; invoke(t170114, NM(173), SITE(113115), t170115, uint32_t(1)); }); }), Value(true)}; invoke(t170112, NM(82), SITE(113116), t170113, uint32_t(6)); }); });
(void)({ const Value t170116 = E2_75386; ({ const Value t170117[] = {Value(1.0), Value(2.7), made(SHAPE(1861), {TX(866), Value(1.0), Value(1.0), Value(0.0)})}; invoke(t170116, NM(909), SITE(113117), t170117, uint32_t(3)); }); });
}
}
return undefined;
}
// stage 91078
Value w12493(const Call& c) { Globals& G = *now_; (void)c;     Value B12_75674 = c[0]; Value w_75675 = c[1]; Value h4_75676 = c[2]; Value sd_75677 = c[3]; 
(void)({ const Value t170624[] = {B12_75674, G.HULL2_2823, G.DADO_2824}; call(G.base5_2822, undefined, t170624, uint32_t(3)); });
(void)({ const Value t170625[] = {B12_75674, Value((-6.0)), Value(0.9), Value(12.0), Value(0.3)}; call(G.hazard_2826, undefined, t170625, uint32_t(5)); });
(void)({ const Value t170626 = B12_75674; ({ const Value t170627[] = {add(TX(8508), Value((Jmod(num(sd_75677), 8.0) + 1.0))), Value((-3.7)), Value(1.9), Value(1.3), listed({Value(58.0), Value(66.0), Value(74.0)}), Value(700.0), TX(12)}; invoke(t170626, NM(37), SITE(113480), t170627, uint32_t(7)); }); });
(void)({ const Value t170628 = B12_75674; ({ const Value t170629[] = {Value(0.9), Value(1.6), Value(4.5), Value(3.1), listed({Value(44.0), Value(50.0), Value(56.0)}), Value(0.5)}; invoke(t170628, NM(82), SITE(113481), t170629, uint32_t(6)); }); });
(void)({ const Value t170630[] = {B12_75674, listed({Value(142.0), Value(148.0), Value(154.0)})}; call(G.ribs_2821, undefined, t170630, uint32_t(2)); });
(void)({ const Value t170631[] = {B12_75674, Value(5.4), listed({Value(96.0), Value(132.0), Value(150.0)}), Value(0.34)}; call(G.pipe_2825, undefined, t170631, uint32_t(4)); });
return undefined;
}
// function 92035
Value w12550(const Call& c) { (void)c;   const Value K_76010 = c.fn->held_()[0]; const Value i_76011 = c.fn->held_()[1];  Value q2_76012 = c[0]; 
return ({ const Value t171569 = get(K_76010, NM(78), SITE(114008)); ({ const Value t171570[] = {q2_76012, get(i_76011, NM(108), SITE(114009))}; invoke(t171569, NM(53), SITE(114010), t171570, uint32_t(2)); }); });
}
// cablelayer 92051
Value w12552(const Call& c) { Globals& G = *now_; (void)c;     Value K_76017 = c[0]; Value q2_76018 = c[1]; Value T4_76019 = c[2]; 
Value P14_76020 = ({ const Value t171586[] = {K_76017, T4_76019}; call(G.small8_2901, undefined, t171586, uint32_t(2)); }); Value f3_76021 = get(T4_76019, NM(161), SITE(114022));
(void)({ const Value t171587 = T4_76019; ({ const Value t171588[] = {get(T4_76019, NM(7), SITE(114023)), get(T4_76019, NM(8), SITE(114024)), Value(2.0)}; invoke(t171587, NM(315), SITE(114025), t171588, uint32_t(3)); }); });
(void)({ const Value t171589 = P14_76020; ({ const Value t171590[] = {listed({listed({listed({Value((-13.0)), Value(0.05)}), listed({Value((-2.0)), Value(0.1)}), listed({Value((-0.8)), Value(0.6)})})}), null, Value(1.4)}; invoke(t171589, NM(246), SITE(114026), t171590, uint32_t(3)); }); });
(void)({ const Value t171591 = P14_76020; ({ const Value t171592[] = {Value(0.0), Value(1.1), Value(1.05), ({ const Value t171593[] = {listed({Value(196.0), Value(122.0), Value(62.0)})}; call(f3_76021, undefined, t171593, uint32_t(1)); }), Value(true)}; invoke(t171591, NM(231), SITE(114027), t171592, uint32_t(5)); }); });
(void)({ const Value t171594 = P14_76020; ({ const Value t171595[] = {Value(0.0), Value(1.1), Value(0.5), ({ const Value t171596[] = {listed({Value(120.0), Value(126.0), Value(130.0)})}; call(f3_76021, undefined, t171596, uint32_t(1)); }), Value(true)}; invoke(t171594, NM(231), SITE(114028), t171595, uint32_t(5)); }); });
(void)({ const Value t171597 = P14_76020; ({ const Value t171598[] = {listed({listed({listed({Value((-1.2)), Value(0.0)}), listed({Value(0.0), Value(1.1)}), listed({Value(1.2), Value(0.0)})})}), null, Value(1.4)}; invoke(t171597, NM(246), SITE(114029), t171598, uint32_t(3)); }); });
(void)({ const Value t171599[] = {K_76017, Value(({ double t171601 = (num(get(q2_76018, NM(77), SITE(114030))) - 3.4); (t171601 - (0.8 * std::sin(num(({ double t171600 = (num(get(K_76017, NM(123), SITE(114031))) * 0.2); add(Value(t171600), get(q2_76018, NM(110), SITE(114032))); }))))); })), get(q2_76018, NM(108), SITE(114033)), made(SHAPE(1877), {Value((-1.0)), TX(625), ({ Value t171602 = G.HUE2_2909; element(t171602, double(i32(num(get(q2_76018, NM(110), SITE(114034)))) & i32(3.0))); })})}; call(G.who_2910, undefined, t171599, uint32_t(4)); });
(void)({ const Value t171603[] = {K_76017, add(get(q2_76018, NM(77), SITE(114035)), Value(2.2)), get(q2_76018, NM(108), SITE(114036)), made(SHAPE(1878), {Value((-1.0)), element(G.HUE2_2909, 2.0)})}; call(G.who_2910, undefined, t171603, uint32_t(4)); });
return undefined;
}
// either2 92696
Value w12597(const Call& c) { (void)c;     Value K_76289 = c[0]; Value k_76290 = c[1]; 
return ({ const Value t172406 = element(({ Value t172404 = get(K_76289, NM(372), SITE(114477)); element(t172404, get(K_76289, NM(373), SITE(114478))); }), k_76290); truthy(t172406) ? t172406 : element(({ Value t172405 = get(K_76289, NM(372), SITE(114479)); element(t172405, get(K_76289, NM(375), SITE(114480))); }), k_76290); });
}
// bouldertrack 93497
Value w12655(const Call& c) { Globals& G = *now_; (void)c;     Value K_76651 = c[0]; Value q2_76652 = c[1]; Value T4_76653 = c[2]; 
const Value t173340 = K_76651; needObject(t173340); Value c2_76654 = get(t173340, NM(128), SITE(115067)); Value z_76655 = get(q2_76652, NM(108), SITE(115068));
(void)({ const Value t173341 = c2_76654; invoke(t173341, NM(159), SITE(115069), nullptr, uint32_t(0)); });
{ double e_76656 = 0.0;
for (; (e_76656 <= 15.0); (e_76656 = (e_76656 + 1.0))) {
{
double u_76657 = (e_76656 / 15.0); double X_76658 = (num(get(q2_76652, NM(77), SITE(115070))) - (26.0 * u_76657)); Value zz_76659 = add(z_76655, Value((50.0 * Jpow(u_76657, 1.3)))); Value x_76660 = ({ const Value t173343 = K_76651; ({ const Value t173344[] = {Value(X_76658), zz_76659}; invoke(t173343, NM(296), SITE(115071), t173344, uint32_t(2)); }); }); Value y_76661 = ({ const Value t173345 = K_76651; ({ const Value t173346[] = {({ const Value t173347 = get(K_76651, NM(78), SITE(115072)); ({ const Value t173348[] = {Value(X_76658), zz_76659}; invoke(t173347, NM(53), SITE(115073), t173348, uint32_t(2)); }); }), zz_76659}; invoke(t173345, NM(297), SITE(115074), t173346, uint32_t(2)); }); });
(void)({ const Value t173349 = c2_76654; const Value t173350 = element(t173349, (truthy(e_76656) ? TX(102) : TX(103))); ({ const Value t173351[] = {x_76660, add(y_76661, Value(double(i32(e_76656) & i32(1.0))))}; call(t173350, t173349, t173351, uint32_t(2)); }); });
}
} }
(void)({ const Value t173354 = ({ const Value t173352 = K_76651; ({ const Value t173353[] = {G.BLACK19_2891, Value((0.34 + (0.2 * num(get(get(K_76651, NM(171), SITE(115075)), NM(263), SITE(115076))))))}; invoke(t173352, NM(233), SITE(115077), t173353, uint32_t(2)); }); }); set(c2_76654, NM(158), t173354, SITE(115078)); t173354; });
(void)({ const double t173355 = Jmax(1.4, (0.5 * num(get(T4_76653, NM(235), SITE(115079))))); set(c2_76654, NM(162), Value(t173355), SITE(115080)); t173355; });
(void)({ Value t173357; t173357 = ({ const Value t173358 = c2_76654; const Value t173359 = get(t173358, NM(1124), SITE(115081)); if (t173359.none()) goto L173356; ({ const Value t173360[] = {listed({Value(3.0), Value(1.6)})}; call(t173359, t173358, t173360, uint32_t(1)); }); }); L173356: t173357; });
(void)({ const Value t173361 = c2_76654; invoke(t173361, NM(163), SITE(115082), nullptr, uint32_t(0)); });
(void)({ Value t173363; t173363 = ({ const Value t173364 = c2_76654; const Value t173365 = get(t173364, NM(1124), SITE(115083)); if (t173365.none()) goto L173362; ({ const Value t173366[] = {Value(array())}; call(t173365, t173364, t173366, uint32_t(1)); }); }); L173362: t173363; });
(void)({ const Value t173367 = T4_76653; ({ const Value t173368[] = {get(T4_76653, NM(7), SITE(115084)), get(T4_76653, NM(8), SITE(115085)), Value(2.6)}; invoke(t173367, NM(315), SITE(115086), t173368, uint32_t(3)); }); });
(void)({ Value t173374 = get(T4_76653, NM(7), SITE(115087)); double t173375 = ({ Value t173369 = get(T4_76653, NM(8), SITE(115088)); (num(t173369) - (1.7 * num(get(T4_76653, NM(235), SITE(115089))))); }); double t173376 = (2.2 * num(get(T4_76653, NM(235), SITE(115090)))); Value t173377 = get(q2_76652, NM(110), SITE(115091)); Value t173378 = ({ const Value t173370 = K_76651; ({ const Value t173371[] = {({ const Value t173372 = get(K_76651, NM(171), SITE(115092)); ({ const Value t173373[] = {listed({Value(150.0), Value(148.0), Value(143.0)})}; invoke(t173372, NM(267), SITE(115093), t173373, uint32_t(1)); }); }), get(get(K_76651, NM(171), SITE(115094)), NM(78), SITE(115095)), Value(0.2)}; invoke(t173370, NM(234), SITE(115096), t173371, uint32_t(3)); }); }); f3358(K_76651, t173374, t173375, t173376, t173377, 0.0, t173378, get(T4_76653, NM(239), SITE(115097))); });
return undefined;
}
// ajisai 94261
Value w12745(const Call& c) { Globals& G = *now_; (void)c;     Value s2_77089 = c[0]; 
return ({ const Value t174110[] = {({ Arr* t174111 = array(2); t174111->push(listed({listed({Value(0.42), Value(0.0)}), listed({Value(0.56), Value(0.24)}), listed({Value(0.3), Value(0.4)}), listed({Value((-0.3)), Value(0.4)}), listed({Value((-0.56)), Value(0.24)}), listed({Value((-0.42)), Value(0.0)})})); spread(t174111, ({ const Value t174115 = ({ Arr* t174112 = array(1); spread(t174112, ({ const Value t174114 = ({ const Value t174113[] = {Value(6.0)}; call(global(NM(154), SITE(115428)), undefined, t174113, uint32_t(1)); }); invoke(t174114, NM(442), SITE(115429), nullptr, uint32_t(0)); })); Value{t174112}; }); ({ const Value t174116[] = {Value(function(w12746, "", 1, {s2_77089}, 2))}; invoke(t174115, NM(16), SITE(115430), t174116, uint32_t(1)); }); })); Value{t174111}; })}; call(G.many3_2251, undefined, t174110, uint32_t(1)); });
}
// pickOf2 94817
Value w12773(const Call& c) { (void)c;     Value l_77232 = c[0]; Value h4_77233 = c[1]; 
return element(l_77232, ({ double t174407 = (num(lengthOf(l_77232, SITE(115552))) - 1.0); Jmin(t174407, double(i32((num(h4_77233) * num(lengthOf(l_77232, SITE(115553))))) | i32(0.0))); }));
}
// function 97481
Value w12892(const Call& c) { (void)c;   const Value d_77981 = c.fn->held_()[0];  Value q2_77985 = c[0]; 
return Value((less(d_77981, element(q2_77985, 0.0), 3) && less(d_77981, element(q2_77985, 1.0), 0)));
}
// onFloor 98139
Value w12944(const Call& c) { Globals& G = *now_; (void)c;     Value K_78368 = c[0]; Value X_78369 = c[1]; Value z_78370 = c[2]; Value o_78371 = c[3]; 
Value x_78372 = ({ const Value t177160 = K_78368; ({ const Value t177161[] = {X_78369, z_78370}; invoke(t177160, NM(296), SITE(116963), t177161, uint32_t(2)); }); }); double m3_78373 = ({ Value t177162 = get(K_78368, NM(181), SITE(116964)); (num(t177162) / num(add(z_78370, get(K_78368, NM(285), SITE(116965))))); }); Value y_78374 = ({ const Value t177163 = K_78368; ({ const Value t177164[] = {(less(z_78370, Value(52.0), 0) ? ({ const Value t177165 = get(K_78368, NM(119), SITE(116966)); ({ const Value t177166[] = {X_78369}; invoke(t177165, NM(40), SITE(116967), t177166, uint32_t(1)); }); }) : ({ const Value t177167 = get(K_78368, NM(78), SITE(116968)); ({ const Value t177168[] = {X_78369, z_78370}; invoke(t177167, NM(53), SITE(116969), t177168, uint32_t(2)); }); })), z_78370}; invoke(t177163, NM(297), SITE(116970), t177164, uint32_t(2)); }); }); Value f3_78375 = ({ const Value t177169[] = {K_78368}; call(G.near6_2238, undefined, t177169, uint32_t(1)); });
if ((less(x_78372, Value((num(get(get(K_78368, NM(82), SITE(116971)), NM(7), SITE(116972))) - 30.0)), 0) || less(x_78372, add(get(K_78368, NM(300), SITE(116973)), Value(30.0)), 1))) {
return undefined;
}
const Value t177170 = K_78368; needObject(t177170); Value c2_78377 = get(t177170, NM(128), SITE(116974));
(void)({ const Value t177171 = c2_78377; invoke(t177171, NM(31), SITE(116975), nullptr, uint32_t(0)); });
(void)f523(c2_78377, x_78372, y_78374, Value(m3_78373), ({ Obj* t177172 = object(4); copyInto(t177172, o_78371); t177172->put(NM(123), get(K_78368, NM(123), SITE(116976))); t177172->put(NM(291), Value(function(w12947, "tint", 1, {f3_78375}, 2))); t177172->put(NM(48), ({ const Value t177173 = K_78368; ({ const Value t177174[] = {get(K_78368, NM(48), SITE(116977)), Value(0.7)}; invoke(t177173, NM(233), SITE(116978), t177174, uint32_t(2)); }); })); Value{t177172}; }));
(void)({ const Value t177175 = c2_78377; invoke(t177175, NM(38), SITE(116979), nullptr, uint32_t(0)); });
return undefined;
}
// neon 98217
Value w12962(const Call& c) { Globals& G = *now_; (void)c;     Value t_78451 = c[0]; 
return Value(Jmin(1.0, ({ double t177303 = (0.1 + (0.5 * num(({ const Value t177301[] = {t_78451, Value(13.0), Value(3.0)}; call(G.bump_3128, undefined, t177301, uint32_t(3)); })))); (t177303 + (0.95 * num(({ const Value t177302[] = {t_78451, Value(20.5), Value(2.6)}; call(G.bump_3128, undefined, t177302, uint32_t(3)); })))); })));
}
// hoshigaki 99169
Value w13068(const Call& c) { Globals& G = *now_; (void)c;     Value K_79145 = c[0]; Value q2_79146 = c[1]; Value T4_79147 = c[2]; 
Value P14_79148 = ({ const Value t179427[] = {K_79145, T4_79147}; call(G.at7_3111, undefined, t179427, uint32_t(2)); }); Value f3_79149 = ({ const Value t179428[] = {K_79145}; call(G.near6_2238, undefined, t179428, uint32_t(1)); });
for (Walk t179429(listed({Value((-2.4)), Value(2.4)})); t179429.next();) { Value a2_79150 = t179429.now();
(void)({ const Value t179430 = P14_79148; ({ const Value t179431[] = {listed({listed({listed({a2_79150, Value(0.0)}), listed({a2_79150, Value(2.6)})})}), ({ const Value t179432[] = {listed({Value(140.0), Value(112.0), Value(82.0)})}; call(f3_79149, undefined, t179432, uint32_t(1)); }), Value(1.8)}; invoke(t179430, NM(246), SITE(118257), t179431, uint32_t(3)); }); });
}
(void)({ const Value t179433 = P14_79148; ({ const Value t179434[] = {listed({listed({listed({Value((-2.6)), Value(2.5)}), listed({Value(2.6), Value(2.5)})})}), ({ const Value t179435[] = {listed({Value(150.0), Value(120.0), Value(86.0)})}; call(f3_79149, undefined, t179435, uint32_t(1)); }), Value(1.8)}; invoke(t179433, NM(246), SITE(118258), t179434, uint32_t(3)); }); });
{ double e_79151 = 0.0;
for (; (e_79151 < 11.0); (e_79151 = (e_79151 + 1.0))) {
{
double a2_79152 = ((-2.2) + (e_79151 * 0.44));
(void)({ const Value t179437 = P14_79148; ({ const Value t179438[] = {listed({listed({listed({Value(a2_79152), Value(2.5)}), listed({Value(a2_79152), Value(0.9)})})}), get(T4_79147, NM(239), SITE(118259)), Value(0.5)}; invoke(t179437, NM(246), SITE(118260), t179438, uint32_t(3)); }); });
{ double k_79153 = 0.0;
for (; (k_79153 < 5.0); (k_79153 = (k_79153 + 1.0))) {
(void)({ const Value t179440 = P14_79148; ({ const Value t179441[] = {Value(a2_79152), Value((2.2 - (k_79153 * 0.3))), Value(0.1), ({ const Value t179442[] = {({ const Value t179443[] = {listed({Value(232.0), Value(124.0), Value(40.0)}), listed({Value(196.0), Value(84.0), Value(34.0)}), ({ const Value t179444[] = {get(q2_79146, NM(110), SITE(118261)), Value(e_79151), Value(k_79153)}; call(G.hash_226, undefined, t179444, uint32_t(3)); })}; call(G.rgb7_2960, undefined, t179443, uint32_t(3)); })}; call(f3_79149, undefined, t179442, uint32_t(1)); }), Value(false)}; invoke(t179440, NM(231), SITE(118262), t179441, uint32_t(5)); }); });
} }
}
} }
return undefined;
}
// species 99996
Value w13133(const Call& c) { (void)c;     Value r_79407 = c[0]; 
return (less(r_79407, Value(0.3), 0) ? listed({TX(2293), Value(4.0), Value(8.0)}) : (less(r_79407, Value(0.56), 0) ? listed({TX(2254), Value(6.0), Value(12.0)}) : (less(r_79407, Value(0.78), 0) ? listed({TX(2313), Value(5.0), Value(8.0)}) : (less(r_79407, Value(0.9), 0) ? listed({TX(8545), Value(6.0), Value(11.0)}) : listed({TX(2330), Value(10.0), Value(16.0)})))));
}
// pt 101616
Value f13259(Value u_80006, Value y_80007, Value v_80008, Value m3_79984, Value U2_79982, Value V3_79983) { 
return listed({({ Value t180885 = ({ Value t180884 = element(m3_79984, 0.0); add(t180884, Value((num(element(U2_79982, 0.0)) * num(u_80006)))); }); add(t180885, Value((num(element(V3_79983, 0.0)) * num(v_80008)))); }), add(({ Value t180886 = element(m3_79984, 1.0); add(t180886, Value((num(element(U2_79982, 1.0)) * num(u_80006)))); }), y_80007), ({ Value t180888 = ({ Value t180887 = element(m3_79984, 2.0); add(t180887, Value((num(element(U2_79982, 2.0)) * num(u_80006)))); }); add(t180888, Value((num(element(V3_79983, 2.0)) * num(v_80008)))); })});
}
// wall 102799
Value w13296(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X02_80158 = c[0]; Value X12_80159 = c[1]; Value y02_80160 = c[2]; Value y12_80161 = c[3]; Value d_80162 = c[4]; Value c2_80163 = c[5]; Value k_80164 = c[6]; 
(void)({ const Value t181009 = self; ({ const Value t181010[] = {listed({listed({X02_80158, y02_80160, d_80162}), listed({X12_80159, y02_80160, d_80162}), listed({X12_80159, y12_80161, d_80162}), listed({X02_80158, y12_80161, d_80162})}), c2_80163, k_80164}; invoke(t181009, NM(644), SITE(119326), t181010, uint32_t(3)); }); });
return undefined;
}
// lamp 102853
Value w13306(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_80233 = c[0]; Value d_80234 = c[1]; Value y_80235 = c[2]; Value t181085 = c[3]; if (t181085.undef()) t181085 = Value(object()); Value o_80236 = t181085; 
(void)({ const Value t181086 = get(self, NM(258), SITE(119362)); ({ const Value t181087[] = {({ Obj* t181088 = object(8); t181088->put(NM(83), X_80233); t181088->put(NM(217), d_80234); t181088->put(NM(8), y_80235); t181088->put(NM(126), Value(4.6)); t181088->put(NM(128), listed({Value(1.0), Value(0.95), Value(0.84)})); t181088->put(NM(95), Value(0.85)); t181088->put(NM(1677), Value(4.4)); copyInto(t181088, o_80236); Value{t181088}; })}; invoke(t181086, NM(2), SITE(119363), t181087, uint32_t(1)); }); });
return undefined;
}
// function 104231
Value w13430(const Call& c) { Globals& G = *now_; (void)c;   const Value K_81068 = c.fn->held_()[0]; const Value SHEET3_81076 = c.fn->held_()[1]; const Value PAINTS2_81078 = c.fn->held_()[2];  Value q2_81116 = c[0]; 
(void)({ const Value t183366 = K_81068; ({ const Value t183367[] = {q2_81116, Value(3.2), Value(2.8), element(SHEET3_81076, 1.0), made(SHAPE(1945), {listed({listed({Value(166.0), Value(176.0), Value(96.0)}), listed({Value(182.0), Value(190.0), Value(112.0)}), listed({Value(142.0), Value(158.0), Value(78.0)})}), ({ const Value t183368[] = {element(PAINTS2_81078, 3.0), Value(0.95)}; call(G.dim6_3307, undefined, t183368, uint32_t(2)); })})}; invoke(t183366, NM(1691), SITE(120448), t183367, uint32_t(5)); }); });
(void)({ const Value t183369 = K_81068; ({ const Value t183370[] = {add(q2_81116, Value(1.2)), Value(1.35), Value(0.34), Value(3.1), get(G.C2_3308, NM(1699), SITE(120449))}; invoke(t183369, NM(231), SITE(120450), t183370, uint32_t(5)); }); });
(void)({ const Value t183371 = K_81068; ({ const Value t183372[] = {add(q2_81116, Value(1.2)), Value(1.35), Value(0.1), Value(3.08), get(G.C2_3308, NM(203), SITE(120451))}; invoke(t183371, NM(231), SITE(120452), t183372, uint32_t(5)); }); });
{ double i_81117 = 0.0;
for (; (i_81117 < 7.0); (i_81117 = (i_81117 + 1.0))) {
(void)({ const Value t183374 = K_81068; ({ const Value t183375[] = {({ Value t183376 = add(q2_81116, Value(3.0)); add(t183376, Value((i_81117 * 0.09))); }), Value(0.0), Value(3.9), ({ Value t183377 = add(q2_81116, Value(3.3)); add(t183377, Value((i_81117 * 0.12))); }), Value(2.2), Value(4.1), Value(0.05), listed({Value(150.0), Value(162.0), Value(84.0)})}; invoke(t183374, NM(576), SITE(120453), t183375, uint32_t(8)); }); });
} }
return undefined;
}
// function 104237
Value w13431(const Call& c) { Globals& G = *now_; (void)c;   const Value K_81068 = c.fn->held_()[0]; const Value PAINTS2_81078 = c.fn->held_()[1];  Value q2_81118 = c[0]; 
(void)({ const Value t183378 = K_81068; ({ const Value t183379[] = {add(q2_81118, Value(1.0)), Value(3.0)}; invoke(t183378, NM(53), SITE(120454), t183379, uint32_t(2)); }); });
(void)({ const Value t183380 = K_81068; ({ const Value t183381[] = {q2_81118, add(q2_81118, Value(2.2)), Value(3.0), Value(3.5), Value(0.42), Value(0.48), ({ const Value t183382[] = {element(PAINTS2_81078, 1.0), Value(0.9)}; call(G.dim6_3307, undefined, t183382, uint32_t(2)); })}; invoke(t183380, NM(82), SITE(120455), t183381, uint32_t(7)); }); });
for (Walk t183383(listed({Value(0.2), Value(2.0)})); t183383.next();) { Value e_81119 = t183383.now();
(void)({ const Value t183384 = K_81068; ({ const Value t183385[] = {Value((num(add(q2_81118, e_81119)) - 0.12)), add(add(q2_81118, e_81119), Value(0.12)), Value(3.05), Value(3.45), Value(0.0), Value(0.42), listed({Value(152.0), Value(86.0), Value(62.0)})}; invoke(t183384, NM(82), SITE(120456), t183385, uint32_t(7)); }); });
}
(void)({ const Value t183386 = K_81068; ({ const Value t183387[] = {add(q2_81118, Value(0.6)), Value(3.2), Value(0.46), Value(1.0), Value(5.0)}; invoke(t183386, NM(1659), SITE(120457), t183387, uint32_t(5)); }); });
(void)({ const Value t183388 = K_81068; ({ const Value t183389[] = {add(q2_81118, Value(1.6)), Value(3.2), Value(0.46), Value(1.0), Value(14.0)}; invoke(t183388, NM(1659), SITE(120458), t183389, uint32_t(5)); }); });
return undefined;
}
// tools 105171
Value w13468(const Call& c) { (void)c;     Value sc_81289 = c[0]; Value L3_81290 = c[1]; Value at14_81291 = c[2]; Value out10_81292 = c[3]; 
Value a2_81293 = Value(function(w13469, "a2", 3, {sc_81289, out10_81292, at14_81291}, 2)); Value up6_81294 = Value(function(w13470, "up6", 2, {sc_81289, out10_81292}, 2));
return made(SHAPE(1966), {a2_81293, up6_81294, Value(function(w13472, "flat", 5, {L3_81290, a2_81293, sc_81289, out10_81292, at14_81291}, 2)), Value(function(w13473, "box", 7, {L3_81290, a2_81293, sc_81289, out10_81292, at14_81291}, 2))});
}
// box 105183
Value w13473(const Call& c) { (void)c;   const Value L3_81290 = c.fn->held_()[0]; const Value a2_81293 = c.fn->held_()[1]; const Value sc_81289 = c.fn->held_()[2]; const Value out10_81292 = c.fn->held_()[3]; const Value at14_81291 = c.fn->held_()[4];  Value s0_81315 = c[0]; Value s1_81316 = c[1]; Value o0_81317 = c[2]; Value o1_81318 = c[3]; Value y02_81319 = c[4]; Value y12_81320 = c[5]; Value c2_81321 = c[6]; Value t183852 = c[7]; if (t183852.undef()) t183852 = Value(3.0); Value k_81322 = t183852; 
(void)({ const Value t183853 = L3_81290; ({ const Value t183854[] = {f13469(s0_81315, o0_81317, y02_81319, sc_81289, out10_81292, at14_81291), f13469(s0_81315, o1_81318, y02_81319, sc_81289, out10_81292, at14_81291), f13469(s0_81315, o1_81318, y12_81320, sc_81289, out10_81292, at14_81291), f13469(s0_81315, o0_81317, y12_81320, sc_81289, out10_81292, at14_81291), f13471(c2_81321, 0.86, k_81322), k_81322}; invoke(t183853, NM(1626), SITE(120749), t183854, uint32_t(6)); }); });
(void)({ const Value t183855 = L3_81290; ({ const Value t183856[] = {f13469(s1_81316, o1_81318, y02_81319, sc_81289, out10_81292, at14_81291), f13469(s1_81316, o0_81317, y02_81319, sc_81289, out10_81292, at14_81291), f13469(s1_81316, o0_81317, y12_81320, sc_81289, out10_81292, at14_81291), f13469(s1_81316, o1_81318, y12_81320, sc_81289, out10_81292, at14_81291), f13471(c2_81321, 0.7, k_81322), k_81322}; invoke(t183855, NM(1626), SITE(120750), t183856, uint32_t(6)); }); });
(void)({ const Value t183857 = L3_81290; ({ const Value t183858[] = {f13469(s1_81316, o0_81317, y02_81319, sc_81289, out10_81292, at14_81291), f13469(s0_81315, o0_81317, y02_81319, sc_81289, out10_81292, at14_81291), f13469(s0_81315, o0_81317, y12_81320, sc_81289, out10_81292, at14_81291), f13469(s1_81316, o0_81317, y12_81320, sc_81289, out10_81292, at14_81291), f13471(c2_81321, 0.76, k_81322), k_81322}; invoke(t183857, NM(1626), SITE(120751), t183858, uint32_t(6)); }); });
if (less(y12_81320, Value(0.5), 1)) {
(void)({ const Value t183859 = L3_81290; ({ const Value t183860[] = {f13469(s0_81315, o1_81318, y02_81319, sc_81289, out10_81292, at14_81291), f13469(s1_81316, o1_81318, y02_81319, sc_81289, out10_81292, at14_81291), f13469(s1_81316, o1_81318, y12_81320, sc_81289, out10_81292, at14_81291), f13469(s0_81315, o1_81318, y12_81320, sc_81289, out10_81292, at14_81291), f13471(c2_81321, 0.92, k_81322), k_81322}; invoke(t183859, NM(1626), SITE(120752), t183860, uint32_t(6)); }); });
}
(void)({ const Value t183861 = L3_81290; ({ const Value t183862[] = {f13469(s0_81315, o0_81317, y12_81320, sc_81289, out10_81292, at14_81291), f13469(s0_81315, o1_81318, y12_81320, sc_81289, out10_81292, at14_81291), f13469(s1_81316, o1_81318, y12_81320, sc_81289, out10_81292, at14_81291), f13469(s1_81316, o0_81317, y12_81320, sc_81289, out10_81292, at14_81291), f13471(c2_81321, 1.05, k_81322), k_81322}; invoke(t183861, NM(1626), SITE(120753), t183862, uint32_t(6)); }); });
if (less(y02_81319, Value(1.0), 1)) {
(void)({ const Value t183863 = L3_81290; ({ const Value t183864[] = {f13469(s1_81316, o0_81317, y02_81319, sc_81289, out10_81292, at14_81291), f13469(s1_81316, o1_81318, y02_81319, sc_81289, out10_81292, at14_81291), f13469(s0_81315, o1_81318, y02_81319, sc_81289, out10_81292, at14_81291), f13469(s0_81315, o0_81317, y02_81319, sc_81289, out10_81292, at14_81291), f13471(c2_81321, 0.55, k_81322), k_81322}; invoke(t183863, NM(1626), SITE(120754), t183864, uint32_t(6)); }); });
}
return undefined;
}
// asia 105466
Value w13478(const Call& c) { Globals& G = *now_; (void)c;     Value R3_81330 = c[0]; 
return ({ Arr* t183869 = array(3); spread(t183869, (equal(get(R3_81330, NM(91), SITE(120760)), TX(1981)) ? listed({listed({Value(95.0), Value(84.0), Value(102.4), Value(40.0)})}) : Value(array()))); spread(t183869, (truthy(get(R3_81330, NM(1569), SITE(120761))) ? listed({listed({Value(150.0), Value(124.0), Value(100.0), Value(24.0)})}) : Value(array()))); spread(t183869, (truthy(get(R3_81330, NM(1570), SITE(120762))) ? G.FARS_3367 : Value(array()))); Value{t183869}; });
}
// function 106009
Value w13577(const Call& c) { (void)c;     Value f3_81791 = c[0]; 
return add(get(f3_81791, NM(1678), SITE(121382)), Value(0.8));
}
// function 106017
Value w13584(const Call& c) { (void)c;     Value f3_81798 = c[0]; 
return add(get(f3_81798, NM(1678), SITE(121387)), Value(1.36));
}
// function 106321
Value w13648(const Call& c) { Globals& G = *now_; (void)c;   const Value p_82211 = c.fn->held_()[0]; const Value q2_82212 = c.fn->held_()[1];  Value o_82226 = c[0]; 
return ({ const Value t185332[] = {Value(({ double t185334 = (num(o_82226) - num(element(p_82211, 4.0))); (t185334 / ({ Value t185333 = element(q2_82212, 4.0); (num(t185333) - num(element(p_82211, 4.0))); })); }))}; call(G.clamp4_222, undefined, t185332, uint32_t(1)); });
}
// at14 106436
Value f13678(Value p_82390, Value o2_82391, Value y_82392, Value pt_82381) { 
return ({ const Value t185555[] = {p_82390, o2_82391, Value((num(y_82392) - num(get(p_82390, NM(200), SITE(121817)))))}; call(pt_82381, undefined, t185555, uint32_t(3)); });
}
Value w13678(const Call& c) { (void)c; const Value pt_82381 = c.fn->held_()[0]; return Value(f13678(c[0], c[1], c[2], pt_82381)); }
// function 106439
Value w13681(const Call& c) { (void)c;   const Value o_82384 = c.fn->held_()[0]; const double e_82388 = num(c.fn->held_()[1]);  Value f3_82395 = c[0]; 
return Value((num(({ const Value t185557[] = {f3_82395}; call(o_82384, undefined, t185557, uint32_t(1)); })) - e_82388));
}
// function 106441
Value w13685(const Call& c) { (void)c;   const Value o_82384 = c.fn->held_()[0]; const double e_82388 = num(c.fn->held_()[1]);  Value f3_82399 = c[0]; 
return add(({ const Value t185561[] = {f3_82399}; call(o_82384, undefined, t185561, uint32_t(1)); }), Value(e_82388));
}
// function 106500
Value w13716(const Call& c) { (void)c;   const Value o_82495 = c.fn->held_()[0];  Value f3_82500 = c[0]; 
return add(({ const Value t185657[] = {f3_82500}; call(o_82495, undefined, t185657, uint32_t(1)); }), Value(1.15));
}
// function 106889
Value w13771(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_82801 = c.fn->held_()[0];  Value q2_82820 = c[0]; 
return Value(({ double t186186 = std::fabs((num(get(q2_82820, NM(77), SITE(122405))) - num(s2_82801))); less(Value(t186186), add(get(G.STOP_674, NM(100), SITE(122406)), Value(20.0)), 0); }));
}
// taper2 107224
Value w13808(const Call& c) { Globals& G = *now_; (void)c;     Value r_82996 = c[0]; 
Value g_82997 = ({ const Value t186377[] = {get(r_82996, NM(221), SITE(122567)), ({ Value t186378 = get(r_82996, NM(224), SITE(122568)); add(t186378, Value((0.3 * num(get(r_82996, NM(182), SITE(122569)))))); })}; call(G.span5_3406, undefined, t186377, uint32_t(2)); });
return ({ const Value t186381 = g_82997; !truthy(t186381) ? t186381 : Value(({ double t186380 = ({ Value t186379 = element(g_82997, 1.0); (num(t186379) - num(element(g_82997, 0.0))); }); (t186380 < (0.96 * num(get(r_82996, NM(4), SITE(122570))))); })); });
}
// function 108508
Value w13873(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_83133 = c.fn->held_()[0]; const Value Q2_83132 = c.fn->held_()[1]; const Value dt_83127 = c.fn->held_()[2];  Value i_83140 = c[0]; 
return ({ const Value t186654[] = {element(get(P14_83133, NM(216), SITE(122774)), i_83140), element(get(Q2_83132, NM(216), SITE(122775)), i_83140), Value(f13872(11.0, dt_83127))}; call(G.mix8_3445, undefined, t186654, uint32_t(3)); });
}
// asia 110177
Value w13923(const Call& c) { (void)c;     Value R3_83363 = c[0]; 
return (truthy(get(R3_83363, NM(1570), SITE(123155))) ? listed({listed({Value(1800.0), Value(900.0), Value(260.0), Value(0.6)})}) : null);
}
// florida 110180
Value w13925(const Call& c) { Globals& G = *now_; (void)c;     Value K_83365 = c[0]; Value n3_83366 = c[1]; Value l_83367 = restArgs(c, 2); 
return ({ Arr* t187256 = array(2); t187256->push(K_83365); spread(t187256, l_83367); const Value t187256r = call(G.skyline3_6293, undefined, t187256->a, uint32_t(t187256->n)); keep(t187256); t187256r; });
}
// water 110663
Value w13976(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_83576 = c[0]; Value z_83577 = c[1]; Value h4_83578 = c[2]; Value t187720 = c[3]; if (t187720.undef()) t187720 = Value(false); Value true__83579 = t187720; 
Value w_83580 = get(self, NM(4), SITE(123577)); Value l_83581 = get(self, NM(78), SITE(123578)); const Value t187723 = listOf(({ const Value t187721 = w_83580; ({ const Value t187722[] = {X_83576}; invoke(t187721, NM(400), SITE(123579), t187722, uint32_t(1)); }); })); Value a2_83582 = element(t187723, 0.0); Value b_83583 = element(t187723, 1.0); Value t_83584 = element(t187723, 2.0); Value A3_83585 = element(get(l_83581, NM(372), SITE(123580)), a2_83582); Value B12_83586 = element(get(l_83581, NM(372), SITE(123581)), b_83583); Value rv_83587 = ({ const Value t187724 = get(A3_83585, NM(421), SITE(123582)); truthy(t187724) ? t187724 : get(B12_83586, NM(421), SITE(123583)); });
if (truthy(({ const Value t187725 = rv_83587; !truthy(t187725) ? t187725 : Value(less(h4_83578, get(rv_83587, NM(422), SITE(123584)), 0)); }))) {
return get(rv_83587, NM(422), SITE(123585));
}
if ((less(({ double t187726 = (truthy(get(A3_83585, NM(459), SITE(123586))) ? (1.0 - num(t_83584)) : 0.0); add(Value(t187726), (truthy(get(B12_83586, NM(459), SITE(123587))) ? t_83584 : Value(0.0))); }), Value(0.4), 1) && less(h4_83578, Value(0.2), 0))) {
return Value(0.0);
}
if (truthy(({ const bool t187732 = less(z_83577, Value(45.0), 1); !t187732 ? Value(t187732) : ({ Value t187728; t187728 = ({ const Value t187729 = get(l_83581, NM(334), SITE(123588)); const Value t187730 = get(t187729, NM(488), SITE(123589)); if (t187730.none()) goto L187727; ({ const Value t187731[] = {X_83576, z_83577}; call(t187730, t187729, t187731, uint32_t(2)); }); }); L187727: t187728; }); }))) {
return (truthy(true__83579) ? ({ const Value t187733 = get(l_83581, NM(334), SITE(123590)); ({ const Value t187734[] = {X_83576, z_83577}; invoke(t187733, NM(53), SITE(123591), t187734, uint32_t(2)); }); }) : h4_83578);
}
return null;
}
// function 110707
Value w13983(const Call& c) { (void)c;   const double k_83638 = num(c.fn->held_()[0]);  Value v_83639 = c[0]; 
return Value((num(v_83639) * k_83638));
}
// up6 110832
Value f14010(Value u_83800, Value v_83801, bool far7_83791) { Globals& G = *now_; 
double k2_83802 = ({ double t188351 = (9.0 / Jmax(0.1, ({ Value t188349 = get(v_83801, NM(182), SITE(124181)); (num(t188349) - num(get(u_83800, NM(182), SITE(124182)))); }))); Jmin(Jmin(1.0, t188351), ((far7_83791 ? 60.0 : 9.0) / std::fabs(({ Value t188350 = get(v_83801, NM(217), SITE(124183)); (num(t188350) - num(get(u_83800, NM(217), SITE(124184)))); })))); });
return listed({({ const Value t188352[] = {element(get(u_83800, NM(221), SITE(124185)), 0.0), element(get(v_83801, NM(221), SITE(124186)), 0.0), Value(k2_83802)}; call(G.mix3_223, undefined, t188352, uint32_t(3)); }), add(({ const Value t188353[] = {element(get(u_83800, NM(221), SITE(124187)), 1.0), element(get(v_83801, NM(221), SITE(124188)), 1.0), Value(k2_83802)}; call(G.mix3_223, undefined, t188353, uint32_t(3)); }), Value(0.25)), ({ const Value t188354[] = {element(get(u_83800, NM(221), SITE(124189)), 2.0), element(get(v_83801, NM(221), SITE(124190)), 2.0), Value(k2_83802)}; call(G.mix3_223, undefined, t188354, uint32_t(3)); })});
}
// function 110900
Value w14025(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value w_83657 = c.fn->held_()[0]; const Value sm_83764 = c.fn->held_()[1]; const double s0_83772 = num(c.fn->held_()[2]); const double S03_83659 = num(c.fn->held_()[3]); const Value LG_83679 = c.fn->held_()[4]; Box* i_83755 = reinterpret_cast<Box*>(c.fn->held_()[5].b);  Value e_83836 = c[0]; 
return listed({Value((({ double t188372 = ((({ Value t188371 = ({ const Value t188365[] = {get(get(w_83657, NM(78), SITE(124209)), NM(49), SITE(124210)), ({ Value t188367; t188367 = ({ const Value t188370 = element(({ const Value t188368 = get(self, NM(78), SITE(124211)); ({ const Value t188369[] = {Value((num(sm_83764) - 1.0)), add(sm_83764, Value(1.0))}; invoke(t188368, NM(1356), SITE(124212), t188369, uint32_t(2)); }); }), 0.0); if (t188370.none()) goto L188366; get(t188370, NM(56), SITE(124213)); }); L188366: t188367; })}; call(G.soilOf2_1596, undefined, t188365, uint32_t(2)); }); !equal(t188371, ({ 0.0; undefined; })); }) ? (-9100.0) : (-8.0)) - s0_83772); (t188372 - num(get(e_83836, NM(77), SITE(124214)))); }) + S03_83659)), Value(({ Value t188373 = get(e_83836, NM(182), SITE(124215)); (num(t188373) - num(get(element(LG_83679, i_83755->v), NM(200), SITE(124216)))); }))});
}
// function 110957
Value w14044(const Call& c) { (void)c;   const Value X2_83887 = c.fn->held_()[0]; const Value r_83888 = c.fn->held_()[1];  Value q2_83889 = c[0]; 
return Value((less(X2_83887, Value(((num(get(q2_83889, NM(77), SITE(124254))) - num(r_83888)) - 20.0)), 1) && less(X2_83887, add(add(get(q2_83889, NM(75), SITE(124255)), r_83888), Value(20.0)), 0)));
}
// function 111649
Value w14174(const Call& c) { (void)c;   const Value feet3_84596 = c.fn->held_()[0];  Value m4_84614 = c[0]; 
return element(feet3_84596, m4_84614);
}
// pt 111865
Value w14192(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value out10_84777 = c.fn->held_()[0];  Value X_84799 = c[0]; Value o_84800 = c[1]; Value h4_84801 = c[2]; 
Value p_84802 = ({ const Value t190236 = self; ({ const Value t190237[] = {X_84799, out10_84777}; invoke(t190236, NM(173), SITE(126178), t190237, uint32_t(2)); }); }); Value l_84803 = ({ const Value t190238[] = {p_84802, o_84800}; call(G.bow2_3193, undefined, t190238, uint32_t(2)); });
return listed({({ Value t190239 = get(p_84802, NM(7), SITE(126179)); add(t190239, Value((num(get(p_84802, NM(128), SITE(126180))) * num(l_84803)))); }), Value((num(h4_84801) - num(get(out10_84777, NM(8), SITE(126181))))), ({ Value t190240 = get(p_84802, NM(108), SITE(126182)); add(t190240, Value((num(get(p_84802, NM(115), SITE(126183))) * num(l_84803)))); })});
}
// rise 111892
Value w14198(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value hs_84836 = c.fn->held_()[0]; const Value out10_84828 = c.fn->held_()[1]; const double lat2_84835 = num(c.fn->held_()[2]); const Value sg_84834 = c.fn->held_()[3]; const Value i_84827 = c.fn->held_()[4];  Value X_84847 = c[0]; 
(void)(X_84847 = Value(Jround(num(X_84847))));
Value v_84848 = ({ const Value t190302 = hs_84836; ({ const Value t190303[] = {X_84847}; invoke(t190302, NM(176), SITE(126229), t190303, uint32_t(1)); }); });
if (({ Value t190304 = v_84848; equal(t190304, ({ 0.0; undefined; })); })) {
{
Value p_84849 = ({ const Value t190305 = self; ({ const Value t190306[] = {X_84847, out10_84828}; invoke(t190305, NM(173), SITE(126230), t190306, uint32_t(2)); }); }); double o_84850 = std::fabs(lat2_84835);
(void)(v_84848 = Value(({ Value t190318 = ({ const Value t190307 = self; ({ const Value t190308[] = {({ Obj* t190309 = object(2); copyInto(t190309, p_84849); t190309->put(NM(77), X_84847); Value{t190309}; }), sg_84834, Value(o_84850), ({ const Value t190310 = self; ({ const Value t190311[] = {p_84849, Value(lat2_84835)}; invoke(t190310, NM(3098), SITE(126231), t190311, uint32_t(2)); }); })}; invoke(t190307, NM(760), SITE(126232), t190308, uint32_t(4)); }); }); (num(t190318) - num(({ const Value t190312 = get(self, NM(3095), SITE(126233)); ({ const Value t190313[] = {({ Value t190317 = get(i_84827, NM(1777), SITE(126234)); add(t190317, Value(({ double t190316 = ({ double t190315 = ({ Value t190314 = X_84847; (num(t190314) - num(get(i_84827, NM(83), SITE(126235)))); }); (t190315 - (num(get(i_84827, NM(770), SITE(126236))) / 2.0)); }); (t190316 * (-num(sg_84834))); }))); }), get(i_84827, NM(108), SITE(126237))}; invoke(t190312, NM(53), SITE(126238), t190313, uint32_t(2)); }); }))); })));
(void)({ const Value t190319 = hs_84836; ({ const Value t190320[] = {X_84847, v_84848}; invoke(t190319, NM(179), SITE(126239), t190320, uint32_t(2)); }); });
}
}
return v_84848;
}
// mixc11 112550
Value w14263(const Call& c) { (void)c;     Value a2_85255 = c[0]; Value b_85256 = c[1]; Value t_85257 = c[2]; 
return ({ const Value t191334 = a2_85255; ({ const Value t191335[] = {Value(function(w14264, "", 2, {b_85256, t_85257}, 2))}; invoke(t191334, NM(16), SITE(127301), t191335, uint32_t(1)); }); });
}
// back 116018
Value w14480(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85860 = c[0]; 
(void)({ const Value t193870[] = {P14_85860, TX(8962)}; call(G.line5_3651, undefined, t193870, uint32_t(2)); });
(void)({ const Value t193871 = P14_85860; ({ const Value t193872[] = {({ const Value t193873[] = {Value(69.0), Value(21.0), Value(91.0), Value(22.0), Value(3.0)}; call(G.pan2_3630, undefined, t193873, uint32_t(5)); }), TX(1416), Value(0.7)}; invoke(t193871, NM(181), SITE(128113), t193872, uint32_t(3)); }); });
(void)({ const Value t193874 = P14_85860; ({ const Value t193875[] = {({ const Value t193876[] = {Value((-26.0)), Value(93.0), Value(26.0), Value(96.0), Value(1.0)}; call(G.bx_3628, undefined, t193876, uint32_t(5)); }), TX(1423), Value(0.85)}; invoke(t193874, NM(181), SITE(128114), t193875, uint32_t(3)); }); });
(void)({ const Value t193877[] = {P14_85860, listed({listed({Value(70.0), Value(84.0)}), listed({Value(85.0), Value(84.0)}), listed({Value(82.0), Value(132.0)}), listed({Value(74.0), Value(126.0)})}), TX(8963), Value(true), Value(3.0), TX(8814)}; call(G.lam_6673, undefined, t193877, uint32_t(6)); });
(void)({ const Value t193878 = P14_85860; ({ const Value t193879[] = {TX(1421), ({ const Value t193880[] = {Value((-12.0)), Value(172.0), Value(12.0), Value(174.2), Value(1.0)}; call(G.bx_3628, undefined, t193880, uint32_t(5)); })}; invoke(t193878, NM(257), SITE(128115), t193879, uint32_t(2)); }); });
(void)({ const Value t193881 = P14_85860; ({ const Value t193882[] = {({ const Value t193883[] = {Value(58.0), Value(34.0), Value(74.0), Value(37.0), Value(1.0)}; call(G.bx_3628, undefined, t193883, uint32_t(5)); }), TX(8814)}; invoke(t193881, NM(96), SITE(128116), t193882, uint32_t(2)); }); });
return undefined;
}
// lamps 116710
Value w14528(const Call& c) { Globals& G = *now_; (void)c;     Value P15_85984 = c[0]; 
(void)({ const Value t194468 = P15_85984; ({ const Value t194469[] = {({ const Value t194470[] = {Value(70.0), Value(110.0), Value(114.0), Value(134.0), Value(4.0)}; call(G.bx_3628, undefined, t194470, uint32_t(5)); }), TX(2510)}; invoke(t194468, NM(96), SITE(128292), t194469, uint32_t(2)); }); });
for (Walk t194471(listed({Value(82.0), Value(102.0)})); t194471.next();) { Value x_85985 = t194471.now();
(void)f4564(P15_85984, TX(180), x_85985, 122.0, 8.6, TX(1423), undefined);
}
(void)({ const Value t194472 = P15_85984; ({ const Value t194473[] = {TX(1857), ({ const Value t194474[] = {Value(74.0), Value(96.0), Value(110.0), Value(103.0), Value(2.0)}; call(G.bx_3628, undefined, t194474, uint32_t(5)); })}; invoke(t194472, NM(257), SITE(128293), t194473, uint32_t(2)); }); });
return undefined;
}
// first 117018
Value w14547(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86045 = c[0]; 
(void)({ const Value t194730[] = {P14_86045, Value(116.0), Value(120.0), Value(420.0)}; call(G.stacks_3719, undefined, t194730, uint32_t(4)); });
return undefined;
}
// back 117127
Value w14564(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86073 = c[0]; 
(void)({ const Value t194858 = P14_86073; ({ const Value t194859[] = {({ const Value t194860[] = {Value((-122.0)), Value(130.0), Value(122.0), Value(397.0)}; call(G.bx_3628, undefined, t194860, uint32_t(4)); }), Value((-122.0)), Value(122.0), listed({listed({Value(0.0), TX(1424), Value(0.22)}), listed({Value(0.12), TX(1575), Value(0.1)}), listed({Value(0.5), TX(1424), Value(0.12)}), listed({Value(0.9), TX(1424), Value(0.04)}), listed({Value(1.0), TX(1424), Value(0.24)})})}; invoke(t194858, NM(1804), SITE(128416), t194859, uint32_t(4)); }); });
(void)f4588(P14_86073, 121.0, 132.0, 395.0, made(SHAPE(2056), {listed({Value(30.0), Value(74.0)})}));
{ double y_86074 = 150.0;
for (; (y_86074 < 390.0); (void)(y_86074 = (y_86074 + 22.0))) {
(void)({ const Value t194862 = P14_86073; ({ const Value t194863[] = {glue({TX(8966), Value(y_86074), TX(8967), Value((y_86074 - 3.0))}), Value(1.6), TX(2510), Value(0.8)}; invoke(t194862, NM(1805), SITE(128417), t194863, uint32_t(4)); }); });
} }
(void)f4589(P14_86073, 128.0, undefined);
(void)({ const Value t194864[] = {P14_86073, Value(138.0)}; call(G.sheets_3705, undefined, t194864, uint32_t(2)); });
(void)({ const Value t194865[] = {P14_86073, Value(118.0), Value(398.6)}; call(G.tops_3707, undefined, t194865, uint32_t(3)); });
return undefined;
}
// CHROME 121248
Value w14814(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87138 = c[0]; Value x_87139 = c[1]; Value y_87140 = c[2]; Value w_87141 = c[3]; Value h4_87142 = c[4]; 
(void)({ const Value t201733 = P14_87138; ({ const Value t201734[] = {({ const Value t201735[] = {x_87139, y_87140, w_87141, h4_87142}; call(G.box6_3787, undefined, t201735, uint32_t(4)); }), x_87139, add(x_87139, w_87141), G.SHINE_3805}; invoke(t201733, NM(1804), SITE(130747), t201734, uint32_t(4)); }); });
(void)({ const Value t201736 = P14_87138; ({ const Value t201737[] = {({ const Value t201738[] = {Value(((-num(x_87139)) - num(w_87141))), y_87140, w_87141, h4_87142}; call(G.box6_3787, undefined, t201738, uint32_t(4)); }), Value(((-num(x_87139)) - num(w_87141))), Value((-num(x_87139))), G.SHINE_3805}; invoke(t201736, NM(1804), SITE(130748), t201737, uint32_t(4)); }); });
return undefined;
}
// sp 125752
Value f15002(Value a2_88136, Value w_88137, Value P14_88134) { 
double q2_88138 = ((num(a2_88136) * M_PI) / 180.0); double c2_88139 = std::cos(q2_88138); double s2_88140 = std::sin(q2_88138); Value d_88142 = glue({TX(1643), f15003(4.0, 2.4, c2_88139, s2_88140), TX(2502), f15003(15.0, 1.5, c2_88139, s2_88140), TX(8818), f15003(18.0, 1.6, c2_88139, s2_88140), TX(197), f15003(19.4, 3.8, c2_88139, s2_88140), TX(2502), f15003(19.4, (-3.8), c2_88139, s2_88140), TX(8818), f15003(18.0, (-1.6), c2_88139, s2_88140), TX(197), f15003(15.0, (-1.5), c2_88139, s2_88140), TX(2502), f15003(4.0, (-2.4), c2_88139, s2_88140), TX(2503)});
(void)({ const Value t210203 = P14_88134; ({ const Value t210204[] = {d_88142, TX(2531)}; invoke(t210203, NM(181), SITE(133795), t210204, uint32_t(2)); }); });
(void)({ const Value t210205 = P14_88134; ({ const Value t210206[] = {d_88142, Value((-19.0)), Value(12.0), listed({listed({Value(0.0), listed({Value(112.0), Value(118.0), Value(122.0)}), Value(0.8)}), listed({Value(1.0), listed({Value(214.0), Value(218.0), Value(220.0)}), Value(0.7)})})}; invoke(t210205, NM(236), SITE(133796), t210206, uint32_t(4)); }); });
(void)({ const Value t210207 = P14_88134; ({ const Value t210208[] = {d_88142, Value(0.35), listed({Value(40.0), Value(43.0), Value(46.0)}), Value(0.8)}; invoke(t210207, NM(183), SITE(133797), t210208, uint32_t(4)); }); });
(void)({ const Value t210209 = P14_88134; ({ const Value t210210[] = {glue({TX(1643), f15003(5.0, 0.0, c2_88139, s2_88140), TX(2502), f15003(16.0, 0.0, c2_88139, s2_88140)}), Value(0.5), listed({Value(92.0), Value(98.0), Value(102.0)}), Value(0.5)}; invoke(t210209, NM(183), SITE(133798), t210210, uint32_t(4)); }); });
return undefined;
}
// draw 130507
Value w15194(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89447 = c[0]; Value L3_89448 = c[1]; Value X_89449 = c[2]; 
const Value t218788 = listOf(({ const Value t218787[] = {P14_89447, L3_89448, X_89449, made(SHAPE(2085), {Value(0.86), Value(0.84), Value(7.0), Value(5.0), Value(10.0)})}; call(G.gap2_3956, undefined, t218787, uint32_t(4)); })); Value x_89450 = element(t218788, 0.0); Value y_89451 = element(t218788, 1.0);
(void)({ const Value t218789[] = {P14_89447, ({ const Value t218790[] = {Value((num(x_89450) * 0.52)), Value(0.0), Value((num(x_89450) * 0.36)), Value((num(y_89451) - 1.0))}; call(G.between4_3967, undefined, t218790, uint32_t(4)); }), Value(0.0), y_89451, Value(0.15)}; call(G.raise_3959, undefined, t218789, uint32_t(5)); });
(void)({ const Value t218791[] = {P14_89447, Value((num(x_89450) * 0.52)), Value((num(x_89450) * 0.36)), Value(0.0), Value((num(y_89451) - 1.0)), Value(1.6), Value(8.0)}; call(G.swell_3953, undefined, t218791, uint32_t(7)); });
(void)({ const Value t218792[] = {P14_89447, ({ const Value t218793[] = {Value((num(x_89450) * 0.52)), Value(0.0), Value((num(x_89450) * 0.36)), Value((num(y_89451) - 1.0))}; call(G.two5_3965, undefined, t218793, uint32_t(4)); }), Value(0.5), Value(1.4)}; call(G.fold_3958, undefined, t218792, uint32_t(4)); });
(void)({ const Value t218794[] = {P14_89447, ({ const Value t218795[] = {Value((num(x_89450) * 0.58)), Value(0.0), Value((num(x_89450) * 0.42)), Value((num(y_89451) - 1.0))}; call(G.two5_3965, undefined, t218795, uint32_t(4)); }), Value(1.6), Value(0.22)}; call(G.dim10_3955, undefined, t218794, uint32_t(4)); });
(void)({ const Value t218796[] = {P14_89447, ({ const Value t218797[] = {Value((num(x_89450) * 0.86)), Value(0.0), Value((num(x_89450) * 0.8)), Value((num(y_89451) - 10.0)), Value(2.0)}; call(G.two5_3965, undefined, t218797, uint32_t(5)); }), Value(0.22)}; call(G.fold_3958, undefined, t218796, uint32_t(3)); });
return undefined;
}
// constructor 132160
Value w15419(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_90417 = c[0]; 
(void)({ const Value t220919 = A3_90417; set(self, NM(1385), t220919, SITE(138308)); t220919; });
(void)({ const Value t220920 = get(A3_90417, NM(312), SITE(138309)); set(self, NM(312), t220920, SITE(138310)); t220920; });
(void)({ const Value t220921 = get(A3_90417, NM(4), SITE(138311)); set(self, NM(4), t220921, SITE(138312)); t220921; });
(void)({ const Value t220922 = TX(2); set(self, NM(193), t220922, SITE(138313)); t220922; });
(void)({ const Value t220923 = null; set(self, NM(1302), t220923, SITE(138314)); t220923; });
(void)({ const Value t220925 = ({ const Value t220924[] = {Value(24000.0)}; construct(global(NM(510), SITE(138315)), t220924, uint32_t(1)); }); set(self, NM(983), t220925, SITE(138316)); t220925; });
(void)({ const Value t220926 = construct(global(NM(396), SITE(138317)), nullptr, uint32_t(0)); set(self, NM(230), t220926, SITE(138318)); t220926; });
(void)({ const Value t220927 = Value(array()); set(self, NM(74), t220927, SITE(138319)); t220927; });
return self;
}
// lift 132702
Value w15468(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_90776 = c[0]; Value o_90777 = c[1]; 
Value i_90778 = get(self, NM(53), SITE(139007)); Value e_90779 = ({ const Value t221804[] = {i_90778, add(get(i_90778, NM(77), SITE(139008)), x_90776)}; call(G.tar4_3361, undefined, t221804, uint32_t(2)); });
if (equal(get(i_90778, NM(56), SITE(139009)), TX(41))) {
return Value((less(o_90777, add(e_90779, Value(0.3)), 1) ? (-0.06) : 0.0));
}
if ((less(({ const Value t221805[] = {Value((num(o_90777) - 11.8))}; call(G.abs11_4038, undefined, t221805, uint32_t(1)); }), Value(0.6), 0) && less(({ const Value t221806[] = {x_90776}; call(G.abs11_4038, undefined, t221806, uint32_t(1)); }), Value(16.4), 0))) {
return Value(0.15);
}
if (((less(o_90777, e_90779, 1) && less(o_90777, add(e_90779, Value(1.9)), 0)) && less(({ const Value t221807[] = {e_90779, ({ const Value t221808[] = {i_90778, add(add(get(i_90778, NM(77), SITE(139010)), x_90776), Value(3.0))}; call(G.tar4_3361, undefined, t221808, uint32_t(2)); }), ({ const Value t221809[] = {i_90778, Value((num(add(get(i_90778, NM(77), SITE(139011)), x_90776)) - 3.0))}; call(G.tar4_3361, undefined, t221809, uint32_t(2)); })}; call(G.min11_4040, undefined, t221807, uint32_t(3)); }), Value(23.6), 1))) {
return Value(0.14);
}
Value R3_90780 = ({ Value t221811; t221811 = ({ const Value t221812 = get(self, NM(826), SITE(139012)); if (t221812.none()) goto L221810; get(t221812, NM(419), SITE(139013)); }); L221810: t221811; });
return Value((less(o_90777, e_90779, 1) ? (((less(o_90777, Value((G.SHOP2_3359 + 0.1)), 0) && less(x_90776, Value(((-num((truthy(R3_90780) ? get(R3_90780, NM(96), SITE(139014)) : Value(7.0)))) - 3.1)), 1)) && less(x_90776, Value((3.1 - num((truthy(R3_90780) ? get(R3_90780, NM(95), SITE(139015)) : Value((-6.0)))))), 0)) ? 0.14 : (-0.06)) : 0.0));
}
// function 133932
Value w15551(const Call& c) { Globals& G = *now_; (void)c;      
return G.DARK10_4107;
}
// function 134244
Value w15587(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_91492 = c.fn->held_()[0]; const Value back5_91504 = c.fn->held_()[1];  Value q2_91574 = c[0]; 
return Value(({ Value t224261 = ({ Value t224260 = get(q2_91574, NM(77), SITE(141223)); add(t224260, Value(G.PIECE_3563)); }); less(t224261, Value(((num(s2_91492) - num(back5_91504)) - 4.0)), 1); }));
}
// now4 134339
Value f15597(Value i_91604, Value gl_91493, Value lit6_91532) { 
return ({ const Value t224275 = gl_91493; ({ const Value t224276[] = {TX(3002), (truthy(({ const Value t224282 = get(i_91604, NM(204), SITE(141243)); !truthy(t224282) ? t224282 : Value(less(element(get(i_91604, NM(204), SITE(141244)), 0.0), Value(0.0), 3)); })) ? ({ const Value t224280 = listed({Value(({ Value t224277 = element(lit6_91532, 0.0); (num(t224277) / Jmax(0.04, num(element(get(i_91604, NM(204), SITE(141239)), 0.0)))); })), Value(({ Value t224278 = element(lit6_91532, 1.0); (num(t224278) / Jmax(0.04, num(element(get(i_91604, NM(204), SITE(141240)), 1.0)))); })), Value(({ Value t224279 = element(lit6_91532, 2.0); (num(t224279) / Jmax(0.04, num(element(get(i_91604, NM(204), SITE(141241)), 2.0)))); }))}); ({ const Value t224281[] = {Value(function(w15598, "", 1, {}, 2))}; invoke(t224280, NM(16), SITE(141242), t224281, uint32_t(1)); }); }) : listed({Value(1.0), Value(1.0), Value(1.0)}))}; invoke(t224275, NM(179), SITE(141245), t224276, uint32_t(2)); }); });
}
// function 134929
Value w15664(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    const Value t225157 = listOf(c[0]); Value u_91991 = element(t225157, 0.0); Value v_91992 = element(t225157, 1.0); Value c2_91993 = element(t225157, 2.0); 
return listed({Value((num(u_91991) * num(get(self, NM(77), SITE(141978))))), v_91992, c2_91993});
}
// speaker2 135373
Value w15719(const Call& c) { (void)c;     Value D9_92248 = c[0]; Value b_92249 = c[1]; Value h4_92250 = c[2]; Value r_92251 = c[3]; Value t225868 = c[4]; if (t225868.undef()) t225868 = listed({Value(16.0), Value(18.0), Value(19.0)}); Value col_92252 = t225868; 
(void)({ const Value t225869 = D9_92248; ({ const Value t225870[] = {({ const Value t225871 = D9_92248; ({ const Value t225872[] = {b_92249, h4_92250, r_92251}; invoke(t225871, NM(15), SITE(142359), t225872, uint32_t(3)); }); }), col_92252}; invoke(t225869, NM(181), SITE(142360), t225870, uint32_t(2)); }); });
(void)({ const Value t225873 = D9_92248; ({ const Value t225874[] = {({ const Value t225875 = D9_92248; ({ const Value t225876[] = {b_92249, h4_92250, r_92251}; invoke(t225875, NM(15), SITE(142361), t225876, uint32_t(3)); }); }), Value(0.45), listed({Value(90.0), Value(95.0), Value(99.0)}), Value(0.55)}; invoke(t225873, NM(47), SITE(142362), t225874, uint32_t(4)); }); });
(void)({ const Value t225877 = D9_92248; ({ const Value t225878[] = {({ const Value t225879 = D9_92248; ({ const Value t225880[] = {b_92249, h4_92250, Value((num(r_92251) * 0.72))}; invoke(t225879, NM(15), SITE(142363), t225880, uint32_t(3)); }); }), Value(0.3), TX(1424), Value(0.8)}; invoke(t225877, NM(47), SITE(142364), t225878, uint32_t(4)); }); });
return undefined;
}
// door 135519
Value w15726(const Call& c) { Globals& G = *now_; (void)c;     Value D9_92272 = c[0]; 
(void)({ const Value t226027 = D9_92272; ({ const Value t226028[] = {({ const Value t226029 = D9_92272; ({ const Value t226030[] = {Value(0.0), Value(60.0)}; invoke(t226029, NM(1169), SITE(142432), t226030, uint32_t(2)); }); }), listed({listed({Value(0.0), TX(1424), Value(0.75)}), listed({Value(0.7), TX(1424), Value(0.5)}), listed({Value(1.0), TX(1424), Value(0.3)})})}; invoke(t226027, NM(236), SITE(142433), t226028, uint32_t(2)); }); });
Value I2_92273 = TX(13525);
(void)({ const Value t226031 = D9_92272; ({ const Value t226032[] = {I2_92273, listed({Value(30.0), Value(31.0), Value(33.0)})}; invoke(t226031, NM(181), SITE(142434), t226032, uint32_t(2)); }); });
(void)({ const Value t226033 = D9_92272; ({ const Value t226034[] = {I2_92273, Value(0.6), TX(1424), Value(0.8)}; invoke(t226033, NM(47), SITE(142435), t226034, uint32_t(4)); }); });
(void)({ const Value t226035 = D9_92272; ({ const Value t226036[] = {TX(13526), Value(0.35), listed({Value(104.0), Value(106.0), Value(108.0)}), Value(0.5)}; invoke(t226035, NM(183), SITE(142436), t226036, uint32_t(4)); }); });
(void)({ const Value t226037 = D9_92272; ({ const Value t226038[] = {TX(13527), Value(0.4), TX(1424), Value(0.8)}; invoke(t226037, NM(183), SITE(142437), t226038, uint32_t(4)); }); });
(void)({ const Value t226039 = D9_92272; ({ const Value t226040[] = {TX(13528), Value(0.25), listed({Value(96.0), Value(98.0), Value(100.0)}), Value(0.45)}; invoke(t226039, NM(183), SITE(142438), t226040, uint32_t(4)); }); });
(void)({ const Value t226041 = D9_92272; ({ const Value t226042[] = {({ const Value t226043 = D9_92272; ({ const Value t226044[] = {Value(20.0), Value(11.0), Value(32.0), Value(14.0), Value(1.2)}; invoke(t226043, NM(82), SITE(142439), t226044, uint32_t(5)); }); }), TX(2549), Value(1.0), Value(2.0)}; invoke(t226041, NM(181), SITE(142440), t226042, uint32_t(4)); }); });
(void)({ const Value t226045 = D9_92272; ({ const Value t226046[] = {listed({listed({Value(21.0), Value(11.6)}), listed({Value(31.0), Value(11.6)})}), Value(0.3), TX(1575), Value(0.5), Value(2.0)}; invoke(t226045, NM(183), SITE(142441), t226046, uint32_t(5)); }); });
(void)({ const Value t226047 = D9_92272; ({ const Value t226048[] = {({ const Value t226049 = D9_92272; ({ const Value t226050[] = {Value(20.0), Value(12.5), Value(2.2)}; invoke(t226049, NM(15), SITE(142442), t226050, uint32_t(3)); }); }), TX(2549), Value(1.0), Value(2.0)}; invoke(t226047, NM(181), SITE(142443), t226048, uint32_t(4)); }); });
(void)({ const Value t226051[] = {D9_92272, Value(15.0), Value(27.0), Value(5.0), Value(8.0)}; call(G.crank2_4133, undefined, t226051, uint32_t(5)); });
(void)({ const Value t226052 = D9_92272; ({ const Value t226053[] = {TX(13529), Value(1.8), TX(1424), Value(1.0), Value(5.0)}; invoke(t226052, NM(183), SITE(142444), t226053, uint32_t(5)); }); });
(void)({ const Value t226054 = D9_92272; ({ const Value t226055[] = {TX(13530), Value(0.35), listed({Value(110.0), Value(112.0), Value(114.0)}), Value(0.6), Value(5.0)}; invoke(t226054, NM(183), SITE(142445), t226055, uint32_t(5)); }); });
return undefined;
}
// function 137590
Value w15885(const Call& c) { (void)c;   const double belt2_92928 = num(c.fn->held_()[0]);  Value p_92933 = c[0]; 
return Value(less(element(p_92933, 1.0), Value(belt2_92928), 0));
}
// shrug 137714
Value w15904(const Call& c) { Globals& G = *now_; (void)c;     Value o_92980 = c[0]; Value u_92981 = c[1]; 
double s2_92982 = ({ Value t228484 = ({ const Value t228482[] = {Value((num(u_92981) * 4.0))}; call(G.ease9_4208, undefined, t228482, uint32_t(1)); }); (num(t228484) * (1.0 - num(({ const Value t228483[] = {Value(((num(u_92981) * 4.0) - 4.4))}; call(G.ease9_4208, undefined, t228483, uint32_t(1)); })))); });
(void)({ const Value t228485[] = {o_92980, Value(G.STAND2_4228), Value((-2.0)), Value((6.0 - (10.0 * s2_92982))), TX(2111), TX(2111)}; call(G.pose2_4244, undefined, t228485, uint32_t(6)); });
{ double h4_92983 = 9.0;
for (; (h4_92983 < 13.0); (void)(h4_92983 = (h4_92983 + 2.0))) {
{
(void)({ double t228489 = h4_92983; ({ const Value t228488 = ({ const Value t228487[] = {element(o_92980, h4_92983), element(get(G.SPOTS_4242, NM(924), SITE(144042)), 0.0), Value(s2_92982)}; call(G.mix13_4207, undefined, t228487, uint32_t(3)); }); put(o_92980, Value(t228489), t228488); t228488; }); });
(void)({ double t228492 = (h4_92983 + 1.0); ({ const Value t228491 = ({ const Value t228490[] = {element(o_92980, (h4_92983 + 1.0)), Value((num(element(get(G.SPOTS_4242, NM(924), SITE(144043)), 1.0)) - 0.06)), Value(s2_92982)}; call(G.mix13_4207, undefined, t228490, uint32_t(3)); }); put(o_92980, Value(t228492), t228491); t228491; }); });
}
} }
(void)({ const double t228493 = (1.0 + s2_92982); put(o_92980, Value(13.0), Value(t228493)); t228493; });
return undefined;
}
// hot 137768
Value w15914(const Call& c) { Globals& G = *now_; (void)c;     Value o_93010 = c[0]; Value u_93011 = c[1]; 
(void)({ const Value t228551[] = {o_93010, Value(G.STAND2_4228), Value((-7.0)), Value((-4.0)), TX(508), TX(508)}; call(G.pose2_4244, undefined, t228551, uint32_t(6)); });
(void)({ const Value t228552 = o_93010; const Value t228553 = Value(9.0); const Value t228554 = element(t228552, t228553); const Value t228555 = add(t228554, Value(0.14)); put(t228552, t228553, t228555); t228555; });
(void)({ const Value t228556 = o_93010; const Value t228557 = Value(10.0); const Value t228558 = element(t228556, t228557); const Value t228559 = add(t228558, Value((0.1 * std::sin(((num(u_93011) * G.TAU62_4201) * 3.2))))); put(t228556, t228557, t228559); t228559; });
return undefined;
}
// hop 137786
Value w15917(const Call& c) { Globals& G = *now_; (void)c;     Value o_93017 = c[0]; Value u_93018 = c[1]; 
double h4_93019 = (std::fabs(std::sin(((num(u_93018) * G.TAU62_4201) * 1.05))) * 0.07);
(void)({ const Value t228574[] = {o_93017, Value(((G.STAND2_4228 - 0.03) + h4_93019)), Value(10.0), Value(18.0), TX(13718), TX(13718)}; call(G.pose2_4244, undefined, t228574, uint32_t(6)); });
(void)({ const double t228575 = (G.AN_4224 + h4_93019); put(o_93017, Value(4.0), Value(t228575)); t228575; });
(void)({ const double t228576 = 0.24; put(o_93017, Value(6.0), Value(t228576)); t228576; });
(void)({ const double t228577 = (0.5 + h4_93019); put(o_93017, Value(7.0), Value(t228577)); t228577; });
(void)({ const double t228578 = ((-20.0) * G.D5_4202); put(o_93017, Value(8.0), Value(t228578)); t228578; });
return undefined;
}
// busy 138478
Value w15959(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(((less(lengthOf(get(self, NM(129), SITE(144431)), SITE(144432)), Value(0.0), 1) || !!truthy(get(self, NM(2095), SITE(144433)))) || (!!truthy(get(self, NM(1982), SITE(144434))) && less(get(get(self, NM(1982), SITE(144435)), NM(122), SITE(144436)), Value(3.0), 0))));
}
// lean 138664
Value w15972(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_93256 = c[0]; Value y_93257 = c[1]; 
(void)({ const Value t229371 = self; ({ const Value t229372[] = {x_93256, y_93257}; invoke(t229371, NM(929), SITE(144735), t229372, uint32_t(2)); }); });
return listed({get(self, NM(1819), SITE(144736)), get(self, NM(3405), SITE(144737))});
}
// X 139666
Value f16026(Value m3_93780, Value ox_93772, Value k_93774) { 
return add(ox_93772, Value((num(m3_93780) * num(k_93774))));
}
// X 141668
double f16189(Value m3_94853, double P14_94846, Value FIN_94841, Value end_94840, double W8_94847) { Globals& G = *now_; 
return (P14_94846 + ((less(m3_94853, FIN_94841, 2) ? (num(({ const Value t234269[] = {Value((num(m3_94853) / num(FIN_94841)))}; call(G.clamp21_4304, undefined, t234269, uint32_t(1)); })) * 0.8) : (0.8 + (num(({ const Value t234270[] = {Value(({ double t234271 = (num(m3_94853) - num(FIN_94841)); (t234271 / (num(end_94840) - num(FIN_94841))); }))}; call(G.clamp21_4304, undefined, t234270, uint32_t(1)); })) * 0.2))) * W8_94847));
}
// function 143781
Value w16476(const Call& c) { Globals& G = *now_; (void)c;     Value e_95557 = c[0]; 
return Value(({ double t237112 = ({ double t237111 = ({ double t237108 = ({ Value t237106 = ({ const Value t237103 = e_95557; ({ const Value t237104[] = {TX(52), TX(2047)}; invoke(t237103, NM(53), SITE(151716), t237104, uint32_t(2)); }); }); (num(t237106) * (truthy(({ const Value t237105[] = {e_95557, TX(2055), TX(54), TX(14020)}; call(G.at12_4391, undefined, t237105, uint32_t(4)); })) ? 0.0 : 1.0)); }); (t237108 * num(({ Value t237107 = get(e_95557, NM(326), SITE(151717)); add(t237107, Value((0.5 * num(get(e_95557, NM(3664), SITE(151718)))))); }))); }); (t237111 * num(({ const Value t237109 = e_95557; ({ const Value t237110[] = {Value(60.0), Value(270.0)}; invoke(t237109, NM(395), SITE(151719), t237110, uint32_t(2)); }); }))); }); (t237112 * (truthy(get(e_95557, NM(1328), SITE(151720))) ? 1.5 : 0.5)); }));
}
// function 143919
Value w16608(const Call& c) { Globals& G = *now_; (void)c;     Value e_95689 = c[0]; 
return Value(({ double t238047 = ({ double t238045 = ({ Value t238043 = ({ const Value t238040[] = {e_95689, TX(1875), TX(7282), TX(14063)}; call(G.at12_4391, undefined, t238040, uint32_t(4)); }); (num(t238043) * num(({ const Value t238041 = e_95689; ({ const Value t238042[] = {Value(196.0), Value(270.0), Value(8.0)}; invoke(t238041, NM(395), SITE(152146), t238042, uint32_t(3)); }); }))); }); (t238045 * num(({ Value t238044 = get(e_95689, NM(326), SITE(152147)); add(t238044, Value((0.5 * num(get(e_95689, NM(3664), SITE(152148)))))); }))); }); (t238047 * num(({ const Value t238046[] = {get(e_95689, NM(104), SITE(152149)), Value(14.0), Value(18.0)}; call(G.up3_4389, undefined, t238046, uint32_t(3)); }))); }));
}
// function 144040
Value w16668(const Call& c) { (void)c;     Value e_95757 = c[0]; 
return Value((({ double t238298 = ({ bool t238295 = less(get(e_95757, NM(182), SITE(152264)), Value(1700.0), 1); (double(t238295) * num(({ const Value t238293 = e_95757; ({ const Value t238294[] = {TX(14007), TX(1761)}; invoke(t238293, NM(53), SITE(152265), t238294, uint32_t(2)); }); }))); }); (t238298 * num(({ const Value t238296 = e_95757; ({ const Value t238297[] = {Value(0.0), Value(6.0)}; invoke(t238296, NM(377), SITE(152266), t238297, uint32_t(2)); }); }))); }) * 1.4));
}
// function 144047
Value w16675(const Call& c) { (void)c;     Value e_95764 = c[0]; 
return Value(({ double t238364 = ({ double t238363 = ({ Value t238360 = ({ const Value t238356 = e_95764; ({ const Value t238357[] = {TX(14007), TX(1799)}; invoke(t238356, NM(53), SITE(152300), t238357, uint32_t(2)); }); }); (num(t238360) * num(({ const Value t238358 = e_95764; ({ const Value t238359[] = {Value(1.0), Value(8.0)}; invoke(t238358, NM(377), SITE(152301), t238359, uint32_t(2)); }); }))); }); (t238363 * num(({ const Value t238361 = e_95764; ({ const Value t238362[] = {Value(150.0), Value(270.0)}; invoke(t238361, NM(395), SITE(152302), t238362, uint32_t(2)); }); }))); }); (t238364 * (truthy(get(e_95764, NM(3092), SITE(152303))) ? 0.02 : 0.09)); }));
}
// function 144097
Value w16721(const Call& c) { (void)c;     Value e_95810 = c[0]; 
return Value(({ Value t238668 = ({ const Value t238663 = e_95810; ({ const Value t238664[] = {TX(3334), TX(182), TX(52), TX(8154), TX(57)}; invoke(t238663, NM(53), SITE(152472), t238664, uint32_t(5)); }); }); (num(t238668) * ({ double t238667 = ({ double t238666 = ({ double t238665 = (num(get(e_95810, NM(3663), SITE(152473))) * 2.0); (t238665 + (0.5 * num(get(e_95810, NM(263), SITE(152474))))); }); (t238666 + (0.7 * num(get(e_95810, NM(3664), SITE(152475))))); }); (t238667 + (0.08 * num(get(e_95810, NM(326), SITE(152476))))); })); }));
}
// function 144883
Value w16876(const Call& c) { (void)c;     Value v_96212 = c[0]; 
return made(SHAPE(2317), {get(get(v_96212, NM(221), SITE(153941)), NM(167), SITE(153942)), get(get(v_96212, NM(221), SITE(153943)), NM(3691), SITE(153944))});
}
// function 145335
Value w16928(const Call& c) { (void)c;   const Value s2_96412 = c.fn->held_()[0]; const Value f3_96413 = c.fn->held_()[1]; const Value g_96414 = c.fn->held_()[2];   
for (Walk t241181(listed({s2_96412, f3_96413, g_96414})); t241181.next();) { Value q2_96417 = t241181.now();
{ try {
(void)({ const Value t241183 = q2_96417; invoke(t241183, NM(3562), SITE(154655), nullptr, uint32_t(0)); });
}
 catch (Thrown& t241182) { (void)t241182; 
} }
}
return undefined;
}
// decode 145401
Value w16939(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_96434 = c[0]; 
Value c2_96435 = get(self, NM(1992), SITE(154744));
return ({ const Value t241269 = ({ const Value t241267 = ({ const Value t241265 = self; ({ const Value t241266[] = {id_96434}; invoke(t241265, NM(1208), SITE(154745), t241266, uint32_t(1)); }); }); ({ const Value t241268[] = {Value(function(w16940, "", 1, {c2_96435}, 2))}; invoke(t241267, NM(1219), SITE(154746), t241268, uint32_t(1)); }); }); ({ const Value t241270[] = {Value(function(w16942, "", 0, {}, 2))}; invoke(t241269, NM(2596), SITE(154747), t241270, uint32_t(1)); }); });
}
// recall 146178
Value w17009(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value m3_96770 = ({ const Value t242334 = ({ const Value t242332 = G.store4_4339; ({ const Value t242333[] = {TX(14122), null}; invoke(t242332, NM(176), SITE(155794), t242333, uint32_t(2)); }); }); truthy(t242334) ? t242334 : Value(object()); });
(void)({ const Value t242335 = Value(object()); set(self, NM(2757), t242335, SITE(155795)); t242335; });
(void)({ const Value t242336 = Value(object()); set(self, NM(1896), t242336, SITE(155796)); t242336; });
for (Walk t242337(({ const Value t242339 = global(NM(50), SITE(155797)); ({ const Value t242340[] = {({ const Value t242341 = get(m3_96770, NM(221), SITE(155798)); truthy(t242341) ? t242341 : Value(object()); })}; invoke(t242339, NM(51), SITE(155799), t242340, uint32_t(1)); }); })); t242337.next();) { const Value t242338 = listOf(t242337.now()); Value k_96772 = element(t242338, 0.0); Value l_96773 = element(t242338, 1.0);
{
Value w_96774 = ({ const Value t242342 = regex(TX(14123), ""); ({ const Value t242343[] = {k_96772}; invoke(t242342, NM(229), SITE(155800), t242343, uint32_t(1)); }); });
if (truthy(({ const Value t242344 = w_96774; !truthy(t242344) ? t242344 : Value(equal(Value(kindOf(l_96773)), TX(100))); }))) {
(void)({ Value t242350 = get(self, NM(2757), SITE(155803)); ({ const Value t242349 = ({ const Value t242347 = ({ const Value t242345 = l_96773; ({ const Value t242346[] = {TX(197)}; invoke(t242345, NM(20), SITE(155801), t242346, uint32_t(1)); }); }); ({ const Value t242348[] = {Value(function(w17010, "", 1, {w_96774}, 2))}; invoke(t242347, NM(16), SITE(155802), t242348, uint32_t(1)); }); }); put(t242350, k_96772, t242349); t242349; }); });
}
}
}
Value now4_96771 = ({ const Value t242351 = global(NM(511), SITE(155804)); invoke(t242351, NM(939), SITE(155805), nullptr, uint32_t(0)); });
for (Walk t242352(({ const Value t242354 = global(NM(50), SITE(155806)); ({ const Value t242355[] = {({ const Value t242356 = get(m3_96770, NM(182), SITE(155807)); truthy(t242356) ? t242356 : Value(object()); })}; invoke(t242354, NM(51), SITE(155808), t242355, uint32_t(1)); }); })); t242352.next();) { const Value t242353 = listOf(t242352.now()); Value id_96776 = element(t242353, 0.0); Value t_96777 = element(t242353, 1.0);
if ((({ double t242357 = (num(now4_96771) - num(t_96777)); (t242357 < G.AGAIN2_4462); }) && less(t_96777, now4_96771, 2))) {
(void)({ const Value t242358 = t_96777; put(get(self, NM(1896), SITE(155809)), id_96776, t242358); t242358; });
}
}
return undefined;
}
// function 146363
Value w17053(const Call& c) { (void)c;   const Value w_96893 = c.fn->held_()[0];  Value q2_96897 = c[0]; 
return Value(equal(element(q2_96897, 0.0), w_96893));
}
// speaker 146422
Value w17075(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_96947 = c[0]; 
Value l_96948 = ({ const Value t242833 = global(NM(50), SITE(156161)); ({ const Value t242834[] = {get(self, NM(939), SITE(156162))}; invoke(t242833, NM(442), SITE(156163), t242834, uint32_t(1)); }); });
if (less(lengthOf(l_96948, SITE(156164)), Value(2.0), 0)) {
return element(l_96948, 0.0);
}
Value o_96949 = get(self, NM(2162), SITE(156165)); Value c2_96950 = ({ const Value t242842 = ({ Value t242836; t242836 = ({ const Value t242837 = element(element(get(self, NM(939), SITE(156166)), o_96949), g_96947); if (t242837.none()) goto L242835; element(t242837, 0.0); }); L242835: t242836; }); truthy(t242842) ? t242842 : ({ Value t242839; t242839 = ({ const Value t242841 = ({ Value t242840 = element(get(self, NM(939), SITE(156167)), o_96949); element(t242840, element(G.ELSE_4457, g_96947)); }); if (t242841.none()) goto L242838; element(t242841, 0.0); }); L242838: t242839; }); }); double p_96951 = (truthy(({ const Value t242845 = c2_96950; !truthy(t242845) ? t242845 : ({ const Value t242843 = G.LOUD3_4464; ({ const Value t242844[] = {get(c2_96950, NM(2042), SITE(156168))}; invoke(t242843, NM(57), SITE(156169), t242844, uint32_t(1)); }); }); })) ? 0.4 : 0.34);
return (less(({ const Value t242846 = self; invoke(t242846, NM(1269), SITE(156170), nullptr, uint32_t(0)); }), Value(p_96951), 0) ? o_96949 : TX(1766));
}
// rolls 146676
Value w17129(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value A3_97080 = ({ Value t243234 = G.ART_1315; element(t243234, get(self, NM(110), SITE(156474))); }); Value ax2_97081 = get(A3_97080, NM(583), SITE(156475)); Value d_97082 = get(get(self, NM(1989), SITE(156476)), NM(1848), SITE(156477));
if (equal(get(get(self, NM(1989), SITE(156478)), NM(56), SITE(156479)), TX(8796))) {
return Value(array());
}
return ({ const Value t243235 = ax2_97081; ({ const Value t243236[] = {Value(function(w17130, "", 2, {d_97082, ax2_97081}, 2))}; invoke(t243235, NM(52), SITE(156480), t243236, uint32_t(1)); }); });
}
// cup4 146998
Value f17155(double a2_97237, Value c2_97238, Value box10_97203, Box* q2_97207, Value k_97195, double y_97232, Value x_97192) { Globals& G = *now_; 
return ({ Value t243898 = ({ Value t243897 = q2_97207->v; add(t243897, Value((a2_97237 * num(k_97195)))); }); double t243899 = (y_97232 - (0.095 * num(k_97195))); double t243900 = (0.08 * num(k_97195)); double t243901 = (0.095 * num(k_97195)); f17153(t243898, Value(t243899), Value(t243900), Value(t243901), c2_97238, G.INK7_4469, Value(0.6), Value(0.6), x_97192); });
}
// height 147938
Value f17217(Value X_97604, Value s2_97600, Value H6_97601, Value w_97599) { Globals& G = *now_; 
Value u_97605 = ({ const Value t244987[] = {Value((less(X_97604, s2_97600, 0) ? ((num(s2_97600) - 500.0) - num(X_97604)) : ((num(X_97604) - num(s2_97600)) - 2400.0))), Value(0.0), Value(1600.0)}; call(G.ease_225, undefined, t244987, uint32_t(3)); });
return (less(u_97605, Value(0.0), 2) ? H6_97601 : ({ const Value t244988[] = {H6_97601, ({ const Value t244989 = w_97599; ({ const Value t244990[] = {X_97604}; invoke(t244989, NM(40), SITE(157964), t244990, uint32_t(1)); }); }), u_97605}; call(G.mix3_223, undefined, t244988, uint32_t(3)); }));
}
Value w17217(const Call& c) { (void)c; const Value s2_97600 = c.fn->held_()[0]; const Value H6_97601 = c.fn->held_()[1]; const Value w_97599 = c.fn->held_()[2]; return Value(f17217(c[0], s2_97600, H6_97601, w_97599)); }
// q2 148283
Value f17270(Value d_97925, Value L3_97872, Value S37_97877, Value lit6_97875, Value cover3_97885, Value snow2_97878, Value hz_97884, Value here3_97873) { Globals& G = *now_; 
Value p_97926 = ({ const Value t245769[] = {({ const Value t245770 = L3_97872; ({ const Value t245771[] = {get(S37_97877, NM(654), SITE(158630))}; invoke(t245770, NM(267), SITE(158631), t245771, uint32_t(1)); }); }), get(S37_97877, NM(654), SITE(158632)), Value((0.4 * num(lit6_97875)))}; call(G.mixc2_1629, undefined, t245769, uint32_t(3)); });
return ({ const Value t245772[] = {({ const Value t245773[] = {(less(cover3_97885, Value(0.02), 1) ? ({ const Value t245774[] = {p_97926, snow2_97878, Value((0.9 * num(cover3_97885)))}; call(G.mixc2_1629, undefined, t245774, uint32_t(3)); }) : p_97926), get(L3_97872, NM(274), SITE(158633)), f17266(d_97925, here3_97873)}; call(G.mixc2_1629, undefined, t245773, uint32_t(3)); })}; call(G.css2_1628, undefined, t245772, uint32_t(1)); });
}
// save 149397
Value w17373(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value now4_98491 = c[0]; 
if (truthy(get(self, NM(447), SITE(159942)))) {
return undefined;
}
Value t_98492 = ({ const Value t247157 = global(NM(1028), SITE(159943)); invoke(t247157, NM(939), SITE(159944), nullptr, uint32_t(0)); });
if ((!truthy(now4_98491) && ((num(t_98492) - num(({ const Value t247158 = get(self, NM(3573), SITE(159945)); truthy(t247158) ? t247158 : Value(0.0); }))) < 5000.0))) {
return undefined;
}
(void)({ const Value t247159 = t_98492; set(self, NM(3573), t247159, SITE(159946)); t247159; });
(void)({ const Value t247163 = made(SHAPE(2405), {(truthy(get(self, NM(119), SITE(159950))) ? get(self, NM(106), SITE(159947)) : get(get(self, NM(638), SITE(159948)), NM(106), SITE(159949))), Value(Jround(num(get(self, NM(1755), SITE(159951))))), Value(Jround(num(get(self, NM(2573), SITE(159952))))), (truthy(({ const Value t247162 = get(self, NM(119), SITE(159958)); truthy(t247162) ? t247162 : Value(looseEqual(get(get(self, NM(638), SITE(159959)), NM(77), SITE(159960)), null)); })) ? ({ const Value t247161 = get(({ Value t247160 = G.LANDS_3187; element(t247160, get(get(self, NM(179), SITE(159953)), NM(78), SITE(159954))); }), NM(16), SITE(159955)); truthy(t247161) ? t247161 : Value(1.0); }) : get(get(self, NM(638), SITE(159956)), NM(16), SITE(159957)))}); set(self, NM(638), t247163, SITE(159961)); t247163; });
(void)({ const Value t247165 = ({ Obj* t247164 = object(2); copyInto(t247164, (truthy(get(get(self, NM(1379), SITE(159964)), NM(106), SITE(159965))) ? made(SHAPE(2406), {get(self, NM(1379), SITE(159962))}) : get(self, NM(1379), SITE(159963)))); { const Name k_ = nameOf(get(self, NM(49), SITE(159966))); t247164->put(k_, get(self, NM(638), SITE(159967))); } Value{t247164}; }); set(self, NM(1379), t247165, SITE(159968)); t247165; });
(void)({ const Value t247166 = get(get(self, NM(3526), SITE(159969)), NM(1519), SITE(159970)); ({ const Value t247167[] = {TX(14218), get(self, NM(1379), SITE(159971))}; invoke(t247166, NM(179), SITE(159972), t247167, uint32_t(2)); }); });
if (truthy(({ const Value t247168 = get(self, NM(2242), SITE(159973)); !truthy(t247168) ? t247168 : Value(!looseEqual(get(self, NM(102), SITE(159974)), null)); }))) {
(void)({ const Value t247169 = get(get(self, NM(3526), SITE(159975)), NM(1519), SITE(159976)); ({ const Value t247170[] = {TX(14224), made(SHAPE(2407), {({ const Value t247171 = global(NM(511), SITE(159977)); invoke(t247171, NM(939), SITE(159978), nullptr, uint32_t(0)); }), get(self, NM(263), SITE(159979)), Value((Jround((Jmod(num(get(self, NM(102), SITE(159980))), 24.0) * 1000.0)) / 1000.0)), get(get(self, NM(179), SITE(159981)), NM(410), SITE(159982)), get(get(self, NM(2242), SITE(159983)), NM(939), SITE(159984))})}; invoke(t247169, NM(179), SITE(159985), t247170, uint32_t(2)); }); });
}
return undefined;
}
// end 149485
Value w17383(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  Box* at14_98506 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* tap_98507 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value e_98510 = c[0]; 
if (truthy(({ const Value t247295 = at14_98506->v; !truthy(t247295) ? t247295 : Value(({ Value t247294 = get(e_98510, NM(2358), SITE(160179)); equal(t247294, get(at14_98506->v, NM(49), SITE(160180))); })); }))) {
{
if ((!truthy(get(at14_98506->v, NM(1722), SITE(160181))) && (({ Value t247297 = ({ const Value t247296[] = {e_98510}; call(G.fingerTime_46, undefined, t247296, uint32_t(1)); }); (num(t247297) - num(get(at14_98506->v, NM(122), SITE(160182)))); }) < 300.0))) {
{
Value n3_98511 = ({ const Value t247298 = global(NM(1028), SITE(160183)); invoke(t247298, NM(939), SITE(160184), nullptr, uint32_t(0)); });
if (((num(n3_98511) - num(tap_98507->v)) < 350.0)) {
{
(void)({ const double t247299 = Jmod(num(add(get(self, NM(1096), SITE(160185)), Value(1.0))), 3.0); set(self, NM(1096), Value(t247299), SITE(160186)); t247299; });
(void)(tap_98507->v = Value(0.0));
}
} else {
(void)(tap_98507->v = n3_98511);
}
}
}
(void)(at14_98506->v = null);
}
}
return undefined;
}
// event 149657
Value w17409(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_98553 = c[0]; Value a2_98554 = c[1]; Value b_98555 = c[2]; 
(void)({ const Value t247445 = get(self, NM(1989), SITE(160366)); ({ const Value t247446[] = {e_98553, a2_98554, b_98555}; invoke(t247445, NM(2035), SITE(160367), t247446, uint32_t(3)); }); });
(void)({ const Value t247447 = get(self, NM(1339), SITE(160368)); ({ const Value t247448[] = {e_98553, a2_98554, b_98555}; invoke(t247447, NM(2035), SITE(160369), t247448, uint32_t(3)); }); });
return undefined;
}
// laid 150001
Value w17436(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_98766 = c[0]; Value at14_98767 = c[1]; Value tone3_98768 = c[2]; Value w2_98769 = c[3]; 
return ({ const Value t248423 = get(self, NM(1989), SITE(161667)); ({ const Value t248424[] = {c2_98766, at14_98767, tone3_98768, w2_98769}; invoke(t248423, NM(1403), SITE(161668), t248424, uint32_t(4)); }); });
}
// put6 150226
Value f17468(double y2_98879, Value L3_98880, Value L0__98881, Value L0_98747, double e_98728, Value x_98703, Value at14_98877, Value soft9_98726, Value range3_98754, Box* pour_98742, Box* fuel2_98743, Box* level2_98745) { if (missing(L0__98881)) L0__98881 = L0_98747; 
double W0_98882 = (e_98728 - num(L0__98881)); double air_98884 = (truthy(at14_98877) ? 8.0 : 11.0);
while ((less(lengthOf(L3_98880, SITE(161808)), Value(1.0), 1) && less(f17470(L3_98880, air_98884, x_98703), Value(W0_98882), 1))) {
{
Box* k_98892 = box(Value(0.0));
(void)({ const Value t248611 = L3_98880; ({ const Value t248612[] = {Value(function(w17472, "", 2, {L3_98880, Value(reinterpret_cast<uint64_t>(k_98892), 0)}, 2))}; invoke(t248611, NM(21), SITE(161809), t248612, uint32_t(1)); }); });
(void)({ const Value t248613 = L3_98880; ({ const Value t248614[] = {k_98892->v, Value(1.0)}; invoke(t248613, NM(318), SITE(161810), t248614, uint32_t(2)); }); });
}
}
double n3_98886 = (num(lengthOf(L3_98880, SITE(161811))) - 1.0); double gap3_98887 = (truthy(n3_98886) ? ((W0_98882 - num(({ const Value t248615 = L3_98880; ({ const Value t248616[] = {Value(function(w17473, "", 2, {x_98703}, 2)), Value(0.0)}; invoke(t248615, NM(498), SITE(161812), t248616, uint32_t(2)); }); }))) / n3_98886) : 0.0);
Box* X_98888 = box(L0__98881);
(void)({ const Value t248617 = L3_98880; ({ const Value t248618[] = {Value(function(w17474, "", 2, {soft9_98726, x_98703, Value(n3_98886), range3_98754, Value(e_98728), Value(y2_98879), Value(reinterpret_cast<uint64_t>(X_98888), 0), Value(reinterpret_cast<uint64_t>(pour_98742), 0), Value(reinterpret_cast<uint64_t>(fuel2_98743), 0), Value(reinterpret_cast<uint64_t>(level2_98745), 0), L3_98880, Value(gap3_98887)}, 2))}; invoke(t248617, NM(21), SITE(161813), t248618, uint32_t(1)); }); });
return undefined;
}
// tease 151546
Value w17559(const Call& c) { (void)c;      
return TX(14352);
}
// act 151686
Value w17598(const Call& c) { (void)c;     Value x_99159 = c[0]; Value k_99160 = c[1]; 
(void)({ Value t249384 = get(x_99159, NM(181), SITE(162461)); ({ const double t249383 = (equal(k_99160, TX(14513)) ? 1.0 : 0.0); set(t249384, NM(74), Value(t249383), SITE(162462)); t249383; }); });
return undefined;
}
// lines 152206
Value w17749(const Call& c) { (void)c;      
return listed({listed({TX(2451), TX(15116), TX(15117)}), listed({TX(2), TX(15118)}), listed({TX(2451), TX(15119), TX(1355)})});
}
// function 152403
Value w17809(const Call& c) { (void)c;     Value x_99359 = c[0]; 
return get(get(x_99359, NM(181), SITE(162747)), NM(1986), SITE(162748));
}
// function 152405
Value w17810(const Call& c) { Globals& G = *now_; (void)c;     Value x_99360 = c[0]; 
return ({ const Value t249531[] = {x_99360}; call(G.know_4582, undefined, t249531, uint32_t(1)); });
}
// function 153430
Value w17998(const Call& c) { (void)c;   const Value line8_99684 = c.fn->held_()[0];  Value l_99685 = c[0]; 
return Value(equal(element(l_99685, 0.0), line8_99684));
}
// text 153608
Value w18050(const Call& c) { (void)c;      
return TX(15405);
}
// title 153610
Value w18055(const Call& c) { (void)c;     Value r_99745 = c[0]; 
return glue({get(r_99745, NM(115), SITE(163228)), TX(15408)});
}
// function 154221
Value w18167(const Call& c) { (void)c;     Value l_99987 = c[0]; 
return Value(equal(get(l_99987, NM(217), SITE(164006)), Value(2.0)));
}
// oneIn 155199
Value w18241(const Call& c) { Globals& G = *now_; (void)c;     Value p_100151 = c[0]; 
double n3_100152 = Jmax(2.0, Jround((1.0 / num(p_100151))));
return glue({TX(15666), ({ const Value t251595 = element(G.WORD2_4833, n3_100152); truthy(t251595) ? t251595 : ((n3_100152 < 18.0) ? TX(15667) : ((n3_100152 < 30.0) ? TX(15668) : TX(3280))); })});
}
// whoHas 155682
Value w18280(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100232 = c[0]; Value c2_100233 = c[1]; 
return (({ Value t251761 = ({ Value t251759; t251759 = ({ const Value t251760 = get(c2_100233, NM(53), SITE(164501)); if (t251760.none()) goto L251758; element(t251760, 1.0); }); L251758: t251759; }); equal(t251761, get(c2_100233, NM(924), SITE(164502))); }) ? glue({get(({ Value t251757 = G.HANDS_4649; element(t251757, element(get(c2_100233, NM(53), SITE(164499)), 0.0)); }), NM(64), SITE(164500)), TX(15717)}) : TX(15718));
}
// function 155848
Value w18387(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_100444 = c.fn->held_()[0];  Value k_100447 = c[0]; 
return ({ const Value t252879 = ({ const Value t252876[] = {k_100447}; call(G.forNew_4697, undefined, t252876, uint32_t(1)); }); !truthy(t252879) ? t252879 : Value(({ Value t252878 = get(element(G.CARS4_4615, k_100447), NM(1948), SITE(165624)); less(t252878, ({ const Value t252877[] = {s2_100444}; call(G.tier_4774, undefined, t252877, uint32_t(1)); }), 2); })); });
}
// function 157051
Value w18563(const Call& c) { (void)c;   const Value n3_100830 = c.fn->held_()[0]; const Value B12_100849 = c.fn->held_()[1]; const Value big3_100850 = c.fn->held_()[2]; const Value paper2_100831 = c.fn->held_()[3]; const Value p_100837 = c.fn->held_()[4];  Value b_100854 = c[0]; Value i_100855 = c[1]; 
if (({ double t254119 = (num(n3_100830) * num(lengthOf(B12_100849, SITE(167077)))); less(Value(t254119), add(i_100855, Value(0.3)), 0); })) {
return undefined;
}
const Value t254122 = listOf(({ const Value t254120 = b_100854; ({ const Value t254121[] = {Value(function(w18564, "", 1, {}, 2))}; invoke(t254120, NM(16), SITE(167078), t254121, uint32_t(1)); }); })); Value a2_100856 = element(t254122, 0.0); Value c2_100857 = element(t254122, 1.0); Value d_100858 = element(t254122, 2.0); Value e_100859 = element(t254122, 3.0);
(void)f18561(a2_100856, c2_100857, d_100858, e_100859, ((equal(i_100855, big3_100850) && ((num(d_100858) - num(a2_100856)) > 0.5)) ? listed({Value(({ double t254123 = (num(add(a2_100856, d_100858)) / 2.0); (t254123 - ((num(d_100858) - num(a2_100856)) * 0.1)); })), Value(((num(add(c2_100857, e_100859)) / 2.0) - 0.1))}) : null), i_100855, paper2_100831, p_100837);
return undefined;
}
// function 157309
Value w18581(const Call& c) { (void)c;     Value c2_100928 = c[0]; 
return ({ const Value t254272 = c2_100928; ({ const Value t254273[] = {TX(640), Value(function(w18582, "", 1, {c2_100928}, 2))}; invoke(t254272, NM(2212), SITE(167211), t254273, uint32_t(2)); }); });
}
// tugs 157439
Value w18609(const Call& c) { Globals& G = *now_; (void)c;     Value a2_100987 = c[0]; Value b_100988 = c[1]; 
Value l_100989 = Value(array());
{ double q2_100990 = (M_PI / 14.0);
for (; ({ double t254404 = q2_100990; (t254404 < (num(b_100988) - 0.3)); }); (void)(q2_100990 = ({ double t254402 = q2_100990; (t254402 + (G.TAU28_1488 / 7.0)); }))) {
if (less(Value(q2_100990), a2_100987, 3)) {
(void)({ const Value t254405 = l_100989; ({ const Value t254406[] = {Value(q2_100990)}; invoke(t254405, NM(2), SITE(167356), t254406, uint32_t(1)); }); });
}
} }
return l_100989;
}
// DIM 157496
Value w18626(const Call& c) { Globals& G = *now_; (void)c;      
return G.DIM_4956;
}
// on4 157663
Value w18670(const Call& c) { (void)c;     Value t_101055 = c[0]; Value a2_101056 = c[1]; Value b_101057 = c[2]; 
return Value((less(t_101055, a2_101056, 3) && less(t_101055, b_101057, 0)));
}
// at 158672
Value w18807(const Call& c) { (void)c;   const Value h4_101441 = c.fn->held_()[0]; const Value k_101440 = c.fn->held_()[1];  Value t_101443 = c[0]; 
return made(SHAPE(2590), {({ const Value t255542 = h4_101441; ({ const Value t255543[] = {t_101443}; invoke(t255542, NM(53), SITE(168154), t255543, uint32_t(1)); }); }), listed({({ const Value t255544 = k_101440; ({ const Value t255545[] = {t_101443}; invoke(t255544, NM(53), SITE(168155), t255545, uint32_t(1)); }); })})});
}
// function 159144
Value w18881(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_101501 = c.fn->held_()[0];  Value p2_101504 = c[0]; 
return ({ const Value t255716[] = {p2_101504, made(SHAPE(570), {q2_101501})}; call(G.mug_1532, undefined, t255716, uint32_t(2)); });
}
// function 160141
Value w19002(const Call& c) { Globals& G = *now_; (void)c;     Value c2_101825 = c[0]; 
const Value t256645 = c2_101825; needObject(t256645); Value P14_101826 = get(t256645, NM(633), SITE(168995)); Value w_101827 = ({ const Value t256646[] = {TX(2880), get(P14_101826, NM(447), SITE(168996)), made(SHAPE(891), {made(SHAPE(474), {Value(1.0)})})}; construct(G.Way2_4929, t256646, uint32_t(3)); }); double x_101828 = (num(get(P14_101826, NM(1592), SITE(168997))) - 0.62);
(void)({ const Value t256651 = ({ const Value t256649 = ({ const Value t256647 = w_101827; ({ const Value t256648[] = {TX(61), Value(3.0)}; invoke(t256647, NM(922), SITE(168998), t256648, uint32_t(2)); }); }); ({ const Value t256650[] = {Value(x_101828), Value(1.3)}; invoke(t256649, NM(918), SITE(168999), t256650, uint32_t(2)); }); }); ({ const Value t256652[] = {Value(1.0)}; invoke(t256651, NM(644), SITE(169000), t256652, uint32_t(1)); }); });
Value t0_101829 = get(w_101827, NM(122), SITE(169001));
(void)({ const Value t256661 = ({ const Value t256659 = ({ const Value t256657 = ({ const Value t256655 = ({ const Value t256653 = w_101827; ({ const Value t256654[] = {TX(1147), Value(2.4)}; invoke(t256653, NM(922), SITE(169002), t256654, uint32_t(2)); }); }); ({ const Value t256656[] = {TX(762), Value(1.8)}; invoke(t256655, NM(922), SITE(169003), t256656, uint32_t(2)); }); }); ({ const Value t256658[] = {TX(470), Value(1.2)}; invoke(t256657, NM(922), SITE(169004), t256658, uint32_t(2)); }); }); ({ const Value t256660[] = {get(P14_101826, NM(447), SITE(169005)), Value(1.1)}; invoke(t256659, NM(918), SITE(169006), t256660, uint32_t(2)); }); }); invoke(t256661, NM(75), SITE(169007), nullptr, uint32_t(0)); });
return made(SHAPE(2579), {get(w_101827, NM(122), SITE(169008)), Value(array()), listed({listed({Value(0.0), TX(4185), Value(0.0), Value(0.85), add(t0_101829, Value(0.4))}), listed({add(t0_101829, Value(0.4)), TX(984), Value((-3.0)), Value(0.85)})}), Value(function(w19003, "at", 1, {w_101827, t0_101829}, 2))});
}
// function 161084
Value w19167(const Call& c) { Globals& G = *now_; (void)c;   const Value t_102257 = c.fn->held_()[0];  Value p2_102258 = c[0]; 
(void)({ const Value t257813 = p2_102258; ({ const Value t257814[] = {Value((-0.035)), Value(0.0), Value(0.05), Value(0.036), TX(7137), G.INK13_5087, Value(0.004)}; invoke(t257813, NM(216), SITE(169685), t257814, uint32_t(7)); }); });
(void)({ const Value t257815 = p2_102258; ({ const Value t257816[] = {Value((-0.028)), Value(0.004), Value(0.036), Value(0.025), TX(16668), Value(0.0)}; invoke(t257815, NM(216), SITE(169686), t257816, uint32_t(6)); }); });
{ double n3_102259 = 0.0;
for (; (n3_102259 < 2.0); (n3_102259 = (n3_102259 + 1.0))) {
(void)({ const Value t257818 = p2_102258; ({ const Value t257819[] = {glue({TX(1643), Value(((-0.04) + (n3_102259 * 0.03))), TX(16669)}), Value(0.0), glue({TX(16670), Value((0.45 + (0.2 * std::sin(({ double t257820 = (num(t_102257) * 5.0); (t257820 + n3_102259); }))))), TX(21)}), Value(0.006)}; invoke(t257818, NM(217), SITE(169687), t257819, uint32_t(4)); }); });
} }
return undefined;
}
// rgb9 161376
Value w19174(const Call& c) { (void)c;     Value c2_102273 = c[0]; 
return ({ const Value t257834 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t257835[] = {Value(function(w19175, "", 1, {c2_102273}, 2))}; invoke(t257834, NM(16), SITE(169697), t257835, uint32_t(1)); }); });
}
// function 161947
Value w19193(const Call& c) { Globals& G = *now_; (void)c;     Value t_102351 = c[0]; 
return Value((num(t_102351) - G.HALF8_5161));
}
// at 162552
Value w19297(const Call& c) { Globals& G = *now_; (void)c;   const Value w_102618 = c.fn->held_()[0]; const double x_102617 = num(c.fn->held_()[1]); const double d_102616 = num(c.fn->held_()[2]); const Value G16_102615 = c.fn->held_()[3]; const Value t0_102619 = c.fn->held_()[4];  Value t_102620 = c[0]; 
Value m3_102621 = ({ const Value t258585 = w_102618; ({ const Value t258586[] = {t_102620}; invoke(t258585, NM(53), SITE(170293), t258586, uint32_t(1)); }); });
if (equal(get(m3_102621, NM(113), SITE(170294)), TX(4364))) {
(void)f5323(m3_102621, Value((x_102617 - (d_102616 * 0.5))), get(G16_102615, NM(2181), SITE(170295)), undefined);
}
return made(SHAPE(2634), {m3_102621, made(SHAPE(2644), {Value(({ Value t258589 = ({ const Value t258587[] = {t_102620, Value(0.2), Value(0.8)}; call(G.S23_5173, undefined, t258587, uint32_t(3)); }); (num(t258589) * (1.0 - num(({ const Value t258588[] = {t_102620, Value((num(get(w_102618, NM(122), SITE(170296))) - 1.4)), Value((num(get(w_102618, NM(122), SITE(170297))) - 0.7))}; call(G.S23_5173, undefined, t258588, uint32_t(3)); })))); })), Value((truthy(({ const Value t258590[] = {t_102620, Value((num(t0_102619) - 0.5)), add(t0_102619, Value(4.0))}; call(G.on9_5174, undefined, t258590, uint32_t(3)); })) ? (0.005 * std::sin((num(t_102620) * 77.0))) : 0.0))})});
}
// up6 162617
double f19313(Value t_102674, double b_102667, double UP3_102668, Value t3_102671, double DOWN4_102672) { Globals& G = *now_; 
return ({ double t258701 = (0.62 * num(({ const Value t258699[] = {Value(((num(t_102674) - b_102667) / UP3_102668))}; call(G.clamp41_5169, undefined, t258699, uint32_t(1)); }))); (t258701 * (1.0 - num(({ const Value t258700[] = {t_102674, add(t3_102671, Value(0.05)), add(t3_102671, Value(DOWN4_102672))}; call(G.S23_5173, undefined, t258700, uint32_t(3)); })))); });
}
// function 162874
Value w19361(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value who4_102759 = c.fn->held_()[0]; const Value q2_102764 = c.fn->held_()[1]; const Value v_102761 = c.fn->held_()[2];   
if (equal(({ const Value t258967 = get(self, NM(101), SITE(170620)); ({ const Value t258968[] = {who4_102759}; invoke(t258967, NM(176), SITE(170621), t258968, uint32_t(1)); }); }), q2_102764)) {
(void)({ const Value t258969 = get(self, NM(101), SITE(170622)); ({ const Value t258970[] = {who4_102759}; invoke(t258969, NM(496), SITE(170623), t258970, uint32_t(1)); }); });
}
{ try {
(void)({ const Value t258972 = v_102761; invoke(t258972, NM(3562), SITE(170624), nullptr, uint32_t(0)); });
}
 catch (Thrown& t258971) { (void)t258971; 
} }
return undefined;
}
// ring4 164680
Value w19636(const Call& c) { (void)c;     Value p_103528 = c[0]; Value x_103529 = c[1]; Value y_103530 = c[2]; Value d_103531 = c[3]; Value u_103532 = c[4]; 
(void)({ const Value t261388 = p_103528; ({ const Value t261389[] = {Value((num(x_103529) - 3.0)), Value((num(y_103530) - 1.3)), Value(6.0), Value(4.0), TX(1629), Value(0.0)}; invoke(t261388, NM(126), SITE(172955), t261389, uint32_t(6)); }); });
(void)({ const Value t261390 = p_103528; ({ const Value t261391[] = {x_103529, y_103530, Value(function(w19637, "", 1, {u_103532, d_103531}, 2))}; invoke(t261390, NM(431), SITE(172956), t261391, uint32_t(3)); }); });
return undefined;
}
// function 165332
Value w19736(const Call& c) { (void)c;   const double say5_103876 = num(c.fn->held_()[0]); const Value c2_103867 = c.fn->held_()[1];  Value x_103912 = c[0]; 
return f4795(x_103912, TX(16939), Value(0.0), 0.0, Value(100000.0), Jmin(Jmin(1.0, (say5_103876 * 5.0)), ((4.4 - say5_103876) * 4.0)), Value((truthy(get(c2_103867, NM(450), SITE(173494))) ? 150.0 : 128.0)));
}
// function 165431
Value w19759(const Call& c) { Globals& G = *now_; (void)c;   const Value G16_103975 = c.fn->held_()[0];  Value v_103990 = c[0]; Value i_103991 = c[1]; 
return Value(double(i32(num(({ const Value t262508[] = {Value((num(v_103990) * num(element(listed({Value(0.2), Value(0.22), Value(0.3)}), i_103991)))), v_103990, G16_103975}; call(G.mix34_5286, undefined, t262508, uint32_t(3)); }))) | i32(0.0)));
}
// function 166012
Value w19824(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value L3_104185 = c.fn->held_()[0]; const bool low9_104182 = truthy(c.fn->held_()[1]); const double col_104184 = num(c.fn->held_()[2]); const Value h4_104180 = c.fn->held_()[3]; const double foot8_104186 = num(c.fn->held_()[4]);  Value id_104196 = c[0]; Value i_104197 = c[1]; 
Value s2_104198 = get(element(get(self, NM(3991), SITE(174283)), id_104196), NM(22), SITE(174284)); double y02_104199 = (num(get(L3_104185, NM(13), SITE(174285))) - (low9_104182 ? 2.0 : 8.0));
(void)({ const Value t263281 = global(NM(50), SITE(174286)); ({ const Value t263282[] = {s2_104198, made(SHAPE(2713), {add(Value(((num(i_104197) * col_104184) + 3.0)), TX(8)), add(Value((col_104184 - 6.0)), TX(8)), add(Value(y02_104199), TX(8)), add(Value((((num(h4_104180) - foot8_104186) - y02_104199) - 2.0)), TX(8))})}; invoke(t263281, NM(427), SITE(174287), t263282, uint32_t(2)); }); });
return undefined;
}
// at14 166019
Value f19826(Value s2_104208, Value fx2_104209, Value fy2_104210, double X_104211, double Y_104212) { 
return made(SHAPE(2714), {s2_104208, Value((X_104211 - (num(fx2_104209) * num(s2_104208)))), Value((Y_104212 - (num(fy2_104210) * num(s2_104208))))});
}
// back 167761
Value w20051(const Call& c) { Globals& G = *now_; (void)c;     Value p_105267 = c[0]; 
(void)({ const Value t265843 = p_105267; ({ const Value t265844[] = {Value((-0.1)), Value((-0.34)), Value(10.8), Value(0.26), TX(4138), Value(0.0)}; invoke(t265843, NM(126), SITE(176061), t265844, uint32_t(6)); }); });
{ double i_105268 = 0.0;
for (; (i_105268 < 40.0); (i_105268 = (i_105268 + 1.0))) {
(void)({ const Value t265846 = p_105267; ({ const Value t265847[] = {Value((num(({ const Value t265848[] = {Value(1.0), Value(i_105268)}; call(G.hash_226, undefined, t265848, uint32_t(2)); })) * 10.5)), Value(((-0.3) + (0.2 * num(({ const Value t265849[] = {Value(2.0), Value(i_105268)}; call(G.hash_226, undefined, t265849, uint32_t(2)); }))))), add(Value(0.3), ({ const Value t265850[] = {Value(3.0), Value(i_105268)}; call(G.hash_226, undefined, t265850, uint32_t(2)); })), Value(0.012), TX(17338), Value(0.0)}; invoke(t265846, NM(126), SITE(176062), t265847, uint32_t(6)); }); });
} }
(void)({ const Value t265851 = p_105267; ({ const Value t265852[] = {Value(9.7), Value(0.08), Value(0.07), Value(0.9), TX(4163)}; invoke(t265851, NM(126), SITE(176063), t265852, uint32_t(5)); }); });
for (Walk t265853(listed({listed({Value(0.9), TX(17339)}), listed({Value(0.76), TX(17339)}), listed({Value(0.62), TX(17339)}), listed({Value(0.48), TX(17340)}), listed({Value(0.34), TX(17341)})})); t265853.next();) { const Value t265854 = listOf(t265853.now()); Value y_105269 = element(t265854, 0.0); Value c2_105270 = element(t265854, 1.0);
{
(void)({ const Value t265855 = p_105267; ({ const Value t265856[] = {Value(9.6), Value((num(y_105269) - 0.06)), Value(0.27), Value(0.12), TX(17342), G.INK20_5413, Value(0.02)}; invoke(t265855, NM(126), SITE(176064), t265856, uint32_t(7)); }); });
(void)({ const Value t265857 = p_105267; ({ const Value t265858[] = {Value(9.67), y_105269, Value(0.04), c2_105270, Value(0.0)}; invoke(t265857, NM(112), SITE(176065), t265858, uint32_t(5)); }); });
(void)({ const Value t265859 = p_105267; ({ const Value t265860[] = {Value(9.8), y_105269, Value(0.04), c2_105270, Value(0.0)}; invoke(t265859, NM(112), SITE(176066), t265860, uint32_t(5)); }); });
}
}
return undefined;
}
// function 168456
Value w20171(const Call& c) { (void)c;   const double u_105553 = num(c.fn->held_()[0]); const Value k_105552 = c.fn->held_()[1];  Value x_105554 = c[0]; Value m3_105555 = c[1]; 
{ double i_105556 = 0.0;
for (; (i_105556 < 5.0); (i_105556 = (i_105556 + 1.0))) {
{
double v_105557 = (u_105553 - (i_105556 * 0.05));
if ((v_105557 > 0.0)) {
(void)({ double t266670 = ((-(0.12 + ((v_105557 * 1.0) * num(k_105552)))) * num(m3_105555)); double t266671 = ((-((0.1 * i_105556) + ((0.7 * v_105557) * v_105557))) * num(m3_105555)); double t266672 = (((0.06 + (0.24 * v_105557)) * num(k_105552)) * num(m3_105555)); Value t266673 = listed({Value(222.0), Value(224.0), Value(222.0)}); f66(x_105554, Value(t266670), Value(t266671), t266672, t266673, Value(((0.7 * (1.0 - u_105553)) * Jmin(1.0, (v_105557 * 9.0)))), Value(i_105556)); });
}
}
} }
return undefined;
}
// live 168601
Value w20196(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_105616 = c.fn->held_()[0];  Value p_105623 = c[0]; Value t_105624 = c[1]; 
Value u_105625 = ({ const Value t266873[] = {t_105624, Value(0.3), Value(1.2)}; call(G.st3_5370, undefined, t266873, uint32_t(3)); });
(void)({ const Value t266874[] = {p_105623, get(q2_105616, NM(846), SITE(176452)), Value((6.6 + (num(({ const Value t266875[] = {get(q2_105616, NM(846), SITE(176453))}; call(G.long3_5425, undefined, t266875, uint32_t(1)); })) / 2.0))), Value((-1.0))}; call(G.auto_5427, undefined, t266874, uint32_t(4)); });
if (equal(get(q2_105616, NM(1506), SITE(176454)), TX(2776))) {
(void)({ const Value t266876[] = {p_105623, t_105624, TX(2776), listed({listed({Value(0.0), Value(1.2)}), listed({Value(1.8), Value(2.35)}), listed({Value(9.0), Value(2.35)})}), ({ Obj* t266877 = object(2); t266877->put(NM(113), TX(941)); copyInto(t266877, (less(t_105624, Value(4.6), 1) ? made(SHAPE(883), {made(SHAPE(1367), {listed({({ const Value t266878[] = {Value(0.2), Value(0.4), ({ const Value t266879[] = {t_105624, Value(4.6), Value(5.1)}; call(G.st3_5370, undefined, t266879, uint32_t(3)); })}; call(G.mix38_5415, undefined, t266878, uint32_t(3)); }), ({ const Value t266880[] = {Value((-0.22)), Value((-0.14)), ({ const Value t266881[] = {t_105624, Value(4.6), Value(5.1)}; call(G.st3_5370, undefined, t266881, uint32_t(3)); })}; call(G.mix38_5415, undefined, t266880, uint32_t(3)); })}), listed({Value(0.1), Value((-0.42))}), Value((0.05 * num(({ const Value t266882[] = {Value((num(t_105624) * 3.0))}; call(G.sin9_5418, undefined, t266882, uint32_t(1)); }))))})}) : Value(0.0))); Value{t266877}; })}; call(G.walk3_5424, undefined, t266876, uint32_t(5)); });
} else {
(void)({ const Value t266883[] = {p_105623, t_105624, TX(2795), listed({listed({Value(0.0), Value(1.2)}), listed({Value(1.6), Value(2.4)}), listed({Value(9.0), Value(2.4)})}), made(SHAPE(551), {TX(58)})}; call(G.walk3_5424, undefined, t266883, uint32_t(5)); });
}
(void)({ const Value t266884[] = {p_105623, Value(4.45), TX(2880), made(SHAPE(2729), {add(t_105624, Value(2.0)), Value((-1.0)), (less(t_105624, Value(4.0), 0) ? TX(61) : TX(941)), (less(t_105624, Value(4.0), 0) ? TX(781) : Value(0.0))})}; call(G.man2_5423, undefined, t266884, uint32_t(4)); });
return undefined;
}
// now 168806
Value w20231(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value e_105709 = get(get(self, NM(426), SITE(176567)), NM(75), SITE(176568)); Value u_105710 = ({ const Value t267133[] = {Value(((num(get(self, NM(122), SITE(176569))) - num(e_105709)) + 0.5))}; call(G.clamp50_5414, undefined, t267133, uint32_t(1)); });
return (({ Value t267135 = get(self, NM(122), SITE(176571)); less(t267135, Value((num(e_105709) - 0.5)), 0); }) ? get(self, NM(122), SITE(176570)) : Value(({ Value t267134 = add(Value((num(e_105709) - 0.5)), u_105710); (num(t267134) - ((num(u_105710) * num(u_105710)) / 2.0)); })));
}
// live 169485
Value w20311(const Call& c) { Globals& G = *now_; (void)c;   const Value o_106034 = c.fn->held_()[0];  Value p_106038 = c[0]; Value t_106039 = c[1]; Value q2_106040 = c[2]; 
if (truthy(({ const Value t267795 = q2_106040; ({ const Value t267796[] = {TX(2451)}; invoke(t267795, NM(57), SITE(176969), t267796, uint32_t(1)); }); }))) {
(void)({ const Value t267797 = q2_106040; ({ const Value t267798[] = {p_106038, t_106039, TX(2451), Value(1.2), made(SHAPE(551), {TX(60)})}; invoke(t267797, NM(1977), SITE(176970), t267798, uint32_t(5)); }); });
}
(void)({ const Value t267799 = q2_106040; ({ const Value t267800[] = {p_106038, t_106039, TX(2453), Value(3.55), made(SHAPE(1038), {TX(4693), Value(1.0)})}; invoke(t267799, NM(1977), SITE(176971), t267800, uint32_t(5)); }); });
if (truthy(get(o_106034, NM(930), SITE(176972)))) {
{
(void)({ const Value t267801 = o_106034; ({ const Value t267802[] = {p_106038, t_106039, q2_106040}; invoke(t267801, NM(930), SITE(176973), t267802, uint32_t(3)); }); });
}
}
(void)({ const Value t267803[] = {p_106038, Value((-0.2)), Value(3.0), Value((-0.12)), Value(1.25)}; call(G.chainlink_5484, undefined, t267803, uint32_t(5)); });
(void)({ const Value t267804[] = {p_106038, Value(4.5), Value(6.0), Value((-0.12)), Value(1.25)}; call(G.chainlink_5484, undefined, t267804, uint32_t(5)); });
if (truthy(get(o_106034, NM(790), SITE(176974)))) {
(void)({ const Value t267805 = o_106034; ({ const Value t267806[] = {p_106038, t_106039, q2_106040}; invoke(t267805, NM(790), SITE(176975), t267806, uint32_t(3)); }); });
}
return undefined;
}
// back 169760
Value w20362(const Call& c) { Globals& G = *now_; (void)c;     Value p_106153 = c[0]; Value w_106154 = c[1]; Value h4_106155 = c[2]; 
(void)({ const Value t268197[] = {p_106153, w_106154, h4_106155, TX(17621), TX(17699)}; call(G.night10_5432, undefined, t268197, uint32_t(5)); });
(void)({ const Value t268198[] = {p_106153, Value(0.9), Value(3.0), Value(1.2)}; call(G.cloud_5479, undefined, t268198, uint32_t(4)); });
(void)({ const Value t268199[] = {p_106153, w_106154, Value(0.7)}; call(G.hills4_5477, undefined, t268199, uint32_t(3)); });
(void)({ const Value t268200[] = {p_106153, w_106154, Value(0.6)}; call(G.trees2_5478, undefined, t268200, uint32_t(3)); });
(void)({ const Value t268201 = p_106153; ({ const Value t268202[] = {Value((-0.1)), Value(0.2), add(w_106154, Value(0.2)), Value(0.46), TX(17282), Value(0.0)}; invoke(t268201, NM(126), SITE(177145), t268202, uint32_t(6)); }); });
(void)({ const Value t268203[] = {p_106153, w_106154, Value(0.22), TX(17700), TX(17701), Value(50.0)}; call(G.grass2_5476, undefined, t268203, uint32_t(6)); });
(void)({ const Value t268204[] = {p_106153, Value(1.25), Value(0.04), Value(1.02), made(SHAPE(861), {Value(1.0)})}; call(G.tower5_5488, undefined, t268204, uint32_t(5)); });
(void)({ const Value t268205 = p_106153; ({ const Value t268206[] = {listed({listed({Value(3.6), Value(0.0)}), listed({Value(3.6), Value(2.1)})}), TX(1636), Value(0.07)}; invoke(t268205, NM(255), SITE(177146), t268206, uint32_t(3)); }); });
(void)({ const Value t268207 = p_106153; ({ const Value t268208[] = {listed({listed({Value(4.9), Value(0.0)}), listed({Value(4.9), Value(2.1)})}), TX(1636), Value(0.07)}; invoke(t268207, NM(255), SITE(177147), t268208, uint32_t(3)); }); });
(void)({ const Value t268209 = p_106153; ({ const Value t268210[] = {Value(3.35), Value(1.95), Value(1.8), Value(0.92), TX(234), G.INK21_5468, Value(0.04)}; invoke(t268209, NM(126), SITE(177148), t268210, uint32_t(7)); }); });
(void)({ const Value t268211 = p_106153; ({ const Value t268212[] = {TX(17702), Value(3.5), Value(2.66), Value(0.12), TX(4163), TX(12), Value(600.0)}; invoke(t268211, NM(122), SITE(177149), t268212, uint32_t(7)); }); });
(void)({ const Value t268213 = p_106153; ({ const Value t268214[] = {TX(17703), Value(4.25), Value(2.1), Value(0.52), TX(17704), TX(11), Value(600.0)}; invoke(t268213, NM(122), SITE(177150), t268214, uint32_t(7)); }); });
return undefined;
}
// over 169779
Value w20364(const Call& c) { (void)c;     Value p_106159 = c[0]; 
return ({ const Value t268221 = p_106159; ({ const Value t268222[] = {Value(4.25), Value(2.3), Value(1.0), listed({Value(255.0), Value(170.0), Value(60.0)}), Value(0.25)}; invoke(t268221, NM(314), SITE(177155), t268222, uint32_t(5)); }); });
}
// live 170072
Value w20418(const Call& c) { Globals& G = *now_; (void)c;     Value p_106278 = c[0]; Value t_106279 = c[1]; Value q2_106280 = c[2]; 
(void)({ const Value t268625 = p_106278; ({ const Value t268626[] = {Value(2.3), Value(1.0), Value(0.5), Value(0.05)}; invoke(t268625, NM(315), SITE(177313), t268626, uint32_t(4)); }); });
(void)({ const Value t268627 = p_106278; ({ const Value t268628[] = {TX(17789), TX(17790), G.INK21_5468}; invoke(t268627, NM(217), SITE(177314), t268628, uint32_t(3)); }); });
(void)({ const Value t268629 = q2_106280; ({ const Value t268630[] = {p_106278, t_106279, TX(2973), Value(2.3), made(SHAPE(2807), {TX(1216), TX(1216), Value(1.0), Value(0.0)})}; invoke(t268629, NM(1977), SITE(177315), t268630, uint32_t(5)); }); });
double b_106281 = (0.008 * num(({ const Value t268631[] = {Value((num(t_106279) * 1.3))}; call(G.sin11_5471, undefined, t268631, uint32_t(1)); })));
(void)({ const Value t268632 = p_106278; ({ const Value t268633[] = {glue({TX(17791), Value((0.3 + b_106281)), TX(17792), Value((0.33 + b_106281)), TX(17793), Value((0.3 + b_106281)), TX(17794)}), TX(4618)}; invoke(t268632, NM(217), SITE(177316), t268633, uint32_t(2)); }); });
for (Walk t268634(listed({Value(2.05), Value(2.35), Value(2.65), Value(2.95)})); t268634.next();) { Value a2_106282 = t268634.now();
(void)({ const Value t268635 = p_106278; ({ const Value t268636[] = {listed({listed({a2_106282, Value((0.3 - ((num(a2_106282) - 2.05) * 0.08)))}), listed({add(a2_106282, Value(0.07)), Value(0.02)})}), TX(17795), Value(0.012)}; invoke(t268635, NM(183), SITE(177317), t268636, uint32_t(3)); }); });
}
(void)({ const Value t268637 = p_106278; ({ const Value t268638[] = {listed({listed({Value(1.93), Value(0.1)}), listed({Value(3.18), Value(0.08)})}), TX(1661), Value(0.02)}; invoke(t268637, NM(183), SITE(177318), t268638, uint32_t(3)); }); });
if (truthy(({ const Value t268639 = q2_106280; ({ const Value t268640[] = {TX(3335), TX(2973)}; invoke(t268639, NM(4016), SITE(177319), t268640, uint32_t(2)); }); }))) {
{
(void)({ const Value t268641 = p_106278; ({ const Value t268642[] = {Value(1.32), Value(0.0), Value(function(w20419, "", 1, {}, 2))}; invoke(t268641, NM(431), SITE(177320), t268642, uint32_t(3)); }); });
}
}
return undefined;
}
// photo 170703
Value w20527(const Call& c) { Globals& G = *now_; (void)c;     Value q2_106609 = c[0]; 
return ({ const Value t269502[] = {Value(0.62), Value(0.0), Value(function(w20528, "", 3, {}, 2)), made(SHAPE(2837), {listed({Value(214.0), Value(200.0), Value(176.0)}), listed({listed({Value(0.3), Value(0.3), Value(0.4), Value(0.3), listed({Value(255.0), Value(236.0), Value(196.0)}), Value(0.25)})}), Value(function(w20530, "live", 3, {}, 2))})}; call(G.FLAT2_5511, undefined, t269502, uint32_t(4)); });
}
// live 170778
Value w20541(const Call& c) { Globals& G = *now_; (void)c;     Value p_106657 = c[0]; Value t_106658 = c[1]; Value q3_106659 = c[2]; 
bool off3_106660 = equal(get(q3_106659, NM(919), SITE(177781)), TX(2957)); double b_106661 = (num(({ const Value t269642[] = {q3_106659, Value(1.3)}; call(G.pit2_5515, undefined, t269642, uint32_t(2)); })) - (off3_106660 ? 0.0 : 0.09));
(void)f5985(p_106657, TX(2960), 0.66, Value(b_106661), 1.3, made(SHAPE(2839), {t_106658, (off3_106660 ? TX(919) : TX(2111)), listed({Value(0.16), Value((-0.36))}), (off3_106660 ? Value(function(w20542, "", 2, {t_106658}, 2)) : Value(0.0)), Value(1.0), ({ const Value t269643 = q3_106659; ({ const Value t269644[] = {TX(2960), t_106658}; invoke(t269643, NM(2286), SITE(177782), t269644, uint32_t(2)); }); }), (off3_106660 ? TX(2) : TX(2724)), Value((off3_106660 ? 1.0 : (-0.5))), TX(4652)}));
if (!off3_106660) {
(void)({ const Value t269645[] = {p_106657, Value(0.69), Value((b_106661 + 0.245)), Value(1.32), t_106658, Value(1.0)}; call(G.helmet2_5526, undefined, t269645, uint32_t(6)); });
}
(void)({ const Value t269646[] = {p_106657, t_106658, Value(1.7), get(q3_106659, NM(200), SITE(177783)), Value(40.0)}; call(G.drops_5490, undefined, t269646, uint32_t(5)); });
return undefined;
}
// live 171116
Value w20615(const Call& c) { Globals& G = *now_; (void)c;     Value p_106885 = c[0]; Value t_106886 = c[1]; Value q3_106887 = c[2]; 
Value u_106888 = ({ const Value t270163[] = {q3_106887, t_106886, Value(3.0), Value(1.4)}; call(G.since_5516, undefined, t270163, uint32_t(4)); }); Value b_106889 = ({ const Value t270164[] = {q3_106887, Value(1.2)}; call(G.pit2_5515, undefined, t270164, uint32_t(2)); });
(void)f5985(p_106885, TX(2453), 0.4, b_106889, 1.2, made(SHAPE(2851), {t_106886, TX(919), listed({Value(0.32), Value((-0.4))}), TX(4680), TX(2), ({ const Value t270165 = q3_106887; ({ const Value t270166[] = {TX(2453), t_106886}; invoke(t270165, NM(2286), SITE(178026), t270166, uint32_t(2)); }); }), TX(2), Value(0.6)}));
(void)({ double t270171 = (num(b_106889) - 0.05); f5985(p_106885, TX(2452), 1.72, Value(t270171), 1.16, made(SHAPE(2852), {t_106886, Value((-1.0)), TX(919), listed({({ const Value t270167[] = {Value(0.06), Value(0.33), u_106888}; call(G.mix39_5470, undefined, t270167, uint32_t(3)); }), ({ const Value t270168[] = {Value((-0.6)), Value((-0.37)), u_106888}; call(G.mix39_5470, undefined, t270168, uint32_t(3)); })}), listed({Value((-0.06)), Value((-0.44))}), TX(4680), ({ const Value t270169 = q3_106887; ({ const Value t270170[] = {TX(2452), t_106886}; invoke(t270169, NM(2286), SITE(178027), t270170, uint32_t(2)); }); }), (less(u_106888, Value(0.6), 0) ? TX(2724) : TX(4531)), Value(1.2), TX(4652)})); });
double y_106890 = (num(b_106889) - 0.5);
(void)({ const Value t270172 = p_106885; ({ const Value t270173[] = {listed({listed({Value(0.8), Value(y_106890)}), listed({Value(1.32), Value((y_106890 - ((0.01 * (1.0 - num(u_106888))) * 3.0)))}), listed({Value(1.32), Value(((y_106890 + 0.05) - (0.03 * (1.0 - num(u_106888)))))}), listed({Value(0.8), Value((y_106890 + 0.05))})}), ({ const Value t270174 = p_106885; ({ const Value t270175[] = {Value(0.0), Value(y_106890), Value(0.0), Value((y_106890 + 0.05)), listed({Value(0.0), TX(4163)}), listed({Value(0.5), TX(4720)}), listed({Value(1.0), TX(4163)})}; invoke(t270174, NM(236), SITE(178028), t270175, uint32_t(7)); }); }), G.INK21_5468, Value(0.004)}; invoke(t270172, NM(221), SITE(178029), t270173, uint32_t(4)); }); });
for (Walk t270176(listed({Value(0.92), Value(1.2)})); t270176.next();) { Value a2_106891 = t270176.now();
(void)({ const Value t270177 = p_106885; ({ const Value t270178[] = {a2_106891, Value((y_106890 + 0.024)), Value(0.012), TX(4480), Value(0.0)}; invoke(t270177, NM(112), SITE(178030), t270178, uint32_t(5)); }); });
}
(void)({ double t270179 = (num(b_106889) - 0.475); f5993(p_106885, TX(4680), Value(0.76), Value(t270179), Value(0.0), 1.2, made(SHAPE(1035), {TX(18032), Value(0.5)})); });
return undefined;
}
// function 171407
Value w20671(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value E2_107050 = c.fn->held_()[0]; const Value W8_107053 = c.fn->held_()[1]; const double h4_107057 = num(c.fn->held_()[2]);  Value p2_107060 = c[0]; 
return ({ const Value t270601 = E2_107050; ({ const Value t270602[] = {p2_107060, W8_107053, Value(h4_107057), self}; invoke(t270601, NM(533), SITE(178330), t270602, uint32_t(4)); }); });
}
// back 171840
Value w20742(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(get(self, NM(509), SITE(178926)), NM(101), SITE(178927)))) {
{
(void)({ const Value t271165 = get(self, NM(509), SITE(178928)); invoke(t271165, NM(833), SITE(178929), nullptr, uint32_t(0)); });
return Value(true);
}
}
if (truthy(get(get(self, NM(2340), SITE(178930)), NM(101), SITE(178931)))) {
return ({ const Value t271166 = get(self, NM(2340), SITE(178932)); invoke(t271166, NM(533), SITE(178933), nullptr, uint32_t(0)); });
}
if (truthy(({ const bool t271168 = !truthy(get(self, NM(77), SITE(178934))); !t271168 ? Value(t271168) : ({ const Value t271167 = get(self, NM(4026), SITE(178935)); invoke(t271167, NM(4030), SITE(178936), nullptr, uint32_t(0)); }); }))) {
return Value(true);
}
Value b_107178 = ({ const Value t271169 = get(self, NM(324), SITE(178937)); ({ const Value t271170[] = {TX(18123)}; invoke(t271169, NM(2369), SITE(178938), t271170, uint32_t(1)); }); });
(void)({ Value t271172; t271172 = ({ const Value t271173 = b_107178; if (t271173.none()) goto L271171; invoke(t271173, NM(4028), SITE(178939), nullptr, uint32_t(0)); }); L271171: t271172; });
return Value(!!truthy(b_107178));
}
// function 171888
Value w20746(const Call& c) { (void)c;   const double id_107185 = num(c.fn->held_()[0]);  Value l_107189 = c[0]; 
return Value(equal(get(l_107189, NM(49), SITE(179034)), Value(id_107185)));
}
// function 172274
Value w20845(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_107397 = c[0]; 
return ({ const Value t272126 = self; ({ const Value t272127[] = {c2_107397}; invoke(t272126, NM(1380), SITE(179970), t272127, uint32_t(1)); }); });
}
// function 172327
Value w20864(const Call& c) { Globals& G = *now_; (void)c;     Value x_107462 = c[0]; 
return glue({TX(18322), (truthy(get(x_107462, NM(2072), SITE(180123))) ? TX(13787) : TX(2)), TX(4798), ({ const Value t272269[] = {get(x_107462, NM(122), SITE(180124))}; call(G.h3_5544, undefined, t272269, uint32_t(1)); }), TX(2649)});
}
// on13 172464
Value w20923(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value me_107565 = c.fn->held_()[0]; Box* k_107571 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value l_107567 = c.fn->held_()[2]; const Value q2_107563 = c.fn->held_()[3]; const Value room8_107566 = c.fn->held_()[4]; Box* on13_107572 = reinterpret_cast<Box*>(c.fn->held_()[5].b);   
if ((!equal(me_107565, get(self, NM(363), SITE(180505))) || ({ Value t272666 = k_107571->v; less(t272666, lengthOf(l_107567, SITE(180506)), 3); }))) {
return undefined;
}
const Value t272668 = listOf(element(l_107567, ({ const double t272667 = num(k_107571->v); k_107571->v = Value((t272667 + 1.0)); t272667; }))); Value w_107575 = element(t272668, 0.0); Value t_107576 = element(t272668, 1.0); Value len2_107577 = ({ const Value t272669 = get(self, NM(167), SITE(180507)); ({ const Value t272670[] = {({ const Value t272671[] = {get(q2_107563, NM(49), SITE(180508)), w_107575, t_107576}; call(G.lineId_4596, undefined, t272671, uint32_t(3)); }), made(SHAPE(2891), {room8_107566, Value((num(({ const Value t272672 = self; ({ const Value t272673[] = {w_107575}; invoke(t272672, NM(84), SITE(180509), t272673, uint32_t(1)); }); })) * 1.6))})}; invoke(t272669, NM(967), SITE(180510), t272670, uint32_t(2)); }); });
if (truthy(len2_107577)) {
(void)({ const Value t272675 = ({ const Value t272674[] = {on13_107572->v, Value((num(add(len2_107577, Value(0.3))) * 1000.0))}; call(global(NM(1030), SITE(180511)), undefined, t272674, uint32_t(2)); }); set(self, NM(494), t272675, SITE(180512)); t272675; });
}
return undefined;
}
// function 173647
Value w21031(const Call& c) { (void)c;     Value r_107727 = c[0]; 
return ({ const Value t273457 = r_107727; invoke(t273457, NM(1216), SITE(181291), nullptr, uint32_t(0)); });
}
// flip3 174050
Value w21111(const Call& c) { Globals& G = *now_; (void)c;     Value k_107784 = c[0]; Value t273797 = c[1]; if (t273797.undef()) t273797 = Value(2.0); Value n3_107785 = t273797; 
return f6057(k_107784, Value(Jmod(num(add(element(get(G.S36_5584, NM(2327), SITE(181614)), k_107784), Value(1.0))), num(n3_107785))));
}
// RUMBLES 174273
Value w21178(const Call& c) { Globals& G = *now_; (void)c;      
Value c2_107877 = ({ const Value t274152 = G.rum_5853; invoke(t274152, NM(675), SITE(181986), nullptr, uint32_t(0)); });
return (!truthy(get(G.pad2_5854, NM(101), SITE(181988))) ? TX(18752) : (truthy(c2_107877) ? TX(18753) : (equal(c2_107877, null) ? TX(18754) : (truthy(get(G.rum_5853, NM(3526), SITE(181987))) ? TX(18755) : TX(18756)))));
}
// function 174286
Value w21187(const Call& c) { (void)c;     Value q2_107890 = c[0]; 
return element(q2_107890, 1.0);
}
// still 175739
Value w21377(const Call& c) { Globals& G = *now_; (void)c;      
return Value(!truthy(get(get(G.S36_5584, NM(1034), SITE(182801)), NM(2367), SITE(182802))));
}
// onmessage 175878
Value w21394(const Call& c) { Globals& G = *now_; (void)c;     Value e_108079 = c[0]; 
if (truthy(get(get(e_108079, NM(629), SITE(182865)), NM(2102), SITE(182866)))) {
{
(void)(G.open10_5888 = Value(({ Value t275122 = G.open10_5888; (num(t275122) - num(get(get(e_108079, NM(629), SITE(182867)), NM(2102), SITE(182868)))); })));
(void)call(G.wake5_5896, undefined, nullptr, uint32_t(0));
return undefined;
}
}
(void)(G.row6_5897 = ({ const Value t275123 = G.row6_5897; ({ const Value t275124[] = {Value(function(w21395, "", 0, {e_108079}, 2))}; invoke(t275123, NM(1219), SITE(182869), t275124, uint32_t(1)); }); }));
return undefined;
}
void endOf0() {}
extern const Place PLACES0[] = {{(const void*)f77, "shadows.js:28 h4"},
{(const void*)w121, "mould.js:29 fillRect"},
{(const void*)w282, "germanyland.js:114 function"},
{(const void*)w437, "road.js:208 function"},
{(const void*)w557, "figure.js:200 function"},
{(const void*)w562, "figure.js:205 pouch"},
{(const void*)w615, "figure.js:212 jack"},
{(const void*)f735, "wildkin.js:132 q2"},
{(const void*)w848, "restplace.js:23 function"},
{(const void*)g1064, "stationlocal.js:149 function"}, {(const void*)w1064, "stationlocal.js:149 function"},
{(const void*)w1167, "stationwild.js:41 function"},
{(const void*)w1280, "stationrest.js:58 function"},
{(const void*)g1393, "stationmoon.js:13 function"}, {(const void*)w1393, "stationmoon.js:13 function"},
{(const void*)w1434, "stationmoon.js:30 function"},
{(const void*)w1507, "africabeasts.js:102 function"},
{(const void*)f1509, "africabeasts.js:103 limb6"},
{(const void*)w1661, "carart.js:1397 function"},
{(const void*)w1697, "carart.js:1498 coat3"},
{(const void*)f1878, "roadpaint.js:62 kindOf7"}, {(const void*)w1878, "roadpaint.js:62 kindOf7"},
{(const void*)f1926, "roadpaint.js:97 one8"},
{(const void*)w1934, "light.js:56 function"},
{(const void*)w1951, "light.js:127 function"},
{(const void*)f1969, "lightview.js:38 rimmed"},
{(const void*)f1974, "roadview.js:157 drawRoad"}, {(const void*)w1974, "roadview.js:157 drawRoad"},
{(const void*)f2029, "roadview.js:380 r"},
{(const void*)w2150, "roadview.js:612 function"},
{(const void*)f2228, "roadview.js:171 now4"}, {(const void*)w2228, "roadview.js:171 now4"},
{(const void*)w2304, "roadview.js:550 function"},
{(const void*)w2385, "alpsland.js:73 function"},
{(const void*)f2397, "nevadaview.js:62 rigTrailer"}, {(const void*)w2397, "nevadaview.js:62 rigTrailer"},
{(const void*)f2400, "nevadaview.js:76 r"},
{(const void*)w2507, "nevadaland.js:129 function"},
{(const void*)f2569, "nevadacity.js:141 digger"},
{(const void*)w2592, "nevadacity.js:161 function"},
{(const void*)w2897, "floridaview.js:85 function"},
{(const void*)w2932, "floridaview.js:323 function"},
{(const void*)f2956, "floridaplaces.js:70 state4"},
{(const void*)f3320, "moonrest.js:35 mast2"}, {(const void*)w3320, "moonrest.js:35 mast2"},
{(const void*)f3686, "coarse.js:78 h4"},
{(const void*)w3777, "bridges.js:16 function"},
{(const void*)f3798, "bridges.js:47 q2"},
{(const void*)f3809, "fans.js:32 X"},
{(const void*)f3820, "sites.js:292 glider"},
{(const void*)f3876, "mend.js:17 lines4"},
{(const void*)w3970, "form3.js:139 function"},
{(const void*)w3981, "form3.js:151 function"},
{(const void*)w4010, "form3.js:122 function"},
{(const void*)w4013, "form3.js:124 function"},
{(const void*)w4061, "form3.js:196 function"},
{(const void*)f4066, "houses.js:13 clusters"},
{(const void*)f4240, "lines.js:10 w"},
{(const void*)w4386, "solid.js:23 function"},
{(const void*)w4459, "solid.js:75 function"},
{(const void*)w4563, "traffic.js:28 function"},
{(const void*)w4726, "crash.js:132 function"},
{(const void*)w4731, "crash.js:137 function"},
{(const void*)w4738, "carbook.js:12 lines2"},
{(const void*)f4780, "rival.js:27 voice"},
{(const void*)w4829, "builder.js:89 function"},
{(const void*)w4902, "builder.js:54 function"},
{(const void*)w4922, "builder.js:135 function"},
{(const void*)w5150, "career.js:854 function"},
{(const void*)w5215, "career.js:954 function"},
{(const void*)w5318, "shopmarta.js:23 function"},
{(const void*)w5354, "shopunder.js:47 function"},
{(const void*)w5471, "shopdrive.js:48 function"},
{(const void*)w5492, "shophome.js:52 function"},
{(const void*)w5510, "shophome.js:59 function"},
{(const void*)w5542, "shophome.js:109 function"},
{(const void*)f5555, "shopshed.js:11 X"},
{(const void*)w5557, "shopshed.js:17 function"},
{(const void*)f5601, "shopshed.js:163 x"},
{(const void*)w5666, "shopshed.js:240 function"},
{(const void*)f5797, "shopacts.js:61 hoisting"},
{(const void*)w5799, "shopacts.js:62 function"},
{(const void*)w5832, "shopacts.js:113 fx"},
{(const void*)f5876, "shopvoice.js:76 talk2"},
{(const void*)w5967, "shopbig.js:72 function"},
{(const void*)f6061, "main.js:415 openSheet"}, {(const void*)w6061, "main.js:415 openSheet"},
{(const void*)w6082, "main.js:519 function"},
{(const void*)f6100, "shim.js:2 el2"}, {(const void*)w6100, "shim.js:2 el2"},
{(const void*)f6207, "draw.js:188 wide4"},
{(const void*)w6295, "dials2.js:79 live"},
{(const void*)f6309, "dials2.js:129 paper2"},
{(const void*)w6319, "dials2.js:159 live"},
{(const void*)w6483, "dials.js:85 lin"},
{(const void*)w6515, "dials.js:135 crystal"},
{(const void*)w6568, "dials.js:224 back"},
{(const void*)w6642, "dials.js:390 q2"},
{(const void*)w6680, "dials.js:427 pos"},
{(const void*)w6757, "clocks.js:7 function"},
{(const void*)w6764, "clocks.js:17 v"},
{(const void*)w6797, "clocks.js:118 on"},
{(const void*)w6997, "motion.js:76 smear"},
{(const void*)w7065, "many.js:26 once"},
{(const void*)w7073, "leafwork.js:14 span2"},
{(const void*)w7095, "form.js:38 lineTo"},
{(const void*)w7225, "germanchurches.js:54 function"},
{(const void*)w7255, "germanydom.js:45 sure"},
{(const void*)w7267, "germanydom.js:58 function"},
{(const void*)f7318, "alpsview.js:60 crest2"},
{(const void*)w7319, "alpsview.js:61 function"},
{(const void*)f7509, "germanyland.js:37 tr"},
{(const void*)w7734, "roadcars.js:132 hexOf"},
{(const void*)w7756, "roadhorn.js:56 function"},
{(const void*)w7775, "roadfast.js:10 fresh"},
{(const void*)w7869, "roadsolid.js:34 constructor"},
{(const void*)w8067, "figure.js:36 crouch"},
{(const void*)w8101, "figure.js:71 cry"},
{(const void*)w8111, "figure.js:81 hold"},
{(const void*)w8112, "figure.js:82 heavy"},
{(const void*)w8153, "figure.js:123 pray"},
{(const void*)w8183, "fauna.js:110 STRIDE"},
{(const void*)w8316, "stationroom.js:22 function"},
{(const void*)w8647, "stationlife.js:109 loop"},
{(const void*)w8676, "stationlife.js:150 function"},
{(const void*)w9084, "shopthings.js:1 stand"},
{(const void*)w9184, "roadage.js:150 function"},
{(const void*)w9215, "cloudpaint.js:90 tow"},
{(const void*)w9329, "weather.js:184 gritted"},
{(const void*)w9417, "wild.js:146 function"},
{(const void*)w9655, "groundwork.js:6 bears"},
{(const void*)w9812, "alpssights.js:13 function"},
{(const void*)w9974, "alpsland.js:89 function"},
{(const void*)w10085, "tow.js:4 P23"},
{(const void*)w10202, "nevadaview.js:268 coyote"},
{(const void*)w10277, "nevadaland.js:28 jeffrey"},
{(const void*)w10453, "nevadasights.js:90 shorecamp"},
{(const void*)w10467, "nevadasights.js:106 oldsawmill"},
{(const void*)w10604, "nevadalittles.js:106 boattrailer"},
{(const void*)w10686, "nevadacity.js:12 word"},
{(const void*)w10766, "africaplants.js:9 umbrella4"},
{(const void*)w10790, "africaplants.js:29 quiver"},
{(const void*)w10823, "africahouses.js:7 window2"},
{(const void*)w10843, "africalittles.js:22 table6"},
{(const void*)w10915, "africalittles.js:76 function"},
{(const void*)w10964, "africaview.js:29 function"},
{(const void*)f11030, "africaview.js:158 r"},
{(const void*)w11115, "africamarket.js:40 function"},
{(const void*)w11242, "asiaview.js:290 function"},
{(const void*)w11270, "asiaview.js:332 egrets"},
{(const void*)f11459, "africaplaces.js:134 side7"},
{(const void*)f11477, "africaplaces.js:150 q2"},
{(const void*)w11520, "africaplaces.js:205 grapepickers"},
{(const void*)f11530, "africaplaces.js:215 up6"},
{(const void*)w11591, "africa.js:102 species"},
{(const void*)w11661, "asiabazaar.js:53 function"},
{(const void*)w11684, "asiabazaar.js:80 function"},
{(const void*)w11863, "floridaview.js:242 function"},
{(const void*)w11887, "floridaview.js:267 whitebirds"},
{(const void*)w11962, "floridaplaces.js:145 function"},
{(const void*)w12007, "floridaplaces.js:194 function"},
{(const void*)w12203, "florida.js:153 function"},
{(const void*)w12219, "moonlock.js:28 function"},
{(const void*)w12222, "moonlock.js:28 function"},
{(const void*)w12385, "moontown.js:110 shed"},
{(const void*)w12493, "moonlockview.js:21 stage"},
{(const void*)w12550, "moonsights.js:46 function"},
{(const void*)w12552, "moonsights.js:52 cablelayer"},
{(const void*)w12597, "dreamview.js:9 either2"},
{(const void*)w12655, "dreamview.js:159 bouldertrack"},
{(const void*)w12745, "japankit.js:98 ajisai"},
{(const void*)w12773, "japantokyo.js:7 pickOf2"},
{(const void*)w12892, "japanplaces.js:55 function"},
{(const void*)w12944, "japanlittles.js:18 onFloor"},
{(const void*)w12962, "japanlittles.js:40 neon"},
{(const void*)w13068, "japanlittles.js:149 hoshigaki"},
{(const void*)w13133, "japan.js:73 species"},
{(const void*)f13259, "rails.js:74 pt"},
{(const void*)w13296, "sites.js:24 wall"},
{(const void*)w13306, "sites.js:37 lamp"},
{(const void*)w13430, "sites.js:228 function"},
{(const void*)w13431, "sites.js:228 function"},
{(const void*)w13468, "stop.js:12 tools"},
{(const void*)w13473, "stop.js:14 box"},
{(const void*)w13478, "backs.js:8 asia"},
{(const void*)w13577, "moon.js:74 function"},
{(const void*)w13584, "moon.js:76 function"},
{(const void*)w13648, "moon.js:133 function"},
{(const void*)f13678, "moon.js:155 at14"}, {(const void*)w13678, "moon.js:155 at14"},
{(const void*)w13681, "moon.js:155 function"},
{(const void*)w13685, "moon.js:155 function"},
{(const void*)w13716, "moon.js:161 function"},
{(const void*)w13771, "moon.js:222 function"},
{(const void*)w13808, "form3.js:48 taper2"},
{(const void*)w13873, "lineup.js:35 function"},
{(const void*)w13923, "skyline.js:5 asia"},
{(const void*)w13925, "skyline.js:8 florida"},
{(const void*)w13976, "scene.js:81 water"},
{(const void*)w13983, "scene.js:93 function"},
{(const void*)f14010, "scene.js:113 up6"},
{(const void*)w14025, "scene.js:117 function"},
{(const void*)w14044, "scene.js:130 function"},
{(const void*)w14174, "scene.js:256 function"},
{(const void*)w14192, "scene.js:295 pt"},
{(const void*)w14198, "scene.js:303 rise"},
{(const void*)w14263, "pen.js:14 mixc11"},
{(const void*)w14480, "traffic.js:320 back"},
{(const void*)w14528, "traffic.js:421 lamps"},
{(const void*)w14547, "traffic.js:463 first"},
{(const void*)w14564, "traffic.js:475 back"},
{(const void*)w14814, "young.js:42 CHROME"},
{(const void*)f15002, "icons.js:309 sp"},
{(const void*)w15194, "hoods.js:34 draw"},
{(const void*)w15419, "moonview.js:44 constructor"},
{(const void*)w15468, "yard.js:27 lift"},
{(const void*)w15551, "hall.js:9 function"},
{(const void*)w15587, "view.js:54 function"},
{(const void*)f15597, "view.js:68 now4"},
{(const void*)w15664, "room.js:25 function"},
{(const void*)w15719, "street.js:4 speaker2"},
{(const void*)w15726, "street.js:41 door"},
{(const void*)w15885, "scene.js:87 function"},
{(const void*)w15904, "scene.js:132 shrug"},
{(const void*)w15914, "scene.js:142 hot"},
{(const void*)w15917, "scene.js:145 hop"},
{(const void*)w15959, "scene.js:289 busy"},
{(const void*)w15972, "scene.js:353 lean"},
{(const void*)f16026, "scene.js:593 X"},
{(const void*)f16189, "strip.js:84 X"},
{(const void*)w16476, "surroundlife.js:66 function"},
{(const void*)w16608, "surroundlife.js:200 function"},
{(const void*)w16668, "surround.js:57 function"},
{(const void*)w16675, "surround.js:64 function"},
{(const void*)w16721, "surround.js:113 function"},
{(const void*)w16876, "station.js:37 function"},
{(const void*)w16928, "station.js:142 function"},
{(const void*)w16939, "station.js:155 decode"},
{(const void*)w17009, "announcer.js:23 recall"},
{(const void*)w17053, "announcer.js:70 function"},
{(const void*)w17075, "announcer.js:88 speaker"},
{(const void*)w17129, "stage.js:27 rolls"},
{(const void*)f17155, "stage.js:92 cup4"},
{(const void*)f17217, "venue.js:53 height"}, {(const void*)w17217, "venue.js:53 height"},
{(const void*)f17270, "venue.js:126 q2"},
{(const void*)w17373, "tour.js:32 save"},
{(const void*)w17383, "tour.js:52 end"},
{(const void*)w17409, "tour.js:89 event"},
{(const void*)w17436, "tour.js:180 laid"},
{(const void*)f17468, "tour.js:232 put6"},
{(const void*)w17559, "story.js:29 tease"},
{(const void*)w17598, "story.js:108 act"},
{(const void*)w17749, "story.js:367 lines"},
{(const void*)w17809, "story.js:481 function"},
{(const void*)w17810, "story.js:483 function"},
{(const void*)w17998, "career.js:410 function"},
{(const void*)w18050, "career.js:493 text"},
{(const void*)w18055, "career.js:495 title"},
{(const void*)w18167, "career.js:599 function"},
{(const void*)w18241, "career.js:815 oneIn"},
{(const void*)w18280, "career.js:960 whoHas"},
{(const void*)w18387, "career.js:1039 function"},
{(const void*)w18563, "shopcar.js:33 function"},
{(const void*)w18581, "shopmarta.js:35 function"},
{(const void*)w18609, "shopway.js:15 tugs"},
{(const void*)w18626, "shopollie.js:1 DIM"},
{(const void*)w18670, "shopollie.js:5 on4"},
{(const void*)w18807, "shopollie.js:185 at"},
{(const void*)w18881, "shopdrive.js:60 function"},
{(const void*)w19002, "shophome.js:132 function"},
{(const void*)w19167, "shopshed.js:213 function"},
{(const void*)w19174, "shoppaint.js:8 rgb9"},
{(const void*)w19193, "shopacts.js:169 function"},
{(const void*)w19297, "shoplife.js:43 at"},
{(const void*)f19313, "shoplife.js:48 up6"},
{(const void*)w19361, "shopvoice.js:60 function"},
{(const void*)w19636, "shopbig.js:57 ring4"},
{(const void*)w19736, "firstplaces.js:95 function"},
{(const void*)w19759, "firstplaces.js:122 function"},
{(const void*)w19824, "firstevening.js:85 function"},
{(const void*)f19826, "firstevening.js:89 at14"},
{(const void*)w20051, "weekcard.js:77 back"},
{(const void*)w20171, "weekcard.js:161 function"},
{(const void*)w20196, "weekcard.js:179 live"},
{(const void*)w20231, "weekcard.js:203 now"},
{(const void*)w20311, "storyart.js:76 live"},
{(const void*)w20362, "storyart.js:103 back"},
{(const void*)w20364, "storyart.js:104 over"},
{(const void*)w20418, "storyart.js:131 live"},
{(const void*)w20527, "storyart.js:189 photo"},
{(const void*)w20541, "storyart.js:194 live"},
{(const void*)w20615, "storyart.js:218 live"},
{(const void*)w20671, "storyart.js:263 function"},
{(const void*)w20742, "careerview.js:81 back"},
{(const void*)w20746, "careerview.js:92 function"},
{(const void*)w20845, "careerview.js:203 function"},
{(const void*)w20864, "careerview.js:239 function"},
{(const void*)w20923, "storyvoice.js:26 on13"},
{(const void*)w21031, "main.js:269 function"},
{(const void*)w21111, "main.js:323 flip3"},
{(const void*)w21178, "main.js:385 RUMBLES"},
{(const void*)w21187, "main.js:392 function"},
{(const void*)w21377, "main.js:655 still"},
{(const void*)w21394, "makerwork.js:5 onmessage"},
{(const void*)endOf0, nullptr}};
extern const size_t PLACED0 = sizeof PLACES0 / sizeof(Place);
