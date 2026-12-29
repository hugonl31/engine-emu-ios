#include "game.hpp"
// turn5 8005
double f71(Value o_7145, Value a2_7146, Value b_7147) { 
return ({ double t645 = ({ double t641 = ({ Value t639 = element(a2_7146, 0.0); (num(t639) - num(element(o_7145, 0.0))); }); (t641 * ({ Value t640 = element(b_7147, 1.0); (num(t640) - num(element(o_7145, 1.0))); })); }); (t645 - ({ double t644 = ({ Value t642 = element(a2_7146, 1.0); (num(t642) - num(element(o_7145, 1.0))); }); (t644 * ({ Value t643 = element(b_7147, 0.0); (num(t643) - num(element(o_7145, 0.0))); })); })); });
}
// function 9411
Value w151(const Call& c) { Globals& G = *now_; (void)c;   const Value wide4_7914 = c.fn->held_()[0]; const Value b_7850 = c.fn->held_()[1]; const Value c2_7851 = c.fn->held_()[2]; const Value PX_7855 = c.fn->held_()[3]; const Value PY_7856 = c.fn->held_()[4]; const Value H6_7872 = c.fn->held_()[5];  Value p_7915 = c[0]; Value i_7916 = c[1]; 
double e_7917 = (num(wide4_7914) * (0.7 + (0.5 * num(({ const Value t1972[] = {get(b_7850, NM(92), SITE(1357)), Value(3121.0), Value((num(element(p_7915, 4.0)) / 40.0))}; call(G.noise_30, undefined, t1972, uint32_t(3)); }))))); double q2_7918 = (num(element(p_7915, 6.0)) * (1.0 + (e_7917 * 1.6)));
(void)({ const Value t1973 = c2_7851; const Value t1974 = element(t1973, (truthy(i_7916) ? TX(89) : TX(90))); ({ const Value t1975[] = {({ const Value t1976[] = {element(p_7915, 4.0), Value(q2_7918)}; call(PX_7855, undefined, t1976, uint32_t(2)); }), ({ const Value t1977[] = {add(H6_7872, Value(0.3)), Value(q2_7918)}; call(PY_7856, undefined, t1977, uint32_t(2)); })}; call(t1974, t1973, t1975, uint32_t(2)); }); });
return undefined;
}
// function 16879
Value w328(const Call& c) { (void)c;     Value __9240 = c[0]; Value i_9241 = c[1]; 
return i_9241;
}
// function 24668
Value w651(const Call& c) { (void)c;   const Value o_10839 = c.fn->held_()[0];  Value v_10924 = c[0]; 
return (truthy(get(o_10839, NM(263), SITE(6374))) ? ({ const Value t9759 = o_10839; ({ const Value t9760[] = {v_10924}; invoke(t9759, NM(263), SITE(6373), t9760, uint32_t(1)); }); }) : v_10924);
}
// function 25358
Value w677(const Call& c) { (void)c;   const Value base9_11054 = c.fn->held_()[0]; Box* c2_11044 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value body3_11078 = c.fn->held_()[2]; const Value fine_11057 = c.fn->held_()[3]; const double walks_11050 = num(c.fn->held_()[4]);   
(void)({ const Value t10401 = base9_11054; set(c2_11044->v, NM(49), t10401, SITE(6656)); t10401; });
(void)({ const Value t10402 = c2_11044->v; ({ const Value t10403[] = {body3_11078}; invoke(t10402, NM(143), SITE(6657), t10403, uint32_t(1)); }); });
if (truthy(fine_11057)) {
{
Value g_11126 = ({ const Value t10404 = c2_11044->v; ({ const Value t10405[] = {Value(0.0), Value(0.46), Value(0.0), Value((truthy(walks_11050) ? 0.24 : 0.0))}; invoke(t10404, NM(233), SITE(6658), t10405, uint32_t(4)); }); });
(void)({ const Value t10406 = g_11126; ({ const Value t10407[] = {Value(0.0), TX(573)}; invoke(t10406, NM(234), SITE(6659), t10407, uint32_t(2)); }); });
(void)({ const Value t10408 = g_11126; ({ const Value t10409[] = {Value(0.4), TX(490)}; invoke(t10408, NM(234), SITE(6660), t10409, uint32_t(2)); }); });
(void)({ const Value t10410 = g_11126; ({ const Value t10411[] = {Value(1.0), TX(574)}; invoke(t10410, NM(234), SITE(6661), t10411, uint32_t(2)); }); });
(void)({ const Value t10412 = g_11126; set(c2_11044->v, NM(49), t10412, SITE(6662)); t10412; });
(void)({ const Value t10413 = c2_11044->v; ({ const Value t10414[] = {body3_11078}; invoke(t10413, NM(143), SITE(6663), t10414, uint32_t(1)); }); });
}
}
return undefined;
}
// function 28207
Value w818(const Call& c) { (void)c;   const Value look7_12032 = c.fn->held_()[0]; const Value P14_12033 = c.fn->held_()[1]; const Value x_12062 = c.fn->held_()[2];  Value K2_12068 = c[0]; Value B12_12069 = c[1]; 
return (truthy(get(look7_12032, NM(875), SITE(8284))) ? ({ const Value t12883 = look7_12032; ({ const Value t12884[] = {K2_12068, B12_12069, look7_12032, P14_12033, x_12062, Value(1.0)}; invoke(t12883, NM(875), SITE(8283), t12884, uint32_t(6)); }); }) : f842(B12_12069, look7_12032, P14_12033, x_12062, 1.0));
}
// function 28209
Value w820(const Call& c) { (void)c;   const Value x_12070 = c.fn->held_()[0]; const Value P14_12033 = c.fn->held_()[1]; const Value q2_12071 = c.fn->held_()[2]; const Value css11_12024 = c.fn->held_()[3]; const Value mixc14_12025 = c.fn->held_()[4]; const Value n3_12035 = c.fn->held_()[5]; const Value c2_12022 = c.fn->held_()[6]; const Value look7_12032 = c.fn->held_()[7]; const Value K_12020 = c.fn->held_()[8];  Value B12_12072 = c[0]; 
Value m3_12073 = get(B12_12072, NM(200), SITE(8285));
(void)({ const Value t12887 = B12_12072; ({ const Value t12888[] = {Value((num(x_12070) - 0.06)), Value(0.0), Value(0.12), Value(4.3), ({ const Value t12889[] = {listed({Value(92.0), Value(98.0), Value(102.0)})}; call(P14_12033, undefined, t12889, uint32_t(1)); })}; invoke(t12887, NM(235), SITE(8286), t12888, uint32_t(5)); }); });
(void)({ const Value t12890 = B12_12072; ({ const Value t12891[] = {listed({listed({listed({x_12070, Value(4.3)}), listed({add(x_12070, Value((truthy(q2_12071) ? 0.7 : (-0.7)))), Value(4.42)})})}), Value(Jmax(1.4, (0.09 * num(m3_12073)))), Value(1.0), listed({Value(92.0), Value(98.0), Value(102.0)})}; invoke(t12890, NM(213), SITE(8287), t12891, uint32_t(4)); }); });
Value xl_12074 = add(x_12070, Value((truthy(q2_12071) ? 0.75 : (-0.75)))); Value X_12075 = ({ const Value t12892 = B12_12072; ({ const Value t12893[] = {xl_12074}; invoke(t12892, NM(90), SITE(8288), t12893, uint32_t(1)); }); }); Value Y_12076 = ({ const Value t12894 = B12_12072; ({ const Value t12895[] = {Value(4.42), xl_12074}; invoke(t12894, NM(207), SITE(8289), t12895, uint32_t(2)); }); });
(void)({ const Value t12899 = ({ const Value t12896[] = {({ const Value t12897[] = {({ const Value t12898[] = {listed({Value(200.0), Value(200.0), Value(190.0)})}; call(P14_12033, undefined, t12898, uint32_t(1)); }), listed({Value(255.0), Value(230.0), Value(186.0)}), n3_12035}; call(mixc14_12025, undefined, t12897, uint32_t(3)); })}; call(css11_12024, undefined, t12896, uint32_t(1)); }); set(c2_12022, NM(49), t12899, SITE(8290)); t12899; });
(void)({ const Value t12900 = c2_12022; ({ const Value t12901[] = {Value((num(X_12075) - (0.24 * num(m3_12073)))), Y_12076, Value((0.48 * num(m3_12073))), Value((0.1 * num(m3_12073)))}; invoke(t12900, NM(243), SITE(8291), t12901, uint32_t(4)); }); });
if (less(n3_12035, Value(0.01), 1)) {
{
Value g_12077 = ({ const Value t12902 = c2_12022; ({ const Value t12903[] = {X_12075, Y_12076, Value(0.0), X_12075, Y_12076, Value((3.0 * num(m3_12073)))}; invoke(t12902, NM(244), SITE(8292), t12903, uint32_t(6)); }); });
(void)({ const Value t12904 = g_12077; ({ const Value t12905[] = {Value(0.0), ({ const Value t12906[] = {listed({Value(255.0), Value(220.0), Value(166.0)}), Value((0.42 * num(n3_12035)))}; call(css11_12024, undefined, t12906, uint32_t(2)); })}; invoke(t12904, NM(234), SITE(8293), t12905, uint32_t(2)); }); });
(void)({ const Value t12907 = g_12077; ({ const Value t12908[] = {Value(1.0), ({ const Value t12909[] = {listed({Value(255.0), Value(220.0), Value(166.0)}), Value(0.0)}; call(css11_12024, undefined, t12909, uint32_t(2)); })}; invoke(t12907, NM(234), SITE(8294), t12908, uint32_t(2)); }); });
(void)({ const Value t12910 = g_12077; set(c2_12022, NM(49), t12910, SITE(8295)); t12910; });
(void)({ const Value t12911 = c2_12022; ({ const Value t12912[] = {Value((num(X_12075) - (3.0 * num(m3_12073)))), Value((num(Y_12076) - (3.0 * num(m3_12073)))), Value((6.0 * num(m3_12073))), Value((6.0 * num(m3_12073)))}; invoke(t12911, NM(243), SITE(8296), t12912, uint32_t(4)); }); });
}
}
if (truthy(({ const Value t12913 = q2_12071; !truthy(t12913) ? t12913 : get(look7_12032, NM(876), SITE(8297)); }))) {
(void)({ const Value t12914 = look7_12032; ({ const Value t12915[] = {K_12020, B12_12072, P14_12033, x_12070}; invoke(t12914, NM(876), SITE(8298), t12915, uint32_t(4)); }); });
} else {
if (truthy(q2_12071)) {
{
(void)({ const Value t12916 = B12_12072; ({ const Value t12917[] = {listed({listed({Value((num(x_12070) - 0.06)), Value(3.2)}), listed({Value((num(x_12070) - 0.62)), Value(3.44)}), listed({Value((num(x_12070) - 0.62)), Value(2.94)})}), ({ const Value t12918[] = {listed({Value(150.0), Value(156.0), Value(158.0)})}; call(P14_12033, undefined, t12918, uint32_t(1)); })}; invoke(t12916, NM(250), SITE(8299), t12917, uint32_t(2)); }); });
(void)({ const Value t12919 = B12_12072; ({ const Value t12920[] = {Value((num(x_12070) - 0.12)), Value(3.1), Value(0.22), Value(0.2), ({ const Value t12921[] = {listed({Value(110.0), Value(116.0), Value(120.0)})}; call(P14_12033, undefined, t12921, uint32_t(1)); })}; invoke(t12919, NM(235), SITE(8300), t12920, uint32_t(5)); }); });
}
}
}
return undefined;
}
// function 28824
Value w871(const Call& c) { (void)c;   const Value l_12287 = c.fn->held_()[0];  Value a2_12290 = c[0]; Value i_12291 = c[1]; 
return Value(({ const double t13830 = (less(i_12291, Value((num(lengthOf(l_12287, SITE(8772))) / 2.0)), 0) ? 1.0 : (-1.0)); set(a2_12290, NM(96), Value(t13830), SITE(8773)); t13830; }));
}
// function 28899
Value w887(const Call& c) { (void)c;     Value a2_12325 = c[0]; 
return Value(({ const double t13981 = (-1.0); set(a2_12325, NM(96), Value(t13981), SITE(8874)); t13981; }));
}
// function 30222
Value w1095(const Call& c) { (void)c;   const Value S37_12757 = c.fn->held_()[0];  Value a2_12766 = c[0]; 
return ({ const Value t16915 = a2_12766; ({ const Value t16916[] = {Value((-1.0)), made(SHAPE(185), {({ const Value t16917 = S37_12757; ({ const Value t16918[] = {Value(0.5)}; invoke(t16917, NM(584), SITE(10837), t16918, uint32_t(1)); }); })})}; invoke(t16915, NM(906), SITE(10838), t16916, uint32_t(2)); }); });
}
// function 30313
Value w1112(const Call& c) { (void)c;     Value a2_12807 = c[0]; 
return Value(({ const double t17254 = 1.0; set(a2_12807, NM(649), Value(t17254), SITE(11070)); t17254; }));
}
// function 30712
static Sleeper g1143(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value g_12876 = c.fn->held_()[0]; const Value s2_12873 = c.fn->held_()[1]; const Value S37_12872 = c.fn->held_()[2];  
(void)(co_await Each{({ const Value t17938 = g_12876; ({ const Value t17939[] = {(less(s2_12873, Value(0.0), 1) ? Value((num(element(get(S37_12872, NM(296), SITE(11555)), 0.0)) - 4.0)) : add(element(get(S37_12872, NM(296), SITE(11556)), 1.0), Value(4.0))), get(g_12876, NM(88), SITE(11557)), made(SHAPE(175), {Value(4.4)})}; invoke(t17938, NM(900), SITE(11558), t17939, uint32_t(3)); }); })});
(void)({ const bool t17940 = true; set(g_12876, NM(910), Value(t17940), SITE(11559)); t17940; });
co_return undefined;
}
Value w1143(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1143(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31609
static Sleeper g1257(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13150 = c[0]; 
Value a2_13151 = ({ const Value t19729 = S37_13150; ({ const Value t19730[] = {({ const Value t19731 = S37_13150; ({ const Value t19732[] = {TX(16), TX(662), TX(663)}; invoke(t19731, NM(901), SITE(12743), t19732, uint32_t(3)); }); }), ({ const Value t19733 = S37_13150; ({ const Value t19734[] = {TX(35), TX(32)}; invoke(t19733, NM(901), SITE(12744), t19734, uint32_t(2)); }); })}; invoke(t19729, NM(902), SITE(12745), t19730, uint32_t(2)); }); });
(void)({ const double t19735 = 2.0; set(a2_13151, NM(125), Value(t19735), SITE(12746)); t19735; });
(void)({ const Value t19736 = TX(1221); set(a2_13151, NM(126), t19736, SITE(12747)); t19736; });
(void)({ const Value t19737 = TX(1222); set(a2_13151, NM(112), t19737, SITE(12748)); t19737; });
(void)(co_await Each{({ const Value t19738 = a2_13151; ({ const Value t19739[] = {get(S37_13150, NM(0), SITE(12749)), get(S37_13150, NM(88), SITE(12750)), made(SHAPE(175), {Value(0.7)})}; invoke(t19738, NM(900), SITE(12751), t19739, uint32_t(3)); }); })});
{ double i_13153 = 0.0;
for (; (i_13153 < 4.0); (i_13153 = (i_13153 + 1.0))) {
{
(void)(co_await Each{({ const Value t19741 = a2_13151; ({ const Value t19742[] = {TX(951), ({ const Value t19743 = S37_13150; ({ const Value t19744[] = {Value(5.0), Value(10.0)}; invoke(t19743, NM(97), SITE(12752), t19744, uint32_t(2)); }); }), made(SHAPE(177), {Value((truthy(({ const Value t19745 = S37_13150; ({ const Value t19746[] = {Value(0.5)}; invoke(t19745, NM(584), SITE(12753), t19746, uint32_t(1)); }); })) ? 1.0 : (-1.0)))})}; invoke(t19741, NM(904), SITE(12754), t19742, uint32_t(3)); }); })});
if (truthy(({ const Value t19747 = S37_13150; ({ const Value t19748[] = {Value(0.5)}; invoke(t19747, NM(584), SITE(12755), t19748, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t19749 = a2_13151; ({ const Value t19750[] = {TX(911), Value(4.0), made(SHAPE(98), {TX(1202)})}; invoke(t19749, NM(904), SITE(12756), t19750, uint32_t(3)); }); })});
}
}
} }
Value b_13152 = ({ const Value t19751 = S37_13150; ({ const Value t19752[] = {TX(935), TX(35)}; invoke(t19751, NM(902), SITE(12757), t19752, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t19753 = b_13152; ({ const Value t19754[] = {Value((num(get(S37_13150, NM(0), SITE(12758))) - 1.0)), get(S37_13150, NM(88), SITE(12759)), made(SHAPE(185), {Value(true)})}; invoke(t19753, NM(900), SITE(12760), t19754, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t19755 = S37_13150; ({ const Value t19756[] = {({ const Value t19757 = a2_13151; ({ const Value t19758[] = {TX(460), Value(3.0), made(SHAPE(177), {Value(1.0)})}; invoke(t19757, NM(904), SITE(12761), t19758, uint32_t(3)); }); }), ({ const Value t19759 = b_13152; ({ const Value t19760[] = {TX(460), Value(3.0), made(SHAPE(177), {Value(1.0)})}; invoke(t19759, NM(904), SITE(12762), t19760, uint32_t(3)); }); })}; invoke(t19755, NM(240), SITE(12763), t19756, uint32_t(2)); }); })});
(void)({ const Value t19761 = S37_13150; ({ const Value t19762[] = {({ const Value t19763 = b_13152; ({ const Value t19764[] = {Value((-1.0))}; invoke(t19763, NM(906), SITE(12764), t19764, uint32_t(1)); }); })}; invoke(t19761, NM(291), SITE(12765), t19762, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t19765 = a2_13151; ({ const Value t19766[] = {Value(0.0), made(SHAPE(175), {Value(0.7)})}; invoke(t19765, NM(906), SITE(12766), t19766, uint32_t(2)); }); })});
co_return undefined;
}
Value w1257(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1257(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31701
static Sleeper g1261(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13172 = c[0]; 
Value l_13173 = ({ const Value t19929 = global(NM(136), SITE(12885)); ({ const Value t19930[] = {made(SHAPE(10), {Value(5.0)}), Value(function(w1262, "", 2, {S37_13172}, 2))}; invoke(t19929, NM(80), SITE(12886), t19930, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t19931 = S37_13172; ({ Arr* t19932 = array(1); spread(t19932, ({ const Value t19933 = l_13173; ({ const Value t19934[] = {Value(function(w1263, "", 1, {S37_13172}, 2))}; invoke(t19933, NM(41), SITE(12887), t19934, uint32_t(1)); }); })); const Value t19932r = invoke(t19931, NM(240), SITE(12888), t19932->a, uint32_t(t19932->n)); keep(t19932); t19932r; }); })});
Value c2_13174 = ({ const Value t19935 = S37_13172; ({ const Value t19936[] = {TX(903), TX(32)}; invoke(t19935, NM(902), SITE(12889), t19936, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t19937 = c2_13174; ({ const Value t19938[] = {add(get(S37_13172, NM(0), SITE(12890)), Value(3.2)), get(S37_13172, NM(88), SITE(12891))}; invoke(t19937, NM(900), SITE(12892), t19938, uint32_t(2)); }); })});
(void)({ const double t19939 = (-1.0); set(c2_13174, NM(96), Value(t19939), SITE(12893)); t19939; });
(void)({ const Value t19940 = TX(734); set(element(l_13173, 2.0), NM(10), t19940, SITE(12894)); t19940; });
Value off3_13175 = ({ const Value t19941 = S37_13172; ({ const Value t19942[] = {TX(734), element(l_13173, 2.0), Value((-16.0))}; invoke(t19941, NM(919), SITE(12895), t19942, uint32_t(3)); }); });
(void)({ const Value t19943 = l_13173; ({ const Value t19944[] = {Value(function(w1264, "", 2, {}, 2))}; invoke(t19943, NM(12), SITE(12896), t19944, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t19945 = c2_13174; ({ const Value t19946[] = {TX(48), ({ const Value t19947 = S37_13172; ({ const Value t19948[] = {Value(18.0), Value(30.0)}; invoke(t19947, NM(97), SITE(12897), t19948, uint32_t(2)); }); })}; invoke(t19945, NM(904), SITE(12898), t19946, uint32_t(2)); }); })});
(void)call(off3_13175, undefined, nullptr, uint32_t(0));
(void)({ const Value t19949 = l_13173; ({ const Value t19950[] = {Value(function(w1265, "", 1, {}, 2))}; invoke(t19949, NM(12), SITE(12899), t19950, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t19951 = S37_13172; ({ Arr* t19952 = array(2); t19952->push(({ const Value t19953 = c2_13174; ({ const Value t19954[] = {TX(965), Value(3.0)}; invoke(t19953, NM(904), SITE(12900), t19954, uint32_t(2)); }); })); spread(t19952, ({ const Value t19955 = l_13173; ({ const Value t19956[] = {Value(function(w1266, "", 1, {}, 2))}; invoke(t19955, NM(41), SITE(12901), t19956, uint32_t(1)); }); })); const Value t19952r = invoke(t19951, NM(240), SITE(12902), t19952->a, uint32_t(t19952->n)); keep(t19952); t19952r; }); })});
(void)(co_await Each{({ const Value t19957 = S37_13172; ({ Arr* t19958 = array(2); t19958->push(({ const Value t19959 = c2_13174; ({ const Value t19960[] = {Value(1.0)}; invoke(t19959, NM(906), SITE(12903), t19960, uint32_t(1)); }); })); spread(t19958, ({ const Value t19961 = l_13173; ({ const Value t19962[] = {Value(function(w1267, "", 1, {}, 2))}; invoke(t19961, NM(41), SITE(12904), t19962, uint32_t(1)); }); })); const Value t19958r = invoke(t19957, NM(240), SITE(12905), t19958->a, uint32_t(t19958->n)); keep(t19958); t19958r; }); })});
co_return undefined;
}
Value w1261(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1261(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// B12 33603
Value f1346(Value id_13478, double r_13479, Value o_13480, Value f3_13481, Value P14_13465, Value MO_13466) { 
return ({ const Value t21753[] = {id_13478, Value(r_13479), ({ Obj* t21754 = object(4); t21754->put(NM(882), MO_13466); t21754->put(NM(299), Value(1.0)); t21754->put(NM(468), Value(true)); copyInto(t21754, o_13480); Value{t21754}; }), f3_13481}; call(P14_13465, undefined, t21753, uint32_t(4)); });
}
// function 33728
static Sleeper g1370(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13534 = c[0]; 
const Value t22096 = listOf(({ const Value t22095[] = {S37_13534, TX(670), Value(2.0), TX(35), Value(1.7)}; call(G.group4_998, undefined, t22095, uint32_t(5)); })); Value a2_13535 = element(t22096, 0.0); Value b_13536 = element(t22096, 1.0); Value c2_13537 = ({ const Value t22097 = S37_13534; ({ const Value t22098[] = {TX(663), TX(35)}; invoke(t22097, NM(902), SITE(14251), t22098, uint32_t(2)); }); }); Value g_13538 = ({ const Value t22099 = S37_13534; ({ const Value t22100[] = {TX(1315), Value((num(get(a2_13535, NM(0), SITE(14252))) - 0.85)), get(S37_13534, NM(88), SITE(14253)), made(SHAPE(241), {Value(0.5)})}; invoke(t22099, NM(909), SITE(14254), t22100, uint32_t(4)); }); });
(void)({ const Value t22104 = ({ const Value t22103 = ({ const Value t22102 = ({ const Value t22101 = TX(910); set(b_13536, NM(95), t22101, SITE(14255)); t22101; }); set(a2_13535, NM(95), t22102, SITE(14256)); t22102; }); set(b_13536, NM(438), t22103, SITE(14257)); t22103; }); set(a2_13535, NM(438), t22104, SITE(14258)); t22104; });
(void)({ const Value t22105 = c2_13537; const Value t22107 = get(t22105, NM(0), SITE(14259)); const double t22108 = (num(t22107) - 5.0); set(t22105, NM(0), Value(t22108), SITE(14260)); t22108; });
Value tie_13539 = ({ const Value t22109 = S37_13534; ({ const Value t22110[] = {({ const Value t22111 = Value(function(w1371, "", 0, {g_13538, a2_13535, b_13536}, 0)); call(t22111, undefined, nullptr, uint32_t(0)); })}; invoke(t22109, NM(291), SITE(14261), t22110, uint32_t(1)); }); });
(void)({ tie_13539; undefined; });
(void)(co_await Each{({ const Value t22112 = S37_13534; ({ const Value t22113[] = {({ const Value t22114 = a2_13535; ({ const Value t22115[] = {add(get(S37_13534, NM(0), SITE(14262)), Value(0.85)), get(S37_13534, NM(88), SITE(14263)), made(SHAPE(196), {Value(0.6), Value(true)})}; invoke(t22114, NM(900), SITE(14264), t22115, uint32_t(3)); }); }), ({ const Value t22116 = b_13536; ({ const Value t22117[] = {Value((num(get(S37_13534, NM(0), SITE(14265))) - 0.85)), get(S37_13534, NM(88), SITE(14266)), made(SHAPE(196), {Value(0.6), Value(true)})}; invoke(t22116, NM(900), SITE(14267), t22117, uint32_t(3)); }); })}; invoke(t22112, NM(240), SITE(14268), t22113, uint32_t(2)); }); })});
(void)({ const double t22118 = 0.02; set(g_13538, NM(616), Value(t22118), SITE(14269)); t22118; });
(void)({ const double t22120 = ({ const double t22119 = 0.0; set(b_13536, NM(438), Value(t22119), SITE(14270)); t22119; }); set(a2_13535, NM(438), Value(t22120), SITE(14271)); t22120; });
(void)(co_await Each{({ const Value t22121 = S37_13534; ({ const Value t22122[] = {({ const Value t22123 = a2_13535; ({ const Value t22124[] = {TX(1045), Value(3.0)}; invoke(t22123, NM(904), SITE(14272), t22124, uint32_t(2)); }); }), ({ const Value t22125 = b_13536; ({ const Value t22126[] = {TX(673), Value(3.0)}; invoke(t22125, NM(904), SITE(14273), t22126, uint32_t(2)); }); })}; invoke(t22121, NM(240), SITE(14274), t22122, uint32_t(2)); }); })});
(void)({ const Value t22127 = S37_13534; ({ const Value t22128[] = {({ const Value t22129 = c2_13537; ({ const Value t22130[] = {Value((num(get(S37_13534, NM(0), SITE(14275))) - 2.4)), get(S37_13534, NM(88), SITE(14276)), G.slow2_997}; invoke(t22129, NM(900), SITE(14277), t22130, uint32_t(3)); }); })}; invoke(t22127, NM(291), SITE(14278), t22128, uint32_t(1)); }); });
(void)({ const double t22131 = 1.0; set(g_13538, NM(190), Value(t22131), SITE(14279)); t22131; });
(void)({ const Value t22132 = S37_13534; ({ const Value t22133[] = {TX(1121), Value((-20.0)), g_13538}; invoke(t22132, NM(884), SITE(14280), t22133, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t22134 = S37_13534; ({ const Value t22135[] = {({ const Value t22136 = a2_13535; ({ const Value t22137[] = {TX(781), Value(1.6)}; invoke(t22136, NM(904), SITE(14281), t22137, uint32_t(2)); }); }), ({ const Value t22138 = b_13536; ({ const Value t22139[] = {TX(781), Value(1.6)}; invoke(t22138, NM(904), SITE(14282), t22139, uint32_t(2)); }); })}; invoke(t22134, NM(240), SITE(14283), t22135, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22140 = c2_13537; ({ const Value t22141[] = {TX(460), Value(2.0), made(SHAPE(177), {Value(1.0)})}; invoke(t22140, NM(904), SITE(14284), t22141, uint32_t(3)); }); })});
(void)({ const double t22142 = 0.0; set(g_13538, NM(190), Value(t22142), SITE(14285)); t22142; });
(void)({ const double t22143 = 0.5; set(g_13538, NM(616), Value(t22143), SITE(14286)); t22143; });
(void)({ const Value t22145 = ({ const Value t22144 = TX(910); set(b_13536, NM(438), t22144, SITE(14287)); t22144; }); set(a2_13535, NM(438), t22145, SITE(14288)); t22145; });
(void)(co_await Each{({ const Value t22146 = S37_13534; ({ const Value t22147[] = {({ const Value t22148 = a2_13535; ({ const Value t22149[] = {add(element(get(S37_13534, NM(296), SITE(14289)), 1.0), Value(4.0)), get(S37_13534, NM(88), SITE(14290)), made(SHAPE(196), {Value(1.0), Value(true)})}; invoke(t22148, NM(900), SITE(14291), t22149, uint32_t(3)); }); }), ({ const Value t22150 = b_13536; ({ const Value t22151[] = {add(element(get(S37_13534, NM(296), SITE(14292)), 1.0), Value(2.3)), get(S37_13534, NM(88), SITE(14293)), made(SHAPE(196), {Value(1.0), Value(true)})}; invoke(t22150, NM(900), SITE(14294), t22151, uint32_t(3)); }); }), ({ const Value t22152 = Value(function(w1372, "", 0, {S37_13534, c2_13537}, 0)); call(t22152, undefined, nullptr, uint32_t(0)); })}; invoke(t22146, NM(240), SITE(14295), t22147, uint32_t(3)); }); })});
(void)({ const bool t22155 = ({ const bool t22154 = ({ const bool t22153 = true; set(b_13536, NM(910), Value(t22153), SITE(14296)); t22153; }); set(a2_13535, NM(910), Value(t22154), SITE(14297)); t22154; }); set(g_13538, NM(910), Value(t22155), SITE(14298)); t22155; });
(void)(co_await Each{({ const Value t22156 = c2_13537; ({ const Value t22157[] = {Value(1.0), G.slow2_997}; invoke(t22156, NM(906), SITE(14299), t22157, uint32_t(2)); }); })});
co_return undefined;
}
Value w1370(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1370(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// paintMarks 36733
Value f1464(Value where_13979, Value q2_13882, bool big3_13887, Value name_13877, Value c2_13876, Value C5_13885) { 
if ((!truthy(get(q2_13882, NM(994), SITE(15370))) || ((!big3_13887 && !equal(name_13877, TX(1336))) && !equal(name_13877, TX(1335))))) {
return undefined;
}
(void)({ const Value t23488 = c2_13876; invoke(t23488, NM(54), SITE(15371), nullptr, uint32_t(0)); });
(void)({ const Value t23489 = c2_13876; ({ const Value t23490[] = {(equal(where_13979, TX(563)) ? get(q2_13882, NM(76), SITE(15372)) : get(q2_13882, NM(167), SITE(15373)))}; invoke(t23489, NM(262), SITE(15374), t23490, uint32_t(1)); }); });
for (Walk t23491(get(q2_13882, NM(994), SITE(15375))); t23491.next();) { const Value t23492 = listOf(t23491.now()); Value W8_13980 = element(t23492, 0.0); Value how_13981 = element(t23492, 1.0); Value p_13982 = element(t23492, 2.0); Value col_13983 = element(t23492, 3.0); Value T4_13984 = element(t23492, 4.0);
if (equal(W8_13980, where_13979)) {
{
if (equal(how_13981, TX(1337))) {
{
(void)({ const Value t23493 = element(C5_13885, col_13983); set(c2_13876, NM(49), t23493, SITE(15376)); t23493; });
(void)({ const Value t23494 = c2_13876; ({ const Value t23495[] = {p_13982}; invoke(t23494, NM(143), SITE(15377), t23495, uint32_t(1)); }); });
}
} else {
{
(void)({ const Value t23496 = element(C5_13885, col_13983); set(c2_13876, NM(140), t23496, SITE(15378)); t23496; });
(void)({ const Value t23497 = T4_13984; set(c2_13876, NM(144), t23497, SITE(15379)); t23497; });
(void)({ const Value t23498 = c2_13876; ({ const Value t23499[] = {p_13982}; invoke(t23498, NM(145), SITE(15380), t23499, uint32_t(1)); }); });
}
}
}
}
}
(void)({ const Value t23500 = c2_13876; invoke(t23500, NM(61), SITE(15381), nullptr, uint32_t(0)); });
return undefined;
}
// Y 38192
double f1496(double r_14263, Value high4_14217, double cm_14220) { 
return (num(high4_14217) - (r_14263 * cm_14220));
}
// vent 38794
Value f1506(Value c2_14398, Value q2_14399, Value A3_14400, Value sun_14401, bool fine_14402) { 
const Value t24370 = listOf(get(q2_14399, NM(76), SITE(15951))); Value x02_14403 = element(t24370, 0.0); Value y02_14404 = element(t24370, 1.0); Value x12_14405 = element(t24370, 2.0); Value y12_14406 = element(t24370, 3.0); double w_14407 = (num(x12_14405) - num(x02_14403)); double h4_14408 = (num(y12_14406) - num(y02_14404)); double a2_14409 = ((num(({ const Value t24371 = get(q2_14399, NM(75), SITE(15952)); truthy(t24371) ? t24371 : Value(0.0); })) * M_PI) / 180.0); double ux_14410 = std::cos(a2_14409); double uy_14411 = std::sin(a2_14409); double r_14412 = (((std::fabs(ux_14410) * w_14407) + (std::fabs(uy_14411) * h4_14408)) / 2.0); double X_14413 = (num(add(x02_14403, x12_14405)) / 2.0); double Y_14414 = (num(add(y02_14404, y12_14406)) / 2.0);
(void)({ const Value t24372 = c2_14398; invoke(t24372, NM(54), SITE(15953), nullptr, uint32_t(0)); });
(void)({ const Value t24373 = A3_14400; set(c2_14398, NM(163), t24373, SITE(15954)); t24373; });
if (equal(get(q2_14399, NM(9), SITE(15955)), TX(1349))) {
{
Value g2_14421 = ({ const Value t24374 = c2_14398; ({ const Value t24375[] = {Value((X_14413 - (ux_14410 * r_14412))), Value((Y_14414 - (uy_14411 * r_14412))), Value((X_14413 + (ux_14410 * r_14412))), Value((Y_14414 + (uy_14411 * r_14412)))}; invoke(t24374, NM(233), SITE(15956), t24375, uint32_t(4)); }); });
(void)({ const Value t24376 = g2_14421; ({ const Value t24377[] = {Value(0.0), f1507(Value(0.0))}; invoke(t24376, NM(234), SITE(15957), t24377, uint32_t(2)); }); });
(void)({ const Value t24378 = g2_14421; ({ const Value t24379[] = {Value(0.5), f1507(Value(0.22))}; invoke(t24378, NM(234), SITE(15958), t24379, uint32_t(2)); }); });
(void)({ const Value t24380 = g2_14421; ({ const Value t24381[] = {Value(1.0), f1507(get(q2_14399, NM(117), SITE(15959)))}; invoke(t24380, NM(234), SITE(15960), t24381, uint32_t(2)); }); });
(void)({ const Value t24382 = g2_14421; set(c2_14398, NM(49), t24382, SITE(15961)); t24382; });
(void)({ const Value t24383 = c2_14398; ({ const Value t24384[] = {get(q2_14399, NM(584), SITE(15962))}; invoke(t24383, NM(143), SITE(15963), t24384, uint32_t(1)); }); });
(void)({ const Value t24385 = c2_14398; invoke(t24385, NM(61), SITE(15964), nullptr, uint32_t(0)); });
return undefined;
}
}
Value g_14416 = (equal(get(q2_14399, NM(9), SITE(15967)), TX(1350)) ? ({ const Value t24386 = c2_14398; ({ const Value t24387[] = {Value((X_14413 - (ux_14410 * r_14412))), Value((Y_14414 - (uy_14411 * r_14412))), Value((X_14413 + (ux_14410 * r_14412))), Value((Y_14414 + (uy_14411 * r_14412)))}; invoke(t24386, NM(233), SITE(15965), t24387, uint32_t(4)); }); }) : ({ const Value t24388 = c2_14398; ({ const Value t24389[] = {Value(0.0), y12_14406, Value(0.0), y02_14404}; invoke(t24388, NM(233), SITE(15966), t24389, uint32_t(4)); }); }));
if (equal(get(q2_14399, NM(9), SITE(15968)), TX(1350))) {
{
Value m3_14422 = get(q2_14399, NM(200), SITE(15969));
(void)({ const Value t24390 = g_14416; ({ const Value t24391[] = {Value(0.0), f1507(Value(((fine_14402 ? 0.1 : 0.3) * num(m3_14422))))}; invoke(t24390, NM(234), SITE(15970), t24391, uint32_t(2)); }); });
(void)({ const Value t24392 = g_14416; ({ const Value t24393[] = {Value((num(get(q2_14399, NM(117), SITE(15971))) * 0.55)), f1507(Value(((fine_14402 ? 0.34 : 0.5) * num(m3_14422))))}; invoke(t24392, NM(234), SITE(15972), t24393, uint32_t(2)); }); });
(void)({ const Value t24394 = g_14416; ({ const Value t24395[] = {Value((num(get(q2_14399, NM(117), SITE(15973))) * 0.9)), f1507(Value((0.72 * num(m3_14422))))}; invoke(t24394, NM(234), SITE(15974), t24395, uint32_t(2)); }); });
(void)({ const Value t24396 = g_14416; ({ const Value t24397[] = {({ Value t24398 = get(q2_14399, NM(117), SITE(15975)); add(t24398, Value(((1.0 - num(get(q2_14399, NM(117), SITE(15976)))) * 0.25))); }), f1507(Value((0.96 * num(m3_14422))))}; invoke(t24396, NM(234), SITE(15977), t24397, uint32_t(2)); }); });
(void)({ const Value t24399 = g_14416; ({ const Value t24400[] = {Value(1.0), f1507(m3_14422)}; invoke(t24399, NM(234), SITE(15978), t24400, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t24401 = g_14416; ({ const Value t24402[] = {Value(0.0), f1507(Value(1.0))}; invoke(t24401, NM(234), SITE(15979), t24402, uint32_t(2)); }); });
(void)({ const Value t24403 = g_14416; ({ const Value t24404[] = {Value(0.6), f1507(Value(0.97))}; invoke(t24403, NM(234), SITE(15980), t24404, uint32_t(2)); }); });
(void)({ const Value t24405 = g_14416; ({ const Value t24406[] = {Value(1.0), f1507(Value((fine_14402 ? 0.9 : 0.97)))}; invoke(t24405, NM(234), SITE(15981), t24406, uint32_t(2)); }); });
}
}
(void)({ const Value t24407 = g_14416; set(c2_14398, NM(49), t24407, SITE(15982)); t24407; });
(void)({ const Value t24408 = c2_14398; ({ const Value t24409[] = {get(q2_14399, NM(584), SITE(15983))}; invoke(t24408, NM(143), SITE(15984), t24409, uint32_t(1)); }); });
if (!fine_14402) {
{
(void)({ const Value t24410 = c2_14398; invoke(t24410, NM(61), SITE(15985), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t24411 = c2_14398; invoke(t24411, NM(54), SITE(15986), nullptr, uint32_t(0)); });
(void)({ const Value t24412 = c2_14398; ({ const Value t24413[] = {get(q2_14399, NM(584), SITE(15987))}; invoke(t24412, NM(262), SITE(15988), t24413, uint32_t(1)); }); });
Value t_14418 = get(q2_14399, NM(104), SITE(15989));
if (equal(get(q2_14399, NM(9), SITE(15990)), TX(1351))) {
{
{ double n3_14427 = 0.0;
for (; ({ double t24415 = n3_14427; less(Value(t24415), get(q2_14399, NM(97), SITE(15991)), 0); }); (n3_14427 = (n3_14427 + 1.0))) {
{
Value y_14428 = add(y02_14404, Value(({ double t24416 = (h4_14408 * (n3_14427 + 0.5)); (t24416 / num(get(q2_14399, NM(97), SITE(15992)))); }))); double z_14429 = Jmin(num(t_14418), ((h4_14408 / num(get(q2_14399, NM(97), SITE(15993)))) * 0.5)); Value b_14430 = ({ const Value t24417 = c2_14398; ({ const Value t24418[] = {Value(0.0), add(y_14428, Value((z_14429 / 2.0))), Value(0.0), Value((num(y_14428) - (z_14429 / 2.0)))}; invoke(t24417, NM(233), SITE(15994), t24418, uint32_t(4)); }); });
(void)({ const Value t24419 = b_14430; ({ const Value t24420[] = {Value(0.0), TX(1352)}; invoke(t24419, NM(234), SITE(15995), t24420, uint32_t(2)); }); });
(void)({ const Value t24421 = b_14430; ({ const Value t24422[] = {Value(0.3), TX(1353)}; invoke(t24421, NM(234), SITE(15996), t24422, uint32_t(2)); }); });
(void)({ const Value t24423 = b_14430; ({ const Value t24424[] = {Value(1.0), TX(1354)}; invoke(t24423, NM(234), SITE(15997), t24424, uint32_t(2)); }); });
(void)({ const Value t24425 = b_14430; set(c2_14398, NM(49), t24425, SITE(15998)); t24425; });
(void)({ const Value t24426 = c2_14398; ({ const Value t24427[] = {Value((num(x02_14403) - 1.0)), Value((num(y_14428) - (z_14429 / 2.0))), Value((w_14407 + 2.0)), Value(z_14429)}; invoke(t24426, NM(243), SITE(15999), t24427, uint32_t(4)); }); });
}
} }
(void)({ double t24428 = ((-num(t_14418)) * 0.8); f1508(0.0, t24428, f1507(Value(0.6)), MISSING, c2_14398, A3_14400, q2_14399); });
}
} else {
if (equal(get(q2_14399, NM(9), SITE(16000)), TX(1350))) {
{
(void)({ double t24429 = ((-num(t_14418)) * 1.5); f1508(0.0, t24429, f1507(Value(0.2)), MISSING, c2_14398, A3_14400, q2_14399); });
(void)({ double t24430 = ((-num(t_14418)) * 0.8); f1508(0.0, t24430, f1507(Value(0.42)), MISSING, c2_14398, A3_14400, q2_14399); });
Value s2_14431 = ({ const Value t24431 = c2_14398; ({ const Value t24432[] = {Value((X_14413 - (ux_14410 * r_14412))), Value((Y_14414 - (uy_14411 * r_14412))), Value((X_14413 + (ux_14410 * r_14412))), Value((Y_14414 + (uy_14411 * r_14412)))}; invoke(t24431, NM(233), SITE(16001), t24432, uint32_t(4)); }); });
(void)({ const Value t24433 = s2_14431; ({ const Value t24434[] = {Value(0.0), glue({TX(75), sun_14401, TX(1355)})}; invoke(t24433, NM(234), SITE(16002), t24434, uint32_t(2)); }); });
(void)({ const Value t24435 = s2_14431; ({ const Value t24436[] = {Value((num(get(q2_14399, NM(117), SITE(16003))) * 0.7)), glue({TX(75), sun_14401, TX(1356)})}; invoke(t24435, NM(234), SITE(16004), t24436, uint32_t(2)); }); });
(void)({ const Value t24437 = s2_14431; ({ const Value t24438[] = {Value(Jmin(1.0, num(add(get(q2_14399, NM(117), SITE(16005)), Value(0.12))))), glue({TX(75), sun_14401, TX(1357)})}; invoke(t24437, NM(234), SITE(16006), t24438, uint32_t(2)); }); });
(void)({ const Value t24439 = s2_14431; ({ const Value t24440[] = {Value(1.0), glue({TX(75), sun_14401, TX(1358)})}; invoke(t24439, NM(234), SITE(16007), t24440, uint32_t(2)); }); });
(void)f1508(0.0, (num(t_14418) * 0.75), s2_14431, MISSING, c2_14398, A3_14400, q2_14399);
}
} else {
{
Value s2_14432 = ({ const Value t24441 = c2_14398; ({ const Value t24442[] = {Value(0.0), y12_14406, Value(0.0), y02_14404}; invoke(t24441, NM(233), SITE(16008), t24442, uint32_t(4)); }); });
(void)({ const Value t24443 = s2_14432; ({ const Value t24444[] = {Value(0.0), TX(1359)}; invoke(t24443, NM(234), SITE(16009), t24444, uint32_t(2)); }); });
(void)({ const Value t24445 = s2_14432; ({ const Value t24446[] = {Value(1.0), TX(1360)}; invoke(t24445, NM(234), SITE(16010), t24446, uint32_t(2)); }); });
(void)({ double t24447 = (num(t_14418) * 0.8); f1508(t24447, (num(t_14418) * 0.55), s2_14432, MISSING, c2_14398, A3_14400, q2_14399); });
(void)({ double t24448 = (num(t_14418) * 0.28); double t24449 = (num(t_14418) * 0.2); f1508(t24448, t24449, f1507(Value(0.35)), MISSING, c2_14398, A3_14400, q2_14399); });
}
}
}
(void)({ const Value t24450 = c2_14398; invoke(t24450, NM(61), SITE(16011), nullptr, uint32_t(0)); });
(void)({ const Value t24451 = c2_14398; invoke(t24451, NM(54), SITE(16012), nullptr, uint32_t(0)); });
(void)({ const Value t24452 = c2_14398; ({ const Value t24453[] = {get(q2_14399, NM(94), SITE(16013)), TX(201)}; invoke(t24452, NM(262), SITE(16014), t24453, uint32_t(2)); }); });
(void)({ const Value t24454 = TX(72); set(c2_14398, NM(138), t24454, SITE(16015)); t24454; });
Value e_14419 = ({ const Value t24455 = c2_14398; ({ const Value t24456[] = {Value(0.0), y12_14406, Value(0.0), y02_14404}; invoke(t24455, NM(233), SITE(16016), t24456, uint32_t(4)); }); });
(void)({ const Value t24457 = e_14419; ({ const Value t24458[] = {Value(0.0), f1507(Value(0.55))}; invoke(t24457, NM(234), SITE(16017), t24458, uint32_t(2)); }); });
(void)({ const Value t24459 = e_14419; ({ const Value t24460[] = {Value(0.35), f1507(Value(0.22))}; invoke(t24459, NM(234), SITE(16018), t24460, uint32_t(2)); }); });
(void)({ const Value t24461 = e_14419; ({ const Value t24462[] = {Value(0.6), glue({TX(75), sun_14401, TX(1357)})}; invoke(t24461, NM(234), SITE(16019), t24462, uint32_t(2)); }); });
(void)({ const Value t24463 = e_14419; ({ const Value t24464[] = {Value(1.0), glue({TX(75), sun_14401, TX(1361)})}; invoke(t24463, NM(234), SITE(16020), t24464, uint32_t(2)); }); });
(void)({ const Value t24465 = e_14419; set(c2_14398, NM(140), t24465, SITE(16021)); t24465; });
(void)({ const double t24466 = Jmin(1.1, (0.4 + (num(t_14418) * 0.5))); set(c2_14398, NM(144), Value(t24466), SITE(16022)); t24466; });
(void)({ const Value t24467 = c2_14398; ({ const Value t24468[] = {get(q2_14399, NM(584), SITE(16023))}; invoke(t24467, NM(145), SITE(16024), t24468, uint32_t(1)); }); });
(void)({ const Value t24469 = c2_14398; invoke(t24469, NM(61), SITE(16025), nullptr, uint32_t(0)); });
(void)({ const Value t24470 = c2_14398; invoke(t24470, NM(61), SITE(16026), nullptr, uint32_t(0)); });
return undefined;
}
// at14 41416
Value f1530(double i2_14611, Value loop2_14604, Value pts3_14603, Value n3_14605) { 
return (truthy(loop2_14604) ? element(pts3_14603, Jmod(num(add(Value(i2_14611), n3_14605)), num(n3_14605))) : element(pts3_14603, i2_14611));
}
// cut3 41417
Value f1531(Value a2_14612, Value b_14613, double r_14614) { 
double d_14615 = ({ const double t24871 = ({ double t24870 = ({ Value t24868 = get(b_14613, NM(0), SITE(16335)); (num(t24868) - num(get(a2_14612, NM(0), SITE(16336)))); }); Jhypot(t24870, ({ Value t24869 = get(b_14613, NM(33), SITE(16337)); (num(t24869) - num(get(a2_14612, NM(33), SITE(16338)))); })); }); truthy(t24871) ? t24871 : 1.0; }); double q2_14616 = (Jmin(r_14614, (d_14615 * 0.5)) / d_14615);
return listed({({ Value t24873 = get(a2_14612, NM(0), SITE(16339)); add(t24873, Value((({ Value t24872 = get(b_14613, NM(0), SITE(16340)); (num(t24872) - num(get(a2_14612, NM(0), SITE(16341)))); }) * q2_14616))); }), ({ Value t24875 = get(a2_14612, NM(33), SITE(16342)); add(t24875, Value((({ Value t24874 = get(b_14613, NM(33), SITE(16343)); (num(t24874) - num(get(a2_14612, NM(33), SITE(16344)))); }) * q2_14616))); })});
}
// dir 41800
double f1565(Value i_14873, Value q2_14858) { 
Value a2_14874 = element(q2_14858, Jmax(0.0, (num(i_14873) - 1.0))); Value b_14875 = element(q2_14858, ({ double t25290 = (num(lengthOf(q2_14858, SITE(16537))) - 1.0); Jmin(t25290, num(add(i_14873, Value(1.0)))); }));
return ({ double t25293 = ({ Value t25291 = element(b_14875, 1.0); (num(t25291) - num(element(a2_14874, 1.0))); }); std::atan2(t25293, ({ Value t25292 = element(b_14875, 0.0); (num(t25292) - num(element(a2_14874, 0.0))); })); });
}
// function 41844
Value w1573(const Call& c) { Globals& G = *now_; (void)c;   const Value ax2_14887 = c.fn->held_()[0];  Value q2_14903 = c[0]; 
Value P14_14904 = construct(G.Points_1085, nullptr, uint32_t(0));
(void)f1524(P14_14904, get(q2_14903, NM(210), SITE(16605)), ax2_14887, undefined);
Value n3_14905 = ({ const Value t25376 = get(P14_14904, NM(240), SITE(16606)); invoke(t25376, NM(618), SITE(16607), nullptr, uint32_t(0)); }); Value X_14906 = ({ const Value t25377 = n3_14905; ({ const Value t25378[] = {Value(function(w1574, "", 1, {}, 2))}; invoke(t25377, NM(41), SITE(16608), t25378, uint32_t(1)); }); }); Value Y_14907 = ({ const Value t25379 = n3_14905; ({ const Value t25380[] = {Value(function(w1575, "", 1, {}, 2))}; invoke(t25379, NM(41), SITE(16609), t25380, uint32_t(1)); }); }); Value b_14908 = listed({({ const Value t25381 = global(NM(39), SITE(16610)); ({ Arr* t25382 = array(1); spread(t25382, X_14906); const Value t25382r = invoke(t25381, NM(259), SITE(16611), t25382->a, uint32_t(t25382->n)); keep(t25382); t25382r; }); }), ({ const Value t25383 = global(NM(39), SITE(16612)); ({ Arr* t25384 = array(1); spread(t25384, Y_14907); const Value t25384r = invoke(t25383, NM(259), SITE(16613), t25384->a, uint32_t(t25384->n)); keep(t25384); t25384r; }); }), ({ const Value t25385 = global(NM(39), SITE(16614)); ({ Arr* t25386 = array(1); spread(t25386, X_14906); const Value t25386r = invoke(t25385, NM(260), SITE(16615), t25386->a, uint32_t(t25386->n)); keep(t25386); t25386r; }); }), ({ const Value t25387 = global(NM(39), SITE(16616)); ({ Arr* t25388 = array(1); spread(t25388, Y_14907); const Value t25388r = invoke(t25387, NM(260), SITE(16617), t25388->a, uint32_t(t25388->n)); keep(t25388); t25388r; }); })}); Value p_14909 = f1568(get(q2_14903, NM(210), SITE(16618)), ax2_14887); Value o_14910 = ({ const Value t25389[] = {p_14909}; construct(global(NM(348), SITE(16619)), t25389, uint32_t(1)); });
(void)({ const Value t25390 = o_14910; ({ const Value t25391[] = {Value((num(element(b_14908, 0.0)) - 60.0)), Value((num(element(b_14908, 1.0)) - 60.0)), Value((({ Value t25392 = element(b_14908, 2.0); (num(t25392) - num(element(b_14908, 0.0))); }) + 120.0)), Value((({ Value t25393 = element(b_14908, 3.0); (num(t25393) - num(element(b_14908, 1.0))); }) + 120.0))}; invoke(t25390, NM(235), SITE(16620), t25391, uint32_t(4)); }); });
return ({ Obj* t25394 = object(4); copyInto(t25394, q2_14903); t25394->put(NM(584), p_14909); t25394->put(NM(94), o_14910); t25394->put(NM(76), b_14908); Value{t25394}; });
}
// function 41856
Value w1576(const Call& c) { (void)c;     Value t_14917 = c[0]; 
return ({ const Value t25395 = t_14917; ({ const Value t25396[] = {TX(1378)}; invoke(t25395, NM(45), SITE(16621), t25396, uint32_t(1)); }); });
}
// turned3 42540
Value f1621(double x2_15179, double y2_15180, double r_15181, Value L3_15182, Value ctx_14944, Value tone3_14962) { 
Value z_15183 = ({ const Value t26505 = ctx_14944; ({ const Value t26506[] = {Value(x2_15179), Value(y2_15180), Value(0.0), Value(x2_15179), Value(y2_15180), Value(r_15181)}; invoke(t26505, NM(244), SITE(17547), t26506, uint32_t(6)); }); });
(void)({ const Value t26507 = L3_15182; ({ const Value t26508[] = {Value(function(w1622, "", 1, {z_15183, tone3_14962}, 2))}; invoke(t26507, NM(12), SITE(17548), t26508, uint32_t(1)); }); });
return z_15183;
}
// function 43821
Value w1649(const Call& c) { Globals& G = *now_; (void)c;     Value p_15354 = c[0]; 
return ({ const Value t27027[] = {p_15354, Value(71.0)}; call(G.perlin_1214, undefined, t27027, uint32_t(2)); });
}
// find2 46122
Value f1705(double a2_16305, double b_16306, Value world_16299, double day17_16300, double el2_16301) { 
if ((({ double t28571 = f1704(a2_16305, world_16299, day17_16300, el2_16301); (t28571 * f1704(b_16306, world_16299, day17_16300, el2_16301)); }) > 0.0)) {
return null;
}
bool up6_16307 = (f1704(b_16306, world_16299, day17_16300, el2_16301) > 0.0);
{ double i_16308 = 0.0;
for (; (i_16308 < 24.0); (i_16308 = (i_16308 + 1.0))) {
{
double m3_16309 = (({ double t28573 = a2_16305; (t28573 + b_16306); }) / 2.0);
if (((f1704(m3_16309, world_16299, day17_16300, el2_16301) > 0.0) == up6_16307)) {
(void)(b_16306 = m3_16309);
} else {
(void)(a2_16305 = m3_16309);
}
}
} }
return Value((({ double t28574 = a2_16305; (t28574 + b_16306); }) / 2.0));
}
// function 47169
Value w1713(const Call& c) { (void)c;     Value a2_16350 = c[0]; Value b_16351 = c[1]; 
return (({ Value t28647 = element(b_16351, 0.0); less(t28647, add(element(a2_16350, 0.0), Value(0.001)), 1); }) ? b_16351 : a2_16350);
}
// function 49338
Value w1742(const Call& c) { (void)c;   const Value c2_16486 = c.fn->held_()[0]; const Value Yb_16526 = c.fn->held_()[1];  Value p_16529 = c[0]; Value i_16530 = c[1]; 
return ({ const Value t29382 = c2_16486; const Value t29383 = element(t29382, (truthy(i_16530) ? TX(89) : TX(90))); ({ const Value t29384[] = {element(p_16529, 0.0), ({ const Value t29385[] = {p_16529}; call(Yb_16526, undefined, t29385, uint32_t(1)); })}; call(t29383, t29382, t29384, uint32_t(2)); }); });
}
// function 50222
Value w1836(const Call& c) { (void)c;   const Value Q_17087 = c.fn->held_()[0];  Value i_17181 = c[0]; 
return Value((28.35 - (Jmin(0.0, num(get(element(Q_17087, i_17181), NM(1289), SITE(19665)))) * 0.9)));
}
// function 50252
Value w1858(const Call& c) { (void)c;   const Value Q_17087 = c.fn->held_()[0];  Value i_17224 = c[0]; 
return Value(f1855(element(Q_17087, i_17224)));
}
// mean 50817
Value f1890(double ve_17594) { Globals& G = *now_; 
double l_17595 = 0.0; double a2_17596 = 0.0; double b_17597 = 0.0;
{ double k_17598 = 0.0;
for (; (k_17598 < 9.0); (k_17598 = (k_17598 + 1.0))) {
{
Value p_17599 = f1889((({ double t31062 = Jround(({ double t31061 = ((k_17598 + 0.5) / 9.0); (t31061 * (G.TX_1499 - 1.0)); })); (t31062 * num(G.NV_1473)); }) * 3.0), Value(ve_17594), undefined);
(void)(l_17595 = ({ double t31063 = l_17595; (t31063 + (num(element(p_17599, 0.0)) / 9.0)); }));
(void)(a2_17596 = ({ double t31064 = a2_17596; (t31064 + (num(element(p_17599, 1.0)) / 9.0)); }));
(void)(b_17597 = ({ double t31065 = b_17597; (t31065 + (num(element(p_17599, 2.0)) / 9.0)); }));
}
} }
return listed({Value(l_17595), Value(a2_17596), Value(b_17597)});
}
// share6 50853
double f1895(double s2_17609, double k_17610) { 
return (s2_17609 / (s2_17609 + k_17610));
}
// beams 51225
Value f1912(Value K_17772, double wood4_17773) { Globals& G = *now_; 
const Value t31316 = K_17772; needObject(t31316); Value c2_17774 = get(t31316, NM(110), SITE(20120)); Value css11_17775 = get(t31316, NM(198), SITE(20121)); Value L3_17776 = get(t31316, NM(154), SITE(20122)); Value here3_17777 = get(t31316, NM(102), SITE(20123)); Value PX_17778 = get(t31316, NM(268), SITE(20124)); Value PY_17779 = get(t31316, NM(269), SITE(20125)); Value s2_17780 = get(t31316, NM(64), SITE(20126)); Value f3_17781 = get(t31316, NM(166), SITE(20127)); Value dz_17782 = get(t31316, NM(257), SITE(20128)); Value box10_17783 = get(t31316, NM(212), SITE(20129)); Value right_17784 = get(t31316, NM(272), SITE(20130)); Value world_17785 = get(t31316, NM(101), SITE(20131)); double thick_17786 = (1.0 - std::exp((((-3.912) / Jmax(80.0, num(get(here3_17777, NM(169), SITE(20132))))) * 260.0))); double a2_17787 = ({ double t31327 = ({ double t31325 = ({ double t31323 = ({ double t31320 = ({ double t31318 = (wood4_17773 * num(get(L3_17776, NM(254), SITE(20133)))); (t31318 * num(({ const Value t31317[] = {get(L3_17776, NM(298), SITE(20134)), Value((-0.2)), Value(3.5)}; call(G.ease_28, undefined, t31317, uint32_t(3)); }))); }); (t31320 * (1.0 - num(({ const Value t31319[] = {get(L3_17776, NM(298), SITE(20135)), Value(26.0), Value(42.0)}; call(G.ease_28, undefined, t31319, uint32_t(3)); })))); }); (t31323 * num(({ const Value t31321[] = {Value((((thick_17786 - 0.03) * 2.2) + (0.5 * num(({ const Value t31322 = get(K_17772, NM(1312), SITE(20136)); truthy(t31322) ? t31322 : Value(0.0); })))))}; call(G.clamp_25, undefined, t31321, uint32_t(1)); }))); }); (t31325 * (1.0 - num(({ const Value t31324[] = {get(L3_17776, NM(1129), SITE(20137)), Value(0.5), Value(0.85)}; call(G.ease_28, undefined, t31324, uint32_t(3)); })))); }); (t31327 * (1.0 - num(({ const Value t31326[] = {get(K_17772, NM(150), SITE(20138)), Value(45.0), Value(80.0)}; call(G.ease_28, undefined, t31326, uint32_t(3)); })))); });
if ((a2_17787 < 0.02)) {
return undefined;
}
if (truthy(get(K_17772, NM(1265), SITE(20139)))) {
return undefined;
}
Value V3_17788 = f1911(K_17772); double z_17789 = 64.0; Value Z6_17790 = add(Value(z_17789), dz_17782); double m3_17791 = (num(f3_17781) / num(Z6_17790)); double G15_17792 = 13.0; double i0_17793 = (std::floor(((num(s2_17780) - (({ Value t31329 = ({ const Value t31328[] = {s2_17780, Value(z_17789)}; call(PX_17778, undefined, t31328, uint32_t(2)); }); (num(t31329) - num(get(box10_17783, NM(0), SITE(20140)))); }) / m3_17791)) / G15_17792)) - 9.0); double i1_17794 = (std::ceil((num(add(s2_17780, Value(((num(right_17784) - num(({ const Value t31330[] = {s2_17780, Value(z_17789)}; call(PX_17778, undefined, t31330, uint32_t(2)); }))) / m3_17791)))) / G15_17792)) + 9.0); double si_17795 = std::sin(Jmax(num(get(V3_17788, NM(298), SITE(20141))), 0.02)); bool toward_17796 = less(get(V3_17788, NM(900), SITE(20142)), Value(0.0), 1); double wide4_17797 = ((num(right_17784) - num(get(box10_17783, NM(0), SITE(20143)))) * 0.75);
{ double i_17798 = i0_17793;
for (; (i_17798 <= i1_17794); (i_17798 = (i_17798 + 1.0))) {
{
Value r_17799 = ({ const Value t31332[] = {get(world_17785, NM(86), SITE(20144)), Value(891.0), Value(i_17798)}; call(G.hash_29, undefined, t31332, uint32_t(3)); });
if (less(r_17799, Value(0.62), 1)) {
continue;
}
double X_17800 = (num(({ double t31334 = i_17798; add(Value(t31334), ({ const Value t31333[] = {get(world_17785, NM(86), SITE(20145)), Value(892.0), Value(i_17798)}; call(G.hash_29, undefined, t31333, uint32_t(3)); })); })) * G15_17792); double high4_17801 = (4.0 + (6.0 * num(({ const Value t31335[] = {get(world_17785, NM(86), SITE(20146)), Value(893.0), Value(i_17798)}; call(G.hash_29, undefined, t31335, uint32_t(3)); }))));
if (less(({ Value t31337; t31337 = ({ const Value t31338 = get(K_17772, NM(63), SITE(20147)); if (t31338.none()) goto L31336; const Value t31339 = get(t31338, NM(278), SITE(20148)); if (t31339.none()) goto L31336; ({ const Value t31340[] = {Value(X_17800), Value(z_17789)}; call(t31339, t31338, t31340, uint32_t(2)); }); }); L31336: t31337; }), Value(3.0), 1)) {
continue;
}
Value x02_17802 = ({ const Value t31341[] = {Value(X_17800), Value(z_17789)}; call(PX_17778, undefined, t31341, uint32_t(2)); }); Value y02_17803 = ({ const Value t31342[] = {add(({ const Value t31343 = world_17785; ({ const Value t31344[] = {Value(X_17800)}; invoke(t31343, NM(344), SITE(20149), t31344, uint32_t(1)); }); }), Value(high4_17801)), Value(z_17789)}; call(PY_17779, undefined, t31342, uint32_t(2)); }); double t_17804 = Jmin(Jmin((high4_17801 / si_17795), 75.0), (toward_17796 ? ({ double t31345 = (num(Z6_17790) - 24.0); (t31345 / num(get(V3_17788, NM(900), SITE(20150)))); }) : 75.0)); double k_17805 = (num(Z6_17790) / (num(Z6_17790) - (t_17804 * num(get(V3_17788, NM(900), SITE(20151)))))); Value x12_17806 = ({ Value t31346 = get(V3_17788, NM(0), SITE(20152)); add(t31346, Value(((num(x02_17802) - num(get(V3_17788, NM(0), SITE(20153)))) * k_17805))); }); Value y12_17807 = ({ Value t31347 = get(V3_17788, NM(33), SITE(20154)); add(t31347, Value(((num(y02_17803) - num(get(V3_17788, NM(33), SITE(20155)))) * k_17805))); }); double w_17808 = ((0.5 + (1.9 * num(r_17799))) * m3_17791);
if (((Jmax(num(x02_17802), num(x12_17806)) < (num(get(box10_17783, NM(0), SITE(20156))) - 40.0)) || less(Value(Jmin(num(x02_17802), num(x12_17806))), add(right_17784, Value(40.0)), 1))) {
continue;
}
double dx_17809 = (num(x12_17806) - num(x02_17802)); double dy_17810 = (num(y12_17807) - num(y02_17803)); double len_17811 = Jhypot(dx_17809, dy_17810);
if ((len_17811 < 6.0)) {
continue;
}
double nx_17812 = ((-dy_17810) / len_17811); double ny_17813 = (dx_17809 / len_17811); double far6_17814 = (({ double t31348 = (num(x02_17802) - num(get(V3_17788, NM(0), SITE(20157)))); Jhypot(t31348, (num(y02_17803) - num(get(V3_17788, NM(33), SITE(20158))))); }) / wide4_17797); double al_17815 = (a2_17787 * (toward_17796 ? (0.35 + (0.65 * std::exp(((-far6_17814) * far6_17814)))) : 0.3)); Value g_17816 = ({ const Value t31349 = c2_17774; ({ const Value t31350[] = {x02_17802, y02_17803, x12_17806, y12_17807}; invoke(t31349, NM(233), SITE(20159), t31350, uint32_t(4)); }); });
for (Walk t31351(listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.1), Value(0.2)}), listed({Value(0.3), Value(0.32)}), listed({Value(0.62), Value(0.17)}), listed({Value(1.0), Value(0.0)})})); t31351.next();) { const Value t31352 = listOf(t31351.now()); Value u_17817 = element(t31352, 0.0); Value q2_17818 = element(t31352, 1.0);
(void)({ const Value t31353 = g_17816; ({ const Value t31354[] = {u_17817, ({ const Value t31355[] = {get(L3_17776, NM(215), SITE(20160)), Value((num(q2_17818) * al_17815))}; call(css11_17775, undefined, t31355, uint32_t(2)); })}; invoke(t31353, NM(234), SITE(20161), t31354, uint32_t(2)); }); });
}
(void)({ const Value t31356 = g_17816; set(c2_17774, NM(49), t31356, SITE(20162)); t31356; });
for (Walk t31357(listed({Value(1.0), Value(0.55)})); t31357.next();) { Value e_17819 = t31357.now();
{
double p_17820 = (w_17808 * num(e_17819)); double q2_17821 = (p_17820 * k_17805);
(void)({ const Value t31358 = c2_17774; invoke(t31358, NM(141), SITE(20163), nullptr, uint32_t(0)); });
(void)({ const Value t31359 = c2_17774; ({ const Value t31360[] = {Value((num(x02_17802) - (nx_17812 * p_17820))), Value((num(y02_17803) - (ny_17813 * p_17820)))}; invoke(t31359, NM(148), SITE(20164), t31360, uint32_t(2)); }); });
(void)({ const Value t31361 = c2_17774; ({ const Value t31362[] = {add(x02_17802, Value((nx_17812 * p_17820))), add(y02_17803, Value((ny_17813 * p_17820)))}; invoke(t31361, NM(147), SITE(20165), t31362, uint32_t(2)); }); });
(void)({ const Value t31363 = c2_17774; ({ const Value t31364[] = {add(x12_17806, Value((nx_17812 * q2_17821))), add(y12_17807, Value((ny_17813 * q2_17821)))}; invoke(t31363, NM(147), SITE(20166), t31364, uint32_t(2)); }); });
(void)({ const Value t31365 = c2_17774; ({ const Value t31366[] = {Value((num(x12_17806) - (nx_17812 * q2_17821))), Value((num(y12_17807) - (ny_17813 * q2_17821)))}; invoke(t31365, NM(147), SITE(20167), t31366, uint32_t(2)); }); });
(void)({ const Value t31367 = c2_17774; invoke(t31367, NM(146), SITE(20168), nullptr, uint32_t(0)); });
(void)({ const Value t31368 = c2_17774; invoke(t31368, NM(143), SITE(20169), nullptr, uint32_t(0)); });
}
}
}
} }
return undefined;
}
// glint 51284
Value f1915(Value K_17846, Value x_17847, double y_17848, double m3_17849, Value a2_17850) { 
const Value t31412 = K_17846; needObject(t31412); Value c2_17851 = get(t31412, NM(110), SITE(20193)); Value css11_17852 = get(t31412, NM(198), SITE(20194)); Value LAMP7_17853 = get(t31412, NM(1313), SITE(20195)); Value WHITE30_17854 = get(t31412, NM(1005), SITE(20196)); double dim11_17855 = (1.0 - (0.6 * num(({ const Value t31413 = get(K_17846, NM(1314), SITE(20197)); truthy(t31413) ? t31413 : Value(0.0); })))); double r_17856 = ((1.5 * m3_17849) * (0.6 + (0.4 * dim11_17855))); Value g_17857 = ({ const Value t31414 = c2_17851; ({ const Value t31415[] = {x_17847, Value(y_17848), Value(0.0), x_17847, Value(y_17848), Value(r_17856)}; invoke(t31414, NM(244), SITE(20198), t31415, uint32_t(6)); }); });
(void)({ const Value t31416 = g_17857; ({ const Value t31417[] = {Value(0.0), ({ const Value t31418[] = {WHITE30_17854, Value((0.95 * num(a2_17850)))}; call(css11_17852, undefined, t31418, uint32_t(2)); })}; invoke(t31416, NM(234), SITE(20199), t31417, uint32_t(2)); }); });
(void)({ const Value t31419 = g_17857; ({ const Value t31420[] = {Value(0.14), ({ const Value t31421[] = {LAMP7_17853, Value(((0.6 * num(a2_17850)) * dim11_17855))}; call(css11_17852, undefined, t31421, uint32_t(2)); })}; invoke(t31419, NM(234), SITE(20200), t31420, uint32_t(2)); }); });
(void)({ const Value t31422 = g_17857; ({ const Value t31423[] = {Value(0.5), ({ const Value t31424[] = {LAMP7_17853, Value(((0.12 * num(a2_17850)) * dim11_17855))}; call(css11_17852, undefined, t31424, uint32_t(2)); })}; invoke(t31422, NM(234), SITE(20201), t31423, uint32_t(2)); }); });
(void)({ const Value t31425 = g_17857; ({ const Value t31426[] = {Value(1.0), ({ const Value t31427[] = {LAMP7_17853, Value(0.0)}; call(css11_17852, undefined, t31427, uint32_t(2)); })}; invoke(t31425, NM(234), SITE(20202), t31426, uint32_t(2)); }); });
(void)({ const Value t31428 = g_17857; set(c2_17851, NM(49), t31428, SITE(20203)); t31428; });
(void)({ const Value t31429 = c2_17851; ({ const Value t31430[] = {Value((num(x_17847) - r_17856)), Value((y_17848 - r_17856)), Value((2.0 * r_17856)), Value((2.0 * r_17856))}; invoke(t31429, NM(243), SITE(20204), t31430, uint32_t(4)); }); });
return undefined;
}
// function 55363
Value w2128(const Call& c) { Globals& G = *now_; (void)c;   const double kin4_19685 = num(c.fn->held_()[0]); Box* tone3_18008 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value z_19681 = c.fn->held_()[2]; Box* L3_17968 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value o_19680 = c.fn->held_()[4]; Box* ground4_18001 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* airy2_18006 = reinterpret_cast<Box*>(c.fn->held_()[6].b); const Value st4_17914 = c.fn->held_()[7]; Box* here3_17939 = reinterpret_cast<Box*>(c.fn->held_()[8].b);  Value h5_19704 = c[0]; 
return ({ const Value t37173[] = {f2125(h5_19704, kin4_19685, tone3_18008, z_19681, L3_17968, o_19680, ground4_18001, airy2_18006, st4_17914, here3_17939)}; call(G.css_1468, undefined, t37173, uint32_t(1)); });
}
// nearAt 52486
Value f2198(Value X_20105, Value world_17913) { Globals& G = *now_; 
return ({ const Value t37989[] = {({ const Value t37990 = world_17913; ({ const Value t37991[] = {X_20105}; invoke(t37990, NM(98), SITE(24221), t37991, uint32_t(1)); }); })}; call(G.nearOf_42, undefined, t37989, uint32_t(1)); });
}
// function 54726
Value w2250(const Call& c) { Globals& G = *now_; (void)c;   Box* WX_17969 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value Q__18050 = c.fn->held_()[1]; const double M7_18045 = num(c.fn->held_()[2]); const Value edge5_18122 = c.fn->held_()[3]; const Value back4_18123 = c.fn->held_()[4]; const Value A3_18048 = c.fn->held_()[5]; const Value N__18049 = c.fn->held_()[6]; const Value P14_18046 = c.fn->held_()[7]; const double dX_18042 = num(c.fn->held_()[8]); Box* FARS2_18038 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value lane3_18034 = c.fn->held_()[10]; const Value asphalt_18120 = c.fn->held_()[11]; Box* stop2_18055 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* blocked_18057 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* near13_18051 = reinterpret_cast<Box*>(c.fn->held_()[14].b); const Value DIRTY_18040 = c.fn->held_()[15]; Box* keep4_18019 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* big3_18012 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* turn5_17928 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* sunX_17953 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* view10_17949 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* along3_18118 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* inTunnel_18025 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* c2_17911 = reinterpret_cast<Box*>(c.fn->held_()[23].b); const Value box10_17912 = c.fn->held_()[24]; Box* right_17946 = reinterpret_cast<Box*>(c.fn->held_()[25].b); const Value world_17913 = c.fn->held_()[26]; Box* land_17929 = reinterpret_cast<Box*>(c.fn->held_()[27].b); const Value st4_17914 = c.fn->held_()[28]; Box* s2_17934 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* v_17921 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* vel_17920 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* f3_17932 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* k_17931 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* dz_17924 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* PX_17947 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* PY_17948 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* H0_17941 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* yh_17944 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* bot_17945 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* X02_18043 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* X12_18044 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* L3_17968 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* line8_18004 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* pale2_18003 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* white2_17962 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* here3_17939 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* here__17966 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* time_17926 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* sky2_17950 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* lamps3_17981 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* lampK_17978 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* glare_17983 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* thick_17985 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* win3_17988 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* hour_17984 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* dew_18011 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* doy_17957 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* sunEl_17951 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* bare6_17959 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* autumn2_17958 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* snow2_17960 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* ra_17963 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* rb_17964 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* rt_17965 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* RG_17925 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* now4_17990 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* own8_17919 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* len_17930 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* water5_18024 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* seaNow_18033 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* motor_18039 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* tone3_18008 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* across2_18079 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* airy2_18006 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* frost_17998 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* dry6_17999 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* ground4_18001 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* rock3_18002 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* smear_18009 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* ride4_18155 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* veh_18157 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* folk3_18111 = reinterpret_cast<Box*>(c.fn->held_()[82].b); Box* lives_18107 = reinterpret_cast<Box*>(c.fn->held_()[83].b); Box* herd_18115 = reinterpret_cast<Box*>(c.fn->held_()[84].b); Box* animal_18113 = reinterpret_cast<Box*>(c.fn->held_()[85].b); Box* stroll2_18112 = reinterpret_cast<Box*>(c.fn->held_()[86].b); Box* looks_18110 = reinterpret_cast<Box*>(c.fn->held_()[87].b); Box* dust2_18116 = reinterpret_cast<Box*>(c.fn->held_()[88].b); Box* blinkOn_18117 = reinterpret_cast<Box*>(c.fn->held_()[89].b); Box* headlamp_18159 = reinterpret_cast<Box*>(c.fn->held_()[90].b); Box* clearOf_18058 = reinterpret_cast<Box*>(c.fn->held_()[91].b); Box* kit__18015 = reinterpret_cast<Box*>(c.fn->held_()[92].b);   
return ({ const Value t38153 = WX_17969->v; ({ const Value t38154[] = {f2176(keep4_18019, big3_18012, turn5_17928, sunX_17953, view10_17949, along3_18118, inTunnel_18025, c2_17911, box10_17912, right_17946, world_17913, land_17929, st4_17914, s2_17934, v_17921, vel_17920, f3_17932, k_17931, dz_17924, PX_17947, PY_17948, H0_17941, yh_17944, bot_17945, X02_18043, X12_18044, L3_17968, line8_18004, pale2_18003, white2_17962, here3_17939, here__17966, time_17926, sky2_17950, lamps3_17981, lampK_17978, glare_17983, thick_17985, win3_17988, hour_17984, dew_18011, doy_17957, sunEl_17951, bare6_17959, autumn2_17958, snow2_17960, ra_17963, rb_17964, rt_17965, RG_17925, now4_17990, own8_17919, len_17930, water5_18024, seaNow_18033, FARS2_18038, motor_18039, tone3_18008, across2_18079, airy2_18006, frost_17998, dry6_17999, ground4_18001, rock3_18002, smear_18009, ride4_18155, veh_18157, folk3_18111, lives_18107, herd_18115, animal_18113, stroll2_18112, looks_18110, dust2_18116, blinkOn_18117, headlamp_18159, near13_18051, clearOf_18058, kit__18015), made(SHAPE(404), {Value(function(w2251, "tracks", 0, {Q__18050, Value(M7_18045)}, 2)), edge5_18122, back4_18123, A3_18048, N__18049, P14_18046, Value(M7_18045), Value(dX_18042), FARS2_18038->v, Value(G.NEAR2_1540), lane3_18034, asphalt_18120, stop2_18055->v, blocked_18057->v, near13_18051->v, Q__18050, DIRTY_18040})}; invoke(t38153, NM(391), SITE(24331), t38154, uint32_t(2)); }); });
}
// lay3 55817
Value f2265(Value q2_20433, Value dir_20398, double up6_20415, double lean5_20416, Value x_20405, double y_20406) { 
(void)({ const Value t38296 = q2_20433; ({ const Value t38297[] = {dir_20398, Value(up6_20415), Value(lean5_20416), Value(1.0), x_20405, Value(y_20406)}; invoke(t38296, NM(1478), SITE(24457), t38297, uint32_t(6)); }); });
(void)({ const bool t38298 = true; set(q2_20433, NM(1137), Value(t38298), SITE(24458)); t38298; });
return undefined;
}
// function 57075
Value w2296(const Call& c) { (void)c;   const Value c2_20570 = c.fn->held_()[0];  Value p_20592 = c[0]; 
return ({ const Value t38759 = c2_20570; ({ Arr* t38760 = array(1); spread(t38760, p_20592); const Value t38760r = invoke(t38759, NM(147), SITE(24828), t38760->a, uint32_t(t38760->n)); keep(t38760); t38760r; }); });
}
// function 57592
Value w2309(const Call& c) { (void)c;     Value q2_20689 = c[0]; 
return Value(equal(get(q2_20689, NM(9), SITE(24942)), TX(40)));
}
// function 59385
Value w2358(const Call& c) { (void)c;     Value i_21020 = c[0]; 
return Value((!equal(get(i_21020, NM(9), SITE(25328)), TX(165)) || less(get(i_21020, NM(88), SITE(25329)), Value(90.0), 0)));
}
// function 60771
Value w2387(const Call& c) { (void)c;   const Value W8_21203 = c.fn->held_()[0]; const Value i0_21190 = c.fn->held_()[1]; const Value dx_21193 = c.fn->held_()[2]; const Value want_21196 = c.fn->held_()[3];  Value i_21205 = c[0]; 
return Value(less(({ const Value t39977 = W8_21203; ({ const Value t39978[] = {Value((num(add(i0_21190, i_21205)) * num(dx_21193))), want_21196}; invoke(t39977, NM(274), SITE(25576), t39978, uint32_t(2)); }); }), Value(0.5), 1));
}
// function 66047
Value w2515(const Call& c) { (void)c;   const Value K_22036 = c.fn->held_()[0];  Value X_22064 = c[0]; 
return listed({Value((num(X_22064) - num(get(K_22036, NM(64), SITE(26728))))), Value((({ double t41824 = f2512(X_22064, K_22036); (t41824 + f2510(X_22064, K_22036)); }) - 1.5))});
}
// over9 68495
Value f2570(Value K_22432, Value n3_22433, Value z_22434, Value i0_22435, Value N8_22436, Value x02_22437, Value dx_22438, Value SP_22439, Value Y_22440) { Globals& G = *now_; 
if ((equal(z_22434, Value(480.0)) && (less(({ Value t42641; t42641 = ({ const Value t42643 = get(({ Value t42642 = get(K_22432, NM(351), SITE(27192)); element(t42642, get(K_22432, NM(352), SITE(27193))); }), NM(400), SITE(27194)); if (t42643.none()) goto L42640; get(t42643, NM(401), SITE(27195)); }); L42640: t42641; }), Value(1.0), 1) || less(({ Value t42645; t42645 = ({ const Value t42647 = get(({ Value t42646 = get(K_22432, NM(351), SITE(27196)); element(t42646, get(K_22432, NM(354), SITE(27197))); }), NM(400), SITE(27198)); if (t42647.none()) goto L42644; get(t42647, NM(401), SITE(27199)); }); L42644: t42645; }), Value(1.0), 1)))) {
(void)f2564(K_22432);
}
Value A3_22441 = ({ Value t42648 = get(K_22432, NM(351), SITE(27200)); element(t42648, get(K_22432, NM(352), SITE(27201))); }); Value B12_22442 = ({ Value t42649 = get(K_22432, NM(351), SITE(27202)); element(t42649, get(K_22432, NM(354), SITE(27203))); }); const Value t42650 = K_22432; needObject(t42650); Value c2_22443 = get(t42650, NM(110), SITE(27204)); Value css11_22444 = get(t42650, NM(198), SITE(27205)); Value mixc14_22445 = get(t42650, NM(199), SITE(27206)); Value L3_22446 = get(t42650, NM(154), SITE(27207)); Value sharp_22447 = ({ const Value t42651[] = {({ const Value t42652 = get(A3_22441, NM(1525), SITE(27208)); truthy(t42652) ? t42652 : Value(0.0); }), ({ const Value t42653 = get(B12_22442, NM(1525), SITE(27209)); truthy(t42653) ? t42653 : Value(0.0); }), ({ const Value t42654 = get(K_22432, NM(1450), SITE(27210)); truthy(t42654) ? t42654 : Value(0.0); })}; call(G.mix_26, undefined, t42651, uint32_t(3)); }); Value tables_22448 = ({ const Value t42655[] = {({ const Value t42656 = get(A3_22441, NM(1526), SITE(27211)); truthy(t42656) ? t42656 : Value(0.0); }), ({ const Value t42657 = get(B12_22442, NM(1526), SITE(27212)); truthy(t42657) ? t42657 : Value(0.0); }), ({ const Value t42658 = get(K_22432, NM(1450), SITE(27213)); truthy(t42658) ? t42658 : Value(0.0); })}; call(G.mix_26, undefined, t42655, uint32_t(3)); }); Value air_22449 = ({ const Value t42659 = K_22432; ({ const Value t42660[] = {z_22434}; invoke(t42659, NM(264), SITE(27214), t42660, uint32_t(1)); }); }); Value sun_22450 = ({ const Value t42661[] = {Value(0.35), Value(1.0), ({ const Value t42662[] = {get(L3_22446, NM(230), SITE(27215)), Value(0.01), Value(0.12)}; call(G.ease_28, undefined, t42662, uint32_t(3)); })}; call(G.mix_26, undefined, t42661, uint32_t(3)); });
if ((less(sharp_22447, Value(0.05), 1) && less(z_22434, Value(200.0), 1))) {
{
double M7_22451 = 100.0; Value R3_22452 = ({ Value t42664; t42664 = ({ const Value t42665 = get(get(K_22432, NM(63), SITE(27216)), NM(586), SITE(27217)); if (t42665.none()) goto L42663; element(t42665, n3_22433); }); L42663: t42664; }); Value lv_22453 = ({ const Value t42673 = ({ const Value t42672 = ({ Value t42667; t42667 = ({ const Value t42668 = get(A3_22441, NM(400), SITE(27218)); if (t42668.none()) goto L42666; get(t42668, NM(401), SITE(27219)); }); L42666: t42667; }); truthy(t42672) ? t42672 : ({ Value t42670; t42670 = ({ const Value t42671 = get(B12_22442, NM(400), SITE(27220)); if (t42671.none()) goto L42669; get(t42671, NM(401), SITE(27221)); }); L42669: t42670; }); }); truthy(t42673) ? t42673 : Value(0.0); }); Value V3_22454 = ({ const Value t42675 = G.over9_5921; Value t42674 = get(t42675, NM(150), SITE(27222)); if (!truthy(t42674)) { t42674 = ({ const Value t42676[] = {Value(1200.0)}; construct(global(NM(490), SITE(27224)), t42676, uint32_t(1)); }); set(t42675, NM(150), t42674, SITE(27223)); } t42674; });
{ double k_22458 = ((-2.0) * M7_22451);
for (; ({ double t42678 = k_22458; less(Value(t42678), add(add(N8_22436, Value(M7_22451)), Value(1.0)), 2); }); (k_22458 = (k_22458 + 1.0))) {
if (((k_22458 >= 0.0) && less(Value(k_22458), N8_22436, 0))) {
(void)({ double t42680 = (k_22458 + (2.0 * M7_22451)); ({ const Value t42679 = element(Y_22440, k_22458); put(V3_22454, Value(t42680), t42679); t42679; }); });
} else {
if (!truthy(R3_22452)) {
(void)({ double t42682 = (k_22458 + (2.0 * M7_22451)); ({ const Value t42681 = element(Y_22440, ((k_22458 < 0.0) ? 0.0 : (num(N8_22436) - 1.0))); put(V3_22454, Value(t42682), t42681); t42681; }); });
} else {
{
Value q2_22459 = ({ const Value t42683 = get(K_22432, NM(63), SITE(27225)); ({ const Value t42684[] = {n3_22433, get(K_22432, NM(166), SITE(27226)), add(i0_22435, Value(k_22458))}; invoke(t42683, NM(1364), SITE(27227), t42684, uint32_t(3)); }); });
(void)({ double t42689 = (k_22458 + (2.0 * M7_22451)); ({ const Value t42688 = ({ const Value t42685 = K_22432; ({ const Value t42686[] = {(truthy(element(get(R3_22452, NM(439), SITE(27231)), q2_22459)) ? Value(({ Value t42687 = element(get(R3_22452, NM(167), SITE(27228)), q2_22459); Jmax(num(t42687), num((less(element(get(R3_22452, NM(439), SITE(27229)), q2_22459), Value(1.0), 1) ? lv_22453 : Value(0.0)))); })) : element(get(R3_22452, NM(167), SITE(27230)), q2_22459)), z_22434}; invoke(t42685, NM(269), SITE(27232), t42686, uint32_t(2)); }); }); put(V3_22454, Value(t42689), t42688); t42688; }); });
}
}
}
} }
double from3_22456 = 0.0;
while (((from3_22456 > (-M7_22451)) && !({ Value t42690 = f2571(from3_22456, V3_22454, M7_22451); less(t42690, Value((num(f2571((from3_22456 - 1.0), V3_22454, M7_22451)) - 0.3)), 0); }))) {
(from3_22456 = (from3_22456 - 1.0));
}
if ((from3_22456 == (-M7_22451))) {
(void)(from3_22456 = ((-Jmod((Jmod(num(i0_22435), 64.0) + 64.0), 64.0)) - 64.0));
}
(void)({ const Value t42691 = c2_22443; invoke(t42691, NM(141), SITE(27233), nullptr, uint32_t(0)); });
{ double i_22460 = from3_22456;
for (; ({ double t42693 = i_22460; less(Value(t42693), add(N8_22436, Value(3.0)), 0); }); (i_22460 = (i_22460 + 1.0))) {
{
if (!(({ Value t42694 = f2571(i_22460, V3_22454, M7_22451); less(t42694, f2571((i_22460 - 1.0), V3_22454, M7_22451), 0); }) && ({ Value t42695 = f2571(i_22460, V3_22454, M7_22451); less(t42695, f2571((i_22460 + 1.0), V3_22454, M7_22451), 2); }))) {
continue;
}
double e_22461 = i_22460; Value top2_22462 = f2571(i_22460, V3_22454, M7_22451);
while ((({ double t42696 = e_22461; less(Value(t42696), add(N8_22436, Value(M7_22451)), 0); }) && ({ Value t42697 = f2571((e_22461 + 1.0), V3_22454, M7_22451); less(t42697, Value((num(f2571(e_22461, V3_22454, M7_22451)) - 0.3)), 3); }))) {
(e_22461 = (e_22461 + 1.0));
}
double fall3_22463 = (num(f2571(e_22461, V3_22454, M7_22451)) - num(top2_22462));
if (((fall3_22463 < 3.0) || (e_22461 < (-1.0)))) {
{
(void)(i_22460 = ({ double t42698 = i_22460; Jmax(t42698, e_22461); }));
continue;
}
}
Value x_22464 = add(x02_22437, Value((i_22460 * num(SP_22439)))); Value xe_22465 = add(x02_22437, Value((e_22461 * num(SP_22439))));
(void)({ const Value t42699 = c2_22443; ({ const Value t42700[] = {x_22464, top2_22462}; invoke(t42699, NM(148), SITE(27234), t42700, uint32_t(2)); }); });
{ double q2_22467 = (i_22460 + 1.0);
for (; ({ double t42702 = q2_22467; (t42702 <= e_22461); }); (q2_22467 = (q2_22467 + 1.0))) {
(void)({ const Value t42703 = c2_22443; ({ const Value t42704[] = {add(x02_22437, Value((q2_22467 * num(SP_22439)))), f2571(q2_22467, V3_22454, M7_22451)}; invoke(t42703, NM(147), SITE(27235), t42704, uint32_t(2)); }); });
} }
double lean5_22466 = (({ double t42706 = (num(({ const Value t42705[] = {get(get(K_22432, NM(101), SITE(27236)), NM(86), SITE(27237)), add(Value(1801.0), n3_22433), add(i0_22435, Value(i_22460))}; call(G.hash_29, undefined, t42705, uint32_t(3)); })) - 0.35); (t42706 * (num(xe_22465) - num(x_22464))); }) * 0.7);
(void)({ const Value t42707 = c2_22443; ({ const Value t42708[] = {xe_22465, add(f2571(e_22461, V3_22454, M7_22451), Value((fall3_22463 * 0.5)))}; invoke(t42707, NM(147), SITE(27238), t42708, uint32_t(2)); }); });
(void)({ const Value t42709 = c2_22443; ({ const Value t42710[] = {({ const Value t42711[] = {x_22464, xe_22465, Value(0.7)}; call(G.mix_26, undefined, t42711, uint32_t(3)); }), add(f2571(e_22461, V3_22454, M7_22451), Value((fall3_22463 * 0.3))), add(x_22464, Value(lean5_22466)), add(top2_22462, Value((fall3_22463 * 0.9))), add(x_22464, Value((lean5_22466 * 0.4))), add(top2_22462, Value((fall3_22463 * 0.45)))}; invoke(t42709, NM(340), SITE(27239), t42710, uint32_t(6)); }); });
(void)({ const Value t42712 = c2_22443; ({ const Value t42713[] = {Value((num(x_22464) - ((num(xe_22465) - num(x_22464)) * 0.06))), add(top2_22462, Value((fall3_22463 * 0.2))), x_22464, top2_22462}; invoke(t42712, NM(329), SITE(27240), t42713, uint32_t(4)); }); });
(void)(i_22460 = e_22461);
}
} }
(void)({ const Value t42718 = ({ const Value t42714[] = {({ const Value t42715[] = {({ const Value t42716[] = {get(L3_22446, NM(63), SITE(27241)), listed({Value(96.0), Value(44.0), Value(40.0)}), Value(0.4)}; call(mixc14_22445, undefined, t42716, uint32_t(3)); }), get(L3_22446, NM(246), SITE(27242)), Value((num(air_22449) * 0.7))}; call(mixc14_22445, undefined, t42715, uint32_t(3)); }), Value(({ double t42717 = ((0.42 * num(sharp_22447)) * num(sun_22450)); (t42717 * (0.3 + (0.7 * num(get(L3_22446, NM(231), SITE(27243)))))); }))}; call(css11_22444, undefined, t42714, uint32_t(2)); }); set(c2_22443, NM(49), t42718, SITE(27244)); t42718; });
(void)({ const Value t42719 = c2_22443; invoke(t42719, NM(143), SITE(27245), nullptr, uint32_t(0)); });
if (less(z_22434, Value(2700.0), 0)) {
{
(void)({ const Value t42720 = c2_22443; invoke(t42720, NM(141), SITE(27246), nullptr, uint32_t(0)); });
{ double i_22468 = 1.0;
for (; ({ double t42722 = i_22468; (t42722 < (num(N8_22436) - 1.0)); }); (i_22468 = (i_22468 + 1.0))) {
if ((({ Value t42723 = element(Y_22440, i_22468); less(t42723, element(Y_22440, (i_22468 - 1.0)), 0); }) || ({ Value t42724 = element(Y_22440, i_22468); less(t42724, element(Y_22440, (i_22468 + 1.0)), 0); }))) {
{
(void)({ const Value t42725 = c2_22443; ({ const Value t42726[] = {add(x02_22437, Value(((i_22468 - 0.5) * num(SP_22439)))), Value((num(({ Value t42727 = element(Y_22440, i_22468); add(t42727, element(Y_22440, (i_22468 - 1.0))); })) / 2.0))}; invoke(t42725, NM(148), SITE(27247), t42726, uint32_t(2)); }); });
(void)({ const Value t42728 = c2_22443; ({ const Value t42729[] = {add(x02_22437, Value((i_22468 * num(SP_22439)))), element(Y_22440, i_22468)}; invoke(t42728, NM(147), SITE(27248), t42729, uint32_t(2)); }); });
(void)({ const Value t42730 = c2_22443; ({ const Value t42731[] = {add(x02_22437, Value(((i_22468 + 0.5) * num(SP_22439)))), Value((num(({ Value t42732 = element(Y_22440, i_22468); add(t42732, element(Y_22440, (i_22468 + 1.0))); })) / 2.0))}; invoke(t42730, NM(147), SITE(27249), t42731, uint32_t(2)); }); });
}
}
} }
(void)({ const Value t42737 = ({ const Value t42733[] = {({ const Value t42734[] = {G.WARM9_1988, G.WHITE10_1987, Value(0.4)}; call(mixc14_22445, undefined, t42734, uint32_t(3)); }), Value(({ double t42736 = ({ double t42735 = ((0.25 * num(sharp_22447)) * num(sun_22450)); (t42735 * num(get(L3_22446, NM(231), SITE(27250)))); }); (t42736 * (1.0 - num(air_22449))); }))}; call(css11_22444, undefined, t42733, uint32_t(2)); }); set(c2_22443, NM(140), t42737, SITE(27251)); t42737; });
(void)({ const double t42738 = 1.0; set(c2_22443, NM(144), Value(t42738), SITE(27252)); t42738; });
(void)({ const Value t42739 = c2_22443; invoke(t42739, NM(145), SITE(27253), nullptr, uint32_t(0)); });
}
}
}
}
if ((less(tables_22448, Value(0.05), 1) && less(z_22434, Value(1300.0), 1))) {
{
double m3_22469 = ({ Value t42740 = get(K_22432, NM(166), SITE(27254)); (num(t42740) / num(add(z_22434, get(K_22432, NM(257), SITE(27255))))); }); Value base9_22470 = ({ Value t42743 = ({ const Value t42741 = get(K_22432, NM(101), SITE(27256)); ({ const Value t42742[] = {get(K_22432, NM(64), SITE(27257))}; invoke(t42741, NM(344), SITE(27258), t42742, uint32_t(1)); }); }); add(t42743, Value((Jmin((num(z_22434) - 45.0), 5000.0) * 0.004))); }); double sheet9_22471 = (less(z_22434, Value(2600.0), 0) ? 120.0 : (less(z_22434, Value(5000.0), 0) ? 190.0 : (less(z_22434, Value(9000.0), 0) ? 330.0 : (less(z_22434, Value(20000.0), 0) ? 560.0 : 900.0)))); Value dark4_22472 = ({ const Value t42744[] = {({ const Value t42745[] = {get(L3_22446, NM(63), SITE(27259)), ({ const Value t42746 = L3_22446; ({ const Value t42747[] = {listed({Value(84.0), Value(62.0), Value(58.0)})}; invoke(t42746, NM(237), SITE(27260), t42747, uint32_t(1)); }); }), Value(0.6)}; call(mixc14_22445, undefined, t42745, uint32_t(3)); }), get(L3_22446, NM(246), SITE(27261)), Value((num(air_22449) * 0.75))}; call(mixc14_22445, undefined, t42744, uint32_t(3)); }); Value F6_22473 = ({ const Value t42748[] = {Value(0.65), Value(0.3), get(L3_22446, NM(300), SITE(27262))}; call(G.mix_26, undefined, t42748, uint32_t(3)); });
Value T_2_22474 = ({ const Value t42749[] = {N8_22436}; construct(global(NM(490), SITE(27263)), t42749, uint32_t(1)); });
{ double i_22477 = 0.0;
for (; less(Value(i_22477), N8_22436, 0); (i_22477 = (i_22477 + 1.0))) {
(void)({ double t42754 = i_22477; ({ const double t42753 = ((num(({ const Value t42751 = get(K_22432, NM(63), SITE(27264)); ({ const Value t42752[] = {Value((num(add(i0_22435, Value(i_22477))) * num(dx_22438))), z_22434}; invoke(t42751, NM(6), SITE(27265), t42752, uint32_t(2)); }); })) - num(base9_22470)) / sheet9_22471); put(T_2_22474, Value(t42754), Value(t42753)); t42753; }); });
} }

(void)({ const Value t42755 = c2_22443; invoke(t42755, NM(141), SITE(27266), nullptr, uint32_t(0)); });
Value cr_22476 = Value(array());
{ double i_22479 = 0.0;
for (; less(Value(i_22479), N8_22436, 0); (i_22479 = (i_22479 + 1.0))) {
{
if (less(f2572(i_22479, T_2_22474), Value(0.84), 2)) {
continue;
}
double e_22480 = i_22479;
while ((({ double t42757 = e_22480; (t42757 < (num(N8_22436) - 1.0)); }) && less(f2572((e_22480 + 1.0), T_2_22474), Value(0.84), 1))) {
(e_22480 = (e_22480 + 1.0));
}
double h4_22481 = Jmax(2.0, ((0.34 * sheet9_22471) * m3_22469)); Value u_22484 = ({ double t42758 = i_22479; f2574(t42758, (i_22479 - 1.0), N8_22436, T_2_22474); }); Value v_22485 = ({ double t42759 = e_22480; f2574(t42759, (e_22480 + 1.0), N8_22436, T_2_22474); }); Value P14_22487 = ({ double t42760 = i_22479; f2575(t42760, (i_22479 - 1.0), u_22484, x02_22437, SP_22439, Y_22440, K_22432, n3_22433, i0_22435); }); Value Q_22488 = ({ double t42761 = e_22480; f2575(t42761, (e_22480 + 1.0), v_22485, x02_22437, SP_22439, Y_22440, K_22432, n3_22433, i0_22435); });
(void)({ const Value t42762 = c2_22443; ({ const Value t42763[] = {Value(({ Value t42764 = element(P14_22487, 0.0); (num(t42764) - (0.4 * num(SP_22439))); })), ({ Value t42765 = element(P14_22487, 1.0); add(t42765, Value((h4_22481 * num(element(P14_22487, 2.0))))); })}; invoke(t42762, NM(148), SITE(27267), t42763, uint32_t(2)); }); });
(void)({ const Value t42766 = c2_22443; ({ const Value t42767[] = {element(P14_22487, 0.0), element(P14_22487, 1.0)}; invoke(t42766, NM(147), SITE(27268), t42767, uint32_t(2)); }); });
{ double q2_22495 = i_22479;
for (; ({ double t42769 = q2_22495; (t42769 <= e_22480); }); (q2_22495 = (q2_22495 + 1.0))) {
(void)({ const Value t42770 = c2_22443; ({ const Value t42771[] = {add(x02_22437, Value((q2_22495 * num(SP_22439)))), element(Y_22440, q2_22495)}; invoke(t42770, NM(147), SITE(27269), t42771, uint32_t(2)); }); });
} }
(void)({ const Value t42772 = c2_22443; ({ const Value t42773[] = {element(Q_22488, 0.0), element(Q_22488, 1.0)}; invoke(t42772, NM(147), SITE(27270), t42773, uint32_t(2)); }); });
(void)({ const Value t42774 = c2_22443; ({ const Value t42775[] = {({ Value t42776 = element(Q_22488, 0.0); add(t42776, Value((0.4 * num(SP_22439)))); }), ({ Value t42777 = element(Q_22488, 1.0); add(t42777, Value((h4_22481 * num(element(Q_22488, 2.0))))); })}; invoke(t42774, NM(147), SITE(27271), t42775, uint32_t(2)); }); });
{ double q2_22496 = e_22480;
for (; ({ double t42779 = q2_22496; (t42779 >= i_22479); }); (q2_22496 = (q2_22496 - 1.0))) {
(void)({ const Value t42780 = c2_22443; ({ const Value t42781[] = {add(x02_22437, Value((q2_22496 * num(SP_22439)))), ({ Value t42782 = element(Y_22440, q2_22496); add(t42782, Value((h4_22481 * f2573(q2_22496, K_22432, n3_22433, i0_22435)))); })}; invoke(t42780, NM(147), SITE(27272), t42781, uint32_t(2)); }); });
} }
(void)({ const Value t42783 = c2_22443; invoke(t42783, NM(146), SITE(27273), nullptr, uint32_t(0)); });
{ double q2_22497 = i_22479;
for (; ({ double t42785 = q2_22497; (t42785 <= e_22480); }); (q2_22497 = (q2_22497 + 1.0))) {
if (less(({ const Value t42786[] = {get(get(K_22432, NM(101), SITE(27274)), NM(86), SITE(27275)), add(Value(1812.0), n3_22433), add(i0_22435, Value(q2_22497))}; call(G.hash_29, undefined, t42786, uint32_t(3)); }), Value(0.5), 0)) {
(void)({ const Value t42787 = cr_22476; ({ const Value t42788[] = {listed({add(x02_22437, Value((q2_22497 * num(SP_22439)))), element(Y_22440, q2_22497), Value((h4_22481 * ({ Value t42793 = (truthy(({ const bool t42790 = ({ double t42789 = q2_22497; (t42789 == i_22479); }); !t42790 ? Value(t42790) : Value(i_22479); })) ? u_22484 : Value(1.0)); Jmin(num(t42793), num(((({ double t42791 = q2_22497; (t42791 == e_22480); }) && ({ double t42792 = e_22480; (t42792 < (num(N8_22436) - 1.0)); })) ? v_22485 : Value(1.0)))); })))})}; invoke(t42787, NM(5), SITE(27276), t42788, uint32_t(1)); }); });
}
} }
(void)(i_22479 = e_22480);
}
} }
(void)({ const Value t42795 = ({ const Value t42794[] = {dark4_22472, Value((num(F6_22473) * num(tables_22448)))}; call(css11_22444, undefined, t42794, uint32_t(2)); }); set(c2_22443, NM(49), t42795, SITE(27277)); t42795; });
(void)({ const Value t42796 = c2_22443; invoke(t42796, NM(143), SITE(27278), nullptr, uint32_t(0)); });
if (less(z_22434, Value(9000.0), 0)) {
{
(void)({ const Value t42797 = c2_22443; invoke(t42797, NM(141), SITE(27279), nullptr, uint32_t(0)); });
for (Walk t42798(cr_22476); t42798.next();) { const Value t42799 = listOf(t42798.now()); Value x_22498 = element(t42799, 0.0); Value y_22499 = element(t42799, 1.0); Value h4_22500 = element(t42799, 2.0);
{
(void)({ const Value t42800 = c2_22443; ({ const Value t42801[] = {x_22498, add(y_22499, Value((num(h4_22500) * 0.2)))}; invoke(t42800, NM(148), SITE(27280), t42801, uint32_t(2)); }); });
(void)({ const Value t42802 = c2_22443; ({ const Value t42803[] = {add(x_22498, Value(1.0)), add(y_22499, Value((num(h4_22500) * 0.9)))}; invoke(t42802, NM(147), SITE(27281), t42803, uint32_t(2)); }); });
}
}
(void)({ const Value t42806 = ({ const Value t42804[] = {({ const Value t42805[] = {dark4_22472, G.BLACK9_1989, Value(0.4)}; call(mixc14_22445, undefined, t42805, uint32_t(3)); }), Value((0.5 * num(tables_22448)))}; call(css11_22444, undefined, t42804, uint32_t(2)); }); set(c2_22443, NM(140), t42806, SITE(27282)); t42806; });
(void)({ const double t42807 = 0.8; set(c2_22443, NM(144), Value(t42807), SITE(27283)); t42807; });
(void)({ const Value t42808 = c2_22443; invoke(t42808, NM(145), SITE(27284), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t42809 = c2_22443; invoke(t42809, NM(141), SITE(27285), nullptr, uint32_t(0)); });
{ double i_22501 = 1.0;
for (; less(Value(i_22501), N8_22436, 0); (i_22501 = (i_22501 + 1.0))) {
for (Walk t42811(listed({listed({Value(0.42), Value(0.0)}), listed({Value(0.22), Value(1.0)})})); t42811.next();) { const Value t42812 = listOf(t42811.now()); Value u_22502 = element(t42812, 0.0); Value t_22503 = element(t42812, 1.0);
{
Value a2_22504 = f2572(i_22501, T_2_22474); Value b_22505 = f2572((i_22501 - 1.0), T_2_22474);
if ((less(a2_22504, add(u_22502, Value(0.05)), 1) && less(b_22505, add(u_22502, Value(0.05)), 1))) {
{
(void)({ const Value t42813 = c2_22443; ({ const Value t42814[] = {add(x02_22437, Value(((i_22501 - 1.0) * num(SP_22439)))), ({ Value t42815 = element(Y_22440, (i_22501 - 1.0)); add(t42815, Value((((num(b_22505) - num(u_22502)) * sheet9_22471) * m3_22469))); })}; invoke(t42813, NM(148), SITE(27286), t42814, uint32_t(2)); }); });
(void)({ const Value t42816 = c2_22443; ({ const Value t42817[] = {add(x02_22437, Value((i_22501 * num(SP_22439)))), ({ Value t42818 = element(Y_22440, i_22501); add(t42818, Value((((num(a2_22504) - num(u_22502)) * sheet9_22471) * m3_22469))); })}; invoke(t42816, NM(147), SITE(27287), t42817, uint32_t(2)); }); });
}
}
(void)({ t_22503; undefined; });
}
}
} }
(void)({ const Value t42821 = ({ const Value t42819[] = {dark4_22472, Value(({ double t42820 = (0.3 * num(tables_22448)); (t42820 * (1.0 - num(air_22449))); }))}; call(css11_22444, undefined, t42819, uint32_t(2)); }); set(c2_22443, NM(140), t42821, SITE(27288)); t42821; });
(void)({ const double t42822 = Jmax(0.8, (5.0 * m3_22469)); set(c2_22443, NM(144), Value(t42822), SITE(27289)); t42822; });
(void)({ const Value t42823 = c2_22443; invoke(t42823, NM(145), SITE(27290), nullptr, uint32_t(0)); });
}
}
return undefined;
}
Value w2570(const Call& c) { (void)c;  return Value(f2570(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8])); }
// at14 69875
Value f2631(double a2_22944, double v_22945, Value l1_22929, Value r12_22930, Value l2_22931, Value r22_22932, Value ya_22933, Value yb_22934, Value yc_22935, Value yd_22936) { Globals& G = *now_; 
return listed({({ const Value t43607[] = {({ const Value t43608[] = {l1_22929, r12_22930, Value(a2_22944)}; call(G.mix_26, undefined, t43608, uint32_t(3)); }), ({ const Value t43609[] = {l2_22931, r22_22932, Value(a2_22944)}; call(G.mix_26, undefined, t43609, uint32_t(3)); }), Value(v_22945)}; call(G.mix_26, undefined, t43607, uint32_t(3)); }), ({ const Value t43610[] = {({ const Value t43611[] = {ya_22933, yb_22934, Value(a2_22944)}; call(G.mix_26, undefined, t43611, uint32_t(3)); }), ({ const Value t43612[] = {yc_22935, yd_22936, Value(a2_22944)}; call(G.mix_26, undefined, t43612, uint32_t(3)); }), Value(v_22945)}; call(G.mix_26, undefined, t43610, uint32_t(3)); })});
}
// function 70124
Value w2654(const Call& c) { (void)c;   const Value c2_23049 = c.fn->held_()[0];  Value p_23114 = c[0]; Value i_23115 = c[1]; 
return ({ const Value t43925 = c2_23049; const Value t43926 = element(t43925, (truthy(i_23115) ? TX(89) : TX(90))); ({ const Value t43927[] = {element(p_23114, 0.0), element(p_23114, 1.0)}; call(t43926, t43925, t43927, uint32_t(2)); }); });
}
// r 70270
Value f2671(double e_23265, Value sd_23250, Value n3_23234, Box* i_23254) { Globals& G = *now_; 
return ({ const Value t44249[] = {sd_23250, Value(((1960.0 + (num(n3_23234) * 10.0)) + e_23265)), i_23254->v}; call(G.hash_29, undefined, t44249, uint32_t(3)); });
}
// r 72806
Value f2755(Value n3_24093, Value world_24067, Box* i_24087) { Globals& G = *now_; 
return ({ const Value t46124[] = {get(world_24067, NM(86), SITE(29219)), add(Value(2450.0), n3_24093), i_24087->v}; call(G.hash_29, undefined, t46124, uint32_t(3)); });
}
Value w2755(const Call& c) { (void)c; const Value world_24067 = c.fn->held_()[0]; Box* i_24087 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f2755(c[0], world_24067, i_24087)); }
// function 80169
Value w2856(const Call& c) { (void)c;   const double a2_24987 = num(c.fn->held_()[0]); const double w_24988 = num(c.fn->held_()[1]); const double top2_24986 = num(c.fn->held_()[2]);  Value e_25020 = c[0]; 
return listed({listed({Value(((a2_24987 + 1.0) + ((num(e_25020) * (w_24988 - 4.0)) / 4.0))), Value((top2_24986 + 0.3))}), listed({Value(((a2_24987 + 1.0) + ((num(e_25020) * (w_24988 - 4.0)) / 4.0))), Value((top2_24986 + 1.1))})});
}
// design 85623
Value f2959(Value Q_25921, Value z_25922, double j_25923, Value o_25924) { Globals& G = *now_; 
Value kind3_25926 = ({ const Value t50164 = get(o_25924, NM(9), SITE(31556)); truthy(t50164) ? t50164 : ({ const Value t50160[] = {({ const Value t50163 = ({ Value t50162 = G.MIXES_2586; element(t50162, ({ const Value t50161 = get(o_25924, NM(562), SITE(31557)); truthy(t50161) ? t50161 : get(Q_25921, NM(9), SITE(31558)); })); }); truthy(t50163) ? t50163 : get(G.MIXES_2586, NM(368), SITE(31559)); }), f2960(1.0, Q_25921, z_25922, j_25923)}; call(G.choose_2587, undefined, t50160, uint32_t(2)); }); }); const Value t50165 = listOf(element(G.WIDE7_2588, kind3_25926)); Value a2_25927 = element(t50165, 0.0); Value b_25928 = element(t50165, 1.0);
return made(SHAPE(459), {kind3_25926, Value(Jround(num(({ const Value t50166[] = {a2_25927, b_25928, f2960(2.0, Q_25921, z_25922, j_25923)}; call(G.mix_26, undefined, t50166, uint32_t(3)); })))), Value(Jround(num(({ Arr* t50167 = array(2); spread(t50167, get(o_25924, NM(407), SITE(31560))); t50167->push(Value(({ Value t50169 = f2960(3.0, Q_25921, z_25922, j_25923); Jpow(num(t50169), num(({ const Value t50168 = get(o_25924, NM(1580), SITE(31561)); truthy(t50168) ? t50168 : Value(1.2); }))); }))); const Value t50167r = call(G.mix_26, undefined, t50167->a, uint32_t(t50167->n)); keep(t50167); t50167r; })))), Value(std::floor((num(f2960(4.0, Q_25921, z_25922, j_25923)) * 997.0)))});
}
// person3 85890
Value f2988(Value K_26164, Value X_26165, Value z_26166, Value o_26167, double up__26168) { Globals& G = *now_; if (missing(up__26168)) up__26168 = 0.0; 
if (truthy(get(K_26164, NM(1575), SITE(31895)))) {
return undefined;
}
Value x_26169 = ({ const Value t50669 = K_26164; ({ const Value t50670[] = {X_26165, z_26166}; invoke(t50669, NM(268), SITE(31896), t50670, uint32_t(2)); }); });
if ((less(x_26169, Value((num(get(get(K_26164, NM(212), SITE(31897)), NM(0), SITE(31898))) - 20.0)), 0) || less(x_26169, add(get(K_26164, NM(272), SITE(31899)), Value(20.0)), 1))) {
return undefined;
}
double m3_26170 = ({ Value t50671 = get(K_26164, NM(166), SITE(31900)); (num(t50671) / num(add(z_26166, get(K_26164, NM(257), SITE(31901))))); }); Value y_26171 = ({ const Value t50672 = K_26164; ({ const Value t50673[] = {add(({ const Value t50674 = get(K_26164, NM(101), SITE(31902)); ({ const Value t50675[] = {X_26165}; invoke(t50674, NM(344), SITE(31903), t50675, uint32_t(1)); }); }), Value(up__26168)), z_26166}; invoke(t50672, NM(269), SITE(31904), t50673, uint32_t(2)); }); }); Value n3_26172 = ({ const Value t50676 = get(o_26167, NM(1037), SITE(31905)); !t50676.none() ? t50676 : Value((0.74 * num(get(get(K_26164, NM(154), SITE(31906)), NM(189), SITE(31907))))); }); Value t_26173 = Value(function(w2989, "t", 1, {K_26164, n3_26172}, 2));
if ((less(get(get(K_26164, NM(154), SITE(31908)), NM(230), SITE(31909)), Value(0.05), 1) && !truthy(up__26168))) {
{
(void)({ Value t50680 = get(K_26164, NM(110), SITE(31913)); ({ const Value t50679 = ({ const Value t50677 = K_26164; ({ const Value t50678[] = {G.BLACK16_2575, Value((0.34 * num(get(get(K_26164, NM(154), SITE(31910)), NM(230), SITE(31911)))))}; invoke(t50677, NM(198), SITE(31912), t50678, uint32_t(2)); }); }); set(t50680, NM(49), t50679, SITE(31914)); t50679; }); });
(void)({ const Value t50681 = get(K_26164, NM(110), SITE(31915)); invoke(t50681, NM(141), SITE(31916), nullptr, uint32_t(0)); });
(void)({ const Value t50682 = get(K_26164, NM(110), SITE(31917)); ({ const Value t50683[] = {x_26169, y_26171, Value((0.4 * m3_26170)), Value(1.1), Value(0.0), Value(0.0), Value(G.TAU46_2573)}; invoke(t50682, NM(142), SITE(31918), t50683, uint32_t(7)); }); });
(void)({ const Value t50684 = get(K_26164, NM(110), SITE(31919)); invoke(t50684, NM(143), SITE(31920), nullptr, uint32_t(0)); });
}
}
(void)({ Value t50694 = get(K_26164, NM(110), SITE(31921)); f486(t50694, x_26169, y_26171, Value(m3_26170), ({ Obj* t50685 = object(5); copyInto(t50685, o_26167); t50685->put(NM(263), t_26173); t50685->put(NM(204), ({ const Value t50686 = K_26164; ({ const Value t50687[] = {({ const Value t50688 = K_26164; ({ const Value t50689[] = {listed({Value(30.0), Value(32.0), Value(36.0)}), listed({Value(70.0), Value(66.0), Value(62.0)}), get(get(K_26164, NM(154), SITE(31922)), NM(189), SITE(31923))}; invoke(t50688, NM(199), SITE(31924), t50689, uint32_t(3)); }); }), Value(0.62)}; invoke(t50686, NM(198), SITE(31925), t50687, uint32_t(2)); }); })); t50685->put(NM(105), ({ Value t50691 = get(K_26164, NM(105), SITE(31926)); add(t50691, ({ const Value t50690 = get(o_26167, NM(1), SITE(31927)); truthy(t50690) ? t50690 : Value(0.0); })); })); t50685->put(NM(104), ({ Value t50693 = get(K_26164, NM(105), SITE(31928)); add(t50693, ({ const Value t50692 = get(o_26167, NM(1), SITE(31929)); truthy(t50692) ? t50692 : Value(0.0); })); })); Value{t50685}; })); });
return undefined;
}
// F6 86516
Value f3073(double z_26599, Value q2_26600, double u_26601, Value mixc14_26579, Value fog_26591, Value L3_26577) { 
return ({ const Value t51850[] = {f3072(q2_26600, mixc14_26579, L3_26577), fog_26591, Value(u_26601)}; call(mixc14_26579, undefined, t51850, uint32_t(3)); });
}
// function 86525
Value w3074(const Call& c) { (void)c;   const double T4_26603 = num(c.fn->held_()[0]); const Value h4_26576 = c.fn->held_()[1]; const double v_26608 = num(c.fn->held_()[2]);  Value B12_26610 = c[0]; 
return ({ Value t51851 = get(h4_26576, NM(9), SITE(32567)); f3100(B12_26610, T4_26603, t51851, add(get(h4_26576, NM(86), SITE(32568)), Value(v_26608))); });
}
// boardFace 88411
Value f3224(Value B12_27731, Value w_27732, Value q2_27733, Value S37_27734, Value i_27735, Value k_27736, Value time_27737) { Globals& G = *now_; 
(void)({ const Value t54293 = G.PANEL_2664; const Value t54294 = element(t54293, k_27736); ({ const Value t54295[] = {B12_27731, Value(12.0), Value(G.H3_2645), i_27735}; call(t54294, t54293, t54295, uint32_t(4)); }); });
(void)({ const Value t54296[] = {B12_27731, Value(function(w3225, "", 1, {w_27732, time_27737, q2_27733, S37_27734, i_27735, k_27736}, 2))}; call(G.onto3_2674, undefined, t54296, uint32_t(2)); });
return undefined;
}
// lo 91170
Value f3302(double X_28321, Value PY_28305, Value land_28303, Value n3_28290, Value K_28289, double dx2_28311, Value z2_28308) { 
return ({ const Value t55652[] = {({ Value t55656 = get(({ Value t55653 = get(land_28303, NM(586), SITE(34961)); element(t55653, add(n3_28290, Value(1.0))); }), NM(167), SITE(34962)); element(t55656, ({ const Value t55654 = land_28303; ({ const Value t55655[] = {add(n3_28290, Value(1.0)), get(K_28289, NM(166), SITE(34963)), Value(Jround((X_28321 / dx2_28311)))}; invoke(t55654, NM(1364), SITE(34964), t55655, uint32_t(3)); }); })); }), z2_28308}; call(PY_28305, undefined, t55652, uint32_t(2)); });
}
// function 91338
Value w3321(const Call& c) { (void)c;   const Value z_28441 = c.fn->held_()[0]; const Value world_28452 = c.fn->held_()[1];  Value q2_28492 = c[0]; 
return Value(((((equal(get(q2_28492, NM(9), SITE(35146)), TX(165)) && ({ Value t56007 = get(q2_28492, NM(88), SITE(35147)); less(t56007, Value((num(z_28441) * 0.8)), 3); })) && less(get(q2_28492, NM(88), SITE(35148)), Value(2000.0), 0)) && !truthy(({ const Value t56008 = get(get(world_28452, NM(63), SITE(35149)), NM(1412), SITE(35150)); ({ const Value t56009[] = {get(q2_28492, NM(149), SITE(35151))}; invoke(t56008, NM(10), SITE(35152), t56009, uint32_t(1)); }); }))) && !equal(get(q2_28492, NM(149), SITE(35153)), TX(2189))));
}
// half5 91791
Value f3358(double h4_28799) { Globals& G = *now_; 
return ((h4_28799 < 300.0) ? ({ const Value t56548[] = {Value(34.0), Value(15.0), Value(Jpow((h4_28799 / 300.0), 0.7))}; call(G.mix_26, undefined, t56548, uint32_t(3)); }) : ((h4_28799 < 497.0) ? ({ const Value t56549[] = {Value(15.0), Value(9.0), Value(((h4_28799 - 300.0) / 197.0))}; call(G.mix_26, undefined, t56549, uint32_t(3)); }) : ({ const Value t56550[] = {Value(4.0), Value(1.6), Value(((h4_28799 - 497.0) / 137.0))}; call(G.mix_26, undefined, t56550, uint32_t(3)); })));
}
// hh 92268
double f3411(Value X_29153, double H6_29118, Value a0_29141, Value b0_29142) { Globals& G = *now_; 
return (H6_29118 * num(({ const Value t57602[] = {Value(({ double t57603 = (num(X_29153) - num(a0_29141)); Jmin(t57603, (num(b0_29142) - num(X_29153))); })), Value(0.0), Value(190.0)}; call(G.ease_28, undefined, t57602, uint32_t(3)); })));
}
// cardealer 93383
Value f3510(Value K_29856, Value i_29857, Value T4_29858) { Globals& G = *now_; 
Value P14_29859 = ({ const Value t59458[] = {K_29856, T4_29858}; call(G.at6_2908, undefined, t59458, uint32_t(2)); }); const Value t59459 = K_29856; needObject(t59459); Value L3_29860 = get(t59459, NM(154), SITE(36798)); Value f3_29861 = ({ const Value t59460[] = {K_29856}; call(G.near6_2076, undefined, t59460, uint32_t(1)); }); Value s2_29862 = get(i_29857, NM(86), SITE(36799)); Value q2_29863 = ({ Value t59462 = listed({listed({Value(206.0), Value(56.0), Value(48.0)}), listed({Value(30.0), Value(96.0), Value(170.0)}), listed({Value(40.0), Value(130.0), Value(84.0)})}); element(t59462, ({ const Value t59461[] = {s2_29862, Value(3.0)}; call(G.mod2_2856, undefined, t59461, uint32_t(2)); })); });
(void)({ const Value t59463 = P14_29859; ({ const Value t59464[] = {Value((-11.0)), Value(0.0), Value(15.0), Value(5.0), ({ const Value t59465[] = {listed({Value(232.0), Value(232.0), Value(228.0)})}; call(f3_29861, undefined, t59465, uint32_t(1)); })}; invoke(t59463, NM(212), SITE(36800), t59464, uint32_t(5)); }); });
(void)({ const Value t59466 = P14_29859; ({ const Value t59467[] = {Value((-10.6)), Value(0.2), Value(14.2), Value(3.4), ({ const Value t59468 = K_29856; ({ const Value t59469[] = {({ const Value t59470 = K_29856; ({ const Value t59471[] = {({ const Value t59472 = K_29856; ({ const Value t59473[] = {({ const Value t59474 = L3_29860; ({ const Value t59475[] = {listed({Value(116.0), Value(134.0), Value(146.0)})}; invoke(t59474, NM(237), SITE(36801), t59475, uint32_t(1)); }); }), get(L3_29860, NM(246), SITE(36802)), Value(0.3)}; invoke(t59472, NM(199), SITE(36803), t59473, uint32_t(3)); }); }), listed({Value(255.0), Value(250.0), Value(236.0)}), Value((0.2 + (0.7 * num(({ const Value t59476[] = {K_29856}; call(G.eve3_2802, undefined, t59476, uint32_t(1)); })))))}; invoke(t59470, NM(199), SITE(36804), t59471, uint32_t(3)); }); })}; invoke(t59468, NM(198), SITE(36805), t59469, uint32_t(1)); }); })}; invoke(t59466, NM(212), SITE(36806), t59467, uint32_t(5)); }); });
(void)({ const Value t59477 = P14_29859; ({ const Value t59478[] = {Value((-11.2)), Value(3.8), Value(15.4), Value(1.3), ({ const Value t59479[] = {K_29856, q2_29863, Value(0.8)}; call(G.lit4_2804, undefined, t59479, uint32_t(3)); })}; invoke(t59477, NM(212), SITE(36807), t59478, uint32_t(5)); }); });
(void)({ const Value t59480 = P14_29859; ({ const Value t59481[] = {TX(2330), Value((-3.5)), Value(4.06), Value(0.8), ({ const Value t59482 = K_29856; ({ const Value t59483[] = {G.WHITE23_2782, Value(0.97)}; invoke(t59482, NM(198), SITE(36808), t59483, uint32_t(2)); }); })}; invoke(t59480, NM(60), SITE(36809), t59481, uint32_t(5)); }); });
Value l_29864 = listed({listed({Value((-14.0)), Value(7.0)}), listed({Value(18.0), Value(6.8)})});
for (Walk t59484(listed({Value((-14.0)), Value(4.6), Value(18.0)})); t59484.next();) { Value a2_29865 = t59484.now();
(void)({ const Value t59485 = P14_29859; ({ const Value t59486[] = {listed({listed({listed({a2_29865, Value(0.0)}), listed({a2_29865, Value(7.0)})})}), ({ const Value t59487[] = {listed({Value(186.0), Value(190.0), Value(192.0)})}; call(f3_29861, undefined, t59487, uint32_t(1)); }), Value(1.4)}; invoke(t59485, NM(213), SITE(36810), t59486, uint32_t(3)); }); });
}
{ double e_29866 = 0.0;
for (; (e_29866 < 22.0); (e_29866 = (e_29866 + 1.0))) {
{
double u_29867 = (e_29866 / 21.0); Value x_29868 = ({ const Value t59489[] = {element(element(l_29864, 0.0), 0.0), element(element(l_29864, 1.0), 0.0), Value(u_29867)}; call(G.mix_26, undefined, t59489, uint32_t(3)); }); double y_29869 = (6.9 - (0.8 * std::fabs(std::sin(((u_29867 * M_PI) * 2.0))))); double d_29870 = (0.14 * std::sin(({ double t59490 = (num(get(K_29856, NM(105), SITE(36811))) * 3.0); (t59490 + e_29866); })));
(void)({ const Value t59491 = P14_29859; ({ const Value t59492[] = {listed({listed({Value((num(x_29868) - 0.3)), Value(y_29869)}), listed({add(x_29868, Value(0.3)), Value(y_29869)}), listed({add(x_29868, Value(d_29870)), Value((y_29869 - 0.7))})}), ({ const Value t59493[] = {({ Value t59494 = G.BAND_2789; element(t59494, Jmod(e_29866, 6.0)); })}; call(f3_29861, undefined, t59493, uint32_t(1)); }), Value(false)}; invoke(t59491, NM(211), SITE(36812), t59492, uint32_t(3)); }); });
}
} }
(void)({ const Value t59495[] = {K_29856, i_29857, Value((-13.0)), Value(14.0), Value((num(get(i_29857, NM(88), SITE(36813))) - 0.6)), Value((num(get(i_29857, NM(88), SITE(36814))) - 5.0)), listed({Value(104.0), Value(104.0), Value(104.0)})}; call(G.lot2_2909, undefined, t59495, uint32_t(7)); });
{ double e_29871 = 0.0;
for (; (e_29871 < 4.0); (e_29871 = (e_29871 + 1.0))) {
{
(void)({ const Value t59497[] = {K_29856, Value(({ double t59498 = (num(get(i_29857, NM(64), SITE(36815))) - 9.0); (t59498 + (e_29871 * 6.4)); })), Value((num(get(i_29857, NM(88), SITE(36816))) - 3.6)), ({ Value t59500 = listed({TX(2237), TX(2238), TX(2240), TX(2241), TX(2331)}); element(t59500, ({ const Value t59499[] = {add(s2_29862, Value(e_29871)), Value(5.0)}; call(G.mod2_2856, undefined, t59499, uint32_t(2)); })); }), Value(1.0), add(s2_29862, Value((e_29871 * 3.0)))}; call(G.park3_2911, undefined, t59497, uint32_t(6)); });
}
} }
{ double e_29872 = 0.0;
for (; (e_29872 < 3.0); (e_29872 = (e_29872 + 1.0))) {
(void)({ double t59503 = (8.0 + (e_29872 * 1.4)); f3511(K_29856, P14_29859, t59503, 3.0, q2_29863, ({ Value t59502 = listed({TX(2332), TX(2333), TX(2334)}); element(t59502, e_29872); }), undefined); });
} }
return undefined;
}
Value w3510(const Call& c) { (void)c;  return Value(f3510(c[0], c[1], c[2])); }
// function 97280
Value w3582(const Call& c) { (void)c; Value self = c.self;  Box* M7_30324 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value own8_30323 = c.fn->held_()[1]; const Value k_30431 = c.fn->held_()[2];   
(void)(M7_30324->v = null);
return ({ const Value t60911 = element(own8_30323, k_30431); ({ const Value t60912[] = {self, argumentsOf(c)}; invoke(t60911, NM(1642), SITE(37583), t60912, uint32_t(2)); }); });
}
// put6 101358
Value f3768(Value p_31768, double nx_31769, double nz_31770, double h4_31771, Value c2_31772, Value V3_31751) { 
return ({ const Value t62854 = V3_31751; ({ const Value t62855[] = {element(p_31768, 0.0), element(p_31768, 1.0), element(p_31768, 2.0), Value(nx_31769), Value(nz_31770), Value(h4_31771), c2_31772}; invoke(t62854, NM(5), SITE(38466), t62855, uint32_t(7)); }); });
}
// function 101483
Value w3788(const Call& c) { Globals& G = *now_; (void)c;   const Value m3_31896 = c.fn->held_()[0];   
return ({ const Value t62975[] = {element(get(m3_31896, NM(166), SITE(38501)), 0.0)}; call(G.seamOn_3170, undefined, t62975, uint32_t(1)); });
}
// round13 103764
Value w3863(const Call& c) { Globals& G = *now_; (void)c;   Box* B12_32300 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* D9_32301 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value tone3_32269 = c.fn->held_()[2]; const Value U2_32278 = c.fn->held_()[3]; const Value card3_32267 = c.fn->held_()[4]; const Value V3_32270 = c.fn->held_()[5]; Box* at14_32294 = reinterpret_cast<Box*>(c.fn->held_()[6].b); const double W8_32276 = num(c.fn->held_()[7]); const double T4_32277 = num(c.fn->held_()[8]); Box* ex_32295 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* eb_32296 = reinterpret_cast<Box*>(c.fn->held_()[10].b);  Value p_32407 = c[0]; Value q2_32408 = c[1]; Value tube7_32409 = c[2]; 
double xs_32410 = (num(({ Value t64284 = get(q2_32408, NM(304), SITE(39648)); add(t64284, get(q2_32408, NM(610), SITE(39649))); })) / 2.0); Value z_32411 = add(B12_32300->v, Value((num(D9_32301->v) / 2.0))); double N8_32412 = (less(get(q2_32408, NM(30), SITE(39651)), Value(2.5), 0) ? 8.0 : (less(get(q2_32408, NM(30), SITE(39650)), Value(12.0), 0) ? 16.0 : 24.0)); double nl_32413 = (truthy(get(q2_32408, NM(40), SITE(39653))) ? (less(get(q2_32408, NM(30), SITE(39652)), Value(40.0), 1) ? 12.0 : 8.0) : 1.0); Value ys_32414 = ({ const Value t64296 = ({ const Value t64294 = ({ Arr* t64285 = array(1); spread(t64285, ({ const Value t64286[] = {({ const Value t64292 = ({ Arr* t64287 = array(2); spread(t64287, ({ const Value t64288 = p_32407; ({ const Value t64289[] = {Value(function(w3864, "", 1, {}, 2))}; invoke(t64288, NM(41), SITE(39654), t64289, uint32_t(1)); }); })); spread(t64287, ({ const Value t64290 = global(NM(136), SITE(39655)); ({ const Value t64291[] = {made(SHAPE(10), {Value((nl_32413 + 1.0))}), Value(function(w3865, "", 2, {q2_32408, Value(nl_32413)}, 2))}; invoke(t64290, NM(80), SITE(39656), t64291, uint32_t(2)); }); })); Value{t64287}; }); ({ const Value t64293[] = {Value(function(w3866, "", 1, {}, 2))}; invoke(t64292, NM(41), SITE(39657), t64293, uint32_t(1)); }); })}; construct(global(NM(433), SITE(39658)), t64286, uint32_t(1)); })); Value{t64285}; }); ({ const Value t64295[] = {Value(function(w3867, "", 2, {}, 2))}; invoke(t64294, NM(21), SITE(39659), t64295, uint32_t(1)); }); }); ({ const Value t64297[] = {Value(function(w3868, "", 3, {q2_32408}, 2))}; invoke(t64296, NM(4), SITE(39660), t64297, uint32_t(1)); }); }); Value lv_32416 = ({ const Value t64298 = ys_32414; ({ const Value t64299[] = {Value(function(w3870, "", 1, {p_32407, q2_32408}, 2))}; invoke(t64298, NM(41), SITE(39661), t64299, uint32_t(1)); }); });
Value c2_32417 = ({ const Value t64303 = get(q2_32408, NM(110), SITE(39662)); truthy(t64303) ? t64303 : ({ const Value t64300 = tone3_32269; ({ const Value t64301[] = {Value((xs_32410 - (0.1 * num(get(q2_32408, NM(30), SITE(39663)))))), ({ Value t64302 = get(q2_32408, NM(611), SITE(39664)); add(t64302, Value((0.4 * num(get(q2_32408, NM(167), SITE(39665)))))); })}; invoke(t64300, NM(901), SITE(39666), t64301, uint32_t(2)); }); }); });

{ double k_32441 = 0.0;
for (; ({ double t64305 = (k_32441 + 1.0); less(Value(t64305), lengthOf(lv_32416, SITE(39667)), 0); }); (k_32441 = (k_32441 + 1.0))) {
{
const Value t64306 = listOf(element(lv_32416, k_32441)); Value ya_32442 = element(t64306, 0.0); Value a2_32443 = element(t64306, 1.0); const Value t64307 = listOf(element(lv_32416, (k_32441 + 1.0))); Value yb_32444 = element(t64307, 0.0); Value b_32445 = element(t64307, 1.0); double sl_32446 = ({ double t64308 = (num(a2_32443) - num(b_32445)); (t64308 / Jmax(0.05, (num(yb_32444) - num(ya_32442)))); });
{ double e_32447 = 0.0;
for (; (e_32447 < N8_32412); (e_32447 = (e_32447 + 1.0))) {
{
double t0_32448 = ((e_32447 / N8_32412) * 6.2832); double t1_32449 = (((e_32447 + 1.0) / N8_32412) * 6.2832); Value l_32451 = listed({listed({Value(t0_32448), a2_32443, ya_32442}), listed({Value(t1_32449), a2_32443, ya_32442}), listed({Value(t1_32449), b_32445, yb_32444}), listed({Value(t0_32448), a2_32443, ya_32442}), listed({Value(t1_32449), b_32445, yb_32444}), listed({Value(t0_32448), b_32445, yb_32444})});
for (Walk t64310(l_32451); t64310.next();) { const Value t64311 = listOf(t64310.now()); Value t_32453 = element(t64311, 0.0); Value w2_32454 = element(t64311, 1.0); Value y2_32455 = element(t64311, 2.0);
{
Value q3_32456 = f3871(t_32453, Jmin(num(get(card3_32267, NM(612), SITE(39668))), num(y2_32455)), w2_32454, U2_32278, xs_32410, tube7_32409, card3_32267, W8_32276, T4_32277);
(void)({ const Value t64312 = V3_32270; ({ const Value t64313[] = {({ Arr* t64314 = array(1); spread(t64314, f3872(t_32453, w2_32454, y2_32455, xs_32410, z_32411)); const Value t64314r = call(at14_32294->v, undefined, t64314->a, uint32_t(t64314->n)); keep(t64314); t64314r; }), q3_32456, c2_32417, Value(((less(element(q3_32456, 0.0), Value(0.0), 0) || less(element(q3_32456, 0.0), Value(1.0), 1)) ? G.PLAIN4_3258 : G.SKIN7_3255)), f3873(t_32453, sl_32446, ex_32295, eb_32296)}; invoke(t64312, NM(427), SITE(39669), t64313, uint32_t(5)); }); });
}
}
}
} }
}
} }
const Value t64315 = listOf(element(lv_32416, (num(lengthOf(lv_32416, SITE(39670))) - 1.0))); Value y_32420 = element(t64315, 0.0); Value w_32421 = element(t64315, 1.0);
if (less(w_32421, Value(0.25), 1)) {
{ double e_32457 = 0.0;
for (; (e_32457 < N8_32412); (e_32457 = (e_32457 + 1.0))) {
(void)({ Value t64319 = listed({listed({Value(xs_32410), y_32420, z_32411}), f3872(Value(((e_32457 / N8_32412) * 6.2832)), w_32421, y_32420, xs_32410, z_32411), f3872(Value((((e_32457 + 1.0) / N8_32412) * 6.2832)), w_32421, y_32420, xs_32410, z_32411)}); double t64320 = G.PLAIN4_3258; Value t64321 = ({ const Value t64318 = get(tone3_32269, NM(209), SITE(39671)); truthy(t64318) ? t64318 : ({ const Value t64317[] = {c2_32417, Value(0.85)}; call(G.dark3_3261, undefined, t64317, uint32_t(2)); }); }); f3877(t64319, t64320, t64321, listed({Value(0.0), Value(1.0), Value(0.0)}), undefined, undefined, V3_32270, at14_32294); });
} }
}
return undefined;
}
// drawn 103942
double f3917(Value p_32631, Value q2_32632, double near24_32606, double near13_32605) { Globals& G = *now_; 
double n3_32633 = (truthy(({ const Value t64547 = get(p_32631, NM(200), SITE(39865)); !truthy(t64547) ? t64547 : get(q2_32632, NM(200), SITE(39866)); })) ? near24_32606 : near13_32605);
if (less(({ const Value t64548[] = {get(p_32631, NM(0), SITE(39867)), get(q2_32632, NM(0), SITE(39868))}; call(G.apartX_3263, undefined, t64548, uint32_t(2)); }), Value(n3_32633), 1)) {
return 9000000000.0;
}
if (truthy(({ const Value t64549 = get(p_32631, NM(64), SITE(39869)); !truthy(t64549) ? t64549 : Value(!truthy(get(q2_32632, NM(64), SITE(39870)))); }))) {
(void)({ const Value t64550 = listed({q2_32632, p_32631}); const Value t64551 = listOf(t64550); p_32631 = element(t64551, 0.0); q2_32632 = element(t64551, 1.0); t64550; });
}
double g_32634 = 1000000000.0;
for (Walk t64552(f3914(p_32631)); t64552.next();) { Value l_32635 = t64552.now();
if (truthy(get(q2_32632, NM(200), SITE(39871)))) {
{
for (Walk t64553(get(get(q2_32632, NM(200), SITE(39872)), NM(168), SITE(39873))); t64553.next();) { Value e_32636 = t64553.now();
(void)(g_32634 = ({ double t64555 = g_32634; Jmin(t64555, num(({ const Value t64554[] = {l_32635, e_32636}; call(G.apartX_3263, undefined, t64554, uint32_t(2)); }))); }));
}
}
} else {
for (Walk t64556(listed({get(get(q2_32632, NM(64), SITE(39874)), NM(584), SITE(39875)), ({ Value t64558; t64558 = ({ const Value t64559 = get(get(q2_32632, NM(64), SITE(39876)), NM(217), SITE(39877)); if (t64559.none()) goto L64557; get(t64559, NM(584), SITE(39878)); }); L64557: t64558; }), ({ Value t64561; t64561 = ({ const Value t64562 = get(get(q2_32632, NM(64), SITE(39879)), NM(1151), SITE(39880)); if (t64562.none()) goto L64560; get(t64562, NM(584), SITE(39881)); }); L64560: t64561; })})); t64556.next();) { Value e_32637 = t64556.now();
if (truthy(e_32637)) {
(void)(g_32634 = ({ double t64564 = g_32634; Jmin(t64564, num(({ const Value t64563[] = {e_32637, l_32635}; call(G.beside3_3262, undefined, t64563, uint32_t(2)); }))); }));
}
}
}
}
return ((g_32634 > n3_32633) ? 9000000000.0 : g_32634);
}
// tone3 104534
Value w3983(const Call& c) { (void)c;     Value q2_33066 = c[0]; 
return q2_33066;
}
// Y 108739
double f4252(Value v_34683, double y_34675, double th_34630, double kE_34631) { 
return (((y_34675 + th_34630) - 2.0) - (num(v_34683) * kE_34631));
}
// thin2 108873
double f4269(double z_34783, Value E2_34614) { 
return (truthy(({ const Value t68454 = get(E2_34614, NM(852), SITE(42361)); !truthy(t68454) ? t68454 : Value(less(Value(z_34783), get(E2_34614, NM(852), SITE(42362)), 1)); })) ? 0.5 : 1.0);
}
// W8 108915
Value f4278(Value y_34869, Value E2_34614) { Globals& G = *now_; 
Value s2_34870 = get(E2_34614, NM(1761), SITE(42371));
if (less(y_34869, element(element(s2_34870, 0.0), 1.0), 2)) {
return element(element(s2_34870, 0.0), 0.0);
}
{ double i_34871 = 1.0;
for (; ({ double t68470 = i_34871; less(Value(t68470), lengthOf(s2_34870, SITE(42372)), 0); }); (i_34871 = (i_34871 + 1.0))) {
if (less(y_34869, element(element(s2_34870, i_34871), 1.0), 2)) {
return ({ const Value t68471[] = {element(element(s2_34870, (i_34871 - 1.0)), 0.0), element(element(s2_34870, i_34871), 0.0), Value(({ double t68473 = (num(y_34869) - num(element(element(s2_34870, (i_34871 - 1.0)), 1.0))); (t68473 / Jmax(0.01, ({ Value t68472 = element(element(s2_34870, i_34871), 1.0); (num(t68472) - num(element(element(s2_34870, (i_34871 - 1.0)), 1.0))); }))); }))}; call(G.mix_26, undefined, t68471, uint32_t(3)); });
}
} }
return Value(0.0);
}
Value w4278(const Call& c) { (void)c; const Value E2_34614 = c.fn->held_()[0]; return Value(f4278(c[0], E2_34614)); }
// function 108944
Value w4283(const Call& c) { Globals& G = *now_; (void)c;   const Value back0_34844 = c.fn->held_()[0]; const Value len_34625 = c.fn->held_()[1]; const Value E2_34614 = c.fn->held_()[2]; const double M7_34842 = num(c.fn->held_()[3]); const Value W8_34836 = c.fn->held_()[4]; const Value TOP13_34843 = c.fn->held_()[5]; const Value O2_34835 = c.fn->held_()[6]; Box* topH_34658 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value base9_34837 = c.fn->held_()[8]; const Value roof4_34838 = c.fn->held_()[9]; const Value bay4_34839 = c.fn->held_()[10];  Value u_34888 = c[0]; 
Value z_34889 = add(back0_34844, Value((num(u_34888) * (num(len_34625) - num(back0_34844))))); const Value t68506 = listOf(f4282(z_34889, O2_34835, len_34625, topH_34658, base9_34837, roof4_34838, E2_34614, bay4_34839)); Value t_34890 = element(t68506, 0.0); Value b_34891 = element(t68506, 1.0); Value pl_34892 = ({ const Value t68507[] = {get(E2_34614, NM(424), SITE(42390)), Value((num(z_34889) / num(len_34625)))}; call(G.line4_3444, undefined, t68507, uint32_t(2)); }); double d_34893 = Jmin(3.2, ((num(t_34890) - num(b_34891)) * 0.25)); Value l_34894 = Value(array());
{ double k_34896 = 0.0;
for (; (k_34896 <= M7_34842); (k_34896 = (k_34896 + 1.0))) {
{
Value y_34897 = add(b_34891, Value((({ double t68509 = ((num(t_34890) - d_34893) - num(b_34891)); (t68509 * k_34896); }) / M7_34842)));
(void)({ const Value t68510 = l_34894; ({ const Value t68511[] = {listed({f4281((num(f4278(y_34897, E2_34614)) * num(pl_34892)), y_34897, z_34889, E2_34614), y_34897, z_34889})}; invoke(t68510, NM(5), SITE(42391), t68511, uint32_t(1)); }); });
}
} }
Value we_34895 = element(element(l_34894, M7_34842), 0.0);
for (Walk t68512(TOP13_34843); t68512.next();) { Value q2_34898 = t68512.now();
(void)({ const Value t68513 = l_34894; ({ const Value t68514[] = {listed({Value((num(we_34895) * num(q2_34898))), Value((num(t_34890) - (d_34893 * Jpow(num(q2_34898), 5.0)))), z_34889})}; invoke(t68513, NM(5), SITE(42392), t68514, uint32_t(1)); }); });
}
return l_34894;
}
// function 109296
Value w4369(const Call& c) { (void)c;   const Value s2_35332 = c.fn->held_()[0]; const double N8_35317 = num(c.fn->held_()[1]);  const Value t68843 = listOf(c[0]); Value a2_35348 = element(t68843, 0.0); Value b_35349 = element(t68843, 1.0); 
return f4367(a2_35348, b_35349, s2_35332, N8_35317);
}
// function 110147
Value w4415(const Call& c) { (void)c;   const Value q2_35518 = c.fn->held_()[0]; const Value P14_35524 = c.fn->held_()[1];   
return ({ Value t69275; t69275 = ({ const Value t69276 = q2_35518; const Value t69277 = get(t69276, NM(1712), SITE(42719)); if (t69277.none()) goto L69274; ({ const Value t69278[] = {P14_35524}; call(t69277, t69276, t69278, uint32_t(1)); }); }); L69274: t69275; });
}
// function 127511
Value w4491(const Call& c) { (void)c;     Value d_35912 = c[0]; 
return listed({add(get(d_35912, NM(64), SITE(43198)), Value(40.0)), Value((num(get(d_35912, NM(65), SITE(43199))) - 40.0))});
}
// function 132426
Value w4504(const Call& c) { (void)c;   const double s2_35993 = num(c.fn->held_()[0]);  const Value t70364 = listOf(c[0]); Value u_36002 = element(t70364, 0.0); Value v_36003 = element(t70364, 1.0); 
return listed({Value(((-num(u_36002)) * s2_35993)), v_36003});
}
// shred 133919
Value f4529(Value x_36246, double a2_36247, double b_36248, Value turn5_36249, double seed2_36250, Value k_36251, Value T4_36252, Value indoor_36253) { 
Value body3_36255 = ({ const Value t70838[] = {TX(2592)}; call(T4_36252, undefined, t70838, uint32_t(1)); }); Value edge5_36256 = (truthy(indoor_36253) ? TX(1481) : ({ const Value t70839[] = {TX(1481)}; call(T4_36252, undefined, t70839, uint32_t(1)); })); Value light4_36257 = ({ const Value t70840[] = {TX(1533)}; call(T4_36252, undefined, t70840, uint32_t(1)); });
(void)({ const Value t70841 = TX(72); set(x_36246, NM(138), t70841, SITE(43502)); t70841; });
(void)({ const Value t70842 = body3_36255; set(x_36246, NM(49), t70842, SITE(43503)); t70842; });
(void)({ const Value t70843 = edge5_36256; set(x_36246, NM(140), t70843, SITE(43504)); t70843; });
(void)({ const double t70844 = 0.6; set(x_36246, NM(144), Value(t70844), SITE(43505)); t70844; });
if ((a2_36247 < (0.15 * num(k_36251)))) {
{
double c2_36264 = Jmax(1.6, (a2_36247 * 0.5)); double d2_36265 = Jmax(1.1, (b_36248 * 0.55));
(void)({ const Value t70845 = x_36246; invoke(t70845, NM(141), SITE(43506), nullptr, uint32_t(0)); });
(void)({ const Value t70846 = x_36246; ({ const Value t70847[] = {Value((-c2_36264)), Value((d2_36265 * 0.6))}; invoke(t70846, NM(148), SITE(43507), t70847, uint32_t(2)); }); });
(void)({ const Value t70848 = x_36246; ({ const Value t70849[] = {Value(((-c2_36264) * 0.7)), Value(((-d2_36265) * (0.5 + (0.5 * f4530(1.0, seed2_36250)))))}; invoke(t70848, NM(147), SITE(43508), t70849, uint32_t(2)); }); });
(void)({ const Value t70850 = x_36246; ({ const Value t70851[] = {Value((c2_36264 * 0.2)), Value((-d2_36265))}; invoke(t70850, NM(147), SITE(43509), t70851, uint32_t(2)); }); });
(void)({ const Value t70852 = x_36246; ({ const Value t70853[] = {Value(c2_36264), Value((((-d2_36265) * 0.2) * f4530(2.0, seed2_36250)))}; invoke(t70852, NM(147), SITE(43510), t70853, uint32_t(2)); }); });
(void)({ const Value t70854 = x_36246; ({ const Value t70855[] = {Value((c2_36264 * (0.5 + (0.4 * f4530(3.0, seed2_36250))))), Value((d2_36265 * 0.6))}; invoke(t70854, NM(147), SITE(43511), t70855, uint32_t(2)); }); });
(void)({ const Value t70856 = x_36246; invoke(t70856, NM(146), SITE(43512), nullptr, uint32_t(0)); });
(void)({ const Value t70857 = x_36246; invoke(t70857, NM(143), SITE(43513), nullptr, uint32_t(0)); });
(void)({ const Value t70858 = x_36246; invoke(t70858, NM(145), SITE(43514), nullptr, uint32_t(0)); });
return undefined;
}
}
double d_36258 = Jmax(1.5, (b_36248 * 0.5)); double bow4_36259 = Jmin((a2_36247 * 0.2), ((a2_36247 * a2_36247) / (2.6 * num(k_36251)))); double N8_36261 = Jmax(4.0, Jmin(12.0, Jround((a2_36247 / Jmax(3.2, (0.05 * num(k_36251)))))));
{
double l_36267 = ((bow4_36259 * (1.0 - std::cos(num(turn5_36249)))) * 0.5);
(void)({ const Value t70859 = x_36246; ({ const Value t70860[] = {Value((l_36267 * std::sin(num(turn5_36249)))), Value(((-l_36267) * std::cos(num(turn5_36249))))}; invoke(t70859, NM(165), SITE(43515), t70860, uint32_t(2)); }); });
}
(void)({ const Value t70862 = ({ const Value t70861[] = {TX(2593)}; call(T4_36252, undefined, t70861, uint32_t(1)); }); set(x_36246, NM(140), t70862, SITE(43516)); t70862; });
(void)({ const double t70863 = 0.6; set(x_36246, NM(144), Value(t70863), SITE(43517)); t70863; });
(void)({ const Value t70864 = x_36246; invoke(t70864, NM(141), SITE(43518), nullptr, uint32_t(0)); });
for (Walk t70865(listed({Value((-1.0)), Value(1.0)})); t70865.next();) { Value e_36268 = t70865.now();
{ double n3_36269 = 0.0;
for (; (n3_36269 < 3.0); (n3_36269 = (n3_36269 + 1.0))) {
{
double u_36270 = (num(e_36268) * 0.48); double l_36271 = ((0.04 + (0.05 * f4530(({ double t70867 = n3_36269; (t70867 + (num(e_36268) * 5.0)); }), seed2_36250))) * num(k_36251));
(void)({ const Value t70868 = x_36246; ({ const Value t70869[] = {Value((u_36270 * a2_36247)), Value(({ double t70870 = f4531(u_36270, bow4_36259); (t70870 + (((n3_36269 - 1.0) * d_36258) * 0.5)); }))}; invoke(t70868, NM(148), SITE(43519), t70869, uint32_t(2)); }); });
(void)({ const Value t70871 = x_36246; ({ const Value t70872[] = {Value(((u_36270 * a2_36247) + (num(e_36268) * l_36271))), Value(({ double t70874 = f4531(u_36270, bow4_36259); (t70874 + ({ double t70873 = ((n3_36269 - 1.0) * d_36258); (t70873 * (0.7 + f4530((n3_36269 + 9.0), seed2_36250))); })); }))}; invoke(t70871, NM(147), SITE(43520), t70872, uint32_t(2)); }); });
}
} }
}
(void)({ const Value t70875 = x_36246; invoke(t70875, NM(145), SITE(43521), nullptr, uint32_t(0)); });
(void)({ const Value t70876 = x_36246; invoke(t70876, NM(141), SITE(43522), nullptr, uint32_t(0)); });
{ double n3_36272 = 0.0;
for (; (n3_36272 <= N8_36261); (n3_36272 = (n3_36272 + 1.0))) {
{
double u_36273 = ((n3_36272 / N8_36261) - 0.5);
(void)({ const Value t70878 = x_36246; ({ const Value t70879[] = {Value(((u_36273 * a2_36247) * (((n3_36272 == 0.0) || (n3_36272 == N8_36261)) ? (0.9 + (0.1 * f4530(4.0, seed2_36250))) : 1.0))), Value((f4531(u_36273, bow4_36259) - d_36258))}; invoke(t70878, NM(147), SITE(43523), t70879, uint32_t(2)); }); });
}
} }
(void)({ const Value t70880 = x_36246; ({ const Value t70881[] = {Value((a2_36247 * 0.5)), Value((f4531(0.5, bow4_36259) - (d_36258 * 0.1)))}; invoke(t70880, NM(147), SITE(43524), t70881, uint32_t(2)); }); });
(void)({ const Value t70882 = x_36246; ({ const Value t70883[] = {Value((a2_36247 * 0.455)), Value((f4531(0.455, bow4_36259) + (d_36258 * 0.3)))}; invoke(t70882, NM(147), SITE(43525), t70883, uint32_t(2)); }); });
(void)({ const Value t70884 = x_36246; ({ const Value t70885[] = {Value((a2_36247 * 0.485)), Value((f4531(0.485, bow4_36259) + (d_36258 * 0.8)))}; invoke(t70884, NM(147), SITE(43526), t70885, uint32_t(2)); }); });
{ double n3_36274 = N8_36261;
for (; (n3_36274 >= 0.0); (n3_36274 = (n3_36274 - 1.0))) {
{
double u_36275 = (((n3_36274 / N8_36261) - 0.5) * 0.94);
(void)({ const Value t70887 = x_36246; ({ const Value t70888[] = {Value((u_36275 * a2_36247)), Value((f4531(u_36275, bow4_36259) + (d_36258 * 0.85)))}; invoke(t70887, NM(147), SITE(43527), t70888, uint32_t(2)); }); });
}
} }
(void)({ const Value t70889 = x_36246; ({ const Value t70890[] = {Value(((-a2_36247) * 0.5)), Value((f4531(0.5, bow4_36259) + (d_36258 * 0.2)))}; invoke(t70889, NM(147), SITE(43528), t70890, uint32_t(2)); }); });
(void)({ const Value t70891 = x_36246; ({ const Value t70892[] = {Value(((-a2_36247) * 0.46)), Value((f4531(0.46, bow4_36259) - (d_36258 * 0.4)))}; invoke(t70891, NM(147), SITE(43529), t70892, uint32_t(2)); }); });
(void)({ const Value t70893 = x_36246; invoke(t70893, NM(146), SITE(43530), nullptr, uint32_t(0)); });
(void)({ const Value t70894 = x_36246; invoke(t70894, NM(143), SITE(43531), nullptr, uint32_t(0)); });
(void)({ const Value t70895 = edge5_36256; set(x_36246, NM(140), t70895, SITE(43532)); t70895; });
(void)({ const double t70896 = 0.7; set(x_36246, NM(144), Value(t70896), SITE(43533)); t70896; });
(void)({ const Value t70897 = x_36246; invoke(t70897, NM(145), SITE(43534), nullptr, uint32_t(0)); });
(void)({ const Value t70898 = light4_36257; set(x_36246, NM(140), t70898, SITE(43535)); t70898; });
(void)({ const double t70899 = Jmax(0.7, (d_36258 * 0.34)); set(x_36246, NM(144), Value(t70899), SITE(43536)); t70899; });
(void)({ const Value t70900 = TX(657); set(x_36246, NM(139), t70900, SITE(43537)); t70900; });
(void)({ const Value t70901 = x_36246; invoke(t70901, NM(141), SITE(43538), nullptr, uint32_t(0)); });
{ double n3_36276 = 0.0;
for (; (n3_36276 < N8_36261); (n3_36276 = (n3_36276 + 1.0))) {
{
double u_36277 = (((n3_36276 + 0.16) / N8_36261) - 0.5); double w_36278 = (((n3_36276 + 0.8) / N8_36261) - 0.5);
(void)({ const Value t70903 = x_36246; ({ const Value t70904[] = {Value((u_36277 * a2_36247)), Value((f4531(u_36277, bow4_36259) - (d_36258 * 0.8)))}; invoke(t70903, NM(148), SITE(43539), t70904, uint32_t(2)); }); });
(void)({ const Value t70905 = x_36246; ({ const Value t70906[] = {Value((w_36278 * a2_36247)), Value((f4531(w_36278, bow4_36259) - (d_36258 * 0.8)))}; invoke(t70905, NM(147), SITE(43540), t70906, uint32_t(2)); }); });
}
} }
(void)({ const Value t70907 = x_36246; invoke(t70907, NM(145), SITE(43541), nullptr, uint32_t(0)); });
return undefined;
}
// function 146400
Value w4653(const Call& c) { (void)c;   const Value k_36935 = c.fn->held_()[0];  Value e_36942 = c[0]; 
return Value(equal(get(e_36942, NM(117), SITE(44541)), k_36935));
}
// function 146400
Value w4654(const Call& c) { (void)c;   const Value c2_36934 = c.fn->held_()[0]; const Value q2_36937 = c.fn->held_()[1]; Box* ready7_36748 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value s2_36933 = c.fn->held_()[3];  Value d_36943 = c[0]; 
return ({ const Value t72201 = ({ const Value t72196 = ({ const bool t72195 = (!equal(d_36943, c2_36934) && ({ Value t72193 = get(d_36943, NM(92), SITE(44542)); equal(t72193, get(q2_36937, NM(1840), SITE(44543))); })); !t72195 ? Value(t72195) : ({ const Value t72194[] = {s2_36933, d_36943}; call(ready7_36748->v, undefined, t72194, uint32_t(2)); }); }); !truthy(t72196) ? t72196 : Value(!truthy(get(d_36943, NM(1909), SITE(44544)))); }); !truthy(t72201) ? t72201 : Value(({ Value t72200 = ({ Value t72198; t72198 = ({ const Value t72199 = get(s2_36933, NM(1910), SITE(44545)); if (t72199.none()) goto L72197; get(t72199, NM(81), SITE(44546)); }); L72197: t72198; }); !equal(t72200, get(d_36943, NM(1), SITE(44547))); })); });
}
// function 150385
Value w4982(const Call& c) { Globals& G = *now_; (void)c;   const Value refs_38013 = c.fn->held_()[0]; const Value s2_38012 = c.fn->held_()[1];  Value q2_38035 = c[0]; 
Value m3_38036 = (truthy(get(q2_38035, NM(892), SITE(48224))) ? listed({made(SHAPE(769), {TX(26)})}) : ({ const Value t75997 = refs_38013; ({ const Value t75998[] = {Value(function(w4983, "", 1, {s2_38012, q2_38035}, 2))}; invoke(t75997, NM(41), SITE(48223), t75998, uint32_t(1)); }); })); Value good_38037 = ({ const Value t76003 = ({ const Value t75999 = m3_38036; ({ const Value t76000[] = {Value(function(w4984, "", 1, {}, 2))}; invoke(t75999, NM(332), SITE(48225), t76000, uint32_t(1)); }); }); truthy(t76003) ? t76003 : ({ const Value t76001 = m3_38036; ({ const Value t76002[] = {Value(function(w4985, "", 1, {}, 2))}; invoke(t76001, NM(332), SITE(48226), t76002, uint32_t(1)); }); }); }); double fast_38038 = (truthy(({ const Value t76012 = get(q2_38035, NM(2042), SITE(48232)); !truthy(t76012) ? t76012 : ({ Value t76010; t76010 = ({ const Value t76011 = good_38037; if (t76011.none()) goto L76009; get(t76011, NM(912), SITE(48233)); }); L76009: t76010; }); })) ? ({ double t76008 = f4796(get(good_38037, NM(912), SITE(48227)), undefined, undefined); (t76008 / num(({ const Value t76004 = global(NM(39), SITE(48228)); ({ Arr* t76005 = array(1); spread(t76005, ({ const Value t76006 = get(q2_38035, NM(1376), SITE(48229)); ({ const Value t76007[] = {Value(function(w4986, "", 1, {}, 2))}; invoke(t76006, NM(41), SITE(48230), t76007, uint32_t(1)); }); })); const Value t76005r = invoke(t76004, NM(259), SITE(48231), t76005->a, uint32_t(t76005->n)); keep(t76005); t76005r; }); }))); }) : 1.0);
return made(SHAPE(806), {q2_38035, (truthy(good_38037) ? TX(26) : ({ const Value t76017 = element(({ const Value t76015 = ({ const Value t76013 = m3_38036; ({ const Value t76014[] = {Value(function(w4987, "", 1, {}, 2))}; invoke(t76013, NM(41), SITE(48234), t76014, uint32_t(1)); }); }); ({ const Value t76016[] = {Value(function(w4988, "", 2, {}, 2))}; invoke(t76015, NM(21), SITE(48235), t76016, uint32_t(1)); }); }), 0.0); truthy(t76017) ? t76017 : TX(3513); })), (truthy(good_38037) ? ({ const Value t76018 = get(good_38037, NM(2045), SITE(48236)); !t76018.none() ? t76018 : Value(0.0); }) : ({ Value t76020 = get(q2_38035, NM(1968), SITE(48237)); add(t76020, ({ const Value t76019 = get(q2_38035, NM(2043), SITE(48238)); truthy(t76019) ? t76019 : Value(0.0); })); })), Value(({ double t76032 = ({ double t76031 = ({ Value t76027 = ({ Value t76026 = ({ Value t76023 = ({ const Value t76021[] = {q2_38035}; call(G.RANK_4618, undefined, t76021, uint32_t(1)); }); add(t76023, Value((truthy(({ const Value t76022 = get(q2_38035, NM(2042), SITE(48239)); !truthy(t76022) ? t76022 : Value(less(get(get(s2_38012, NM(1862), SITE(48240)), NM(944), SITE(48241)), Value(2.0), 1)); })) ? ((fast_38038 < 1.015) ? 5.0 : ((fast_38038 < 1.04) ? 1.0 : (-4.0))) : 0.0))); }); add(t76026, Value((truthy(({ const Value t76025 = get(q2_38035, NM(2008), SITE(48242)); !truthy(t76025) ? t76025 : get(({ Value t76024 = get(s2_38012, NM(1981), SITE(48243)); element(t76024, get(q2_38035, NM(2008), SITE(48244))); }), NM(2009), SITE(48245)); })) ? 0.5 : 0.0))); }); (num(t76027) - (equal(get(q2_38035, NM(179), SITE(48246)), TX(3164)) ? 1.0 : 0.0)); }); (t76031 + (truthy(({ const Value t76030 = get(q2_38035, NM(1431), SITE(48247)); !truthy(t76030) ? t76030 : ({ const Value t76028 = refs_38013; ({ const Value t76029[] = {Value(function(w4989, "", 1, {s2_38012, q2_38035}, 2))}; invoke(t76028, NM(8), SITE(48248), t76029, uint32_t(1)); }); }); })) ? 9.0 : 0.0)); }); (t76032 - (((equal(get(q2_38035, NM(9), SITE(48249)), TX(3142)) && !truthy(get(q2_38035, NM(1431), SITE(48250)))) && less(get(s2_38012, NM(18), SITE(48251)), Value(30.0), 0)) ? 4.0 : 0.0)); }))});
}
// function 150386
Value w4984(const Call& c) { (void)c;     Value x_38040 = c[0]; 
return Value(!truthy(get(x_38040, NM(835), SITE(48253))));
}
// function 151433
Value w5063(const Call& c) { (void)c;     Value p2_38316 = c[0]; 
(void)({ const Value t76665 = p2_38316; ({ const Value t76666[] = {Value((-0.05)), Value(0.0), Value(1.02), Value(2.12), TX(3674)}; invoke(t76665, NM(108), SITE(48685), t76666, uint32_t(5)); }); });
(void)({ const Value t76667 = p2_38316; ({ const Value t76668[] = {Value(0.0), Value(0.0), Value(0.92), Value(2.05), TX(3703)}; invoke(t76667, NM(108), SITE(48686), t76668, uint32_t(5)); }); });
(void)({ const Value t76669 = p2_38316; ({ const Value t76670[] = {Value(0.12), Value(1.2), Value(0.68), Value(0.62), TX(3704)}; invoke(t76669, NM(108), SITE(48687), t76670, uint32_t(5)); }); });
(void)({ const Value t76671 = p2_38316; ({ const Value t76672[] = {TX(3705), Value(0.46), Value(1.45), Value(0.12), TX(3706)}; invoke(t76671, NM(104), SITE(48688), t76672, uint32_t(5)); }); });
(void)({ const Value t76673 = p2_38316; ({ const Value t76674[] = {TX(3707), Value(0.46), Value(1.32), Value(0.055), TX(3706), TX(34), Value(500.0)}; invoke(t76673, NM(104), SITE(48689), t76674, uint32_t(7)); }); });
(void)({ const Value t76675 = p2_38316; ({ const Value t76676[] = {Value(0.83), Value(1.0), Value(0.028), TX(3708)}; invoke(t76675, NM(94), SITE(48690), t76676, uint32_t(4)); }); });
return undefined;
}
// function 151454
Value w5071(const Call& c) { Globals& G = *now_; (void)c;     Value p3_38324 = c[0]; 
return ({ const Value t76690[] = {p3_38324, Value(5.0)}; call(G.lying_1345, undefined, t76690, uint32_t(2)); });
}
// function 151979
Value w5102(const Call& c) { (void)c;     Value q2_38451 = c[0]; 
return listed({get(q2_38451, NM(1), SITE(48893)), q2_38451});
}
// function 152388
Value w5147(const Call& c) { (void)c;   const Value x_38616 = c.fn->held_()[0]; const Value y_38614 = c.fn->held_()[1]; const bool old3_38613 = truthy(c.fn->held_()[2]); const Value i1_38599 = c.fn->held_()[3]; const Value i2_38600 = c.fn->held_()[4];  Value p_38620 = c[0]; 
(void)({ const Value t77264 = p_38620; ({ const Value t77265[] = {x_38616, Value(0.0), Value(function(w5148, "", 1, {y_38614}, 2)), Value(0.0), Value((-1.0)), Value(1.0)}; invoke(t77264, NM(410), SITE(49078), t77265, uint32_t(6)); }); });
(void)({ const Value t77266 = p_38620; ({ const Value t77267[] = {x_38616, y_38614, Value(function(w5149, "", 1, {Value(old3_38613), i1_38599, i2_38600}, 2))}; invoke(t77266, NM(410), SITE(49079), t77267, uint32_t(3)); }); });
return undefined;
}
// function 152648
Value w5159(const Call& c) { (void)c;   const Value w_38656 = c.fn->held_()[0]; const Value k_38653 = c.fn->held_()[1]; const double top2_38661 = num(c.fn->held_()[2]); const Value X_38654 = c.fn->held_()[3]; const Value P14_38651 = c.fn->held_()[4];  Value p2_38674 = c[0]; 
double L3_38675 = (num(w_38656) / num(k_38653)); double up6_38676 = (top2_38661 / num(k_38653));
{ double a2_38677 = (Jmod((num(({ const Value t77413[] = {get(P14_38651, NM(110), SITE(49161))}; call(X_38654, undefined, t77413, uint32_t(1)); })) / num(k_38653)), 1.5) - 1.5);
for (; (a2_38677 < L3_38675); (void)(a2_38677 = (a2_38677 + 1.5))) {
{
(void)({ const Value t77414 = p2_38674; ({ const Value t77415[] = {Value(a2_38677), Value(0.0), Value(0.12), Value(up6_38676), TX(3825), Value(0.0)}; invoke(t77414, NM(108), SITE(49162), t77415, uint32_t(6)); }); });
if ((up6_38676 > 0.5)) {
(void)({ const Value t77416 = p2_38674; ({ const Value t77417[] = {listed({listed({Value((a2_38677 + 0.06)), Value(0.0)}), listed({Value((a2_38677 + 0.8)), Value(Jmin(up6_38676, 0.8))}), listed({Value((a2_38677 + 1.56)), Value(0.0)})}), TX(3826), Value(0.06)}; invoke(t77416, NM(168), SITE(49163), t77417, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// function 154409
Value w5294(const Call& c) { (void)c;   const Value s2_39088 = c.fn->held_()[0];  Value p3_39145 = c[0]; 
(void)({ Value t78859 = ({ const Value t78858 = get(s2_39088, NM(2116), SITE(49907)); !t78858.none() ? t78858 : Value(0.0); }); f5015(p3_39145, t78859, made(SHAPE(861), {get(s2_39088, NM(2170), SITE(49908))})); });
return undefined;
}
// shedBlown 155605
Value w5386(const Call& c) { Globals& G = *now_; (void)c;     const Value t79541 = c[0]; needObject(t79541); Value P14_39361 = get(t79541, NM(614), SITE(50243)); 
Value X_39362 = add(get(P14_39361, NM(110), SITE(50244)), Value(0.05)); Value r_39363 = ({ const Value t79542[] = {TX(2675), add(X_39362, Value(1.15))}; construct(G.Way2_4691, t79542, uint32_t(2)); }); Value y_39364 = ({ const Value t79543[] = {TX(2781), Value((num(X_39362) - 2.3))}; construct(G.Way2_4691, t79543, uint32_t(2)); });
(void)({ const Value t79554 = ({ const Value t79552 = ({ const Value t79550 = ({ const Value t79548 = ({ const Value t79546 = ({ const Value t79544 = r_39363; ({ const Value t79545[] = {Value((-1.0))}; invoke(t79544, NM(625), SITE(50245), t79545, uint32_t(1)); }); }); ({ const Value t79547[] = {TX(753), Value(3.0)}; invoke(t79546, NM(904), SITE(50246), t79547, uint32_t(2)); }); }); ({ const Value t79549[] = {TX(3790), Value(1.3), made(SHAPE(863), {made(SHAPE(864), {Value(0.88), listed({listed({Value(0.1), Value(0.0)}), listed({Value((-0.1)), Value(0.0)})})})})}; invoke(t79548, NM(904), SITE(50247), t79549, uint32_t(3)); }); }); ({ const Value t79551[] = {TX(910), Value(9.0)}; invoke(t79550, NM(904), SITE(50248), t79551, uint32_t(2)); }); }); ({ const Value t79553[] = {TX(783), Value(40.0)}; invoke(t79552, NM(904), SITE(50249), t79553, uint32_t(2)); }); }); invoke(t79554, NM(65), SITE(50250), nullptr, uint32_t(0)); });
(void)({ const Value t79565 = ({ const Value t79563 = ({ const Value t79561 = ({ const Value t79559 = ({ const Value t79557 = ({ const Value t79555 = y_39364; ({ const Value t79556[] = {Value((num(X_39362) - 1.2)), Value(0.9)}; invoke(t79555, NM(900), SITE(50251), t79556, uint32_t(2)); }); }); ({ const Value t79558[] = {Value(1.0)}; invoke(t79557, NM(625), SITE(50252), t79558, uint32_t(1)); }); }); ({ const Value t79560[] = {TX(51), Value(4.0)}; invoke(t79559, NM(904), SITE(50253), t79560, uint32_t(2)); }); }); ({ const Value t79562[] = {TX(779), Value(1.4)}; invoke(t79561, NM(904), SITE(50254), t79562, uint32_t(2)); }); }); ({ const Value t79564[] = {TX(4220), Value(40.0)}; invoke(t79563, NM(904), SITE(50255), t79564, uint32_t(2)); }); }); invoke(t79565, NM(65), SITE(50256), nullptr, uint32_t(0)); });
return made(SHAPE(865), {Value(15.6), listed({Value(7.2), Value(12.2)}), Value(function(w5387, "view", 1, {X_39362}, 2)), listed({listed({Value(0.3), TX(2675), TX(4226)}), listed({Value(7.7), TX(2675), TX(4223)})}), listed({listed({Value(3.02), TX(617), Value(5.0)}), listed({Value(10.9), TX(977)})}), Value(function(w5388, "at", 1, {r_39363, y_39364, X_39362}, 0))});
}
// at 155752
Value w5410(const Call& c) { Globals& G = *now_; (void)c;   const double dead2_39428 = num(c.fn->held_()[0]); const Value X_39427 = c.fn->held_()[1]; const Value G15_39426 = c.fn->held_()[2]; const Value d_39424 = c.fn->held_()[3]; const double x02_39429 = num(c.fn->held_()[4]);  Value t_39433 = c[0]; 
Value run9_39434 = ({ const Value t79714[] = {t_39433, Value(0.6), Value(dead2_39428)}; call(G.on6_4851, undefined, t79714, uint32_t(3)); }); double u_39435 = (truthy(run9_39434) ? 1.0 : 0.0); Value bad_39436 = ({ const Value t79715[] = {t_39433, Value((dead2_39428 - 1.4)), Value(dead2_39428)}; call(G.on6_4851, undefined, t79715, uint32_t(3)); }); double hop2_39437 = Jmax(0.0, (1.0 - (std::fabs((num(t_39433) - dead2_39428)) * 7.0))); Value y_39438 = ({ Value t79716 = listed({listed({Value(0.0), add(X_39427, Value(0.1)), TX(753)}), listed({Value((dead2_39428 + 0.5)), add(X_39427, Value(0.1)), TX(51)}), listed({Value(11.0), add(X_39427, Value(0.1)), TX(979)})}); f5117(t_39433, TX(2781), t79716, made(SHAPE(177), {Value((-1.0))})); }); Value z_39439 = ({ Value t79717 = listed({listed({Value(0.0), add(X_39427, Value(0.85)), TX(782)}), listed({Value(3.4), add(X_39427, Value(0.85)), TX(807)}), listed({Value((dead2_39428 - 0.5)), add(X_39427, Value(0.85)), TX(51)}), listed({Value((dead2_39428 + 0.7)), add(X_39427, Value(0.85)), TX(917)}), listed({Value(11.0), add(X_39427, Value(0.85)), TX(783)})}); f5117(t_39433, TX(2694), t79717, made(SHAPE(177), {Value((-1.0))})); });
return made(SHAPE(875), {made(SHAPE(876), {({ const Value t79718[] = {t_39433, Value(6.0), Value(6.8)}; call(G.S19_4850, undefined, t79718, uint32_t(3)); }), run9_39434, Value(({ double t79719 = (u_39435 * (truthy(bad_39436) ? 0.018 : 0.006)); (t79719 * std::sin((num(t_39433) * (truthy(bad_39436) ? 61.0 : 97.0)))); })), Value(((-0.02) * hop2_39437))}), listed({z_39439, y_39438}), made(SHAPE(877), {Value(({ Value t79722 = ({ const Value t79720[] = {t_39433, Value(1.6), Value(3.0)}; call(G.S19_4850, undefined, t79720, uint32_t(3)); }); (num(t79722) * (1.0 - num(({ const Value t79721[] = {t_39433, Value(11.0), Value(12.5)}; call(G.S19_4850, undefined, t79721, uint32_t(3)); })))); }))}), Value(function(w5411, "fx", 2, {t_39433, Value(dead2_39428), G15_39426, d_39424, bad_39436}, 2)), listed({Value(function(w5412, "", 1, {t_39433, Value(x02_39429)}, 2))})});
}
// x 155790
double f5421(Value t_39484) { Globals& G = *now_; 
return ((-9.0) * ({ double t79773 = (1.0 - (num(({ const Value t79771[] = {Value(Jmin(1.0, (num(t_39484) / 4.0)))}; call(G.ease17_4847, undefined, t79771, uint32_t(1)); })) * 0.2)); (t79773 - (0.8 * (1.0 - Jpow((1.0 - num(({ const Value t79772[] = {Value((num(t_39484) / 4.0))}; call(G.clamp38_4846, undefined, t79772, uint32_t(1)); }))), 2.0)))); }));
}
// sink 155790
Value f5422(Value t_39485, double dead2_39480) { Globals& G = *now_; 
return ({ const Value t79774[] = {Value((-0.05)), Value(G.CHIN_4871), Value(Jpow(num(({ const Value t79775[] = {Value((((num(t_39485) - dead2_39480) + 0.2) / 1.1))}; call(G.clamp38_4846, undefined, t79775, uint32_t(1)); })), 2.0))}; call(G.mix25_4845, undefined, t79774, uint32_t(3)); });
}
// function 155793
Value w5425(const Call& c) { (void)c;   const bool v_39478 = truthy(c.fn->held_()[0]); const Value t_39487 = c.fn->held_()[1]; const double dead2_39480 = num(c.fn->held_()[2]); const Value G15_39477 = c.fn->held_()[3]; const double dx_39488 = num(c.fn->held_()[4]);  Value p_39491 = c[0]; 
if ((v_39478 && less(t_39487, Value(dead2_39480), 1))) {
{
Value a2_39492 = ({ double t79782 = f5421(Value(dead2_39480)); add(Value(t79782), get(G15_39477, NM(1865), SITE(50416))); });
(void)({ const Value t79783 = p_39491; ({ const Value t79784[] = {listed({listed({a2_39492, Value(0.02)}), listed({add(Value(dx_39488), get(G15_39477, NM(1865), SITE(50417))), Value(0.02)})}), TX(4256), Value(0.02)}; invoke(t79783, NM(168), SITE(50418), t79784, uint32_t(3)); }); });
}
}
return undefined;
}
// function 155844
Value w5437(const Call& c) { (void)c;   const Value G15_39515 = c.fn->held_()[0];  Value q2_39532 = c[0]; 
return Value(function(w5438, "", 1, {G15_39515}, 2));
}
// weeks3 157402
Value f5660(Value room8_40333, Value q2_40334) { Globals& G = *now_; 
Value w_40335 = ({ const Value t81260 = get(q2_40334, NM(1849), SITE(51351)); truthy(t81260) ? t81260 : Value(1.0); }); Value s2_40336 = ({ const Value t81261 = get(q2_40334, NM(1326), SITE(51352)); truthy(t81261) ? t81261 : w_40335; }); Value L3_40337 = ({ const Value t81262[] = {Value(((num(w_40335) - 1.0) / 19.0))}; call(G.clamp41_4931, undefined, t81262, uint32_t(1)); });
if (truthy(element(G.OWN9_4889, room8_40333))) {
return ({ const Value t81268 = ({ Value t81264; t81264 = ({ const Value t81265 = element(G.OWN9_4889, room8_40333); const Value t81266 = get(t81265, NM(1913), SITE(51353)); if (t81266.none()) goto L81263; ({ const Value t81267[] = {q2_40334, s2_40336, L3_40337}; call(t81266, t81265, t81267, uint32_t(3)); }); }); L81263: t81264; }); truthy(t81268) ? t81268 : Value(object()); });
}
if (equal(room8_40333, TX(2785))) {
return made(SHAPE(974), {Value(Jmod((std::floor((((num(w_40335) - 1.0) / 20.0) * 12.0)) + 11.0), 12.0)), Value(Jmod(num(s2_40336), 9.0)), ({ Value t81269 = listed({TX(3692), TX(4392), TX(4393), TX(4394), TX(4395)}); element(t81269, Jmod(num(s2_40336), 5.0)); }), Value((((3.0 - Jmod(num(s2_40336), 4.0)) < 0.0) ? 0.0 : (3.0 - Jmod(num(s2_40336), 4.0)))), listed({Value(13.0), Value(1.0), ({ const Value t81270[] = {Value((num(s2_40336) / 14.0))}; call(G.clamp41_4931, undefined, t81270, uint32_t(1)); })}), ((Jmod(num(s2_40336), 6.0) == 5.0) ? Value(false) : ((Jmod(num(s2_40336), 6.0) == 3.0) ? TX(2642) : Value(true))), Value((Jmod(num(s2_40336), 6.0) == 4.0)), Value((Jmod(num(s2_40336), 4.0) == 3.0)), ((Jmod(num(s2_40336), 40.0) < 4.0) ? Value(object()) : ((Jmod(num(s2_40336), 40.0) < 6.0) ? made(SHAPE(975), {Value(0.0), Value(1.0)}) : made(SHAPE(976), {Value(0.0), Value(1.0)}))), ((Jmod(num(s2_40336), 20.0) == 19.0) ? TX(3673) : TX(4396))});
}
return made(SHAPE(977), {Value((7.0 + std::floor((num(s2_40336) * 1.6)))), ({ const Value t81271[] = {add(Value(0.05), L3_40337)}; call(G.clamp41_4931, undefined, t81271, uint32_t(1)); }), ({ const Value t81272[] = {Value((0.15 + (num(L3_40337) * 0.85)))}; call(G.clamp41_4931, undefined, t81272, uint32_t(1)); })});
}
// function 159403
Value w5756(const Call& c) { Globals& G = *now_; (void)c;   const Value table10_40749 = c.fn->held_()[0]; const Value t_40752 = c.fn->held_()[1]; const double B12_40748 = num(c.fn->held_()[2]); const Value d_40741 = c.fn->held_()[3]; const Value pour_40753 = c.fn->held_()[4]; const bool late_40754 = truthy(c.fn->held_()[5]);  Value p_40769 = c[0]; 
(void)({ const Value t81973 = p_40769; ({ const Value t81974[] = {table10_40749, Value(0.0), Value(function(w5757, "", 1, {t_40752, Value(B12_40748), d_40741}, 2))}; invoke(t81973, NM(410), SITE(51896), t81974, uint32_t(3)); }); });
Value q2_40770 = (truthy(pour_40753) ? listed({add(table10_40749, Value(0.22)), Value(1.3), Value(0.7)}) : (late_40754 ? null : listed({add(table10_40749, Value(0.3)), Value(0.92), Value(0.0)})));
if (truthy(q2_40770)) {
(void)({ const Value t81975 = p_40769; ({ const Value t81976[] = {element(q2_40770, 0.0), element(q2_40770, 1.0), Value(function(w5760, "", 1, {}, 2)), element(q2_40770, 2.0)}; invoke(t81975, NM(410), SITE(51897), t81976, uint32_t(4)); }); });
}
if (truthy(({ const Value t81977[] = {t_40752, Value((B12_40748 + 0.9)), Value((B12_40748 + 3.0))}; call(G.on11_5021, undefined, t81977, uint32_t(3)); }))) {
(void)({ const Value t81978 = p_40769; ({ const Value t81979[] = {listed({listed({add(table10_40749, Value(0.06)), Value(1.33)}), listed({add(table10_40749, Value(0.03)), Value(1.12)}), listed({add(table10_40749, Value(0.02)), Value(0.95)})}), TX(4467), Value(0.012)}; invoke(t81978, NM(168), SITE(51898), t81979, uint32_t(3)); }); });
}
return undefined;
}
// getItem 13
Value w5899(const Call& c) { (void)c;      
return null;
}
// step 702
Value w5999(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_41513 = c[0]; Value dt_41514 = c[1]; Value t84867 = c[2]; if (t84867.undef()) t84867 = Value(object()); Value o_41515 = t84867; 
if ((less(dt_41514, Value(0.004), 1) && less(dt_41514, Value(0.2), 0))) {
(void)({ const Value t84872 = ({ Value t84871 = ({ const Value t84868 = get(self, NM(939), SITE(54802)); truthy(t84868) ? t84868 : Value((1.0 / 60.0)); }); add(t84871, Value((({ Value t84870 = dt_41514; (num(t84870) - num(({ const Value t84869 = get(self, NM(939), SITE(54803)); truthy(t84869) ? t84869 : Value((1.0 / 60.0)); }))); }) * 0.05))); }); set(self, NM(939), t84872, SITE(54804)); t84872; });
}
(void)({ const Value t84873 = t_41513; set(self, NM(104), t84873, SITE(54805)); t84873; });
(void)(dt_41514 = ({ const Value t84874[] = {dt_41514, Value(0.0), Value(0.1)}; call(G.clamp_25, undefined, t84874, uint32_t(3)); }));
Value vel_41516 = ({ const Value t84876 = get(t_41513, NM(1386), SITE(54806)); !t84876.none() ? t84876 : Value((num(({ const Value t84875 = get(t_41513, NM(1798), SITE(54807)); truthy(t84875) ? t84875 : Value(0.0); })) / 3.6)); }); Value want_41517 = ({ const Value t84878 = ({ Value t84877 = G.HOW_76; element(t84877, get(G.set_72, NM(2456), SITE(54808))); }); !t84878.none() ? t84878 : Value(1.0); }); double q2_41518 = (equal(get(self, NM(2331), SITE(54811)), null) ? 0.0 : ({ Value t84879 = get(t_41513, NM(104), SITE(54809)); (num(t84879) - num(get(self, NM(2331), SITE(54810)))); })); bool fresh4_41519 = (((equal(get(self, NM(2331), SITE(54812)), null) || (q2_41518 < 0.0)) || (q2_41518 > 2.5)) || (std::fabs((num(vel_41516) - num(get(self, NM(1097), SITE(54813))))) > ((60.0 * Jmax(q2_41518, 0.02)) + 4.0)));
(void)({ const Value t84880 = get(t_41513, NM(104), SITE(54814)); set(self, NM(2331), t84880, SITE(54815)); t84880; });
if ((equal(get(self, NM(117), SITE(54816)), null) || fresh4_41519)) {
(void)({ const Value t84881 = want_41517; set(self, NM(117), t84881, SITE(54817)); t84881; });
} else {
{
(void)({ const Value t84882 = self; const Value t84884 = get(t84882, NM(117), SITE(54818)); const Value t84885 = add(t84884, Value(({ double t84886 = (num(want_41517) - num(get(self, NM(117), SITE(54819)))); (t84886 * (1.0 - std::exp(((-num(dt_41514)) * 3.0)))); }))); set(t84882, NM(117), t84885, SITE(54820)); t84885; });
if ((std::fabs((num(get(self, NM(117), SITE(54821))) - num(want_41517))) < 0.004)) {
(void)({ const Value t84887 = want_41517; set(self, NM(117), t84887, SITE(54822)); t84887; });
}
}
}
Value k_41520 = get(self, NM(117), SITE(54823));
if (!truthy(k_41520)) {
{
(void)({ const Value t84888 = vel_41516; set(self, NM(1097), t84888, SITE(54824)); t84888; });
Value l_41550 = get(self, NM(2331), SITE(54825));
(void)({ const Value t84889 = self; invoke(t84889, NM(2452), SITE(54826), nullptr, uint32_t(0)); });
(void)({ const Value t84890 = l_41550; set(self, NM(2331), t84890, SITE(54827)); t84890; });
(void)({ const Value t84891 = vel_41516; set(self, NM(150), t84891, SITE(54828)); t84891; });
return self;
}
}
(void)({ const bool t84892 = true; set(self, NM(81), Value(t84892), SITE(54829)); t84892; });
Value a2_41521 = (fresh4_41519 ? Value(0.0) : ((q2_41518 > 0.0001) ? ({ const Value t84893[] = {Value(({ double t84894 = ((num(vel_41516) - num(get(self, NM(1097), SITE(54830)))) / q2_41518); (t84894 / G.G_64); })), Value((-6.0)), Value(6.0)}; call(G.clamp_25, undefined, t84893, uint32_t(3)); }) : ({ const Value t84895 = get(self, NM(75), SITE(54831)); truthy(t84895) ? t84895 : Value(0.0); }))); double v_41522 = std::fabs(num(vel_41516)); double dir_41523 = (less(vel_41516, Value((-0.3)), 0) ? (-1.0) : 1.0);
(void)({ const Value t84896 = vel_41516; set(self, NM(1097), t84896, SITE(54832)); t84896; });
(void)({ const Value t84897 = a2_41521; set(self, NM(75), t84897, SITE(54833)); t84897; });
(void)({ const Value t84898 = vel_41516; set(self, NM(150), t84898, SITE(54834)); t84898; });
const Value t84899 = self; needObject(t84899); Value P14_41524 = get(t84899, NM(614), SITE(54835)); Value B12_41525 = get(t84899, NM(779), SITE(54836)); Value L3_41526 = get(t84899, NM(154), SITE(54837)); Value N8_41527 = get(t84899, NM(155), SITE(54838)); Value S37_41528 = get(t84899, NM(575), SITE(54839));
double wheel5_41529 = (num(({ const Value t84900 = get(t_41513, NM(2457), SITE(54840)); truthy(t84900) ? t84900 : Value(0.0); })) / 3.6); Value turn5_41530 = ({ const Value t84901[] = {Value((((wheel5_41529 - v_41522) - 0.8) / (3.0 + (v_41522 * 0.25))))}; call(G.clamp_25, undefined, t84901, uint32_t(1)); });
(void)({ const Value t84902 = self; const Value t84904 = get(t84902, NM(510), SITE(54841)); const Value t84905 = add(t84904, Value(({ double t84906 = (num(turn5_41530) - num(get(self, NM(510), SITE(54842)))); (t84906 * (1.0 - std::exp(((-num(dt_41514)) * 7.0)))); }))); set(t84902, NM(510), t84905, SITE(54843)); t84905; });
bool wrecked2_41531 = (equal(get(t_41513, NM(1731), SITE(54844)), Value(5.0)) && less(get(t_41513, NM(1730), SITE(54845)), Value(0.0), 1));
double nos_41532 = (less(({ const Value t84907 = get(t_41513, NM(2001), SITE(54846)); truthy(t84907) ? t84907 : Value(0.0); }), Value(0.02), 1) ? 1.0 : 0.0); double w_41533 = (3.4 + (1.6 * Jmin(1.4, std::fabs(num(a2_41521))))); double way2_41534 = (wrecked2_41531 ? 0.0 : ({ Value t84909 = ({ const Value t84908[] = {a2_41521}; call(G.place_81, undefined, t84908, uint32_t(1)); }); (num(t84909) * (1.0 - (0.6 * num(get(self, NM(510), SITE(54847)))))); }));
if (fresh4_41519) {
{
(void)({ const double t84915 = ({ const double t84914 = ({ const double t84913 = ({ const double t84912 = ({ const double t84911 = ({ const double t84910 = 0.0; set(S37_41528, NM(150), Value(t84910), SITE(54848)); t84910; }); set(N8_41527, NM(150), Value(t84911), SITE(54849)); t84911; }); set(L3_41526, NM(150), Value(t84912), SITE(54850)); t84912; }); set(B12_41525, NM(150), Value(t84913), SITE(54851)); t84913; }); set(P14_41524, NM(150), Value(t84914), SITE(54852)); t84914; }); set(P14_41524, NM(0), Value(t84915), SITE(54853)); t84915; });
(void)({ const double t84917 = ({ const double t84916 = nos_41532; set(S37_41528, NM(0), Value(t84916), SITE(54854)); t84916; }); set(N8_41527, NM(0), Value(t84917), SITE(54855)); t84917; });
(void)({ const Value t84918 = turn5_41530; set(self, NM(510), t84918, SITE(54856)); t84918; });
(void)({ const double t84919 = 9.0; set(self, NM(1118), Value(t84919), SITE(54857)); t84919; });
(void)({ const Value t84920 = get(o_41515, NM(265), SITE(54858)); set(self, NM(265), t84920, SITE(54859)); t84920; });
(void)({ const double t84921 = 0.0; set(get(self, NM(168), SITE(54860)), NM(7), Value(t84921), SITE(54861)); t84921; });
}
}
(void)({ const Value t84922[] = {P14_41524, Value(way2_41534), Value(w_41533), dt_41514}; call(G.spring_80, undefined, t84922, uint32_t(4)); });
(void)({ const Value t84923[] = {N8_41527, Value(nos_41532), Value(7.0), dt_41514}; call(G.spring_80, undefined, t84923, uint32_t(4)); });
(void)({ const Value t84924[] = {S37_41528, Value(nos_41532), Value(1.3), dt_41514}; call(G.spring_80, undefined, t84924, uint32_t(4)); });
(void)({ const Value t84927 = ({ const Value t84925[] = {Value(({ Value t84926 = get(N8_41527, NM(0), SITE(54862)); (num(t84926) - num(get(S37_41528, NM(0), SITE(54863)))); }))}; call(G.clamp_25, undefined, t84925, uint32_t(1)); }); set(self, NM(5), t84927, SITE(54864)); t84927; });
Value fast_41535 = ({ const Value t84928[] = {Value(v_41522), Value(14.0), Value(76.0)}; call(G.ease_28, undefined, t84928, uint32_t(3)); }); double ahead2_41536 = (equal(get(o_41515, NM(908), SITE(54865)), Value(false)) ? 0.0 : 1.0); double to_41537 = ({ double t84930 = (3.6 * num(fast_41535)); (t84930 - (1.6 * (1.0 - num(({ const Value t84929[] = {Value(v_41522), Value(0.5), Value(14.0)}; call(G.ease_28, undefined, t84929, uint32_t(3)); }))))); }); double lead_41538 = ((((-0.06) * num(fast_41535)) * dir_41523) * ahead2_41536);
if (fresh4_41519) {
{
(void)({ const double t84931 = to_41537; set(B12_41525, NM(0), Value(t84931), SITE(54866)); t84931; });
(void)({ const double t84932 = lead_41538; set(L3_41526, NM(0), Value(t84932), SITE(54867)); t84932; });
}
}
(void)({ const Value t84933[] = {B12_41525, Value(to_41537), Value(1.6), dt_41514}; call(G.spring_80, undefined, t84933, uint32_t(4)); });
(void)({ const Value t84934[] = {L3_41526, Value(lead_41538), Value(1.1), dt_41514}; call(G.spring_80, undefined, t84934, uint32_t(4)); });
(void)({ const double t84936 = (num(({ Value t84935 = get(B12_41525, NM(0), SITE(54868)); add(t84935, Value((2.2 * num(get(N8_41527, NM(0), SITE(54869)))))); })) * num(k_41520)); set(self, NM(513), Value(t84936), SITE(54870)); t84936; });
(void)({ const double t84937 = (30.0 / num(add(Value(30.0), get(self, NM(513), SITE(54871))))); set(self, NM(312), Value(t84937), SITE(54872)); t84937; });
Value at14_41539 = ({ const Value t84938 = get(o_41515, NM(6), SITE(54873)); !t84938.none() ? t84938 : Value(0.34); }); double low9_41540 = ({ double t84940 = G.LOW_77; Jmax(t84940, Jmin(num(at14_41539), num(add(({ const Value t84939 = get(o_41515, NM(530), SITE(54874)); truthy(t84939) ? t84939 : Value(0.0); }), Value(0.02))))); }); double high4_41541 = Jmax(num(at14_41539), ({ double t84942 = G.HIGH_78; Jmin(t84942, (1.0 - num(({ const Value t84941 = get(o_41515, NM(336), SITE(54875)); truthy(t84941) ? t84941 : Value(0.0); })))); }));
Value x_41542 = add(at14_41539, Value((num(({ Value t84944 = ({ Value t84943 = get(P14_41524, NM(0), SITE(54876)); add(t84943, get(L3_41526, NM(0), SITE(54877))); }); add(t84944, Value((0.035 * num(get(self, NM(5), SITE(54878)))))); })) * num(k_41520))));
double soft9_41543 = 0.05;
if (less(x_41542, Value((low9_41540 + soft9_41543)), 0)) {
(void)(x_41542 = Value((low9_41540 + (soft9_41543 * std::exp((((num(x_41542) - low9_41540) - soft9_41543) / soft9_41543))))));
}
if (less(x_41542, Value((high4_41541 - soft9_41543)), 1)) {
(void)(x_41542 = Value((high4_41541 - (soft9_41543 * std::exp((((high4_41541 - soft9_41543) - num(x_41542)) / soft9_41543))))));
}
double near13_41544 = ((less(at14_41539, Value((low9_41540 + soft9_41543)), 0) || less(at14_41539, Value((high4_41541 - soft9_41543)), 1)) ? 0.0 : (num(x_41542) - num(at14_41539)));
(void)({ const Value t84949 = (fresh4_41519 ? Value(near13_41544) : ({ Value t84948 = get(self, NM(584), SITE(54879)); add(t84948, ({ const Value t84945[] = {Value((near13_41544 - num(get(self, NM(584), SITE(54880))))), Value(({ double t84946 = (-G.MOST2_79); (t84946 * num(dt_41514)); })), Value(({ double t84947 = G.MOST2_79; (t84947 * num(dt_41514)); }))}; call(G.clamp_25, undefined, t84945, uint32_t(3)); })); })); set(self, NM(584), t84949, SITE(54881)); t84949; });
(void)({ const Value t84950 = self; const Value t84952 = get(t84950, NM(2454), SITE(54882)); const Value t84953 = add(t84952, Value(({ Value t84954 = dt_41514; (num(t84954) * (8.0 + (5.0 * num(fast_41535)))); }))); set(t84950, NM(2454), t84953, SITE(54883)); t84953; });
Value rough_41545 = ({ const Value t84955 = get(o_41515, NM(19), SITE(54884)); !t84955.none() ? t84955 : Value(0.2); }); Value sh3_41546 = (truthy(({ const Value t84956[] = {TX(1102)}; call(G.lively_74, undefined, t84956, uint32_t(1)); })) ? k_41520 : Value(0.0)); double amp_41547 = ({ double t84968 = ({ double t84963 = ({ double t84959 = ({ double t84958 = (1.5 * num(sh3_41546)); (t84958 * num(({ const Value t84957[] = {Value(v_41522), Value((46.0 - (14.0 * num(rough_41545)))), Value(86.0)}; call(G.ease_28, undefined, t84957, uint32_t(3)); }))); }); (t84959 * (0.55 + (0.75 * num(rough_41545)))); }); (t84963 + ({ double t84962 = ({ double t84960 = (0.5 * num(sh3_41546)); (t84960 * num(get(N8_41527, NM(0), SITE(54885)))); }); (t84962 * num(({ const Value t84961[] = {Value(v_41522), Value(5.0), Value(30.0)}; call(G.ease_28, undefined, t84961, uint32_t(3)); }))); })); }); (t84968 + ({ double t84967 = ({ double t84965 = (1.7 * num(sh3_41546)); (t84965 * num(({ const Value t84964 = get(o_41515, NM(342), SITE(54886)); truthy(t84964) ? t84964 : Value(0.0); }))); }); (t84967 * num(({ const Value t84966[] = {Value(v_41522), Value(3.0), Value(22.0)}; call(G.ease_28, undefined, t84966, uint32_t(3)); }))); })); });
if (({ Value t84969 = get(o_41515, NM(265), SITE(54887)); !equal(t84969, get(self, NM(265), SITE(54888))); })) {
{
(void)({ const Value t84970 = get(o_41515, NM(265), SITE(54889)); set(self, NM(265), t84970, SITE(54890)); t84970; });
if ((v_41522 > 12.0)) {
(void)({ const Value t84971 = self; ({ const Value t84972[] = {Value(1.1)}; invoke(t84971, NM(838), SITE(54891), t84972, uint32_t(1)); }); });
}
}
}
(void)({ const Value t84973 = self; const Value t84975 = get(t84973, NM(1118), SITE(54892)); const Value t84976 = add(t84975, dt_41514); set(t84973, NM(1118), t84976, SITE(54893)); t84976; });
double kn_41548 = (truthy(({ const Value t84980 = sh3_41546; !truthy(t84980) ? t84980 : Value(less(get(self, NM(1118), SITE(54897)), Value(0.3), 0)); })) ? ({ double t84979 = ({ double t84978 = (num(get(self, NM(2453), SITE(54894))) * num(sh3_41546)); (t84978 * std::sin(({ double t84977 = (G.TAU_63 * 7.0); (t84977 * num(get(self, NM(1118), SITE(54895)))); }))); }); (t84979 * std::exp(((-num(get(self, NM(1118), SITE(54896)))) / 0.055))); }) : 0.0);
(void)({ const Value t84983 = ({ const Value t84981[] = {Value((((amp_41547 * num(({ const Value t84982[] = {Value(3.0), Value(1.0), get(self, NM(2454), SITE(54898))}; call(G.noise_30, undefined, t84982, uint32_t(3)); }))) * 1.25) + kn_41548)), Value((-4.0)), Value(4.0)}; call(G.clamp_25, undefined, t84981, uint32_t(3)); }); set(self, NM(203), t84983, SITE(54899)); t84983; });
(void)({ const double t84985 = (((amp_41547 * 0.5) * num(({ const Value t84984[] = {Value(3.0), Value(2.0), Value((num(get(self, NM(2454), SITE(54900))) * 0.9))}; call(G.noise_30, undefined, t84984, uint32_t(3)); }))) - (kn_41548 * 0.4)); set(self, NM(202), Value(t84985), SITE(54901)); t84985; });
double bl_41549 = (truthy(({ const Value t84986[] = {TX(4892)}; call(G.lively_74, undefined, t84986, uint32_t(1)); })) ? Jmin(1.3, num(k_41520)) : 0.0);
(void)({ const double t84991 = (bl_41549 * ({ Value t84990 = ({ const Value t84987[] = {Value(v_41522), Value(48.0), Value(80.0)}; call(G.ease_28, undefined, t84987, uint32_t(3)); }); Jmax(num(t84990), ({ double t84989 = (0.85 * num(get(N8_41527, NM(0), SITE(54902)))); (t84989 * num(({ const Value t84988[] = {Value(v_41522), Value(8.0), Value(25.0)}; call(G.ease_28, undefined, t84988, uint32_t(3)); }))); })); })); set(self, NM(172), Value(t84991), SITE(54903)); t84991; });
(void)({ const double t84993 = (truthy(bl_41549) ? ({ double t84992 = (0.07 * num(k_41520)); (t84992 * (1.0 + (0.7 * num(get(N8_41527, NM(0), SITE(54904)))))); }) : 0.0); set(self, NM(1437), Value(t84993), SITE(54905)); t84993; });
(void)({ const Value t84996 = ({ const Value t84994 = self; ({ const Value t84995[] = {Value(Jmax(v_41522, wheel5_41529)), get(o_41515, NM(108), SITE(54906))}; invoke(t84994, NM(1438), SITE(54907), t84995, uint32_t(2)); }); }); set(self, NM(1109), t84996, SITE(54908)); t84996; });
(void)({ const Value t84999 = ({ const Value t84997 = self; ({ const Value t84998[] = {Value(v_41522), get(o_41515, NM(108), SITE(54909))}; invoke(t84997, NM(1438), SITE(54910), t84998, uint32_t(2)); }); }); set(self, NM(438), t84999, SITE(54911)); t84999; });
{ Value i_41551 = lengthOf(get(self, NM(168), SITE(54912)), SITE(54913));
for (; truthy(({ const double t85001 = num(i_41551); i_41551 = Value((t85001 - 1.0)); t85001; })); ) {
{
Value l_41552 = ({ Value t85002 = get(self, NM(168), SITE(54914)); element(t85002, i_41551); });
(void)({ const Value t85003 = l_41552; const Value t85005 = get(t85003, NM(104), SITE(54915)); const Value t85006 = add(t85005, dt_41514); set(t85003, NM(104), t85006, SITE(54916)); t85006; });
(void)({ const Value t85007 = l_41552; const Value t85009 = get(t85007, NM(2458), SITE(54917)); const double t85010 = (num(t85009) * std::exp(((-num(dt_41514)) * 1.5))); set(t85007, NM(2458), Value(t85010), SITE(54918)); t85010; });
(void)({ const Value t85011 = l_41552; const Value t85013 = get(t85011, NM(579), SITE(54919)); const Value t85014 = add(t85013, Value(({ double t85015 = ((-1.6) - num(get(l_41552, NM(579), SITE(54920)))); (t85015 * (1.0 - std::exp(((-num(dt_41514)) * 1.8)))); }))); set(t85011, NM(579), t85014, SITE(54921)); t85014; });
(void)({ const Value t85016 = l_41552; const Value t85018 = get(t85016, NM(90), SITE(54922)); const Value t85019 = add(t85018, Value(({ Value t85020 = get(l_41552, NM(2458), SITE(54923)); (num(t85020) * num(dt_41514)); }))); set(t85016, NM(90), t85019, SITE(54924)); t85019; });
(void)({ const Value t85021 = l_41552; const Value t85023 = get(t85021, NM(186), SITE(54925)); const Value t85024 = add(t85023, Value(({ double t85028 = ({ Value t85025 = get(l_41552, NM(579), SITE(54926)); (num(t85025) * num(dt_41514)); }); (t85028 + ({ double t85027 = (std::sin(num(({ double t85026 = (num(get(l_41552, NM(104), SITE(54927))) * 9.0); add(Value(t85026), get(l_41552, NM(75), SITE(54928))); }))) * 0.6); (t85027 * num(dt_41514)); })); }))); set(t85021, NM(186), t85024, SITE(54929)); t85024; });
(void)({ const Value t85029 = l_41552; const Value t85031 = get(t85029, NM(75), SITE(54930)); const Value t85032 = add(t85031, Value(({ Value t85033 = get(l_41552, NM(30), SITE(54931)); (num(t85033) * num(dt_41514)); }))); set(t85029, NM(75), t85032, SITE(54932)); t85032; });
if ((({ Value t85034 = get(l_41552, NM(104), SITE(54933)); less(t85034, get(l_41552, NM(65), SITE(54934)), 1); }) || (less(get(l_41552, NM(186), SITE(54935)), Value(0.02), 0) && less(get(l_41552, NM(104), SITE(54936)), Value(0.3), 1)))) {
(void)({ const Value t85035 = get(self, NM(168), SITE(54937)); ({ const Value t85036[] = {i_41551, Value(1.0)}; invoke(t85035, NM(292), SITE(54938), t85036, uint32_t(2)); }); });
}
}
} }
return self;
}
// at 1173
Value w6032(const Call& c) { (void)c;     Value xs_41892 = c[0]; Value ys_41893 = c[1]; Value x_41894 = c[2]; 
if (less(x_41894, element(xs_41892, 0.0), 2)) {
return element(ys_41893, 0.0);
}
{ double i_41896 = 1.0;
for (; ({ double t85575 = i_41896; less(Value(t85575), lengthOf(xs_41892, SITE(55407)), 0); }); (i_41896 = (i_41896 + 1.0))) {
if (less(x_41894, element(xs_41892, i_41896), 2)) {
return ({ Value t85580 = element(ys_41893, (i_41896 - 1.0)); add(t85580, Value(({ double t85579 = ({ double t85577 = ({ Value t85576 = element(ys_41893, i_41896); (num(t85576) - num(element(ys_41893, (i_41896 - 1.0)))); }); (t85577 * (num(x_41894) - num(element(xs_41892, (i_41896 - 1.0))))); }); (t85579 / ({ Value t85578 = element(xs_41892, i_41896); (num(t85578) - num(element(xs_41892, (i_41896 - 1.0)))); })); }))); });
}
} }
double n3_41895 = (num(lengthOf(xs_41892, SITE(55408))) - 1.0);
return Value(Jmax(0.0, num(({ Value t85585 = element(ys_41893, n3_41895); add(t85585, Value(({ double t85584 = ({ double t85582 = ({ Value t85581 = element(ys_41893, n3_41895); (num(t85581) - num(element(ys_41893, (n3_41895 - 1.0)))); }); (t85582 * (num(x_41894) - num(element(xs_41892, n3_41895)))); }); (t85584 / ({ Value t85583 = element(xs_41892, n3_41895); (num(t85583) - num(element(xs_41892, (n3_41895 - 1.0)))); })); }))); }))));
}
// function 1497
Value w6054(const Call& c) { (void)c;   const Value a2_41956 = c.fn->held_()[0]; Box* l_41954 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value q2_41957 = c[0]; Value i_41958 = c[1]; 
if (equal(q2_41957, ({ 0.0; undefined; }))) {
return undefined;
}
Value p_41959 = ({ const Value t85893 = element(a2_41956, (num(i_41958) - 1.0)); !t85893.none() ? t85893 : q2_41957; }); Value r_41960 = ({ const Value t85894 = element(a2_41956, add(i_41958, Value(1.0))); !t85894.none() ? t85894 : q2_41957; });
(void)({ Value t85896 = l_41954->v; ({ const double t85895 = (num(add(add(p_41959, Value((2.0 * num(q2_41957)))), r_41960)) / 4.0); put(t85896, i_41958, Value(t85895)); t85895; }); });
return undefined;
}
// clear 1512
Value w6056(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t85904 = Value(object()); set(self, NM(200), t85904, SITE(55758)); t85904; });
return undefined;
}
// back 2628
Value w6192(const Call& c) { (void)c;   const Value LEAN4_42363 = c.fn->held_()[0]; const Value U2_42359 = c.fn->held_()[1]; const Value clk2_42348 = c.fn->held_()[2]; const Value figured_42376 = c.fn->held_()[3]; const Value LEAN0_42367 = c.fn->held_()[4];  Value p_42663 = c[0]; Value S37_42664 = c[1]; Value D9_42665 = c[2]; 
Value K_42666 = TX(5264); Value B12_42667 = TX(5265);
(void)({ const Value t87522 = p_42663; ({ const Value t87523[] = {row({-158.0, -52.0, -140.0, -84.0, 140.0, -84.0, 158.0, -52.0, 158.0, 82.0, 146.0, 94.0, -146.0, 94.0, -158.0, 82.0}), listed({Value(20.0), Value(26.0), Value(26.0), Value(20.0), Value(8.0), Value(8.0), Value(8.0), Value(8.0)}), TX(5211), TX(5208), Value(1.4)}; invoke(t87522, NM(250), SITE(56912), t87523, uint32_t(5)); }); });
(void)({ const Value t87524 = p_42663; ({ const Value t87525[] = {Value((-152.0)), Value((-76.0)), Value(304.0), Value(146.0), Value(12.0), TX(5266), TX(5054)}; invoke(t87524, NM(212), SITE(56913), t87525, uint32_t(7)); }); });

(void)f6193((-89.0), (-4.0), 58.0, 0.9, p_42663);
(void)f6193(28.0, (-2.0), 58.0, (-0.8), p_42663);
(void)({ const Value t87526 = p_42663; ({ const Value t87527[] = {Value(92.0), Value((-56.0)), Value(56.0), Value(108.0), Value(6.0), ({ const Value t87528 = p_42663; ({ const Value t87529[] = {Value(92.0), Value((-56.0)), Value(148.0), Value(52.0), TX(5267), TX(5268)}; invoke(t87528, NM(1044), SITE(56914), t87529, uint32_t(6)); }); }), TX(5269), Value(0.8)}; invoke(t87526, NM(212), SITE(56915), t87527, uint32_t(8)); }); });
(void)({ const Value t87530 = p_42663; ({ const Value t87531[] = {S37_42664, get(S37_42664, NM(1080), SITE(56916)), get(S37_42664, NM(260), SITE(56917)), Value(51.6), Value(5.0), TX(5270)}; invoke(t87530, NM(883), SITE(56918), t87531, uint32_t(6)); }); });
(void)({ const Value t87532 = p_42663; ({ const Value t87533[] = {S37_42664, Value(54.0), made(SHAPE(1108), {listed({Value(10.0), Value(6.0), Value(0.0)}), listed({Value(2.6), Value(1.3), Value(0.0)}), listed({K_42666, K_42666, K_42666})})}; invoke(t87532, NM(2522), SITE(56919), t87533, uint32_t(3)); }); });
(void)({ const Value t87534 = p_42663; ({ const Value t87535[] = {S37_42664, Value(37.0), Value(12.5), B12_42667, made(SHAPE(1106), {LEAN4_42363, TX(5271)})}; invoke(t87534, NM(2523), SITE(56920), t87535, uint32_t(5)); }); });
(void)({ const Value t87536 = p_42663; ({ const Value t87537[] = {add(add(TX(5044), get(S37_42664, NM(2524), SITE(56921))), TX(5058)), Value((-89.0)), Value((-21.0)), Value(6.8), TX(3836), made(SHAPE(1109), {Value(38.0)})}; invoke(t87536, NM(570), SITE(56922), t87537, uint32_t(6)); }); });
(void)({ double t87538 = f6147(D9_42665); f6153(p_42663, 28.0, (-2.0), 58.0, t87538, made(SHAPE(1115), {K_42666, Value((-126.0)), Value(126.0)}), figured_42376, LEAN0_42367, U2_42359); });
(void)({ const Value t87539 = p_42663; ({ const Value t87540[] = {get(U2_42359, NM(97), SITE(56923)), Value(28.0), Value((-22.0)), Value(8.0), TX(3836)}; invoke(t87539, NM(570), SITE(56924), t87540, uint32_t(5)); }); });
for (Walk t87541(listed({listed({Value((-28.0)), TX(5002)}), listed({Value(25.0), TX(5001)})})); t87541.next();) { const Value t87542 = listOf(t87541.now()); Value y_42673 = element(t87542, 0.0); Value n3_42674 = element(t87542, 1.0);
{
{ double i_42675 = 0.0;
for (; (i_42675 <= 4.0); (i_42675 = (i_42675 + 1.0))) {
{
Value a2_42676 = ({ const Value t87544[] = {Value(((-52.0) + (i_42675 * 26.0)))}; call(clk2_42348, undefined, t87544, uint32_t(1)); }); double c2_42677 = std::cos(num(a2_42676)); double s2_42678 = std::sin(num(a2_42676));
(void)({ const Value t87545 = p_42663; ({ const Value t87546[] = {((less(y_42673, Value(0.0), 0) ? (i_42675 == 4.0) : (i_42675 == 0.0)) ? TX(5271) : K_42666), Value((truthy(Jmod(i_42675, 2.0)) ? 1.2 : 2.2)), Value((120.0 + (c2_42677 * 27.0))), add(add(y_42673, Value(11.0)), Value((s2_42678 * 27.0))), Value((120.0 + (c2_42677 * 21.0))), add(add(y_42673, Value(11.0)), Value((s2_42678 * 21.0)))}; invoke(t87545, NM(204), SITE(56925), t87546, uint32_t(6)); }); });
}
} }
(void)({ const Value t87547 = p_42663; ({ const Value t87548[] = {n3_42674, Value(120.0), add(y_42673, Value(19.5)), Value(7.0), TX(3836), made(SHAPE(1117), {Value(5.4), Value(34.0)})}; invoke(t87547, NM(570), SITE(56926), t87548, uint32_t(6)); }); });
}
}
{ double i_42679 = 0.0;
for (; (i_42679 < 7.0); (i_42679 = (i_42679 + 1.0))) {
(void)({ const Value t87550 = p_42663; ({ const Value t87551[] = {Value(((-146.0) + (i_42679 * 20.0))), Value(74.0), Value(16.0), Value(13.0), Value(1.5), TX(1693), TX(5272), Value(0.8)}; invoke(t87550, NM(212), SITE(56927), t87551, uint32_t(8)); }); });
} }
(void)({ const Value t87552 = p_42663; ({ const Value t87553[] = {TX(5273), Value(0.8), Value(152.0), Value((-70.0)), Value(104.0), Value((-46.0)), Value(96.0), Value((-20.0)), Value(71.0), Value((-9.0)), Value(60.0), Value(14.0)}; invoke(t87552, NM(204), SITE(56928), t87553, uint32_t(12)); }); });
(void)({ const Value t87554 = p_42663; ({ const Value t87555[] = {TX(5274), Value(0.7), Value(96.0), Value((-20.0)), Value(112.0), Value(4.0), Value(108.0), Value(21.0)}; invoke(t87554, NM(204), SITE(56929), t87555, uint32_t(8)); }); });
return undefined;
}
// function 4734
Value w6330(const Call& c) { Globals& G = *now_; (void)c;   const Value place8_43630 = c.fn->held_()[0];  Value k_43631 = c[0]; 
return Value(equal(get(element(G.DOOMED_165, k_43631), NM(911), SITE(58260)), place8_43630));
}
// live 5529
Value w6410(const Call& c) { Globals& G = *now_; (void)c;     Value p_44133 = c[0]; Value S37_44134 = c[1]; Value D9_44135 = c[2]; Value v_44136 = c[3]; 
Value x_44137 = get(p_44133, NM(0), SITE(58954));
(void)({ const Value t90903 = x_44137; invoke(t90903, NM(54), SITE(58955), nullptr, uint32_t(0)); });
(void)({ const Value t90904 = x_44137; invoke(t90904, NM(141), SITE(58956), nullptr, uint32_t(0)); });
(void)({ const Value t90905 = x_44137; ({ const Value t90906[] = {Value((-168.0)), Value((-60.0)), Value(336.0), Value(120.0)}; invoke(t90905, NM(235), SITE(58957), t90906, uint32_t(4)); }); });
(void)({ const Value t90907 = x_44137; ({ const Value t90908[] = {Value(0.0), Value(0.0), Value(100.5), Value(0.0), Value(G.TAU3_169), Value(true)}; invoke(t90907, NM(158), SITE(58958), t90908, uint32_t(6)); }); });
(void)({ const Value t90909 = x_44137; invoke(t90909, NM(262), SITE(58959), nullptr, uint32_t(0)); });
for (Walk t90910(listed({listed({Value((-1.0)), ({ const Value t90912[] = {get(v_44136, NM(104), SITE(58960))}; call(G.oilT_181, undefined, t90912, uint32_t(1)); })}), listed({Value(1.0), Value((1.0 - ({ Value t90913 = get(v_44136, NM(1798), SITE(58961)); (num(t90913) / num(get(get(D9_44135, NM(912), SITE(58962)), NM(2260), SITE(58963)))); })))})})); t90910.next();) { const Value t90911 = listOf(t90910.now()); Value m3_44138 = element(t90911, 0.0); Value f3_44139 = element(t90911, 1.0);
(void)({ const Value t90914 = p_44133; ({ const Value t90915[] = {Value((num(m3_44138) * 89.0)), Value(5.0), ({ const Value t90916[] = {Value((less(m3_44138, Value(0.0), 0) ? (232.0 + (76.0 * num(({ const Value t90917[] = {f3_44139}; call(G.clamp3_170, undefined, t90917, uint32_t(1)); })))) : (128.0 - (76.0 * (1.0 - num(({ const Value t90918[] = {f3_44139}; call(G.clamp3_170, undefined, t90918, uint32_t(1)); })))))))}; call(G.clk_171, undefined, t90916, uint32_t(1)); }), TX(5076), Value(50.0), Value(3.6), TX(5754), Value(0.0), made(SHAPE(1118), {Value(1.0)})}; invoke(t90914, NM(527), SITE(58964), t90915, uint32_t(9)); }); });
}
(void)({ const Value t90919 = x_44137; invoke(t90919, NM(61), SITE(58965), nullptr, uint32_t(0)); });
(void)({ const Value t90920 = p_44133; ({ const Value t90921[] = {get(v_44136, NM(57), SITE(58966)), Value((-18.0)), Value(63.5), Value(18.0), ({ const Value t90922 = v_44136; ({ const Value t90923[] = {TX(5755), TX(5756)}; invoke(t90922, NM(205), SITE(58967), t90923, uint32_t(2)); }); }), TX(5757), made(SHAPE(1109), {Value(18.0)})}; invoke(t90920, NM(2529), SITE(58968), t90921, uint32_t(7)); }); });
(void)({ const Value t90924 = p_44133; ({ const Value t90925[] = {get(v_44136, NM(881), SITE(58969)), Value(12.0), Value(60.0), Value(14.0), TX(5755), TX(5757), made(SHAPE(1110), {Value(3.0), Value(32.0)})}; invoke(t90924, NM(2529), SITE(58970), t90925, uint32_t(7)); }); });
(void)({ const Value t90926 = p_44133; ({ const Value t90927[] = {get(v_44136, NM(2530), SITE(58971)), Value(12.0), Value(72.4), Value(6.4), TX(5758), made(SHAPE(1111), {Value(1.0), Value(32.0)})}; invoke(t90926, NM(60), SITE(58972), t90927, uint32_t(6)); }); });
(void)({ const Value t90928 = p_44133; ({ const Value t90929[] = {Value(0.0), Value(0.0), ({ const Value t90930 = p_44133; ({ const Value t90931[] = {S37_44134, get(v_44136, NM(28), SITE(58973))}; invoke(t90930, NM(1370), SITE(58974), t90931, uint32_t(2)); }); }), TX(5076), Value(85.0), Value(5.0), TX(5754), Value(0.0)}; invoke(t90928, NM(527), SITE(58975), t90929, uint32_t(8)); }); });
(void)({ const Value t90932 = p_44133; ({ const Value t90933[] = {Value(0.0), Value(0.0), Value(17.0), TX(5053)}; invoke(t90932, NM(215), SITE(58976), t90933, uint32_t(4)); }); });
(void)({ const Value t90934 = p_44133; ({ const Value t90935[] = {Value(0.0), Value(0.0), Value(17.0), Value(1.2), TX(5196)}; invoke(t90934, NM(313), SITE(58977), t90935, uint32_t(5)); }); });
return undefined;
}
// X 6417
Value w6472(const Call& c) { (void)c;     Value f3_44495 = c[0]; 
return Value(((-112.0) + (206.0 * num(f3_44495))));
}
// onion 10165
Value w6742(const Call& c) { Globals& G = *now_; (void)c;     Value P14_45795 = c[0]; Value a2_45796 = c[1]; Value b_45797 = c[2]; Value w_45798 = c[3]; Value q2_45799 = c[4]; 
Value u_45800 = add(a2_45796, Value((num(w_45798) / 2.0))); Value l_45801 = listed({listed({Value(0.56), Value((-0.3))}), listed({Value(0.5), Value(0.5)}), listed({Value(0.36), Value(1.1)}), listed({Value(0.4), Value(1.8)}), listed({Value(0.52), Value(2.9)}), listed({Value(0.5), Value(4.0)}), listed({Value(0.34), Value(5.1)}), listed({Value(0.14), Value(6.0)}), listed({Value(0.06), Value(7.4)})}); double k_45802 = (num(w_45798) / 8.0);
(void)({ const Value t95199 = P14_45795; ({ const Value t95200[] = {({ Arr* t95201 = array(2); spread(t95201, ({ const Value t95202 = l_45801; ({ const Value t95203[] = {Value(function(w6743, "", 1, {u_45800, w_45798, b_45797, Value(k_45802)}, 2))}; invoke(t95202, NM(41), SITE(62003), t95203, uint32_t(1)); }); })); spread(t95201, ({ const Value t95206 = ({ const Value t95204 = l_45801; ({ const Value t95205[] = {Value(function(w6744, "", 1, {u_45800, w_45798, b_45797, Value(k_45802)}, 2))}; invoke(t95204, NM(41), SITE(62004), t95205, uint32_t(1)); }); }); invoke(t95206, NM(187), SITE(62005), nullptr, uint32_t(0)); })); Value{t95201}; }), ({ const Value t95207 = P14_45795; ({ const Value t95208[] = {q2_45799}; invoke(t95207, NM(217), SITE(62006), t95208, uint32_t(1)); }); })}; invoke(t95199, NM(211), SITE(62007), t95200, uint32_t(2)); }); });
(void)({ const Value t95209[] = {P14_45795, u_45800, add(b_45797, Value(((7.4 * k_45802) * 1.5))), Value(2.6)}; call(G.cross_374, undefined, t95209, uint32_t(4)); });
return undefined;
}
// peakcable 11573
Value w6851(const Call& c) { Globals& G = *now_; (void)c;     Value K_46439 = c[0]; Value i_46440 = c[1]; Value T4_46441 = c[2]; 
Value P14_46442 = f92(K_46439, T4_46441, made(SHAPE(177), {Value((less(({ const Value t96930 = T4_46441; ({ const Value t96931[] = {Value(1.0)}; invoke(t96930, NM(108), SITE(63095), t96931, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); double h4_46443 = (215.0 + (60.0 * num(({ const Value t96932 = T4_46441; ({ const Value t96933[] = {Value(2.0)}; invoke(t96932, NM(108), SITE(63096), t96933, uint32_t(1)); }); })))); double W8_46444 = 230.0; double peak3_46445 = 330.0; Value l_46448 = Value(array());
{ double a3_46462 = (peak3_46445 - W8_46444);
for (; (a3_46462 <= ((peak3_46445 + W8_46444) + 0.1)); (void)(a3_46462 = (a3_46462 + (W8_46444 / 20.0)))) {
(void)({ const Value t96935 = l_46448; ({ const Value t96936[] = {listed({Value(a3_46462), Value(f6853(a3_46462, peak3_46445, W8_46444, h4_46443, i_46440, K_46439, P14_46442))})}; invoke(t96935, NM(5), SITE(63097), t96936, uint32_t(1)); }); });
} }
Value foot7_46449 = Value(array());
{ double a3_46463 = (peak3_46445 + W8_46444);
for (; (a3_46463 >= ((peak3_46445 - W8_46444) - 0.1)); (void)(a3_46463 = (a3_46463 - (W8_46444 / 6.0)))) {
(void)({ const Value t96938 = foot7_46449; ({ const Value t96939[] = {listed({Value(a3_46463), Value((f6852(Value(a3_46463), K_46439, i_46440, P14_46442) - 2.0))})}; invoke(t96938, NM(5), SITE(63098), t96939, uint32_t(1)); }); });
} }
(void)({ const Value t96940 = P14_46442; ({ const Value t96941[] = {({ Arr* t96942 = array(2); spread(t96942, l_46448); spread(t96942, foot7_46449); Value{t96942}; }), ({ const Value t96943 = K_46439; ({ const Value t96944[] = {listed({Value(126.0), Value(122.0), Value(116.0)}), Value(0.35)}; invoke(t96943, NM(253), SITE(63099), t96944, uint32_t(2)); }); })}; invoke(t96940, NM(211), SITE(63100), t96941, uint32_t(2)); }); });
(void)({ const Value t96945 = P14_46442; ({ const Value t96946[] = {({ Arr* t96947 = array(5); t96947->push(listed({Value(peak3_46445), Value(f6853(peak3_46445, peak3_46445, W8_46444, h4_46443, i_46440, K_46439, P14_46442))})); spread(t96947, ({ const Value t96948 = l_46448; ({ const Value t96949[] = {Value(function(w6854, "", 1, {Value(peak3_46445)}, 2))}; invoke(t96948, NM(4), SITE(63101), t96949, uint32_t(1)); }); })); t96947->push(listed({Value((peak3_46445 + W8_46444)), Value((f6852(Value((peak3_46445 + W8_46444)), K_46439, i_46440, P14_46442) - 1.0))})); t96947->push(listed({Value((peak3_46445 + 60.0)), Value((f6852(Value((peak3_46445 + 60.0)), K_46439, i_46440, P14_46442) - 1.0))})); t96947->push(listed({Value((peak3_46445 + 26.0)), Value((h4_46443 * 0.5))})); Value{t96947}; }), Value(0.16)}; invoke(t96945, NM(218), SITE(63102), t96946, uint32_t(2)); }); });
Value v_46450 = Value(array());
{ double e_46465 = 0.0;
for (; (e_46465 < 16.0); (e_46465 = (e_46465 + 1.0))) {
{
double a3_46466 = (peak3_46445 + (((num(({ const Value t96951 = T4_46441; ({ const Value t96952[] = {Value(3.0), Value(e_46465)}; invoke(t96951, NM(108), SITE(63103), t96952, uint32_t(2)); }); })) - 0.5) * W8_46444) * 1.5)); double b_46467 = ({ double t96955 = f6853(a3_46466, peak3_46445, W8_46444, h4_46443, i_46440, K_46439, P14_46442); (t96955 * (0.35 + (0.6 * num(({ const Value t96953 = T4_46441; ({ const Value t96954[] = {Value(4.0), Value(e_46465)}; invoke(t96953, NM(108), SITE(63104), t96954, uint32_t(2)); }); }))))); });
if ((b_46467 > (f6852(Value(a3_46466), K_46439, i_46440, P14_46442) + 20.0))) {
(void)({ const Value t96956 = v_46450; ({ const Value t96957[] = {listed({listed({Value(a3_46466), Value(b_46467)}), listed({Value((a3_46466 + 2.0)), Value((b_46467 - 9.0))}), listed({Value((a3_46466 + (6.0 * (num(({ const Value t96958 = T4_46441; ({ const Value t96959[] = {Value(5.0), Value(e_46465)}; invoke(t96958, NM(108), SITE(63105), t96959, uint32_t(2)); }); })) - 0.3)))), Value((b_46467 - 20.0))})})}; invoke(t96956, NM(5), SITE(63106), t96957, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t96960 = P14_46442; ({ const Value t96961[] = {v_46450, ({ const Value t96962 = K_46439; ({ const Value t96963[] = {listed({Value(14.0), Value(16.0), Value(18.0)}), Value(0.3)}; invoke(t96962, NM(198), SITE(63107), t96963, uint32_t(2)); }); }), Value(Jmax(0.6, (0.5 * num(get(P14_46442, NM(200), SITE(63108))))))}; invoke(t96960, NM(213), SITE(63109), t96961, uint32_t(3)); }); });
if (less(get(K_46439, NM(307), SITE(63110)), Value(0.3), 1)) {
(void)({ const Value t96964[] = {K_46439, P14_46442, ({ const Value t96965 = l_46448; ({ const Value t96966[] = {Value(function(w6855, "", 1, {K_46439, i_46440, P14_46442}, 2))}; invoke(t96965, NM(4), SITE(63111), t96966, uint32_t(1)); }); }), Value(function(w6856, "", 1, {T4_46441, K_46439, i_46440, P14_46442}, 2))}; call(G.cap_436, undefined, t96964, uint32_t(4)); });
}
{ double e_46470 = 0.0;
for (; (e_46470 < 22.0); (e_46470 = (e_46470 + 1.0))) {
{
double a3_46471 = ((peak3_46445 - W8_46444) + (((2.0 * W8_46444) * ({ double t96970 = e_46470; (t96970 + (0.8 * num(({ const Value t96968 = T4_46441; ({ const Value t96969[] = {Value(6.0), Value(e_46470)}; invoke(t96968, NM(108), SITE(63112), t96969, uint32_t(2)); }); })))); })) / 22.0));
(void)({ const Value t96971 = P14_46442; ({ const Value t96972[] = {Value(a3_46471), Value(({ double t96977 = (f6852(Value(a3_46471), K_46439, i_46440, P14_46442) - 0.5); (t96977 + ({ double t96976 = (({ double t96973 = f6853(a3_46471, peak3_46445, W8_46444, h4_46443, i_46440, K_46439, P14_46442); (t96973 - f6852(Value(a3_46471), K_46439, i_46440, P14_46442)); }) * 0.12); (t96976 * num(({ const Value t96974 = T4_46441; ({ const Value t96975[] = {Value(7.0), Value(e_46470)}; invoke(t96974, NM(108), SITE(63113), t96975, uint32_t(2)); }); }))); })); })), Value((13.0 + (8.0 * num(({ const Value t96978 = T4_46441; ({ const Value t96979[] = {Value(8.0), Value(e_46470)}; invoke(t96978, NM(108), SITE(63114), t96979, uint32_t(2)); }); }))))), TX(92), Value(e_46470)}; invoke(t96971, NM(229), SITE(63115), t96972, uint32_t(5)); }); });
}
} }
double mast4_46451 = 178.0; double top2_46452 = (h4_46443 - 1.0); Value a0_46453 = listed({Value(6.0), Value(8.0)}); Value a1_46454 = listed({Value(mast4_46451), Value((f6853(mast4_46451, peak3_46445, W8_46444, h4_46443, i_46440, K_46439, P14_46442) + 26.0))}); Value a2_46455 = listed({Value((peak3_46445 - 10.0)), Value((top2_46452 + 6.0))});
(void)({ const Value t96980 = P14_46442; ({ const Value t96981[] = {Value((peak3_46445 - 14.0)), Value((h4_46443 - 9.0)), Value(30.0), Value(11.0), listed({Value(168.0), Value(160.0), Value(148.0)})}; invoke(t96980, NM(212), SITE(63116), t96981, uint32_t(5)); }); });
(void)({ const Value t96982 = P14_46442; ({ const Value t96983[] = {listed({listed({Value((peak3_46445 - 16.0)), Value((h4_46443 + 2.0))}), listed({Value((peak3_46445 - 14.0)), Value((h4_46443 + 7.0))}), listed({Value((peak3_46445 + 14.0)), Value((h4_46443 + 4.5))}), listed({Value((peak3_46445 + 17.0)), Value((h4_46443 + 1.5))})}), ({ const Value t96984 = P14_46442; ({ const Value t96985[] = {listed({Value(120.0), Value(84.0), Value(70.0)})}; invoke(t96984, NM(217), SITE(63117), t96985, uint32_t(1)); }); })}; invoke(t96982, NM(211), SITE(63118), t96983, uint32_t(2)); }); });
(void)({ const Value t96986 = P14_46442; ({ const Value t96987[] = {Value((peak3_46445 - 10.0)), Value((h4_46443 - 4.0)), Value(6.0), Value(1.0), Value(4.2), Value(0.0), Value(2.8), Value(2.6), get(i_46440, NM(86), SITE(63119)), made(SHAPE(423), {Value(1.0)})}; invoke(t96986, NM(222), SITE(63120), t96987, uint32_t(10)); }); });
(void)({ const Value t96988 = P14_46442; ({ const Value t96989[] = {listed({listed({Value((mast4_46451 - 4.0)), Value((f6853(mast4_46451, peak3_46445, W8_46444, h4_46443, i_46440, K_46439, P14_46442) - 4.0))}), listed({Value((mast4_46451 - 1.2)), element(a1_46454, 1.0)}), listed({Value((mast4_46451 + 1.2)), element(a1_46454, 1.0)}), listed({Value((mast4_46451 + 4.0)), Value((f6853(mast4_46451, peak3_46445, W8_46444, h4_46443, i_46440, K_46439, P14_46442) - 4.0))})}), listed({Value(150.0), Value(154.0), Value(156.0)})}; invoke(t96988, NM(211), SITE(63121), t96989, uint32_t(2)); }); });
(void)({ const Value t96990 = P14_46442; ({ const Value t96991[] = {listed({listed({listed({Value((mast4_46451 - 5.0)), element(a1_46454, 1.0)}), listed({Value((mast4_46451 + 5.0)), element(a1_46454, 1.0)})})}), listed({Value(120.0), Value(124.0), Value(126.0)}), Value(Jmax(1.0, (1.2 * num(get(P14_46442, NM(200), SITE(63122))))))}; invoke(t96990, NM(213), SITE(63123), t96991, uint32_t(3)); }); });
for (Walk t96992(listed({Value(0.0), Value(2.4)})); t96992.next();) { Value o_46477 = t96992.now();
{
Value q2_46478 = Value(array());
{ double e_46479 = 0.0;
for (; (e_46479 <= 26.0); (e_46479 = (e_46479 + 1.0))) {
{
const Value t96994 = listOf(f6858((e_46479 / 26.0), a0_46453, a1_46454, a2_46455)); Value a3_46480 = element(t96994, 0.0); Value b_46481 = element(t96994, 1.0);
(void)({ const Value t96995 = q2_46478; ({ const Value t96996[] = {listed({a3_46480, Value((num(b_46481) - num(o_46477)))})}; invoke(t96995, NM(5), SITE(63124), t96996, uint32_t(1)); }); });
}
} }
(void)({ const Value t96997 = P14_46442; ({ const Value t96998[] = {listed({q2_46478}), get(P14_46442, NM(205), SITE(63125)), Value(0.7)}; invoke(t96997, NM(213), SITE(63126), t96998, uint32_t(3)); }); });
}
}
double u_46458 = ((1.0 - std::cos(num(({ double t96999 = (num(get(K_46439, NM(105), SITE(63127))) / 42.0); add(Value(t96999), get(i_46440, NM(86), SITE(63128))); })))) / 2.0);
if (less(get(get(K_46439, NM(154), SITE(63129)), NM(328), SITE(63130)), Value((-5.0)), 1)) {
for (Walk t97000(listed({listed({Value(u_46458), Value(0.0)}), listed({Value((1.0 - u_46458)), Value(2.4)})})); t97000.next();) { const Value t97001 = listOf(t97000.now()); Value q2_46482 = element(t97001, 0.0); Value o_46483 = element(t97001, 1.0);
{
const Value t97002 = listOf(f6858((0.03 + (0.94 * num(q2_46482))), a0_46453, a1_46454, a2_46455)); Value a3_46484 = element(t97002, 0.0); Value b_46485 = element(t97002, 1.0); double s2_46486 = Jmax(1.0, (1.5 / num(get(P14_46442, NM(200), SITE(63131)))));
(void)({ const Value t97003 = P14_46442; ({ const Value t97004[] = {listed({listed({listed({a3_46484, Value((num(b_46485) - num(o_46483)))}), listed({a3_46484, Value(((num(b_46485) - num(o_46483)) - (3.4 * s2_46486)))})})}), get(P14_46442, NM(205), SITE(63132)), Value(0.8)}; invoke(t97003, NM(213), SITE(63133), t97004, uint32_t(3)); }); });
(void)({ const Value t97005 = P14_46442; ({ const Value t97006[] = {Value((num(a3_46484) - (3.0 * s2_46486))), Value(((num(b_46485) - num(o_46483)) - (6.4 * s2_46486))), Value((6.0 * s2_46486)), Value((3.2 * s2_46486)), listed({Value(186.0), Value(58.0), Value(48.0)})}; invoke(t97005, NM(212), SITE(63134), t97006, uint32_t(5)); }); });
(void)({ Value t97009 = get(P14_46442, NM(110), SITE(63135)); ({ const Value t97008 = ({ const Value t97007[] = {K_46439, Value(0.8)}; call(G.css__437, undefined, t97007, uint32_t(2)); }); set(t97009, NM(49), t97008, SITE(63136)); t97008; }); });
(void)({ const Value t97010 = get(P14_46442, NM(110), SITE(63137)); ({ const Value t97011[] = {Value(({ Value t97016 = ({ const Value t97012 = P14_46442; ({ const Value t97013[] = {Value((num(a3_46484) - (2.5 * s2_46486)))}; invoke(t97012, NM(90), SITE(63138), t97013, uint32_t(1)); }); }); Jmin(num(t97016), num(({ const Value t97014 = P14_46442; ({ const Value t97015[] = {add(a3_46484, Value((2.5 * s2_46486)))}; invoke(t97014, NM(90), SITE(63139), t97015, uint32_t(1)); }); }))); })), ({ const Value t97017 = P14_46442; ({ const Value t97018[] = {Value(((num(b_46485) - num(o_46483)) - (3.7 * s2_46486)))}; invoke(t97017, NM(207), SITE(63140), t97018, uint32_t(1)); }); }), Value(((5.0 * s2_46486) * num(get(P14_46442, NM(200), SITE(63141))))), Value(((1.3 * s2_46486) * num(get(P14_46442, NM(200), SITE(63142)))))}; invoke(t97010, NM(243), SITE(63143), t97011, uint32_t(4)); }); });
}
}
}
(void)({ const Value t97019 = P14_46442; ({ const Value t97020[] = {Value((-20.0)), Value((f6852(Value((-20.0)), K_46439, i_46440, P14_46442) - 2.0)), Value(28.0), Value((11.0 - f6852(Value((-20.0)), K_46439, i_46440, P14_46442))), listed({Value(176.0), Value(168.0), Value(154.0)})}; invoke(t97019, NM(212), SITE(63144), t97020, uint32_t(5)); }); });
(void)({ const Value t97021 = P14_46442; ({ const Value t97022[] = {listed({listed({Value((-22.0)), Value(9.0)}), listed({Value((-18.0)), Value(13.0)}), listed({Value(8.0), Value(15.0)}), listed({Value(12.0), Value(10.0)})}), ({ const Value t97023 = P14_46442; ({ const Value t97024[] = {listed({Value(128.0), Value(74.0), Value(60.0)})}; invoke(t97023, NM(217), SITE(63145), t97024, uint32_t(1)); }); })}; invoke(t97021, NM(211), SITE(63146), t97022, uint32_t(2)); }); });
(void)({ const Value t97025 = P14_46442; ({ const Value t97026[] = {Value((-17.0)), Value(3.0), Value(5.0), Value(1.0), Value(4.6), Value(0.0), Value(3.0), Value(2.4), add(get(i_46440, NM(86), SITE(63147)), Value(1.0)), made(SHAPE(423), {Value(1.0)})}; invoke(t97025, NM(222), SITE(63148), t97026, uint32_t(10)); }); });
(void)({ const Value t97027 = P14_46442; ({ const Value t97028[] = {Value(3.4), Value((f6852(Value(4.0), K_46439, i_46440, P14_46442) - 1.0)), Value(2.0), Value((3.0 - (f6852(Value(4.0), K_46439, i_46440, P14_46442) * 0.5))), listed({Value(92.0), Value(70.0), Value(54.0)})}; invoke(t97027, NM(212), SITE(63149), t97028, uint32_t(5)); }); });
return undefined;
}
// cooling 13229
Value w6950(const Call& c) { Globals& G = *now_; (void)c;     Value K_47167 = c[0]; Value i_47168 = c[1]; Value T4_47169 = c[2]; 
Value P14_47170 = f92(K_47167, T4_47169, made(SHAPE(177), {Value((less(({ const Value t99207 = T4_47169; ({ const Value t99208[] = {Value(1.0)}; invoke(t99207, NM(108), SITE(64768), t99208, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); double n3_47171 = (2.0 + double(i32((num(({ const Value t99209 = T4_47169; ({ const Value t99210[] = {Value(2.0)}; invoke(t99209, NM(108), SITE(64769), t99210, uint32_t(1)); }); })) * 2.4)) | i32(0.0)));
(void)({ const Value t99211 = P14_47170; ({ const Value t99212[] = {Value(30.0), Value(0.0), Value(44.0), Value(78.0), listed({Value(146.0), Value(154.0), Value(158.0)})}; invoke(t99211, NM(212), SITE(64770), t99212, uint32_t(5)); }); });
(void)({ const Value t99213 = P14_47170; ({ const Value t99214[] = {Value(62.0), Value(0.0), Value(12.0), Value(78.0), Value(0.14)}; invoke(t99213, NM(219), SITE(64771), t99214, uint32_t(5)); }); });
(void)({ const Value t99215 = P14_47170; ({ const Value t99216[] = {Value(74.0), Value(0.0), Value(60.0), Value(34.0), listed({Value(132.0), Value(142.0), Value(148.0)})}; invoke(t99215, NM(212), SITE(64772), t99216, uint32_t(5)); }); });
(void)({ const Value t99217 = P14_47170; ({ const Value t99218[] = {Value(34.0), Value(8.0), Value(5.0), Value(8.0), Value(8.0), Value(8.0), Value(3.0), Value(2.0), get(i_47168, NM(86), SITE(64773)), made(SHAPE(1196), {Value(0.4)})}; invoke(t99217, NM(222), SITE(64774), t99218, uint32_t(10)); }); });
(void)({ const Value t99219[] = {P14_47170, Value(24.0), Value(176.0), Value(10.0)}; call(G.chimney_455, undefined, t99219, uint32_t(4)); });
{ double e_47172 = 0.0;
for (; (e_47172 < n3_47171); (e_47172 = (e_47172 + 1.0))) {
(void)({ const Value t99221[] = {P14_47170, Value(((-46.0) - (e_47172 * 104.0))), Value(92.0), Value((128.0 + (16.0 * num(({ const Value t99222 = T4_47169; ({ const Value t99223[] = {Value(3.0)}; invoke(t99222, NM(108), SITE(64775), t99223, uint32_t(1)); }); }))))), ({ Value t99224 = get(i_47168, NM(86), SITE(64776)); add(t99224, Value(e_47172)); }), Value(0.5)}; call(G.cooling_454, undefined, t99221, uint32_t(6)); });
} }
(void)({ const Value t99225 = P14_47170; ({ const Value t99226[] = {Value(134.0), Value(6.0), Value(210.0), Value(2.0), Value(5.0), listed({Value(120.0), Value(120.0), Value(118.0)})}; invoke(t99225, NM(214), SITE(64777), t99226, uint32_t(6)); }); });
(void)({ const Value t99227 = P14_47170; ({ const Value t99228[] = {listed({listed({Value(206.0), Value((-2.0))}), listed({Value(232.0), Value(14.0)}), listed({Value(264.0), Value((-2.0))})}), listed({Value(52.0), Value(50.0), Value(50.0)})}; invoke(t99227, NM(211), SITE(64778), t99228, uint32_t(2)); }); });
return undefined;
}
// canoes 15983
Value w7159(const Call& c) { Globals& G = *now_; (void)c;     Value K_48489 = c[0]; Value q2_48490 = c[1]; Value T4_48491 = c[2]; 
Value P14_48492 = f92(K_48489, T4_48491, undefined);
{ double e_48493 = 0.0;
for (; (e_48493 < 4.0); (e_48493 = (e_48493 + 1.0))) {
{
double b_48494 = (0.5 + (e_48493 * 0.55));
(void)({ const Value t102716 = P14_48492; ({ const Value t102717[] = {listed({listed({Value((-3.6)), Value((b_48494 + 0.15))}), listed({Value((-3.0)), Value(b_48494)}), listed({Value(2.8), Value(b_48494)}), listed({Value(3.4), Value((b_48494 + 0.15))}), listed({Value(2.8), Value((b_48494 + 0.34))}), listed({Value((-3.0)), Value((b_48494 + 0.34))})}), ({ Value t102718 = listed({listed({Value(190.0), Value(66.0), Value(50.0)}), listed({Value(214.0), Value(178.0), Value(66.0)}), listed({Value(64.0), Value(120.0), Value(96.0)}), listed({Value(60.0), Value(104.0), Value(150.0)})}); element(t102718, e_48493); })}; invoke(t102716, NM(211), SITE(66897), t102717, uint32_t(2)); }); });
}
} }
(void)({ const Value t102719 = P14_48492; ({ const Value t102720[] = {listed({listed({listed({Value((-2.2)), Value(0.0)}), listed({Value((-2.2)), Value(2.9)})}), listed({listed({Value(2.0), Value(0.0)}), listed({Value(2.0), Value(2.9)})})}), get(P14_48492, NM(205), SITE(66898)), Value(1.3)}; invoke(t102719, NM(213), SITE(66899), t102720, uint32_t(3)); }); });
if (truthy(({ const Value t102723 = ({ const Value t102721[] = {K_48489}; call(G.out_522, undefined, t102721, uint32_t(1)); }); !truthy(t102723) ? t102723 : ({ const Value t102722[] = {K_48489}; call(G.warm2_523, undefined, t102722, uint32_t(1)); }); }))) {
{ double e_48495 = 0.0;
for (; (e_48495 < 3.0); (e_48495 = (e_48495 + 1.0))) {
(void)({ const Value t102725 = K_48489; ({ const Value t102726[] = {({ Value t102727 = add(get(q2_48490, NM(64), SITE(66900)), Value(4.6)); add(t102727, Value((e_48495 * 1.3))); }), get(q2_48490, NM(88), SITE(66901)), ({ Obj* t102728 = object(5); copyInto(t102728, ({ const Value t102729 = K_48489; ({ const Value t102730[] = {({ Value t102731 = get(q2_48490, NM(92), SITE(66902)); add(t102731, Value(e_48495)); })}; invoke(t102729, NM(330), SITE(66903), t102730, uint32_t(1)); }); })); t102728->put(NM(112), TX(6351)); t102728->put(NM(10), TX(925)); t102728->put(NM(96), Value((truthy(double(i32(e_48495) & i32(1.0))) ? (-1.0) : 1.0))); t102728->put(NM(117), Value(((e_48495 == 2.0) ? 0.7 : 1.0))); Value{t102728}; })}; invoke(t102725, NM(107), SITE(66904), t102726, uint32_t(3)); }); });
} }
}
return undefined;
}
// fresh 19092
Value w7305(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t104205 = null; set(self, NM(2253), t104205, SITE(67965)); t104205; });
(void)({ const bool t104206 = false; set(self, NM(2615), Value(t104206), SITE(67966)); t104206; });
(void)({ const Value t104207 = null; set(self, NM(2614), t104207, SITE(67967)); t104207; });
(void)({ const Value t104208 = null; set(self, NM(1939), t104208, SITE(67968)); t104208; });
(void)({ const bool t104209 = false; set(self, NM(2616), Value(t104209), SITE(67969)); t104209; });
(void)({ const bool t104210 = false; set(self, NM(2332), Value(t104210), SITE(67970)); t104210; });
(void)({ const Value t104211 = null; set(self, NM(2617), t104211, SITE(67971)); t104211; });
(void)({ const double t104212 = 0.0; set(self, NM(2618), Value(t104212), SITE(67972)); t104212; });
return undefined;
}
// step 19533
Value w7361(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_49319 = c[0]; Value s2_49320 = c[1]; Value v_49321 = c[2]; Value q2_49322 = c[3]; Value N8_49323 = c[4]; Value st4_49324 = c[5]; Value here3_49325 = c[6]; 
Value T4_49326 = get(self, NM(811), SITE(68670)); Value l_49327 = get(T4_49326, NM(168), SITE(68671)); Value time_49328 = get(T4_49326, NM(105), SITE(68672));
(void)({ const Value t104893 = s2_49320; set(T4_49326, NM(64), t104893, SITE(68673)); t104893; });
(void)({ const Value t104894 = v_49321; set(T4_49326, NM(150), t104894, SITE(68674)); t104894; });
(void)({ const double t104895 = 1.0; set(T4_49326, NM(96), Value(t104895), SITE(68675)); t104895; });
(void)({ const Value t104896 = q2_49322; set(T4_49326, NM(529), t104896, SITE(68676)); t104896; });
(void)({ const Value t104897 = get(T4_49326, NM(906), SITE(68677)); set(T4_49326, NM(6), t104897, SITE(68678)); t104897; });
Value was_49329 = get(self, NM(2629), SITE(68679));
(void)({ const Value t104898 = null; set(self, NM(2629), t104898, SITE(68680)); t104898; });
for (Walk t104899(l_49327); t104899.next();) { Value o_49332 = t104899.now();
if (less(get(o_49332, NM(2630), SITE(68681)), Value(0.0), 1)) {
(void)({ const Value t104900 = o_49332; const Value t104902 = get(t104900, NM(2630), SITE(68682)); const double t104903 = (num(t104902) - num(dt_49319)); set(t104900, NM(2630), Value(t104903), SITE(68683)); t104903; });
} else {
if (({ Value t104904 = get(o_49332, NM(1944), SITE(68684)); !equal(t104904, ({ 0.0; undefined; })); })) {
{
(void)({ const Value t104905 = ({ 0.0; undefined; }); set(o_49332, NM(1944), t104905, SITE(68685)); t104905; });
(void)({ const bool t104906 = false; set(o_49332, NM(1004), Value(t104906), SITE(68686)); t104906; });
}
}
}
}
bool open11_49330 = ((((((equal(N8_49323, Value(1.0)) && !truthy(get(here3_49325, NM(79), SITE(68687)))) && !truthy(get(here3_49325, NM(432), SITE(68688)))) && !truthy(get(st4_49324, NM(835), SITE(68689)))) && less(v_49321, Value(13.0), 1)) && !truthy(get(get(T4_49326, NM(504), SITE(68690)), NM(2614), SITE(68691)))) && !truthy(lengthOf(get(T4_49326, NM(2631), SITE(68692)), SITE(68693))));
if (equal(get(self, NM(474), SITE(68694)), null)) {
{
(void)({ const double t104911 = ({ Value t104910 = ({ const Value t104907 = self; ({ const Value t104908[] = {st4_49324}; invoke(t104907, NM(276), SITE(68695), t104908, uint32_t(1)); }); }); (num(t104910) * (0.3 + (0.7 * num(({ const Value t104909 = self; invoke(t104909, NM(1251), SITE(68696), nullptr, uint32_t(0)); }))))); }); set(self, NM(474), Value(t104911), SITE(68697)); t104911; });
(void)({ const Value t104914 = ({ const Value t104912 = self; ({ const Value t104913[] = {st4_49324, Value(2.2)}; invoke(t104912, NM(276), SITE(68698), t104913, uint32_t(2)); }); }); set(self, NM(1414), t104914, SITE(68699)); t104914; });
}
}
if ((open11_49330 && less(get(T4_49326, NM(905), SITE(68700)), Value(0.02), 1))) {
{
(void)({ const Value t104915 = self; const Value t104917 = get(t104915, NM(474), SITE(68701)); const double t104918 = (num(t104917) - num(dt_49319)); set(t104915, NM(474), Value(t104918), SITE(68702)); t104918; });
(void)({ const Value t104919 = self; const Value t104921 = get(t104919, NM(1414), SITE(68703)); const double t104922 = (num(t104921) - num(dt_49319)); set(t104919, NM(1414), Value(t104922), SITE(68704)); t104922; });
}
}
if (((equal(N8_49323, Value(1.0)) && !truthy(get(st4_49324, NM(835), SITE(68705)))) && !truthy(get(get(T4_49326, NM(527), SITE(68706)), NM(81), SITE(68707))))) {
(void)({ const Value t104923 = self; ({ const Value t104924[] = {dt_49319, s2_49320, v_49321, st4_49324, Value(open11_49330), time_49328}; invoke(t104923, NM(377), SITE(68708), t104924, uint32_t(6)); }); });
} else {
(void)({ const Value t104925 = null; set(self, NM(1128), t104925, SITE(68709)); t104925; });
}
if (((((equal(N8_49323, Value(1.0)) && !truthy(get(st4_49324, NM(835), SITE(68710)))) && !truthy(get(get(T4_49326, NM(527), SITE(68711)), NM(81), SITE(68712)))) && less(v_49321, Value(3.0), 2)) && less(get(T4_49326, NM(906), SITE(68713)), Value(0.3), 1))) {
{
for (Walk t104926(l_49327); t104926.next();) { Value o_49333 = t104926.now();
if ((less(get(o_49333, NM(96), SITE(68714)), Value(0.0), 0) && !truthy(get(o_49333, NM(502), SITE(68715))))) {
{
double d_49334 = (num(get(o_49333, NM(64), SITE(68716))) - num(s2_49320));
if (((d_49334 > (((-num(({ Value t104927 = get(o_49333, NM(11), SITE(68717)); add(t104927, get(T4_49326, NM(11), SITE(68718))); }))) / 2.0) - 1.0)) && (d_49334 < (40.0 + (num(get(o_49333, NM(150), SITE(68719))) * 3.2))))) {
{
(void)({ const Value t104928 = self; ({ const Value t104929[] = {o_49333, Value((-0.72)), Value(0.5), Value(true)}; invoke(t104928, NM(1944), SITE(68720), t104929, uint32_t(4)); }); });
if ((less(get(o_49333, NM(150), SITE(68721)), Value(6.0), 1) && (d_49334 > 0.0))) {
(void)({ const double t104931 = Jmax(num(({ const Value t104930 = get(o_49333, NM(1869), SITE(68722)); truthy(t104930) ? t104930 : Value(0.0); })), 0.2); set(o_49333, NM(1869), Value(t104931), SITE(68723)); t104931; });
}
}
}
}
}
}
}
}
for (Walk t104932(l_49327); t104932.next();) { Value o_49335 = t104932.now();
if (((((!truthy(get(o_49335, NM(502), SITE(68724))) && (({ Value t104933 = get(o_49335, NM(2632), SITE(68725)); equal(t104933, ({ 0.0; undefined; })); }) || (less(get(o_49335, NM(2633), SITE(68726)), time_49328, 1) && less(({ const Value t104934 = self; ({ const Value t104935[] = {o_49335}; invoke(t104934, NM(498), SITE(68727), t104935, uint32_t(1)); }); }), Value(1.15), 0)))) && (less(get(o_49335, NM(150), SITE(68728)), Value(4.0), 1) || !truthy(get(get(get(T4_49326, NM(30), SITE(68729)), NM(63), SITE(68730)), NM(2634), SITE(68731))))) && less((less(get(o_49335, NM(96), SITE(68736)), Value(0.0), 1) ? get(get(o_49335, NM(529), SITE(68732)), NM(97), SITE(68733)) : get(get(o_49335, NM(529), SITE(68734)), NM(200), SITE(68735))), Value(1.5), 0)) && less(({ const Value t104936 = self; ({ const Value t104937[] = {o_49335}; invoke(t104936, NM(498), SITE(68737), t104937, uint32_t(1)); }); }), Value(0.22), 1))) {
(void)({ const Value t104938 = self; ({ const Value t104939[] = {o_49335, dt_49319, st4_49324, s2_49320, v_49321}; invoke(t104938, NM(2635), SITE(68738), t104939, uint32_t(5)); }); });
}
}
if (((((equal(N8_49323, Value(1.0)) && !truthy(get(st4_49324, NM(835), SITE(68739)))) && !truthy(get(get(T4_49326, NM(527), SITE(68740)), NM(81), SITE(68741)))) && less(v_49321, Value(3.0), 1)) && (less(get(T4_49326, NM(906), SITE(68742)), Value(0.15), 1) || less(get(T4_49326, NM(1442), SITE(68743)), Value(0.3), 1)))) {
(void)({ const Value t104940 = self; ({ const Value t104941[] = {T4_49326, dt_49319, st4_49324, s2_49320, v_49321}; invoke(t104940, NM(2635), SITE(68744), t104941, uint32_t(5)); }); });
}
if (truthy(({ const Value t104943 = ({ const Value t104942 = was_49329; !truthy(t104942) ? t104942 : Value(!truthy(get(self, NM(2629), SITE(68745)))); }); !truthy(t104943) ? t104943 : Value(less(get(was_49329, NM(6), SITE(68746)), Value(0.0), 0)); }))) {
(void)({ const Value t104946 = ((({ const double t104945 = (num(({ const Value t104944 = get(was_49329, NM(37), SITE(68747)); !t104944.none() ? t104944 : Value(0.5); })) - num(dt_49319)); set(was_49329, NM(37), Value(t104945), SITE(68748)); t104945; }) > 0.0) ? was_49329 : null); set(self, NM(2629), t104946, SITE(68749)); t104946; });
}
if (truthy(({ const Value t104951 = get(self, NM(1674), SITE(68750)); !truthy(t104951) ? t104951 : Value((({ const Value t104947 = get(self, NM(1674), SITE(68751)); const Value t104949 = get(t104947, NM(104), SITE(68752)); const double t104950 = (num(t104949) - num(dt_49319)); set(t104947, NM(104), Value(t104950), SITE(68753)); t104950; }) < 0.0)); }))) {
(void)({ const Value t104952 = null; set(self, NM(1674), t104952, SITE(68754)); t104952; });
}
for (Walk t104953(get(self, NM(2295), SITE(68755))); t104953.next();) { const Value t104954 = listOf(t104953.now()); Value o_49336 = element(t104954, 0.0); Value e_49337 = element(t104954, 1.0);
if ((!truthy(({ const Value t104955 = l_49327; ({ const Value t104956[] = {o_49336}; invoke(t104955, NM(249), SITE(68756), t104956, uint32_t(1)); }); })) || ((num(time_49328) - num(get(e_49337, NM(104), SITE(68757)))) > 30.0))) {
(void)({ const Value t104957 = get(self, NM(2295), SITE(68758)); ({ const Value t104958[] = {o_49336}; invoke(t104957, NM(476), SITE(68759), t104958, uint32_t(1)); }); });
}
}
for (Walk t104959(l_49327); t104959.next();) { Value o_49338 = t104959.now();
if (!truthy(get(o_49338, NM(502), SITE(68760)))) {
{
Value z2_49339 = ({ const Value t104960 = get(T4_49326, NM(30), SITE(68761)); ({ const Value t104961[] = {get(o_49338, NM(64), SITE(68762)), get(o_49338, NM(6), SITE(68763)), get(o_49338, NM(96), SITE(68764))}; invoke(t104960, NM(88), SITE(68765), t104961, uint32_t(3)); }); });
(void)({ const Value t104968 = ({ const Value t104962[] = {Value((less(get(o_49338, NM(96), SITE(68770)), Value(0.0), 1) ? ((num(({ const Value t104963 = T4_49326; ({ const Value t104964[] = {get(o_49338, NM(529), SITE(68766))}; invoke(t104963, NM(2636), SITE(68767), t104964, uint32_t(1)); }); })) - num(z2_49339)) + 0.85) : ({ Value t104967 = add(z2_49339, Value(0.85)); (num(t104967) - num(({ const Value t104965 = T4_49326; ({ const Value t104966[] = {get(o_49338, NM(529), SITE(68768))}; invoke(t104965, NM(2637), SITE(68769), t104966, uint32_t(1)); }); }))); }))), Value(0.0), Value(1.8)}; call(G.clamp_25, undefined, t104962, uint32_t(3)); }); set(o_49338, NM(1273), t104968, SITE(68771)); t104968; });
}
}
}
Value z_49331 = add(Value(30.0), ({ const Value t104969[] = {q2_49322, get(T4_49326, NM(906), SITE(68772))}; call(G.oursAt_41, undefined, t104969, uint32_t(2)); }));
(void)({ const Value t104977 = (truthy(get(st4_49324, NM(835), SITE(68776))) ? Value((num(({ const Value t104970 = get(st4_49324, NM(1270), SITE(68773)); truthy(t104970) ? t104970 : Value(0.0); })) * 0.9)) : (less(v_49321, Value(2.0), 0) ? Value(0.0) : ({ const Value t104971[] = {Value((({ double t104976 = (num(({ const Value t104972 = T4_49326; ({ const Value t104973[] = {q2_49322}; invoke(t104972, NM(2636), SITE(68774), t104973, uint32_t(1)); }); })) - num(z_49331)); Jmax(t104976, (num(z_49331) - num(({ const Value t104974 = T4_49326; ({ const Value t104975[] = {q2_49322}; invoke(t104974, NM(2637), SITE(68775), t104975, uint32_t(1)); }); })))); }) + 0.85)), Value(0.0), Value(1.8)}; call(G.clamp_25, undefined, t104971, uint32_t(3)); }))); set(self, NM(1273), t104977, SITE(68777)); t104977; });
return undefined;
}
// function 20336
Value w7431(const Call& c) { (void)c;   const Value e_49757 = c.fn->held_()[0];  Value x_49767 = c[0]; 
return Value(!equal(x_49767, e_49757));
}
// near 20549
Value w7452(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_49844 = c[0]; 
return Value(({ Value t106117 = add(({ Value t106116 = ({ const Value t106114[] = {o_49844}; call(G.halfOf_675, undefined, t106114, uint32_t(1)); }); add(t106116, ({ const Value t106115[] = {get(self, NM(811), SITE(69938))}; call(G.halfOf_675, undefined, t106115, uint32_t(1)); })); }), Value(0.2)); (num(t106117) / G.LANE_32); }));
}
// function 21011
Value w7479(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t106856 = self; invoke(t106856, NM(1251), SITE(70718), nullptr, uint32_t(0)); });
}
// pour 22300
Value w7570(const Call& c) { Globals& G = *now_; (void)c;     Value t_50515 = c[0]; 
Value a2_50516 = ({ const Value t108289[] = {t_50515, Value(0.0), Value(0.7)}; call(G.ease2_719, undefined, t108289, uint32_t(3)); });
return made(SHAPE(1318), {Value(0.06), ({ const Value t108290[] = {listed({Value(0.28), Value((-0.24))}), listed({Value(0.12), Value(0.47)}), a2_50516}; call(G.mid2_721, undefined, t108290, uint32_t(3)); }), ({ const Value t108291[] = {G.E_723, listed({Value(0.16), Value(0.16)}), a2_50516}; call(G.mid2_721, undefined, t108291, uint32_t(3)); }), Value(0.16)});
}
// sitAt 23410
Value w7668(const Call& c) { Globals& G = *now_; (void)c;     Value q2_50684 = c[0]; 
return ({ const Value t108592 = q2_50684; Value t108591 = get(t108592, NM(6), SITE(72490)); if (t108591.none()) { t108591 = ({ Value t108601 = ({ const Value t108593[] = {Value(({ Value t108594 = element(get(q2_50684, NM(523), SITE(72492)), 1.0); (num(t108594) - num(element(get(q2_50684, NM(746), SITE(72493)), 1.0))); })), Value(({ Value t108595 = element(get(q2_50684, NM(746), SITE(72494)), 0.0); (num(t108595) - num(element(get(q2_50684, NM(523), SITE(72495)), 0.0))); }))}; call(G.atan2_735, undefined, t108593, uint32_t(2)); }); add(t108601, Value(std::asin(num(({ const Value t108596[] = {Value(({ double t108600 = (num(element(get(q2_50684, NM(746), SITE(72496)), 1.0)) - 0.17); (t108600 / num(({ const Value t108597[] = {Value(({ Value t108598 = element(get(q2_50684, NM(746), SITE(72497)), 0.0); (num(t108598) - num(element(get(q2_50684, NM(523), SITE(72498)), 0.0))); })), Value(({ Value t108599 = element(get(q2_50684, NM(523), SITE(72499)), 1.0); (num(t108599) - num(element(get(q2_50684, NM(746), SITE(72500)), 1.0))); }))}; call(G.hypot3_736, undefined, t108597, uint32_t(2)); }))); }))}; call(G.clamp_25, undefined, t108596, uint32_t(1)); }))))); }); set(t108592, NM(6), t108591, SITE(72491)); } t108591; });
}
// build 23468
Value w7679(const Call& c) { Globals& G = *now_; (void)c;     Value q2_50727 = c[0]; 
if (truthy(get(q2_50727, NM(1197), SITE(72513)))) {
return q2_50727;
}
(void)({ const Value t108647 = ({ const Value t108645[] = {({ const Value t108646[] = {get(q2_50727, NM(32), SITE(72514)), Value(0.55)}; call(G.smooth_744, undefined, t108646, uint32_t(2)); })}; call(G.P4_745, undefined, t108645, uint32_t(1)); }); set(q2_50727, NM(779), t108647, SITE(72515)); t108647; });
if (truthy(get(q2_50727, NM(757), SITE(72516)))) {
{
Value l_50728 = Value(array()); Value n3_50729 = lengthOf(get(q2_50727, NM(32), SITE(72517)), SITE(72518));
{ double i_50731 = 0.0;
for (; less(Value(i_50731), n3_50729, 0); (i_50731 = (i_50731 + 1.0))) {
{
Value a2_50732 = ({ Value t108649 = get(q2_50727, NM(32), SITE(72519)); element(t108649, i_50731); }); Value b_50733 = ({ Value t108650 = get(q2_50727, NM(32), SITE(72520)); element(t108650, Jmod((i_50731 + 1.0), num(n3_50729))); }); Value d_50734 = ({ const Value t108651[] = {Value(({ Value t108652 = element(b_50733, 0.0); (num(t108652) - num(element(a2_50732, 0.0))); })), Value(({ Value t108653 = element(b_50733, 1.0); (num(t108653) - num(element(a2_50732, 1.0))); }))}; call(G.hypot3_736, undefined, t108651, uint32_t(2)); }); Value k_50735 = ({ const Value t108654[] = {Value(1.0), Value(Jround((num(d_50734) / (0.115 / (less(get(q2_50727, NM(757), SITE(72521)), Value(0.8), 1) ? 1.0 : 1.2)))))}; call(G.max3_732, undefined, t108654, uint32_t(2)); });
{ double e_50736 = 0.0;
for (; less(Value(e_50736), k_50735, 0); (e_50736 = (e_50736 + 1.0))) {
(void)({ const Value t108656 = l_50728; ({ const Value t108657[] = {listed({({ const Value t108658[] = {element(a2_50732, 0.0), element(b_50733, 0.0), Value((e_50736 / num(k_50735)))}; call(G.mix_26, undefined, t108658, uint32_t(3)); }), ({ const Value t108659[] = {element(a2_50732, 1.0), element(b_50733, 1.0), Value((e_50736 / num(k_50735)))}; call(G.mix_26, undefined, t108659, uint32_t(3)); })})}; invoke(t108656, NM(5), SITE(72522), t108657, uint32_t(1)); }); });
} }
}
} }
Value s2_50730 = glue({TX(1626), ({ const Value t108660 = element(element(l_50728, 0.0), 0.0); ({ const Value t108661[] = {Value(3.0)}; invoke(t108660, NM(157), SITE(72523), t108661, uint32_t(1)); }); }), TX(190), ({ const Value t108662 = element(element(l_50728, 0.0), 1.0); ({ const Value t108663[] = {Value(3.0)}; invoke(t108662, NM(157), SITE(72524), t108663, uint32_t(1)); }); })});
{ double i_50737 = 0.0;
for (; ({ double t108665 = i_50737; less(Value(t108665), lengthOf(l_50728, SITE(72525)), 0); }); (i_50737 = (i_50737 + 1.0))) {
{
Value a2_50738 = element(l_50728, i_50737); Value b_50739 = element(l_50728, ({ double t108666 = (i_50737 + 1.0); Jmod(t108666, num(lengthOf(l_50728, SITE(72526)))); })); double r_50740 = (num(({ const Value t108667[] = {Value(({ Value t108668 = element(b_50739, 0.0); (num(t108668) - num(element(a2_50738, 0.0))); })), Value(({ Value t108669 = element(b_50739, 1.0); (num(t108669) - num(element(a2_50738, 1.0))); }))}; call(G.hypot3_736, undefined, t108667, uint32_t(2)); })) * 0.62);
(void)(s2_50730 = ({ Value t108678 = s2_50730; add(t108678, glue({TX(6435), ({ const Value t108670 = Value(r_50740); ({ const Value t108671[] = {Value(3.0)}; invoke(t108670, NM(157), SITE(72527), t108671, uint32_t(1)); }); }), TX(190), ({ const Value t108672 = Value(r_50740); ({ const Value t108673[] = {Value(3.0)}; invoke(t108672, NM(157), SITE(72528), t108673, uint32_t(1)); }); }), TX(6436), ({ const Value t108674 = element(b_50739, 0.0); ({ const Value t108675[] = {Value(3.0)}; invoke(t108674, NM(157), SITE(72529), t108675, uint32_t(1)); }); }), TX(190), ({ const Value t108676 = element(b_50739, 1.0); ({ const Value t108677[] = {Value(3.0)}; invoke(t108676, NM(157), SITE(72530), t108677, uint32_t(1)); }); })})); }));
}
} }
(void)({ const Value t108680 = ({ const Value t108679[] = {add(s2_50730, TX(3552))}; call(G.P4_745, undefined, t108679, uint32_t(1)); }); set(q2_50727, NM(779), t108680, SITE(72531)); t108680; });
}
}
(void)({ const Value t108683 = ({ const Value t108681[] = {({ const Value t108682[] = {get(q2_50727, NM(168), SITE(72532)), Value(0.55)}; call(G.smooth_744, undefined, t108682, uint32_t(2)); })}; call(G.P4_745, undefined, t108681, uint32_t(1)); }); set(q2_50727, NM(186), t108683, SITE(72533)); t108683; });
return ({ ({ const bool t108684 = true; set(q2_50727, NM(1197), Value(t108684), SITE(72534)); t108684; }); (q2_50727); });
}
// kerb 26474
Value w7744(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_51020 = c[0]; Value side7_51021 = c[1]; 
Value w_51022 = get(self, NM(30), SITE(72808)); Value c2_51023 = ({ const Value t109135 = w_51022; ({ const Value t109136[] = {X_51020}; invoke(t109135, NM(66), SITE(72809), t109136, uint32_t(1)); }); });
if (truthy(({ const Value t109140 = ({ const Value t109139 = ({ const Value t109138 = ({ const Value t109137 = get(w_51022, NM(71), SITE(72810)); truthy(t109137) ? t109137 : get(self, NM(299), SITE(72811)); }); truthy(t109138) ? t109138 : Value(!truthy(get(get(c2_51023, NM(69), SITE(72812)), NM(79), SITE(72813)))); }); truthy(t109139) ? t109139 : Value(((num(X_51020) - num(get(c2_51023, NM(78), SITE(72814)))) < 420.0)); }); truthy(t109140) ? t109140 : Value(((num(get(c2_51023, NM(65), SITE(72815))) - num(X_51020)) < 420.0)); }))) {
return Value(false);
}
Value q2_51024 = ({ const Value t109141 = w_51022; ({ const Value t109142[] = {X_51020}; invoke(t109141, NM(98), SITE(72816), t109142, uint32_t(1)); }); });
if (less(get(q2_51024, NM(485), SITE(72817)), Value(0.02), 1)) {
return Value(false);
}
for (Walk t109143(({ const Value t109144 = w_51022; ({ const Value t109145[] = {Value((num(X_51020) - 300.0)), add(X_51020, Value(300.0))}; invoke(t109144, NM(73), SITE(72818), t109145, uint32_t(2)); }); })); t109143.next();) { Value i_51025 = t109143.now();
if (((((equal(get(i_51025, NM(9), SITE(72819)), TX(189)) && (std::fabs((num(get(i_51025, NM(64), SITE(72820))) - num(X_51020))) < 55.0)) || ((equal(get(i_51025, NM(9), SITE(72821)), TX(17)) || equal(get(i_51025, NM(9), SITE(72822)), TX(18))) && ({ double t109146 = std::fabs((num(get(i_51025, NM(64), SITE(72823))) - num(X_51020))); less(Value(t109146), add(get(G.STOP_554, NM(80), SITE(72824)), Value(45.0)), 0); }))) || (((equal(get(i_51025, NM(9), SITE(72825)), TX(44)) || equal(get(i_51025, NM(9), SITE(72826)), TX(45))) && less(X_51020, Value((num(get(i_51025, NM(64), SITE(72827))) - 40.0)), 1)) && less(X_51020, add(get(i_51025, NM(65), SITE(72828)), Value(40.0)), 0))) || (((equal(get(i_51025, NM(9), SITE(72829)), TX(165)) && less(get(i_51025, NM(88), SITE(72830)), Value(62.0), 0)) && less(side7_51021, Value(0.0), 0)) && (std::fabs((num(get(i_51025, NM(64), SITE(72831))) - num(X_51020))) < 30.0)))) {
return Value(false);
}
}
return Value(true);
}
// pay 26926
static Sleeper g7815(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value a2_51236 = c[0]; 
Value S37_51237 = get(a2_51236, NM(575), SITE(73255)); Value p_51238 = get(self, NM(584), SITE(73256));
if (!truthy(({ const Value t109664 = get(self, NM(529), SITE(73257)); ({ const Value t109665[] = {a2_51236}; invoke(t109664, NM(249), SITE(73258), t109665, uint32_t(1)); }); }))) {
(void)({ const Value t109666 = get(self, NM(529), SITE(73259)); ({ const Value t109667[] = {a2_51236}; invoke(t109666, NM(5), SITE(73260), t109667, uint32_t(1)); }); });
}
Value at14_51239 = Value((-1.0)); Value t_51240 = Value(0.0);
while ((less(t_51240, Value(50.0), 0) && !truthy(get(self, NM(2701), SITE(73261))))) {
{
Value n3_51242 = ({ const Value t109668 = get(self, NM(529), SITE(73262)); ({ const Value t109669[] = {a2_51236}; invoke(t109668, NM(334), SITE(73263), t109669, uint32_t(1)); }); });
if (less(n3_51242, Value(0.0), 0)) {
break;
}
if (!equal(n3_51242, at14_51239)) {
{
(void)(at14_51239 = n3_51242);
(void)(co_await Each{({ const Value t109670 = a2_51236; ({ const Value t109671[] = {Value(({ Value t109673 = get(p_51238, NM(843), SITE(73264)); (num(t109673) - ({ double t109672 = ((num(get(p_51238, NM(64), SITE(73265))) * 0.72) * num(n3_51242)); (t109672 * (less(n3_51242, Value(2.0), 1) ? 0.6 : 1.0)); })); })), Value(({ Value t109674 = get(G.IN_912, NM(852), SITE(73266)); (num(t109674) - (0.16 * double(i32(num(n3_51242)) & i32(1.0)))); })), made(SHAPE(1374), {Value(true)})}; invoke(t109670, NM(900), SITE(73267), t109671, uint32_t(3)); }); })});
(void)({ const Value t109675 = get(p_51238, NM(64), SITE(73268)); set(a2_51236, NM(96), t109675, SITE(73269)); t109675; });
(void)({ const Value t109678 = (truthy(n3_51242) ? ({ const Value t109676 = S37_51237; ({ const Value t109677[] = {TX(50), TX(932), TX(49)}; invoke(t109676, NM(901), SITE(73270), t109677, uint32_t(3)); }); }) : TX(48)); set(a2_51236, NM(95), t109678, SITE(73271)); t109678; });
}
} else {
if (!truthy(n3_51242)) {
break;
}
}
(void)(t_51240 = ({ Value t109679 = t_51240; add(t109679, (co_await Rest{undefined})); }));
}
}
if (!truthy(get(self, NM(2701), SITE(73272)))) {
{
(void)({ const Value t109680 = a2_51236; set(self, NM(2700), t109680, SITE(73273)); t109680; });
(void)({ const Value t109681 = get(p_51238, NM(64), SITE(73274)); set(a2_51236, NM(96), t109681, SITE(73275)); t109681; });
(void)(co_await Each{({ const Value t109682 = a2_51236; ({ const Value t109683[] = {TX(48), ({ const Value t109684 = S37_51237; ({ const Value t109685[] = {Value(1.4), Value(3.0)}; invoke(t109684, NM(97), SITE(73276), t109685, uint32_t(2)); }); })}; invoke(t109682, NM(904), SITE(73277), t109683, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t109686 = a2_51236; ({ const Value t109687[] = {TX(173), ({ const Value t109688 = S37_51237; ({ const Value t109689[] = {Value(1.0), Value(2.0)}; invoke(t109688, NM(97), SITE(73278), t109689, uint32_t(2)); }); })}; invoke(t109686, NM(904), SITE(73279), t109687, uint32_t(2)); }); })});
(void)({ const Value t109690 = S37_51237; ({ const Value t109691[] = {TX(6451), Value((-28.0)), a2_51236}; invoke(t109690, NM(884), SITE(73280), t109691, uint32_t(3)); }); });
(void)({ const Value t109693 = add(({ const Value t109692 = get(self, NM(2702), SITE(73281)); truthy(t109692) ? t109692 : Value(0.0); }), Value(1.0)); set(self, NM(2702), t109693, SITE(73282)); t109693; });
(void)(co_await Each{({ const Value t109694 = a2_51236; ({ const Value t109695[] = {TX(460), ({ const Value t109696 = S37_51237; ({ const Value t109697[] = {Value(0.8), Value(1.4)}; invoke(t109696, NM(97), SITE(73283), t109697, uint32_t(2)); }); })}; invoke(t109694, NM(904), SITE(73284), t109695, uint32_t(2)); }); })});
if (truthy(({ const Value t109698 = S37_51237; ({ const Value t109699[] = {Value(0.3)}; invoke(t109698, NM(584), SITE(73285), t109699, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t109700 = a2_51236; ({ const Value t109701[] = {TX(722), Value(1.6)}; invoke(t109700, NM(904), SITE(73286), t109701, uint32_t(2)); }); })});
}
}
}
(void)({ const Value t109702 = null; set(self, NM(2700), t109702, SITE(73287)); t109702; });
(void)({ const Value t109703 = TX(51); set(a2_51236, NM(95), t109703, SITE(73288)); t109703; });
Value i_51241 = ({ const Value t109704 = get(self, NM(529), SITE(73289)); ({ const Value t109705[] = {a2_51236}; invoke(t109704, NM(334), SITE(73290), t109705, uint32_t(1)); }); });
if (less(i_51241, Value(0.0), 3)) {
(void)({ const Value t109706 = get(self, NM(529), SITE(73291)); ({ const Value t109707[] = {i_51241, Value(1.0)}; invoke(t109706, NM(292), SITE(73292), t109707, uint32_t(2)); }); });
}
co_return undefined;
}
Value w7815(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7815(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 27945
Value w7883(const Call& c) { (void)c;   const Value t_51510 = c.fn->held_()[0];  Value e_51511 = c[0]; 
return Value(({ Value t110888 = get(e_51511, NM(212), SITE(74348)); f712(t110888, get(t_51510, NM(212), SITE(74349)), Value(0.05), Value(0.05)); }));
}
// function 28619
Value w7932(const Call& c) { (void)c;   const Value S37_51671 = c.fn->held_()[0]; const Value X_51676 = c.fn->held_()[1];  Value a2_51680 = c[0]; Value i_51681 = c[1]; 
return ({ const Value t111538 = a2_51680; ({ const Value t111539[] = {({ Value t111540 = get(S37_51671, NM(0), SITE(74855)); add(t111540, element(X_51676, i_51681)); }), ({ Value t111541 = get(S37_51671, NM(88), SITE(74856)); add(t111541, Value((less(i_51681, Value(1.0), 1) ? 0.25 : 0.0))); })}; invoke(t111538, NM(900), SITE(74857), t111539, uint32_t(2)); }); });
}
// function 31183
Value w7956(const Call& c) { (void)c;   const Value from3_51719 = c.fn->held_()[0];  Value a2_51738 = c[0]; 
return ({ const Value t111738 = a2_51738; ({ const Value t111739[] = {Value((equal(from3_51719, TX(35)) ? (-1.0) : 1.0))}; invoke(t111738, NM(906), SITE(74998), t111739, uint32_t(1)); }); });
}
// function 32647
static Sleeper g7975(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_51786 = c[0]; 
Value a2_51787 = ({ const Value t111931 = S37_51786; ({ const Value t111932[] = {({ const Value t111933 = S37_51786; ({ const Value t111934[] = {TX(898), TX(670)}; invoke(t111933, NM(901), SITE(75144), t111934, uint32_t(2)); }); }), ({ const Value t111935 = S37_51786; ({ const Value t111936[] = {TX(35), TX(32)}; invoke(t111935, NM(901), SITE(75145), t111936, uint32_t(2)); }); })}; invoke(t111931, NM(902), SITE(75146), t111932, uint32_t(2)); }); }); Value c2_51788 = ({ const Value t111937 = S37_51786; ({ const Value t111938[] = {TX(6470), ({ Value t111939 = get(a2_51787, NM(0), SITE(75147)); add(t111939, Value((num(get(a2_51787, NM(96), SITE(75148))) * 0.5))); }), Value((num(get(S37_51786, NM(88), SITE(75149))) - 0.05)), made(SHAPE(939), {({ const Value t111940 = S37_51786; ({ const Value t111941[] = {Value(2.0), Value(3.0), Value(4.0)}; invoke(t111940, NM(901), SITE(75150), t111941, uint32_t(3)); }); })})}; invoke(t111937, NM(909), SITE(75151), t111938, uint32_t(4)); }); });
(void)({ const double t111942 = 1.0; set(a2_51787, NM(619), Value(t111942), SITE(75152)); t111942; });
Value push_51789 = Value(function(w7976, "push", 1, {a2_51787, S37_51786, c2_51788}, 0));
(void)({ const Value t111943 = S37_51786; ({ const Value t111944[] = {TX(2039), Value((-24.0)), a2_51787}; invoke(t111943, NM(884), SITE(75153), t111944, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t111945[] = {Value((num(get(get(S37_51786, NM(911), SITE(75154)), NM(841), SITE(75155))) - 0.8))}; call(push_51789, undefined, t111945, uint32_t(1)); })});
(void)(co_await Each{({ const Value t111946 = a2_51787; ({ const Value t111947[] = {TX(673), Value(2.4)}; invoke(t111946, NM(904), SITE(75156), t111947, uint32_t(2)); }); })});
(void)({ const bool t111948 = true; set(c2_51788, NM(910), Value(t111948), SITE(75157)); t111948; });
(void)(co_await Each{({ const Value t111949 = a2_51787; invoke(t111949, NM(426), SITE(75158), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w7975(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7975(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33265
Value w8025(const Call& c) { (void)c;   const Value S37_51937 = c.fn->held_()[0]; const Value n3_51941 = c.fn->held_()[1]; const bool walks_51940 = truthy(c.fn->held_()[2]);  Value b_51949 = c[0]; Value i_51950 = c[1]; 
return ({ const Value t113205 = Value(function(w8026, "", 0, {S37_51937, i_51950, n3_51941, Value(walks_51940), b_51949}, 0)); call(t113205, undefined, nullptr, uint32_t(0)); });
}
// function 33400
static Sleeper g8043(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_51989 = c[0]; 
Value c2_51990 = listed({({ const Value t113457 = S37_51989; ({ const Value t113458[] = {TX(537), Value((num(get(S37_51989, NM(0), SITE(76227))) - 2.0)), get(S37_51989, NM(88), SITE(76228))}; invoke(t113457, NM(909), SITE(76229), t113458, uint32_t(3)); }); }), ({ const Value t113459 = S37_51989; ({ const Value t113460[] = {TX(537), add(get(S37_51989, NM(0), SITE(76230)), Value(2.0)), get(S37_51989, NM(88), SITE(76231))}; invoke(t113459, NM(909), SITE(76232), t113460, uint32_t(3)); }); })}); Value a2_51991 = ({ const Value t113461 = S37_51989; ({ const Value t113462[] = {TX(670), TX(35)}; invoke(t113461, NM(902), SITE(76233), t113462, uint32_t(2)); }); }); Value b_51992 = ({ const Value t113463 = S37_51989; ({ const Value t113464[] = {TX(670), TX(35)}; invoke(t113463, NM(902), SITE(76234), t113464, uint32_t(2)); }); });
(void)({ const Value t113465 = b_51992; const Value t113467 = get(t113465, NM(0), SITE(76235)); const double t113468 = (num(t113467) - 1.0); set(t113465, NM(0), Value(t113468), SITE(76236)); t113468; });
(void)({ const Value t113469 = TX(6486); set(a2_51991, NM(10), t113469, SITE(76237)); t113469; });
(void)(co_await Each{({ const Value t113470 = S37_51989; ({ const Value t113471[] = {({ const Value t113472 = a2_51991; ({ const Value t113473[] = {Value((num(get(S37_51989, NM(0), SITE(76238))) - 0.6)), get(S37_51989, NM(88), SITE(76239))}; invoke(t113472, NM(900), SITE(76240), t113473, uint32_t(2)); }); }), ({ const Value t113474 = b_51992; ({ const Value t113475[] = {add(get(S37_51989, NM(0), SITE(76241)), Value(0.9)), get(S37_51989, NM(88), SITE(76242))}; invoke(t113474, NM(900), SITE(76243), t113475, uint32_t(2)); }); })}; invoke(t113470, NM(240), SITE(76244), t113471, uint32_t(2)); }); })});
(void)({ const double t113476 = (-1.0); set(b_51992, NM(96), Value(t113476), SITE(76245)); t113476; });
{ double i_51993 = 0.0;
for (; (i_51993 < 4.0); (i_51993 = (i_51993 + 1.0))) {
{
(void)(co_await Each{({ const Value t113478 = S37_51989; ({ const Value t113479[] = {({ const Value t113480 = a2_51991; ({ const Value t113481[] = {TX(6486), ({ const Value t113482 = S37_51989; ({ const Value t113483[] = {Value(4.0), Value(7.0)}; invoke(t113482, NM(97), SITE(76246), t113483, uint32_t(2)); }); })}; invoke(t113480, NM(904), SITE(76247), t113481, uint32_t(2)); }); }), ({ const Value t113484 = b_51992; ({ const Value t113485[] = {({ const Value t113486 = S37_51989; ({ const Value t113487[] = {TX(753), TX(932), TX(49), TX(460), TX(665)}; invoke(t113486, NM(901), SITE(76248), t113487, uint32_t(5)); }); }), ({ const Value t113488 = S37_51989; ({ const Value t113489[] = {Value(4.0), Value(7.0)}; invoke(t113488, NM(97), SITE(76249), t113489, uint32_t(2)); }); }), made(SHAPE(98), {({ 0.0; undefined; })})}; invoke(t113484, NM(904), SITE(76250), t113485, uint32_t(3)); }); })}; invoke(t113478, NM(240), SITE(76251), t113479, uint32_t(2)); }); })});
}
} }
if (truthy(({ const Value t113490 = S37_51989; ({ const Value t113491[] = {Value(0.4)}; invoke(t113490, NM(584), SITE(76252), t113491, uint32_t(1)); }); }))) {
{
(void)({ const Value t113492 = S37_51989; ({ const Value t113493[] = {TX(723), Value((-20.0)), b_51992}; invoke(t113492, NM(884), SITE(76253), t113493, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t113494 = S37_51989; ({ const Value t113495[] = {({ const Value t113496 = a2_51991; ({ const Value t113497[] = {TX(722), Value(2.5)}; invoke(t113496, NM(904), SITE(76254), t113497, uint32_t(2)); }); }), ({ const Value t113498 = b_51992; ({ const Value t113499[] = {TX(722), Value(2.5)}; invoke(t113498, NM(904), SITE(76255), t113499, uint32_t(2)); }); })}; invoke(t113494, NM(240), SITE(76256), t113495, uint32_t(2)); }); })});
}
}
(void)({ const Value t113500 = c2_51990; ({ const Value t113501[] = {Value(function(w8044, "", 1, {}, 2))}; invoke(t113500, NM(12), SITE(76257), t113501, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t113502 = S37_51989; ({ const Value t113503[] = {({ const Value t113504 = a2_51991; ({ const Value t113505[] = {Value(1.0)}; invoke(t113504, NM(906), SITE(76258), t113505, uint32_t(1)); }); }), ({ const Value t113506 = b_51992; ({ const Value t113507[] = {Value(1.0)}; invoke(t113506, NM(906), SITE(76259), t113507, uint32_t(1)); }); })}; invoke(t113502, NM(240), SITE(76260), t113503, uint32_t(2)); }); })});
co_return undefined;
}
Value w8043(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8043(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// idOf 38707
Value w8411(const Call& c) { (void)c;     Value name_53685 = c[0]; 
double h4_53686 = 7.0;
for (Walk t117622(Value(toStr(name_53685))); t117622.next();) { Value c2_53687 = t117622.now();
(void)(h4_53686 = Jmod(num(({ double t117625 = (h4_53686 * 31.0); add(Value(t117625), ({ const Value t117623 = c2_53687; ({ const Value t117624[] = {Value(0.0)}; invoke(t117623, NM(132), SITE(79427), t117624, uint32_t(1)); }); })); })), 9973.0));
}
return Value(h4_53686);
}
// function 38766
Value w8414(const Call& c) { (void)c;     Value q2_53694 = c[0]; 
return ({ const Value t117641 = q2_53694; ({ const Value t117642[] = {TX(1378)}; invoke(t117641, NM(45), SITE(79435), t117642, uint32_t(1)); }); });
}
// function 41927
Value w8459(const Call& c) { (void)c;   const Value y_53849 = c.fn->held_()[0]; const Value t_53846 = c.fn->held_()[1];  Value v_53852 = c[0]; Value n3_53853 = c[1]; 
return ({ const Value t117977 = ({ const Value t117975 = Value(Jround(num(add(v_53852, Value(((num(element(y_53849, n3_53853)) - num(v_53852)) * num(t_53846))))))); ({ const Value t117976[] = {Value(16.0)}; invoke(t117975, NM(968), SITE(79623), t117976, uint32_t(1)); }); }); ({ const Value t117978[] = {Value(2.0), TX(33)}; invoke(t117977, NM(969), SITE(79624), t117978, uint32_t(2)); }); });
}
// pegboard 43288
Value w8529(const Call& c) { Globals& G = *now_; (void)c;      
return G.pegboard_1371;
}
// function 44376
Value w8698(const Call& c) { Globals& G = *now_; (void)c;   const Value s0_54848 = c.fn->held_()[0]; const Value s1_54849 = c.fn->held_()[1]; const Value ph_54847 = c.fn->held_()[2];  Value U2_54850 = c[0]; Value Z6_54851 = c[1]; Value lod_54852 = c[2]; 
Value m3_54853 = ({ const Value t119576[] = {add(Value((num(U2_54850) * 0.034)), s0_54848), ({ Value t119577 = add(Value((num(Z6_54851) * 0.05)), s1_54849); add(t119577, Value((num(ph_54847) * 0.004))); })}; call(G.fb_1220, undefined, t119576, uint32_t(2)); }); Value n3_54854 = ({ const Value t119578[] = {({ Value t119579 = add(Value((num(U2_54850) * 0.1)), s1_54849); add(t119579, Value((0.1 * num(m3_54853)))); }), Value((num(Z6_54851) * 0.15))}; call(G.fb_1220, undefined, t119578, uint32_t(2)); }); Value f3_54855 = ({ const Value t119580[] = {Value(({ double t119581 = (num(U2_54850) * 0.27); (t119581 + (0.1 * num(n3_54854))); })), add(Value((num(Z6_54851) * 0.4)), s0_54848)}; call(G.fb_1220, undefined, t119580, uint32_t(2)); });
(void)(G.A_1222 = ({ const Value t119582[] = {Value((0.95 + (0.25 * num(m3_54853))))}; call(G.clamp_25, undefined, t119582, uint32_t(1)); }));
(void)(G.H2_1223 = Value(0.0));
(void)(G.O_1224 = ({ const Value t119583[] = {Value(({ double t119585 = (0.52 + (0.75 * num(m3_54853))); (t119585 + (({ double t119584 = (0.42 * num(n3_54854)); (t119584 + (0.26 * num(f3_54855))); }) * num(lod_54852))); }))}; call(G.clamp_25, undefined, t119583, uint32_t(1)); }));
return undefined;
}
// function 44927
Value w8720(const Call& c) { (void)c;     Value r_54975 = c[0]; Value i_54976 = c[1]; 
(void)({ const Value t119732 = i_54976; set(r_54975, NM(1168), t119732, SITE(80101)); t119732; });
return undefined;
}
// seeing 45618
Value w8744(const Call& c) { Globals& G = *now_; (void)c;     Value base9_55118 = c[0]; Value rain2_55119 = c[1]; Value snowy7_55120 = c[2]; Value fog_55121 = c[3]; Value sand3_55122 = c[4]; 
Value i_55123 = ({ const Value t120214[] = {rain2_55119}; call(G.mmh_1299, undefined, t120214, uint32_t(1)); });
double k_55124 = ({ double t120216 = ({ double t120215 = (3.912 / num(base9_55118)); (t120215 + (((1.0 - num(snowy7_55120)) * 0.00036) * Jpow(num(i_55123), 0.63))); }); (t120216 + ((num(snowy7_55120) * 0.009) * Jpow(num(rain2_55119), 1.5))); });
if (less(fog_55121, Value(0.0), 1)) {
(void)(k_55124 = ({ double t120220 = k_55124; (t120220 + ({ double t120219 = (num(({ const Value t120217[] = {fog_55121, Value(0.0), Value(0.12)}; call(G.ease_28, undefined, t120217, uint32_t(3)); })) * 3.912); (t120219 / std::exp(num(({ const Value t120218[] = {Value(std::log(30000.0)), Value(std::log(62.0)), Value(Jpow(num(fog_55121), 0.55))}; call(G.mix_26, undefined, t120218, uint32_t(3)); })))); })); }));
}
if (less(sand3_55122, Value(0.0), 1)) {
(void)(k_55124 = ({ double t120224 = k_55124; (t120224 + ({ double t120223 = (num(({ const Value t120221[] = {sand3_55122, Value(0.0), Value(0.12)}; call(G.ease_28, undefined, t120221, uint32_t(3)); })) * 3.912); (t120223 / std::exp(num(({ const Value t120222[] = {Value(std::log(20000.0)), Value(std::log(110.0)), Value(Jpow(num(sand3_55122), 0.6))}; call(G.mix_26, undefined, t120222, uint32_t(3)); })))); })); }));
}
return Value((3.912 / k_55124));
}
// paint 46197
Value w8789(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_55318 = c[0]; Value z_55319 = c[1]; Value col_55320 = c[2]; Value t121036 = c[3]; if (t121036.undef()) t121036 = Value(1.0); Value a2_55321 = t121036; 
return ({ const Value t121037 = K_55318; ({ const Value t121038[] = {({ const Value t121039 = K_55318; ({ const Value t121040[] = {({ const Value t121041 = K_55318; ({ const Value t121042[] = {(less(z_55319, Value(52.0), 1) ? z_55319 : Value(0.0)), ({ const Value t121043 = get(K_55318, NM(154), SITE(81413)); ({ const Value t121044[] = {col_55320}; invoke(t121043, NM(237), SITE(81414), t121044, uint32_t(1)); }); })}; invoke(t121041, NM(256), SITE(81415), t121042, uint32_t(2)); }); }), get(get(K_55318, NM(154), SITE(81416)), NM(63), SITE(81417)), Value((0.3 * num(get(get(K_55318, NM(154), SITE(81418)), NM(189), SITE(81419)))))}; invoke(t121039, NM(199), SITE(81420), t121040, uint32_t(3)); }); }), a2_55321}; invoke(t121037, NM(198), SITE(81421), t121038, uint32_t(2)); }); });
}
// function 48126
Value w8938(const Call& c) { (void)c;   const Value x_56645 = c.fn->held_()[0];  Value p_56646 = c[0]; Value i_56647 = c[1]; 
return (truthy(i_56647) ? ({ const Value t124032 = x_56645; ({ const Value t124033[] = {element(p_56646, 0.0), element(p_56646, 1.0)}; invoke(t124032, NM(147), SITE(83862), t124033, uint32_t(2)); }); }) : ({ const Value t124034 = x_56645; ({ const Value t124035[] = {element(p_56646, 0.0), element(p_56646, 1.0)}; invoke(t124034, NM(148), SITE(83863), t124035, uint32_t(2)); }); }));
}
// stutter 50912
Value w9152(const Call& c) { Globals& G = *now_; (void)c;     Value u_57492 = c[0]; 
return Value((less(u_57492, Value(0.0), 2) ? 0.0 : (less(u_57492, Value(1.0), 3) ? 1.0 : (less(u_57492, Value(0.22), 0) ? (num(({ const Value t125928[] = {Value((num(u_57492) / 0.22))}; call(G.S5_1505, undefined, t125928, uint32_t(1)); })) * 0.5) : (less(u_57492, Value(0.4), 0) ? (0.5 - (0.38 * num(({ const Value t125929[] = {Value(((num(u_57492) - 0.22) / 0.18))}; call(G.S5_1505, undefined, t125929, uint32_t(1)); })))) : (0.12 + (0.88 * num(({ const Value t125930[] = {Value(((num(u_57492) - 0.4) / 0.6))}; call(G.S5_1505, undefined, t125930, uint32_t(1)); })))))))));
}
// function 51331
Value w9180(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_57593 = c.fn->held_()[0]; const Value k_57591 = c.fn->held_()[1];  Value q2_57594 = c[0]; Value i_57595 = c[1]; 
return add(q2_57594, Value(((({ Value t126196 = element(c2_57593, i_57595); (num(t126196) * num(element(G.LAMPS2_1530, i_57595))); }) - num(q2_57594)) * num(k_57591))));
}
// function 56536
Value w9286(const Call& c) { Globals& G = *now_; (void)c;   const Value at14_58302 = c.fn->held_()[0]; const Value l_58303 = c.fn->held_()[1]; const Value d_58301 = c.fn->held_()[2]; const Value i_58286 = c.fn->held_()[3];  const Value t127884 = listOf(c[0]); Value a2_58309 = element(t127884, 0.0); Value b_58310 = element(t127884, 1.0); Value e_58311 = c[1]; 
const Value t127886 = listOf(element(at14_58302, ({ double t127885 = (num(lengthOf(at14_58302, SITE(86173))) - 1.0); Jmin(t127885, num(add(e_58311, Value(1.0)))); }))); Value a22_58312 = element(t127886, 0.0); Value b2_58313 = element(t127886, 1.0);
{ double q2_58314 = 0.0;
for (; (q2_58314 < 4.0); (q2_58314 = (q2_58314 + 1.0))) {
{
double u_58315 = (q2_58314 / 4.0);
(void)({ const Value t127888 = l_58303; ({ const Value t127889[] = {listed({Value((num(d_58301) * num(({ Value t127893 = ({ const Value t127890[] = {a2_58309, a22_58312, Value(u_58315)}; call(G.mix_26, undefined, t127890, uint32_t(3)); }); add(t127893, Value((9.0 * (num(({ const Value t127891[] = {get(i_58286, NM(86), SITE(86174)), Value(({ double t127892 = (num(e_58311) * 4.0); (t127892 + q2_58314); })), d_58301}; call(G.hash_29, undefined, t127891, uint32_t(3)); })) - 0.5)))); })))), ({ Value t127897 = ({ const Value t127894[] = {b_58310, b2_58313, Value(u_58315)}; call(G.mix_26, undefined, t127894, uint32_t(3)); }); add(t127897, Value((less(b_58310, Value(0.0), 1) ? (26.0 * (num(({ const Value t127895[] = {get(i_58286, NM(86), SITE(86175)), Value(({ double t127896 = (num(e_58311) * 4.0); (t127896 + q2_58314); })), add(d_58301, Value(7.0))}; call(G.hash_29, undefined, t127895, uint32_t(3)); })) - 0.5)) : 0.0))); })})}; invoke(t127888, NM(5), SITE(86176), t127889, uint32_t(1)); }); });
}
} }
return undefined;
}
// foot3 57139
Value w9345(const Call& c) { Globals& G = *now_; (void)c;     Value K_58668 = c[0]; Value i_58669 = c[1]; 
double z_58670 = 66.0; Value sd_58671 = get(i_58669, NM(86), SITE(86772)); Value P14_58672 = ({ const Value t128799[] = {K_58668, get(i_58669, NM(64), SITE(86773)), Value(z_58670), sd_58671}; call(G.at3_1628, undefined, t128799, uint32_t(4)); });
if (truthy(({ const Value t128800[] = {K_58668}; call(G.snowy_1629, undefined, t128800, uint32_t(1)); }))) {
{
(void)({ const Value t128801 = P14_58672; ({ const Value t128802[] = {Value((-33.0)), Value(0.0), Value(8.0), Value(3.0), listed({Value(150.0), Value(108.0), Value(72.0)})}; invoke(t128801, NM(212), SITE(86774), t128802, uint32_t(5)); }); });
(void)({ const Value t128803 = P14_58672; ({ const Value t128804[] = {listed({listed({Value((-34.0)), Value(2.8)}), listed({Value((-29.0)), Value(5.0)}), listed({Value((-24.0)), Value(2.8)})}), ({ const Value t128805 = P14_58672; ({ const Value t128806[] = {listed({Value(110.0), Value(84.0), Value(66.0)})}; invoke(t128805, NM(217), SITE(86775), t128806, uint32_t(1)); }); })}; invoke(t128803, NM(211), SITE(86776), t128804, uint32_t(2)); }); });
(void)({ const Value t128807 = P14_58672; ({ const Value t128808[] = {Value((-31.6)), Value(1.0), Value(2.6), Value(1.1), ({ const Value t128809 = K_58668; ({ const Value t128810[] = {({ const Value t128811 = K_58668; ({ const Value t128812[] = {({ const Value t128813 = get(K_58668, NM(154), SITE(86777)); ({ const Value t128814[] = {listed({Value(70.0), Value(80.0), Value(88.0)})}; invoke(t128813, NM(237), SITE(86778), t128814, uint32_t(1)); }); }), G.WARM3_276, Value((0.8 * num(({ const Value t128815 = get(K_58668, NM(154), SITE(86779)); ({ const Value t128816[] = {Value(0.4), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t128815, NM(81), SITE(86780), t128816, uint32_t(4)); }); }))))}; invoke(t128811, NM(199), SITE(86781), t128812, uint32_t(3)); }); })}; invoke(t128809, NM(198), SITE(86782), t128810, uint32_t(1)); }); })}; invoke(t128807, NM(212), SITE(86783), t128808, uint32_t(5)); }); });
(void)({ const Value t128817 = P14_58672; ({ const Value t128818[] = {Value((-32.6)), Value(3.0), Value(7.2), Value(1.25), G.RED6_1623}; invoke(t128817, NM(212), SITE(86784), t128818, uint32_t(5)); }); });
(void)({ const Value t128819 = P14_58672; ({ const Value t128820[] = {TX(6959), Value((-29.0)), Value(3.24), Value(1.1)}; invoke(t128819, NM(60), SITE(86785), t128820, uint32_t(4)); }); });
(void)({ const Value t128821 = P14_58672; ({ const Value t128822[] = {listed({listed({Value((-20.0)), Value(0.0)}), listed({Value((-20.0)), Value(0.5)}), listed({Value(6.0), Value(2.6)}), listed({Value(6.0), Value(2.1)})}), listed({Value(58.0), Value(62.0), Value(68.0)})}; invoke(t128821, NM(211), SITE(86786), t128822, uint32_t(2)); }); });
(void)({ const Value t128823 = P14_58672; ({ const Value t128824[] = {({ Arr* t128825 = array(2); t128825->push(listed({listed({Value((-20.0)), Value(1.4)}), listed({Value(6.0), Value(3.5)})})); spread(t128825, ({ const Value t128826 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)}); ({ const Value t128827[] = {Value(function(w9347, "", 1, {}, 2))}; invoke(t128826, NM(41), SITE(86787), t128827, uint32_t(1)); }); })); Value{t128825}; }), listed({Value(214.0), Value(178.0), Value(66.0)}), Value(1.2)}; invoke(t128823, NM(213), SITE(86788), t128824, uint32_t(3)); }); });
if (truthy(({ const Value t128829 = ({ const Value t128828[] = {K_58668}; call(G.out3_1630, undefined, t128828, uint32_t(1)); }); !truthy(t128829) ? t128829 : Value(less(get(get(K_58668, NM(154), SITE(86789)), NM(328), SITE(86790)), Value((-3.0)), 1)); }))) {
{
{ double e_58677 = 0.0;
for (; (e_58677 < 6.0); (e_58677 = (e_58677 + 1.0))) {
{
double u_58678 = Jmod(({ double t128833 = ((num(get(K_58668, NM(105), SITE(86791))) * 0.6) / 26.0); (t128833 + (({ double t128832 = e_58677; (t128832 + (0.7 * num(({ const Value t128831[] = {sd_58671, Value(e_58677), Value(41.0)}; call(G.hash_29, undefined, t128831, uint32_t(3)); })))); }) / 6.0)); }), 1.0); double x_58679 = ((-20.0) + (26.0 * u_58678)); double y_58680 = (0.5 + (2.1 * u_58678)); double w_58681 = (1.1 * num(get(P14_58672, NM(200), SITE(86792))));
(void)({ const Value t128834[] = {K_58668, ({ const Value t128835 = P14_58672; ({ const Value t128836[] = {Value(x_58679)}; invoke(t128835, NM(90), SITE(86793), t128836, uint32_t(1)); }); }), ({ const Value t128837 = P14_58672; ({ const Value t128838[] = {Value(y_58680)}; invoke(t128837, NM(207), SITE(86794), t128838, uint32_t(1)); }); }), Value(w_58681), Value(0.0), ({ const Value t128839 = K_58668; ({ const Value t128840[] = {({ const Value t128841 = get(K_58668, NM(154), SITE(86795)); ({ const Value t128842[] = {({ const Value t128843[] = {({ Value t128844 = G.SUITS_1626; element(t128844, Jmod(num(add(Value((e_58677 * 2.0)), sd_58671)), 9.0)); })}; call(G.hex4_1644, undefined, t128843, uint32_t(1)); })}; invoke(t128841, NM(237), SITE(86796), t128842, uint32_t(1)); }); })}; invoke(t128839, NM(198), SITE(86797), t128840, uint32_t(1)); }); })}; call(G.rider3_1643, undefined, t128834, uint32_t(6)); });
}
} }
Value g_58676 = ({ const Value t128845[] = {K_58668, Value(9.0), Value(0.8), Value((num(f9346(1.0, sd_58671)) * 2.0))}; call(G.toFro_283, undefined, t128845, uint32_t(4)); });
{ double e_58682 = 0.0;
for (; (e_58682 < 6.0); (e_58682 = (e_58682 + 1.0))) {
{
double x_58683 = ({ Value t128848 = add(Value(20.0), get(g_58676, NM(0), SITE(86798))); (num(t128848) - (({ Value t128847 = get(g_58676, NM(96), SITE(86799)); (num(t128847) * e_58682); }) * 1.9)); });
(void)({ const Value t128849[] = {K_58668, ({ const Value t128850 = P14_58672; ({ const Value t128851[] = {Value(x_58683)}; invoke(t128850, NM(90), SITE(86800), t128851, uint32_t(1)); }); }), ({ const Value t128852 = P14_58672; ({ const Value t128853[] = {Value((-0.3))}; invoke(t128852, NM(207), SITE(86801), t128853, uint32_t(1)); }); }), Value(({ double t128854 = (truthy(e_58682) ? 1.12 : 1.76); (t128854 * num(get(P14_58672, NM(200), SITE(86802)))); })), Value((0.5 * std::sin(({ double t128855 = (num(get(K_58668, NM(105), SITE(86803))) * 1.4); (t128855 + e_58682); })))), ({ const Value t128856 = K_58668; ({ const Value t128857[] = {({ const Value t128858 = get(K_58668, NM(154), SITE(86804)); ({ const Value t128859[] = {(truthy(e_58682) ? ({ const Value t128860[] = {({ Value t128861 = G.SUITS_1626; element(t128861, Jmod(num(add(Value(e_58682), sd_58671)), 9.0)); })}; call(G.hex4_1644, undefined, t128860, uint32_t(1)); }) : G.RED6_1623)}; invoke(t128858, NM(237), SITE(86805), t128859, uint32_t(1)); }); })}; invoke(t128856, NM(198), SITE(86806), t128857, uint32_t(1)); }); })}; call(G.rider3_1643, undefined, t128849, uint32_t(6)); });
}
} }
}
}
(void)({ const Value t128862 = P14_58672; ({ const Value t128863[] = {Value(38.0), Value(0.0), Value(0.5), Value(2.2), listed({Value(210.0), Value(180.0), Value(60.0)})}; invoke(t128862, NM(223), SITE(86807), t128863, uint32_t(5)); }); });
(void)({ const Value t128864 = P14_58672; ({ const Value t128865[] = {Value(37.2), Value(2.4), Value(39.2), Value(3.2), Value(1.5), listed({Value(226.0), Value(228.0), Value(226.0)})}; invoke(t128864, NM(214), SITE(86808), t128865, uint32_t(6)); }); });
(void)({ const Value t128866 = P14_58672; ({ const Value t128867[] = {Value(37.3), Value(2.5), Value(0.72), listed({Value(60.0), Value(66.0), Value(72.0)})}; invoke(t128866, NM(215), SITE(86809), t128867, uint32_t(4)); }); });
if ((less(get(get(K_58668, NM(102), SITE(86810)), NM(84), SITE(86811)), Value((-1.5)), 0) && (less(get(get(K_58668, NM(154), SITE(86812)), NM(189), SITE(86813)), Value(0.2), 1) || less(f9346(2.0, sd_58671), Value(0.4), 0)))) {
{ double e_58684 = 0.0;
for (; (e_58684 < 16.0); (e_58684 = (e_58684 + 1.0))) {
{
Value u_58685 = ({ Value t128869 = get(K_58668, NM(105), SITE(86814)); f47(t128869, 0.32, e_58684, Value(16.0), sd_58671); });
(void)({ Value t128878 = get(K_58668, NM(110), SITE(86815)); Value t128879 = ({ const Value t128870 = P14_58672; ({ const Value t128871[] = {Value((37.0 - (13.0 * num(u_58685))))}; invoke(t128870, NM(90), SITE(86816), t128871, uint32_t(1)); }); }); Value t128880 = ({ const Value t128872 = P14_58672; ({ const Value t128873[] = {Value(({ double t128874 = (2.6 + (5.2 * num(u_58685))); (t128874 - ((5.4 * num(u_58685)) * num(u_58685))); }))}; invoke(t128872, NM(207), SITE(86817), t128873, uint32_t(1)); }); }); double t128881 = ({ double t128875 = (0.5 + (2.6 * num(u_58685))); (t128875 * num(get(P14_58672, NM(200), SITE(86818)))); }); Value t128882 = ({ const Value t128876 = K_58668; ({ const Value t128877[] = {get(get(K_58668, NM(154), SITE(86819)), NM(246), SITE(86820)), G.WHITE2_275, Value(0.5)}; invoke(t128876, NM(199), SITE(86821), t128877, uint32_t(3)); }); }); double t128883 = (0.3 * (1.0 - num(u_58685))); f55(t128878, t128879, t128880, t128881, t128882, Value(t128883), Value(e_58684)); });
}
} }
}
for (Walk t128884(listed({Value(27.0), Value(31.6)})); t128884.next();) { Value a2_58686 = t128884.now();
{
(void)({ const Value t128885 = P14_58672; ({ const Value t128886[] = {listed({listed({listed({a2_58686, Value(0.9)}), listed({add(a2_58686, Value(3.6)), Value(0.9)})}), listed({listed({a2_58686, Value(0.0)}), listed({a2_58686, Value(0.9)})}), listed({listed({add(a2_58686, Value(3.6)), Value(0.0)}), listed({add(a2_58686, Value(3.6)), Value(0.9)})})}), listed({Value(120.0), Value(84.0), Value(56.0)}), Value(1.4)}; invoke(t128885, NM(213), SITE(86822), t128886, uint32_t(3)); }); });
(void)({ const Value t128887 = P14_58672; ({ const Value t128888[] = {({ const Value t128889 = global(NM(136), SITE(86823)); ({ const Value t128890[] = {made(SHAPE(10), {Value(12.0)}), Value(function(w9348, "", 2, {a2_58686}, 2))}; invoke(t128889, NM(80), SITE(86824), t128890, uint32_t(2)); }); }), listed({Value(200.0), Value(66.0), Value(52.0)}), Value(1.1)}; invoke(t128887, NM(213), SITE(86825), t128888, uint32_t(3)); }); });
(void)({ const Value t128891 = P14_58672; ({ const Value t128892[] = {({ const Value t128893 = global(NM(136), SITE(86826)); ({ const Value t128894[] = {made(SHAPE(10), {Value(5.0)}), Value(function(w9349, "", 2, {a2_58686}, 2))}; invoke(t128893, NM(80), SITE(86827), t128894, uint32_t(2)); }); }), listed({Value(70.0), Value(120.0), Value(170.0)}), Value(1.1)}; invoke(t128891, NM(213), SITE(86828), t128892, uint32_t(3)); }); });
}
}
}
} else {
{
(void)({ const Value t128895 = P14_58672; ({ const Value t128896[] = {Value((-33.0)), Value(0.0), Value(8.0), Value(3.0), listed({Value(150.0), Value(108.0), Value(72.0)})}; invoke(t128895, NM(212), SITE(86829), t128896, uint32_t(5)); }); });
(void)({ const Value t128897 = P14_58672; ({ const Value t128898[] = {listed({listed({Value((-34.0)), Value(2.8)}), listed({Value((-29.0)), Value(5.0)}), listed({Value((-24.0)), Value(2.8)})}), ({ const Value t128899 = P14_58672; ({ const Value t128900[] = {listed({Value(110.0), Value(84.0), Value(66.0)})}; invoke(t128899, NM(217), SITE(86830), t128900, uint32_t(1)); }); })}; invoke(t128897, NM(211), SITE(86831), t128898, uint32_t(2)); }); });
(void)({ const Value t128901 = P14_58672; ({ const Value t128902[] = {Value((-31.6)), Value(1.0), Value(2.6), Value(1.1), ({ const Value t128903 = K_58668; ({ const Value t128904[] = {({ const Value t128905 = K_58668; ({ const Value t128906[] = {({ const Value t128907 = get(K_58668, NM(154), SITE(86832)); ({ const Value t128908[] = {listed({Value(70.0), Value(80.0), Value(88.0)})}; invoke(t128907, NM(237), SITE(86833), t128908, uint32_t(1)); }); }), G.WARM3_276, Value((0.8 * num(({ const Value t128909 = get(K_58668, NM(154), SITE(86834)); ({ const Value t128910[] = {Value(0.4), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t128909, NM(81), SITE(86835), t128910, uint32_t(4)); }); }))))}; invoke(t128905, NM(199), SITE(86836), t128906, uint32_t(3)); }); })}; invoke(t128903, NM(198), SITE(86837), t128904, uint32_t(1)); }); })}; invoke(t128901, NM(212), SITE(86838), t128902, uint32_t(5)); }); });
(void)({ const Value t128911 = P14_58672; ({ const Value t128912[] = {Value((-32.6)), Value(3.0), Value(7.2), Value(1.25), listed({Value(62.0), Value(104.0), Value(82.0)})}; invoke(t128911, NM(212), SITE(86839), t128912, uint32_t(5)); }); });
(void)({ const Value t128913 = P14_58672; ({ const Value t128914[] = {TX(6960), Value((-29.0)), Value(3.24), Value(1.1)}; invoke(t128913, NM(60), SITE(86840), t128914, uint32_t(4)); }); });
(void)({ const Value t128915 = P14_58672; ({ const Value t128916[] = {listed({listed({Value((-8.0)), Value(0.0)}), listed({Value((-8.0)), Value(0.1)}), listed({Value((-2.0)), Value(1.5)}), listed({Value((-1.4)), Value(1.5)}), listed({Value((-1.4)), Value(0.0)})}), listed({Value(150.0), Value(116.0), Value(78.0)})}; invoke(t128915, NM(211), SITE(86841), t128916, uint32_t(2)); }); });
(void)({ const Value t128917 = P14_58672; ({ const Value t128918[] = {listed({listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-6.0)), Value(0.5)})}), listed({listed({Value((-3.6)), Value(0.0)}), listed({Value((-3.6)), Value(1.0)})})}), get(P14_58672, NM(205), SITE(86842)), Value(1.0)}; invoke(t128917, NM(213), SITE(86843), t128918, uint32_t(3)); }); });
(void)({ const Value t128919 = P14_58672; ({ const Value t128920[] = {listed({listed({listed({Value(14.0), Value(0.0)}), listed({Value(14.0), Value(3.0)})})}), listed({Value(110.0), Value(112.0), Value(114.0)}), Value(1.6)}; invoke(t128919, NM(213), SITE(86844), t128920, uint32_t(3)); }); });
for (Walk t128921(listed({listed({Value(2.6), Value(1.0)}), listed({Value(2.1), Value((-1.0))}), listed({Value(1.6), Value(1.0)})})); t128921.next();) { const Value t128922 = listOf(t128921.now()); Value b_58691 = element(t128922, 0.0); Value d_58692 = element(t128922, 1.0);
(void)({ const Value t128923 = P14_58672; ({ const Value t128924[] = {listed({listed({Value(14.0), b_58691}), listed({Value(14.0), add(b_58691, Value(0.36))}), listed({Value((14.0 + (num(d_58692) * 1.5))), add(b_58691, Value(0.36))}), listed({Value((14.0 + (num(d_58692) * 1.8))), add(b_58691, Value(0.18))}), listed({Value((14.0 + (num(d_58692) * 1.5))), b_58691})}), listed({Value(232.0), Value(192.0), Value(50.0)})}; invoke(t128923, NM(211), SITE(86845), t128924, uint32_t(2)); }); });
}
if (truthy(({ const Value t128925[] = {K_58668}; call(G.out3_1630, undefined, t128925, uint32_t(1)); }))) {
{ double e_58693 = 0.0;
for (; (e_58693 < 8.0); (e_58693 = (e_58693 + 1.0))) {
{
Value v_58694 = ({ const Value t128927[] = {K_58668, Value(13.0), Value(1.25), Value((num(f9346((e_58693 + 30.0), sd_58671)) * 2.0))}; call(G.toFro_283, undefined, t128927, uint32_t(4)); }); Value x_58695 = ({ double t128928 = ((-16.0) + (e_58693 * 6.0)); add(Value(t128928), (truthy(Jmod(e_58693, 3.0)) ? get(v_58694, NM(0), SITE(86846)) : Value(0.0))); });
(void)({ const Value t128929 = K_58668; ({ const Value t128930[] = {add(get(i_58669, NM(64), SITE(86847)), x_58695), Value((z_58670 - 1.0)), ({ Obj* t128931 = object(6); copyInto(t128931, ({ const Value t128932 = K_58668; ({ const Value t128933[] = {Value(double(i32(num(add(sd_58671, Value((e_58693 * 3.0))))) & i32(4095.0)))}; invoke(t128932, NM(330), SITE(86848), t128933, uint32_t(1)); }); })); t128931->put(NM(96), get(v_58694, NM(96), SITE(86849))); t128931->put(NM(93), (truthy(Jmod(e_58693, 3.0)) ? Value(((num(get(v_58694, NM(1181), SITE(86850))) / 0.72) * M_PI)) : ({ 0.0; undefined; }))); t128931->put(NM(10), ((Jmod(e_58693, 3.0) == 1.0) ? TX(610) : ({ 0.0; undefined; }))); t128931->put(NM(129), (truthy(double(i32(e_58693) & i32(1.0))) ? ({ Value t128934 = G.SUITS_1626; element(t128934, Jmod(e_58693, 9.0)); }) : ({ 0.0; undefined; }))); t128931->put(NM(125), Value(((Jmod(e_58693, 4.0) == 1.0) ? 2.0 : 0.0))); Value{t128931}; })}; invoke(t128929, NM(107), SITE(86851), t128930, uint32_t(3)); }); });
}
} }
}
}
}
return undefined;
}
// lago 57330
Value w9368(const Call& c) { Globals& G = *now_; (void)c;     Value sd_58773 = c[0]; Value X_58774 = c[1]; 
return Value((700.0 + (330.0 * num(({ const Value t129154[] = {sd_58773, Value(1421.0), Value((num(X_58774) / 3400.0))}; call(G.noise_30, undefined, t129154, uint32_t(3)); })))));
}
// species 57882
Value w9431(const Call& c) { (void)c;     Value r_59023 = c[0]; 
return (less(r_59023, Value(0.8), 0) ? listed({TX(1757), Value(10.0), Value(21.0)}) : (less(r_59023, Value(0.88), 0) ? listed({TX(92), Value(8.0), Value(16.0)}) : (less(r_59023, Value(0.94), 0) ? listed({TX(7078), Value(0.9), Value(2.0)}) : listed({TX(97), Value(0.8), Value(2.4)}))));
}
// glow 58905
Value w9540(const Call& c) { (void)c;     Value K_59470 = c[0]; Value x_59471 = c[1]; Value y_59472 = c[2]; Value r_59473 = c[3]; Value col_59474 = c[4]; Value a2_59475 = c[5]; 
if (less(a2_59475, Value(0.02), 0)) {
return undefined;
}
const Value t130514 = K_59470; needObject(t130514); Value c2_59476 = get(t130514, NM(110), SITE(87838)); Value g_59477 = ({ const Value t130515 = c2_59476; ({ const Value t130516[] = {x_59471, y_59472, Value(0.0), x_59471, y_59472, r_59473}; invoke(t130515, NM(244), SITE(87839), t130516, uint32_t(6)); }); });
(void)({ const Value t130517 = g_59477; ({ const Value t130518[] = {Value(0.0), ({ const Value t130519 = K_59470; ({ const Value t130520[] = {col_59474, a2_59475}; invoke(t130519, NM(198), SITE(87840), t130520, uint32_t(2)); }); })}; invoke(t130517, NM(234), SITE(87841), t130518, uint32_t(2)); }); });
(void)({ const Value t130521 = g_59477; ({ const Value t130522[] = {Value(0.4), ({ const Value t130523 = K_59470; ({ const Value t130524[] = {col_59474, Value((num(a2_59475) * 0.34))}; invoke(t130523, NM(198), SITE(87842), t130524, uint32_t(2)); }); })}; invoke(t130521, NM(234), SITE(87843), t130522, uint32_t(2)); }); });
(void)({ const Value t130525 = g_59477; ({ const Value t130526[] = {Value(1.0), ({ const Value t130527 = K_59470; ({ const Value t130528[] = {col_59474, Value(0.0)}; invoke(t130527, NM(198), SITE(87844), t130528, uint32_t(2)); }); })}; invoke(t130525, NM(234), SITE(87845), t130526, uint32_t(2)); }); });
(void)({ const Value t130529 = g_59477; set(c2_59476, NM(49), t130529, SITE(87846)); t130529; });
(void)({ const Value t130530 = c2_59476; ({ const Value t130531[] = {Value((num(x_59471) - num(r_59473))), Value((num(y_59472) - num(r_59473))), Value((num(r_59473) * 2.0)), Value((num(r_59473) * 2.0))}; invoke(t130530, NM(243), SITE(87847), t130531, uint32_t(4)); }); });
return undefined;
}
// creosote 59051
Value w9561(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t130717[] = {Value(6.0), G.creosote_1748}; call(G.set3_1736, undefined, t130717, uint32_t(2)); });
}
// d 60049
Value f9624(Value q2_60000, Value K_59984, Value z_59986) { Globals& G = *now_; 
return ({ const Value t132155 = K_59984; ({ const Value t132156[] = {({ const Value t132157 = K_59984; ({ const Value t132158[] = {({ const Value t132159 = K_59984; ({ const Value t132160[] = {({ const Value t132161 = K_59984; ({ const Value t132162[] = {z_59986, ({ const Value t132163 = get(K_59984, NM(154), SITE(88825)); ({ const Value t132164[] = {({ const Value t132165 = K_59984; ({ const Value t132166[] = {q2_60000}; invoke(t132165, NM(1453), SITE(88826), t132166, uint32_t(1)); }); })}; invoke(t132163, NM(237), SITE(88827), t132164, uint32_t(1)); }); })}; invoke(t132161, NM(256), SITE(88828), t132162, uint32_t(2)); }); }), get(get(K_59984, NM(154), SITE(88829)), NM(63), SITE(88830)), Value((0.3 * num(get(get(K_59984, NM(154), SITE(88831)), NM(189), SITE(88832)))))}; invoke(t132159, NM(199), SITE(88833), t132160, uint32_t(3)); }); }), G.BLACK8_1726, Value(0.02)}; invoke(t132157, NM(199), SITE(88834), t132158, uint32_t(3)); }); })}; invoke(t132155, NM(198), SITE(88835), t132156, uint32_t(1)); }); });
}
// function 60985
Value w9730(const Call& c) { (void)c;     Value R3_60507 = c[0]; 
return Value((truthy(get(R3_60507, NM(313), SITE(89506))) ? 1.0 : 0.0));
}
// function 61256
Value w9744(const Call& c) { (void)c;   const Value town2_60569 = c.fn->held_()[0];  Value K_60570 = c[0]; Value l_60571 = c[1]; Value T4_60572 = c[2]; 
for (Walk t133377(l_60571); t133377.next();) { Value p_60573 = t133377.now();
(void)({ const Value t133378 = K_60570; ({ const Value t133379[] = {glue({TX(7241), get(T4_60572, NM(88), SITE(89573)), TX(103), get(T4_60572, NM(201), SITE(89574)), TX(103), get(p_60573, NM(92), SITE(89575))}), get(p_60573, NM(0), SITE(89576)), get(p_60573, NM(33), SITE(89577)), get(T4_60572, NM(200), SITE(89578)), listed({Value((-3.0)), Value(16.0), Value(3.0), Value(1.0)}), Value(function(w9745, "", 2, {p_60573, T4_60572, town2_60569}, 2)), Value(function(w9747, "", 1, {p_60573, T4_60572}, 2))}; invoke(t133378, NM(619), SITE(89579), t133379, uint32_t(7)); }); });
}
return undefined;
}
// species 61698
Value w9778(const Call& c) { (void)c;     Value r_60647 = c[0]; 
return (less(r_60647, Value(0.7), 0) ? listed({TX(7263), Value(0.8), Value(2.0)}) : (less(r_60647, Value(0.84), 0) ? listed({TX(7445), Value(2.4), Value(4.4)}) : listed({TX(97), Value(0.6), Value(2.6)})));
}
// trackcamp 62616
Value w9840(const Call& c) { Globals& G = *now_; (void)c;     Value K_60908 = c[0]; Value i_60909 = c[1]; Value T4_60910 = c[2]; 
Value P14_60911 = ({ const Value t133942[] = {K_60908, T4_60910}; call(G.kit3_1880, undefined, t133942, uint32_t(2)); });
(void)({ const Value t133943 = P14_60911; ({ const Value t133944[] = {listed({listed({Value((-2.0)), Value(0.0)}), listed({Value((-2.0)), Value(8.0)})}), listed({listed({Value(2.0), Value(0.0)}), listed({Value(2.0), Value(8.0)})}), Value(4.0), listed({Value(150.0), Value(154.0), Value(156.0)}), Value(1.0)}; invoke(t133943, NM(224), SITE(89919), t133944, uint32_t(5)); }); });
(void)({ const Value t133945 = P14_60911; ({ const Value t133946[] = {Value((-2.6)), Value(8.0), Value(5.2), Value(2.6), listed({Value(214.0), Value(210.0), Value(200.0)})}; invoke(t133945, NM(212), SITE(89920), t133946, uint32_t(5)); }); });
(void)({ const Value t133947 = P14_60911; ({ const Value t133948[] = {Value((-2.0)), Value(8.7), Value(2.0), Value(1.0), Value(2.2), Value(0.0), Value(1.6), Value(1.3), get(i_60909, NM(86), SITE(89921)), made(SHAPE(423), {Value(1.0)})}; invoke(t133947, NM(222), SITE(89922), t133948, uint32_t(10)); }); });
(void)({ const Value t133949 = P14_60911; ({ const Value t133950[] = {TX(7471), Value(0.0), Value(11.0), Value(1.1), listed({Value(70.0), Value(60.0), Value(56.0)})}; invoke(t133949, NM(60), SITE(89923), t133950, uint32_t(5)); }); });
{ double e_60912 = 0.0;
for (; (e_60912 < 3.0); (e_60912 = (e_60912 + 1.0))) {
{
Value a2_60913 = ({ Value t133952 = listed({Value((-30.0)), Value(7.0), Value(20.0)}); element(t133952, e_60912); });
(void)({ const Value t133953 = P14_60911; ({ const Value t133954[] = {a2_60913, Value(0.7), Value(11.0), Value(2.7), ({ Value t133955 = listed({listed({Value(226.0), Value(226.0), Value(222.0)}), listed({Value(70.0), Value(96.0), Value(130.0)}), listed({Value(196.0), Value(66.0), Value(50.0)})}); element(t133955, e_60912); })}; invoke(t133953, NM(212), SITE(89924), t133954, uint32_t(5)); }); });
for (Walk t133956(listed({Value(2.0), Value(3.4)})); t133956.next();) { Value b_60914 = t133956.now();
(void)({ const Value t133957 = P14_60911; ({ const Value t133958[] = {add(a2_60913, b_60914), Value(0.45), Value(0.45), listed({Value(46.0), Value(46.0), Value(48.0)})}; invoke(t133957, NM(215), SITE(89925), t133958, uint32_t(4)); }); });
}
(void)({ const Value t133959 = P14_60911; ({ const Value t133960[] = {listed({listed({a2_60913, Value(3.4)}), listed({Value((num(a2_60913) - 4.6)), Value(2.5)}), listed({Value((num(a2_60913) - 4.6)), Value(2.3)}), listed({a2_60913, Value(3.0)})}), ({ Value t133961 = listed({listed({Value(206.0), Value(96.0), Value(56.0)}), listed({Value(226.0), Value(222.0), Value(210.0)}), listed({Value(70.0), Value(110.0), Value(140.0)})}); element(t133961, e_60912); })}; invoke(t133959, NM(211), SITE(89926), t133960, uint32_t(2)); }); });
(void)({ const Value t133962 = P14_60911; ({ const Value t133963[] = {listed({listed({listed({Value((num(a2_60913) - 4.5)), Value(0.0)}), listed({Value((num(a2_60913) - 4.5)), Value(2.4)})}), listed({listed({add(a2_60913, Value(0.8)), Value(0.0)}), listed({add(a2_60913, Value(0.8)), Value(0.8)})}), listed({listed({add(a2_60913, Value(0.5)), Value(0.02)}), listed({add(a2_60913, Value(1.1)), Value(0.02)})})}), get(P14_60911, NM(205), SITE(89927)), Value(1.2)}; invoke(t133962, NM(213), SITE(89928), t133963, uint32_t(3)); }); });
(void)({ const Value t133964 = P14_60911; ({ const Value t133965[] = {Value((num(a2_60913) - 1.6)), Value(2.6), Value(2.0)}; invoke(t133964, NM(225), SITE(89929), t133965, uint32_t(3)); }); });
}
} }
(void)({ const Value t133966[] = {K_60908, i_60909, Value((num(get(i_60909, NM(88), SITE(89930))) - 1.0)), listed({listed({Value((-12.0)), TX(1275), element(G.PAINT_1890, 4.0)}), listed({Value(37.0), TX(306), TX(7472), Value((-1.0)), Value(7.0)})})}; call(G.cars2_1887, undefined, t133966, uint32_t(4)); });
(void)({ const Value t133967[] = {K_60908, i_60909, Value((num(get(i_60909, NM(88), SITE(89931))) - 1.0)), listed({listed({Value((-34.0)), made(SHAPE(3), {TX(616), Value(1.0)})}), listed({Value((-33.0)), made(SHAPE(3), {TX(616), Value((-1.0))})}), listed({Value(3.0), made(SHAPE(204), {TX(614), Value(1.0)})}), listed({Value(5.0), made(SHAPE(3), {TX(857), Value((-1.0))})})})}; call(G.people3_1886, undefined, t133967, uint32_t(4)); });
if (truthy(({ const Value t133968[] = {K_60908}; call(G.day6_1881, undefined, t133968, uint32_t(1)); }))) {
{
(void)({ Value t133974 = get(K_60908, NM(110), SITE(89935)); ({ const Value t133973 = ({ const Value t133969 = K_60908; ({ const Value t133970[] = {({ const Value t133971 = get(K_60908, NM(154), SITE(89932)); ({ const Value t133972[] = {listed({Value(44.0), Value(44.0), Value(48.0)})}; invoke(t133971, NM(237), SITE(89933), t133972, uint32_t(1)); }); })}; invoke(t133969, NM(198), SITE(89934), t133970, uint32_t(1)); }); }); set(t133974, NM(49), t133973, SITE(89936)); t133973; }); });
(void)({ const Value t133975 = P14_60911; ({ const Value t133976[] = {listed({listed({Value((-39.0)), Value(0.6)}), listed({Value((-38.0)), Value(1.2)}), listed({Value((-35.4)), Value(1.3)}), listed({Value((-33.0)), Value(0.7)})}), listed({Value(222.0), Value(178.0), Value(60.0)})}; invoke(t133975, NM(211), SITE(89937), t133976, uint32_t(2)); }); });
}
}
return undefined;
}
// function 63290
Value w9898(const Call& c) { Globals& G = *now_; (void)c;   const Value K_61300 = c.fn->held_()[0]; const Value T4_61302 = c.fn->held_()[1]; const Value i_61301 = c.fn->held_()[2];   
Value P14_61303 = ({ const Value t135134[] = {K_61300, T4_61302}; call(G.kit3_1880, undefined, t135134, uint32_t(2)); }); Value log_61304 = listed({Value(126.0), Value(86.0), Value(58.0)});
(void)({ const Value t135135 = P14_61303; ({ const Value t135136[] = {Value((-24.0)), Value((-1.0)), Value(22.0), Value(7.0), Value(4.6), log_61304, listed({Value(96.0), Value(108.0), Value(96.0)}), Value(0.0), Value(1.0)}; invoke(t135135, NM(133), SITE(90660), t135136, uint32_t(9)); }); });
(void)({ const Value t135137 = P14_61303; ({ const Value t135138[] = {Value((-4.0)), Value((-1.0)), Value(16.0), Value(8.4), Value(6.0), log_61304, listed({Value(96.0), Value(108.0), Value(96.0)}), Value(1.2)}; invoke(t135137, NM(221), SITE(90661), t135138, uint32_t(8)); }); });
(void)({ const Value t135139 = P14_61303; ({ const Value t135140[] = {listed({listed({Value(2.0), Value(0.0)}), listed({Value(2.0), Value(9.0)}), listed({Value(4.0), Value(11.4)}), listed({Value(6.0), Value(9.0)}), listed({Value(6.0), Value(0.0)})}), ({ const Value t135141 = K_61300; ({ const Value t135142[] = {({ const Value t135143 = K_61300; ({ const Value t135144[] = {({ const Value t135145 = get(K_61300, NM(154), SITE(90662)); ({ const Value t135146[] = {listed({Value(84.0), Value(100.0), Value(106.0)})}; invoke(t135145, NM(237), SITE(90663), t135146, uint32_t(1)); }); }), G.WARM3_276, Value((0.85 * num(({ const Value t135147 = get(K_61300, NM(154), SITE(90664)); ({ const Value t135148[] = {Value(0.3), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t135147, NM(81), SITE(90665), t135148, uint32_t(4)); }); }))))}; invoke(t135143, NM(199), SITE(90666), t135144, uint32_t(3)); }); })}; invoke(t135141, NM(198), SITE(90667), t135142, uint32_t(1)); }); })}; invoke(t135139, NM(211), SITE(90668), t135140, uint32_t(2)); }); });
(void)({ const Value t135149 = P14_61303; ({ const Value t135150[] = {listed({listed({listed({Value(4.0), Value(0.0)}), listed({Value(4.0), Value(11.0)})}), listed({listed({Value(2.0), Value(4.0)}), listed({Value(6.0), Value(4.0)})}), listed({listed({Value(2.0), Value(7.4)}), listed({Value(6.0), Value(7.4)})})}), log_61304, Value(1.4)}; invoke(t135149, NM(213), SITE(90669), t135150, uint32_t(3)); }); });
(void)({ const Value t135151 = P14_61303; ({ const Value t135152[] = {Value(8.4), Value((-1.0)), Value(2.4), Value(17.0), listed({Value(148.0), Value(142.0), Value(134.0)})}; invoke(t135151, NM(212), SITE(90670), t135152, uint32_t(5)); }); });
(void)({ const Value t135153 = P14_61303; ({ const Value t135154[] = {Value((-22.0)), Value(1.0), Value(5.0), Value(2.0), Value(3.8), Value(3.2), Value(1.7), Value(1.6), get(i_61301, NM(86), SITE(90671))}; invoke(t135153, NM(222), SITE(90672), t135154, uint32_t(9)); }); });
(void)({ const Value t135155 = P14_61303; ({ const Value t135156[] = {Value(9.6), Value(16.4), Value(0.5), Value(2.2), Value(12.0), Value(0.4), Value(11.0)}; invoke(t135155, NM(228), SITE(90673), t135156, uint32_t(7)); }); });
(void)({ const Value t135157 = P14_61303; ({ const Value t135158[] = {listed({listed({listed({Value(2.6), Value(9.9)}), listed({Value(1.4), Value(11.4)})}), listed({listed({Value(2.0), Value(10.6)}), listed({Value(1.2), Value(10.7)})}), listed({listed({Value(5.4), Value(9.9)}), listed({Value(6.6), Value(11.4)})}), listed({listed({Value(6.0), Value(10.6)}), listed({Value(6.8), Value(10.7)})})}), listed({Value(226.0), Value(214.0), Value(190.0)}), Value(1.2)}; invoke(t135157, NM(213), SITE(90674), t135158, uint32_t(3)); }); });
for (Walk t135159(listed({listed({Value((-32.0)), Value(15.0)}), listed({Value((-28.0)), Value(12.0)}), listed({Value(16.0), Value(16.0)}), listed({Value(21.0), Value(13.0)}), listed({Value(25.0), Value(10.0)})})); t135159.next();) { const Value t135160 = listOf(t135159.now()); Value a2_61305 = element(t135160, 0.0); Value h4_61306 = element(t135160, 1.0);
(void)({ const Value t135161 = P14_61303; ({ const Value t135162[] = {a2_61305, Value((-1.0)), h4_61306, TX(92), Value(double(i32(num(a2_61305)) & i32(7.0)))}; invoke(t135161, NM(229), SITE(90675), t135162, uint32_t(5)); }); });
}
return undefined;
}
// guitar 64186
Value w9998(const Call& c) { Globals& G = *now_; (void)c;     Value K_61897 = c[0]; Value q2_61898 = c[1]; Value T4_61899 = c[2]; 
Value P14_61900 = f92(K_61897, T4_61899, undefined);
(void)({ const Value t136705[] = {P14_61900, Value(0.0), Value((-0.2)), Value(2.2), Value(0.75), get(q2_61898, NM(92), SITE(91643))}; call(G.rockOf_1917, undefined, t136705, uint32_t(6)); });
(void)({ const Value t136706[] = {K_61897, q2_61898, Value(0.0), made(SHAPE(1604), {Value(1.0), TX(745), TX(744), Value(1.0), Value(2.0), TX(7524)})}; call(G.doer_1908, undefined, t136706, uint32_t(4)); });
(void)({ const Value t136707[] = {K_61897, q2_61898, Value(2.6), made(SHAPE(3), {TX(857), Value((-1.0))}), Value(1.0)}; call(G.one4_1906, undefined, t136707, uint32_t(5)); });
if (less(get(get(K_61897, NM(154), SITE(91644)), NM(189), SITE(91645)), Value(0.5), 1)) {
(void)({ const Value t136708[] = {K_61897, P14_61900, Value(1.7), Value(0.0), Value(0.7)}; call(G.fire_1918, undefined, t136708, uint32_t(5)); });
}
return undefined;
}
// javelinas 65139
Value w10106(const Call& c) { Globals& G = *now_; (void)c;     Value K_62487 = c[0]; Value q2_62488 = c[1]; Value T4_62489 = c[2]; 
(void)({ const Value t138194[] = {K_62487, q2_62488, TX(1290), Value((4.0 + double(i32((num(({ const Value t138195 = T4_62489; ({ const Value t138196[] = {Value(1.0)}; invoke(t138195, NM(108), SITE(92560), t138196, uint32_t(1)); }); })) * 3.0)) | i32(0.0)))), Value(6.0), made(SHAPE(1649), {listed({TX(7605), TX(7606)}), Value(0.72), TX(7607)})}; call(G.flock_1916, undefined, t138194, uint32_t(6)); });
return undefined;
}
// wing3 65694
Value f10158(double a2_62856, double w_62857, double f3_62858, Value P14_62851, Value st4_62853, Value log_62852, Value i_62849, Value rf_62854) { 
(void)({ const Value t139210 = P14_62851; ({ const Value t139211[] = {Value(a2_62856), Value(0.0), Value(w_62857), Value(2.6), st4_62853}; invoke(t139210, NM(212), SITE(93155), t139211, uint32_t(5)); }); });
(void)({ const Value t139212 = P14_62851; ({ const Value t139213[] = {Value(a2_62856), Value(2.6), Value(w_62857), Value((3.0 * f3_62858)), log_62852}; invoke(t139212, NM(212), SITE(93156), t139213, uint32_t(5)); }); });
if (less(get(P14_62851, NM(200), SITE(93157)), Value(5.0), 1)) {
(void)({ const Value t139214 = P14_62851; ({ const Value t139215[] = {({ const Value t139216 = global(NM(136), SITE(93158)); ({ const Value t139217[] = {made(SHAPE(10), {Value((6.0 * f3_62858))}), Value(function(w10159, "", 2, {Value(a2_62856), Value(w_62857)}, 2))}; invoke(t139216, NM(80), SITE(93159), t139217, uint32_t(2)); }); }), listed({Value(76.0), Value(54.0), Value(42.0)}), Value(0.8)}; invoke(t139214, NM(213), SITE(93160), t139215, uint32_t(3)); }); });
}
{ double e_62861 = 0.0;
for (; (e_62861 < f3_62858); (e_62861 = (e_62861 + 1.0))) {
(void)({ const Value t139219 = P14_62851; ({ const Value t139220[] = {Value((a2_62856 + 1.3)), Value((3.3 + (e_62861 * 3.0))), Value(std::floor(((w_62857 - 1.0) / 2.7))), Value(1.0), Value(2.7), Value(0.0), Value(1.2), Value(1.7), ({ Value t139221 = add(get(i_62849, NM(86), SITE(93161)), Value(a2_62856)); add(t139221, Value(e_62861)); }), made(SHAPE(27), {listed({Value(226.0), Value(214.0), Value(186.0)})})}; invoke(t139219, NM(222), SITE(93162), t139220, uint32_t(10)); }); });
} }
(void)({ const Value t139222 = P14_62851; ({ const Value t139223[] = {Value((a2_62856 + 1.3)), Value(0.6), Value(std::floor(((w_62857 - 1.0) / 2.7))), Value(1.0), Value(2.7), Value(0.0), Value(1.2), Value(1.4), add(add(get(i_62849, NM(86), SITE(93163)), Value(a2_62856)), Value(9.0)), made(SHAPE(27), {listed({Value(226.0), Value(214.0), Value(186.0)})})}; invoke(t139222, NM(222), SITE(93164), t139223, uint32_t(10)); }); });
(void)({ const Value t139224 = P14_62851; ({ const Value t139225[] = {listed({listed({Value((a2_62856 - 1.1)), Value(((2.6 + (3.0 * f3_62858)) - 0.4))}), listed({Value((a2_62856 + 1.6)), Value(((2.6 + (3.0 * f3_62858)) + 3.2))}), listed({Value(((a2_62856 + w_62857) - 1.6)), Value(((2.6 + (3.0 * f3_62858)) + 3.2))}), listed({Value(((a2_62856 + w_62857) + 1.1)), Value(((2.6 + (3.0 * f3_62858)) - 0.4))})}), ({ const Value t139226 = P14_62851; ({ const Value t139227[] = {rf_62854}; invoke(t139226, NM(217), SITE(93165), t139227, uint32_t(1)); }); })}; invoke(t139224, NM(211), SITE(93166), t139225, uint32_t(2)); }); });
for (Walk t139228(listed({Value(0.22), Value(0.78)})); t139228.next();) { Value e_62862 = t139228.now();
(void)({ const Value t139229 = P14_62851; ({ const Value t139230[] = {Value(((a2_62856 + (num(e_62862) * w_62857)) - 1.2)), Value(((2.6 + (3.0 * f3_62858)) + 0.4)), Value(2.4), Value(1.2), Value(1.0), log_62852, rf_62854, Value(0.3)}; invoke(t139229, NM(221), SITE(93167), t139230, uint32_t(8)); }); });
}
return undefined;
}
// function 66480
Value w10194(const Call& c) { (void)c;   const Value f3_62991 = c.fn->held_()[0];  Value __62992 = c[0]; Value i_62993 = c[1]; 
return ({ const Value t139472[] = {add(i_62993, Value(1.0))}; call(f3_62991, undefined, t139472, uint32_t(1)); });
}
// maize 66693
Value w10246(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t139765[] = {Value(5.0), G.maize_1971}; call(G.set5_1955, undefined, t139765, uint32_t(2)); });
}
// some 66960
Value w10270(const Call& c) { (void)c;     Value T4_63322 = c[0]; Value n3_63323 = c[1]; Value a2_63324 = c[2]; Value b_63325 = c[3]; 
return Value(double(i32(num(add(a2_63324, Value(({ Value t139921 = ({ const Value t139919 = T4_63322; ({ const Value t139920[] = {n3_63323}; invoke(t139919, NM(108), SITE(93470), t139920, uint32_t(1)); }); }); (num(t139921) * ((num(b_63325) - num(a2_63324)) + 0.99)); }))))) | i32(0.0)));
}
// shade4 67016
Value w10278(const Call& c) { (void)c;     Value K_63356 = c[0]; Value P14_63357 = c[1]; Value x_63358 = c[2]; Value w_63359 = c[3]; Value h4_63360 = c[4]; Value cloth4_63361 = c[5]; 
(void)({ const Value t139942 = P14_63357; ({ const Value t139943[] = {listed({listed({listed({Value((num(x_63358) - (num(w_63359) / 2.0))), Value(0.0)}), listed({Value((num(x_63358) - (num(w_63359) / 2.0))), h4_63360})}), listed({listed({add(x_63358, Value((num(w_63359) / 2.0))), Value(0.0)}), listed({add(x_63358, Value((num(w_63359) / 2.0))), add(h4_63360, Value(0.12))})})}), ({ const Value t139944 = K_63356; ({ const Value t139945[] = {({ const Value t139946 = K_63356; ({ const Value t139947[] = {({ const Value t139948 = get(K_63356, NM(154), SITE(93485)); ({ const Value t139949[] = {listed({Value(128.0), Value(100.0), Value(78.0)})}; invoke(t139948, NM(237), SITE(93486), t139949, uint32_t(1)); }); }), get(get(K_63356, NM(154), SITE(93487)), NM(63), SITE(93488)), Value(0.15)}; invoke(t139946, NM(199), SITE(93489), t139947, uint32_t(3)); }); })}; invoke(t139944, NM(198), SITE(93490), t139945, uint32_t(1)); }); }), Value(Jmax(1.3, (0.07 * num(get(P14_63357, NM(200), SITE(93491))))))}; invoke(t139942, NM(213), SITE(93492), t139943, uint32_t(3)); }); });
(void)({ const Value t139950 = P14_63357; ({ const Value t139951[] = {listed({listed({Value(((num(x_63358) - (num(w_63359) / 2.0)) - 0.3)), Value((num(h4_63360) - 0.16))}), listed({Value(((num(x_63358) - (num(w_63359) / 2.0)) - 0.1)), add(h4_63360, Value(0.14))}), listed({add(add(x_63358, Value((num(w_63359) / 2.0))), Value(0.2)), add(h4_63360, Value(0.3))}), listed({add(add(x_63358, Value((num(w_63359) / 2.0))), Value(0.4)), Value((num(h4_63360) - 0.02))})}), cloth4_63361}; invoke(t139950, NM(211), SITE(93493), t139951, uint32_t(2)); }); });
return undefined;
}
// function 67289
Value w10339(const Call& c) { (void)c;   const Value K_63622 = c.fn->held_()[0]; const Value q2_63623 = c.fn->held_()[1];   
(void)({ const Value t140521 = K_63622; ({ const Value t140522[] = {add(get(q2_63623, NM(64), SITE(93847)), Value(7.0)), get(q2_63623, NM(88), SITE(93848)), ({ Obj* t140523 = object(4); copyInto(t140523, ({ const Value t140524 = K_63622; ({ const Value t140525[] = {get(q2_63623, NM(92), SITE(93849))}; invoke(t140524, NM(330), SITE(93850), t140525, uint32_t(1)); }); })); t140523->put(NM(117), Value(0.74)); t140523->put(NM(10), TX(925)); t140523->put(NM(96), Value((-1.0))); Value{t140523}; })}; invoke(t140521, NM(107), SITE(93851), t140522, uint32_t(3)); }); });
return undefined;
}
// streetAll 68895
Value w10498(const Call& c) { Globals& G = *now_; (void)c;     Value land_64469 = c[0]; Value t143137 = c[1]; if (t143137.undef()) t143137 = TX(26); Value own8_64470 = t143137; 
(void)(own8_64470 = ({ const Value t143138 = own8_64470; ({ const Value t143139[] = {TX(190)}; invoke(t143138, NM(45), SITE(95613), t143139, uint32_t(1)); }); }));
for (Walk t143140(({ const Value t143142 = global(NM(2), SITE(95614)); ({ const Value t143143[] = {get(land_64469, NM(1345), SITE(95615))}; invoke(t143142, NM(3), SITE(95616), t143143, uint32_t(1)); }); })); t143140.next();) { const Value t143141 = listOf(t143140.now()); Value k_64471 = element(t143141, 0.0); Value f3_64472 = element(t143141, 1.0);
{
Value b_64473 = ({ Value t143145; t143145 = ({ const Value t143146 = get(land_64469, NM(958), SITE(95617)); if (t143146.none()) goto L143144; element(t143146, k_64471); }); L143144: t143145; }); Value w_64474 = ({ const Value t143151 = ({ Value t143148; t143148 = ({ const Value t143150 = ({ const Value t143149 = b_64473; if (t143149.none()) goto L143147; get(t143149, NM(160), SITE(95618)); }); if (t143150.none()) goto L143147; element(t143150, 0.0); }); L143147: t143148; }); truthy(t143151) ? t143151 : Value(0.0); }); Value heap5_64475 = ({ const Value t143157 = ({ const Value t143154 = ({ const Value t143153 = ({ const Value t143152 = b_64473; !truthy(t143152) ? t143152 : Value(less(w_64474, Value(7.0), 1)); }); !truthy(t143153) ? t143153 : Value(less(w_64474, Value(130.0), 0)); }); !truthy(t143154) ? t143154 : Value(!equal(get(b_64473, NM(6), SITE(95619)), Value((-1.0)))); }); !truthy(t143157) ? t143157 : Value(!truthy(({ const Value t143155 = own8_64470; ({ const Value t143156[] = {k_64471}; invoke(t143155, NM(249), SITE(95620), t143156, uint32_t(1)); }); }))); });
(void)({ Value t143168 = get(land_64469, NM(1345), SITE(95623)); ({ const Value t143167 = ({ const Value t143158[] = {f3_64472, ({ const Value t143163 = ({ Value t143160; t143160 = ({ const Value t143161 = b_64473; if (t143161.none()) goto L143159; get(t143161, NM(173), SITE(95621)); }); L143159: t143160; }); truthy(t143163) ? t143163 : Value(((num(({ const Value t143162 = w_64474; truthy(t143162) ? t143162 : Value(20.0); })) / 2.0) + 2.5)); }), Value(!!truthy(({ Value t143165; t143165 = ({ const Value t143166 = b_64473; if (t143166.none()) goto L143164; get(t143166, NM(401), SITE(95622)); }); L143164: t143165; }))), Value(function(w10499, "", 0, {heap5_64475, land_64469, k_64471}, 2))}; call(G.onStreet_2044, undefined, t143158, uint32_t(4)); }); put(t143168, k_64471, t143167); t143167; }); });
}
}
return undefined;
}
// text 69603
Value w10585(const Call& c) { (void)c;   const Value m3_64714 = c.fn->held_()[0]; const Value K_64711 = c.fn->held_()[1]; const Value c2_64717 = c.fn->held_()[2]; const Value X_64718 = c.fn->held_()[3]; const Value Y_64719 = c.fn->held_()[4]; const Value x_64712 = c.fn->held_()[5]; const Value dir_64716 = c.fn->held_()[6]; const Value y_64713 = c.fn->held_()[7];  Value t_64748 = c[0]; Value a2_64749 = c[1]; Value b_64750 = c[2]; Value h4_64751 = c[3]; Value col_64752 = c[4]; Value t143997 = c[5]; if (t143997.undef()) t143997 = TX(34); Value al_64753 = t143997; Value t143998 = c[6]; if (t143998.undef()) t143998 = Value(700.0); Value w_64754 = t143998; 
if (((num(h4_64751) * num(m3_64714)) < 3.4)) {
return undefined;
}
(void)({ const Value t144001 = ({ const Value t143999 = K_64711; ({ const Value t144000[] = {Value((num(h4_64751) * num(m3_64714))), w_64754}; invoke(t143999, NM(255), SITE(96119), t144000, uint32_t(2)); }); }); set(c2_64717, NM(48), t144001, SITE(96120)); t144001; });
(void)({ const Value t144002 = al_64753; set(c2_64717, NM(52), t144002, SITE(96121)); t144002; });
(void)({ const Value t144003 = col_64752; set(c2_64717, NM(49), t144003, SITE(96122)); t144003; });
(void)({ const Value t144004 = c2_64717; ({ const Value t144005[] = {t_64748, f10578(a2_64749, x_64712, m3_64714, dir_64716), Value(f10579(b_64750, y_64713, m3_64714))}; invoke(t144004, NM(53), SITE(96123), t144005, uint32_t(3)); }); });
(void)({ const Value t144006 = TX(35); set(c2_64717, NM(52), t144006, SITE(96124)); t144006; });
return undefined;
}
// frond 69690
Value w10600(const Call& c) { Globals& G = *now_; (void)c;     Value x_64835 = c[0]; Value y_64836 = c[1]; Value a2_64837 = c[2]; Value len_64838 = c[3]; Value drop3_64839 = c[4]; Value w_64840 = c[5]; Value t144135 = c[6]; if (t144135.undef()) t144135 = Value(4.0); Value cut3_64841 = t144135; 
Value up6_64842 = Value(array()); Value lo_64843 = Value(array()); double n3_64844 = (truthy(G.FINE_2091) ? 7.0 : 3.0);
{ double i_64845 = 0.0;
for (; (i_64845 <= n3_64844); (i_64845 = (i_64845 + 1.0))) {
{
double u_64846 = (i_64845 / n3_64844); Value px3_64847 = add(x_64835, Value(((std::cos(num(a2_64837)) * num(len_64838)) * u_64846))); double py2_64848 = ({ Value t144137 = add(y_64836, Value(((std::sin(num(a2_64837)) * num(len_64838)) * u_64846))); (num(t144137) - ((num(drop3_64839) * u_64846) * u_64846)); }); double k_64849 = (num(w_64840) * std::sin((M_PI * Jmin(1.0, (0.12 + (u_64846 * 0.95))))));
(void)({ const Value t144138 = up6_64842; ({ const Value t144139[] = {listed({px3_64847, Value((py2_64848 + (k_64849 * 0.35)))})}; invoke(t144138, NM(5), SITE(96195), t144139, uint32_t(1)); }); });
(void)({ const Value t144140 = lo_64843; ({ const Value t144141[] = {listed({px3_64847, Value((py2_64848 - (k_64849 * (truthy(({ const Value t144142 = cut3_64841; !truthy(t144142) ? t144142 : Value(Jmod(i_64845, 2.0)); })) ? 0.35 : 1.0))))})}; invoke(t144140, NM(5), SITE(96196), t144141, uint32_t(1)); }); });
}
} }
return ({ Arr* t144143 = array(2); spread(t144143, up6_64842); spread(t144143, ({ const Value t144144 = lo_64843; invoke(t144144, NM(187), SITE(96197), nullptr, uint32_t(0)); })); Value{t144143}; });
}
// jungle 69757
Value w10606(const Call& c) { Globals& G = *now_; (void)c;     Value s2_64895 = c[0]; 
Value m3_64896 = listed({listed({listed({Value((-0.075)), Value(0.0)}), listed({Value((-0.024)), Value(0.16)}), listed({Value((-0.02)), Value(0.62)}), listed({Value(0.02), Value(0.62)}), listed({Value(0.024), Value(0.16)}), listed({Value(0.07), Value(0.0)}), listed({Value(0.02), Value(0.035)}), listed({Value((-0.02)), Value(0.03)})})}); double n3_64897 = (5.0 + double(i32((num(({ const Value t144225[] = {s2_64895, Value(1.0)}; call(G.hash_29, undefined, t144225, uint32_t(2)); })) * 3.0)) | i32(0.0)));
{ double i_64900 = 0.0;
for (; (i_64900 < n3_64897); (i_64900 = (i_64900 + 1.0))) {
{
double u_64901 = ((((i_64900 + 0.5) / n3_64897) * 2.0) - 1.0); double y_64902 = ({ double t144229 = (0.62 + ((0.26 * (1.0 - (u_64901 * u_64901))) * (0.6 + (0.6 * num(({ const Value t144227[] = {s2_64895, Value(i_64900), Value(2.0)}; call(G.hash_29, undefined, t144227, uint32_t(3)); })))))); (t144229 + (0.05 * (num(({ const Value t144228[] = {s2_64895, Value(i_64900), Value(7.0)}; call(G.hash_29, undefined, t144228, uint32_t(3)); })) - 0.5))); }); double rx_64903 = (0.15 + (0.08 * num(({ const Value t144230[] = {s2_64895, Value(i_64900), Value(3.0)}; call(G.hash_29, undefined, t144230, uint32_t(3)); }))));
(void)({ const Value t144231 = m3_64896; ({ const Value t144232[] = {({ const Value t144233[] = {Value(0.0), Value(0.5), Value((u_64901 * 0.3)), Value(y_64902), Value(0.012), Value(0.007)}; call(G.stick3_2090, undefined, t144233, uint32_t(6)); })}; invoke(t144231, NM(5), SITE(96217), t144232, uint32_t(1)); }); });
(void)({ const Value t144234 = m3_64896; ({ const Value t144235[] = {({ const Value t144236[] = {Value(({ double t144237 = (num(s2_64895) * 11.0); (t144237 + i_64900); })), Value((u_64901 * 0.34)), Value(y_64902), Value(rx_64903), Value((0.085 + (0.03 * num(({ const Value t144238[] = {s2_64895, Value(i_64900), Value(4.0)}; call(G.hash_29, undefined, t144238, uint32_t(3)); }))))), Value(13.0), Value(0.2)}; call(G.blob2_2093, undefined, t144236, uint32_t(7)); })}; invoke(t144234, NM(5), SITE(96218), t144235, uint32_t(1)); }); });
}
} }
(void)({ const Value t144239 = m3_64896; ({ const Value t144240[] = {({ const Value t144241[] = {Value((num(s2_64895) * 5.0)), Value(0.0), Value(0.9), Value(0.2), Value(0.1), Value(13.0), Value(0.2)}; call(G.blob2_2093, undefined, t144241, uint32_t(7)); })}; invoke(t144239, NM(5), SITE(96219), t144240, uint32_t(1)); }); });
Value bark2_64898 = listed({listed({Value((-0.075)), Value(0.0)}), listed({Value((-0.024)), Value(0.16)}), listed({Value((-0.018)), Value(0.46)}), listed({Value((-0.2)), Value(0.69)}), listed({Value((-0.185)), Value(0.7)}), listed({Value((-0.012)), Value(0.55)}), listed({Value((-0.03)), Value(0.78)}), listed({Value((-0.015)), Value(0.78)}), listed({Value(0.006), Value(0.56)}), listed({Value(0.15), Value(0.72)}), listed({Value(0.168), Value(0.71)}), listed({Value(0.022), Value(0.47)}), listed({Value(0.024), Value(0.16)}), listed({Value(0.07), Value(0.0)}), listed({Value(0.02), Value(0.035)}), listed({Value((-0.02)), Value(0.03)})});
{ double i_64904 = 0.0;
for (; (i_64904 < 3.0); (i_64904 = (i_64904 + 1.0))) {
{
double x_64905 = ((num(({ const Value t144243[] = {s2_64895, Value((30.0 + i_64904))}; call(G.hash_29, undefined, t144243, uint32_t(2)); })) - 0.5) * 0.56); double y02_64906 = 0.6;
(void)({ const Value t144244 = m3_64896; ({ const Value t144245[] = {({ const Value t144246[] = {Value(x_64905), Value(y02_64906), Value((x_64905 + (0.02 * (num(({ const Value t144247[] = {s2_64895, Value((40.0 + i_64904))}; call(G.hash_29, undefined, t144247, uint32_t(2)); })) - 0.5)))), Value(((y02_64906 - 0.14) - (0.3 * num(({ const Value t144248[] = {s2_64895, Value((50.0 + i_64904))}; call(G.hash_29, undefined, t144248, uint32_t(2)); }))))), Value(0.0035)}; call(G.stick3_2090, undefined, t144246, uint32_t(5)); })}; invoke(t144244, NM(5), SITE(96220), t144245, uint32_t(1)); }); });
}
} }
Value g_64899 = ({ const Value t144249[] = {m3_64896}; call(G.many3_2089, undefined, t144249, uint32_t(1)); });
(void)({ const Value t144250 = bark2_64898; set(g_64899, NM(195), t144250, SITE(96221)); t144250; });
(void)({ const double t144251 = 24.0; set(g_64899, NM(1403), Value(t144251), SITE(96222)); t144251; });
(void)({ const Value t144252 = listed({listed({Value((-0.03)), Value(0.0)}), listed({Value((-0.02)), Value(0.5)}), listed({Value((-0.44)), Value(0.54)}), listed({Value((-0.5)), Value(0.68)}), listed({Value((-0.3)), Value(0.84)}), listed({Value((-0.08)), Value(1.0)}), listed({Value(0.16), Value(0.97)}), listed({Value(0.38), Value(0.82)}), listed({Value(0.5), Value(0.64)}), listed({Value(0.4), Value(0.54)}), listed({Value(0.02), Value(0.5)}), listed({Value(0.03), Value(0.0)})}); set(g_64899, NM(312), t144252, SITE(96223)); t144252; });
return g_64899;
}
// function 71104
Value w10672(const Call& c) { (void)c;   const Value K_65411 = c.fn->held_()[0]; const Value i_65412 = c.fn->held_()[1];  Value X_65426 = c[0]; 
return ({ const Value t145835 = get(K_65411, NM(63), SITE(97242)); ({ const Value t145836[] = {X_65426, Value((num(get(i_65412, NM(88), SITE(97243))) - 2.0))}; invoke(t145835, NM(6), SITE(97244), t145836, uint32_t(2)); }); });
}
// jeeps 73066
Value w10785(const Call& c) { Globals& G = *now_; (void)c;     Value K_66287 = c[0]; Value i_66288 = c[1]; Value T4_66289 = c[2]; 
const Value t148288 = T4_66289; needObject(t148288); Value r_66290 = get(t148288, NM(108), SITE(98855)); Value H6_66291 = Value(function(w10786, "H6", 1, {K_66287, i_66288}, 2)); double n3_66292 = (5.0 + double(i32((num(({ const Value t148289[] = {Value(1.0)}; call(r_66290, undefined, t148289, uint32_t(1)); })) * 3.0)) | i32(0.0))); Value P14_66293 = ({ const Value t148290[] = {K_66287, T4_66289}; call(G.P0_2149, undefined, t148290, uint32_t(2)); });
{ double e_66295 = 0.0;
for (; (e_66295 < n3_66292); (e_66295 = (e_66295 + 1.0))) {
(void)({ const Value t148292 = K_66287; ({ const Value t148293[] = {made(SHAPE(430), {TX(2041), Value(({ double t148294 = (num(get(i_66288, NM(64), SITE(98856))) - 13.0); (t148294 + (e_66295 * 5.6)); })), Value((less(({ const Value t148295[] = {Value(2.0)}; call(r_66290, undefined, t148295, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(0.0), Value(4.2), ({ Value t148297 = listed({TX(7808), TX(7809), TX(7810), TX(7811), TX(7812), TX(7813), TX(6351)}); element(t148297, Jmod(num(({ double t148296 = e_66295; add(Value(t148296), get(i_66288, NM(86), SITE(98857))); })), 7.0)); }), Value(0.0), Value(1.0), Value(true)}), get(i_66288, NM(88), SITE(98858)), H6_66291}; invoke(t148292, NM(1455), SITE(98859), t148293, uint32_t(3)); }); });
} }
(void)({ const Value t148298 = P14_66293; ({ const Value t148299[] = {listed({listed({Value((-24.0)), Value(0.0)}), listed({Value((-23.4)), Value(2.2)}), listed({Value((-20.6)), Value(3.3)}), listed({Value((-17.8)), Value(2.2)}), listed({Value((-17.2)), Value(0.0)})}), ({ const Value t148300 = T4_66289; ({ const Value t148301[] = {listed({Value(84.0), Value(128.0), Value(158.0)})}; invoke(t148300, NM(206), SITE(98860), t148301, uint32_t(1)); }); })}; invoke(t148298, NM(211), SITE(98861), t148299, uint32_t(2)); }); });
(void)({ const Value t148302 = P14_66293; ({ const Value t148303[] = {Value((-22.0)), Value(0.0), Value(2.6), Value(1.0), ({ const Value t148304 = T4_66289; ({ const Value t148305[] = {listed({Value(160.0), Value(128.0), Value(94.0)})}; invoke(t148304, NM(206), SITE(98862), t148305, uint32_t(1)); }); })}; invoke(t148302, NM(212), SITE(98863), t148303, uint32_t(5)); }); });
(void)({ const Value t148306 = K_66287; ({ const Value t148307[] = {Value((num(get(i_66288, NM(64), SITE(98864))) - 19.0)), Value((num(get(i_66288, NM(88), SITE(98865))) - 0.6)), ({ Obj* t148308 = object(3); copyInto(t148308, ({ const Value t148309 = K_66287; ({ const Value t148310[] = {get(i_66288, NM(86), SITE(98866))}; invoke(t148309, NM(330), SITE(98867), t148310, uint32_t(1)); }); })); t148308->put(NM(10), TX(614)); t148308->put(NM(96), Value((-1.0))); Value{t148308}; })}; invoke(t148306, NM(107), SITE(98868), t148307, uint32_t(3)); }); });
{ double e_66296 = 0.0;
for (; (e_66296 < 2.0); (e_66296 = (e_66296 + 1.0))) {
(void)({ const Value t148312 = K_66287; ({ const Value t148313[] = {Value(({ double t148314 = (num(get(i_66288, NM(64), SITE(98869))) - 15.5); (t148314 + (e_66296 * 1.2)); })), Value((num(get(i_66288, NM(88), SITE(98870))) - 1.4)), ({ Obj* t148315 = object(3); copyInto(t148315, ({ const Value t148316 = K_66287; ({ const Value t148317[] = {({ Value t148318 = add(get(i_66288, NM(86), SITE(98871)), Value(2.0)); add(t148318, Value(e_66296)); })}; invoke(t148316, NM(330), SITE(98872), t148317, uint32_t(1)); }); })); t148315->put(NM(95), (truthy(e_66296) ? TX(950) : TX(51))); t148315->put(NM(96), Value(1.0)); Value{t148315}; })}; invoke(t148312, NM(107), SITE(98873), t148313, uint32_t(3)); }); });
} }
if (less(get(get(K_66287, NM(154), SITE(98874)), NM(189), SITE(98875)), Value(0.01), 1)) {
(void)({ const Value t148319[] = {K_66287, P14_66293, listed({listed({Value((-20.6)), Value(2.4)})}), G.WARM12_2146, Value(1.0), Value(3.0)}; call(G.lampRow_2129, undefined, t148319, uint32_t(6)); });
}
return undefined;
}
// toddyman 73712
Value w10839(const Call& c) { Globals& G = *now_; (void)c;     Value K_66771 = c[0]; Value q2_66772 = c[1]; Value T4_66773 = c[2]; 
Value P14_66774 = ({ const Value t149722[] = {K_66771, get(T4_66773, NM(0), SITE(99702)), get(T4_66773, NM(33), SITE(99703)), get(T4_66773, NM(200), SITE(99704)), get(T4_66773, NM(205), SITE(99705))}; call(G.pen5_2079, undefined, t149722, uint32_t(5)); }); Value f3_66775 = get(T4_66773, NM(143), SITE(99706)); const Value t149723 = K_66771; needObject(t149723); Value c2_66776 = get(t149723, NM(110), SITE(99707)); double H6_66777 = 13.0; double u_66778 = (0.5 + (0.42 * std::sin(({ double t149726 = (num(get(K_66771, NM(105), SITE(99708))) * 0.07); (t149726 + (num(({ const Value t149724 = T4_66773; ({ const Value t149725[] = {Value(1.0)}; invoke(t149724, NM(108), SITE(99709), t149725, uint32_t(1)); }); })) * 6.0)); })))); double s2_66779 = (0.1 * std::sin((num(get(K_66771, NM(105), SITE(99710))) * 1.4))); double y_66780 = ((H6_66777 * 0.84) * u_66778);
(void)({ const Value t149727 = c2_66776; invoke(t149727, NM(141), SITE(99711), nullptr, uint32_t(0)); });
(void)({ const Value t149728 = K_66771; ({ const Value t149729[] = {c2_66776, element(get(get(K_66771, NM(247), SITE(99712)), NM(2903), SITE(99713)), 1.0), get(T4_66773, NM(0), SITE(99714)), get(T4_66773, NM(33), SITE(99715)), Value((H6_66777 * num(get(T4_66773, NM(200), SITE(99716)))))}; invoke(t149728, NM(250), SITE(99717), t149729, uint32_t(5)); }); });
(void)({ const Value t149731 = ({ const Value t149730[] = {listed({Value(109.0), Value(126.0), Value(82.0)})}; call(f3_66775, undefined, t149730, uint32_t(1)); }); set(c2_66776, NM(49), t149731, SITE(99718)); t149731; });
(void)({ const Value t149732 = c2_66776; invoke(t149732, NM(143), SITE(99719), nullptr, uint32_t(0)); });
(void)({ const Value t149735 = ({ const Value t149733 = K_66771; ({ const Value t149734[] = {get(K_66771, NM(204), SITE(99720)), Value(0.5)}; invoke(t149733, NM(198), SITE(99721), t149734, uint32_t(2)); }); }); set(c2_66776, NM(140), t149735, SITE(99722)); t149735; });
(void)({ const Value t149736 = c2_66776; invoke(t149736, NM(145), SITE(99723), nullptr, uint32_t(0)); });
(void)({ const Value t149737 = c2_66776; invoke(t149737, NM(141), SITE(99724), nullptr, uint32_t(0)); });
(void)({ const Value t149738 = K_66771; ({ const Value t149739[] = {c2_66776, get(element(get(get(K_66771, NM(247), SITE(99725)), NM(2903), SITE(99726)), 1.0), NM(195), SITE(99727)), get(T4_66773, NM(0), SITE(99728)), get(T4_66773, NM(33), SITE(99729)), Value((H6_66777 * num(get(T4_66773, NM(200), SITE(99730)))))}; invoke(t149738, NM(250), SITE(99731), t149739, uint32_t(5)); }); });
(void)({ const Value t149741 = ({ const Value t149740[] = {listed({Value(88.0), Value(78.0), Value(68.0)})}; call(f3_66775, undefined, t149740, uint32_t(1)); }); set(c2_66776, NM(49), t149741, SITE(99732)); t149741; });
(void)({ const Value t149742 = c2_66776; invoke(t149742, NM(143), SITE(99733), nullptr, uint32_t(0)); });
(void)({ const Value t149743 = P14_66774; ({ const Value t149744[] = {({ Arr* t149745 = array(2); t149745->push(listed({listed({Value(0.34), Value(0.0)}), listed({Value(0.24), Value((H6_66777 * 0.82))})})); spread(t149745, ({ const Value t149746 = global(NM(136), SITE(99734)); ({ const Value t149747[] = {made(SHAPE(10), {Value(18.0)}), Value(function(w10840, "", 2, {}, 2))}; invoke(t149746, NM(80), SITE(99735), t149747, uint32_t(2)); }); })); Value{t149745}; }), ({ const Value t149748[] = {listed({Value(176.0), Value(150.0), Value(104.0)})}; call(f3_66775, undefined, t149748, uint32_t(1)); }), Value(Jmax(1.0, (0.06 * num(get(T4_66773, NM(200), SITE(99736))))))}; invoke(t149743, NM(213), SITE(99737), t149744, uint32_t(3)); }); });
(void)({ const Value t149749 = P14_66774; ({ const Value t149750[] = {listed({listed({listed({Value(0.34), Value((y_66780 + 0.8))}), listed({Value(0.52), Value(((y_66780 + 0.4) + s2_66779))}), listed({Value(0.36), Value((y_66780 + s2_66779))})}), listed({listed({Value(0.34), Value((y_66780 + 0.8))}), listed({Value(0.5), Value(((y_66780 + 0.3) - s2_66779))}), listed({Value(0.34), Value(((y_66780 - 0.1) - s2_66779))})}), listed({listed({Value(0.42), Value((y_66780 + 1.3))}), listed({Value(0.3), Value(((y_66780 + 1.6) + s2_66779))})})}), ({ const Value t149751[] = {listed({Value(70.0), Value(66.0), Value(74.0)})}; call(f3_66775, undefined, t149751, uint32_t(1)); }), Value(Jmax(1.4, (0.13 * num(get(T4_66773, NM(200), SITE(99738))))))}; invoke(t149749, NM(213), SITE(99739), t149750, uint32_t(3)); }); });
(void)({ const Value t149752 = P14_66774; ({ const Value t149753[] = {listed({listed({Value(0.3), Value((y_66780 + 0.8))}), listed({Value(0.34), Value((y_66780 + 1.4))}), listed({Value(0.6), Value((y_66780 + 1.4))}), listed({Value(0.56), Value((y_66780 + 0.8))})}), ({ const Value t149754[] = {listed({Value(150.0), Value(106.0), Value(78.0)})}; call(f3_66775, undefined, t149754, uint32_t(1)); })}; invoke(t149752, NM(211), SITE(99740), t149753, uint32_t(2)); }); });
(void)({ const Value t149755 = P14_66774; ({ const Value t149756[] = {Value(0.42), Value((y_66780 + 1.58)), Value(0.12), ({ const Value t149757[] = {listed({Value(140.0), Value(102.0), Value(76.0)})}; call(f3_66775, undefined, t149757, uint32_t(1)); })}; invoke(t149755, NM(215), SITE(99741), t149756, uint32_t(4)); }); });
(void)({ const Value t149758 = P14_66774; ({ const Value t149759[] = {Value(0.7), Value((y_66780 + 0.74)), Value(0.16), ({ const Value t149760[] = {listed({Value(92.0), Value(70.0), Value(56.0)})}; call(f3_66775, undefined, t149760, uint32_t(1)); })}; invoke(t149758, NM(215), SITE(99742), t149759, uint32_t(4)); }); });
{ double e_66783 = 0.0;
for (; (e_66783 < 4.0); (e_66783 = (e_66783 + 1.0))) {
(void)({ const Value t149762 = P14_66774; ({ const Value t149763[] = {Value(((-1.8) + (e_66783 * 0.36))), Value(0.17), Value(0.17), ({ const Value t149764[] = {listed({Value(112.0), Value(84.0), Value(66.0)})}; call(f3_66775, undefined, t149764, uint32_t(1)); })}; invoke(t149762, NM(215), SITE(99743), t149763, uint32_t(4)); }); });
} }
(void)({ const Value t149765 = K_66771; ({ const Value t149766[] = {Value((num(get(q2_66772, NM(64), SITE(99744))) - 2.8)), get(q2_66772, NM(88), SITE(99745)), ({ Obj* t149767 = object(3); copyInto(t149767, ({ const Value t149768 = K_66771; ({ const Value t149769[] = {get(q2_66772, NM(92), SITE(99746))}; invoke(t149768, NM(330), SITE(99747), t149769, uint32_t(1)); }); })); t149767->put(NM(95), TX(857)); t149767->put(NM(96), Value(1.0)); Value{t149767}; })}; invoke(t149765, NM(107), SITE(99748), t149766, uint32_t(3)); }); });
return undefined;
}
// f3 75074
Value f10948(Value q2_67526, Value K_67521) { 
return ({ const Value t151928 = K_67521; ({ const Value t151929[] = {({ const Value t151930 = K_67521; ({ const Value t151931[] = {({ const Value t151932 = get(K_67521, NM(154), SITE(100995)); ({ const Value t151933[] = {q2_67526}; invoke(t151932, NM(237), SITE(100996), t151933, uint32_t(1)); }); }), get(get(K_67521, NM(154), SITE(100997)), NM(63), SITE(100998)), Value((0.3 * num(get(get(K_67521, NM(154), SITE(100999)), NM(189), SITE(101000)))))}; invoke(t151930, NM(199), SITE(101001), t151931, uint32_t(3)); }); })}; invoke(t151928, NM(198), SITE(101002), t151929, uint32_t(1)); }); });
}
// species 75620
Value w11013(const Call& c) { (void)c;     Value r_67860 = c[0]; 
return (less(r_67860, Value(0.8), 0) ? listed({TX(7850), Value(0.4), Value(1.0)}) : (less(r_67860, Value(0.9), 0) ? listed({TX(1725), Value(0.4), Value(0.9)}) : (less(r_67860, Value(0.94), 0) ? listed({TX(7713), Value(1.2), Value(2.6)}) : (less(r_67860, Value(0.98), 0) ? listed({TX(2022), Value(1.8), Value(3.6)}) : listed({TX(7738), Value(3.0), Value(5.5)})))));
}
// species 75765
Value w11018(const Call& c) { (void)c;     Value r_67865 = c[0]; 
return (less(r_67865, Value(0.26), 0) ? listed({TX(7713), Value(1.6), Value(3.4)}) : (less(r_67865, Value(0.5), 0) ? listed({TX(7854), Value(1.0), Value(2.4)}) : (less(r_67865, Value(0.74), 0) ? listed({TX(7848), Value(1.6), Value(3.4)}) : (less(r_67865, Value(0.86), 0) ? listed({TX(7712), Value(4.0), Value(8.0)}) : listed({TX(97), Value(0.7), Value(2.6)})))));
}
// season 76593
Value w11044(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value leaf4_67893 = c[0]; Value d_67894 = c[1]; 
double k_67895 = Jround(num(d_67894));
if (equal(({ Value t152591; t152591 = ({ const Value t152592 = get(self, NM(2906), SITE(101389)); if (t152592.none()) goto L152590; get(t152592, NM(117), SITE(101390)); }); L152590: t152591; }), Value(k_67895))) {
return get(get(self, NM(2906), SITE(101391)), NM(168), SITE(101392));
}
Value g_67896 = ({ const Value t152593[] = {d_67894}; call(G.green2_2221, undefined, t152593, uint32_t(1)); }); Value l_67897 = ({ Obj* t152594 = object(1); copyInto(t152594, leaf4_67893); Value{t152594}; });
(void)f11045(TX(7848), listed({Value(172.0), Value(116.0), Value(66.0)}), MISSING, l_67897, g_67896);
(void)f11045(TX(7716), listed({Value(150.0), Value(132.0), Value(86.0)}), 0.8, l_67897, g_67896);
(void)f11045(TX(63), listed({Value(128.0), Value(120.0), Value(72.0)}), 0.8, l_67897, g_67896);
(void)f11045(TX(2022), listed({Value(146.0), Value(126.0), Value(88.0)}), 0.9, l_67897, g_67896);
(void)f11045(TX(1957), listed({Value(112.0), Value(116.0), Value(74.0)}), 0.6, l_67897, g_67896);
(void)f11045(TX(7851), listed({Value(150.0), Value(148.0), Value(84.0)}), 0.6, l_67897, g_67896);
(void)f11045(TX(7691), listed({Value(198.0), Value(170.0), Value(104.0)}), MISSING, l_67897, g_67896);
(void)f11045(TX(7853), listed({Value(140.0), Value(146.0), Value(78.0)}), 0.6, l_67897, g_67896);
(void)f11045(TX(7847), listed({Value(112.0), Value(118.0), Value(66.0)}), 0.5, l_67897, g_67896);
(void)f11045(TX(7852), listed({Value(188.0), Value(172.0), Value(108.0)}), MISSING, l_67897, g_67896);
(void)f11045(TX(7850), listed({Value(134.0), Value(122.0), Value(98.0)}), MISSING, l_67897, g_67896);
(void)f11045(TX(1793), listed({Value(150.0), Value(124.0), Value(84.0)}), MISSING, l_67897, g_67896);
(void)f11045(TX(79), listed({Value(150.0), Value(128.0), Value(80.0)}), 0.8, l_67897, g_67896);
if (truthy(get(l_67897, NM(769), SITE(101393)))) {
(void)({ const Value t152596 = ({ const Value t152595[] = {listed({Value(204.0), Value(158.0), Value(94.0)}), listed({Value(142.0), Value(152.0), Value(78.0)}), g_67896}; call(G.rgb3_2222, undefined, t152595, uint32_t(3)); }); set(l_67897, NM(769), t152596, SITE(101394)); t152596; });
}
if (truthy(({ const Value t152598 = ({ const Value t152597 = get(l_67897, NM(2907), SITE(101395)); !truthy(t152597) ? t152597 : Value(less(d_67894, Value(268.0), 1)); }); !truthy(t152598) ? t152598 : Value(less(d_67894, Value(322.0), 0)); }))) {
(void)({ const Value t152600 = ({ const Value t152599[] = {listed({Value(156.0), Value(130.0), Value(188.0)}), get(l_67897, NM(2907), SITE(101396)), Value(((std::fabs((num(d_67894) - 295.0)) / 27.0) * 0.5))}; call(G.rgb3_2222, undefined, t152599, uint32_t(3)); }); set(l_67897, NM(2907), t152600, SITE(101397)); t152600; });
}
(void)({ const Value t152601 = made(SHAPE(752), {Value(k_67895), l_67897}); set(self, NM(2906), t152601, SITE(101398)); t152601; });
return l_67897;
}
// wat 77048
Value w11107(const Call& c) { Globals& G = *now_; (void)c;     Value K_68101 = c[0]; Value i_68102 = c[1]; Value T4_68103 = c[2]; 
Value P14_68104 = ({ const Value t153228[] = {K_68101, T4_68103, i_68102}; call(G.P03_2273, undefined, t153228, uint32_t(3)); }); Value mat5_68105 = ({ const Value t153229[] = {K_68101}; call(G.near6_2076, undefined, t153229, uint32_t(1)); }); const Value t153230 = K_68101; needObject(t153230); Value L3_68106 = get(t153230, NM(154), SITE(101768)); Value gold_68107 = ({ const Value t153231[] = {listed({Value(216.0), Value(162.0), Value(66.0)})}; call(mat5_68105, undefined, t153231, uint32_t(1)); }); Value red_68108 = ({ const Value t153232[] = {listed({Value(182.0), Value(84.0), Value(52.0)})}; call(mat5_68105, undefined, t153232, uint32_t(1)); }); Value rim4_68109 = ({ const Value t153233[] = {listed({Value(98.0), Value(119.0), Value(85.0)})}; call(mat5_68105, undefined, t153233, uint32_t(1)); }); Value w_68110 = ({ const Value t153234[] = {listed({Value(236.0), Value(222.0), Value(186.0)})}; call(mat5_68105, undefined, t153234, uint32_t(1)); });
(void)({ const Value t153235 = P14_68104; ({ const Value t153236[] = {Value((-20.0)), Value(0.0), Value(40.0), Value(1.3), ({ const Value t153237[] = {listed({Value(206.0), Value(190.0), Value(158.0)})}; call(mat5_68105, undefined, t153237, uint32_t(1)); })}; invoke(t153235, NM(212), SITE(101769), t153236, uint32_t(5)); }); });
(void)({ const Value t153238 = P14_68104; ({ const Value t153239[] = {Value((-17.0)), Value(1.3), Value(34.0), Value(1.0), w_68110}; invoke(t153238, NM(212), SITE(101770), t153239, uint32_t(5)); }); });
(void)({ const Value t153240 = P14_68104; ({ const Value t153241[] = {({ const Value t153244 = ({ const Value t153242 = global(NM(136), SITE(101771)); ({ const Value t153243[] = {made(SHAPE(10), {Value(21.0)}), Value(function(w11108, "", 2, {}, 2))}; invoke(t153242, NM(80), SITE(101772), t153243, uint32_t(2)); }); }); ({ const Value t153245[] = {listed({listed({listed({Value((-20.0)), Value(2.2)}), listed({Value((-4.0)), Value(2.2)})}), listed({listed({Value(4.0), Value(2.2)}), listed({Value(20.0), Value(2.2)})})})}; invoke(t153244, NM(366), SITE(101773), t153245, uint32_t(1)); }); }), gold_68107, Value(1.4)}; invoke(t153240, NM(213), SITE(101774), t153241, uint32_t(3)); }); });
(void)({ const Value t153246 = P14_68104; ({ const Value t153247[] = {Value((-12.0)), Value(2.3), Value(24.0), Value(6.6), w_68110}; invoke(t153246, NM(212), SITE(101775), t153247, uint32_t(5)); }); });
{ double e_68114 = 0.0;
for (; (e_68114 < 8.0); (e_68114 = (e_68114 + 1.0))) {
{
double x_68115 = ((-13.8) + (e_68114 * 3.94));
(void)({ const Value t153249 = P14_68104; ({ const Value t153250[] = {Value((x_68115 - 0.28)), Value(2.3), Value(0.56), Value(6.6), gold_68107}; invoke(t153249, NM(212), SITE(101776), t153250, uint32_t(5)); }); });
(void)({ const Value t153251 = P14_68104; ({ const Value t153252[] = {listed({listed({Value((x_68115 - 0.7)), Value(8.9)}), listed({Value(x_68115), Value(7.7)}), listed({Value((x_68115 + 0.7)), Value(8.9)})}), gold_68107, Value(false)}; invoke(t153251, NM(211), SITE(101777), t153252, uint32_t(3)); }); });
}
} }
for (Walk t153253(listed({Value((-8.0)), Value((-4.0)), Value(4.0), Value(8.0)})); t153253.next();) { Value x_68116 = t153253.now();
{
(void)({ const Value t153254 = P14_68104; ({ const Value t153255[] = {Value((num(x_68116) - 0.75)), Value(3.2), Value(1.5), Value(3.4), ({ const Value t153256[] = {listed({Value(128.0), Value(58.0), Value(44.0)})}; call(mat5_68105, undefined, t153256, uint32_t(1)); })}; invoke(t153254, NM(212), SITE(101778), t153255, uint32_t(5)); }); });
(void)({ const Value t153257 = P14_68104; ({ const Value t153258[] = {listed({listed({Value((num(x_68116) - 0.95)), Value(6.6)}), listed({x_68116, Value(8.2)}), listed({add(x_68116, Value(0.95)), Value(6.6)})}), gold_68107}; invoke(t153257, NM(211), SITE(101779), t153258, uint32_t(2)); }); });
}
}
(void)({ const Value t153259 = P14_68104; ({ const Value t153260[] = {Value((-1.4)), Value(2.3), Value(2.8), Value(4.6), ({ const Value t153261 = K_68101; ({ const Value t153262[] = {({ const Value t153263 = K_68101; ({ const Value t153264[] = {({ const Value t153265 = L3_68106; ({ const Value t153266[] = {listed({Value(92.0), Value(48.0), Value(38.0)})}; invoke(t153265, NM(237), SITE(101780), t153266, uint32_t(1)); }); }), listed({Value(255.0), Value(200.0), Value(110.0)}), Value((0.8 * num(get(L3_68106, NM(189), SITE(101781)))))}; invoke(t153263, NM(199), SITE(101782), t153264, uint32_t(3)); }); })}; invoke(t153261, NM(198), SITE(101783), t153262, uint32_t(1)); }); })}; invoke(t153259, NM(212), SITE(101784), t153260, uint32_t(5)); }); });
(void)({ const Value t153267 = P14_68104; ({ const Value t153268[] = {listed({listed({Value((-1.8)), Value(6.9)}), listed({Value(0.0), Value(9.2)}), listed({Value(1.8), Value(6.9)})}), gold_68107}; invoke(t153267, NM(211), SITE(101785), t153268, uint32_t(2)); }); });

(void)f11109(17.6, 8.6, 3.0, 0.55, P14_68104, red_68108, rim4_68109, T4_68103, gold_68107);
(void)f11109(14.0, 11.0, 3.2, 0.5, P14_68104, red_68108, rim4_68109, T4_68103, gold_68107);
(void)({ const Value t153269 = P14_68104; ({ const Value t153270[] = {listed({listed({Value((-7.4)), Value(11.4)}), listed({Value(0.0), Value(20.4)}), listed({Value(7.4), Value(11.4)})}), gold_68107}; invoke(t153269, NM(211), SITE(101786), t153270, uint32_t(2)); }); });
(void)({ const Value t153271 = P14_68104; ({ const Value t153272[] = {listed({listed({Value((-5.8)), Value(11.8)}), listed({Value(0.0), Value(18.8)}), listed({Value(5.8), Value(11.8)})}), red_68108}; invoke(t153271, NM(211), SITE(101787), t153272, uint32_t(2)); }); });
(void)({ const Value t153273 = P14_68104; ({ const Value t153274[] = {listed({listed({Value((-1.6)), Value(13.0)}), listed({Value(0.0), Value(16.0)}), listed({Value(1.6), Value(13.0)})}), gold_68107, Value(false)}; invoke(t153273, NM(211), SITE(101788), t153274, uint32_t(3)); }); });
for (Walk t153275(listed({Value((-1.0)), Value(1.0)})); t153275.next();) { Value d_68122 = t153275.now();
(void)({ const Value t153276 = P14_68104; ({ const Value t153277[] = {listed({listed({Value((num(d_68122) * 7.4)), Value(11.4)}), listed({Value((num(d_68122) * 8.8)), Value(11.6), Value((num(d_68122) * 9.1)), Value(13.6)})}), null, gold_68107, Value(Jmax(1.4, (0.24 * num(get(T4_68103, NM(200), SITE(101789))))))}; invoke(t153276, NM(461), SITE(101790), t153277, uint32_t(4)); }); });
}
(void)({ const Value t153278 = P14_68104; ({ const Value t153279[] = {listed({listed({Value((-1.1)), Value(19.4)}), listed({Value((-0.5)), Value(23.0)}), listed({Value(0.0), Value(28.5)}), listed({Value(0.5), Value(23.0)}), listed({Value(1.1), Value(19.4)})}), gold_68107}; invoke(t153278, NM(211), SITE(101791), t153279, uint32_t(2)); }); });
if (less(get(L3_68106, NM(189), SITE(101792)), Value(0.02), 1)) {
{
(void)({ const Value t153280[] = {K_68101, ({ const Value t153281 = P14_68104; ({ const Value t153282[] = {Value(0.0)}; invoke(t153281, NM(90), SITE(101793), t153282, uint32_t(1)); }); }), ({ const Value t153283 = P14_68104; ({ const Value t153284[] = {Value(9.0)}; invoke(t153283, NM(207), SITE(101794), t153284, uint32_t(1)); }); }), Value((24.0 * num(get(T4_68103, NM(200), SITE(101795))))), listed({Value(255.0), Value(190.0), Value(90.0)}), Value((0.24 * num(get(L3_68106, NM(189), SITE(101796)))))}; call(G.glow2_2080, undefined, t153280, uint32_t(6)); });
(void)({ const Value t153285[] = {K_68101, P14_68104, ({ const Value t153286 = global(NM(136), SITE(101797)); ({ const Value t153287[] = {made(SHAPE(10), {Value(9.0)}), Value(function(w11110, "", 2, {}, 2))}; invoke(t153286, NM(80), SITE(101798), t153287, uint32_t(2)); }); }), G.WARM10_2038, Value(1.0), Value(2.0)}; call(G.lampRow_2129, undefined, t153285, uint32_t(6)); });
}
}
for (Walk t153288(listed({Value((-1.0)), Value(1.0)})); t153288.next();) { Value d_68125 = t153288.now();
{
(void)({ const Value t153289 = P14_68104; ({ const Value t153290[] = {listed({listed({listed({Value((num(d_68125) * 19.0)), Value(0.0)}), listed({Value((num(d_68125) * 19.0)), Value(8.0)})})}), gold_68107, Value(1.6)}; invoke(t153289, NM(213), SITE(101799), t153290, uint32_t(3)); }); });
(void)({ const Value t153291 = P14_68104; ({ const Value t153292[] = {listed({listed({Value((num(d_68125) * 19.0)), Value(8.0)}), listed({Value(((num(d_68125) * 19.0) + 1.5)), Value((7.7 + (0.1 * std::sin((num(get(K_68101, NM(105), SITE(101800))) * 2.6)))))}), listed({Value(((num(d_68125) * 19.0) + 1.3)), Value(6.6)}), listed({Value(((num(d_68125) * 19.0) + 1.6)), Value(5.4)}), listed({Value((num(d_68125) * 19.0)), Value(5.6)})}), ({ const Value t153293[] = {(less(d_68125, Value(0.0), 1) ? listed({Value(214.0), Value(150.0), Value(60.0)}) : listed({Value(70.0), Value(96.0), Value(160.0)}))}; call(mat5_68105, undefined, t153293, uint32_t(1)); })}; invoke(t153291, NM(211), SITE(101801), t153292, uint32_t(2)); }); });
}
}
if ((less(get(K_68101, NM(82), SITE(101802)), Value(5.5), 1) && less(get(K_68101, NM(82), SITE(101803)), Value(18.5), 0))) {
{ double e_68126 = 0.0;
for (; (e_68126 < 4.0); (e_68126 = (e_68126 + 1.0))) {
(void)({ const Value t153295 = K_68101; ({ const Value t153296[] = {Value(({ double t153297 = (num(get(i_68102, NM(64), SITE(101804))) - 6.0); (t153297 + (e_68126 * 3.4)); })), Value((num(get(i_68102, NM(88), SITE(101805))) - 1.2)), ({ Obj* t153298 = object(3); copyInto(t153298, ({ const Value t153299 = K_68101; ({ const Value t153300[] = {Value(double(i32(num(({ Value t153301 = get(i_68102, NM(86), SITE(101806)); add(t153301, Value(e_68126)); }))) & i32(4095.0)))}; invoke(t153299, NM(330), SITE(101807), t153300, uint32_t(1)); }); })); copyInto(t153298, ((e_68126 < 3.0) ? made(SHAPE(1751), {TX(7780), TX(7780), TX(7524)}) : Value(object()))); t153298->put(NM(96), Value((truthy(double(i32(e_68126) & i32(1.0))) ? 1.0 : (-1.0)))); Value{t153298}; })}; invoke(t153295, NM(107), SITE(101808), t153296, uint32_t(3)); }); });
} }
}
return undefined;
}
// steep 77157
Value w11128(const Call& c) { Globals& G = *now_; (void)c;     Value X_68193 = c[0]; Value z_68194 = c[1]; Value base9_68195 = c[2]; Value k_68196 = c[3]; Value sd_68197 = c[4]; 
Value n3_68198 = ({ const Value t153416[] = {sd_68197, k_68196, X_68193, Value(((num(z_68194) * 0.42) + 230.0)), Value(((num(z_68194) * 0.15) + 70.0)), Value(((num(z_68194) * 0.05) + 22.0))}; call(G.N3_2286, undefined, t153416, uint32_t(6)); }); double off3_68199 = Jmax(0.0, (num(z_68194) - 38.0)); double s2_68200 = std::tanh(((num(({ const Value t153417[] = {sd_68197, Value(610.0), Value((num(X_68193) / 3000.0))}; call(G.noise_30, undefined, t153417, uint32_t(3)); })) * 1.9) + 0.35)); Value r_68201 = ({ const Value t153418[] = {sd_68197, add(k_68196, Value(100.0)), X_68193, Value(((num(z_68194) * 0.3) + 700.0))}; call(G.ridge5_2287, undefined, t153418, uint32_t(4)); });
if (less(z_68194, Value(60.0), 0)) {
return add(base9_68195, Value(((off3_68199 * 0.1) * s2_68200)));
}
Value near13_68202 = ({ Value t153420 = add(base9_68195, Value(((s2_68200 > 0.0) ? (((Jmin(off3_68199, 1300.0) * 0.28) * s2_68200) * (0.75 + (0.6 * num(n3_68198)))) : ((Jmax(((-off3_68199) * 0.34), (-170.0)) * (-s2_68200)) + ((Jmax(0.0, (off3_68199 - 700.0)) * 0.2) * num(({ const Value t153419[] = {Value((-s2_68200)), Value(0.0), Value(0.4)}; call(G.ease_28, undefined, t153419, uint32_t(3)); }))))))); add(t153420, Value(((off3_68199 * 0.03) * num(n3_68198)))); });
return ({ const Value t153421[] = {near13_68202, ({ Value t153424 = ({ Value t153423 = ({ Value t153422 = add(base9_68195, Value(260.0)); add(t153422, Value((less(z_68194, Value(9000.0), 1) ? 420.0 : 0.0))); }); add(t153423, Value(((700.0 * num(r_68201)) * num(r_68201)))); }); add(t153424, Value((260.0 * num(n3_68198)))); }), ({ const Value t153425[] = {Value(std::log(num(z_68194))), Value(std::log(1100.0)), Value(std::log(7000.0))}; call(G.ease_28, undefined, t153425, uint32_t(3)); })}; call(G.mix_26, undefined, t153421, uint32_t(3)); });
}
// boat2 77998
Value w11166(const Call& c) { (void)c;     Value K_68281 = c[0]; Value P14_68282 = c[1]; Value a2_68283 = c[2]; Value w_68284 = c[3]; Value col_68285 = c[4]; Value t153516 = c[5]; if (t153516.undef()) t153516 = Value(object()); Value o_68286 = t153516; 
double h4_68287 = ((num(({ const Value t153517 = get(o_68286, NM(407), SITE(101907)); truthy(t153517) ? t153517 : Value(0.8); })) * num(w_68284)) * 0.13);
(void)({ const Value t153518 = P14_68282; ({ const Value t153519[] = {listed({listed({Value((num(a2_68283) - (num(w_68284) / 2.0))), Value(0.1)}), listed({Value((num(a2_68283) - (num(w_68284) * 0.52))), Value((h4_68287 * 0.95))}), listed({add(a2_68283, Value((num(w_68284) * 0.1))), Value(h4_68287), add(a2_68283, Value((num(w_68284) * 0.52))), Value((h4_68287 * 1.45))}), listed({add(a2_68283, Value((num(w_68284) * 0.44))), Value((h4_68287 * 0.4)), add(a2_68283, Value((num(w_68284) * 0.34))), Value(0.02)}), listed({a2_68283, Value((-0.06)), Value((num(a2_68283) - (num(w_68284) / 2.0))), Value(0.1)})}), col_68285}; invoke(t153518, NM(461), SITE(101908), t153519, uint32_t(2)); }); });
(void)({ const Value t153520 = P14_68282; ({ const Value t153521[] = {listed({listed({listed({Value((num(a2_68283) - (num(w_68284) * 0.51))), Value((h4_68287 * 0.62))}), listed({add(a2_68283, Value((num(w_68284) * 0.1))), Value((h4_68287 * 0.66))}), listed({add(a2_68283, Value((num(w_68284) * 0.47))), Value((h4_68287 * 1.02))})})}), ({ const Value t153522 = K_68281; ({ const Value t153523[] = {({ const Value t153524 = K_68281; ({ const Value t153525[] = {({ const Value t153526 = get(K_68281, NM(154), SITE(101909)); ({ const Value t153527[] = {listed({Value(64.0), Value(120.0), Value(146.0)})}; invoke(t153526, NM(237), SITE(101910), t153527, uint32_t(1)); }); }), get(get(K_68281, NM(154), SITE(101911)), NM(63), SITE(101912)), Value(0.15)}; invoke(t153524, NM(199), SITE(101913), t153525, uint32_t(3)); }); }), Value(0.8)}; invoke(t153522, NM(198), SITE(101914), t153523, uint32_t(2)); }); }), Value(Jmax(1.0, (0.07 * num(get(P14_68282, NM(200), SITE(101915))))))}; invoke(t153520, NM(213), SITE(101916), t153521, uint32_t(3)); }); });
if (less(get(P14_68282, NM(200), SITE(101917)), Value(3.0), 1)) {
(void)({ const Value t153528 = P14_68282; ({ const Value t153529[] = {listed({listed({Value((num(a2_68283) - (num(w_68284) * 0.52))), Value((h4_68287 * 0.4))}), listed({Value((num(a2_68283) - (num(w_68284) * 0.57))), Value((h4_68287 * 0.4))}), listed({Value((num(a2_68283) - (num(w_68284) * 0.57))), Value((h4_68287 * 1.4))}), listed({Value((num(a2_68283) - (num(w_68284) * 0.52))), Value((h4_68287 * 1.35))})}), ({ const Value t153530 = K_68281; ({ const Value t153531[] = {({ const Value t153532 = K_68281; ({ const Value t153533[] = {({ const Value t153534 = get(K_68281, NM(154), SITE(101918)); ({ const Value t153535[] = {listed({Value(54.0), Value(60.0), Value(66.0)})}; invoke(t153534, NM(237), SITE(101919), t153535, uint32_t(1)); }); }), get(get(K_68281, NM(154), SITE(101920)), NM(63), SITE(101921)), Value(0.15)}; invoke(t153532, NM(199), SITE(101922), t153533, uint32_t(3)); }); })}; invoke(t153530, NM(198), SITE(101923), t153531, uint32_t(1)); }); }), Value(false)}; invoke(t153528, NM(211), SITE(101924), t153529, uint32_t(3)); }); });
}
return undefined;
}
// function 79398
Value w11276(const Call& c) { (void)c;   const Value K_69036 = c.fn->held_()[0]; const Value i_69037 = c.fn->held_()[1];  Value X_69052 = c[0]; 
return ({ const Value t155875 = get(K_69036, NM(63), SITE(103263)); ({ const Value t155876[] = {X_69052, Value((num(get(i_69037, NM(88), SITE(103264))) - 3.0))}; invoke(t155875, NM(6), SITE(103265), t155876, uint32_t(2)); }); });
}
// shop 80259
Value w11353(const Call& c) { Globals& G = *now_; (void)c;     Value K_69564 = c[0]; Value i_69565 = c[1]; Value B12_69566 = c[2]; Value T4_69567 = c[3]; 
Value P14_69568 = ({ const Value t157317[] = {K_69564, ({ const Value t157318 = B12_69566; ({ const Value t157319[] = {Value(0.0)}; invoke(t157318, NM(90), SITE(104264), t157319, uint32_t(1)); }); }), ({ const Value t157320 = B12_69566; ({ const Value t157321[] = {Value(0.0)}; invoke(t157320, NM(207), SITE(104265), t157321, uint32_t(1)); }); }), get(B12_69566, NM(200), SITE(104266)), get(T4_69567, NM(205), SITE(104267))}; call(G.pen5_2079, undefined, t157317, uint32_t(5)); }); const Value t157322 = K_69564; needObject(t157322); Value c2_69569 = get(t157322, NM(110), SITE(104268)); Value L3_69570 = get(t157322, NM(154), SITE(104269)); Value mat5_69571 = Value(function(w11354, "mat5", 1, {K_69564, T4_69567}, 2)); Value acc_69572 = f11354(get(T4_69567, NM(848), SITE(104270)), K_69564, T4_69567); Value r_69573 = Value(function(w11355, "r", 1, {i_69565}, 2));
(void)({ const double t157323 = 1.0; set(c2_69569, NM(144), Value(t157323), SITE(104271)); t157323; });
(void)({ const Value t157324 = P14_69568; ({ const Value t157325[] = {Value((-8.0)), Value(0.0), Value(17.0), Value(3.7), f11354(listed({Value(240.0), Value(234.0), Value(218.0)}), K_69564, T4_69567)}; invoke(t157324, NM(212), SITE(104272), t157325, uint32_t(5)); }); });
(void)({ const Value t157326 = P14_69568; ({ const Value t157327[] = {listed({listed({Value((-3.0)), Value(3.6)}), listed({Value((-3.0)), Value(4.6)}), listed({Value((-1.4)), Value(4.6)}), listed({Value((-1.4)), Value(5.5)}), listed({Value(2.4), Value(5.5)}), listed({Value(2.4), Value(4.6)}), listed({Value(4.0), Value(4.6)}), listed({Value(4.0), Value(3.6)})}), f11354(listed({Value(240.0), Value(234.0), Value(218.0)}), K_69564, T4_69567)}; invoke(t157326, NM(211), SITE(104273), t157327, uint32_t(2)); }); });
(void)({ const Value t157328 = P14_69568; ({ const Value t157329[] = {listed({listed({listed({Value(0.0), Value(3.8)}), listed({Value(0.0), Value(5.3)})}), listed({listed({Value(0.5), Value(3.8)}), listed({Value(0.5), Value(5.3)})}), listed({listed({Value(1.0), Value(3.8)}), listed({Value(1.0), Value(5.3)})})}), acc_69572, Value(1.5)}; invoke(t157328, NM(213), SITE(104274), t157329, uint32_t(3)); }); });
(void)({ const Value t157330 = P14_69568; ({ const Value t157331[] = {Value((-8.4)), Value(3.05), Value(17.8), Value(0.3), acc_69572}; invoke(t157330, NM(212), SITE(104275), t157331, uint32_t(5)); }); });
(void)({ const Value t157332 = T4_69567; ({ const Value t157333[] = {B12_69566}; invoke(t157332, NM(398), SITE(104276), t157333, uint32_t(1)); }); });
(void)({ const Value t157334 = P14_69568; ({ const Value t157335[] = {Value((-9.9)), Value(0.0), Value(1.5), Value(1.9), f11354(listed({Value(210.0), Value(226.0), Value(232.0)}), K_69564, T4_69567)}; invoke(t157334, NM(212), SITE(104277), t157335, uint32_t(5)); }); });
(void)({ const Value t157336 = P14_69568; ({ const Value t157337[] = {TX(6454), Value((-9.15)), Value(1.2), Value(0.5), ({ const Value t157338 = K_69564; ({ const Value t157339[] = {listed({Value(48.0), Value(100.0), Value(150.0)})}; invoke(t157338, NM(198), SITE(104278), t157339, uint32_t(1)); }); })}; invoke(t157336, NM(60), SITE(104279), t157337, uint32_t(5)); }); });
(void)({ const Value t157340 = P14_69568; ({ const Value t157341[] = {Value(9.4), Value(0.0), Value(1.2), Value(1.9), f11354(listed({Value(200.0), Value(62.0), Value(54.0)}), K_69564, T4_69567)}; invoke(t157340, NM(212), SITE(104280), t157341, uint32_t(5)); }); });
(void)({ const Value t157342 = P14_69568; ({ const Value t157343[] = {TX(8009), Value(10.0), Value(1.3), Value(0.32), ({ const Value t157344 = K_69564; ({ const Value t157345[] = {G.WHITE15_2305, Value(0.95)}; invoke(t157344, NM(198), SITE(104281), t157345, uint32_t(2)); }); })}; invoke(t157342, NM(60), SITE(104282), t157343, uint32_t(5)); }); });
(void)({ const Value t157346 = P14_69568; ({ const Value t157347[] = {Value(3.2), Value(0.0), Value(2.6), Value(0.42), f11354(listed({Value(150.0), Value(116.0), Value(78.0)}), K_69564, T4_69567)}; invoke(t157346, NM(212), SITE(104283), t157347, uint32_t(5)); }); });
{ double e_69576 = 0.0;
for (; (e_69576 < 8.0); (e_69576 = (e_69576 + 1.0))) {
(void)({ const Value t157349 = P14_69568; ({ const Value t157350[] = {Value((3.36 + (e_69576 * 0.32))), Value(0.5), Value(0.15), f11354((truthy(double(i32(e_69576) & i32(1.0))) ? listed({Value(230.0), Value(142.0), Value(58.0)}) : listed({Value(234.0), Value(206.0), Value(92.0)})), K_69564, T4_69567), Value(false)}; invoke(t157349, NM(215), SITE(104284), t157350, uint32_t(5)); }); });
} }
(void)({ const Value t157351 = P14_69568; ({ const Value t157352[] = {({ Value t157353 = listed({TX(8060), TX(8061), TX(8062)}); element(t157353, Jmod(num(get(i_69565, NM(86), SITE(104285))), 3.0)); }), Value(0.5), Value(4.02), Value(0.62), ({ const Value t157354 = K_69564; ({ const Value t157355[] = {G.BLACK14_2307, Value(0.0)}; invoke(t157354, NM(198), SITE(104286), t157355, uint32_t(2)); }); })}; invoke(t157351, NM(60), SITE(104287), t157352, uint32_t(5)); }); });
(void)({ const Value t157356[] = {K_69564, P14_69568, ({ Value t157357 = listed({TX(8063), TX(8061), TX(8062)}); element(t157357, Jmod(num(get(i_69565, NM(86), SITE(104288))), 3.0)); }), Value((-5.0)), Value(3.9), Value(0.8), ({ Value t157359 = G.NEON3_2074; element(t157359, ({ Value t157358 = G.TUBES_2311; element(t157358, Jmod(num(get(i_69565, NM(86), SITE(104289))), 3.0)); })); })}; call(G.neonText2_2082, undefined, t157356, uint32_t(7)); });
(void)({ Value t157360 = get(i_69565, NM(86), SITE(104290)); f2832(K_69564, P14_69568, Value((-12.0)), Value(8.6), t157360, f11354(listed({Value(102.0), Value(120.0), Value(75.0)}), K_69564, T4_69567), undefined); });
(void)({ Value t157361 = add(get(i_69565, NM(86), SITE(104291)), Value(1.0)); f2832(K_69564, P14_69568, Value(13.0), Value(7.0), t157361, f11354(listed({Value(102.0), Value(120.0), Value(75.0)}), K_69564, T4_69567), undefined); });
(void)({ const Value t157362 = G.littles9_2355; ({ const Value t157363[] = {K_69564, made(SHAPE(1728), {get(i_69565, NM(86), SITE(104292)), add(get(i_69565, NM(64), SITE(104293)), Value(11.4)), Value(45.0)}), made(SHAPE(1729), {({ const Value t157364 = P14_69568; ({ const Value t157365[] = {Value(11.6)}; invoke(t157364, NM(90), SITE(104294), t157365, uint32_t(1)); }); }), ({ const Value t157366 = P14_69568; ({ const Value t157367[] = {Value(0.0)}; invoke(t157366, NM(207), SITE(104295), t157367, uint32_t(1)); }); }), get(B12_69566, NM(200), SITE(104296)), get(T4_69567, NM(205), SITE(104297)), mat5_69571, Value(function(w11356, "shade", 0, {}, 0)), r_69573})}; invoke(t157362, NM(2912), SITE(104298), t157363, uint32_t(3)); }); });
return undefined;
}
// ends2 80458
Value w11374(const Call& c) { Globals& G = *now_; (void)c;     Value land_69660 = c[0]; Value X_69661 = c[1]; Value end_69662 = c[2]; Value more7_69663 = c[3]; 
for (Walk t157550(get(land_69660, NM(161), SITE(104419))); t157550.next();) { Value i_69664 = t157550.now();
{
double d_69665 = std::fabs((num(X_69661) - num(get(i_69664, NM(64), SITE(104420)))));
if ((less(get(i_69664, NM(88), SITE(104421)), Value(95.0), 0) && (d_69665 < 110.0))) {
(void)(end_69662 = ({ const Value t157551[] = {end_69662, (truthy(({ Value t157555 = G.DOCKS_2392; element(t157555, get(i_69664, NM(149), SITE(104424))); })) ? Value(({ Value t157553 = end_69662; Jmin(num(t157553), num(({ Value t157552 = G.DOCKS_2392; element(t157552, get(i_69664, NM(149), SITE(104422))); }))); })) : (truthy(more7_69663) ? Value(({ Value t157554 = end_69662; Jmax(num(t157554), num(add(get(i_69664, NM(88), SITE(104423)), more7_69663))); })) : end_69662)), Value((1.0 - num(({ const Value t157556[] = {Value(d_69665), Value(46.0), Value(110.0)}; call(G.ease_28, undefined, t157556, uint32_t(3)); }))))}; call(G.mix_26, undefined, t157551, uint32_t(3)); }));
}
}
}
return end_69662;
}
// r 81451
Value f11426(double n3_70028, Value T4_70015, Box* e_70019) { 
return ({ const Value t158611 = T4_70015; ({ const Value t158612[] = {Value(((num(e_70019->v) * 17.0) + n3_70028))}; invoke(t158611, NM(108), SITE(104951), t158612, uint32_t(1)); }); });
}
// trainingtrack 81573
Value w11435(const Call& c) { Globals& G = *now_; (void)c;     Value K_70091 = c[0]; Value i_70092 = c[1]; Value T4_70093 = c[2]; 
Value P14_70094 = ({ const Value t158837[] = {K_70091, T4_70093}; call(G.P04_2380, undefined, t158837, uint32_t(2)); }); const Value t158838 = T4_70093; needObject(t158838); Value mat5_70095 = get(t158838, NM(206), SITE(105068)); Value r_70096 = get(t158838, NM(108), SITE(105069));
(void)({ const Value t158839 = P14_70094; ({ const Value t158840[] = {listed({listed({Value((-110.0)), Value(0.1)}), listed({Value((-96.0)), Value(1.2)}), listed({Value(96.0), Value(1.2)}), listed({Value(110.0), Value(0.1)})}), ({ const Value t158841[] = {listed({Value(196.0), Value(164.0), Value(122.0)})}; call(mat5_70095, undefined, t158841, uint32_t(1)); }), Value(false)}; invoke(t158839, NM(211), SITE(105070), t158840, uint32_t(3)); }); });
Value w_70097 = ({ const Value t158842[] = {listed({Value(242.0), Value(242.0), Value(238.0)})}; call(mat5_70095, undefined, t158842, uint32_t(1)); });
(void)({ const Value t158843 = P14_70094; ({ const Value t158844[] = {({ Arr* t158845 = array(2); t158845->push(listed({listed({Value((-104.0)), Value(2.3)}), listed({Value(104.0), Value(2.3)})})); spread(t158845, ({ const Value t158846[] = {P14_70094, Value((-104.0)), Value(104.0), Value(52.0), Value(1.1), Value(2.3)}; call(G.rows__2420, undefined, t158846, uint32_t(6)); })); Value{t158845}; }), w_70097, Value(1.1)}; invoke(t158843, NM(213), SITE(105071), t158844, uint32_t(3)); }); });
{ double e_70099 = 0.0;
for (; (e_70099 < 5.0); (e_70099 = (e_70099 + 1.0))) {
{
double x_70100 = ((-80.0) + (e_70099 * 40.0));
(void)({ const Value t158848 = P14_70094; ({ const Value t158849[] = {Value((x_70100 - 0.25)), Value(1.0), Value(0.5), Value(4.6), w_70097}; invoke(t158848, NM(212), SITE(105072), t158849, uint32_t(5)); }); });
(void)({ const Value t158850 = P14_70094; ({ const Value t158851[] = {Value((x_70100 - 0.25)), Value(2.4), Value(0.5), Value(0.8), ({ const Value t158852[] = {listed({Value(190.0), Value(62.0), Value(56.0)})}; call(mat5_70095, undefined, t158852, uint32_t(1)); }), Value(false)}; invoke(t158850, NM(212), SITE(105073), t158851, uint32_t(6)); }); });
(void)({ const Value t158853 = P14_70094; ({ const Value t158854[] = {Value((x_70100 - 0.25)), Value(4.0), Value(0.5), Value(0.8), ({ const Value t158855[] = {listed({Value(190.0), Value(62.0), Value(56.0)})}; call(mat5_70095, undefined, t158855, uint32_t(1)); }), Value(false)}; invoke(t158853, NM(212), SITE(105074), t158854, uint32_t(6)); }); });
}
} }
(void)({ const Value t158856 = P14_70094; ({ const Value t158857[] = {Value((-14.0)), Value(1.0), Value(9.0), Value(4.4), ({ const Value t158858[] = {listed({Value(236.0), Value(232.0), Value(220.0)})}; call(mat5_70095, undefined, t158858, uint32_t(1)); })}; invoke(t158856, NM(212), SITE(105075), t158857, uint32_t(5)); }); });
(void)({ const Value t158859 = P14_70094; ({ const Value t158860[] = {listed({listed({listed({Value((-14.0)), Value(5.4)}), listed({Value((-14.0)), Value(8.4)})}), listed({listed({Value((-5.0)), Value(5.4)}), listed({Value((-5.0)), Value(8.4)})})}), w_70097, Value(1.3)}; invoke(t158859, NM(213), SITE(105076), t158860, uint32_t(3)); }); });
(void)({ const Value t158861 = P14_70094; ({ const Value t158862[] = {listed({listed({Value((-15.4)), Value(8.4)}), listed({Value((-9.5)), Value(10.4)}), listed({Value((-3.6)), Value(8.4)})}), ({ const Value t158863[] = {listed({Value(88.0), Value(112.0), Value(98.0)})}; call(mat5_70095, undefined, t158863, uint32_t(1)); })}; invoke(t158861, NM(211), SITE(105077), t158862, uint32_t(2)); }); });
{ double e_70101 = 0.0;
for (; (e_70101 < 3.0); (e_70101 = (e_70101 + 1.0))) {
(void)({ const Value t158865[] = {K_70091, P14_70094, Value(((-12.4) + (e_70101 * 2.6))), Value(5.4), ({ const Value t158866[] = {({ Value t158868 = G.SHADE_2312; element(t158868, Jmod(num(({ Value t158867 = get(i_70092, NM(86), SITE(105078)); add(t158867, Value(e_70101)); })), 6.0)); })}; call(mat5_70095, undefined, t158866, uint32_t(1)); }), ({ const Value t158869[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; call(mat5_70095, undefined, t158869, uint32_t(1)); }), Value(0.0)}; call(G.body_2390, undefined, t158865, uint32_t(7)); });
} }
bool early2_70098 = (less(get(get(K_70091, NM(103), SITE(105079)), NM(104), SITE(105080)), Value(6.0), 1) && less(get(get(K_70091, NM(103), SITE(105081)), NM(104), SITE(105082)), Value(12.5), 0));
if ((early2_70098 || (less(get(get(K_70091, NM(103), SITE(105083)), NM(104), SITE(105084)), Value(17.0), 0) && less(get(get(K_70091, NM(103), SITE(105085)), NM(104), SITE(105086)), Value(14.0), 1)))) {
{
Value t_70102 = ({ Value t158871 = get(K_70091, NM(105), SITE(105087)); add(t158871, Value((num(({ const Value t158870[] = {Value(1.0)}; call(r_70096, undefined, t158870, uint32_t(1)); })) * 50.0))); });
{ double e_70103 = 2.0;
for (; (e_70103 >= 0.0); (e_70103 = (e_70103 - 1.0))) {
{
const Value t158874 = listOf(({ const Value t158873[] = {Value((num(t_70102) - (e_70103 * 0.19))), Value(12.0), Value(86.0), Value(5.0)}; call(G.lap_1875, undefined, t158873, uint32_t(4)); })); Value u_70104 = element(t158874, 0.0); Value off3_70105 = element(t158874, 1.0); Value h4_70106 = element(t158874, 2.0);
(void)({ Value t158879 = add(get(i_70092, NM(64), SITE(105088)), u_70104); double t158880 = ({ double t158876 = ({ double t158875 = (num(get(i_70092, NM(88), SITE(105089))) - 3.0); (t158875 - (e_70103 * 1.1)); }); (t158876 + (num(off3_70105) * 0.4)); }); Value t158881 = ({ Value t158877 = get(i_70092, NM(86), SITE(105090)); add(t158877, Value(e_70103)); }); double t158882 = (less(h4_70106, Value(0.0), 0) ? (-1.0) : 1.0); f2906(K_70091, t158879, Value(t158880), t158881, t158882, ({ double t158878 = ((num(t_70102) * 12.0) * 0.55); (t158878 + e_70103); }), T4_70093, true); });
}
} }
}
}
(void)({ const Value t158883 = P14_70094; ({ const Value t158884[] = {({ Arr* t158885 = array(2); t158885->push(listed({listed({Value((-110.0)), Value(1.0)}), listed({Value(110.0), Value(1.0)})})); spread(t158885, ({ const Value t158886[] = {P14_70094, Value((-110.0)), Value(110.0), Value(55.0), Value(0.0), Value(1.0)}; call(G.rows__2420, undefined, t158886, uint32_t(6)); })); Value{t158885}; }), w_70097, Value(1.1)}; invoke(t158883, NM(213), SITE(105091), t158884, uint32_t(3)); }); });
return undefined;
}
// function 82244
Value w11508(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_70591 = c.fn->held_()[0]; const double dir_70596 = num(c.fn->held_()[1]); const Value u_70594 = c.fn->held_()[2]; const Value K_70590 = c.fn->held_()[3]; const Value T4_70592 = c.fn->held_()[4]; const Value f3_70593 = c.fn->held_()[5];   
{ double e_70597 = 0.0;
for (; (e_70597 < 2.0); (e_70597 = (e_70597 + 1.0))) {
{
Value X_70598 = ({ Value t160477 = get(q2_70591, NM(64), SITE(105945)); add(t160477, Value((dir_70596 * (num(u_70594) - (e_70597 * 7.0))))); }); Value P14_70599 = ({ const Value t160478[] = {K_70590, T4_70592, X_70598, Value(({ Value t160479 = add(get(q2_70591, NM(88), SITE(105946)), Value(2.0)); (num(t160479) - (e_70597 * 2.0)); })), Value(dir_70596)}; call(G.afloat3_2425, undefined, t160478, uint32_t(5)); }); double s2_70600 = std::sin(({ double t160480 = (num(get(K_70590, NM(105), SITE(105947))) * 2.0); (t160480 + e_70597); }));
(void)({ const Value t160481 = P14_70599; ({ const Value t160482[] = {listed({listed({Value((-2.7)), Value(0.6)}), listed({Value((-2.3)), Value((-0.05)), Value((-1.8)), Value((-0.05))}), listed({Value(1.8), Value((-0.05))}), listed({Value(2.3), Value((-0.05)), Value(2.7), Value(0.6)}), listed({Value(0.0), Value(0.2), Value((-2.7)), Value(0.6)})}), ({ const Value t160483[] = {(truthy(e_70597) ? listed({Value(84.0), Value(124.0), Value(96.0)}) : listed({Value(196.0), Value(78.0), Value(58.0)}))}; call(f3_70593, undefined, t160483, uint32_t(1)); })}; invoke(t160481, NM(461), SITE(105948), t160482, uint32_t(2)); }); });
for (Walk t160484(listed({listed({Value((-1.3)), Value(0.0)}), listed({Value(1.1), Value(1.0)})})); t160484.next();) { const Value t160485 = listOf(t160484.now()); Value x_70601 = element(t160485, 0.0); Value k_70602 = element(t160485, 1.0);
{
(void)({ const Value t160486[] = {K_70590, P14_70599, x_70601, Value(0.2), ({ const Value t160487[] = {({ Value t160489 = G.SHADE_2312; element(t160489, Jmod(double(i32(num(add(({ Value t160488 = get(q2_70591, NM(92), SITE(105949)); add(t160488, Value((e_70597 * 2.0))); }), k_70602))) & i32(1023.0)), 6.0)); })}; call(f3_70593, undefined, t160487, uint32_t(1)); }), ({ const Value t160490[] = {(truthy(k_70602) ? listed({Value(150.0), Value(108.0), Value(84.0)}) : listed({Value(188.0), Value(146.0), Value(116.0)}))}; call(f3_70593, undefined, t160490, uint32_t(1)); })}; call(G.body_2390, undefined, t160486, uint32_t(6)); });
(void)({ const Value t160491 = P14_70599; ({ const Value t160492[] = {listed({listed({listed({add(add(x_70601, Value(0.5)), Value((0.2 * s2_70600))), Value(1.3)}), listed({Value((num(add(x_70601, Value(0.2))) - (0.2 * s2_70600))), Value((-0.1))})})}), ({ const Value t160493[] = {listed({Value(176.0), Value(146.0), Value(100.0)})}; call(f3_70593, undefined, t160493, uint32_t(1)); }), Value(1.3)}; invoke(t160491, NM(213), SITE(105950), t160492, uint32_t(3)); }); });
}
}
}
} }
return undefined;
}
// function 83360
Value w11611(const Call& c) { (void)c;     Value e_71020 = c[0]; 
return Value(less(get(get(e_71020, NM(102), SITE(106541)), NM(83), SITE(106542)), Value(0.2), 0));
}
// levelled 84220
Value w11681(const Call& c) { Globals& G = *now_; (void)c;     Value w_71212 = c[0]; Value X_71213 = c[1]; Value z_71214 = c[2]; 
double q2_71215 = 0.0;
for (Walk t161782(listed({X_71213, Value((num(X_71213) - 1200.0)), add(X_71213, Value(1200.0))})); t161782.next();) { Value s2_71216 = t161782.now();
{
Value d_71217 = get(({ const Value t161783[] = {w_71212, s2_71216}; call(G.chapter_2501, undefined, t161783, uint32_t(2)); }), NM(825), SITE(106784));
if (truthy(d_71217)) {
(void)(q2_71215 = ({ double t161786 = q2_71215; Jmax(t161786, (1.0 - num(({ const Value t161784[] = {Value(({ double t161785 = (num(X_71213) - num(get(d_71217, NM(1040), SITE(106785)))); Jhypot(t161785, (num(z_71214) - num(get(d_71217, NM(1602), SITE(106786))))); })), add(get(d_71217, NM(69), SITE(106787)), Value(10.0)), add(get(d_71217, NM(69), SITE(106788)), Value(260.0))}; call(G.ease_28, undefined, t161784, uint32_t(3)); })))); }));
}
}
}
return Value(q2_71215);
}
// constructor 84259
Value w11685(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_71228 = c[0]; Value n3_71229 = c[1]; Value px3_71230 = c[2]; 
(void)({ const Value t161799 = c2_71228; set(self, NM(110), t161799, SITE(106794)); t161799; });
(void)({ const Value t161800 = n3_71229; set(self, NM(97), t161800, SITE(106795)); t161800; });
(void)({ const Value t161801 = px3_71230; set(self, NM(1789), t161801, SITE(106796)); t161801; });
(void)({ const Value t161802 = TX(72); set(c2_71228, NM(138), t161802, SITE(106797)); t161802; });
(void)({ const double t161803 = (0.8 * num(px3_71230)); set(c2_71228, NM(144), Value(t161803), SITE(106798)); t161803; });
return self;
}
// function 84472
Value w11706(const Call& c) { (void)c;   const double s2_71337 = num(c.fn->held_()[0]);  Value p_71340 = c[0]; 
return ((s2_71337 < 0.0) ? ({ const Value t162020 = p_71340; ({ const Value t162021[] = {Value(function(w11707, "", 2, {}, 2))}; invoke(t162020, NM(41), SITE(106923), t162021, uint32_t(1)); }); }) : p_71340);
}
// r 84812
Value f11751(double i_71623, Value sd_71611, Value s2_71613) { Globals& G = *now_; 
return ({ const Value t162553[] = {add(sd_71611, Value((num(s2_71613) * 7.0))), Value(61.0), Value(i_71623)}; call(G.hash_29, undefined, t162553, uint32_t(3)); });
}
// crates 85093
Value w11781(const Call& c) { Globals& G = *now_; (void)c;     Value B12_71760 = c[0]; Value w_71761 = c[1]; Value h4_71762 = c[2]; Value sd_71763 = c[3]; 
{ double i_71764 = 0.0;
for (; (i_71764 < 5.0); (i_71764 = (i_71764 + 1.0))) {
{
double x_71765 = ({ double t162920 = ((-1.4) + (Jmod(i_71764, 3.0) * 0.95)); (t162920 + ((i_71764 > 2.0) ? 0.45 : 0.0)); }); double y_71766 = ((i_71764 > 2.0) ? 0.52 : 0.0);
(void)({ const Value t162921 = B12_71760; ({ const Value t162922[] = {Value(x_71765), Value(y_71766), Value(0.88), Value(0.5), listed({Value(170.0), Value(130.0), Value(88.0)})}; invoke(t162921, NM(212), SITE(107278), t162922, uint32_t(5)); }); });
{ double k_71767 = 0.0;
for (; (k_71767 < 4.0); (k_71767 = (k_71767 + 1.0))) {
(void)({ const Value t162924 = B12_71760; ({ const Value t162925[] = {Value(((x_71765 + 0.14) + (k_71767 * 0.2))), Value((y_71766 + 0.52)), Value(0.12), ({ const Value t162926[] = {B12_71760, ({ Value t162927 = listed({listed({Value(226.0), Value(120.0), Value(50.0)}), listed({Value(120.0), Value(160.0), Value(70.0)}), listed({Value(196.0), Value(60.0), Value(50.0)}), listed({Value(230.0), Value(190.0), Value(80.0)})}); element(t162927, double(i32(num(add(Value(i_71764), sd_71763))) & i32(3.0))); }), Value(0.8)}; call(G.dim_2546, undefined, t162926, uint32_t(3)); })}; invoke(t162924, NM(215), SITE(107279), t162925, uint32_t(4)); }); });
} }
}
} }
return undefined;
}
// guide 85430
Value w11823(const Call& c) { (void)c;     Value E2_71943 = c[0]; 
if (less(get(E2_71943, NM(905), SITE(107616)), Value(0.2), 0)) {
return undefined;
}
(void)({ const Value t163393 = E2_71943; ({ const Value t163394[] = {Value(1.0), Value((-2.0)), made(SHAPE(1809), {TX(460), Value(1.0), TX(1321), Value(4.0), TX(7533), Value(0.0)})}; invoke(t163393, NM(891), SITE(107617), t163394, uint32_t(3)); }); });
{ double k_71944 = 0.0;
for (; (k_71944 < 5.0); (k_71944 = (k_71944 + 1.0))) {
(void)({ const Value t163396 = E2_71943; ({ const Value t163397[] = {Value((2.0 + k_71944)), Value(((-0.4) + (k_71944 * 0.8))), ({ Obj* t163398 = object(3); t163398->put(NM(95), ({ Value t163400 = listed({TX(51), TX(611), TX(50), TX(48), TX(781)}); element(t163400, Jmod((({ double t163399 = k_71944; (t163399 + Jmod(num(get(E2_71943, NM(92), SITE(107618))), 5.0)); }) + 5.0), 5.0)); })); t163398->put(NM(96), Value((truthy(double(i32(k_71944) & i32(1.0))) ? 1.0 : (-1.0)))); copyInto(t163398, ((k_71944 == 2.0) ? made(SHAPE(505), {Value(0.64), Value(0.0), Value(0.0)}) : Value(0.0))); Value{t163398}; })}; invoke(t163396, NM(891), SITE(107619), t163397, uint32_t(3)); }); });
} }
return undefined;
}
// function 89212
Value w12023(const Call& c) { Globals& G = *now_; (void)c;   const Value l_72809 = c.fn->held_()[0];  Value x_72810 = c[0]; 
double o_72811 = 0.0; bool busy3_72812 = false;
for (Walk t165589(l_72809); t165589.next();) { Value a2_72813 = t165589.now();
{
if (truthy(({ const Value t165592 = ({ const Value t165591 = ({ const Value t165590 = get(a2_72813, NM(918), SITE(108893)); truthy(t165590) ? t165590 : get(a2_72813, NM(928), SITE(108894)); }); truthy(t165591) ? t165591 : get(a2_72813, NM(910), SITE(108895)); }); truthy(t165592) ? t165592 : Value(less(get(a2_72813, NM(88), SITE(108896)), Value(22.0), 0)); }))) {
continue;
}
double d_72814 = std::fabs((num(get(a2_72813, NM(0), SITE(108897))) - num(x_72810)));
if (truthy(({ const Value t165593 = get(a2_72813, NM(933), SITE(108898)); !truthy(t165593) ? t165593 : Value((d_72814 < 1.2)); }))) {
(void)(busy3_72812 = true);
} else {
if (!truthy(get(a2_72813, NM(933), SITE(108899)))) {
(void)(o_72811 = ({ double t165595 = o_72811; Jmax(t165595, num(({ const Value t165594[] = {Value(((1.7 - d_72814) - (Jmax(0.0, (24.6 - num(get(a2_72813, NM(88), SITE(108900))))) * 0.8)))}; call(G.clamp_25, undefined, t165594, uint32_t(1)); }))); }));
}
}
}
}
return listed({({ const Value t165596[] = {Value(o_72811), Value(0.1), Value(0.9)}; call(G.ease_28, undefined, t165596, uint32_t(3)); }), Value(busy3_72812)});
}
// bon 90635
Value w12134(const Call& c) { (void)c;     Value d_73338 = c[0]; 
return Value((less(d_73338, Value(222.0), 1) && less(d_73338, Value(230.0), 0)));
}
// down2 90662
Value w12143(const Call& c) { Globals& G = *now_; (void)c;     Value K_73353 = c[0]; Value P14_73354 = c[1]; Value t_73355 = c[2]; Value a2_73356 = c[3]; Value top2_73357 = c[4]; Value h4_73358 = c[5]; Value col_73359 = c[6]; Value t166821 = c[7]; if (t166821.undef()) t166821 = Value(700.0); Value w_73360 = t166821; Value t166822 = c[8]; if (t166822.undef()) t166822 = Value(1.08); Value pitch_73361 = t166822; 
if (((num(h4_73358) * num(get(P14_73354, NM(200), SITE(109636)))) < 3.0)) {
return undefined;
}
const Value t166823 = K_73353; needObject(t166823); Value c2_73362 = get(t166823, NM(110), SITE(109637));
(void)({ const Value t166825 = ({ const Value t166824[] = {Value((num(h4_73358) * num(get(P14_73354, NM(200), SITE(109638))))), w_73360}; call(G.JF_2792, undefined, t166824, uint32_t(2)); }); set(c2_73362, NM(48), t166825, SITE(109639)); t166825; });
(void)({ const Value t166826 = TX(34); set(c2_73362, NM(52), t166826, SITE(109640)); t166826; });
(void)({ const Value t166827 = col_73359; set(c2_73362, NM(49), t166827, SITE(109641)); t166827; });
double y_73363 = (num(top2_73357) - (num(h4_73358) * 0.86));
for (Walk t166828(t_73355); t166828.next();) { Value q2_73364 = t166828.now();
{
if (equal(q2_73364, TX(8269))) {
{
(void)({ const Value t166829 = c2_73362; ({ const Value t166830[] = {Value(({ Value t166834 = ({ const Value t166831 = P14_73354; ({ const Value t166832[] = {a2_73356}; invoke(t166831, NM(90), SITE(109642), t166832, uint32_t(1)); }); }); (num(t166834) - ({ double t166833 = (0.05 * num(h4_73358)); (t166833 * num(get(P14_73354, NM(200), SITE(109643)))); })); })), ({ const Value t166835 = P14_73354; ({ const Value t166836[] = {Value(({ double t166837 = y_73363; (t166837 + (num(h4_73358) * 0.78)); }))}; invoke(t166835, NM(207), SITE(109644), t166836, uint32_t(1)); }); }), Value(Jmax(1.0, ({ double t166838 = (0.1 * num(h4_73358)); (t166838 * num(get(P14_73354, NM(200), SITE(109645)))); }))), Value(({ double t166839 = (num(h4_73358) * 0.8); (t166839 * num(get(P14_73354, NM(200), SITE(109646)))); }))}; invoke(t166829, NM(243), SITE(109647), t166830, uint32_t(4)); }); });
}
} else {
{
double s2_73365 = (truthy(({ const Value t166840 = G.SMALL3_2800; ({ const Value t166841[] = {q2_73364}; invoke(t166840, NM(249), SITE(109648), t166841, uint32_t(1)); }); })) ? (0.1 * num(h4_73358)) : 0.0);
(void)({ const Value t166842 = c2_73362; ({ const Value t166843[] = {q2_73364, ({ const Value t166844 = P14_73354; ({ const Value t166845[] = {add(a2_73356, Value(s2_73365))}; invoke(t166844, NM(90), SITE(109649), t166845, uint32_t(1)); }); }), ({ const Value t166846 = P14_73354; ({ const Value t166847[] = {Value((y_73363 + s2_73365))}; invoke(t166846, NM(207), SITE(109650), t166847, uint32_t(1)); }); })}; invoke(t166842, NM(53), SITE(109651), t166843, uint32_t(3)); }); });
}
}
(void)(y_73363 = ({ double t166848 = y_73363; (t166848 - (num(h4_73358) * num(pitch_73361))); }));
}
}
(void)({ const Value t166849 = TX(35); set(c2_73362, NM(52), t166849, SITE(109652)); t166849; });
return undefined;
}
// sugi 90845
Value w12169(const Call& c) { Globals& G = *now_; (void)c;     Value s2_73555 = c[0]; 
Value m3_73556 = listed({({ const Value t167214[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.3), Value(0.016), Value(0.013)}; call(G.stick3_2090, undefined, t167214, uint32_t(6)); })}); double n3_73557 = 9.0;
{ double i_73559 = 0.0;
for (; (i_73559 < n3_73557); (i_73559 = (i_73559 + 1.0))) {
{
double u_73560 = (i_73559 / (n3_73557 - 1.0)); double w_73561 = ((0.15 * Jpow((1.0 - u_73560), 0.72)) + 0.018);
for (Walk t167216(listed({Value((-1.0)), Value(1.0)})); t167216.next();) { Value d_73562 = t167216.now();
(void)({ const Value t167217 = m3_73556; ({ const Value t167218[] = {({ const Value t167219[] = {add(Value(({ double t167220 = (num(s2_73555) * 7.0); (t167220 + (i_73559 * 3.0)); })), d_73562), Value(({ double t167222 = (num(d_73562) * w_73561); (t167222 * (0.42 + (0.3 * num(({ const Value t167221[] = {s2_73555, Value(i_73559), add(d_73562, Value(2.0))}; call(G.hash_29, undefined, t167221, uint32_t(3)); }))))); })), Value((0.2 + (0.74 * u_73560))), Value((w_73561 * 0.74)), Value(0.062), Value(9.0), Value(0.26)}; call(G.blob2_2093, undefined, t167219, uint32_t(7)); })}; invoke(t167217, NM(5), SITE(109844), t167218, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t167223 = m3_73556; ({ const Value t167224[] = {({ const Value t167225[] = {s2_73555, Value(0.0), Value(0.95), Value(0.024), Value(0.055), Value(7.0), Value(0.2)}; call(G.blob2_2093, undefined, t167225, uint32_t(7)); })}; invoke(t167223, NM(5), SITE(109845), t167224, uint32_t(1)); }); });
Value g_73558 = ({ const Value t167226[] = {m3_73556}; call(G.many3_2089, undefined, t167226, uint32_t(1)); });
(void)({ const Value t167227 = listed({listed({Value((-0.017)), Value(0.0)}), listed({Value((-0.013)), Value(0.24)}), listed({Value(0.013), Value(0.24)}), listed({Value(0.017), Value(0.0)})}); set(g_73558, NM(195), t167227, SITE(109846)); t167227; });
(void)({ const double t167228 = 24.0; set(g_73558, NM(1403), Value(t167228), SITE(109847)); t167228; });
(void)({ const Value t167229 = listed({listed({Value((-0.02)), Value(0.0)}), listed({Value((-0.16)), Value(0.16)}), listed({Value((-0.13)), Value(0.36)}), listed({Value((-0.15)), Value(0.4)}), listed({Value((-0.1)), Value(0.62)}), listed({Value((-0.11)), Value(0.66)}), listed({Value((-0.05)), Value(0.86)}), listed({Value(0.0), Value(1.0)}), listed({Value(0.055), Value(0.86)}), listed({Value(0.1), Value(0.66)}), listed({Value(0.09), Value(0.6)}), listed({Value(0.15), Value(0.4)}), listed({Value(0.13), Value(0.34)}), listed({Value(0.165), Value(0.16)}), listed({Value(0.02), Value(0.0)})}); set(g_73558, NM(312), t167229, SITE(109848)); t167229; });
return g_73558;
}
// flats2 92019
Value w12229(const Call& c) { Globals& G = *now_; (void)c;     Value l_73913 = restArgs(c, 0); 
return ({ Arr* t167786 = array(3); t167786->push(TX(2198)); t167786->push(G.flats__6154); spread(t167786, l_73913); const Value t167786r = call(G.whole_2860, undefined, t167786->a, uint32_t(t167786->n)); keep(t167786); t167786r; });
}
// bath2 93348
Value w12280(const Call& c) { Globals& G = *now_; (void)c;     Value K_74170 = c[0]; Value i_74171 = c[1]; Value T4_74172 = c[2]; 
return ({ Value t168205 = ({ const Value t168204[] = {K_74170, T4_74172}; call(G.at6_2908, undefined, t168204, uint32_t(2)); }); f3484(K_74170, t168205, 0.0, 12.0, get(i_74171, NM(86), SITE(110272))); });
}
// fishharbour 94214
Value w12328(const Call& c) { Globals& G = *now_; (void)c;     Value K_74561 = c[0]; Value i_74562 = c[1]; Value T4_74563 = c[2]; 
Value y02_74564 = ({ const Value t169361 = K_74561; ({ const Value t169362[] = {Value(0.0), get(i_74562, NM(88), SITE(110878))}; invoke(t169361, NM(269), SITE(110879), t169362, uint32_t(2)); }); }); Value P14_74565 = ({ const Value t169363[] = {K_74561, get(T4_74563, NM(90), SITE(110880)), y02_74564, get(T4_74563, NM(200), SITE(110881)), get(T4_74563, NM(204), SITE(110882))}; call(G.pen6_2793, undefined, t169363, uint32_t(5)); }); Value f3_74566 = ({ const Value t169364[] = {K_74561}; call(G.near6_2076, undefined, t169364, uint32_t(1)); }); Value s2_74567 = get(i_74562, NM(86), SITE(110883));
(void)({ const Value t169365 = P14_74565; ({ const Value t169366[] = {Value((-60.0)), Value((-0.6)), Value(120.0), Value(3.0), ({ const Value t169367[] = {listed({Value(178.0), Value(174.0), Value(162.0)})}; call(f3_74566, undefined, t169367, uint32_t(1)); })}; invoke(t169365, NM(212), SITE(110884), t169366, uint32_t(5)); }); });
{ double e_74568 = 0.0;
for (; (e_74568 < 24.0); (e_74568 = (e_74568 + 1.0))) {
(void)({ const Value t169369[] = {P14_74565, Value((((-60.0) + (e_74568 * 2.6)) - 2.0)), Value(((-0.2) + (0.5 * double(i32(e_74568) & i32(1.0))))), ({ const Value t169370[] = {listed({Value(164.0), Value(162.0), Value(152.0)})}; call(f3_74566, undefined, t169370, uint32_t(1)); })}; call(G.tetra_2929, undefined, t169369, uint32_t(4)); });
} }
(void)({ const Value t169371 = P14_74565; ({ const Value t169372[] = {Value(48.0), Value(2.2), Value(2.2), Value(6.0), ({ const Value t169373[] = {listed({Value(226.0), Value(70.0), Value(56.0)})}; call(f3_74566, undefined, t169373, uint32_t(1)); })}; invoke(t169371, NM(212), SITE(110885), t169372, uint32_t(5)); }); });
(void)({ const Value t169374 = P14_74565; ({ const Value t169375[] = {Value(49.1), Value(8.6), Value(0.8), ({ const Value t169376 = K_74561; ({ const Value t169377[] = {({ const Value t169378 = K_74561; ({ const Value t169379[] = {({ const Value t169380 = get(K_74561, NM(154), SITE(110886)); ({ const Value t169381[] = {listed({Value(200.0), Value(190.0), Value(170.0)})}; invoke(t169380, NM(237), SITE(110887), t169381, uint32_t(1)); }); }), G.RED13_2786, Value(({ Value t169383 = ({ const Value t169382[] = {K_74561}; call(G.eve3_2802, undefined, t169382, uint32_t(1)); }); (num(t169383) * ((std::sin((num(get(K_74561, NM(105), SITE(110888))) * 1.4)) > 0.2) ? 1.0 : 0.1)); }))}; invoke(t169378, NM(199), SITE(110889), t169379, uint32_t(3)); }); })}; invoke(t169376, NM(198), SITE(110890), t169377, uint32_t(1)); }); })}; invoke(t169374, NM(215), SITE(110891), t169375, uint32_t(4)); }); });
if ((less(({ const Value t169384[] = {K_74561}; call(G.eve3_2802, undefined, t169384, uint32_t(1)); }), Value(0.1), 1) && (std::sin((num(get(K_74561, NM(105), SITE(110892))) * 1.4)) > 0.2))) {
(void)({ const Value t169385[] = {K_74561, ({ const Value t169386 = P14_74565; ({ const Value t169387[] = {Value(49.0)}; invoke(t169386, NM(90), SITE(110893), t169387, uint32_t(1)); }); }), ({ const Value t169388 = P14_74565; ({ const Value t169389[] = {Value(8.6)}; invoke(t169388, NM(207), SITE(110894), t169389, uint32_t(1)); }); }), Value((8.0 * num(get(P14_74565, NM(200), SITE(110895))))), G.RED13_2786, Value(0.5)}; call(G.glow2_2080, undefined, t169385, uint32_t(6)); });
}
{ double e_74569 = 0.0;
for (; (e_74569 < 6.0); (e_74569 = (e_74569 + 1.0))) {
{
double z_74570 = ({ double t169391 = (num(get(i_74562, NM(88), SITE(110896))) - 7.0); (t169391 - (2.0 * double(i32(e_74569) & i32(1.0)))); }); double m3_74571 = ({ Value t169392 = get(K_74561, NM(166), SITE(110897)); (num(t169392) / num(add(Value(z_74570), get(K_74561, NM(257), SITE(110898))))); }); Value Q_74572 = ({ const Value t169393[] = {K_74561, ({ const Value t169394 = K_74561; ({ const Value t169395[] = {Value(({ double t169399 = ({ double t169396 = (num(get(i_74562, NM(64), SITE(110899))) - 36.0); (t169396 + (e_74569 * 13.0)); }); (t169399 + (3.0 * num(({ const Value t169397 = T4_74563; ({ const Value t169398[] = {Value(e_74569)}; invoke(t169397, NM(108), SITE(110900), t169398, uint32_t(1)); }); })))); })), Value(z_74570)}; invoke(t169394, NM(268), SITE(110901), t169395, uint32_t(2)); }); }), Value(({ Value t169403 = ({ const Value t169400 = K_74561; ({ const Value t169401[] = {Value(0.0), Value(z_74570)}; invoke(t169400, NM(269), SITE(110902), t169401, uint32_t(2)); }); }); (num(t169403) - ((0.1 * std::sin(({ double t169402 = (num(get(K_74561, NM(105), SITE(110903))) * 0.8); (t169402 + e_74569); }))) * m3_74571)); })), Value(m3_74571), get(T4_74563, NM(204), SITE(110904)), Value((truthy(double(i32(e_74569) & i32(1.0))) ? 1.0 : (-1.0)))}; call(G.pen6_2793, undefined, t169393, uint32_t(6)); });
(void)({ const Value t169404[] = {K_74561, Q_74572, add(Value(e_74569), s2_74567), f3_74566}; call(G.boat3_2928, undefined, t169404, uint32_t(4)); });
}
} }
(void)({ const Value t169405 = P14_74565; ({ const Value t169406[] = {listed({listed({listed({Value((-50.0)), Value(2.0)}), listed({Value((-50.0)), Value(10.0)}), listed({Value((-44.0)), Value(13.0)})})}), ({ const Value t169407[] = {listed({Value(210.0), Value(150.0), Value(50.0)})}; call(f3_74566, undefined, t169407, uint32_t(1)); }), Value(1.8)}; invoke(t169405, NM(213), SITE(110905), t169406, uint32_t(3)); }); });
return undefined;
}
// hasa 95137
Value w12419(const Call& c) { Globals& G = *now_; (void)c;     Value K_75143 = c[0]; Value q2_75144 = c[1]; Value T4_75145 = c[2]; 
Value P14_75146 = ({ const Value t171063[] = {K_75143, T4_75145}; call(G.at7_2947, undefined, t171063, uint32_t(2)); }); Value f3_75147 = ({ const Value t171064[] = {K_75143}; call(G.near6_2076, undefined, t171064, uint32_t(1)); }); double n3_75148 = 5.0;
{ double e_75149 = 0.0;
for (; (e_75149 <= n3_75148); (e_75149 = (e_75149 + 1.0))) {
{
double a2_75150 = ((-6.0) + (e_75149 * 2.4));
(void)({ const Value t171066 = P14_75146; ({ const Value t171067[] = {listed({listed({listed({Value((a2_75150 - 0.3)), Value(0.0)}), listed({Value(a2_75150), Value(1.7)})}), listed({listed({Value((a2_75150 + 0.3)), Value(0.0)}), listed({Value(a2_75150), Value(1.7)})})}), ({ const Value t171068[] = {listed({Value(140.0), Value(116.0), Value(84.0)})}; call(f3_75147, undefined, t171068, uint32_t(1)); }), Value(1.2)}; invoke(t171066, NM(213), SITE(111798), t171067, uint32_t(3)); }); });
}
} }
(void)({ const Value t171069 = P14_75146; ({ const Value t171070[] = {listed({listed({listed({Value((-6.3)), Value(1.5)}), listed({Value(6.3), Value(1.5)})})}), ({ const Value t171071[] = {listed({Value(150.0), Value(124.0), Value(90.0)})}; call(f3_75147, undefined, t171071, uint32_t(1)); }), Value(1.4)}; invoke(t171069, NM(213), SITE(111799), t171070, uint32_t(3)); }); });
{ double e_75151 = 0.0;
for (; (e_75151 < 30.0); (e_75151 = (e_75151 + 1.0))) {
{
double a2_75152 = ((-6.0) + (e_75151 * 0.4));
(void)({ const Value t171073 = P14_75146; ({ const Value t171074[] = {listed({listed({Value(a2_75152), Value(1.6)}), listed({Value((a2_75152 + 0.38)), Value(1.6)}), listed({Value((a2_75152 + 0.46)), Value((0.55 + (0.1 * num(({ const Value t171075[] = {get(q2_75144, NM(92), SITE(111800)), Value(e_75151)}; call(G.hash_29, undefined, t171075, uint32_t(2)); })))))}), listed({Value((a2_75152 - 0.06)), Value((0.55 + (0.1 * num(({ const Value t171076[] = {get(q2_75144, NM(92), SITE(111801)), Value((e_75151 + 40.0))}; call(G.hash_29, undefined, t171076, uint32_t(2)); })))))})}), ({ const Value t171077[] = {({ const Value t171078[] = {listed({Value(214.0), Value(182.0), Value(104.0)}), listed({Value(186.0), Value(150.0), Value(78.0)}), ({ const Value t171079[] = {get(q2_75144, NM(92), SITE(111802)), Value(e_75151), Value(3.0)}; call(G.hash_29, undefined, t171079, uint32_t(3)); })}; call(G.rgb4_2797, undefined, t171078, uint32_t(3)); })}; call(f3_75147, undefined, t171077, uint32_t(1)); }), Value((less(get(P14_75146, NM(200), SITE(111803)), Value(7.0), 1) && (Jmod(e_75151, 3.0) == 0.0)))}; invoke(t171073, NM(211), SITE(111804), t171074, uint32_t(3)); }); });
}
} }
return undefined;
}
// potplants 95402
Value w12449(const Call& c) { Globals& G = *now_; (void)c;     Value K_75355 = c[0]; Value q2_75356 = c[1]; Value T4_75357 = c[2]; 
Value P14_75358 = ({ const Value t171670[] = {K_75355, T4_75357}; call(G.at7_2947, undefined, t171670, uint32_t(2)); }); Value f3_75359 = ({ const Value t171671[] = {K_75355}; call(G.near6_2076, undefined, t171671, uint32_t(1)); }); double n3_75360 = 6.0; Value d_75361 = ({ const Value t171672[] = {K_75355}; call(G.dayOf2_2790, undefined, t171672, uint32_t(1)); });
(void)({ const Value t171673 = T4_75357; ({ const Value t171674[] = {get(T4_75357, NM(0), SITE(112140)), get(T4_75357, NM(33), SITE(112141)), Value(1.7)}; invoke(t171673, NM(289), SITE(112142), t171674, uint32_t(3)); }); });
{ double e_75362 = 0.0;
for (; (e_75362 < n3_75360); (e_75362 = (e_75362 + 1.0))) {
{
double a2_75363 = ((e_75362 - ((n3_75360 - 1.0) / 2.0)) * 0.55); double h4_75364 = (0.5 + (0.6 * num(({ const Value t171676[] = {get(q2_75356, NM(92), SITE(112143)), Value(e_75362)}; call(G.hash_29, undefined, t171676, uint32_t(2)); }))));
(void)({ const Value t171677 = P14_75358; ({ const Value t171678[] = {Value((a2_75363 - 0.16)), Value(0.0), Value(0.32), Value(0.28), ({ const Value t171679[] = {({ Value t171682 = listed({listed({Value(170.0), Value(100.0), Value(72.0)}), listed({Value(110.0), Value(120.0), Value(130.0)}), listed({Value(206.0), Value(200.0), Value(188.0)})}); element(t171682, ({ const Value t171680[] = {({ Value t171681 = get(q2_75356, NM(92), SITE(112144)); add(t171681, Value(e_75362)); }), Value(3.0)}; call(G.mod2_2856, undefined, t171680, uint32_t(2)); })); })}; call(f3_75359, undefined, t171679, uint32_t(1)); })}; invoke(t171677, NM(212), SITE(112145), t171678, uint32_t(5)); }); });
(void)({ const Value t171683 = P14_75358; ({ const Value t171684[] = {({ const Value t171685[] = {({ Value t171686 = get(q2_75356, NM(92), SITE(112146)); add(t171686, Value(e_75362)); }), Value(a2_75363), Value((0.28 + (h4_75364 * 0.5))), Value(0.26), Value((h4_75364 * 0.5)), Value(10.0), Value(0.3)}; call(G.blob2_2093, undefined, t171685, uint32_t(7)); }), ({ const Value t171687[] = {({ Value t171688 = listed({listed({Value(97.0), Value(116.0), Value(72.0)}), listed({Value(113.0), Value(132.0), Value(84.0)}), listed({Value(83.0), Value(100.0), Value(64.0)})}); element(t171688, Jmod(e_75362, 3.0)); })}; call(f3_75359, undefined, t171687, uint32_t(1)); }), Value(less(get(P14_75358, NM(200), SITE(112147)), Value(12.0), 1))}; invoke(t171683, NM(211), SITE(112148), t171684, uint32_t(3)); }); });
if ((less(({ const Value t171689[] = {get(q2_75356, NM(92), SITE(112149)), Value(e_75362), Value(4.0)}; call(G.hash_29, undefined, t171689, uint32_t(3)); }), Value(0.6), 0) && less(get(K_75355, NM(307), SITE(112150)), Value(0.3), 0))) {
{ double k_75365 = 0.0;
for (; (k_75365 < 4.0); (k_75365 = (k_75365 + 1.0))) {
(void)({ const Value t171691 = P14_75358; ({ const Value t171692[] = {Value((a2_75363 + (0.28 * (num(({ const Value t171693[] = {get(q2_75356, NM(92), SITE(112151)), Value(e_75362), Value((k_75365 + 5.0))}; call(G.hash_29, undefined, t171693, uint32_t(3)); })) - 0.5)))), Value((0.28 + (h4_75364 * (0.25 + (0.5 * num(({ const Value t171694[] = {get(q2_75356, NM(92), SITE(112152)), Value(e_75362), Value((k_75365 + 9.0))}; call(G.hash_29, undefined, t171694, uint32_t(3)); }))))))), Value(0.055), ({ const Value t171695[] = {((less(d_75361, Value(154.0), 1) && less(d_75361, Value(206.0), 0)) ? listed({Value(120.0), Value(130.0), Value(206.0)}) : ((less(d_75361, Value(200.0), 1) && less(d_75361, Value(260.0), 0)) ? listed({Value(140.0), Value(90.0), Value(190.0)}) : ({ Value t171696 = listed({listed({Value(226.0), Value(90.0), Value(120.0)}), listed({Value(240.0), Value(200.0), Value(80.0)}), listed({Value(240.0), Value(236.0), Value(230.0)})}); element(t171696, Jmod(k_75365, 3.0)); })))}; call(f3_75359, undefined, t171695, uint32_t(1)); }), Value(false)}; invoke(t171691, NM(215), SITE(112153), t171692, uint32_t(5)); }); });
} }
}
}
} }
return undefined;
}
// netpile 95616
Value w12471(const Call& c) { Globals& G = *now_; (void)c;     Value K_75511 = c[0]; Value q2_75512 = c[1]; Value T4_75513 = c[2]; 
Value P14_75514 = ({ const Value t172140[] = {K_75511, T4_75513}; call(G.at7_2947, undefined, t172140, uint32_t(2)); }); Value f3_75515 = ({ const Value t172141[] = {K_75511}; call(G.near6_2076, undefined, t172141, uint32_t(1)); });
(void)({ const Value t172142 = T4_75513; ({ const Value t172143[] = {get(T4_75513, NM(0), SITE(112455)), get(T4_75513, NM(33), SITE(112456)), Value(1.6)}; invoke(t172142, NM(289), SITE(112457), t172143, uint32_t(3)); }); });
(void)({ const Value t172144 = P14_75514; ({ const Value t172145[] = {listed({listed({Value((-1.6)), Value(0.0)}), listed({Value((-1.3)), Value(0.8), Value((-0.2)), Value(0.9)}), listed({Value(0.8), Value(0.95), Value(1.5), Value(0.0)})}), ({ const Value t172146[] = {listed({Value(70.0), Value(130.0), Value(150.0)})}; call(f3_75515, undefined, t172146, uint32_t(1)); })}; invoke(t172144, NM(461), SITE(112458), t172145, uint32_t(2)); }); });
(void)({ const Value t172147 = P14_75514; ({ const Value t172148[] = {listed({listed({listed({Value((-1.2)), Value(0.3)}), listed({Value(0.9), Value(0.4)})}), listed({listed({Value((-0.8)), Value(0.6)}), listed({Value(0.6), Value(0.7)})})}), ({ const Value t172149[] = {listed({Value(50.0), Value(100.0), Value(120.0)})}; call(f3_75515, undefined, t172149, uint32_t(1)); }), Value(0.8)}; invoke(t172147, NM(213), SITE(112459), t172148, uint32_t(3)); }); });
{ double e_75516 = 0.0;
for (; (e_75516 < 5.0); (e_75516 = (e_75516 + 1.0))) {
(void)({ const Value t172151 = P14_75514; ({ const Value t172152[] = {Value(((-1.0) + (e_75516 * 0.5))), Value((0.5 + (0.2 * double(i32(e_75516) & i32(1.0))))), Value(0.13), ({ const Value t172153[] = {listed({Value(236.0), Value(120.0), Value(50.0)})}; call(f3_75515, undefined, t172153, uint32_t(1)); }), Value(false)}; invoke(t172151, NM(215), SITE(112460), t172152, uint32_t(5)); }); });
} }
{ double e_75517 = 0.0;
for (; (e_75517 < 3.0); (e_75517 = (e_75517 + 1.0))) {
(void)({ const Value t172155 = P14_75514; ({ const Value t172156[] = {Value((1.8 + (e_75517 * 0.1))), Value((e_75517 * 0.3)), Value(0.8), Value(0.28), ({ const Value t172157[] = {({ Value t172158 = listed({listed({Value(70.0), Value(120.0), Value(180.0)}), listed({Value(240.0), Value(240.0), Value(236.0)}), listed({Value(230.0), Value(190.0), Value(60.0)})}); element(t172158, e_75517); })}; call(f3_75515, undefined, t172157, uint32_t(1)); })}; invoke(t172155, NM(212), SITE(112461), t172156, uint32_t(5)); }); });
} }
(void)({ const Value t172159 = P14_75514; ({ const Value t172160[] = {Value((-2.2)), Value(0.26), Value(0.26), ({ const Value t172161[] = {listed({Value(120.0), Value(180.0), Value(170.0)})}; call(f3_75515, undefined, t172161, uint32_t(1)); })}; invoke(t172159, NM(215), SITE(112462), t172160, uint32_t(4)); }); });
return undefined;
}
// function 95865
Value w12503(const Call& c) { (void)c;   const Value P14_75703 = c.fn->held_()[0]; const Value f3_75704 = c.fn->held_()[1];   
(void)({ const Value t172672 = P14_75703; ({ const Value t172673[] = {listed({listed({listed({Value(0.0), Value(1.28)}), listed({Value(0.0), Value(1.72)})}), listed({listed({Value((-0.18)), Value(1.5)}), listed({Value(0.18), Value(1.5)})})}), ({ const Value t172674[] = {listed({Value(30.0), Value(30.0), Value(32.0)})}; call(f3_75704, undefined, t172674, uint32_t(1)); }), Value(1.6)}; invoke(t172672, NM(213), SITE(112715), t172673, uint32_t(3)); }); });
return undefined;
}
// price 96057
Value w12516(const Call& c) { Globals& G = *now_; (void)c;     Value K_75781 = c[0]; Value i_75782 = c[1]; Value B12_75783 = c[2]; Value T4_75784 = c[3]; Value x_75785 = c[4]; 
Value P14_75786 = ({ const Value t172896[] = {K_75781, ({ const Value t172897 = B12_75783; ({ const Value t172898[] = {x_75785}; invoke(t172897, NM(90), SITE(112837), t172898, uint32_t(1)); }); }), ({ const Value t172899 = B12_75783; ({ const Value t172900[] = {Value(0.0), x_75785}; invoke(t172899, NM(207), SITE(112838), t172900, uint32_t(2)); }); }), get(B12_75783, NM(200), SITE(112839)), get(T4_75784, NM(205), SITE(112840))}; call(G.pen6_2793, undefined, t172896, uint32_t(5)); }); Value n3_75788 = ({ const Value t172901 = get(i_75782, NM(457), SITE(112841)); truthy(t172901) ? t172901 : Value(1.7); });
(void)({ const Value t172902 = P14_75786; ({ const Value t172903[] = {listed({listed({listed({Value((-1.2)), Value(0.0)}), listed({Value((-1.2)), Value(7.4)})}), listed({listed({Value(1.2), Value(0.0)}), listed({Value(1.2), Value(7.4)})})}), f12517(listed({Value(170.0), Value(174.0), Value(176.0)}), K_75781, T4_75784), Value(Jmax(1.6, (0.16 * num(get(P14_75786, NM(200), SITE(112842))))))}; invoke(t172902, NM(213), SITE(112843), t172903, uint32_t(3)); }); });
(void)({ const Value t172904[] = {K_75781, P14_75786, Value((-1.7)), Value(6.1), Value(3.4), Value(1.7), TX(8427), get(T4_75784, NM(848), SITE(112844)), made(SHAPE(524), {Value(1.0)})}; call(G.plate3_2808, undefined, t172904, uint32_t(9)); });
(void)({ const Value t172905 = listed({listed({TX(8434), n3_75788, element(G.HOSE_2974, 0.0)}), listed({TX(8435), add(n3_75788, Value(0.11)), element(G.HOSE_2974, 1.0)}), listed({TX(8436), Value((num(n3_75788) - 0.2)), element(G.HOSE_2974, 2.0)})}); ({ const Value t172906[] = {Value(function(w12519, "", 2, {P14_75786, K_75781, T4_75784}, 2))}; invoke(t172905, NM(12), SITE(112845), t172906, uint32_t(1)); }); });
return undefined;
}
// crop 99631
Value w12767(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_77035 = c[0]; Value d_77036 = c[1]; Value w_77037 = c[2]; Value deep4_77038 = c[3]; Value high4_77039 = c[4]; Value c2_77040 = c[5]; 
(void)({ const Value t174886 = self; ({ const Value t174887[] = {add(X_77035, Value((num(w_77037) / 2.0))), add(d_77036, Value((num(deep4_77038) / 2.0)))}; invoke(t174886, NM(6), SITE(114080), t174887, uint32_t(2)); }); });
(void)({ const Value t174888 = self; ({ const Value t174889[] = {X_77035, add(X_77035, w_77037), d_77036, add(d_77036, deep4_77038), Value((-0.6)), high4_77039, ({ const Value t174890[] = {c2_77040, Value(0.9)}; call(G.dim5_3137, undefined, t174890, uint32_t(2)); })}; invoke(t174888, NM(212), SITE(114081), t174889, uint32_t(7)); }); });
(void)({ const Value t174891 = self; ({ const Value t174892[] = {X_77035, add(X_77035, w_77037), d_77036, add(d_77036, deep4_77038), add(high4_77039, Value(0.01)), add(high4_77039, Value(0.01)), c2_77040}; invoke(t174891, NM(397), SITE(114082), t174892, uint32_t(7)); }); });
if (less(high4_77039, Value(1.5), 1)) {
{ double i_77041 = 0.0;
for (; ({ double t174894 = i_77041; (t174894 < (num(w_77037) / 1.3)); }); (i_77041 = (i_77041 + 1.0))) {
(void)({ const Value t174895 = self; ({ const Value t174896[] = {listed({listed({add(X_77035, Value((i_77041 * 1.3))), Value((num(high4_77039) - 0.3)), Value((num(d_77036) - 0.05))}), listed({add(add(X_77035, Value((i_77041 * 1.3))), Value(0.5)), Value((num(high4_77039) - 0.3)), Value((num(d_77036) - 0.05))}), listed({add(add(X_77035, Value((i_77041 * 1.3))), Value(0.7)), add(high4_77039, Value(0.5)), Value((num(d_77036) - 0.05))}), listed({add(add(X_77035, Value((i_77041 * 1.3))), Value(0.2)), add(high4_77039, Value(0.3)), Value((num(d_77036) - 0.05))})}), ({ const Value t174897[] = {c2_77040, Value((truthy(double(i32(i_77041) & i32(1.0))) ? 1.12 : 0.98))}; call(G.dim5_3137, undefined, t174897, uint32_t(2)); })}; invoke(t174895, NM(625), SITE(114083), t174896, uint32_t(2)); }); });
} }
}
return undefined;
}
// B9 101332
Value w12877(const Call& c) { Globals& G = *now_; (void)c;     Value v_77707 = c[0]; 
return ({ const Value t176892[] = {Value(0.0), ({ const Value t176893[] = {Value(255.0), Value(Jround(num(v_77707)))}; call(G.min10_3163, undefined, t176893, uint32_t(2)); })}; call(G.max10_3164, undefined, t176892, uint32_t(2)); });
}
// function 102100
Value w12950(const Call& c) { (void)c;   const Value s2_78042 = c.fn->held_()[0];  Value q2_78044 = c[0]; 
return Value((less(s2_78042, Value((num(get(q2_78044, NM(75), SITE(115536))) - 2.0)), 1) && less(s2_78042, add(get(q2_78044, NM(76), SITE(115537)), Value(2.0)), 0)));
}
// V3 102334
Value f13022(Value o_78356, Value y03_78357, double T4_78358, double u_78359, Value h4_78261, double into2_78353, Value F6_78266, Value s2_78331, Value pt_78267) { Globals& G = *now_; 
Value y_78360 = ({ const Value t178065[] = {y03_78357, Value(T4_78358), Value(u_78359)}; call(G.mix_26, undefined, t178065, uint32_t(3)); }); double e_78361 = (({ double t178069 = (Jmax(0.0, (0.5 + (0.9 * num(({ const Value t178066[] = {get(h4_78261, NM(86), SITE(115843)), Value(76.0), Value(((num(o_78356) / 11.0) + 50.0)), Value(((num(y_78360) / 9.0) + ((into2_78353 > 0.0) ? 0.0 : 70.0)))}; call(G.noise_30, undefined, t178066, uint32_t(4)); }))))) * 5.0); (t178069 * num(({ const Value t178067[] = {Value(({ Value t178068 = add(o_78356, Value(2.3)); Jhypot(num(t178068), (num(y_78360) * 0.8)); })), Value(9.5), Value(22.0)}; call(G.ease_28, undefined, t178067, uint32_t(3)); }))); }) * Jmin(1.0, ((1.0 - u_78359) * 5.0))); Value g2_78362 = ({ const Value t178070[] = {add(s2_78331, Value((into2_78353 * e_78361)))}; call(F6_78266, undefined, t178070, uint32_t(1)); });
return listed({({ const Value t178071[] = {g2_78362, o_78356, y_78360}; call(pt_78267, undefined, t178071, uint32_t(3)); }), listed({add(o_78356, Value(e_78361)), y_78360}), Value(e_78361)});
}
// function 102528
Value w13067(const Call& c) { (void)c;     Value x_78630 = c[0]; Value y_78631 = c[1]; 
return Value((num(x_78630) - num(y_78631)));
}
// function 102752
Value w13148(const Call& c) { (void)c;   const Value h4_78986 = c.fn->held_()[0];  Value s2_79008 = c[0]; 
return Value((less(s2_79008, add(get(h4_78986, NM(75), SITE(116305)), Value(18.0)), 1) && less(s2_79008, Value((num(get(h4_78986, NM(76), SITE(116306))) - 18.0)), 0)));
}
// across2 103153
Value f13209(Value key7_79320, double o_79321, double w_79322, double y_79323, double h4_79324, Value put6_79274, Value f3_79318, Value out9_79265) { 
return ({ const Value t179321[] = {key7_79320, f13202(f3_79318, Value((o_79321 - (w_79322 / 2.0))), Value(y_79323), out9_79265), f13202(f3_79318, Value((o_79321 + (w_79322 / 2.0))), Value(y_79323), out9_79265), f13202(f3_79318, Value((o_79321 + (w_79322 / 2.0))), Value((y_79323 + h4_79324)), out9_79265), f13202(f3_79318, Value((o_79321 - (w_79322 / 2.0))), Value((y_79323 + h4_79324)), out9_79265)}; call(put6_79274, undefined, t179321, uint32_t(5)); });
}
// function 104520
Value w13285(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_79521 = c.fn->held_()[0]; const Value Q_79520 = c.fn->held_()[1]; const Value dt_79515 = c.fn->held_()[2];  Value i_79528 = c[0]; 
return ({ const Value t179666[] = {element(get(P14_79521, NM(599), SITE(117081)), i_79528), element(get(Q_79520, NM(599), SITE(117082)), i_79528), Value(f13284(11.0, dt_79515))}; call(G.mix7_3272, undefined, t179666, uint32_t(3)); });
}
// constructor 106415
Value w13357(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_79803 = c[0]; Value world_79804 = c[1]; Value track3_79805 = c[2]; Value stamps_79806 = c[3]; Value s2_79807 = c[4]; 
(void)({ const Value t180366 = gl_79803; set(self, NM(286), t180366, SITE(117558)); t180366; });
(void)({ const Value t180367 = world_79804; set(self, NM(30), t180367, SITE(117559)); t180367; });
(void)({ const Value t180368 = track3_79805; set(self, NM(104), t180368, SITE(117560)); t180368; });
(void)({ const Value t180369 = stamps_79806; set(self, NM(103), t180369, SITE(117561)); t180369; });
(void)({ const Value t180370 = stamps_79806; ({ const Value t180371[] = {s2_79807, Value(function(w13358, "", 1, {stamps_79806}, 2))}; invoke(t180370, NM(1751), SITE(117562), t180371, uint32_t(2)); }); });
(void)({ const Value t180373 = ({ const Value t180372 = get(stamps_79806, NM(63), SITE(117563)); set(self, NM(2970), t180372, SITE(117564)); t180372; }); set(self, NM(63), t180373, SITE(117565)); t180373; });
(void)({ const Value t180374 = get(get(self, NM(63), SITE(117566)), NM(91), SITE(117567)); set(self, NM(91), t180374, SITE(117568)); t180374; });
(void)({ const Value t180375 = get(world_79804, NM(327), SITE(117569)); set(self, NM(308), t180375, SITE(117570)); t180375; });
(void)({ const double t180376 = 9000000000.0; set(self, NM(570), Value(t180376), SITE(117571)); t180376; });
(void)({ const Value t180377 = construct(global(NM(375), SITE(117572)), nullptr, uint32_t(0)); set(self, NM(183), t180377, SITE(117573)); t180377; });
(void)({ const Value t180378 = construct(global(NM(375), SITE(117574)), nullptr, uint32_t(0)); set(self, NM(271), t180378, SITE(117575)); t180378; });
(void)({ const Value t180379 = construct(global(NM(375), SITE(117576)), nullptr, uint32_t(0)); set(self, NM(596), t180379, SITE(117577)); t180379; });
(void)({ const Value t180380 = Value(array()); set(self, NM(1730), t180380, SITE(117578)); t180380; });
(void)({ const double t180381 = 0.0; set(self, NM(307), Value(t180381), SITE(117579)); t180381; });
(void)({ const double t180382 = 0.0; set(self, NM(20), Value(t180382), SITE(117580)); t180382; });
(void)({ const Value t180383 = construct(global(NM(375), SITE(117581)), nullptr, uint32_t(0)); set(self, NM(434), t180383, SITE(117582)); t180383; });
(void)({ const Value t180386 = (truthy(({ const Value t180385 = get(world_79804, NM(71), SITE(117583)); truthy(t180385) ? t180385 : Value(equal(get(get(world_79804, NM(63), SITE(117584)), NM(1), SITE(117585)), TX(43))); })) ? null : ({ const Value t180384[] = {self}; construct(G.Rails_3081, t180384, uint32_t(1)); })); set(self, NM(1050), t180386, SITE(117586)); t180386; });
(void)({ const Value t180390 = ({ const Value t180388 = stamps_79806; Value t180387 = get(t180388, NM(814), SITE(117587)); if (!truthy(t180387)) { t180387 = ({ const Value t180389[] = {gl_79803, stamps_79806}; construct(G.Close2_3208, t180389, uint32_t(2)); }); set(t180388, NM(814), t180387, SITE(117588)); } t180387; }); set(self, NM(814), t180390, SITE(117589)); t180390; });
(void)({ const Value t180394 = ((equal(get(get(world_79804, NM(63), SITE(117592)), NM(1), SITE(117593)), TX(43)) && !truthy(get(world_79804, NM(71), SITE(117594)))) ? ({ const Value t180392 = stamps_79806; Value t180391 = get(t180392, NM(299), SITE(117590)); if (!truthy(t180391)) { t180391 = ({ const Value t180393[] = {gl_79803, world_79804, stamps_79806}; construct(G.Moon_3229, t180393, uint32_t(3)); }); set(t180392, NM(299), t180391, SITE(117591)); } t180391; }) : null); set(self, NM(299), t180394, SITE(117595)); t180394; });
if (truthy(get(world_79804, NM(71), SITE(117596)))) {
{
Value who4_79809 = ({ const Value t180398 = ({ Value t180396; t180396 = ({ const Value t180397 = get(world_79804, NM(1716), SITE(117597)); if (t180397.none()) goto L180395; get(t180397, NM(107), SITE(117598)); }); L180395: t180396; }); truthy(t180398) ? t180398 : null; });
if (truthy(({ const Value t180399 = get(stamps_79806, NM(3049), SITE(117599)); !truthy(t180399) ? t180399 : Value(!equal(get(stamps_79806, NM(3050), SITE(117600)), who4_79809)); }))) {
{
(void)({ const Value t180400 = gl_79803; ({ const Value t180401[] = {get(stamps_79806, NM(3049), SITE(117601))}; invoke(t180400, NM(910), SITE(117602), t180401, uint32_t(1)); }); });
(void)({ const Value t180402 = null; set(stamps_79806, NM(3049), t180402, SITE(117603)); t180402; });
}
}
(void)({ const Value t180403 = who4_79809; set(stamps_79806, NM(3050), t180403, SITE(117604)); t180403; });
(void)({ const Value t180407 = ({ const Value t180405 = stamps_79806; Value t180404 = get(t180405, NM(3049), SITE(117605)); if (!truthy(t180404)) { t180404 = ({ const Value t180406 = Value(function(w13359, "", 0, {who4_79809, gl_79803}, 2)); call(t180406, undefined, nullptr, uint32_t(0)); }); set(t180405, NM(3049), t180404, SITE(117606)); } t180404; }); set(self, NM(3049), t180407, SITE(117607)); t180407; });
}
}
return self;
}
// lowOf 106545
Value w13375(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_79858 = c[0]; 
Value M7_79859 = ({ const Value t180561 = self; Value t180560 = get(t180561, NM(1235), SITE(117737)); if (t180560.none()) { t180560 = construct(global(NM(375), SITE(117739)), nullptr, uint32_t(0)); set(t180561, NM(1235), t180560, SITE(117738)); } t180560; });
Value v_79860 = ({ const Value t180562 = M7_79859; ({ const Value t180563[] = {s2_79858}; invoke(t180562, NM(159), SITE(117740), t180563, uint32_t(1)); }); });
if (({ Value t180564 = v_79860; equal(t180564, ({ 0.0; undefined; })); })) {
{
(void)(v_79860 = Value(1000000000.0));
{ double e_79861 = (-2400.0);
for (; (e_79861 <= 6400.0); (void)(e_79861 = (e_79861 + 400.0))) {
(void)(v_79860 = Value(({ Value t180568 = v_79860; Jmin(num(t180568), num(({ const Value t180566 = get(self, NM(30), SITE(117741)); ({ const Value t180567[] = {add(s2_79858, Value(e_79861))}; invoke(t180566, NM(344), SITE(117742), t180567, uint32_t(1)); }); }))); })));
} }
(void)(v_79860 = Value((num(v_79860) - 40.0)));
if (less(get(M7_79859, NM(160), SITE(117743)), Value(600.0), 1)) {
(void)({ const Value t180569 = M7_79859; invoke(t180569, NM(161), SITE(117744), nullptr, uint32_t(0)); });
}
(void)({ const Value t180570 = M7_79859; ({ const Value t180571[] = {s2_79858, v_79860}; invoke(t180570, NM(162), SITE(117745), t180571, uint32_t(2)); }); });
}
}
return v_79860;
}
// function 106798
Value w13424(const Call& c) { (void)c;     Value v_80132 = c[0]; 
return Value((num(v_80132) * 0.94));
}
// function 107187
Value w13522(const Call& c) { (void)c;   const Value X_80554 = c.fn->held_()[0]; const Value side7_80541 = c.fn->held_()[1]; const Value z_80544 = c.fn->held_()[2];  Value q3_80579 = c[0]; 
return Value(((((std::fabs((num(X_80554) - num(get(q3_80579, NM(64), SITE(118968))))) < 24.0) && less(side7_80541, Value(0.0), 1)) && less(z_80544, Value(110.0), 0)) && equal(get(q3_80579, NM(9), SITE(118969)), TX(17))));
}
// function 107289
Value w13538(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_80718 = c.fn->held_()[0]; const Value ch2_80683 = c.fn->held_()[1];  Value e_80719 = c[0]; 
return Value(({ double t182219 = std::fabs(({ Value t182218 = get(e_80719, NM(64), SITE(119238)); (num(t182218) - f13537(q2_80718, ch2_80683)); })); less(Value(t182219), add(get(G.STOP_554, NM(80), SITE(119239)), Value(20.0)), 0); }));
}
// function 107441
Value w13563(const Call& c) { (void)c;     Value p2_80844 = c[0]; 
return get(p2_80844, NM(186), SITE(119757));
}
// want 107723
Value w13603(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_81183 = c[0]; Value most_81184 = c[1]; Value t183023 = c[2]; if (t183023.undef()) t183023 = Value(0.0); Value lead_81185 = t183023; 
Box* n3_81186 = box(Value(0.0));
Value ring6_81187 = Value(function(w13604, "ring6", 5, {Value(reinterpret_cast<uint64_t>(n3_81186), 0), most_81184, self}, 2));
Value S37_81188 = add(s2_81183, Value(Jmax(0.0, num(lead_81185)))); double B12_81189 = ((num(s2_81183) - 30.0) + Jmin(0.0, num(lead_81185)));
(void)({ const Value t183024[] = {get(self, NM(183), SITE(120215)), Value(std::floor((B12_81189 / G.PIECE_3390))), Value(std::floor(({ Value t183025 = add(S37_81188, Value(700.0)); (num(t183025) / G.PIECE_3390); }))), Value(function(w13605, "", 1, {self}, 2)), Value(1.0)}; call(ring6_81187, undefined, t183024, uint32_t(5)); });
(void)({ const Value t183026[] = {get(self, NM(596), SITE(120216)), Value(std::floor((B12_81189 / G.WOOD6_3394))), Value(std::floor(({ Value t183027 = add(S37_81188, Value(900.0)); (num(t183027) / G.WOOD6_3394); }))), Value(function(w13606, "", 1, {self}, 2)), Value(1.0)}; call(ring6_81187, undefined, t183026, uint32_t(5)); });
double a2_81190 = std::floor((B12_81189 / G.PIECE_3390)); double e_81191 = ({ double t183029 = std::ceil(({ Value t183028 = add(S37_81188, Value(G.SEE2_3391)); (num(t183028) / G.DEEP3_3392); })); (t183029 * G.DEEP3_3392); });
(void)({ const Value t183030[] = {get(self, NM(183), SITE(120217)), Value(a2_81190), Value(((e_81191 / G.PIECE_3390) - 1.0)), Value(function(w13607, "", 1, {self}, 2))}; call(ring6_81187, undefined, t183030, uint32_t(4)); });
(void)({ const Value t183031[] = {get(self, NM(271), SITE(120218)), Value(std::floor(({ Value t183032 = add(s2_81183, Value(G.SEE2_3391)); (num(t183032) / G.DEEP3_3392); }))), Value(std::floor(({ Value t183033 = add(S37_81188, Value(G.FAR8_3393)); (num(t183033) / G.DEEP3_3392); }))), Value(function(w13608, "", 1, {self}, 2))}; call(ring6_81187, undefined, t183031, uint32_t(4)); });
(void)({ const Value t183034[] = {get(self, NM(596), SITE(120219)), Value(std::floor((B12_81189 / G.WOOD6_3394))), Value(std::floor(({ Value t183035 = add(S37_81188, Value(G.TREES3_3395)); (num(t183035) / G.WOOD6_3394); }))), Value(function(w13609, "", 1, {self}, 2))}; call(ring6_81187, undefined, t183034, uint32_t(4)); });
return n3_81186->v;
}
// ring6 107725
Value w13604(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  Box* n3_81186 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value most_81184 = c.fn->held_()[1];  Value map_81192 = c[0]; Value a3_81193 = c[1]; Value b_81194 = c[2]; Value make6_81195 = c[3]; Value first3_81196 = c[4]; 
if (!truthy(first3_81196)) {
{
for (Walk t183036(map_81192); t183036.next();) { const Value t183037 = listOf(t183036.now()); Value k_81197 = element(t183037, 0.0); Value q2_81198 = element(t183037, 1.0);
if ((less(k_81197, Value((num(a3_81193) - 1.0)), 0) || less(k_81197, add(b_81194, Value(1.0)), 1))) {
{
(void)({ const Value t183038 = self; ({ const Value t183039[] = {q2_81198}; invoke(t183038, NM(450), SITE(120220), t183039, uint32_t(1)); }); });
(void)({ const Value t183040 = map_81192; ({ const Value t183041[] = {k_81197}; invoke(t183040, NM(476), SITE(120221), t183041, uint32_t(1)); }); });
}
}
}
}
}
{ Value k_81199 = a3_81193;
for (; (less(k_81199, b_81194, 2) && less(n3_81186->v, most_81184, 0)); (k_81199 = Value((num(k_81199) + 1.0)))) {
{
Value q2_81200 = ({ const Value t183043 = map_81192; ({ const Value t183044[] = {k_81199}; invoke(t183043, NM(159), SITE(120222), t183044, uint32_t(1)); }); });
if ((!truthy(q2_81200) || ((std::fabs(({ Value t183045 = get(q2_81200, NM(307), SITE(120223)); (num(t183045) - num(get(self, NM(307), SITE(120224)))); })) > 0.2) && less(n3_81186->v, Value(1.0), 0)))) {
{
Value e2_81201 = ({ const Value t183046[] = {k_81199}; call(make6_81195, undefined, t183046, uint32_t(1)); });
(void)({ const Value t183047 = get(self, NM(307), SITE(120225)); set(e2_81201, NM(307), t183047, SITE(120226)); t183047; });
(void)({ const Value t183048 = k_81199; set(e2_81201, NM(117), t183048, SITE(120227)); t183048; });
if (truthy(q2_81200)) {
(void)({ const Value t183049 = self; ({ const Value t183050[] = {q2_81200}; invoke(t183049, NM(450), SITE(120228), t183050, uint32_t(1)); }); });
}
(void)({ const Value t183051 = map_81192; ({ const Value t183052[] = {k_81199, e2_81201}; invoke(t183051, NM(162), SITE(120229), t183052, uint32_t(2)); }); });
(n3_81186->v = Value((num(n3_81186->v) + 1.0)));
}
}
}
} }
return undefined;
}
// lifeOf 107838
Value w13615(const Call& c) { Globals& G = *now_; (void)c;     Value p_81233 = c[0]; 
return Value(({ Value t183209 = ({ const Value t183207[] = {Value((num(p_81233) / 0.16))}; call(G.soft7_3423, undefined, t183207, uint32_t(1)); }); (num(t183209) * num(({ const Value t183208[] = {Value(((1.0 - num(p_81233)) / 0.2))}; call(G.soft7_3423, undefined, t183208, uint32_t(1)); }))); }));
}
// cut3 109367
Value f13692(Value o_81567, Value q2_81562) { Globals& G = *now_; 
double l_81568 = ({ const double t184027 = ({ double t184026 = ({ Value t184024 = element(o_81567, 0.0); (num(t184024) - num(element(q2_81562, 0.0))); }); Jhypot(t184026, ({ Value t184025 = element(o_81567, 1.0); (num(t184025) - num(element(q2_81562, 1.0))); })); }); truthy(t184027) ? t184027 : 1.0; }); double k_81569 = (Jmin(num(({ const Value t184028 = element(q2_81562, 2.0); truthy(t184028) ? t184028 : Value(0.0); })), (l_81568 / 2.0)) / l_81568);
return glue({({ const Value t184029[] = {({ Value t184031 = element(q2_81562, 0.0); add(t184031, Value((({ Value t184030 = element(o_81567, 0.0); (num(t184030) - num(element(q2_81562, 0.0))); }) * k_81569))); })}; call(G.N4_3448, undefined, t184029, uint32_t(1)); }), TX(25), ({ const Value t184032[] = {({ Value t184034 = element(q2_81562, 1.0); add(t184034, Value((({ Value t184033 = element(o_81567, 1.0); (num(t184033) - num(element(q2_81562, 1.0))); }) * k_81569))); })}; call(G.N4_3448, undefined, t184032, uint32_t(1)); })});
}
// nose 110107
Value w13753(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81740 = c[0]; 
(void)({ Value t184642 = ({ const Value t184641[] = {listed({Value(44.0), Value(60.0), Value(3.0)}), listed({Value(80.0), Value(61.0), Value(4.0)}), listed({Value(86.0), Value(72.0), Value(6.0)}), listed({Value(47.0), Value(72.0), Value(4.0)})}; call(G.pp_3450, undefined, t184641, uint32_t(4)); }); f4398(P14_81740, t184642, Value(60.0), Value(72.0), Value(58.0), Value(66.0), 4.8, listed({Value(120.0), Value(132.0), Value(138.0)})); });
(void)({ const Value t184643 = P14_81740; ({ const Value t184644[] = {({ const Value t184645[] = {Value(70.0), Value(66.4), Value(4.4)}; call(G.ov_3452, undefined, t184645, uint32_t(3)); }), Value(0.5), TX(2503), Value(0.8)}; invoke(t184643, NM(1775), SITE(121332), t184644, uint32_t(4)); }); });
(void)({ const Value t184646 = P14_81740; ({ const Value t184647[] = {TX(1839), ({ const Value t184648[] = {listed({Value(79.0), Value(61.0), Value(2.0)}), listed({Value(88.0), Value(63.0), Value(3.0)}), listed({Value(86.6), Value(72.0), Value(3.0)}), listed({Value(81.0), Value(72.0), Value(2.0)})}; call(G.pp_3450, undefined, t184648, uint32_t(4)); })}; invoke(t184646, NM(225), SITE(121333), t184647, uint32_t(2)); }); });
Value d_81741 = ({ const Value t184649[] = {Value(58.0), Value(36.0), Value(72.0), Value(41.0), Value(4.0), Value(0.0), Value(0.8)}; call(G.pan2_3453, undefined, t184649, uint32_t(7)); });
(void)({ const Value t184650[] = {P14_81740, d_81741, Value(58.0), Value(72.0)}; call(G.hole2_3476, undefined, t184650, uint32_t(4)); });
(void)({ const Value t184651[] = {P14_81740, Value(59.0), Value(72.0), Value(5.0), Value(35.0), Value(40.0), TX(2521), Value(0.6)}; call(G.slats_3475, undefined, t184651, uint32_t(8)); });
(void)({ const Value t184652 = P14_81740; ({ const Value t184653[] = {d_81741, Value(1.2), TX(1414), Value(0.8)}; invoke(t184652, NM(168), SITE(121334), t184653, uint32_t(4)); }); });
(void)({ const Value t184654[] = {P14_81740, ({ const Value t184655[] = {Value(26.0), Value(46.0), Value(34.0), Value(50.0), Value(3.0)}; call(G.pan2_3453, undefined, t184655, uint32_t(5)); }), Value(26.0), Value(34.0)}; call(G.hole2_3476, undefined, t184654, uint32_t(4)); });
(void)({ const Value t184656 = P14_81740; ({ const Value t184657[] = {({ const Value t184658[] = {Value(50.0), Value(52.0), Value(3.4)}; call(G.ov_3452, undefined, t184658, uint32_t(3)); }), G.RDD_3487}; invoke(t184656, NM(76), SITE(121335), t184657, uint32_t(2)); }); });
(void)({ const Value t184659 = P14_81740; ({ const Value t184660[] = {({ const Value t184661[] = {Value(50.0), Value(52.0), Value(3.4)}; call(G.ov_3452, undefined, t184661, uint32_t(3)); }), Value(0.5), TX(2521), Value(0.9)}; invoke(t184659, NM(1775), SITE(121336), t184660, uint32_t(4)); }); });
return undefined;
}
// back 110270
Value w13765(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81787 = c[0]; 
for (Walk t184783(listed({listed({Value(70.0), Value(91.0)}), listed({Value(140.0), Value(91.0)}), listed({Value(190.0), Value(86.0)}), listed({Value(230.0), Value(81.0)})})); t184783.next();) { const Value t184784 = listOf(t184783.now()); Value y_81788 = element(t184784, 0.0); Value x_81789 = element(t184784, 1.0);
(void)({ const Value t184785 = P14_81787; ({ const Value t184786[] = {({ const Value t184787[] = {Value((num(x_81789) - 4.0)), y_81788, add(x_81789, Value(3.0)), add(y_81788, Value(6.0)), Value(1.4)}; call(G.bx_3451, undefined, t184787, uint32_t(5)); }), TX(2489), Value(0.8)}; invoke(t184785, NM(76), SITE(121374), t184786, uint32_t(3)); }); });
}
(void)({ const Value t184788 = P14_81787; ({ const Value t184789[] = {TX(8610), Value(0.9), TX(2484), Value(0.9)}; invoke(t184788, NM(168), SITE(121375), t184789, uint32_t(4)); }); });
(void)({ const Value t184790 = P14_81787; ({ const Value t184791[] = {TX(8611), Value(0.6), TX(2484), Value(0.7)}; invoke(t184790, NM(1775), SITE(121376), t184791, uint32_t(4)); }); });
(void)({ const Value t184792[] = {P14_81787, ({ const Value t184793[] = {listed({Value(8.0), Value(156.0), Value(5.0)}), listed({Value(77.0), Value(156.0), Value(5.0)}), listed({Value(72.0), Value(222.0), Value(8.0)}), listed({Value(8.0), Value(224.0), Value(5.0)})}; call(G.pp_3450, undefined, t184793, uint32_t(4)); }), Value(156.0), Value(224.0)}; call(G.pane4_3493, undefined, t184792, uint32_t(4)); });
(void)({ const Value t184794[] = {P14_81787, Value(36.0), Value(57.0), TX(2489), Value(97.0), Value(86.0), Value(0.0)}; call(G.bump2_6335, undefined, t184794, uint32_t(7)); });
(void)({ const Value t184795 = P14_81787; ({ const Value t184796[] = {({ const Value t184797[] = {Value((-44.0)), Value(56.0), Value(44.0), Value(58.4), Value(1.0)}; call(G.bx_3451, undefined, t184797, uint32_t(5)); }), TX(1415)}; invoke(t184795, NM(166), SITE(121377), t184796, uint32_t(2)); }); });
(void)({ const Value t184798[] = {P14_81787, listed({listed({Value(88.0), Value(84.0)}), listed({Value(98.5), Value(84.0)}), listed({Value(97.6), Value(134.0)}), listed({Value(89.6), Value(134.0)})}), TX(8612), Value(true), Value(1.6)}; call(G.lam_6332, undefined, t184798, uint32_t(5)); });
(void)({ const Value t184799 = P14_81787; ({ const Value t184800[] = {({ const Value t184801[] = {Value((-6.0)), Value(106.0), Value(3.0), Value(118.0), Value(2.0)}; call(G.bx_3451, undefined, t184801, uint32_t(5)); }), TX(2489)}; invoke(t184799, NM(166), SITE(121378), t184800, uint32_t(2)); }); });
(void)({ const Value t184802 = P14_81787; ({ const Value t184803[] = {({ const Value t184804[] = {Value((-59.0)), Value(86.0), Value((-2.0)), Value(104.0), Value(2.0)}; call(G.bx_3451, undefined, t184804, uint32_t(5)); }), TX(1407), Value(0.6)}; invoke(t184802, NM(166), SITE(121379), t184803, uint32_t(3)); }); });
(void)({ const Value t184805[] = {P14_81787, Value(95.0), TX(1813), Value((-30.0))}; call(G.plate4_6336, undefined, t184805, uint32_t(4)); });
(void)({ const Value t184806 = P14_81787; ({ const Value t184807[] = {TX(1412), ({ const Value t184808[] = {Value((-10.0)), Value(250.0), Value(10.0), Value(252.6), Value(1.0)}; call(G.bx_3451, undefined, t184808, uint32_t(5)); })}; invoke(t184806, NM(225), SITE(121380), t184807, uint32_t(2)); }); });
(void)({ const Value t184809[] = {P14_81787, Value((-58.0)), Value(33.0), Value(3.0)}; call(G.pipe2_3466, undefined, t184809, uint32_t(4)); });
return undefined;
}
// back 110736
Value w13794(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81864 = c[0]; 
Value g_81865 = ({ const Value t185387[] = {Value(224.0), Value(104.0), Value(322.0), Value(98.0), Value(16.0), Value(0.0), Value(3.0)}; call(G.pan2_3453, undefined, t185387, uint32_t(7)); });
(void)({ const Value t185388[] = {P14_81864, g_81865, Value(224.0), Value(326.0), Value(3.0)}; call(G.one6_3494, undefined, t185388, uint32_t(5)); });
(void)({ const Value t185389[] = {P14_81864, g_81865, Value(function(w13795, "", 0, {P14_81864}, 2))}; call(G.inside9_3458, undefined, t185389, uint32_t(3)); });
(void)({ const Value t185390 = P14_81864; ({ const Value t185391[] = {({ const Value t185392[] = {Value(72.0), Value(102.0), Value(200.0), Value(106.0), Value(8.0)}; call(G.pan2_3453, undefined, t185392, uint32_t(5)); }), Value(0.8), TX(2484), Value(0.7)}; invoke(t185390, NM(168), SITE(121535), t185391, uint32_t(4)); }); });
(void)({ const Value t185393[] = {P14_81864, Value((-92.0)), Value(92.0), Value(74.0), Value(98.0), Value(5.0)}; call(G.vents_3514, undefined, t185393, uint32_t(6)); });
(void)({ const Value t185394[] = {P14_81864, Value((-96.0)), Value((-66.0)), Value(112.0), Value(160.0), Value(9.0)}; call(G.vents_3514, undefined, t185394, uint32_t(6)); });
(void)({ const Value t185395 = P14_81864; ({ const Value t185396[] = {TX(8644), Value(0.5), TX(2484), Value(0.4)}; invoke(t185395, NM(168), SITE(121536), t185396, uint32_t(4)); }); });
(void)({ const Value t185397 = P14_81864; ({ const Value t185398[] = {({ const Value t185399[] = {Value(134.0), Value(34.0), Value(152.0), Value(36.0), Value(3.0)}; call(G.pan2_3453, undefined, t185399, uint32_t(5)); }), TX(1407), Value(0.7)}; invoke(t185397, NM(166), SITE(121537), t185398, uint32_t(3)); }); });
(void)({ const Value t185400[] = {P14_81864, Value(143.0), TX(1813)}; call(G.plate4_6336, undefined, t185400, uint32_t(3)); });
(void)({ const Value t185401[] = {P14_81864, listed({listed({Value(106.0), Value(88.0)}), listed({Value(123.0), Value(88.0)}), listed({Value(122.0), Value(164.0)}), listed({Value(108.0), Value(164.0)})}), TX(8645), Value(true), Value(4.0), TX(2489)}; call(G.lam_6332, undefined, t185401, uint32_t(6)); });
(void)({ const Value t185402[] = {P14_81864, Value(44.0), Value(72.0), TX(1437), Value(126.0), Value(112.0), Value(1.0)}; call(G.bump2_6335, undefined, t185402, uint32_t(7)); });
(void)({ const Value t185403 = P14_81864; ({ const Value t185404[] = {({ const Value t185405[] = {Value(74.0), Value(56.0), Value(96.0), Value(61.0), Value(1.4)}; call(G.bx_3451, undefined, t185405, uint32_t(5)); }), TX(8564)}; invoke(t185403, NM(76), SITE(121538), t185404, uint32_t(2)); }); });
(void)({ const Value t185406 = P14_81864; ({ const Value t185407[] = {TX(1412), ({ const Value t185408[] = {Value((-18.0)), Value(337.0), Value(18.0), Value(341.0), Value(1.4)}; call(G.bx_3451, undefined, t185408, uint32_t(5)); })}; invoke(t185406, NM(225), SITE(121539), t185407, uint32_t(2)); }); });
(void)({ const Value t185409 = P14_81864; ({ const Value t185410[] = {({ const Value t185411[] = {Value(102.0), Value(336.0), Value(110.0), Value(340.0), Value(1.4)}; call(G.bx_3451, undefined, t185411, uint32_t(5)); }), TX(22)}; invoke(t185409, NM(76), SITE(121540), t185410, uint32_t(2)); }); });
(void)({ const Value t185412[] = {P14_81864, Value((-84.0)), Value(42.0), Value(5.0)}; call(G.pipe2_3466, undefined, t185412, uint32_t(4)); });
(void)({ const Value t185413 = P14_81864; ({ const Value t185414[] = {({ const Value t185415[] = {Value(40.0), Value(58.0), Value(1.4)}; call(G.ov_3452, undefined, t185415, uint32_t(3)); }), TX(1415), Value(0.6)}; invoke(t185413, NM(76), SITE(121541), t185414, uint32_t(3)); }); });
return undefined;
}
// function 113612
Value w14005(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_82394 = c.fn->held_()[0];   
(void)({ const Value t188639[] = {P14_82394, Value(28.0), Value(112.0), Value(0.8)}; call(G.seat_3462, undefined, t188639, uint32_t(4)); });
(void)f4387(P14_82394, Value((-28.0)), Value(126.0), Value(0.66), 0.5);
return undefined;
}
// back 114244
Value w14066(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82512 = c[0]; 
Value e_82513 = ({ const Value t189261[] = {Value(0.0), Value(219.0), Value(96.0), Value(88.0)}; call(G.ov_3452, undefined, t189261, uint32_t(4)); });
(void)({ const Value t189262 = P14_82512; ({ const Value t189263[] = {e_82513, Value(0.9), TX(2484), Value(0.6)}; invoke(t189262, NM(168), SITE(122727), t189263, uint32_t(4)); }); });
(void)({ const Value t189264 = P14_82512; ({ const Value t189265[] = {e_82513, Value(131.0), Value(307.0), listed({listed({Value(0.0), TX(1415), Value(0.28)}), listed({Value(0.45), TX(1415), Value(0.0)}), listed({Value(1.0), TX(1558), Value(0.28)})})}; invoke(t189264, NM(201), SITE(122728), t189265, uint32_t(4)); }); });
(void)({ const Value t189266[] = {P14_82512, Value(50.0), Value(78.0), Value(104.0), Value(326.0), Value(9.0)}; call(G.rungs_3495, undefined, t189266, uint32_t(6)); });
Value m3_82514 = ({ const Value t189267[] = {Value((-34.0)), Value(120.0), Value(34.0), Value(160.0), Value(6.0)}; call(G.bx_3451, undefined, t189267, uint32_t(5)); });
(void)({ const Value t189268 = P14_82512; ({ const Value t189269[] = {m3_82514, TX(2502)}; invoke(t189268, NM(166), SITE(122729), t189269, uint32_t(2)); }); });
(void)({ const Value t189270 = P14_82512; ({ const Value t189271[] = {m3_82514, Value(120.0), Value(160.0), listed({listed({Value(0.0), TX(1415), Value(0.4)}), listed({Value(1.0), TX(1558), Value(0.2)})})}; invoke(t189270, NM(201), SITE(122730), t189271, uint32_t(4)); }); });
(void)({ const Value t189272 = P14_82512; ({ const Value t189273[] = {m3_82514, Value(0.7), TX(1415), Value(0.7)}; invoke(t189272, NM(168), SITE(122731), t189273, uint32_t(4)); }); });
for (Walk t189274(listed({Value((-17.0)), Value(17.0)})); t189274.next();) { Value x_82515 = t189274.now();
{
(void)({ const Value t189275 = P14_82512; ({ const Value t189276[] = {({ const Value t189277[] = {x_82515, Value(140.0), Value(11.0)}; call(G.ov_3452, undefined, t189277, uint32_t(3)); }), TX(2503)}; invoke(t189275, NM(166), SITE(122732), t189276, uint32_t(2)); }); });
(void)({ const Value t189278 = P14_82512; ({ const Value t189279[] = {({ const Value t189280[] = {x_82515, Value(140.0), Value(11.0)}; call(G.ov_3452, undefined, t189280, uint32_t(3)); }), Value(1.4), TX(1415), Value(0.7)}; invoke(t189278, NM(168), SITE(122733), t189279, uint32_t(4)); }); });
(void)({ const Value t189281 = P14_82512; ({ const Value t189282[] = {({ const Value t189283[] = {x_82515, Value(140.0), Value(4.0)}; call(G.ov_3452, undefined, t189283, uint32_t(3)); }), TX(1415)}; invoke(t189281, NM(166), SITE(122734), t189282, uint32_t(2)); }); });
}
}
(void)({ const Value t189284[] = {P14_82512, Value((-112.0)), Value(84.0), Value(112.0), Value(120.0)}; call(G.dust_3573, undefined, t189284, uint32_t(5)); });
(void)({ const Value t189285[] = {P14_82512, Value(112.0), Value(84.0)}; call(G.moontail_3571, undefined, t189285, uint32_t(3)); });
(void)({ const Value t189286 = P14_82512; ({ const Value t189287[] = {TX(1412), ({ const Value t189288[] = {Value((-20.0)), Value(310.0), Value(20.0), Value(314.0), Value(1.6)}; call(G.bx_3451, undefined, t189288, uint32_t(5)); })}; invoke(t189286, NM(225), SITE(122735), t189287, uint32_t(2)); }); });
return undefined;
}
// tube7 116197
Value f14145(Value d_83000, double w_83001, Value P14_82994) { 
(void)({ const Value t193232 = P14_82994; ({ const Value t193233[] = {d_83000, Value((w_83001 + 0.6)), TX(1415), Value(0.35)}; invoke(t193232, NM(168), SITE(124103), t193233, uint32_t(4)); }); });
(void)({ const Value t193234 = P14_82994; ({ const Value t193235[] = {d_83000, Value(w_83001), listed({Value(168.0), Value(173.0), Value(176.0)}), Value(1.0)}; invoke(t193234, NM(168), SITE(124104), t193235, uint32_t(4)); }); });
(void)({ const Value t193236 = P14_82994; ({ const Value t193237[] = {d_83000, Value((w_83001 * 0.72)), listed({Value(204.0), Value(208.0), Value(210.0)}), Value(1.0)}; invoke(t193236, NM(168), SITE(124105), t193237, uint32_t(4)); }); });
(void)({ const Value t193238 = P14_82994; ({ const Value t193239[] = {d_83000, Value((w_83001 * 0.3)), listed({Value(236.0), Value(239.0), Value(240.0)}), Value(0.8)}; invoke(t193238, NM(168), SITE(124106), t193239, uint32_t(4)); }); });
return undefined;
}
// bonnet 117472
Value w14213(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83407 = c[0]; 
Value b_83408 = ({ const Value t195754[] = {TX(10119)}; call(G.shut_3607, undefined, t195754, uint32_t(1)); });
(void)({ const Value t195755 = P14_83407; ({ const Value t195756[] = {b_83408, Value((-32.0)), Value((-16.0)), listed({listed({Value(0.0), TX(1407)}), listed({Value(0.6), TX(1437)}), listed({Value(1.0), TX(1346)})})}; invoke(t195755, NM(201), SITE(124949), t195756, uint32_t(4)); }); });
(void)({ const Value t195757 = P14_83407; ({ const Value t195758[] = {({ const Value t195759[] = {TX(10120)}; call(G.run4_3608, undefined, t195759, uint32_t(1)); }), Value(0.5), TX(2484), Value(0.7)}; invoke(t195757, NM(168), SITE(124950), t195758, uint32_t(4)); }); });
(void)({ const Value t195760 = P14_83407; ({ const Value t195761[] = {({ const Value t195762[] = {TX(10121)}; call(G.run4_3608, undefined, t195762, uint32_t(1)); }), Value(0.4), TX(2484), Value(0.5)}; invoke(t195760, NM(168), SITE(124951), t195761, uint32_t(4)); }); });
(void)({ const Value t195763 = P14_83407; ({ const Value t195764[] = {({ const Value t195765[] = {TX(10122)}; call(G.run4_3608, undefined, t195765, uint32_t(1)); }), Value(0.4), TX(2484), Value(0.35)}; invoke(t195763, NM(168), SITE(124952), t195764, uint32_t(4)); }); });
(void)({ const Value t195766 = P14_83407; ({ const Value t195767[] = {({ const Value t195768[] = {TX(10123)}; call(G.run4_3608, undefined, t195768, uint32_t(1)); }), Value(0.4), TX(2484), Value(0.35)}; invoke(t195766, NM(168), SITE(124953), t195767, uint32_t(4)); }); });
return undefined;
}
// front 118544
Value w14253(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83574 = c[0]; 
Value c2_83575 = ({ const Value t197962[] = {P14_83574}; call(G.under4_3633, undefined, t197962, uint32_t(1)); });
(void)({ const Value t197963 = P14_83574; ({ const Value t197964[] = {({ const Value t197965[] = {TX(10535)}; call(G.shut_3607, undefined, t197965, uint32_t(1)); }), listed({Value(120.0), Value(120.0), Value(118.0)})}; invoke(t197963, NM(166), SITE(125671), t197964, uint32_t(2)); }); });
(void)({ const Value t197966[] = {P14_83574, listed({listed({Value(10.0), Value(92.0), Value(9.0)}), listed({Value(23.0), Value(86.0), Value(8.8)}), listed({Value(25.4), Value(76.0), Value(7.2)}), listed({Value(22.0), Value(60.0), Value(5.8)}), listed({Value(20.6), Value(50.0), Value(4.6)})})}; call(G.limb4_3623, undefined, t197966, uint32_t(2)); });
(void)({ const Value t197967[] = {P14_83574, listed({listed({Value(20.4), Value(49.0), Value(4.6)}), listed({Value(21.0), Value(42.6), Value(4.6)})}), G.GLOVE_3625}; call(G.limb4_3623, undefined, t197967, uint32_t(3)); });
(void)({ const Value t197968[] = {P14_83574, ({ const Value t197969[] = {TX(10536)}; call(G.half2_3605, undefined, t197969, uint32_t(1)); }), Value(88.0), Value(126.0)}; call(G.back3_3624, undefined, t197968, uint32_t(4)); });
(void)({ const Value t197970[] = {P14_83574, listed({listed({Value(19.4), Value(112.0), Value(6.8)}), listed({Value(30.0), Value(99.0), Value(5.6)}), listed({Value(31.4), Value(90.0), Value(4.0)})})}; call(G.limb4_3623, undefined, t197970, uint32_t(2)); });
Value t_83576 = ({ const Value t197971[] = {TX(10537)}; call(G.half2_3605, undefined, t197971, uint32_t(1)); });
(void)({ const Value t197972 = P14_83574; ({ const Value t197973[] = {t_83576}; invoke(t197972, NM(166), SITE(125672), t197973, uint32_t(1)); }); });
(void)({ const Value t197974 = P14_83574; ({ const Value t197975[] = {t_83576, Value(84.0), Value(100.0), listed({listed({Value(0.0), TX(1749), Value(0.8)}), listed({Value(1.0), TX(1346), Value(0.6)})})}; invoke(t197974, NM(201), SITE(125673), t197975, uint32_t(4)); }); });
(void)({ const Value t197976[] = {P14_83574, Value(121.6), Value(1.0)}; call(G.hat2_3626, undefined, t197976, uint32_t(3)); });
(void)({ const Value t197977[] = {P14_83574, TX(10538), Value(3.2), TX(1415), Value(0.1)}; call(G.tube6_3631, undefined, t197977, uint32_t(5)); });
(void)({ const Value t197978[] = {P14_83574, listed({listed({Value(29.0), Value(89.6), Value(4.0)}), listed({Value(33.0), Value(88.4), Value(4.0)})}), G.GLOVE_3625}; call(G.limb4_3623, undefined, t197978, uint32_t(3)); });
Value l_83577 = ({ const Value t197979[] = {TX(10539)}; call(G.half2_3605, undefined, t197979, uint32_t(1)); });
(void)({ const Value t197980 = P14_83574; ({ const Value t197981[] = {l_83577, c2_83575}; invoke(t197980, NM(166), SITE(125674), t197981, uint32_t(2)); }); });
(void)({ const Value t197982 = P14_83574; ({ const Value t197983[] = {l_83577, Value(14.0), Value(84.0), listed({listed({Value(0.0), TX(1415), Value(0.5)}), listed({Value(0.5), TX(1415), Value(0.08)}), listed({Value(1.0), TX(1558), Value(0.1)})})}; invoke(t197982, NM(201), SITE(125675), t197983, uint32_t(4)); }); });
(void)({ const Value t197984 = P14_83574; ({ const Value t197985[] = {l_83577, Value((-22.0)), Value(22.0), listed({listed({Value(0.0), TX(1415), Value(0.5)}), listed({Value(0.16), TX(1415), Value(0.05)}), listed({Value(0.84), TX(1415), Value(0.05)}), listed({Value(1.0), TX(1415), Value(0.5)})})}; invoke(t197984, NM(1774), SITE(125676), t197985, uint32_t(4)); }); });
(void)({ const Value t197986 = P14_83574; ({ const Value t197987[] = {l_83577, Value(0.45), TX(1415), Value(0.55)}; invoke(t197986, NM(168), SITE(125677), t197987, uint32_t(4)); }); });
(void)({ const Value t197988 = P14_83574; ({ const Value t197989[] = {({ const Value t197990[] = {TX(10540)}; call(G.shut_3607, undefined, t197990, uint32_t(1)); }), TX(1437)}; invoke(t197988, NM(76), SITE(125678), t197989, uint32_t(2)); }); });
(void)({ const Value t197991 = P14_83574; ({ const Value t197992[] = {({ const Value t197993[] = {TX(10541)}; call(G.shut_3607, undefined, t197993, uint32_t(1)); }), TX(1415), Value(0.85)}; invoke(t197991, NM(76), SITE(125679), t197992, uint32_t(3)); }); });
(void)({ const Value t197994 = P14_83574; ({ const Value t197995[] = {({ const Value t197996[] = {TX(10542)}; call(G.half2_3605, undefined, t197996, uint32_t(1)); }), TX(1415)}; invoke(t197994, NM(166), SITE(125680), t197995, uint32_t(2)); }); });
{ double y_83582 = 36.0;
for (; (y_83582 < 66.0); (void)(y_83582 = (y_83582 + 2.6))) {
(void)({ const Value t197998 = P14_83574; ({ const Value t197999[] = {glue({TX(10543), ({ const Value t198000[] = {Value(y_83582)}; call(G.R_3601, undefined, t198000, uint32_t(1)); }), TX(10544)}), Value(0.5), listed({Value(58.0), Value(63.0), Value(66.0)}), Value(0.8)}; invoke(t197998, NM(168), SITE(125681), t197999, uint32_t(4)); }); });
} }
for (Walk t198001(listed({listed({TX(10545), Value(5.4), listed({Value(176.0), Value(134.0), Value(52.0)})}), listed({TX(10546), Value(4.4), TX(2502)})})); t198001.next();) { const Value t198002 = listOf(t198001.now()); Value d_83583 = element(t198002, 0.0); Value w_83584 = element(t198002, 1.0); Value q2_83585 = element(t198002, 2.0);
{
(void)({ const Value t198003 = P14_83574; ({ const Value t198004[] = {d_83583, add(w_83584, Value(0.5)), TX(1415), Value(0.7)}; invoke(t198003, NM(1775), SITE(125682), t198004, uint32_t(4)); }); });
(void)({ const Value t198005 = P14_83574; ({ const Value t198006[] = {d_83583, w_83584, q2_83585, Value(1.0)}; invoke(t198005, NM(1775), SITE(125683), t198006, uint32_t(4)); }); });
(void)({ const Value t198007 = P14_83574; ({ const Value t198008[] = {d_83583, Value((num(w_83584) * 0.25)), TX(1558), Value(0.45)}; invoke(t198007, NM(1775), SITE(125684), t198008, uint32_t(4)); }); });
}
}
(void)({ const Value t198009[] = {P14_83574, Value(30.0), Value(12.0)}; call(G.tread_3630, undefined, t198009, uint32_t(3)); });
(void)({ const Value t198010 = P14_83574; ({ const Value t198011[] = {TX(10547), Value(0.9), TX(2502), Value(0.9)}; invoke(t198010, NM(1775), SITE(125685), t198011, uint32_t(4)); }); });
(void)({ const Value t198012 = P14_83574; ({ const Value t198013[] = {({ const Value t198014[] = {TX(10548)}; call(G.shut_3607, undefined, t198014, uint32_t(1)); }), listed({Value(36.0), Value(40.0), Value(43.0)})}; invoke(t198012, NM(76), SITE(125686), t198013, uint32_t(2)); }); });
(void)({ const Value t198015 = P14_83574; ({ const Value t198016[] = {({ const Value t198017[] = {Value(9.8), Value(30.0), Value(2.4)}; call(G.ov2_3609, undefined, t198017, uint32_t(3)); }), TX(2502)}; invoke(t198015, NM(76), SITE(125687), t198016, uint32_t(2)); }); });
Value g_83578 = ({ const Value t198018[] = {TX(10549)}; call(G.half2_3605, undefined, t198018, uint32_t(1)); });
(void)({ const Value t198019 = P14_83574; ({ const Value t198020[] = {g_83578}; invoke(t198019, NM(166), SITE(125688), t198020, uint32_t(1)); }); });
(void)({ const Value t198021 = P14_83574; ({ const Value t198022[] = {g_83578, Value(46.0), Value(66.0), listed({listed({Value(0.0), TX(1749), Value(0.8)}), listed({Value(0.5), TX(1749), Value(0.05)}), listed({Value(1.0), TX(1346), Value(0.8)})})}; invoke(t198021, NM(201), SITE(125689), t198022, uint32_t(4)); }); });
(void)({ const Value t198023 = P14_83574; ({ const Value t198024[] = {g_83578, Value(0.4), TX(2484), Value(0.8)}; invoke(t198023, NM(168), SITE(125690), t198024, uint32_t(4)); }); });
(void)({ const Value t198025 = P14_83574; ({ const Value t198026[] = {({ const Value t198027[] = {TX(10550)}; call(G.run4_3608, undefined, t198027, uint32_t(1)); }), Value(1.4), TX(1437), Value(1.0)}; invoke(t198025, NM(1775), SITE(125691), t198026, uint32_t(4)); }); });
Value n3_83579 = ({ const Value t198028[] = {TX(10551)}; call(G.half2_3605, undefined, t198028, uint32_t(1)); });
(void)({ const Value t198029 = P14_83574; ({ const Value t198030[] = {n3_83579}; invoke(t198029, NM(166), SITE(125692), t198030, uint32_t(1)); }); });
(void)({ const Value t198031 = P14_83574; ({ const Value t198032[] = {n3_83579, Value(70.0), Value(102.0), listed({listed({Value(0.0), TX(1749), Value(0.6)}), listed({Value(0.5), TX(1749), Value(0.05)}), listed({Value(1.0), TX(1346), Value(0.55)})})}; invoke(t198031, NM(201), SITE(125693), t198032, uint32_t(4)); }); });
(void)({ const Value t198033 = P14_83574; ({ const Value t198034[] = {n3_83579, Value((-22.0)), Value(22.0), listed({listed({Value(0.0), TX(1749), Value(0.7)}), listed({Value(0.2), TX(1749), Value(0.0)}), listed({Value(0.8), TX(1749), Value(0.0)}), listed({Value(1.0), TX(1749), Value(0.7)})})}; invoke(t198033, NM(1774), SITE(125694), t198034, uint32_t(4)); }); });
(void)({ const Value t198035 = P14_83574; ({ const Value t198036[] = {n3_83579, Value(0.45), TX(2484), Value(0.8)}; invoke(t198035, NM(168), SITE(125695), t198036, uint32_t(4)); }); });
Value m3_83580 = ({ const Value t198037[] = {TX(10552)}; call(G.half2_3605, undefined, t198037, uint32_t(1)); });
(void)({ const Value t198038 = P14_83574; ({ const Value t198039[] = {m3_83580, TX(1415)}; invoke(t198038, NM(166), SITE(125696), t198039, uint32_t(2)); }); });
(void)({ const Value t198040 = P14_83574; ({ const Value t198041[] = {({ const Value t198042[] = {TX(10553)}; call(G.half2_3605, undefined, t198042, uint32_t(1)); }), listed({Value(26.0), Value(29.0), Value(31.0)})}; invoke(t198040, NM(166), SITE(125697), t198041, uint32_t(2)); }); });
(void)({ const Value t198043 = P14_83574; ({ const Value t198044[] = {TX(10554), Value(0.5), TX(1415), Value(0.9)}; invoke(t198043, NM(168), SITE(125698), t198044, uint32_t(4)); }); });
(void)({ const Value t198045 = P14_83574; ({ const Value t198046[] = {({ const Value t198047[] = {Value(9.2), Value(76.4), Value(2.7)}; call(G.ov2_3609, undefined, t198047, uint32_t(3)); }), listed({Value(60.0), Value(68.0), Value(73.0)})}; invoke(t198045, NM(76), SITE(125699), t198046, uint32_t(2)); }); });
(void)({ const Value t198048 = P14_83574; ({ const Value t198049[] = {TX(173), ({ const Value t198050[] = {Value(9.2), Value(76.4), Value(2.0)}; call(G.ov2_3609, undefined, t198050, uint32_t(3)); }), listed({Value(176.0), Value(186.0), Value(190.0)})}; invoke(t198048, NM(225), SITE(125700), t198049, uint32_t(3)); }); });
(void)({ const Value t198051 = P14_83574; ({ const Value t198052[] = {TX(8540), ({ const Value t198053[] = {TX(10555)}; call(G.shut_3607, undefined, t198053, uint32_t(1)); }), listed({Value(186.0), Value(194.0), Value(198.0)})}; invoke(t198051, NM(225), SITE(125701), t198052, uint32_t(3)); }); });
Value s2_83581 = ({ const Value t198054[] = {TX(10556)}; call(G.half2_3605, undefined, t198054, uint32_t(1)); });
(void)({ const Value t198055 = P14_83574; ({ const Value t198056[] = {s2_83581, listed({Value(96.0), Value(112.0), Value(122.0)}), Value(0.55)}; invoke(t198055, NM(166), SITE(125702), t198056, uint32_t(3)); }); });
(void)({ const Value t198057 = P14_83574; ({ const Value t198058[] = {s2_83581, Value(99.0), Value(115.0), listed({listed({Value(0.0), TX(1415), Value(0.25)}), listed({Value(1.0), TX(1558), Value(0.2)})})}; invoke(t198057, NM(201), SITE(125703), t198058, uint32_t(4)); }); });
(void)({ const Value t198059 = P14_83574; ({ const Value t198060[] = {s2_83581, Value(0.4), TX(1415), Value(0.6)}; invoke(t198059, NM(168), SITE(125704), t198060, uint32_t(4)); }); });
(void)({ const Value t198061 = P14_83574; ({ const Value t198062[] = {TX(10557), Value(1.8), TX(1415), Value(1.0)}; invoke(t198061, NM(1775), SITE(125705), t198062, uint32_t(4)); }); });
(void)({ const Value t198063 = P14_83574; ({ const Value t198064[] = {({ const Value t198065[] = {TX(10558)}; call(G.shut_3607, undefined, t198065, uint32_t(1)); }), TX(1415)}; invoke(t198063, NM(76), SITE(125706), t198064, uint32_t(2)); }); });
(void)({ const Value t198066 = P14_83574; ({ const Value t198067[] = {({ const Value t198068[] = {TX(10558)}; call(G.shut_3607, undefined, t198068, uint32_t(1)); }), Value(102.0), Value(111.0), listed({listed({Value(0.0), TX(1415), Value(0.0)}), listed({Value(1.0), TX(1558), Value(0.2)})})}; invoke(t198066, NM(1776), SITE(125707), t198067, uint32_t(4)); }); });
(void)({ const Value t198069 = P14_83574; ({ const Value t198070[] = {TX(1839), ({ const Value t198071[] = {TX(10559)}; call(G.shut_3607, undefined, t198071, uint32_t(1)); }), listed({Value(206.0), Value(120.0), Value(40.0)})}; invoke(t198069, NM(225), SITE(125708), t198070, uint32_t(3)); }); });
return undefined;
}
// sec3 120538
Value w14341(const Call& c) { (void)c;     Value p_84074 = c[0]; 
return ({ const Value t201331 = p_84074; ({ const Value t201332[] = {Value(function(w14342, "", 1, {}, 2))}; invoke(t201331, NM(41), SITE(126977), t201332, uint32_t(1)); }); });
}
// draw 122760
Value w14438(const Call& c) { Globals& G = *now_; (void)c;     Value P14_84668 = c[0]; 
(void)({ const Value t205206 = P14_84668; ({ const Value t205207[] = {({ const Value t205208[] = {Value(0.0), Value(0.0), Value(18.6)}; call(G.ell_3658, undefined, t205208, uint32_t(3)); }), Value(2.3), listed({Value(150.0), Value(88.0), Value(42.0)}), Value(1.0)}; invoke(t205206, NM(168), SITE(128477), t205207, uint32_t(4)); }); });
(void)({ const Value t205209 = P14_84668; ({ const Value t205210[] = {({ const Value t205211[] = {Value(0.0), Value(0.0), Value(19.2)}; call(G.ell_3658, undefined, t205211, uint32_t(3)); }), Value(0.6), listed({Value(212.0), Value(146.0), Value(86.0)}), Value(0.8)}; invoke(t205209, NM(168), SITE(128478), t205210, uint32_t(4)); }); });
(void)({ const Value t205212 = P14_84668; ({ const Value t205213[] = {({ const Value t205214[] = {Value(0.0), Value(0.0), Value(17.7)}; call(G.ell_3658, undefined, t205214, uint32_t(3)); }), Value(0.5), listed({Value(84.0), Value(44.0), Value(20.0)}), Value(0.8)}; invoke(t205212, NM(168), SITE(128479), t205213, uint32_t(4)); }); });
{ double i_84669 = 0.0;
for (; (i_84669 < 44.0); (i_84669 = (i_84669 + 1.0))) {
{
double a2_84670 = (i_84669 * 0.1428); double r_84671 = (18.3 + (Jmod(i_84669, 3.0) * 0.35));
(void)({ const Value t205216 = P14_84668; ({ const Value t205217[] = {glue({TX(1626), ({ const Value t205218 = Value((r_84671 * std::cos(a2_84670))); ({ const Value t205219[] = {Value(2.0)}; invoke(t205218, NM(157), SITE(128480), t205219, uint32_t(1)); }); }), TX(25), ({ const Value t205220 = Value((r_84671 * std::sin(a2_84670))); ({ const Value t205221[] = {Value(2.0)}; invoke(t205220, NM(157), SITE(128481), t205221, uint32_t(1)); }); }), TX(2481), ({ const Value t205222 = Value((r_84671 * std::cos((a2_84670 + 0.1)))); ({ const Value t205223[] = {Value(2.0)}; invoke(t205222, NM(157), SITE(128482), t205223, uint32_t(1)); }); }), TX(25), ({ const Value t205224 = Value((r_84671 * std::sin((a2_84670 + 0.1)))); ({ const Value t205225[] = {Value(2.0)}; invoke(t205224, NM(157), SITE(128483), t205225, uint32_t(1)); }); })}), Value(0.15), listed({Value(96.0), Value(52.0), Value(24.0)}), Value(0.6)}; invoke(t205216, NM(168), SITE(128484), t205217, uint32_t(4)); }); });
}
} }
for (Walk t205226(listed({Value(8.0), Value(172.0), Value(270.0)})); t205226.next();) { Value a2_84672 = t205226.now();
{
double c2_84673 = std::cos(((num(a2_84672) * M_PI) / 180.0)); double s2_84674 = std::sin(((num(a2_84672) * M_PI) / 180.0)); Value S37_84676 = glue({TX(1626), f14439(4.0, 3.4, c2_84673, s2_84674), TX(2497), f14439(9.0, 2.0, c2_84673, s2_84674), TX(190), f14439(13.0, 1.9, c2_84673, s2_84674), TX(190), f14439(18.2, 2.8, c2_84673, s2_84674), TX(2481), f14439(18.2, (-2.8), c2_84673, s2_84674), TX(2497), f14439(13.0, (-1.9), c2_84673, s2_84674), TX(190), f14439(9.0, (-2.0), c2_84673, s2_84674), TX(190), f14439(4.0, (-3.4), c2_84673, s2_84674), TX(2482)});
(void)({ const Value t205227 = P14_84668; ({ const Value t205228[] = {S37_84676, listed({Value(30.0), Value(32.0), Value(33.0)})}; invoke(t205227, NM(166), SITE(128485), t205228, uint32_t(2)); }); });
(void)({ const Value t205229 = P14_84668; ({ const Value t205230[] = {S37_84676, Value(0.3), listed({Value(84.0), Value(89.0), Value(92.0)}), Value(0.7)}; invoke(t205229, NM(168), SITE(128486), t205230, uint32_t(4)); }); });
(void)({ const Value t205231 = P14_84668; ({ const Value t205232[] = {glue({TX(1626), f14439(11.0, 0.8, c2_84673, s2_84674), TX(2481), f14439(15.4, 0.9, c2_84673, s2_84674), TX(2481), f14439(15.4, (-0.9), c2_84673, s2_84674), TX(2481), f14439(11.0, (-0.8), c2_84673, s2_84674), TX(2482)}), TX(1415)}; invoke(t205231, NM(166), SITE(128487), t205232, uint32_t(2)); }); });
}
}
(void)({ const Value t205233 = P14_84668; ({ const Value t205234[] = {({ const Value t205235[] = {Value(0.0), Value(0.0), Value(6.2)}; call(G.ell_3658, undefined, t205235, uint32_t(3)); }), listed({Value(38.0), Value(40.0), Value(41.0)})}; invoke(t205233, NM(166), SITE(128488), t205234, uint32_t(2)); }); });
(void)({ const Value t205236 = P14_84668; ({ const Value t205237[] = {({ const Value t205238[] = {Value(0.0), Value(0.0), Value(6.2)}; call(G.ell_3658, undefined, t205238, uint32_t(3)); }), Value((-6.0)), Value(6.0), listed({listed({Value(0.0), TX(1415), Value(0.5)}), listed({Value(0.6), TX(1415), Value(0.0)}), listed({Value(1.0), listed({Value(112.0), Value(116.0), Value(118.0)}), Value(0.5)})})}; invoke(t205236, NM(201), SITE(128489), t205237, uint32_t(4)); }); });
(void)({ const Value t205239 = P14_84668; ({ const Value t205240[] = {({ const Value t205241[] = {Value(0.0), Value(0.0), Value(6.2)}; call(G.ell_3658, undefined, t205241, uint32_t(3)); }), Value(0.4), TX(1415), Value(0.8)}; invoke(t205239, NM(168), SITE(128490), t205240, uint32_t(4)); }); });
(void)({ const Value t205242 = P14_84668; ({ const Value t205243[] = {({ const Value t205244[] = {Value(0.0), Value(0.0), Value(4.6)}; call(G.ell_3658, undefined, t205244, uint32_t(3)); }), Value(0.25), TX(1415), Value(0.6)}; invoke(t205242, NM(168), SITE(128491), t205243, uint32_t(4)); }); });
(void)({ const Value t205245 = P14_84668; ({ const Value t205246[] = {({ const Value t205247[] = {Value(0.0), Value(0.0), Value(2.0)}; call(G.ell_3658, undefined, t205247, uint32_t(3)); }), TX(2521)}; invoke(t205245, NM(166), SITE(128492), t205246, uint32_t(2)); }); });
(void)({ const Value t205248 = P14_84668; ({ const Value t205249[] = {({ const Value t205250[] = {Value(0.0), Value(0.0), Value(1.5)}; call(G.ell_3658, undefined, t205250, uint32_t(3)); }), listed({Value(40.0), Value(60.0), Value(96.0)})}; invoke(t205248, NM(166), SITE(128493), t205249, uint32_t(2)); }); });
return undefined;
}
// bonnet 122900
Value w14442(const Call& c) { (void)c;     Value P14_84703 = c[0]; 
Value N8_84704 = TX(12059); Value T4_84705 = ({ const Value t205447 = N8_84704; ({ const Value t205448[] = {Value(0.0), Value((-2.0))}; invoke(t205447, NM(197), SITE(128573), t205448, uint32_t(2)); }); });
(void)({ const Value t205449 = P14_84703; ({ const Value t205450[] = {N8_84704, Value((-21.0)), Value((-7.0)), listed({listed({Value(0.0), TX(1407)}), listed({Value(0.55), TX(1437)}), listed({Value(1.0), TX(1346)})})}; invoke(t205449, NM(201), SITE(128574), t205450, uint32_t(4)); }); });
(void)({ const Value t205451 = P14_84703; ({ const Value t205452[] = {T4_84705, Value(0.4), TX(2484), Value(0.6)}; invoke(t205451, NM(168), SITE(128575), t205452, uint32_t(4)); }); });
(void)({ const Value t205453 = P14_84703; ({ const Value t205454[] = {TX(12060), Value((-20.0)), Value((-7.0)), listed({listed({Value(0.0), TX(1346), Value(0.05)}), listed({Value(1.0), TX(1346), Value(0.5)})})}; invoke(t205453, NM(201), SITE(128576), t205454, uint32_t(4)); }); });
(void)({ const Value t205455 = P14_84703; ({ const Value t205456[] = {TX(12061), Value(0.8), TX(1407), Value(0.4)}; invoke(t205455, NM(168), SITE(128577), t205456, uint32_t(4)); }); });
for (Walk t205457(listed({listed({Value(0.0), Value(1.0)}), listed({Value(54.0), Value((-1.0))})})); t205457.next();) { const Value t205458 = listOf(t205457.now()); Value a2_84706 = element(t205458, 0.0); Value b_84707 = element(t205458, 1.0);
{ double i_84708 = 0.0;
for (; (i_84708 < 5.0); (i_84708 = (i_84708 + 1.0))) {
(void)({ const Value t205460 = P14_84703; ({ const Value t205461[] = {glue({TX(1626), Value((num(a2_84706) - (6.0 * num(b_84707)))), TX(25), Value(((-12.4) - (i_84708 * 0.7))), TX(2481), add(a2_84706, Value((9.0 * num(b_84707)))), TX(25), Value(((-12.6) - (i_84708 * 0.7)))}), Value(0.35), TX(1407), Value(0.85)}; invoke(t205460, NM(168), SITE(128578), t205461, uint32_t(4)); }); });
} }
}
for (Walk t205462(listed({Value((-6.0)), Value(24.0), Value(54.0)})); t205462.next();) { Value x_84709 = t205462.now();
(void)({ const Value t205463 = P14_84703; ({ const Value t205464[] = {glue({TX(1626), x_84709, TX(12062), Value((num(x_84709) - 19.0)), TX(12063)}), Value(0.7), TX(2521), Value(0.95)}; invoke(t205463, NM(168), SITE(128579), t205464, uint32_t(4)); }); });
}
return undefined;
}
// draw 126220
Value w14596(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85735 = c[0]; Value L3_85736 = c[1]; Value X_85737 = c[2]; 
const Value t211690 = listOf(({ const Value t211689[] = {P14_85735, L3_85736, X_85737, made(SHAPE(2025), {Value(0.92), Value(0.96), Value(4.0), Value(2.0), Value(0.0)})}; call(G.gap2_3770, undefined, t211689, uint32_t(4)); })); Value x_85738 = element(t211690, 0.0); Value y_85739 = element(t211690, 1.0);
(void)({ const Value t211691[] = {P14_85735, ({ const Value t211692[] = {Value(38.0), Value(0.0), Value(48.0), Value((num(y_85739) - 3.0)), Value(0.0)}; call(G.two5_3778, undefined, t211692, uint32_t(5)); }), Value(0.4), Value(1.0)}; call(G.fold_3772, undefined, t211691, uint32_t(4)); });
(void)({ const Value t211693 = P14_85735; ({ const Value t211694[] = {glue({TX(2498), ({ const Value t211695[] = {Value((num(L3_85736) * 0.13))}; call(G.N5_3766, undefined, t211695, uint32_t(1)); }), TX(13098), ({ const Value t211696[] = {Value((num(L3_85736) * 0.13))}; call(G.N5_3766, undefined, t211696, uint32_t(1)); }), TX(12225), ({ const Value t211697[] = {Value((num(y_85739) - 4.0))}; call(G.N5_3766, undefined, t211697, uint32_t(1)); }), TX(2501), ({ const Value t211698[] = {Value((num(y_85739) - 4.0))}; call(G.N5_3766, undefined, t211698, uint32_t(1)); })}), Value(0.7), TX(1415), Value(0.7)}; invoke(t211693, NM(1775), SITE(130667), t211694, uint32_t(4)); }); });
Value q2_85740 = ({ const Value t211699[] = {Value((num(L3_85736) - 40.0))}; call(X_85737, undefined, t211699, uint32_t(1)); });
(void)({ const Value t211700[] = {P14_85735, Value((num(q2_85740) * 0.52)), Value((num(q2_85740) * 0.9)), Value((num(L3_85736) - 76.0)), Value((num(L3_85736) - 44.0))}; call(G.lid4_3776, undefined, t211700, uint32_t(5)); });
(void)({ x_85738; undefined; });
return undefined;
}
// draw 126279
Value w14604(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85786 = c[0]; Value L3_85787 = c[1]; Value X_85788 = c[2]; 
(void)({ const Value t211830[] = {P14_85786, L3_85787, X_85788, made(SHAPE(2034), {Value(0.86), Value(0.84), Value(7.0), Value(7.0), Value(3.0), Value(0.82), Value(0.56), Value(0.26), Value(14.0)})}; call(G.plain9_3781, undefined, t211830, uint32_t(4)); });
return undefined;
}
// draw 126318
Value w14610(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85817 = c[0]; Value L3_85818 = c[1]; Value X_85819 = c[2]; 
const Value t211885 = listOf(({ const Value t211884[] = {P14_85817, L3_85818, X_85819, made(SHAPE(2025), {Value(0.84), Value(0.74), Value(9.0), Value(12.0), Value(5.0)})}; call(G.gap2_3770, undefined, t211884, uint32_t(4)); })); Value x_85820 = element(t211885, 0.0); Value y_85821 = element(t211885, 1.0);
(void)({ const Value t211886[] = {P14_85817, ({ const Value t211887[] = {Value((num(x_85820) * 0.7)), Value(0.0), Value((num(x_85820) * 0.48)), Value((num(y_85821) - 4.0)), Value(3.0)}; call(G.between4_3780, undefined, t211887, uint32_t(5)); }), Value(0.0), y_85821, Value(0.07)}; call(G.raise_3773, undefined, t211886, uint32_t(5)); });
(void)({ const Value t211888[] = {P14_85817, ({ const Value t211889[] = {Value((num(x_85820) * 0.7)), Value(0.0), Value((num(x_85820) * 0.48)), Value((num(y_85821) - 4.0)), Value(3.0)}; call(G.two5_3778, undefined, t211889, uint32_t(5)); }), Value(0.28)}; call(G.fold_3772, undefined, t211888, uint32_t(3)); });
return undefined;
}
// key7 126445
Value f14627(Value p_85870) { 
return ({ const Value t211992 = ({ const Value t211990 = p_85870; ({ const Value t211991[] = {Value(function(w14628, "", 1, {}, 2))}; invoke(t211990, NM(41), SITE(130757), t211991, uint32_t(1)); }); }); invoke(t211992, NM(42), SITE(130758), nullptr, uint32_t(0)); });
}
// function 126449
Value w14629(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_85873 = c.fn->held_()[0];  Value q2_85876 = c[0]; 
return Value(less(({ const Value t211993[] = {q2_85876, n3_85873}; call(G.dot2_3790, undefined, t211993, uint32_t(2)); }), Value(0.98), 0));
}
// tex 126699
Value w14679(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_86083 = c[0]; Value h4_86084 = c[1]; Value t212269 = c[2]; if (t212269.undef()) t212269 = Value(true); Value mips_86085 = t212269; 
Value t_86086 = made(SHAPE(2043), {(G.ids_3801 = Value((num(G.ids_3801) + 1.0))), w_86083, h4_86084, mips_86085});
(void)({ const Value t212270 = self; ({ const Value t212271[] = {TX(13108), get(t_86086, NM(1), SITE(130900)), w_86083, h4_86084, mips_86085}; invoke(t212270, NM(949), SITE(130901), t212271, uint32_t(5)); }); });
return t_86086;
}
// function 126961
Value w14709(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ Value t212572; t212572 = ({ const Value t212573 = get(self, NM(616), SITE(131276)); if (t212573.none()) goto L212571; invoke(t212573, NM(3133), SITE(131277), nullptr, uint32_t(0)); }); L212571: t212572; });
(void)({ const Value t212574 = null; set(self, NM(616), t212574, SITE(131278)); t212574; });
Value s2_86174 = get(self, NM(295), SITE(131279));
if (truthy(s2_86174)) {
(void)({ const double t212575 = 0.0; set(s2_86174, NM(2610), Value(t212575), SITE(131280)); t212575; });
}
return undefined;
}
// step 127051
Value w14722(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t212658 = c[0]; if (t212658.undef()) t212658 = Value(1200000.0); Value most_86196 = t212658; Value t212659 = c[1]; if (t212659.undef()) t212659 = Value(6.0); Value made4_86197 = t212659; Value t212660 = c[2]; if (t212660.undef()) t212660 = Value(5.0); Value long3_86198 = t212660; 
Value gl_86199 = get(self, NM(286), SITE(131373));
if (truthy(get(self, NM(200), SITE(131374)))) {
(void)({ const Value t212663 = ({ const Value t212661 = get(self, NM(200), SITE(131375)); ({ const Value t212662[] = {made4_86197, Value(2.0)}; invoke(t212661, NM(376), SITE(131376), t212662, uint32_t(2)); }); }); set(self, NM(1595), t212663, SITE(131377)); t212663; });
}
Value n3_86200 = Value(0.0); double i_86201 = 0.0; Value up6_86202 = Value(0.0);
Value t0_86203 = ({ const Value t212664 = global(NM(1010), SITE(131378)); invoke(t212664, NM(921), SITE(131379), nullptr, uint32_t(0)); });
if (((less(most_86196, Value(2000000.0), 0) && ((num(t0_86203) - num(({ const Value t212665 = get(self, NM(1201), SITE(131380)); truthy(t212665) ? t212665 : t0_86203; }))) > 22.0)) && less(lengthOf(get(self, NM(529), SITE(131381)), SITE(131382)), Value(240.0), 0))) {
(void)(most_86196 = Value(Jmin(num(most_86196), 400000.0)));
}
(void)({ const Value t212666 = t0_86203; set(self, NM(1201), t212666, SITE(131383)); t212666; });
{ for (; (({ double t212668 = i_86201; less(Value(t212668), lengthOf(get(self, NM(529), SITE(131384)), SITE(131385)), 0); }) && (({ Value t212669 = n3_86200; less(t212669, most_86196, 0); }) && less(Value((num(({ const Value t212670 = global(NM(1010), SITE(131386)); invoke(t212670, NM(921), SITE(131387), nullptr, uint32_t(0)); })) - num(t0_86203))), long3_86198, 0))); (i_86201 = (i_86201 + 1.0))) {
{
Value b_86204 = ({ const Value t212674 = ({ const Value t212671 = self; ({ const Value t212672[] = {({ Value t212673 = get(self, NM(529), SITE(131388)); element(t212673, i_86201); })}; invoke(t212671, NM(833), SITE(131389), t212672, uint32_t(1)); }); }); truthy(t212674) ? t212674 : Value(0.0); });
(void)(n3_86200 = add(n3_86200, b_86204));
if (truthy(get(({ Value t212675 = get(self, NM(529), SITE(131390)); element(t212675, i_86201); }), NM(616), SITE(131391)))) {
(void)(up6_86202 = add(up6_86202, b_86204));
}
}
} }
if (truthy(i_86201)) {
(void)({ const Value t212676 = get(self, NM(529), SITE(131392)); ({ const Value t212677[] = {Value(0.0), Value(i_86201)}; invoke(t212676, NM(292), SITE(131393), t212677, uint32_t(2)); }); });
}
while (truthy(({ const Value t212678 = lengthOf(get(self, NM(1625), SITE(131394)), SITE(131395)); !truthy(t212678) ? t212678 : Value((((num(t0_86203) - num(element(element(get(self, NM(1625), SITE(131396)), 0.0), 0.0))) > 2500.0) || less(lengthOf(get(self, NM(1625), SITE(131397)), SITE(131398)), Value(400.0), 1))); }))) {
{
const Value t212680 = listOf(({ const Value t212679 = get(self, NM(1625), SITE(131399)); invoke(t212679, NM(208), SITE(131400), nullptr, uint32_t(0)); })); Value w_86205 = element(t212680, 1.0); Value q2_86206 = element(t212680, 2.0);
if (equal(w_86205, TX(4589))) { (void)({ const Value t212681 = gl_86199; ({ const Value t212682[] = {q2_86206}; invoke(t212681, NM(450), SITE(131401), t212682, uint32_t(1)); }); });
 } else { (void)({ const Value t212683 = gl_86199; ({ const Value t212684[] = {q2_86206}; invoke(t212683, NM(910), SITE(131402), t212684, uint32_t(1)); }); });
 }
}
}
if (truthy(({ const bool t212686 = ({ Value t212685 = n3_86200; less(t212685, up6_86202, 1); }); !t212686 ? Value(t212686) : get(self, NM(117), SITE(131403)); }))) {
(void)({ const Value t212687 = get(self, NM(117), SITE(131404)); ({ const Value t212688[] = {made(SHAPE(2058), {Value(({ Value t212689 = n3_86200; (num(t212689) - num(up6_86202)); }))})}; invoke(t212687, NM(2393), SITE(131405), t212688, uint32_t(1)); }); });
}
if (truthy(({ const Value t212690 = up6_86202; !truthy(t212690) ? t212690 : get(self, NM(616), SITE(131406)); }))) {
(void)({ const Value t212691 = get(self, NM(616), SITE(131407)); ({ const Value t212692[] = {made(SHAPE(2058), {up6_86202})}; invoke(t212691, NM(2393), SITE(131408), t212692, uint32_t(1)); }); });
}
return n3_86200;
}
// function 127337
Value w14749(const Call& c) { Globals& G = *now_; (void)c;     Value q2_86299 = c[0]; 
return Value((!truthy(get(q2_86299, NM(104), SITE(131722))) || (!truthy(get(q2_86299, NM(502), SITE(131723))) && ({ Value t213054 = get(q2_86299, NM(1118), SITE(131724)); less(t213054, ({ const Value t213053[] = {q2_86299}; call(G.beat_3829, undefined, t213053, uint32_t(1)); }), 3); }))));
}
// function 127436
Value w14760(const Call& c) { (void)c;     Value h4_86364 = c[0]; 
return listed({h4_86364, Value(true)});
}
// constructor 127525
Value w14771(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_86461 = c[0]; 
(void)({ const Value t213283 = A3_86461; set(self, NM(1370), t213283, SITE(131900)); t213283; });
(void)({ const Value t213284 = get(A3_86461, NM(286), SITE(131901)); set(self, NM(286), t213284, SITE(131902)); t213284; });
(void)({ const Value t213285 = get(A3_86461, NM(30), SITE(131903)); set(self, NM(30), t213285, SITE(131904)); t213285; });
(void)({ const Value t213286 = TX(26); set(self, NM(179), t213286, SITE(131905)); t213286; });
(void)({ const Value t213287 = null; set(self, NM(1284), t213287, SITE(131906)); t213287; });
(void)({ const Value t213289 = ({ const Value t213288[] = {Value(24000.0)}; construct(global(NM(490), SITE(131907)), t213288, uint32_t(1)); }); set(self, NM(965), t213289, SITE(131908)); t213289; });
(void)({ const Value t213290 = construct(global(NM(375), SITE(131909)), nullptr, uint32_t(0)); set(self, NM(1643), t213290, SITE(131910)); t213290; });
(void)({ const Value t213291 = Value(array()); set(self, NM(73), t213291, SITE(131911)); t213291; });
return self;
}
// sure 128453
Value w14833(const Call& c) { Globals& G = *now_; (void)c;     Value o_86935 = c[0]; Value f3_86936 = c[1]; 
{ try {
return call(f3_86936, undefined, nullptr, uint32_t(0));
}
 catch (Thrown& t214500) { (void)t214500; Value e_86937 = t214500.v;
Value k_86938 = glue({get(o_86935, NM(117), SITE(132914))});
if (!truthy(({ const Value t214501 = G.told_3879; ({ const Value t214502[] = {k_86938}; invoke(t214501, NM(10), SITE(132915), t214502, uint32_t(1)); }); }))) {
{
(void)({ const Value t214503 = G.told_3879; ({ const Value t214504[] = {k_86938}; invoke(t214503, NM(437), SITE(132916), t214504, uint32_t(1)); }); });
(void)({ const Value t214505 = global(NM(2228), SITE(132917)); ({ const Value t214506[] = {TX(13151), k_86938, get(e_86937, NM(2405), SITE(132918))}; invoke(t214505, NM(58), SITE(132919), t214506, uint32_t(3)); }); });
}
}
return null;
} }
}
// O2 129135
Value f14910(Value q2_87426, Value ex_87372, Value ey_87373, Value ez_87374) { 
return listed({Value((num(get(q2_87426, NM(0), SITE(134463))) - num(ex_87372))), Value((num(get(q2_87426, NM(33), SITE(134464))) - num(ey_87373))), Value((num(get(q2_87426, NM(88), SITE(134465))) - num(ez_87374)))});
}
Value w14910(const Call& c) { (void)c; const Value ex_87372 = c.fn->held_()[0]; const Value ey_87373 = c.fn->held_()[1]; const Value ez_87374 = c.fn->held_()[2]; return Value(f14910(c[0], ex_87372, ey_87373, ez_87374)); }
// w 129370
double f14941(double i_87505, Value L3_87493) { 
return Jmin(1.0, num(({ const Value t216356 = L3_87493; ({ const Value t216357[] = {Value(((i_87505 + 0.5) / 6.0)), Value(0.55)}; invoke(t216356, NM(239), SITE(134581), t216357, uint32_t(2)); }); })));
}
// run 129415
Value w14947(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_87519 = c[0]; Value g_87520 = c[1]; const Value t216385 = c[2]; needObject(t216385); Value v_87521 = get(t216385, NM(150), SITE(134599)); Value f3_87522 = get(t216385, NM(166), SITE(134600)); Value w_87523 = get(t216385, NM(30), SITE(134601)); Value h4_87524 = get(t216385, NM(167), SITE(134602)); Value yh_87525 = get(t216385, NM(587), SITE(134603)); Value gr_87526 = get(t216385, NM(3197), SITE(134604)); Value up6_87527 = get(t216385, NM(616), SITE(134605)); Value dir_87528 = get(t216385, NM(96), SITE(134606)); Value chase_87529 = get(t216385, NM(2614), SITE(134607)); Value hood_87530 = get(t216385, NM(1261), SITE(134608)); Value K_87531 = get(t216385, NM(970), SITE(134609)); Value L3_87532 = get(t216385, NM(154), SITE(134610)); 
double far6_87533 = ((std::fabs(num(v_87521)) * 0.024) * num(({ const Value t216386[] = {Value(std::fabs(num(v_87521))), Value(22.0), Value(72.0)}; call(G.ease_28, undefined, t216386, uint32_t(3)); })));
(void)({ const Value t216387 = g_87520; ({ const Value t216388[] = {get(g_87520, NM(3096), SITE(134611))}; invoke(t216387, NM(3095), SITE(134612), t216388, uint32_t(1)); }); });
if ((far6_87533 > 0.06)) {
{
{
(void)({ const Value t216389 = g_87520; ({ const Value t216390[] = {get(g_87520, NM(3096), SITE(134613))}; invoke(t216389, NM(1726), SITE(134614), t216390, uint32_t(1)); }); });
(void)({ const Value t216391 = g_87520; ({ const Value t216392[] = {get(g_87520, NM(3167), SITE(134615))}; invoke(t216391, NM(3168), SITE(134616), t216392, uint32_t(1)); }); });
(void)({ const Value t216393 = g_87520; ({ const Value t216394[] = {Value(false)}; invoke(t216393, NM(1727), SITE(134617), t216394, uint32_t(1)); }); });
(void)({ const Value t216395 = g_87520; ({ const Value t216396[] = {get(g_87520, NM(1725), SITE(134618))}; invoke(t216395, NM(3095), SITE(134619), t216396, uint32_t(1)); }); });
(void)({ const Value t216397 = g_87520; ({ const Value t216398[] = {Value(false), Value(false), Value(false), Value(true)}; invoke(t216397, NM(3215), SITE(134620), t216398, uint32_t(4)); }); });
(void)({ const Value t216399 = g_87520; ({ const Value t216400[] = {Value(0.0), Value(0.0), Value(0.0), Value(1.0)}; invoke(t216399, NM(3170), SITE(134621), t216400, uint32_t(4)); }); });
(void)({ const Value t216401 = g_87520; ({ const Value t216402[] = {get(g_87520, NM(3176), SITE(134622))}; invoke(t216401, NM(161), SITE(134623), t216402, uint32_t(1)); }); });
{ double n3_87536 = 1.0;
for (; (n3_87536 < 9.0); (n3_87536 = (n3_87536 + 1.0))) {
{
(void)({ const Value t216404 = gl_87519; ({ const Value t216405[] = {TX(13174), made(SHAPE(2092), {({ const Value t216406 = gl_87519; ({ const Value t216407[] = {Value((4.0 * Jpow(1.7, (n3_87536 - 1.0))))}; invoke(t216406, NM(109), SITE(134624), t216407, uint32_t(1)); }); }), Value((1.0 - (0.08 * n3_87536)))})}; invoke(t216404, NM(573), SITE(134625), t216405, uint32_t(2)); }); });
(void)({ const Value t216408 = g_87520; ({ const Value t216409[] = {get(get(gl_87519, NM(1606), SITE(134626)), NM(150), SITE(134627))}; invoke(t216408, NM(3097), SITE(134628), t216409, uint32_t(1)); }); });
(void)({ const Value t216410 = g_87520; ({ const Value t216411[] = {get(g_87520, NM(3098), SITE(134629)), Value(0.0), Value(4.0)}; invoke(t216410, NM(3099), SITE(134630), t216411, uint32_t(3)); }); });
}
} }
(void)({ const Value t216412 = g_87520; ({ const Value t216413[] = {Value(true), Value(true), Value(true), Value(true)}; invoke(t216412, NM(3215), SITE(134631), t216413, uint32_t(4)); }); });
(void)({ const Value t216414 = g_87520; ({ const Value t216415[] = {Value(true)}; invoke(t216414, NM(1727), SITE(134632), t216415, uint32_t(1)); }); });
(void)({ const Value t216416 = g_87520; ({ const Value t216417[] = {get(g_87520, NM(3096), SITE(134633))}; invoke(t216416, NM(3095), SITE(134634), t216417, uint32_t(1)); }); });
}
Value pace5_87534 = ({ const Value t216418 = get(get(self, NM(961), SITE(134635)), NM(168), SITE(134636)); ({ const Value t216419[] = {Value(function(w14948, "", 1, {v_87521}, 2))}; invoke(t216418, NM(4), SITE(134637), t216419, uint32_t(1)); }); });
if (truthy(chase_87529)) {
(void)({ const Value t216420 = pace5_87534; ({ const Value t216421[] = {chase_87529}; invoke(t216420, NM(5), SITE(134638), t216421, uint32_t(1)); }); });
}
if (truthy(lengthOf(pace5_87534, SITE(134639)))) {
{
(void)({ const Value t216422 = g_87520; ({ const Value t216423[] = {get(g_87520, NM(3096), SITE(134640))}; invoke(t216422, NM(1726), SITE(134641), t216423, uint32_t(1)); }); });
(void)({ const Value t216424 = g_87520; ({ const Value t216425[] = {Value(false)}; invoke(t216424, NM(1727), SITE(134642), t216425, uint32_t(1)); }); });
(void)({ const Value t216426 = g_87520; ({ const Value t216427[] = {get(g_87520, NM(1725), SITE(134643))}; invoke(t216426, NM(3095), SITE(134644), t216427, uint32_t(1)); }); });
(void)({ const Value t216428 = g_87520; ({ const Value t216429[] = {Value(false), Value(false), Value(false), Value(true)}; invoke(t216428, NM(3215), SITE(134645), t216429, uint32_t(4)); }); });
for (Walk t216430(pace5_87534); t216430.next();) { Value q2_87538 = t216430.now();
(void)({ const Value t216431 = self; ({ const Value t216432[] = {get(q2_87538, NM(584), SITE(134646)), listed({get(q2_87538, NM(0), SITE(134647)), get(q2_87538, NM(33), SITE(134648)), get(q2_87538, NM(88), SITE(134649))}), get(q2_87538, NM(75), SITE(134650)), get(q2_87538, NM(152), SITE(134651)), get(q2_87538, NM(521), SITE(134652)), listed({Value(0.0), Value(0.0), Value(0.0)}), K_87531, L3_87532, Value(2.0), get(q2_87538, NM(2965), SITE(134653))}; invoke(t216431, NM(32), SITE(134654), t216432, uint32_t(10)); }); });
}
(void)({ const Value t216433 = g_87520; ({ const Value t216434[] = {Value(true), Value(true), Value(true), Value(true)}; invoke(t216433, NM(3215), SITE(134655), t216434, uint32_t(4)); }); });
(void)({ const Value t216435 = g_87520; ({ const Value t216436[] = {Value(true)}; invoke(t216435, NM(1727), SITE(134656), t216436, uint32_t(1)); }); });
(void)({ const Value t216437 = g_87520; ({ const Value t216438[] = {get(g_87520, NM(3096), SITE(134657))}; invoke(t216437, NM(3095), SITE(134658), t216438, uint32_t(1)); }); });
}
}
Value t_87535 = ({ const Value t216439 = gl_87519; invoke(t216439, NM(3225), SITE(134659), nullptr, uint32_t(0)); });
(void)({ const Value t216440 = g_87520; ({ const Value t216441[] = {get(g_87520, NM(1725), SITE(134660))}; invoke(t216440, NM(3095), SITE(134661), t216441, uint32_t(1)); }); });
(void)({ const Value t216442 = gl_87519; ({ const Value t216443[] = {TX(4892), made(SHAPE(2093), {Value(0.0), listed({Value((0.5 + ((std::tan(num(({ const Value t216444[] = {dir_87528, Value((-0.6)), Value(0.6)}; call(G.clamp_25, undefined, t216444, uint32_t(3)); }))) * num(f3_87522)) / num(w_87523)))), Value((1.0 - ((num(yh_87525) - (num(gr_87526) * num(f3_87522))) / num(h4_87524))))}), listed({Value(({ double t216445 = (far6_87533 * num(h4_87524)); (t216445 / (num(up6_87527) * num(f3_87522))); })), Value(({ double t216446 = (far6_87533 * num(w_87523)); (t216446 / (8.5 * num(f3_87522))); })), Value(0.3), Value(far6_87533)})})}; invoke(t216442, NM(573), SITE(134662), t216443, uint32_t(2)); }); });
(void)({ const Value t216447 = gl_87519; ({ const Value t216448[] = {t_87535}; invoke(t216447, NM(901), SITE(134663), t216448, uint32_t(1)); }); });
(void)({ const Value t216449 = gl_87519; ({ const Value t216450[] = {({ Obj* t216451 = object(2); copyInto(t216451, get(gl_87519, NM(1606), SITE(134664))); t216451->put(NM(97), Value(0.0)); Value{t216451}; }), Value(0.0), Value(0.0)}; invoke(t216449, NM(279), SITE(134665), t216450, uint32_t(3)); }); });
(void)({ const Value t216452 = g_87520; ({ const Value t216453[] = {get(get(gl_87519, NM(1606), SITE(134666)), NM(150), SITE(134667))}; invoke(t216452, NM(3097), SITE(134668), t216453, uint32_t(1)); }); });
(void)({ const Value t216454 = g_87520; ({ const Value t216455[] = {get(g_87520, NM(3098), SITE(134669)), Value(0.0), Value(4.0)}; invoke(t216454, NM(3099), SITE(134670), t216455, uint32_t(3)); }); });
(void)({ const Value t216456 = g_87520; ({ const Value t216457[] = {get(g_87520, NM(1725), SITE(134671))}; invoke(t216456, NM(1726), SITE(134672), t216457, uint32_t(1)); }); });
}
} else {
{
(void)({ const Value t216458 = g_87520; ({ const Value t216459[] = {Value(false), Value(false), Value(false), Value(true)}; invoke(t216458, NM(3215), SITE(134673), t216459, uint32_t(4)); }); });
(void)({ const Value t216460 = g_87520; ({ const Value t216461[] = {Value(0.0), Value(0.0), Value(0.0), Value(1.0)}; invoke(t216460, NM(3170), SITE(134674), t216461, uint32_t(4)); }); });
(void)({ const Value t216462 = g_87520; ({ const Value t216463[] = {get(g_87520, NM(3176), SITE(134675))}; invoke(t216462, NM(161), SITE(134676), t216463, uint32_t(1)); }); });
(void)({ const Value t216464 = g_87520; ({ const Value t216465[] = {Value(true), Value(true), Value(true), Value(true)}; invoke(t216464, NM(3215), SITE(134677), t216465, uint32_t(4)); }); });
if (truthy(({ const Value t216466 = hood_87530; !truthy(t216466) ? t216466 : Value(double(i32(num(get(self, NM(97), SITE(134678)))) & i32(1.0))); }))) {
(void)({ const Value t216467 = gl_87519; invoke(t216467, NM(3225), SITE(134679), nullptr, uint32_t(0)); });
}
}
}
(void)({ const Value t216468 = g_87520; ({ const Value t216469[] = {get(g_87520, NM(3096), SITE(134680))}; invoke(t216468, NM(1726), SITE(134681), t216469, uint32_t(1)); }); });
return undefined;
}
// function 129436
Value w14948(const Call& c) { (void)c;   const Value v_87521 = c.fn->held_()[0];  Value q2_87537 = c[0]; 
return ({ const Value t216474 = ({ const Value t216472 = ({ const Value t216470 = get(q2_87537, NM(94), SITE(134682)); !truthy(t216470) ? t216470 : Value(less(get(q2_87537, NM(768), SITE(134683)), Value(90.0), 0)); }); !truthy(t216472) ? t216472 : Value(less(({ const Value t216471 = get(get(q2_87537, NM(94), SITE(134684)), NM(96), SITE(134685)); !t216471.none() ? t216471 : Value(1.0); }), Value(0.0), 1)); }); !truthy(t216474) ? t216474 : Value((std::fabs((num(({ const Value t216473 = get(get(q2_87537, NM(94), SITE(134686)), NM(150), SITE(134687)); truthy(t216473) ? t216473 : Value(0.0); })) - num(v_87521))) < (std::fabs(num(v_87521)) * 0.28))); });
}
// chief 130238
Value w15036(const Call& c) { Globals& G = *now_; (void)c;     Value i_88009 = c[0]; Value C5_88010 = c[1]; 
Value dial_88011 = ({ const Value t217332 = ({ Value t217330; t217330 = ({ const Value t217331 = C5_88010; if (t217331.none()) goto L217329; get(t217331, NM(2004), SITE(135433)); }); L217329: t217330; }); truthy(t217332) ? t217332 : listed({Value(0.0), Value((-26.0)), Value(9.0)}); }); Value L3_88012 = ({ const Value t217333[] = {i_88009}; call(G.norm2_3937, undefined, t217333, uint32_t(1)); }); Value on13_88013 = ({ const Value t217334 = L3_88012; ({ const Value t217335[] = {Value(function(w15037, "", 1, {}, 2))}; invoke(t217334, NM(480), SITE(135434), t217335, uint32_t(1)); }); });
if ((less(on13_88013, Value(0.0), 3) && !equal(get(element(L3_88012, on13_88013), NM(1912), SITE(135435)), TX(4973)))) {
{
Value c3_88017 = element(L3_88012, on13_88013);
return made(SHAPE(2098), {(truthy(get(c3_88017, NM(518), SITE(135440))) ? ({ Value t217336 = get(get(C5_88010, NM(518), SITE(135436)), NM(0), SITE(135437)); add(t217336, get(c3_88017, NM(0), SITE(135438))); }) : get(c3_88017, NM(0), SITE(135439))), (truthy(get(c3_88017, NM(518), SITE(135445))) ? ({ Value t217337 = get(get(C5_88010, NM(518), SITE(135441)), NM(33), SITE(135442)); add(t217337, get(c3_88017, NM(33), SITE(135443))); }) : get(c3_88017, NM(33), SITE(135444))), Value((({ double t217339 = (truthy(get(c3_88017, NM(518), SITE(135447))) ? 99.0 : (num(get(c3_88017, NM(30), SITE(135446))) / 2.0)); Jmin(t217339, ({ Value t217338 = get(c3_88017, NM(167), SITE(135448)); (num(t217338) * (truthy(get(c3_88017, NM(518), SITE(135449))) ? 1.5 : (equal(i_88009, Value(23.0)) ? 1.2 : 0.78))); })); }) / 1.35)), (truthy(get(c3_88017, NM(3043), SITE(135450))) ? Value((-1.0)) : on13_88013), get(c3_88017, NM(518), SITE(135451)), Value(1.0)});
}
}
Box* n3_88014 = box(({ const Value t217340 = L3_88012; ({ const Value t217341[] = {Value(function(w15038, "", 1, {}, 2))}; invoke(t217340, NM(480), SITE(135452), t217341, uint32_t(1)); }); }));
if (less(n3_88014->v, Value(0.0), 0)) {
{
Box* best2_88019 = box(Value(INFINITY));
(void)({ const Value t217342 = L3_88012; ({ const Value t217343[] = {Value(function(w15039, "", 2, {dial_88011, Value(reinterpret_cast<uint64_t>(best2_88019), 0), Value(reinterpret_cast<uint64_t>(n3_88014), 0)}, 2))}; invoke(t217342, NM(12), SITE(135453), t217343, uint32_t(1)); }); });
}
}
Value c2_88015 = element(L3_88012, n3_88014->v);
return (!truthy(c2_88015) ? made(SHAPE(2099), {element(dial_88011, 0.0), element(dial_88011, 1.0), element(dial_88011, 2.0), Value((-1.0))}) : made(SHAPE(2100), {(truthy(get(c2_88015, NM(1912), SITE(135455))) ? get(c2_88015, NM(0), SITE(135454)) : element(dial_88011, 0.0)), (truthy(get(c2_88015, NM(1912), SITE(135457))) ? get(c2_88015, NM(33), SITE(135456)) : element(dial_88011, 1.0)), (truthy(get(c2_88015, NM(1912), SITE(135460))) ? Value(({ Value t217345 = get(c2_88015, NM(108), SITE(135458)); Jmax(num(t217345), ({ Value t217344 = element(dial_88011, 2.0); Jmin(num(t217344), (num(get(c2_88015, NM(108), SITE(135459))) * 1.1)); })); })) : element(dial_88011, 2.0)), n3_88014->v, get(c2_88015, NM(518), SITE(135461))}));
}
// function 130311
Value w15046(const Call& c) { (void)c;     Value c2_88053 = c[0]; 
return Value(equal(get(c2_88053, NM(117), SITE(135552)), TX(4973)));
}
// function 130394
Value w15056(const Call& c) { (void)c;   const Value g_88094 = c.fn->held_()[0]; const Value ink_88073 = c.fn->held_()[1]; const Value tone3_88065 = c.fn->held_()[2]; const Value glow3_88066 = c.fn->held_()[3];  const Value t217589 = listOf(c[0]); Value a2_88095 = element(t217589, 0.0); Value q2_88096 = element(t217589, 1.0); 
return ({ const Value t217590 = g_88094; ({ const Value t217591[] = {a2_88095, f15054(q2_88096, undefined, undefined, tone3_88065, glow3_88066)}; invoke(t217590, NM(234), SITE(135702), t217591, uint32_t(2)); }); });
}
// tube7 131661
Value f15175(Value t_88710, double w_88711, Value P14_88698, Value D9_88697) { 
(void)({ const Value t219420 = P14_88698; ({ const Value t219421[] = {({ const Value t219422 = D9_88697; ({ const Value t219423[] = {t_88710, Value(false)}; invoke(t219422, NM(584), SITE(136869), t219423, uint32_t(2)); }); }), Value((w_88711 + 0.7)), TX(1415), Value(0.6)}; invoke(t219420, NM(168), SITE(136870), t219421, uint32_t(4)); }); });
(void)({ const Value t219424 = P14_88698; ({ const Value t219425[] = {({ const Value t219426 = D9_88697; ({ const Value t219427[] = {t_88710, Value(false)}; invoke(t219426, NM(584), SITE(136871), t219427, uint32_t(2)); }); }), Value(w_88711), listed({Value(92.0), Value(98.0), Value(103.0)}), Value(1.0)}; invoke(t219424, NM(168), SITE(136872), t219425, uint32_t(4)); }); });
(void)({ const Value t219428 = P14_88698; ({ const Value t219429[] = {({ const Value t219430 = D9_88697; ({ const Value t219431[] = {({ const Value t219432 = t_88710; ({ const Value t219433[] = {Value(function(w15176, "", 1, {Value(w_88711)}, 2))}; invoke(t219432, NM(41), SITE(136873), t219433, uint32_t(1)); }); }), Value(false)}; invoke(t219430, NM(584), SITE(136874), t219431, uint32_t(2)); }); }), Value((w_88711 * 0.3)), listed({Value(158.0), Value(165.0), Value(170.0)}), Value(0.7)}; invoke(t219428, NM(168), SITE(136875), t219429, uint32_t(4)); }); });
return undefined;
}
// run5 134053
Value w15351(const Call& c) { (void)c;     Value x_89409 = c[0]; Value t221629 = c[1]; if (t221629.undef()) t221629 = Value(3.6); Value v_89410 = t221629; 
return made(SHAPE(2119), {TX(52), x_89409, Value(true), v_89410});
}
// body3 135408
Value f15441(Value x_90064, Value l_90078, Value r_90079) { 
(void)({ const Value t223997 = x_90064; invoke(t223997, NM(141), SITE(140327), nullptr, uint32_t(0)); });
for (Walk t223998(l_90078); t223998.next();) { Value p_90086 = t223998.now();
(void)({ const Value t223999 = x_90064; ({ const Value t224000[] = {element(p_90086, 0.0), element(p_90086, 1.0)}; invoke(t223999, NM(147), SITE(140328), t224000, uint32_t(2)); }); });
}
{ Value i_90087 = lengthOf(r_90079, SITE(140329));
for (; truthy(({ const double t224002 = num(i_90087); i_90087 = Value((t224002 - 1.0)); t224002; })); ) {
(void)({ const Value t224003 = x_90064; ({ const Value t224004[] = {element(element(r_90079, i_90087), 0.0), element(element(r_90079, i_90087), 1.0)}; invoke(t224003, NM(147), SITE(140330), t224004, uint32_t(2)); }); });
} }
(void)({ const Value t224005 = x_90064; invoke(t224005, NM(146), SITE(140331), nullptr, uint32_t(0)); });
return undefined;
}
// function 135807
Value w15467(const Call& c) { (void)c;   const Value t_90267 = c.fn->held_()[0];  Value i_90268 = c[0]; 
return ({ const Value t224535 = ({ const Value t224533 = Value(Jmin(255.0, (Jround((num(({ const Value t224530[] = {({ const Value t224531 = t_90267; ({ const Value t224532[] = {i_90268, add(i_90268, Value(2.0))}; invoke(t224531, NM(197), SITE(140756), t224532, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1088), SITE(140755)), undefined, t224530, uint32_t(2)); })) / 12.0)) * 12.0))); ({ const Value t224534[] = {Value(16.0)}; invoke(t224533, NM(968), SITE(140757), t224534, uint32_t(1)); }); }); ({ const Value t224536[] = {Value(2.0), TX(33)}; invoke(t224535, NM(969), SITE(140758), t224536, uint32_t(2)); }); });
}
// look 136147
Value w15491(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value eye4_90450 = c[0]; Value e_90451 = c[1]; Value t225049 = c[2]; if (t225049.undef()) t225049 = Value(object()); Value q2_90452 = t225049; 
Value p_90453 = get(self, NM(584), SITE(141254)); Value C5_90454 = get(self, NM(110), SITE(141255)); double u_90455 = Jmax(0.0, num(get(self, NM(104), SITE(141256)))); Value o_90456 = ({ const Value t225051 = self; Value t225050 = get(t225051, NM(333), SITE(141257)); if (!truthy(t225050)) { t225050 = Value(object()); set(t225051, NM(333), t225050, SITE(141258)); } t225050; });
(void)({ const Value t225052 = global(NM(2), SITE(141259)); ({ const Value t225053[] = {o_90456, made(SHAPE(2147), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), null})}; invoke(t225052, NM(406), SITE(141260), t225053, uint32_t(2)); }); });
if ((less(get(self, NM(104), SITE(141261)), Value(0.0), 0) && !truthy(get(p_90453, NM(152), SITE(141262))))) {
return null;
}
Value crash2_90457 = ({ const bool t225057 = equal(get(self, NM(9), SITE(141263)), TX(2602)); t225057 ? Value(t225057) : ({ const Value t225056 = get(self, NM(74), SITE(141264)); !truthy(t225056) ? t225056 : ({ const Value t225054 = listed({TX(4831), TX(1069), TX(13574)}); ({ const Value t225055[] = {get(self, NM(9), SITE(141265))}; invoke(t225054, NM(249), SITE(141266), t225055, uint32_t(1)); }); }); }); });
if (equal(eye4_90450, TX(305))) {
{
if (!truthy(crash2_90457)) {
return null;
}
bool k_90475 = equal(get(self, NM(9), SITE(141267)), TX(2602)); Value s2_90476 = ({ const Value t225058[] = {Value(((u_90455 - (k_90475 ? 0.04 : 0.25)) / (k_90475 ? 1.05 : 2.2)))}; call(G.ease10_4104, undefined, t225058, uint32_t(1)); }); Value free4_90477 = ({ const Value t225059 = get(q2_90452, NM(450), SITE(141268)); truthy(t225059) ? t225059 : Value((-1.0)); }); Value deep4_90478 = (k_90475 ? ({ const Value t225060[] = {Value(((num(get(p_90453, NM(345), SITE(141269))) - 0.9) / 2.0))}; call(G.clamp19_4102, undefined, t225060, uint32_t(1)); }) : Value(0.0)); double al_90479 = (({ double t225061 = (num(s2_90476) * (k_90475 ? (64.0 - (26.0 * num(deep4_90478))) : 34.0)); (t225061 * G.D6_4106); }) * num(free4_90477)); Value far6_90480 = ({ const Value t225062[] = {Value((-num(element(e_90451, 2.0)))), Value((k_90475 ? (2.9 + (num(get(C5_90454, NM(11), SITE(141270))) * 0.5)) : (6.2 + (num(get(C5_90454, NM(11), SITE(141271))) * 0.25)))), s2_90476}; call(G.mix14_4103, undefined, t225062, uint32_t(3)); }); Value high4_90481 = ({ const Value t225063[] = {element(e_90451, 1.0), Value((k_90475 ? ({ double t225064 = (1.2 + (num(get(C5_90454, NM(167), SITE(141272))) * 0.55)); (t225064 + (1.0 * num(deep4_90478))); }) : 2.5)), s2_90476}; call(G.mix14_4103, undefined, t225063, uint32_t(3)); }); Value tz_90482 = ({ const Value t225065[] = {Value(0.0), Value((k_90475 ? (num(get(C5_90454, NM(11), SITE(141273))) * 0.2) : 0.0)), s2_90476}; call(G.mix14_4103, undefined, t225065, uint32_t(3)); });
(void)({ const double t225067 = ({ double t225066 = (num(tz_90482) - (std::cos(al_90479) * num(far6_90480))); (t225066 - num(element(e_90451, 2.0))); }); set(o_90456, NM(166), Value(t225067), SITE(141274)); t225067; });
(void)({ const double t225069 = ({ double t225068 = (std::sin(al_90479) * num(far6_90480)); (t225068 + (num(get(p_90453, NM(91), SITE(141275))) * (k_90475 ? 0.5 : 1.0))); }); set(o_90456, NM(108), Value(t225069), SITE(141276)); t225069; });
(void)({ const double t225070 = (num(high4_90481) - num(element(e_90451, 1.0))); set(o_90456, NM(834), Value(t225070), SITE(141277)); t225070; });
double df_90483 = (num(tz_90482) - num(({ Value t225071 = element(e_90451, 2.0); add(t225071, get(o_90456, NM(166), SITE(141278))); }))); double dr_90484 = ({ Value t225072 = get(p_90453, NM(91), SITE(141279)); (num(t225072) - num(get(o_90456, NM(108), SITE(141280)))); });
(void)({ const double t225073 = (num(s2_90476) * std::atan2(dr_90484, Jmax(0.5, df_90483))); set(o_90456, NM(576), Value(t225073), SITE(141281)); t225073; });
(void)({ const double t225075 = (({ double t225074 = (-num(s2_90476)); (t225074 * std::atan2((num(high4_90481) - (num(get(C5_90454, NM(167), SITE(141282))) * 0.45)), Jhypot(df_90483, dr_90484))); }) * 0.62); set(o_90456, NM(152), Value(t225075), SITE(141283)); t225075; });
return o_90456;
}
}
Value a2_90458 = get(p_90453, NM(576), SITE(141284)); double ca_90459 = std::cos(num(a2_90458)); double sa_90460 = std::sin(num(a2_90458)); double cp_90461 = std::cos(num(get(p_90453, NM(152), SITE(141285)))); double sp_90462 = std::sin(num(get(p_90453, NM(152), SITE(141286)))); double cr_90463 = std::cos(num(get(p_90453, NM(521), SITE(141287)))); double sr_90464 = std::sin(num(get(p_90453, NM(521), SITE(141288))));
const Value t225076 = listOf(e_90451); Value x_90465 = element(t225076, 0.0); Value y_90466 = element(t225076, 1.0); Value z_90467 = element(t225076, 2.0); double head6_90468 = 0.0; double hp_90469 = 0.0; double hy2_90470 = 0.0;
if (truthy(({ const Value t225077 = crash2_90457; !truthy(t225077) ? t225077 : Value(equal(eye4_90450, TX(13164))); }))) {
{
double T4_90485 = (truthy(get(self, NM(1064), SITE(141291))) ? Jmax(0.09, (num(get(get(self, NM(1064), SITE(141289)), NM(811), SITE(141290))) * 1.15)) : 0.12); double h4_90486 = Jmin(1.0, num(get(self, NM(1289), SITE(141292)))); double w_90487 = (u_90455 - T4_90485);
(void)(head6_90468 = ((u_90455 < T4_90485) ? std::sin((((u_90455 / T4_90485) * M_PI) / 2.0)) : (std::exp(((-w_90487) * 5.5)) * std::cos((w_90487 * 7.5)))));
if (!truthy(get(self, NM(1064), SITE(141293)))) {
(void)(head6_90468 = (head6_90468 * 0.25));
}
(void)(hp_90469 = (((-head6_90468) * 0.3) * h4_90486));
(void)(hy2_90470 = ((({ double t225078 = head6_90468; (t225078 * num(element(get(self, NM(86), SITE(141294)), 2.0))); }) * 0.1) * h4_90486));
(void)(head6_90468 = (head6_90468 * (0.24 * std::sqrt(h4_90486))));
(void)(z_90467 = ({ Value t225079 = z_90467; add(t225079, Value(head6_90468)); }));
(void)(y_90466 = Value(({ Value t225080 = y_90466; (num(t225080) - (std::fabs(head6_90468) * 0.25)); })));
}
}
double X_90471 = ({ double t225081 = (num(x_90465) * cr_90463); (t225081 - (num(y_90466) * sr_90464)); }); double Y_90472 = ({ double t225082 = (num(x_90465) * sr_90464); (t225082 + (num(y_90466) * cr_90463)); }); double F6_90473 = ((num(z_90467) * cp_90461) - (Y_90472 * sp_90462)); double U2_90474 = ((num(z_90467) * sp_90462) + (Y_90472 * cp_90461));
(void)({ const double t225083 = (((F6_90473 * ca_90459) - (X_90471 * sa_90460)) - num(element(e_90451, 2.0))); set(o_90456, NM(166), Value(t225083), SITE(141295)); t225083; });
(void)({ const double t225085 = ({ Value t225084 = add(Value(((F6_90473 * sa_90460) + (X_90471 * ca_90459))), get(p_90453, NM(91), SITE(141296))); (num(t225084) - num(element(e_90451, 0.0))); }); set(o_90456, NM(108), Value(t225085), SITE(141297)); t225085; });
(void)({ const double t225087 = ({ Value t225086 = add(Value(U2_90474), get(p_90453, NM(616), SITE(141298))); (num(t225086) - num(element(e_90451, 1.0))); }); set(o_90456, NM(834), Value(t225087), SITE(141299)); t225087; });
(void)({ const Value t225088 = add(a2_90458, Value(hy2_90470)); set(o_90456, NM(576), t225088, SITE(141300)); t225088; });
(void)({ const Value t225091 = ({ const Value t225089[] = {({ Value t225090 = get(p_90453, NM(152), SITE(141301)); add(t225090, Value(hp_90469)); }), Value((-1.15)), Value(1.15)}; call(G.clamp19_4102, undefined, t225089, uint32_t(3)); }); set(o_90456, NM(152), t225091, SITE(141302)); t225091; });
(void)({ const Value t225093 = ({ const Value t225092[] = {get(p_90453, NM(521), SITE(141303)), Value((-0.5)), Value(0.5)}; call(G.clamp19_4102, undefined, t225092, uint32_t(3)); }); set(o_90456, NM(521), t225093, SITE(141304)); t225093; });
if ((equal(eye4_90450, TX(2380)) && equal(get(self, NM(9), SITE(141305)), TX(2602)))) {
{
(void)({ const Value t225094 = o_90456; const Value t225096 = get(t225094, NM(834), SITE(141306)); const Value t225097 = add(t225096, Value((0.15 * num(get(p_90453, NM(1797), SITE(141307)))))); set(t225094, NM(834), t225097, SITE(141308)); t225097; });
(void)({ const Value t225098 = o_90456; const Value t225100 = get(t225098, NM(152), SITE(141309)); const double t225101 = (num(t225100) - (0.03 * num(get(p_90453, NM(1797), SITE(141310))))); set(t225098, NM(152), Value(t225101), SITE(141311)); t225101; });
}
}
(void)({ const Value t225103 = made(SHAPE(2148), {Value((-hy2_90470)), Value((-hp_90469)), Value(head6_90468), Value((truthy(crash2_90457) ? ((({ double t225102 = (num(element(get(self, NM(86), SITE(141312)), 3.0)) * 1.5); (t225102 * Jmin(1.0, num(get(self, NM(1289), SITE(141313))))); }) * (1.0 - std::exp(((-u_90455) * 16.0)))) * (0.55 + (0.45 * std::exp(((-u_90455) * 3.0))))) : 0.0))}); set(o_90456, NM(3266), t225103, SITE(141314)); t225103; });
return o_90456;
}
// card 136383
Value w15508(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_90686 = c[0]; Value key7_90687 = c[1]; Value W8_90688 = c[2]; Value H6_90689 = c[3]; Value m3_90690 = c[4]; Value draw4_90691 = c[5]; Value p_90692 = c[6]; Value lit6_90693 = c[7]; Value over21_90694 = c[8]; 
Value gl_90695 = get(A3_90686, NM(286), SITE(141602)); Value g_90696 = get(gl_90695, NM(201), SITE(141603)); Value o_90697 = ({ const Value t225467 = ({ const Value t225470 = A3_90686; Value t225469 = get(t225470, NM(2384), SITE(141604)); if (!truthy(t225469)) { t225469 = Value(object()); set(t225470, NM(2384), t225469, SITE(141605)); } t225469; }); const Value t225468 = key7_90687; Value t225466 = element(t225467, t225468); if (!truthy(t225466)) { t225466 = made(SHAPE(2150), {({ const Value t225471 = gl_90695; ({ const Value t225472[] = {W8_90688, H6_90689}; invoke(t225471, NM(1303), SITE(141606), t225472, uint32_t(2)); }); }), ({ const Value t225477 = ({ const Value t225473 = global(NM(2), SITE(141607)); ({ const Value t225474[] = {({ const Value t225475 = global(NM(31), SITE(141608)); ({ const Value t225476[] = {TX(310)}; invoke(t225475, NM(604), SITE(141609), t225476, uint32_t(1)); }); }), made(SHAPE(613), {W8_90688, H6_90689})}; invoke(t225473, NM(406), SITE(141610), t225474, uint32_t(2)); }); }); ({ const Value t225478[] = {TX(311), made(SHAPE(285), {Value(true)})}; invoke(t225477, NM(605), SITE(141611), t225478, uint32_t(2)); }); }), Value(0.0)}); put(t225467, t225468, t225466); } t225466; });
if ((Jmod(({ const Value t225479 = o_90697; const double t225481 = num(get(t225479, NM(97), SITE(141612))); const double t225482 = (t225481 + 1.0); set(t225479, NM(97), Value(t225482), SITE(141613)); t225481; }), 2.0) == 0.0)) {
{
(void)({ const Value t225483 = get(o_90697, NM(110), SITE(141614)); ({ const Value t225484[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t225483, NM(1021), SITE(141615), t225484, uint32_t(6)); }); });
(void)({ const Value t225485 = get(o_90697, NM(110), SITE(141616)); ({ const Value t225486[] = {Value(0.0), Value(0.0), W8_90688, H6_90689}; invoke(t225485, NM(1746), SITE(141617), t225486, uint32_t(4)); }); });
(void)({ const Value t225487[] = {get(o_90697, NM(110), SITE(141618))}; call(draw4_90691, undefined, t225487, uint32_t(1)); });
(void)({ const Value t225488 = gl_90695; ({ const Value t225489[] = {get(o_90697, NM(104), SITE(141619)), get(get(o_90697, NM(110), SITE(141620)), NM(1477), SITE(141621))}; invoke(t225488, NM(143), SITE(141622), t225489, uint32_t(2)); }); });
}
}
Value e_90698 = get(A3_90686, NM(785), SITE(141623)); double x_90699 = ({ Value t225490 = element(p_90692, 0.0); (num(t225490) - num(element(e_90698, 0.0))); }); double y_90700 = ({ Value t225491 = element(p_90692, 1.0); (num(t225491) - num(element(e_90698, 1.0))); }); double z_90701 = ({ Value t225492 = element(p_90692, 2.0); (num(t225492) - num(element(e_90698, 2.0))); }); double deep4_90702 = ({ double t225493 = (x_90699 * num(element(get(A3_90686, NM(2319), SITE(141624)), 0.0))); (t225493 + (z_90701 * num(element(get(A3_90686, NM(2319), SITE(141625)), 2.0)))); });
if ((deep4_90702 < 0.3)) {
return undefined;
}
double far6_90703 = Jmax(1.0, (3.6 / Jmax(0.3, deep4_90702))); Value X_90704 = get(A3_90686, NM(1450), SITE(141626)); double w_90705 = ((num(W8_90688) / num(m3_90690)) / 2.0); double h4_90706 = (num(H6_90689) / num(m3_90690)); Value l_90707 = ({ const Value t225495 = self; Value t225494 = get(t225495, NM(3379), SITE(141627)); if (!truthy(t225494)) { t225494 = ({ const Value t225496[] = {Value(30.0)}; construct(global(NM(490), SITE(141629)), t225496, uint32_t(1)); }); set(t225495, NM(3379), t225494, SITE(141628)); } t225494; });
double j_90708 = 0.0;
for (Walk t225497(G.CORN3_4111); t225497.next();) { const Value t225498 = listOf(t225497.now()); Value u_90709 = element(t225498, 0.0); Value v_90710 = element(t225498, 1.0);
{
double s2_90711 = (less(v_90710, Value(0.0), 1) ? 1.0 : 0.0);
(void)({ double t225501 = ({ const double t225499 = j_90708; j_90708 = (t225499 + 1.0); t225499; }); ({ const double t225500 = ((x_90699 + ((num(element(X_90704, 0.0)) * num(u_90709)) * w_90705)) * far6_90703); put(l_90707, Value(t225501), Value(t225500)); t225500; }); });
(void)({ const double t225503 = ((y_90700 + (s2_90711 * h4_90706)) * far6_90703); put(l_90707, Value(({ const double t225502 = j_90708; j_90708 = (t225502 + 1.0); t225502; })), Value(t225503)); t225503; });
(void)({ double t225506 = ({ const double t225504 = j_90708; j_90708 = (t225504 + 1.0); t225504; }); ({ const double t225505 = ((z_90701 + ((num(element(X_90704, 2.0)) * num(u_90709)) * w_90705)) * far6_90703); put(l_90707, Value(t225506), Value(t225505)); t225505; }); });
(void)({ double t225509 = ({ const double t225507 = j_90708; j_90708 = (t225507 + 1.0); t225507; }); ({ const double t225508 = (0.5 + (num(u_90709) * 0.5)); put(l_90707, Value(t225509), Value(t225508)); t225508; }); });
(void)({ const double t225511 = (1.0 - s2_90711); put(l_90707, Value(({ const double t225510 = j_90708; j_90708 = (t225510 + 1.0); t225510; })), Value(t225511)); t225511; });
}
}
(void)({ const Value t225512 = g_90696; ({ const Value t225513[] = {get(g_90696, NM(1725), SITE(141630))}; invoke(t225512, NM(1726), SITE(141631), t225513, uint32_t(1)); }); });
(void)({ const Value t225514 = g_90696; ({ const Value t225515[] = {Value(false)}; invoke(t225514, NM(1727), SITE(141632), t225515, uint32_t(1)); }); });
if (truthy(over21_90694)) {
(void)({ const Value t225516 = g_90696; ({ const Value t225517[] = {get(g_90696, NM(3096), SITE(141633))}; invoke(t225516, NM(3095), SITE(141634), t225517, uint32_t(1)); }); });
}
(void)({ const Value t225518 = gl_90695; ({ const Value t225519[] = {TX(2406), made(SHAPE(614), {Value(0.0), listed({Value((truthy(lit6_90693) ? 1.0 : 0.0)), Value(0.0), Value(1000000.0), Value(0.0)}), ({ const Value t225520 = lit6_90693; truthy(t225520) ? t225520 : listed({Value(1.0), Value(1.0), Value(1.0)}); })})}; invoke(t225518, NM(573), SITE(141635), t225519, uint32_t(2)); }); });
(void)({ const Value t225521 = g_90696; ({ const Value t225522[] = {element(get(get(get(get(gl_90695, NM(584), SITE(141636)), NM(1698), SITE(141637)), NM(834), SITE(141638)), NM(625), SITE(141639)), 0.0), Value(0.0), Value(0.0)}; invoke(t225521, NM(3380), SITE(141640), t225522, uint32_t(3)); }); });
(void)({ const Value t225523 = g_90696; ({ const Value t225524[] = {element(get(get(get(get(gl_90695, NM(584), SITE(141641)), NM(1698), SITE(141642)), NM(834), SITE(141643)), NM(6), SITE(141644)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t225523, NM(1728), SITE(141645), t225524, uint32_t(4)); }); });
(void)({ const Value t225525 = gl_90695; ({ const Value t225526[] = {get(o_90697, NM(104), SITE(141646))}; invoke(t225525, NM(901), SITE(141647), t225526, uint32_t(1)); }); });
(void)({ const Value t225527 = gl_90695; ({ const Value t225528[] = {TX(2406), l_90707, Value(30.0)}; invoke(t225527, NM(770), SITE(141648), t225528, uint32_t(3)); }); });
(void)({ const Value t225529 = g_90696; ({ const Value t225530[] = {Value(true)}; invoke(t225529, NM(1727), SITE(141649), t225530, uint32_t(1)); }); });
if (truthy(over21_90694)) {
(void)({ const Value t225531 = g_90696; ({ const Value t225532[] = {get(g_90696, NM(3096), SITE(141650))}; invoke(t225531, NM(1726), SITE(141651), t225532, uint32_t(1)); }); });
}
return undefined;
}
// ahead 136716
Value w15545(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_90815 = c[0]; Value box10_90816 = c[1]; Value st4_90817 = c[2]; Value q2_90818 = c[3]; 
if (truthy(({ const Value t225750 = get(q2_90818, NM(1327), SITE(141872)); !truthy(t225750) ? t225750 : ({ const Value t225749 = ({ Value t225744; t225744 = ({ const Value t225745 = get(q2_90818, NM(1423), SITE(141873)); if (t225745.none()) goto L225743; get(t225745, NM(1260), SITE(141874)); }); L225743: t225744; }); truthy(t225749) ? t225749 : Value(((equal(get(q2_90818, NM(1327), SITE(141875)), Value(1.0)) && equal(({ Value t225747; t225747 = ({ const Value t225748 = get(q2_90818, NM(1423), SITE(141876)); if (t225748.none()) goto L225746; get(t225748, NM(9), SITE(141877)); }); L225746: t225747; }), TX(2602))) && equal(get(get(get(q2_90818, NM(1423), SITE(141878)), NM(110), SITE(141879)), NM(9), SITE(141880)), TX(1217)))); }); }))) {
(void)(q2_90818 = ({ Obj* t225751 = object(2); copyInto(t225751, q2_90818); t225751->put(NM(1327), Value(0.0)); Value{t225751}; }));
}
(void)({ const double t225752 = 0.0; set(self, NM(1810), Value(t225752), SITE(141881)); t225752; });
Value t_90819 = get(self, NM(104), SITE(141882)); Value now4_90820 = ({ const Value t225753 = G.TICK_13; invoke(t225753, NM(921), SITE(141883), nullptr, uint32_t(0)); }); Value dt_90821 = ({ const Value t225754[] = {Value(((num(now4_90820) - num(get(self, NM(1253), SITE(141884)))) / 1000.0)), Value(0.0), Value(0.1)}; call(G.clamp20_4117, undefined, t225754, uint32_t(3)); });
(void)({ const Value t225755 = now4_90820; set(self, NM(1253), t225755, SITE(141885)); t225755; });
if (truthy(get(self, NM(2077), SITE(141886)))) {
return null;
}
if (truthy(({ const Value t225759 = get(self, NM(1370), SITE(141887)); !truthy(t225759) ? t225759 : ({ const bool t225758 = ({ Value t225756 = get(get(self, NM(1370), SITE(141888)), NM(30), SITE(141889)); !equal(t225756, get(t_90819, NM(101), SITE(141890))); }); t225758 ? Value(t225758) : ({ const Value t225757 = get(get(self, NM(1370), SITE(141891)), NM(286), SITE(141892)); invoke(t225757, NM(1104), SITE(141893), nullptr, uint32_t(0)); }); }); }))) {
{
if (truthy(({ const Value t225760 = get(get(self, NM(1370), SITE(141894)), NM(286), SITE(141895)); invoke(t225760, NM(1104), SITE(141896), nullptr, uint32_t(0)); }))) {
(void)({ const Value t225761 = self; ({ const Value t225762[] = {now4_90820}; invoke(t225761, NM(1104), SITE(141897), t225762, uint32_t(1)); }); });
}
(void)({ const Value t225763 = self; invoke(t225763, NM(65), SITE(141898), nullptr, uint32_t(0)); });
(void)({ const Value t225764 = now4_90820; set(self, NM(1538), t225764, SITE(141899)); t225764; });
}
}
if (truthy(({ const Value t225765 = get(self, NM(1538), SITE(141900)); !truthy(t225765) ? t225765 : Value(((num(now4_90820) - num(get(self, NM(1538), SITE(141901)))) < 400.0)); }))) {
return null;
}
(void)({ const bool t225766 = false; set(self, NM(1965), Value(t225766), SITE(141902)); t225766; });
Value want_90822 = ({ const Value t225767 = self; invoke(t225767, NM(1388), SITE(141903), nullptr, uint32_t(0)); });
if ((!truthy(want_90822) && less(get(self, NM(117), SITE(141904)), Value(0.0), 2))) {
{
(void)({ const Value t225768 = self; invoke(t225768, NM(743), SITE(141905), nullptr, uint32_t(0)); });
return null;
}
}
if (!truthy(get(self, NM(1370), SITE(141906)))) {
{
{ try {
(void)({ const Value t225771 = ({ const Value t225770[] = {get(t_90819, NM(101), SITE(141907))}; construct(G.Ahead_3901, t225770, uint32_t(1)); }); set(self, NM(1370), t225771, SITE(141908)); t225771; });
}
 catch (Thrown& t225769) { (void)t225769; Value e2_90838 = t225769.v;
(void)({ const Value t225772 = global(NM(2228), SITE(141909)); ({ const Value t225773[] = {TX(13584), get(e2_90838, NM(2405), SITE(141910))}; invoke(t225772, NM(58), SITE(141911), t225773, uint32_t(2)); }); });
(void)({ const Value t225774 = TX(13585); set(self, NM(2077), t225774, SITE(141912)); t225774; });
return null;
} }
}
}
(void)({ const Value t225775 = get(self, NM(460), SITE(141913)); ({ const Value t225776[] = {({ const Value t225777 = G.TICK_13; invoke(t225777, NM(6), SITE(141914), nullptr, uint32_t(0)); })}; invoke(t225775, NM(376), SITE(141915), t225776, uint32_t(1)); }); });
Value bare6_90823 = ({ const Value t225779 = ({ const Value t225778 = get(self, NM(1661), SITE(141916)); !truthy(t225778) ? t225778 : Value(!equal(get(x_90815, NM(286), SITE(141917)), Value(true))); }); !truthy(t225779) ? t225779 : Value(!!truthy(get(get(x_90815, NM(1477), SITE(141918)), NM(3389), SITE(141919)))); });
Value i_90824 = ({ const Value t225781 = ({ const Value t225780[] = {get(st4_90817, NM(9), SITE(141920))}; call(G.bodyOf_161, undefined, t225780, uint32_t(1)); }); set(self, NM(912), t225781, SITE(141921)); t225781; }); Value A3_90825 = element(G.ART_1168, i_90824); Value p_90826 = ({ const Value t225782[] = {get(st4_90817, NM(9), SITE(141922))}; call(G.worn_1127, undefined, t225782, uint32_t(1)); }); Value id_90827 = ({ Value t225790 = ({ Value t225787 = ({ Value t225786 = add(({ Value t225784 = add(TX(624), i_90824); add(t225784, (truthy(({ Value t225783 = G.OUT2_1423; element(t225783, get(st4_90817, NM(9), SITE(141924))); })) ? add(TX(2474), get(st4_90817, NM(9), SITE(141923))) : TX(26))); }), TX(103)); add(t225786, ({ const Value t225785 = get(p_90826, NM(97), SITE(141925)); truthy(t225785) ? t225785 : TX(26); })); }); add(t225787, get(p_90826, NM(110), SITE(141926))); }); add(t225790, ({ const Value t225789 = ({ const Value t225788 = get(p_90826, NM(38), SITE(141927)); truthy(t225788) ? t225788 : get(p_90826, NM(477), SITE(141928)); }); truthy(t225789) ? t225789 : TX(26); })); }); Value len_90828 = lengthOf(A3_90825, SITE(141929));
(void)({ const Value t225791 = id_90827; set(self, NM(179), t225791, SITE(141930)); t225791; });
(void)({ const Value t225792 = get(st4_90817, NM(64), SITE(141931)); set(self, NM(3381), t225792, SITE(141932)); t225792; });
double dpr2_90829 = ({ Value t225795 = get(get(self, NM(460), SITE(141933)), NM(943), SITE(141934)); Jmin(num(t225795), ({ Value t225794 = get(get(x_90815, NM(1477), SITE(141935)), NM(51), SITE(141936)); (num(t225794) / Jmax(1.0, num(({ const Value t225793 = get(get(x_90815, NM(1477), SITE(141937)), NM(3390), SITE(141938)); truthy(t225793) ? t225793 : get(box10_90816, NM(30), SITE(141939)); })))); })); });
(void)({ const Value t225796 = null; set(self, NM(151), t225796, SITE(141940)); t225796; });
(void)({ const Value t225799 = (less(get(self, NM(117), SITE(141944)), Value(0.0), 2) ? Value(double(!!truthy(get(q2_90818, NM(450), SITE(141941))))) : ({ const Value t225797[] = {({ Value t225798 = get(self, NM(360), SITE(141942)); add(t225798, Value((num((truthy(get(q2_90818, NM(450), SITE(141943))) ? dt_90821 : Value((-num(dt_90821))))) / 0.6))); })}; call(G.clamp20_4117, undefined, t225797, uint32_t(1)); })); set(self, NM(360), t225799, SITE(141945)); t225799; });
Value near13_90830 = (truthy(get(q2_90818, NM(1327), SITE(141947))) ? Value(0.0) : ({ const Value t225800 = get(q2_90818, NM(183), SITE(141946)); truthy(t225800) ? t225800 : Value(0.0); })); Value l0_90831 = (truthy(get(q2_90818, NM(1327), SITE(141949))) ? Value(0.0) : ({ const Value t225801 = get(q2_90818, NM(3391), SITE(141948)); truthy(t225801) ? t225801 : Value(0.0); })); Value e_90832 = ({ const Value t225802[] = {Value(((std::fabs(num(({ const Value t225803 = get(st4_90817, NM(150), SITE(141950)); truthy(t225803) ? t225803 : Value(0.0); }))) - 14.0) / 61.0))}; call(G.clamp20_4117, undefined, t225802, uint32_t(1)); });
(void)({ const Value t225804 = l0_90831; set(get(get(self, NM(1370), SITE(141951)), NM(295), SITE(141952)), NM(67), t225804, SITE(141953)); t225804; });
Value r_90833 = ({ const Value t225805 = get(self, NM(1370), SITE(141954)); ({ const Value t225806[] = {x_90815, box10_90816, ({ Obj* t225807 = object(18); copyInto(t225807, st4_90817); copyInto(t225807, (truthy(l0_90831) ? made(SHAPE(1176), {Value(({ double t225809 = (num(l0_90831) * (1.0 - ({ double t225808 = ((0.15 * num(e_90832)) * num(e_90832)); (t225808 * (3.0 - (2.0 * num(e_90832)))); }))); (t225809 * (1.0 + (0.28 * num(near13_90830)))); }))}) : Value(object()))); t225807->put(NM(2399), Value(dpr2_90829)); t225807->put(NM(248), bare6_90823); t225807->put(NM(770), Value(1.0)); t225807->put(NM(183), near13_90830); t225807->put(NM(785), ((equal(get(q2_90818, NM(1327), SITE(141956)), Value(2.0)) && !truthy(({ Value t225813; t225813 = ({ const Value t225814 = element(G.ENDS_3784, i_90824); if (t225814.none()) goto L225812; get(t225814, NM(3266), SITE(141957)); }); L225812: t225813; }))) ? TX(2380) : ({ const Value t225811 = ({ Value t225810 = G.EYE4_4118; element(t225810, get(q2_90818, NM(1327), SITE(141955))); }); truthy(t225811) ? t225811 : TX(305); }))); t225807->put(NM(517), ({ Value t225818 = ({ const Value t225815[] = {i_90824}; call(G.seat2_3985, undefined, t225815, uint32_t(1)); }); add(t225818, Value((equal(get(q2_90818, NM(1327), SITE(141958)), Value(2.0)) ? (num(({ const Value t225816[] = {i_90824, box10_90816, ({ const Value t225817[] = {box10_90816}; call(G.scaleOf_4119, undefined, t225817, uint32_t(1)); })}; call(G.aside4_3981, undefined, t225816, uint32_t(3)); })) / 100.0) : 0.0))); })); t225807->put(NM(407), ({ const Value t225819[] = {Value((num(get(A3_90825, NM(344), SITE(141959))) * 0.86)), Value(0.9), Value(2.4)}; call(G.clamp20_4117, undefined, t225819, uint32_t(3)); })); t225807->put(NM(3193), ({ const Value t225820[] = {i_90824}; call(G.lensOf_4007, undefined, t225820, uint32_t(1)); })); t225807->put(NM(11), len_90828); t225807->put(NM(1423), get(q2_90818, NM(1423), SITE(141960))); t225807->put(NM(3214), get(q2_90818, NM(3214), SITE(141961))); t225807->put(NM(3192), (truthy(get(q2_90818, NM(271), SITE(141964))) ? ({ const Value t225821 = self; ({ const Value t225822[] = {i_90824, box10_90816, q2_90818}; invoke(t225821, NM(271), SITE(141962), t225822, uint32_t(3)); }); }) : ({ const Value t225823 = self; ({ const Value t225824[] = {i_90824, box10_90816, q2_90818}; invoke(t225823, NM(401), SITE(141963), t225824, uint32_t(3)); }); }))); t225807->put(NM(513), Value(({ double t225831 = Jmax(0.0, ((num(len_90828) / 2.0) - 2.2)); (t225831 + ({ double t225830 = (truthy(get(q2_90818, NM(271), SITE(141965))) ? 15.0 : 10.5); (t225830 * num(({ const Value t225829 = ({ Value t225826; t225826 = ({ const Value t225828 = ({ const Value t225827 = get(st4_90817, NM(71), SITE(141966)); if (t225827.none()) goto L225825; get(t225827, NM(1748), SITE(141967)); }); if (t225828.none()) goto L225825; get(t225828, NM(1661), SITE(141968)); }); L225825: t225826; }); truthy(t225829) ? t225829 : Value(0.0); }))); })); }))); t225807->put(NM(626), Value(({ double t225837 = (truthy(get(q2_90818, NM(271), SITE(141969))) ? 3.4 : 3.0); (t225837 * num(({ const Value t225836 = ({ Value t225833; t225833 = ({ const Value t225835 = ({ const Value t225834 = get(st4_90817, NM(71), SITE(141970)); if (t225834.none()) goto L225832; get(t225834, NM(1748), SITE(141971)); }); if (t225835.none()) goto L225832; get(t225835, NM(1661), SITE(141972)); }); L225832: t225833; }); truthy(t225836) ? t225836 : Value(0.0); }))); }))); t225807->put(NM(583), (less(get(self, NM(117), SITE(141975)), Value(1.0), 3) ? Value(1.0) : (less(get(self, NM(117), SITE(141974)), Value(0.0), 2) ? Value(0.001) : get(self, NM(117), SITE(141973))))); t225807->put(NM(912), made(SHAPE(2154), {get(q2_90818, NM(1423), SITE(141976)), Value(less(({ const Value t225841 = ({ Value t225839; t225839 = ({ const Value t225840 = get(st4_90817, NM(71), SITE(141977)); if (t225840.none()) goto L225838; get(t225840, NM(1731), SITE(141978)); }); L225838: t225839; }); !t225841.none() ? t225841 : Value(2.0); }), Value(1.0), 1)), id_90827, i_90824, made(SHAPE(2155), {i_90824, get(st4_90817, NM(9), SITE(141979)), ({ Obj* t225842 = object(1); copyInto(t225842, p_90826); Value{t225842}; }), Value(true)}), ({ const Value t225843 = get(q2_90818, NM(190), SITE(141980)); truthy(t225843) ? t225843 : Value(0.0); }), ({ const Value t225847 = ({ Value t225845; t225845 = ({ const Value t225846 = get(st4_90817, NM(226), SITE(141981)); if (t225846.none()) goto L225844; get(t225846, NM(515), SITE(141982)); }); L225844: t225845; }); truthy(t225847) ? t225847 : Value(0.0); }), get(st4_90817, NM(816), SITE(141983)), get(q2_90818, NM(2161), SITE(141984))})); Value{t225807}; })}; invoke(t225805, NM(279), SITE(141985), t225806, uint32_t(3)); }); });
(void)({ const bool t225848 = !!truthy(r_90833); set(self, NM(1965), Value(t225848), SITE(141986)); t225848; });
if (truthy(bare6_90823)) {
(void)({ const Value t225849 = self; ({ const Value t225850[] = {get(x_90815, NM(1477), SITE(141987)), box10_90816}; invoke(t225849, NM(616), SITE(141988), t225850, uint32_t(2)); }); });
}
if ((!truthy(r_90833) || (less(get(self, NM(117), SITE(141989)), Value(0.0), 2) && !truthy(get(get(get(self, NM(1370), SITE(141990)), NM(961), SITE(141991)), NM(827), SITE(141992)))))) {
return null;
}
double kin3_90834 = ({ Value t225851 = get(t_90819, NM(101), SITE(141993)); f1919(t225851, get(st4_90817, NM(64), SITE(141994))); }); Value soon2_90835 = ({ const bool t225856 = (kin3_90834 > 0.0); t225856 ? Value(t225856) : ({ const Value t225854 = ({ const Value t225852 = get(t_90819, NM(101), SITE(141995)); ({ const Value t225853[] = {Value((num(get(st4_90817, NM(64), SITE(141996))) - 60.0)), add(get(st4_90817, NM(64), SITE(141997)), Value(420.0)), TX(45)}; invoke(t225852, NM(73), SITE(141998), t225853, uint32_t(3)); }); }); ({ const Value t225855[] = {Value(function(w15546, "", 1, {st4_90817}, 2))}; invoke(t225854, NM(8), SITE(141999), t225855, uint32_t(1)); }); }); }); Value lampLit_90836 = ({ const Value t225858 = self; Value t225857 = get(t225858, NM(3392), SITE(142000)); if (!truthy(t225857)) { t225857 = made(SHAPE(1514), {Value(function(w15547, "paint", 1, {}, 2))}); set(t225858, NM(3392), t225857, SITE(142001)); } t225857; }); Value tone3_90837 = Value(function(w15549, "tone3", 1, {r_90833, Value(kin3_90834)}, 2));
(void)({ const double t225859 = 1.0; set(lampLit_90836, NM(189), Value(t225859), SITE(142002)); t225859; });
if (less(get(self, NM(117), SITE(142003)), Value(1.0), 3)) {
(void)({ Value t225866 = made(SHAPE(2156), {x_90815, G.css_1468, G.mixc_1469, box10_90816, get(r_90833, NM(241), SITE(142004)), listed({Value(255.0), Value(255.0), Value(255.0)})}); f1917(t225866, (({ Value t225865 = ({ const Value t225862 = ({ const Value t225861 = self; Value t225860 = get(t225861, NM(785), SITE(142005)); if (!truthy(t225860)) { t225860 = construct(G.Eye_1512, nullptr, uint32_t(0)); set(t225861, NM(785), t225860, SITE(142006)); } t225860; }); ({ const Value t225863[] = {Value(kin3_90834), get(st4_90817, NM(64), SITE(142007)), get(t_90819, NM(105), SITE(142008))}; invoke(t225862, NM(376), SITE(142009), t225863, uint32_t(3)); }); }); (num(t225865) * num(({ const Value t225864 = get(get(r_90833, NM(241), SITE(142010)), NM(231), SITE(142011)); truthy(t225864) ? t225864 : Value(0.0); }))); }) * 0.5)); });
}
if (truthy(({ const bool t225868 = equal(get(q2_90818, NM(1327), SITE(142012)), Value(1.0)); !t225868 ? Value(t225868) : ({ const Value t225867[] = {i_90824}; call(G.lensOf_4007, undefined, t225867, uint32_t(1)); }); }))) {
{
Value O2_90847 = get(get(self, NM(1370), SITE(142013)), NM(961), SITE(142014)); Value v_90848 = ({ const Value t225869 = get(st4_90817, NM(150), SITE(142015)); truthy(t225869) ? t225869 : Value(0.0); }); Value h4_90849 = ({ const Value t225870 = get(p_90826, NM(110), SITE(142016)); ({ const Value t225871[] = {TX(1332), TX(26)}; invoke(t225870, NM(1516), SITE(142017), t225871, uint32_t(2)); }); }); Value body3_90850 = ({ const Value t225872 = listed({Value(0.0), Value(2.0), Value(4.0)}); ({ const Value t225873[] = {Value(function(w15551, "", 1, {h4_90849}, 2))}; invoke(t225872, NM(41), SITE(142018), t225873, uint32_t(1)); }); });
(void)f4510(x_90815, box10_90816, made(SHAPE(2157), {i_90824, get(r_90833, NM(166), SITE(142019)), get(r_90833, NM(581), SITE(142020)), get(st4_90817, NM(64), SITE(142021)), v_90848, body3_90850, tone3_90837, Value(({ double t225875 = (({ double t225874 = (((truthy(get(get(self, NM(1370), SITE(142022)), NM(37), SITE(142023))) ? (-1.0) : 1.0) * 2.7) * 24.0); (t225874 * num(get(O2_90847, NM(521), SITE(142024)))); }) / 0.0048); (t225875 / Jmax(90.0, (num(v_90848) * num(v_90848)))); })), (less(get(self, NM(117), SITE(142026)), Value(1.0), 3) ? Value(1.0) : get(self, NM(117), SITE(142025)))}));
}
}
if (truthy(({ const bool t225879 = equal(get(q2_90818, NM(1327), SITE(142027)), Value(2.0)); !t225879 ? Value(t225879) : ({ Value t225877; t225877 = ({ const Value t225878 = element(G.ENDS_3784, i_90824); if (t225878.none()) goto L225876; get(t225878, NM(3266), SITE(142028)); }); L225876: t225877; }); }))) {
{
Value O2_90852 = get(get(self, NM(1370), SITE(142029)), NM(961), SITE(142030)); double v_90853 = std::fabs(num(({ const Value t225880 = get(st4_90817, NM(150), SITE(142031)); truthy(t225880) ? t225880 : Value(0.0); }))); Value k_90854 = ({ const Value t225881[] = {box10_90816}; call(G.scaleOf_4119, undefined, t225881, uint32_t(1)); }); Value H6_90855 = get(r_90833, NM(102), SITE(142032)); Value open11_90856 = ({ const Value t225883 = ({ const Value t225882 = get(element(G.ENDS_3784, i_90824), NM(618), SITE(142033)); truthy(t225882) ? t225882 : get(get(element(G.ENDS_3784, i_90824), NM(3266), SITE(142034)), NM(350), SITE(142035)); }); truthy(t225883) ? t225883 : get(A3_90825, NM(350), SITE(142036)); }); Value J4_90857 = get(get(self, NM(1370), SITE(142037)), NM(2771), SITE(142038)); Value T4_90858 = ({ Value t225885; t225885 = ({ const Value t225886 = J4_90857; if (t225886.none()) goto L225884; get(t225886, NM(3266), SITE(142039)); }); L225884: t225885; }); Value w_90859 = get(q2_90818, NM(1423), SITE(142040)); Value cx_90860 = ({ Value t225887 = get(box10_90816, NM(0), SITE(142041)); add(t225887, Value((num(get(box10_90816, NM(30), SITE(142042))) / 2.0))); }); double ax2_90861 = (num(cx_90860) - (num(({ const Value t225888[] = {i_90824, box10_90816, k_90854}; call(G.aside4_3981, undefined, t225888, uint32_t(3)); })) * num(k_90854))); Value cy_90862 = ({ Value t225889 = get(box10_90816, NM(33), SITE(142043)); add(t225889, get(r_90833, NM(581), SITE(142044))); }); double m3_90863 = (truthy(get(get(self, NM(1370), SITE(142045)), NM(37), SITE(142046))) ? (-1.0) : 1.0); Value hit2_90864 = (truthy(({ const Value t225890 = T4_90858; !truthy(t225890) ? t225890 : Value(equal(get(w_90859, NM(9), SITE(142047)), TX(2602))); })) ? made(SHAPE(2158), {k_90854, Value(ax2_90861), cy_90862}) : null); Value side7_90865 = ({ const Value t225892 = ({ Value t225891 = made(SHAPE(2159), {Value((-1.0)), Value(1.0)}); element(t225891, get(get(element(G.ENDS_3784, i_90824), NM(3266), SITE(142048)), NM(91), SITE(142049))); }); truthy(t225892) ? t225892 : Value(0.0); });
(void)({ const Value t225893 = x_90815; invoke(t225893, NM(54), SITE(142050), nullptr, uint32_t(0)); });
if (truthy(T4_90858)) {
{
double f3_90866 = (70.0 * num(k_90854)); double dx_90867 = ((m3_90863 * num(get(T4_90858, NM(0), SITE(142051)))) * f3_90866); double dy_90868 = ({ double t225896 = ((-num(get(T4_90858, NM(33), SITE(142052)))) * f3_90866); (t225896 + ({ double t225895 = Jpow(num(({ const Value t225894 = get(J4_90857, NM(910), SITE(142053)); truthy(t225894) ? t225894 : Value(0.0); })), 2.0); (t225895 * num(get(box10_90816, NM(167), SITE(142054)))); })); }); double z_90869 = ({ double t225898 = (1.0 / (1.0 - num(({ const Value t225897[] = {Value((num(get(T4_90858, NM(183), SITE(142055))) / 0.7)), Value(0.0), Value(0.6)}; call(G.clamp20_4117, undefined, t225897, uint32_t(3)); })))); Jmax(t225898, (1.0 + ((2.0 * std::fabs(dx_90867)) / num(get(box10_90816, NM(30), SITE(142056)))))); });
(void)({ const Value t225899 = x_90815; invoke(t225899, NM(141), SITE(142057), nullptr, uint32_t(0)); });
(void)({ const Value t225900 = x_90815; ({ const Value t225901[] = {get(box10_90816, NM(0), SITE(142058)), get(box10_90816, NM(33), SITE(142059)), get(box10_90816, NM(30), SITE(142060)), get(box10_90816, NM(167), SITE(142061))}; invoke(t225900, NM(235), SITE(142062), t225901, uint32_t(4)); }); });
(void)({ const Value t225902 = x_90815; invoke(t225902, NM(262), SITE(142063), nullptr, uint32_t(0)); });
(void)({ const Value t225903 = x_90815; ({ const Value t225904[] = {add(cx_90860, Value(dx_90867)), add(cy_90862, Value(dy_90868))}; invoke(t225903, NM(165), SITE(142064), t225904, uint32_t(2)); }); });
(void)({ const Value t225905 = x_90815; ({ const Value t225906[] = {Value(z_90869), Value(z_90869)}; invoke(t225905, NM(137), SITE(142065), t225906, uint32_t(2)); }); });
(void)({ const Value t225907 = x_90815; ({ const Value t225908[] = {Value((-num(cx_90860))), Value((-num(cy_90862)))}; invoke(t225907, NM(165), SITE(142066), t225908, uint32_t(2)); }); });
if (!truthy(get(J4_90857, NM(910), SITE(142067)))) {
{
(void)({ const Value t225909 = TX(5358); set(x_90815, NM(49), t225909, SITE(142068)); t225909; });
(void)({ const Value t225910 = x_90815; ({ const Value t225911[] = {get(box10_90816, NM(0), SITE(142069)), Value((num(({ Value t225912 = get(box10_90816, NM(33), SITE(142070)); add(t225912, get(box10_90816, NM(167), SITE(142071))); })) - 1.0)), get(box10_90816, NM(30), SITE(142072)), get(box10_90816, NM(167), SITE(142073))}; invoke(t225910, NM(243), SITE(142074), t225911, uint32_t(4)); }); });
}
}
if (truthy(({ const Value t225914 = ({ const Value t225913 = hit2_90864; !truthy(t225913) ? t225913 : Value(!truthy(get(element(G.ENDS_3784, i_90824), NM(618), SITE(142075)))); }); !truthy(t225914) ? t225914 : get(get(element(G.ENDS_3784, i_90824), NM(3266), SITE(142076)), NM(2159), SITE(142077)); }))) {
(void)({ const Value t225915[] = {x_90815, w_90859, ({ Obj* t225916 = object(3); copyInto(t225916, hit2_90864); t225916->put(NM(528), Value(((-num(side7_90865)) * 24.0))); t225916->put(NM(241), get(r_90833, NM(241), SITE(142078))); Value{t225916}; })}; call(G.sheet7_6390, undefined, t225915, uint32_t(3)); });
}
}
}
if ((!truthy(open11_90856) && less(get(self, NM(117), SITE(142079)), Value(1.0), 3))) {
(void)({ const Value t225917 = get(self, NM(236), SITE(142080)); ({ const Value t225918[] = {x_90815, box10_90816, made(SHAPE(2160), {k_90854, Value((ax2_90861 - num(get(box10_90816, NM(0), SITE(142081))))), get(r_90833, NM(581), SITE(142082)), dt_90821, Value(v_90853), Value((truthy(({ const Value t225922 = get(H6_90855, NM(432), SITE(142085)); truthy(t225922) ? t225922 : get(H6_90855, NM(217), SITE(142086)); })) ? 0.0 : ({ Value t225921 = ({ const Value t225919 = get(H6_90855, NM(83), SITE(142083)); truthy(t225919) ? t225919 : Value(0.0); }); (num(t225921) * (1.0 - num(({ const Value t225920 = get(H6_90855, NM(870), SITE(142084)); truthy(t225920) ? t225920 : Value(0.0); })))); }))), Value((truthy(({ const Value t225926 = get(H6_90855, NM(432), SITE(142089)); truthy(t225926) ? t225926 : get(H6_90855, NM(217), SITE(142090)); })) ? 0.0 : ({ Value t225925 = ({ const Value t225923 = get(H6_90855, NM(83), SITE(142087)); truthy(t225923) ? t225923 : Value(0.0); }); (num(t225925) * num(({ const Value t225924 = get(H6_90855, NM(870), SITE(142088)); truthy(t225924) ? t225924 : Value(0.0); }))); }))), get(get(element(G.ENDS_3784, i_90824), NM(3266), SITE(142091)), NM(91), SITE(142092)), get(r_90833, NM(241), SITE(142093)), get(get(r_90833, NM(241), SITE(142094)), NM(189), SITE(142095))})}; invoke(t225917, NM(279), SITE(142096), t225918, uint32_t(3)); }); });
}
if (truthy(({ const Value t225927 = hit2_90864; !truthy(t225927) ? t225927 : Value(!truthy(open11_90856)); }))) {
(void)({ const Value t225928[] = {x_90815, w_90859, ({ Obj* t225929 = object(3); copyInto(t225929, hit2_90864); t225929->put(NM(189), get(get(r_90833, NM(241), SITE(142097)), NM(189), SITE(142098))); t225929->put(NM(91), ({ const Value t225930 = side7_90865; truthy(t225930) ? t225930 : Value((-1.0)); })); Value{t225929}; })}; call(G.pane8_6391, undefined, t225928, uint32_t(3)); });
}
(void)({ const Value t225931 = get(self, NM(3266), SITE(142099)); ({ const Value t225932[] = {x_90815, box10_90816, made(SHAPE(2161), {get(st4_90817, NM(9), SITE(142100)), Value(!truthy(get(q2_90818, NM(1922), SITE(142101)))), i_90824, get(q2_90818, NM(2155), SITE(142102)), ({ Value t225934; t225934 = ({ const Value t225936 = ({ const Value t225935 = get(q2_90818, NM(2155), SITE(142103)); if (t225935.none()) goto L225933; get(t225935, NM(2066), SITE(142104)); }); if (t225936.none()) goto L225933; get(t225936, NM(2255), SITE(142105)); }); L225933: t225934; }), get(q2_90818, NM(104), SITE(142106)), Value(Jmax(0.001, num(dt_90821))), p_90826, get(r_90833, NM(241), SITE(142107)), Value(kin3_90834), soon2_90835, lampLit_90836, ({ const Value t225937 = get(q2_90818, NM(190), SITE(142108)); truthy(t225937) ? t225937 : Value(0.0); }), get(st4_90817, NM(104), SITE(142109)), Value(dpr2_90829), ({ double t225944 = ({ double t225939 = (truthy(get(get(self, NM(1370), SITE(142110)), NM(37), SITE(142111))) ? (-1.0) : 1.0); (t225939 * num(({ const Value t225938[] = {Value(((((2.7 * 24.0) * num(get(O2_90852, NM(521), SITE(142112)))) / 0.0048) / Jmax(90.0, (v_90853 * v_90853)))), Value((-1.3)), Value(1.3)}; call(G.clamp20_4117, undefined, t225938, uint32_t(3)); }))); }); add(Value(t225944), ({ const Value t225943 = ({ Value t225941; t225941 = ({ const Value t225942 = T4_90858; if (t225942.none()) goto L225940; get(t225942, NM(341), SITE(142113)); }); L225940: t225941; }); truthy(t225943) ? t225943 : Value(0.0); })); }), get(r_90833, NM(581), SITE(142114)), get(self, NM(151), SITE(142115)), k_90854, (({ Value t225947 = get(box10_90816, NM(30), SITE(142117)); less(t225947, get(box10_90816, NM(167), SITE(142118)), 1); }) ? ({ const Value t225945 = G.Cab_3991; ({ const Value t225946[] = {i_90824, box10_90816, k_90854, q2_90818}; invoke(t225945, NM(3388), SITE(142116), t225946, uint32_t(4)); }); }) : ({ 0.0; undefined; })), (less(get(self, NM(117), SITE(142120)), Value(1.0), 3) ? Value(1.0) : get(self, NM(117), SITE(142119)))})}; invoke(t225931, NM(279), SITE(142121), t225932, uint32_t(3)); }); });
if (truthy(({ const Value t225948 = hit2_90864; !truthy(t225948) ? t225948 : Value(!truthy(open11_90856)); }))) {
{
Value C5_90870 = get(element(G.ENDS_3784, i_90824), NM(3266), SITE(142122));
(void)({ const Value t225949[] = {x_90815, w_90859, made(SHAPE(2162), {k_90854, Value((ax2_90861 + (num(get(get(C5_90870, NM(518), SITE(142123)), NM(0), SITE(142124))) * num(k_90854)))), Value(({ Value t225953 = ({ Value t225950 = get(box10_90816, NM(33), SITE(142125)); add(t225950, get(get(self, NM(3266), SITE(142126)), NM(581), SITE(142127))); }); (num(t225953) - (num(({ const Value t225951 = G.Cab_3991; ({ const Value t225952[] = {i_90824}; invoke(t225951, NM(3267), SITE(142128), t225952, uint32_t(1)); }); })) * num(k_90854))); })), get(r_90833, NM(241), SITE(142129))})}; call(G.bag_6392, undefined, t225949, uint32_t(3)); });
}
}
(void)({ const Value t225954 = x_90815; invoke(t225954, NM(61), SITE(142130), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t225958 = (truthy(({ const Value t225957 = want_90822; !truthy(t225957) ? t225957 : get(q2_90818, NM(2253), SITE(142132)); })) ? Value(1.0) : ({ const Value t225955[] = {({ Value t225956 = get(self, NM(117), SITE(142131)); add(t225956, Value((((truthy(want_90822) ? 1.0 : (-1.0)) * Jmax(num(dt_90821), 0.004)) / 0.55))); })}; call(G.clamp20_4117, undefined, t225955, uint32_t(1)); })); set(self, NM(117), t225958, SITE(142133)); t225958; });
if (truthy(({ const bool t225959 = less(get(self, NM(117), SITE(142134)), Value(1.0), 3); !t225959 ? Value(t225959) : want_90822; }))) {
{
(void)({ const Value t225961 = add(({ const Value t225960 = get(self, NM(133), SITE(142135)); truthy(t225960) ? t225960 : Value(0.0); }), dt_90821); set(self, NM(133), t225961, SITE(142136)); t225961; });
if (less(get(self, NM(133), SITE(142137)), Value(5.0), 1)) {
{
(void)({ const double t225962 = (-20.0); set(self, NM(133), Value(t225962), SITE(142138)); t225962; });
(void)({ Value t225964; t225964 = ({ const Value t225967 = get(({ const Value t225965[] = {({ const Value t225966 = get(t_90819, NM(67), SITE(142139)); truthy(t225966) ? t225966 : get(t_90819, NM(101), SITE(142140)); })}; call(G.liveOf_1581, undefined, t225965, uint32_t(1)); }), NM(1332), SITE(142141)); if (t225967.none()) goto L225963; invoke(t225967, NM(161), SITE(142142), nullptr, uint32_t(0)); }); L225963: t225964; });
}
}
}
} else {
(void)({ const double t225968 = 0.0; set(self, NM(133), Value(t225968), SITE(142143)); t225968; });
}
return r_90833;
}
// frame 137203
Value w15583(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value q2_91041 = get(self, NM(64), SITE(142827));
if ((({ Value t226618 = get(self, NM(2319), SITE(142828)); equal(t226618, get(q2_91041, NM(30), SITE(142829))); }) && ({ Value t226619 = get(self, NM(3248), SITE(142830)); equal(t226619, get(q2_91041, NM(167), SITE(142831))); }))) {
return get(self, NM(3407), SITE(142832));
}
(void)({ const Value t226620 = get(q2_91041, NM(30), SITE(142833)); set(self, NM(2319), t226620, SITE(142834)); t226620; });
(void)({ const Value t226621 = get(q2_91041, NM(167), SITE(142835)); set(self, NM(3248), t226621, SITE(142836)); t226621; });
Value r_91042 = ({ const Value t226622 = get(q2_91041, NM(298), SITE(142837)); invoke(t226622, NM(36), SITE(142838), nullptr, uint32_t(0)); }); bool full_91043 = ({ Value t226623 = get(r_91042, NM(51), SITE(142839)); less(t226623, Value((num(global(NM(34), SITE(142840))) - 2.0)), 3); }); bool wide4_91044 = (full_91043 && less(global(NM(35), SITE(142841)), Value(520.0), 2)); Value hands2_91046 = ({ const Value t226629 = ({ const Value t226624 = get(get(global(NM(31), SITE(142842)), NM(32), SITE(142843)), NM(43), SITE(142844)); ({ const Value t226625[] = {TX(4604)}; invoke(t226624, NM(2300), SITE(142845), t226625, uint32_t(1)); }); }); truthy(t226629) ? t226629 : ({ const bool t226628 = !wide4_91044; !t226628 ? Value(t226628) : ({ const Value t226626 = get(get(global(NM(31), SITE(142846)), NM(32), SITE(142847)), NM(43), SITE(142848)); ({ const Value t226627[] = {TX(1726)}; invoke(t226626, NM(2300), SITE(142849), t226627, uint32_t(1)); }); }); }); });
Value L3_91047 = (wide4_91044 ? f15584(TX(4779)) : null); Value R3_91048 = (wide4_91044 ? f15584(TX(13600)) : null); Value both_91049 = (truthy(({ const Value t226632 = L3_91047; !truthy(t226632) ? t226632 : Value(!truthy(hands2_91046)); })) ? listed({Value(({ Value t226630 = get(L3_91047, NM(272), SITE(142850)); Jmin(num(t226630), num(get(R3_91048, NM(272), SITE(142851)))); })), Value(({ Value t226631 = get(L3_91047, NM(37), SITE(142852)); Jmax(num(t226631), num(get(R3_91048, NM(37), SITE(142853)))); }))}) : listed({Value(6.0), Value((num(global(NM(34), SITE(142854))) - 6.0))}));
return ({ const Value t226650 = made(SHAPE(2181), {Value(wide4_91044), hands2_91046, Value(full_91043), ({ Value t226633 = element(both_91049, 0.0); add(t226633, Value(((wide4_91044 && !truthy(hands2_91046)) ? 8.0 : 0.0))); }), Value(({ double t226635 = ({ Value t226634 = global(NM(34), SITE(142855)); (num(t226634) - num(element(both_91049, 1.0))); }); (t226635 + ((wide4_91044 && !truthy(hands2_91046)) ? 8.0 : 0.0)); })), (wide4_91044 ? add(get(f15584(TX(13601)), NM(37), SITE(142856)), Value(2.0)) : Value((full_91043 ? 14.0 : 6.0))), Value((wide4_91044 ? (({ Value t226636 = global(NM(34), SITE(142857)); (num(t226636) - num(get(f15584(TX(13601)), NM(272), SITE(142858)))); }) + 2.0) : (full_91043 ? 14.0 : 6.0))), (wide4_91044 ? get(f15584(TX(13602)), NM(1817), SITE(142859)) : Value(((full_91043 && less(global(NM(34), SITE(142862)), Value(760.0), 2)) ? Jmax(0.0, ({ Value t226637 = get(f15584(TX(13602)), NM(1817), SITE(142860)); (num(t226637) - num(get(r_91042, NM(38), SITE(142861)))); })) : 0.0))), ({ const Value t226641 = ({ Value t226639; t226639 = ({ const Value t226640 = f15584(TX(13602)); if (t226640.none()) goto L226638; get(t226640, NM(344), SITE(142863)); }); L226638: t226639; }); truthy(t226641) ? t226641 : Value(0.0); }), ({ const Value t226646 = ({ const bool t226645 = wide4_91044; !t226645 ? Value(t226645) : ({ Value t226643; t226643 = ({ const Value t226644 = f15584(TX(13603)); if (t226644.none()) goto L226642; get(t226644, NM(272), SITE(142864)); }); L226642: t226643; }); }); truthy(t226646) ? t226646 : global(NM(34), SITE(142865)); }), Value((truthy(hands2_91046) ? 0.63 : 0.6)), Value((wide4_91044 ? ({ double t226648 = ({ Value t226647 = global(NM(35), SITE(142866)); (num(t226647) - num(get(f15584(TX(13601)), NM(1817), SITE(142867)))); }); (t226648 + (truthy(hands2_91046) ? 58.0 : 96.0)); }) : 0.0)), Value((wide4_91044 ? ({ Value t226649 = global(NM(35), SITE(142868)); (num(t226649) - num((truthy(hands2_91046) ? add(get(f15584(TX(13601)), NM(1817), SITE(142869)), Value(5.0)) : Value((num(get(f15584(TX(13604)), NM(38), SITE(142870))) - 5.0))))); }) : 0.0))}); set(self, NM(3407), t226650, SITE(142871)); t226650; });
}
// function 137276
Value w15596(const Call& c) { (void)c;     Value c2_91098 = c[0]; 
return Value(equal(get(get(c2_91098, NM(1151), SITE(142957)), NM(3408), SITE(142958)), Value(6.0)));
}
// function 137606
Value w15653(const Call& c) { (void)c;   Box* id_91164 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value end_91181 = c.fn->held_()[1];  Value e_91204 = c[0]; 
if (({ Value t227044 = get(e_91204, NM(2312), SITE(143233)); equal(t227044, id_91164->v); })) {
(void)({ const Value t227045[] = {Value(false)}; call(end_91181, undefined, t227045, uint32_t(1)); });
}
return undefined;
}
// open 137613
Value w15655(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_91205 = c[0]; 
(void)({ const Value t227048 = i_91205; set(self, NM(92), t227048, SITE(143237)); t227048; });
const Value t227049 = get(self, NM(3402), SITE(143238)); needObject(t227049); Value cars6_91206 = get(t227049, NM(1376), SITE(143239)); Value best2_91207 = get(t227049, NM(1957), SITE(143240));
Value by2_91208 = ({ const Value t227050 = get(get(self, NM(3402), SITE(143241)), NM(1498), SITE(143242)); ({ const Value t227051[] = {TX(13631), TX(2607)}; invoke(t227050, NM(159), SITE(143243), t227051, uint32_t(2)); }); });
(void)({ Value t227067 = get(self, NM(73), SITE(143250)); ({ const Value t227066 = ({ Value t227065 = glue({TX(13639), ({ const Value t227054 = ({ const Value t227052 = G.SORTS_4136; ({ const Value t227053[] = {Value(function(w15656, "", 1, {by2_91208}, 2))}; invoke(t227052, NM(41), SITE(143244), t227053, uint32_t(1)); }); }); ({ const Value t227055[] = {TX(26)}; invoke(t227054, NM(42), SITE(143245), t227055, uint32_t(1)); }); }), TX(4638)}); add(t227065, ({ const Value t227063 = ({ const Value t227061 = f4554(({ const Value t227060 = ({ Value t227057; t227057 = ({ const Value t227058 = get(self, NM(3402), SITE(143246)); const Value t227059 = get(t227058, NM(73), SITE(143247)); if (t227059.none()) goto L227056; call(t227059, t227058, nullptr, uint32_t(0)); }); L227056: t227057; }); truthy(t227060) ? t227060 : cars6_91206; }), by2_91208); ({ const Value t227062[] = {Value(function(w15657, "", 1, {best2_91207, i_91205, self}, 2))}; invoke(t227061, NM(41), SITE(143248), t227062, uint32_t(1)); }); }); ({ const Value t227064[] = {TX(26)}; invoke(t227063, NM(42), SITE(143249), t227064, uint32_t(1)); }); })); }); set(t227067, NM(2306), t227066, SITE(143251)); t227066; }); });
(void)({ const Value t227070 = ({ const Value t227068 = get(self, NM(73), SITE(143252)); ({ const Value t227069[] = {TX(13640)}; invoke(t227068, NM(2327), SITE(143253), t227069, uint32_t(1)); }); }); ({ const Value t227071[] = {Value(function(w15659, "", 1, {i_91205}, 2))}; invoke(t227070, NM(12), SITE(143254), t227071, uint32_t(1)); }); });
(void)({ const Value t227072 = G.U_107; ({ const Value t227073[] = {null, element(cars6_91206, i_91205)}; invoke(t227072, NM(162), SITE(143255), t227073, uint32_t(2)); }); });
(void)({ Value t227075; t227075 = ({ const Value t227078 = ({ const Value t227076 = get(self, NM(73), SITE(143256)); ({ const Value t227077[] = {TX(13641)}; invoke(t227076, NM(2324), SITE(143257), t227077, uint32_t(1)); }); }); if (t227078.none()) goto L227074; ({ const Value t227079[] = {made(SHAPE(2189), {TX(13642), TX(34)})}; invoke(t227078, NM(3429), SITE(143258), t227079, uint32_t(1)); }); }); L227074: t227075; });
Value c2_91209 = element(cars6_91206, i_91205); Value s2_91210 = get(c2_91209, NM(1151), SITE(143259)); Value t_91211 = ({ const Value t227082 = ({ const Value t227080 = get(self, NM(3402), SITE(143260)); ({ const Value t227081[] = {i_91205}; invoke(t227080, NM(3430), SITE(143261), t227081, uint32_t(1)); }); }); set(self, NM(104), t227082, SITE(143262)); t227082; }); Value b_91212 = ({ const Value t227083[] = {i_91205}; call(best2_91207, undefined, t227083, uint32_t(1)); }); bool na_91213 = equal(get(s2_91210, NM(1971), SITE(143263)), TX(2931));
Value open11_91214 = get(get(get(get(self, NM(3402), SITE(143264)), NM(3421), SITE(143265)), NM(2279), SITE(143266)), NM(2066), SITE(143267)); Value fuel2_91215 = get(get(get(get(self, NM(3402), SITE(143268)), NM(3421), SITE(143269)), NM(2279), SITE(143270)), NM(420), SITE(143271));
(void)({ Value t227148 = get(self, NM(212), SITE(143342)); ({ const Value t227147 = glue({TX(13643), ({ const Value t227086 = ({ const Value t227084 = element(G.PAINTS_1117, i_91205); ({ const Value t227085[] = {Value(function(w15661, "", 2, {i_91205}, 2))}; invoke(t227084, NM(41), SITE(143272), t227085, uint32_t(1)); }); }); ({ const Value t227087[] = {TX(26)}; invoke(t227086, NM(42), SITE(143273), t227087, uint32_t(1)); }); }), TX(13644), ({ const Value t227088[] = {get(({ const Value t227089[] = {i_91205}; call(G.worn_1127, undefined, t227089, uint32_t(1)); }), NM(97), SITE(143274))}; call(G.h_4157, undefined, t227088, uint32_t(1)); }), TX(13645), ({ const Value t227090[] = {({ const Value t227091[] = {c2_91209}; call(G.called_4156, undefined, t227091, uint32_t(1)); })}; call(G.h_4157, undefined, t227090, uint32_t(1)); }), TX(13646), ({ const Value t227092[] = {({ const Value t227093[] = {c2_91209}; call(G.called_4156, undefined, t227093, uint32_t(1)); })}; call(G.h_4157, undefined, t227092, uint32_t(1)); }), TX(13647), (truthy(({ const Value t227095[] = {i_91205}; call(G.own6_4155, undefined, t227095, uint32_t(1)); })) ? glue({TX(13648), ({ const Value t227094[] = {get(s2_91210, NM(18), SITE(143275))}; call(G.h_4157, undefined, t227094, uint32_t(1)); }), TX(13649)}) : TX(26)), ({ const Value t227096[] = {get(s2_91210, NM(2268), SITE(143276))}; call(G.h_4157, undefined, t227096, uint32_t(1)); }), TX(13650), ({ const Value t227097 = G.U_107; ({ const Value t227098[] = {TX(4596), get(c2_91209, NM(1800), SITE(143277))}; invoke(t227097, NM(64), SITE(143278), t227098, uint32_t(2)); }); }), TX(13651), ({ const Value t227099 = G.U_107; ({ const Value t227100[] = {TX(8500), get(s2_91210, NM(2475), SITE(143279))}; invoke(t227099, NM(64), SITE(143280), t227100, uint32_t(2)); }); }), TX(13652), get(({ Value t227101 = G.DIST2_110; element(t227101, get(get(get(self, NM(3402), SITE(143281)), NM(3421), SITE(143282)), NM(1321), SITE(143283))); }), NM(18), SITE(143284)), TX(4647), ({ const Value t227103 = get(({ Value t227102 = get(c2_91209, NM(1321), SITE(143285)); element(t227102, get(get(get(self, NM(3402), SITE(143286)), NM(3421), SITE(143287)), NM(1321), SITE(143288))); }), NM(1807), SITE(143289)); ({ const Value t227104[] = {Value(2.0)}; invoke(t227103, NM(157), SITE(143290), t227104, uint32_t(1)); }); }), TX(13653), (truthy(b_91212) ? add(({ const Value t227105 = get(b_91212, NM(2002), SITE(143291)); ({ const Value t227106[] = {Value(2.0)}; invoke(t227105, NM(157), SITE(143292), t227106, uint32_t(1)); }); }), TX(2717)) : TX(13654)), TX(13655), (truthy(open11_91214) ? TX(26) : glue({TX(13656)})), TX(13657), (na_91213 ? TX(26) : f15660(TX(4748), (equal(get(s2_91210, NM(1971), SITE(143293)), TX(2625)) ? TX(13658) : TX(13659)), 0.6, Value(1.8), 0.01, TX(13660), open11_91214)), TX(13661), f15660(TX(4373), TX(13662), 0.0, Value(0.8), 0.05, TX(13663), open11_91214), TX(13661), f15660(TX(13664), TX(13665), 0.9, Value(1.2), 0.01, TX(13666), open11_91214), TX(13661), (!truthy(fuel2_91215) ? TX(26) : ({ Value t227112 = get(({ const Value t227107[] = {s2_91210}; call(G.tankOf_113, undefined, t227107, uint32_t(1)); }), NM(260), SITE(143294)); f15660(TX(17), TX(13667), 0.1, t227112, 0.1, glue({(!equal(({ const Value t227110 = G.U_107; ({ const Value t227111[] = {TX(4935)}; invoke(t227110, NM(18), SITE(143296), t227111, uint32_t(1)); }); }), TX(1879)) ? glue({TX(13668), (equal(({ const Value t227108 = G.U_107; ({ const Value t227109[] = {TX(8500)}; invoke(t227108, NM(18), SITE(143295), t227109, uint32_t(1)); }); }), TX(8546)) ? TX(13669) : TX(13670))}) : TX(13671)), TX(13672)}), open11_91214); })), TX(13661), f15660(TX(2147), TX(13673), 0.1, Value(0.8), 0.01, TX(13674), open11_91214), TX(13661), (truthy(get(s2_91210, NM(909), SITE(143302))) ? TX(26) : glue({TX(13675), get(f4469(({ const Value t227113 = G.TYRES_4158; ({ const Value t227114[] = {Value(function(w15662, "", 2, {}, 2))}; invoke(t227113, NM(41), SITE(143297), t227114, uint32_t(1)); }); }), MISSING), NM(46), SITE(143298)), TX(4652), ({ const Value t227117 = ({ const Value t227115 = G.TYRES_4158; ({ const Value t227116[] = {Value(function(w15663, "", 2, {t_91211, open11_91214}, 2))}; invoke(t227115, NM(41), SITE(143299), t227116, uint32_t(1)); }); }); ({ const Value t227118[] = {TX(26)}; invoke(t227117, NM(42), SITE(143300), t227118, uint32_t(1)); }); }), TX(13676), element(({ Value t227120 = G.TYRES_4158; element(t227120, ({ const Value t227119 = get(t_91211, NM(729), SITE(143301)); truthy(t227119) ? t227119 : Value(0.0); })); }), 1.0), TX(13677), f15660(TX(4388), TX(13678), 0.7, Value(1.5), 0.05, TX(13679), open11_91214)})), TX(13680), (truthy(open11_91214) ? TX(13681) : TX(26)), TX(13682), f15660(TX(4389), TX(13683), 0.6, Value(1.8), 0.01, TX(13684), open11_91214), ({ const Value t227123 = ({ const Value t227121 = get(s2_91210, NM(1812), SITE(143303)); ({ const Value t227122[] = {Value(function(w15664, "", 2, {open11_91214}, 2))}; invoke(t227121, NM(41), SITE(143304), t227122, uint32_t(1)); }); }); ({ const Value t227124[] = {TX(26)}; invoke(t227123, NM(42), SITE(143305), t227124, uint32_t(1)); }); }), TX(13685), ({ const Value t227125 = G.U_107; ({ const Value t227126[] = {TX(8500), get(s2_91210, NM(2475), SITE(143306))}; invoke(t227125, NM(64), SITE(143307), t227126, uint32_t(2)); }); }), TX(13652), get(({ Value t227127 = G.DIST2_110; element(t227127, get(get(get(self, NM(3402), SITE(143308)), NM(3421), SITE(143309)), NM(1321), SITE(143310))); }), NM(18), SITE(143311)), TX(4647), ({ const Value t227129 = get(({ Value t227128 = get(c2_91209, NM(1321), SITE(143312)); element(t227128, get(get(get(self, NM(3402), SITE(143313)), NM(3421), SITE(143314)), NM(1321), SITE(143315))); }), NM(1807), SITE(143316)); ({ const Value t227130[] = {Value(3.0)}; invoke(t227129, NM(157), SITE(143317), t227130, uint32_t(1)); }); }), TX(13686), ({ const Value t227131 = G.U_107; ({ const Value t227132[] = {get(({ Value t227133 = get(c2_91209, NM(1321), SITE(143318)); element(t227133, get(get(get(self, NM(3402), SITE(143319)), NM(3421), SITE(143320)), NM(1321), SITE(143321))); }), NM(1808), SITE(143322))}; invoke(t227131, NM(150), SITE(143323), t227132, uint32_t(1)); }); }), TX(190), get(G.U_107, NM(97), SITE(143324)), TX(13687), ({ const Value t227134 = get(self, NM(3402), SITE(143325)); invoke(t227134, NM(3431), SITE(143326), nullptr, uint32_t(0)); }), TX(4647), (truthy(b_91212) ? ({ Value t227140 = add(({ Value t227139 = add(({ const Value t227135 = get(b_91212, NM(2002), SITE(143327)); ({ const Value t227136[] = {Value(3.0)}; invoke(t227135, NM(157), SITE(143328), t227136, uint32_t(1)); }); }), TX(13686)); add(t227139, ({ const Value t227137 = G.U_107; ({ const Value t227138[] = {get(b_91212, NM(1808), SITE(143329))}; invoke(t227137, NM(150), SITE(143330), t227138, uint32_t(1)); }); })); }), TX(190)); add(t227140, get(G.U_107, NM(97), SITE(143331))); }) : TX(13654)), TX(13688), ({ const Value t227141 = G.U_107; ({ const Value t227142[] = {TX(2425), get(({ Value t227143 = get(c2_91209, NM(1321), SITE(143332)); element(t227143, get(get(get(self, NM(3402), SITE(143333)), NM(3421), SITE(143334)), NM(1321), SITE(143335))); }), NM(1809), SITE(143336))}; invoke(t227141, NM(64), SITE(143337), t227142, uint32_t(2)); }); }), TX(13689), (truthy(get(c2_91209, NM(2344), SITE(143341))) ? ({ Value t227146 = add(add(TX(13690), ({ const Value t227144 = G.U_107; ({ const Value t227145[] = {get(c2_91209, NM(2344), SITE(143338))}; invoke(t227144, NM(150), SITE(143339), t227145, uint32_t(1)); }); })), TX(190)); add(t227146, get(G.U_107, NM(97), SITE(143340))); }) : TX(196)), TX(13691)}); set(t227148, NM(2306), t227147, SITE(143343)); t227147; }); });
(void)({ const Value t227149 = self; invoke(t227149, NM(91), SITE(143344), nullptr, uint32_t(0)); });
{
Value t2_91237 = ({ const Value t227150 = get(self, NM(212), SITE(143345)); ({ const Value t227151[] = {TX(13634)}; invoke(t227150, NM(2324), SITE(143346), t227151, uint32_t(1)); }); });
Box* was_91238 = box(({ Value t227152 = add(get(t2_91237, NM(3390), SITE(143347)), TX(2474)); add(t227152, get(t2_91237, NM(3432), SITE(143348))); }));
(void)({ Value t227154; t227154 = ({ const Value t227155 = get(self, NM(785), SITE(143349)); if (t227155.none()) goto L227153; invoke(t227155, NM(3433), SITE(143350), nullptr, uint32_t(0)); }); L227153: t227154; });
(void)({ const Value t227157 = ({ const Value t227156[] = {Value(function(w15665, "", 0, {t2_91237, Value(reinterpret_cast<uint64_t>(was_91238), 0), self}, 2))}; construct(global(NM(2491), SITE(143351)), t227156, uint32_t(1)); }); set(self, NM(785), t227157, SITE(143352)); t227157; });
(void)({ const Value t227158 = get(self, NM(785), SITE(143353)); ({ const Value t227159[] = {t2_91237}; invoke(t227158, NM(2492), SITE(143354), t227159, uint32_t(1)); }); });
}
(void)({ const Value t227163 = ({ const Value t227160[] = {({ const Value t227161 = get(self, NM(212), SITE(143355)); ({ const Value t227162[] = {TX(13692)}; invoke(t227161, NM(2324), SITE(143356), t227162, uint32_t(1)); }); })}; construct(G.Curve_157, t227160, uint32_t(1)); }); set(self, NM(461), t227163, SITE(143357)); t227163; });
(void)({ const Value t227167 = ({ const Value t227164[] = {({ const Value t227165 = get(self, NM(212), SITE(143358)); ({ const Value t227166[] = {TX(13693)}; invoke(t227165, NM(2324), SITE(143359), t227166, uint32_t(1)); }); })}; construct(G.Gears_158, t227164, uint32_t(1)); }); set(self, NM(2263), t227167, SITE(143360)); t227167; });
(void)({ Value t227169 = get(get(self, NM(2263), SITE(143361)), NM(64), SITE(143362)); ({ const Value t227168 = Value(function(w15666, "", 0, {self}, 2)); set(t227169, NM(2490), t227168, SITE(143363)); t227168; }); });
(void)({ const Value t227172 = ({ const Value t227170 = get(self, NM(212), SITE(143364)); ({ const Value t227171[] = {TX(13694)}; invoke(t227170, NM(2327), SITE(143365), t227171, uint32_t(1)); }); }); ({ const Value t227173[] = {Value(function(w15667, "", 1, {t_91211, self}, 2))}; invoke(t227172, NM(12), SITE(143366), t227173, uint32_t(1)); }); });
(void)({ Value t227175 = get(self, NM(212), SITE(143367)); ({ const Value t227174 = Value(function(w15669, "", 1, {i_91205, t_91211, self}, 2)); set(t227175, NM(3417), t227174, SITE(143368)); t227174; }); });
(void)({ const Value t227176 = self; invoke(t227176, NM(3422), SITE(143369), nullptr, uint32_t(0)); });
(void)({ const Value t227177 = self; ({ const Value t227178[] = {i_91205, t_91211}; invoke(t227177, NM(1872), SITE(143370), t227178, uint32_t(2)); }); });
return undefined;
}
// function 137721
Value w15674(const Call& c) { (void)c;   const Value done2_91256 = c.fn->held_()[0];  Value e_91258 = c[0]; 
if ((equal(get(e_91258, NM(179), SITE(143501)), TX(13737)) && !truthy(get(e_91258, NM(3441), SITE(143502))))) {
{
(void)({ const Value t227301 = e_91258; invoke(t227301, NM(2311), SITE(143503), nullptr, uint32_t(0)); });
(void)({ const Value t227302[] = {Value(true)}; call(done2_91256, undefined, t227302, uint32_t(1)); });
}
} else {
if (equal(get(e_91258, NM(179), SITE(143504)), TX(13738))) {
{
(void)({ const Value t227303 = e_91258; invoke(t227303, NM(3442), SITE(143505), nullptr, uint32_t(0)); });
(void)({ const Value t227304[] = {Value(false)}; call(done2_91256, undefined, t227304, uint32_t(1)); });
}
}
}
return undefined;
}
// constructor 138049
Value w15703(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value host4_91344 = c[0]; Value t227467 = c[1]; if (t227467.undef()) t227467 = Value(object()); const Value t227468 = t227467; needObject(t227468); Value t227469 = get(t227468, NM(1252), SITE(143707)); if (t227469.undef()) t227469 = get(global(NM(39), SITE(143708)), NM(1252), SITE(143709)); Value random_91345 = t227469; Value t227470 = get(t227468, NM(1862), SITE(143710)); if (t227470.undef()) t227470 = null; Value log_91346 = t227470; 
(void)({ const Value t227471 = host4_91344; set(self, NM(167), t227471, SITE(143711)); t227471; });
(void)({ const Value t227472 = random_91345; set(self, NM(1251), t227472, SITE(143712)); t227472; });
(void)({ const Value t227473 = log_91346; set(self, NM(1862), t227473, SITE(143713)); t227473; });
(void)({ const Value t227474 = Value(array()); set(self, NM(3448), t227474, SITE(143714)); t227474; });
(void)({ const Value t227475 = Value(object()); set(self, NM(1485), t227475, SITE(143715)); t227475; });
(void)({ const Value t227476 = construct(global(NM(375), SITE(143716)), nullptr, uint32_t(0)); set(self, NM(2832), t227476, SITE(143717)); t227476; });
(void)({ const Value t227477 = Value(object()); set(self, NM(527), t227477, SITE(143718)); t227477; });
(void)({ const double t227478 = 0.7; set(self, NM(2283), Value(t227478), SITE(143719)); t227478; });
(void)({ const double t227479 = 0.6; set(self, NM(3449), Value(t227479), SITE(143720)); t227479; });
(void)({ const double t227480 = 0.5; set(self, NM(1023), Value(t227480), SITE(143721)); t227480; });
(void)({ const Value t227481 = TX(3125); set(self, NM(1001), t227481, SITE(143722)); t227481; });
(void)({ const double t227482 = 0.0; set(self, NM(3450), Value(t227482), SITE(143723)); t227482; });
(void)({ const double t227483 = 0.0; set(self, NM(912), Value(t227483), SITE(143724)); t227483; });
(void)({ const double t227484 = 402.0; set(self, NM(1677), Value(t227484), SITE(143725)); t227484; });
(void)({ const double t227485 = 0.0; set(self, NM(705), Value(t227485), SITE(143726)); t227485; });
(void)({ const double t227486 = 0.0; set(self, NM(104), Value(t227486), SITE(143727)); t227486; });
(void)({ const double t227487 = 0.0; set(self, NM(311), Value(t227487), SITE(143728)); t227487; });
(void)({ const Value t227488 = Value(object()); set(self, NM(2759), t227488, SITE(143729)); t227488; });
(void)({ const Value t227489 = Value(object()); set(self, NM(438), t227489, SITE(143730)); t227489; });
(void)({ const Value t227490 = Value(object()); set(self, NM(3451), t227490, SITE(143731)); t227490; });
(void)({ const Value t227491 = Value(array()); set(self, NM(3452), t227491, SITE(143732)); t227491; });
(void)({ const Value t227492 = Value(object()); set(self, NM(517), t227492, SITE(143733)); t227492; });
(void)({ const Value t227493 = Value(object()); set(self, NM(1989), t227493, SITE(143734)); t227493; });
(void)({ const Value t227494 = Value(object()); set(self, NM(470), t227494, SITE(143735)); t227494; });
(void)({ const Value t227495 = Value(array()); set(self, NM(1342), t227495, SITE(143736)); t227495; });
(void)({ const Value t227496 = Value(array()); set(self, NM(424), t227496, SITE(143737)); t227496; });
(void)({ const double t227497 = 0.2; set(self, NM(3453), Value(t227497), SITE(143738)); t227497; });
(void)({ const double t227498 = 0.0; set(self, NM(3454), Value(t227498), SITE(143739)); t227498; });
(void)({ const double t227499 = 0.0; set(self, NM(2083), Value(t227499), SITE(143740)); t227499; });
(void)({ const double t227500 = 0.0; set(self, NM(3455), Value(t227500), SITE(143741)); t227500; });
(void)({ const Value t227501 = made(SHAPE(2191), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value((-9.0)), Value((-999.0))}); set(self, NM(3080), t227501, SITE(143742)); t227501; });
(void)({ const Value t227502 = self; invoke(t227502, NM(1255), SITE(143743), nullptr, uint32_t(0)); });
(void)({ const double t227503 = 6.0; set(self, NM(3460), Value(t227503), SITE(143744)); t227503; });
return self;
}
// fresh 138084
Value w15704(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t227504 = made(SHAPE(2192), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(false), Value(object()), get(self, NM(104), SITE(143745)), get(self, NM(104), SITE(143746))}); set(self, NM(921), t227504, SITE(143747)); t227504; });
(void)({ const double t227505 = G.READY_4176; set(self, NM(2454), Value(t227505), SITE(143748)); t227505; });
return undefined;
}
// function 139177
Value w15900(const Call& c) { Globals& G = *now_; (void)c;     Value e_91768 = c[0]; 
return Value((({ Value t229659 = ({ const Value t229656[] = {e_91768, TX(7714), TX(13812), TX(40), TX(1888), TX(13814), TX(13810), TX(13816), TX(13817)}; call(G.at12_4200, undefined, t229656, uint32_t(9)); }); (num(t229659) * num(({ const Value t229657 = e_91768; ({ const Value t229658[] = {Value((-3.0)), Value(2.0)}; invoke(t229657, NM(357), SITE(145490), t229658, uint32_t(2)); }); }))); }) * 0.9));
}
// function 139321
Value w16027(const Call& c) { (void)c;     Value e_91898 = c[0]; 
return Value(1.0);
}
// lim4 139333
Value w16032(const Call& c) { (void)c;     Value x_91903 = c[0]; Value t230446 = c[1]; if (t230446.undef()) t230446 = Value(0.0); Value a2_91904 = t230446; Value t230447 = c[2]; if (t230447.undef()) t230447 = Value(1.0); Value b_91905 = t230447; 
return (less(x_91903, a2_91904, 0) ? a2_91904 : (less(x_91903, b_91905, 1) ? b_91905 : x_91903));
}
// function 139426
Value w16083(const Call& c) { (void)c;     Value e_91959 = c[0]; 
return Value(({ double t230839 = ({ double t230836 = ({ double t230833 = (truthy(({ const Value t230831 = get(e_91959, NM(1310), SITE(146048)); truthy(t230831) ? t230831 : Value(less(get(e_91959, NM(83), SITE(146049)), Value(0.1), 1)); })) ? 1.5 : 0.0); (t230833 * num(({ Value t230832 = get(e_91959, NM(300), SITE(146050)); add(t230832, Value((0.8 * num(get(e_91959, NM(3535), SITE(146051)))))); }))); }); (t230836 * num(({ const Value t230834 = e_91959; ({ const Value t230835[] = {Value(180.0), Value(265.0)}; invoke(t230834, NM(374), SITE(146052), t230835, uint32_t(2)); }); }))); }); (t230839 * num(({ const Value t230837 = e_91959; ({ const Value t230838[] = {TX(13794), TX(184), TX(1812)}; invoke(t230837, NM(6), SITE(146053), t230838, uint32_t(3)); }); }))); }));
}
// function 139496
Value w16147(const Call& c) { (void)c;     Value e_92023 = c[0]; 
return Value((({ Value t231248 = ({ Value t231245 = ({ Value t231244 = get(e_92023, NM(300), SITE(146280)); add(t231244, Value((0.5 * num(get(e_92023, NM(3535), SITE(146281)))))); }); add(t231245, Value((0.5 * num(get(e_92023, NM(3534), SITE(146282)))))); }); (num(t231248) * num(({ const Value t231246 = e_92023; ({ const Value t231247[] = {TX(13804)}; invoke(t231246, NM(6), SITE(146283), t231247, uint32_t(1)); }); }))); }) * 0.8));
}
// function 139503
Value w16155(const Call& c) { (void)c;     Value e_92031 = c[0]; 
return Value((({ double t231320 = ({ double t231319 = ({ Value t231316 = ({ const Value t231312 = e_92031; ({ const Value t231313[] = {Value(145.0), Value(268.0), Value(10.0)}; invoke(t231312, NM(374), SITE(146319), t231313, uint32_t(3)); }); }); (num(t231316) * num(add(({ const Value t231314 = e_92031; ({ const Value t231315[] = {Value((-5.0)), Value(1.0)}; invoke(t231314, NM(357), SITE(146320), t231315, uint32_t(2)); }); }), Value(0.1)))); }); (t231319 * num(({ const Value t231317 = e_92031; ({ const Value t231318[] = {TX(13793)}; invoke(t231317, NM(6), SITE(146321), t231318, uint32_t(1)); }); }))); }); (t231320 * double((less(get(e_92031, NM(167), SITE(146322)), Value(2300.0), 0) && less(get(e_92031, NM(167), SITE(146323)), Value(900.0), 1)))); }) * 0.9));
}
// function 139505
Value w16162(const Call& c) { (void)c;     Value e_92038 = c[0]; 
return Value(({ double t231381 = ({ Value t231378 = ({ Value t231375 = get(e_92038, NM(300), SITE(146351)); add(t231375, Value((0.6 * num(get(e_92038, NM(3535), SITE(146352)))))); }); (num(t231378) * num(({ const Value t231376 = e_92038; ({ const Value t231377[] = {TX(1888)}; invoke(t231376, NM(6), SITE(146353), t231377, uint32_t(1)); }); }))); }); (t231381 * num(add(Value(0.4), ({ const Value t231379 = e_92038; ({ const Value t231380[] = {Value(290.0), Value(110.0), Value(25.0)}; invoke(t231379, NM(374), SITE(146354), t231380, uint32_t(3)); }); })))); }));
}
// do 139896
Value w16230(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
if (!truthy(get(self, NM(599), SITE(147103)))) {
return undefined;
}
(void)({ const Value t232220 = self; ({ const Value t232221[] = {Value(9.0), Value(26.0), Value(1.0)}; invoke(t232220, NM(935), SITE(147104), t232221, uint32_t(3)); }); });
(void)({ const Value t232222 = self; ({ const Value t232223[] = {Value(1.5), Value(0.4)}; invoke(t232222, NM(1585), SITE(147105), t232223, uint32_t(2)); }); });
return undefined;
}
// function 141139
Value w16356(const Call& c) { (void)c;   const Value g_92751 = c.fn->held_()[0]; const Value f3_92752 = c.fn->held_()[1]; const Value f22_92753 = c.fn->held_()[2]; const Value n3_92757 = c.fn->held_()[3]; Box* h4_92758 = reinterpret_cast<Box*>(c.fn->held_()[4].b);   
for (Walk t234167(listed({g_92751, f3_92752, f22_92753, n3_92757, h4_92758->v})); t234167.next();) { Value q2_92765 = t234167.now();
{ try {
(void)({ Value t234170; t234170 = ({ const Value t234171 = q2_92765; if (t234171.none()) goto L234169; invoke(t234171, NM(3433), SITE(148991), nullptr, uint32_t(0)); }); L234169: t234170; });
}
 catch (Thrown& t234168) { (void)t234168; 
} }
}
return undefined;
}
// function 141764
Value w16454(const Call& c) { Globals& G = *now_; (void)c;     Value w_93103 = c[0]; 
return element(G.DUO_4268, w_93103);
}
// function 141773
Value w16458(const Call& c) { (void)c;     Value a2_93115 = c[0]; Value c2_93116 = c[1]; 
return add(a2_93115, get(c2_93116, NM(11), SITE(149870)));
}
// function 142123
Value w16501(const Call& c) { (void)c;     Value a2_93243 = c[0]; 
return get(a2_93243, NM(2501), SITE(150338));
}
// function 143530
Value w16615(const Call& c) { (void)c;     Value f3_93951 = c[0]; Value i_93952 = c[1]; 
return ({ const Value t237692 = i_93952; set(f3_93951, NM(92), t237692, SITE(152006)); t237692; });
}
// function 143574
Value w16632(const Call& c) { (void)c;      
return Value(0.0);
}
// then 146518
Value w16889(const Call& c) { (void)c;     Value x_95068 = c[0]; Value k_95069 = c[1]; 
return (equal(k_95069, TX(3793)) ? listed({listed({TX(2436), TX(14183), TX(3806)})}) : listed({listed({TX(14162), TX(14184), TX(14185)})}));
}
// act 146519
Value w16890(const Call& c) { (void)c;     Value x_95070 = c[0]; Value k_95071 = c[1]; Value D9_95072 = c[2]; 
if (equal(k_95071, TX(3793))) {
{
(void)({ const double t240890 = 1.0; set(get(x_95070, NM(166), SITE(155323)), NM(1711), Value(t240890), SITE(155324)); t240890; });
(void)({ const Value t240891 = D9_95072; ({ const Value t240892[] = {get(x_95070, NM(64), SITE(155325)), Value((-2.0)), TX(2674)}; invoke(t240891, NM(843), SITE(155326), t240892, uint32_t(3)); }); });
(void)({ const Value t240893 = D9_95072; ({ const Value t240894[] = {get(x_95070, NM(64), SITE(155327)), TX(14186), TX(14187)}; invoke(t240893, NM(918), SITE(155328), t240894, uint32_t(3)); }); });
}
}
return undefined;
}
// act 146955
Value w17028(const Call& c) { (void)c;     Value x_95194 = c[0]; 
(void)({ const double t240967 = 1.0; set(get(x_95194, NM(166), SITE(155437)), NM(1955), Value(t240967), SITE(155438)); t240967; });
return undefined;
}
// an 147577
Value w17154(const Call& c) { Globals& G = *now_; (void)c;     Value v_95330 = c[0]; 
return (looseEqual(v_95330, null) ? TX(3483) : ({ Value t241094 = (truthy(({ const Value t241090 = regex(TX(15087), ""); ({ const Value t241091[] = {({ const Value t241092[] = {v_95330}; call(G.sec5_4403, undefined, t241092, uint32_t(1)); })}; invoke(t241090, NM(196), SITE(155684), t241091, uint32_t(1)); }); })) ? TX(15085) : TX(15086)); add(t241094, ({ const Value t241093[] = {v_95330}; call(G.sec5_4403, undefined, t241093, uint32_t(1)); })); }));
}
// groundOf 147912
Value w17211(const Call& c) { (void)c;     Value e_95449 = c[0]; 
return (truthy(({ Value t241275; t241275 = ({ const Value t241276 = e_95449; if (t241276.none()) goto L241274; get(t241276, NM(468), SITE(155807)); }); L241274: t241275; })) ? TX(13982) : ({ const Value t241273 = ({ Value t241268; t241268 = ({ const Value t241269 = e_95449; if (t241269.none()) goto L241267; get(t241269, NM(342), SITE(155805)); }); L241267: t241268; }); truthy(t241273) ? t241273 : (truthy(({ Value t241271; t241271 = ({ const Value t241272 = e_95449; if (t241272.none()) goto L241270; get(t241272, NM(312), SITE(155806)); }); L241270: t241271; })) ? TX(3536) : TX(26)); }));
}
// lastRuns 147918
Value w17216(const Call& c) { (void)c;     Value car3_95459 = c[0]; Value t241287 = c[1]; if (t241287.undef()) t241287 = Value(2.0); Value dist_95460 = t241287; Value t241288 = c[2]; if (t241288.undef()) t241288 = TX(26); Value ground4_95461 = t241288; 
return ({ const Value t241293 = ({ const Value t241291 = ({ const Value t241289 = get(car3_95459, NM(1862), SITE(155814)); ({ const Value t241290[] = {Value(function(w17217, "", 1, {dist_95460, ground4_95461, car3_95459}, 2))}; invoke(t241289, NM(4), SITE(155815), t241290, uint32_t(1)); }); }); ({ const Value t241292[] = {Value((-5.0))}; invoke(t241291, NM(197), SITE(155816), t241292, uint32_t(1)); }); }); ({ const Value t241294[] = {Value(function(w17218, "", 1, {}, 2))}; invoke(t241293, NM(41), SITE(155817), t241294, uint32_t(1)); }); });
}
// function 148441
Value w17309(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_95607 = c.fn->held_()[0];  Value c2_95608 = c[0]; 
return ({ const Value t241583 = ({ const Value t241582[] = {s2_95607, c2_95608}; call(G.fit_4559, undefined, t241582, uint32_t(2)); }); !truthy(t241583) ? t241583 : Value((f4795(c2_95608) > 1200.0)); });
}
// text 148446
Value w17318(const Call& c) { (void)c;      
return TX(15143);
}
// title 148453
Value w17342(const Call& c) { (void)c;      
return TX(15157);
}
// function 150572
Value w17610(const Call& c) { (void)c;   const Value now4_96221 = c.fn->held_()[0];  Value h4_96223 = c[0]; 
return Value(!equal(h4_96223, now4_96221));
}
// function 150578
Value w17616(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_96192 = c.fn->held_()[0];  Value p_96231 = c[0]; 
return ({ const bool t244009 = !truthy(element(get(c2_96192, NM(511), SITE(158202)), p_96231)); !t244009 ? Value(t244009) : ({ const Value t244007 = element(G.PARTS2_4572, p_96231); ({ const Value t244008[] = {get(c2_96192, NM(92), SITE(158203))}; invoke(t244007, NM(2653), SITE(158204), t244008, uint32_t(1)); }); }); });
}
// diary 150627
Value w17658(const Call& c) { Globals& G = *now_; (void)c;     Value s2_96302 = c[0]; 
Value k_96303 = ({ const Value t244280 = G.TALE_4633; ({ const Value t244281[] = {s2_96302}; invoke(t244280, NM(1824), SITE(158499), t244281, uint32_t(1)); }); }); Value t_96304 = ({ const Value t244285 = ({ Value t244283; t244283 = ({ const Value t244284 = get(s2_96302, NM(1934), SITE(158500)); if (t244284.none()) goto L244282; get(t244284, NM(1345), SITE(158501)); }); L244282: t244283; }); truthy(t244285) ? t244285 : Value(array()); });
return made(SHAPE(2457), {TX(3509), TX(3511), TX(26), G.SCREENS_4628, get(s2_96302, NM(1986), SITE(158502)), ({ Arr* t244286 = array(2); spread(t244286, (truthy(lengthOf(k_96303, SITE(158504))) ? listed({made(SHAPE(2458), {Value(1.0), TX(15806), Value(toStr(lengthOf(k_96303, SITE(158503)))), k_96303, Value(array())})}) : Value(array()))); spread(t244286, (truthy(lengthOf(t_96304, SITE(158507))) ? listed({made(SHAPE(2458), {Value(1.0), TX(15807), Value(toStr(lengthOf(t_96304, SITE(158505)))), ({ const Value t244287 = t_96304; ({ const Value t244288[] = {Value(function(w17659, "", 1, {}, 2))}; invoke(t244287, NM(41), SITE(158506), t244288, uint32_t(1)); }); }), Value(array())})}) : Value(array()))); Value{t244286}; })});
}
// tick 150808
Value w17699(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t244519 = get(self, NM(3402), SITE(158808)); needObject(t244519); Value S37_96393 = get(t244519, NM(575), SITE(158809)); Value host4_96394 = get(t244519, NM(2135), SITE(158810)); Value r_96395 = get(S37_96393, NM(2253), SITE(158811)); Value t_96396 = get(host4_96394, NM(921), SITE(158812));
if ((!truthy(r_96395) || ({ Value t244520 = get(t_96396, NM(2333), SITE(158813)); equal(t244520, ({ 0.0; undefined; })); }))) {
return undefined;
}
(void)({ const Value t244521 = self; ({ const Value t244522[] = {r_96395, t_96396}; invoke(t244521, NM(2224), SITE(158814), t244522, uint32_t(2)); }); });
if ((less(get(t_96396, NM(2273), SITE(158815)), Value(0.0), 1) && less(get(t_96396, NM(1798), SITE(158816)), Value(5.0), 1))) {
{
({ const Value t244523 = r_96395; const Value t244525 = get(t244523, NM(97), SITE(158817)); const double t244526 = (num(t244525) + 1.0); set(t244523, NM(97), Value(t244526), SITE(158818)); t244526; });
if (({ Value t244527 = get(t_96396, NM(28), SITE(158819)); less(t244527, Value((num(get(t_96396, NM(1811), SITE(158820))) * 0.82)), 1); })) {
({ const Value t244528 = r_96395; const Value t244530 = get(t244528, NM(1289), SITE(158821)); const double t244531 = (num(t244530) + 1.0); set(t244528, NM(1289), Value(t244531), SITE(158822)); t244531; });
}
}
}
if (truthy(({ const bool t244534 = ((!truthy(get(r_96395, NM(3778), SITE(158823))) && !truthy(get(r_96395, NM(2295), SITE(158824)))) && less(get(t_96396, NM(1731), SITE(158825)), Value(1.0), 0)); !t244534 ? Value(t244534) : ({ const Value t244532 = self; ({ const Value t244533[] = {r_96395, t_96396}; invoke(t244532, NM(459), SITE(158826), t244533, uint32_t(2)); }); }); }))) {
{
(void)({ const bool t244535 = true; set(r_96395, NM(3778), Value(t244535), SITE(158827)); t244535; });
(void)({ const Value t244536 = get(self, NM(3402), SITE(158828)); ({ const Value t244537[] = {TX(15819), TX(4813), Value(9000.0)}; invoke(t244536, NM(949), SITE(158829), t244537, uint32_t(3)); }); });
}
}
if (((((!truthy(get(r_96395, NM(391), SITE(158830))) && !truthy(get(r_96395, NM(3779), SITE(158831)))) && !truthy(get(r_96395, NM(2295), SITE(158832)))) && less(get(t_96396, NM(1731), SITE(158833)), Value(1.0), 3)) && (({ Value t244539 = ({ const Value t244538 = global(NM(1010), SITE(158834)); invoke(t244538, NM(921), SITE(158835), nullptr, uint32_t(0)); }); (num(t244539) - num(get(S37_96393, NM(2277), SITE(158836)))); }) > 600.0))) {
{
(void)({ const bool t244540 = true; set(r_96395, NM(3779), Value(t244540), SITE(158837)); t244540; });
(void)({ Value t244542; t244542 = ({ const Value t244543 = r_96395; const Value t244544 = get(t244543, NM(3773), SITE(158838)); if (t244544.none()) goto L244541; call(t244544, t244543, nullptr, uint32_t(0)); }); L244541: t244542; });
}
}
if (truthy(({ const Value t244547 = get(r_96395, NM(1851), SITE(158839)); !truthy(t244547) ? t244547 : Value((({ Value t244546 = ({ const Value t244545 = global(NM(1010), SITE(158840)); invoke(t244545, NM(921), SITE(158841), nullptr, uint32_t(0)); }); (num(t244546) - num(get(S37_96393, NM(2277), SITE(158842)))); }) > 1500.0)); }))) {
(void)({ const Value t244548 = self; ({ const Value t244549[] = {r_96395, t_96396}; invoke(t244548, NM(1923), SITE(158843), t244549, uint32_t(2)); }); });
}
return undefined;
}
// count 150881
Value w17707(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value r_96418 = c[0]; Value t_96419 = c[1]; 
if (truthy(({ const bool t244628 = (({ Value t244621 = ({ const Value t244620 = global(NM(1010), SITE(158931)); invoke(t244620, NM(921), SITE(158932), nullptr, uint32_t(0)); }); (num(t244621) - num(get(get(get(self, NM(3402), SITE(158933)), NM(575), SITE(158934)), NM(2277), SITE(158935)))); }) < 1200.0); t244628 ? Value(t244628) : ({ const Value t244627 = ({ const Value t244623 = get(r_96418, NM(391), SITE(158936)); !truthy(t244623) ? t244623 : Value(({ Value t244622 = get(r_96418, NM(3777), SITE(158937)); equal(t244622, ({ 0.0; undefined; })); })); }); !truthy(t244627) ? t244627 : Value((std::fabs(({ Value t244626 = get(t_96419, NM(2333), SITE(158938)); (num(t244626) - num(({ const Value t244624 = self; ({ const Value t244625[] = {r_96418}; invoke(t244624, NM(420), SITE(158939), t244625, uint32_t(1)); }); }))); })) > 0.3)); }); }))) {
return undefined;
}
double d_96420 = (({ Value t244630 = get(r_96418, NM(3777), SITE(158942)); equal(t244630, ({ 0.0; undefined; })); }) ? 0.0 : ({ Value t244629 = get(t_96419, NM(2333), SITE(158940)); (num(t244629) - num(get(r_96418, NM(3777), SITE(158941)))); }));
if ((d_96420 < 0.0)) {
(void)({ const Value t244631 = r_96418; const Value t244633 = get(t244631, NM(2020), SITE(158943)); const double t244634 = (num(t244633) - d_96420); set(t244631, NM(2020), Value(t244634), SITE(158944)); t244634; });
} else {
(void)({ const Value t244635 = r_96418; const Value t244637 = get(t244635, NM(2019), SITE(158945)); const Value t244638 = add(t244637, Value(d_96420)); set(t244635, NM(2019), t244638, SITE(158946)); t244638; });
}
(void)({ const Value t244639 = get(t_96419, NM(2333), SITE(158947)); set(r_96418, NM(3777), t244639, SITE(158948)); t244639; });
return undefined;
}
// function 151592
Value w17766(const Call& c) { (void)c;     Value c2_96548 = c[0]; 
return ({ const Value t244943 = c2_96548; ({ const Value t244944[] = {TX(788), Value(function(w17767, "", 1, {c2_96548}, 2))}; invoke(t244943, NM(2156), SITE(159366), t244944, uint32_t(2)); }); });
}
// function 151716
Value w17799(const Call& c) { (void)c;   const Value q2_96606 = c.fn->held_()[0]; const Value x_96598 = c.fn->held_()[1]; const Value v_96602 = c.fn->held_()[2]; const Value sc_96601 = c.fn->held_()[3]; const Value k_96603 = c.fn->held_()[4];  Value p_96607 = c[0]; Value n3_96608 = c[1]; 
return ({ const Value t245125 = ({ const Value t245118 = n3_96608; !truthy(t245118) ? t245118 : Value(less(n3_96608, Value((num(lengthOf(q2_96606, SITE(159582))) - 1.0)), 0)); }); !truthy(t245125) ? t245125 : ({ const Value t245119 = x_96598; ({ const Value t245120[] = {({ const Value t245121 = v_96602; ({ const Value t245122[] = {({ Value t245123 = element(p_96607, 0.0); add(t245123, get(sc_96601, NM(304), SITE(159583))); })}; invoke(t245121, NM(90), SITE(159584), t245122, uint32_t(1)); }); }), Value(({ Value t245124 = get(v_96602, NM(33), SITE(159585)); (num(t245124) - ((num(element(p_96607, 1.0)) - 0.035) * num(k_96603))); }))}; invoke(t245119, NM(147), SITE(159586), t245120, uint32_t(2)); }); }); });
}
// blow2 152190
Value w17853(const Call& c) { (void)c;     Value t_96798 = c[0]; Value hits2_96799 = c[1]; Value a2_96800 = c[2]; 
return Value((num(a2_96800) * num(({ const Value t245569 = global(NM(39), SITE(159988)); ({ Arr* t245570 = array(2); t245570->push(Value(1.0)); spread(t245570, ({ const Value t245571 = hits2_96799; ({ const Value t245572[] = {Value(function(w17854, "", 1, {t_96798}, 2))}; invoke(t245571, NM(41), SITE(159989), t245572, uint32_t(1)); }); })); const Value t245570r = invoke(t245569, NM(259), SITE(159990), t245570->a, uint32_t(t245570->n)); keep(t245570); t245570r; }); }))));
}
// lift4 152906
Value w17944(const Call& c) { Globals& G = *now_; (void)c;     Value floor9_96966 = c[0]; Value G15_96967 = c[1]; Value up6_96968 = c[2]; Value near13_96969 = c[3]; Value P14_96970 = c[4]; Value s2_96971 = c[5]; 
if (!truthy(get(P14_96970, NM(626), SITE(160254)))) {
return undefined;
}
double deck4_96972 = ({ double t246026 = G.DECK3_4720; Jmax(t246026, num(({ const Value t246025 = ({ Value t246023; t246023 = ({ const Value t246024 = get(s2_96971, NM(912), SITE(160255)); if (t246024.none()) goto L246022; get(t246024, NM(1127), SITE(160256)); }); L246022: t246023; }); !t246025.none() ? t246025 : up6_96968; }))); }); Value c2_96973 = get(P14_96970, NM(110), SITE(160257)); Value R3_96974 = get(P14_96970, NM(311), SITE(160258));
(void)({ const Value t246027[] = {Value(function(w17945, "", 1, {c2_96973, near13_96969, R3_96974, Value(deck4_96972)}, 2))}; call(floor9_96966, undefined, t246027, uint32_t(1)); });
return undefined;
}
// HALF 153463
Value w18069(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.HALF6_4809);
}
// function 153890
Value w18123(const Call& c) { (void)c;   const Value s2_97303 = c.fn->held_()[0]; const Value p_97302 = c.fn->held_()[1]; const double j_97306 = num(c.fn->held_()[2]);  const Value t246871 = listOf(c[0]); Value q2_97307 = element(t246871, 0.0); Value a2_97308 = element(t246871, 1.0); Value n3_97309 = c[1]; 
return ((equal(n3_97309, Value(2.0)) && less(get(s2_97303, NM(2185), SITE(160931)), Value(0.3), 1)) ? Value(0.0) : ({ const Value t246872 = p_97302; ({ const Value t246873[] = {({ Value t246875 = add(a2_97308, Value((truthy(get(s2_97303, NM(93), SITE(160926))) ? Jmin(0.14, ({ double t246874 = (num(get(s2_97303, NM(93), SITE(160925))) * 0.01); (t246874 * (1.0 + Jmod(num(n3_97309), 3.0))); })) : 0.0))); add(t246875, Value((j_97306 * (truthy(double(i32(num(n3_97309)) & i32(1.0))) ? 1.0 : (-1.0))))); }), Value((0.545 - ((equal(n3_97309, Value(2.0)) && less(get(s2_97303, NM(2185), SITE(160929)), Value(0.0), 1)) ? ({ double t246876 = (4.9 * num(get(s2_97303, NM(2185), SITE(160927)))); (t246876 * num(get(s2_97303, NM(2185), SITE(160928)))); }) : 0.0))), Value(function(w18124, "", 1, {q2_97307}, 2))}; invoke(t246872, NM(410), SITE(160930), t246873, uint32_t(3)); }); }));
}
// function 154671
Value w18212(const Call& c) { (void)c;   const double u_97542 = num(c.fn->held_()[0]);  Value p2_97546 = c[0]; 
(void)({ const Value t247567 = p2_97546; ({ const Value t247568[] = {listed({listed({Value((-0.05)), Value(0.0)}), listed({Value(0.05), Value(0.0)}), listed({Value(0.06), Value(0.1)}), listed({Value((-0.06)), Value(0.1)})}), TX(4129)}; invoke(t247567, NM(584), SITE(161429), t247568, uint32_t(2)); }); });
(void)({ const Value t247569 = p2_97546; ({ const Value t247570[] = {TX(16168), Value(0.0), Value(0.03), Value(0.03), TX(3924)}; invoke(t247569, NM(104), SITE(161430), t247570, uint32_t(5)); }); });
if ((u_97542 < 0.15)) {
(void)({ const Value t247571 = p2_97546; ({ const Value t247572[] = {Value(0.0), Value(0.1), Value((0.02 + (u_97542 * 0.2))), Value(0.0), Value(M_PI), TX(16169), Value(0.005)}; invoke(t247571, NM(158), SITE(161431), t247572, uint32_t(7)); }); });
}
return undefined;
}
// at 154829
Value w18233(const Call& c) { (void)c;   const Value a2_97591 = c.fn->held_()[0];  Value t_97595 = c[0]; 
Value q2_97596 = ({ const Value t247705 = a2_97591; ({ const Value t247706[] = {t_97595}; invoke(t247705, NM(6), SITE(161565), t247706, uint32_t(1)); }); });
for (Walk t247707(({ const Value t247708 = get(q2_97596, NM(2133), SITE(161566)); truthy(t247708) ? t247708 : Value(array()); })); t247707.next();) { Value m3_97597 = t247707.now();
{
if ((equal(get(m3_97597, NM(891), SITE(161567)), TX(3201)) || equal(get(m3_97597, NM(891), SITE(161568)), TX(935)))) {
(void)({ const Value t247709 = TX(4195); set(m3_97597, NM(891), t247709, SITE(161569)); t247709; });
}
}
}
return q2_97596;
}
// function 154991
Value w18286(const Call& c) { (void)c;   const Value f3_97713 = c.fn->held_()[0];  Value q2_97714 = c[0]; 
return ({ const bool t248080 = !equal(({ Value t248077; t248077 = ({ const Value t248078 = get(q2_97714, NM(404), SITE(161809)); if (t248078.none()) goto L248076; get(t248078, NM(9), SITE(161810)); }); L248076: t248077; }), TX(1276)); !t248080 ? Value(t248080) : ({ const Value t248079[] = {q2_97714}; call(f3_97713, undefined, t248079, uint32_t(1)); }); });
}
// function 155293
Value w18322(const Call& c) { (void)c;     Value c2_97806 = c[0]; 
const Value t248395 = c2_97806; needObject(t248395); Value P14_97807 = get(t248395, NM(614), SITE(161979)); Value V3_97808 = get(t248395, NM(2150), SITE(161980)); Value t_97809 = get(t248395, NM(104), SITE(161981)); double u_97810 = Jmod((num(t_97809) * 0.5), 7.0);
if (!equal(get(get(get(c2_97806, NM(337), SITE(161982)), NM(529), SITE(161983)), NM(1878), SITE(161984)), TX(1276))) {
return undefined;
}
Value a2_97811 = add(add(get(P14_97807, NM(110), SITE(161985)), Value(1.2)), Value(((u_97810 < 2.0) ? 0.0 : ((u_97810 < 3.0) ? ((u_97810 - 2.0) * 0.5) : ((u_97810 < 5.5) ? 0.5 : (0.5 - (((u_97810 - 5.5) / 1.5) * 0.5)))))));
(void)({ const Value t248396 = get(c2_97806, NM(584), SITE(161986)); ({ const Value t248397[] = {({ const Value t248398 = c2_97806; ({ const Value t248399[] = {a2_97811}; invoke(t248398, NM(90), SITE(161987), t248399, uint32_t(1)); }); }), Value(({ Value t248400 = get(V3_97808, NM(67), SITE(161988)); (num(t248400) - (0.84 * num(get(V3_97808, NM(117), SITE(161989))))); })), Value(function(w18323, "", 1, {Value(u_97810)}, 2))}; invoke(t248396, NM(6), SITE(161990), t248397, uint32_t(3)); }); });
return undefined;
}
// tyres 155374
Value w18335(const Call& c) { Globals& G = *now_; (void)c;     Value p_97850 = c[0]; Value x02_97851 = c[1]; Value n3_97852 = c[2]; Value hit2_97853 = c[3]; Value near13_97854 = c[4]; 
{ double q2_97855 = 0.0;
for (; less(Value(q2_97855), n3_97852, 0); (q2_97855 = (q2_97855 + 1.0))) {
{
double x_97856 = ({ double t248518 = (num(x02_97851) - (0.58 * q2_97855)); (t248518 - (num((truthy(q2_97855) ? Value(0.0) : hit2_97853)) * 0.8)); });
{ double e_97857 = 0.0;
for (; (e_97857 < 4.0); (e_97857 = (e_97857 + 1.0))) {
{
double y_97858 = (e_97857 * 0.215); double j_97859 = ((q2_97855 == 0.0) ? ({ double t248520 = (num(hit2_97853) * 0.12); (t248520 * std::sin((e_97857 * 2.4))); }) : 0.0);
(void)({ const Value t248521 = p_97850; ({ const Value t248522[] = {Value(((x_97856 - 0.57) + j_97859)), Value(y_97858), Value(0.56), Value(0.21), TX(1693), G.INK14_4849, Value(0.08)}; invoke(t248521, NM(108), SITE(162068), t248522, uint32_t(7)); }); });
(void)({ const Value t248523 = p_97850; ({ const Value t248524[] = {Value(((x_97856 - 0.57) + j_97859)), Value((y_97858 + 0.055)), Value(0.56), Value(0.1), (truthy(double(i32(({ double t248525 = q2_97855; (t248525 + e_97857); })) & i32(1.0))) ? TX(5326) : TX(4299)), Value(0.0)}; invoke(t248523, NM(108), SITE(162069), t248524, uint32_t(6)); }); });
}
} }
}
} }
(void)({ const Value t248526 = p_97850; ({ const Value t248527[] = {Value((num(x02_97851) - (0.58 * num(n3_97852)))), Value(0.24), Value(({ double t248528 = ((0.58 * num(n3_97852)) - 0.02); (t248528 - (num(hit2_97853) * 0.5)); })), Value(0.05), TX(3977), Value(0.0)}; invoke(t248526, NM(108), SITE(162070), t248527, uint32_t(6)); }); });
return undefined;
}
// function 155512
Value w18360(const Call& c) { (void)c;     Value q2_97950 = c[0]; 
return element(q2_97950, 1.0);
}
// backseat 155731
Value w18402(const Call& c) { (void)c;     Value p_98030 = c[0]; Value x_98031 = c[1]; Value y_98032 = c[2]; 
(void)({ const Value t248928 = p_98030; ({ const Value t248929[] = {Value((num(x_98031) - 0.9)), Value((num(y_98032) - 0.7)), Value(1.8), Value(1.4), TX(3635), Value(0.0)}; invoke(t248928, NM(108), SITE(162297), t248929, uint32_t(6)); }); });
(void)({ const Value t248930 = p_98030; ({ const Value t248931[] = {x_98031, y_98032, Value(function(w18403, "", 1, {}, 2))}; invoke(t248930, NM(410), SITE(162298), t248931, uint32_t(3)); }); });
return undefined;
}
// whoFor 156727
Value w18448(const Call& c) { (void)c;     Value a2_98174 = c[0]; 
Value w_98175 = ({ Value t249114 = made(SHAPE(2526), {element(a2_98174, 3.0), element(a2_98174, 2.0), element(a2_98174, 3.0), element(a2_98174, 3.0)}); element(t249114, element(a2_98174, 0.0)); });
return (equal(w_98175, ({ 0.0; undefined; })) ? ({ 0.0; undefined; }) : w_98175);
}
// function 157872
Value w18633(const Call& c) { (void)c;   const Value I2_98619 = c.fn->held_()[0];  Value a2_98639 = c[0]; Value b_98640 = c[1]; 
return Value(({ Value t250332 = get(element(I2_98619, a2_98639), NM(3499), SITE(163438)); (num(t250332) - num(get(element(I2_98619, b_98640), NM(3499), SITE(163439)))); }));
}
// function 157939
Value w18645(const Call& c) { (void)c;   const Value b_98675 = c.fn->held_()[0]; const double m3_98678 = num(c.fn->held_()[1]); Box* e_98679 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value q2_98680 = c[0]; Value i_98681 = c[1]; 
(void)({ const Value t250438 = ({ const Value t250436 = b_98675; ({ const Value t250437[] = {i_98681}; invoke(t250436, NM(3619), SITE(163520), t250437, uint32_t(1)); }); }); ({ const Value t250439[] = {q2_98680}; invoke(t250438, NM(162), SITE(163521), t250439, uint32_t(1)); }); });
{ double n3_98682 = m3_98678;
for (; ({ double t250441 = n3_98682; less(Value(t250441), lengthOf(q2_98680, SITE(163522)), 2); }); (n3_98682 = (n3_98682 + 1.0))) {
{
Value s2_98683 = Value(0.0);
{ double k_98684 = (n3_98682 - m3_98678);
for (; ({ double t250443 = k_98684; (t250443 < n3_98682); }); (k_98684 = (k_98684 + 1.0))) {
(void)(s2_98683 = ({ Value t250444 = s2_98683; add(t250444, element(q2_98680, k_98684)); }));
} }
(void)(e_98679->v = ({ Value t250446 = e_98679->v; add(t250446, Value((({ Value t250445 = s2_98683; (num(t250445) * num(s2_98683)); }) / m3_98678))); }));
}
} }
return undefined;
}
// function 157962
Value w18648(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value n4_98697 = c[0]; 
return ({ const Value t250477 = get(self, NM(3838), SITE(163543)); ({ const Value t250478[] = {n4_98697}; invoke(t250477, NM(10), SITE(163544), t250478, uint32_t(1)); }); });
}
// function 158739
Value w18761(const Call& c) { Globals& G = *now_; (void)c;   const Value t_99043 = c.fn->held_()[0];  Value p2_99060 = c[0]; 
(void)({ const Value t251891[] = {p2_99060}; call(G.creeper_1351, undefined, t251891, uint32_t(1)); });
(void)({ const Value t251892 = p2_99060; ({ const Value t251893[] = {Value(0.12), Value(0.125), Value(function(w18762, "", 1, {t_99043}, 2))}; invoke(t251892, NM(410), SITE(165009), t251893, uint32_t(3)); }); });
return undefined;
}
// put 158815
Value w18783(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_99087 = c[0]; Value id_99088 = c[1]; Value again3_99089 = c[2]; 
Value c2_99090 = ({ const Value t251987 = get(s2_99087, NM(1376), SITE(165081)); ({ const Value t251988[] = {Value(function(w18784, "", 1, {id_99088}, 2))}; invoke(t251987, NM(332), SITE(165082), t251988, uint32_t(1)); }); }); Value now4_99091 = ({ double t251990 = ({ double t251989 = (num(get(s2_99087, NM(374), SITE(165083))) - 1.0); (t251989 * G.WEEKS_4395); }); add(Value(t251990), get(s2_99087, NM(1849), SITE(165084))); });
if (truthy(({ const bool t251994 = !truthy(c2_99090); t251994 ? Value(t251994) : ({ const Value t251993 = ({ const Value t251992 = ({ const Value t251991 = get(c2_99090, NM(2125), SITE(165085)); !truthy(t251991) ? t251991 : Value(!truthy(get(c2_99090, NM(1433), SITE(165086)))); }); !truthy(t251992) ? t251992 : Value(!truthy(get(c2_99090, NM(1480), SITE(165087)))); }); !truthy(t251993) ? t251993 : Value(less(get(c2_99090, NM(906), SITE(165088)), now4_99091, 1)); }); }))) {
return Value(false);
}
Value at14_99092 = ((less(get(c2_99090, NM(906), SITE(165090)), now4_99091, 1) && ({ Value t251998 = ({ Value t251996; t251996 = ({ const Value t251997 = get(c2_99090, NM(6), SITE(165091)); if (t251997.none()) goto L251995; element(t251997, 1.0); }); L251995: t251996; }); equal(t251998, get(c2_99090, NM(906), SITE(165092))); })) ? element(get(c2_99090, NM(6), SITE(165089)), 0.0) : TX(2787));
if (truthy(({ const bool t252000 = less(get(c2_99090, NM(906), SITE(165093)), now4_99091, 1); !t252000 ? Value(t252000) : ({ const Value t251999 = get(c2_99090, NM(1878), SITE(165094)); truthy(t251999) ? t251999 : Value(!truthy(element(G.ROOM12_4979, at14_99092))); }); }))) {
return Value(false);
}
(void)({ const Value t252001 = (less(get(c2_99090, NM(906), SITE(165095)), now4_99091, 1) ? at14_99092 : null); set(self, NM(959), t252001, SITE(165096)); t252001; });
Value m3_99093 = get(get(self, NM(337), SITE(165097)), NM(2434), SITE(165098)); Value part_99094 = (equal(({ Value t252010; t252010 = ({ const Value t252011 = get(c2_99090, NM(1864), SITE(165105)); if (t252011.none()) goto L252009; get(t252011, NM(149), SITE(165106)); }); L252009: t252010; }), TX(2641)) ? TX(2650) : ({ const Value t252008 = get(c2_99090, NM(1864), SITE(165099)); !truthy(t252008) ? t252008 : ({ Value t252003; t252003 = ({ const Value t252007 = ({ const Value t252006 = ({ Value t252004 = G.JOBS_4561; element(t252004, get(get(c2_99090, NM(1864), SITE(165100)), NM(149), SITE(165101))); }); truthy(t252006) ? t252006 : ({ Value t252005 = G.FAULTS_4428; element(t252005, get(get(c2_99090, NM(1864), SITE(165102)), NM(149), SITE(165103))); }); }); if (t252007.none()) goto L252002; get(t252007, NM(1759), SITE(165104)); }); L252002: t252003; }); }));
if ((!truthy(again3_99089) && !truthy(get(get(self, NM(337), SITE(165107)), NM(311), SITE(165108))))) {
(void)({ const Value t252012 = null; set(get(self, NM(337), SITE(165109)), NM(179), t252012, SITE(165110)); t252012; });
}
(void)({ Value t252019 = get(self, NM(337), SITE(165113)); ({ const Value t252018 = ({ const Value t252017 = ({ Value t252014; t252014 = ({ const Value t252015 = get(self, NM(3402), SITE(165111)); const Value t252016 = get(t252015, NM(2322), SITE(165112)); if (t252016.none()) goto L252013; call(t252016, t252015, nullptr, uint32_t(0)); }); L252013: t252014; }); !t252017.none() ? t252017 : Value(2.0); }); set(t252019, NM(2322), t252018, SITE(165114)); t252018; }); });
(void)({ Value t252021; t252021 = ({ const Value t252022 = get(self, NM(3402), SITE(165115)); const Value t252023 = get(t252022, NM(1342), SITE(165116)); if (t252023.none()) goto L252020; ({ const Value t252024[] = {({ const Value t252025 = get(self, NM(959), SITE(165117)); truthy(t252025) ? t252025 : get(self, NM(398), SITE(165118)); })}; call(t252023, t252022, t252024, uint32_t(1)); }); }); L252020: t252021; });
(void)({ const Value t252026 = get(self, NM(337), SITE(165119)); ({ const Value t252027[] = {made(SHAPE(2587), {({ const Value t252028 = get(self, NM(959), SITE(165120)); truthy(t252028) ? t252028 : get(self, NM(398), SITE(165121)); }), get(c2_99090, NM(1), SITE(165122)), get(c2_99090, NM(92), SITE(165123)), ({ const Value t252029[] = {c2_99090}; call(G.coatOf_4481, undefined, t252029, uint32_t(1)); }), ({ const Value t252036 = ({ const Value t252030 = get(get(self, NM(3402), SITE(165124)), NM(1376), SITE(165125)); ({ const Value t252031[] = {Value(function(w18785, "", 1, {c2_99090}, 2))}; invoke(t252030, NM(332), SITE(165126), t252031, uint32_t(1)); }); }); truthy(t252036) ? t252036 : ({ Value t252033; t252033 = ({ const Value t252034 = get(get(self, NM(3402), SITE(165127)), NM(3868), SITE(165128)); if (t252034.none()) goto L252032; ({ const Value t252035[] = {Value(function(w18786, "", 1, {c2_99090}, 2))}; invoke(t252034, NM(332), SITE(165129), t252035, uint32_t(1)); }); }); L252032: t252033; }); }), get(s2_99087, NM(1849), SITE(165130)), now4_99091, Value(!!truthy(get(self, NM(959), SITE(165131)))), part_99094, ({ const Value t252037[] = {s2_99087}; call(G.homeOf_4811, undefined, t252037, uint32_t(1)); }), (truthy(get(c2_99090, NM(2125), SITE(165133))) ? null : ({ const Value t252038[] = {get(c2_99090, NM(92), SITE(165132))}; call(G.bodyOf_161, undefined, t252038, uint32_t(1)); })), ({ const Value t252039[] = {get(c2_99090, NM(92), SITE(165134))}; call(G.doomOf_167, undefined, t252039, uint32_t(1)); }), Value((less(get(c2_99090, NM(1860), SITE(165135)), Value(0.0), 2) || less(get(c2_99090, NM(1840), SITE(165136)), Value(0.0), 2))), get(m3_99093, NM(436), SITE(165137)), get(m3_99093, NM(1253), SITE(165138))})}; invoke(t252026, NM(902), SITE(165139), t252027, uint32_t(1)); }); });
(void)({ const bool t252040 = true; set(self, NM(1255), Value(t252040), SITE(165140)); t252040; });
(void)({ const Value t252041 = self; invoke(t252041, NM(1903), SITE(165141), nullptr, uint32_t(0)); });
return Value(true);
}
// page2 159359
Value w18876(const Call& c) { (void)c;     Value p_99323 = c[0]; Value x_99324 = c[1]; Value y_99325 = c[2]; Value d_99326 = c[3]; Value u_99327 = c[4]; 
(void)({ const Value t252497 = p_99323; ({ const Value t252498[] = {Value((num(x_99324) - 3.0)), Value((num(y_99325) - 1.3)), Value(6.0), Value(4.0), TX(16476), Value(0.0)}; invoke(t252497, NM(108), SITE(165551), t252498, uint32_t(6)); }); });
(void)({ const Value t252499 = p_99323; ({ const Value t252500[] = {x_99324, y_99325, Value(function(w18877, "", 1, {d_99326, u_99327}, 2)), Value((-0.03))}; invoke(t252499, NM(410), SITE(165552), t252500, uint32_t(4)); }); });
return undefined;
}
// rng7 159680
Value w18927(const Call& c) { (void)c;     Box* s2_99427 = box(c[0]); 
return Value(function(w18928, "", 0, {Value(reinterpret_cast<uint64_t>(s2_99427), 0)}, 2));
}
// cloth3 159819
Value w18952(const Call& c) { Globals& G = *now_; (void)c;     Value p_99532 = c[0]; Value u_99533 = c[1]; Value T4_99534 = c[2]; 
Value C5_99535 = TX(16544); Value xe_99536 = ({ const Value t253058[] = {Value(3.46), Value((-0.86)), u_99533}; call(G.mix34_5046, undefined, t253058, uint32_t(3)); }); double n3_99537 = 22.0; Value L3_99538 = Value(array());
if (less(u_99533, Value(0.985), 0)) {
{
double a0_99541 = (-0.8);
{ double i_99544 = 0.0;
for (; (i_99544 <= n3_99537); (i_99544 = (i_99544 + 1.0))) {
{
Value a2_99545 = ({ const Value t253060[] = {Value(a0_99541), xe_99536, Value((i_99544 / n3_99537))}; call(G.mix34_5046, undefined, t253060, uint32_t(3)); });
(void)({ const Value t253061 = L3_99538; ({ const Value t253062[] = {listed({a2_99545, ({ Value t253065 = add(({ const Value t253063[] = {({ const Value t253064[] = {a2_99545, Value((-0.72)), Value(3.36)}; call(G.clamp46_5045, undefined, t253064, uint32_t(3)); })}; call(G.topAt_5067, undefined, t253063, uint32_t(1)); }), Value(0.045)); add(t253065, Value(((i_99544 == n3_99537) ? (-0.03) : (0.012 * std::sin((num(a2_99545) * 7.0)))))); })})}; invoke(t253061, NM(5), SITE(165930), t253062, uint32_t(1)); }); });
}
} }
Value hand7_99542 = (less(u_99533, Value(0.02), 1) ? listed({Value(((-1.12) - (0.3 * num(u_99533)))), Value(1.02)}) : null); Value low9_99543 = Value(array());
{ double i_99546 = n3_99537;
for (; (i_99546 >= 0.0); (i_99546 = (i_99546 - 1.0))) {
{
Value a2_99547 = ({ const Value t253067[] = {Value((a0_99541 - 0.04)), add(xe_99536, Value((0.07 * (1.0 - num(u_99533))))), Value((i_99546 / n3_99537))}; call(G.mix34_5046, undefined, t253067, uint32_t(3)); });
(void)({ const Value t253068 = low9_99543; ({ const Value t253069[] = {listed({a2_99547, Value(({ double t253070 = f18953(a2_99547, u_99533); (t253070 + ((less(u_99533, Value(0.0), 1) && (i_99546 > (n3_99537 - 3.0))) ? ((0.1 * ((i_99546 - n3_99537) + 3.0)) * num(u_99533)) : 0.0)); }))})}; invoke(t253068, NM(5), SITE(165931), t253069, uint32_t(1)); }); });
}
} }
(void)({ const Value t253071 = p_99532; ({ const Value t253072[] = {({ Arr* t253073 = array(3); spread(t253073, L3_99538); spread(t253073, low9_99543); spread(t253073, (truthy(hand7_99542) ? listed({listed({Value((-1.0)), Value(0.25)}), hand7_99542, listed({Value((-0.86)), Value(1.05)})}) : Value(array()))); Value{t253073}; }), ({ const Value t253074 = p_99532; ({ const Value t253075[] = {Value(0.0), Value(1.5), Value(0.0), Value(0.1), listed({Value(0.0), TX(16545)}), listed({Value(0.45), C5_99535}), listed({Value(1.0), TX(16546)})}; invoke(t253074, NM(201), SITE(165932), t253075, uint32_t(7)); }); }), Value(1.0), Value(0.012)}; invoke(t253071, NM(584), SITE(165933), t253072, uint32_t(4)); }); });
{ double i_99548 = 1.0;
for (; (i_99548 < 13.0); (i_99548 = (i_99548 + 1.0))) {
{
Value a2_99549 = ({ const Value t253077[] = {Value(a0_99541), xe_99536, Value((i_99548 / 13.0))}; call(G.mix34_5046, undefined, t253077, uint32_t(3)); }); Value y_99550 = ({ const Value t253078[] = {({ const Value t253079[] = {a2_99549, Value((-0.72)), Value(3.36)}; call(G.clamp46_5045, undefined, t253079, uint32_t(3)); })}; call(G.topAt_5067, undefined, t253078, uint32_t(1)); }); double w_99551 = (0.05 * std::sin((i_99548 * 2.7))); double e_99552 = (0.5 + (0.5 * std::sin((i_99548 * 4.1))));
(void)({ const Value t253080 = p_99532; ({ const Value t253081[] = {listed({listed({a2_99549, add(y_99550, Value(0.02))}), listed({add(a2_99549, Value(w_99551)), ({ const Value t253082[] = {y_99550, Value(0.2), Value(0.5)}; call(G.mix34_5046, undefined, t253082, uint32_t(3)); })}), listed({add(a2_99549, Value((w_99551 * 1.7))), Value((f18953(a2_99549, u_99533) + 0.02))})}), glue({TX(16547), Value((0.16 + (0.16 * e_99552))), TX(76)}), Value((0.018 + (0.014 * e_99552)))}; invoke(t253080, NM(168), SITE(165934), t253081, uint32_t(3)); }); });
(void)({ const Value t253083 = p_99532; ({ const Value t253084[] = {listed({listed({add(a2_99549, Value(0.05)), Value((num(y_99550) - 0.02))}), listed({add(add(a2_99549, Value(0.05)), Value(w_99551)), ({ const Value t253085[] = {y_99550, Value(0.2), Value(0.45)}; call(G.mix34_5046, undefined, t253085, uint32_t(3)); })})}), TX(16548), Value(0.02)}; invoke(t253083, NM(168), SITE(165935), t253084, uint32_t(3)); }); });
}
} }
(void)({ const Value t253086 = p_99532; ({ const Value t253087[] = {({ const Value t253088[] = {Value(a0_99541), xe_99536, Value(0.42)}; call(G.mix34_5046, undefined, t253088, uint32_t(3)); }), Value(0.62), Value(Jmin(0.36, (Jmax(0.0, (num(xe_99536) - a0_99541)) * 0.2))), Value(0.3), TX(16549), TX(16550), Value(0.0), Value(0.008)}; invoke(t253086, NM(108), SITE(165936), t253087, uint32_t(8)); }); });
if (truthy(hand7_99542)) {
for (Walk t253089(listed({Value(0.3), Value(0.6)})); t253089.next();) { Value q2_99553 = t253089.now();
(void)({ const Value t253090 = p_99532; ({ const Value t253091[] = {listed({listed({({ const Value t253092[] = {Value((-0.8)), element(hand7_99542, 0.0), q2_99553}; call(G.mix34_5046, undefined, t253092, uint32_t(3)); }), ({ const Value t253093[] = {Value(1.05), element(hand7_99542, 1.0), q2_99553}; call(G.mix34_5046, undefined, t253093, uint32_t(3)); })}), listed({Value(((-0.98) + (0.1 * num(q2_99553)))), Value(0.3)})}), TX(16551), Value(0.014)}; invoke(t253090, NM(168), SITE(165937), t253091, uint32_t(3)); }); });
}
}
}
}
if (less(u_99533, Value(0.03), 1)) {
{
double w_99554 = (0.16 + (0.36 * num(u_99533))); double h4_99555 = (0.1 + (0.3 * num(u_99533))); double x_99556 = (-0.93);
(void)({ const Value t253094 = get(p_99532, NM(0), SITE(165938)); invoke(t253094, NM(141), SITE(165939), nullptr, uint32_t(0)); });
(void)({ const Value t253095 = get(p_99532, NM(0), SITE(165940)); ({ const Value t253096[] = {Value((x_99556 - w_99554)), Value((-0.05))}; invoke(t253095, NM(148), SITE(165941), t253096, uint32_t(2)); }); });
{ double i_99557 = 0.0;
for (; (i_99557 <= 12.0); (i_99557 = (i_99557 + 1.0))) {
{
double e_99558 = (i_99557 / 12.0);
(void)({ const Value t253098 = get(p_99532, NM(0), SITE(165942)); ({ const Value t253099[] = {Value(((x_99556 - w_99554) + ((2.0 * w_99554) * e_99558))), Value(((-0.05) + ((Jpow(std::sin((e_99558 * M_PI)), 0.7) * h4_99555) * (1.0 + (0.16 * std::sin(((i_99557 * 2.3) + 1.0)))))))}; invoke(t253098, NM(147), SITE(165943), t253099, uint32_t(2)); }); });
}
} }
(void)({ const Value t253100 = get(p_99532, NM(0), SITE(165944)); invoke(t253100, NM(146), SITE(165945), nullptr, uint32_t(0)); });
(void)({ Value t253104 = get(p_99532, NM(0), SITE(165947)); ({ const Value t253103 = ({ const Value t253101 = p_99532; ({ const Value t253102[] = {Value(0.0), Value(h4_99555), Value(0.0), Value((-0.05)), listed({Value(0.0), TX(16545)}), listed({Value(1.0), TX(16552)})}; invoke(t253101, NM(201), SITE(165946), t253102, uint32_t(6)); }); }); set(t253104, NM(49), t253103, SITE(165948)); t253103; }); });
(void)({ const Value t253105 = get(p_99532, NM(0), SITE(165949)); invoke(t253105, NM(143), SITE(165950), nullptr, uint32_t(0)); });
(void)({ const Value t253106 = p_99532; ({ const Value t253107[] = {Value(1.0), Value(0.012)}; invoke(t253106, NM(205), SITE(165951), t253107, uint32_t(2)); }); });
{ double i_99559 = 0.0;
for (; (i_99559 < 6.0); (i_99559 = (i_99559 + 1.0))) {
(void)({ const Value t253109 = p_99532; ({ const Value t253110[] = {listed({listed({Value(((x_99556 - (w_99554 * 0.8)) + ((i_99559 * w_99554) * 0.3))), Value(0.0)}), listed({Value(((x_99556 - (w_99554 * 0.6)) + ((i_99559 * w_99554) * 0.26))), Value((h4_99555 * (0.35 + (0.35 * Jpow(std::sin((i_99559 * 1.9)), 2.0)))))}), listed({Value(((x_99556 - (w_99554 * 0.3)) + ((i_99559 * w_99554) * 0.2))), Value((h4_99555 * 0.3))})}), TX(16553), Value(0.014)}; invoke(t253109, NM(168), SITE(165952), t253110, uint32_t(3)); }); });
} }
}
}
return undefined;
}
// out9 160047
Value f18973(Value b_99679, double n3_99680, double big3_99681, Value col_99682, double al_99683, Value life_99684, Value t_99662, Value ex_99666, Value p_99659) { Globals& G = *now_; 
double a2_99685 = (num(t_99662) - num(b_99679));
if (((a2_99685 <= 0.0) || less(Value(a2_99685), life_99684, 1))) {
return undefined;
}
double q2_99686 = (a2_99685 / num(life_99684)); double s2_99687 = (1.0 - std::exp(((-a2_99685) * 1.9))); double X_99688 = (({ double t253400 = (num(get(ex_99666, NM(0), SITE(166085))) - 0.05); (t253400 - (((big3_99681 * 1.15) * s2_99687) * (0.7 + (0.5 * num(({ const Value t253399[] = {Value(9.0), Value(n3_99680)}; call(G.hash_29, undefined, t253399, uint32_t(2)); })))))); }) - (0.1 * a2_99685)); Value Y_99689 = add(({ Value t253402 = get(ex_99666, NM(33), SITE(166086)); add(t253402, Value(((0.16 + (0.3 * num(({ const Value t253401[] = {Value(8.0), Value(n3_99680)}; call(G.hash_29, undefined, t253401, uint32_t(2)); })))) * a2_99685))); }), Value((0.05 * std::sin(((a2_99685 * 2.0) + n3_99680))))); double g_99690 = f18972(X_99688, Y_99689);
(void)({ const Value t253403[] = {p_99659, Value(X_99688), Value(Jmax(num(Y_99689), 0.05)), Value(((0.05 + ((big3_99681 * 0.5) * std::sqrt(q2_99686))) * (0.7 + (0.5 * num(({ const Value t253404[] = {Value(7.0), Value(n3_99680)}; call(G.hash_29, undefined, t253404, uint32_t(2)); })))))), ({ const Value t253405 = col_99682; ({ const Value t253406[] = {Value(function(w18974, "", 1, {Value(g_99690)}, 2))}; invoke(t253405, NM(41), SITE(166087), t253406, uint32_t(1)); }); }), Value(((al_99683 * Jmin(1.0, (a2_99685 * 9.0))) * Jpow((1.0 - q2_99686), 1.1))), Value(n3_99680)}; call(G.smoke4_5058, undefined, t253403, uint32_t(7)); });
return undefined;
}
// function 161153
Value w19099(const Call& c) { Globals& G = *now_; (void)c;   const Value low9_100269 = c.fn->held_()[0]; const double H6_100276 = num(c.fn->held_()[1]);  Value p2_100277 = c[0]; 
Value A3_100278 = (truthy(low9_100269) ? listed({Value((-1.4)), Value(1.5)}) : listed({Value(1.64), Value(4.54)}));
(void)({ const Value t255097 = p2_100277; ({ Arr* t255098 = array(6); t255098->push(Value((0.05 * H6_100276))); t255098->push(Value(0.05)); t255098->push(Value(0.026)); spread(t255098, A3_100278); t255098->push(G.INK18_5100); t255098->push(Value(0.016)); const Value t255098r = invoke(t255097, NM(158), SITE(167520), t255098->a, uint32_t(t255098->n)); keep(t255098); t255098r; }); });
(void)({ const Value t255099 = p2_100277; ({ Arr* t255100 = array(6); t255100->push(Value((0.05 * H6_100276))); t255100->push(Value(0.05)); t255100->push(Value(0.026)); spread(t255100, A3_100278); t255100->push(TX(16771)); t255100->push(Value(0.01)); const Value t255100r = invoke(t255099, NM(158), SITE(167521), t255100->a, uint32_t(t255100->n)); keep(t255100); t255100r; }); });
(void)({ const Value t255101 = p2_100277; ({ const Value t255102[] = {TX(16772), ({ const Value t255103 = p2_100277; ({ const Value t255104[] = {Value((-0.041)), Value(0.0), Value(0.041), Value(0.0), listed({Value(0.0), TX(16773)}), listed({Value(0.45), TX(16774)}), listed({Value(1.0), TX(16775)})}; invoke(t255103, NM(201), SITE(167522), t255104, uint32_t(7)); }); })}; invoke(t255101, NM(768), SITE(167523), t255102, uint32_t(2)); }); });
(void)({ const Value t255105 = p2_100277; ({ const Value t255106[] = {Value(0.0), Value(0.095), Value(0.041), Value(0.015), TX(16776)}; invoke(t255105, NM(599), SITE(167524), t255106, uint32_t(5)); }); });
(void)({ const Value t255107 = p2_100277; ({ const Value t255108[] = {Value(0.0), Value(0.093), Value(0.035), Value(0.011), TX(16777), Value(0.0)}; invoke(t255107, NM(599), SITE(167525), t255108, uint32_t(6)); }); });
return undefined;
}
// clock 162483
Value w19291(const Call& c) { (void)c;     Value q2_101061 = c[0]; 
return made(SHAPE(2636), {Value(5.8), Value((-0.24)), Value(8.2), listed({TX(3202), Value(2.4), Value(17.0)}), listed({Value(214.0), Value(206.0), Value(200.0)}), listed({listed({Value(2.6), Value(1.7), Value(2.6), Value(1.3), listed({Value(255.0), Value(226.0), Value(176.0)}), Value(0.35)})}), listed({listed({Value(0.8), TX(13900), Value((-16.0)), Value(0.5)}), listed({Value(1.9), TX(4264), Value((-2.0)), Value(0.5)}), listed({Value(2.0), TX(1123), Value((-14.0)), Value(0.5)}), listed({Value(3.6), TX(3793), Value((-4.0)), Value(0.5)}), listed({Value(4.35), TX(3793), Value((-3.0)), Value(0.5)}), listed({Value(6.4), TX(684), Value((-2.0)), Value(0.7)})}), Value(function(w19292, "back", 1, {}, 2)), Value(function(w19293, "live", 2, {}, 2))});
}
// function 164025
Value w19524(const Call& c) { (void)c;     Value p_101758 = c[0]; 
return ({ const Value t258696 = p_101758; ({ const Value t258697[] = {Value(2.05), Value(2.34), Value(0.5), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.8)}; invoke(t258696, NM(288), SITE(169417), t258697, uint32_t(5)); }); });
}
// function 164663
Value w19640(const Call& c) { Globals& G = *now_; (void)c;     Value p2_102022 = c[0]; 
return ({ const Value t259581[] = {p2_102022}; call(G.pegboard_1371, undefined, t259581, uint32_t(1)); });
}
// live 165088
Value w19712(const Call& c) { Globals& G = *now_; (void)c;     Value p_102227 = c[0]; Value t_102228 = c[1]; Value q3_102229 = c[2]; 
Value gone2_102230 = (equal(get(q3_102229, NM(901), SITE(170055)), TX(2467)) ? ({ const Value t260096[] = {({ const Value t260097[] = {q3_102229, t_102228}; call(G.now3_5272, undefined, t260097, uint32_t(2)); }), Value(0.6), Value(1.8)}; call(G.st3_5129, undefined, t260096, uint32_t(3)); }) : Value(0.0));
(void)({ double t260101 = (0.98 + (0.3 * num(gone2_102230))); Value t260102 = ({ const Value t260098[] = {q3_102229, Value(1.35)}; call(G.pit2_5270, undefined, t260098, uint32_t(2)); }); f5780(p_102227, TX(2438), t260101, t260102, 1.35, made(SHAPE(2730), {t_102228, (truthy(gone2_102230) ? TX(4542) : TX(932)), Value((less(gone2_102230, Value(0.1), 1) ? 1.0 : (-1.0))), (truthy(gone2_102230) ? TX(2623) : TX(26)), Value((truthy(gone2_102230) ? 0.0 : (-0.6))), ({ const Value t260099 = q3_102229; ({ const Value t260100[] = {TX(2438), t_102228}; invoke(t260099, NM(2233), SITE(170056), t260100, uint32_t(2)); }); }), Value(0.8)})); });
(void)({ const Value t260103[] = {p_102227, Value(1.7), get(q3_102229, NM(186), SITE(170057))}; call(G.link_5279, undefined, t260103, uint32_t(3)); });
(void)({ const Value t260104 = p_102227; ({ const Value t260105[] = {listed({listed({Value(0.34), Value(0.0)}), listed({Value(0.34), get(q3_102229, NM(186), SITE(170058))})}), TX(4019), Value(0.045)}; invoke(t260104, NM(223), SITE(170059), t260105, uint32_t(3)); }); });
(void)({ double t260106 = (num(get(q3_102229, NM(186), SITE(170060))) * 0.46); f5788(p_102227, TX(4529), Value(0.235), Value(t260106), Value(0.12), 1.1, get(G.CUFF_5275, NM(2009), SITE(170061))); });
return undefined;
}
// gate94 165413
Value w19779(const Call& c) { Globals& G = *now_; (void)c;     Value q2_102447 = c[0]; 
return ({ const Value t260660[] = {Value(2.0), Value(0.0), Value(function(w19780, "", 3, {}, 2)), made(SHAPE(2728), {listed({Value(255.0), Value(232.0), Value(196.0)}), listed({listed({Value(1.0), Value(0.7), Value(1.2), Value(0.8), listed({Value(255.0), Value(240.0), Value(200.0)}), Value(0.2)})}), listed({listed({Value(0.5), TX(4450), Value((-16.0)), Value(0.5), Value(0.8)}), listed({Value(2.0), TX(17348), Value((-18.0)), Value(0.3), Value(0.7)})}), Value(function(w19782, "live", 3, {}, 2))})}; call(G.FLAT2_5265, undefined, t260660, uint32_t(4)); });
}
// function 165789
Value w19863(const Call& c) { Globals& G = *now_; (void)c;     Value p_102700 = c[0]; Value w_102701 = c[1]; Value h4_102702 = c[2]; 
(void)({ const Value t261236[] = {p_102700, w_102701, h4_102702, made(SHAPE(2762), {Value(0.4), Value(0.16), listed({TX(17349), TX(17350)})})}; call(G.FAR12_5274, undefined, t261236, uint32_t(4)); });
return undefined;
}
// function 165907
Value w19884(const Call& c) { Globals& G = *now_; (void)c;   const Value o_102743 = c.fn->held_()[0];  Value c2_102753 = c[0]; Value k_102754 = c[1]; 
double X_102755 = ({ double t261382 = (0.03 * num(k_102754)); (t261382 * num(({ const Value t261381 = get(o_102743, NM(96), SITE(170714)); truthy(t261381) ? t261381 : Value(1.0); }))); }); double Y_102756 = ((-1.6) * num(k_102754));
(void)({ const Value t261383 = TX(329); set(c2_102753, NM(49), t261383, SITE(170715)); t261383; });
(void)({ const Value t261384 = G.INK22_5224; set(c2_102753, NM(140), t261384, SITE(170716)); t261384; });
(void)({ const double t261385 = Jmax(1.0, (0.012 * num(k_102754))); set(c2_102753, NM(144), Value(t261385), SITE(170717)); t261385; });
(void)({ const Value t261386 = c2_102753; invoke(t261386, NM(141), SITE(170718), nullptr, uint32_t(0)); });
(void)({ const Value t261387 = c2_102753; ({ const Value t261388[] = {Value(X_102755), Value(Y_102756), Value((0.155 * num(k_102754))), Value(0.0), G.TAU86_5223}; invoke(t261387, NM(158), SITE(170719), t261388, uint32_t(5)); }); });
(void)({ const Value t261389 = c2_102753; invoke(t261389, NM(143), SITE(170720), nullptr, uint32_t(0)); });
(void)({ const Value t261390 = c2_102753; invoke(t261390, NM(145), SITE(170721), nullptr, uint32_t(0)); });
(void)({ const Value t261391 = TX(5389); set(c2_102753, NM(49), t261391, SITE(170722)); t261391; });
(void)({ const Value t261392 = c2_102753; invoke(t261392, NM(141), SITE(170723), nullptr, uint32_t(0)); });
(void)({ const Value t261393 = c2_102753; ({ const Value t261394[] = {Value((X_102755 + ((equal(get(o_102743, NM(96), SITE(170724)), Value((-1.0))) ? (-0.16) : 0.02) * num(k_102754)))), Value((Y_102756 - (0.05 * num(k_102754)))), Value((0.14 * num(k_102754))), Value((0.085 * num(k_102754))), Value((0.02 * num(k_102754)))}; invoke(t261393, NM(1487), SITE(170725), t261394, uint32_t(5)); }); });
(void)({ const Value t261395 = c2_102753; invoke(t261395, NM(143), SITE(170726), nullptr, uint32_t(0)); });
return undefined;
}
// function 165983
Value w19892(const Call& c) { (void)c;      
return Value(0.0);
}
// function 166150
Value w19912(const Call& c) { (void)c;   const Value k_102827 = c.fn->held_()[0];  Value c3_102829 = c[0]; 
return Value(equal(get(c3_102829, NM(117), SITE(171088)), k_102827));
}
// box 166678
Value w20005(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_102985 = c[0]; Value t262474 = c[1]; if (t262474.undef()) t262474 = get(g_102985, NM(1902), SITE(171938)); Value rows3_102986 = t262474; 
if (equal(get(g_102985, NM(9), SITE(171939)), TX(2852))) {
return ({ const Value t262475 = self; ({ const Value t262476[] = {g_102985}; invoke(t262475, NM(3912), SITE(171940), t262476, uint32_t(1)); }); });
}
return glue({TX(17792), (truthy(get(g_102985, NM(1322), SITE(171941))) ? TX(17793) : TX(26)), TX(4652), (truthy(get(g_102985, NM(1888), SITE(171943))) ? glue({TX(17794), ({ const Value t262477[] = {get(g_102985, NM(1888), SITE(171942))}; call(G.h3_5297, undefined, t262477, uint32_t(1)); }), TX(17795)}) : TX(26)), (truthy(get(g_102985, NM(60), SITE(171945))) ? glue({TX(15840), ({ const Value t262478[] = {get(g_102985, NM(60), SITE(171944))}; call(G.h3_5297, undefined, t262478, uint32_t(1)); }), TX(4684)}) : TX(26)), ({ const Value t262481 = ({ const Value t262479 = rows3_102986; ({ const Value t262480[] = {Value(function(w20006, "", 1, {self}, 2))}; invoke(t262479, NM(41), SITE(171946), t262480, uint32_t(1)); }); }); ({ const Value t262482[] = {TX(26)}; invoke(t262481, NM(42), SITE(171947), t262482, uint32_t(1)); }); }), TX(4638)});
}
// function 166716
Value w20027(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_103029 = c[0]; 
return ({ const Value t262664 = self; ({ const Value t262665[] = {c2_103029}; invoke(t262664, NM(1364), SITE(172141), t262665, uint32_t(1)); }); });
}
// function 166823
Value w20077(const Call& c) { Globals& G = *now_; (void)c;     const Value t262970 = listOf(c[0]); Value n3_103149 = element(t262970, 0.0); Value y_103150 = element(t262970, 1.0); 
return glue({TX(17923), (truthy(y_103150) ? TX(2400) : TX(26)), TX(4652), ({ const Value t262971[] = {n3_103149}; call(G.h3_5297, undefined, t262971, uint32_t(1)); }), TX(4655)});
}
// press2 167668
Value w20169(const Call& c) { (void)c;     Value el2_103289 = c[0]; Value down5_103290 = c[1]; Value up6_103291 = c[2]; 
Box* id_103292 = box(null);
(void)({ const Value t263662 = el2_103289; ({ const Value t263663[] = {TX(4660), Value(function(w20170, "", 1, {el2_103289, Value(reinterpret_cast<uint64_t>(id_103292), 0), down5_103290}, 2))}; invoke(t263662, NM(2307), SITE(173081), t263663, uint32_t(2)); }); });
for (Walk t263664(listed({TX(4662), TX(4663)})); t263664.next();) { Value n3_103294 = t263664.now();
(void)({ const Value t263665 = el2_103289; ({ const Value t263666[] = {n3_103294, Value(function(w20171, "", 1, {Value(reinterpret_cast<uint64_t>(id_103292), 0), el2_103289, up6_103291}, 2))}; invoke(t263665, NM(2307), SITE(173082), t263666, uint32_t(2)); }); });
}
return undefined;
}
// fixed2 168210
Value w20267(const Call& c) { Globals& G = *now_; (void)c;     Value k_103360 = c[0]; 
return ({ const bool t264045 = !!truthy(get(G.S36_5332, NM(2253), SITE(173454))); !t264045 ? Value(t264045) : ({ const Value t264044 = ({ const Value t264035 = listed({TX(2877), TX(2425), TX(2701), TX(18083), TX(3222)}); ({ const Value t264036[] = {k_103360}; invoke(t264035, NM(249), SITE(173455), t264036, uint32_t(1)); }); }); truthy(t264044) ? t264044 : ({ const Value t264043 = ({ const Value t264037 = k_103360; ({ const Value t264038[] = {TX(18084)}; invoke(t264037, NM(331), SITE(173456), t264038, uint32_t(1)); }); }); !truthy(t264043) ? t264043 : Value(!truthy(({ const Value t264039 = G.OURS3_5457; ({ const Value t264040[] = {({ const Value t264041 = k_103360; ({ const Value t264042[] = {Value(5.0)}; invoke(t264041, NM(197), SITE(173457), t264042, uint32_t(1)); }); })}; invoke(t264039, NM(249), SITE(173458), t264040, uint32_t(1)); }); }))); }); }); });
}
// send 168720
Value w20391(const Call& c) { Globals& G = *now_; (void)c;     Value k_103524 = c[0]; Value v_103525 = c[1]; 
return ({ const Value t264838 = G.host3_5313; ({ const Value t264839[] = {k_103524, v_103525}; invoke(t264838, NM(2269), SITE(174185), t264839, uint32_t(2)); }); });
}
// levelName 168791
Value w20405(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t264873[] = {get(G.S36_5332, NM(401), SITE(174208)), call(G.ruled2_5386, undefined, nullptr, uint32_t(0))}; call(G.levelName_3824, undefined, t264873, uint32_t(2)); });
}
void endOf43() {}
extern const Place PLACES43[] = {{(const void*)f71, "shadows.js:40 turn5"},
{(const void*)w151, "waterface.js:38 function"},
{(const void*)w328, "road.js:23 function"},
{(const void*)w651, "fauna.js:275 function"},
{(const void*)w677, "wildkin.js:56 function"},
{(const void*)w818, "restplace.js:40 function"},
{(const void*)w820, "restplace.js:41 function"},
{(const void*)w871, "stationlocal.js:60 function"},
{(const void*)w887, "stationlocal.js:69 function"},
{(const void*)w1095, "stationwild.js:30 function"},
{(const void*)w1112, "stationwild.js:39 function"},
{(const void*)g1143, "stationwild.js:54 function"}, {(const void*)w1143, "stationwild.js:54 function"},
{(const void*)g1257, "stationrest.js:67 function"}, {(const void*)w1257, "stationrest.js:67 function"},
{(const void*)g1261, "stationrest.js:71 function"}, {(const void*)w1261, "stationrest.js:71 function"},
{(const void*)f1346, "stationmoon.js:11 B12"},
{(const void*)g1370, "stationmoon.js:21 function"}, {(const void*)w1370, "stationmoon.js:21 function"},
{(const void*)f1464, "africabeasts.js:105 paintMarks"},
{(const void*)f1496, "bodylight.js:24 Y"},
{(const void*)f1506, "carvents.js:44 vent"},
{(const void*)f1530, "carart.js:1192 at14"},
{(const void*)f1531, "carart.js:1193 cut3"},
{(const void*)f1565, "carart.js:1288 dir"},
{(const void*)w1573, "carart.js:1296 function"},
{(const void*)w1576, "carart.js:1299 function"},
{(const void*)f1621, "carart.js:1403 turned3"},
{(const void*)w1649, "cloudpaint.js:13 function"},
{(const void*)f1705, "weather.js:182 find2"},
{(const void*)w1713, "weatherview.js:22 function"},
{(const void*)w1742, "roadcut.js:17 function"},
{(const void*)w1836, "roadpaint.js:66 function"},
{(const void*)w1858, "roadpaint.js:81 function"},
{(const void*)f1890, "light.js:107 mean"},
{(const void*)f1895, "light.js:117 share6"},
{(const void*)f1912, "lightview.js:17 beams"},
{(const void*)f1915, "lightview.js:30 glint"},
{(const void*)w2128, "roadview.js:668 function"},
{(const void*)f2198, "roadview.js:256 nearAt"},
{(const void*)w2250, "roadview.js:570 function"},
{(const void*)f2265, "roadview.js:739 lay3"},
{(const void*)w2296, "alpsvillage.js:35 function"},
{(const void*)w2309, "alpsland.js:65 function"},
{(const void*)w2358, "nevadaview.js:130 function"},
{(const void*)w2387, "nevadaland.js:41 function"},
{(const void*)w2515, "nevadacity.js:161 function"},
{(const void*)f2570, "africaview.js:115 over9"}, {(const void*)w2570, "africaview.js:115 over9"},
{(const void*)f2631, "asiaview.js:85 at14"},
{(const void*)w2654, "asiaview.js:121 function"},
{(const void*)f2671, "asiaview.js:147 r"},
{(const void*)f2755, "asiaplaces.js:139 r"}, {(const void*)w2755, "asiaplaces.js:139 r"},
{(const void*)w2856, "floridaview.js:329 function"},
{(const void*)f2959, "mooncity.js:26 design"},
{(const void*)f2988, "mooncity.js:63 person3"},
{(const void*)f3073, "mooncity.js:147 F6"},
{(const void*)w3074, "mooncity.js:150 function"},
{(const void*)f3224, "moonlockview.js:131 boardFace"},
{(const void*)f3302, "japankit.js:141 lo"},
{(const void*)w3321, "japankit.js:170 function"},
{(const void*)f3358, "japantokyo.js:77 half5"},
{(const void*)f3411, "japantokyo.js:174 hh"},
{(const void*)f3510, "japansights.js:66 cardealer"}, {(const void*)w3510, "japansights.js:66 cardealer"},
{(const void*)w3582, "mould.js:24 function"},
{(const void*)f3768, "mend.js:14 put6"},
{(const void*)w3788, "mend.js:26 function"},
{(const void*)w3863, "form3.js:136 round13"},
{(const void*)f3917, "form3.js:155 drawn"},
{(const void*)w3983, "lineup.js:41 tone3"},
{(const void*)f4252, "solid.js:34 Y"},
{(const void*)f4269, "solid.js:49 thin2"},
{(const void*)f4278, "solid.js:57 W8"}, {(const void*)w4278, "solid.js:57 W8"},
{(const void*)w4283, "solid.js:59 function"},
{(const void*)w4369, "solid.js:121 function"},
{(const void*)w4415, "traffic.js:152 function"},
{(const void*)w4491, "moonview.js:38 function"},
{(const void*)w4504, "sides.js:10 function"},
{(const void*)f4529, "scene.js:228 shred"},
{(const void*)w4653, "builder.js:117 function"},
{(const void*)w4654, "builder.js:117 function"},
{(const void*)w4982, "career.js:871 function"},
{(const void*)w4984, "career.js:871 function"},
{(const void*)w5063, "shoprudy.js:37 function"},
{(const void*)w5071, "shoprudy.js:39 function"},
{(const void*)w5102, "shopmarta.js:13 function"},
{(const void*)w5147, "shopunder.js:47 function"},
{(const void*)w5159, "shopollie.js:55 function"},
{(const void*)w5294, "shophome.js:55 function"},
{(const void*)w5386, "shopshed.js:141 shedBlown"},
{(const void*)w5410, "shopshed.js:184 at"},
{(const void*)f5421, "shopshed.js:198 x"},
{(const void*)f5422, "shopshed.js:198 sink"},
{(const void*)w5425, "shopshed.js:201 function"},
{(const void*)w5437, "shopshed.js:219 function"},
{(const void*)f5660, "shoplife.js:63 weeks3"},
{(const void*)w5756, "shopbig.js:54 function"},
{(const void*)w5899, "shim.js:2 getItem"},
{(const void*)w5999, "motion.js:47 step"},
{(const void*)w6032, "tune.js:2 at"},
{(const void*)w6054, "draw.js:79 function"},
{(const void*)w6056, "draw.js:82 clear"},
{(const void*)w6192, "dials2.js:120 back"},
{(const void*)w6330, "swaps.js:420 function"},
{(const void*)w6410, "dials.js:180 live"},
{(const void*)w6472, "dials.js:334 X"},
{(const void*)w6742, "germanchurches.js:11 onion"},
{(const void*)w6851, "alpsview.js:59 peakcable"},
{(const void*)w6950, "germanysights.js:37 cooling"},
{(const void*)w7159, "germanylittles.js:63 canoes"},
{(const void*)w7305, "roadfast.js:10 fresh"},
{(const void*)w7361, "roadclose.js:21 step"},
{(const void*)w7431, "roadroom.js:57 function"},
{(const void*)w7452, "roadhand.js:42 near"},
{(const void*)w7479, "traffic.js:15 function"},
{(const void*)w7570, "figure.js:53 pour"},
{(const void*)w7668, "fauna.js:107 sitAt"},
{(const void*)w7679, "fauna.js:122 build"},
{(const void*)w7744, "roadside.js:64 kerb"},
{(const void*)g7815, "stationroom.js:33 pay"}, {(const void*)w7815, "stationroom.js:33 pay"},
{(const void*)w7883, "roadstop.js:162 function"},
{(const void*)w7932, "stationlocal.js:35 function"},
{(const void*)w7956, "stationrest.js:32 function"},
{(const void*)g7975, "stationplays.js:75 function"}, {(const void*)w7975, "stationplays.js:75 function"},
{(const void*)w8025, "stationplays.js:106 function"},
{(const void*)g8043, "stationplays.js:115 function"}, {(const void*)w8043, "stationplays.js:115 function"},
{(const void*)w8411, "paint.js:96 idOf"},
{(const void*)w8414, "carvents.js:37 function"},
{(const void*)w8459, "carart.js:1321 function"},
{(const void*)w8529, "shopthings.js:1 pegboard"},
{(const void*)w8698, "cloudpaint.js:173 function"},
{(const void*)w8720, "clouds.js:95 function"},
{(const void*)w8744, "weather.js:35 seeing"},
{(const void*)w8789, "wild.js:30 paint"},
{(const void*)w8938, "shopthings.js:26 function"},
{(const void*)w9152, "light.js:144 stutter"},
{(const void*)w9180, "shelter.js:11 function"},
{(const void*)w9286, "alpssights.js:65 function"},
{(const void*)w9345, "alpsvillage.js:49 foot3"},
{(const void*)w9368, "alpsland.js:5 lago"},
{(const void*)w9431, "alpsregions.js:36 species"},
{(const void*)w9540, "nevadaview.js:17 glow"},
{(const void*)w9561, "nevadaview.js:41 creosote"},
{(const void*)f9624, "nevadaview.js:251 d"},
{(const void*)w9730, "nevadaland.js:74 function"},
{(const void*)w9744, "nevadaland.js:139 function"},
{(const void*)w9778, "nevadaregions.js:35 species"},
{(const void*)w9840, "nevadasights.js:33 trackcamp"},
{(const void*)w9898, "nevadasights.js:102 function"},
{(const void*)w9998, "nevadalittles.js:55 guitar"},
{(const void*)w10106, "nevadalittles.js:187 javelinas"},
{(const void*)f10158, "nevadacity.js:101 wing3"},
{(const void*)w10194, "africaplants.js:3 function"},
{(const void*)w10246, "africaplants.js:32 maize"},
{(const void*)w10270, "africalittles.js:4 some"},
{(const void*)w10278, "africalittles.js:23 shade4"},
{(const void*)w10339, "africalittles.js:68 function"},
{(const void*)w10498, "stalls.js:24 streetAll"},
{(const void*)w10585, "asiaview.js:17 text"},
{(const void*)w10600, "asiaview.js:40 frond"},
{(const void*)w10606, "asiaview.js:47 jungle"},
{(const void*)w10672, "asiaview.js:285 function"},
{(const void*)w10785, "asiaplaces.js:174 jeeps"},
{(const void*)w10839, "asiaplaces.js:237 toddyman"},
{(const void*)f10948, "africaplaces.js:194 f3"},
{(const void*)w11013, "africa.js:65 species"},
{(const void*)w11018, "africa.js:80 species"},
{(const void*)w11044, "africa.js:193 season"},
{(const void*)w11107, "asiabazaar.js:71 wat"},
{(const void*)w11128, "asia.js:13 steep"},
{(const void*)w11166, "floridaview.js:8 boat2"},
{(const void*)w11276, "floridaview.js:211 function"},
{(const void*)w11353, "floridaview.js:350 shop"},
{(const void*)w11374, "floridaplaces.js:23 ends2"},
{(const void*)f11426, "floridaplaces.js:179 r"},
{(const void*)w11435, "floridaplaces.js:190 trainingtrack"},
{(const void*)w11508, "floridaplaces.js:256 function"},
{(const void*)w11611, "florida.js:71 function"},
{(const void*)w11681, "moonplace.js:46 levelled"},
{(const void*)w11685, "moonstamp.js:10 constructor"},
{(const void*)w11706, "moonstamp.js:54 function"},
{(const void*)f11751, "moontown.js:30 r"},
{(const void*)w11781, "moontown.js:64 crates"},
{(const void*)w11823, "moontown.js:116 guide"},
{(const void*)w12023, "moonrest.js:11 function"},
{(const void*)w12134, "japankit.js:16 bon"},
{(const void*)w12143, "japankit.js:39 down2"},
{(const void*)w12169, "japankit.js:89 sugi"},
{(const void*)w12229, "japantokyo.js:134 flats2"},
{(const void*)w12280, "japansights.js:62 bath2"},
{(const void*)w12328, "japanplaces.js:62 fishharbour"},
{(const void*)w12419, "japanlittles.js:70 hasa"},
{(const void*)w12449, "japanlittles.js:98 potplants"},
{(const void*)w12471, "japanlittles.js:121 netpile"},
{(const void*)w12503, "japanlittles.js:152 function"},
{(const void*)w12516, "japancars.js:40 price"},
{(const void*)w12767, "sites.js:94 crop"},
{(const void*)w12877, "mend.js:4 B9"},
{(const void*)w12950, "moon.js:26 function"},
{(const void*)f13022, "moon.js:85 V3"},
{(const void*)w13067, "moon.js:121 function"},
{(const void*)w13148, "moon.js:155 function"},
{(const void*)f13209, "moon.js:230 across2"},
{(const void*)w13285, "lineup.js:35 function"},
{(const void*)w13357, "scene.js:25 constructor"},
{(const void*)w13375, "scene.js:46 lowOf"},
{(const void*)w13424, "scene.js:90 function"},
{(const void*)w13522, "scene.js:167 function"},
{(const void*)w13538, "scene.js:196 function"},
{(const void*)w13563, "scene.js:217 function"},
{(const void*)w13603, "scene.js:278 want"},
{(const void*)w13604, "scene.js:279 ring6"},
{(const void*)w13615, "sky.js:7 lifeOf"},
{(const void*)f13692, "traffic.js:8 cut3"},
{(const void*)w13753, "traffic.js:143 nose"},
{(const void*)w13765, "traffic.js:177 back"},
{(const void*)w13794, "traffic.js:236 back"},
{(const void*)w14005, "traffic.js:600 function"},
{(const void*)w14066, "traffic.js:670 back"},
{(const void*)f14145, "eight.js:631 tube7"},
{(const void*)w14213, "young.js:311 bonnet"},
{(const void*)w14253, "young.js:662 front"},
{(const void*)w14341, "icons.js:5 sec3"},
{(const void*)w14438, "cars3.js:158 draw"},
{(const void*)w14442, "cars3.js:198 bonnet"},
{(const void*)w14596, "hoods.js:88 draw"},
{(const void*)w14604, "hoods.js:95 draw"},
{(const void*)w14610, "hoods.js:102 draw"},
{(const void*)f14627, "out.js:17 key7"},
{(const void*)w14629, "out.js:17 function"},
{(const void*)w14679, "maker.js:7 tex"},
{(const void*)w14709, "mirror.js:13 function"},
{(const void*)w14722, "mirror.js:26 step"},
{(const void*)w14749, "herd.js:23 function"},
{(const void*)w14760, "moonview.js:10 function"},
{(const void*)w14771, "moonview.js:44 constructor"},
{(const void*)w14833, "others.js:14 sure"},
{(const void*)f14910, "view.js:48 O2"}, {(const void*)w14910, "view.js:48 O2"},
{(const void*)f14941, "view.js:81 w"},
{(const void*)w14947, "view.js:89 run"},
{(const void*)w14948, "view.js:90 function"},
{(const void*)w15036, "clocks.js:216 chief"},
{(const void*)w15046, "clocks.js:227 function"},
{(const void*)w15056, "clocks.js:245 function"},
{(const void*)f15175, "eight.js:76 tube7"},
{(const void*)w15351, "scene.js:250 run5"},
{(const void*)f15441, "scene.js:592 body3"},
{(const void*)w15467, "scene.js:655 function"},
{(const void*)w15491, "crash.js:68 look"},
{(const void*)w15508, "crash.js:116 card"},
{(const void*)w15545, "ride.js:52 ahead"},
{(const void*)w15583, "strip.js:76 frame"},
{(const void*)w15596, "order.js:4 function"},
{(const void*)w15653, "garage.js:41 function"},
{(const void*)w15655, "garage.js:44 open"},
{(const void*)w15674, "garage.js:72 function"},
{(const void*)w15703, "crowd.js:32 constructor"},
{(const void*)w15704, "crowd.js:39 fresh"},
{(const void*)w15900, "surroundlife.js:103 function"},
{(const void*)w16027, "surroundlife.js:211 function"},
{(const void*)w16032, "surround.js:6 lim4"},
{(const void*)w16083, "surround.js:85 function"},
{(const void*)w16147, "surround.js:153 function"},
{(const void*)w16155, "surround.js:161 function"},
{(const void*)w16162, "surround.js:163 function"},
{(const void*)w16230, "surround.js:247 do"},
{(const void*)w16356, "station.js:213 function"},
{(const void*)w16454, "announcer.js:86 function"},
{(const void*)w16458, "announcer.js:90 function"},
{(const void*)w16501, "stage.js:60 function"},
{(const void*)w16615, "venue.js:112 function"},
{(const void*)w16632, "venue.js:121 function"},
{(const void*)w16889, "story.js:53 then"},
{(const void*)w16890, "story.js:54 act"},
{(const void*)w17028, "story.js:305 act"},
{(const void*)w17154, "career.js:16 an"},
{(const void*)w17211, "career.js:225 groundOf"},
{(const void*)w17216, "career.js:229 lastRuns"},
{(const void*)w17309, "career.js:461 function"},
{(const void*)w17318, "career.js:463 text"},
{(const void*)w17342, "career.js:470 title"},
{(const void*)w17610, "career.js:957 function"},
{(const void*)w17616, "career.js:959 function"},
{(const void*)w17658, "career.js:982 diary"},
{(const void*)w17699, "careerrun.js:50 tick"},
{(const void*)w17707, "careerrun.js:70 count"},
{(const void*)w17766, "shoprudy.js:67 function"},
{(const void*)w17799, "shopcar.js:11 function"},
{(const void*)w17853, "shopway.js:17 blow2"},
{(const void*)w17944, "shopollie.js:84 lift4"},
{(const void*)w18069, "shophome.js:1 HALF"},
{(const void*)w18123, "shopdrive.js:59 function"},
{(const void*)w18212, "shophome.js:94 function"},
{(const void*)w18233, "shophome.js:122 at"},
{(const void*)w18286, "shophome.js:148 function"},
{(const void*)w18322, "shopshed.js:58 function"},
{(const void*)w18335, "shopshed.js:75 tyres"},
{(const void*)w18360, "shopshed.js:101 function"},
{(const void*)w18402, "shopshed.js:178 backseat"},
{(const void*)w18448, "shopacts.js:185 whoFor"},
{(const void*)w18633, "shopsound.js:31 function"},
{(const void*)w18645, "shopsound.js:41 function"},
{(const void*)w18648, "shopsound.js:46 function"},
{(const void*)w18761, "shop.js:114 function"},
{(const void*)w18783, "shopview.js:24 put"},
{(const void*)w18876, "shopbig.js:47 page2"},
{(const void*)w18927, "firstplaces.js:7 rng7"},
{(const void*)w18952, "firstplaces.js:47 cloth3"},
{(const void*)f18973, "firstplaces.js:92 out9"},
{(const void*)w19099, "firstevening.js:161 function"},
{(const void*)w19291, "weekcard.js:77 clock"},
{(const void*)w19524, "storyart.js:56 function"},
{(const void*)w19640, "storyart.js:121 function"},
{(const void*)w19712, "storyart.js:161 live"},
{(const void*)w19779, "storyart.js:186 gate94"},
{(const void*)w19863, "storyart.js:214 function"},
{(const void*)w19884, "storyart.js:237 function"},
{(const void*)w19892, "storyart.js:251 function"},
{(const void*)w19912, "storyview.js:62 function"},
{(const void*)w20005, "careerview.js:156 box"},
{(const void*)w20027, "careerview.js:178 function"},
{(const void*)w20077, "careerview.js:235 function"},
{(const void*)w20169, "main.js:211 press2"},
{(const void*)w20267, "main.js:299 fixed2"},
{(const void*)w20391, "main.js:412 send"},
{(const void*)w20405, "main.js:421 levelName"},
{(const void*)endOf43, nullptr}};
extern const size_t PLACED43 = sizeof PLACES43 / sizeof(Place);
