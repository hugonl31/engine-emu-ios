#include "game.hpp"
// glass 11379
Value f86(Value P15_9245, Value d_9246, Value y02_9247, Value y12_9248, Value f3_9249) { Globals& G = *now_; if (missing(f3_9249)) f3_9249 = Value(1.6); 
(void)({ const Value t939 = P15_9245; ({ const Value t940[] = {d_9246, Value((2.0 * num(f3_9249))), TX(70), Value(1.0)}; invoke(t939, NM(117), SITE(445), t940, uint32_t(4)); }); });
(void)({ const Value t941 = P15_9245; ({ const Value t942[] = {d_9246, y02_9247, y12_9248, listed({listed({Value(0.0), listed({Value(27.0), Value(34.0), Value(39.0)})}), listed({Value(0.55), listed({Value(38.0), Value(48.0), Value(55.0)})}), listed({Value(1.0), G.SKY_455})})}; invoke(t941, NM(127), SITE(446), t942, uint32_t(4)); }); });
return undefined;
}
// function 13546
Value w122(const Call& c) { (void)c;     Value v_9402 = c[0]; 
return Value((num(v_9402) * 0.7));
}
// at19 23854
Value f278(double i_10634, Value P15_10626, Value n3_10627) { 
return element(P15_10626, Jmax(0.0, Jmin((num(n3_10627) - 1.0), i_10634)));
}
// function 23916
Value w292(const Call& c) { (void)c;     Value t_10688 = c[0]; 
return ({ const Value t3978 = t_10688; invoke(t3978, NM(328), SITE(2065), nullptr, uint32_t(0)); });
}
// function 24163
Value w317(const Call& c) { (void)c;   const Value p_10720 = c.fn->held_()[0]; const Value tone3_10730 = c.fn->held_()[1]; const Value ctx_10712 = c.fn->held_()[2]; const Value d_10719 = c.fn->held_()[3];  Value c2_10838 = c[0]; Value n3_10839 = c[1]; 
return ({ const Value t4548 = element(p_10720, add(TX(369), n3_10839)); !truthy(t4548) ? t4548 : ({ ({ const Value t4544 = ({ const Value t4543[] = {c2_10838}; call(tone3_10730, undefined, t4543, uint32_t(1)); }); set(ctx_10712, NM(289), t4544, SITE(2578)); t4544; }); ({ const double t4545 = (truthy(get(d_10719, NM(189), SITE(2579))) ? 0.8 : 1.5); set(ctx_10712, NM(290), Value(t4545), SITE(2580)); t4545; }); (({ const Value t4546 = ctx_10712; ({ const Value t4547[] = {element(p_10720, add(TX(369), n3_10839))}; invoke(t4546, NM(291), SITE(2581), t4547, uint32_t(1)); }); })); }); });
}
// lens5 25246
Value f358(Value y2_11101, double h4_11102, Value L5_11103, Value ctx_10712, Value tone3_10730) { 
Value g_11104 = ({ const Value t5699 = ctx_10712; ({ const Value t5700[] = {Value(0.0), add(y2_11101, Value(h4_11102)), Value(0.0), Value((num(y2_11101) - h4_11102))}; invoke(t5699, NM(301), SITE(3437), t5700, uint32_t(4)); }); });
(void)({ const Value t5701 = L5_11103; ({ const Value t5702[] = {Value(function(w359, "", 2, {g_11104, L5_11103, tone3_10730}, 2))}; invoke(t5701, NM(21), SITE(3438), t5702, uint32_t(1)); }); });
return g_11104;
}
// gust 38904
Value f420(Value s2_11530, double n3_11531, double way4_11532, double seed2_11533, Value f3_11534) { Globals& G = *now_; 
{ Box* j_11535 = box(Value(0.0));
for (bool t6280 = false;; t6280 = true) { if (t6280) { j_11535 = box(j_11535->v); (j_11535->v = Value((num(j_11535->v) + 1.0)));
 } if (!less(j_11535->v, Value(n3_11531), 0)) break;
{
double pace5_11536 = (0.72 + (0.56 * num(({ const Value t6281[] = {Value(seed2_11533), j_11535->v, Value(1.0)}; call(G.hash_268, undefined, t6281, uint32_t(3)); })))); Value p_11537 = ({ double t6285 = ({ double t6283 = (num(s2_11530) * pace5_11536); (t6283 / (way4_11532 * (0.85 + (0.4 * num(({ const Value t6282[] = {Value(seed2_11533), j_11535->v, Value(2.0)}; call(G.hash_268, undefined, t6282, uint32_t(3)); })))))); }); add(Value(t6285), ({ const Value t6284[] = {Value(seed2_11533), j_11535->v, Value(3.0)}; call(G.hash_268, undefined, t6284, uint32_t(3)); })); }); double k_11538 = std::floor(num(p_11537));
(void)({ const Value t6286[] = {Value((num(p_11537) - k_11538)), Value(pace5_11536), Value(function(w421, "", 1, {Value(seed2_11533), Value(reinterpret_cast<uint64_t>(j_11535), 0), Value(k_11538)}, 2)), j_11535->v}; call(f3_11534, undefined, t6286, uint32_t(4)); });
}
} }
return undefined;
}
// function 39409
Value w450(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;  const Value soft9_11711 = c.fn->held_()[0]; const Value add11_11726 = c.fn->held_()[1];  Value t_11727 = c[0]; Value q2_11728 = c[1]; 
if ((less(t_11727, Value(1.0), 3) && (equal(q2_11728, TX(534)) || less(element(({ const Value t6526[] = {q2_11728}; call(G.colourOf_1143, undefined, t6526, uint32_t(1)); }), 1.0), Value(0.02), 0)))) {
(void)({ const Value t6527 = soft9_11711; ({ const Value t6528[] = {self}; invoke(t6527, NM(307), SITE(4099), t6528, uint32_t(1)); }); });
}
(void)({ const Value t6529 = add11_11726; ({ const Value t6530[] = {self, t_11727, q2_11728}; invoke(t6529, NM(516), SITE(4100), t6530, uint32_t(3)); }); });
return undefined;
}
// flood 39695
Value w492(const Call& c) { (void)c;   const Value L5_11878 = c.fn->held_()[0]; Box* P15_11893 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value c2_11875 = c.fn->held_()[2]; const Value Y_11887 = c.fn->held_()[3]; const Value css12_11876 = c.fn->held_()[4]; const double y_11883 = num(c.fn->held_()[5]); const double m3_11880 = num(c.fn->held_()[6]);  Value l_11943 = c[0]; Value t6795 = c[1]; if (t6795.undef()) t6795 = Value(0.4); Value a2_11944 = t6795; Value t6796 = c[2]; if (t6796.undef()) t6796 = Value(0.0); Value p_11945 = t6796; 
double v_11946 = (num(({ const Value t6797 = L5_11878; ({ const Value t6798[] = {p_11945}; invoke(t6797, NM(577), SITE(4250), t6798, uint32_t(1)); }); })) * num(a2_11944));
if ((v_11946 < 0.01)) {
return undefined;
}
(void)({ const Value t6799 = P15_11893->v; ({ const Value t6800[] = {l_11943}; invoke(t6799, NM(314), SITE(4251), t6800, uint32_t(1)); }); });
double a0_11947 = 1000000000.0; double a1_11948 = (-1000000000.0);
for (Walk t6801(l_11943); t6801.next();) { const Value t6802 = listOf(t6801.now()); Value b_11950 = element(t6802, 1.0);
{
(void)(a0_11947 = Jmin(a0_11947, num(b_11950)));
(void)(a1_11948 = Jmax(a1_11948, num(b_11950)));
}
}
Value G22_11949 = ({ const Value t6803 = c2_11875; ({ const Value t6804[] = {Value(0.0), Value(f479(Value(a0_11947), y_11883, m3_11880)), Value(0.0), Value(f479(Value(a1_11948), y_11883, m3_11880))}; invoke(t6803, NM(301), SITE(4252), t6804, uint32_t(4)); }); });
(void)({ const Value t6805 = G22_11949; ({ const Value t6806[] = {Value(0.0), ({ const Value t6807[] = {listed({Value(255.0), Value(214.0), Value(150.0)}), Value(Jmin(1.0, (1.25 * v_11946)))}; call(css12_11876, undefined, t6807, uint32_t(2)); })}; invoke(t6805, NM(45), SITE(4253), t6806, uint32_t(2)); }); });
(void)({ const Value t6808 = G22_11949; ({ const Value t6809[] = {Value(0.45), ({ const Value t6810[] = {listed({Value(255.0), Value(210.0), Value(146.0)}), Value((0.62 * v_11946))}; call(css12_11876, undefined, t6810, uint32_t(2)); })}; invoke(t6808, NM(45), SITE(4254), t6809, uint32_t(2)); }); });
(void)({ const Value t6811 = G22_11949; ({ const Value t6812[] = {Value(1.0), ({ const Value t6813[] = {listed({Value(255.0), Value(206.0), Value(140.0)}), Value(0.0)}; call(css12_11876, undefined, t6813, uint32_t(2)); })}; invoke(t6811, NM(45), SITE(4255), t6812, uint32_t(2)); }); });
(void)({ const Value t6814 = G22_11949; set(c2_11875, NM(27), t6814, SITE(4256)); t6814; });
(void)({ const Value t6815 = c2_11875; invoke(t6815, NM(204), SITE(4257), nullptr, uint32_t(0)); });
return undefined;
}
// function 41338
Value w563(const Call& c) { (void)c;   const Value z_12620 = c.fn->held_()[0]; const Value G22_12622 = c.fn->held_()[1]; const Value g_12621 = c.fn->held_()[2];  Value q2_12644 = c[0]; 
return Value((equal(get(q2_12644, NM(493), SITE(5084)), z_12620) && equal(Value(std::floor((num(get(q2_12644, NM(103), SITE(5085))) / num(G22_12622)))), g_12621)));
}
// P15 42194
Value f578(Value c2_12757, Value K2_12751) { 
return ({ const Value t8375 = K2_12751; ({ const Value t8376[] = {({ const Value t8377 = get(K2_12751, NM(207), SITE(5238)); ({ const Value t8378[] = {c2_12757}; invoke(t8377, NM(193), SITE(5239), t8378, uint32_t(1)); }); }), get(get(K2_12751, NM(207), SITE(5240)), NM(104), SITE(5241)), Value(0.1)}; invoke(t8375, NM(556), SITE(5242), t8376, uint32_t(3)); }); });
}
// function 46432
Value w634(const Call& c) { (void)c;     Value v_13232 = c[0]; 
return Value(Jmin(240.0, num(add(v_13232, Value(26.0)))));
}
// function 46452
Value w637(const Call& c) { (void)c;   const Value w_13208 = c.fn->held_()[0];  const Value t9712 = listOf(c[0]); Value a2_13243 = element(t9712, 0.0); Value b_13244 = element(t9712, 1.0); 
return listed({Value((num(w_13208) - num(a2_13243))), b_13244});
}
// near15 48481
Value f659(double a2_13408, double b_13409, Value d_13363) { 
return ({ const Value t9894 = d_13363; ({ const Value t9895[] = {Value(a2_13408), Value(b_13409)}; invoke(t9894, NM(664), SITE(6141), t9895, uint32_t(2)); }); });
}
// turnOf4 48795
double f693(Value i_13681, Value towny_13541, Value c2_13492, Box* journeys9_13433, Box* JOURNEYS_13427, Box* seed2_13423, Box* REG_13426) { 
return (truthy(towny_13541) ? Jmod(num(add(({ const Value t10535 = f746(get(c2_13492, NM(632), SITE(6526)), journeys9_13433, JOURNEYS_13427, seed2_13423); ({ const Value t10536[] = {Value(function(w694, "", 2, {c2_13492, Value(reinterpret_cast<uint64_t>(REG_13426), 0)}, 2)), get(c2_13492, NM(632), SITE(6527))}; invoke(t10535, NM(132), SITE(6528), t10536, uint32_t(2)); }); }), i_13681)), 2.0) : (truthy(({ const Value t10539 = ({ const Value t10538 = ({ const Value t10537 = i_13681; truthy(t10537) ? t10537 : Value((Jmod(num(get(c2_13492, NM(495), SITE(6529))), 2.0) == 0.0)); }); truthy(t10538) ? t10538 : f740(f754(c2_13492, journeys9_13433, JOURNEYS_13427, seed2_13423), TX(492), REG_13426); }); truthy(t10539) ? t10539 : f740(f753(c2_13492, journeys9_13433, JOURNEYS_13427, seed2_13423), TX(492), REG_13426); })) ? 1.0 : 0.0));
}
// function 48825
Value w702(const Call& c) { (void)c;   Box* top3_13505 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_13703 = c[0]; 
return Value(({ Value t10593 = get(q2_13703, NM(7), SITE(6566)); less(t10593, top3_13505->v, 0); }));
}
// again4 48855
Value f707(Value what_13725, Value x2_13726, Value put__13548) { 
return ({ const Value t10600 = put__13548; ({ const Value t10601[] = {Value(function(w708, "", 1, {what_13725, x2_13726}, 2))}; invoke(t10600, NM(73), SITE(6574), t10601, uint32_t(1)); }); });
}
// prev 48577
Value f754(Value c2_13883, Box* journeys9_13433, Box* JOURNEYS_13427, Box* seed2_13423) { 
return (truthy(get(c2_13883, NM(495), SITE(6723))) ? ({ Value t10767 = f746(get(c2_13883, NM(632), SITE(6719)), journeys9_13433, JOURNEYS_13427, seed2_13423); element(t10767, (num(get(c2_13883, NM(495), SITE(6720))) - 1.0)); }) : ({ const Value t10768 = f746(Value((num(get(c2_13883, NM(632), SITE(6721))) - 1.0)), journeys9_13433, JOURNEYS_13427, seed2_13423); ({ const Value t10769[] = {Value((-1.0))}; invoke(t10768, NM(81), SITE(6722), t10769, uint32_t(1)); }); }));
}
// function 58429
Value w1086(const Call& c) { (void)c;   Box* c2_15409 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value q2_15415 = c.fn->held_()[1];   
(void)({ const Value t15244 = c2_15409->v; ({ const Value t15245[] = {get(q2_15415, NM(365), SITE(9700))}; invoke(t15244, NM(291), SITE(9701), t15245, uint32_t(1)); }); });
if (truthy(get(q2_15415, NM(89), SITE(9702)))) {
{
(void)f1085(q2_15415, c2_15409);
(void)({ const Value t15246 = c2_15409->v; invoke(t15246, NM(291), SITE(9703), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// edge7 59141
Value f1106(double k_15864, bool fine2_15782, Value al_15825, Value c2_15769, Value line10_15786, double lw_15785) { 
if (!fine2_15782) {
return undefined;
}
(void)({ const double t16304 = (num(al_15825) * 0.7); set(c2_15769, NM(30), Value(t16304), SITE(10444)); t16304; });
(void)({ const Value t16305 = line10_15786; set(c2_15769, NM(289), t16305, SITE(10445)); t16305; });
(void)({ const double t16306 = (lw_15785 * k_15864); set(c2_15769, NM(290), Value(t16306), SITE(10446)); t16306; });
(void)({ const Value t16307 = c2_15769; invoke(t16307, NM(291), SITE(10447), nullptr, uint32_t(0)); });
(void)({ const Value t16308 = al_15825; set(c2_15769, NM(30), t16308, SITE(10448)); t16308; });
return undefined;
}
// function 59797
Value w1127(const Call& c) { (void)c;   Box* c2_15979 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value al_15994 = c.fn->held_()[1]; Box* A3_16014 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value K2_15986 = c.fn->held_()[3]; const Value f3_16058 = c.fn->held_()[4];  Value g_16059 = c[0]; 
Value k_16060 = c2_15979->v;
(void)(A3_16014->v = (equal(g_16059, c2_15979->v) ? al_15994 : Value(1.0)));
(void)(c2_15979->v = g_16059);
(void)({ const Value t16936 = K2_15986; ({ const Value t16937[] = {g_16059}; invoke(t16936, NM(220), SITE(10721), t16937, uint32_t(1)); }); });
(void)call(f3_16058, undefined, nullptr, uint32_t(0));
(void)(c2_15979->v = k_16060);
(void)({ const Value t16938 = K2_15986; ({ const Value t16939[] = {k_16060}; invoke(t16938, NM(220), SITE(10722), t16939, uint32_t(1)); }); });
return undefined;
}
// function 62375
Value w1215(const Call& c) { (void)c;   const Value c2_16678 = c.fn->held_()[0];  const Value t18941 = listOf(c[0]); Value x_16737 = element(t18941, 0.0); Value y_16738 = element(t18941, 1.0); Value e_16739 = c[1]; 
return ({ const Value t18942 = c2_16678; const Value t18943 = element(t18942, (truthy(e_16739) ? TX(257) : TX(258))); ({ const Value t18944[] = {x_16737, y_16738}; call(t18943, t18942, t18944, uint32_t(2)); }); });
}
// at19 63254
Value f1269(Value X_17062, Value z_17063, Value PX_17039, Value PY_17040, Value world_17035) { 
return listed({({ const Value t19607[] = {X_17062, z_17063}; call(PX_17039, undefined, t19607, uint32_t(2)); }), ({ const Value t19608[] = {({ const Value t19609 = world_17035; ({ const Value t19610[] = {X_17062}; invoke(t19609, NM(42), SITE(12490), t19610, uint32_t(1)); }); }), z_17063}; call(PY_17040, undefined, t19608, uint32_t(2)); })});
}
// run9 63283
Value f1274(Value z_17074, double al_17075, double w_17076, Value c2_17034, double n3_17047, Value XS_17046, Value css12_17036, Value mark3_17053, Value PX_17039, Value PY_17040, Value world_17035) { 
(void)({ const Value t19630 = c2_17034; invoke(t19630, NM(119), SITE(12501), nullptr, uint32_t(0)); });
{ double q2_17077 = 0.0;
for (; (q2_17077 <= n3_17047); (q2_17077 = (q2_17077 + 1.0))) {
{
Value X_17078 = element(XS_17046, q2_17077);
(void)({ const Value t19632 = c2_17034; const Value t19633 = element(t19632, (truthy(q2_17077) ? TX(257) : TX(258))); ({ Arr* t19634 = array(1); spread(t19634, f1269(X_17078, ({ const Value t19635[] = {X_17078}; call(z_17074, undefined, t19635, uint32_t(1)); }), PX_17039, PY_17040, world_17035)); const Value t19634r = call(t19633, t19632, t19634->a, uint32_t(t19634->n)); keep(t19634); t19634r; }); });
}
} }
(void)({ const Value t19637 = ({ const Value t19636[] = {mark3_17053, Value(al_17075)}; call(css12_17036, undefined, t19636, uint32_t(2)); }); set(c2_17034, NM(289), t19637, SITE(12502)); t19637; });
(void)({ const double t19638 = w_17076; set(c2_17034, NM(290), Value(t19638), SITE(12503)); t19638; });
(void)({ const Value t19639 = c2_17034; invoke(t19639, NM(291), SITE(12504), nullptr, uint32_t(0)); });
return undefined;
}
// function 64671
Value w1474(const Call& c) { (void)c;   Box* i_17634 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value a2_17635 = c[0]; 
return ({ const Value t22182 = a2_17635; ({ const Value t22183[] = {(truthy(Jmod(num(i_17634->v), 2.0)) ? TX(1428) : TX(1427)), Value(8.0)}; invoke(t22182, NM(1131), SITE(14100), t22183, uint32_t(2)); }); });
}
// function 65201
Value w1554(const Call& c) { (void)c;   const Value p_17809 = c.fn->held_()[0];  Value b_17810 = c[0]; 
return ({ const Value t23418 = b_17810; ({ const Value t23419[] = {p_17809, Value(3.0)}; invoke(t23418, NM(1131), SITE(14882), t23419, uint32_t(2)); }); });
}
// function 66230
Value w1672(const Call& c) { (void)c;   const Value S44_18062 = c.fn->held_()[0]; const Value t0_18077 = c.fn->held_()[1]; const Value secs2_18075 = c.fn->held_()[2];   
return ({ const Value t25566 = get(S44_18062, NM(158), SITE(16414)); truthy(t25566) ? t25566 : Value(less(Value((num(get(S44_18062, NM(174), SITE(16415))) - num(t0_18077))), secs2_18075, 1)); });
}
// function 66456
static Sleeper g1691(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18134 = c[0]; 
Value a2_18135 = ({ const Value t25886 = S44_18134; ({ const Value t25887[] = {TX(1131), ({ const Value t25888 = S44_18134; ({ const Value t25889[] = {TX(13), TX(9)}; invoke(t25888, NM(1128), SITE(16578), t25889, uint32_t(2)); }); })}; invoke(t25886, NM(1129), SITE(16579), t25887, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t25890 = a2_18135; ({ const Value t25891[] = {({ Value t25894 = get(G.WC_2107, NM(1073), SITE(16580)); add(t25894, Value((num(({ const Value t25892 = S44_18134; ({ const Value t25893[] = {Value((-1.0)), Value(1.0)}; invoke(t25892, NM(1128), SITE(16581), t25893, uint32_t(2)); }); })) * 2.0))); }), get(G.Z_2151, NM(621), SITE(16582)), made(SHAPE(281), {({ const Value t25895 = S44_18134; ({ const Value t25896[] = {Value(0.4)}; invoke(t25895, NM(124), SITE(16583), t25896, uint32_t(1)); }); })})}; invoke(t25890, NM(1127), SITE(16584), t25891, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t25897[] = {S44_18134, a2_18135}; call(G.toilet_7485, undefined, t25897, uint32_t(2)); })});
if (truthy(({ const Value t25898 = S44_18134; ({ const Value t25899[] = {Value(0.4)}; invoke(t25898, NM(124), SITE(16585), t25899, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t25900 = a2_18135; ({ const Value t25901[] = {TX(1178), Value(3.0)}; invoke(t25900, NM(1131), SITE(16586), t25901, uint32_t(2)); }); })});
}
(void)(co_await Each{({ const Value t25902 = a2_18135; invoke(t25902, NM(143), SITE(16587), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w1691(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1691(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 67029
static Sleeper g1759(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18344 = c[0]; 
Value o_18345 = ({ const Value t27151 = S44_18344; ({ const Value t27152[] = {({ const Value t27153 = S44_18344; ({ const Value t27154[] = {TX(1118), TX(1168), TX(1342)}; invoke(t27153, NM(1128), SITE(17404), t27154, uint32_t(3)); }); }), TX(13)}; invoke(t27151, NM(1129), SITE(17405), t27152, uint32_t(2)); }); }); Value c2_18346 = ({ const Value t27155 = S44_18344; ({ const Value t27156[] = {TX(1366), o_18345}; invoke(t27155, NM(1130), SITE(17406), t27156, uint32_t(2)); }); });
(void)({ const Value t27157 = ({ 0.0; undefined; }); set(o_18345, NM(84), t27157, SITE(17407)); t27157; });
(void)(co_await Each{({ const Value t27158 = o_18345; ({ const Value t27159[] = {get(S44_18344, NM(7), SITE(17408)), get(S44_18344, NM(493), SITE(17409)), G.slow2_2145}; invoke(t27158, NM(1127), SITE(17410), t27159, uint32_t(3)); }); })});
(void)({ const bool t27160 = true; set(c2_18346, NM(1132), Value(t27160), SITE(17411)); t27160; });
(void)({ const Value t27161 = TX(1720); set(c2_18346, NM(1152), t27161, SITE(17412)); t27161; });
(void)(co_await Each{({ const Value t27162 = o_18345; ({ const Value t27163[] = {TX(499), Value(4.0)}; invoke(t27162, NM(1131), SITE(17413), t27163, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t27164 = o_18345; ({ const Value t27165[] = {TX(497), Value(3.0), made(SHAPE(272), {Value((-1.0))})}; invoke(t27164, NM(1131), SITE(17414), t27165, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t27166 = o_18345; ({ const Value t27167[] = {TX(1209), Value(4.0), made(SHAPE(272), {Value((-1.0))})}; invoke(t27166, NM(1131), SITE(17415), t27167, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t27168 = o_18345; ({ const Value t27169[] = {TX(498), ({ const Value t27170 = S44_18344; ({ const Value t27171[] = {Value(6.0), Value(12.0)}; invoke(t27170, NM(126), SITE(17416), t27171, uint32_t(2)); }); }), made(SHAPE(181), {TX(498)})}; invoke(t27168, NM(1131), SITE(17417), t27169, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t27172 = o_18345; ({ const Value t27173[] = {TX(1235), Value(2.4), made(SHAPE(272), {Value((-1.0))})}; invoke(t27172, NM(1131), SITE(17418), t27173, uint32_t(3)); }); })});
(void)({ const Value t27174 = TX(1366); set(c2_18346, NM(1152), t27174, SITE(17419)); t27174; });
(void)({ const bool t27175 = false; set(c2_18346, NM(1132), Value(t27175), SITE(17420)); t27175; });
(void)(co_await Each{({ const Value t27176 = o_18345; ({ const Value t27177[] = {Value(1.0), G.slow2_2145}; invoke(t27176, NM(143), SITE(17421), t27177, uint32_t(2)); }); })});
co_return undefined;
}
Value w1759(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1759(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 67048
static Sleeper g1760(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18347 = c[0]; 
Value T6_18348 = ({ const Value t27178 = get(S44_18347, NM(1083), SITE(17422)); ({ const Value t27179[] = {S44_18347, get(S44_18347, NM(7), SITE(17423))}; invoke(t27178, NM(1165), SITE(17424), t27179, uint32_t(2)); }); });
if (!truthy(T6_18348)) {
co_return undefined;
}
Value a2_18349 = ({ const Value t27180 = S44_18347; ({ const Value t27181[] = {({ const Value t27182 = S44_18347; ({ const Value t27183[] = {TX(1135), TX(1342), TX(1119), TX(1165), TX(53)}; invoke(t27182, NM(1128), SITE(17425), t27183, uint32_t(5)); }); }), ({ const Value t27184 = S44_18347; ({ const Value t27185[] = {TX(13), TX(9)}; invoke(t27184, NM(1128), SITE(17426), t27185, uint32_t(2)); }); })}; invoke(t27180, NM(1129), SITE(17427), t27181, uint32_t(2)); }); }); const Value t27187 = listOf(({ const Value t27186[] = {T6_18348}; call(G.seats2_2139, undefined, t27186, uint32_t(1)); })); Value q2_18350 = element(t27187, 0.0);
(void)({ const Value t27188 = ({ 0.0; undefined; }); set(a2_18349, NM(84), t27188, SITE(17428)); t27188; });
(void)(co_await Each{({ const Value t27189 = a2_18349; ({ const Value t27190[] = {element(q2_18350, 0.0), element(q2_18350, 1.0), G.slow2_2145}; invoke(t27189, NM(1127), SITE(17429), t27190, uint32_t(3)); }); })});
(void)({ const Value t27191 = element(q2_18350, 2.0); set(a2_18349, NM(370), t27191, SITE(17430)); t27191; });
Value k_18351 = ({ const Value t27192 = S44_18347; ({ const Value t27193[] = {TX(1721), Value((num(get(T6_18348, NM(7), SITE(17431))) - 0.2)), Value((G.TZ_2106 - 0.06)), made(SHAPE(294), {Value(0.77), ({ const Value t27194 = S44_18347; ({ const Value t27195[] = {TX(1722), TX(1723), TX(1695)}; invoke(t27194, NM(1128), SITE(17432), t27195, uint32_t(3)); }); })})}; invoke(t27192, NM(411), SITE(17433), t27193, uint32_t(4)); }); });
(void)({ const Value t27197 = ({ const Value t27196 = TX(1320); set(a2_18349, NM(361), t27196, SITE(17434)); t27196; }); set(a2_18349, NM(723), t27197, SITE(17435)); t27197; });
{ double i_18352 = 0.0;
for (; ({ double t27201 = i_18352; less(Value(t27201), ({ const Value t27199 = S44_18347; ({ const Value t27200[] = {Value(4.0), Value(6.0), Value(8.0)}; invoke(t27199, NM(1128), SITE(17436), t27200, uint32_t(3)); }); }), 0); }); (i_18352 = (i_18352 + 1.0))) {
{
Value p_18353 = ({ const Value t27202 = S44_18347; ({ const Value t27203[] = {TX(1619), TX(1463), TX(1320), TX(1464), ((i_18352 > 3.0) ? TX(1465) : TX(1320))}; invoke(t27202, NM(1128), SITE(17437), t27203, uint32_t(5)); }); });
(void)({ const bool t27204 = equal(p_18353, TX(1463)); set(k_18351, NM(1158), Value(t27204), SITE(17438)); t27204; });
(void)(co_await Each{({ const Value t27205 = a2_18349; ({ const Value t27206[] = {p_18353, (equal(p_18353, TX(1465)) ? ({ const Value t27207 = S44_18347; ({ const Value t27208[] = {Value(10.0), Value(20.0)}; invoke(t27207, NM(126), SITE(17439), t27208, uint32_t(2)); }); }) : ({ const Value t27209 = S44_18347; ({ const Value t27210[] = {Value(4.0), Value(9.0)}; invoke(t27209, NM(126), SITE(17440), t27210, uint32_t(2)); }); })), made(SHAPE(184), {(equal(p_18353, TX(1619)) ? TX(1123) : (equal(p_18353, TX(1463)) ? TX(1140) : (equal(p_18353, TX(1464)) ? TX(498) : ({ 0.0; undefined; })))), get(k_18351, NM(512), SITE(17441))})}; invoke(t27205, NM(1131), SITE(17442), t27206, uint32_t(3)); }); })});
(void)({ const bool t27211 = false; set(k_18351, NM(1158), Value(t27211), SITE(17443)); t27211; });
}
} }
(void)({ const double t27212 = 0.0; set(a2_18349, NM(723), Value(t27212), SITE(17444)); t27212; });
(void)({ const bool t27213 = true; set(k_18351, NM(1135), Value(t27213), SITE(17445)); t27213; });
(void)(co_await Each{({ const Value t27214 = a2_18349; ({ const Value t27215[] = {TX(1178), Value(3.0)}; invoke(t27214, NM(1131), SITE(17446), t27215, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t27216 = a2_18349; ({ const Value t27217[] = {Value(0.0), G.slow2_2145}; invoke(t27216, NM(143), SITE(17447), t27217, uint32_t(2)); }); })});
co_return undefined;
}
Value w1760(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1760(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// pee 67427
static Sleeper g1802(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_18465 = c[0]; Value d_18466 = c[1]; Value t28001 = c[2]; if (t28001.undef()) t28001 = ({ const Value t28002 = S44_18465; ({ const Value t28003[] = {Value(0.4)}; invoke(t28002, NM(124), SITE(17939), t28003, uint32_t(1)); }); }); Value girl_18467 = t28001; 
(void)({ const bool t28004 = true; set(d_18466, NM(1132), Value(t28004), SITE(17940)); t28004; });
if (truthy(girl_18467)) {
(void)({ const double t28005 = 0.8; set(d_18466, NM(991), Value(t28005), SITE(17941)); t28005; });
} else {
(void)({ const bool t28006 = true; set(d_18466, NM(1178), Value(t28006), SITE(17942)); t28006; });
}
(void)({ const Value t28007 = S44_18465; ({ const Value t28008[] = {TX(1657), Value((-30.0)), d_18466, Value(0.4)}; invoke(t28007, NM(1113), SITE(17943), t28008, uint32_t(4)); }); });
Value secs2_18468 = ({ const Value t28009 = S44_18465; ({ const Value t28010[] = {Value(2.2), Value(5.0)}; invoke(t28009, NM(126), SITE(17944), t28010, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t28011 = S44_18465; ({ const Value t28012[] = {Value((num(secs2_18468) * 0.4))}; invoke(t28011, NM(1069), SITE(17945), t28012, uint32_t(1)); }); })});
(void)({ const Value t28013 = S44_18465; ({ const Value t28014[] = {TX(1449), Value(({ Value t28015 = get(d_18466, NM(7), SITE(17946)); (num(t28015) - (num(get(d_18466, NM(370), SITE(17947))) * 0.3)); })), add(get(d_18466, NM(493), SITE(17948)), Value(0.05)), Value(90.0), made(SHAPE(286), {({ const Value t28016 = S44_18465; ({ const Value t28017[] = {Value(0.18), Value(0.4)}; invoke(t28016, NM(126), SITE(17949), t28017, uint32_t(2)); }); })})}; invoke(t28013, NM(1140), SITE(17950), t28014, uint32_t(5)); }); });
(void)(co_await Each{({ const Value t28018 = S44_18465; ({ const Value t28019[] = {Value((num(secs2_18468) * 0.6))}; invoke(t28018, NM(1069), SITE(17951), t28019, uint32_t(1)); }); })});
(void)({ const double t28020 = 0.0; set(d_18466, NM(991), Value(t28020), SITE(17952)); t28020; });
(void)({ const bool t28021 = false; set(d_18466, NM(1178), Value(t28021), SITE(17953)); t28021; });
(void)({ const bool t28022 = false; set(d_18466, NM(1132), Value(t28022), SITE(17954)); t28022; });
co_return undefined;
}
Value w1802(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1802(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68920
static Sleeper g1847(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S44_18629 = c.fn->held_()[0]; const Value c2_18632 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t29004 = S44_18629; ({ const Value t29005[] = {Value(3.0)}; invoke(t29004, NM(1069), SITE(18598), t29005, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t29006 = c2_18632; ({ const Value t29007[] = {TX(1396), Value(3.0), made(SHAPE(272), {Value((-1.0))})}; invoke(t29006, NM(1131), SITE(18599), t29007, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t29008 = c2_18632; ({ const Value t29009[] = {TX(1414), Value(4.0)}; invoke(t29008, NM(1131), SITE(18600), t29009, uint32_t(2)); }); })});
co_return undefined;
}
Value w1847(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1847(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68950
static Sleeper g1849(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18638 = c[0]; 
Value l_18639 = ({ const Value t29055[] = {S44_18638, listed({TX(53), TX(1118), TX(1342), TX(1119)}), Value(4.0)}; call(G.group5_2164, undefined, t29055, uint32_t(3)); });
(void)({ const Value t29056 = l_18639; ({ const Value t29057[] = {Value(function(w1850, "", 1, {}, 2))}; invoke(t29056, NM(21), SITE(18631), t29057, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t29058 = S44_18638; ({ Arr* t29059 = array(1); spread(t29059, ({ const Value t29060 = l_18639; ({ const Value t29061[] = {Value(function(w1851, "", 2, {S44_18638}, 2))}; invoke(t29060, NM(16), SITE(18632), t29061, uint32_t(1)); }); })); const Value t29059r = invoke(t29058, NM(292), SITE(18633), t29059->a, uint32_t(t29059->n)); keep(t29059); t29059r; }); })});
(void)({ const Value t29062 = l_18639; ({ const Value t29063[] = {Value(function(w1852, "", 1, {}, 2))}; invoke(t29062, NM(21), SITE(18634), t29063, uint32_t(1)); }); });
for (Walk t29064(listed({TX(691), TX(1489), TX(286), TX(1260), TX(1178), TX(1489), TX(1364)})); t29064.next();) { Value p_18644 = t29064.now();
(void)(co_await Each{({ const Value t29065 = S44_18638; ({ Arr* t29066 = array(1); spread(t29066, ({ const Value t29067 = l_18639; ({ const Value t29068[] = {Value(function(w1853, "", 2, {S44_18638, p_18644}, 2))}; invoke(t29067, NM(16), SITE(18635), t29068, uint32_t(1)); }); })); const Value t29066r = invoke(t29065, NM(292), SITE(18636), t29066->a, uint32_t(t29066->n)); keep(t29066); t29066r; }); })});
}
(void)(co_await Each{({ const Value t29069 = S44_18638; ({ Arr* t29070 = array(1); spread(t29070, ({ const Value t29071 = l_18639; ({ const Value t29072[] = {Value(function(w1855, "", 2, {}, 2))}; invoke(t29071, NM(16), SITE(18637), t29072, uint32_t(1)); }); })); const Value t29070r = invoke(t29069, NM(292), SITE(18638), t29070->a, uint32_t(t29070->n)); keep(t29070); t29070r; }); })});
co_return undefined;
}
Value w1849(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1849(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 69034
static Sleeper g1860(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18672 = c[0]; 
Value t_18673 = ({ const Value t29247 = S44_18672; ({ const Value t29248[] = {TX(1342), TX(13)}; invoke(t29247, NM(1129), SITE(18768), t29248, uint32_t(2)); }); }); Value l_18674 = ({ const Value t29249[] = {S44_18672, listed({TX(1119), TX(1368), TX(1118)}), Value(3.0)}; call(G.group5_2164, undefined, t29249, uint32_t(3)); });
(void)({ const Value t29250 = ({ 0.0; undefined; }); set(t_18673, NM(84), t29250, SITE(18769)); t29250; });
(void)({ const Value t29251 = TX(1777); set(t_18673, NM(890), t29251, SITE(18770)); t29251; });
(void)({ const Value t29252 = l_18674; ({ const Value t29253[] = {Value(function(w1861, "", 1, {}, 2))}; invoke(t29252, NM(21), SITE(18771), t29253, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t29254 = S44_18672; ({ Arr* t29255 = array(2); t29255->push(({ const Value t29256 = t_18673; ({ const Value t29257[] = {add(get(S44_18672, NM(7), SITE(18772)), Value(2.2)), get(S44_18672, NM(493), SITE(18773))}; invoke(t29256, NM(1127), SITE(18774), t29257, uint32_t(2)); }); })); spread(t29255, ({ const Value t29258 = l_18674; ({ const Value t29259[] = {Value(function(w1862, "", 2, {S44_18672}, 2))}; invoke(t29258, NM(16), SITE(18775), t29259, uint32_t(1)); }); })); const Value t29255r = invoke(t29254, NM(292), SITE(18776), t29255->a, uint32_t(t29255->n)); keep(t29255); t29255r; }); })});
(void)({ const double t29260 = (-1.0); set(t_18673, NM(370), Value(t29260), SITE(18777)); t29260; });
(void)({ const Value t29261 = l_18674; ({ const Value t29262[] = {Value(function(w1863, "", 1, {}, 2))}; invoke(t29261, NM(21), SITE(18778), t29262, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t29263 = S44_18672; ({ Arr* t29264 = array(2); t29264->push(({ const Value t29265 = t_18673; ({ const Value t29266[] = {TX(497), Value(4.0)}; invoke(t29265, NM(1131), SITE(18779), t29266, uint32_t(2)); }); })); spread(t29264, ({ const Value t29267 = l_18674; ({ const Value t29268[] = {Value(function(w1864, "", 1, {}, 2))}; invoke(t29267, NM(16), SITE(18780), t29268, uint32_t(1)); }); })); const Value t29264r = invoke(t29263, NM(292), SITE(18781), t29264->a, uint32_t(t29264->n)); keep(t29264); t29264r; }); })});
(void)(co_await Each{({ const Value t29269[] = {S44_18672, t_18673, add(get(S44_18672, NM(7), SITE(18782)), Value(0.6)), Value(0.12)}; call(G.bound_7505, undefined, t29269, uint32_t(4)); })});
(void)({ const double t29270 = (-1.0); set(t_18673, NM(370), Value(t29270), SITE(18783)); t29270; });
for (Walk t29271(l_18674); t29271.next();) { Value a2_18680 = t29271.now();
{
Value x_18681 = get(a2_18680, NM(7), SITE(18784));
(void)(co_await Each{({ const Value t29272[] = {S44_18672, a2_18680, add(x_18681, Value(1.6)), ({ const Value t29273 = S44_18672; ({ const Value t29274[] = {Value(0.3), Value(0.9)}; invoke(t29273, NM(126), SITE(18785), t29274, uint32_t(2)); }); })}; call(G.bound_7505, undefined, t29272, uint32_t(4)); })});
(void)(co_await Each{({ const Value t29275 = a2_18680; ({ const Value t29276[] = {({ const Value t29277 = S44_18672; ({ const Value t29278[] = {TX(1260), TX(1382), TX(1179)}; invoke(t29277, NM(1128), SITE(18786), t29278, uint32_t(3)); }); }), Value(1.6)}; invoke(t29275, NM(1131), SITE(18787), t29276, uint32_t(2)); }); })});
(void)({ const double t29279 = (-1.0); set(a2_18680, NM(370), Value(t29279), SITE(18788)); t29279; });
(void)(co_await Each{({ const Value t29280 = a2_18680; ({ const Value t29281[] = {x_18681, get(S44_18672, NM(493), SITE(18789))}; invoke(t29280, NM(1127), SITE(18790), t29281, uint32_t(2)); }); })});
(void)({ const double t29282 = 1.0; set(a2_18680, NM(370), Value(t29282), SITE(18791)); t29282; });
}
}
(void)({ const Value t29283 = S44_18672; ({ const Value t29284[] = {TX(1180), Value((-20.0)), element(l_18674, 0.0)}; invoke(t29283, NM(1113), SITE(18792), t29284, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t29285 = S44_18672; ({ Arr* t29286 = array(2); t29286->push(({ const Value t29287 = t_18673; ({ const Value t29288[] = {TX(1261), Value(2.0)}; invoke(t29287, NM(1131), SITE(18793), t29288, uint32_t(2)); }); })); spread(t29286, ({ const Value t29289 = l_18674; ({ const Value t29290[] = {Value(function(w1865, "", 1, {}, 2))}; invoke(t29289, NM(16), SITE(18794), t29290, uint32_t(1)); }); })); const Value t29286r = invoke(t29285, NM(292), SITE(18795), t29286->a, uint32_t(t29286->n)); keep(t29286); t29286r; }); })});
(void)(co_await Each{({ const Value t29291 = S44_18672; ({ Arr* t29292 = array(2); t29292->push(({ const Value t29293 = t_18673; ({ const Value t29294[] = {Value(1.0)}; invoke(t29293, NM(143), SITE(18796), t29294, uint32_t(1)); }); })); spread(t29292, ({ const Value t29295 = l_18674; ({ const Value t29296[] = {Value(function(w1866, "", 1, {}, 2))}; invoke(t29295, NM(16), SITE(18797), t29296, uint32_t(1)); }); })); const Value t29292r = invoke(t29291, NM(292), SITE(18798), t29292->a, uint32_t(t29292->n)); keep(t29292); t29292r; }); })});
co_return undefined;
}
Value w1860(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1860(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// bodies3 69273
Value f1903(Value L5_18795) { Globals& G = *now_; 
if (truthy(({ const bool t29643 = ({ Value t29642 = get(L5_18795, NM(1182), SITE(19021)); equal(t29642, get(L5_18795, NM(174), SITE(19022))); }); !t29643 ? Value(t29643) : get(L5_18795, NM(1183), SITE(19023)); }))) {
return get(L5_18795, NM(1183), SITE(19024));
}
(void)({ const Value t29644 = get(L5_18795, NM(174), SITE(19025)); set(L5_18795, NM(1182), t29644, SITE(19026)); t29644; });
Value l_18796 = Value(array());
for (Walk t29645(({ const Value t29646 = L5_18795; invoke(t29646, NM(292), SITE(19027), nullptr, uint32_t(0)); })); t29645.next();) { Value a2_18797 = t29645.now();
{
if (truthy(({ const Value t29650 = ({ const Value t29649 = ({ const Value t29648 = ({ const Value t29647 = get(a2_18797, NM(1135), SITE(19028)); truthy(t29647) ? t29647 : get(a2_18797, NM(1158), SITE(19029)); }); truthy(t29648) ? t29648 : get(a2_18797, NM(664), SITE(19030)); }); truthy(t29649) ? t29649 : Value(less(get(a2_18797, NM(145), SITE(19031)), Value(0.3), 1)); }); truthy(t29650) ? t29650 : get(a2_18797, NM(1184), SITE(19032)); }))) {
continue;
}
Value f3_18798 = f1891(a2_18797);
if (truthy(f3_18798)) {
(void)({ const Value t29651 = l_18796; ({ const Value t29652[] = {made(SHAPE(364), {a2_18797, element(f3_18798, 0.0), element(f3_18798, 1.0)})}; invoke(t29651, NM(2), SITE(19033), t29652, uint32_t(1)); }); });
}
}
}
if (truthy(({ const Value t29656 = get(L5_18795, NM(1062), SITE(19034)); !truthy(t29656) ? t29656 : Value(equal(({ Value t29654; t29654 = ({ const Value t29655 = get(L5_18795, NM(1136), SITE(19035)); if (t29655.none()) goto L29653; get(t29655, NM(83), SITE(19036)); }); L29653: t29654; }), TX(54))); }))) {
(void)({ const Value t29657 = l_18796; ({ const Value t29658[] = {made(SHAPE(364), {made(SHAPE(365), {Value((({ Value t29659 = get(get(L5_18795, NM(1062), SITE(19037)), NM(7), SITE(19038)); (num(t29659) - (num(get(get(L5_18795, NM(1062), SITE(19039)), NM(85), SITE(19040))) * 0.3)); }) + 0.55)), ({ const Value t29660[] = {Value((30.0 - num(get(get(L5_18795, NM(1062), SITE(19041)), NM(493), SITE(19042)))))}; call(G.nozzle_2006, undefined, t29660, uint32_t(1)); }), null}), Value(0.24), Value(0.18)})}; invoke(t29657, NM(2), SITE(19043), t29658, uint32_t(1)); }); });
}
return ({ const Value t29661 = l_18796; set(L5_18795, NM(1183), t29661, SITE(19044)); t29661; });
}
// filled 74795
Value f2008(Value q2_20218, Value pool4_20219, double most2_20220) { Globals& G = *now_; if (missing(most2_20220)) most2_20220 = 1.0; 
double full_20221 = (Jround(((20.0 * num(({ const Value t32483[] = {Value((num(pool4_20219) - num(get(q2_20218, NM(1320), SITE(21021))))), Value(0.0), Value(2.2)}; call(G.ease_267, undefined, t32483, uint32_t(3)); }))) * most2_20220)) / 20.0);
if (!equal(get(q2_20218, NM(280), SITE(21022)), Value(full_20221))) {
{
(void)({ const double t32484 = full_20221; set(q2_20218, NM(280), Value(t32484), SITE(21023)); t32484; });
(void)({ const double t32485 = (2.0 + (4.0 * full_20221)); set(q2_20218, NM(64), Value(t32485), SITE(21024)); t32485; });
double k_20222 = (0.58 + (0.42 * full_20221));
(void)({ const Value t32488 = ({ const Value t32486 = get(q2_20218, NM(365), SITE(21025)); ({ const Value t32487[] = {Value(function(w2009, "", 2, {Value(k_20222)}, 2))}; invoke(t32486, NM(16), SITE(21026), t32487, uint32_t(1)); }); }); set(q2_20218, NM(129), t32488, SITE(21027)); t32488; });
}
}
return undefined;
}
// to2 79931
Value f2155(Value X_21208, Value i_21209, Value M7_21152, Value bare6_21165, Value on14_21196, Value Q6_21151, Box* pen7_21204, Value z_21192, Value PX_21140, Value PY_21141, Value H7_21157, Value c2_21139, Box* any2_21201) { 
if (truthy(({ const Value t34397 = ({ const bool t34394 = (less(i_21209, Value(0.0), 0) || less(i_21209, M7_21152, 1)); t34394 ? Value(t34394) : element(bare6_21165, i_21209); }); truthy(t34397) ? t34397 : ({ const Value t34396 = on14_21196; !truthy(t34396) ? t34396 : Value(!truthy(({ const Value t34395[] = {element(Q6_21151, i_21209), i_21209}; call(on14_21196, undefined, t34395, uint32_t(2)); }))); }); }))) {
{
(void)(pen7_21204->v = Value(false));
return undefined;
}
}
Value Z7_21210 = (equal(Value(kindOf(z_21192)), TX(1960)) ? z_21192 : ({ const Value t34398[] = {i_21209}; call(z_21192, undefined, t34398, uint32_t(1)); })); Value x_21211 = ({ const Value t34399[] = {X_21208, Z7_21210}; call(PX_21140, undefined, t34399, uint32_t(2)); }); Value y_21212 = ({ const Value t34400[] = {({ const Value t34401[] = {X_21208}; call(H7_21157, undefined, t34401, uint32_t(1)); }), Z7_21210}; call(PY_21141, undefined, t34400, uint32_t(2)); });
if (truthy(pen7_21204->v)) { (void)({ const Value t34402 = c2_21139; ({ const Value t34403[] = {x_21211, y_21212}; invoke(t34402, NM(276), SITE(22159), t34403, uint32_t(2)); }); });
 } else { (void)({ const Value t34404 = c2_21139; ({ const Value t34405[] = {x_21211, y_21212}; invoke(t34404, NM(326), SITE(22160), t34405, uint32_t(2)); }); });
 }
(void)(pen7_21204->v = (any2_21201->v = Value(true)));
return undefined;
}
// function 80048
Value w2196(const Call& c) { (void)c;     Value q2_21310 = c[0]; 
return Value(less(get(q2_21310, NM(763), SITE(22219)), Value(0.3), 1));
}
// mul3 80672
Value f2234(Value k_21717, double s2_21718, Value b__21577, Value bare6_21585) { 
return listed({Value(({ double t35346 = ({ double t35345 = (num(b__21577) * s2_21718); (t35345 * num(element(bare6_21585, 0.0))); }); (t35346 * num(element(k_21717, 0.0))); })), Value(({ double t35348 = ({ double t35347 = (num(b__21577) * s2_21718); (t35347 * num(element(bare6_21585, 1.0))); }); (t35348 * num(element(k_21717, 1.0))); })), Value(({ double t35350 = ({ double t35349 = (num(b__21577) * s2_21718); (t35349 * num(element(bare6_21585, 2.0))); }); (t35350 * num(element(k_21717, 2.0))); }))});
}
// wallOf 82870
Value f2285(Value id_22506, Box* rock3_22107, Box* ground8_22106) { Globals& G = *now_; 
return ((equal(id_22506, TX(509)) || equal(id_22506, TX(560))) ? ({ const Value t37677[] = {({ const Value t37678[] = {rock3_22107->v, listed({Value(94.0), Value(98.0), Value(88.0)}), Value(0.8)}; call(G.mixc3_2555, undefined, t37678, uint32_t(3)); }), ground8_22106->v, Value(0.3)}; call(G.mixc3_2555, undefined, t37677, uint32_t(3)); }) : (equal(id_22506, TX(493)) ? ({ const Value t37679[] = {rock3_22107->v, ground8_22106->v, Value(0.7)}; call(G.mixc3_2555, undefined, t37679, uint32_t(3)); }) : listed({Value((num(element(rock3_22107->v, 0.0)) * 1.05)), element(rock3_22107->v, 1.0), Value((num(element(rock3_22107->v, 2.0)) * 0.9))})));
}
// under_2 83496
Value w2345(const Call& c) { Globals& G = *now_; (void)c;   const Value x02_22991 = c.fn->held_()[0]; const double SP__22993 = num(c.fn->held_()[1]); const double N8_22992 = num(c.fn->held_()[2]); const Value Y2_22990 = c.fn->held_()[3];  Value p_23018 = c[0]; 
if (!truthy(p_23018)) {
return Value(9.0);
}
Value i_23019 = ({ const Value t38752[] = {Value(((num(element(p_23018, 0.0)) - num(x02_22991)) / SP__22993)), Value(0.0), Value((N8_22992 - 1.001))}; call(G.clamp4_264, undefined, t38752, uint32_t(3)); }); double j_23020 = double(i32(num(i_23019)) | i32(0.0));
return Value(({ double t38754 = (num(element(p_23018, 1.0)) - 2.0); (t38754 - num(({ const Value t38753[] = {element(Y2_22990, j_23020), element(Y2_22990, Jmin((N8_22992 - 1.0), (j_23020 + 1.0))), Value((num(i_23019) - j_23020))}; call(G.mix3_265, undefined, t38753, uint32_t(3)); }))); }));
}
// littles13 84707
Value f2432(Box* s2_22035, Value world_22014, Box* RG_22026, Box* land2_22030, Box* motor_22144, Box* PX_22048, Value box11_22013, Box* f3_22033, Box* dz_22025, Box* right2_22047, Box* clearOf_22171, Box* L5_22070, Box* white2_22064, Box* here3_22040, Box* bare6_22061, Box* autumn2_22060, Box* sunEl_22052, Box* doy_22059, Value rested_22231, Box* carX_22043, Box* near15_22164, Value cuts2_22172, Value rill_22094, Box* seaNow_22138) { Globals& G = *now_; 
double G22_23665 = 210.0; Value out11_23666 = Value(array());
{ Box* i_23667 = box(Value(std::floor(((num(s2_22035->v) - 640.0) / G22_23665))));
for (bool t40533 = false;; t40533 = true) { if (t40533) { i_23667 = box(i_23667->v); (i_23667->v = Value((num(i_23667->v) + 1.0)));
 } if (!({ Value t40534 = i_23667->v; less(t40534, Value(std::floor((num(add(s2_22035->v, Value(960.0))) / G22_23665))), 2); })) break;
{
if ((({ Value t40537 = ({ const Value t40535[] = {get(world_22014, NM(492), SITE(25697)), Value(960.0), i_23667->v}; call(G.hash_268, undefined, t40535, uint32_t(3)); }); less(t40537, ({ const Value t40536 = get(get(world_22014, NM(104), SITE(25698)), NM(1132), SITE(25699)); truthy(t40536) ? t40536 : Value(0.74); }), 1); }) && ({ double t40539 = Jmod(num(i_23667->v), 37.0); !(t40539 == double(i32((num(({ const Value t40538[] = {get(world_22014, NM(492), SITE(25700)), Value(965.0), Value(std::floor((num(i_23667->v) / 37.0)))}; call(G.hash_268, undefined, t40538, uint32_t(3)); })) * 37.0)) | i32(0.0))); }))) {
continue;
}
double X_23668 = (num(({ Value t40541 = add(i_23667->v, Value(0.15)); add(t40541, Value((0.7 * num(({ const Value t40540[] = {get(world_22014, NM(492), SITE(25701)), Value(961.0), i_23667->v}; call(G.hash_268, undefined, t40540, uint32_t(3)); }))))); })) * G22_23665); Value RR_23669 = element(RG_22026->v, get(({ const Value t40542 = world_22014; ({ const Value t40543[] = {Value(X_23668), Value(12.0)}; invoke(t40542, NM(81), SITE(25702), t40543, uint32_t(2)); }); }), NM(650), SITE(25703))); Value l_23670 = get(RR_23669, NM(461), SITE(25704)); Value rare4_23671 = ({ const Value t40546 = get(RR_23669, NM(1554), SITE(25705)); !truthy(t40546) ? t40546 : Value(({ double t40545 = Jmod(num(i_23667->v), 37.0); (t40545 == double(i32((num(({ const Value t40544[] = {get(world_22014, NM(492), SITE(25706)), Value(965.0), Value(std::floor((num(i_23667->v) / 37.0)))}; call(G.hash_268, undefined, t40544, uint32_t(3)); })) * 37.0)) | i32(0.0))); })); }); Value li_23672 = (truthy(rare4_23671) ? get(RR_23669, NM(1554), SITE(25707)) : l_23670);
if (!truthy(lengthOf(li_23672, SITE(25708)))) {
continue;
}
double a2_23673 = ({ Value t40550 = ({ const Value t40547[] = {get(world_22014, NM(492), SITE(25709)), (truthy(rare4_23671) ? Value(std::floor((num(i_23667->v) / 37.0))) : i_23667->v), Value((truthy(rare4_23671) ? 3.0 : 2.0))}; call(G.spread_2677, undefined, t40547, uint32_t(3)); }); (num(t40550) * num(({ const Value t40548 = li_23672; ({ const Value t40549[] = {Value(function(w2433, "", 2, {}, 2)), Value(0.0)}; invoke(t40548, NM(132), SITE(25710), t40549, uint32_t(2)); }); }))); }); Value p_23674 = element(li_23672, 0.0);
for (Walk t40551(li_23672); t40551.next();) { Value r4_23680 = t40551.now();
if (((a2_23673 = ({ double t40552 = a2_23673; (t40552 - num(element(r4_23680, 1.0))); })) <= 0.0)) {
{
(void)(p_23674 = r4_23680);
break;
}
}
}
if (truthy((truthy(({ const Value t40556 = get(land2_22030->v, NM(271), SITE(25714)); ({ const Value t40557[] = {element(p_23674, 0.0)}; invoke(t40556, NM(1506), SITE(25715), t40557, uint32_t(1)); }); })) ? Value(!truthy(element(p_23674, 2.0))) : ({ const bool t40555 = !truthy(element(p_23674, 2.0)); !t40555 ? Value(t40555) : ({ const Value t40553 = get(get(land2_22030->v, NM(271), SITE(25711)), NM(1555), SITE(25712)); ({ const Value t40554[] = {element(p_23674, 0.0)}; invoke(t40553, NM(84), SITE(25713), t40554, uint32_t(1)); }); }); })))) {
continue;
}
if (truthy(({ const Value t40559 = ({ const Value t40558 = get(RR_23669, NM(487), SITE(25716)); !truthy(t40558) ? t40558 : Value(!truthy(element(p_23674, 2.0))); }); !truthy(t40559) ? t40559 : Value(!truthy(get(get(world_22014, NM(104), SITE(25717)), NM(483), SITE(25718)))); }))) {
{
Value T7_23681 = ({ Value t40561; t40561 = ({ const Value t40564 = get(({ const Value t40562 = world_22014; ({ const Value t40563[] = {Value(X_23668)}; invoke(t40562, NM(480), SITE(25719), t40563, uint32_t(1)); }); }), NM(663), SITE(25720)); if (t40564.none()) goto L40560; ({ const Value t40565[] = {Value(function(w2434, "", 1, {}, 2))}; invoke(t40564, NM(208), SITE(25721), t40565, uint32_t(1)); }); }); L40560: t40561; });
if (truthy(({ const Value t40566 = T7_23681; !truthy(t40566) ? t40566 : Value(!truthy(get(T7_23681, NM(484), SITE(25722)))); }))) {
{
const Value t40567 = listOf(f382(world_22014, T7_23681)); Value e0_23683 = element(t40567, 0.0); Value e1_23684 = element(t40567, 1.0);
if ((less(Value(X_23668), add(e0_23683, Value(4.0)), 0) || (X_23668 > (num(e1_23684) - 4.0)))) {
continue;
}
}
}
}
}
Value z_23675 = (truthy(element(p_23674, 2.0)) ? ({ const Value t40568[] = {element(p_23674, 2.0), element(p_23674, 3.0), ({ const Value t40569[] = {get(world_22014, NM(492), SITE(25723)), Value(963.0), i_23667->v}; call(G.hash_268, undefined, t40569, uint32_t(3)); })}; call(G.mix3_265, undefined, t40568, uint32_t(3)); }) : ({ Value t40572 = f2615(Value(X_23668), world_22014); add(t40572, Value((truthy(({ const Value t40570 = get(land2_22030->v, NM(271), SITE(25724)); ({ const Value t40571[] = {Value(X_23668), Value((-1.0))}; invoke(t40570, NM(763), SITE(25725), t40571, uint32_t(2)); }); })) ? 4.3 : 3.2))); }));
if (truthy(({ const Value t40575 = ({ const Value t40574 = ({ const Value t40573 = motor_22144->v; !truthy(t40573) ? t40573 : Value(less(z_23675, Value(45.0), 1)); }); !truthy(t40574) ? t40574 : Value(less(z_23675, Value(56.0), 0)); }); !truthy(t40575) ? t40575 : element(p_23674, 2.0); }))) {
continue;
}
double wander2_23676 = ((equal(element(p_23674, 0.0), TX(1421)) || equal(element(p_23674, 0.0), TX(1821))) ? 700.0 : (equal(element(p_23674, 0.0), TX(2001)) ? 230.0 : (equal(element(p_23674, 0.0), TX(2000)) ? 340.0 : (equal(element(p_23674, 0.0), TX(1999)) ? 200.0 : 120.0))));
Value x_23677 = f2571(Value(X_23668), z_23675, carX_22043, s2_22035, f3_22033, dz_22025);
if (truthy(({ const bool t40584 = (((less(x_23677, Value(({ double t40577 = (num(get(box11_22013, NM(7), SITE(25726))) - 60.0); (t40577 - ({ double t40576 = (wander2_23676 * num(f3_22033->v)); (t40576 / num(add(z_23675, dz_22025->v))); })); })), 0) || less(x_23677, ({ Value t40579 = add(right2_22047->v, Value(60.0)); add(t40579, Value(({ double t40578 = (wander2_23676 * num(f3_22033->v)); (t40578 / num(add(z_23675, dz_22025->v))); }))); }), 1)) || !f2629(Value(X_23668), Value((less(z_23675, Value(45.0), 1) ? 60.0 : 16.0)), near15_22164)) || ((!truthy(element(p_23674, 2.0)) || less(z_23675, Value(80.0), 0)) && f2630(X_23668, cuts2_22172))); t40584 ? Value(t40584) : ({ const bool t40583 = (!truthy(element(p_23674, 2.0)) && less(f2615(Value(X_23668), world_22014), Value(41.0), 1)); !t40583 ? Value(t40583) : ({ const Value t40582 = ({ const Value t40580 = G.ONFOOT_2676; ({ const Value t40581[] = {element(p_23674, 0.0)}; invoke(t40580, NM(84), SITE(25727), t40581, uint32_t(1)); }); }); truthy(t40582) ? t40582 : element(p_23674, 4.0); }); }); }))) {
continue;
}
if (!({ Value t40585 = z_23675; Value t40586 = element(p_23674, 0.0); f2430(X_23668, t40585, t40586, !!truthy(element(p_23674, 2.0)), RR_23669, world_22014, land2_22030, rill_22094, seaNow_22138); })) {
{
Value z2_23685 = Value(0.0);
if (truthy(({ const Value t40591 = element(p_23674, 2.0); !truthy(t40591) ? t40591 : Value(!truthy(({ Value t40588; t40588 = ({ const Value t40589 = get(get(world_22014, NM(104), SITE(25728)), NM(1552), SITE(25729)); if (t40589.none()) goto L40587; ({ const Value t40590[] = {element(p_23674, 0.0)}; invoke(t40589, NM(84), SITE(25730), t40590, uint32_t(1)); }); }); L40587: t40588; }))); }))) {
{
for (Walk t40592(listed({Value(0.0), Value(0.25), Value(0.5), Value(0.75), Value(1.0), Value(1.4), Value(1.9)})); t40592.next();) { Value u_23686 = t40592.now();
if (({ Value t40596 = ({ Value t40595 = element(p_23674, 2.0); add(t40595, Value((({ double t40594 = ({ Value t40593 = element(p_23674, 3.0); Jmax(num(t40593), num(add(element(p_23674, 2.0), Value(8.0)))); }); (t40594 - num(element(p_23674, 2.0))); }) * num(u_23686)))); }); f2430(X_23668, t40596, element(p_23674, 0.0), true, RR_23669, world_22014, land2_22030, rill_22094, seaNow_22138); })) {
{
(void)(z2_23685 = ({ Value t40599 = element(p_23674, 2.0); add(t40599, Value((({ double t40598 = ({ Value t40597 = element(p_23674, 3.0); Jmax(num(t40597), num(add(element(p_23674, 2.0), Value(8.0)))); }); (t40598 - num(element(p_23674, 2.0))); }) * num(u_23686)))); }));
break;
}
}
}
}
}
if (!truthy(z2_23685)) {
continue;
}
(void)(z_23675 = z2_23685);
}
}
if (truthy(({ const Value t40611 = ({ const Value t40604 = ({ const Value t40600 = get(land2_22030->v, NM(271), SITE(25731)); ({ const Value t40601[] = {element(p_23674, 0.0)}; invoke(t40600, NM(1506), SITE(25732), t40601, uint32_t(1)); }); }); !truthy(t40604) ? t40604 : Value(!truthy(({ const Value t40602 = get(land2_22030->v, NM(271), SITE(25733)); ({ const Value t40603[] = {Value(X_23668), z_23675, Value((-1.0))}; invoke(t40602, NM(1556), SITE(25734), t40603, uint32_t(3)); }); }))); }); truthy(t40611) ? t40611 : ({ const Value t40610 = ({ const Value t40607 = ({ const Value t40605 = G.ASTRIDE_1985; ({ const Value t40606[] = {element(p_23674, 0.0)}; invoke(t40605, NM(84), SITE(25735), t40606, uint32_t(1)); }); }); !truthy(t40607) ? t40607 : Value(!truthy(element(p_23674, 2.0))); }); !truthy(t40610) ? t40610 : Value(!truthy(({ const Value t40608 = get(land2_22030->v, NM(271), SITE(25736)); ({ const Value t40609[] = {Value(X_23668), Value((-1.0))}; invoke(t40608, NM(137), SITE(25737), t40609, uint32_t(2)); }); }))); }); }))) {
continue;
}
if (truthy(({ const Value t40615 = element(p_23674, 5.0); !truthy(t40615) ? t40615 : Value(!truthy(({ const Value t40612 = p_23674; const Value t40613 = element(t40612, Value(5.0)); ({ const Value t40614[] = {made(SHAPE(472), {get(L5_22070->v, NM(65), SITE(25738)), white2_22064->v, here3_22040->v, Value((1.0 - num(bare6_22061->v))), autumn2_22060->v, sunEl_22052->v, doy_22059->v})}; call(t40613, t40612, t40614, uint32_t(1)); }); }))); }))) {
continue;
}
(void)({ const Value t40616 = out11_23666; ({ const Value t40617[] = {made(SHAPE(473), {Value(X_23668), z_23675, element(p_23674, 0.0), (less(i_23667->v, Value(0.0), 0) ? Value((1000000.0 - num(i_23667->v))) : i_23667->v), Value(function(w2435, "r", 1, {world_22014, Value(reinterpret_cast<uint64_t>(i_23667), 0)}, 2))})}; invoke(t40616, NM(2), SITE(25739), t40617, uint32_t(1)); }); });
}
} }
for (Walk t40618(({ double t40619 = (num(s2_22035->v) - 330.0); f2431(Value(t40619), add(s2_22035->v, Value(720.0)), Value((-1.0)), land2_22030, L5_22070, white2_22064, here3_22040, bare6_22061, autumn2_22060, sunEl_22052, doy_22059); })); t40618.next();) { Value q2_23688 = t40618.now();
{
Value x_23689 = ({ Value t40620 = get(q2_23688, NM(103), SITE(25740)); f2571(t40620, get(q2_23688, NM(493), SITE(25741)), carX_22043, s2_22035, f3_22033, dz_22025); }); double m3_23690 = ({ double t40621 = (40.0 * num(f3_22033->v)); (t40621 / num(add(get(q2_23688, NM(493), SITE(25742)), dz_22025->v))); });
if ((less(x_23689, Value((num(get(box11_22013, NM(7), SITE(25743))) - m3_23690)), 1) && less(x_23689, add(right2_22047->v, Value(m3_23690)), 0))) {
(void)({ const Value t40622 = out11_23666; ({ const Value t40623[] = {q2_23688}; invoke(t40622, NM(2), SITE(25744), t40623, uint32_t(1)); }); });
}
}
}
return out11_23666;
}
// flush2 85332
Value f2472(Box* l_23937, Box* c2_22012, Box* PX_22048, Box* PY_22049, Value world_22014, Value low9_23936, Value up6_23935, double m3_23931, Value z_23929, Box* L5_22070, Box* carX_22043, Box* s2_22035, Box* f3_22033, Box* dz_22025, Box* yh_22045, Box* H0_22042) { Globals& G = *now_; 
if (less(lengthOf(l_23937->v, SITE(26167)), Value(2.0), 1)) {
{
(void)({ const Value t41299 = c2_22012->v; invoke(t41299, NM(119), SITE(26168), nullptr, uint32_t(0)); });
for (Walk t41300(l_23937->v); t41300.next();) { const Value t41301 = listOf(t41300.now()); Value X_23947 = element(t41301, 0.0); Value h5_23948 = element(t41301, 1.0);
(void)({ const Value t41302 = c2_22012->v; ({ const Value t41303[] = {f2571(X_23947, f2466(X_23947, world_22014), carX_22043, s2_22035, f3_22033, dz_22025), Value(({ Value t41306 = add(({ const Value t41304 = world_22014; ({ const Value t41305[] = {X_23947}; invoke(t41304, NM(42), SITE(26169), t41305, uint32_t(1)); }); }), h5_23948); f2572(t41306, f2466(X_23947, world_22014), yh_22045, H0_22042, f3_22033, dz_22025); }))}; invoke(t41302, NM(276), SITE(26170), t41303, uint32_t(2)); }); });
}
{ double i_23949 = (num(lengthOf(l_23937->v, SITE(26171))) - 1.0);
for (; (i_23949 >= 0.0); (i_23949 = (i_23949 - 1.0))) {
(void)({ const Value t41308 = c2_22012->v; ({ const Value t41309[] = {({ Value t41312 = element(({ Value t41310 = l_23937->v; element(t41310, i_23949); }), 0.0); f2571(t41312, f2466(element(({ Value t41311 = l_23937->v; element(t41311, i_23949); }), 0.0), world_22014), carX_22043, s2_22035, f3_22033, dz_22025); }), Value(({ Value t41317 = ({ const Value t41313 = world_22014; ({ const Value t41314[] = {element(({ Value t41315 = l_23937->v; element(t41315, i_23949); }), 0.0)}; invoke(t41313, NM(42), SITE(26172), t41314, uint32_t(1)); }); }); f2572(t41317, f2466(element(({ Value t41316 = l_23937->v; element(t41316, i_23949); }), 0.0), world_22014), yh_22045, H0_22042, f3_22033, dz_22025); }))}; invoke(t41308, NM(276), SITE(26173), t41309, uint32_t(2)); }); });
} }
(void)({ const Value t41318 = c2_22012->v; invoke(t41318, NM(277), SITE(26174), nullptr, uint32_t(0)); });
(void)({ Value t41321 = c2_22012->v; ({ const Value t41320 = ({ const Value t41319[] = {low9_23936}; call(G.css2_2554, undefined, t41319, uint32_t(1)); }); set(t41321, NM(27), t41320, SITE(26175)); t41320; }); });
(void)({ const Value t41322 = c2_22012->v; invoke(t41322, NM(204), SITE(26176), nullptr, uint32_t(0)); });
(void)({ const Value t41323 = c2_22012->v; invoke(t41323, NM(119), SITE(26177), nullptr, uint32_t(0)); });
for (Walk t41324(l_23937->v); t41324.next();) { const Value t41325 = listOf(t41324.now()); Value X_23950 = element(t41325, 0.0); Value h5_23951 = element(t41325, 1.0);
(void)({ const Value t41326 = c2_22012->v; ({ const Value t41327[] = {f2571(X_23950, f2466(X_23950, world_22014), carX_22043, s2_22035, f3_22033, dz_22025), Value(({ Value t41330 = add(({ const Value t41328 = world_22014; ({ const Value t41329[] = {X_23950}; invoke(t41328, NM(42), SITE(26178), t41329, uint32_t(1)); }); }), h5_23951); f2572(t41330, f2466(X_23950, world_22014), yh_22045, H0_22042, f3_22033, dz_22025); }))}; invoke(t41326, NM(276), SITE(26179), t41327, uint32_t(2)); }); });
}
(void)({ Value t41333 = c2_22012->v; ({ const Value t41332 = ({ const Value t41331[] = {up6_23935}; call(G.css2_2554, undefined, t41331, uint32_t(1)); }); set(t41333, NM(289), t41332, SITE(26180)); t41332; }); });
(void)({ const double t41334 = Jmax(1.6, (0.16 * m3_23931)); set(c2_22012->v, NM(290), Value(t41334), SITE(26181)); t41334; });
(void)({ const Value t41335 = c2_22012->v; invoke(t41335, NM(291), SITE(26182), nullptr, uint32_t(0)); });
if (truthy(({ const Value t41336 = l_23937->v; ({ const Value t41337[] = {Value(function(w2473, "", 1, {}, 2))}; invoke(t41336, NM(73), SITE(26183), t41337, uint32_t(1)); }); }))) {
{
(void)({ const Value t41338 = c2_22012->v; invoke(t41338, NM(119), SITE(26184), nullptr, uint32_t(0)); });
for (Walk t41339(listed({Value(0.3), Value(0.55), Value(0.8)})); t41339.next();) { Value e_23953 = t41339.now();
{
bool pen7_23954 = false;
for (Walk t41340(l_23937->v); t41340.next();) { const Value t41341 = listOf(t41340.now()); Value X_23955 = element(t41341, 0.0); Value h5_23956 = element(t41341, 1.0);
{
if (less(h5_23956, Value(0.9), 0)) {
{
(void)(pen7_23954 = false);
continue;
}
}
Value x_23957 = f2571(X_23955, z_23929, carX_22043, s2_22035, f3_22033, dz_22025); double y_23958 = f2572(({ Value t41347 = ({ Value t41344 = ({ const Value t41342 = world_22014; ({ const Value t41343[] = {X_23955}; invoke(t41342, NM(42), SITE(26185), t41343, uint32_t(1)); }); }); add(t41344, Value((num(h5_23956) * num(e_23953)))); }); add(t41347, Value((0.05 * num(({ const Value t41345[] = {get(world_22014, NM(492), SITE(26186)), Value(834.0), Value(({ double t41346 = (num(X_23955) / 9.0); (t41346 + (num(e_23953) * 9.0)); }))}; call(G.noise_269, undefined, t41345, uint32_t(3)); }))))); }), z_23929, yh_22045, H0_22042, f3_22033, dz_22025);
if (pen7_23954) { (void)({ const Value t41348 = c2_22012->v; ({ const Value t41349[] = {x_23957, Value(y_23958)}; invoke(t41348, NM(276), SITE(26187), t41349, uint32_t(2)); }); });
 } else { (void)({ const Value t41350 = c2_22012->v; ({ const Value t41351[] = {x_23957, Value(y_23958)}; invoke(t41350, NM(326), SITE(26188), t41351, uint32_t(2)); }); });
 }
(void)(pen7_23954 = true);
}
}
}
}
(void)({ Value t41355 = c2_22012->v; ({ const Value t41354 = ({ const Value t41352[] = {({ const Value t41353[] = {low9_23936, get(L5_22070->v, NM(104), SITE(26189)), Value(0.35)}; call(G.mixc3_2555, undefined, t41353, uint32_t(3)); }), Value(0.5)}; call(G.css2_2554, undefined, t41352, uint32_t(2)); }); set(t41355, NM(289), t41354, SITE(26190)); t41354; }); });
(void)({ const double t41356 = 0.7; set(c2_22012->v, NM(290), Value(t41356), SITE(26191)); t41356; });
(void)({ const Value t41357 = c2_22012->v; invoke(t41357, NM(291), SITE(26192), nullptr, uint32_t(0)); });
}
}
}
}
(void)(l_23937->v = Value(array()));
return undefined;
}
// street9 85699
Value f2509(Value t_24168, Box* near15_22164, Box* X0_22148, Box* X1_22149, Box* f3_22033, Box* dz_22025, Box* smear_22114, Box* PX_22048, Box* PY_22049, Value world_22014, Box* L5_22070, Box* glare2_22087, Box* thick_22089, Box* line10_22109, Box* c2_22012, Box* mo_22019, Box* carX_22043, Box* s2_22035, Box* yh_22045, Box* H0_22042, Value st6_22015, Box* keep4_22124, Box* big4_22117, Box* turn8_22029, Box* sunX_22054, Box* view10_22050, Box* along4_22244, Box* inTunnel_22130, Value box11_22013, Box* right2_22047, Box* land2_22030, Box* v_22022, Box* vel_22021, Box* k_22032, Box* bot_22046, Box* pale2_22108, Box* white2_22064, Box* here3_22040, Box* here__22068, Box* time_22027, Box* sky3_22051, Box* lamps4_22083, Box* lampK_22080, Box* win3_22092, Box* hour_22088, Box* dew_22116, Box* doy_22059, Box* sunEl_22052, Box* bare6_22061, Box* autumn2_22060, Box* snow2_22062, Box* ra_22065, Box* rb_22066, Box* rt_22067, Box* RG_22026, Box* now4_22095, Box* own9_22020, Box* len3_22031, Box* water5_22129, Box* seaNow_22138, Box* FARS2_22143, Box* motor_22144, Box* tone3_22113, Box* across4_22196, Box* airy2_22111, Box* frost_22103, Box* dry6_22104, Box* ground8_22106, Box* rock3_22107, Box* ride6_22281, Box* veh_22283, Box* folk4_22237, Box* lives_22233, Box* herd_22241, Box* animal_22239, Box* stroll2_22238, Box* looks_22236, Box* dust2_22242, Box* blinkOn_22243, Box* headlamp_22285, Box* clearOf_22171, Box* kit__22120) { Globals& G = *now_; 
{ Box* X_24169 = box(Value((std::ceil((({ Value t41859 = ({ const Value t41858[] = {t_24168, near15_22164->v, Value(20.0)}; call(G.begins_1031, undefined, t41858, uint32_t(3)); }); Jmax(num(t41859), (num(X0_22148->v) - 14.0)); }) / 35.0)) * 35.0)));
for (bool t41857 = false;; t41857 = true) { if (t41857) { X_24169 = box(X_24169->v); (void)(X_24169->v = add(X_24169->v, Value(35.0)));
 } if (!({ Value t41861 = X_24169->v; less(t41861, Value(({ double t41860 = (num(get(t_24168, NM(101), SITE(26463))) - 20.0); Jmin(t41860, num(add(X1_22149->v, Value(14.0)))); })), 0); })) break;
{
Value z_24170 = add(f2615(X_24169->v, world_22014), Value(1.3)); double m3_24171 = (num(f3_22033->v) / num(add(z_24170, dz_22025->v))); double up6_24172 = 8.0; double soft9_24173 = ((num(smear_22114->v) * m3_24171) * 0.35); double q2_24174 = (1.0 / (1.0 + (soft9_24173 / 14.0)));
if (truthy(({ const Value t41862 = near15_22164->v; ({ const Value t41863[] = {Value(function(w2510, "", 1, {Value(reinterpret_cast<uint64_t>(X_24169), 0)}, 2))}; invoke(t41862, NM(73), SITE(26464), t41863, uint32_t(1)); }); }))) {
continue;
}
Value x_24175 = f2571(X_24169->v, z_24170, carX_22043, s2_22035, f3_22033, dz_22025); double y_24176 = f2572(({ const Value t41864 = world_22014; ({ const Value t41865[] = {X_24169->v}; invoke(t41864, NM(42), SITE(26465), t41865, uint32_t(1)); }); }), z_24170, yh_22045, H0_22042, f3_22033, dz_22025); double top3_24177 = (y_24176 - (up6_24172 * m3_24171));
Value on14_24178 = ({ const Value t41866[] = {L5_22070->v, ({ const Value t41867[] = {get(world_22014, NM(492), SITE(26466)), Value(1400.0), Value(Jround((num(X_24169->v) / 35.0)))}; call(G.hash_268, undefined, t41867, uint32_t(3)); })}; call(G.street_2593, undefined, t41866, uint32_t(2)); }); double fall3_24179 = (num(on14_24178) * (0.12 + (0.88 * num(glare2_22087->v))));
if (less(on14_24178, Value(0.01), 1)) {
{
(void)({ Value t41868 = f2594(st6_22015, keep4_22124, big4_22117, turn8_22029, sunX_22054, view10_22050, along4_22244, inTunnel_22130, c2_22012, box11_22013, right2_22047, world_22014, land2_22030, s2_22035, v_22022, vel_22021, f3_22033, k_22032, dz_22025, PX_22048, PY_22049, H0_22042, yh_22045, bot_22046, X0_22148, X1_22149, L5_22070, line10_22109, pale2_22108, white2_22064, here3_22040, here__22068, time_22027, sky3_22051, lamps4_22083, lampK_22080, glare2_22087, thick_22089, win3_22092, hour_22088, dew_22116, doy_22059, sunEl_22052, bare6_22061, autumn2_22060, snow2_22062, ra_22065, rb_22066, rt_22067, RG_22026, now4_22095, own9_22020, len3_22031, water5_22129, seaNow_22138, FARS2_22143, motor_22144, tone3_22113, across4_22196, airy2_22111, frost_22103, dry6_22104, ground8_22106, rock3_22107, smear_22114, ride6_22281, veh_22283, folk4_22237, lives_22233, herd_22241, animal_22239, stroll2_22238, looks_22236, dust2_22242, blinkOn_22243, headlamp_22285, near15_22164, clearOf_22171, kit__22120); Value t41869 = G.WARM11_2630; f2252(t41868, x_24175, (top3_24177 + 2.0), y_24176, (0.5 * m3_24171), ((6.0 * m3_24171) + soft9_24173), t41869, (((0.02 + (0.42 * num(thick_22089->v))) * fall3_24179) * q2_24174)); });
}
}
(void)({ Value t41873 = c2_22012->v; ({ const Value t41872 = ({ const Value t41870[] = {({ const Value t41871[] = {line10_22109->v, G.WHITE10_2631, Value(0.15)}; call(G.mixc3_2555, undefined, t41871, uint32_t(3)); }), Value((0.8 * q2_24174))}; call(G.css2_2554, undefined, t41870, uint32_t(2)); }); set(t41873, NM(289), t41872, SITE(26467)); t41872; }); });
(void)({ const double t41874 = (1.5 + (soft9_24173 * 0.3)); set(c2_22012->v, NM(290), Value(t41874), SITE(26468)); t41874; });
(void)({ const Value t41875 = c2_22012->v; invoke(t41875, NM(119), SITE(26469), nullptr, uint32_t(0)); });
(void)({ const Value t41876 = c2_22012->v; ({ const Value t41877[] = {x_24175, Value(y_24176)}; invoke(t41876, NM(326), SITE(26470), t41877, uint32_t(2)); }); });
(void)({ const Value t41878 = c2_22012->v; ({ const Value t41879[] = {x_24175, Value((top3_24177 + 1.0))}; invoke(t41878, NM(276), SITE(26471), t41879, uint32_t(2)); }); });
(void)({ const Value t41880 = c2_22012->v; invoke(t41880, NM(291), SITE(26472), nullptr, uint32_t(0)); });
(void)({ Value t41886 = c2_22012->v; ({ const Value t41885 = ({ const Value t41881[] = {({ const Value t41882[] = {line10_22109->v, ({ const Value t41883[] = {G.WARM11_2630, G.WHITE10_2631, Value(0.35)}; call(G.mixc3_2555, undefined, t41883, uint32_t(3)); }), on14_24178}; call(G.mixc3_2555, undefined, t41882, uint32_t(3)); }), ({ const Value t41884[] = {Value(q2_24174), Value((0.45 + (0.55 * q2_24174))), on14_24178}; call(G.mix3_265, undefined, t41884, uint32_t(3)); })}; call(G.css2_2554, undefined, t41881, uint32_t(2)); }); set(t41886, NM(27), t41885, SITE(26473)); t41885; }); });
(void)({ const Value t41887 = c2_22012->v; ({ const Value t41888[] = {Value(((num(x_24175) - (0.7 * m3_24171)) - (soft9_24173 / 2.0))), Value(top3_24177), Value(((1.4 * m3_24171) + soft9_24173)), Value(2.4)}; invoke(t41887, NM(46), SITE(26474), t41888, uint32_t(4)); }); });
if (less(on14_24178, Value(0.01), 1)) {
(void)({ Value t41889 = f2594(st6_22015, keep4_22124, big4_22117, turn8_22029, sunX_22054, view10_22050, along4_22244, inTunnel_22130, c2_22012, box11_22013, right2_22047, world_22014, land2_22030, s2_22035, v_22022, vel_22021, f3_22033, k_22032, dz_22025, PX_22048, PY_22049, H0_22042, yh_22045, bot_22046, X0_22148, X1_22149, L5_22070, line10_22109, pale2_22108, white2_22064, here3_22040, here__22068, time_22027, sky3_22051, lamps4_22083, lampK_22080, glare2_22087, thick_22089, win3_22092, hour_22088, dew_22116, doy_22059, sunEl_22052, bare6_22061, autumn2_22060, snow2_22062, ra_22065, rb_22066, rt_22067, RG_22026, now4_22095, own9_22020, len3_22031, water5_22129, seaNow_22138, FARS2_22143, motor_22144, tone3_22113, across4_22196, airy2_22111, frost_22103, dry6_22104, ground8_22106, rock3_22107, smear_22114, ride6_22281, veh_22283, folk4_22237, lives_22233, herd_22241, animal_22239, stroll2_22238, looks_22236, dust2_22242, blinkOn_22243, headlamp_22285, near15_22164, clearOf_22171, kit__22120); f2251(t41889, x_24175, top3_24177, (7.0 * m3_24171), G.WARM11_2630, ((0.75 * fall3_24179) * q2_24174)); });
}
if (less(on14_24178, Value(0.05), 1)) {
(void)({ Value t41891; t41891 = ({ const Value t41892 = mo_22019->v; if (t41892.none()) goto L41890; ({ const Value t41893[] = {f2594(st6_22015, keep4_22124, big4_22117, turn8_22029, sunX_22054, view10_22050, along4_22244, inTunnel_22130, c2_22012, box11_22013, right2_22047, world_22014, land2_22030, s2_22035, v_22022, vel_22021, f3_22033, k_22032, dz_22025, PX_22048, PY_22049, H0_22042, yh_22045, bot_22046, X0_22148, X1_22149, L5_22070, line10_22109, pale2_22108, white2_22064, here3_22040, here__22068, time_22027, sky3_22051, lamps4_22083, lampK_22080, glare2_22087, thick_22089, win3_22092, hour_22088, dew_22116, doy_22059, sunEl_22052, bare6_22061, autumn2_22060, snow2_22062, ra_22065, rb_22066, rt_22067, RG_22026, now4_22095, own9_22020, len3_22031, water5_22129, seaNow_22138, FARS2_22143, motor_22144, tone3_22113, across4_22196, airy2_22111, frost_22103, dry6_22104, ground8_22106, rock3_22107, smear_22114, ride6_22281, veh_22283, folk4_22237, lives_22233, herd_22241, animal_22239, stroll2_22238, looks_22236, dust2_22242, blinkOn_22243, headlamp_22285, near15_22164, clearOf_22171, kit__22120), x_24175, Value((top3_24177 + 1.2)), Value(m3_24171), G.WARM11_2630, on14_24178}; invoke(t41892, NM(133), SITE(26475), t41893, uint32_t(6)); }); }); L41890: t41891; });
}
}
} }
return undefined;
}
// plate6 85835
Value f2518(Value X_24239, Value a2_24240, Value b_24241, Value town2_24242, Value pin_24243, bool US3_24201, Value world_22014, Box* c2_22012, Box* board10_22268, Value z_24202, Box* L5_22070, Value txt_24206, Box* PX_22048, Value box11_22013, Box* right2_22047, Box* carX_22043, Box* s2_22035, Box* f3_22033, Box* dz_22025, Value hot4_24200, Box* PY_22049, Box* smear_22114, Box* line10_22109, Box* yh_22045, Box* H0_22042) { Globals& G = *now_; 
if (!f2514(X_24239, 90.0, PX_22048, z_24202, box11_22013, right2_22047, carX_22043, s2_22035, f3_22033, dz_22025)) {
return undefined;
}
Value q2_24244 = f2515(X_24239, L5_22070, hot4_24200); Value B15_24245 = (US3_24201 ? null : f891(world_22014, X_24239, town2_24242));
(void)({ Value t42117 = c2_22012->v; ({ const Value t42116 = ({ const Value t42115[] = {Value(12.0), Value(600.0)}; call(G.F_31, undefined, t42115, uint32_t(2)); }); set(t42117, NM(26), t42116, SITE(26648)); t42116; }); });
Value wa_24246 = get(({ const Value t42118 = c2_22012->v; ({ const Value t42119[] = {a2_24240}; invoke(t42118, NM(28), SITE(26649), t42119, uint32_t(1)); }); }), NM(29), SITE(26650)); double W9_24247 = (({ Value t42122 = add(wa_24246, Value((truthy(pin_24243) ? 20.0 : 0.0))); Jmax(num(t42122), (truthy(b_24241) ? (num(get(({ const Value t42120 = c2_22012->v; ({ const Value t42121[] = {b_24241}; invoke(t42120, NM(28), SITE(26651), t42121, uint32_t(1)); }); }), NM(29), SITE(26652))) * 0.92) : 0.0)); }) + 14.0); double H7_24248 = (truthy(b_24241) ? 30.0 : 18.0); Value ink2_24249 = (truthy(B15_24245) ? (truthy(get(B15_24245, NM(524), SITE(26655))) ? get(B15_24245, NM(190), SITE(26653)) : ({ const Value t42123[] = {get(B15_24245, NM(190), SITE(26654)), G.BLACK8_2634, Value((0.5 * (1.0 - num(q2_24244))))}; call(G.mixc3_2555, undefined, t42123, uint32_t(3)); })) : G.WHITE10_2631); const Value t42132 = listOf(({ Value t42130 = ({ const Value t42124[] = {(US3_24201 ? ({ const Value t42125[] = {listed({Value(8.0), Value(26.0), Value(20.0)}), listed({Value(24.0), Value(92.0), Value(66.0)}), q2_24244}; call(G.mixc3_2555, undefined, t42125, uint32_t(3)); }) : (truthy(B15_24245) ? (truthy(get(B15_24245, NM(524), SITE(26659))) ? get(B15_24245, NM(204), SITE(26656)) : ({ const Value t42126[] = {({ const Value t42127[] = {get(B15_24245, NM(204), SITE(26657)), G.BLACK8_2634, Value(0.8)}; call(G.mixc3_2555, undefined, t42127, uint32_t(3)); }), get(B15_24245, NM(204), SITE(26658)), q2_24244}; call(G.mixc3_2555, undefined, t42126, uint32_t(3)); })) : ({ const Value t42128[] = {get(L5_22070->v, NM(104), SITE(26660)), listed({Value(40.0), Value(48.0), Value(54.0)}), Value(0.7)}; call(G.mixc3_2555, undefined, t42128, uint32_t(3)); })))}; call(G.css2_2554, undefined, t42124, uint32_t(1)); }); Value t42131 = ({ const Value t42129[] = {(truthy(B15_24245) ? get(B15_24245, NM(68), SITE(26661)) : G.WHITE10_2631), Value(((truthy(B15_24245) ? 0.9 : 0.55) * num(q2_24244)))}; call(G.css2_2554, undefined, t42129, uint32_t(2)); }); f2511(X_24239, z_24202, Value(1.7), Value(W9_24247), Value(H7_24248), t42130, t42131, Value((truthy(B15_24245) ? 1.5 : 1.0)), f3_22033, dz_22025, PX_22048, PY_22049, world_22014, smear_22114, line10_22109, c2_22012, carX_22043, s2_22035, yh_22045, H0_22042); })); Value x_24250 = element(t42132, 0.0); Value y_24251 = element(t42132, 1.0); Value ax2_24252 = (truthy(pin_24243) ? add(x_24250, Value(10.0)) : x_24250);
(void)({ Value t42134 = (truthy(b_24241) ? Value((num(y_24251) - 2.0)) : add(y_24251, Value(4.0))); f2516(a2_24240, ax2_24252, t42134, ({ const Value t42133[] = {ink2_24249, (truthy(B15_24245) ? Value(1.0) : q2_24244)}; call(G.css2_2554, undefined, t42133, uint32_t(2)); }), Value(12.0), undefined, c2_22012); });
if (truthy(pin_24243)) {
(void)({ Value t42136 = c2_22012->v; double t42137 = ((num(ax2_24252) - (num(wa_24246) / 2.0)) - 13.0); double t42138 = (num(y_24251) - 6.4); f1953(t42136, t42137, t42138, ({ const Value t42135[] = {ink2_24249, (truthy(B15_24245) ? Value(1.0) : q2_24244)}; call(G.css2_2554, undefined, t42135, uint32_t(2)); })); });
}
if (truthy(b_24241)) {
(void)({ Value t42141 = add(y_24251, Value(11.0)); f2516(b_24241, x_24250, t42141, ({ const Value t42139[] = {(truthy(B15_24245) ? ink2_24249 : ({ const Value t42140[] = {get(G.C_30, NM(211), SITE(26662))}; call(G.hex5_2553, undefined, t42140, uint32_t(1)); })), (truthy(B15_24245) ? Value(0.88) : q2_24244)}; call(G.css2_2554, undefined, t42139, uint32_t(2)); }), Value(11.0), Value(500.0), c2_22012); });
}
(void)({ const double t42142 = 1.0; set(c2_22012->v, NM(30), Value(t42142), SITE(26663)); t42142; });
return undefined;
}
// turn8 81924
Value f2570(Value key7_24635, Value rate_24636, Box* gone__22028) { 
return ({ const Value t43066 = gone__22028->v; ({ const Value t43067[] = {key7_24635, rate_24636}; invoke(t43066, NM(639), SITE(27204), t43067, uint32_t(2)); }); });
}
Value w2570(const Call& c) { (void)c; Box* gone__22028 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f2570(c[0], c[1], gone__22028)); }
// function 81961
Value w2597(const Call& c) { (void)c;   Box* moves_24680 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value q2_24684 = c.fn->held_()[1];  Value a2_24685 = restArgs(c, 0); 
(void)(moves_24680->v = Value(true));
return ({ Arr* t43126 = array(1); spread(t43126, a2_24685); const Value t43126r = call(q2_24684, undefined, t43126->a, uint32_t(t43126->n)); keep(t43126); t43126r; });
}
// function 82492
Value w2621(const Call& c) { (void)c;   const Value X_24805 = c.fn->held_()[0];  Value i_24811 = c[0]; 
return Value((((equal(get(i_24811, NM(83), SITE(27358)), TX(492)) && !truthy(get(i_24811, NM(484), SITE(27359)))) && less(X_24805, get(i_24811, NM(103), SITE(27360)), 1)) && less(X_24805, get(i_24811, NM(101), SITE(27361)), 0)));
}
// function 85316
Value w2674(const Call& c) { Globals& G = *now_; (void)c;   Box* WX_22071 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value Q__22161 = c.fn->held_()[1]; const double M7_22150 = num(c.fn->held_()[2]); const Value edge7_22248 = c.fn->held_()[3]; const Value back6_22249 = c.fn->held_()[4]; const Value A3_22153 = c.fn->held_()[5]; const Value N__22154 = c.fn->held_()[6]; const Value P15_22151 = c.fn->held_()[7]; const double dX_22147 = num(c.fn->held_()[8]); Box* FARS2_22143 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value lane3_22139 = c.fn->held_()[10]; const Value asphalt_22246 = c.fn->held_()[11]; Box* stop2_22168 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* blocked_22170 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* near15_22164 = reinterpret_cast<Box*>(c.fn->held_()[14].b); const Value DIRTY_22145 = c.fn->held_()[15]; const Value st6_22015 = c.fn->held_()[16]; Box* keep4_22124 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* big4_22117 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* turn8_22029 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* sunX_22054 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* view10_22050 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* along4_22244 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* inTunnel_22130 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* c2_22012 = reinterpret_cast<Box*>(c.fn->held_()[24].b); const Value box11_22013 = c.fn->held_()[25]; Box* right2_22047 = reinterpret_cast<Box*>(c.fn->held_()[26].b); const Value world_22014 = c.fn->held_()[27]; Box* land2_22030 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* s2_22035 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* v_22022 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* vel_22021 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* f3_22033 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* k_22032 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* dz_22025 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* PX_22048 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* PY_22049 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* H0_22042 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* yh_22045 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* bot_22046 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* X0_22148 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* X1_22149 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* L5_22070 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* line10_22109 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* pale2_22108 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* white2_22064 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* here3_22040 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* here__22068 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* time_22027 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* sky3_22051 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* lamps4_22083 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* lampK_22080 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* glare2_22087 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* thick_22089 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* win3_22092 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* hour_22088 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* dew_22116 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* doy_22059 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* sunEl_22052 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* bare6_22061 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* autumn2_22060 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* snow2_22062 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* ra_22065 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* rb_22066 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* rt_22067 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* RG_22026 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* now4_22095 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* own9_22020 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* len3_22031 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* water5_22129 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* seaNow_22138 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* motor_22144 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* tone3_22113 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* across4_22196 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* airy2_22111 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* frost_22103 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* dry6_22104 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* ground8_22106 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* rock3_22107 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* smear_22114 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* ride6_22281 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* veh_22283 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* folk4_22237 = reinterpret_cast<Box*>(c.fn->held_()[82].b); Box* lives_22233 = reinterpret_cast<Box*>(c.fn->held_()[83].b); Box* herd_22241 = reinterpret_cast<Box*>(c.fn->held_()[84].b); Box* animal_22239 = reinterpret_cast<Box*>(c.fn->held_()[85].b); Box* stroll2_22238 = reinterpret_cast<Box*>(c.fn->held_()[86].b); Box* looks_22236 = reinterpret_cast<Box*>(c.fn->held_()[87].b); Box* dust2_22242 = reinterpret_cast<Box*>(c.fn->held_()[88].b); Box* blinkOn_22243 = reinterpret_cast<Box*>(c.fn->held_()[89].b); Box* headlamp_22285 = reinterpret_cast<Box*>(c.fn->held_()[90].b); Box* clearOf_22171 = reinterpret_cast<Box*>(c.fn->held_()[91].b); Box* kit__22120 = reinterpret_cast<Box*>(c.fn->held_()[92].b);   
return ({ const Value t43515 = WX_22071->v; ({ const Value t43516[] = {f2594(st6_22015, keep4_22124, big4_22117, turn8_22029, sunX_22054, view10_22050, along4_22244, inTunnel_22130, c2_22012, box11_22013, right2_22047, world_22014, land2_22030, s2_22035, v_22022, vel_22021, f3_22033, k_22032, dz_22025, PX_22048, PY_22049, H0_22042, yh_22045, bot_22046, X0_22148, X1_22149, L5_22070, line10_22109, pale2_22108, white2_22064, here3_22040, here__22068, time_22027, sky3_22051, lamps4_22083, lampK_22080, glare2_22087, thick_22089, win3_22092, hour_22088, dew_22116, doy_22059, sunEl_22052, bare6_22061, autumn2_22060, snow2_22062, ra_22065, rb_22066, rt_22067, RG_22026, now4_22095, own9_22020, len3_22031, water5_22129, seaNow_22138, FARS2_22143, motor_22144, tone3_22113, across4_22196, airy2_22111, frost_22103, dry6_22104, ground8_22106, rock3_22107, smear_22114, ride6_22281, veh_22283, folk4_22237, lives_22233, herd_22241, animal_22239, stroll2_22238, looks_22236, dust2_22242, blinkOn_22243, headlamp_22285, near15_22164, clearOf_22171, kit__22120), made(SHAPE(496), {Value(function(w2675, "tracks", 0, {Q__22161, Value(M7_22150)}, 2)), edge7_22248, back6_22249, A3_22153, N__22154, P15_22151, Value(M7_22150), Value(dX_22147), FARS2_22143->v, Value(G.NEAR6_2627), lane3_22139, asphalt_22246, stop2_22168->v, blocked_22170->v, near15_22164->v, Q__22161, DIRTY_22145})}; invoke(t43515, NM(695), SITE(27479), t43516, uint32_t(2)); }); });
}
// function 86625
Value w2714(const Call& c) { (void)c;   const Value q2_25272 = c.fn->held_()[0]; const Value st6_25184 = c.fn->held_()[1]; const double past_25223 = num(c.fn->held_()[2]); const double own9_25222 = num(c.fn->held_()[3]); const double per_25211 = num(c.fn->held_()[4]);  Value o_25273 = c[0]; 
return Value((((equal(o_25273, q2_25272) || !truthy(get(get(o_25273, NM(174), SITE(27872)), NM(220), SITE(27873)))) || (({ Value t43956 = get(st6_25184, NM(103), SITE(27874)); (num(t43956) - num(get(o_25273, NM(103), SITE(27875)))); }) > past_25223)) || !(({ Value t43957 = get(o_25273, NM(103), SITE(27876)); less(t43957, get(q2_25272, NM(103), SITE(27877)), 0); }) ? f2710(o_25273, q2_25272, own9_25222, past_25223, per_25211) : f2710(q2_25272, o_25273, own9_25222, past_25223, per_25211))));
}
// X 88208
Value f2736(Value a2_25405, Value x_25380, Value m3_25382) { 
return add(x_25380, Value((num(a2_25405) * num(m3_25382))));
}
Value w2736(const Call& c) { (void)c; const Value x_25380 = c.fn->held_()[0]; const Value m3_25382 = c.fn->held_()[1]; return Value(f2736(c[0], x_25380, m3_25382)); }
// area6 88208
Value f2738(Value l_25407, Value q2_25408, Value c2_25384, Value X_25393, Value Yb_25394, Value x_25380, Value m3_25382, Value y_25381) { 
(void)({ const Value t44251 = c2_25384; invoke(t44251, NM(119), SITE(28056), nullptr, uint32_t(0)); });
{ double i_25409 = 0.0;
for (; ({ double t44253 = i_25409; less(Value(t44253), lengthOf(l_25407, SITE(28057)), 0); }); (i_25409 = (i_25409 + 1.0))) {
(void)({ const Value t44254 = c2_25384; const Value t44255 = element(t44254, (truthy(i_25409) ? TX(257) : TX(258))); ({ const Value t44256[] = {f2736(element(element(l_25407, i_25409), 0.0), x_25380, m3_25382), Value(f2737(element(element(l_25407, i_25409), 1.0), y_25381, m3_25382))}; call(t44255, t44254, t44256, uint32_t(2)); }); });
} }
(void)({ const Value t44257 = c2_25384; invoke(t44257, NM(277), SITE(28058), nullptr, uint32_t(0)); });
(void)({ const Value t44258 = q2_25408; set(c2_25384, NM(27), t44258, SITE(28059)); t44258; });
(void)({ const Value t44259 = c2_25384; invoke(t44259, NM(204), SITE(28060), nullptr, uint32_t(0)); });
(void)({ const Value t44260 = c2_25384; invoke(t44260, NM(291), SITE(28061), nullptr, uint32_t(0)); });
return undefined;
}
// at19 91621
Value f2830(Value q2_25998, Value K2_25972, Box* x_25992, Value PX_25975) { 
return ({ Value t45523 = get(K2_25972, NM(103), SITE(28838)); add(t45523, Value(({ double t45522 = ({ double t45521 = ({ Value t45520 = x_25992->v; (num(t45520) - num(({ const Value t45519[] = {get(K2_25972, NM(103), SITE(28839)), Value(30.0)}; call(PX_25975, undefined, t45519, uint32_t(2)); }))); }); (t45521 * num(add(q2_25998, get(K2_25972, NM(587), SITE(28840))))); }); (t45522 / num(get(K2_25972, NM(116), SITE(28841)))); }))); });
}
// road2 99581
Value w3029(const Call& c) { Globals& G = *now_; (void)c;     Value K2_27387 = c[0]; const Value t48519 = c[1]; needObject(t48519); Value A3_27388 = get(t48519, NM(1502), SITE(30629)); Value N8_27389 = get(t48519, NM(529), SITE(30630)); Value M7_27390 = get(t48519, NM(1416), SITE(30631)); Value X0_27391 = get(t48519, NM(498), SITE(30632)); Value dX_27392 = get(t48519, NM(1414), SITE(30633)); Value P15_27393 = get(t48519, NM(876), SITE(30634)); 
const Value t48520 = K2_27387; needObject(t48520); Value c2_27394 = get(t48520, NM(186), SITE(30635)); Value css12_27395 = get(t48520, NM(555), SITE(30636)); Value mixc18_27396 = get(t48520, NM(556), SITE(30637)); Value L5_27397 = get(t48520, NM(207), SITE(30638)); Value PX_27398 = get(t48520, NM(592), SITE(30639)); Value PY_27399 = get(t48520, NM(593), SITE(30640)); Value world_27400 = get(t48520, NM(500), SITE(30641)); Value sandy2_27401 = get(K2_27387, NM(640), SITE(30642)); Value wet7_27402 = get(get(K2_27387, NM(501), SITE(30643)), NM(754), SITE(30644)); Value base11_27403 = ({ const Value t48521[] = {sandy2_27401, get(L5_27397, NM(104), SITE(30645)), Value((0.25 * num(get(L5_27397, NM(65), SITE(30646)))))}; call(mixc18_27396, undefined, t48521, uint32_t(3)); }); Value X1_27404 = add(X0_27391, Value((num(M7_27390) * num(dX_27392)))); Value sd_27405 = get(world_27400, NM(492), SITE(30647));
(void)({ N8_27389; undefined; });
Value has10_27407 = ({ const Value t48524 = get(({ Value t48522 = get(K2_27387, NM(646), SITE(30648)); element(t48522, get(K2_27387, NM(647), SITE(30649))); }), NM(731), SITE(30650)); truthy(t48524) ? t48524 : get(({ Value t48523 = get(K2_27387, NM(646), SITE(30651)); element(t48523, get(K2_27387, NM(649), SITE(30652))); }), NM(731), SITE(30653)); });
if (truthy(has10_27407)) {
{
Value a2_27414 = null;

{ double i_27430 = 0.0;
for (; less(Value(i_27430), M7_27390, 2); (void)(i_27430 = (i_27430 + 2.0))) {
{
Value X_27431 = add(X0_27391, Value((i_27430 * num(dX_27392)))); bool g_27432 = f3030(X_27431, world_27400, K2_27387);
if ((g_27432 && equal(a2_27414, null))) {
(void)(a2_27414 = X_27431);
}
if ((!g_27432 && !equal(a2_27414, null))) {
{
(void)f3032(a2_27414, X_27431, dX_27392, c2_27394, X0_27391, M7_27390, PX_27398, A3_27388, K2_27387, css12_27395, mixc18_27396, base11_27403, L5_27397, sd_27405, PY_27399, world_27400);
(void)(a2_27414 = null);
}
}
}
} }
if (!equal(a2_27414, null)) {
(void)f3032(a2_27414, X1_27404, dX_27392, c2_27394, X0_27391, M7_27390, PX_27398, A3_27388, K2_27387, css12_27395, mixc18_27396, base11_27403, L5_27397, sd_27405, PY_27399, world_27400);
}
}
}
double dryness_27409 = ({ double t48529 = (truthy(({ const Value t48528 = get(({ Value t48526 = get(K2_27387, NM(646), SITE(30654)); element(t48526, get(K2_27387, NM(647), SITE(30655))); }), NM(744), SITE(30656)); truthy(t48528) ? t48528 : get(({ Value t48527 = get(K2_27387, NM(646), SITE(30657)); element(t48527, get(K2_27387, NM(649), SITE(30658))); }), NM(744), SITE(30659)); })) ? 1.0 : 0.55); (t48529 * (1.0 - (0.7 * num(wet7_27402)))); });
for (Walk t48530(listed({listed({Value(1.0), Value(0.0), Value(0.5)}), listed({Value((-1.0)), Value(24.45), Value(0.0)})})); t48530.next();) { const Value t48531 = listOf(t48530.now()); Value side8_27433 = element(t48531, 0.0); Value off3_27434 = element(t48531, 1.0); Value w0_27435 = element(t48531, 2.0);
{
(void)({ const Value t48532 = c2_27394; invoke(t48532, NM(119), SITE(30660), nullptr, uint32_t(0)); });
Value l_27436 = Value(array());
{ double X_27437 = (std::floor((num(X0_27391) / 3.0)) * 3.0);
for (; ({ double t48534 = X_27437; less(Value(t48534), add(X1_27404, Value(3.0)), 2); }); (void)(X_27437 = (X_27437 + 3.0))) {
{
double k_27438 = double(i32(num(({ const Value t48535[] = {Value(((X_27437 - num(X0_27391)) / num(dX_27392))), Value(0.0), M7_27390}; call(G.clamp4_264, undefined, t48535, uint32_t(3)); }))) | i32(0.0)); double q2_27439 = (Jmax(0.0, ({ double t48538 = (0.35 + (0.9 * num(({ const Value t48536[] = {sd_27405, Value((less(side8_27433, Value(0.0), 1) ? 1833.0 : 1834.0)), Value((X_27437 / 26.0))}; call(G.noise_269, undefined, t48536, uint32_t(3)); })))); (t48538 + (0.8 * Jmax(0.0, num(({ const Value t48537[] = {sd_27405, Value(1835.0), Value((X_27437 / 210.0))}; call(G.noise_269, undefined, t48537, uint32_t(3)); }))))); })) * dryness_27409); Value z_27440 = (less(side8_27433, Value(0.0), 1) ? add(element(A3_27388, k_27438), w0_27435) : off3_27434);
(void)({ const Value t48539 = l_27436; ({ const Value t48540[] = {listed({Value(X_27437), z_27440, Value(q2_27439)})}; invoke(t48539, NM(2), SITE(30661), t48540, uint32_t(1)); }); });
}
} }
(void)({ const Value t48541 = l_27436; ({ const Value t48542[] = {Value(function(w3033, "", 2, {c2_27394, PX_27398, PY_27399, world_27400}, 2))}; invoke(t48541, NM(21), SITE(30662), t48542, uint32_t(1)); }); });
{ double i_27444 = (num(lengthOf(l_27436, SITE(30663))) - 1.0);
for (; (i_27444 >= 0.0); (i_27444 = (i_27444 - 1.0))) {
{
const Value t48544 = listOf(element(l_27436, i_27444)); Value X_27445 = element(t48544, 0.0); Value z_27446 = element(t48544, 1.0); Value q2_27447 = element(t48544, 2.0);
(void)({ const Value t48545 = c2_27394; ({ const Value t48546[] = {({ const Value t48547[] = {X_27445, Value((num(z_27446) - (num(side8_27433) * num(add(Value((num(q2_27447) * 1.3)), w0_27435)))))}; call(PX_27398, undefined, t48547, uint32_t(2)); }), f3031(X_27445, Value((num(z_27446) - (num(side8_27433) * num(add(Value((num(q2_27447) * 1.3)), w0_27435))))), PY_27399, world_27400)}; invoke(t48545, NM(276), SITE(30664), t48546, uint32_t(2)); }); });
}
} }
(void)({ const Value t48548 = c2_27394; invoke(t48548, NM(277), SITE(30665), nullptr, uint32_t(0)); });
(void)({ const Value t48550 = ({ const Value t48549[] = {base11_27403, Value(0.82)}; call(css12_27395, undefined, t48549, uint32_t(2)); }); set(c2_27394, NM(27), t48550, SITE(30666)); t48550; });
(void)({ const Value t48551 = c2_27394; invoke(t48551, NM(204), SITE(30667), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t48554 = ({ const Value t48553 = get(({ Value t48552 = get(K2_27387, NM(646), SITE(30668)); element(t48552, get(K2_27387, NM(647), SITE(30669))); }), NM(744), SITE(30670)); !truthy(t48553) ? t48553 : Value(less(get(get(K2_27387, NM(501), SITE(30671)), NM(600), SITE(30672)), Value(4.4), 1)); }); !truthy(t48554) ? t48554 : Value(less(wet7_27402, Value(0.2), 0)); }))) {
{
(void)({ const Value t48558 = ({ const Value t48555[] = {({ const Value t48556[] = {base11_27403, G.WHITE12_3085, Value(0.2)}; call(mixc18_27396, undefined, t48556, uint32_t(3)); }), Value((0.16 * num(({ const Value t48557[] = {Value(((num(get(get(K2_27387, NM(501), SITE(30673)), NM(600), SITE(30674))) - 4.0) / 4.0))}; call(G.clamp4_264, undefined, t48557, uint32_t(1)); }))))}; call(css12_27395, undefined, t48555, uint32_t(2)); }); set(c2_27394, NM(289), t48558, SITE(30675)); t48558; });
(void)({ const double t48559 = 1.6; set(c2_27394, NM(290), Value(t48559), SITE(30676)); t48559; });
(void)({ const Value t48560 = c2_27394; invoke(t48560, NM(119), SITE(30677), nullptr, uint32_t(0)); });
{ double e_27448 = 0.0;
for (; (e_27448 < 14.0); (e_27448 = (e_27448 + 1.0))) {
{
double v_27449 = (({ double t48563 = Jsign(({ const double t48562 = (-num(get(get(K2_27387, NM(501), SITE(30678)), NM(578), SITE(30679)))); truthy(t48562) ? t48562 : (-1.0); })); (t48563 * num(get(get(K2_27387, NM(501), SITE(30680)), NM(600), SITE(30681)))); }) * 1.6); double L__27450 = (num(X1_27404) - num(X0_27391)); Value X_27451 = add(X0_27391, Value(Jmod((Jmod(({ double t48564 = ((e_27448 * 7.77) * 13.0); (t48564 + (num(get(K2_27387, NM(502), SITE(30682))) * v_27449)); }), L__27450) + L__27450), L__27450))); double z_27452 = (25.5 + (9.0 * num(({ const Value t48565[] = {Value(e_27448), Value(5.0)}; call(G.hash_268, undefined, t48565, uint32_t(2)); }))));
{ double q2_27453 = 0.0;
for (; (q2_27453 <= 6.0); (q2_27453 = (q2_27453 + 1.0))) {
(void)({ const Value t48567 = c2_27394; const Value t48568 = element(t48567, (truthy(q2_27453) ? TX(257) : TX(258))); ({ const Value t48569[] = {({ const Value t48570[] = {add(X_27451, Value((q2_27453 * 1.2))), Value((z_27452 + (0.5 * std::sin(({ double t48572 = ({ double t48571 = q2_27453; (t48571 + e_27448); }); (t48572 + (num(get(K2_27387, NM(502), SITE(30683))) * 2.0)); })))))}; call(PX_27398, undefined, t48570, uint32_t(2)); }), Value((num(f3031(X_27451, Value(z_27452), PY_27399, world_27400)) - 1.0))}; call(t48568, t48567, t48569, uint32_t(2)); }); });
} }
}
} }
(void)({ const Value t48573 = c2_27394; invoke(t48573, NM(291), SITE(30684), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// r4 101386
Value f3118(double e_28112, Value sd_28097, Value n3_28081, Box* i_28101) { Globals& G = *now_; 
return ({ const Value t49933[] = {sd_28097, Value(((1960.0 + (num(n3_28081) * 10.0)) + e_28112)), i_28101->v}; call(G.hash_268, undefined, t49933, uint32_t(3)); });
}
// windows3 103705
Value f3189(double a2_28752, double b_28753, double w_28754, double h4_28755, double cols3_28756, double rows6_28757, Value dark5_28758, double k0_28759, double i_28743, Value c2_28747, Value P15_28740, Value K2_28739, Value L5_28746) { Globals& G = *now_; 
Value q2_28760 = Value(object());
{ double e_28763 = 0.0;
for (; (e_28763 < rows6_28757); (e_28763 = (e_28763 + 1.0))) {
{ double k_28764 = 0.0;
for (; (k_28764 < cols3_28756); (k_28764 = (k_28764 + 1.0))) {
{
Value v_28765 = ({ const Value t51487[] = {Value(i_28743), Value(((e_28763 * 17.0) + k0_28759)), Value(k_28764)}; call(G.hash_268, undefined, t51487, uint32_t(3)); }); double key7_28766 = std::floor((num(v_28765) * 6.0));
(void)({ const Value t51491 = ({ const Value t51489 = q2_28760; const Value t51490 = Value(key7_28766); Value t51488 = element(t51489, t51490); if (!truthy(t51488)) { t51488 = Value(array()); put(t51489, t51490, t51488); } t51488; }); ({ const Value t51492[] = {listed({Value((a2_28752 + (((k_28764 + 0.16) * w_28754) / cols3_28756))), Value((b_28753 + (((e_28763 + 0.24) * h4_28755) / rows6_28757)))})}; invoke(t51491, NM(2), SITE(32320), t51492, uint32_t(1)); }); });
}
} }
} }
double ww_28761 = ((w_28754 / cols3_28756) * 0.68); double hh_28762 = ((h4_28755 / rows6_28757) * 0.56);
for (Keys t51493(q2_28760); t51493.next();) { Value key7_28767 = t51493.now();
{
(void)({ const Value t51494 = c2_28747; invoke(t51494, NM(119), SITE(32321), nullptr, uint32_t(0)); });
for (Walk t51495(element(q2_28760, key7_28767)); t51495.next();) { const Value t51496 = listOf(t51495.now()); Value x_28768 = element(t51496, 0.0); Value y_28769 = element(t51496, 1.0);
(void)({ const Value t51497 = c2_28747; ({ const Value t51498[] = {({ const Value t51499 = P15_28740; ({ const Value t51500[] = {x_28768}; invoke(t51499, NM(477), SITE(32322), t51500, uint32_t(1)); }); }), ({ const Value t51501 = P15_28740; ({ const Value t51502[] = {add(y_28769, Value(hh_28762))}; invoke(t51501, NM(560), SITE(32323), t51502, uint32_t(1)); }); }), Value((ww_28761 * num(get(P15_28740, NM(302), SITE(32324))))), Value((hh_28762 * num(get(P15_28740, NM(302), SITE(32325)))))}; invoke(t51497, NM(120), SITE(32326), t51498, uint32_t(4)); }); });
}
(void)({ const Value t51513 = ({ const Value t51503 = K2_28739; ({ const Value t51504[] = {({ const Value t51505 = K2_28739; ({ const Value t51506[] = {({ const Value t51507 = K2_28739; ({ const Value t51508[] = {({ const Value t51509 = L5_28746; ({ const Value t51510[] = {dark5_28758}; invoke(t51509, NM(193), SITE(32327), t51510, uint32_t(1)); }); }), get(L5_28746, NM(579), SITE(32328)), Value((0.18 + (0.05 * num(key7_28767))))}; invoke(t51507, NM(556), SITE(32329), t51508, uint32_t(3)); }); }), ((Jmod(num(key7_28767), 3.0) == 2.0) ? listed({Value(206.0), Value(226.0), Value(255.0)}) : G.WARM16_3251), Value((0.9 * num(({ const Value t51511 = L5_28746; ({ const Value t51512[] = {Value(((num(key7_28767) + 0.5) / 6.0)), Value((0.37 + (0.1 * num(key7_28767))))}; invoke(t51511, NM(154), SITE(32330), t51512, uint32_t(2)); }); }))))}; invoke(t51505, NM(556), SITE(32331), t51506, uint32_t(3)); }); })}; invoke(t51503, NM(555), SITE(32332), t51504, uint32_t(1)); }); }); set(c2_28747, NM(27), t51513, SITE(32333)); t51513; });
(void)({ const Value t51514 = c2_28747; invoke(t51514, NM(204), SITE(32334), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 105396
Value w3236(const Call& c) { (void)c;   const Value X_29205 = c.fn->held_()[0];  Value q2_29214 = c[0]; 
return Value(((equal(get(q2_29214, NM(83), SITE(32813)), TX(492)) && less(X_29205, get(q2_29214, NM(103), SITE(32814)), 1)) && less(X_29205, get(q2_29214, NM(101), SITE(32815)), 0)));
}
// at19 111181
Value f3289(double n3_29751, Value f3_29752, Value K2_29744, Value o_29745, Value z_29746, Value H7_29747) { 
return f2757(K2_29744, o_29745, z_29746, H7_29747, n3_29751, Value(function(w3290, "", 4, {f3_29752}, 2)));
}
// function 112067
Value w3346(const Call& c) { (void)c;     Value v_30280 = c[0]; 
return Value(((num(v_30280) * 0.6) + 70.0));
}
// r4 117788
Value f3535(double n3_31519, Value Q6_31499, double z_31512, Box* i_31515) { Globals& G = *now_; 
return ({ const Value t57654[] = {get(Q6_31499, NM(492), SITE(35912)), Value((7120.0 + n3_31519)), Value(z_31512), i_31515->v}; call(G.hash_268, undefined, t57654, uint32_t(4)); });
}
// function 119528
Value w3674(const Call& c) { (void)c;     Value v_32586 = c[0]; 
return Value((num(v_32586) * 0.8));
}
// function 122358
Value w3761(const Call& c) { (void)c;     Value q2_33256 = c[0]; 
return ({ const Value t61419 = get(q2_33256, NM(1671), SITE(38270)); truthy(t61419) ? t61419 : Value(0.0); });
}
// put7 122771
Value f3794(Value a2_33502, Value b_33503, Value t_33504, double L0_33496, double nb_33497, Value hide_33498) { Globals& G = *now_; 
{ double q2_33505 = Jmax(0.0, std::ceil(({ double t61919 = (num(a2_33502) - L0_33496); (t61919 / G.BIN2_3977); })));
for (; ({ double t61921 = q2_33505; (t61921 <= Jmin((nb_33497 - 1.0), (std::floor(({ double t61920 = (num(b_33503) - L0_33496); (t61920 / G.BIN2_3977); })) - 1.0))); }); (q2_33505 = (q2_33505 + 1.0))) {
if (less(t_33504, element(hide_33498, q2_33505), 0)) {
(void)({ const Value t61922 = t_33504; put(hide_33498, Value(q2_33505), t61922); t61922; });
}
} }
return undefined;
}
// function 124324
Value w3947(const Call& c) { (void)c;     Value w_34581 = c[0]; 
return Value(less(lengthOf(w_34581, SITE(39904)), Value(4.0), 0));
}
// most2 128953
Value f4023(double x_35291, Value s2_35292, double h0_35293, double h1_35294, double k_35262, Value m3_35264, double k2_35263, double foot8_35269, double W9_35260, Value d_35267) { 
if ((h1_35294 <= h0_35293)) {
return null;
}
Value n4_35295 = construct(global(NM(679), SITE(40889)), nullptr, uint32_t(0)); double dx_35296 = Jmax(1.0, double(i32(((k_35262 * num(m3_35264)) * 0.22)) | i32(0.0))); double dy_35297 = Jmax(1.0, double(i32(((k2_35263 * num(m3_35264)) * 0.16)) | i32(0.0)));
Value best2_35298 = null;
{ double y_35299 = Jmax(0.0, (foot8_35269 - Jround(((h1_35294 * k2_35263) * num(m3_35264)))));
for (; ({ double t66619 = y_35299; (t66619 < (foot8_35269 - ((h0_35293 * k2_35263) * num(m3_35264)))); }); (void)(y_35299 = (y_35299 + dy_35297))) {
{ double e_35300 = 0.0;
for (; ({ double t66621 = e_35300; (t66621 < ((5.0 * k_35262) * num(m3_35264))); }); (void)(e_35300 = (e_35300 + dx_35296))) {
{
double X_35301 = (x_35291 + (num(s2_35292) * e_35300));
if (((X_35301 < 0.0) || (X_35301 >= W9_35260))) {
break;
}
double q2_35302 = (((y_35299 * W9_35260) + X_35301) * 4.0);
if ((less(element(d_35267, (q2_35302 + 3.0)), Value(200.0), 0) || (({ Value t66622 = element(d_35267, (q2_35302 + 2.0)); less(t66622, Value((num(element(d_35267, q2_35302)) - 8.0)), 1); }) && less(({ Value t66624 = ({ Value t66623 = element(d_35267, q2_35302); add(t66623, element(d_35267, (q2_35302 + 1.0))); }); add(t66624, element(d_35267, (q2_35302 + 2.0))); }), Value(290.0), 0)))) {
continue;
}
double id_35303 = ({ double t66626 = ({ double t66625 = double(int32_t(u32(double(i32(num(element(d_35267, q2_35302))) >> (u32(4.0) & 31))) << (u32(8.0) & 31))); double(i32(t66625) | i32(double(int32_t(u32(double(i32(num(element(d_35267, (q2_35302 + 1.0)))) >> (u32(4.0) & 31))) << (u32(4.0) & 31))))); }); double(i32(t66626) | i32(double(i32(num(element(d_35267, (q2_35302 + 2.0)))) >> (u32(4.0) & 31)))); });
Value v_35304 = ({ const Value t66627 = n4_35295; ({ const Value t66628[] = {Value(id_35303)}; invoke(t66627, NM(75), SITE(40890), t66628, uint32_t(1)); }); });
if (!truthy(v_35304)) {
(void)({ const Value t66629 = n4_35295; ({ const Value t66630[] = {Value(id_35303), (v_35304 = listed({Value(0.0), Value(0.0), Value(0.0), Value(0.0)}))}; invoke(t66629, NM(76), SITE(40891), t66630, uint32_t(2)); }); });
}
(void)({ const Value t66631 = v_35304; const Value t66632 = Value(0.0); const Value t66633 = element(t66631, t66632); const Value t66634 = add(t66633, element(d_35267, q2_35302)); put(t66631, t66632, t66634); t66634; });
(void)({ const Value t66635 = v_35304; const Value t66636 = Value(1.0); const Value t66637 = element(t66635, t66636); const Value t66638 = add(t66637, element(d_35267, (q2_35302 + 1.0))); put(t66635, t66636, t66638); t66638; });
(void)({ const Value t66639 = v_35304; const Value t66640 = Value(2.0); const Value t66641 = element(t66639, t66640); const Value t66642 = add(t66641, element(d_35267, (q2_35302 + 2.0))); put(t66639, t66640, t66642); t66642; });
({ const Value t66643 = v_35304; const Value t66644 = Value(3.0); const Value t66645 = element(t66643, t66644); const double t66646 = (num(t66645) + 1.0); put(t66643, t66644, Value(t66646)); t66646; });
if ((!truthy(best2_35298) || ({ Value t66647 = element(v_35304, 3.0); less(t66647, element(best2_35298, 3.0), 1); }))) {
(void)(best2_35298 = v_35304);
}
}
} }
} }
return ({ const Value t66651 = best2_35298; !truthy(t66651) ? t66651 : listed({Value(({ Value t66648 = element(best2_35298, 0.0); (num(t66648) / num(element(best2_35298, 3.0))); })), Value(({ Value t66649 = element(best2_35298, 1.0); (num(t66649) / num(element(best2_35298, 3.0))); })), Value(({ Value t66650 = element(best2_35298, 2.0); (num(t66650) / num(element(best2_35298, 3.0))); }))}); });
}
// function 129735
Value w4139(const Call& c) { Globals& G = *now_; (void)c;   const Value sc_36082 = c.fn->held_()[0];  Value e_36112 = c[0]; 
return ({ const Value t67977[] = {sc_36082, get(e_36112, NM(1195), SITE(41818))}; call(G.G__4210, undefined, t67977, uint32_t(2)); });
}
// function 129779
Value w4149(const Call& c) { (void)c;   const Value A3_36127 = c.fn->held_()[0];  Value e_36142 = c[0]; 
double v_36143 = f4122(A3_36127, e_36142); bool is_36144 = (!!truthy(get(get(e_36142, NM(1195), SITE(41863)), NM(586), SITE(41864))) && ({ Value t68012 = get(get(get(e_36142, NM(1195), SITE(41865)), NM(586), SITE(41866)), NM(80), SITE(41867)); equal(t68012, get(A3_36127, NM(80), SITE(41868))); }));
return Value((is_36144 ? Jmax(v_36143, 0.3) : Jmin(v_36143, (-0.3))));
}
// function 130222
Value w4241(const Call& c) { (void)c;     Value i_36795 = c[0]; 
return Value(((((((equal(get(i_36795, NM(83), SITE(42619)), TX(642)) || equal(get(i_36795, NM(83), SITE(42620)), TX(622))) || equal(get(i_36795, NM(83), SITE(42621)), TX(492))) || equal(get(i_36795, NM(83), SITE(42622)), TX(369))) || equal(get(i_36795, NM(83), SITE(42623)), TX(495))) || equal(get(i_36795, NM(83), SITE(42624)), TX(61))) || equal(get(i_36795, NM(83), SITE(42625)), TX(623))));
}
// r4 130283
Value f4258(Value e_36892, Value b_36875, Box* j_36877, Value bank7_36879, Box* m3_36880, Value side8_36876) { Globals& G = *now_; 
return ({ const Value t69182[] = {Value(double(i32(num(get(b_36875, NM(103), SITE(42713)))) | i32(0.0))), add(Value(1800.0), e_36892), ({ Value t69183 = add(Value((num(j_36877->v) * 8.0)), bank7_36879); add(t69183, Value((2.0 * num(m3_36880->v)))); }), side8_36876}; call(G.hash_268, undefined, t69182, uint32_t(4)); });
}
// outline3 131094
Value f4335(Value land2_37479, Value i_37480, bool high4_37481, bool gable_37482) { Globals& G = *now_; 
Value k_37483 = ({ const Value t70110[] = {land2_37479, i_37480}; call(G.kindOf2_1303, undefined, t70110, uint32_t(2)); }); Value S44_37484 = element(G.SLABS_1268, k_37483); Value W9_37485 = G.SWEPT_1304; Value A3_37486 = G.PLANE_1305;
if (truthy(S44_37484)) {
return (truthy(get(S44_37484, NM(654), SITE(43329))) ? ({ const Value t70111[] = {Value((num(get(S44_37484, NM(60), SITE(43317))) - 0.3)), add(get(S44_37484, NM(129), SITE(43318)), Value(0.3)), Value((num(get(S44_37484, NM(1085), SITE(43319))) - 0.3)), add(get(S44_37484, NM(1086), SITE(43320)), Value(0.3)), ({ Value t70114 = ({ const Value t70112 = S44_37484; ({ const Value t70113[] = {get(S44_37484, NM(1085), SITE(43321))}; invoke(t70112, NM(140), SITE(43322), t70113, uint32_t(1)); }); }); add(t70114, get(S44_37484, NM(174), SITE(43323))); })}; call(G.around_4293, undefined, t70111, uint32_t(5)); }) : made(SHAPE(43), {({ const Value t70115[] = {S44_37484}; call(G.rimOf_1272, undefined, t70115, uint32_t(1)); }), ({ double t70121 = ({ Value t70120 = ({ const Value t70116 = S44_37484; ({ const Value t70117[] = {get(S44_37484, NM(1085), SITE(43324))}; invoke(t70116, NM(140), SITE(43325), t70117, uint32_t(1)); }); }); Jmax(num(t70120), num(({ const Value t70118 = S44_37484; ({ const Value t70119[] = {get(S44_37484, NM(1086), SITE(43326))}; invoke(t70118, NM(140), SITE(43327), t70119, uint32_t(1)); }); }))); }); add(Value(t70121), get(S44_37484, NM(174), SITE(43328))); })}));
}
if (equal(k_37483, TX(559))) {
{
Value c2_37488 = element(get(W9_37485, NM(1818), SITE(43330)), 3.0); Value p_37489 = listed({listed({get(W9_37485, NM(278), SITE(43331)), ({ const Value t70122 = W9_37485; ({ const Value t70123[] = {get(W9_37485, NM(278), SITE(43332))}; invoke(t70122, NM(450), SITE(43333), t70123, uint32_t(1)); }); })}), listed({get(W9_37485, NM(101), SITE(43334)), ({ const Value t70124 = W9_37485; ({ const Value t70125[] = {get(W9_37485, NM(101), SITE(43335))}; invoke(t70124, NM(450), SITE(43336), t70125, uint32_t(1)); }); })}), listed({get(W9_37485, NM(101), SITE(43337)), ({ const Value t70126 = W9_37485; ({ const Value t70127[] = {get(W9_37485, NM(101), SITE(43338))}; invoke(t70126, NM(57), SITE(43339), t70127, uint32_t(1)); }); })}), listed({c2_37488, ({ const Value t70128 = W9_37485; ({ const Value t70129[] = {c2_37488}; invoke(t70128, NM(57), SITE(43340), t70129, uint32_t(1)); }); })}), listed({get(W9_37485, NM(278), SITE(43341)), ({ const Value t70130 = W9_37485; ({ const Value t70131[] = {get(W9_37485, NM(278), SITE(43342))}; invoke(t70130, NM(57), SITE(43343), t70131, uint32_t(1)); }); })})});
return made(SHAPE(43), {p_37489, ({ Value t70136 = ({ const Value t70132 = global(NM(14), SITE(43344)); ({ Arr* t70133 = array(1); spread(t70133, ({ const Value t70134 = p_37489; ({ const Value t70135[] = {Value(function(w4336, "", 1, {W9_37485}, 2))}; invoke(t70134, NM(16), SITE(43345), t70135, uint32_t(1)); }); })); const Value t70133r = invoke(t70132, NM(130), SITE(43346), t70133->a, uint32_t(t70133->n)); keep(t70133); t70133r; }); }); add(t70136, get(W9_37485, NM(68), SITE(43347))); })});
}
}
if (equal(k_37483, TX(558))) {
return made(SHAPE(43), {listed({listed({Value((-num(get(A3_37486, NM(390), SITE(43348))))), Value(9.2)}), listed({Value(0.0), Value(6.5)}), listed({get(A3_37486, NM(390), SITE(43349)), Value(9.2)}), listed({get(A3_37486, NM(390), SITE(43350)), Value(16.2)}), listed({Value(0.0), Value(18.8)}), listed({Value((-num(get(A3_37486, NM(390), SITE(43351))))), Value(16.2)})}), ({ Value t70137 = get(A3_37486, NM(176), SITE(43352)); add(t70137, get(A3_37486, NM(1819), SITE(43353))); })});
}
if (equal(k_37483, TX(563))) {
return made(SHAPE(43), {listed({listed({Value((-4.4)), Value(7.2)}), listed({Value(4.4), Value(7.2)}), listed({Value(8.0), Value(11.5)}), listed({Value(8.0), Value(18.6)}), listed({Value((-8.0)), Value(18.6)}), listed({Value((-8.0)), Value(11.5)})}), ({ Value t70140 = ({ const Value t70138 = G.FLYING_1288; ({ const Value t70139[] = {Value(7.2)}; invoke(t70138, NM(140), SITE(43354), t70139, uint32_t(1)); }); }); add(t70140, get(G.FLYING_1288, NM(174), SITE(43355))); })});
}
if (equal(k_37483, TX(1102))) {
{
const Value t70141 = listOf(element(get(G.THATCH2_1306, NM(541), SITE(43356)), 0.0)); Value x_37492 = element(t70141, 0.0); Value o_37493 = element(t70141, 1.0); Value y_37494 = element(t70141, 2.0);
return ({ const Value t70142[] = {Value((-num(x_37492))), x_37492, Value((num(get(G.THATCH2_1306, NM(58), SITE(43357))) - num(o_37493))), add(get(G.THATCH2_1306, NM(58), SITE(43358)), o_37493), y_37494}; call(G.around_4293, undefined, t70142, uint32_t(5)); });
}
}
if (equal(k_37483, TX(179))) {
return ({ const Value t70143[] = {Value((-15.5)), Value(15.5), Value(7.0), Value(18.4), Value(4.92)}; call(G.around_4293, undefined, t70143, uint32_t(5)); });
}
if (equal(k_37483, TX(557))) {
return ({ const Value t70144[] = {Value((-14.6)), Value(14.6), Value(7.2), Value(18.2), Value(5.8)}; call(G.around_4293, undefined, t70144, uint32_t(5)); });
}
if (equal(k_37483, TX(554))) {
return ({ const Value t70145[] = {Value((-6.4)), Value(6.4), Value(7.0), Value(17.6), Value(4.97)}; call(G.around_4293, undefined, t70145, uint32_t(5)); });
}
if (equal(k_37483, TX(562))) {
return ({ const Value t70146[] = {get(G.FAMILY_1290, NM(60), SITE(43359)), get(G.FAMILY_1290, NM(129), SITE(43360)), get(G.FAMILY_1290, NM(1085), SITE(43361)), get(G.FAMILY_1290, NM(1086), SITE(43362)), ({ Value t70149 = ({ const Value t70147 = G.FAMILY_1290; ({ const Value t70148[] = {get(G.FAMILY_1290, NM(1085), SITE(43363))}; invoke(t70147, NM(140), SITE(43364), t70148, uint32_t(1)); }); }); add(t70149, get(G.FAMILY_1290, NM(174), SITE(43365))); })}; call(G.around_4293, undefined, t70146, uint32_t(5)); });
}
double e_37487 = (gable_37482 ? 0.5 : 0.0);
return ({ const Value t70150[] = {Value((-num(get(G.PLAIN5_4292, NM(7), SITE(43366))))), get(G.PLAIN5_4292, NM(7), SITE(43367)), Value((num(get(G.PLAIN5_4292, NM(1085), SITE(43368))) - e_37487)), add(get(G.PLAIN5_4292, NM(1086), SITE(43369)), Value(e_37487)), add((high4_37481 ? get(G.PLAIN5_4292, NM(227), SITE(43370)) : get(G.PLAIN5_4292, NM(13), SITE(43371))), Value(0.4))}; call(G.around_4293, undefined, t70150, uint32_t(5)); });
}
// pool4 131996
double f4389(Value s2_37925, Value t_37878) { Globals& G = *now_; 
return (0.74 + (0.3 * std::cos(((({ double t71255 = (num(s2_37925) - num(get(t_37878, NM(103), SITE(43901)))); (t71255 / G.LAMPS2_1018); }) * 2.0) * M_PI))));
}
// girth 132050
double f4400(Value p_37988) { 
return (2.75 + ((1.7 * (f4398(p_37988) + 2.95)) * 0.5));
}
// function 132226
Value w4416(const Call& c) { (void)c;   const Value e_38155 = c.fn->held_()[0]; const Value s2_38156 = c.fn->held_()[1];  Value h4_38157 = c[0]; 
return Value((equal(get(h4_38157, NM(271), SITE(43935)), e_38155) && (std::fabs((num(get(h4_38157, NM(477), SITE(43936))) - num(s2_38156))) < 2.6)));
}
// function 137358
Value w4592(const Call& c) { Globals& G = *now_; (void)c;   const Value l_39532 = c.fn->held_()[0]; const Value by3_39537 = c.fn->held_()[1]; const double G22_39535 = num(c.fn->held_()[2]); const Value box11_39533 = c.fn->held_()[3];  Value i_39550 = c[0]; Value n3_39551 = c[1]; 
Value s2_39552 = element(l_39532, i_39550);
{ double r4_39553 = 0.0; bool go4_39554 = true;
for (; (go4_39554 && (r4_39553 < 6.0)); (r4_39553 = (r4_39553 + 1.0))) {
{
(void)(go4_39554 = false);
{ double m3_39555 = 0.0;
for (; less(Value(m3_39555), n3_39551, 0); (m3_39555 = (m3_39555 + 1.0))) {
{
Value q2_39556 = element(l_39532, element(by3_39537, m3_39555));
if (!f4586(i_39550, element(by3_39537, m3_39555), box11_39533)) {
continue;
}
bool wide4_39557 = less(({ const Value t73579[] = {get(s2_39552, NM(321), SITE(45341)), get(s2_39552, NM(322), SITE(45342)), get(q2_39556, NM(321), SITE(45343)), get(q2_39556, NM(322), SITE(45344))}; call(G.cross4_4505, undefined, t73579, uint32_t(4)); }), Value(0.15), 1); bool deep4_39558 = less(({ const Value t73580[] = {get(s2_39552, NM(129), SITE(45345)), ({ Value t73581 = get(s2_39552, NM(129), SITE(45346)); add(t73581, get(s2_39552, NM(1074), SITE(45347))); }), get(q2_39556, NM(129), SITE(45348)), ({ Value t73582 = get(q2_39556, NM(129), SITE(45349)); add(t73582, get(q2_39556, NM(1074), SITE(45350))); })}; call(G.cross4_4505, undefined, t73580, uint32_t(4)); }), Value(0.15), 1);
if ((wide4_39557 && less(({ const Value t73583[] = {Value(({ double t73586 = ({ Value t73585 = ({ Value t73584 = get(s2_39552, NM(129), SITE(45351)); add(t73584, get(s2_39552, NM(1074), SITE(45352))); }); (num(t73585) - num(get(q2_39556, NM(129), SITE(45353)))); }); (t73586 - num(get(q2_39556, NM(1074), SITE(45354)))); }))}; call(G.abs10_4496, undefined, t73583, uint32_t(1)); }), Value(0.03), 0))) {
{
(void)({ const Value t73587 = s2_39552; const Value t73589 = get(t73587, NM(1074), SITE(45355)); const Value t73590 = add(t73589, Value((less(get(s2_39552, NM(1074), SITE(45356)), Value(0.5), 1) ? (-G22_39535) : G22_39535))); set(t73587, NM(1074), t73590, SITE(45357)); t73590; });
(void)(go4_39554 = true);
}
}
if ((wide4_39557 && less(({ const Value t73591[] = {Value(({ Value t73592 = get(s2_39552, NM(129), SITE(45358)); (num(t73592) - num(get(q2_39556, NM(129), SITE(45359)))); }))}; call(G.abs10_4496, undefined, t73591, uint32_t(1)); }), Value(0.03), 0))) {
{
(void)({ const Value t73593 = s2_39552; const Value t73595 = get(t73593, NM(129), SITE(45360)); const double t73596 = (num(t73595) - G22_39535); set(t73593, NM(129), Value(t73596), SITE(45361)); t73596; });
(void)({ const Value t73597 = s2_39552; const Value t73599 = get(t73597, NM(1074), SITE(45362)); const Value t73600 = add(t73599, Value(G22_39535)); set(t73597, NM(1074), t73600, SITE(45363)); t73600; });
(void)(go4_39554 = true);
}
}
if (((((wide4_39557 && deep4_39558) && !truthy(get(s2_39552, NM(565), SITE(45364)))) && !truthy(get(q2_39556, NM(565), SITE(45365)))) && less(({ const Value t73601[] = {Value(({ Value t73602 = get(s2_39552, NM(369), SITE(45366)); (num(t73602) - num(get(q2_39556, NM(369), SITE(45367)))); }))}; call(G.abs10_4496, undefined, t73601, uint32_t(1)); }), Value(0.03), 0))) {
{
(void)({ const Value t73605 = ({ const Value t73603 = get(s2_39552, NM(124), SITE(45368)); ({ const Value t73604[] = {Value(function(w4593, "", 1, {s2_39552, Value(G22_39535)}, 2))}; invoke(t73603, NM(16), SITE(45369), t73604, uint32_t(1)); }); }); set(s2_39552, NM(124), t73605, SITE(45370)); t73605; });
(void)({ const Value t73606 = s2_39552; const Value t73608 = get(t73606, NM(369), SITE(45371)); const double t73609 = (num(t73608) - G22_39535); set(t73606, NM(369), Value(t73609), SITE(45372)); t73609; });
(void)(go4_39554 = true);
}
}
if ((deep4_39558 && less(({ const Value t73610[] = {Value(({ Value t73611 = get(s2_39552, NM(321), SITE(45373)); (num(t73611) - num(get(q2_39556, NM(321), SITE(45374)))); }))}; call(G.abs10_4496, undefined, t73610, uint32_t(1)); }), Value(0.03), 0))) {
{
(void)f4587(s2_39552, get(s2_39552, NM(321), SITE(45375)), G22_39535);
(void)({ const Value t73612 = s2_39552; const Value t73614 = get(t73612, NM(321), SITE(45376)); const Value t73615 = add(t73614, Value(G22_39535)); set(t73612, NM(321), t73615, SITE(45377)); t73615; });
(void)(go4_39554 = true);
}
}
if ((deep4_39558 && less(({ const Value t73616[] = {Value(({ Value t73617 = get(s2_39552, NM(322), SITE(45378)); (num(t73617) - num(get(q2_39556, NM(322), SITE(45379)))); }))}; call(G.abs10_4496, undefined, t73616, uint32_t(1)); }), Value(0.03), 0))) {
{
(void)f4587(s2_39552, get(s2_39552, NM(322), SITE(45380)), (-G22_39535));
(void)({ const Value t73618 = s2_39552; const Value t73620 = get(t73618, NM(322), SITE(45381)); const double t73621 = (num(t73620) - G22_39535); set(t73618, NM(322), Value(t73621), SITE(45382)); t73621; });
(void)(go4_39554 = true);
}
}
}
} }
}
} }
(void)({ const double t73623 = ({ Value t73622 = get(s2_39552, NM(322), SITE(45383)); (num(t73622) - num(get(s2_39552, NM(321), SITE(45384)))); }); set(s2_39552, NM(4), Value(t73623), SITE(45385)); t73623; });
return undefined;
}
// function 137984
Value w4705(const Call& c) { (void)c;     Value s2_40097 = c[0]; 
return ({ Value t74455 = get(s2_40097, NM(129), SITE(46117)); add(t74455, get(s2_40097, NM(1074), SITE(46118))); });
}
// front 144112
Value w5077(const Call& c) { (void)c;   const Value box11_42400 = c.fn->held_()[0]; const double W9_42401 = num(c.fn->held_()[1]); const double h4_42398 = num(c.fn->held_()[2]); const Value glass3_42404 = c.fn->held_()[3]; const double low9_42405 = num(c.fn->held_()[4]); const Value sec7_42402 = c.fn->held_()[5];  Value P15_42412 = c[0]; 
(void)({ const Value t78168 = P15_42412; ({ const Value t78169[] = {f5071(undefined, sec7_42402)}; invoke(t78168, NM(116), SITE(48587), t78169, uint32_t(1)); }); });
(void)({ const Value t78170 = P15_42412; ({ const Value t78171[] = {(truthy(box11_42400) ? glue({TX(89), Value(((-W9_42401) * 0.86)), TX(1), Value((h4_42398 * 0.45)), TX(2725), Value((W9_42401 * 1.72)), TX(2726), Value((h4_42398 * 0.3)), TX(2725), Value(((-W9_42401) * 1.72)), TX(91)}) : glass3_42404), TX(70)}; invoke(t78170, NM(116), SITE(48588), t78171, uint32_t(2)); }); });
(void)({ const Value t78172 = P15_42412; ({ const Value t78173[] = {TX(117), glue({TX(89), Value((W9_42401 * 0.6)), TX(1), Value((low9_42405 * 0.62)), TX(2725), Value((W9_42401 * 0.3)), TX(2726), Value((low9_42405 * 0.16)), TX(2725), Value(((-W9_42401) * 0.3)), TX(91)})}; invoke(t78172, NM(133), SITE(48589), t78173, uint32_t(2)); }); });
(void)({ const Value t78174 = P15_42412; ({ const Value t78175[] = {glue({TX(89), Value(((-W9_42401) * 0.5)), TX(1), Value((low9_42405 * 0.3)), TX(2725), Value(W9_42401), TX(2726), Value((low9_42405 * 0.14)), TX(2725), Value((-W9_42401)), TX(91)}), TX(70)}; invoke(t78174, NM(116), SITE(48590), t78175, uint32_t(2)); }); });
(void)({ const Value t78176 = P15_42412; ({ const Value t78177[] = {glue({TX(89), Value(((-W9_42401) * 0.8)), TX(2727), Value((W9_42401 * 1.6)), TX(2729), Value(((-W9_42401) * 1.6)), TX(91)}), TX(119)}; invoke(t78176, NM(116), SITE(48591), t78177, uint32_t(2)); }); });
return undefined;
}
// function 144570
Value w5158(const Call& c) { (void)c;   const Value skin4_42699 = c.fn->held_()[0];  Value p_42873 = c[0]; 
return Value(({ Value t79517 = ({ const Value t79515 = skin4_42699; ({ const Value t79516[] = {element(p_42873, 1.0)}; invoke(t79515, NM(149), SITE(49351), t79516, uint32_t(1)); }); }); (num(t79517) - num(element(p_42873, 2.0))); }));
}
// flip4 144635
Value f5175(Value p_42942) { 
return listed({Value((-num(element(p_42942, 0.0)))), element(p_42942, 1.0), element(p_42942, 2.0)});
}
Value w5175(const Call& c) { (void)c;  return Value(f5175(c[0])); }
// put7 146145
Value f5288(double X2_43617, double z2_43618, Value o_43619, Value side8_43597, Value w_43580, Value out10_43585, double id_43613, double dir_43609) { Globals& G = *now_; 
double near15_43620 = (less(side8_43597, Value(0.0), 0) ? (z2_43618 - 30.0) : (((30.0 - num(({ const Value t80028[] = {({ const Value t80029 = w_43580; ({ const Value t80030[] = {Value(X2_43617)}; invoke(t80029, NM(497), SITE(49604), t80030, uint32_t(1)); }); })}; call(G.nearOf_298, undefined, t80028, uint32_t(1)); }))) + z2_43618) - 35.6));
(void)({ const Value t80031 = out10_43585; ({ const Value t80032[] = {({ Obj* t80033 = object(7); t80033->put(NM(477), Value(X2_43617)); t80033->put(NM(271), side8_43597); t80033->put(NM(493), Value(z2_43618)); t80033->put(NM(171), Value((num(side8_43597) * near15_43620))); t80033->put(NM(495), Value(id_43613)); t80033->put(NM(370), Value(dir_43609)); copyInto(t80033, o_43619); Value{t80033}; })}; invoke(t80031, NM(2), SITE(49605), t80032, uint32_t(1)); }); });
return undefined;
}
// function 150711
Value w5340(const Call& c) { Globals& G = *now_; (void)c;     Value n3_44095 = c[0]; 
return Value(Jround(num(({ const Value t81218[] = {n3_44095, Value(0.0), Value(255.0)}; call(G.clamp17_4993, undefined, t81218, uint32_t(3)); }))));
}
// function 156213
Value w5420(const Call& c) { (void)c;   const Value q2_44648 = c.fn->held_()[0];  Value a2_44651 = c[0]; Value v_44652 = c[1]; Value i_44653 = c[2]; 
return add(a2_44651, Value((num(v_44652) * num(element(q2_44648, i_44653)))));
}
// touch2 156394
bool f5430(Value l_44710, double n3_44711, Value dt_44712, Value track3_44713, Value damage_44714, Value hit3_44715, double free4_44716) { Globals& G = *now_; if (missing(free4_44716)) free4_44716 = 2.0; 
(void)(G.FREE2_5199 = free4_44716);
(void)(G.T4_5196 = add(G.T4_5196, dt_44712));
{ double i_44718 = 1.0;
for (; (i_44718 < n3_44711); (i_44718 = (i_44718 + 1.0))) {
{
Value o_44719 = element(l_44710, i_44718);
double j_44720 = (i_44718 - 1.0);
while (((j_44720 >= 0.0) && ({ Value t82365 = get(element(l_44710, j_44720), NM(103), SITE(51198)); less(t82365, get(o_44719, NM(103), SITE(51199)), 1); }))) {
{
(void)({ double t82367 = (j_44720 + 1.0); ({ const Value t82366 = element(l_44710, j_44720); put(l_44710, Value(t82367), t82366); t82366; }); });
(j_44720 = (j_44720 - 1.0));
}
}
(void)({ const Value t82368 = o_44719; put(l_44710, Value((j_44720 + 1.0)), t82368); t82368; });
}
} }
bool any2_44717 = false;
{ double round14_44721 = 0.0;
for (; (round14_44721 < 4.0); (round14_44721 = (round14_44721 + 1.0))) {
{
bool more8_44722 = false;
{ double i_44723 = 0.0;
for (; (i_44723 < n3_44711); (i_44723 = (i_44723 + 1.0))) {
{
Value a2_44724 = element(l_44710, i_44723);
{ double j_44725 = (i_44723 + 1.0);
for (; (j_44725 < n3_44711); (j_44725 = (j_44725 + 1.0))) {
{
Value b_44726 = element(l_44710, j_44725); double ds_44727 = ({ Value t82372 = get(b_44726, NM(103), SITE(51200)); (num(t82372) - num(get(a2_44724, NM(103), SITE(51201)))); });
if ((ds_44727 > 26.0)) {
break;
}
double hs_44728 = (num(({ Value t82373 = get(a2_44724, NM(85), SITE(51202)); add(t82373, get(b_44726, NM(85), SITE(51203))); })) / 2.0); double ox_44729 = (hs_44728 - std::fabs(ds_44727));
if ((ox_44729 <= 0.0)) {
continue;
}
Value hw_44730 = ({ Value t82376 = ({ const Value t82374[] = {a2_44724}; call(G.halfWide_5192, undefined, t82374, uint32_t(1)); }); add(t82376, ({ const Value t82375[] = {b_44726}; call(G.halfWide_5192, undefined, t82375, uint32_t(1)); })); }); double dy_44731 = ({ Value t82377 = get(b_44726, NM(8), SITE(51204)); (num(t82377) - num(get(a2_44724, NM(8), SITE(51205)))); }); double oy_44732 = (num(hw_44730) - std::fabs(dy_44731));
if ((oy_44732 <= 0.0)) {
continue;
}
if (truthy(({ const Value t82378 = get(a2_44724, NM(2038), SITE(51206)); !truthy(t82378) ? t82378 : get(b_44726, NM(2038), SITE(51207)); }))) {
continue;
}
(void)(more8_44722 = (any2_44717 = true));
if (!truthy(round14_44721)) {
(void)f5432(a2_44724, b_44726, ds_44727, dy_44731, ox_44729, oy_44732, hs_44728, hw_44730, dt_44712, damage_44714, hit3_44715);
} else {
(void)f5435(a2_44724, b_44726, ds_44727, dy_44731, ox_44729, oy_44732, hs_44728, hw_44730, undefined);
}
}
} }
}
} }
{ double i_44733 = 0.0;
for (; (i_44733 < n3_44711); (i_44733 = (i_44733 + 1.0))) {
(void)({ Value t82380 = element(l_44710, i_44733); f5437(t82380, track3_44713, damage_44714, round14_44721); });
} }
if (!more8_44722) {
break;
}
}
} }
if (any2_44717) {
(void)f5438(l_44710, n3_44711);
}
return any2_44717;
}
// function 170655
Value w5625(const Call& c) { (void)c;     Value x_45757 = c[0]; 
return Value(!equal(x_45757, TX(3025)));
}
// function 171976
Value w5692(const Call& c) { (void)c;     const Value t84871 = listOf(c[0]); Value k_45968 = element(t84871, 0.0); Value label2_45969 = element(t84871, 1.0); Value note2_45970 = element(t84871, 2.0); Value off3_45971 = element(t84871, 3.0); 
return made(SHAPE(883), {k_45968, label2_45969, note2_45970, ({ const Value t84872 = off3_45971; truthy(t84872) ? t84872 : TX(2); })});
}
// function 172197
Value w5723(const Call& c) { (void)c;   const Value l2_46078 = c.fn->held_()[0];  Value c2_46079 = c[0]; 
return Value(equal(get(c2_46079, NM(104), SITE(53738)), l2_46078));
}
// function 173382
Value w5850(const Call& c) { (void)c;   const Value what_46539 = c.fn->held_()[0];  Value x_46549 = c[0]; 
return Value(equal(get(x_46549, NM(116), SITE(55102)), what_46539));
}
// function 175030
Value w5922(const Call& c) { (void)c;     Value x_46829 = c[0]; 
return ({ const Value t87909 = regex(TX(3813), ""); ({ const Value t87910[] = {x_46829}; invoke(t87909, NM(72), SITE(56532), t87910, uint32_t(1)); }); });
}
// function 175337
Value w5959(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_46931 = c.fn->held_()[0];  Value c2_46949 = c[0]; 
return ({ const Value t88467[] = {s2_46931, c2_46949}; call(G.ready6_5817, undefined, t88467, uint32_t(2)); });
}
// function 175351
Value w5983(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_46931 = c.fn->held_()[0];  Value c2_46983 = c[0]; 
return ({ const Value t88535[] = {s2_46931, ({ Obj* t88536 = object(1); copyInto(t88536, c2_46983); Value{t88536}; })}; call(G.guard_5964, undefined, t88535, uint32_t(2)); });
}
// still8 177037
Value f6089(Value x_47381, Value V5_47382, Value P15_47383, Value s2_47384, Value stage2_47385) { Globals& G = *now_; 
(void)({ const Value t89474 = stage2_47385; ({ const Value t89475[] = {x_47381, get(V5_47382, NM(4), SITE(57756)), get(V5_47382, NM(140), SITE(57757))}; invoke(t89474, NM(673), SITE(57758), t89475, uint32_t(3)); }); });
const Value t89476 = V5_47382; needObject(t89476); Value k_47386 = get(t89476, NM(152), SITE(57759)); Value X_47387 = get(t89476, NM(477), SITE(57760)); Value B14_47388 = get(V5_47382, NM(481), SITE(57761)); Value p_47389 = ({ const Value t89477[] = {x_47381, k_47386}; construct(G.Pen2_2405, t89477, uint32_t(2)); });
(void)({ const Value t89478 = p_47389; ({ const Value t89479[] = {({ const Value t89480[] = {get(P15_47383, NM(186), SITE(57762))}; call(X_47387, undefined, t89480, uint32_t(1)); }), get(V5_47382, NM(8), SITE(57763)), Value(function(w6091, "", 1, {V5_47382, k_47386}, 2))}; invoke(t89478, NM(81), SITE(57764), t89479, uint32_t(3)); }); });
(void)f6090(TX(4094), Value(function(w6092, "", 1, {P15_47383}, 2)), P15_47383, p_47389, X_47387, B14_47388, k_47386);
(void)f6090(TX(4210), Value(function(w6093, "", 1, {P15_47383}, 2)), P15_47383, p_47389, X_47387, B14_47388, k_47386);
(void)f6090(TX(4211), Value(function(w6094, "", 1, {s2_47384}, 2)), P15_47383, p_47389, X_47387, B14_47388, k_47386);
(void)f6090(TX(4212), Value(function(w6095, "", 1, {s2_47384}, 2)), P15_47383, p_47389, X_47387, B14_47388, k_47386);
(void)f6090(TX(500), Value(function(w6097, "", 1, {s2_47384}, 2)), P15_47383, p_47389, X_47387, B14_47388, k_47386);
(void)f6090(TX(4213), Value(function(w6098, "", 1, {}, 2)), P15_47383, p_47389, X_47387, B14_47388, k_47386);
if (less(get(s2_47384, NM(1951), SITE(57765)), Value(0.99), 1)) {
(void)f6090(TX(500), Value(function(w6099, "", 1, {}, 2)), P15_47383, p_47389, X_47387, B14_47388, k_47386);
}
return undefined;
}
Value w6089(const Call& c) { (void)c;  return Value(f6089(c[0], c[1], c[2], c[3], c[4])); }
// aim 177224
Value f6104(Value m3_47433, Value X_47434, Value Y_47435, Value o_47436) { Globals& G = *now_; if (missing(o_47436)) o_47436 = Value(object()); 
Value P15_47437 = ({ const Value t89591 = ({ const Value t89590 = ({ Value t89589 = G.POSES_1857; element(t89589, get(m3_47433, NM(361), SITE(57838))); }); truthy(t89590) ? t89590 : get(G.POSES_1857, NM(875), SITE(57839)); }); ({ const Value t89592[] = {({ const Value t89593 = get(m3_47433, NM(174), SITE(57840)); truthy(t89593) ? t89593 : Value(0.0); }), m3_47433}; call(t89591, undefined, t89592, uint32_t(2)); }); }); Value h4_47438 = ({ const Value t89594 = get(P15_47437, NM(140), SITE(57841)); !t89594.none() ? t89594 : Value(0.9); }); Value a2_47439 = ({ const Value t89595 = get(P15_47437, NM(245), SITE(57842)); truthy(t89595) ? t89595 : Value(0.0); }); double k_47440 = (equal(get(m3_47433, NM(425), SITE(57843)), TX(3159)) ? 0.98 : 1.0); Value sx_47441 = add(({ const Value t89596 = get(P15_47437, NM(7), SITE(57844)); truthy(t89596) ? t89596 : Value(0.0); }), Value((std::sin(num(a2_47439)) * 0.52))); Value sy_47442 = add(h4_47438, Value((std::cos(num(a2_47439)) * 0.52))); Value R6_47443 = listed({Value(((({ double t89598 = (num(X_47434) - num(get(m3_47433, NM(7), SITE(57845)))); (t89598 * num(({ const Value t89597 = get(m3_47433, NM(370), SITE(57846)); truthy(t89597) ? t89597 : Value(1.0); }))); }) / k_47440) - num(sx_47441))), Value((((num(Y_47435) - num(({ const Value t89599 = get(m3_47433, NM(8), SITE(57847)); truthy(t89599) ? t89599 : Value(0.0); }))) / k_47440) - num(sy_47442)))});
(void)({ const Value t89603 = ({ Obj* t89600 = object(3); copyInto(t89600, get(m3_47433, NM(876), SITE(57848))); t89600->put(NM(329), R6_47443); copyInto(t89600, (truthy(get(o_47436, NM(99), SITE(57850))) ? made(SHAPE(1002), {listed({Value((num(element(R6_47443, 0.0)) - 0.05)), ({ Value t89602 = element(R6_47443, 1.0); add(t89602, ({ const Value t89601 = get(o_47436, NM(2410), SITE(57849)); !t89601.none() ? t89601 : Value((-0.05)); })); })})}) : Value(0.0))); Value{t89600}; }); set(m3_47433, NM(876), t89603, SITE(57851)); t89603; });
return m3_47433;
}
// function 177414
Value w6122(const Call& c) { Globals& G = *now_; (void)c;   const Value ex_47490 = c.fn->held_()[0]; const Value t_47497 = c.fn->held_()[1]; const double run9_47498 = num(c.fn->held_()[2]); const Value y02_47493 = c.fn->held_()[3];  Value p_47502 = c[0]; 
(void)({ const Value t89691 = p_47502; ({ const Value t89692[] = {Value((num(ex_47490) - 0.23)), Value(0.0), Value(function(w6123, "", 1, {t_47497}, 2))}; invoke(t89691, NM(664), SITE(57903), t89692, uint32_t(3)); }); });
if ((run9_47498 > 0.03)) {
(void)({ const Value t89693 = p_47502; ({ const Value t89694[] = {listed({listed({ex_47490, y02_47493}), listed({add(ex_47490, Value((0.005 * std::sin((num(t_47497) * 23.0))))), ({ const Value t89695[] = {y02_47493, Value(0.1), ({ const Value t89696[] = {t_47497, Value(0.6), Value(0.8)}; call(G.S24_6038, undefined, t89696, uint32_t(3)); })}; call(G.mix20_6035, undefined, t89695, uint32_t(3)); })})}), TX(4243), Value((0.008 + (0.016 * run9_47498)))}; invoke(t89693, NM(117), SITE(57904), t89694, uint32_t(3)); }); });
}
return undefined;
}
// function 178260
Value w6196(const Call& c) { Globals& G = *now_; (void)c;   const Value t_47744 = c.fn->held_()[0]; const Value s2_47743 = c.fn->held_()[1];  Value p3_47754 = c[0]; 
return ({ const Value t90308[] = {p3_47754, t_47744, made(SHAPE(1019), {get(s2_47743, NM(2409), SITE(58225)), get(s2_47743, NM(2409), SITE(58226))})}; call(G.cat2_6080, undefined, t90308, uint32_t(3)); });
}
// function 178776
Value w6247(const Call& c) { (void)c;   const Value dim15_47868 = c.fn->held_()[0];  Value p2_47954 = c[0]; 
(void)({ const Value t90863 = p2_47954; ({ const Value t90864[] = {Value(0.4), Value(0.5), Value(0.5)}; invoke(t90863, NM(239), SITE(58515), t90864, uint32_t(3)); }); });
for (Walk t90865(listed({Value(0.12), Value(0.66)})); t90865.next();) { Value a2_47955 = t90865.now();
(void)({ const Value t90866 = p2_47954; ({ const Value t90867[] = {a2_47955, Value(0.06), Value(0.055), TX(652)}; invoke(t90866, NM(171), SITE(58516), t90867, uint32_t(4)); }); });
}
(void)({ const Value t90868 = p2_47954; ({ const Value t90869[] = {listed({listed({Value(0.1), Value(0.12)}), listed({Value(0.7), Value(0.14)})}), ({ const Value t90870[] = {TX(1900)}; call(dim15_47868, undefined, t90870, uint32_t(1)); }), Value(0.02)}; invoke(t90868, NM(117), SITE(58517), t90869, uint32_t(3)); }); });
(void)({ const Value t90871 = p2_47954; ({ const Value t90872[] = {listed({listed({Value(0.7), Value(0.14)}), listed({Value(0.62), Value(0.5)})}), ({ const Value t90873[] = {TX(1900)}; call(dim15_47868, undefined, t90873, uint32_t(1)); }), Value(0.02)}; invoke(t90871, NM(117), SITE(58518), t90872, uint32_t(3)); }); });
(void)({ const Value t90874 = p2_47954; ({ const Value t90875[] = {listed({listed({Value(0.04), Value(0.92)}), listed({Value(0.72), Value(0.8)}), listed({Value(0.64), Value(0.48)}), listed({Value(0.12), Value(0.48)})}), Value(0.0), ({ const Value t90876[] = {TX(1900)}; call(dim15_47868, undefined, t90876, uint32_t(1)); }), Value(0.016)}; invoke(t90874, NM(124), SITE(58519), t90875, uint32_t(4)); }); });
{ double n3_47956 = 1.0;
for (; (n3_47956 < 7.0); (n3_47956 = (n3_47956 + 1.0))) {
(void)({ const Value t90878 = p2_47954; ({ const Value t90879[] = {listed({listed({Value((0.04 + (n3_47956 * 0.1))), Value((0.91 - (n3_47956 * 0.017)))}), listed({Value((0.12 + (n3_47956 * 0.075))), Value(0.48)})}), ({ const Value t90880[] = {TX(1900)}; call(dim15_47868, undefined, t90880, uint32_t(1)); }), Value(0.007)}; invoke(t90878, NM(117), SITE(58520), t90879, uint32_t(3)); }); });
} }
(void)({ const Value t90881 = p2_47954; ({ const Value t90882[] = {listed({listed({Value(0.04), Value(0.92)}), listed({Value((-0.04)), Value(1.0)})}), ({ const Value t90883[] = {TX(4376)}; call(dim15_47868, undefined, t90883, uint32_t(1)); }), Value(0.026)}; invoke(t90881, NM(117), SITE(58521), t90882, uint32_t(3)); }); });
(void)({ const Value t90884 = p2_47954; ({ const Value t90885[] = {Value(0.3), Value(0.5), Value(function(w6248, "", 1, {}, 2)), Value(0.5), Value(0.55)}; invoke(t90884, NM(664), SITE(58522), t90885, uint32_t(5)); }); });
return undefined;
}
// function 178820
Value w6250(const Call& c) { Globals& G = *now_; (void)c;   const Value dim15_47868 = c.fn->held_()[0];  Value p2_47968 = c[0]; 
(void)({ const Value t90950 = p2_47968; ({ const Value t90951[] = {listed({listed({Value(0.1), Value(0.0)}), listed({Value(0.3), Value(1.2)})}), ({ const Value t90952[] = {TX(4143)}; call(dim15_47868, undefined, t90952, uint32_t(1)); }), Value(0.04)}; invoke(t90950, NM(117), SITE(58543), t90951, uint32_t(3)); }); });
(void)({ const Value t90953 = p2_47968; ({ const Value t90954[] = {listed({listed({Value(0.7), Value(0.0)}), listed({Value(0.5), Value(1.2)})}), ({ const Value t90955[] = {TX(4143)}; call(dim15_47868, undefined, t90955, uint32_t(1)); }), Value(0.04)}; invoke(t90953, NM(117), SITE(58544), t90954, uint32_t(3)); }); });
(void)({ const Value t90956 = p2_47968; ({ const Value t90957[] = {Value(0.02), Value(0.42), Value(0.76), Value(0.82), ({ const Value t90958[] = {TX(4462)}; call(dim15_47868, undefined, t90958, uint32_t(1)); }), G.INK12_6120, Value(0.02)}; invoke(t90956, NM(61), SITE(58545), t90957, uint32_t(7)); }); });
(void)({ const Value t90959 = p2_47968; ({ const Value t90960[] = {TX(4463), Value(0.4), Value(1.06), Value(0.1), TX(4464)}; invoke(t90959, NM(174), SITE(58546), t90960, uint32_t(5)); }); });
(void)({ const Value t90961 = p2_47968; ({ const Value t90962[] = {TX(4465), Value(0.4), Value(0.9), Value(0.07), TX(4464)}; invoke(t90961, NM(174), SITE(58547), t90962, uint32_t(5)); }); });
(void)({ const Value t90963 = p2_47968; ({ const Value t90964[] = {TX(4466), Value(0.4), Value(0.77), Value(0.07), TX(4464)}; invoke(t90963, NM(174), SITE(58548), t90964, uint32_t(5)); }); });
(void)({ const Value t90965 = p2_47968; ({ const Value t90966[] = {TX(4467), Value(0.4), Value(0.64), Value(0.07), TX(4417)}; invoke(t90965, NM(174), SITE(58549), t90966, uint32_t(5)); }); });
return undefined;
}
// function 179545
Value w6300(const Call& c) { (void)c;   const double L5_48103 = num(c.fn->held_()[0]);  Value p3_48106 = c[0]; 
return ({ const Value t91499 = p3_48106; ({ const Value t91500[] = {Value(0.16), Value(function(w6301, "", 0, {p3_48106, Value(L5_48103)}, 2))}; invoke(t91499, NM(1191), SITE(58836), t91500, uint32_t(2)); }); });
}
// seizes 180806
Value f6394(Value c2_48352, Value d_48353) { 
const Value t92213 = c2_48352; needObject(t92213); Value P15_48354 = get(t92213, NM(876), SITE(59221)); Value G22_48355 = get(t92213, NM(703), SITE(59222)); Value X_48356 = add(get(G22_48355, NM(166), SITE(59223)), Value(0.42)); double dead2_48357 = 5.4; double x02_48358 = (num(get(G22_48355, NM(2133), SITE(59224))) - 0.52); double len3_48359 = 14.0; double mid6_48360 = (num(add(add(get(G22_48355, NM(394), SITE(59225)), X_48356), Value(1.05))) / 2.0);
return made(SHAPE(1050), {Value(len3_48359), listed({Value(7.4), Value(10.6)}), listed({Value(0.7)}), Value(dead2_48357), Value(function(w6395, "view", 1, {Value(x02_48358), Value(mid6_48360)}, 2)), listed({listed({Value(1.5), TX(3069), TX(4701)}), listed({Value(11.2), TX(3069), TX(4702)})}), listed({listed({Value(dead2_48357), TX(268), Value(5.0), Value(0.6)}), listed({Value(11.0), TX(4703), Value(0.0), Value(0.5), Value(len3_48359)})}), Value(function(w6396, "at", 1, {Value(dead2_48357), X_48356, G22_48355, d_48353, Value(x02_48358)}, 0))});
}
Value w6394(const Call& c) { (void)c;  return Value(f6394(c[0], c[1])); }
// function 180930
Value w6439(const Call& c) { Globals& G = *now_; (void)c;   const bool run9_48500 = truthy(c.fn->held_()[0]); const Value t_48499 = c.fn->held_()[1];  Value p2_48509 = c[0]; 
return ({ const Value t92398[] = {p2_48509, made(SHAPE(1069), {Value(run9_48500), t_48499, Value(1.0)})}; call(G.hung_2481, undefined, t92398, uint32_t(2)); });
}
// function 181010
Value w6471(const Call& c) { (void)c;     Value p4_48599 = c[0]; 
return f2037(p4_48599, undefined);
}
// at 181490
Value w6571(const Call& c) { Globals& G = *now_; (void)c;   const bool big4_48995 = truthy(c.fn->held_()[0]); const Value c2_48989 = c.fn->held_()[1]; const Value mx_48994 = c.fn->held_()[2]; const Value ex_48992 = c.fn->held_()[3]; const double y_48993 = num(c.fn->held_()[4]); const Value what_48990 = c.fn->held_()[5]; const Value G22_48991 = c.fn->held_()[6];  Value t_48997 = c[0]; 
double out10_48998 = ({ Value t93318 = ({ const Value t93316[] = {t_48997, Value(0.9), Value(1.5)}; call(G.S39_6249, undefined, t93316, uint32_t(3)); }); (num(t93318) * (big4_48995 ? 1.0 : (1.0 - num(({ const Value t93317[] = {t_48997, Value(3.0), Value(3.6)}; call(G.S39_6249, undefined, t93317, uint32_t(3)); }))))); }); Value m3_48999 = ({ Value t93319 = get(c2_48989, NM(425), SITE(59960)); Value t93320 = listed({listed({Value(0.0), mx_48994, TX(4801), made(SHAPE(181), {TX(4240)})}), listed({Value(0.9), mx_48994, TX(4242)}), listed({Value((big4_48995 ? 9.0 : 3.6)), mx_48994, TX(4801), made(SHAPE(181), {TX(4240)})})}); f6103(t_48997, t93319, t93320, made(SHAPE(272), {Value((-1.0))})); }); Value hx7_49000 = ({ const Value t93321[] = {add(ex_48992, Value(0.06)), Value((num(mx_48994) - 0.36)), Value(out10_48998)}; call(G.mix26_6245, undefined, t93321, uint32_t(3)); }); Value hy2_49001 = ({ const Value t93322[] = {Value(y_48993), Value((big4_48995 ? 0.3 : 0.74)), Value(out10_48998)}; call(G.mix26_6245, undefined, t93322, uint32_t(3)); });
if (truthy(({ const Value t93323[] = {t_48997, Value(0.9), Value((big4_48995 ? 9.0 : 3.6))}; call(G.on9_6250, undefined, t93323, uint32_t(3)); }))) {
(void)({ Value t93324 = add(hx7_49000, Value(0.08)); f6104(m3_48999, t93324, hy2_49001, made(SHAPE(1011), {Value(1.0)})); });
} else {
(void)({ Value t93326 = add(ex_48992, Value(0.14)); f6104(m3_48999, t93326, Value(((y_48993 + 0.04) + (0.035 * num(({ const Value t93325[] = {t_48997, Value((less(t_48997, Value(1.0), 0) ? 0.02 : 3.62))}; call(G.swing2_6026, undefined, t93325, uint32_t(2)); }))))), undefined); });
}
return made(SHAPE(1125), {made(SHAPE(1128), {Value((big4_48995 && (out10_48998 > 0.02)))}), listed({m3_48999}), listed({Value(function(w6572, "", 1, {what_48990, ex_48992, t_48997, Value(out10_48998), Value(big4_48995), hx7_49000, G22_48991, hy2_49001}, 2))})});
}
// function 181754
Value w6637(const Call& c) { (void)c;   const Value id_49232 = c.fn->held_()[0]; const Value q2_49236 = c.fn->held_()[1];  Value l_49238 = c[0]; 
return (equal(element(l_49238, 2.0), id_49232) ? listed({element(l_49238, 0.0), element(l_49238, 1.0), q2_49236}) : l_49238);
}
// function 182479
Value w6649(const Call& c) { Globals& G = *now_; (void)c;   const Value room9_49268 = c.fn->held_()[0];  Value k_49281 = c[0]; 
return Value(equal(element(element(G.RARE5_6282, k_49281), 0.0), room9_49268));
}
// at19 182518
Value f6653(double k_49319, Value v_49320, Value s2_49321) { 
return (truthy(Jmod(k_49319, 2.0)) ? Value((((k_49319 + 1.0) * num(s2_49321)) - num(v_49320))) : add(Value((k_49319 * num(s2_49321))), v_49320));
}
// function 184524
Value w6749(const Call& c) { (void)c;   const Value c2_49715 = c.fn->held_()[0];  Value q2_49718 = c[0]; 
return Value(({ Value t94583 = get(q2_49718, NM(80), SITE(60862)); equal(t94583, ({ Value t94581; t94581 = ({ const Value t94582 = c2_49715; if (t94582.none()) goto L94580; get(t94582, NM(80), SITE(60863)); }); L94580: t94581; })); }));
}
// callCareer 196057
Value f6873(Value g_50163, Value i_50164, Value j_50165) { Globals& G = *now_; 
if (truthy(g_50163)) {
return ({ const Value t96180 = G.pa_6741; ({ const Value t96181[] = {({ const Value t96182 = element(G.CRANK_7084, g_50163); !t96182.none() ? t96182 : Value(1.0); }), Value(0.3), g_50163}; invoke(t96180, NM(1173), SITE(62410), t96181, uint32_t(3)); }); });
}
if (looseEqual(i_50164, null)) {
return undefined;
}
(void)({ const Value t96183 = G.pa_6741; ({ const Value t96184[] = {Value(1.0), Value(0.4), TX(40), add(TX(2743), ({ const Value t96185[] = {i_50164}; call(G.engineOf_128, undefined, t96185, uint32_t(1)); }))}; invoke(t96183, NM(1173), SITE(62411), t96184, uint32_t(4)); }); });
if (!looseEqual(j_50165, null)) {
(void)({ const Value t96186 = G.pa_6741; ({ const Value t96187[] = {Value(1.0), Value(0.3), TX(5100), add(TX(2743), ({ const Value t96188[] = {j_50165}; call(G.engineOf_128, undefined, t96188, uint32_t(1)); }))}; invoke(t96186, NM(1173), SITE(62412), t96187, uint32_t(4)); }); });
}
return undefined;
}
Value w6873(const Call& c) { (void)c;  return Value(f6873(c[0], c[1], c[2])); }
// startHeat 196136
Value w6874(const Call& c) { Globals& G = *now_; (void)c;     const Value t96189 = c[0]; needObject(t96189); Value course2_50166 = get(t96189, NM(1830), SITE(62413)); Value t96190 = get(t96189, NM(2165), SITE(62414)); if (t96190.undef()) t96190 = Value(3.0); Value rivals_50167 = t96190; Value t96191 = get(t96189, NM(702), SITE(62415)); if (t96191.undef()) t96191 = get(G.S43_6759, NM(702), SITE(62416)); Value level2_50168 = t96191; Value own9_50169 = get(t96189, NM(2069), SITE(62417)); Value two11_50170 = get(t96189, NM(760), SITE(62418)); 
Value c2_50171 = ({ const Value t96192 = G.COURSES_5280; ({ const Value t96193[] = {Value(function(w6875, "", 1, {course2_50166}, 2))}; invoke(t96192, NM(208), SITE(62419), t96193, uint32_t(1)); }); });
if (!truthy(c2_50171)) {
return Value(false);
}
(void)({ const Value t96194[] = {G.cars5_6737}; call(G.useCars_5241, undefined, t96194, uint32_t(1)); });
{
Value no_50174 = ({ const Value t96195[] = {({ const Value t96196[] = {get(G.S43_6759, NM(495), SITE(62420))}; call(G.bodyOf_127, undefined, t96196, uint32_t(1)); })}; call(G.mayRace_5264, undefined, t96195, uint32_t(1)); });
if (truthy(no_50174)) {
{
if (truthy(G.sheet9_6983)) {
(void)f6857(G.sheet9_6983, undefined);
}
(void)({ const Value t96197[] = {no_50174, TX(2), Value(4000.0)}; call(G.say4_8449, undefined, t96197, uint32_t(3)); });
return Value(false);
}
}
}
(void)f6817();
(void)f6879();
if (truthy(G.sheet9_6983)) {
(void)f6857(G.sheet9_6983, undefined);
}
(void)(G.starting_7099 = true);
(void)f6865(TX(3061), undefined);
(void)(G.starting_7099 = false);
if (!truthy(get(G.S43_6759, NM(2546), SITE(62421)))) {
(void)call(G.begin3_8496, undefined, nullptr, uint32_t(0));
}
(void)({ const Value t96198 = G.tour_7077; ({ const Value t96199[] = {made(SHAPE(1227), {({ const Value t96200 = G.LANDS2_4129; ({ const Value t96201[] = {Value(function(w6876, "", 1, {c2_50171}, 2))}; invoke(t96200, NM(711), SITE(62422), t96201, uint32_t(1)); }); }), get(c2_50171, NM(492), SITE(62423)), get(c2_50171, NM(492), SITE(62424)), ({ const Value t96203 = ({ Value t96202 = listed({null, Value(105.0), Value(190.0), Value(285.0), Value(20.0), Value(190.0)}); element(t96202, get(c2_50171, NM(1460), SITE(62425))); }); !t96203.none() ? t96203 : ({ 0.0; undefined; }); }), get(c2_50171, NM(2461), SITE(62426)), Value(1.0), Value(1.0)})}; invoke(t96198, NM(2587), SITE(62427), t96199, uint32_t(1)); }); });
(void)({ const Value t96204 = global(NM(50), SITE(62428)); ({ const Value t96205[] = {get(G.tour_7077, NM(76), SITE(62429)), made(SHAPE(1228), {get(c2_50171, NM(488), SITE(62430)), Value(0.0), Value(0.0)})}; invoke(t96204, NM(55), SITE(62431), t96205, uint32_t(2)); }); });
(void)({ Value t96208 = G.tour_7077; ({ const Value t96207 = ({ const Value t96206 = G.tour_7077; invoke(t96206, NM(1139), SITE(62432), nullptr, uint32_t(0)); }); set(t96208, NM(488), t96207, SITE(62433)); t96207; }); });
(void)({ const Value t96209 = null; set(G.tour_7077, NM(1222), t96209, SITE(62434)); t96209; });
(void)({ const Value t96210[] = {G.cars5_6737}; call(G.useCars_5241, undefined, t96210, uint32_t(1)); });
(void)({ const Value t96211 = get(G.tour_7077, NM(2461), SITE(62435)); ({ const Value t96212[] = {Value(0.02), made(SHAPE(1229), {get(c2_50171, NM(103), SITE(62436)), Value(0.0), get(G.tour_7077, NM(488), SITE(62437)), Value(1.0), Value(0.0)})}; invoke(t96211, NM(681), SITE(62438), t96212, uint32_t(2)); }); });
Value h4_50172 = ({ const Value t96213[] = {({ Obj* t96214 = object(10); t96214->put(NM(2019), ({ const Value t96215[] = {get(get(G.tour_7077, NM(2461), SITE(62439)), NM(1286), SITE(62440))}; call(G.ground5_5230, undefined, t96215, uint32_t(1)); })); t96214->put(NM(1830), ({ const Value t96216[] = {get(c2_50171, NM(80), SITE(62441)), get(G.tour_7077, NM(500), SITE(62442))}; call(G.courseOf_5281, undefined, t96216, uint32_t(2)); })); t96214->put(NM(500), get(G.tour_7077, NM(500), SITE(62443))); t96214->put(NM(1137), made(SHAPE(1230), {({ const Value t96217[] = {get(G.S43_6759, NM(495), SITE(62444))}; call(G.bodyOf_127, undefined, t96217, uint32_t(1)); }), ({ const Value t96218[] = {get(G.S43_6759, NM(495), SITE(62445))}; call(G.worn_383, undefined, t96218, uint32_t(1)); }), get(get(({ Value t96219 = G.cars5_6737; element(t96219, get(G.S43_6759, NM(495), SITE(62446))); }), NM(1266), SITE(62447)), NM(2517), SITE(62448)), ({ const Value t96220[] = {({ Value t96221 = G.cars5_6737; element(t96221, get(G.S43_6759, NM(495), SITE(62449))); })}; call(G.called_5151, undefined, t96220, uint32_t(1)); }), get(get(get(G.S43_6759, NM(1137), SITE(62450)), NM(2345), SITE(62451)), NM(2054), SITE(62452))})); t96214->put(NM(1508), ({ const Value t96225 = ({ const Value t96223 = ({ const Value t96222[] = {G.cars5_6737}; call(G.inPlay_5126, undefined, t96222, uint32_t(1)); }); ({ const Value t96224[] = {Value(function(w6877, "", 1, {}, 2))}; invoke(t96223, NM(16), SITE(62453), t96224, uint32_t(1)); }); }); ({ const Value t96226[] = {G.hasPace_5243}; invoke(t96225, NM(70), SITE(62454), t96226, uint32_t(1)); }); })); t96214->put(NM(2165), rivals_50167); t96214->put(NM(702), level2_50168); t96214->put(NM(492), Value((1.0 + Jmod(num(({ Value t96228 = ({ const Value t96227 = global(NM(768), SITE(62455)); invoke(t96227, NM(219), SITE(62456), nullptr, uint32_t(0)); }); add(t96228, Value(((G.heats_7100 = (G.heats_7100 + 1.0)) * 7919.0))); })), 1000000.0)))); copyInto(t96214, (truthy(own9_50169) ? made(SHAPE(1231), {get(own9_50169, NM(2588), SITE(62457)), get(own9_50169, NM(492), SITE(62458)), made(SHAPE(1230), {({ const Value t96229[] = {get(G.S43_6759, NM(495), SITE(62459))}; call(G.bodyOf_127, undefined, t96229, uint32_t(1)); }), ({ const Value t96230[] = {get(G.S43_6759, NM(495), SITE(62460))}; call(G.worn_383, undefined, t96230, uint32_t(1)); }), get(own9_50169, NM(2010), SITE(62461)), get(own9_50169, NM(91), SITE(62462)), get(own9_50169, NM(449), SITE(62463))})}) : Value(object()))); copyInto(t96214, ({ const Value t96231 = two11_50170; truthy(t96231) ? t96231 : Value(object()); })); Value{t96214}; })}; construct(G.Heat2_5646, t96213, uint32_t(1)); });
if (truthy(own9_50169)) {
{
(void)({ const Value t96232 = made(SHAPE(1232), {get(own9_50169, NM(183), SITE(62464))}); set(h4_50172, NM(2069), t96232, SITE(62465)); t96232; });
(void)({ const Value t96233 = get(own9_50169, NM(984), SITE(62466)); ({ const Value t96234[] = {Value(function(w6878, "", 2, {h4_50172}, 2))}; invoke(t96233, NM(21), SITE(62467), t96234, uint32_t(1)); }); });
}
}
(void)({ const Value t96235 = global(NM(50), SITE(62468)); ({ const Value t96236[] = {h4_50172, made(SHAPE(1233), {made(SHAPE(1234), {course2_50166, (truthy(two11_50170) ? get(G.pick6_7087, NM(2165), SITE(62469)) : rivals_50167), (truthy(two11_50170) ? get(G.S43_6759, NM(702), SITE(62470)) : level2_50168)}), Value(0.0), get(get(h4_50172, NM(1136), SITE(62471)), NM(103), SITE(62472)), Value(false), Value(false)})}; invoke(t96235, NM(55), SITE(62473), t96236, uint32_t(2)); }); });
(void)({ const bool t96237 = true; set(get(h4_50172, NM(219), SITE(62474)), NM(1567), Value(t96237), SITE(62475)); t96237; });
(void)({ const Value t96238 = get(G.S43_6759, NM(495), SITE(62476)); set(h4_50172, NM(801), t96238, SITE(62477)); t96238; });
(void)({ Value t96240 = G.tour_7077; ({ const Value t96239 = get(get(h4_50172, NM(1136), SITE(62478)), NM(103), SITE(62479)); set(t96240, NM(1911), t96239, SITE(62480)); t96239; }); });
(void)({ const double t96241 = 0.0; set(G.tour_7077, NM(2590), Value(t96241), SITE(62481)); t96241; });
(void)({ const Value t96242 = h4_50172; set(G.tour_7077, NM(2528), t96242, SITE(62482)); t96242; });
(void)({ Value t96244 = G.news_7101; ({ const Value t96243 = construct(G.News_5450, nullptr, uint32_t(0)); set(t96244, NM(219), t96243, SITE(62483)); t96243; }); });
(void)({ const double t96245 = 0.0; set(G.trip3_7161, NM(13), Value(t96245), SITE(62484)); t96245; });
(void)({ const Value t96246 = get(G.body2_6733, NM(18), SITE(62485)); ({ const Value t96247[] = {TX(5199)}; invoke(t96246, NM(307), SITE(62486), t96247, uint32_t(1)); }); });
if (truthy(({ const Value t96252 = ({ const Value t96248 = get(G.tour_7077, NM(1764), SITE(62487)); truthy(t96248) ? t96248 : get(G.tour_7077, NM(2591), SITE(62488)); }); truthy(t96252) ? t96252 : ({ Value t96250; t96250 = ({ const Value t96251 = get(G.tour_7077, NM(1595), SITE(62489)); if (t96251.none()) goto L96249; get(t96251, NM(2359), SITE(62490)); }); L96249: t96250; }); }))) {
(void)({ const Value t96253 = G.tour_7077; invoke(t96253, NM(2592), SITE(62491), nullptr, uint32_t(0)); });
}
(void)({ const Value t96254 = G.wipers_6889; invoke(t96254, NM(530), SITE(62492), nullptr, uint32_t(0)); });
(void)({ const Value t96255 = G.host4_6740; ({ const Value t96256[] = {TX(5099)}; invoke(t96255, NM(2527), SITE(62493), t96256, uint32_t(1)); }); });
if (!truthy(get(G.S43_6759, NM(680), SITE(62494)))) {
(void)({ const Value t96257 = G.host4_6740; ({ const Value t96258[] = {TX(3517)}; invoke(t96257, NM(2527), SITE(62495), t96258, uint32_t(1)); }); });
}
(void)({ const Value t96259 = G.host4_6740; ({ const Value t96260[] = {TX(3008), made(SHAPE(1209), {Value(13.0), ({ const Value t96261[] = {c2_50171}; call(G.fuelTo_7098, undefined, t96261, uint32_t(1)); })})}; invoke(t96259, NM(2527), SITE(62496), t96260, uint32_t(2)); }); });
if (!less(get(get(G.host4_6740, NM(219), SITE(62497)), NM(2531), SITE(62498)), Value(0.0), 1)) {
(void)({ const Value t96262 = G.host4_6740; ({ const Value t96263[] = {TX(3501), made(SHAPE(1210), {Value(true)})}; invoke(t96262, NM(2527), SITE(62499), t96263, uint32_t(2)); }); });
}
(void)({ const bool t96264 = true; set(G.host4_6740, NM(2593), Value(t96264), SITE(62500)); t96264; });
(void)({ const double t96265 = 0.0; set(G.tour_7077, NM(1822), Value(t96265), SITE(62501)); t96265; });
(void)f6861();
return Value(true);
}
// angle 197539
Value w6912(const Call& c) { Globals& G = *now_; (void)c;      
return get(G.tilt_6981, NM(2639), SITE(63908));
}
// name 71
Value w6945(const Call& c) { (void)c; Value self = c.self;    Value kind3_50368 = c[0]; 
return element(element(get(self, NM(806), SITE(64003)), kind3_50368), 1.0);
}
// num 77
Value w6947(const Call& c) { (void)c; Value self = c.self;    Value kind3_50371 = c[0]; Value v_50372 = c[1]; Value t97578 = c[2]; if (t97578.undef()) t97578 = Value(0.0); Value d_50373 = t97578; 
return ({ const Value t97585 = ({ const Value t97581 = ({ const Value t97579 = self; ({ const Value t97580[] = {kind3_50371, v_50372}; invoke(t97579, NM(267), SITE(64005), t97580, uint32_t(2)); }); }); ({ const Value t97582[] = {({ const Value t97583 = self; ({ const Value t97584[] = {kind3_50371, d_50373}; invoke(t97583, NM(2663), SITE(64006), t97584, uint32_t(2)); }); })}; invoke(t97581, NM(437), SITE(64007), t97582, uint32_t(1)); }); }); ({ const Value t97586[] = {regex(TX(5369), ""), TX(2)}; invoke(t97585, NM(1654), SITE(64008), t97586, uint32_t(2)); }); });
}
// fuel 84
Value w6949(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value l_50377 = c[0]; 
Value v_50378 = get(get(self, NM(806), SITE(64011)), NM(2539), SITE(64012)); double g_50379 = (equal(v_50378, get(G.VOL_11, NM(2665), SITE(64015))) ? 235.215 : ((equal(v_50378, get(G.VOL_11, NM(2657), SITE(64013))) || less(get(self, NM(152), SITE(64014)), Value(1.0), 0)) ? 282.481 : 0.0));
return (!less(l_50377, Value(0.0), 3) ? TX(2) : (truthy(g_50379) ? (less(l_50377, Value((g_50379 / 99.0)), 0) ? TX(5370) : glue({({ const Value t97592 = Value((g_50379 / num(l_50377))); ({ const Value t97593[] = {Value((((g_50379 / num(l_50377)) < 10.0) ? 1.0 : 0.0))}; invoke(t97592, NM(437), SITE(64016), t97593, uint32_t(1)); }); }), TX(5371)})) : glue({({ const Value t97594 = l_50377; ({ const Value t97595[] = {Value((less(l_50377, Value(99.95), 0) ? 1.0 : 0.0))}; invoke(t97594, NM(437), SITE(64017), t97595, uint32_t(1)); }); }), TX(5372)})));
}
// function 951
Value w7063(const Call& c) { (void)c;     Value c2_50769 = c[0]; 
return listed({element(c2_50769, 0.0), c2_50769});
}
// at19 1108
Value f7092(Value i_50896, Value row9_50887, Value cw_50888, Value h4_50885, double ch2_50889, double L5_50886, Value w_50884, double y02_50890) { 
return (truthy(row9_50887) ? listed({Value((num(i_50896) * num(add(cw_50888, Value(14.0))))), Value((num(h4_50885) - ch2_50889))}) : listed({Value((less(i_50896, Value(L5_50886), 0) ? 0.0 : (num(w_50884) - num(cw_50888)))), Value((y02_50890 + (num((less(i_50896, Value(L5_50886), 0) ? i_50896 : Value((num(i_50896) - L5_50886)))) * ch2_50889)))}));
}
// back 3075
Value w7278(const Call& c) { (void)c; Value self = c.self;  const Value figured_51198 = c.fn->held_()[0]; const Value U2_51179 = c.fn->held_()[1]; const Value clk2_51168 = c.fn->held_()[2]; const Value TOP17_51190 = c.fn->held_()[3]; const Value bodyOf3_51180 = c.fn->held_()[4];  Value p_52105 = c[0]; Value S44_52106 = c[1]; Value D11_52107 = c[2]; 
Value W9_52108 = TX(6016); Value st6_52109 = made(SHAPE(1269), {Value(0.74), Value(0.14), Value(0.6)});
(void)({ const Value t101801 = p_52105; ({ const Value t101802[] = {row({-190.0, 88.0, -188.0, -74.0, -176.0, -90.0, 176.0, -90.0, 188.0, -74.0, 190.0, 88.0}), listed({Value(8.0), Value(10.0), Value(14.0), Value(14.0), Value(10.0), Value(8.0)}), ({ const Value t101803 = p_52105; ({ const Value t101804[] = {Value(0.0), Value((-90.0)), Value(0.0), Value(88.0), TX(6017), TX(5882), TX(5958)}; invoke(t101803, NM(335), SITE(67119), t101804, uint32_t(7)); }); }), TX(5886), Value(1.4)}; invoke(t101801, NM(581), SITE(67120), t101802, uint32_t(5)); }); });
(void)({ const Value t101805 = get(p_52105, NM(7), SITE(67121)); ({ const Value t101806[] = {listed({Value(3.0), Value(2.4)})}; invoke(t101805, NM(445), SITE(67122), t101806, uint32_t(1)); }); });
(void)({ const Value t101807 = TX(6018); set(get(p_52105, NM(7), SITE(67123)), NM(289), t101807, SITE(67124)); t101807; });
(void)({ const double t101808 = 0.8; set(get(p_52105, NM(7), SITE(67125)), NM(290), Value(t101808), SITE(67126)); t101808; });
(void)({ const Value t101809 = get(p_52105, NM(7), SITE(67127)); ({ const Value t101810[] = {Value((-183.0)), Value((-82.0)), Value(366.0), Value(163.0)}; invoke(t101809, NM(637), SITE(67128), t101810, uint32_t(4)); }); });
(void)({ const Value t101811 = get(p_52105, NM(7), SITE(67129)); ({ const Value t101812[] = {Value(array())}; invoke(t101811, NM(445), SITE(67130), t101812, uint32_t(1)); }); });
(void)({ const Value t101813 = p_52105; ({ const Value t101814[] = {Value((-177.0)), Value((-75.0)), Value(354.0), Value(149.0), Value(5.0), TX(5523), TX(6019), Value(1.0)}; invoke(t101813, NM(476), SITE(67131), t101814, uint32_t(8)); }); });
for (Walk t101815(({ Arr* t101817 = array(3); t101817->push(listed({Value((-57.0)), Value(14.0), Value(56.0)})); t101817->push(listed({Value(57.0), Value(14.0), Value(56.0)})); spread(t101817, ({ const Value t101818 = get(self, NM(1253), SITE(67132)); ({ const Value t101819[] = {Value(function(w7279, "", 1, {}, 2))}; invoke(t101818, NM(16), SITE(67133), t101819, uint32_t(1)); }); })); Value{t101817}; })); t101815.next();) { const Value t101816 = listOf(t101815.now()); Value x_52111 = element(t101816, 0.0); Value y_52112 = element(t101816, 1.0); Value r4_52113 = element(t101816, 2.0);
{
(void)({ const Value t101820 = p_52105; ({ const Value t101821[] = {x_52111, y_52112, r4_52113, Value(1.4), TX(6020)}; invoke(t101820, NM(48), SITE(67134), t101821, uint32_t(5)); }); });
(void)({ const Value t101822 = p_52105; ({ const Value t101823[] = {x_52111, y_52112, Value((num(r4_52113) - 1.0)), TX(5769)}; invoke(t101822, NM(349), SITE(67135), t101823, uint32_t(4)); }); });
}
}
(void)({ const Value t101824 = p_52105; ({ const Value t101825[] = {S44_52106, Value((num(get(S44_52106, NM(24), SITE(67136))) - 500.0)), get(S44_52106, NM(24), SITE(67137)), Value(50.4), Value(4.0), TX(6021)}; invoke(t101824, NM(1112), SITE(67138), t101825, uint32_t(6)); }); });
(void)({ const Value t101826 = p_52105; ({ const Value t101827[] = {S44_52106, get(S44_52106, NM(24), SITE(67139)), get(S44_52106, NM(130), SITE(67140)), Value(50.4), Value(4.0), TX(5947)}; invoke(t101826, NM(1112), SITE(67141), t101827, uint32_t(6)); }); });
(void)({ const Value t101828 = p_52105; ({ const Value t101829[] = {S44_52106, Value(53.0), made(SHAPE(1324), {listed({Value(8.0), Value(5.0), Value(3.0)}), listed({Value(2.4), Value(1.4), Value(0.8)}), listed({W9_52108, W9_52108, TX(6012)}), Value(5.0), TX(5791)})}; invoke(t101828, NM(2732), SITE(67142), t101829, uint32_t(3)); }); });
(void)({ const Value t101830 = p_52105; ({ const Value t101831[] = {S44_52106, Value(36.0), Value(8.4), W9_52108, made(SHAPE(1296), {({ Obj* t101832 = object(2); copyInto(t101832, st6_52109); t101832->put(NM(4), Value(0.6)); Value{t101832}; }), TX(5791)})}; invoke(t101830, NM(2733), SITE(67143), t101831, uint32_t(5)); }); });
(void)({ const Value t101833 = p_52105; ({ const Value t101834[] = {add(add(TX(5530), get(S44_52106, NM(2734), SITE(67144))), TX(6022)), Value(57.0), Value(32.0), Value(6.0), TX(5946), made(SHAPE(1299), {Value(40.0)})}; invoke(t101833, NM(440), SITE(67145), t101834, uint32_t(6)); }); });
(void)({ const Value t101835[] = {p_52105, Value((-57.0)), Value(14.0), Value(53.0), f7148(D11_52107, TOP17_51190, bodyOf3_51180), made(SHAPE(1323), {Value((-125.0)), Value(125.0), Value(80.0), Value(7.4), st6_52109, listed({Value(0.14), Value(0.085)}), listed({Value(2.4), Value(1.4)}), Value(0.68), Value(0.3)})}; call(figured_51198, undefined, t101835, uint32_t(6)); });
(void)({ const Value t101836 = p_52105; ({ const Value t101837[] = {get(U2_51179, NM(126), SITE(67146)), Value((-57.0)), Value(32.0), Value(6.4), TX(5946)}; invoke(t101836, NM(440), SITE(67147), t101837, uint32_t(5)); }); });
for (Walk t101838(({ const Value t101841 = get(self, NM(1253), SITE(67148)); invoke(t101841, NM(71), SITE(67149), nullptr, uint32_t(0)); })); t101838.next();) { const Value t101839 = listOf(t101838.now()); Value i_52114 = element(t101839, 0.0); const Value t101840 = listOf(element(t101839, 1.0)); Value X_52115 = element(t101840, 0.0); Value y_52116 = element(t101840, 1.0); Value n3_52117 = element(t101840, 2.0); Value a2_52118 = element(t101840, 3.0); Value b_52119 = element(t101840, 4.0); Value r4_52120 = element(t101840, 5.0);
{
double f3_52121 = (num(r4_52120) / 26.0);
{ double k_52122 = 0.0;
for (; (k_52122 <= 8.0); (k_52122 = (k_52122 + 1.0))) {
{
Value w_52123 = ({ const Value t101843[] = {Value(((-120.0) + (30.0 * k_52122)))}; call(clk2_51168, undefined, t101843, uint32_t(1)); }); double c2_52124 = std::cos(num(w_52123)); double s2_52125 = std::sin(num(w_52123)); bool q2_52126 = (Jmod(k_52122, 4.0) == 0.0);
(void)({ const Value t101844 = p_52105; ({ const Value t101845[] = {(((equal(i_52114, Value(1.0)) || equal(i_52114, Value(3.0))) ? (k_52122 == 8.0) : (k_52122 == 0.0)) ? TX(5950) : W9_52108), Value((q2_52126 ? 1.9 : 1.0)), add(X_52115, Value((c2_52124 * num(r4_52120)))), add(y_52116, Value((s2_52125 * num(r4_52120)))), add(X_52115, Value(((c2_52124 * (q2_52126 ? 20.0 : 22.6)) * f3_52121))), add(y_52116, Value(((s2_52125 * (q2_52126 ? 20.0 : 22.6)) * f3_52121)))}; invoke(t101844, NM(49), SITE(67150), t101845, uint32_t(6)); }); });
}
} }
if (equal(a2_52118, TX(2091))) {
{
(void)({ const Value t101846 = p_52105; ({ const Value t101847[] = {a2_52118, Value((num(X_52115) - 13.6)), add(y_52116, Value(11.0)), Value(7.0), W9_52108, made(SHAPE(185), {Value(5.0)})}; invoke(t101846, NM(440), SITE(67151), t101847, uint32_t(6)); }); });
(void)({ const Value t101848 = p_52105; ({ const Value t101849[] = {b_52119, add(X_52115, Value(13.6)), add(y_52116, Value(11.0)), Value(7.0), W9_52108, made(SHAPE(185), {Value(5.0)})}; invoke(t101848, NM(440), SITE(67152), t101849, uint32_t(6)); }); });
}
} else {
{
(void)({ const Value t101850 = p_52105; ({ const Value t101851[] = {a2_52118, Value((num(X_52115) - (13.6 * f3_52121))), add(y_52116, Value((14.0 * f3_52121))), Value(6.0), W9_52108, made(SHAPE(1315), {Value(0.58), Value(0.14), Value(1.0), Value((15.0 * f3_52121))})}; invoke(t101850, NM(2731), SITE(67153), t101851, uint32_t(6)); }); });
(void)({ const Value t101852 = p_52105; ({ const Value t101853[] = {b_52119, add(X_52115, Value((13.6 * f3_52121))), add(y_52116, Value((14.0 * f3_52121))), Value(6.0), W9_52108, made(SHAPE(1315), {Value(0.58), Value(0.14), Value(1.0), Value((15.0 * f3_52121))})}; invoke(t101852, NM(2731), SITE(67154), t101853, uint32_t(6)); }); });
}
}
(void)({ const Value t101854 = p_52105; ({ const Value t101855[] = {({ const Value t101856 = n3_52117; truthy(t101856) ? t101856 : TX(4145); }), X_52115, add(y_52116, Value((21.5 * f3_52121))), Value(5.0), TX(5946), made(SHAPE(1314), {Value(22.0), Value(4.0)})}; invoke(t101854, NM(440), SITE(67155), t101855, uint32_t(6)); }); });
}
}
return undefined;
}
// z 4567
Value f7369(Value k_52724, double ax2_52725, double ay2_52726, double bx4_52727, double by3_52728, Value lit8_52711, Value x_52704, Value ch2_52714) { 
if (equal(Value(f7368(k_52724, ch2_52714)), lit8_52711)) {
{
(void)({ const Value t103118 = x_52704; ({ const Value t103119[] = {Value(ax2_52725), Value(ay2_52726)}; invoke(t103118, NM(326), SITE(67907), t103119, uint32_t(2)); }); });
(void)({ const Value t103120 = x_52704; ({ const Value t103121[] = {Value(bx4_52727), Value(by3_52728)}; invoke(t103120, NM(276), SITE(67908), t103121, uint32_t(2)); }); });
}
}
return undefined;
}
// point 4902
Value w7404(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_52954 = c[0]; Value py2_52955 = c[1]; Value r4_52956 = c[2]; Value a0_52957 = c[3]; Value a1_52958 = c[4]; Value f3_52959 = c[5]; Value c2_52960 = c[6]; Value t103547 = c[7]; if (t103547.undef()) t103547 = Value(0.09); Value w_52961 = t103547; Value t103548 = c[8]; if (t103548.undef()) t103548 = Value(object()); Value o_52962 = t103548; 
(void)({ const Value t103549 = self; ({ const Value t103550[] = {px3_52954, py2_52955, ({ const Value t103551[] = {({ const Value t103552[] = {a0_52957, a1_52958, ({ const Value t103553[] = {f3_52959, Value((-0.02)), Value(1.02)}; call(G.clamp2_136, undefined, t103553, uint32_t(3)); })}; call(G.mix_138, undefined, t103552, uint32_t(3)); })}; call(G.clk_137, undefined, t103551, uint32_t(1)); }), ({ const Value t103554 = get(o_52962, NM(152), SITE(68212)); truthy(t103554) ? t103554 : TX(5533); }), Value((num(r4_52956) * 0.76)), Value(((num(r4_52956) * num(w_52961)) * 1.5)), c2_52960, Value((num(r4_52956) * 0.16)), made(SHAPE(1310), {Value(less(r4_52956, Value(24.0), 0))})}; invoke(t103549, NM(1512), SITE(68213), t103550, uint32_t(9)); }); });
(void)({ const Value t103555 = self; ({ const Value t103556[] = {px3_52954, py2_52955, Value((num(r4_52956) * 0.13)), ({ const Value t103557 = get(o_52962, NM(350), SITE(68214)); truthy(t103557) ? t103557 : TX(5664); })}; invoke(t103555, NM(349), SITE(68215), t103556, uint32_t(4)); }); });
return undefined;
}
// poly 4965
Value w7421(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = homeOf(c); Value q2_53026 = c[0]; Value r4_53027 = c[1]; Value c2_53028 = c[2]; Value e_53029 = c[3]; Value ew_53030 = c[4]; 
if (truthy(({ const Value t103655 = get(self, NM(36), SITE(68270)); !truthy(t103655) ? t103655 : ({ const Value t103653 = self; ({ const Value t103654[] = {element(q2_53026, 0.0), element(q2_53026, 1.0)}; invoke(t103653, NM(159), SITE(68271), t103654, uint32_t(2)); }); }); }))) {
(void)({ const Value t103656[] = {q2_53026, r4_53027, c2_53028, e_53029, ew_53030}; call(superGet(HOMECLASS, NM(581), false, self), self, t103656, uint32_t(5)); });
} else {
(void)({ const Value t103657 = self; ({ const Value t103658[] = {q2_53026, r4_53027}; invoke(t103657, NM(314), SITE(68272), t103658, uint32_t(2)); }); });
}
return undefined;
}
// live 5191
Value w7453(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_53132 = c[0]; Value S44_53133 = c[1]; Value D11_53134 = c[2]; Value v_53135 = c[3]; 
double lit8_53136 = (({ Value t103972 = get(v_53135, NM(0), SITE(68478)); (num(t103972) / num(get(S44_53133, NM(130), SITE(68479)))); }) * 22.0);
(void)({ const Value t103973 = self; ({ const Value t103974[] = {p_53132, S44_53133, Value(function(w7454, "", 2, {Value(lit8_53136), S44_53133, v_53135}, 2))}; invoke(t103973, NM(1147), SITE(68480), t103974, uint32_t(3)); }); });
(void)({ const Value t103975 = p_53132; ({ const Value t103976[] = {Value(0.0), Value(50.0), ({ const Value t103977 = p_53132; ({ const Value t103978[] = {S44_53133, get(v_53135, NM(0), SITE(68481))}; invoke(t103977, NM(1502), SITE(68482), t103978, uint32_t(2)); }); }), TX(4931), Value(129.0), Value(5.0), TX(6214), Value(0.0), made(SHAPE(185), {Value(101.0)})}; invoke(t103975, NM(1512), SITE(68483), t103976, uint32_t(9)); }); });
(void)({ const Value t103979 = p_53132; ({ const Value t103980[] = {get(v_53135, NM(38), SITE(68484)), Value(1.0), Value(7.0), Value(49.0), ({ const Value t103981 = v_53135; ({ const Value t103982[] = {TX(5563), TX(6219)}; invoke(t103981, NM(190), SITE(68485), t103982, uint32_t(2)); }); }), made(SHAPE(1346), {Value(0.62), Value(0.15), Value(0.35), Value(0.2), Value(60.0)})}; invoke(t103979, NM(2731), SITE(68486), t103980, uint32_t(6)); }); });
(void)({ const Value t103983 = p_53132; ({ const Value t103984[] = {get(v_53135, NM(1110), SITE(68487)), Value(0.0), Value(75.0), Value(22.0), TX(5905), ({ Obj* t103985 = object(3); copyInto(t103985, G.SQUARE_169); t103985->put(NM(2709), Value(0.16)); t103985->put(NM(1960), Value(70.0)); Value{t103985}; })}; invoke(t103983, NM(2731), SITE(68488), t103984, uint32_t(6)); }); });
(void)({ const Value t103986 = p_53132; ({ const Value t103987[] = {get(v_53135, NM(2739), SITE(68489)), Value(62.0), Value(79.0), Value(8.6), TX(6217), made(SHAPE(1347), {Value(1.0), Value(700.0), Value(40.0)})}; invoke(t103986, NM(39), SITE(68490), t103987, uint32_t(6)); }); });
(void)({ const Value t103988 = p_53132; ({ const Value t103989[] = {Value((-108.0)), Value(80.0), Value(54.0), Value(5.0), TX(6220)}; invoke(t103988, NM(120), SITE(68491), t103989, uint32_t(5)); }); });
(void)({ const Value t103990 = p_53132; ({ const Value t103991[] = {Value((-108.0)), Value(80.0), Value((54.0 * num(({ const Value t103992[] = {({ const Value t103993[] = {get(v_53135, NM(174), SITE(68492))}; call(G.oilT_155, undefined, t103993, uint32_t(1)); })}; call(G.clamp2_136, undefined, t103992, uint32_t(1)); })))), Value(5.0), TX(6221)}; invoke(t103990, NM(120), SITE(68493), t103991, uint32_t(5)); }); });
return undefined;
}
// side8 5858
Value f7501(double x02_53402, double y02_53403, double x12_53404, double y12_53405, double n3_53406, Value edge7_53398, Box* s2_53396) { Globals& G = *now_; 
{ double i_53407 = 0.0;
for (; (i_53407 < n3_53406); (i_53407 = (i_53407 + 1.0))) {
(void)({ const Value t105071 = edge7_53398; ({ const Value t105072[] = {({ Value t105074 = ({ const Value t105073[] = {Value(x02_53402), Value(x12_53404), Value((i_53407 / n3_53406))}; call(G.mix_138, undefined, t105073, uint32_t(3)); }); add(t105074, Value((f7500(s2_53396) * 5.0))); }), ({ Value t105076 = ({ const Value t105075[] = {Value(y02_53403), Value(y12_53405), Value((i_53407 / n3_53406))}; call(G.mix_138, undefined, t105075, uint32_t(3)); }); add(t105076, Value((f7500(s2_53396) * 5.0))); })}; invoke(t105071, NM(2), SITE(69168), t105072, uint32_t(2)); }); });
} }
return undefined;
}
// P 6470
Value w7558(const Call& c) { Globals& G = *now_; (void)c;     Value m3_53684 = c[0]; Value f3_53685 = c[1]; 
return listed({Value((num(m3_53684) * num(({ const Value t105898[] = {Value(92.0), Value(26.0), f3_53685}; call(G.mix_138, undefined, t105898, uint32_t(3)); })))), Value((80.0 - (100.0 * num(f3_53685))))});
}
// function 6544
Value w7571(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value v_53735 = c.fn->held_()[0]; const Value S44_53733 = c.fn->held_()[1]; const Value p_53732 = c.fn->held_()[2];  Value i_53736 = c[0]; Value f3_53737 = c[1]; 
if (truthy(({ const Value t106011 = v_53735; ({ const Value t106012[] = {Value((num(f3_53737) * num(get(S44_53733, NM(130), SITE(69781)))))}; invoke(t106011, NM(66), SITE(69782), t106012, uint32_t(1)); }); }))) {
(void)({ const Value t106013 = self; ({ const Value t106014[] = {p_53732, f3_53737, (({ double t106015 = (num(f3_53737) * num(get(S44_53733, NM(130), SITE(69783)))); less(Value(t106015), get(S44_53733, NM(24), SITE(69784)), 3); }) ? TX(6602) : TX(6603))}; invoke(t106013, NM(1726), SITE(69785), t106014, uint32_t(3)); }); });
}
return undefined;
}
// health 7325
Value w7643(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_54125 = c[0]; Value px3_54126 = c[1]; Value top3_54127 = c[2]; Value name_54128 = c[3]; Value v_54129 = c[4]; Value right2_54130 = c[5]; 
Value c2_54131 = (less(v_54129, Value(60.0), 1) ? get(G.C_30, NM(211), SITE(70798)) : (less(v_54129, Value(25.0), 1) ? get(G.C_30, NM(32), SITE(70799)) : get(G.C_30, NM(24), SITE(70800)))); double w_54132 = 44.0; Value l_54133 = (truthy(right2_54130) ? Value((num(px3_54126) - w_54132)) : px3_54126);
(void)({ const Value t107114 = ({ const Value t107113[] = {Value(10.5)}; call(G.F_31, undefined, t107113, uint32_t(1)); }); set(x_54125, NM(26), t107114, SITE(70801)); t107114; });
(void)({ const Value t107115 = get(G.C_30, NM(215), SITE(70802)); set(x_54125, NM(27), t107115, SITE(70803)); t107115; });
(void)({ const Value t107116 = TX(13); set(x_54125, NM(31), t107116, SITE(70804)); t107116; });
(void)({ const Value t107117 = TX(2629); set(x_54125, NM(1896), t107117, SITE(70805)); t107117; });
(void)({ const Value t107118 = x_54125; invoke(t107118, NM(35), SITE(70806), nullptr, uint32_t(0)); });
(void)({ const Value t107119 = TX(5439); set(x_54125, NM(37), t107119, SITE(70807)); t107119; });
(void)({ const double t107120 = (4.0 * num(get(get(self, NM(103), SITE(70808)), NM(550), SITE(70809)))); set(x_54125, NM(25), Value(t107120), SITE(70810)); t107120; });
(void)({ const Value t107121 = TX(6691); set(x_54125, NM(289), t107121, SITE(70811)); t107121; });
(void)({ const double t107122 = 2.4; set(x_54125, NM(290), Value(t107122), SITE(70812)); t107122; });
(void)({ const Value t107123 = TX(225); set(x_54125, NM(303), t107123, SITE(70813)); t107123; });
(void)({ const Value t107124 = x_54125; ({ const Value t107125[] = {name_54128, l_54133, add(top3_54127, Value(9.5))}; invoke(t107124, NM(1895), SITE(70814), t107125, uint32_t(3)); }); });
(void)({ const Value t107126 = get(G.C_30, NM(211), SITE(70815)); set(x_54125, NM(27), t107126, SITE(70816)); t107126; });
(void)({ const Value t107127 = x_54125; ({ const Value t107128[] = {name_54128, l_54133, add(top3_54127, Value(9.5))}; invoke(t107127, NM(33), SITE(70817), t107128, uint32_t(3)); }); });
(void)({ Value t107130 = add(l_54133, Value(w_54132)); Value t107131 = add(top3_54127, Value(9.5)); f4(x_54125, Value(std::ceil(num(v_54129))), t107130, t107131, ({ const Value t107129[] = {Value(10.5), Value(600.0)}; call(G.F_31, undefined, t107129, uint32_t(2)); }), c2_54131, undefined); });
(void)({ const Value t107132 = get(G.C_30, NM(1621), SITE(70818)); set(x_54125, NM(27), t107132, SITE(70819)); t107132; });
(void)({ const Value t107133 = x_54125; ({ const Value t107134[] = {l_54133, add(top3_54127, Value(12.5)), Value(w_54132), Value(2.5)}; invoke(t107133, NM(46), SITE(70820), t107134, uint32_t(4)); }); });
(void)({ const Value t107135 = c2_54131; set(x_54125, NM(27), t107135, SITE(70821)); t107135; });
(void)({ const Value t107136 = x_54125; ({ const Value t107137[] = {l_54133, add(top3_54127, Value(12.5)), Value((w_54132 * num(({ const Value t107138[] = {Value((num(v_54129) / 100.0))}; call(G.clamp2_136, undefined, t107138, uint32_t(1)); })))), Value(2.5)}; invoke(t107136, NM(46), SITE(70822), t107137, uint32_t(4)); }); });
(void)({ const Value t107139 = x_54125; invoke(t107139, NM(40), SITE(70823), nullptr, uint32_t(0)); });
return undefined;
}
// on 7645
Value w7691(const Call& c) { Globals& G = *now_; (void)c;     Value p_54331 = c[0]; Value v_54332 = c[1]; 
(void)({ const Value t107467[] = {p_54331, v_54332, Value((-5.4)), Value((-2.9)), Value(10.8), TX(6238), TX(6235), Value(2.9)}; call(G.TEMPS_216, undefined, t107467, uint32_t(8)); });
return undefined;
}
// tick 8857
Value w7840(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value ts_54937 = c[0]; 
if (((equal(get(self, NM(174), SITE(72660)), null) || ((num(ts_54937) - num(get(self, NM(1286), SITE(72661)))) > 250.0)) || less(ts_54937, get(self, NM(1286), SITE(72662)), 0))) {
{
(void)({ const double t109042 = ((equal(get(self, NM(174), SITE(72664)), null) || less(ts_54937, get(self, NM(1286), SITE(72665)), 0)) ? 0.0 : (num(ts_54937) - num(get(self, NM(1286), SITE(72663))))); set(self, NM(2636), Value(t109042), SITE(72666)); t109042; });
(void)({ const Value t109044 = ({ const Value t109043 = ts_54937; set(self, NM(1286), t109043, SITE(72667)); t109043; }); set(self, NM(174), t109044, SITE(72668)); t109044; });
return get(self, NM(174), SITE(72669));
}
}
double d_54938 = (num(ts_54937) - num(get(self, NM(1286), SITE(72670))));
(void)({ const Value t109045 = ts_54937; set(self, NM(1286), t109045, SITE(72671)); t109045; });
Value P15_54939 = get(self, NM(876), SITE(72672));
if (!truthy(P15_54939)) {
{
(void)(P15_54939 = ({ const Value t109048 = ({ const Value t109046 = self; ({ const Value t109047[] = {Value(d_54938)}; invoke(t109046, NM(2096), SITE(72673), t109047, uint32_t(1)); }); }); set(self, NM(876), t109048, SITE(72674)); t109048; }));
if (!truthy(P15_54939)) {
{
double to3_54943 = Jmax(num(ts_54937), num(get(self, NM(174), SITE(72675))));
(void)({ const double t109049 = (to3_54943 - num(get(self, NM(174), SITE(72676)))); set(self, NM(2636), Value(t109049), SITE(72677)); t109049; });
return Value(({ const double t109050 = to3_54943; set(self, NM(174), Value(t109050), SITE(72678)); t109050; }));
}
}
}
}
double n3_54940 = Jround((d_54938 / num(P15_54939)));
if (((n3_54940 < 1.0) || ({ double t109052 = std::fabs((d_54938 - ({ double t109051 = n3_54940; (t109051 * num(P15_54939)); }))); (t109052 > ((0.22 * num(P15_54939)) + 0.6)); }))) {
{
({ const Value t109053 = self; const Value t109055 = get(t109053, NM(802), SITE(72679)); const double t109056 = (num(t109055) + 1.0); set(t109053, NM(802), Value(t109056), SITE(72680)); t109056; });
if (less(get(self, NM(802), SITE(72681)), Value(6.0), 1)) {
{
(void)({ const double t109057 = 0.0; set(self, NM(876), Value(t109057), SITE(72682)); t109057; });
(void)({ const Value t109058 = Value(array()); set(self, NM(177), t109058, SITE(72683)); t109058; });
(void)({ const double t109059 = 0.0; set(self, NM(802), Value(t109059), SITE(72684)); t109059; });
}
}
(void)(n3_54940 = Jmax(1.0, n3_54940));
}
} else {
{
(void)({ const double t109060 = Jmax(0.0, (num(get(self, NM(802), SITE(72685))) - 0.5)); set(self, NM(802), Value(t109060), SITE(72686)); t109060; });
(void)({ const Value t109061 = self; const Value t109063 = get(t109061, NM(876), SITE(72687)); const Value t109064 = add(t109063, Value(({ double t109066 = (({ double t109065 = (d_54938 / n3_54940); (t109065 - num(P15_54939)); }) * 0.03); (t109066 / n3_54940); }))); set(t109061, NM(876), t109064, SITE(72688)); t109064; });
}
}
Value to2_54941 = ({ Value t109068 = get(self, NM(174), SITE(72689)); add(t109068, Value(({ double t109067 = n3_54940; (t109067 * num(P15_54939)); }))); }); double e_54942 = (num(ts_54937) - num(to2_54941));
if ((std::fabs(e_54942) > Jmax(6.0, (0.8 * num(P15_54939))))) {
(void)(to2_54941 = ts_54937);
} else {
(void)(to2_54941 = add(to2_54941, Value((e_54942 * 0.06))));
}
(void)({ const double t109070 = Jmax(0.0, ({ Value t109069 = to2_54941; (num(t109069) - num(get(self, NM(174), SITE(72690)))); })); set(self, NM(2636), Value(t109070), SITE(72691)); t109070; });
return ({ const Value t109071 = to2_54941; set(self, NM(174), t109071, SITE(72692)); t109071; });
}
// unit 11030
Value w8020(const Call& c) { (void)c;     Value v_55902 = c[0]; 
double g_55903 = ({ const double t110782 = ({ Value t110780 = element(v_55902, 0.0); Value t110781 = element(v_55902, 1.0); Jhypot({num(t110780), num(t110781), num(element(v_55902, 2.0))}); }); truthy(t110782) ? t110782 : 1.0; });
return listed({Value((num(element(v_55902, 0.0)) / g_55903)), Value((num(element(v_55902, 1.0)) / g_55903)), Value((num(element(v_55902, 2.0)) / g_55903))});
}
// skin 11052
Value w8027(const Call& c) { Globals& G = *now_; (void)c;     Value K2_55939 = c[0]; Value ribs3_55940 = c[1]; Value k_55941 = c[2]; Value out10_55942 = c[3]; 
{ double i_55943 = 0.0;
for (; ({ double t110808 = i_55943; (t110808 < (num(lengthOf(ribs3_55940, SITE(73825))) - 1.0)); }); (i_55943 = (i_55943 + 1.0))) {
{
const Value t110809 = listOf(element(ribs3_55940, i_55943)); Value xa_55944 = element(t110809, 0.0); Value a2_55945 = element(t110809, 1.0); const Value t110810 = listOf(element(ribs3_55940, (i_55943 + 1.0))); Value xb_55946 = element(t110810, 0.0); Value b_55947 = element(t110810, 1.0);
{ double j_55948 = 0.0;
for (; ({ double t110812 = j_55948; (t110812 < (num(lengthOf(a2_55945, SITE(73826))) - 1.0)); }); (j_55948 = (j_55948 + 1.0))) {
{
Value p_55949 = listed({xa_55944, element(element(a2_55945, j_55948), 1.0), element(element(a2_55945, j_55948), 0.0)}); Value q2_55950 = listed({xb_55946, element(element(b_55947, j_55948), 1.0), element(element(b_55947, j_55948), 0.0)}); Value r4_55951 = listed({xb_55946, element(element(b_55947, (j_55948 + 1.0)), 1.0), element(element(b_55947, (j_55948 + 1.0)), 0.0)}); Value s2_55952 = listed({xa_55944, element(element(a2_55945, (j_55948 + 1.0)), 1.0), element(element(a2_55945, (j_55948 + 1.0)), 0.0)}); Value u_55953 = listed({Value(({ Value t110813 = element(r4_55951, 0.0); (num(t110813) - num(element(p_55949, 0.0))); })), Value(({ Value t110814 = element(r4_55951, 1.0); (num(t110814) - num(element(p_55949, 1.0))); })), Value(({ Value t110815 = element(r4_55951, 2.0); (num(t110815) - num(element(p_55949, 2.0))); }))}); Value v_55954 = listed({Value(({ Value t110816 = element(s2_55952, 0.0); (num(t110816) - num(element(q2_55950, 0.0))); })), Value(({ Value t110817 = element(s2_55952, 1.0); (num(t110817) - num(element(q2_55950, 1.0))); })), Value(({ Value t110818 = element(s2_55952, 2.0); (num(t110818) - num(element(q2_55950, 2.0))); }))});
Value n3_55955 = ({ const Value t110819[] = {listed({Value(({ double t110822 = ({ Value t110820 = element(u_55953, 1.0); (num(t110820) * num(element(v_55954, 2.0))); }); (t110822 - ({ Value t110821 = element(u_55953, 2.0); (num(t110821) * num(element(v_55954, 1.0))); })); })), Value(({ double t110825 = ({ Value t110823 = element(u_55953, 2.0); (num(t110823) * num(element(v_55954, 0.0))); }); (t110825 - ({ Value t110824 = element(u_55953, 0.0); (num(t110824) * num(element(v_55954, 2.0))); })); })), Value(({ double t110828 = ({ Value t110826 = element(u_55953, 0.0); (num(t110826) * num(element(v_55954, 1.0))); }); (t110828 - ({ Value t110827 = element(u_55953, 1.0); (num(t110827) * num(element(v_55954, 0.0))); })); }))})}; call(G.unit_430, undefined, t110819, uint32_t(1)); });
Value m3_55956 = listed({Value(({ double t110830 = (num(({ Value t110829 = element(p_55949, 0.0); add(t110829, element(r4_55951, 0.0)); })) / 2.0); (t110830 - num(element(out10_55942, 0.0))); })), Value(({ double t110832 = (num(({ Value t110831 = element(p_55949, 1.0); add(t110831, element(r4_55951, 1.0)); })) / 2.0); (t110832 - num(element(out10_55942, 1.0))); })), Value((num(({ Value t110833 = element(p_55949, 2.0); add(t110833, element(r4_55951, 2.0)); })) / 2.0))});
if ((({ double t110838 = ({ double t110836 = ({ Value t110834 = element(n3_55955, 0.0); (num(t110834) * num(element(m3_55956, 0.0))); }); (t110836 + ({ Value t110835 = element(n3_55955, 1.0); (num(t110835) * num(element(m3_55956, 1.0))); })); }); (t110838 + ({ Value t110837 = element(n3_55955, 2.0); (num(t110837) * num(element(m3_55956, 2.0))); })); }) < 0.0)) {
(void)(n3_55955 = listed({Value((-num(element(n3_55955, 0.0)))), Value((-num(element(n3_55955, 1.0)))), Value((-num(element(n3_55955, 2.0))))}));
}
(void)({ const Value t110839[] = {K2_55939, listed({p_55949, q2_55950, r4_55951, s2_55952}), k_55941, n3_55955}; call(G.flat_431, undefined, t110839, uint32_t(4)); });
}
} }
}
} }
return undefined;
}
// back 12049
Value w8129(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56241 = c[0]; 
(void)({ const Value t111758 = P15_56241; ({ const Value t111759[] = {TX(6979), Value(0.5), TX(123), Value(0.7)}; invoke(t111758, NM(117), SITE(74096), t111759, uint32_t(4)); }); });
(void)({ const Value t111760[] = {P15_56241, TX(6980)}; call(G.line_468, undefined, t111760, uint32_t(2)); });
(void)({ const Value t111761 = P15_56241; ({ const Value t111762[] = {({ const Value t111763[] = {Value(62.0), Value(21.0), Value(82.0), Value(22.5), Value(2.5)}; call(G.pan_447, undefined, t111763, uint32_t(5)); }), Value(0.7), TX(129), Value(0.8)}; invoke(t111761, NM(117), SITE(74097), t111762, uint32_t(4)); }); });
(void)({ const Value t111764[] = {P15_56241, listed({listed({Value(44.0), Value(74.0)}), listed({Value(87.4), Value(74.0)}), listed({Value(86.0), Value(90.0)}), listed({Value(46.0), Value(91.0)})}), TX(6981), Value(false), Value(2.2)}; call(G.lam_7223, undefined, t111764, uint32_t(5)); });
(void)({ const Value t111765 = P15_56241; ({ const Value t111766[] = {TX(287), ({ const Value t111767[] = {Value((-9.0)), Value(103.6), Value(9.0), Value(105.6), Value(0.8)}; call(G.bx3_445, undefined, t111767, uint32_t(5)); })}; invoke(t111765, NM(133), SITE(74098), t111766, uint32_t(2)); }); });
return undefined;
}
// nose 13620
Value w8245(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56520 = c[0]; 
(void)({ const Value t113518 = P15_56520; ({ const Value t113519[] = {({ const Value t113520[] = {Value(0.0), Value(240.0), Value(98.0), Value(94.0)}; call(G.ov3_446, undefined, t113520, uint32_t(4)); }), Value(0.8), TX(123), Value(0.5)}; invoke(t113518, NM(117), SITE(74587), t113519, uint32_t(4)); }); });
(void)({ const Value t113521 = P15_56520; ({ const Value t113522[] = {({ const Value t113523[] = {Value(30.0), Value(88.0), Value(46.0), Value(126.0)}; call(G.bx3_445, undefined, t113523, uint32_t(4)); }), TX(119)}; invoke(t113521, NM(129), SITE(74588), t113522, uint32_t(2)); }); });
return undefined;
}
// nose 13731
Value w8256(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56541 = c[0]; 
(void)f128(P15_56541, 0.0);
(void)({ const Value t113619 = P15_56541; ({ const Value t113620[] = {({ const Value t113621[] = {Value(30.0), Value(84.0), Value(46.0), Value(106.0)}; call(G.bx3_445, undefined, t113621, uint32_t(4)); }), TX(119)}; invoke(t113619, NM(129), SITE(74619), t113620, uint32_t(2)); }); });
return undefined;
}
// function 14923
Value w8341(const Call& c) { (void)c;   const Value draw5_56756 = c.fn->held_()[0];  Value P15_56757 = c[0]; 
Value o_56758 = get(P15_56757, NM(171), SITE(74999));
(void)({ const Value t114820 = ({ Obj* t114819 = object(2); copyInto(t114819, o_56758); t114819->put(NM(172), Value(true)); Value{t114819}; }); set(P15_56757, NM(171), t114820, SITE(75000)); t114820; });
(void)({ const Value t114821[] = {P15_56757}; call(draw5_56756, undefined, t114821, uint32_t(1)); });
(void)({ const Value t114822 = o_56758; set(P15_56757, NM(171), t114822, SITE(75001)); t114822; });
return undefined;
}
// back 16034
Value w8422(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56997 = c[0]; 
(void)({ const Value t116181[] = {P15_56997, Value((-130.0)), Value(128.0), Value(130.0), Value(160.0)}; call(G.dust_569, undefined, t116181, uint32_t(5)); });
(void)({ const Value t116182[] = {P15_56997, ({ const Value t116183[] = {Value((-124.0)), Value(134.0), Value(124.0), Value(172.0)}; call(G.bx3_445, undefined, t116183, uint32_t(4)); }), Value(function(w8423, "", 0, {P15_56997}, 2))}; call(G.inside3_452, undefined, t116182, uint32_t(3)); });
(void)({ const Value t116184[] = {P15_56997, TX(60), ({ const Value t116185[] = {Value(88.0), Value(146.0), Value(120.0), Value(158.0), Value(3.0)}; call(G.bx3_445, undefined, t116185, uint32_t(5)); })}; call(G.strip_564, undefined, t116184, uint32_t(3)); });
(void)({ const Value t116186[] = {P15_56997, TX(143), ({ const Value t116187[] = {Value(88.0), Value(160.0), Value(100.0), Value(168.0), Value(2.0)}; call(G.bx3_445, undefined, t116187, uint32_t(5)); })}; call(G.strip_564, undefined, t116186, uint32_t(3)); });
return undefined;
}
// front 17338
Value w8491(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57309 = c[0]; 
(void)({ const Value t118648 = P15_57309; ({ const Value t118649[] = {({ const Value t118650[] = {TX(7767)}; call(G.s_576, undefined, t118650, uint32_t(1)); }), TX(281)}; invoke(t118648, NM(129), SITE(76329), t118649, uint32_t(2)); }); });
(void)({ const Value t118651 = P15_57309; ({ const Value t118652[] = {({ const Value t118653[] = {TX(7768)}; call(G.m_577, undefined, t118653, uint32_t(1)); }), TX(281)}; invoke(t118651, NM(116), SITE(76330), t118652, uint32_t(2)); }); });
Value B14_57310 = ({ const Value t118654[] = {G.S7_587, TX(7769)}; call(G.hull_578, undefined, t118654, uint32_t(2)); });
(void)({ const Value t118655 = P15_57309; ({ const Value t118656[] = {Value(75.6), Value(32.0), Value(23.5)}; invoke(t118655, NM(150), SITE(76331), t118656, uint32_t(3)); }); });
(void)({ const Value t118657 = P15_57309; ({ const Value t118658[] = {({ const Value t118659[] = {TX(7770)}; call(G.m_577, undefined, t118659, uint32_t(1)); }), TX(70)}; invoke(t118657, NM(116), SITE(76332), t118658, uint32_t(2)); }); });
(void)({ const Value t118660 = P15_57309; ({ const Value t118661[] = {B14_57310}; invoke(t118660, NM(116), SITE(76333), t118661, uint32_t(1)); }); });
(void)({ const Value t118662[] = {P15_57309, B14_57310, Value(181.0), Value(127.8), Value(22.0), Value(58.0)}; call(G.round3_581, undefined, t118662, uint32_t(6)); });
(void)({ const Value t118663 = P15_57309; ({ const Value t118664[] = {({ const Value t118665[] = {TX(7771)}; call(G.m_577, undefined, t118665, uint32_t(1)); }), TX(70)}; invoke(t118663, NM(116), SITE(76334), t118664, uint32_t(2)); }); });
(void)({ const Value t118666 = P15_57309; ({ const Value t118667[] = {({ const Value t118668[] = {TX(7772)}; call(G.m_577, undefined, t118668, uint32_t(1)); }), Value(89.0), Value(123.0), listed({listed({Value(0.0), TX(273)}), listed({Value(1.0), listed({Value(66.0), Value(82.0), Value(92.0)})})})}; invoke(t118666, NM(127), SITE(76335), t118667, uint32_t(4)); }); });
(void)({ const Value t118669 = P15_57309; ({ const Value t118670[] = {({ const Value t118671[] = {TX(7773)}; call(G.s_576, undefined, t118671, uint32_t(1)); }), Value(0.35), TX(123), Value(0.4)}; invoke(t118669, NM(128), SITE(76336), t118670, uint32_t(4)); }); });
(void)({ const Value t118672 = P15_57309; ({ const Value t118673[] = {({ const Value t118674[] = {TX(7774)}; call(G.s_576, undefined, t118674, uint32_t(1)); }), Value(0.6), TX(70), Value(0.85)}; invoke(t118672, NM(117), SITE(76337), t118673, uint32_t(4)); }); });
(void)({ const Value t118675 = P15_57309; ({ const Value t118676[] = {({ const Value t118677[] = {TX(7775)}; call(G.s_576, undefined, t118677, uint32_t(1)); }), Value(0.6), TX(70), Value(0.85)}; invoke(t118675, NM(117), SITE(76338), t118676, uint32_t(4)); }); });
Value K2_57311 = ({ const Value t118678[] = {TX(7776)}; call(G.m_577, undefined, t118678, uint32_t(1)); });
(void)({ const Value t118679 = P15_57309; ({ const Value t118680[] = {K2_57311, Value(62.0), Value(91.0), listed({listed({Value(0.0), TX(281), Value(0.14)}), listed({Value(0.35), TX(113), Value(0.04)}), listed({Value(1.0), TX(113), Value(0.46)})})}; invoke(t118679, NM(127), SITE(76339), t118680, uint32_t(4)); }); });
(void)({ const Value t118681 = P15_57309; ({ const Value t118682[] = {({ const Value t118683[] = {TX(7777)}; call(G.s_576, undefined, t118683, uint32_t(1)); }), Value(67.0), Value(90.0), listed({listed({Value(0.0), TX(281), Value(0.0)}), listed({Value(0.5), TX(281), Value(0.07)}), listed({Value(1.0), TX(281), Value(0.0)})})}; invoke(t118681, NM(135), SITE(76340), t118682, uint32_t(4)); }); });
(void)({ const Value t118684 = P15_57309; ({ const Value t118685[] = {({ const Value t118686[] = {TX(7778)}; call(G.s_576, undefined, t118686, uint32_t(1)); }), Value(0.45), TX(123), Value(0.8)}; invoke(t118684, NM(128), SITE(76341), t118685, uint32_t(4)); }); });
(void)({ const Value t118687 = P15_57309; ({ const Value t118688[] = {TX(7779), Value(0.5), TX(123), Value(0.85)}; invoke(t118687, NM(117), SITE(76342), t118688, uint32_t(4)); }); });
(void)({ const Value t118689 = P15_57309; ({ const Value t118690[] = {({ const Value t118691[] = {TX(7780)}; call(G.s_576, undefined, t118691, uint32_t(1)); }), Value(70.0), Value(92.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(0.6), TX(113), Value(0.2)}), listed({Value(1.0), TX(113), Value(0.52)})})}; invoke(t118689, NM(135), SITE(76343), t118690, uint32_t(4)); }); });
Value L5_57312 = ({ const Value t118692[] = {TX(7781)}; call(G.s_576, undefined, t118692, uint32_t(1)); });
(void)({ const Value t118693 = P15_57309; ({ const Value t118694[] = {L5_57312, listed({Value(38.0), Value(43.0), Value(47.0)})}; invoke(t118693, NM(129), SITE(76344), t118694, uint32_t(2)); }); });
(void)({ const Value t118695 = P15_57309; ({ const Value t118696[] = {L5_57312, Value(52.0), Value(68.0), listed({listed({Value(0.0), listed({Value(116.0), Value(126.0), Value(133.0)}), Value(0.45)}), listed({Value(0.6), listed({Value(116.0), Value(126.0), Value(133.0)}), Value(0.1)}), listed({Value(1.0), listed({Value(140.0), Value(150.0), Value(157.0)}), Value(0.5)})})}; invoke(t118695, NM(135), SITE(76345), t118696, uint32_t(4)); }); });
(void)({ const Value t118697 = P15_57309; ({ const Value t118698[] = {L5_57312, Value(0.8), TX(70), Value(0.95)}; invoke(t118697, NM(128), SITE(76346), t118698, uint32_t(4)); }); });
{ double x_57316 = 38.0;
for (; (x_57316 < 64.0); (void)(x_57316 = (x_57316 + 2.2))) {
(void)({ const Value t118700 = P15_57309; ({ const Value t118701[] = {glue({TX(89), Value(x_57316), TX(7782), Value((x_57316 + 0.3)), TX(7783)}), Value(0.3), listed({Value(160.0), Value(168.0), Value(173.0)}), Value(0.5)}; invoke(t118700, NM(128), SITE(76347), t118701, uint32_t(4)); }); });
} }
(void)({ const Value t118702 = P15_57309; ({ const Value t118703[] = {({ const Value t118704[] = {Value(43.0), Value(58.8), Value(7.0)}; call(G.ring_579, undefined, t118704, uint32_t(3)); }), listed({Value(92.0), Value(100.0), Value(106.0)})}; invoke(t118702, NM(129), SITE(76348), t118703, uint32_t(2)); }); });
(void)({ const Value t118705 = P15_57309; ({ const Value t118706[] = {({ const Value t118707[] = {Value(43.0), Value(58.8), Value(6.9)}; call(G.ring_579, undefined, t118707, uint32_t(3)); }), Value(0.4), TX(116), Value(0.6)}; invoke(t118705, NM(128), SITE(76349), t118706, uint32_t(4)); }); });
(void)({ const Value t118708 = P15_57309; ({ const Value t118709[] = {TX(7016), ({ const Value t118710[] = {Value(43.0), Value(58.8), Value(3.0)}; call(G.ring_579, undefined, t118710, uint32_t(3)); }), listed({Value(150.0), Value(158.0), Value(164.0)})}; invoke(t118708, NM(133), SITE(76350), t118709, uint32_t(3)); }); });
{ double x_57317 = 38.0;
for (; (x_57317 < 49.0); (void)(x_57317 = (x_57317 + 1.6))) {
{
double h4_57318 = std::sqrt((46.0 - Jpow((x_57317 - 43.0), 2.0)));
(void)({ const Value t118712 = P15_57309; ({ const Value t118713[] = {glue({TX(89), Value(x_57317), TX(1), Value((58.8 - h4_57318)), TX(7680), Value((58.8 + h4_57318))}), Value(0.2), listed({Value(40.0), Value(45.0), Value(49.0)}), Value(0.5)}; invoke(t118712, NM(128), SITE(76351), t118713, uint32_t(4)); }); });
}
} }
(void)({ const Value t118714 = P15_57309; ({ const Value t118715[] = {({ const Value t118716[] = {Value(56.6), Value(59.0), Value(5.0)}; call(G.ring_579, undefined, t118716, uint32_t(3)); }), TX(70)}; invoke(t118714, NM(129), SITE(76352), t118715, uint32_t(2)); }); });
(void)({ const Value t118717 = P15_57309; ({ const Value t118718[] = {TX(117), ({ const Value t118719[] = {Value(56.6), Value(59.0), Value(3.9)}; call(G.ring_579, undefined, t118719, uint32_t(3)); }), listed({Value(122.0), Value(132.0), Value(139.0)})}; invoke(t118717, NM(133), SITE(76353), t118718, uint32_t(3)); }); });
(void)({ const Value t118720 = P15_57309; ({ const Value t118721[] = {({ const Value t118722[] = {Value(56.6), Value(59.0), Value(4.7)}; call(G.ring_579, undefined, t118722, uint32_t(3)); }), Value(0.5), TX(116), Value(0.7)}; invoke(t118720, NM(128), SITE(76354), t118721, uint32_t(4)); }); });
(void)({ const Value t118723 = P15_57309; ({ const Value t118724[] = {({ const Value t118725[] = {Value(65.4), Value(58.6), Value(3.4)}; call(G.ring_579, undefined, t118725, uint32_t(3)); }), listed({Value(70.0), Value(77.0), Value(82.0)})}; invoke(t118723, NM(129), SITE(76355), t118724, uint32_t(2)); }); });
(void)({ const Value t118726 = P15_57309; ({ const Value t118727[] = {({ const Value t118728[] = {Value(65.4), Value(58.6), Value(3.3)}; call(G.ring_579, undefined, t118728, uint32_t(3)); }), Value(0.4), TX(116), Value(0.6)}; invoke(t118726, NM(128), SITE(76356), t118727, uint32_t(4)); }); });
(void)({ const Value t118729 = P15_57309; ({ const Value t118730[] = {TX(117), ({ const Value t118731[] = {Value(65.4), Value(58.6), Value(1.8)}; call(G.ring_579, undefined, t118731, uint32_t(3)); }), listed({Value(150.0), Value(158.0), Value(164.0)})}; invoke(t118729, NM(133), SITE(76357), t118730, uint32_t(3)); }); });
(void)({ const Value t118732 = P15_57309; ({ const Value t118733[] = {({ const Value t118734[] = {TX(7784)}; call(G.s_576, undefined, t118734, uint32_t(1)); }), Value(0.4), TX(123), Value(0.65)}; invoke(t118732, NM(128), SITE(76358), t118733, uint32_t(4)); }); });
(void)({ const Value t118735[] = {P15_57309, B14_57310, Value(40.0), Value(51.0), TX(113), Value(0.42)}; call(G.band2_582, undefined, t118735, uint32_t(6)); });
Value U2_57313 = ({ const Value t118736[] = {TX(7785)}; call(G.s_576, undefined, t118736, uint32_t(1)); });
(void)({ const Value t118737 = P15_57309; ({ const Value t118738[] = {U2_57313, TX(70)}; invoke(t118737, NM(129), SITE(76359), t118738, uint32_t(2)); }); });
(void)({ const Value t118739 = P15_57309; ({ const Value t118740[] = {U2_57313, Value(25.0), Value(45.0), listed({listed({Value(0.0), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.7)}), listed({Value(0.5), TX(70), Value(0.0)})})}; invoke(t118739, NM(135), SITE(76360), t118740, uint32_t(4)); }); });
(void)({ const Value t118741 = P15_57309; ({ const Value t118742[] = {U2_57313, Value(0.4), TX(123), Value(0.7)}; invoke(t118741, NM(128), SITE(76361), t118742, uint32_t(4)); }); });
(void)({ const Value t118743 = P15_57309; ({ const Value t118744[] = {({ const Value t118745[] = {TX(7786)}; call(G.s_576, undefined, t118745, uint32_t(1)); }), listed({Value(186.0), Value(192.0), Value(196.0)})}; invoke(t118743, NM(129), SITE(76362), t118744, uint32_t(2)); }); });
(void)({ const Value t118746 = P15_57309; ({ const Value t118747[] = {TX(143), ({ const Value t118748[] = {TX(7787)}; call(G.s_576, undefined, t118748, uint32_t(1)); })}; invoke(t118746, NM(133), SITE(76363), t118747, uint32_t(2)); }); });
{ double i_57319 = 0.0;
for (; (i_57319 < 5.0); (i_57319 = (i_57319 + 1.0))) {
(void)({ const Value t118750 = P15_57309; ({ const Value t118751[] = {glue({TX(89), Value((62.4 + (i_57319 * 1.5))), TX(7788)}), Value(0.2), TX(70), Value(0.3)}; invoke(t118750, NM(128), SITE(76364), t118751, uint32_t(4)); }); });
} }
(void)({ const Value t118752 = P15_57309; ({ const Value t118753[] = {({ const Value t118754[] = {TX(7786)}; call(G.s_576, undefined, t118754, uint32_t(1)); }), Value(0.4), TX(70), Value(0.8)}; invoke(t118752, NM(128), SITE(76365), t118753, uint32_t(4)); }); });
Value M7_57314 = ({ const Value t118755[] = {TX(7789)}; call(G.m_577, undefined, t118755, uint32_t(1)); });
(void)({ const Value t118756 = P15_57309; ({ const Value t118757[] = {M7_57314, TX(70)}; invoke(t118756, NM(116), SITE(76366), t118757, uint32_t(2)); }); });
(void)({ const Value t118758 = P15_57309; ({ const Value t118759[] = {({ const Value t118760[] = {TX(7790)}; call(G.s_576, undefined, t118760, uint32_t(1)); })}; invoke(t118758, NM(129), SITE(76367), t118759, uint32_t(1)); }); });
(void)({ const Value t118761 = P15_57309; ({ const Value t118762[] = {({ const Value t118763[] = {TX(7790)}; call(G.s_576, undefined, t118763, uint32_t(1)); }), Value(26.0), Value(38.0), listed({listed({Value(0.0), TX(281), Value(0.45)}), listed({Value(1.0), TX(1971), Value(0.8)})})}; invoke(t118761, NM(135), SITE(76368), t118762, uint32_t(4)); }); });
(void)({ const Value t118764 = P15_57309; ({ const Value t118765[] = {({ const Value t118766[] = {TX(7791)}; call(G.m_577, undefined, t118766, uint32_t(1)); }), Value(27.0), Value(37.0), listed({listed({Value(0.0), listed({Value(58.0), Value(63.0), Value(67.0)})}), listed({Value(1.0), listed({Value(24.0), Value(27.0), Value(30.0)})})})}; invoke(t118764, NM(127), SITE(76369), t118765, uint32_t(4)); }); });
{ double y_57320 = 28.2;
for (; (y_57320 < 36.4); (void)(y_57320 = (y_57320 + 1.3))) {
(void)({ const Value t118768 = P15_57309; ({ const Value t118769[] = {glue({TX(7792), Value(y_57320), TX(7793)}), Value(0.25), TX(70), Value(0.7)}; invoke(t118768, NM(117), SITE(76370), t118769, uint32_t(4)); }); });
} }
(void)({ const Value t118770 = P15_57309; ({ const Value t118771[] = {M7_57314, Value(0.4), TX(123), Value(0.8)}; invoke(t118770, NM(117), SITE(76371), t118771, uint32_t(4)); }); });
(void)({ const Value t118772[] = {P15_57309, B14_57310, Value(19.0), Value(25.0), TX(113), Value(0.34)}; call(G.band2_582, undefined, t118772, uint32_t(6)); });
(void)({ const Value t118773 = P15_57309; ({ const Value t118774[] = {Value(0.0), Value(40.4), Value(33.0), Value(16.5)}; invoke(t118773, NM(136), SITE(76372), t118774, uint32_t(4)); }); });
Value E2_57315 = ({ const Value t118775[] = {TX(7794)}; call(G.m_577, undefined, t118775, uint32_t(1)); });
(void)({ const Value t118776 = P15_57309; ({ const Value t118777[] = {E2_57315, listed({Value(28.0), Value(31.0), Value(34.0)})}; invoke(t118776, NM(116), SITE(76373), t118777, uint32_t(2)); }); });
(void)({ const Value t118778 = P15_57309; ({ const Value t118779[] = {E2_57315, Value(14.0), Value(26.0), listed({listed({Value(0.0), TX(70), Value(0.6)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(88.0), Value(94.0), Value(98.0)}), Value(0.5)})})}; invoke(t118778, NM(127), SITE(76374), t118779, uint32_t(4)); }); });
(void)({ const Value t118780 = P15_57309; ({ const Value t118781[] = {({ const Value t118782[] = {TX(7795)}; call(G.s_576, undefined, t118782, uint32_t(1)); }), Value(0.35), TX(123), Value(0.7)}; invoke(t118780, NM(117), SITE(76375), t118781, uint32_t(4)); }); });
return undefined;
}
// secOf 25438
Value w8705(const Call& c) { Globals& G = *now_; (void)c;     Value s2_58124 = c[0]; Value t121866 = c[1]; if (t121866.undef()) t121866 = Value(1.0); Value from4_58125 = t121866; 
Value a2_58126 = ({ const Value t121867[] = {s2_58124}; call(G.list_734, undefined, t121867, uint32_t(1)); }); Value out10_58127 = Value(array());
{ Value i_58128 = from4_58125;
for (; ({ Value t121869 = i_58128; less(t121869, lengthOf(a2_58126, SITE(77677)), 0); }); (i_58128 = Value((num(i_58128) + 1.0)))) {
{
Value p_58129 = element(a2_58126, i_58128); Value q2_58130 = element(a2_58126, add(i_58128, Value(1.0)));
(void)({ const Value t121870 = out10_58127; ({ const Value t121871[] = {listed({element(p_58129, 0.0), element(p_58129, 1.0)})}; invoke(t121870, NM(2), SITE(77678), t121871, uint32_t(1)); }); });
if (!truthy(q2_58130)) {
break;
}
Value u_58131 = ({ const Value t121872 = element(a2_58126, (num(i_58128) - 1.0)); truthy(t121872) ? t121872 : p_58129; }); Value v_58132 = ({ const Value t121873 = element(a2_58126, add(i_58128, Value(2.0))); truthy(t121873) ? t121873 : listed({Value((-num(element(p_58129, 0.0)))), element(p_58129, 1.0)}); }); double l_58134 = f8706(p_58129, q2_58130); Value A3_58136 = f8707(u_58131, p_58129, q2_58130, element(p_58129, 2.0), q2_58130, p_58129, l_58134); Value B14_58137 = f8707(p_58129, q2_58130, v_58132, element(q2_58130, 2.0), q2_58130, p_58129, l_58134);
if (!truthy(({ const Value t121874 = element(p_58129, 2.0); !truthy(t121874) ? t121874 : element(q2_58130, 2.0); }))) {
for (Walk t121875(listed({Value(0.33), Value(0.67)})); t121875.next();) { Value k_58144 = t121875.now();
{
double k2_58145 = (num(k_58144) * num(k_58144)); double k3_58146 = (k2_58145 * num(k_58144));
(void)({ const Value t121876 = out10_58127; ({ const Value t121877[] = {listed({({ const Value t121878[] = {Value(f8708(0.0, k3_58146, k2_58145, p_58129, k_58144, A3_58136, q2_58130, B14_58137))}; call(G.R_733, undefined, t121878, uint32_t(1)); }), ({ const Value t121879[] = {Value(f8708(1.0, k3_58146, k2_58145, p_58129, k_58144, A3_58136, q2_58130, B14_58137))}; call(G.R_733, undefined, t121879, uint32_t(1)); })})}; invoke(t121876, NM(2), SITE(77679), t121877, uint32_t(1)); }); });
}
}
}
}
} }
return out10_58127;
}
// bonnet 27131
Value w8775(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58484 = c[0]; 
(void)({ const Value t125384 = P15_58484; ({ const Value t125385[] = {({ const Value t125386[] = {TX(8830)}; call(G.run2_740, undefined, t125386, uint32_t(1)); }), Value(1.6), TX(116), Value(1.0)}; invoke(t125384, NM(128), SITE(78836), t125385, uint32_t(4)); }); });
(void)({ const Value t125387 = P15_58484; ({ const Value t125388[] = {({ const Value t125389[] = {Value(17.6), Value((-21.4)), Value(5.2)}; call(G.ov4_741, undefined, t125389, uint32_t(3)); }), TX(128)}; invoke(t125387, NM(129), SITE(78837), t125388, uint32_t(2)); }); });
(void)({ const Value t125390 = P15_58484; ({ const Value t125391[] = {({ const Value t125392[] = {Value(17.6), Value((-21.4)), Value(5.2)}; call(G.ov4_741, undefined, t125392, uint32_t(3)); }), Value((-27.0)), Value((-16.0)), listed({listed({Value(0.0), listed({Value(46.0), Value(52.0), Value(56.0)})}), listed({Value(0.6), TX(128)}), listed({Value(1.0), TX(92), Value(0.7)})})}; invoke(t125390, NM(135), SITE(78838), t125391, uint32_t(4)); }); });
(void)({ const Value t125393 = P15_58484; ({ const Value t125394[] = {({ const Value t125395[] = {Value(27.4), Value((-24.6)), Value(3.0)}; call(G.ov4_741, undefined, t125395, uint32_t(3)); }), TX(128)}; invoke(t125393, NM(129), SITE(78839), t125394, uint32_t(2)); }); });
(void)({ const Value t125396 = P15_58484; ({ const Value t125397[] = {({ const Value t125398[] = {Value(27.4), Value((-24.6)), Value(3.0)}; call(G.ov4_741, undefined, t125398, uint32_t(3)); }), Value((-28.0)), Value((-21.0)), listed({listed({Value(0.0), listed({Value(46.0), Value(52.0), Value(56.0)})}), listed({Value(1.0), TX(116)})})}; invoke(t125396, NM(135), SITE(78840), t125397, uint32_t(4)); }); });
Value h4_58485 = ({ const Value t125399[] = {TX(8831)}; call(G.half_737, undefined, t125399, uint32_t(1)); });
(void)({ const Value t125400 = P15_58484; ({ const Value t125401[] = {h4_58485, TX(116)}; invoke(t125400, NM(116), SITE(78841), t125401, uint32_t(2)); }); });
(void)({ const Value t125402 = P15_58484; ({ const Value t125403[] = {h4_58485, Value((-28.0)), Value((-10.6)), listed({listed({Value(0.0), listed({Value(38.0), Value(44.0), Value(48.0)})}), listed({Value(0.45), listed({Value(120.0), Value(128.0), Value(132.0)})}), listed({Value(0.6), listed({Value(70.0), Value(84.0), Value(92.0)})}), listed({Value(0.8), TX(116)}), listed({Value(1.0), TX(92)})})}; invoke(t125402, NM(127), SITE(78842), t125403, uint32_t(4)); }); });
(void)({ const Value t125404 = P15_58484; ({ const Value t125405[] = {h4_58485, Value(0.4), TX(70), Value(0.5)}; invoke(t125404, NM(117), SITE(78843), t125405, uint32_t(4)); }); });
return undefined;
}
// three 27531
Value w8807(const Call& c) { (void)c;     Value t_58628 = c[0]; 
return ({ const Value t125951 = ({ const Value t125949 = t_58628; ({ const Value t125950[] = {TX(1)}; invoke(t125949, NM(20), SITE(79066), t125950, uint32_t(1)); }); }); ({ const Value t125952[] = {global(NM(305), SITE(79067))}; invoke(t125951, NM(16), SITE(79068), t125952, uint32_t(1)); }); });
}
// front 30190
Value w8940(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59279 = c[0]; 
(void)({ const Value t129792 = P15_59279; ({ const Value t129793[] = {Value(74.0), Value(32.7), Value(24.6)}; invoke(t129792, NM(150), SITE(80560), t129793, uint32_t(3)); }); });
(void)({ const Value t129794 = P15_59279; ({ const Value t129795[] = {TX(9675), TX(70)}; invoke(t129794, NM(116), SITE(80561), t129795, uint32_t(2)); }); });
(void)({ const Value t129796 = P15_59279; ({ const Value t129797[] = {TX(9676), TX(1971)}; invoke(t129796, NM(116), SITE(80562), t129797, uint32_t(2)); }); });
(void)({ const Value t129798 = P15_59279; ({ const Value t129799[] = {TX(9677), TX(281)}; invoke(t129798, NM(129), SITE(80563), t129799, uint32_t(2)); }); });
Value O2_59280 = ({ const Value t129800[] = {listed({listed({Value(70.0), Value(12.6), Value(1.0)}), listed({Value(80.0), Value(13.4)}), listed({Value(86.4), Value(18.0)}), listed({Value(88.0), Value(27.0)}), listed({Value(89.0), Value(38.0)}), listed({Value(89.2), Value(50.0)}), listed({Value(87.6), Value(60.0)}), listed({Value(84.4), Value(69.0)}), listed({Value(80.0), Value(77.4)}), listed({Value(74.0), Value(86.0)}), listed({Value(66.4), Value(94.6), Value(1.0)}), listed({Value(60.0), Value(105.6)}), listed({Value(53.2), Value(119.0)}), listed({Value(47.4), Value(129.0)}), listed({Value(40.6), Value(133.4)}), listed({Value(22.0), Value(135.4)}), listed({Value(0.0), Value(136.0)})})}; call(G.hull2_835, undefined, t129800, uint32_t(1)); });
(void)({ const Value t129801[] = {P15_59279, O2_59280, Value(89.2), Value(136.0), made(SHAPE(1469), {Value(0.3)})}; call(G.shell2_839, undefined, t129801, uint32_t(5)); });
(void)({ const Value t129802[] = {P15_59279, ({ const Value t129803[] = {listed({listed({Value(0.0), Value(96.4)}), listed({Value(40.0), Value(95.4)}), listed({Value(62.4), Value(93.6), Value(1.0)}), listed({Value(63.8), Value(96.0), Value(1.0)}), listed({Value(54.6), Value(114.0)}), listed({Value(47.6), Value(126.4)}), listed({Value(44.0), Value(129.4)}), listed({Value(38.0), Value(130.8)}), listed({Value(0.0), Value(132.4)})})}; call(G.hull2_835, undefined, t129803, uint32_t(1)); }), ({ const Value t129804[] = {listed({listed({Value(0.0), Value(97.8)}), listed({Value(40.0), Value(96.8)}), listed({Value(60.6), Value(95.2), Value(1.0)}), listed({Value(52.0), Value(112.0)}), listed({Value(45.4), Value(124.4)}), listed({Value(42.0), Value(127.2)}), listed({Value(36.0), Value(128.6)}), listed({Value(0.0), Value(130.2)})})}; call(G.hull2_835, undefined, t129804, uint32_t(1)); }), Value(96.0), Value(130.0)}; call(G.pane4_840, undefined, t129802, uint32_t(5)); });
(void)({ const Value t129805 = P15_59279; ({ const Value t129806[] = {TX(9678), Value(0.9), TX(70)}; invoke(t129805, NM(117), SITE(80564), t129806, uint32_t(3)); }); });
(void)({ const Value t129807 = P15_59279; ({ const Value t129808[] = {TX(9679), Value(0.9), TX(70)}; invoke(t129807, NM(117), SITE(80565), t129808, uint32_t(3)); }); });
(void)({ const Value t129809 = P15_59279; ({ const Value t129810[] = {({ const Value t129811[] = {listed({listed({Value(0.0), Value(68.0)}), listed({Value(44.0), Value(67.2)}), listed({Value(74.0), Value(71.6), Value(1.0)}), listed({Value(70.4), Value(82.0)}), listed({Value(62.0), Value(92.6), Value(1.0)}), listed({Value(40.0), Value(94.6)}), listed({Value(0.0), Value(95.6)})})}; call(G.hull2_835, undefined, t129811, uint32_t(1)); }), Value(67.0), Value(95.6), listed({listed({Value(0.0), TX(113), Value(0.7)}), listed({Value(0.45), TX(113), Value(0.28)}), listed({Value(1.0), TX(281), Value(0.25)})})}; invoke(t129809, NM(127), SITE(80566), t129810, uint32_t(4)); }); });
(void)({ const Value t129812 = P15_59279; ({ const Value t129813[] = {TX(9680), Value(0.5), TX(123), Value(0.8)}; invoke(t129812, NM(128), SITE(80567), t129813, uint32_t(4)); }); });
(void)({ const Value t129814 = P15_59279; ({ const Value t129815[] = {TX(9681), TX(281), Value(0.5)}; invoke(t129814, NM(129), SITE(80568), t129815, uint32_t(3)); }); });
(void)({ const Value t129816 = P15_59279; ({ const Value t129817[] = {TX(9682), Value(0.8), TX(113), Value(0.6)}; invoke(t129816, NM(128), SITE(80569), t129817, uint32_t(4)); }); });
(void)({ const Value t129818 = P15_59279; ({ const Value t129819[] = {TX(9683), Value(66.0), Value(93.0), listed({listed({Value(0.0), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t129818, NM(135), SITE(80570), t129819, uint32_t(4)); }); });
(void)({ const Value t129820 = P15_59279; ({ const Value t129821[] = {({ const Value t129822[] = {listed({listed({Value(0.0), Value(52.8)}), listed({Value(36.0), Value(52.8)}), listed({Value(42.0), Value(54.0)}), listed({Value(44.6), Value(58.0), Value(1.0)}), listed({Value(43.0), Value(67.4), Value(1.0)}), listed({Value(0.0), Value(68.4)})})}; call(G.hull2_835, undefined, t129822, uint32_t(1)); }), TX(120)}; invoke(t129820, NM(116), SITE(80571), t129821, uint32_t(2)); }); });
(void)({ const Value t129823 = P15_59279; ({ const Value t129824[] = {({ const Value t129825[] = {listed({listed({Value(0.0), Value(52.8)}), listed({Value(36.0), Value(52.8)}), listed({Value(42.0), Value(54.0)}), listed({Value(44.6), Value(58.0), Value(1.0)}), listed({Value(43.0), Value(67.4), Value(1.0)}), listed({Value(0.0), Value(68.4)})})}; call(G.hull2_835, undefined, t129825, uint32_t(1)); }), Value(52.0), Value(68.4), listed({listed({Value(0.0), TX(281), Value(0.5)}), listed({Value(0.7), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.6)})})}; invoke(t129823, NM(127), SITE(80572), t129824, uint32_t(4)); }); });
(void)({ const Value t129826 = P15_59279; ({ const Value t129827[] = {({ const Value t129829 = ({ const Value t129828[] = {listed({listed({Value(43.0), Value(67.4), Value(1.0)}), listed({Value(0.0), Value(68.4)})})}; call(G.hull2_835, undefined, t129828, uint32_t(1)); }); ({ const Value t129830[] = {TX(4006), TX(2)}; invoke(t129829, NM(1654), SITE(80573), t129830, uint32_t(2)); }); }), Value(0.5), TX(123), Value(0.8)}; invoke(t129826, NM(117), SITE(80574), t129827, uint32_t(4)); }); });
Value g_59281 = ({ const Value t129831[] = {listed({listed({Value(0.0), Value(53.8)}), listed({Value(35.0), Value(54.0)}), listed({Value(37.6), Value(57.0)}), listed({Value(39.0), Value(64.6), Value(1.0)}), listed({Value(0.0), Value(65.2)})})}; call(G.hull2_835, undefined, t129831, uint32_t(1)); });
(void)({ const Value t129832 = P15_59279; ({ const Value t129833[] = {g_59281, TX(70)}; invoke(t129832, NM(116), SITE(80575), t129833, uint32_t(2)); }); });
{ double y_59285 = 55.6;
for (; (y_59285 < 64.6); (void)(y_59285 = (y_59285 + 1.8))) {
(void)({ const Value t129835 = P15_59279; ({ const Value t129836[] = {glue({TX(89), Value(((-37.0) - ((y_59285 - 56.0) * 0.2))), TX(1), Value(y_59285), TX(69), Value((37.0 + ((y_59285 - 56.0) * 0.2))), TX(1), Value(y_59285)}), Value(0.3), listed({Value(54.0), Value(60.0), Value(64.0)}), Value(0.7)}; invoke(t129835, NM(117), SITE(80576), t129836, uint32_t(4)); }); });
} }
(void)({ const Value t129837 = P15_59279; ({ const Value t129838[] = {g_59281, Value(0.4), TX(123), Value(0.8)}; invoke(t129837, NM(117), SITE(80577), t129838, uint32_t(4)); }); });
Value L5_59282 = TX(9684);
(void)({ const Value t129839 = P15_59279; ({ const Value t129840[] = {L5_59282, TX(70)}; invoke(t129839, NM(129), SITE(80578), t129840, uint32_t(2)); }); });
(void)({ const Value t129841 = P15_59279; ({ const Value t129842[] = {TX(117), L5_59282, listed({Value(74.0), Value(84.0), Value(90.0)})}; invoke(t129841, NM(133), SITE(80579), t129842, uint32_t(3)); }); });
if (!truthy(({ const Value t129843[] = {P15_59279, TX(117)}; call(G.on_841, undefined, t129843, uint32_t(2)); }))) {
{
(void)({ const Value t129844 = P15_59279; ({ const Value t129845[] = {L5_59282, Value(56.0), Value(73.0), listed({listed({Value(0.0), listed({Value(164.0), Value(174.0), Value(180.0)}), Value(0.55)}), listed({Value(0.4), listed({Value(90.0), Value(100.0), Value(106.0)}), Value(0.2)}), listed({Value(1.0), listed({Value(40.0), Value(48.0), Value(54.0)}), Value(0.8)})})}; invoke(t129844, NM(135), SITE(80580), t129845, uint32_t(4)); }); });
(void)({ const Value t129846 = P15_59279; ({ const Value t129847[] = {({ const Value t129848[] = {Value(51.6), Value(61.8), Value(5.2)}; call(G.el_838, undefined, t129848, uint32_t(3)); }), listed({Value(176.0), Value(184.0), Value(188.0)})}; invoke(t129846, NM(129), SITE(80581), t129847, uint32_t(2)); }); });
(void)({ const Value t129849 = P15_59279; ({ const Value t129850[] = {({ const Value t129851[] = {Value(51.6), Value(61.8), Value(5.2)}; call(G.el_838, undefined, t129851, uint32_t(3)); }), Value(56.0), Value(67.0), listed({listed({Value(0.0), TX(92), Value(0.4)}), listed({Value(0.5), listed({Value(96.0), Value(106.0), Value(112.0)}), Value(0.6)}), listed({Value(1.0), listed({Value(150.0), Value(160.0), Value(165.0)}), Value(0.6)})})}; invoke(t129849, NM(135), SITE(80582), t129850, uint32_t(4)); }); });
(void)({ const Value t129852 = P15_59279; ({ const Value t129853[] = {({ const Value t129854[] = {Value(51.6), Value(61.8), Value(1.7)}; call(G.el_838, undefined, t129854, uint32_t(3)); }), listed({Value(58.0), Value(66.0), Value(72.0)})}; invoke(t129852, NM(129), SITE(80583), t129853, uint32_t(2)); }); });
(void)({ const Value t129855 = P15_59279; ({ const Value t129856[] = {({ const Value t129857[] = {Value(66.6), Value(64.2), Value(6.4), Value(5.4)}; call(G.el_838, undefined, t129857, uint32_t(4)); }), listed({Value(168.0), Value(177.0), Value(182.0)})}; invoke(t129855, NM(129), SITE(80584), t129856, uint32_t(2)); }); });
(void)({ const Value t129858 = P15_59279; ({ const Value t129859[] = {({ const Value t129860[] = {Value(66.6), Value(64.2), Value(6.4), Value(5.4)}; call(G.el_838, undefined, t129860, uint32_t(4)); }), Value(58.0), Value(70.0), listed({listed({Value(0.0), TX(92), Value(0.45)}), listed({Value(0.5), listed({Value(90.0), Value(100.0), Value(106.0)}), Value(0.6)}), listed({Value(1.0), listed({Value(146.0), Value(156.0), Value(162.0)}), Value(0.6)})})}; invoke(t129858, NM(135), SITE(80585), t129859, uint32_t(4)); }); });
(void)({ const Value t129861 = P15_59279; ({ const Value t129862[] = {({ const Value t129863[] = {Value(66.6), Value(64.2), Value(2.0)}; call(G.el_838, undefined, t129863, uint32_t(3)); }), listed({Value(54.0), Value(62.0), Value(68.0)})}; invoke(t129861, NM(129), SITE(80586), t129862, uint32_t(2)); }); });
(void)({ const Value t129864 = P15_59279; ({ const Value t129865[] = {TX(9685), listed({Value(150.0), Value(160.0), Value(166.0)}), Value(0.75)}; invoke(t129864, NM(129), SITE(80587), t129865, uint32_t(3)); }); });
}
}
(void)({ const Value t129866 = P15_59279; ({ const Value t129867[] = {TX(9686), TX(92), Value(0.3)}; invoke(t129866, NM(129), SITE(80588), t129867, uint32_t(3)); }); });
(void)({ const Value t129868 = P15_59279; ({ const Value t129869[] = {L5_59282, Value(0.5), TX(70), Value(0.9)}; invoke(t129868, NM(128), SITE(80589), t129869, uint32_t(4)); }); });
(void)({ const Value t129870 = P15_59279; ({ const Value t129871[] = {TX(9687), Value(0.5), TX(123), Value(0.8)}; invoke(t129870, NM(128), SITE(80590), t129871, uint32_t(4)); }); });
(void)({ const Value t129872 = P15_59279; ({ const Value t129873[] = {({ const Value t129874[] = {listed({listed({Value(0.0), Value(45.0)}), listed({Value(88.8), Value(45.0), Value(1.0)}), listed({Value(87.8), Value(58.0), Value(1.0)}), listed({Value(82.0), Value(58.4)}), listed({Value(46.0), Value(54.6)}), listed({Value(40.0), Value(52.4)}), listed({Value(0.0), Value(52.0)})})}; call(G.hull2_835, undefined, t129874, uint32_t(1)); }), Value(45.0), Value(58.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(0.7), TX(113), Value(0.35)}), listed({Value(1.0), TX(113), Value(0.1)})})}; invoke(t129872, NM(127), SITE(80591), t129873, uint32_t(4)); }); });
(void)({ const Value t129875 = P15_59279; ({ const Value t129876[] = {TX(9688), TX(281)}; invoke(t129875, NM(129), SITE(80592), t129876, uint32_t(2)); }); });
(void)({ const Value t129877 = P15_59279; ({ const Value t129878[] = {TX(9689), TX(70)}; invoke(t129877, NM(129), SITE(80593), t129878, uint32_t(2)); }); });
(void)({ const Value t129879 = P15_59279; ({ const Value t129880[] = {TX(143), TX(9690), listed({Value(170.0), Value(164.0), Value(152.0)})}; invoke(t129879, NM(133), SITE(80594), t129880, uint32_t(3)); }); });
{ double x_59286 = 70.4;
for (; (x_59286 < 79.0); (void)(x_59286 = (x_59286 + 1.5))) {
(void)({ const Value t129882 = P15_59279; ({ const Value t129883[] = {glue({TX(89), Value(x_59286), TX(9691), Value(x_59286), TX(9692)}), Value(0.22), listed({Value(96.0), Value(90.0), Value(80.0)}), Value(0.6)}; invoke(t129882, NM(128), SITE(80595), t129883, uint32_t(4)); }); });
} }
(void)({ const Value t129884 = P15_59279; ({ const Value t129885[] = {TX(9693), TX(70)}; invoke(t129884, NM(129), SITE(80596), t129885, uint32_t(2)); }); });
(void)({ const Value t129886 = P15_59279; ({ const Value t129887[] = {TX(9694), Value(0.4), TX(123), Value(0.45)}; invoke(t129886, NM(128), SITE(80597), t129887, uint32_t(4)); }); });
(void)({ const Value t129888 = P15_59279; ({ const Value t129889[] = {TX(9695), TX(113), Value(0.3)}; invoke(t129888, NM(129), SITE(80598), t129889, uint32_t(3)); }); });
Value m3_59283 = TX(9696);
(void)({ const Value t129890 = P15_59279; ({ const Value t129891[] = {m3_59283, TX(70)}; invoke(t129890, NM(116), SITE(80599), t129891, uint32_t(2)); }); });
(void)({ const Value t129892 = P15_59279; ({ const Value t129893[] = {TX(9697), Value(28.0), Value(43.0), listed({listed({Value(0.0), listed({Value(52.0), Value(57.0), Value(61.0)})}), listed({Value(1.0), listed({Value(104.0), Value(111.0), Value(116.0)})})})}; invoke(t129892, NM(127), SITE(80600), t129893, uint32_t(4)); }); });
{ double y_59287 = 29.8;
for (; (y_59287 < 42.6); (void)(y_59287 = (y_59287 + 1.7))) {
(void)({ const Value t129895 = P15_59279; ({ const Value t129896[] = {glue({TX(9698), Value(y_59287), TX(9699), Value(y_59287)}), Value(0.7), TX(70), Value(0.75)}; invoke(t129895, NM(117), SITE(80601), t129896, uint32_t(4)); }); });
} }
(void)({ const Value t129897 = P15_59279; ({ const Value t129898[] = {TX(9700), listed({Value(44.0), Value(48.0), Value(52.0)})}; invoke(t129897, NM(129), SITE(80602), t129898, uint32_t(2)); }); });
(void)({ const Value t129899 = P15_59279; ({ const Value t129900[] = {m3_59283, Value(0.5), TX(123), Value(0.8)}; invoke(t129899, NM(117), SITE(80603), t129900, uint32_t(4)); }); });
(void)({ const Value t129901 = P15_59279; ({ const Value t129902[] = {Value(0.0), Value(43.4), Value(33.0), Value(16.4)}; invoke(t129901, NM(136), SITE(80604), t129902, uint32_t(4)); }); });
(void)({ const Value t129903 = P15_59279; ({ const Value t129904[] = {TX(9701), TX(70)}; invoke(t129903, NM(129), SITE(80605), t129904, uint32_t(2)); }); });
(void)({ const Value t129905 = P15_59279; ({ const Value t129906[] = {TX(9702), Value(0.8), TX(281)}; invoke(t129905, NM(128), SITE(80606), t129906, uint32_t(3)); }); });
(void)({ const Value t129907 = P15_59279; ({ const Value t129908[] = {TX(9703), Value(0.4), TX(123), Value(0.5)}; invoke(t129907, NM(117), SITE(80607), t129908, uint32_t(4)); }); });
Value li_59284 = TX(9704);
(void)({ const Value t129909 = P15_59279; ({ const Value t129910[] = {li_59284, listed({Value(22.0), Value(25.0), Value(27.0)})}; invoke(t129909, NM(116), SITE(80608), t129910, uint32_t(2)); }); });
(void)({ const Value t129911 = P15_59279; ({ const Value t129912[] = {li_59284, Value(11.8), Value(24.0), listed({listed({Value(0.0), TX(70)}), listed({Value(0.25), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.6)}), listed({Value(1.0), listed({Value(40.0), Value(44.0), Value(47.0)}), Value(0.5)})})}; invoke(t129911, NM(127), SITE(80609), t129912, uint32_t(4)); }); });
(void)({ const Value t129913 = P15_59279; ({ const Value t129914[] = {TX(9705), Value(0.5), TX(123), Value(0.5)}; invoke(t129913, NM(128), SITE(80610), t129914, uint32_t(4)); }); });
return undefined;
}
// draw 31791
Value w9008(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59687 = c[0]; 
(void)({ const Value t132448 = P15_59687; ({ const Value t132449[] = {({ const Value t132450[] = {Value(0.0), Value(0.0), Value(19.1)}; call(G.ell_805, undefined, t132450, uint32_t(3)); }), Value(2.1), listed({Value(92.0), Value(54.0), Value(38.0)}), Value(1.0)}; invoke(t132448, NM(117), SITE(81592), t132449, uint32_t(4)); }); });
(void)({ const Value t132451 = P15_59687; ({ const Value t132452[] = {({ const Value t132453[] = {Value(0.0), Value(0.0), Value(19.6)}; call(G.ell_805, undefined, t132453, uint32_t(3)); }), Value(0.5), listed({Value(156.0), Value(104.0), Value(78.0)}), Value(0.8)}; invoke(t132451, NM(117), SITE(81593), t132452, uint32_t(4)); }); });
(void)({ const Value t132454 = P15_59687; ({ const Value t132455[] = {({ const Value t132456[] = {Value(0.0), Value(0.0), Value(18.3)}; call(G.ell_805, undefined, t132456, uint32_t(3)); }), Value(0.4), listed({Value(50.0), Value(28.0), Value(20.0)}), Value(0.8)}; invoke(t132454, NM(117), SITE(81594), t132455, uint32_t(4)); }); });
{ double i_59688 = 0.0;
for (; (i_59688 < 40.0); (i_59688 = (i_59688 + 1.0))) {
{
double a2_59689 = (i_59688 * 0.157); double r4_59690 = 19.4;
(void)({ const Value t132458 = P15_59687; ({ const Value t132459[] = {glue({TX(89), ({ const Value t132460 = Value((r4_59690 * std::cos(a2_59689))); ({ const Value t132461[] = {Value(2.0)}; invoke(t132460, NM(437), SITE(81595), t132461, uint32_t(1)); }); }), TX(1), ({ const Value t132462 = Value((r4_59690 * std::sin(a2_59689))); ({ const Value t132463[] = {Value(2.0)}; invoke(t132462, NM(437), SITE(81596), t132463, uint32_t(1)); }); }), TX(69), ({ const Value t132464 = Value((r4_59690 * std::cos((a2_59689 + 0.1)))); ({ const Value t132465[] = {Value(2.0)}; invoke(t132464, NM(437), SITE(81597), t132465, uint32_t(1)); }); }), TX(1), ({ const Value t132466 = Value((r4_59690 * std::sin((a2_59689 + 0.1)))); ({ const Value t132467[] = {Value(2.0)}; invoke(t132466, NM(437), SITE(81598), t132467, uint32_t(1)); }); })}), Value(0.16), listed({Value(60.0), Value(34.0), Value(24.0)}), Value(0.6)}; invoke(t132458, NM(117), SITE(81599), t132459, uint32_t(4)); }); });
}
} }
for (Walk t132468(listed({Value(90.0), Value(210.0), Value(330.0)})); t132468.next();) { Value a2_59691 = t132468.now();
{
double c2_59692 = std::cos(((num(a2_59691) * M_PI) / 180.0)); double s2_59693 = std::sin(((num(a2_59691) * M_PI) / 180.0)); Value S44_59695 = glue({TX(89), f9009(Value(3.0), 1.9, c2_59692, s2_59693), TX(69), f9009(Value(18.4), 1.4, c2_59692, s2_59693), TX(69), f9009(Value(18.4), (-1.4), c2_59692, s2_59693), TX(69), f9009(Value(3.0), (-1.9), c2_59692, s2_59693), TX(91)});
(void)({ const Value t132469 = P15_59687; ({ const Value t132470[] = {S44_59695, listed({Value(186.0), Value(191.0), Value(194.0)})}; invoke(t132469, NM(116), SITE(81600), t132470, uint32_t(2)); }); });
(void)({ const Value t132471 = P15_59687; ({ const Value t132472[] = {S44_59695, Value(0.35), TX(123), Value(0.6)}; invoke(t132471, NM(117), SITE(81601), t132472, uint32_t(4)); }); });
(void)({ const Value t132473 = P15_59687; ({ const Value t132474[] = {glue({TX(89), f9009(Value(5.0), 1.45, c2_59692, s2_59693), TX(69), f9009(Value(18.0), 1.05, c2_59692, s2_59693)}), Value(0.25), TX(92), Value(0.7)}; invoke(t132473, NM(117), SITE(81602), t132474, uint32_t(4)); }); });
for (Walk t132475(listed({listed({Value(6.6), Value(10.0)}), listed({Value(11.2), Value(15.0)})})); t132475.next();) { const Value t132476 = listOf(t132475.now()); Value f3_59698 = element(t132476, 0.0); Value t_59699 = element(t132476, 1.0);
(void)({ const Value t132477 = P15_59687; ({ const Value t132478[] = {glue({TX(89), f9009(f3_59698, 0.72, c2_59692, s2_59693), TX(69), f9009(t_59699, 0.6, c2_59692, s2_59693), TX(69), f9009(t_59699, (-0.6), c2_59692, s2_59693), TX(69), f9009(f3_59698, (-0.72), c2_59692, s2_59693), TX(91)}), TX(70)}; invoke(t132477, NM(116), SITE(81603), t132478, uint32_t(2)); }); });
}
}
}
(void)({ const Value t132479 = P15_59687; ({ const Value t132480[] = {({ const Value t132481[] = {Value(0.0), Value(0.0), Value(5.1)}; call(G.ell_805, undefined, t132481, uint32_t(3)); }), listed({Value(36.0), Value(38.0), Value(38.0)})}; invoke(t132479, NM(116), SITE(81604), t132480, uint32_t(2)); }); });
(void)({ const Value t132482 = P15_59687; ({ const Value t132483[] = {({ const Value t132484[] = {Value(0.0), Value(0.0), Value(5.1)}; call(G.ell_805, undefined, t132484, uint32_t(3)); }), Value((-5.0)), Value(5.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(110.0), Value(114.0), Value(114.0)}), Value(0.5)})})}; invoke(t132482, NM(127), SITE(81605), t132483, uint32_t(4)); }); });
(void)({ const Value t132485 = P15_59687; ({ const Value t132486[] = {({ const Value t132487[] = {Value(0.0), Value(0.0), Value(5.1)}; call(G.ell_805, undefined, t132487, uint32_t(3)); }), Value(0.4), TX(70), Value(0.8)}; invoke(t132485, NM(117), SITE(81606), t132486, uint32_t(4)); }); });
(void)({ const Value t132488 = P15_59687; ({ const Value t132489[] = {({ const Value t132490[] = {Value(0.0), Value(0.0), Value(1.8)}; call(G.ell_805, undefined, t132490, uint32_t(3)); }), TX(116)}; invoke(t132488, NM(116), SITE(81607), t132489, uint32_t(2)); }); });
(void)({ const Value t132491 = P15_59687; ({ const Value t132492[] = {({ const Value t132493[] = {Value(0.0), Value(0.0), Value(1.4)}; call(G.ell_805, undefined, t132493, uint32_t(3)); }), TX(70)}; invoke(t132491, NM(116), SITE(81608), t132492, uint32_t(2)); }); });
(void)({ const Value t132494 = P15_59687; ({ const Value t132495[] = {({ const Value t132496[] = {Value(0.0), Value(0.0), Value(3.4)}; call(G.ell_805, undefined, t132496, uint32_t(3)); }), Value(0.25), TX(70), Value(0.5)}; invoke(t132494, NM(117), SITE(81609), t132495, uint32_t(4)); }); });
return undefined;
}
// function 33139
Value w9049(const Call& c) { (void)c;   const Value s2_60064 = c.fn->held_()[0];  const Value t134857 = listOf(c[0]); Value x_60068 = element(t134857, 0.0); Value y_60069 = element(t134857, 1.0); 
return glue({Value((num(s2_60064) * num(x_60068))), TX(1), y_60069});
}
// front 33939
Value w9079(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60213 = c[0]; 
(void)({ const Value t136397 = P15_60213; ({ const Value t136398[] = {({ const Value t136399[] = {Value((-66.0)), Value(13.0), Value(132.0), Value(24.0)}; call(G.box4_742, undefined, t136399, uint32_t(4)); }), TX(70)}; invoke(t136397, NM(116), SITE(83072), t136398, uint32_t(2)); }); });
(void)({ const Value t136400 = P15_60213; ({ const Value t136401[] = {Value(79.6), Value(31.4), Value(24.5)}; invoke(t136400, NM(150), SITE(83073), t136401, uint32_t(3)); }); });
(void)({ const Value t136402[] = {P15_60213, ({ const Value t136403[] = {G.E51f_905}; call(G.half_737, undefined, t136403, uint32_t(1)); }), Value(197.0), Value(12.0), Value(112.4), Value(76.0)}; call(G.paint_744, undefined, t136402, uint32_t(6)); });
(void)({ const Value t136404[] = {P15_60213, ({ const Value t136405[] = {TX(10952)}; call(G.half_737, undefined, t136405, uint32_t(1)); }), ({ const Value t136406[] = {TX(10953)}; call(G.half_737, undefined, t136406, uint32_t(1)); }), Value(81.0), Value(109.0)}; call(G.pane2_746, undefined, t136404, uint32_t(5)); });
(void)({ const Value t136407 = P15_60213; ({ const Value t136408[] = {({ const Value t136409[] = {TX(10954)}; call(G.run2_740, undefined, t136409, uint32_t(1)); }), Value(1.1), TX(70), Value(0.95)}; invoke(t136407, NM(117), SITE(83074), t136408, uint32_t(4)); }); });
(void)({ const Value t136410 = P15_60213; ({ const Value t136411[] = {({ const Value t136412[] = {TX(10955)}; call(G.half_737, undefined, t136412, uint32_t(1)); }), Value(33.0), Value(80.0), listed({listed({Value(0.0), TX(281), Value(0.12)}), listed({Value(0.3), TX(113), Value(0.12)}), listed({Value(0.75), TX(113), Value(0.34)}), listed({Value(1.0), TX(113), Value(0.16)})})}; invoke(t136410, NM(127), SITE(83075), t136411, uint32_t(4)); }); });
(void)({ const Value t136413 = P15_60213; ({ const Value t136414[] = {({ const Value t136415[] = {TX(10956)}; call(G.run2_740, undefined, t136415, uint32_t(1)); }), Value(0.5), TX(123), Value(0.5)}; invoke(t136413, NM(128), SITE(83076), t136414, uint32_t(4)); }); });
(void)({ const Value t136416 = P15_60213; ({ const Value t136417[] = {({ const Value t136418[] = {TX(10957)}; call(G.shut_739, undefined, t136418, uint32_t(1)); }), Value(38.0), Value(79.0), listed({listed({Value(0.0), TX(281), Value(0.2)}), listed({Value(1.0), TX(281), Value(0.4)})})}; invoke(t136416, NM(135), SITE(83077), t136417, uint32_t(4)); }); });
(void)({ const Value t136419 = P15_60213; ({ const Value t136420[] = {({ const Value t136421[] = {TX(10958)}; call(G.shut_739, undefined, t136421, uint32_t(1)); }), Value(50.0), Value(80.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(0.7), TX(113), Value(0.45)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t136419, NM(135), SITE(83078), t136420, uint32_t(4)); }); });
{
Value d_60219 = ({ const Value t136422[] = {TX(10959)}; call(G.shut_739, undefined, t136422, uint32_t(1)); });
(void)({ const Value t136423 = P15_60213; ({ const Value t136424[] = {d_60219, TX(281)}; invoke(t136423, NM(129), SITE(83079), t136424, uint32_t(2)); }); });
(void)({ const Value t136425 = P15_60213; ({ const Value t136426[] = {({ const Value t136427[] = {TX(10960)}; call(G.shut_739, undefined, t136427, uint32_t(1)); }), TX(70)}; invoke(t136425, NM(129), SITE(83080), t136426, uint32_t(2)); }); });
(void)({ const Value t136428 = P15_60213; ({ const Value t136429[] = {d_60219, Value(0.35), TX(123), Value(0.7)}; invoke(t136428, NM(128), SITE(83081), t136429, uint32_t(4)); }); });
}
(void)({ const Value t136430 = P15_60213; ({ const Value t136431[] = {({ const Value t136432[] = {TX(10961)}; call(G.shut_739, undefined, t136432, uint32_t(1)); }), Value(0.5), TX(123), Value(0.8)}; invoke(t136430, NM(128), SITE(83082), t136431, uint32_t(4)); }); });
(void)({ const Value t136433 = P15_60213; ({ const Value t136434[] = {({ const Value t136435[] = {TX(10961)}; call(G.shut_739, undefined, t136435, uint32_t(1)); }), Value(49.0), Value(61.0), listed({listed({Value(0.0), TX(113), Value(0.05)}), listed({Value(1.0), TX(113), Value(0.25)})})}; invoke(t136433, NM(135), SITE(83083), t136434, uint32_t(4)); }); });
Value L5_60214 = ({ const Value t136436[] = {TX(10962)}; call(G.shut_739, undefined, t136436, uint32_t(1)); });
(void)({ const Value t136437 = P15_60213; ({ const Value t136438[] = {L5_60214, TX(70)}; invoke(t136437, NM(129), SITE(83084), t136438, uint32_t(2)); }); });
Value I2_60215 = ({ const Value t136439[] = {TX(10963)}; call(G.shut_739, undefined, t136439, uint32_t(1)); });
(void)({ const Value t136440 = P15_60213; ({ const Value t136441[] = {I2_60215, listed({Value(74.0), Value(82.0), Value(86.0)})}; invoke(t136440, NM(129), SITE(83085), t136441, uint32_t(2)); }); });
(void)({ const Value t136442 = P15_60213; ({ const Value t136443[] = {I2_60215, Value(37.0), Value(46.0), listed({listed({Value(0.0), listed({Value(44.0), Value(50.0), Value(54.0)})}), listed({Value(0.6), listed({Value(92.0), Value(101.0), Value(106.0)})}), listed({Value(1.0), listed({Value(60.0), Value(67.0), Value(71.0)})})})}; invoke(t136442, NM(135), SITE(83086), t136443, uint32_t(4)); }); });
(void)({ const Value t136444 = P15_60213; ({ const Value t136445[] = {({ const Value t136446[] = {Value(66.4), Value(39.0), Value(10.4), Value(5.8), Value(0.8)}; call(G.box4_742, undefined, t136446, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(35.0)})}; invoke(t136444, NM(129), SITE(83087), t136445, uint32_t(2)); }); });
(void)({ const Value t136447 = P15_60213; ({ const Value t136448[] = {TX(117), ({ const Value t136449[] = {Value(67.2), Value(39.6), Value(8.8), Value(4.6), Value(0.6)}; call(G.box4_742, undefined, t136449, uint32_t(5)); }), listed({Value(198.0), Value(206.0), Value(210.0)})}; invoke(t136447, NM(133), SITE(83088), t136448, uint32_t(3)); }); });
(void)({ const Value t136450 = P15_60213; ({ const Value t136451[] = {TX(143), ({ const Value t136452[] = {TX(10964)}; call(G.shut_739, undefined, t136452, uint32_t(1)); }), listed({Value(206.0), Value(108.0), Value(34.0)})}; invoke(t136450, NM(133), SITE(83089), t136451, uint32_t(3)); }); });
(void)({ const Value t136453 = P15_60213; ({ const Value t136454[] = {TX(7016), ({ const Value t136455[] = {Value(67.2), Value(38.4), Value(8.8), Value(0.8), Value(0.3)}; call(G.box4_742, undefined, t136455, uint32_t(5)); }), listed({Value(180.0), Value(186.0), Value(189.0)})}; invoke(t136453, NM(133), SITE(83090), t136454, uint32_t(3)); }); });
(void)({ const Value t136456 = P15_60213; ({ const Value t136457[] = {I2_60215, Value(37.0), Value(46.0), listed({listed({Value(0.0), TX(92), Value(0.12)}), listed({Value(0.4), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t136456, NM(135), SITE(83091), t136457, uint32_t(4)); }); });
(void)({ const Value t136458 = P15_60213; ({ const Value t136459[] = {L5_60214, Value(0.4), TX(123), Value(0.8)}; invoke(t136458, NM(128), SITE(83092), t136459, uint32_t(4)); }); });
(void)({ const Value t136460 = P15_60213; ({ const Value t136461[] = {({ const Value t136462[] = {TX(10965)}; call(G.arch_738, undefined, t136462, uint32_t(1)); }), Value(2.0), TX(70), Value(0.95)}; invoke(t136460, NM(117), SITE(83093), t136461, uint32_t(4)); }); });
(void)({ const Value t136463 = P15_60213; ({ const Value t136464[] = {({ const Value t136465[] = {TX(10966)}; call(G.half_737, undefined, t136465, uint32_t(1)); }), Value(18.0), Value(33.0), listed({listed({Value(0.0), TX(281), Value(0.4)}), listed({Value(0.7), TX(281), Value(0.05)}), listed({Value(1.0), TX(113), Value(0.25)})})}; invoke(t136463, NM(127), SITE(83094), t136464, uint32_t(4)); }); });
Value M7_60216 = ({ const Value t136466[] = {TX(10967)}; call(G.half_737, undefined, t136466, uint32_t(1)); });
(void)({ const Value t136467 = P15_60213; ({ const Value t136468[] = {M7_60216, listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t136467, NM(116), SITE(83095), t136468, uint32_t(2)); }); });
{ double y_60220 = 21.0; double q2_60221 = 0.0;
for (; (y_60220 < 28.6); (void)(y_60220 = (y_60220 + 1.5)), (q2_60221 = (q2_60221 + 1.0))) {
{ double x_60222 = (0.6 + (Jmod(q2_60221, 2.0) * 1.1));
for (; (x_60222 < 50.0); (void)(x_60222 = (x_60222 + 2.2))) {
(void)({ const Value t136471 = P15_60213; ({ const Value t136472[] = {({ const Value t136473[] = {Value(x_60222), Value(y_60220), Value(0.5), Value(0.35)}; call(G.ov4_741, undefined, t136473, uint32_t(4)); }), listed({Value(58.0), Value(62.0), Value(65.0)}), Value(0.6)}; invoke(t136471, NM(129), SITE(83096), t136472, uint32_t(3)); }); });
} }
} }
(void)({ const Value t136474 = P15_60213; ({ const Value t136475[] = {M7_60216, Value(0.5), TX(123), Value(0.8)}; invoke(t136474, NM(117), SITE(83097), t136475, uint32_t(4)); }); });
Value D11_60217 = ({ const Value t136476[] = {TX(10968)}; call(G.shut_739, undefined, t136476, uint32_t(1)); });
(void)({ const Value t136477 = P15_60213; ({ const Value t136478[] = {D11_60217, listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t136477, NM(129), SITE(83098), t136478, uint32_t(2)); }); });
{ double x_60223 = 72.4;
for (; (x_60223 < 86.0); (void)(x_60223 = (x_60223 + 2.0))) {
(void)({ const Value t136480 = P15_60213; ({ const Value t136481[] = {glue({TX(89), Value(x_60223), TX(10969)}), Value(0.25), listed({Value(60.0), Value(64.0), Value(67.0)}), Value(0.7)}; invoke(t136480, NM(128), SITE(83099), t136481, uint32_t(4)); }); });
} }
(void)({ const Value t136482 = P15_60213; ({ const Value t136483[] = {D11_60217, Value(0.5), TX(123), Value(0.7)}; invoke(t136482, NM(128), SITE(83100), t136483, uint32_t(4)); }); });
Value lip_60218 = ({ const Value t136484[] = {TX(10970)}; call(G.half_737, undefined, t136484, uint32_t(1)); });
(void)({ const Value t136485 = P15_60213; ({ const Value t136486[] = {lip_60218, listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t136485, NM(116), SITE(83101), t136486, uint32_t(2)); }); });
(void)({ const Value t136487 = P15_60213; ({ const Value t136488[] = {lip_60218, Value(11.0), Value(20.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), listed({Value(84.0), Value(88.0), Value(92.0)}), Value(0.6)})})}; invoke(t136487, NM(127), SITE(83102), t136488, uint32_t(4)); }); });
(void)({ const Value t136489 = P15_60213; ({ const Value t136490[] = {Value(0.0), Value(24.6), Value(36.0), Value(9.0)}; invoke(t136489, NM(136), SITE(83103), t136490, uint32_t(4)); }); });
return undefined;
}
// top 34426
Value w9093(const Call& c) { (void)c;     Value P15_60323 = c[0]; 
return (truthy(get(get(P15_60323, NM(171), SITE(83393)), NM(328), SITE(83394))) ? TX(165) : TX(120));
}
// bulb 34430
Value w9095(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60329 = c[0]; Value x_60330 = c[1]; Value y_60331 = c[2]; Value r4_60332 = c[3]; Value c2_60333 = c[4]; 
(void)({ const Value t137373 = P15_60329; ({ const Value t137374[] = {({ const Value t137375[] = {x_60330, y_60331, add(r4_60332, Value(0.7))}; call(G.ov4_741, undefined, t137375, uint32_t(3)); }), listed({Value(20.0), Value(21.0), Value(23.0)})}; invoke(t137373, NM(116), SITE(83396), t137374, uint32_t(2)); }); });
(void)({ const Value t137376 = P15_60329; ({ const Value t137377[] = {({ const Value t137378[] = {x_60330, y_60331, add(r4_60332, Value(0.5))}; call(G.ov4_741, undefined, t137378, uint32_t(3)); }), Value(0.35), listed({Value(104.0), Value(110.0), Value(115.0)}), Value(0.8)}; invoke(t137376, NM(117), SITE(83397), t137377, uint32_t(4)); }); });
(void)({ const Value t137379 = P15_60329; ({ const Value t137380[] = {({ const Value t137381[] = {x_60330, y_60331, r4_60332}; call(G.ov4_741, undefined, t137381, uint32_t(3)); }), Value((num(y_60331) - num(r4_60332))), add(y_60331, r4_60332), listed({listed({Value(0.0), ({ const Value t137382 = c2_60333; ({ const Value t137383[] = {Value(function(w9096, "", 1, {}, 2))}; invoke(t137382, NM(16), SITE(83398), t137383, uint32_t(1)); }); })}), listed({Value(0.7), c2_60333}), listed({Value(1.0), ({ const Value t137384 = c2_60333; ({ const Value t137385[] = {Value(function(w9097, "", 1, {}, 2))}; invoke(t137384, NM(16), SITE(83399), t137385, uint32_t(1)); }); })})})}; invoke(t137379, NM(127), SITE(83400), t137380, uint32_t(4)); }); });
(void)({ const Value t137386 = P15_60329; ({ const Value t137387[] = {({ const Value t137388[] = {Value((num(x_60330) - (num(r4_60332) * 0.3))), add(y_60331, Value((num(r4_60332) * 0.4))), Value((num(r4_60332) * 0.28))}; call(G.ov4_741, undefined, t137388, uint32_t(3)); }), TX(92), Value(0.5)}; invoke(t137386, NM(116), SITE(83401), t137387, uint32_t(3)); }); });
return undefined;
}
// flick 34436
Value w9098(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60336 = c[0]; Value x_60337 = c[1]; Value y_60338 = c[2]; 
(void)({ const Value t137389 = P15_60336; ({ const Value t137390[] = {({ const Value t137391[] = {x_60337, y_60338, Value(1.3)}; call(G.ov4_741, undefined, t137391, uint32_t(3)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t137389, NM(116), SITE(83402), t137390, uint32_t(2)); }); });
(void)({ const Value t137392 = P15_60336; ({ const Value t137393[] = {({ const Value t137394[] = {x_60337, y_60338, Value(0.8)}; call(G.ov4_741, undefined, t137394, uint32_t(3)); }), TX(70)}; invoke(t137392, NM(116), SITE(83403), t137393, uint32_t(2)); }); });
(void)({ const Value t137395 = P15_60336; ({ const Value t137396[] = {glue({TX(89), x_60337, TX(1), y_60338, TX(11117)}), Value(0.8), listed({Value(196.0), Value(202.0), Value(206.0)}), Value(1.0)}; invoke(t137395, NM(117), SITE(83404), t137396, uint32_t(4)); }); });
return undefined;
}
// dash 35005
Value w9118(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60486 = c[0]; 
Value W9_60487 = ({ const Value t138385[] = {TX(11309)}; call(G.half_737, undefined, t138385, uint32_t(1)); });
(void)({ const Value t138386 = P15_60486; ({ const Value t138387[] = {W9_60487, listed({Value(196.0), Value(208.0), Value(206.0)}), Value(0.1)}; invoke(t138386, NM(116), SITE(83776), t138387, uint32_t(3)); }); });
(void)({ const Value t138388 = P15_60486; ({ const Value t138389[] = {W9_60487, Value((-24.0)), Value((-2.6)), listed({listed({Value(0.0), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t138388, NM(127), SITE(83777), t138389, uint32_t(4)); }); });
(void)({ const Value t138390 = P15_60486; ({ const Value t138391[] = {({ const Value t138392[] = {TX(11310)}; call(G.run2_740, undefined, t138392, uint32_t(1)); }), Value(0.55), listed({Value(222.0), Value(230.0), Value(230.0)}), Value(0.75)}; invoke(t138390, NM(117), SITE(83778), t138391, uint32_t(4)); }); });
(void)({ const Value t138393 = P15_60486; ({ const Value t138394[] = {({ const Value t138395[] = {TX(11311)}; call(G.run2_740, undefined, t138395, uint32_t(1)); }), Value(1.6), TX(92), Value(0.1)}; invoke(t138393, NM(117), SITE(83779), t138394, uint32_t(4)); }); });
Value R6_60488 = ({ const Value t138396[] = {TX(11312)}; call(G.half_737, undefined, t138396, uint32_t(1)); });
(void)({ const Value t138397 = P15_60486; ({ const Value t138398[] = {R6_60488, TX(120)}; invoke(t138397, NM(116), SITE(83780), t138398, uint32_t(2)); }); });
(void)({ const Value t138399 = P15_60486; ({ const Value t138400[] = {R6_60488, Value((-44.0)), Value((-17.0)), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.6), TX(70), Value(0.1)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t138399, NM(127), SITE(83781), t138400, uint32_t(4)); }); });
{ double x_60491 = 3.0;
for (; (x_60491 < 34.0); (void)(x_60491 = (x_60491 + 3.1))) {
for (Walk t138402(listed({Value(1.0), Value((-1.0))})); t138402.next();) { Value s2_60492 = t138402.now();
(void)({ const Value t138403 = P15_60486; ({ const Value t138404[] = {({ const Value t138405[] = {Value((num(s2_60492) * x_60491)), Value(((-18.5) - (Jpow((x_60491 / 34.0), 2.0) * 5.2))), Value(0.38)}; call(G.ov4_741, undefined, t138405, uint32_t(3)); }), listed({Value(150.0), Value(158.0), Value(160.0)}), Value(0.8)}; invoke(t138403, NM(116), SITE(83782), t138404, uint32_t(3)); }); });
}
} }
Value I2_60489 = ({ const Value t138406[] = {TX(11313)}; call(G.half_737, undefined, t138406, uint32_t(1)); });
(void)({ const Value t138407 = P15_60486; ({ const Value t138408[] = {I2_60489, listed({Value(20.0), Value(22.0), Value(23.0)})}; invoke(t138407, NM(116), SITE(83783), t138408, uint32_t(2)); }); });
(void)({ const Value t138409 = P15_60486; ({ const Value t138410[] = {I2_60489, Value(1.1), TX(70), Value(0.85)}; invoke(t138409, NM(117), SITE(83784), t138410, uint32_t(4)); }); });
(void)({ const Value t138411 = P15_60486; ({ const Value t138412[] = {I2_60489, Value((-50.0)), Value((-18.0)), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), listed({Value(58.0), Value(63.0), Value(66.0)}), Value(0.35)})})}; invoke(t138411, NM(127), SITE(83785), t138412, uint32_t(4)); }); });
Value D11_60490 = ({ const Value t138413[] = {TX(11314)}; call(G.half_737, undefined, t138413, uint32_t(1)); });
(void)({ const Value t138414 = P15_60486; ({ const Value t138415[] = {D11_60490, listed({Value(27.0), Value(29.0), Value(31.0)})}; invoke(t138414, NM(116), SITE(83786), t138415, uint32_t(2)); }); });
(void)({ const Value t138416 = P15_60486; ({ const Value t138417[] = {D11_60490, Value((-37.0)), Value((-20.0)), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), listed({Value(74.0), Value(79.0), Value(83.0)}), Value(0.35)})})}; invoke(t138416, NM(127), SITE(83787), t138417, uint32_t(4)); }); });
(void)({ const Value t138418 = P15_60486; ({ const Value t138419[] = {D11_60490, Value(0.4), listed({Value(88.0), Value(94.0), Value(98.0)}), Value(0.6)}; invoke(t138418, NM(117), SITE(83788), t138419, uint32_t(4)); }); });
(void)({ const Value t138420[] = {P15_60486, Value(10.6), Value((-34.0))}; call(G.flick_912, undefined, t138420, uint32_t(3)); });
(void)({ const Value t138421[] = {P15_60486, Value((-10.6)), Value((-34.0))}; call(G.flick_912, undefined, t138421, uint32_t(3)); });
(void)({ const Value t138422 = P15_60486; ({ const Value t138423[] = {({ const Value t138424[] = {Value(10.6), Value((-34.0)), Value(0.6)}; call(G.ov4_741, undefined, t138424, uint32_t(3)); }), listed({Value(190.0), Value(30.0), Value(28.0)})}; invoke(t138422, NM(116), SITE(83789), t138423, uint32_t(2)); }); });
(void)({ const Value t138425[] = {P15_60486, Value(0.0), Value((-35.4)), Value(1.0), listed({Value(196.0), Value(30.0), Value(28.0)})}; call(G.bulb_911, undefined, t138425, uint32_t(5)); });
(void)({ const Value t138426 = P15_60486; ({ const Value t138427[] = {TX(11315), Value(1.8), listed({Value(120.0), Value(127.0), Value(131.0)}), Value(0.9)}; invoke(t138426, NM(117), SITE(83790), t138427, uint32_t(4)); }); });
(void)({ const Value t138428 = P15_60486; ({ const Value t138429[] = {TX(11316), Value(1.8), listed({Value(120.0), Value(127.0), Value(131.0)}), Value(0.9)}; invoke(t138428, NM(117), SITE(83791), t138429, uint32_t(4)); }); });
(void)({ const Value t138430 = P15_60486; ({ const Value t138431[] = {TX(11317), Value(1.5), listed({Value(150.0), Value(157.0), Value(161.0)}), Value(1.0)}; invoke(t138430, NM(117), SITE(83792), t138431, uint32_t(4)); }); });
(void)({ const Value t138432 = P15_60486; ({ const Value t138433[] = {({ const Value t138434[] = {Value(36.4), Value((-44.6)), Value(2.5)}; call(G.ov4_741, undefined, t138434, uint32_t(3)); }), listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t138432, NM(116), SITE(83793), t138433, uint32_t(2)); }); });
(void)({ const Value t138435 = P15_60486; ({ const Value t138436[] = {({ const Value t138437[] = {Value(35.8), Value((-43.8)), Value(0.7)}; call(G.ov4_741, undefined, t138437, uint32_t(3)); }), TX(92), Value(0.4)}; invoke(t138435, NM(116), SITE(83794), t138436, uint32_t(3)); }); });
return undefined;
}
// dim2 35062
Value w9123(const Call& c) { (void)c;     Value P15_60519 = c[0]; Value d_60520 = c[1]; Value w_60521 = c[2]; Value a2_60522 = c[3]; 
if (!truthy(get(get(P15_60519, NM(171), SITE(83806)), NM(655), SITE(83807)))) {
(void)({ const Value t138479 = P15_60519; ({ const Value t138480[] = {d_60520, w_60521, TX(70), a2_60522}; invoke(t138479, NM(128), SITE(83808), t138480, uint32_t(4)); }); });
}
return undefined;
}
// pale 35074
Value w9125(const Call& c) { (void)c;     Value P15_60538 = c[0]; 
return Value(less(({ Value t138527 = ({ Value t138526 = element(get(get(P15_60538, NM(152), SITE(83821)), NM(6), SITE(83822)), 0.0); add(t138526, element(get(get(P15_60538, NM(152), SITE(83823)), NM(6), SITE(83824)), 1.0)); }); add(t138527, element(get(get(P15_60538, NM(152), SITE(83825)), NM(6), SITE(83826)), 2.0)); }), Value(540.0), 1));
}
// function 35084
Value w9130(const Call& c) { (void)c;     Value q2_60561 = c[0]; 
return element(q2_60561, 1.0);
}
// wall 37288
Value w9341(const Call& c) { (void)c;     Value D11_61486 = c[0]; Value q2_61487 = c[1]; Value P15_61488 = c[2]; Value far8_61489 = c[3]; 
Value m3_61490 = (truthy(far8_61489) ? ({ const Value t141697 = get(q2_61487, NM(2889), SITE(85081)); !t141697.none() ? t141697 : get(q2_61487, NM(397), SITE(85082)); }) : get(q2_61487, NM(397), SITE(85083))); Value sail2_61491 = (truthy(far8_61489) ? ({ const Value t141698 = get(q2_61487, NM(2890), SITE(85084)); !t141698.none() ? t141698 : get(q2_61487, NM(2891), SITE(85085)); }) : get(q2_61487, NM(2891), SITE(85086))); Value post2_61492 = (truthy(far8_61489) ? ({ const Value t141699 = get(q2_61487, NM(2892), SITE(85087)); !t141699.none() ? t141699 : get(q2_61487, NM(1097), SITE(85088)); }) : get(q2_61487, NM(1097), SITE(85089)));
if (truthy(get(q2_61487, NM(294), SITE(85090)))) {
return ({ const Value t141700 = q2_61487; ({ const Value t141701[] = {D11_61486, P15_61488, far8_61489}; invoke(t141700, NM(1073), SITE(85091), t141701, uint32_t(3)); }); });
}
(void)({ Value t141703; t141703 = ({ const Value t141704 = q2_61487; const Value t141705 = get(t141704, NM(1291), SITE(85092)); if (t141705.none()) goto L141702; ({ const Value t141706[] = {D11_61486, P15_61488, far8_61489}; call(t141705, t141704, t141706, uint32_t(3)); }); }); L141702: t141703; });
if (truthy(m3_61490)) {
(void)({ const Value t141707 = D11_61486; ({ const Value t141708[] = {m3_61490}; invoke(t141707, NM(397), SITE(85093), t141708, uint32_t(1)); }); });
}
(void)({ const Value t141709 = D11_61486; ({ const Value t141710[] = {get(q2_61487, NM(178), SITE(85094))}; invoke(t141709, NM(640), SITE(85095), t141710, uint32_t(1)); }); });
Value c2_61493 = get(P15_61488, NM(186), SITE(85096));
(void)({ const Value t141711 = c2_61493; invoke(t141711, NM(35), SITE(85097), nullptr, uint32_t(0)); });
(void)({ const Value t141712 = c2_61493; ({ const Value t141713[] = {({ const Value t141714[] = {get(D11_61486, NM(192), SITE(85098))}; construct(global(NM(274), SITE(85099)), t141714, uint32_t(1)); })}; invoke(t141712, NM(121), SITE(85100), t141713, uint32_t(1)); }); });
if (truthy(get(q2_61487, NM(374), SITE(85101)))) {
(void)({ const Value t141715 = D11_61486; ({ Arr* t141716 = array(1); spread(t141716, get(q2_61487, NM(374), SITE(85102))); const Value t141716r = invoke(t141715, NM(374), SITE(85103), t141716->a, uint32_t(t141716->n)); keep(t141716); t141716r; }); });
}
(void)({ Value t141718; t141718 = ({ const Value t141719 = q2_61487; const Value t141720 = get(t141719, NM(1073), SITE(85104)); if (t141720.none()) goto L141717; ({ const Value t141721[] = {D11_61486, P15_61488, far8_61489}; call(t141720, t141719, t141721, uint32_t(3)); }); }); L141717: t141718; });
(void)({ const Value t141722 = P15_61488; ({ const Value t141723[] = {get(D11_61486, NM(192), SITE(85105)), Value((-64.0)), Value((-44.0)), listed({listed({Value(0.0), TX(70), Value(1.0)}), listed({Value(0.45), TX(70), Value(0.5)}), listed({Value(1.0), TX(70), Value(0.0)})})}; invoke(t141722, NM(127), SITE(85106), t141723, uint32_t(4)); }); });
(void)({ const Value t141724 = c2_61493; invoke(t141724, NM(40), SITE(85107), nullptr, uint32_t(0)); });
(void)({ const Value t141725 = D11_61486; ({ const Value t141726[] = {get(q2_61487, NM(2893), SITE(85108))}; invoke(t141725, NM(2893), SITE(85109), t141726, uint32_t(1)); }); });
(void)({ const Value t141727 = D11_61486; ({ const Value t141728[] = {get(q2_61487, NM(359), SITE(85110))}; invoke(t141727, NM(359), SITE(85111), t141728, uint32_t(1)); }); });
if (truthy(get(D11_61486, NM(294), SITE(85112)))) {
return ({ Value t141730; t141730 = ({ const Value t141731 = q2_61487; const Value t141732 = get(t141731, NM(1441), SITE(85113)); if (t141732.none()) goto L141729; ({ const Value t141733[] = {D11_61486, P15_61488, far8_61489}; call(t141732, t141731, t141733, uint32_t(3)); }); }); L141729: t141730; });
}
if (truthy(post2_61492)) {
(void)({ const Value t141734 = D11_61486; ({ Arr* t141735 = array(1); spread(t141735, post2_61492); const Value t141735r = invoke(t141734, NM(1097), SITE(85114), t141735->a, uint32_t(t141735->n)); keep(t141735); t141735r; }); });
}
if (truthy(sail2_61491)) {
(void)({ const Value t141736 = D11_61486; ({ Arr* t141737 = array(1); spread(t141737, sail2_61491); const Value t141737r = invoke(t141736, NM(2891), SITE(85115), t141737->a, uint32_t(t141737->n)); keep(t141737); t141737r; }); });
}
(void)({ const Value t141738 = D11_61486; invoke(t141738, NM(2887), SITE(85116), nullptr, uint32_t(0)); });
(void)({ Value t141740; t141740 = ({ const Value t141741 = q2_61487; const Value t141742 = get(t141741, NM(1441), SITE(85117)); if (t141742.none()) goto L141739; ({ const Value t141743[] = {D11_61486, P15_61488, far8_61489}; call(t141742, t141741, t141743, uint32_t(3)); }); }); L141739: t141740; });
return undefined;
}
// to 37517
Value w9353(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value u_61555 = c[0]; Value w_61556 = c[1]; 
Value H7_61557 = get(self, NM(542), SITE(85162)); double d_61558 = (({ double t141838 = (num(element(H7_61557, 6.0)) * num(u_61555)); (t141838 + (num(element(H7_61557, 7.0)) * num(w_61556))); }) + 1.0); double x_61559 = ({ const double t141841 = (num(({ double t141840 = ({ double t141839 = (num(element(H7_61557, 0.0)) * num(u_61555)); (t141839 + (num(element(H7_61557, 1.0)) * num(w_61556))); }); add(Value(t141840), element(H7_61557, 2.0)); })) / d_61558); set(self, NM(477), Value(t141841), SITE(85163)); t141841; }); double y_61560 = ({ const double t141844 = (num(({ double t141843 = ({ double t141842 = (num(element(H7_61557, 3.0)) * num(u_61555)); (t141842 + (num(element(H7_61557, 4.0)) * num(w_61556))); }); add(Value(t141843), element(H7_61557, 5.0)); })) / d_61558); set(self, NM(560), Value(t141844), SITE(85164)); t141844; });
(void)({ const double t141846 = std::fabs((({ Value t141845 = element(H7_61557, 0.0); (num(t141845) - (x_61559 * num(element(H7_61557, 6.0)))); }) / d_61558)); set(self, NM(2897), Value(t141846), SITE(85165)); t141846; });
(void)({ const double t141848 = std::fabs((({ Value t141847 = element(H7_61557, 4.0); (num(t141847) - (y_61560 * num(element(H7_61557, 7.0)))); }) / d_61558)); set(self, NM(2896), Value(t141848), SITE(85166)); t141848; });
return undefined;
}
// dots 37611
Value w9366(const Call& c) { (void)c;     Value n3_61609 = c[0]; Value by3_61610 = c[1]; 
Value s2_61611 = Value(toStr(Value(Jround(num(n3_61609)))));
return (less(lengthOf(s2_61611, SITE(85228)), Value(3.0), 1) ? ({ Value t141943 = add(({ const Value t141939 = s2_61611; ({ const Value t141940[] = {Value(0.0), Value((num(lengthOf(s2_61611, SITE(85224))) - 3.0))}; invoke(t141939, NM(74), SITE(85225), t141940, uint32_t(2)); }); }), by3_61610); add(t141943, ({ const Value t141941 = s2_61611; ({ const Value t141942[] = {Value((num(lengthOf(s2_61611, SITE(85226))) - 3.0))}; invoke(t141941, NM(74), SITE(85227), t141942, uint32_t(1)); }); })); }) : s2_61611);
}
// th 37615
Value w9368(const Call& c) { (void)c;     Value p_61613 = c[0]; 
return ({ const Value t141945 = Value((num(p_61613) * 20.9)); ({ const Value t141946[] = {Value(2.0)}; invoke(t141945, NM(437), SITE(85229), t141946, uint32_t(1)); }); });
}
// function 38840
Value w9496(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_62093 = c.fn->held_()[0];   
return ({ const Value t142783[] = {Value(function(w9497, "", 0, {c2_62093}, 2))}; call(G.plain2_1087, undefined, t142783, uint32_t(1)); });
}
// colourOf 39338
Value w9532(const Call& c) { Globals& G = *now_; (void)c;     Value f3_62256 = c[0]; 
if (!equal(Value(kindOf(f3_62256)), TX(523))) {
return ({ const Value t142937[] = {f3_62256}; call(G.parse_1144, undefined, t142937, uint32_t(1)); });
}
Value q2_62257 = ({ const Value t142938 = G.KNOWN2_1142; ({ const Value t142939[] = {f3_62256}; invoke(t142938, NM(75), SITE(85993), t142939, uint32_t(1)); }); });
if (!truthy(q2_62257)) {
{
if (less(get(G.KNOWN2_1142, NM(111), SITE(85994)), Value(4000.0), 1)) {
(void)({ const Value t142940 = G.KNOWN2_1142; invoke(t142940, NM(530), SITE(85995), nullptr, uint32_t(0)); });
}
(void)({ const Value t142941 = G.KNOWN2_1142; ({ const Value t142942[] = {f3_62256, (q2_62257 = ({ const Value t142943[] = {f3_62256}; call(G.parse_1144, undefined, t142943, uint32_t(1)); }))}; invoke(t142941, NM(76), SITE(85996), t142942, uint32_t(2)); }); });
}
}
return q2_62257;
}
// barge 40583
Value w9592(const Call& c) { Globals& G = *now_; (void)c;     Value K2_62537 = c[0]; Value i_62538 = c[1]; Value T6_62539 = c[2]; 
const Value t143469 = T6_62539; needObject(t143469); Value r4_62540 = get(t143469, NM(61), SITE(86419)); Value R6_62541 = ({ const Value t143470[] = {K2_62537}; call(G.river_1197, undefined, t143470, uint32_t(1)); });
if (!truthy(R6_62541)) {
return undefined;
}
double len3_62542 = (less(({ const Value t143471[] = {Value(1.0)}; call(r4_62540, undefined, t143471, uint32_t(1)); }), Value(0.5), 0) ? 85.0 : 110.0); double dir_62543 = (less(({ const Value t143472[] = {Value(2.0)}; call(r4_62540, undefined, t143472, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value x_62544 = ({ Value t143475 = get(i_62538, NM(103), SITE(86420)); add(t143475, ({ const Value t143473[] = {K2_62537, Value(520.0), Value(3.4), ({ const Value t143474[] = {Value(3.0)}; call(r4_62540, undefined, t143474, uint32_t(1)); }), Value(dir_62543)}; call(G.run4_1198, undefined, t143473, uint32_t(5)); })); }); Value z_62545 = get(i_62538, NM(493), SITE(86421)); double m3_62546 = ({ Value t143476 = get(K2_62537, NM(116), SITE(86422)); (num(t143476) / num(add(z_62545, get(K2_62537, NM(587), SITE(86423))))); }); Value X_62547 = ({ const Value t143477 = K2_62537; ({ const Value t143478[] = {x_62544, z_62545}; invoke(t143477, NM(592), SITE(86424), t143478, uint32_t(2)); }); });
if ((less(X_62547, Value((num(get(get(K2_62537, NM(476), SITE(86425)), NM(7), SITE(86426))) - (130.0 * m3_62546))), 0) || less(X_62547, add(get(K2_62537, NM(595), SITE(86427)), Value((130.0 * m3_62546))), 1))) {
return undefined;
}
Value y_62548 = ({ const Value t143479 = K2_62537; ({ const Value t143480[] = {get(R6_62541, NM(702), SITE(86428)), z_62545}; invoke(t143479, NM(593), SITE(86429), t143480, uint32_t(2)); }); }); Value P15_62549 = ({ const Value t143481[] = {K2_62537, X_62547, y_62548, Value(m3_62546), get(T6_62539, NM(49), SITE(86430)), Value(dir_62543)}; call(G.pen_1193, undefined, t143481, uint32_t(6)); }); Value load_62550 = ({ const Value t143482[] = {Value(4.0)}; call(r4_62540, undefined, t143482, uint32_t(1)); }); double up6_62551 = (less(load_62550, Value(0.25), 0) ? 3.0 : 1.5); double h4_62552 = (len3_62542 / 2.0);
(void)({ const double t143483 = 0.9; set(get(K2_62537, NM(186), SITE(86431)), NM(290), Value(t143483), SITE(86432)); t143483; });
(void)({ const Value t143484[] = {K2_62537, Value((num(X_62547) - ((dir_62543 * h4_62552) * m3_62546))), y_62548, Value(m3_62546), Value(dir_62543), Value(26.0)}; call(G.wake_1199, undefined, t143484, uint32_t(6)); });
(void)({ const Value t143485 = P15_62549; ({ const Value t143486[] = {listed({listed({Value((-h4_62552)), Value(0.0)}), listed({Value((-h4_62552)), Value((up6_62551 + 0.7))}), listed({Value(((-h4_62552) + 14.0)), Value((up6_62551 + 0.5))}), listed({Value((h4_62552 - 9.0)), Value(up6_62551)}), listed({Value((h4_62552 - 0.5)), Value((up6_62551 + 1.3))}), listed({Value((h4_62552 - 3.0)), Value(0.0)})}), ({ const Value t143487 = T6_62539; ({ const Value t143488[] = {({ Value t143490 = listed({listed({Value(52.0), Value(62.0), Value(74.0)}), listed({Value(74.0), Value(52.0), Value(48.0)}), listed({Value(48.0), Value(66.0), Value(60.0)})}); element(t143490, double(i32((num(({ const Value t143489[] = {Value(5.0)}; call(r4_62540, undefined, t143489, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t143487, NM(559), SITE(86433), t143488, uint32_t(1)); }); })}; invoke(t143485, NM(562), SITE(86434), t143486, uint32_t(2)); }); });
(void)({ const Value t143491 = P15_62549; ({ const Value t143492[] = {listed({listed({Value((-h4_62552)), Value((up6_62551 + 0.35))}), listed({Value((-h4_62552)), Value((up6_62551 + 0.7))}), listed({Value(((-h4_62552) + 14.0)), Value((up6_62551 + 0.5))}), listed({Value((h4_62552 - 9.0)), Value(up6_62551)}), listed({Value((h4_62552 - 0.5)), Value((up6_62551 + 1.3))}), listed({Value((h4_62552 - 0.7)), Value((up6_62551 + 0.9))}), listed({Value((h4_62552 - 9.0)), Value((up6_62551 - 0.3))}), listed({Value(((-h4_62552) + 14.0)), Value((up6_62551 + 0.2))})}), ({ const Value t143493 = T6_62539; ({ const Value t143494[] = {listed({Value(206.0), Value(202.0), Value(190.0)})}; invoke(t143493, NM(559), SITE(86435), t143494, uint32_t(1)); }); }), Value(false)}; invoke(t143491, NM(562), SITE(86436), t143492, uint32_t(3)); }); });
if ((less(load_62550, Value(0.25), 3) && less(load_62550, Value(0.62), 0))) {
{
Value l_62555 = listed({listed({Value(((-h4_62552) + 17.0)), Value(up6_62551)})});
{ double a2_62556 = ((-h4_62552) + 19.0);
for (; (a2_62556 < (h4_62552 - 13.0)); (void)(a2_62556 = (a2_62556 + 6.0))) {
(void)({ const Value t143496 = l_62555; ({ const Value t143497[] = {listed({Value(a2_62556), Value(((up6_62551 + 1.4) + (0.9 * num(({ const Value t143498[] = {Value(6.0), Value(double(i32(a2_62556) | i32(0.0)))}; call(r4_62540, undefined, t143498, uint32_t(2)); })))))}), listed({Value((a2_62556 + 3.0)), Value((up6_62551 + 1.9))})}; invoke(t143496, NM(2), SITE(86437), t143497, uint32_t(2)); }); });
} }
(void)({ const Value t143499 = l_62555; ({ const Value t143500[] = {listed({Value((h4_62552 - 11.0)), Value(up6_62551)})}; invoke(t143499, NM(2), SITE(86438), t143500, uint32_t(1)); }); });
(void)({ const Value t143501 = P15_62549; ({ const Value t143502[] = {l_62555, ({ const Value t143503 = T6_62539; ({ const Value t143504[] = {(less(load_62550, Value(0.45), 0) ? listed({Value(58.0), Value(58.0), Value(60.0)}) : listed({Value(168.0), Value(146.0), Value(108.0)}))}; invoke(t143503, NM(559), SITE(86439), t143504, uint32_t(1)); }); })}; invoke(t143501, NM(562), SITE(86440), t143502, uint32_t(2)); }); });
}
} else {
if (less(load_62550, Value(0.62), 3)) {
{ double a2_62557 = ((-h4_62552) + 17.0);
for (; (a2_62557 < (h4_62552 - 14.0)); (void)(a2_62557 = (a2_62557 + 6.3))) {
{ double q2_62558 = 0.0;
for (; (q2_62558 < 2.0); (q2_62558 = (q2_62558 + 1.0))) {
if (less(({ const Value t143507[] = {Value(7.0), Value(double(i32(({ double t143508 = (a2_62557 * 2.0); (t143508 + q2_62558); })) | i32(0.0)))}; call(r4_62540, undefined, t143507, uint32_t(2)); }), Value(0.86), 0)) {
(void)({ const Value t143509 = P15_62549; ({ const Value t143510[] = {Value(a2_62557), Value((up6_62551 + (q2_62558 * 2.5))), Value(6.1), Value(2.5), ({ const Value t143511 = T6_62539; ({ const Value t143512[] = {({ Value t143515 = listed({listed({Value(150.0), Value(66.0), Value(52.0)}), listed({Value(58.0), Value(96.0), Value(130.0)}), listed({Value(92.0), Value(118.0), Value(88.0)}), listed({Value(170.0), Value(142.0), Value(74.0)}), listed({Value(140.0), Value(144.0), Value(148.0)})}); element(t143515, double(i32((num(({ const Value t143513[] = {Value(8.0), Value(double(i32(({ double t143514 = (a2_62557 * 2.0); (t143514 + q2_62558); })) | i32(0.0)))}; call(r4_62540, undefined, t143513, uint32_t(2)); })) * 5.0)) | i32(0.0))); })}; invoke(t143511, NM(559), SITE(86441), t143512, uint32_t(1)); }); })}; invoke(t143509, NM(476), SITE(86442), t143510, uint32_t(5)); }); });
} else {
(void)({ const Value t143516 = P15_62549; ({ const Value t143517[] = {Value(((-h4_62552) + 17.0)), Value(up6_62551), Value((len3_62542 - 31.0)), Value(0.9), ({ const Value t143518 = T6_62539; ({ const Value t143519[] = {listed({Value(116.0), Value(122.0), Value(124.0)})}; invoke(t143518, NM(559), SITE(86443), t143519, uint32_t(1)); }); })}; invoke(t143516, NM(476), SITE(86444), t143517, uint32_t(5)); }); });
}
} }
} }
} else {
(void)({ const Value t143520 = P15_62549; ({ const Value t143521[] = {Value(((-h4_62552) + 17.0)), Value(up6_62551), Value((len3_62542 - 31.0)), Value(1.2), ({ const Value t143522 = T6_62539; ({ const Value t143523[] = {listed({Value(150.0), Value(158.0), Value(160.0)})}; invoke(t143522, NM(559), SITE(86445), t143523, uint32_t(1)); }); })}; invoke(t143520, NM(476), SITE(86446), t143521, uint32_t(5)); }); });
}
}
(void)({ const Value t143524 = P15_62549; ({ const Value t143525[] = {Value(((-h4_62552) + 2.0)), Value((up6_62551 + 0.6)), Value(11.0), Value(2.7), ({ const Value t143526 = T6_62539; ({ const Value t143527[] = {listed({Value(214.0), Value(212.0), Value(202.0)})}; invoke(t143526, NM(559), SITE(86447), t143527, uint32_t(1)); }); })}; invoke(t143524, NM(476), SITE(86448), t143525, uint32_t(5)); }); });
(void)({ const Value t143528 = P15_62549; ({ const Value t143529[] = {Value(((-h4_62552) + 7.0)), Value((up6_62551 + 3.3)), Value(4.6), Value(2.3), ({ const Value t143530 = T6_62539; ({ const Value t143531[] = {listed({Value(222.0), Value(220.0), Value(212.0)})}; invoke(t143530, NM(559), SITE(86449), t143531, uint32_t(1)); }); })}; invoke(t143528, NM(476), SITE(86450), t143529, uint32_t(5)); }); });
(void)({ const Value t143532 = P15_62549; ({ const Value t143533[] = {Value(((-h4_62552) + 7.3)), Value((up6_62551 + 4.0)), Value(4.0), Value(1.1), ({ const Value t143534[] = {K2_62537, Value(0.1)}; call(G.pane5_1194, undefined, t143534, uint32_t(2)); })}; invoke(t143532, NM(476), SITE(86451), t143533, uint32_t(5)); }); });
(void)({ const Value t143535 = P15_62549; ({ const Value t143536[] = {listed({listed({listed({Value(((-h4_62552) + 0.6)), Value((up6_62551 + 0.7))}), listed({Value(((-h4_62552) + 0.6)), Value((up6_62551 + 4.4))})}), listed({listed({Value((h4_62552 - 4.0)), Value((up6_62551 + 0.8))}), listed({Value((h4_62552 - 4.0)), Value((up6_62551 + 4.8))})})}), get(T6_62539, NM(49), SITE(86452)), Value(0.8)}; invoke(t143535, NM(210), SITE(86453), t143536, uint32_t(3)); }); });
const Value t143537 = K2_62537; needObject(t143537); Value c2_62553 = get(t143537, NM(186), SITE(86454)); double t_62554 = (num(get(K2_62537, NM(502), SITE(86455))) * 3.0);
(void)({ const Value t143538 = c2_62553; invoke(t143538, NM(119), SITE(86456), nullptr, uint32_t(0)); });
(void)({ const Value t143539 = c2_62553; ({ const Value t143540[] = {({ const Value t143541 = P15_62549; ({ const Value t143542[] = {Value(((-h4_62552) + 0.6))}; invoke(t143541, NM(477), SITE(86457), t143542, uint32_t(1)); }); }), ({ const Value t143543 = P15_62549; ({ const Value t143544[] = {Value((up6_62551 + 4.4))}; invoke(t143543, NM(560), SITE(86458), t143544, uint32_t(1)); }); })}; invoke(t143539, NM(326), SITE(86459), t143540, uint32_t(2)); }); });
(void)({ const Value t143545 = c2_62553; ({ const Value t143546[] = {({ const Value t143547 = P15_62549; ({ const Value t143548[] = {Value(((-h4_62552) - 2.2))}; invoke(t143547, NM(477), SITE(86460), t143548, uint32_t(1)); }); }), ({ const Value t143549 = P15_62549; ({ const Value t143550[] = {Value(((up6_62551 + 4.2) + (0.3 * std::sin(t_62554))))}; invoke(t143549, NM(560), SITE(86461), t143550, uint32_t(1)); }); })}; invoke(t143545, NM(276), SITE(86462), t143546, uint32_t(2)); }); });
(void)({ const Value t143551 = c2_62553; ({ const Value t143552[] = {({ const Value t143553 = P15_62549; ({ const Value t143554[] = {Value(((-h4_62552) - 2.2))}; invoke(t143553, NM(477), SITE(86463), t143554, uint32_t(1)); }); }), ({ const Value t143555 = P15_62549; ({ const Value t143556[] = {Value(((up6_62551 + 2.9) + (0.3 * std::sin(t_62554))))}; invoke(t143555, NM(560), SITE(86464), t143556, uint32_t(1)); }); })}; invoke(t143551, NM(276), SITE(86465), t143552, uint32_t(2)); }); });
(void)({ const Value t143557 = c2_62553; ({ const Value t143558[] = {({ const Value t143559 = P15_62549; ({ const Value t143560[] = {Value(((-h4_62552) + 0.6))}; invoke(t143559, NM(477), SITE(86466), t143560, uint32_t(1)); }); }), ({ const Value t143561 = P15_62549; ({ const Value t143562[] = {Value((up6_62551 + 3.0))}; invoke(t143561, NM(560), SITE(86467), t143562, uint32_t(1)); }); })}; invoke(t143557, NM(276), SITE(86468), t143558, uint32_t(2)); }); });
(void)({ const Value t143565 = ({ const Value t143563 = T6_62539; ({ const Value t143564[] = {listed({Value(172.0), Value(60.0), Value(52.0)})}; invoke(t143563, NM(559), SITE(86469), t143564, uint32_t(1)); }); }); set(c2_62553, NM(27), t143565, SITE(86470)); t143565; });
(void)({ const Value t143566 = c2_62553; invoke(t143566, NM(204), SITE(86471), nullptr, uint32_t(0)); });
if (less(get(get(K2_62537, NM(207), SITE(86472)), NM(65), SITE(86473)), Value(0.01), 1)) {
{
(void)({ const Value t143572 = ({ const Value t143567 = K2_62537; ({ const Value t143568[] = {G.WHITE5_1189, ({ const Value t143569 = get(K2_62537, NM(207), SITE(86474)); ({ const Value t143570[] = {({ const Value t143571[] = {Value(9.0)}; call(r4_62540, undefined, t143571, uint32_t(1)); }), Value(1.0), Value((-3.0)), Value(0.6)}; invoke(t143569, NM(220), SITE(86475), t143570, uint32_t(4)); }); })}; invoke(t143567, NM(555), SITE(86476), t143568, uint32_t(2)); }); }); set(c2_62553, NM(27), t143572, SITE(86477)); t143572; });
(void)({ const Value t143573 = c2_62553; ({ const Value t143574[] = {Value((num(({ const Value t143575 = P15_62549; ({ const Value t143576[] = {Value((h4_62552 - 4.0))}; invoke(t143575, NM(477), SITE(86478), t143576, uint32_t(1)); }); })) - 0.8)), Value((num(({ const Value t143577 = P15_62549; ({ const Value t143578[] = {Value((up6_62551 + 5.0))}; invoke(t143577, NM(560), SITE(86479), t143578, uint32_t(1)); }); })) - 0.8)), Value(1.7), Value(1.7)}; invoke(t143573, NM(46), SITE(86480), t143574, uint32_t(4)); }); });
}
}
(void)({ const Value t143579[] = {K2_62537, Value((num(X_62547) - (h4_62552 * m3_62546))), add(X_62547, Value((h4_62552 * m3_62546))), y_62548, Value(((0.7 * up6_62551) * m3_62546))}; call(G.mirror4_1200, undefined, t143579, uint32_t(5)); });
return undefined;
}
// over2 40800
Value w9612(const Call& c) { (void)c;     Value terrace4_62709 = c[0]; 
return Value(function(w9613, "", 9, {terrace4_62709}, 2));
}
// bank 41379
Value w9665(const Call& c) { Globals& G = *now_; (void)c;     Value sd_63004 = c[0]; Value X_63005 = c[1]; 
return Value((206.0 + (12.0 * num(({ const Value t144692[] = {sd_63004, Value(1428.0), Value((num(X_63005) / 1900.0))}; call(G.noise_269, undefined, t144692, uint32_t(3)); })))));
}
// has 41642
Value w9687(const Call& c) { (void)c;     Value R6_63106 = c[0]; 
return get(R6_63106, NM(2915), SITE(87335));
}
// stationhall 41801
Value w9707(const Call& c) { Globals& G = *now_; (void)c;     Value K2_63236 = c[0]; Value i_63237 = c[1]; Value T6_63238 = c[2]; 
Value P15_63239 = f477(K2_63236, T6_63238, made(SHAPE(1529), {Value(1.0)})); double W9_63240 = 92.0; double H7_63241 = 24.0; Value gl_63242 = ({ const Value t145221 = K2_63236; ({ const Value t145222[] = {({ const Value t145223 = K2_63236; ({ const Value t145224[] = {({ const Value t145225 = K2_63236; ({ const Value t145226[] = {({ const Value t145227 = get(K2_63236, NM(207), SITE(87513)); ({ const Value t145228[] = {listed({Value(128.0), Value(146.0), Value(152.0)})}; invoke(t145227, NM(193), SITE(87514), t145228, uint32_t(1)); }); }), get(get(K2_63236, NM(207), SITE(87515)), NM(579), SITE(87516)), Value(0.3)}; invoke(t145225, NM(556), SITE(87517), t145226, uint32_t(3)); }); }), G.WARM4_1157, Value((0.35 * num(({ const Value t145229 = get(K2_63236, NM(207), SITE(87518)); ({ const Value t145230[] = {Value(0.3), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t145229, NM(220), SITE(87519), t145230, uint32_t(4)); }); }))))}; invoke(t145223, NM(556), SITE(87520), t145224, uint32_t(3)); }); }), Value(0.96)}; invoke(t145221, NM(555), SITE(87521), t145222, uint32_t(2)); }); }); Value q2_63243 = listed({Value(84.0), Value(98.0), Value(100.0)});
(void)({ const Value t145231 = P15_63239; ({ const Value t145232[] = {Value((-W9_63240)), Value((-2.0)), Value((2.0 * W9_63240)), Value(7.6), listed({Value(150.0), Value(138.0), Value(122.0)})}; invoke(t145231, NM(476), SITE(87522), t145232, uint32_t(5)); }); });
{ double e_63245 = 0.0;
for (; (e_63245 < 12.0); (e_63245 = (e_63245 + 1.0))) {
(void)({ const Value t145234 = P15_63239; ({ const Value t145235[] = {listed({listed({Value((((-W9_63240) + 4.0) + (e_63245 * 15.4))), Value(0.0)}), listed({Value((((-W9_63240) + 4.0) + (e_63245 * 15.4))), Value(2.7)}), listed({Value((((-W9_63240) + 4.7) + (e_63245 * 15.4))), Value(4.0)}), listed({Value((((-W9_63240) + 6.4) + (e_63245 * 15.4))), Value(5.0)}), listed({Value((((-W9_63240) + 8.5) + (e_63245 * 15.4))), Value(5.3)}), listed({Value((((-W9_63240) + 10.6) + (e_63245 * 15.4))), Value(5.0)}), listed({Value((((-W9_63240) + 12.3) + (e_63245 * 15.4))), Value(4.0)}), listed({Value((((-W9_63240) + 13.0) + (e_63245 * 15.4))), Value(2.7)}), listed({Value((((-W9_63240) + 13.0) + (e_63245 * 15.4))), Value(0.0)})}), ({ const Value t145236 = K2_63236; ({ const Value t145237[] = {({ const Value t145238 = K2_63236; ({ const Value t145239[] = {({ const Value t145240 = get(K2_63236, NM(207), SITE(87523)); ({ const Value t145241[] = {listed({Value(70.0), Value(66.0), Value(64.0)})}; invoke(t145240, NM(193), SITE(87524), t145241, uint32_t(1)); }); }), G.WARM4_1157, Value((0.6 * num(({ const Value t145242 = get(K2_63236, NM(207), SITE(87525)); ({ const Value t145243[] = {Value(0.4), Value(0.4), Value((-3.0)), Value(1.0)}; invoke(t145242, NM(220), SITE(87526), t145243, uint32_t(4)); }); }))))}; invoke(t145238, NM(556), SITE(87527), t145239, uint32_t(3)); }); })}; invoke(t145236, NM(555), SITE(87528), t145237, uint32_t(1)); }); })}; invoke(t145234, NM(562), SITE(87529), t145235, uint32_t(2)); }); });
} }
for (Walk t145244(listed({listed({Value(1500.0), Value(0.1)}), listed({Value(1900.0), Value(0.6)})})); t145244.next();) { const Value t145245 = listOf(t145244.now()); Value v_63246 = element(t145245, 0.0); Value k_63247 = element(t145245, 1.0);
{
Value x_63248 = ({ const Value t145246[] = {K2_63236, v_63246, Value(9.0), add(k_63247, Value((num(get(i_63237, NM(492), SITE(87530))) * 0.01))), Value((less(k_63247, Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.run3_1163, undefined, t145246, uint32_t(5)); });
{ double e_63249 = 0.0;
for (; (e_63249 < 7.0); (e_63249 = (e_63249 + 1.0))) {
{
Value a2_63250 = add(x_63248, Value(((e_63249 - 3.5) * 25.0)));
if ((std::fabs(num(a2_63250)) > 330.0)) {
continue;
}
bool red_63251 = less(k_63247, Value(0.5), 0);
(void)({ const Value t145248 = P15_63239; ({ const Value t145249[] = {a2_63250, Value(5.6), Value(24.4), Value(3.9), (red_63251 ? listed({Value(198.0), Value(50.0), Value(44.0)}) : listed({Value(230.0), Value(232.0), Value(232.0)}))}; invoke(t145248, NM(476), SITE(87531), t145249, uint32_t(5)); }); });
(void)({ const Value t145250 = P15_63239; ({ const Value t145251[] = {a2_63250, Value(6.2), Value(24.4), Value(0.5), (red_63251 ? listed({Value(230.0), Value(230.0), Value(226.0)}) : listed({Value(198.0), Value(50.0), Value(44.0)})), Value(false)}; invoke(t145250, NM(476), SITE(87532), t145251, uint32_t(6)); }); });
(void)({ const Value t145252 = P15_63239; ({ const Value t145253[] = {add(a2_63250, Value(1.2)), Value(7.4), Value(8.0), Value(1.0), Value(2.9), Value(0.0), Value(2.2), Value(1.2), Value(6.0), made(SHAPE(513), {Value(1.0)})}; invoke(t145252, NM(569), SITE(87533), t145253, uint32_t(10)); }); });
}
} }
}
}
(void)({ const Value t145254 = P15_63239; ({ const Value t145255[] = {listed({listed({Value((-W9_63240)), Value(9.8)}), listed({Value((-W9_63240)), Value(15.0)}), listed({Value(((-W9_63240) + 3.0)), Value(20.0)}), listed({Value(((-W9_63240) + 8.0)), Value(H7_63241)}), listed({Value((W9_63240 - 8.0)), Value(H7_63241)}), listed({Value((W9_63240 - 3.0)), Value(20.0)}), listed({Value(W9_63240), Value(15.0)}), listed({Value(W9_63240), Value(9.8)})}), gl_63242}; invoke(t145254, NM(562), SITE(87534), t145255, uint32_t(2)); }); });
(void)({ const Value t145256 = P15_63239; ({ const Value t145257[] = {listed({listed({Value(((-W9_63240) + 6.0)), Value(H7_63241)}), listed({Value(((-W9_63240) + 9.0)), Value((H7_63241 + 3.0))}), listed({Value((W9_63240 - 9.0)), Value((H7_63241 + 3.0))}), listed({Value((W9_63240 - 6.0)), Value(H7_63241)})}), ({ const Value t145258 = P15_63239; ({ const Value t145259[] = {listed({Value(112.0), Value(120.0), Value(122.0)})}; invoke(t145258, NM(565), SITE(87535), t145259, uint32_t(1)); }); })}; invoke(t145256, NM(562), SITE(87536), t145257, uint32_t(2)); }); });
Value l_63244 = Value(array());
{ double e_63252 = 0.0;
for (; (e_63252 <= 20.0); (e_63252 = (e_63252 + 1.0))) {
{
double a2_63253 = ((-W9_63240) + ((e_63252 * W9_63240) / 10.0));
(void)({ const Value t145261 = l_63244; ({ const Value t145262[] = {listed({listed({Value(a2_63253), Value(9.8)}), listed({Value(a2_63253), Value(15.4)}), listed({({ const Value t145263[] = {Value(a2_63253), Value(0.0), Value(0.02)}; call(G.mix3_265, undefined, t145263, uint32_t(3)); }), Value(H7_63241)})})}; invoke(t145261, NM(2), SITE(87537), t145262, uint32_t(1)); }); });
}
} }
(void)({ const Value t145264 = l_63244; ({ const Value t145265[] = {listed({listed({Value((-W9_63240)), Value(13.0)}), listed({Value(W9_63240), Value(13.0)})}), listed({listed({Value(((-W9_63240) + 1.6)), Value(17.6)}), listed({Value((W9_63240 - 1.6)), Value(17.6)})}), listed({listed({Value(((-W9_63240) + 5.0)), Value(21.4)}), listed({Value((W9_63240 - 5.0)), Value(21.4)})})}; invoke(t145264, NM(2), SITE(87538), t145265, uint32_t(3)); }); });
(void)({ const Value t145266 = P15_63239; ({ const Value t145267[] = {l_63244, q2_63243, Value(Jmax(1.0, (0.34 * num(get(T6_63238, NM(302), SITE(87539))))))}; invoke(t145266, NM(210), SITE(87540), t145267, uint32_t(3)); }); });
(void)({ const Value t145268 = P15_63239; ({ const Value t145269[] = {Value(0.0), Value(28.6), Value(2.6), ({ const Value t145270 = K2_63236; ({ const Value t145271[] = {({ const Value t145272 = K2_63236; ({ const Value t145273[] = {({ const Value t145274 = K2_63236; ({ const Value t145275[] = {get(i_63237, NM(493), SITE(87541)), ({ const Value t145276 = get(K2_63236, NM(207), SITE(87542)); ({ const Value t145277[] = {listed({Value(232.0), Value(230.0), Value(220.0)})}; invoke(t145276, NM(193), SITE(87543), t145277, uint32_t(1)); }); })}; invoke(t145274, NM(372), SITE(87544), t145275, uint32_t(2)); }); }), listed({Value(255.0), Value(240.0), Value(208.0)}), Value((0.9 * num(({ const Value t145278 = get(K2_63236, NM(207), SITE(87545)); ({ const Value t145279[] = {Value(0.4), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t145278, NM(220), SITE(87546), t145279, uint32_t(4)); }); }))))}; invoke(t145272, NM(556), SITE(87547), t145273, uint32_t(3)); }); })}; invoke(t145270, NM(555), SITE(87548), t145271, uint32_t(1)); }); })}; invoke(t145268, NM(349), SITE(87549), t145269, uint32_t(4)); }); });
(void)({ const Value t145280 = P15_63239; ({ const Value t145281[] = {listed({listed({listed({Value(0.0), Value(28.6)}), listed({Value((std::sin(({ double t145282 = (num(get(get(K2_63236, NM(268), SITE(87550)), NM(174), SITE(87551))) / 12.0); (t145282 * G.TAU8_1155); })) * 1.4)), Value((28.6 + (std::cos(({ double t145283 = (num(get(get(K2_63236, NM(268), SITE(87552)), NM(174), SITE(87553))) / 12.0); (t145283 * G.TAU8_1155); })) * 1.4)))})}), listed({listed({Value(0.0), Value(28.6)}), listed({Value((std::sin(({ Value t145284 = get(get(K2_63236, NM(268), SITE(87554)), NM(174), SITE(87555)); (num(t145284) * G.TAU8_1155); })) * 2.1)), Value((28.6 + (std::cos(({ Value t145285 = get(get(K2_63236, NM(268), SITE(87556)), NM(174), SITE(87557)); (num(t145285) * G.TAU8_1155); })) * 2.1)))})})}), listed({Value(40.0), Value(42.0), Value(46.0)}), Value(1.2)}; invoke(t145280, NM(210), SITE(87558), t145281, uint32_t(3)); }); });
(void)({ const Value t145286 = P15_63239; ({ const Value t145287[] = {Value(0.0), Value(8.0), Value(60.0), G.WARM4_1157, Value(0.22)}; invoke(t145286, NM(572), SITE(87559), t145287, uint32_t(5)); }); });
return undefined;
}
// shop 42410
Value w9797(const Call& c) { Globals& G = *now_; (void)c;     Value K2_63597 = c[0]; Value i_63598 = c[1]; Value B14_63599 = c[2]; Value T6_63600 = c[3]; 
Value P15_63601 = get(T6_63600, NM(876), SITE(88171)); const Value t146235 = ({ const Value t146234[] = {i_63598}; call(G.familyOf_1289, undefined, t146234, uint32_t(1)); }); needObject(t146235); Value alp2_63602 = get(t146235, NM(860), SITE(88172)); Value wall6_63603 = get(t146235, NM(621), SITE(88173)); Value tile2_63604 = get(t146235, NM(1771), SITE(88174)); Value ridge9_63605 = get(t146235, NM(341), SITE(88175)); double e0_63606 = (truthy(alp2_63602) ? 6.4 : 5.5); Value door5_63607 = listed({Value(70.0), Value(99.0), Value(122.0)}); const Value t146236 = K2_63597; needObject(t146236); Value L5_63608 = get(t146236, NM(207), SITE(88176));
(void)({ const Value t146237 = B14_63599; ({ const Value t146238[] = {Value((-5.0)), Value(0.0), Value(10.0), Value(6.0), ({ const Value t146239[] = {wall6_63603}; call(P15_63601, undefined, t146239, uint32_t(1)); })}; invoke(t146237, NM(120), SITE(88177), t146238, uint32_t(5)); }); });
(void)({ const Value t146240 = B14_63599; ({ const Value t146241[] = {Value((-5.0)), Value(0.0), Value(10.0), Value(0.5), ({ const Value t146242[] = {listed({Value(150.0), Value(142.0), Value(130.0)})}; call(P15_63601, undefined, t146242, uint32_t(1)); }), Value(false)}; invoke(t146240, NM(120), SITE(88178), t146241, uint32_t(6)); }); });
(void)({ const Value t146243 = B14_63599; ({ const Value t146244[] = {listed({listed({Value((-e0_63606)), Value(5.8)}), listed({Value(((-e0_63606) + 0.2)), ridge9_63605}), listed({Value((e0_63606 - 0.2)), ridge9_63605}), listed({Value(e0_63606), Value(5.8)})}), ({ const Value t146245[] = {tile2_63604}; call(P15_63601, undefined, t146245, uint32_t(1)); })}; invoke(t146243, NM(581), SITE(88179), t146244, uint32_t(2)); }); });
(void)({ const Value t146246 = B14_63599; ({ const Value t146247[] = {Value(2.9), Value((num(ridge9_63605) - 0.4)), Value(0.8), Value(1.5), ({ const Value t146248[] = {listed({Value(134.0), Value(84.0), Value(68.0)})}; call(P15_63601, undefined, t146248, uint32_t(1)); })}; invoke(t146246, NM(120), SITE(88180), t146247, uint32_t(5)); }); });
if (less(get(B14_63599, NM(302), SITE(88181)), Value(6.0), 1)) {
(void)({ const Value t146249 = B14_63599; ({ const Value t146250[] = {({ const Value t146253 = ({ const Value t146251 = listed({Value(6.8), Value(7.7), Value(8.6), Value(9.5)}); ({ const Value t146252[] = {Value(function(w9799, "", 1, {ridge9_63605}, 2))}; invoke(t146251, NM(70), SITE(88182), t146252, uint32_t(1)); }); }); ({ const Value t146254[] = {Value(function(w9800, "", 1, {}, 2))}; invoke(t146253, NM(16), SITE(88183), t146254, uint32_t(1)); }); }), Value(0.5), Value(0.2)}; invoke(t146249, NM(210), SITE(88184), t146250, uint32_t(3)); }); });
}
(void)({ const Value t146255 = T6_63600; ({ const Value t146256[] = {B14_63599}; invoke(t146255, NM(673), SITE(88185), t146256, uint32_t(1)); }); });
{ double n3_63613 = 0.0;
for (; (n3_63613 < 3.0); (n3_63613 = (n3_63613 + 1.0))) {
{
double x_63614 = ((-3.9) + (n3_63613 * 3.1));
(void)({ const Value t146258 = B14_63599; ({ const Value t146259[] = {Value(x_63614), Value(3.95), Value(1.3), Value(1.35), ({ const Value t146260[] = {listed({Value(240.0), Value(238.0), Value(228.0)})}; call(P15_63601, undefined, t146260, uint32_t(1)); })}; invoke(t146258, NM(120), SITE(88186), t146259, uint32_t(5)); }); });
(void)({ const Value t146261 = B14_63599; ({ const Value t146262[] = {Value((x_63614 + 0.1)), Value(4.05), Value(1.1), Value(1.15), f9798(n3_63613, K2_63597, P15_63601, L5_63608), Value(false)}; invoke(t146261, NM(120), SITE(88187), t146262, uint32_t(6)); }); });
(void)({ const Value t146263 = B14_63599; ({ const Value t146264[] = {listed({listed({listed({Value((x_63614 + 0.65)), Value(4.05)}), listed({Value((x_63614 + 0.65)), Value(5.2)})})}), Value(0.8)}; invoke(t146263, NM(210), SITE(88188), t146264, uint32_t(2)); }); });
for (Walk t146265(listed({Value((x_63614 - 0.5)), Value((x_63614 + 1.3))})); t146265.next();) { Value q2_63615 = t146265.now();
(void)({ const Value t146266 = B14_63599; ({ const Value t146267[] = {q2_63615, Value(3.95), Value(0.5), Value(1.35), ({ const Value t146268[] = {door5_63607}; call(P15_63601, undefined, t146268, uint32_t(1)); })}; invoke(t146266, NM(120), SITE(88189), t146267, uint32_t(5)); }); });
}
(void)({ const Value t146269 = B14_63599; ({ const Value t146270[] = {Value((x_63614 - 0.05)), Value(3.69), Value(1.4), Value(0.22), ({ const Value t146271[] = {listed({Value(116.0), Value(78.0), Value(56.0)})}; call(P15_63601, undefined, t146271, uint32_t(1)); })}; invoke(t146269, NM(120), SITE(88190), t146270, uint32_t(5)); }); });
{ double e_63616 = 0.0;
for (; (e_63616 < 6.0); (e_63616 = (e_63616 + 1.0))) {
(void)({ const Value t146273 = B14_63599; ({ const Value t146274[] = {Value(((x_63614 + 0.1) + (e_63616 * 0.24))), Value(3.95), Value(0.1), ({ const Value t146275[] = {(truthy(double(i32(e_63616) & i32(1.0))) ? listed({Value(198.0), Value(52.0), Value(50.0)}) : listed({Value(88.0), Value(124.0), Value(70.0)}))}; call(P15_63601, undefined, t146275, uint32_t(1)); })}; invoke(t146273, NM(349), SITE(88191), t146274, uint32_t(4)); }); });
} }
}
} }
if (truthy(alp2_63602)) {
{
(void)({ const Value t146276 = B14_63599; ({ const Value t146277[] = {Value((-4.8)), Value(3.05), Value(9.6), Value(0.85), ({ const Value t146278[] = {listed({Value(124.0), Value(84.0), Value(54.0)})}; call(P15_63601, undefined, t146278, uint32_t(1)); })}; invoke(t146276, NM(120), SITE(88192), t146277, uint32_t(5)); }); });
if (less(get(B14_63599, NM(302), SITE(88193)), Value(6.0), 1)) {
(void)({ const Value t146279 = B14_63599; ({ const Value t146280[] = {({ const Value t146281 = global(NM(122), SITE(88194)); ({ const Value t146282[] = {made(SHAPE(6), {Value(15.0)}), Value(function(w9801, "", 2, {}, 2))}; invoke(t146281, NM(123), SITE(88195), t146282, uint32_t(2)); }); }), Value(0.6), Value(0.4)}; invoke(t146279, NM(210), SITE(88196), t146280, uint32_t(3)); }); });
}
{ double e_63619 = 0.0;
for (; (e_63619 < 24.0); (e_63619 = (e_63619 + 1.0))) {
(void)({ const Value t146284 = B14_63599; ({ const Value t146285[] = {Value(((-4.6) + (e_63619 * 0.4))), Value((3.92 + (0.05 * double(i32(e_63619) & i32(1.0))))), Value(0.15), ({ const Value t146286[] = {(truthy(Jmod(e_63619, 3.0)) ? listed({Value(198.0), Value(52.0), Value(50.0)}) : listed({Value(88.0), Value(124.0), Value(70.0)}))}; call(P15_63601, undefined, t146286, uint32_t(1)); })}; invoke(t146284, NM(349), SITE(88197), t146285, uint32_t(4)); }); });
} }
for (Walk t146287(listed({Value((-4.8)), Value(4.65)})); t146287.next();) { Value x_63620 = t146287.now();
(void)({ const Value t146288 = B14_63599; ({ const Value t146289[] = {x_63620, Value(3.05), Value(0.15), Value(2.8), ({ const Value t146290[] = {listed({Value(124.0), Value(84.0), Value(54.0)})}; call(P15_63601, undefined, t146290, uint32_t(1)); }), Value(false)}; invoke(t146288, NM(120), SITE(88198), t146289, uint32_t(6)); }); });
}
}
}
(void)({ const Value t146291 = B14_63599; ({ const Value t146292[] = {Value(5.0), Value(0.0), Value(9.4), Value(4.0), ({ const Value t146293[] = {listed({Value(216.0), Value(208.0), Value(190.0)})}; call(P15_63601, undefined, t146293, uint32_t(1)); })}; invoke(t146291, NM(120), SITE(88199), t146292, uint32_t(5)); }); });
(void)({ const Value t146294 = B14_63599; ({ const Value t146295[] = {Value(4.9), Value(4.0), Value(9.6), Value(0.3), ({ const Value t146296[] = {listed({Value(110.0), Value(108.0), Value(104.0)})}; call(P15_63601, undefined, t146296, uint32_t(1)); })}; invoke(t146294, NM(120), SITE(88200), t146295, uint32_t(5)); }); });
for (Walk t146297(listed({Value(5.6), Value(10.0)})); t146297.next();) { Value x_63621 = t146297.now();
{
bool open11_63622 = less(x_63621, Value(6.0), 0);
(void)({ const Value t146298 = B14_63599; ({ const Value t146299[] = {x_63621, Value(0.0), Value(3.6), Value(3.1), ({ const Value t146300[] = {(open11_63622 ? listed({Value(58.0), Value(58.0), Value(56.0)}) : door5_63607)}; call(P15_63601, undefined, t146300, uint32_t(1)); })}; invoke(t146298, NM(120), SITE(88201), t146299, uint32_t(5)); }); });
if (open11_63622) {
{
(void)({ const Value t146301 = B14_63599; ({ const Value t146302[] = {add(x_63621, Value(0.3)), Value(1.2), Value(0.12), Value(1.7), ({ const Value t146303[] = {listed({Value(196.0), Value(150.0), Value(50.0)})}; call(P15_63601, undefined, t146303, uint32_t(1)); }), Value(false)}; invoke(t146301, NM(120), SITE(88202), t146302, uint32_t(6)); }); });
(void)({ const Value t146304 = B14_63599; ({ const Value t146305[] = {add(x_63621, Value(3.1)), Value(1.2), Value(0.12), Value(1.7), ({ const Value t146306[] = {listed({Value(196.0), Value(150.0), Value(50.0)})}; call(P15_63601, undefined, t146306, uint32_t(1)); }), Value(false)}; invoke(t146304, NM(120), SITE(88203), t146305, uint32_t(6)); }); });
(void)({ const Value t146307 = B14_63599; ({ const Value t146308[] = {listed({listed({add(x_63621, Value(0.5)), Value(1.75)}), listed({add(x_63621, Value(0.55)), Value(2.1)}), listed({add(x_63621, Value(1.1)), Value(2.2)}), listed({add(x_63621, Value(1.4)), Value(2.6)}), listed({add(x_63621, Value(2.4)), Value(2.6)}), listed({add(x_63621, Value(2.75)), Value(2.2)}), listed({add(x_63621, Value(3.05)), Value(2.1)}), listed({add(x_63621, Value(3.05)), Value(1.75)})}), ({ const Value t146309[] = {({ Value t146310 = listed({listed({Value(164.0), Value(60.0), Value(50.0)}), listed({Value(90.0), Value(120.0), Value(140.0)}), listed({Value(196.0), Value(190.0), Value(170.0)})}); element(t146310, Jmod(num(get(i_63598, NM(492), SITE(88204))), 3.0)); })}; call(P15_63601, undefined, t146309, uint32_t(1)); })}; invoke(t146307, NM(581), SITE(88205), t146308, uint32_t(2)); }); });
for (Walk t146311(listed({add(x_63621, Value(1.0)), add(x_63621, Value(2.6))})); t146311.next();) { Value q2_63623 = t146311.now();
(void)({ const Value t146312 = B14_63599; ({ const Value t146313[] = {q2_63623, Value(1.75), Value(0.28), ({ const Value t146314[] = {listed({Value(34.0), Value(36.0), Value(38.0)})}; call(P15_63601, undefined, t146314, uint32_t(1)); })}; invoke(t146312, NM(349), SITE(88206), t146313, uint32_t(4)); }); });
}
}
} else {
(void)({ const Value t146315 = B14_63599; ({ const Value t146316[] = {({ const Value t146317 = listed({Value(0.6), Value(1.2), Value(1.8), Value(2.4)}); ({ const Value t146318[] = {Value(function(w9802, "", 1, {x_63621}, 2))}; invoke(t146317, NM(16), SITE(88207), t146318, uint32_t(1)); }); }), Value(0.7), Value(0.5)}; invoke(t146315, NM(210), SITE(88208), t146316, uint32_t(3)); }); });
}
}
}
(void)({ const Value t146319 = B14_63599; ({ const Value t146320[] = {TX(11673), Value(9.7), Value(3.36), Value(0.44), ({ const Value t146321 = K2_63597; ({ const Value t146322[] = {({ const Value t146323[] = {listed({Value(88.0), Value(74.0), Value(60.0)})}; call(P15_63601, undefined, t146323, uint32_t(1)); })}; invoke(t146321, NM(555), SITE(88209), t146322, uint32_t(1)); }); }), Value(700.0), TX(11)}; invoke(t146319, NM(39), SITE(88210), t146320, uint32_t(7)); }); });
{ double q2_63625 = 0.0;
for (; (q2_63625 < 4.0); (q2_63625 = (q2_63625 + 1.0))) {
(void)({ const Value t146325 = B14_63599; ({ const Value t146326[] = {Value(14.6), Value((q2_63625 * 0.24)), Value(0.8), Value(0.24), ({ const Value t146327[] = {listed({Value(36.0), Value(38.0), Value(40.0)})}; call(P15_63601, undefined, t146327, uint32_t(1)); })}; invoke(t146325, NM(120), SITE(88211), t146326, uint32_t(5)); }); });
} }
(void)({ const Value t146328 = B14_63599; ({ const Value t146329[] = {listed({listed({Value((-8.4)), Value(0.0)}), listed({Value((-8.4)), Value(0.8)}), listed({Value((-7.7)), Value(1.25)}), listed({Value((-7.0)), Value(0.8)}), listed({Value((-7.0)), Value(0.0)})}), ({ const Value t146330[] = {listed({Value(150.0), Value(112.0), Value(78.0)})}; call(P15_63601, undefined, t146330, uint32_t(1)); })}; invoke(t146328, NM(581), SITE(88212), t146329, uint32_t(2)); }); });
(void)({ const Value t146331 = B14_63599; ({ const Value t146332[] = {listed({listed({Value((-8.0)), Value(0.0)}), listed({Value((-8.0)), Value(0.5)}), listed({Value((-7.7)), Value(0.65)}), listed({Value((-7.4)), Value(0.5)}), listed({Value((-7.4)), Value(0.0)})}), ({ const Value t146333[] = {listed({Value(52.0), Value(46.0), Value(42.0)})}; call(P15_63601, undefined, t146333, uint32_t(1)); }), Value(false)}; invoke(t146331, NM(581), SITE(88213), t146332, uint32_t(3)); }); });
return undefined;
}
// function 42644
Value w9827(const Call& c) { (void)c;   const Value K2_63738 = c.fn->held_()[0];  Value q2_63739 = c[0]; 
return ({ const Value t146681 = K2_63738; ({ const Value t146682[] = {({ const Value t146683 = K2_63738; ({ const Value t146684[] = {({ const Value t146685 = get(K2_63738, NM(207), SITE(88428)); ({ const Value t146686[] = {q2_63739}; invoke(t146685, NM(193), SITE(88429), t146686, uint32_t(1)); }); }), get(get(K2_63738, NM(207), SITE(88430)), NM(104), SITE(88431)), Value(0.14)}; invoke(t146683, NM(556), SITE(88432), t146684, uint32_t(3)); }); })}; invoke(t146681, NM(555), SITE(88433), t146682, uint32_t(1)); }); });
}
// forester 44204
Value w9935(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64451 = c[0]; Value q2_64452 = c[1]; Value T6_64453 = c[2]; 
(void)({ const Value t148829 = G.littles2_1357; ({ const Value t148830[] = {K2_64451, q2_64452, T6_64453}; invoke(t148829, NM(2918), SITE(90017), t148830, uint32_t(3)); }); });
const Value t148831 = K2_64451; needObject(t148831); Value c2_64454 = get(t148831, NM(186), SITE(90018)); const Value t148832 = T6_64453; needObject(t148832); Value m3_64455 = get(t148832, NM(302), SITE(90019));
{ double j_64456 = 0.0;
for (; (j_64456 < 4.0); (j_64456 = (j_64456 + 1.0))) {
{
const Value t148837 = listOf(({ const Value t148834 = T6_64453; ({ const Value t148835[] = {({ Value t148836 = add(get(q2_64452, NM(103), SITE(90020)), Value(5.0)); add(t148836, Value((Jmod(j_64456, 3.0) * 0.2))); })}; invoke(t148834, NM(81), SITE(90021), t148835, uint32_t(1)); }); })); Value x_64457 = element(t148837, 0.0); Value y_64458 = element(t148837, 1.0);
(void)({ const Value t148840 = ({ const Value t148838 = T6_64453; ({ const Value t148839[] = {listed({Value(140.0), Value(104.0), Value(74.0)})}; invoke(t148838, NM(204), SITE(90022), t148839, uint32_t(1)); }); }); set(c2_64454, NM(289), t148840, SITE(90023)); t148840; });
(void)({ const double t148841 = Jmax(1.4, (0.34 * num(m3_64455))); set(c2_64454, NM(290), Value(t148841), SITE(90024)); t148841; });
(void)({ const Value t148842 = c2_64454; invoke(t148842, NM(119), SITE(90025), nullptr, uint32_t(0)); });
(void)({ const Value t148843 = c2_64454; ({ const Value t148844[] = {x_64457, Value((num(y_64458) - ((0.2 + (j_64456 * 0.34)) * num(m3_64455))))}; invoke(t148843, NM(326), SITE(90026), t148844, uint32_t(2)); }); });
(void)({ const Value t148845 = c2_64454; ({ const Value t148846[] = {add(x_64457, Value((6.0 * num(m3_64455)))), Value((num(y_64458) - ((0.2 + (j_64456 * 0.34)) * num(m3_64455))))}; invoke(t148845, NM(276), SITE(90027), t148846, uint32_t(2)); }); });
(void)({ const Value t148847 = c2_64454; invoke(t148847, NM(291), SITE(90028), nullptr, uint32_t(0)); });
(void)({ const Value t148850 = ({ const Value t148848 = T6_64453; ({ const Value t148849[] = {listed({Value(190.0), Value(152.0), Value(108.0)})}; invoke(t148848, NM(204), SITE(90029), t148849, uint32_t(1)); }); }); set(c2_64454, NM(27), t148850, SITE(90030)); t148850; });
(void)({ const Value t148851 = get(T6_64453, NM(190), SITE(90031)); set(c2_64454, NM(289), t148851, SITE(90032)); t148851; });
(void)({ const double t148852 = 0.6; set(c2_64454, NM(290), Value(t148852), SITE(90033)); t148852; });
(void)({ const Value t148853 = c2_64454; invoke(t148853, NM(119), SITE(90034), nullptr, uint32_t(0)); });
(void)({ const Value t148854 = c2_64454; ({ const Value t148855[] = {x_64457, Value((num(y_64458) - ((0.2 + (j_64456 * 0.34)) * num(m3_64455)))), Value((0.1 * num(m3_64455))), Value((0.17 * num(m3_64455))), Value(0.0), Value(0.0), Value(G.TAU12_1338)}; invoke(t148854, NM(324), SITE(90035), t148855, uint32_t(7)); }); });
(void)({ const Value t148856 = c2_64454; invoke(t148856, NM(204), SITE(90036), nullptr, uint32_t(0)); });
(void)({ const Value t148857 = c2_64454; invoke(t148857, NM(291), SITE(90037), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t148858 = K2_64451; ({ const Value t148859[] = {add(get(q2_64452, NM(103), SITE(90038)), Value(4.2)), get(q2_64452, NM(493), SITE(90039)), made(SHAPE(1546), {TX(11720), TX(11721), Value(1.0), TX(11722), TX(1076), Value(1.0)})}; invoke(t148858, NM(505), SITE(90040), t148859, uint32_t(3)); }); });
return undefined;
}
// storehouses 44835
Value w9966(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64704 = c[0]; Value i_64705 = c[1]; Value T6_64706 = c[2]; 
Value R6_64707 = ({ const Value t149527[] = {K2_64704}; call(G.river2_1370, undefined, t149527, uint32_t(1)); }); Value y_64708 = (truthy(R6_64707) ? ({ const Value t149528 = K2_64704; ({ const Value t149529[] = {get(R6_64707, NM(702), SITE(90502)), get(i_64705, NM(493), SITE(90503))}; invoke(t149528, NM(593), SITE(90504), t149529, uint32_t(2)); }); }) : get(T6_64706, NM(8), SITE(90505))); double n3_64709 = 7.0;
{ double e_64710 = 0.0;
for (; (e_64710 < n3_64709); (e_64710 = (e_64710 + 1.0))) {
{
double w_64711 = 23.0; Value P15_64712 = ({ Value t149532 = ({ Obj* t149531 = object(2); copyInto(t149531, T6_64706); t149531->put(NM(8), y_64708); Value{t149531}; }); f477(K2_64704, t149532, made(SHAPE(1083), {Value(((e_64710 - (n3_64709 / 2.0)) * w_64711))})); }); Value s2_64713 = ({ Value t149533 = get(i_64705, NM(492), SITE(90506)); add(t149533, Value((e_64710 * 5.0))); }); double h4_64714 = (23.0 + (5.0 * num(({ const Value t149534 = T6_64706; ({ const Value t149535[] = {Value(2.0), Value(e_64710)}; invoke(t149534, NM(61), SITE(90507), t149535, uint32_t(2)); }); })))); Value wall6_64715 = ({ Value t149538 = listed({listed({Value(148.0), Value(70.0), Value(54.0)}), listed({Value(158.0), Value(82.0), Value(62.0)}), listed({Value(134.0), Value(66.0), Value(54.0)})}); element(t149538, double(i32((num(({ const Value t149536 = T6_64706; ({ const Value t149537[] = {Value(3.0), Value(e_64710)}; invoke(t149536, NM(61), SITE(90508), t149537, uint32_t(2)); }); })) * 3.0)) | i32(0.0))); });
(void)({ const Value t149539 = P15_64712; ({ const Value t149540[] = {Value(0.0), Value((-1.0)), Value(w_64711), Value(h4_64714), wall6_64715}; invoke(t149539, NM(476), SITE(90509), t149540, uint32_t(5)); }); });
(void)({ const Value t149541 = P15_64712; ({ const Value t149542[] = {Value(0.0), Value((-1.0)), Value(w_64711), Value(3.0), listed({Value(122.0), Value(112.0), Value(104.0)}), Value(false)}; invoke(t149541, NM(476), SITE(90510), t149542, uint32_t(6)); }); });
(void)({ const Value t149543 = P15_64712; ({ const Value t149544[] = {Value(1.4), Value(4.0), Value(7.0), Value(5.0), Value(3.1), Value(4.2), Value(1.3), Value(2.4), s2_64713, made(SHAPE(1560), {Value(0.92), Value(0.75)})}; invoke(t149543, NM(569), SITE(90511), t149544, uint32_t(10)); }); });
bool gab_64716 = less(({ const Value t149545 = T6_64706; ({ const Value t149546[] = {Value(4.0), Value(e_64710)}; invoke(t149545, NM(61), SITE(90512), t149546, uint32_t(2)); }); }), Value(0.55), 0);
if (gab_64716) {
(void)({ const Value t149547 = P15_64712; ({ const Value t149548[] = {listed({listed({Value((w_64711 * 0.3)), Value((h4_64714 - 1.0))}), listed({Value((w_64711 * 0.3)), Value((h4_64714 + 3.0))}), listed({Value((w_64711 * 0.37)), Value((h4_64714 + 3.0))}), listed({Value((w_64711 * 0.37)), Value((h4_64714 + 6.0))}), listed({Value((w_64711 * 0.44)), Value((h4_64714 + 6.0))}), listed({Value((w_64711 * 0.5)), Value((h4_64714 + 9.6))}), listed({Value((w_64711 * 0.56)), Value((h4_64714 + 6.0))}), listed({Value((w_64711 * 0.63)), Value((h4_64714 + 6.0))}), listed({Value((w_64711 * 0.63)), Value((h4_64714 + 3.0))}), listed({Value((w_64711 * 0.7)), Value((h4_64714 + 3.0))}), listed({Value((w_64711 * 0.7)), Value((h4_64714 - 1.0))})}), wall6_64715}; invoke(t149547, NM(562), SITE(90513), t149548, uint32_t(2)); }); });
}
(void)({ const Value t149549 = P15_64712; ({ const Value t149550[] = {({ Arr* t149551 = array(4); t149551->push(listed({Value((-0.2)), Value((h4_64714 - 1.0))})); t149551->push(listed({Value(2.4), Value((h4_64714 + 4.4))})); t149551->push(listed({Value((gab_64716 ? (w_64711 * 0.3) : (w_64711 - 2.4))), Value((h4_64714 + 4.4))})); spread(t149551, (gab_64716 ? listed({listed({Value((w_64711 * 0.3)), Value((h4_64714 - 1.0))})}) : listed({listed({Value((w_64711 + 0.2)), Value((h4_64714 - 1.0))})}))); Value{t149551}; }), ({ const Value t149552 = P15_64712; ({ const Value t149553[] = {G.COPPER2_1376}; invoke(t149552, NM(565), SITE(90514), t149553, uint32_t(1)); }); })}; invoke(t149549, NM(562), SITE(90515), t149550, uint32_t(2)); }); });
if (gab_64716) {
(void)({ const Value t149554 = P15_64712; ({ const Value t149555[] = {listed({listed({Value((w_64711 * 0.7)), Value((h4_64714 - 1.0))}), listed({Value((w_64711 * 0.7)), Value((h4_64714 + 4.4))}), listed({Value((w_64711 - 2.4)), Value((h4_64714 + 4.4))}), listed({Value((w_64711 + 0.2)), Value((h4_64714 - 1.0))})}), ({ const Value t149556 = P15_64712; ({ const Value t149557[] = {G.COPPER2_1376}; invoke(t149556, NM(565), SITE(90516), t149557, uint32_t(1)); }); })}; invoke(t149554, NM(562), SITE(90517), t149555, uint32_t(2)); }); });
}
if ((Jmod(e_64710, 3.0) == 1.0)) {
{
(void)({ const Value t149558 = P15_64712; ({ const Value t149559[] = {Value((w_64711 - 3.4)), Value(0.0), Value(5.4), Value((h4_64714 + 8.0)), wall6_64715}; invoke(t149558, NM(476), SITE(90518), t149559, uint32_t(5)); }); });
(void)({ const Value t149560 = P15_64712; ({ const Value t149561[] = {listed({listed({Value((w_64711 - 4.0)), Value((h4_64714 + 8.0))}), listed({Value((w_64711 - 0.7)), Value((h4_64714 + 17.0))}), listed({Value((w_64711 + 2.6)), Value((h4_64714 + 8.0))})}), G.COPPER2_1376}; invoke(t149560, NM(562), SITE(90519), t149561, uint32_t(2)); }); });
}
}
if (less(get(T6_64706, NM(302), SITE(90520)), Value(0.9), 1)) {
{
Value l_64717 = Value(array());
{ double q2_64718 = 0.0;
for (; (q2_64718 < 5.0); (q2_64718 = (q2_64718 + 1.0))) {
(void)({ const Value t149563 = l_64717; ({ const Value t149564[] = {listed({listed({Value(((w_64711 * 0.5) - 1.4)), Value((3.5 + (q2_64718 * 4.2)))}), listed({Value(((w_64711 * 0.5) + 1.4)), Value((3.5 + (q2_64718 * 4.2)))})})}; invoke(t149563, NM(2), SITE(90521), t149564, uint32_t(1)); }); });
} }
(void)({ const Value t149565 = P15_64712; ({ const Value t149566[] = {l_64717, listed({Value(206.0), Value(190.0), Value(160.0)}), Value(1.0)}; invoke(t149565, NM(210), SITE(90522), t149566, uint32_t(3)); }); });
}
}
(void)({ const Value t149567 = P15_64712; ({ const Value t149568[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(h4_64714)}), listed({Value(w_64711), Value(h4_64714)}), listed({Value(w_64711), Value(0.0)})}), Value(0.34), Value(0.3)}; invoke(t149567, NM(567), SITE(90523), t149568, uint32_t(3)); }); });
}
} }
(void)({ const Value t149569[] = {K2_64704, f477(K2_64704, ({ Obj* t149570 = object(2); copyInto(t149570, T6_64706); t149570->put(NM(8), y_64708); Value{t149570}; }), undefined), Value((-80.0)), Value(80.0), Value(3.0)}; call(G.mirror3_1168, undefined, t149569, uint32_t(5)); });
return undefined;
}
// panels 45226
Value w9987(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64908 = c[0]; Value i_64909 = c[1]; Value T6_64910 = c[2]; 
double n3_64911 = 3.0; Value C7_64912 = listed({listed({Value(212.0), Value(206.0), Value(192.0)}), listed({Value(206.0), Value(178.0), Value(142.0)}), listed({Value(180.0), Value(194.0), Value(188.0)}), listed({Value(214.0), Value(196.0), Value(150.0)}), listed({Value(196.0), Value(164.0), Value(150.0)})});
{ double e_64913 = 0.0;
for (; (e_64913 < n3_64911); (e_64913 = (e_64913 + 1.0))) {
{
Value h4_64914 = ({ Value t150212 = listed({Value(17.0), Value(31.0), Value(31.0), Value(17.0)}); element(t150212, double(i32((num(({ const Value t150210 = T6_64910; ({ const Value t150211[] = {Value(1.0), Value(e_64913)}; invoke(t150210, NM(61), SITE(90906), t150211, uint32_t(2)); }); })) * 4.0)) | i32(0.0))); }); double w_64915 = (34.0 + (22.0 * num(({ const Value t150213 = T6_64910; ({ const Value t150214[] = {Value(2.0), Value(e_64913)}; invoke(t150213, NM(61), SITE(90907), t150214, uint32_t(2)); }); })))); Value P15_64916 = f477(K2_64908, T6_64910, made(SHAPE(1559), {Value(({ double t150217 = ((e_64913 - (n3_64911 / 2.0)) * 66.0); (t150217 + (6.0 * num(({ const Value t150215 = T6_64910; ({ const Value t150216[] = {Value(3.0), Value(e_64913)}; invoke(t150215, NM(61), SITE(90908), t150216, uint32_t(2)); }); })))); })), Value(1.0)})); double f3_64917 = Jround((num(h4_64914) / 2.8)); double nx_64918 = Jround((w_64915 / 3.0));
(void)({ const Value t150218 = P15_64916; ({ const Value t150219[] = {Value(0.0), Value((-0.4)), Value(w_64915), add(h4_64914, Value(0.4)), element(C7_64912, Jmod(double(i32(({ double t150222 = (num(({ const Value t150220 = T6_64910; ({ const Value t150221[] = {Value(4.0)}; invoke(t150220, NM(61), SITE(90909), t150221, uint32_t(1)); }); })) * 5.0); (t150222 + e_64913); })) | i32(0.0)), 5.0))}; invoke(t150218, NM(476), SITE(90910), t150219, uint32_t(5)); }); });
(void)({ const Value t150223 = P15_64916; ({ const Value t150224[] = {Value((w_64915 - 6.0)), Value((-0.4)), Value(6.0), add(h4_64914, Value(0.4)), element(C7_64912, Jmod(double(i32((({ double t150227 = (num(({ const Value t150225 = T6_64910; ({ const Value t150226[] = {Value(4.0)}; invoke(t150225, NM(61), SITE(90911), t150226, uint32_t(1)); }); })) * 5.0); (t150227 + e_64913); }) + 2.0)) | i32(0.0)), 5.0))}; invoke(t150223, NM(476), SITE(90912), t150224, uint32_t(5)); }); });
(void)({ const Value t150228 = P15_64916; ({ const Value t150229[] = {Value(1.0), Value(1.0), Value((nx_64918 - 2.0)), Value(f3_64917), Value(3.0), Value(2.8), Value(1.6), Value(1.4), ({ Value t150230 = get(i_64909, NM(492), SITE(90913)); add(t150230, Value((e_64913 * 3.0))); })}; invoke(t150228, NM(569), SITE(90914), t150229, uint32_t(9)); }); });
if (less(get(T6_64910, NM(302), SITE(90915)), Value(0.9), 1)) {
{
Value l_64919 = Value(array());
{ double q2_64920 = 1.0;
for (; (q2_64920 < f3_64917); (q2_64920 = (q2_64920 + 1.0))) {
(void)({ const Value t150232 = l_64919; ({ const Value t150233[] = {listed({listed({Value(0.0), Value((q2_64920 * 2.8))}), listed({Value(w_64915), Value((q2_64920 * 2.8))})})}; invoke(t150232, NM(2), SITE(90916), t150233, uint32_t(1)); }); });
} }
(void)({ const Value t150234 = P15_64916; ({ const Value t150235[] = {l_64919, ({ const Value t150236 = K2_64908; ({ const Value t150237[] = {G.BLACK3_1158, Value(0.16)}; invoke(t150236, NM(555), SITE(90917), t150237, uint32_t(2)); }); }), Value(0.6)}; invoke(t150234, NM(210), SITE(90918), t150235, uint32_t(3)); }); });
{ double q2_64921 = 0.0;
for (; (q2_64921 < f3_64917); (q2_64921 = (q2_64921 + 1.0))) {
{ double u_64922 = 0.0;
for (; (u_64922 < 3.0); (u_64922 = (u_64922 + 1.0))) {
(void)({ const Value t150240 = P15_64916; ({ const Value t150241[] = {Value((w_64915 * (0.12 + (u_64922 * 0.26)))), Value((0.5 + (q2_64921 * 2.8))), Value(3.2), Value(1.0), ({ Value t150244 = listed({listed({Value(196.0), Value(118.0), Value(84.0)}), listed({Value(226.0), Value(222.0), Value(210.0)}), listed({Value(116.0), Value(150.0), Value(146.0)})}); element(t150244, double(i32((num(({ const Value t150242 = T6_64910; ({ const Value t150243[] = {Value(5.0)}; invoke(t150242, NM(61), SITE(90919), t150243, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }), Value(false)}; invoke(t150240, NM(476), SITE(90920), t150241, uint32_t(6)); }); });
} }
} }
}
}
(void)({ const Value t150245 = P15_64916; ({ const Value t150246[] = {Value((w_64915 * 0.4)), h4_64914, Value(5.0), Value(2.4), listed({Value(150.0), Value(148.0), Value(142.0)})}; invoke(t150245, NM(476), SITE(90921), t150246, uint32_t(5)); }); });
(void)({ const Value t150247 = P15_64916; ({ const Value t150248[] = {Value((w_64915 * 0.3)), Value(0.0), Value(2.4), Value(2.4), listed({Value(84.0), Value(92.0), Value(96.0)})}; invoke(t150247, NM(476), SITE(90922), t150248, uint32_t(5)); }); });
(void)({ const Value t150249 = P15_64916; ({ const Value t150250[] = {Value((-9.0)), Value(0.0), Value((11.0 + (5.0 * num(({ const Value t150251 = T6_64910; ({ const Value t150252[] = {Value(6.0), Value(e_64913)}; invoke(t150251, NM(61), SITE(90923), t150252, uint32_t(2)); }); }))))), TX(225), Value((e_64913 + 1.0))}; invoke(t150249, NM(574), SITE(90924), t150250, uint32_t(5)); }); });
(void)({ const Value t150253 = P15_64916; ({ const Value t150254[] = {Value((-15.0)), Value(0.0), Value(8.0), TX(225), Value((e_64913 + 3.0))}; invoke(t150253, NM(574), SITE(90925), t150254, uint32_t(5)); }); });
}
} }
return undefined;
}
// cyclists 47431
Value w10166(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65926 = c[0]; Value q2_65927 = c[1]; Value T6_65928 = c[2]; 
if (((less(get(get(K2_65926, NM(207), SITE(92469)), NM(630), SITE(92470)), Value((-3.0)), 0) || less(get(get(K2_65926, NM(501), SITE(92471)), NM(489), SITE(92472)), Value(0.3), 1)) || less(get(get(K2_65926, NM(501), SITE(92473)), NM(490), SITE(92474)), Value(3.0), 0))) {
return undefined;
}
Value g_65929 = ({ const Value t152753[] = {K2_65926, Value(110.0), Value(4.4), Value((num(({ const Value t152754 = T6_65928; ({ const Value t152755[] = {Value(1.0)}; invoke(t152754, NM(61), SITE(92475), t152755, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_1164, undefined, t152753, uint32_t(4)); });
{ double e_65930 = 0.0;
for (; ({ double t152759 = e_65930; (t152759 < (3.0 + double(i32((num(({ const Value t152757 = T6_65928; ({ const Value t152758[] = {Value(2.0)}; invoke(t152757, NM(61), SITE(92476), t152758, uint32_t(1)); }); })) * 3.0)) | i32(0.0)))); }); (e_65930 = (e_65930 + 1.0))) {
(void)({ const Value t152760[] = {K2_65926, q2_65927, Value(({ Value t152763 = ({ Value t152761 = get(q2_65927, NM(103), SITE(92477)); add(t152761, get(g_65929, NM(7), SITE(92478))); }); (num(t152763) - (({ Value t152762 = get(g_65929, NM(370), SITE(92479)); (num(t152762) * e_65930); }) * 3.4)); })), get(g_65929, NM(370), SITE(92480)), ({ Value t152764 = get(g_65929, NM(474), SITE(92481)); add(t152764, Value(e_65930)); }), Value(({ double t152765 = e_65930; (t152765 + double(i32(num(get(q2_65927, NM(495), SITE(92482)))) & i32(3.0))); }))}; call(G.cyc_1446, undefined, t152760, uint32_t(6)); });
} }
return undefined;
}
// function 47799
Value w10198(const Call& c) { (void)c;     Value a2_66146 = c[0]; 
return listed({listed({a2_66146, Value(2.9)}), listed({a2_66146, Value(3.9)})});
}
// at4 49445
Value w10273(const Call& c) { (void)c;     Value C7_66466 = c[0]; Value u_66467 = c[1]; 
const Value t154002 = listOf(get(C7_66466, NM(186), SITE(93189))); Value c42_66468 = element(t154002, 0.0); Value c5_66469 = element(t154002, 1.0); Value c6_66470 = element(t154002, 2.0); Value c7_66471 = element(t154002, 3.0); Value T6_66472 = get(C7_66466, NM(790), SITE(93190));
return listed({Value((num(u_66467) * num(({ Value t154005 = get(C7_66466, NM(296), SITE(93191)); add(t154005, Value((num(u_66467) * ({ double t154004 = (num(get(C7_66466, NM(60), SITE(93192))) / 2.0); (t154004 + (num(u_66467) * ({ double t154003 = (num(get(C7_66466, NM(632), SITE(93193))) / 6.0); (t154003 + (num(u_66467) * num(add(c42_66468, Value((num(u_66467) * num(add(c5_66469, Value((num(u_66467) * num(add(c6_66470, Value((num(u_66467) * num(c7_66471))))))))))))))); }))); })))); })))), Value((num(({ Value t154011 = get(C7_66466, NM(296), SITE(93194)); add(t154011, Value((num(u_66467) * num(({ Value t154010 = get(C7_66466, NM(60), SITE(93195)); add(t154010, Value((num(u_66467) * ({ double t154009 = (num(get(C7_66466, NM(632), SITE(93196))) / 2.0); (t154009 + (num(u_66467) * ({ double t154008 = (4.0 * num(c42_66468)); (t154008 + (num(u_66467) * ({ double t154007 = (5.0 * num(c5_66469)); (t154007 + (num(u_66467) * ({ double t154006 = (6.0 * num(c6_66470)); (t154006 + ((num(u_66467) * 7.0) * num(c7_66471))); }))); }))); }))); })))); }))))); })) / num(T6_66472))), Value(((num(({ Value t154016 = get(C7_66466, NM(60), SITE(93197)); add(t154016, Value((num(u_66467) * num(({ Value t154015 = get(C7_66466, NM(632), SITE(93198)); add(t154015, Value((num(u_66467) * ({ double t154014 = (12.0 * num(c42_66468)); (t154014 + (num(u_66467) * ({ double t154013 = (20.0 * num(c5_66469)); (t154013 + (num(u_66467) * ({ double t154012 = (30.0 * num(c6_66470)); (t154012 + ((num(u_66467) * 42.0) * num(c7_66471))); }))); }))); })))); }))))); })) / num(T6_66472)) / num(T6_66472))), Value((((num(({ Value t154020 = get(C7_66466, NM(632), SITE(93199)); add(t154020, Value((num(u_66467) * ({ double t154019 = (24.0 * num(c42_66468)); (t154019 + (num(u_66467) * ({ double t154018 = (60.0 * num(c5_66469)); (t154018 + (num(u_66467) * ({ double t154017 = (120.0 * num(c6_66470)); (t154017 + ((num(u_66467) * 210.0) * num(c7_66471))); }))); }))); })))); })) / num(T6_66472)) / num(T6_66472)) / num(T6_66472)))});
}
// function 51568
Value w10418(const Call& c) { (void)c;   const Value q2_66947 = c.fn->held_()[0]; Box* x_66951 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double at19_66950 = num(c.fn->held_()[2]); const Value T6_66946 = c.fn->held_()[3];  Value o_66952 = c[0]; Value i_66953 = c[1]; 
if (truthy(i_66953)) {
(void)(x_66951->v = Value(({ Value t155217 = x_66951->v; (num(t155217) - ({ double t155216 = (num(({ Value t155215 = get(o_66952, NM(85), SITE(94287)); add(t155215, get(({ Value t155214 = get(q2_66947, NM(1508), SITE(94288)); element(t155214, (num(i_66953) - 1.0)); }), NM(85), SITE(94289))); })) / 2.0); (t155216 + (equal(i_66953, Value(1.0)) ? 5.4 : 3.2)); })); })));
}
(void)({ const Value t155218 = global(NM(50), SITE(94290)); ({ const Value t155219[] = {o_66952, made(SHAPE(1624), {x_66951->v, Value(at19_66950), Value(at19_66950), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(true), Value(0.0), Value(false), Value(0.0), Value(!!truthy(get(o_66952, NM(822), SITE(94291)))), Value(0.0), Value(0.0), Value(false), Value(0.0), ((equal(i_66953, Value(0.0)) && less(lengthOf(get(q2_66947, NM(1508), SITE(94295)), SITE(94296)), Value(1.0), 1)) ? get(get(get(T6_66946, NM(790), SITE(94292)), NM(2960), SITE(94293)), NM(256), SITE(94294)) : null), Value(equal(i_66953, Value(0.0)))})}; invoke(t155218, NM(55), SITE(94297), t155219, uint32_t(2)); }); });
if (!truthy(({ const Value t155220 = get(T6_66946, NM(117), SITE(94298)); ({ const Value t155221[] = {o_66952}; invoke(t155220, NM(443), SITE(94299), t155221, uint32_t(1)); }); }))) {
(void)({ const Value t155222 = get(T6_66946, NM(117), SITE(94300)); ({ const Value t155223[] = {o_66952}; invoke(t155222, NM(2), SITE(94301), t155223, uint32_t(1)); }); });
}
(void)({ const Value t155224 = get(q2_66947, NM(117), SITE(94302)); ({ const Value t155225[] = {o_66952}; invoke(t155224, NM(2), SITE(94303), t155225, uint32_t(1)); }); });
return undefined;
}
// lean 52318
Value w10490(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value want_67300 = c[0]; 
Value T6_67301 = get(self, NM(790), SITE(95285)); Value me_67302 = ({ const Value t156121[] = {T6_67301}; call(G.mine2_1689, undefined, t156121, uint32_t(1)); }); Value v_67303 = get(T6_67301, NM(296), SITE(95286));
Box* need3_67304 = box(Value(0.0)); Box* when2_67305 = box(Value(9.0)); Box* who3_67306 = box(null);
if (less(v_67303, Value(3.0), 1)) {
for (Walk t156122(get(T6_67301, NM(117), SITE(95287))); t156122.next();) { Value o_67311 = t156122.now();
{
if (truthy(get(o_67311, NM(780), SITE(95288)))) {
continue;
}
double u_67312 = (num(v_67303) - ({ Value t156123 = get(o_67311, NM(296), SITE(95289)); (num(t156123) * num(get(o_67311, NM(370), SITE(95290)))); })); double d_67313 = ({ Value t156124 = get(o_67311, NM(103), SITE(95291)); (num(t156124) - num(get(T6_67301, NM(103), SITE(95292)))); }); double far8_67314 = (less(get(o_67311, NM(370), SITE(95293)), Value(0.0), 1) ? G.SOON2_1694 : 1.7);
if ((((u_67312 < 0.5) || (d_67313 < ({ double t156125 = ((-num(get(o_67311, NM(85), SITE(95294)))) / 2.0); (t156125 - num(get(me_67302, NM(140), SITE(95295)))); }))) || (({ double t156126 = (d_67313 - (num(get(o_67311, NM(85), SITE(95296))) / 2.0)); (t156126 - num(get(me_67302, NM(140), SITE(95297)))); }) > (u_67312 * far8_67314)))) {
continue;
}
(void)({ const Value t156127 = f896(T6_67301, o_67311, G.B_1695); ({ const Value t156128[] = {Value(function(w10491, "", 2, {me_67302, Value(u_67312), Value(far8_67314), o_67311, T6_67301, want_67300, Value(reinterpret_cast<uint64_t>(when2_67305), 0), Value(reinterpret_cast<uint64_t>(need3_67304), 0), Value(reinterpret_cast<uint64_t>(who3_67306), 0), self}, 2))}; invoke(t156127, NM(21), SITE(95298), t156128, uint32_t(1)); }); });
}
}
}
if (!truthy(who3_67306->v)) {
{
if ((({ const Value t156129 = self; const Value t156131 = get(t156129, NM(1081), SITE(95299)); const double t156132 = (num(t156131) - num(get(T6_67301, NM(3009), SITE(95300)))); set(t156129, NM(1081), Value(t156132), SITE(95301)); t156132; }) < 0.0)) {
(void)({ const double t156133 = 0.0; set(self, NM(2957), Value(t156133), SITE(95302)); t156133; });
}
}
} else {
{
(void)({ const Value t156134 = who3_67306->v; set(self, NM(425), t156134, SITE(95303)); t156134; });
if (!truthy(get(self, NM(2957), SITE(95304)))) {
({ const Value t156135 = self; const Value t156137 = get(t156135, NM(3006), SITE(95305)); const double t156138 = (num(t156137) + 1.0); set(t156135, NM(3006), Value(t156138), SITE(95306)); t156138; });
}
(void)({ const Value t156139 = need3_67304->v; set(self, NM(2957), t156139, SITE(95307)); t156139; });
(void)({ const double t156140 = 0.25; set(self, NM(1081), Value(t156140), SITE(95308)); t156140; });
(void)({ const bool t156141 = true; set(T6_67301, NM(1155), Value(t156141), SITE(95309)); t156141; });
}
}
if (!truthy(get(self, NM(2957), SITE(95310)))) {
return want_67300;
}
const Value t156144 = listOf(({ const Value t156142 = self; ({ const Value t156143[] = {(less(when2_67305->v, Value(9.0), 0) ? add(when2_67305->v, Value(0.1)) : Value(0.3))}; invoke(t156142, NM(673), SITE(95311), t156143, uint32_t(1)); }); })); Value lo_67307 = element(t156144, 0.0); Value hi_67308 = element(t156144, 1.0); Value y_67309 = ({ const Value t156145[] = {({ Value t156149 = (less(when2_67305->v, Value(9.0), 0) ? ({ const Value t156146 = self; ({ const Value t156147[] = {when2_67305->v}; invoke(t156146, NM(491), SITE(95312), t156147, uint32_t(1)); }); }) : Value((-num(({ const Value t156148[] = {get(T6_67301, NM(732), SITE(95313)), want_67300}; call(G.oursAt_297, undefined, t156148, uint32_t(2)); }))))); add(t156149, get(self, NM(2957), SITE(95314))); }), lo_67307, hi_67308}; call(G.clamp4_264, undefined, t156145, uint32_t(3)); }); double a2_67310 = ({ double t156150 = (-num(y_67309)); (t156150 / G.LANE3_1692); });
return ((a2_67310 < 0.0) ? Value(((-num(y_67309)) / 2.4)) : ({ const Value t156151 = get(T6_67301, NM(1512), SITE(95315)); ({ const Value t156152[] = {Value(a2_67310)}; invoke(t156151, NM(143), SITE(95316), t156152, uint32_t(1)); }); }));
}
// fresh 52858
Value w10548(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t156844 = (-9.0); set(self, NM(3024), Value(t156844), SITE(95946)); t156844; });
(void)({ const bool t156848 = ({ const bool t156847 = ({ const bool t156846 = ({ const bool t156845 = false; set(self, NM(3027), Value(t156845), SITE(95947)); t156845; }); set(self, NM(2062), Value(t156846), SITE(95948)); t156846; }); set(self, NM(3028), Value(t156847), SITE(95949)); t156847; }); set(self, NM(3008), Value(t156848), SITE(95950)); t156848; });
(void)({ const Value t156849 = null; set(self, NM(2966), t156849, SITE(95951)); t156849; });
(void)({ Value t156851; t156851 = ({ const Value t156852 = get(self, NM(2908), SITE(95952)); if (t156852.none()) goto L156850; invoke(t156852, NM(530), SITE(95953), nullptr, uint32_t(0)); }); L156850: t156851; });
(void)({ const double t156853 = 0.0; set(self, NM(62), Value(t156853), SITE(95954)); t156853; });
(void)({ const double t156854 = (-9.0); set(self, NM(2382), Value(t156854), SITE(95955)); t156854; });
(void)({ const double t156855 = 0.0; set(self, NM(117), Value(t156855), SITE(95956)); t156855; });
(void)({ const Value t156856 = null; set(self, NM(152), t156856, SITE(95957)); t156856; });
(void)({ const Value t156857 = null; set(self, NM(806), t156857, SITE(95958)); t156857; });
(void)({ const Value t156858 = null; set(self, NM(359), t156858, SITE(95959)); t156858; });
(void)({ const Value t156859 = null; set(self, NM(146), t156859, SITE(95960)); t156859; });
(void)({ const bool t156860 = false; set(self, NM(656), Value(t156860), SITE(95961)); t156860; });
(void)({ const double t156861 = 0.0; set(self, NM(2992), Value(t156861), SITE(95962)); t156861; });
(void)({ const Value t156862 = get(self, NM(1556), SITE(95963)); ({ const Value t156863[] = {Value(0.0)}; invoke(t156862, NM(204), SITE(95964), t156863, uint32_t(1)); }); });
(void)({ const double t156864 = 0.0; set(self, NM(3030), Value(t156864), SITE(95965)); t156864; });
return undefined;
}
// past 53083
Value w10565(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_67737 = c[0]; Value v_67738 = c[1]; Value to2_67739 = c[2]; Value me_67740 = c[3]; 
Value T6_67741 = get(self, NM(790), SITE(96222));
for (Walk t157106(get(T6_67741, NM(117), SITE(96223))); t157106.next();) { Value o_67742 = t157106.now();
{
if (truthy(({ const bool t157107 = less(get(o_67742, NM(370), SITE(96224)), Value(0.0), 1); t157107 ? Value(t157107) : get(o_67742, NM(780), SITE(96225)); }))) {
continue;
}
double d_67743 = (num(get(o_67742, NM(103), SITE(96226))) - num(s2_67737)); double half6_67744 = (num(({ Value t157108 = get(o_67742, NM(85), SITE(96227)); add(t157108, get(T6_67741, NM(85), SITE(96228))); })) / 2.0); Value u_67745 = add(v_67738, get(o_67742, NM(296), SITE(96229)));
if ((((d_67743 < ((-half6_67744) - 0.3)) || (((d_67743 - half6_67744) / Jmax(1.0, num(u_67745))) > 2.6)) || (less(u_67745, Value(0.5), 0) && (d_67743 > (half6_67744 + 3.0))))) {
continue;
}
Value y_67746 = ({ const Value t157109 = self; ({ const Value t157110[] = {o_67742}; invoke(t157109, NM(1136), SITE(96230), t157110, uint32_t(1)); }); }); Value f3_67747 = (({ Value t157116 = get(o_67742, NM(2986), SITE(96237)); equal(t157116, ({ 0.0; undefined; })); }) ? y_67746 : Value(({ double t157115 = ({ Value t157114 = ({ const Value t157111 = get(T6_67741, NM(4), SITE(96231)); ({ const Value t157112[] = {get(o_67742, NM(103), SITE(96232)), Value(({ Value t157113 = get(o_67742, NM(2986), SITE(96233)); (num(t157113) - num(get(get(o_67742, NM(806), SITE(96234)), NM(302), SITE(96235)))); })), Value((-1.0))}; invoke(t157111, NM(493), SITE(96236), t157112, uint32_t(3)); }); }); (num(t157114) - G.OURS_289); }); (t157115 / G.LANE_288); }))); double lane3_67748 = ({ double t157120 = ({ Value t157119 = ({ const Value t157117 = get(T6_67741, NM(4), SITE(96238)); ({ const Value t157118[] = {get(o_67742, NM(103), SITE(96239)), Value((-1.0)), Value((-1.0))}; invoke(t157117, NM(493), SITE(96240), t157118, uint32_t(3)); }); }); (num(t157119) - G.OURS_289); }); (t157120 / G.LANE_288); }); Value n3_67749 = add(({ const Value t157121 = self; ({ const Value t157122[] = {o_67742}; invoke(t157121, NM(450), SITE(96241), t157122, uint32_t(1)); }); }), Value(0.04)); double x_67750 = Jmin(num(y_67746), num(((d_67743 < (half6_67744 + 2.0)) ? y_67746 : f3_67747)));
if (((((Jmax(num(y_67746), num(f3_67747)) < (lane3_67748 + 0.16)) && less(get(o_67742, NM(296), SITE(96242)), Value(5.0), 1)) || ({ Value t157123 = add(Value(x_67750), n3_67749); less(t157123, Value(Jmin(num(me_67740), num(to2_67739))), 0); })) || (less(me_67740, Value((num(add(Value(Jmax(num(y_67746), num(f3_67747))), n3_67749)) - 0.1)), 1) && ({ Value t157124 = to2_67739; less(t157124, Value((num(add(Value(Jmax(num(y_67746), num(f3_67747))), n3_67749)) - 0.1)), 1); })))) {
continue;
}
(void)(to2_67739 = Value(({ Value t157125 = to2_67739; Jmin(num(t157125), (x_67750 - num(n3_67749))); })));
}
}
return to2_67739;
}
// comes 53718
Value w10604(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68060 = c[0]; Value c2_68061 = c[1]; 
Value T6_68062 = get(self, NM(790), SITE(97307)); double gap3_68063 = ({ double t158130 = ({ double t158128 = ({ Value t158127 = get(({ const Value t158125 = self; ({ const Value t158126[] = {c2_68061, get(o_68060, NM(370), SITE(97308))}; invoke(t158125, NM(1286), SITE(97309), t158126, uint32_t(2)); }); }), NM(103), SITE(97310)); (num(t158127) - num(get(o_68060, NM(103), SITE(97311)))); }); (t158128 * num(get(o_68060, NM(370), SITE(97312)))); }); (t158130 + (num(({ Value t158129 = get(o_68060, NM(85), SITE(97313)); add(t158129, get(c2_68061, NM(85), SITE(97314))); })) / 2.0)); }); double t_68064 = (gap3_68063 / Jmax(2.0, ({ Value t158131 = get(o_68060, NM(296), SITE(97315)); (num(t158131) - num(get(c2_68061, NM(296), SITE(97316)))); })));
if ((({ double t158135 = ({ double t158133 = ({ Value t158132 = get(c2_68061, NM(103), SITE(97317)); (num(t158132) - num(get(o_68060, NM(103), SITE(97318)))); }); (t158133 * num(get(o_68060, NM(370), SITE(97319)))); }); (t158135 - (num(({ Value t158134 = get(o_68060, NM(85), SITE(97320)); add(t158134, get(c2_68061, NM(85), SITE(97321))); })) / 2.0)); }) < 0.5)) {
return Value(false);
}

for (Walk t158136(get(T6_68062, NM(117), SITE(97322))); t158136.next();) { Value q2_68070 = t158136.now();
if ((((({ Value t158137 = get(q2_68070, NM(370), SITE(97323)); !equal(t158137, get(o_68060, NM(370), SITE(97324))); }) && !truthy(get(q2_68070, NM(780), SITE(97325)))) && !truthy(({ const Value t158138[] = {q2_68070}; call(G.slow_1721, undefined, t158138, uint32_t(1)); }))) && ({ Value t158139 = get(q2_68070, NM(103), SITE(97326)); Value t158140 = get(q2_68070, NM(296), SITE(97327)); f10605(t158139, t158140, get(q2_68070, NM(85), SITE(97328)), o_68060, t_68064); }))) {
return Value(true);
}
}
return Value((((!equal(o_68060, T6_68062) && less(get(o_68060, NM(370), SITE(97329)), Value(0.0), 0)) && !equal(get(T6_68062, NM(3023), SITE(97330)), null)) && ({ Value t158141 = get(T6_68062, NM(103), SITE(97331)); double t158142 = Jmax(0.0, num(get(T6_68062, NM(296), SITE(97332)))); f10605(t158141, Value(t158142), get(T6_68062, NM(85), SITE(97333)), o_68060, t_68064); })));
}
// tick 54982
Value w10708(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_68581 = c[0]; Value s2_68582 = c[1]; Value v_68583 = c[2]; Value here3_68584 = c[3]; Value moto2_68585 = c[4]; Value flow2_68586 = c[5]; Value R6_68587 = c[6]; Value back6_68588 = c[7]; Value st6_68589 = c[8]; Value calm2_68590 = c[9]; 
(void)({ const Value t159802 = s2_68582; set(self, NM(103), t159802, SITE(99264)); t159802; });
(void)({ const Value t159803 = v_68583; set(self, NM(296), t159803, SITE(99265)); t159803; });
(void)({ const Value t159804 = dt_68581; set(self, NM(3009), t159804, SITE(99266)); t159804; });
(void)({ const Value t159805 = get(st6_68589, NM(83), SITE(99267)); set(self, NM(83), t159805, SITE(99268)); t159805; });
(void)({ const bool t159806 = equal(get(st6_68589, NM(83), SITE(99269)), Value(15.0)); set(self, NM(834), Value(t159806), SITE(99270)); t159806; });
Value w_68591 = get(self, NM(4), SITE(99271)); Value W9_68592 = get(self, NM(474), SITE(99272)); Value u0_68593 = ({ const Value t159807 = self; ({ const Value t159808[] = {here3_68584}; invoke(t159807, NM(2158), SITE(99273), t159808, uint32_t(1)); }); }); bool idler_68594 = (!truthy(get(st6_68589, NM(442), SITE(99274))) && less(v_68583, Value(3.0), 0)); Value hold4_68595 = ({ const Value t159810 = get(here3_68584, NM(720), SITE(99275)); truthy(t159810) ? t159810 : get(({ Value t159809 = get(get(w_68591, NM(104), SITE(99276)), NM(675), SITE(99277)); element(t159809, get(here3_68584, NM(650), SITE(99278))); }), NM(699), SITE(99279)); }); double me_68596 = (num(get(self, NM(85), SITE(99280))) / 2.0); Value l_68597 = get(self, NM(117), SITE(99281));
(void)({ const Value t159811 = ((!truthy(get(st6_68589, NM(442), SITE(99282))) && ((less(get(self, NM(143), SITE(99283)), Value((-0.6)), 1) || less(get(self, NM(792), SITE(99284)), Value(0.0), 3)) || less(v_68583, Value(2.0), 1))) ? Value(1.0) : null); set(self, NM(3023), t159811, SITE(99285)); t159811; });
(void)({ const bool t159814 = (less(get(self, NM(143), SITE(99286)), Value(((std::fabs(num(v_68583)) < 0.5) ? (-0.7) : (-0.35))), 0) && !truthy(({ const Value t159812 = get(self, NM(845), SITE(99287)); ({ const Value t159813[] = {s2_68582}; invoke(t159812, NM(2037), SITE(99288), t159813, uint32_t(1)); }); }))); set(self, NM(1713), Value(t159814), SITE(99289)); t159814; });
bool inLane2_68598 = (!truthy(get(st6_68589, NM(442), SITE(99290))) && less(get(self, NM(143), SITE(99291)), Value((-0.6)), 1));
(void)({ const Value t159821 = ({ const Value t159820 = ({ Value t159816; t159816 = ({ const Value t159817 = w_68591; const Value t159818 = get(t159817, NM(2984), SITE(99292)); if (t159818.none()) goto L159815; ({ const Value t159819[] = {Value(((num(s2_68582) - num(back6_68588)) - 300.0)), add(add(s2_68582, R6_68587), Value(300.0))}; call(t159818, t159817, t159819, uint32_t(2)); }); }); L159815: t159816; }); truthy(t159820) ? t159820 : Value(array()); }); set(self, NM(2984), t159821, SITE(99293)); t159821; });
{
Value shut3_68606 = ({ Value t159823; t159823 = ({ const Value t159824 = get(w_68591, NM(104), SITE(99294)); const Value t159825 = get(t159824, NM(2988), SITE(99295)); if (t159825.none()) goto L159822; ({ const Value t159826[] = {w_68591, dt_68581, made(SHAPE(1669), {s2_68582, v_68583, get(self, NM(85), SITE(99296))}), l_68597}; call(t159825, t159824, t159826, uint32_t(4)); }); }); L159822: t159823; });
if (truthy(({ Value t159828; t159828 = ({ const Value t159829 = shut3_68606; if (t159829.none()) goto L159827; lengthOf(t159829, SITE(99297)); }); L159827: t159828; }))) {
(void)({ const Value t159831 = ({ Arr* t159830 = array(2); spread(t159830, get(self, NM(2984), SITE(99298))); spread(t159830, shut3_68606); Value{t159830}; }); set(self, NM(2984), t159831, SITE(99299)); t159831; });
}
Value red_68607 = ({ const Value t159832 = get(self, NM(98), SITE(99300)); ({ const Value t159833[] = {s2_68582, back6_68588, add(R6_68587, Value(120.0)), get(self, NM(502), SITE(99301))}; invoke(t159832, NM(2988), SITE(99302), t159833, uint32_t(4)); }); });
if (truthy(lengthOf(red_68607, SITE(99303)))) {
(void)({ const Value t159835 = ({ Arr* t159834 = array(2); spread(t159834, get(self, NM(2984), SITE(99304))); spread(t159834, red_68607); Value{t159834}; }); set(self, NM(2984), t159835, SITE(99305)); t159835; });
}
}
bool pass2_68599 = false;
for (Walk t159836(l_68597); t159836.next();) { Value o_68608 = t159836.now();
if (((((less(get(o_68608, NM(370), SITE(99306)), Value(0.0), 1) && !truthy(get(o_68608, NM(780), SITE(99307)))) && ({ Value t159837 = get(o_68608, NM(103), SITE(99308)); less(t159837, Value((num(s2_68582) - 8.0)), 1); })) && less(v_68583, add(get(o_68608, NM(296), SITE(99309)), Value(0.5)), 1)) && (({ double t159838 = (num(get(o_68608, NM(103), SITE(99310))) - num(s2_68582)); (t159838 / (num(v_68583) - num(get(o_68608, NM(296), SITE(99311))))); }) < 9.0))) {
(void)(pass2_68599 = true);
}
}
Value cross6_68600 = ({ const Value t159841 = ({ const Value t159839 = w_68591; ({ const Value t159840[] = {s2_68582}; invoke(t159839, NM(497), SITE(99312), t159840, uint32_t(1)); }); }); set(self, NM(732), t159841, SITE(99313)); t159841; }); Value N1_68601 = ({ const Value t159843 = ({ const Value t159842[] = {cross6_68600, Value(1.0)}; call(G.lanesOf_300, undefined, t159842, uint32_t(2)); }); set(self, NM(1509), t159843, SITE(99314)); t159843; }); bool multi_68602 = (Jmin(num(N1_68601), num(get(({ const Value t159844 = W9_68592; ({ const Value t159845[] = {add(add(s2_68582, Value(60.0)), Value((Jmax(0.0, num(v_68583)) * 4.0)))}; invoke(t159844, NM(81), SITE(99315), t159845, uint32_t(1)); }); }), NM(126), SITE(99316)))) > 1.0); Value near15_68603 = ({ const bool t159846 = (!truthy(get(get(self, NM(1512), SITE(99317)), NM(220), SITE(99318))) && ((less(get(self, NM(143), SITE(99319)), Value(0.05), 1) && less(N1_68601, Value(2.0), 0)) || (pass2_68599 && less(N1_68601, Value(2.0), 0)))); t159846 ? Value(t159846) : get(get(self, NM(845), SITE(99320)), NM(2972), SITE(99321)); });
(void)({ moto2_68585; undefined; });
if (less(flow2_68586, Value(0.0), 1)) {
{
double lone3_68609 = ((((less(({ const Value t159847 = get(st6_68589, NM(87), SITE(99322)); !t159847.none() ? t159847 : Value(1.0); }), Value(1.0), 1) && less(v_68583, Value(3.0), 1)) && !truthy(get(st6_68589, NM(442), SITE(99323)))) && !truthy(({ const Value t159848 = l_68597; ({ const Value t159849[] = {Value(function(w10709, "", 1, {s2_68582}, 2))}; invoke(t159848, NM(73), SITE(99324), t159849, uint32_t(1)); }); }))) ? 5.0 : 1.0);
if (((({ Value t159852 = ({ const Value t159850 = self; invoke(t159850, NM(1383), SITE(99325), nullptr, uint32_t(0)); }); less(t159852, Value(((({ double t159851 = (num(flow2_68586) / num(u0_68593)); (t159851 * Jmax(4.0, num(add(u0_68593, v_68583)))); }) * num(dt_68581)) * lone3_68609)), 0); }) && !truthy(near15_68603)) && !truthy(get(get(self, NM(845), SITE(99326)), NM(2583), SITE(99327))))) {
(void)({ const Value t159853 = self; ({ const Value t159854[] = {add(s2_68582, R6_68587), Value((-1.0)), ({ const Value t159855 = w_68591; ({ const Value t159856[] = {add(s2_68582, R6_68587), Value(0.0)}; invoke(t159855, NM(81), SITE(99328), t159856, uint32_t(2)); }); }), Value(0.0), get(st6_68589, NM(1510), SITE(99329))}; invoke(t159853, NM(307), SITE(99330), t159854, uint32_t(5)); }); });
}
if (({ Value t159858 = ({ const Value t159857 = self; invoke(t159857, NM(1383), SITE(99331), nullptr, uint32_t(0)); }); less(t159858, Value((((num(flow2_68586) / num(u0_68593)) * 45.0) * num(dt_68581))), 0); })) {
{
Value who3_68611 = ({ const Value t159859 = self; ({ const Value t159860[] = {here3_68584}; invoke(t159859, NM(1128), SITE(99332), t159860, uint32_t(1)); }); }); Value was_68612 = lengthOf(l_68597, SITE(99333)); bool ahead3_68613 = (less(v_68583, Value(1.0), 1) && less(({ const Value t159861 = self; invoke(t159861, NM(1383), SITE(99334), nullptr, uint32_t(0)); }), Value(0.5), 0)); Value at19_68614 = (ahead3_68613 ? add(s2_68582, R6_68587) : Value(((num(s2_68582) - num(back6_68588)) + 20.0))); Value p_68615 = (ahead3_68613 ? ({ const Value t159862 = w_68591; ({ const Value t159863[] = {at19_68614, Value(0.0)}; invoke(t159862, NM(81), SITE(99335), t159863, uint32_t(2)); }); }) : here3_68584);
if ((!ahead3_68613 || !truthy(lengthOf(({ const Value t159864 = w_68591; ({ const Value t159865[] = {Value((num(at19_68614) - 200.0)), add(at19_68614, Value(200.0)), TX(54)}; invoke(t159864, NM(100), SITE(99336), t159865, uint32_t(3)); }); }), SITE(99337))))) {
{
Value o_68616 = ({ const Value t159866 = self; ({ const Value t159867[] = {at19_68614, Value(1.0), p_68615, Value(0.0), get(st6_68589, NM(1510), SITE(99338)), who3_68611}; invoke(t159866, NM(307), SITE(99339), t159867, uint32_t(6)); }); });
if (truthy(o_68616)) {
{
double d_68617 = (num(get(o_68616, NM(296), SITE(99340))) - num(v_68583)); double soft9_68618 = ((d_68617 < 0.0) ? (truthy(get(get(self, NM(845), SITE(99341)), NM(2971), SITE(99342))) ? 0.0 : (14.0 * (1.0 - std::exp((d_68617 / 14.0))))) : Jmin(45.0, d_68617));
if (truthy(({ const bool t159874 = (!(ahead3_68613 == (d_68617 < 0.0)) || ({ Value t159871 = ({ const Value t159868 = self; invoke(t159868, NM(1383), SITE(99343), nullptr, uint32_t(0)); }); less(t159871, Value(({ double t159870 = ({ double t159869 = ((soft9_68618 / 45.0) * num(u0_68593)); (t159869 / Jmax(3.0, num(get(o_68616, NM(296), SITE(99344))))); }); (t159870 * (less(v_68583, Value(1.0), 1) ? 2.0 : 1.0)); })), 1); })); t159874 ? Value(t159874) : ({ const Value t159872 = get(self, NM(817), SITE(99345)); ({ const Value t159873[] = {Value(ahead3_68613)}; invoke(t159872, NM(1075), SITE(99346), t159873, uint32_t(1)); }); }); }))) {
(void)({ const Value t159875 = was_68612; set(l_68597, NM(82), t159875, SITE(99347)); t159875; });
} else {
if ((d_68617 > 14.0)) {
{
(void)({ const Value t159876 = was_68612; set(l_68597, NM(82), t159876, SITE(99348)); t159876; });
(void)({ const double t159877 = (num(s2_68582) - (40.0 + (d_68617 * 9.0))); set(o_68616, NM(103), Value(t159877), SITE(99349)); t159877; });
(void)({ const double t159878 = (90.0 + (d_68617 * 9.0)); set(o_68616, NM(57), Value(t159878), SITE(99350)); t159878; });
if (truthy(({ const Value t159879 = self; ({ const Value t159880[] = {o_68616}; invoke(t159879, NM(3005), SITE(99351), t159880, uint32_t(1)); }); }))) {
(void)({ const Value t159881 = l_68597; ({ const Value t159882[] = {o_68616}; invoke(t159881, NM(2), SITE(99352), t159882, uint32_t(1)); }); });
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
}
}
if (!truthy(calm2_68590)) {
(void)({ const Value t159883 = get(self, NM(845), SITE(99353)); ({ const Value t159884[] = {dt_68581, s2_68582, v_68583, here3_68584, st6_68589}; invoke(t159883, NM(681), SITE(99354), t159884, uint32_t(5)); }); });
}
(void)({ const Value t159887 = ({ const Value t159885 = l_68597; ({ const Value t159886[] = {Value(function(w10710, "", 1, {}, 2))}; invoke(t159885, NM(70), SITE(99355), t159886, uint32_t(1)); }); }); set(self, NM(3064), t159887, SITE(99356)); t159887; });
(void)({ const Value t159888 = get(self, NM(3014), SITE(99357)); ({ const Value t159889[] = {dt_68581, v_68583, get(st6_68589, NM(442), SITE(99358))}; invoke(t159888, NM(386), SITE(99359), t159889, uint32_t(3)); }); });
{ double i_68620 = (num(lengthOf(l_68597, SITE(99360))) - 1.0);
for (; (i_68620 >= 0.0); (i_68620 = (i_68620 - 1.0))) {
{
Value o_68621 = element(l_68597, i_68620); double d_68622 = (num(get(o_68621, NM(103), SITE(99361))) - num(s2_68582));
if (truthy(get(o_68621, NM(780), SITE(99362)))) {
{
if ((std::fabs(d_68622) > 1100.0)) {
(void)({ const Value t159891 = l_68597; ({ const Value t159892[] = {Value(i_68620), Value(1.0)}; invoke(t159891, NM(526), SITE(99363), t159892, uint32_t(2)); }); });
}
continue;
}
}
if (((d_68622 > ({ Value t159894 = add(R6_68587, Value(60.0)); Jmax(num(t159894), num(({ const Value t159893 = get(o_68621, NM(57), SITE(99364)); truthy(t159893) ? t159893 : Value(0.0); }))); })) || (d_68622 < (-Jmax(num(back6_68588), num(({ const Value t159895 = get(o_68621, NM(57), SITE(99365)); truthy(t159895) ? t159895 : Value(0.0); }))))))) {
{
(void)({ const Value t159896 = l_68597; ({ const Value t159897[] = {Value(i_68620), Value(1.0)}; invoke(t159896, NM(526), SITE(99366), t159897, uint32_t(2)); }); });
(void)({ const Value t159898 = get(self, NM(1135), SITE(99367)); ({ const Value t159899[] = {o_68621}; invoke(t159898, NM(2), SITE(99368), t159899, uint32_t(1)); }); });
if (less(lengthOf(get(self, NM(1135), SITE(99369)), SITE(99370)), Value(12.0), 1)) {
(void)({ const Value t159900 = get(self, NM(1135), SITE(99371)); invoke(t159900, NM(224), SITE(99372), nullptr, uint32_t(0)); });
}
if (!truthy(calm2_68590)) {
(void)({ const Value t159901 = get(self, NM(817), SITE(99373)); ({ const Value t159902[] = {o_68621}; invoke(t159901, NM(400), SITE(99374), t159902, uint32_t(1)); }); });
}
continue;
}
}
if ((!truthy(get(o_68621, NM(2210), SITE(99375))) && (std::fabs(d_68622) < G.MET_1685))) {
(void)({ const bool t159903 = true; set(o_68621, NM(2210), Value(t159903), SITE(99376)); t159903; });
}
Value p_68623 = ({ const Value t159904 = W9_68592; ({ const Value t159905[] = {get(o_68621, NM(103), SITE(99377))}; invoke(t159904, NM(81), SITE(99378), t159905, uint32_t(1)); }); }); Value q2_68624 = ({ const Value t159906 = w_68591; ({ const Value t159907[] = {get(o_68621, NM(103), SITE(99379))}; invoke(t159906, NM(497), SITE(99380), t159907, uint32_t(1)); }); }); double dm_68625 = ({ Value t159908 = get(get(o_68621, NM(806), SITE(99381)), NM(302), SITE(99382)); (num(t159908) - num(get(q2_68624, NM(302), SITE(99383)))); }); Value N8_68626 = ({ const Value t159909[] = {q2_68624, get(o_68621, NM(370), SITE(99384))}; call(G.lanesOf_300, undefined, t159909, uint32_t(2)); }); bool m3_68627 = less(N8_68626, Value(1.0), 1);
if (truthy(({ const double t159910 = dm_68625; !truthy(t159910) ? Value(t159910) : Value(less(get(o_68621, NM(370), SITE(99385)), Value(0.0), 0)); }))) {
{
(void)({ const Value t159911 = o_68621; const Value t159913 = get(t159911, NM(81), SITE(99386)); const Value t159914 = add(t159913, Value(dm_68625)); set(t159911, NM(81), t159914, SITE(99387)); t159914; });
if (truthy(({ const Value t159916 = ({ const Value t159915 = get(o_68621, NM(776), SITE(99388)); !truthy(t159915) ? t159915 : Value(!truthy(get(o_68621, NM(2993), SITE(99389)))); }); !truthy(t159916) ? t159916 : Value(less(get(o_68621, NM(81), SITE(99390)), Value((-1.0)), 1)); }))) {
(void)({ const double t159917 = Jmax((-1.0), (num(get(o_68621, NM(81), SITE(99391))) - dm_68625)); set(o_68621, NM(81), Value(t159917), SITE(99392)); t159917; });
}
if (({ Value t159918 = get(o_68621, NM(428), SITE(99393)); !equal(t159918, ({ 0.0; undefined; })); })) {
(void)({ const Value t159919 = o_68621; const Value t159921 = get(t159919, NM(428), SITE(99394)); const Value t159922 = add(t159921, Value(dm_68625)); set(t159919, NM(428), t159922, SITE(99395)); t159922; });
}
}
}
(void)({ const Value t159923 = q2_68624; set(o_68621, NM(806), t159923, SITE(99396)); t159923; });
(void)({ const Value t159924 = o_68621; const Value t159926 = get(t159924, NM(1236), SITE(99397)); const Value t159927 = add(t159926, dt_68581); set(t159924, NM(1236), t159927, SITE(99398)); t159927; });
(void)({ const Value t159928 = o_68621; const Value t159930 = get(t159928, NM(2516), SITE(99399)); const Value t159931 = add(t159930, dt_68581); set(t159928, NM(2516), t159931, SITE(99400)); t159931; });
if ((({ const Value t159932 = o_68621; const Value t159934 = get(t159932, NM(1307), SITE(99401)); const double t159935 = (num(t159934) - num(dt_68581)); set(t159932, NM(1307), Value(t159935), SITE(99402)); t159935; }) <= 0.0)) {
{
(void)({ const Value t159936 = o_68621; const Value t159938 = get(t159936, NM(1307), SITE(99403)); const Value t159939 = add(t159938, Value(0.3)); set(t159936, NM(1307), t159939, SITE(99404)); t159939; });
(void)({ const Value t159942 = ({ const Value t159940 = self; ({ const Value t159941[] = {o_68621, p_68623}; invoke(t159940, NM(1513), SITE(99405), t159941, uint32_t(2)); }); }); set(o_68621, NM(2525), t159942, SITE(99406)); t159942; });
if (truthy(({ const Value t159948 = ({ const Value t159947 = ({ const Value t159946 = ({ const Value t159945 = ({ const Value t159944 = ({ const bool t159943 = less(get(o_68621, NM(1236), SITE(99407)), Value(0.2), 0); !t159943 ? Value(t159943) : get(p_68623, NM(733), SITE(99408)); }); !truthy(t159944) ? t159944 : Value(less(get(o_68621, NM(370), SITE(99409)), Value(0.0), 1)); }); !truthy(t159945) ? t159945 : Value(less(get(o_68621, NM(103), SITE(99410)), s2_68582, 0)); }); !truthy(t159946) ? t159946 : Value(!truthy(get(o_68621, NM(845), SITE(99411)))); }); !truthy(t159947) ? t159947 : Value(!truthy(get(o_68621, NM(822), SITE(99412)))); }); !truthy(t159948) ? t159948 : Value(!truthy(get(o_68621, NM(2956), SITE(99413)))); }))) {
(void)({ const double t159950 = ({ Value t159949 = get(o_68621, NM(296), SITE(99414)); Jmin(num(t159949), num(get(o_68621, NM(2525), SITE(99415)))); }); set(o_68621, NM(296), Value(t159950), SITE(99416)); t159950; });
}
(void)({ const double t159951 = G.FAR2_1758; set(o_68621, NM(2980), Value(t159951), SITE(99417)); t159951; });
Value b_68658 = get(o_68621, NM(840), SITE(99418)); double far8_68659 = (({ double t159954 = ({ double t159953 = ({ Value t159952 = get(o_68621, NM(296), SITE(99419)); (num(t159952) * num(get(o_68621, NM(296), SITE(99420)))); }); (t159953 / (2.0 * num(b_68658))); }); (t159954 + (num(get(o_68621, NM(296), SITE(99421))) * 2.0)); }) + 40.0); double n3_68660 = Jmin(90.0, std::ceil((far8_68659 / G.STEP_1638)));
Value best2_68661 = add(get(o_68621, NM(296), SITE(99422)), Value(9.0));
{ double k_68662 = 1.0;
for (; (k_68662 <= n3_68660); (k_68662 = (k_68662 + 1.0))) {
{
Value q3_68663 = ({ const Value t159956 = W9_68592; ({ const Value t159957[] = {Value(({ Value t159960 = add(({ Value t159959 = get(p_68623, NM(152), SITE(99423)); add(t159959, Value(({ double t159958 = k_68662; (t159958 * num(get(o_68621, NM(370), SITE(99424)))); }))); }), Value(0.5)); (num(t159960) * G.STEP_1638); }))}; invoke(t159956, NM(81), SITE(99425), t159957, uint32_t(1)); }); }); Value x_68664 = ({ const Value t159961 = self; ({ const Value t159962[] = {o_68621, q3_68663}; invoke(t159961, NM(1513), SITE(99426), t159962, uint32_t(2)); }); });
if (less(x_68664, Value((num(get(o_68621, NM(2525), SITE(99427))) - 0.2)), 0)) {
{
double dist_68665 = Jmax(0.0, (({ double t159968 = ({ double t159963 = (k_68662 - 0.5); (t159963 * G.STEP_1638); }); (t159968 - ({ double t159967 = ({ Value t159964 = get(o_68621, NM(103), SITE(99428)); (num(t159964) * num(get(o_68621, NM(370), SITE(99429)))); }); (t159967 - ({ double t159966 = ({ Value t159965 = add(get(p_68623, NM(152), SITE(99430)), Value(0.5)); (num(t159965) * G.STEP_1638); }); (t159966 * num(get(o_68621, NM(370), SITE(99431)))); })); })); }) - 14.0)); double va_68666 = std::sqrt(({ double t159969 = (num(x_68664) * num(x_68664)); (t159969 + ((2.0 * num(b_68658)) * dist_68665)); }));
if (less(Value(va_68666), best2_68661, 0)) {
{
(void)(best2_68661 = Value(va_68666));
(void)({ const Value t159970 = x_68664; set(o_68621, NM(2980), t159970, SITE(99432)); t159970; });
(void)({ const Value t159972 = ({ Value t159971 = get(o_68621, NM(103), SITE(99433)); add(t159971, Value((num(get(o_68621, NM(370), SITE(99434))) * dist_68665))); }); set(o_68621, NM(2981), t159972, SITE(99435)); t159972; });
}
}
}
}
}
} }
{
Value E2_68667 = N8_68626;
if (m3_68627) {
for (Walk t159973(listed({Value(60.0), Value((150.0 + (num(get(o_68621, NM(296), SITE(99436))) * 2.0))), Value((170.0 + (num(get(o_68621, NM(296), SITE(99437))) * 7.0)))})); t159973.next();) { Value a3_68668 = t159973.now();
{
Value c2_68669 = ({ const Value t159974 = W9_68592; ({ const Value t159975[] = {({ Value t159976 = get(o_68621, NM(103), SITE(99438)); add(t159976, Value((num(get(o_68621, NM(370), SITE(99439))) * num(a3_68668)))); })}; invoke(t159974, NM(81), SITE(99440), t159975, uint32_t(1)); }); });
(void)(E2_68667 = Value(({ Value t159977 = E2_68667; Jmin(num(t159977), num((less(get(o_68621, NM(370), SITE(99443)), Value(0.0), 1) ? get(c2_68669, NM(126), SITE(99441)) : get(c2_68669, NM(2017), SITE(99442))))); })));
}
}
}
(void)({ const double t159978 = (num(E2_68667) - 1.0); set(o_68621, NM(1286), Value(t159978), SITE(99444)); t159978; });
(void)({ const bool t159979 = less(E2_68667, N8_68626, 0); set(o_68621, NM(225), Value(t159979), SITE(99445)); t159979; });
}
}
}
if (equal(get(o_68621, NM(152), SITE(99446)), TX(2164))) {
(void)({ const double t159983 = ({ Value t159982 = get(o_68621, NM(296), SITE(99447)); Jmin(num(t159982), num(({ const Value t159980[] = {Value((8.5 - ({ double t159981 = (45.0 * num(get(p_68623, NM(674), SITE(99448)))); (t159981 * num(get(o_68621, NM(370), SITE(99449)))); }))), Value(2.6), get(o_68621, NM(13), SITE(99450))}; call(G.clamp4_264, undefined, t159980, uint32_t(3)); }))); }); set(o_68621, NM(296), Value(t159983), SITE(99451)); t159983; });
}
Value want2_68628 = get(o_68621, NM(2525), SITE(99452));
Value A3_68629 = ({ const Value t159984 = self; ({ const Value t159985[] = {o_68621, get(o_68621, NM(81), SITE(99453)), G.F1_1765}; invoke(t159984, NM(256), SITE(99454), t159985, uint32_t(3)); }); });
Value lead_68630 = get(A3_68629, NM(149), SITE(99455)); Value lv_68631 = get(A3_68629, NM(3068), SITE(99456)); Value whoLead_68632 = get(A3_68629, NM(425), SITE(99457));
if (less(get(o_68621, NM(370), SITE(99458)), Value(0.0), 1)) {
(void)({ const Value t159986 = get(self, NM(3014), SITE(99459)); ({ const Value t159987[] = {o_68621, dt_68581, A3_68629, Value((({ double t159988 = (num(s2_68582) - num(get(o_68621, NM(103), SITE(99460)))); (t159988 - (num(get(o_68621, NM(85), SITE(99461))) / 2.0)); }) - me_68596)), get(o_68621, NM(2525), SITE(99462)), N8_68626}; invoke(t159986, NM(681), SITE(99463), t159987, uint32_t(6)); }); });
}
if ((std::fabs(({ Value t159989 = get(o_68621, NM(428), SITE(99464)); (num(t159989) - num(get(o_68621, NM(81), SITE(99465)))); })) > 0.3)) {
{
Value B14_68670 = ({ const Value t159990 = self; ({ const Value t159991[] = {o_68621, get(o_68621, NM(428), SITE(99466)), G.F25_1766}; invoke(t159990, NM(256), SITE(99467), t159991, uint32_t(3)); }); });
if ((({ Value t159992 = get(B14_68670, NM(149), SITE(99468)); less(t159992, lead_68630, 0); }) && !((((m3_68627 && ({ Value t159993 = get(o_68621, NM(428), SITE(99469)); less(t159993, Value((num(get(o_68621, NM(81), SITE(99470))) - 0.45)), 0); })) && less(get(A3_68629, NM(158), SITE(99471)), Value(70.0), 0)) && ({ Value t159994 = get(A3_68629, NM(3073), SITE(99472)); less(t159994, add(get(o_68621, NM(296), SITE(99473)), Value(1.0)), 1); })) && ({ Value t159996 = get(B14_68670, NM(149), SITE(99474)); less(t159996, Value((4.5 + (Jpow(Jmax(0.0, ({ Value t159995 = get(o_68621, NM(296), SITE(99475)); (num(t159995) - num(get(B14_68670, NM(3068), SITE(99476)))); })), 2.0) / 14.0))), 1); })))) {
{
(void)(lead_68630 = get(B14_68670, NM(149), SITE(99477)));
(void)(lv_68631 = get(B14_68670, NM(3068), SITE(99478)));
(void)(whoLead_68632 = get(B14_68670, NM(425), SITE(99479)));
}
}
}
}
if (truthy(get(o_68621, NM(225), SITE(99480)))) {
{
Value B14_68671 = ({ const Value t159997 = self; ({ const Value t159998[] = {o_68621, ({ const Value t159999 = self; ({ const Value t160000[] = {o_68621, Value((({ Value t160002 = get(o_68621, NM(776), SITE(99483)); less(t160002, get(o_68621, NM(1286), SITE(99484)), 1); }) ? (num(get(o_68621, NM(776), SITE(99481))) - 1.0) : ({ double t160001 = (num(N8_68626) - 1.0); Jmin(t160001, num(add(get(o_68621, NM(776), SITE(99482)), Value(1.0)))); }))), q2_68624}; invoke(t159999, NM(715), SITE(99485), t160000, uint32_t(3)); }); }), G.F25_1766}; invoke(t159997, NM(256), SITE(99486), t159998, uint32_t(3)); }); });
if (({ Value t160003 = get(B14_68671, NM(149), SITE(99487)); less(t160003, lead_68630, 0); })) {
{
(void)(lead_68630 = Value(Jmax(1.0, num(get(B14_68671, NM(149), SITE(99488))))));
(void)(lv_68631 = get(B14_68671, NM(3068), SITE(99489)));
}
}
}
}
bool odd3_68633 = (!truthy(get(st6_68589, NM(442), SITE(99490))) && (less(v_68583, Value((-0.3)), 0) || (less(v_68583, Value(0.4), 0) && inLane2_68598))); double gap3_68634 = (({ double t160004 = (num(s2_68582) - num(get(o_68621, NM(103), SITE(99491)))); (t160004 - (num(get(o_68621, NM(85), SITE(99492))) / 2.0)); }) - me_68596);
if ((((odd3_68633 && less(get(o_68621, NM(370), SITE(99493)), Value(0.0), 1)) && (gap3_68634 > ((-num(get(o_68621, NM(85), SITE(99494)))) - 6.0))) && (gap3_68634 < (95.0 - (Jmin(0.0, num(v_68583)) * 4.0))))) {
(void)(want2_68628 = Value(Jmin(num(want2_68628), (7.0 + (Jmax(0.0, (gap3_68634 + (Jmin(0.0, num(v_68583)) * 3.0))) * 0.22)))));
} else {
if (((((((idler_68594 && !truthy(get(here3_68584, NM(487), SITE(99495)))) && less(get(o_68621, NM(370), SITE(99496)), Value(0.0), 1)) && (gap3_68634 > (-num(get(o_68621, NM(85), SITE(99497)))))) && (gap3_68634 < (m3_68627 ? 80.0 : 130.0))) && !truthy(get(o_68621, NM(822), SITE(99498)))) && !truthy(({ const bool t160006 = m3_68627; !t160006 ? Value(t160006) : ({ const Value t160005 = get(o_68621, NM(776), SITE(99499)); truthy(t160005) ? t160005 : Value(less(get(o_68621, NM(81), SITE(99500)), Value(0.3), 1)); }); })))) {
(void)(want2_68628 = Value((num(want2_68628) * 0.8)));
}
}
if ((((((idler_68594 && !truthy(calm2_68590)) && ((gap3_68634 * num(get(o_68621, NM(370), SITE(99501)))) > 0.0)) && ({ Value t160007 = get(o_68621, NM(2952), SITE(99502)); equal(t160007, ({ 0.0; undefined; })); })) && !truthy(get(o_68621, NM(822), SITE(99503)))) && less(Value(std::fabs(d_68622)), ({ const Value t160009 = o_68621; Value t160008 = get(t160009, NM(3090), SITE(99504)); if (!truthy(t160008)) { t160008 = Value(({ double t160012 = Jmax(9.0, ({ Value t160011 = get(o_68621, NM(296), SITE(99506)); (num(t160011) * (0.45 + (1.5 * num(({ const Value t160010 = self; invoke(t160010, NM(1383), SITE(99507), nullptr, uint32_t(0)); }))))); })); (t160012 + (num(get(o_68621, NM(85), SITE(99508))) / 2.0)); })); set(t160009, NM(3090), t160008, SITE(99505)); } t160008; }), 0))) {
(void)({ const Value t160013 = get(self, NM(1446), SITE(99509)); ({ const Value t160014[] = {o_68621, Value(odd3_68633), Value(less(v_68583, Value((-0.3)), 0)), get(here3_68584, NM(487), SITE(99510))}; invoke(t160013, NM(2952), SITE(99511), t160014, uint32_t(4)); }); });
}
if (((((((odd3_68633 && less(get(o_68621, NM(370), SITE(99512)), Value(0.0), 1)) && less(get(o_68621, NM(296), SITE(99513)), Value(0.6), 0)) && (gap3_68634 > (-1.0))) && (gap3_68634 < 12.0)) && ({ Value t160015 = get(o_68621, NM(2952), SITE(99514)); !equal(t160015, ({ 0.0; undefined; })); })) && (({ const double t160020 = (num(({ const Value t160019 = get(o_68621, NM(1069), SITE(99515)); !t160019.none() ? t160019 : Value((truthy(({ const Value t160018 = get(self, NM(393), SITE(99518)); truthy(t160018) ? t160018 : get(self, NM(2359), SITE(99519)); })) ? (3.0 + (8.0 * num(({ const Value t160016 = self; invoke(t160016, NM(1383), SITE(99516), nullptr, uint32_t(0)); })))) : (7.0 + (16.0 * num(({ const Value t160017 = self; invoke(t160017, NM(1383), SITE(99517), nullptr, uint32_t(0)); })))))); })) - num(dt_68581)); set(o_68621, NM(1069), Value(t160020), SITE(99520)); t160020; }) < 0.0))) {
{
(void)({ const Value t160021 = ({ 0.0; undefined; }); set(o_68621, NM(1069), t160021, SITE(99521)); t160021; });
(void)({ const Value t160022 = ({ 0.0; undefined; }); set(o_68621, NM(2952), t160022, SITE(99522)); t160022; });
}
}
if ((((((((equal(whoLead_68632, self) && inLane2_68598) && less(get(self, NM(143), SITE(99523)), Value(0.7), 1)) && less(v_68583, Value(20.0), 1)) && ({ Value t160023 = want2_68628; less(t160023, add(v_68583, Value(3.0)), 1); })) && less(lead_68630, Value(45.0), 0)) && !truthy(get(o_68621, NM(822), SITE(99524)))) && !truthy(get(o_68621, NM(834), SITE(99525))))) {
{
(void)({ const Value t160025 = add(({ const Value t160024 = get(o_68621, NM(1567), SITE(99526)); truthy(t160024) ? t160024 : Value(0.0); }), dt_68581); set(o_68621, NM(1567), t160025, SITE(99527)); t160025; });
if ((less(get(o_68621, NM(1567), SITE(99528)), Value(5.0), 1) && !less(get(o_68621, NM(2177), SITE(99529)), Value(1.0), 1))) {
{
(void)({ const Value t160027 = add(({ const Value t160026 = get(o_68621, NM(2177), SITE(99530)); truthy(t160026) ? t160026 : Value(0.0); }), Value(1.0)); set(o_68621, NM(2177), t160027, SITE(99531)); t160027; });
(void)({ const double t160028 = (-22.0); set(o_68621, NM(1567), Value(t160028), SITE(99532)); t160028; });
(void)({ const double t160029 = 0.42; set(o_68621, NM(66), Value(t160029), SITE(99533)); t160029; });
}
}
}
} else {
if (less(get(o_68621, NM(1567), SITE(99534)), Value(0.0), 1)) {
(void)({ const double t160030 = 0.0; set(o_68621, NM(1567), Value(t160030), SITE(99535)); t160030; });
}
}
if (truthy(get(o_68621, NM(999), SITE(99536)))) {
{
if (((less(get(o_68621, NM(3061), SITE(99537)), Value(0.1), 1) && ({ Value t160032 = get(o_68621, NM(103), SITE(99538)); less(t160032, add(({ Value t160031 = add(s2_68582, Value(me_68596)); add(t160031, Value((num(get(o_68621, NM(85), SITE(99539))) / 2.0))); }), Value(5.0)), 0); })) && !truthy(get(get(self, NM(1512), SITE(99540)), NM(3017), SITE(99541))))) {
{
(void)({ const double t160033 = 0.56; set(o_68621, NM(2206), Value(t160033), SITE(99542)); t160033; });
(void)({ const double t160034 = 0.2; set(o_68621, NM(2983), Value(t160034), SITE(99543)); t160034; });
(void)({ const bool t160035 = false; set(o_68621, NM(1224), Value(t160035), SITE(99544)); t160035; });
}
} else {
(void)({ const bool t160036 = false; set(o_68621, NM(999), Value(t160036), SITE(99545)); t160036; });
}
}
}
if (less(get(o_68621, NM(3061), SITE(99546)), Value(0.0), 1)) {
{
(void)({ const Value t160037 = o_68621; const Value t160039 = get(t160037, NM(3061), SITE(99547)); const double t160040 = (num(t160039) - num(dt_68581)); set(t160037, NM(3061), Value(t160040), SITE(99548)); t160040; });
if (({ Value t160041 = get(o_68621, NM(103), SITE(99549)); less(t160041, add(s2_68582, Value(14.0)), 0); })) {
{
Value L5_68672 = get(({ const Value t160042 = get(self, NM(474), SITE(99550)); ({ const Value t160043[] = {get(o_68621, NM(103), SITE(99551))}; invoke(t160042, NM(81), SITE(99552), t160043, uint32_t(1)); }); }), NM(733), SITE(99553));
(void)(want2_68628 = Value(({ Value t160047 = want2_68628; Jmax(num(t160047), ({ Value t160045 = get(o_68621, NM(440), SITE(99554)); Value t160046 = add(v_68583, Value(4.5)); Jmin(Jmin(num(t160045), num(t160046)), (truthy(L5_68672) ? ({ double t160044 = (num(L5_68672) / 3.6); (t160044 * num(element(get(get(self, NM(790), SITE(99555)), NM(159), SITE(99556)), 2.0))); }) : 99.0)); })); })));
}
}
}
}
if ((equal(get(o_68621, NM(2985), SITE(99557)), Value(2.0)) && less(v_68583, Value(3.0), 3))) {
(void)(want2_68628 = Value(({ Value t160048 = want2_68628; Jmax(num(t160048), num(get(o_68621, NM(3058), SITE(99558)))); })));
}
if (less(get(o_68621, NM(805), SITE(99559)), Value(0.0), 1)) {
(void)({ const Value t160049 = o_68621; const Value t160051 = get(t160049, NM(805), SITE(99560)); const double t160052 = (num(t160051) - num(dt_68581)); set(t160049, NM(805), Value(t160052), SITE(99561)); t160052; });
}
if (less(get(o_68621, NM(2957), SITE(99562)), Value(0.0), 1)) {
{
(void)({ const Value t160053 = o_68621; const Value t160055 = get(t160053, NM(2957), SITE(99563)); const double t160056 = (num(t160055) - num(dt_68581)); set(t160053, NM(2957), Value(t160056), SITE(99564)); t160056; });
if ((!m3_68627 || equal(get(o_68621, NM(776), SITE(99565)), Value(0.0)))) {
(void)(want2_68628 = Value((num(want2_68628) * 0.88)));
}
}
}
if (less(get(o_68621, NM(2453), SITE(99566)), Value(0.0), 1)) {
(void)({ const Value t160057 = o_68621; const Value t160059 = get(t160057, NM(2453), SITE(99567)); const double t160060 = (num(t160059) - num(dt_68581)); set(t160057, NM(2453), Value(t160060), SITE(99568)); t160060; });
}
if (({ Value t160061 = get(o_68621, NM(2992), SITE(99569)); !equal(t160061, ({ 0.0; undefined; })); })) {
(void)(want2_68628 = get(o_68621, NM(2992), SITE(99570)));
} else {
if (truthy(get(o_68621, NM(2), SITE(99571)))) {
(void)(want2_68628 = Value(Jmax(1.0, ({ Value t160064 = (truthy(get(p_68623, NM(733), SITE(99578))) ? Value(({ Value t160063 = want2_68628; Jmax(num(t160063), ({ double t160062 = (num(get(p_68623, NM(733), SITE(99572))) / 3.6); (t160062 * num(element((truthy(get(o_68621, NM(834), SITE(99577))) ? get(get(self, NM(790), SITE(99573)), NM(834), SITE(99574)) : get(get(self, NM(790), SITE(99575)), NM(159), SITE(99576))), 2.0))); })); })) : add(want2_68628, Value(6.0))); Value t160065 = get(o_68621, NM(440), SITE(99579)); Jmin(Jmin(num(t160064), num(t160065)), num(add(v_68583, get(o_68621, NM(2), SITE(99580))))); }))));
}
}
{
Value c2_68673 = get(get(self, NM(845), SITE(99581)), NM(2970), SITE(99582)); Value i2_68674 = (truthy(c2_68673) ? ({ const Value t160066 = get(c2_68673, NM(117), SITE(99583)); ({ const Value t160067[] = {o_68621}; invoke(t160066, NM(229), SITE(99584), t160067, uint32_t(1)); }); }) : Value(0.0));
if (less(i2_68674, Value(0.0), 1)) {
{
Value q3_68675 = ({ Value t160068 = get(c2_68673, NM(117), SITE(99585)); element(t160068, (num(i2_68674) - 1.0)); }); double g_68676 = ({ double t160072 = ({ double t160070 = ({ Value t160069 = get(q3_68675, NM(103), SITE(99586)); (num(t160069) - num(get(o_68621, NM(103), SITE(99587)))); }); (t160070 * num(get(o_68621, NM(370), SITE(99588)))); }); (t160072 - (num(({ Value t160071 = get(q3_68675, NM(85), SITE(99589)); add(t160071, get(o_68621, NM(85), SITE(99590))); })) / 2.0)); });
(void)(want2_68628 = Value(({ Value t160073 = want2_68628; Jmin(num(t160073), Jmax(0.0, num(add(get(q3_68675, NM(296), SITE(99591)), Value(((g_68676 - 9.0) * 0.5)))))); })));
}
}
}
double full_68635 = ({ Value t160077 = ({ const Value t160074[] = {o_68621}; call(G.drive_1637, undefined, t160074, uint32_t(1)); }); (num(t160077) - ({ double t160076 = ({ double t160075 = G.G6_1757; (t160075 * num(get(p_68623, NM(674), SITE(99592)))); }); (t160076 * num(get(o_68621, NM(370), SITE(99593)))); })); }); Value soft9_68636 = (truthy(get(o_68621, NM(2976), SITE(99595))) ? Value(0.95) : get(o_68621, NM(839), SITE(99594)));
Value a2_68637 = Value((({ Value t160084 = get(o_68621, NM(296), SITE(99601)); less(t160084, want2_68628, 0); }) ? ({ double t160081 = ({ Value t160080 = ({ const Value t160078 = get(o_68621, NM(2976), SITE(99596)); truthy(t160078) ? t160078 : get(o_68621, NM(838), SITE(99597)); }); (num(t160080) * (1.0 - Jpow(({ Value t160079 = get(o_68621, NM(296), SITE(99598)); (num(t160079) / Jmax(2.0, num(want2_68628))); }), 4.0))); }); Jmin(t160081, ((full_68635 > 0.0) ? (num(soft9_68636) * full_68635) : full_68635)); }) : (-({ double t160083 = (num(get(o_68621, NM(840), SITE(99599))) * 1.6); Jmin(t160083, (({ Value t160082 = get(o_68621, NM(296), SITE(99600)); (num(t160082) - num(want2_68628)); }) * 0.9)); }))));
if ((({ Value t160085 = get(o_68621, NM(296), SITE(99602)); less(t160085, want2_68628, 3); }) && less(Value(full_68635), a2_68637, 0))) {
(void)(a2_68637 = Value(full_68635));
}
if (({ Value t160086 = get(o_68621, NM(2980), SITE(99603)); less(t160086, Value(G.FAR2_1758), 0); })) {
{
double x_68677 = ({ double t160088 = ({ Value t160087 = get(o_68621, NM(2981), SITE(99604)); (num(t160087) - num(get(o_68621, NM(103), SITE(99605)))); }); (t160088 * num(get(o_68621, NM(370), SITE(99606)))); }); double va_68678 = std::sqrt(({ double t160090 = ({ Value t160089 = get(o_68621, NM(2980), SITE(99607)); (num(t160089) * num(get(o_68621, NM(2980), SITE(99608)))); }); (t160090 + ((2.0 * num(get(o_68621, NM(840), SITE(99609)))) * Jmax(0.0, x_68677))); }));
if (less(Value(va_68678), add(want2_68628, Value(4.0)), 0)) {
(void)(a2_68637 = Value(({ Value t160093 = a2_68637; Jmin(num(t160093), num(({ const Value t160091[] = {Value(({ double t160092 = ((x_68677 > 0.0) ? (-num(get(o_68621, NM(840), SITE(99610)))) : 0.0); (t160092 + ((va_68678 - num(get(o_68621, NM(296), SITE(99611)))) * 1.3)); })), Value((-4.0)), Value(3.0)}; call(G.clamp4_264, undefined, t160091, uint32_t(3)); }))); })));
}
}
}
(void)({ const bool t160094 = false; set(o_68621, NM(1570), Value(t160094), SITE(99612)); t160094; });
double bar4_68638 = 99.0;
for (Walk t160095(get(self, NM(2984), SITE(99613))); t160095.next();) { Value h4_68679 = t160095.now();
if (truthy(({ const Value t160100 = (less(get(o_68621, NM(370), SITE(99616)), Value(0.0), 1) ? get(h4_68679, NM(491), SITE(99614)) : get(h4_68679, NM(1719), SITE(99615))); !truthy(t160100) ? t160100 : Value(!truthy(({ Value t160097; t160097 = ({ const Value t160098 = get(h4_68679, NM(735), SITE(99617)); if (t160098.none()) goto L160096; ({ const Value t160099[] = {o_68621}; invoke(t160098, NM(84), SITE(99618), t160099, uint32_t(1)); }); }); L160096: t160097; }))); }))) {
{
double x_68680 = ({ double t160104 = ({ double t160103 = ({ double t160102 = ({ Value t160101 = get(h4_68679, NM(103), SITE(99619)); (num(t160101) - num(get(o_68621, NM(103), SITE(99620)))); }); (t160102 * num(get(o_68621, NM(370), SITE(99621)))); }); (t160103 - num(get(h4_68679, NM(295), SITE(99622)))); }); (t160104 - (num(get(o_68621, NM(85), SITE(99623))) / 2.0)); });
if (((x_68680 > 1.0) && (x_68680 < 250.0))) {
{
(void)(bar4_68638 = Jmin(bar4_68638, x_68680));
double b_68681 = 1.5; double va_68682 = std::sqrt(((2.0 * b_68681) * Jmax(0.0, (x_68680 - 8.0))));
(void)({ const bool t160105 = true; set(o_68621, NM(1570), Value(t160105), SITE(99624)); t160105; });
if (less(Value(va_68682), add(get(o_68621, NM(296), SITE(99625)), Value(5.0)), 0)) {
(void)(a2_68637 = Value(({ Value t160108 = a2_68637; Jmin(num(t160108), num(({ const Value t160106[] = {Value(({ double t160107 = ((x_68680 > 8.0) ? ((-b_68681) * (less(get(o_68621, NM(296), SITE(99626)), Value(1.0), 1) ? 1.0 : 0.0)) : (-4.0)); (t160107 + ((va_68682 - num(get(o_68621, NM(296), SITE(99627)))) * 1.3)); })), Value((-6.0)), Value(2.0)}; call(G.clamp4_264, undefined, t160106, uint32_t(3)); }))); })));
}
}
}
}
}
}
if (({ Value t160109 = get(o_68621, NM(621), SITE(99628)); less(t160109, get(self, NM(502), SITE(99629)), 1); })) {
(void)(a2_68637 = Value(({ Value t160112 = a2_68637; Jmin(num(t160112), (less(get(o_68621, NM(296), SITE(99633)), Value(0.3), 1) ? (-Jmin(9.0, (({ double t160111 = ({ Value t160110 = get(o_68621, NM(296), SITE(99630)); (num(t160110) * num(get(o_68621, NM(296), SITE(99631)))); }); (t160111 / (2.0 * Jmax(0.4, (((std::fabs(d_68622) - me_68596) - (num(get(o_68621, NM(85), SITE(99632))) / 2.0)) - 2.5)))); }) * 1.1))) : (-4.0))); })));
}
if (less(get(o_68621, NM(2137), SITE(99634)), Value(0.0), 1)) {
{
(void)({ const Value t160113 = o_68621; const Value t160115 = get(t160113, NM(2137), SITE(99635)); const double t160116 = (num(t160115) - num(dt_68581)); set(t160113, NM(2137), Value(t160116), SITE(99636)); t160116; });
(void)(a2_68637 = Value(({ Value t160118 = a2_68637; Jmin(num(t160118), (truthy(({ const Value t160117 = get(o_68621, NM(776), SITE(99637)); !truthy(t160117) ? t160117 : get(o_68621, NM(2993), SITE(99638)); })) ? 0.0 : (-1.9))); })));
}
}
if (({ Value t160119 = get(o_68621, NM(2690), SITE(99639)); !equal(t160119, ({ 0.0; undefined; })); })) {
(void)(a2_68637 = ({ const Value t160120[] = {get(o_68621, NM(2690), SITE(99640)), Value((-4.0)), Value(Jmax(0.2, (0.98 * full_68635)))}; call(G.clamp4_264, undefined, t160120, uint32_t(3)); }));
}
double safe2_68639 = ({ Value t160131 = ((equal(get(o_68621, NM(2985), SITE(99643)), Value(1.0)) && equal(whoLead_68632, self)) ? ({ const Value t160121 = get(self, NM(3014), SITE(99641)); ({ const Value t160122[] = {o_68621}; invoke(t160121, NM(673), SITE(99642), t160122, uint32_t(1)); }); }) : Value(0.0)); Jmax(num(t160131), ({ double t160130 = (3.0 + (({ Value t160123 = get(o_68621, NM(296), SITE(99644)); (num(t160123) * num(get(o_68621, NM(359), SITE(99645)))); }) * 0.75)); (t160130 + (({ Value t160129 = get(o_68621, NM(296), SITE(99651)); less(t160129, lv_68631, 1); }) ? ({ double t160126 = ({ Value t160125 = get(o_68621, NM(296), SITE(99646)); (num(t160125) * ({ Value t160124 = get(o_68621, NM(296), SITE(99647)); (num(t160124) - num(lv_68631)); })); }); (t160126 / (truthy(get(o_68621, NM(2976), SITE(99648))) ? 9.0 : 6.0)); }) : (({ Value t160128 = get(o_68621, NM(296), SITE(99649)); (num(t160128) * ({ Value t160127 = get(o_68621, NM(296), SITE(99650)); (num(t160127) - num(lv_68631)); })); }) / 7.0))); })); });
if ((less(lead_68630, Value((safe2_68639 * 2.2)), 0) && (safe2_68639 > 0.0))) {
(void)(a2_68637 = Value(({ Value t160132 = a2_68637; (num(t160132) - (2.2 * Jpow((safe2_68639 / Jmax(1.5, num(lead_68630))), 2.0))); })));
}
if (((((((((((((less(get(o_68621, NM(370), SITE(99652)), Value(0.0), 1) && !truthy(get(o_68621, NM(1570), SITE(99653)))) && inLane2_68598) && less(s2_68582, get(o_68621, NM(103), SITE(99654)), 0)) && !odd3_68633) && (std::fabs(({ Value t160133 = get(self, NM(143), SITE(99655)); (num(t160133) - num(get(o_68621, NM(81), SITE(99656)))); })) < 0.5)) && less(v_68583, add(get(o_68621, NM(296), SITE(99657)), Value(0.2)), 1)) && ((num(v_68583) - num(get(o_68621, NM(296), SITE(99658)))) < 12.0)) && !truthy(get(o_68621, NM(2975), SITE(99659)))) && less(lead_68630, Value((safe2_68639 * 0.9)), 1)) && ({ Value t160134 = get(o_68621, NM(2980), SITE(99660)); less(t160134, Value(G.FAR2_1758), 3); })) && ({ Value t160135 = get(o_68621, NM(296), SITE(99661)); less(t160135, add(get(o_68621, NM(2525), SITE(99662)), Value(3.0)), 0); })) && (!truthy(get(p_68623, NM(733), SITE(99663))) || ({ Value t160138 = get(o_68621, NM(296), SITE(99664)); less(t160138, Value(({ double t160137 = (num(get(p_68623, NM(733), SITE(99665))) / 3.6); (t160137 * num(({ Value t160136 = get(get(self, NM(790), SITE(99666)), NM(159), SITE(99667)); element(t160136, (truthy(get(o_68621, NM(834), SITE(99668))) ? 0.0 : 1.0)); }))); })), 0); })))) {
{
double b_68683 = ({ double t160140 = Jpow((num(v_68583) - num(get(o_68621, NM(296), SITE(99669)))), 2.0); (t160140 / (2.0 * Jmax(0.6, (({ double t160139 = ((-gap3_68634) - num(get(o_68621, NM(85), SITE(99670)))); (t160139 - num(get(self, NM(85), SITE(99671)))); }) - 1.0)))); });
if ((b_68683 > 0.8)) {
(void)(a2_68637 = Value(Jmax(num(a2_68637), Jmin(5.0, (b_68683 * 1.3)))));
}
}
}
if (truthy(get(o_68621, NM(1135), SITE(99672)))) {
(void)(a2_68637 = Value(Jmin(num(a2_68637), (-3.0))));
}
(void)(a2_68637 = ({ const Value t160141[] = {a2_68637, Value((truthy(({ const Value t160145 = get(o_68621, NM(225), SITE(99676)); !truthy(t160145) ? t160145 : Value(less(lead_68630, Value(2.0), 0)); })) ? (-3.5) : (((!truthy(get(o_68621, NM(834), SITE(99673))) && ({ Value t160142 = get(o_68621, NM(296), SITE(99674)); less(t160142, lv_68631, 1); })) && ({ Value t160144 = lead_68630; less(t160144, Value((4.0 + (Jpow(({ Value t160143 = get(o_68621, NM(296), SITE(99675)); (num(t160143) - num(lv_68631)); }), 2.0) / 11.0))), 0); })) ? (-9.2) : (-7.5)))), Value(6.0)}; call(G.clamp4_264, undefined, t160141, uint32_t(3)); }));
{
bool free4_68684 = ((((((((less(get(o_68621, NM(296), SITE(99677)), Value(1.6), 0) && less(want2_68628, Value(1.0), 1)) && !truthy(get(o_68621, NM(2985), SITE(99678)))) && !truthy(get(o_68621, NM(1570), SITE(99679)))) && !({ Value t160146 = get(o_68621, NM(621), SITE(99680)); less(t160146, get(self, NM(502), SITE(99681)), 1); })) && less(get(A3_68629, NM(149), SITE(99682)), Value(3.5), 1)) && !truthy(get(o_68621, NM(1135), SITE(99683)))) && ({ Value t160147 = get(o_68621, NM(2690), SITE(99684)); equal(t160147, ({ 0.0; undefined; })); })) && !(less(get(o_68621, NM(2980), SITE(99685)), Value(1.0), 0) && (({ double t160149 = ({ Value t160148 = get(o_68621, NM(2981), SITE(99686)); (num(t160148) - num(get(o_68621, NM(103), SITE(99687)))); }); (t160149 * num(get(o_68621, NM(370), SITE(99688)))); }) < 12.0)));
if ((free4_68684 && less(get(o_68621, NM(296), SITE(99689)), Value(0.3), 0))) {
(void)({ const Value t160151 = add(({ const Value t160150 = get(o_68621, NM(3075), SITE(99690)); truthy(t160150) ? t160150 : Value(0.0); }), dt_68581); set(o_68621, NM(3075), t160151, SITE(99691)); t160151; });
} else {
if (!free4_68684) {
(void)({ const double t160152 = 0.0; set(o_68621, NM(3075), Value(t160152), SITE(99692)); t160152; });
}
}
if (({ Value t160153 = get(o_68621, NM(3075), SITE(99693)); less(t160153, Value(G.PATIENCE_1763), 1); })) {
{
if (less(get(o_68621, NM(296), SITE(99694)), Value(1.5), 1)) {
(void)({ const double t160154 = (G.PATIENCE_1763 - 0.5); set(o_68621, NM(3075), Value(t160154), SITE(99695)); t160154; });
} else {
(void)(a2_68637 = Value(Jmax(num(a2_68637), 0.7)));
}
}
}
(void)(a2_68637 = ({ const Value t160155 = self; ({ const Value t160156[] = {o_68621, A3_68629, a2_68637, Value(gap3_68634), Value(m3_68627), Value((odd3_68633 && less(v_68583, Value((-0.3)), 1)))}; invoke(t160155, NM(3091), SITE(99696), t160156, uint32_t(6)); }); }));
}
if (less(get(o_68621, NM(370), SITE(99697)), Value(0.0), 1)) {
{
if (truthy(({ const Value t160159 = get(o_68621, NM(3065), SITE(99698)); !truthy(t160159) ? t160159 : ({ const Value t160158 = ({ const bool t160157 = less(get(o_68621, NM(81), SITE(99699)), Value(0.12), 0); t160157 ? Value(t160157) : get(o_68621, NM(776), SITE(99700)); }); truthy(t160158) ? t160158 : Value(m3_68627); }); }))) {
(void)({ const bool t160160 = false; set(o_68621, NM(3065), Value(t160160), SITE(99701)); t160160; });
}
(void)({ const bool t160162 = ((less(get(o_68621, NM(2985), SITE(99702)), Value(1.0), 1) && ({ Value t160161 = get(o_68621, NM(2206), SITE(99703)); !equal(t160161, ({ 0.0; undefined; })); })) || !!truthy(get(o_68621, NM(3065), SITE(99704)))); set(o_68621, NM(3092), Value(t160162), SITE(99705)); t160162; });
(void)({ const bool t160163 = equal(get(o_68621, NM(2985), SITE(99706)), Value(3.0)); set(o_68621, NM(1257), Value(t160163), SITE(99707)); t160163; });
}
}
if (truthy(({ const Value t160166 = ({ const bool t160165 = less(get(o_68621, NM(370), SITE(99708)), Value(0.0), 0); !t160165 ? Value(t160165) : ({ const Value t160164 = lengthOf(get(self, NM(3064), SITE(99709)), SITE(99710)); truthy(t160164) ? t160164 : get(o_68621, NM(3046), SITE(99711)); }); }); !truthy(t160166) ? t160166 : Value(less(get(q2_68624, NM(302), SITE(99712)), Value(2.0), 0)); }))) {
(void)(a2_68637 = ({ const Value t160167 = self; ({ const Value t160168[] = {o_68621, a2_68637, dt_68581}; invoke(t160167, NM(3093), SITE(99713), t160168, uint32_t(3)); }); }));
}
if (((less(get(o_68621, NM(370), SITE(99714)), Value(0.0), 1) && less(get(o_68621, NM(776), SITE(99715)), Value(0.0), 1)) && (({ Value t160169 = get(self, NM(502), SITE(99716)); (num(t160169) - num(get(self, NM(3094), SITE(99717)))); }) < 1.0))) {
(void)(a2_68637 = ({ const Value t160170 = self; ({ const Value t160171[] = {o_68621, a2_68637}; invoke(t160170, NM(3095), SITE(99718), t160171, uint32_t(2)); }); }));
}
(void)({ const Value t160172 = a2_68637; set(o_68621, NM(60), t160172, SITE(99719)); t160172; });
Value v0_68640 = get(o_68621, NM(296), SITE(99720));
(void)({ const double t160174 = Jmax(0.0, num(({ Value t160173 = get(o_68621, NM(296), SITE(99721)); add(t160173, Value((num(a2_68637) * num(dt_68581)))); }))); set(o_68621, NM(296), Value(t160174), SITE(99722)); t160174; });
if (truthy(({ const Value t160182 = ({ const Value t160181 = ({ const Value t160180 = ({ const Value t160177 = ({ const bool t160176 = ({ Value t160175 = get(o_68621, NM(2206), SITE(99723)); !equal(t160175, ({ 0.0; undefined; })); }); !t160176 ? Value(t160176) : get(o_68621, NM(20), SITE(99724)); }); !truthy(t160177) ? t160177 : Value(less(get(o_68621, NM(296), SITE(99725)), Value(0.7), 0)); }); !truthy(t160180) ? t160180 : Value((std::fabs(({ Value t160179 = get(o_68621, NM(2206), SITE(99726)); (num(t160179) - num((less(get(o_68621, NM(370), SITE(99730)), Value(0.0), 1) ? get(o_68621, NM(81), SITE(99727)) : ({ Value t160178 = get(o_68621, NM(81), SITE(99728)); add(t160178, get(q2_68624, NM(302), SITE(99729))); })))); })) > 0.06)); }); !truthy(t160181) ? t160181 : Value(less(lead_68630, Value(2.2), 1)); }); !truthy(t160182) ? t160182 : Value((bar4_68638 > 6.0)); }))) {
(void)({ const double t160184 = ({ Value t160183 = get(o_68621, NM(296), SITE(99731)); Jmax(num(t160183), Jmin(0.7, num(add(v0_68640, Value((1.5 * num(dt_68581))))))); }); set(o_68621, NM(296), Value(t160184), SITE(99732)); t160184; });
}
if (truthy(({ const bool t160188 = ({ Value t160185 = a2_68637; less(t160185, Value((truthy(get(o_68621, NM(834), SITE(99733))) ? (-0.6) : (-0.8))), 0); }); t160188 ? Value(t160188) : ({ const bool t160187 = less(get(o_68621, NM(296), SITE(99734)), Value(0.4), 0); !t160187 ? Value(t160187) : ({ const bool t160186 = less(lead_68630, Value(9.0), 0); t160186 ? Value(t160186) : get(o_68621, NM(1570), SITE(99735)); }); }); }))) {
{
(void)({ const Value t160190 = (less(get(o_68621, NM(296), SITE(99736)), Value(0.4), 0) ? Value(0.5) : ({ const Value t160189[] = {Value((0.35 + (((-num(a2_68637)) - 0.6) * 0.11))), Value(0.35), Value(1.0)}; call(G.clamp4_264, undefined, t160189, uint32_t(3)); })); set(o_68621, NM(392), t160190, SITE(99737)); t160190; });
(void)({ const double t160191 = 0.35; set(o_68621, NM(761), Value(t160191), SITE(99738)); t160191; });
}
} else {
if ((({ const Value t160192 = o_68621; const Value t160194 = get(t160192, NM(761), SITE(99739)); const double t160195 = (num(t160194) - num(dt_68581)); set(t160192, NM(761), Value(t160195), SITE(99740)); t160195; }) <= 0.0)) {
(void)({ const double t160196 = 0.0; set(o_68621, NM(392), Value(t160196), SITE(99741)); t160196; });
}
}
double ds_68641 = (({ Value t160197 = get(o_68621, NM(296), SITE(99742)); (num(t160197) * num(get(o_68621, NM(370), SITE(99743)))); }) * num(dt_68581));
if (equal(get(o_68621, NM(3067), SITE(99744)), Value(2.0))) {
{
(void)(ds_68641 = ((-0.6) * num(dt_68581)));
(void)({ const double t160198 = 0.0; set(o_68621, NM(296), Value(t160198), SITE(99745)); t160198; });
}
}
if (equal(whoLead_68632, self)) {
{
if ((((gap3_68634 < 0.6) && (gap3_68634 > (-3.0))) && !truthy(({ const Value t160199 = get(self, NM(3014), SITE(99746)); ({ const Value t160200[] = {o_68621}; invoke(t160199, NM(159), SITE(99747), t160200, uint32_t(1)); }); })))) {
(void)(ds_68641 = ({ double t160201 = ds_68641; Jmin(t160201, Jmax(0.0, (num(v_68583) * num(dt_68581)))); }));
}
}
} else {
if ((((less(lead_68630, Value(0.8), 0) && less(lead_68630, Value((-2.5)), 1)) && !truthy(get(o_68621, NM(225), SITE(99748)))) && (std::fabs(({ Value t160202 = get(whoLead_68632, NM(81), SITE(99749)); (num(t160202) - num(get(o_68621, NM(81), SITE(99750)))); })) < 0.5))) {
{
double m__68685 = Jmax(0.0, ({ double t160203 = (num(lv_68631) * num(dt_68581)); (t160203 + ((num(lead_68630) - 0.8) * 0.2)); }));
if ((std::fabs(ds_68641) > m__68685)) {
{
(void)(ds_68641 = (m__68685 * num(get(o_68621, NM(370), SITE(99751)))));
(void)({ const double t160207 = ({ Value t160206 = get(o_68621, NM(296), SITE(99752)); Jmin(num(t160206), ({ Value t160205 = lv_68631; Jmax(num(t160205), ({ Value t160204 = get(o_68621, NM(296), SITE(99753)); (num(t160204) - (9.0 * num(dt_68581))); })); })); }); set(o_68621, NM(296), Value(t160207), SITE(99754)); t160207; });
}
}
}
}
}
if (((less(v_68583, Value((-0.3)), 0) && less(get(o_68621, NM(370), SITE(99755)), Value(0.0), 1)) && less(s2_68582, get(o_68621, NM(103), SITE(99756)), 1))) {
{
(void)({ const Value t160210 = ({ const Value t160208 = get(self, NM(3014), SITE(99757)); ({ const Value t160209[] = {o_68621, A3_68629, Value(gap3_68634), v_68583}; invoke(t160208, NM(158), SITE(99758), t160209, uint32_t(4)); }); }); set(o_68621, NM(3047), t160210, SITE(99759)); t160210; });
if (less(get(o_68621, NM(3047), SITE(99760)), Value(0.0), 0)) {
{
(void)(ds_68641 = ({ double t160211 = ds_68641; Jmin(t160211, (num(get(o_68621, NM(3047), SITE(99761))) * num(dt_68581))); }));
(void)({ const double t160213 = Jmax(0.0, ({ Value t160212 = get(o_68621, NM(296), SITE(99762)); (num(t160212) - (9.0 * num(dt_68581))); })); set(o_68621, NM(296), Value(t160213), SITE(99763)); t160213; });
}
}
}
} else {
(void)({ const double t160214 = 0.0; set(o_68621, NM(3047), Value(t160214), SITE(99764)); t160214; });
}
if (less(get(o_68621, NM(370), SITE(99765)), Value(0.0), 1)) {
{
if ((ds_68641 < 0.0)) {
{
(void)(ds_68641 = ({ double t160217 = ds_68641; Jmax(t160217, Jmin(0.0, ({ Value t160216 = ({ const Value t160215 = get(o_68621, NM(3063), SITE(99766)); truthy(t160215) ? t160215 : Value(0.0); }); (num(t160216) - G.BACK_1728); }))); }));
(void)({ const double t160220 = ({ Value t160219 = ({ const Value t160218 = get(o_68621, NM(3063), SITE(99767)); truthy(t160218) ? t160218 : Value(0.0); }); (num(t160219) - ds_68641); }); set(o_68621, NM(3063), Value(t160220), SITE(99768)); t160220; });
}
} else {
if ((less(get(o_68621, NM(296), SITE(99769)), Value(3.0), 1) && (gap3_68634 > 15.0))) {
(void)({ const double t160221 = 0.0; set(o_68621, NM(3063), Value(t160221), SITE(99770)); t160221; });
}
}
}
}
if (({ Value t160222 = get(o_68621, NM(296), SITE(99771)); less(t160222, Value((num(v0_68640) - (9.4 * num(dt_68581)))), 0); })) {
(void)({ const double t160223 = (num(v0_68640) - (9.4 * num(dt_68581))); set(o_68621, NM(296), Value(t160223), SITE(99772)); t160223; });
}
(void)({ const Value t160224 = o_68621; const Value t160226 = get(t160224, NM(103), SITE(99773)); const Value t160227 = add(t160226, Value(ds_68641)); set(t160224, NM(103), t160227, SITE(99774)); t160227; });
(void)({ const Value t160228 = o_68621; const Value t160230 = get(t160228, NM(374), SITE(99775)); const Value t160231 = add(t160230, Value(({ double t160232 = ds_68641; (t160232 * num(get(o_68621, NM(370), SITE(99776)))); }))); set(t160228, NM(374), t160231, SITE(99777)); t160231; });
(void)({ const Value t160233 = self; ({ const Value t160234[] = {o_68621, dt_68581, s2_68582, v_68583, made(SHAPE(1670), {want2_68628, lead_68630, lv_68631, Value(odd3_68633), Value(gap3_68634), Value(idler_68594), Value(inLane2_68598), hold4_68595, Value(me_68596), Value(m3_68627), q2_68624, N8_68626, whoLead_68632})}; invoke(t160233, NM(685), SITE(99778), t160234, uint32_t(5)); }); });
bool dodge_68642 = ((less(get(o_68621, NM(370), SITE(99779)), Value(0.0), 0) && less(get(q2_68624, NM(126), SITE(99780)), Value(1.5), 0)) && ((((less(get(self, NM(143), SITE(99781)), Value(0.3), 1) && less(N1_68601, Value(2.0), 0)) || (equal(get(self, NM(792), SITE(99782)), Value(1.0)) && less(N1_68601, Value(2.0), 0))) && ({ Value t160236 = get(o_68621, NM(103), SITE(99783)); less(t160236, Value((({ double t160235 = (num(s2_68582) - me_68596); (t160235 - (num(get(o_68621, NM(85), SITE(99784))) / 2.0)); }) - 4.0)), 1); })) && ({ double t160237 = (num(get(o_68621, NM(103), SITE(99785))) - num(s2_68582)); (t160237 < (90.0 + (num(add(Value(Jmax(0.0, num(v_68583))), get(o_68621, NM(296), SITE(99786)))) * 3.0))); })));
(void)({ const double t160238 = Jmax(0.0, (num(get(o_68621, NM(66), SITE(99787))) - num(dt_68581))); set(o_68621, NM(66), Value(t160238), SITE(99788)); t160238; });
(void)({ const double t160245 = ({ Value t160244 = get(o_68621, NM(66), SITE(99789)); Jmax(num(t160244), (truthy(({ const bool t160243 = (dodge_68642 && less(get(o_68621, NM(103), SITE(99790)), s2_68582, 1)); !t160243 ? Value(t160243) : ({ const Value t160239 = self; ({ const Value t160240[] = {o_68621, Value(({ double t160242 = ({ double t160241 = ((num(get(o_68621, NM(103), SITE(99791))) - num(s2_68582)) - me_68596); (t160241 - (num(get(o_68621, NM(85), SITE(99792))) / 2.0)); }); (t160242 / Jmax(2.0, num(add(Value(Jmax(0.0, num(v_68583))), get(o_68621, NM(296), SITE(99793)))))); }))}; invoke(t160239, NM(2997), SITE(99794), t160240, uint32_t(2)); }); }); })) ? 0.4 : 0.0)); }); set(o_68621, NM(399), Value(t160245), SITE(99795)); t160245; });
bool wide4_68643 = (((((idler_68594 && !odd3_68633) && less(get(o_68621, NM(370), SITE(99796)), Value(0.0), 1)) && equal(get(o_68621, NM(776), SITE(99797)), Value(0.0))) && (gap3_68634 > ((-num(get(o_68621, NM(85), SITE(99798)))) - 8.0))) && (gap3_68634 < (m3_68627 ? (90.0 + (num(get(o_68621, NM(296), SITE(99799))) * 5.0)) : 90.0)));
if (((less(get(o_68621, NM(2453), SITE(99800)), Value(0.0), 1) && equal(get(o_68621, NM(776), SITE(99801)), Value(1.0))) && less(get(o_68621, NM(81), SITE(99802)), Value(0.3), 0))) {
{
(void)({ const double t160246 = 0.0; set(o_68621, NM(776), Value(t160246), SITE(99803)); t160246; });
(void)({ const double t160247 = 0.0; set(o_68621, NM(2516), Value(t160247), SITE(99804)); t160247; });
}
}
if ((((((wide4_68643 && m3_68627) && !truthy(get(o_68621, NM(225), SITE(99805)))) && less(lead_68630, Value(20.0), 1)) && less(get(({ const Value t160248 = self; ({ const Value t160249[] = {o_68621, Value(1.0), G.F25_1766}; invoke(t160248, NM(256), SITE(99806), t160249, uint32_t(3)); }); }), NM(149), SITE(99807)), Value(15.0), 1)) && ({ Value t160254 = get(G.F25_1766, NM(158), SITE(99808)); less(t160254, Value((20.0 + (({ Value t160253 = get(G.F25_1766, NM(3073), SITE(99813)); less(t160253, get(o_68621, NM(296), SITE(99814)), 1); }) ? ({ double t160252 = (({ Value t160250 = get(G.F25_1766, NM(3073), SITE(99809)); (num(t160250) - num(get(o_68621, NM(296), SITE(99810)))); }) * 1.4); (t160252 + (Jpow(({ Value t160251 = get(G.F25_1766, NM(3073), SITE(99811)); (num(t160251) - num(get(o_68621, NM(296), SITE(99812)))); }), 2.0) / 3.6)); }) : 0.0))), 1); }))) {
{
(void)({ const double t160255 = 1.0; set(o_68621, NM(776), Value(t160255), SITE(99815)); t160255; });
(void)({ const double t160256 = 0.0; set(o_68621, NM(2516), Value(t160256), SITE(99816)); t160256; });
}
}
if ((((((m3_68627 && less(get(o_68621, NM(370), SITE(99817)), Value(0.0), 1)) && ({ Value t160257 = get(o_68621, NM(776), SITE(99818)); less(t160257, Value((num(get(o_68621, NM(81), SITE(99819))) - 0.35)), 0); })) && inLane2_68598) && less(s2_68582, get(o_68621, NM(103), SITE(99820)), 0)) && (std::fabs(({ Value t160258 = get(self, NM(143), SITE(99821)); (num(t160258) - num(get(o_68621, NM(776), SITE(99822)))); })) < 0.7))) {
{
double g_68686 = ({ double t160260 = (num(get(o_68621, NM(103), SITE(99823))) - num(s2_68582)); (t160260 - (num(({ Value t160259 = get(o_68621, NM(85), SITE(99824)); add(t160259, get(self, NM(85), SITE(99825))); })) / 2.0)); }); double dv3_68687 = (num(v_68583) - num(get(o_68621, NM(296), SITE(99826))));
if ((g_68686 < (3.0 + (Jmax(0.0, dv3_68687) * 1.9)))) {
{
(void)({ const double t160262 = ({ double t160261 = (num(N8_68626) - 1.0); Jmin(t160261, std::ceil((num(get(o_68621, NM(81), SITE(99827))) - 0.3))); }); set(o_68621, NM(776), Value(t160262), SITE(99828)); t160262; });
(void)({ const double t160263 = 0.0; set(o_68621, NM(2516), Value(t160263), SITE(99829)); t160263; });
(void)({ const double t160264 = 1.2; set(o_68621, NM(1038), Value(t160264), SITE(99830)); t160264; });
}
}
}
}
(void)({ const Value t160265 = get(self, NM(3014), SITE(99831)); ({ const Value t160266[] = {o_68621}; invoke(t160265, NM(3098), SITE(99832), t160266, uint32_t(1)); }); });
if (!odd3_68633) {
{
Value r4_68688 = ({ const Value t160267 = get(self, NM(15), SITE(99833)); ({ const Value t160268[] = {o_68621, dt_68581, lead_68630, whoLead_68632, want2_68628}; invoke(t160267, NM(681), SITE(99834), t160268, uint32_t(5)); }); });
if (!equal(r4_68688, null)) {
{
(void)({ const Value t160269 = r4_68688; set(o_68621, NM(2206), t160269, SITE(99835)); t160269; });
(void)({ const double t160270 = 0.2; set(o_68621, NM(2983), Value(t160270), SITE(99836)); t160270; });
(void)({ const bool t160271 = false; set(o_68621, NM(1224), Value(t160271), SITE(99837)); t160271; });
}
}
}
}
bool slip3_68644 = ({ Value t160272 = get(o_68621, NM(2206), SITE(99838)); !equal(t160272, ({ 0.0; undefined; })); }); Value base11_68645 = ({ const Value t160273 = self; ({ const Value t160274[] = {o_68621, get(o_68621, NM(776), SITE(99839)), q2_68624}; invoke(t160273, NM(715), SITE(99840), t160274, uint32_t(3)); }); }); Value stays2_68646 = ({ const bool t160278 = ((!slip3_68644 && !odd3_68633) && less((less(get(o_68621, NM(370), SITE(99844)), Value(0.0), 1) ? get(o_68621, NM(81), SITE(99841)) : ({ Value t160275 = get(o_68621, NM(81), SITE(99842)); add(t160275, get(q2_68624, NM(302), SITE(99843))); })), Value((-0.25)), 0)); !t160278 ? Value(t160278) : ({ const Value t160276 = l_68597; ({ const Value t160277[] = {Value(function(w10711, "", 1, {o_68621, q2_68624}, 2))}; invoke(t160276, NM(73), SITE(99845), t160277, uint32_t(1)); }); }); }); Value side8_68647 = (truthy(stays2_68646) ? get(o_68621, NM(81), SITE(99846)) : (slip3_68644 ? (less(get(o_68621, NM(370), SITE(99850)), Value(0.0), 1) ? get(o_68621, NM(2206), SITE(99847)) : Value(({ Value t160279 = get(o_68621, NM(2206), SITE(99848)); (num(t160279) - num(get(q2_68624, NM(302), SITE(99849)))); }))) : (less(get(o_68621, NM(370), SITE(99866)), Value(0.0), 0) ? ((dodge_68642 && !equal(get(o_68621, NM(152), SITE(99852)), TX(2164))) ? Value((num(base11_68645) - Jmin(0.24, (Jmax(0.0, ({ Value t160281 = add(Value(1.9), get(q2_68624, NM(57), SITE(99851))); (num(t160281) - num(({ const Value t160280[] = {o_68621}; call(G.halfOf_1700, undefined, t160280, uint32_t(1)); }))); })) / 3.7)))) : base11_68645) : ((less(get(o_68621, NM(2453), SITE(99864)), Value(0.0), 1) && equal(get(o_68621, NM(776), SITE(99865)), Value(0.0))) ? Value((less(get(q2_68624, NM(203), SITE(99853)), Value(1.5), 1) ? (-0.78) : (-0.55))) : (((wide4_68643 && !m3_68627) || (((less(base11_68645, Value(0.0), 0) && less(get(self, NM(143), SITE(99862)), Value((-0.2)), 0)) && (gap3_68634 > ((-num(get(o_68621, NM(85), SITE(99863)))) - 12.0))) && (gap3_68634 < 70.0))) ? ((m3_68627 || less(get(o_68621, NM(370), SITE(99859)), Value(0.0), 0)) ? Value((truthy(({ const Value t160282 = self; ({ const Value t160283[] = {o_68621}; invoke(t160282, NM(735), SITE(99855), t160283, uint32_t(1)); }); })) ? (0.35 + (0.1 * Jmin(0.0, num(get(q2_68624, NM(1422), SITE(99854)))))) : 0.1)) : ({ const Value t160284 = self; ({ const Value t160285[] = {o_68621, Value((truthy(({ const Value t160286 = self; ({ const Value t160287[] = {o_68621}; invoke(t160286, NM(735), SITE(99857), t160287, uint32_t(1)); }); })) ? (0.35 + (0.1 * Jmin(0.0, num(get(q2_68624, NM(1422), SITE(99856)))))) : 0.1))}; invoke(t160284, NM(245), SITE(99858), t160285, uint32_t(2)); }); })) : ((less(get(o_68621, NM(2957), SITE(99860)), Value(0.0), 1) && equal(get(o_68621, NM(776), SITE(99861)), Value(0.0))) ? Value((-0.3)) : base11_68645)))))); Value to2_68648 = ({ const Value t160291 = (less(side8_68647, Value((num(base11_68645) - (equal(get(o_68621, NM(152), SITE(99870)), TX(2164)) ? 0.05 : 0.2))), 0) ? Value(Jmax(num(side8_68647), Jmin(num(base11_68645), ({ Value t160290 = ({ const Value t160288 = self; ({ const Value t160289[] = {o_68621}; invoke(t160288, NM(673), SITE(99867), t160289, uint32_t(1)); }); }); (num(t160290) - num((less(get(o_68621, NM(370), SITE(99869)), Value(0.0), 1) ? Value(0.0) : get(q2_68624, NM(302), SITE(99868))))); })))) : side8_68647); set(o_68621, NM(428), t160291, SITE(99871)); t160291; }); Value rate_68649 = ((({ Value t160296 = get(o_68621, NM(2986), SITE(99884)); !equal(t160296, ({ 0.0; undefined; })); }) && slip3_68644) ? ({ const Value t160292 = get(get(self, NM(1512), SITE(99872)), NM(846), SITE(99873)); ({ const Value t160293[] = {o_68621}; invoke(t160292, NM(1715), SITE(99874), t160293, uint32_t(1)); }); }) : Value((slip3_68644 ? ({ double t160294 = (truthy(get(o_68621, NM(1224), SITE(99875))) ? 1.25 : 0.8); Jmin(t160294, (truthy(get(o_68621, NM(1224), SITE(99878))) ? (0.1 + (num(get(o_68621, NM(296), SITE(99876))) * 0.14)) : (0.32 + (num(get(o_68621, NM(296), SITE(99877))) * 0.1)))); }) : ({ double t160295 = (odd3_68633 ? 1.3 : (less(get(o_68621, NM(2453), SITE(99880)), Value(0.0), 1) ? 1.1 : (truthy(get(o_68621, NM(2976), SITE(99879))) ? 0.85 : 0.7))); Jmin(t160295, ((dodge_68642 && less(get(o_68621, NM(296), SITE(99883)), Value(0.05), 1)) ? Jmax(0.3, (0.05 + (num(get(o_68621, NM(296), SITE(99881))) * 0.14))) : (0.05 + (num(get(o_68621, NM(296), SITE(99882))) * 0.14)))); })))); double turn8_68650 = (truthy(({ const Value t160297 = get(o_68621, NM(2985), SITE(99893)); !truthy(t160297) ? t160297 : Value((slip3_68644 || ((equal(get(o_68621, NM(2985), SITE(99894)), Value(1.0)) && less(get(o_68621, NM(296), SITE(99895)), Value(2.0), 0)) && (gap3_68634 < 14.0)))); })) ? ((less(get(o_68621, NM(2985), SITE(99885)), Value(3.0), 0) && (!slip3_68644 || less(to2_68648, add(get(o_68621, NM(81), SITE(99886)), Value(0.05)), 1))) ? (-1.0) : 0.0) : (((((!slip3_68644 && !dodge_68642) && (less(get(o_68621, NM(370), SITE(99888)), Value(0.0), 1) || m3_68627)) && !((less(get(o_68621, NM(81), SITE(99889)), Value((-0.12)), 0) && less(get(o_68621, NM(370), SITE(99890)), Value(0.0), 1)) && less(to2_68648, get(o_68621, NM(81), SITE(99891)), 1))) && (std::fabs((num(to2_68648) - num(get(o_68621, NM(81), SITE(99892))))) > 0.1)) ? (less(to2_68648, get(o_68621, NM(81), SITE(99887)), 1) ? (-1.0) : 1.0) : 0.0));
if (!slip3_68644) {
(void)({ const bool t160298 = false; set(o_68621, NM(20), Value(t160298), SITE(99896)); t160298; });
}
(void)({ const Value t160300 = (truthy(({ const double t160299 = turn8_68650; !truthy(t160299) ? Value(t160299) : Value(equal(Value(turn8_68650), get(o_68621, NM(653), SITE(99898)))); })) ? add(get(o_68621, NM(1986), SITE(99897)), dt_68581) : Value(0.0)); set(o_68621, NM(1986), t160300, SITE(99899)); t160300; });
(void)({ const double t160305 = (truthy(({ const Value t160304 = ({ const Value t160303 = ({ const double t160301 = turn8_68650; !truthy(t160301) ? Value(t160301) : Value(!equal(Value(turn8_68650), get(o_68621, NM(653), SITE(99900)))); }); !truthy(t160303) ? t160303 : Value((std::fabs(num(({ const Value t160302 = get(o_68621, NM(786), SITE(99901)); truthy(t160302) ? t160302 : Value(0.0); }))) > 0.03)); }); !truthy(t160304) ? t160304 : Value(!less(get(o_68621, NM(2453), SITE(99902)), Value(0.0), 1)); })) ? 0.0 : turn8_68650); set(o_68621, NM(653), Value(t160305), SITE(99903)); t160305; });
if (truthy(({ const Value t160312 = ({ const Value t160311 = ({ const Value t160310 = ({ const Value t160309 = ({ const Value t160308 = ({ const Value t160307 = ({ const double t160306 = turn8_68650; !truthy(t160306) ? Value(t160306) : Value(less(get(o_68621, NM(1986), SITE(99904)), Value(1.0), 0)); }); !truthy(t160307) ? t160307 : Value(less(get(o_68621, NM(370), SITE(99905)), Value(0.0), 1)); }); !truthy(t160308) ? t160308 : Value((m3_68627 || (turn8_68650 > 0.0))); }); !truthy(t160309) ? t160309 : Value(!odd3_68633); }); !truthy(t160310) ? t160310 : Value(!truthy(get(o_68621, NM(225), SITE(99906)))); }); !truthy(t160311) ? t160311 : Value((std::fabs((num(to2_68648) - num(get(o_68621, NM(81), SITE(99907))))) > 0.6)); }); !truthy(t160312) ? t160312 : Value((std::fabs((num(to2_68648) - num(get(o_68621, NM(776), SITE(99908))))) < 0.1)); }))) {
{
Value B14_68691 = ({ const Value t160313 = self; ({ const Value t160314[] = {o_68621, to2_68648, G.F25_1766}; invoke(t160313, NM(256), SITE(99909), t160314, uint32_t(3)); }); });
if ((({ Value t160316 = get(B14_68691, NM(158), SITE(99910)); less(t160316, Value((2.0 + (Jmax(0.0, ({ Value t160315 = get(B14_68691, NM(3073), SITE(99911)); (num(t160315) - num(get(o_68621, NM(296), SITE(99912)))); })) * 2.4))), 0); }) || less(get(B14_68691, NM(149), SITE(99913)), Value(1.0), 0))) {
{
(void)({ const double t160318 = Jmax(0.0, ({ double t160317 = (num(N8_68626) - 1.0); Jmin(t160317, Jround(num(get(o_68621, NM(81), SITE(99914))))); })); set(o_68621, NM(776), Value(t160318), SITE(99915)); t160318; });
(void)({ const double t160319 = 0.0; set(o_68621, NM(2516), Value(t160319), SITE(99916)); t160319; });
(void)({ const double t160320 = 0.0; set(o_68621, NM(1986), Value(t160320), SITE(99917)); t160320; });
}
}
}
}
Value at0_68651 = get(o_68621, NM(81), SITE(99918)); Value V0_68652 = ({ const Value t160321 = get(o_68621, NM(786), SITE(99919)); truthy(t160321) ? t160321 : Value(0.0); }); bool wall6_68653 = ((less(add(at0_68651, (less(get(o_68621, NM(370), SITE(99921)), Value(0.0), 0) ? get(q2_68624, NM(302), SITE(99920)) : Value(0.0))), Value((-0.12)), 0) && less(to2_68648, add(at0_68651, Value(0.03)), 1)) && ({ Value t160324 = add(at0_68651, (less(get(o_68621, NM(370), SITE(99923)), Value(0.0), 0) ? get(q2_68624, NM(302), SITE(99922)) : Value(0.0))); less(t160324, ({ const Value t160322 = self; ({ const Value t160323[] = {o_68621}; invoke(t160322, NM(673), SITE(99924), t160323, uint32_t(1)); }); }), 0); }));
if (less(get(o_68621, NM(1038), SITE(99925)), Value(0.0), 1)) {
(void)({ const Value t160325 = o_68621; const Value t160327 = get(t160325, NM(1038), SITE(99926)); const double t160328 = (num(t160327) - num(dt_68581)); set(t160325, NM(1038), Value(t160328), SITE(99927)); t160328; });
}
Value go4_68654 = ({ const Value t160331 = ({ const Value t160330 = ({ const bool t160329 = (((((((!truthy(turn8_68650) || less(get(o_68621, NM(2985), SITE(99928)), Value(1.0), 1)) || less(get(o_68621, NM(1038), SITE(99929)), Value(0.0), 1)) || (less(to2_68648, Value(0.2), 1) && less(to2_68648, Value(0.4), 0))) || (((less(to2_68648, Value(0.0), 3) && less(to2_68648, Value(0.4), 0)) && less(at0_68651, Value(0.5), 0)) && less(get(o_68621, NM(370), SITE(99930)), Value(0.0), 1))) || less(get(o_68621, NM(1986), SITE(99931)), Value(1.0), 3)) || less(get(o_68621, NM(2453), SITE(99932)), Value(0.0), 1)) || odd3_68633); t160329 ? Value(t160329) : get(o_68621, NM(822), SITE(99933)); }); truthy(t160330) ? t160330 : get(o_68621, NM(2956), SITE(99934)); }); truthy(t160331) ? t160331 : Value(equal(get(o_68621, NM(152), SITE(99935)), TX(2164))); }); double lo_68655 = (less(get(o_68621, NM(370), SITE(99937)), Value(0.0), 0) ? (-num(get(q2_68624, NM(302), SITE(99936)))) : 0.0); Value mid6_68656 = (truthy(go4_68654) ? to2_68648 : ({ const Value t160332[] = {Value(Jround(num(get(o_68621, NM(81), SITE(99938))))), Value(lo_68655), Value(((lo_68655 + Jmax(1.0, num(N8_68626))) - 1.0))}; call(G.clamp4_264, undefined, t160332, uint32_t(3)); })); bool sets2_68657 = ((!truthy(go4_68654) && (std::fabs((num(to2_68648) - num(mid6_68656))) > 0.5)) && (({ double t160333 = (num(mid6_68656) - num(get(o_68621, NM(81), SITE(99939)))); (t160333 * (num(to2_68648) - num(get(o_68621, NM(81), SITE(99940))))); }) > 0.02));
(void)({ const Value t160334 = self; ({ const Value t160335[] = {o_68621, (sets2_68657 ? mid6_68656 : to2_68648), Value((truthy(({ const Value t160336 = go4_68654; truthy(t160336) ? t160336 : Value(sets2_68657); })) ? 1.0 : 0.0)), dt_68581, (wall6_68653 ? Value(1.25) : rate_68649), (truthy(({ const bool t160340 = wall6_68653; t160340 ? Value(t160340) : ({ const bool t160339 = slip3_68644; !t160339 ? Value(t160339) : ({ const bool t160338 = ({ Value t160337 = get(o_68621, NM(2986), SITE(99943)); !equal(t160337, ({ 0.0; undefined; })); }); t160338 ? Value(t160338) : get(o_68621, NM(1224), SITE(99944)); }); }); })) ? Value(2.0) : Value(((((slip3_68644 || dodge_68642) || odd3_68633) || less(get(o_68621, NM(2453), SITE(99941)), Value(0.0), 1)) || less(get(o_68621, NM(1038), SITE(99942)), Value(0.0), 1))))}; invoke(t160334, NM(2612), SITE(99945), t160335, uint32_t(6)); }); });
if (truthy(({ const bool t160343 = (less(get(o_68621, NM(370), SITE(99946)), Value(0.0), 1) && !equal(get(o_68621, NM(81), SITE(99947)), at0_68651)); !t160343 ? Value(t160343) : ({ const Value t160341 = get(self, NM(3014), SITE(99948)); ({ const Value t160342[] = {o_68621, at0_68651}; invoke(t160341, NM(432), SITE(99949), t160342, uint32_t(2)); }); }); }))) {
{
(void)({ const Value t160344 = at0_68651; set(o_68621, NM(81), t160344, SITE(99950)); t160344; });
(void)({ const double t160345 = 0.0; set(o_68621, NM(786), Value(t160345), SITE(99951)); t160345; });
}
}
if (!equal(get(o_68621, NM(81), SITE(99952)), at0_68651)) {
{
for (Walk t160346(l_68597); t160346.next();) { Value q3_68692 = t160346.now();
if ((((!equal(q3_68692, o_68621) && ({ Value t160347 = get(q3_68692, NM(370), SITE(99953)); equal(t160347, get(o_68621, NM(370), SITE(99954))); })) && !truthy(get(q3_68692, NM(780), SITE(99955)))) && ({ double t160350 = std::fabs(({ Value t160348 = get(q3_68692, NM(103), SITE(99956)); (num(t160348) - num(get(o_68621, NM(103), SITE(99957)))); })); (t160350 < ((num(({ Value t160349 = get(q3_68692, NM(85), SITE(99958)); add(t160349, get(o_68621, NM(85), SITE(99959))); })) / 2.0) + 0.4)); }))) {
{
double n3_68693 = std::fabs(({ Value t160351 = get(o_68621, NM(81), SITE(99960)); (num(t160351) - num(get(q3_68692, NM(81), SITE(99961)))); })); double W_2_68694 = Jmax(0.5, num(({ Value t160360 = ({ double t160357 = (num(add(({ Value t160354 = ({ const Value t160352[] = {o_68621}; call(G.halfOf_1700, undefined, t160352, uint32_t(1)); }); add(t160354, ({ const Value t160353[] = {q3_68692}; call(G.halfOf_1700, undefined, t160353, uint32_t(1)); })); }), Value(0.05))) / 3.7); add(Value(t160357), ({ const Value t160355 = self; ({ const Value t160356[] = {o_68621}; invoke(t160355, NM(2435), SITE(99962), t160356, uint32_t(1)); }); })); }); add(t160360, ({ const Value t160358 = self; ({ const Value t160359[] = {q3_68692}; invoke(t160358, NM(2435), SITE(99963), t160359, uint32_t(1)); }); })); }))); double F_2_68695 = ({ double t160362 = (G.FIRMER_1705 * 1.15); (t160362 * num(({ const Value t160361[] = {o_68621, Value(2.0)}; call(G.sway_1706, undefined, t160361, uint32_t(2)); }))); });
if ((n3_68693 >= std::fabs((num(at0_68651) - num(get(q3_68692, NM(81), SITE(99964))))))) {
continue;
}
if ((n3_68693 < W_2_68694)) {
{
(void)({ const Value t160363 = at0_68651; set(o_68621, NM(81), t160363, SITE(99965)); t160363; });
(void)({ const double t160364 = 0.0; set(o_68621, NM(786), Value(t160364), SITE(99966)); t160364; });
break;
}
}
if (((({ Value t160367 = ({ const Value t160365 = get(o_68621, NM(786), SITE(99967)); truthy(t160365) ? t160365 : Value(0.0); }); (num(t160367) * ({ Value t160366 = get(q3_68692, NM(81), SITE(99968)); (num(t160366) - num(get(o_68621, NM(81), SITE(99969)))); })); }) > 0.0) && ((n3_68693 - (({ Value t160368 = get(o_68621, NM(786), SITE(99970)); (num(t160368) * num(get(o_68621, NM(786), SITE(99971)))); }) / (2.0 * F_2_68695))) < W_2_68694))) {
{
double w2_68696 = Jsign(num(get(o_68621, NM(786), SITE(99972)))); double k_68697 = Jmax(0.0, ({ double t160369 = Jmax((num(V0_68652) * w2_68696), 0.0); (t160369 - (F_2_68695 * num(dt_68581))); }));
if (((num(get(o_68621, NM(786), SITE(99973))) * w2_68696) > k_68697)) {
(void)({ const double t160370 = (w2_68696 * k_68697); set(o_68621, NM(786), Value(t160370), SITE(99974)); t160370; });
}
}
}
}
}
}
}
}
if (less(dt_68581, Value(0.0), 1)) {
(void)({ const Value t160376 = ({ Value t160375 = ({ const Value t160371 = get(o_68621, NM(1300), SITE(99975)); truthy(t160371) ? t160371 : Value(0.0); }); add(t160375, Value(({ double t160374 = ({ double t160373 = (((num(get(o_68621, NM(81), SITE(99976))) - num(at0_68651)) / num(dt_68581)) * 3.7); (t160373 - num(({ const Value t160372 = get(o_68621, NM(1300), SITE(99977)); truthy(t160372) ? t160372 : Value(0.0); }))); }); (t160374 * Jmin(1.0, (num(dt_68581) * 8.0))); }))); }); set(o_68621, NM(1300), t160376, SITE(99978)); t160376; });
}
(void)({ const Value t160377 = (((slip3_68644 && less(get(o_68621, NM(2206), SITE(99982)), Value((-0.4)), 0)) && !truthy(get(o_68621, NM(20), SITE(99983)))) ? TX(11846) : (less(get(o_68621, NM(2453), SITE(99981)), Value(0.0), 1) ? TX(11847) : (((((dodge_68642 || slip3_68644) || less(get(o_68621, NM(2957), SITE(99980)), Value(0.0), 1)) || (less(to2_68648, Value(0.2), 1) && less(to2_68648, Value(0.4), 0))) || (less(base11_68645, Value(0.0), 0) && less(to2_68648, base11_68645, 1))) ? TX(11848) : (truthy(get(o_68621, NM(776), SITE(99979))) ? TX(11849) : TX(2))))); set(o_68621, NM(2291), t160377, SITE(99984)); t160377; });
}
} }
(void)({ const double t160379 = Jmax(0.0, (num(({ const Value t160378 = get(self, NM(1127), SITE(99985)); truthy(t160378) ? t160378 : Value(0.0); })) - num(dt_68581))); set(self, NM(1127), Value(t160379), SITE(99986)); t160379; });
(void)({ const double t160381 = Jmax(0.0, (num(({ const Value t160380 = get(self, NM(1123), SITE(99987)); truthy(t160380) ? t160380 : Value(0.0); })) - num(dt_68581))); set(self, NM(1123), Value(t160381), SITE(99988)); t160381; });
if (!truthy(calm2_68590)) {
(void)({ const Value t160382 = get(self, NM(1446), SITE(99989)); ({ const Value t160383[] = {dt_68581, s2_68582, v_68583, here3_68584, made(SHAPE(1671), {get(st6_68589, NM(442), SITE(99990)), get(st6_68589, NM(1511), SITE(99991)), Value(idler_68594)})}; invoke(t160382, NM(681), SITE(99992), t160383, uint32_t(5)); }); });
}
(void)({ const Value t160386 = ({ const Value t160384 = self; ({ const Value t160385[] = {s2_68582, v_68583, st6_68589, (multi_68602 ? N1_68601 : Value(1.0))}; invoke(t160384, NM(2525), SITE(99993), t160385, uint32_t(4)); }); }); set(self, NM(792), t160386, SITE(99994)); t160386; });
if (truthy(({ const Value t160388 = ({ const Value t160387 = get(self, NM(271), SITE(99995)); !truthy(t160387) ? t160387 : Value(less(get(self, NM(792), SITE(99996)), Value(0.0), 0)); }); !truthy(t160388) ? t160388 : Value(!truthy(get(st6_68589, NM(442), SITE(99997)))); }))) {
(void)({ const double t160392 = ({ Value t160391 = get(self, NM(792), SITE(99998)); Jmax(num(t160391), num(({ const Value t160389 = self; ({ const Value t160390[] = {s2_68582, v_68583}; invoke(t160389, NM(640), SITE(99999), t160390, uint32_t(2)); }); }))); }); set(self, NM(792), Value(t160392), SITE(100000)); t160392; });
}
if (((less(get(self, NM(143), SITE(100001)), Value(1.2), 1) && less(get(self, NM(792), SITE(100002)), Value(1.5), 0)) && !truthy(get(get(self, NM(1512), SITE(100003)), NM(220), SITE(100004))))) {
{
for (Walk t160393(l_68597); t160393.next();) { Value q2_68698 = t160393.now();
if ((((less(get(q2_68698, NM(370), SITE(100005)), Value(0.0), 1) && !truthy(get(q2_68698, NM(780), SITE(100006)))) && less(get(q2_68698, NM(81), SITE(100007)), Value(0.45), 1)) && less(get(q2_68698, NM(81), SITE(100008)), Value(1.55), 0))) {
{
double d_68699 = (num(get(q2_68698, NM(103), SITE(100009))) - num(s2_68582)); double g_68700 = (std::fabs(d_68699) - (num(({ Value t160394 = get(q2_68698, NM(85), SITE(100010)); add(t160394, get(self, NM(85), SITE(100011))); })) / 2.0)); double dv3_68701 = ((d_68699 > 0.0) ? (num(v_68583) - num(get(q2_68698, NM(296), SITE(100012)))) : (num(get(q2_68698, NM(296), SITE(100013))) - num(v_68583)));
if ((g_68700 < (3.0 + (Jmax(0.0, dv3_68701) * 1.6)))) {
{
(void)({ const double t160395 = 2.0; set(self, NM(792), Value(t160395), SITE(100014)); t160395; });
break;
}
}
}
}
}
}
}
(void)({ const Value t160396 = get(self, NM(1049), SITE(100015)); ({ const Value t160397[] = {dt_68581, s2_68582, v_68583, cross6_68600, (multi_68602 ? N1_68601 : Value(1.0)), st6_68589, here3_68584}; invoke(t160396, NM(681), SITE(100016), t160397, uint32_t(7)); }); });
Value F6_68604 = (truthy(({ const Value t160401 = get(get(self, NM(1512), SITE(100019)), NM(220), SITE(100020)); !truthy(t160401) ? t160401 : Value(less(({ Value t160399; t160399 = ({ const Value t160400 = get(get(self, NM(1049), SITE(100021)), NM(2982), SITE(100022)); if (t160400.none()) goto L160398; get(t160400, NM(81), SITE(100023)); }); L160398: t160399; }), Value(0.0), 0)); })) ? null : get(get(self, NM(1049), SITE(100017)), NM(2982), SITE(100018)));
Value want_68605 = get(self, NM(792), SITE(100024));
if (truthy(F6_68604)) {
(void)(want_68605 = ((less(get(F6_68604, NM(81), SITE(100030)), Value(0.0), 0) || equal(get(F6_68604, NM(81), SITE(100031)), Value(0.0))) ? get(F6_68604, NM(81), SITE(100025)) : ((less(get(self, NM(792), SITE(100028)), Value(0.3), 1) || less(get(self, NM(143), SITE(100029)), Value(0.3), 1)) ? get(F6_68604, NM(81), SITE(100026)) : get(self, NM(792), SITE(100027)))));
}
if (truthy(({ const Value t160402 = F6_68604; !truthy(t160402) ? t160402 : Value(less(get(F6_68604, NM(81), SITE(100032)), Value(0.0), 3)); }))) {
(void)({ const Value t160403 = want_68605; set(self, NM(792), t160403, SITE(100033)); t160403; });
}
if (!truthy(calm2_68590)) {
{
(void)({ const Value t160404 = get(self, NM(1185), SITE(100034)); ({ const Value t160405[] = {dt_68581}; invoke(t160404, NM(639), SITE(100035), t160405, uint32_t(1)); }); });
if (!truthy(get(st6_68589, NM(442), SITE(100036)))) {
(void)(want_68605 = ({ const Value t160406 = get(self, NM(1185), SITE(100037)); ({ const Value t160407[] = {want_68605}; invoke(t160406, NM(245), SITE(100038), t160407, uint32_t(1)); }); }));
}
}
}
{
Value I2_68702 = ({ const Value t160410 = (truthy(get(st6_68589, NM(442), SITE(100040))) ? null : ({ const Value t160408 = self; ({ const Value t160409[] = {s2_68582, v_68583, cross6_68600}; invoke(t160408, NM(1985), SITE(100039), t160409, uint32_t(3)); }); })); set(self, NM(3007), t160410, SITE(100041)); t160410; });
if (truthy(I2_68702)) {
(void)(want_68605 = ({ const Value t160411[] = {want_68605, element(I2_68702, 0.0), element(I2_68702, 1.0)}; call(G.clamp4_264, undefined, t160411, uint32_t(3)); }));
}
}
{
Value fast_68703 = ({ const Value t160418 = ({ const Value t160415 = ({ Value t160413; t160413 = ({ const Value t160414 = F6_68604; if (t160414.none()) goto L160412; get(t160414, NM(1224), SITE(100042)); }); L160412: t160413; }); truthy(t160415) ? t160415 : get(self, NM(1155), SITE(100043)); }); truthy(t160418) ? t160418 : ({ const Value t160417 = get(self, NM(271), SITE(100044)); !truthy(t160417) ? t160417 : Value(({ Value t160416 = want_68605; less(t160416, add(get(self, NM(143), SITE(100045)), Value(0.05)), 1); })); }); }); double top3_68704 = Jmin((truthy(fast_68703) ? 1.55 : (truthy(get(self, NM(271), SITE(100046))) ? 1.25 : 0.95)), (std::fabs(num(v_68583)) * 0.11)); double acc_68705 = ((less(want_68605, Value((-0.9)), 0) && (std::fabs(num(v_68583)) < 9.0)) ? 5.0 : (truthy(fast_68703) ? 2.6 : (truthy(get(self, NM(271), SITE(100047))) ? 1.9 : 1.05))); double d_68706 = ({ Value t160419 = want_68605; (num(t160419) - num(get(self, NM(143), SITE(100048)))); }); Value u_68707 = ({ const Value t160420[] = {Value((Jsign(d_68706) * Jmin((4.5 * std::fabs(d_68706)), std::sqrt(((1.7 * acc_68705) * std::fabs(d_68706)))))), Value((-top3_68704)), Value(top3_68704)}; call(G.clamp4_264, undefined, t160420, uint32_t(3)); }); Value was_68708 = get(self, NM(1583), SITE(100049));
{
double a2_68709 = (((std::fabs(num(u_68707)) < std::fabs(num(get(self, NM(1583), SITE(100050))))) || ((num(u_68707) * num(get(self, NM(1583), SITE(100051)))) < 0.0)) ? Jmax(acc_68705, 2.2) : acc_68705);
(void)({ const Value t160421 = self; const Value t160423 = get(t160421, NM(1583), SITE(100052)); const Value t160424 = add(t160423, ({ const Value t160425[] = {Value((num(u_68707) - num(get(self, NM(1583), SITE(100053))))), Value(((-a2_68709) * num(dt_68581))), Value((a2_68709 * num(dt_68581)))}; call(G.clamp4_264, undefined, t160425, uint32_t(3)); })); set(t160421, NM(1583), t160424, SITE(100054)); t160424; });
}
if ((std::fabs(num(get(self, NM(1583), SITE(100055)))) > top3_68704)) {
(void)({ const double t160426 = (Jsign(num(get(self, NM(1583), SITE(100056)))) * top3_68704); set(self, NM(1583), Value(t160426), SITE(100057)); t160426; });
}
(void)({ const Value t160427 = self; const Value t160429 = get(t160427, NM(143), SITE(100058)); const Value t160430 = add(t160429, Value((num(get(self, NM(1583), SITE(100059))) * num(dt_68581)))); set(t160427, NM(143), t160430, SITE(100060)); t160430; });
if (((std::fabs(({ Value t160431 = want_68605; (num(t160431) - num(get(self, NM(143), SITE(100061)))); })) < 0.004) && (std::fabs(num(get(self, NM(1583), SITE(100062)))) < 0.03))) {
{
(void)({ const Value t160432 = want_68605; set(self, NM(143), t160432, SITE(100063)); t160432; });
(void)({ const double t160433 = 0.0; set(self, NM(1583), Value(t160433), SITE(100064)); t160433; });
}
}
(void)({ const Value t160434 = self; const Value t160436 = get(t160434, NM(3011), SITE(100065)); const Value t160437 = add(t160436, Value(({ double t160439 = ({ double t160438 = (less(dt_68581, Value(0.0), 1) ? (((num(get(self, NM(1583), SITE(100066))) - num(was_68708)) / num(dt_68581)) * 3.7) : 0.0); (t160438 - num(get(self, NM(3011), SITE(100067)))); }); (t160439 * Jmin(1.0, (num(dt_68581) * 9.0))); }))); set(t160434, NM(3011), t160437, SITE(100068)); t160437; });
}
if ((!truthy(calm2_68590) && !truthy(get(st6_68589, NM(442), SITE(100069))))) {
(void)({ const Value t160440 = self; ({ const Value t160441[] = {dt_68581, s2_68582, v_68583, here3_68584}; invoke(t160440, NM(3099), SITE(100070), t160441, uint32_t(4)); }); });
}
(void)({ const Value t160442 = self; ({ const Value t160443[] = {s2_68582, v_68583}; invoke(t160442, NM(530), SITE(100071), t160443, uint32_t(2)); }); });
if (!truthy(calm2_68590)) {
(void)({ const Value t160444 = get(self, NM(1185), SITE(100072)); ({ const Value t160445[] = {dt_68581, get(st6_68589, NM(442), SITE(100073))}; invoke(t160444, NM(681), SITE(100074), t160445, uint32_t(2)); }); });
}
if (!truthy(get(st6_68589, NM(442), SITE(100075)))) {
(void)({ const Value t160446 = get(self, NM(1512), SITE(100076)); ({ const Value t160447[] = {s2_68582, v_68583, Value(Jmin(num(dt_68581), 0.1))}; invoke(t160446, NM(3100), SITE(100077), t160447, uint32_t(3)); }); });
} else {
(void)({ const bool t160448 = false; set(get(self, NM(1512), SITE(100078)), NM(3027), Value(t160448), SITE(100079)); t160448; });
}
if (truthy(get(self, NM(3007), SITE(100080)))) {
{
Value I2_68710 = get(self, NM(3007), SITE(100081)); double r4_68711 = ((1.5 * Jmin(num(dt_68581), 0.1)) * Jmin(1.0, (std::fabs(num(v_68583)) * 0.4)));
if (({ Value t160449 = get(self, NM(143), SITE(100082)); less(t160449, element(I2_68710, 0.0), 0); })) {
(void)({ const double t160451 = ({ Value t160450 = element(I2_68710, 0.0); Jmin(num(t160450), num(add(get(self, NM(143), SITE(100083)), Value((r4_68711 / 2.4))))); }); set(self, NM(143), Value(t160451), SITE(100084)); t160451; });
} else {
if (({ Value t160452 = get(self, NM(143), SITE(100085)); less(t160452, element(I2_68710, 1.0), 1); })) {
(void)({ const double t160454 = ({ Value t160453 = element(I2_68710, 1.0); Jmax(num(t160453), (num(get(self, NM(143), SITE(100086))) - (r4_68711 / 3.7))); }); set(self, NM(143), Value(t160454), SITE(100087)); t160454; });
}
}
}
}
return undefined;
}
// back 55909
Value w10731(const Call& c) { Globals& G = *now_; (void)c;     Value z_68827 = c[0]; Value b_68828 = c[1]; Value shops_68829 = c[2]; 
return ((less(z_68827, b_68828, 1) && ({ double t160819 = (num(shops_68829) - num(b_68828)); (t160819 > G.NEAR3_1799); })) ? add(b_68828, Value(({ double t160818 = ({ double t160817 = (num(z_68827) - num(b_68828)); (t160817 * G.NEAR3_1799); }); (t160818 / (num(shops_68829) - num(b_68828))); }))) : z_68827);
}
// function 57890
Value w11007(const Call& c) { Globals& G = *now_; (void)c;     Value __69673 = c[0]; Value i_69674 = c[1]; 
double x_69675 = ({ double t162330 = ((-0.56) + ((0.94 * ({ double t162328 = Jmod(num(i_69674), 10.0); (t162328 + (0.5 * double(i32(num(({ const Value t162327[] = {Value((num(i_69674) / 10.0))}; call(G.floor2_1872, undefined, t162327, uint32_t(1)); }))) & i32(1.0)))); })) / 10.0)); (t162330 + (0.02 * num(({ const Value t162329[] = {Value(3.0), i_69674}; call(G.hash_268, undefined, t162329, uint32_t(2)); })))); }); double y_69676 = ({ double t162333 = (0.92 - (0.085 * num(({ const Value t162331[] = {Value((num(i_69674) / 10.0))}; call(G.floor2_1872, undefined, t162331, uint32_t(1)); })))); (t162333 + (0.02 * num(({ const Value t162332[] = {Value(4.0), i_69674}; call(G.hash_268, undefined, t162332, uint32_t(2)); })))); }); double r4_69677 = (0.013 + (0.006 * num(({ const Value t162334[] = {Value(8.0), i_69674}; call(G.hash_268, undefined, t162334, uint32_t(2)); }))));
return glue({TX(89), Value((x_69675 - r4_69677)), TX(67), Value(y_69676), TX(72), Value(r4_69677), TX(67), Value(r4_69677), TX(2757), Value((2.0 * r4_69677)), TX(11853), Value(r4_69677), TX(67), Value(r4_69677), TX(2757), Value(((-2.0) * r4_69677)), TX(11854)});
}
// P6 59581
Value w11012(const Call& c) { Globals& G = *now_; (void)c;     Value s2_69710 = c[0]; 
return (G.DOM4_1923 ? ({ const Value t162378[] = {s2_69710}; construct(global(NM(274), SITE(101088)), t162378, uint32_t(1)); }) : s2_69710);
}
// coat 61340
Value w11136(const Call& c) { Globals& G = *now_; (void)c;     Value id_70189 = c[0]; 
return made(SHAPE(1748), {({ const Value t163334[] = {({ const Value t163335 = G.KIDS_2037; ({ const Value t163336[] = {G.TOPS_2035}; invoke(t163335, NM(358), SITE(101750), t163336, uint32_t(1)); }); }), id_70189, Value(8120.0)}; call(G.q_2040, undefined, t163334, uint32_t(3)); }), ({ const Value t163337[] = {G.BOOTS_2038, id_70189, Value(8121.0)}; call(G.q_2040, undefined, t163337, uint32_t(3)); }), ({ const Value t163338[] = {G.PACKS_2039, id_70189, Value(8122.0)}; call(G.q_2040, undefined, t163338, uint32_t(3)); }), (less(({ const Value t163339[] = {id_70189, Value(8123.0)}; call(G.hash_268, undefined, t163339, uint32_t(2)); }), Value(0.5), 0) ? TX(1085) : Value(0.0))});
}
// function 61405
Value w11146(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value G22_70212 = c.fn->held_()[0];  Value x_70216 = c[0]; 
return Value((((less(x_70216, Value((num(element(G22_70212, 0.0)) - 0.3)), 0) || less(x_70216, add(element(G22_70212, 1.0), Value(0.3)), 1)) && less(x_70216, add(get(get(self, NM(2430), SITE(101788)), NM(60), SITE(101789)), Value(0.2)), 1)) && less(x_70216, Value((num(get(get(self, NM(2430), SITE(101790)), NM(129), SITE(101791))) - 0.2)), 0)));
}
// function 61415
Value w11152(const Call& c) { (void)c;     Value a2_70225 = c[0]; 
return Value((equal(get(a2_70225, NM(1184), SITE(101821)), Value(2.0)) && !truthy(get(a2_70225, NM(1135), SITE(101822)))));
}
// past 63049
bool f11272(Value q2_70811, Value hit3_70782, Value g_70761) { 
return (!truthy(get(q2_70811, NM(1070), SITE(103413))) || ({ Value t165592 = get(q2_70811, NM(735), SITE(103414)); less(t165592, Value(({ double t165591 = ({ double t165590 = (truthy(hit3_70782) ? ({ Value t165589 = ({ Value t165588 = get(get(hit3_70782, NM(476), SITE(103415)), NM(7), SITE(103416)); add(t165588, get(get(hit3_70782, NM(476), SITE(103417)), NM(60), SITE(103418))); }); (num(t165589) - num(get(g_70761, NM(103), SITE(103419)))); }) : 5.0); (t165590 + (num(get(g_70761, NM(85), SITE(103420))) / 2.0)); }); (t165591 + (truthy(get(get(q2_70811, NM(1070), SITE(103421)), NM(621), SITE(103422))) ? 4.0 : 1.0)); })), 1); }));
}
// function 63715
Value w11318(const Call& c) { (void)c;   const Value more8_70963 = c.fn->held_()[0];   
return ({ const Value t166128 = more8_70963; ({ const Value t166129[] = {Value(function(w11319, "", 1, {}, 2))}; invoke(t166128, NM(597), SITE(103862), t166129, uint32_t(1)); }); });
}
// push 67817
static Sleeper g11371(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value a2_71103 = c.fn->held_()[0]; const Value S44_71102 = c.fn->held_()[1]; const Value c2_71104 = c.fn->held_()[2]; Value x_71106 = c[0]; 
(void)({ const Value t166695 = TX(1375); set(a2_71103, NM(361), t166695, SITE(104268)); t166695; });
double dir_71107 = (less(x_71106, get(a2_71103, NM(7), SITE(104269)), 0) ? (-1.0) : 1.0);
(void)({ const Value t166696 = S44_71102; ({ const Value t166697[] = {({ const Value t166698 = Value(function(w11372, "", 0, {a2_71103, c2_71104}, 0)); call(t166698, undefined, nullptr, uint32_t(0)); })}; invoke(t166696, NM(453), SITE(104270), t166697, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t166699 = a2_71103; ({ const Value t166700[] = {x_71106, get(S44_71102, NM(493), SITE(104271)), made(SHAPE(275), {Value(true), Value(0.95)})}; invoke(t166699, NM(1127), SITE(104272), t166700, uint32_t(3)); }); })});
co_return undefined;
}
Value w11371(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11371(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68452
static Sleeper g11428(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S44_71253 = c.fn->held_()[0]; const Value i_71274 = c.fn->held_()[1]; const Value b_71273 = c.fn->held_()[2]; const bool walks2_71256 = truthy(c.fn->held_()[3]); const Value to2_71263 = c.fn->held_()[4];  
(void)(co_await Each{({ const Value t167986 = S44_71253; ({ const Value t167987[] = {Value((num(i_71274) * num(({ const Value t167988 = S44_71253; ({ const Value t167989[] = {Value(0.05), Value(0.3)}; invoke(t167988, NM(126), SITE(105182), t167989, uint32_t(2)); }); }))))}; invoke(t167986, NM(1069), SITE(105183), t167987, uint32_t(1)); }); })});
(void)({ const double t167990 = 1.0; set(b_71273, NM(1132), Value(t167990), SITE(105184)); t167990; });
if (walks2_71256) {
(void)(co_await Each{({ const Value t167991 = b_71273; ({ const Value t167992[] = {to2_71263, made(SHAPE(270), {Value(1.6)})}; invoke(t167991, NM(143), SITE(105185), t167992, uint32_t(2)); }); })});
} else {
(void)(co_await Each{({ const Value t167993 = b_71273; ({ const Value t167994[] = {({ Value t167997 = get(b_71273, NM(7), SITE(105186)); add(t167997, Value((num(to2_71263) * num(({ const Value t167995 = S44_71253; ({ const Value t167996[] = {Value(12.0), Value(16.0)}; invoke(t167995, NM(126), SITE(105187), t167996, uint32_t(2)); }); }))))); }), ({ const Value t167998 = S44_71253; ({ const Value t167999[] = {Value(6.0), Value(9.0)}; invoke(t167998, NM(126), SITE(105188), t167999, uint32_t(2)); }); }), made(SHAPE(343), {Value(false)})}; invoke(t167993, NM(1146), SITE(105189), t167994, uint32_t(3)); }); })});
}
(void)({ const bool t168000 = true; set(b_71273, NM(1135), Value(t168000), SITE(105190)); t168000; });
co_return undefined;
}
Value w11428(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11428(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68494
static Sleeper g11431(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_71283 = c[0]; 
Value a2_71284 = ({ const Value t168058 = S44_71283; ({ const Value t168059[] = {TX(1131), ({ const Value t168060 = S44_71283; ({ const Value t168061[] = {TX(13), TX(9)}; invoke(t168060, NM(1128), SITE(105237), t168061, uint32_t(2)); }); })}; invoke(t168058, NM(1129), SITE(105238), t168059, uint32_t(2)); }); });
(void)({ const Value t168062 = TX(278); set(a2_71284, NM(723), t168062, SITE(105239)); t168062; });
(void)({ const Value t168063 = TX(278); set(a2_71284, NM(361), t168063, SITE(105240)); t168063; });
(void)({ const Value t168066 = (truthy(({ const Value t168064 = S44_71283; ({ const Value t168065[] = {Value(0.5)}; invoke(t168064, NM(124), SITE(105241), t168065, uint32_t(1)); }); })) ? TX(1139) : ({ 0.0; undefined; })); set(a2_71284, NM(84), t168066, SITE(105242)); t168066; });
(void)({ const Value t168067 = S44_71283; ({ const Value t168068[] = {TX(1616), Value((-24.0)), a2_71284}; invoke(t168067, NM(1113), SITE(105243), t168068, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t168069 = a2_71284; ({ const Value t168070[] = {get(get(S44_71283, NM(1136), SITE(105244)), NM(1073), SITE(105245)), get(G.Z_2151, NM(621), SITE(105246)), made(SHAPE(304), {Value(true), Value(true)})}; invoke(t168069, NM(1127), SITE(105247), t168070, uint32_t(3)); }); })});
(void)({ const double t168071 = 0.0; set(a2_71284, NM(723), Value(t168071), SITE(105248)); t168071; });
(void)(co_await Each{({ const Value t168072 = a2_71284; ({ const Value t168073[] = {TX(1133), Value(2.6)}; invoke(t168072, NM(1131), SITE(105249), t168073, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t168074 = a2_71284; invoke(t168074, NM(715), SITE(105250), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w11431(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11431(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 69806
Value w11500(const Call& c) { Globals& G = *now_; (void)c;   Box* X_71530 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value P15_71529 = c.fn->held_()[1]; const Value z_71526 = c.fn->held_()[2];  Value g_71535 = c[0]; 
return ({ const Value t169138[] = {g_71535, ({ Value t169139 = X_71530->v; add(t169139, get(P15_71529, NM(103), SITE(106076))); }), z_71526, Value(((num(({ const Value t169140[] = {g_71535}; call(G.width_2015, undefined, t169140, uint32_t(1)); })) / 2.0) + 0.3)), Value(0.5)}; call(G.near3_2206, undefined, t169138, uint32_t(5)); });
}
// function 70442
Value w11611(const Call& c) { (void)c;     Value a2_71896 = c[0]; 
return ({ const Value t170211 = ({ const Value t170210 = get(a2_71896, NM(664), SITE(107101)); !truthy(t170210) ? t170210 : Value(!truthy(get(a2_71896, NM(1158), SITE(107102)))); }); !truthy(t170211) ? t170211 : Value(!truthy(get(a2_71896, NM(1135), SITE(107103)))); });
}
// see3 72248
Value f11748(double gap3_72735, Value v2_72736, Value L5_72737, Box* t_72733) { 
if (((gap3_72735 < ((-num(L5_72737)) - 0.8)) || less(v2_72736, Value(0.3), 0))) {
return undefined;
}
if ((gap3_72735 < 0.6)) {
{
(void)(t_72733->v = Value(0.0));
return undefined;
}
}
double q2_72738 = (gap3_72735 / num(v2_72736));
if (((((num(v2_72736) * num(v2_72736)) / (2.0 * gap3_72735)) > 6.5) || (q2_72738 < 0.8))) {
(void)(t_72733->v = Value(Jmin(num(t_72733->v), q2_72738)));
}
return undefined;
}
// drainer 72588
Value w11796(const Call& c) { Globals& G = *now_; (void)c;      
return G.drainer_2463;
}
// laptop 72604
Value w11812(const Call& c) { Globals& G = *now_; (void)c;      
return G.laptop_2461;
}
// pour 73039
Value w11861(const Call& c) { Globals& G = *now_; (void)c;     Value W9_73007 = c[0]; Value seed2_73008 = c[1]; Value ph_73009 = c[2]; 
Value r4_73010 = ({ const Value t172405[] = {seed2_73008, Value(18.0)}; call(G.dice3_2270, undefined, t172405, uint32_t(2)); }); Value s2_73011 = ({ const Value t172406[] = {seed2_73008, Value(5.0)}; call(G.hash_268, undefined, t172406, uint32_t(2)); }); Value lean6_73012 = ({ const Value t172407[] = {Value(0.1), Value(0.42)}; call(r4_73010, undefined, t172407, uint32_t(2)); }); double n3_73013 = (less(call(r4_73010, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? 1.0 : 2.0); Value C7_73014 = Value(array());
{ double i_73016 = 0.0;
for (; (i_73016 < n3_73013); (i_73016 = (i_73016 + 1.0))) {
(void)({ const Value t172409 = C7_73014; ({ const Value t172410[] = {listed({Value(({ double t172412 = (num(W9_73007) * ((n3_73013 > 1.0) ? (0.33 + (0.34 * i_73016)) : 0.48)); (t172412 + (num(({ const Value t172411[] = {Value((-0.05)), Value(0.05)}; call(r4_73010, undefined, t172411, uint32_t(2)); })) * num(W9_73007))); })), Value((num(W9_73007) * num(({ const Value t172413[] = {Value(0.09), Value(0.15)}; call(r4_73010, undefined, t172413, uint32_t(2)); })))), ({ const Value t172414[] = {Value(0.7), Value(1.0)}; call(r4_73010, undefined, t172414, uint32_t(2)); })})}; invoke(t172409, NM(2), SITE(108474), t172410, uint32_t(1)); }); });
} }
double reach9_73015 = ({ Value t172416 = ({ const Value t172415[] = {Value(0.0), Value(0.35)}; call(r4_73010, undefined, t172415, uint32_t(2)); }); (num(t172416) * (less(call(r4_73010, undefined, nullptr, uint32_t(0)), Value(0.4), 0) ? 1.0 : 0.0)); });
return Value(function(w11862, "", 2, {lean6_73012, s2_73011, ph_73009, C7_73014, Value(reach9_73015)}, 2));
}
// deck 73272
Value w11892(const Call& c) { Globals& G = *now_; (void)c;     Value s2_73355 = c[0]; Value ph_73356 = c[1]; Value r4_73357 = c[2]; Value p_73358 = c[3]; 
Value a2_73359 = ({ const Value t172826[] = {Value((-0.5)), Value(0.5)}; call(r4_73357, undefined, t172826, uint32_t(2)); }); double ca_73360 = std::cos(num(a2_73359)); double sa_73361 = std::sin(num(a2_73359)); Value s0_73362 = ({ const Value t172827[] = {s2_73355, Value(7.0)}; call(G.hash_268, undefined, t172827, uint32_t(2)); }); Value s1_73363 = ({ const Value t172828[] = {s2_73355, Value(8.0)}; call(G.hash_268, undefined, t172828, uint32_t(2)); }); Value torn_73364 = ({ const Value t172829[] = {Value(0.6), Value(1.25)}; call(r4_73357, undefined, t172829, uint32_t(2)); }); Value gap3_73365 = ({ const Value t172830 = get(p_73358, NM(359), SITE(108480)); !t172830.none() ? t172830 : Value(0.12); });
return Value(function(w11893, "", 3, {Value(ca_73360), Value(sa_73361), s0_73362, s1_73363, ph_73356, torn_73364, p_73358, gap3_73365}, 2));
}
// pass 73969
Value w11924(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_73524 = c[0]; 
Value stay_73525 = get(get(K2_73524, NM(268), SITE(108675)), NM(1123), SITE(108676)); Value at19_73526 = (truthy(stay_73525) ? get(stay_73525, NM(219), SITE(108677)) : get(K2_73524, NM(502), SITE(108678))); Value l_73527 = get(self, NM(1286), SITE(108679)); Value t_73528 = get(get(K2_73524, NM(268), SITE(108680)), NM(174), SITE(108681));
({ const Value t173141 = self; const Value t173143 = get(t173141, NM(639), SITE(108682)); const double t173144 = (num(t173143) + 1.0); set(t173141, NM(639), Value(t173144), SITE(108683)); t173144; });
bool leap3_73529 = (!truthy(l_73527) || !!truthy(({ const Value t173145 = stay_73525; !truthy(t173145) ? t173145 : get(stay_73525, NM(485), SITE(108684)); })));
if (truthy(l_73527)) {
{
double gap3_73530 = (num(at19_73526) - num(get(l_73527, NM(81), SITE(108685)))); double way4_73531 = std::fabs(({ Value t173146 = get(K2_73524, NM(103), SITE(108686)); (num(t173146) - num(get(l_73527, NM(103), SITE(108687)))); })); double d_73532 = (num(t_73528) - num(get(l_73527, NM(174), SITE(108688)))); double h4_73533 = std::fabs((d_73532 - (24.0 * Jround((d_73532 / 24.0))))); double long4_73534 = Jmax(0.0, gap3_73530);
(void)({ const Value t173148 = ({ const Value t173147[] = {Value(gap3_73530), Value(0.0), Value((truthy(stay_73525) ? 60.0 : 0.25))}; call(G.clamp4_264, undefined, t173147, uint32_t(3)); }); set(self, NM(1307), t173148, SITE(108689)); t173148; });
if (((((gap3_73530 < (-1.0)) || (way4_73531 > (300.0 + (130.0 * long4_73534)))) || (h4_73533 > (0.06 + (0.1 * long4_73534)))) || ((!truthy(stay_73525) && (gap3_73530 > 2.0)) && (way4_73531 > 60.0)))) {
(void)(leap3_73529 = true);
}
}
} else {
(void)({ const double t173149 = 0.0; set(self, NM(1307), Value(t173149), SITE(108690)); t173149; });
}
if (leap3_73529) {
(void)({ const Value t173150 = (truthy(stay_73525) ? at19_73526 : add(at19_73526, Value(0.15))); set(self, NM(1530), t173150, SITE(108691)); t173150; });
}
(void)({ const bool t173151 = less(at19_73526, get(self, NM(1530), SITE(108692)), 2); set(self, NM(485), Value(t173151), SITE(108693)); t173151; });
(void)({ const bool t173154 = ((!truthy(l_73527) || (std::fabs(({ Value t173152 = get(K2_73524, NM(4), SITE(108694)); (num(t173152) - num(get(l_73527, NM(4), SITE(108695)))); })) > 1.0)) || (std::fabs((({ Value t173153 = get(K2_73524, NM(116), SITE(108696)); (num(t173153) / num(get(l_73527, NM(116), SITE(108697)))); }) - 1.0)) > 0.2)); set(self, NM(3163), Value(t173154), SITE(108698)); t173154; });
(void)({ const Value t173155 = made(SHAPE(1840), {at19_73526, get(K2_73524, NM(103), SITE(108699)), t_73528, get(K2_73524, NM(4), SITE(108700)), get(K2_73524, NM(116), SITE(108701))}); set(self, NM(1286), t173155, SITE(108702)); t173155; });
if (truthy(({ const Value t173158 = ({ const bool t173156 = !truthy(stay_73525); !t173156 ? Value(t173156) : l_73527; }); !truthy(t173158) ? t173158 : ({ const bool t173157 = leap3_73529; t173157 ? Value(t173157) : get(self, NM(3163), SITE(108703)); }); }))) {
{
(void)({ const Value t173159 = add(get(self, NM(126), SITE(108704)), Value(24.0)); set(self, NM(1314), t173159, SITE(108705)); t173159; });
(void)({ const Value t173160 = add(get(self, NM(126), SITE(108706)), Value(150.0)); set(self, NM(1081), t173160, SITE(108707)); t173160; });
}
}
if (truthy(({ const Value t173162 = ({ const bool t173161 = leap3_73529; !t173161 ? Value(t173161) : l_73527; }); !truthy(t173162) ? t173162 : Value(!truthy(stay_73525)); }))) {
{
(void)({ const Value t173163 = null; set(self, NM(3156), t173163, SITE(108708)); t173163; });
for (Walk t173164(({ const Value t173165 = get(self, NM(663), SITE(108709)); invoke(t173165, NM(1411), SITE(108710), nullptr, uint32_t(0)); })); t173164.next();) { Value q2_73535 = t173164.now();
if (truthy(get(q2_73535, NM(907), SITE(108711)))) {
{
(void)({ const bool t173166 = true; set(q2_73535, NM(1390), Value(t173166), SITE(108712)); t173166; });
if (truthy(get(q2_73535, NM(1317), SITE(108713)))) {
{
(void)({ const Value t173167 = self; ({ const Value t173168[] = {get(q2_73535, NM(1317), SITE(108714))}; invoke(t173167, NM(735), SITE(108715), t173168, uint32_t(1)); }); });
(void)({ const Value t173169 = null; set(q2_73535, NM(1317), t173169, SITE(108716)); t173169; });
}
}
}
}
}
}
}
if ((Jmod(num(get(self, NM(639), SITE(108717))), 60.0) == 0.0)) {
{
for (Walk t173170(get(self, NM(1309), SITE(108718))); t173170.next();) { const Value t173171 = listOf(t173170.now()); Value id_73536 = element(t173171, 0.0); Value q2_73537 = element(t173171, 1.0);
if (({ Value t173172 = get(q2_73537, NM(126), SITE(108719)); less(t173172, Value((num(get(self, NM(639), SITE(108720))) - 2.0)), 0); })) {
(void)({ const Value t173173 = get(self, NM(1309), SITE(108721)); ({ const Value t173174[] = {id_73536}; invoke(t173173, NM(115), SITE(108722), t173174, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// when 75572
Value w12000(const Call& c) { Globals& G = *now_; (void)c;     Value q2_73950 = c[0]; 
return Value(({ Value t174713 = ({ const Value t174711[] = {get(q2_73950, NM(268), SITE(110227)), Value(0.3), Value(0.8)}; call(G.ease_267, undefined, t174711, uint32_t(3)); }); (num(t174713) * num(({ const Value t174712[] = {get(q2_73950, NM(489), SITE(110228)), Value(0.05), Value(0.3)}; call(G.ease_267, undefined, t174712, uint32_t(3)); }))); }));
}
// lamps 76302
Value w12066(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74232 = c[0]; Value o_74233 = c[1]; Value z_74234 = c[2]; 
const Value t175808 = K2_74232; needObject(t175808); Value c2_74235 = get(t175808, NM(186), SITE(111049)); Value here3_74236 = get(t175808, NM(501), SITE(111050)); Value time_74237 = get(t175808, NM(502), SITE(111051)); Value css12_74238 = get(t175808, NM(555), SITE(111052)); double m3_74239 = ({ Value t175809 = get(K2_74232, NM(116), SITE(111053)); (num(t175809) / num(add(z_74234, get(K2_74232, NM(587), SITE(111054))))); }); Value x_74240 = ({ const Value t175810 = K2_74232; ({ const Value t175811[] = {get(o_74233, NM(103), SITE(111055)), z_74234}; invoke(t175810, NM(592), SITE(111056), t175811, uint32_t(2)); }); }); double W9_74241 = (num(({ const Value t175812 = get(o_74233, NM(85), SITE(111057)); truthy(t175812) ? t175812 : Value(4.0); })) * m3_74239);
if ((less(x_74240, Value((num(get(get(K2_74232, NM(476), SITE(111058)), NM(7), SITE(111059))) - W9_74241)), 0) || less(x_74240, add(get(K2_74232, NM(595), SITE(111060)), Value(W9_74241)), 1))) {
return undefined;
}
Value H7_74242 = get(get(self, NM(4), SITE(111061)), NM(42), SITE(111062)); Value y_74243 = ({ const Value t175813 = K2_74232; ({ const Value t175814[] = {({ const Value t175815[] = {get(o_74233, NM(103), SITE(111063))}; call(H7_74242, undefined, t175815, uint32_t(1)); }), z_74234}; invoke(t175813, NM(593), SITE(111064), t175814, uint32_t(2)); }); }); Value g_74244 = ({ const Value t175816 = get(self, NM(296), SITE(111065)); ({ const Value t175817[] = {o_74233}; invoke(t175816, NM(228), SITE(111066), t175817, uint32_t(1)); }); });
if (!truthy(g_74244)) {
return undefined;
}
(void)({ const Value t175818 = c2_74235; invoke(t175818, NM(35), SITE(111067), nullptr, uint32_t(0)); });
(void)({ const Value t175819 = c2_74235; ({ const Value t175820[] = {x_74240, y_74243}; invoke(t175819, NM(187), SITE(111068), t175820, uint32_t(2)); }); });
(void)({ const Value t175821 = c2_74235; ({ const Value t175822[] = {Value((-std::atan((({ Value t175825 = ({ const Value t175823[] = {add(get(o_74233, NM(103), SITE(111069)), Value(1.0))}; call(H7_74242, undefined, t175823, uint32_t(1)); }); (num(t175825) - num(({ const Value t175824[] = {Value((num(get(o_74233, NM(103), SITE(111070))) - 1.0))}; call(H7_74242, undefined, t175824, uint32_t(1)); }))); }) / 2.0))))}; invoke(t175821, NM(279), SITE(111071), t175822, uint32_t(1)); }); });
(void)({ const Value t175826 = c2_74235; ({ const Value t175827[] = {get(o_74233, NM(370), SITE(111072)), Value(1.0)}; invoke(t175826, NM(188), SITE(111073), t175827, uint32_t(2)); }); });
Value id_74245 = ({ const Value t175828 = get(o_74233, NM(80), SITE(111074)); !t175828.none() ? t175828 : Value(double(i32((num(get(o_74233, NM(85), SITE(111075))) * 100.0)) | i32(0.0))); });
if (truthy(get(g_74244, NM(4), SITE(111076)))) {
(void)({ const Value t175829 = self; ({ const Value t175830[] = {K2_74232, get(g_74244, NM(4), SITE(111077)), Value(m3_74239), Value((0.5 + (0.5 * std::sin(({ Value t175833 = ({ const Value t175831 = self; ({ const Value t175832[] = {here3_74236, id_74245}; invoke(t175831, NM(1039), SITE(111078), t175832, uint32_t(2)); }); }); (num(t175833) * G.TAU27_2380); }))))), Value(({ Value t175838 = ({ const Value t175834[] = {get(here3_74236, NM(489), SITE(111079)), Value(0.03), Value(0.1)}; call(G.ease_267, undefined, t175834, uint32_t(3)); }); Jmax(num(t175838), ({ Value t175837 = ({ const Value t175835[] = {get(here3_74236, NM(754), SITE(111080)), Value(0.4), Value(0.7)}; call(G.ease_267, undefined, t175835, uint32_t(3)); }); (num(t175837) * num(({ const Value t175836[] = {get(o_74233, NM(296), SITE(111081)), Value(8.0), Value(16.0)}; call(G.ease_267, undefined, t175836, uint32_t(3)); }))); })); }))}; invoke(t175829, NM(3219), SITE(111082), t175830, uint32_t(5)); }); });
}
if ((less(get(here3_74236, NM(531), SITE(111083)), Value(420.0), 0) && less(({ const Value t175839[] = {id_74245, Value(71.0)}; call(G.hash_268, undefined, t175839, uint32_t(2)); }), Value(0.85), 0))) {
{
double near15_74246 = (1.0 - num(({ const Value t175840[] = {get(here3_74236, NM(531), SITE(111084)), Value(160.0), Value(420.0)}; call(G.ease_267, undefined, t175840, uint32_t(3)); }))); double r4_74247 = Jmax(2.2, (0.16 * m3_74239));
if (truthy(get(g_74244, NM(61), SITE(111085)))) {
{
(void)({ const Value t175841 = get(self, NM(296), SITE(111086)); ({ const Value t175842[] = {c2_74235, Value((num(element(get(g_74244, NM(61), SITE(111087)), 0.0)) * m3_74239)), Value(((-num(element(get(g_74244, NM(61), SITE(111088)), 1.0))) * m3_74239)), Value(((1.5 * m3_74239) * (0.5 + (0.5 * near15_74246)))), Value(((1.1 * m3_74239) * (0.5 + (0.5 * near15_74246)))), get(K2_74232, NM(1445), SITE(111089)), Value((0.8 * near15_74246))}; invoke(t175841, NM(211), SITE(111090), t175842, uint32_t(7)); }); });
(void)({ const Value t175845 = ({ const Value t175843[] = {listed({Value(255.0), Value(62.0), Value(48.0)}), ({ const Value t175844[] = {Value(near15_74246), Value(0.0), Value(0.3)}; call(G.ease_267, undefined, t175844, uint32_t(3)); })}; call(css12_74238, undefined, t175843, uint32_t(2)); }); set(c2_74235, NM(27), t175845, SITE(111091)); t175845; });
(void)({ const Value t175846 = c2_74235; ({ const Value t175847[] = {Value(((num(element(get(g_74244, NM(61), SITE(111092)), 0.0)) * m3_74239) - (r4_74247 * 0.3))), Value((((-num(element(get(g_74244, NM(61), SITE(111093)), 1.0))) * m3_74239) - (r4_74247 * 0.4))), Value((r4_74247 * 0.8)), Value((r4_74247 * 0.8))}; invoke(t175846, NM(46), SITE(111094), t175847, uint32_t(4)); }); });
}
}
if (truthy(get(g_74244, NM(116), SITE(111095)))) {
{
(void)({ const Value t175848 = get(self, NM(296), SITE(111096)); ({ const Value t175849[] = {c2_74235, Value((num(add(element(get(g_74244, NM(116), SITE(111097)), 0.0), Value(0.9))) * m3_74239)), Value(((-0.32) * m3_74239)), Value((2.2 * m3_74239)), Value((0.5 * m3_74239)), get(K2_74232, NM(1443), SITE(111098)), Value((0.34 * near15_74246))}; invoke(t175848, NM(211), SITE(111099), t175849, uint32_t(7)); }); });
(void)({ const Value t175852 = ({ const Value t175850[] = {get(K2_74232, NM(1443), SITE(111100)), Value((0.95 * num(({ const Value t175851[] = {Value(near15_74246), Value(0.0), Value(0.3)}; call(G.ease_267, undefined, t175851, uint32_t(3)); }))))}; call(css12_74238, undefined, t175850, uint32_t(2)); }); set(c2_74235, NM(27), t175852, SITE(111101)); t175852; });
(void)({ const Value t175853 = c2_74235; ({ const Value t175854[] = {Value(((num(element(get(g_74244, NM(116), SITE(111102)), 0.0)) * m3_74239) - 1.6)), Value(((-0.38) * m3_74239)), Value(2.2), Value(1.8)}; invoke(t175853, NM(46), SITE(111103), t175854, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t175855 = c2_74235; invoke(t175855, NM(40), SITE(111104), nullptr, uint32_t(0)); });
return undefined;
}
// blade 76656
Value w12096(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_74434 = c[0]; Value i_74435 = c[1]; 
Value W9_74436 = get(self, NM(997), SITE(111474));
if ((!truthy(get(W9_74436, NM(3196), SITE(111475))) || !truthy(get(self, NM(2487), SITE(111476))))) {
return Value(0.0);
}
double u_74437 = ({ Value t176301 = get(W9_74436, NM(1386), SITE(111477)); (num(t176301) * (1.0 + ({ Value t176300 = get(W9_74436, NM(1919), SITE(111478)); (num(t176300) * num(({ const Value t176297 = W9_74436; ({ const Value t176298[] = {Value(({ double t176299 = (num(X_74434) - num(get(W9_74436, NM(103), SITE(111479)))); (t176299 * num(get(self, NM(993), SITE(111480)))); }))}; invoke(t176297, NM(3196), SITE(111481), t176298, uint32_t(1)); }); }))); }))); }); double l_74438 = (((0.0022 * u_74437) * u_74437) / (1.0 + ((0.0026 * u_74437) * u_74437)));
return Value(((l_74438 < 0.01) ? 0.0 : ({ double t176305 = (l_74438 * num(get(self, NM(2909), SITE(111482)))); (t176305 * (1.0 + (0.4 * std::sin(({ double t176304 = ({ Value t176303 = get(self, NM(502), SITE(111483)); (num(t176303) * (4.4 + (0.8 * num(({ const Value t176302[] = {Value((num(i_74435) * 0.37))}; call(G.frac2_2387, undefined, t176302, uint32_t(1)); }))))); }); (t176304 + (num(i_74435) * 1.7)); }))))); })));
}
// o 77610
Value w12169(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_75339 = c[0]; Value b_75340 = c[1]; Value r4_75341 = c[2]; Value f3_75342 = c[3]; Value t177824 = c[4]; if (t177824.undef()) t177824 = Value(1.0); Value s2_75343 = t177824; Value lw_75344 = c[5]; 
Value x_75345 = get(self, NM(7), SITE(112786));
(void)({ const Value t177825 = x_75345; invoke(t177825, NM(119), SITE(112787), nullptr, uint32_t(0)); });
(void)({ const Value t177826 = x_75345; ({ const Value t177827[] = {a2_75339, b_75340, r4_75341, Value(0.0), Value(G.TAU29_2397)}; invoke(t177826, NM(275), SITE(112788), t177827, uint32_t(5)); }); });
if (truthy(f3_75342)) {
{
(void)({ const Value t177828 = f3_75342; set(x_75345, NM(27), t177828, SITE(112789)); t177828; });
(void)({ const Value t177829 = x_75345; invoke(t177829, NM(204), SITE(112790), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t177830 = self; ({ const Value t177831[] = {s2_75343, lw_75344}; invoke(t177830, NM(190), SITE(112791), t177831, uint32_t(2)); }); });
return undefined;
}
// function 78510
Value w12272(const Call& c) { Globals& G = *now_; (void)c;     Value p2_75692 = c[0]; 
return ({ const Value t178833[] = {p2_75692}; call(G.gearbox_2426, undefined, t178833, uint32_t(1)); });
}
// still 78569
Value w12293(const Call& c) { Globals& G = *now_; (void)c;     Value x_75746 = c[0]; Value V5_75747 = c[1]; Value P15_75748 = c[2]; Value s2_75749 = c[3]; 
const Value t178917 = V5_75747; needObject(t178917); Value k_75750 = get(t178917, NM(152), SITE(113408)); Value X_75751 = get(t178917, NM(477), SITE(113409)); Value g_75752 = get(t178917, NM(8), SITE(113410)); Value w_75753 = get(t178917, NM(4), SITE(113411)); Value h4_75754 = get(t178917, NM(140), SITE(113412)); Value B14_75755 = get(V5_75747, NM(481), SITE(113413)); Value R6_75756 = ({ const Value t178918[] = {Value(53.0)}; call(G.rng_2471, undefined, t178918, uint32_t(1)); }); Value p_75757 = ({ const Value t178919[] = {x_75746, k_75750}; construct(G.Pen2_2405, t178919, uint32_t(2)); }); double L5_75758 = (num(w_75753) / num(k_75750)); bool late3_75759 = less(get(s2_75749, NM(488), SITE(113414)), Value(18.0), 1);
Value G22_75760 = ({ const Value t178920 = x_75746; ({ const Value t178921[] = {Value(0.0), Value(0.0), Value(0.0), B14_75755}; invoke(t178920, NM(301), SITE(113415), t178921, uint32_t(4)); }); });
(void)({ const Value t178922 = G22_75760; ({ const Value t178923[] = {Value(0.0), (late3_75759 ? TX(12270) : TX(12271))}; invoke(t178922, NM(45), SITE(113416), t178923, uint32_t(2)); }); });
(void)({ const Value t178924 = G22_75760; ({ const Value t178925[] = {Value(1.0), (late3_75759 ? TX(12272) : TX(12273))}; invoke(t178924, NM(45), SITE(113417), t178925, uint32_t(2)); }); });
(void)({ const Value t178926 = G22_75760; set(x_75746, NM(27), t178926, SITE(113418)); t178926; });
(void)({ const Value t178927 = x_75746; ({ const Value t178928[] = {Value(0.0), Value(0.0), w_75753, B14_75755}; invoke(t178927, NM(46), SITE(113419), t178928, uint32_t(4)); }); });

(void)({ const Value t178929 = p_75757; ({ const Value t178930[] = {Value(0.0), B14_75755, Value(function(w12295, "", 1, {Value(L5_75758), R6_75756, Value(late3_75759)}, 2))}; invoke(t178929, NM(81), SITE(113420), t178930, uint32_t(3)); }); });
(void)(G22_75760 = ({ const Value t178931 = x_75746; ({ const Value t178932[] = {Value(0.0), B14_75755, Value(0.0), h4_75754}; invoke(t178931, NM(301), SITE(113421), t178932, uint32_t(4)); }); }));
(void)({ const Value t178933 = G22_75760; ({ const Value t178934[] = {Value(0.0), f12294(TX(12274), TX(12275), late3_75759)}; invoke(t178933, NM(45), SITE(113422), t178934, uint32_t(2)); }); });
(void)({ const Value t178935 = G22_75760; ({ const Value t178936[] = {Value(1.0), f12294(TX(12276), TX(12277), late3_75759)}; invoke(t178935, NM(45), SITE(113423), t178936, uint32_t(2)); }); });
(void)({ const Value t178937 = G22_75760; set(x_75746, NM(27), t178937, SITE(113424)); t178937; });
(void)({ const Value t178938 = x_75746; ({ const Value t178939[] = {Value(0.0), B14_75755, w_75753, Value((num(h4_75754) - num(B14_75755)))}; invoke(t178938, NM(46), SITE(113425), t178939, uint32_t(4)); }); });
{ double n3_75774 = 0.0;
for (; (n3_75774 < 7.0); (n3_75774 = (n3_75774 + 1.0))) {
{
Value y_75775 = add(B14_75755, Value(({ double t178941 = (num(h4_75754) - num(B14_75755)); (t178941 * Jpow((n3_75774 / 7.0), 1.5)); })));
(void)({ const Value t178942 = TX(12278); set(x_75746, NM(27), t178942, SITE(113426)); t178942; });
(void)({ const Value t178943 = x_75746; ({ const Value t178944[] = {Value(0.0), y_75775, w_75753, Value((2.0 + (n3_75774 * 1.2)))}; invoke(t178943, NM(46), SITE(113427), t178944, uint32_t(4)); }); });
{ double a2_75776 = (num(call(R6_75756, undefined, nullptr, uint32_t(0))) * 20.0);
for (; less(Value(a2_75776), w_75753, 0); (void)(a2_75776 = ({ double t178945 = a2_75776; (t178945 + ((0.16 + (0.06 * n3_75774)) * num(k_75750))); }))) {
{
double q2_75777 = ((0.05 + (0.022 * n3_75774)) * num(k_75750));
(void)({ const Value t178948 = f12294(({ Value t178947 = listed({TX(12234), TX(4659), TX(12279)}); element(t178947, std::floor((num(call(R6_75756, undefined, nullptr, uint32_t(0))) * 3.0))); }), TX(12280), late3_75759); set(x_75746, NM(27), t178948, SITE(113428)); t178948; });
(void)({ const Value t178949 = x_75746; invoke(t178949, NM(119), SITE(113429), nullptr, uint32_t(0)); });
(void)({ const Value t178950 = x_75746; ({ const Value t178951[] = {Value(a2_75776), y_75775, Value(q2_75777), Value(M_PI), G.TAU30_2469}; invoke(t178950, NM(275), SITE(113430), t178951, uint32_t(5)); }); });
(void)({ const Value t178952 = x_75746; ({ const Value t178953[] = {Value((a2_75776 + q2_75777)), Value((num(y_75775) - (q2_75777 * 0.25))), Value((q2_75777 * 0.7)), Value(M_PI), G.TAU30_2469}; invoke(t178952, NM(275), SITE(113431), t178953, uint32_t(5)); }); });
(void)({ const Value t178954 = x_75746; invoke(t178954, NM(204), SITE(113432), nullptr, uint32_t(0)); });
}
} }
}
} }
return undefined;
}
// key 78667
Value w12304(const Call& c) { (void)c;      
return TX(12305);
}
// climber 78850
Value w12326(const Call& c) { Globals& G = *now_; (void)c;     Value s2_75862 = c[0]; Value x02_75863 = c[1]; Value k_75864 = c[2]; 
Value leaf4_75866 = Value(array()); double n3_75867 = (less(k_75864, Value(1.0), 0) ? 11.0 : 15.0); double top3_75868 = (0.93 + (0.06 * num(f12327(199.0, s2_75862))));
{ double i_75870 = 0.0;
for (; (i_75870 < n3_75867); (i_75870 = (i_75870 + 1.0))) {
{
double u_75871 = (({ double t179162 = i_75870; (t179162 + (0.6 * num(f12327(i_75870, s2_75862)))); }) / n3_75867); double y_75872 = (0.03 + ((top3_75868 * 0.97) * u_75871));
if (((u_75871 < 0.5) && less(f12327((20.0 + i_75870), s2_75862), Value(0.3), 0))) {
continue;
}
double w_75873 = ({ Value t179164 = ({ const Value t179163[] = {Value(0.03), Value(0.068), Value(Jmin(1.0, (u_75871 * 1.5)))}; call(G.mix3_265, undefined, t179163, uint32_t(3)); }); (num(t179164) * (0.7 + (0.6 * num(f12327((40.0 + i_75870), s2_75862))))); });
(void)({ const Value t179165 = leaf4_75866; ({ const Value t179166[] = {({ const Value t179167[] = {Value(({ double t179168 = (num(s2_75862) * 23.0); (t179168 + i_75870); })), add(x02_75863, Value((((num(f12327((60.0 + i_75870), s2_75862)) - 0.5) * 0.07) * (0.5 + u_75871)))), Value(y_75872), Value(w_75873), Value(((0.034 + (0.014 * num(f12327((80.0 + i_75870), s2_75862)))) / num(k_75864))), Value((less(k_75864, Value(1.0), 0) ? 9.0 : 11.0)), Value(0.5)}; call(G.tuft_2510, undefined, t179167, uint32_t(7)); })}; invoke(t179165, NM(2), SITE(113523), t179166, uint32_t(1)); }); });
if (((u_75871 > 0.45) && ({ Value t179169 = f12327((100.0 + i_75870), s2_75862); less(t179169, Value((0.65 * num(k_75864))), 0); }))) {
{
double d_75874 = (less(f12327((120.0 + i_75870), s2_75862), Value(0.5), 0) ? (-1.0) : 1.0);
(void)({ const Value t179170 = leaf4_75866; ({ const Value t179171[] = {({ const Value t179172[] = {Value(({ double t179173 = (num(s2_75862) * 41.0); (t179173 + i_75870); })), add(x02_75863, Value((d_75874 * (0.055 + (0.05 * num(f12327((140.0 + i_75870), s2_75862))))))), Value(((y_75872 - 0.03) - (0.02 * num(f12327((160.0 + i_75870), s2_75862))))), Value(0.03), Value(0.042), Value(9.0), Value(0.5)}; call(G.tuft_2510, undefined, t179172, uint32_t(7)); })}; invoke(t179170, NM(2), SITE(113524), t179171, uint32_t(1)); }); });
}
}
}
} }
return ({ Arr* t179174 = array(2); t179174->push(({ const Value t179175[] = {x02_75863, Value(0.0), x02_75863, Value(0.99), Value(0.004), Value(0.003)}; call(G.pole_2511, undefined, t179175, uint32_t(6)); })); spread(t179174, leaf4_75866); Value{t179174}; });
}
// dustOf 79334
Value w12349(const Call& c) { Globals& G = *now_; (void)c;     Value w_75943 = c[0]; 
Value d_75944 = ({ const Value t179259 = G.all_2525; ({ const Value t179260[] = {w_75943}; invoke(t179259, NM(75), SITE(113547), t179260, uint32_t(1)); }); });
if (!truthy(d_75944)) {
(void)({ const Value t179261 = G.all_2525; ({ const Value t179262[] = {w_75943, (d_75944 = construct(G.Dust_2532, nullptr, uint32_t(0)))}; invoke(t179261, NM(76), SITE(113548), t179262, uint32_t(2)); }); });
}
return d_75944;
}
// function 79603
Value w12379(const Call& c) { (void)c;   const Value l_76193 = c.fn->held_()[0]; const Value f3_76180 = c.fn->held_()[1]; const Value dz_76181 = c.fn->held_()[2]; const Value PX_76177 = c.fn->held_()[3]; const Value PY_76178 = c.fn->held_()[4]; const Value H7_76188 = c.fn->held_()[5]; const Value box11_76175 = c.fn->held_()[6]; const Value right2_76176 = c.fn->held_()[7]; const Value c2_76185 = c.fn->held_()[8]; const Value css12_76182 = c.fn->held_()[9]; const Value mixc18_76183 = c.fn->held_()[10]; const Value K2_76174 = c.fn->held_()[11]; const Value L5_76184 = c.fn->held_()[12]; const Value WHITE36_76186 = c.fn->held_()[13]; const Value BLACK23_76187 = c.fn->held_()[14];   
for (Walk t179790(l_76193); t179790.next();) { Value p_76194 = t179790.now();
{
double m3_76195 = (num(f3_76180) / num(add(get(p_76194, NM(493), SITE(113962)), dz_76181))); Value x_76196 = ({ const Value t179791[] = {get(p_76194, NM(477), SITE(113963)), get(p_76194, NM(493), SITE(113964))}; call(PX_76177, undefined, t179791, uint32_t(2)); }); Value y_76197 = ({ const Value t179792[] = {({ Value t179794 = ({ const Value t179793[] = {get(p_76194, NM(477), SITE(113965))}; call(H7_76188, undefined, t179793, uint32_t(1)); }); add(t179794, get(p_76194, NM(140), SITE(113966))); }), get(p_76194, NM(493), SITE(113967))}; call(PY_76178, undefined, t179792, uint32_t(2)); });
if ((less(x_76196, Value((num(get(box11_76175, NM(7), SITE(113968))) - 40.0)), 0) || less(x_76196, add(right2_76176, Value(40.0)), 1))) {
continue;
}
if (!truthy(get(p_76194, NM(203), SITE(113969)))) {
{
double u_76198 = ({ Value t179795 = get(p_76194, NM(174), SITE(113970)); (num(t179795) / num(get(p_76194, NM(101), SITE(113971)))); });
(void)({ double t179798 = (num(y_76197) - ((num(get(p_76194, NM(61), SITE(113972))) * m3_76195) * 0.3)); double t179799 = (num(get(p_76194, NM(61), SITE(113973))) * m3_76195); Value t179800 = ({ const Value t179796 = get(p_76194, NM(186), SITE(113974)); truthy(t179796) ? t179796 : get(p_76194, NM(178), SITE(113975)); }); double t179801 = (({ Value t179797 = get(p_76194, NM(152), SITE(113976)); (num(t179797) * Jmin(1.0, (num(get(p_76194, NM(174), SITE(113977))) * 14.0))); }) * Jpow((1.0 - u_76198), 1.3)); f425(c2_76185, x_76196, Value(t179798), t179799, t179800, Value(t179801), get(p_76194, NM(126), SITE(113978))); });
}
} else {
{
bool blade_76199 = (equal(get(p_76194, NM(83), SITE(113979)), TX(1116)) && less(get(p_76194, NM(127), SITE(113980)), Value(0.4), 0)); double r4_76200 = (equal(get(p_76194, NM(83), SITE(113983)), TX(452)) ? Jmax(0.6, ((num(get(p_76194, NM(61), SITE(113981))) * 0.45) * m3_76195)) : Jmax(0.55, (num(get(p_76194, NM(61), SITE(113982))) * m3_76195)));
(void)({ const Value t179810 = ({ const Value t179802[] = {(equal(get(p_76194, NM(83), SITE(113996)), TX(12323)) ? get(p_76194, NM(178), SITE(113984)) : (blade_76199 ? ({ const Value t179803[] = {({ const Value t179804 = get(K2_76174, NM(207), SITE(113985)); ({ const Value t179805[] = {listed({Value(104.0), Value(142.0), Value(62.0)})}; invoke(t179804, NM(193), SITE(113986), t179805, uint32_t(1)); }); }), get(L5_76184, NM(104), SITE(113987)), Value(0.1)}; call(mixc18_76183, undefined, t179803, uint32_t(3)); }) : (less(get(p_76194, NM(127), SITE(113995)), Value(0.75), 1) ? ({ const Value t179806[] = {({ const Value t179807 = get(p_76194, NM(186), SITE(113988)); truthy(t179807) ? t179807 : get(p_76194, NM(178), SITE(113989)); }), WHITE36_76186, Value((0.2 * (1.0 - (0.9 * num(get(L5_76184, NM(65), SITE(113990)))))))}; call(mixc18_76183, undefined, t179806, uint32_t(3)); }) : ({ const Value t179808[] = {({ const Value t179809 = get(p_76194, NM(186), SITE(113991)); truthy(t179809) ? t179809 : get(p_76194, NM(178), SITE(113992)); }), BLACK23_76187, Value((equal(get(p_76194, NM(83), SITE(113994)), TX(452)) ? 0.05 : (0.3 + (0.25 * num(get(p_76194, NM(127), SITE(113993)))))))}; call(mixc18_76183, undefined, t179808, uint32_t(3)); })))), Value(0.92)}; call(css12_76182, undefined, t179802, uint32_t(2)); }); set(c2_76185, NM(27), t179810, SITE(113997)); t179810; });
if (blade_76199) {
{
double a2_76201 = ({ double t179812 = (num(get(p_76194, NM(127), SITE(113998))) * 40.0); (t179812 + ({ double t179811 = (num(get(p_76194, NM(174), SITE(113999))) * 13.0); (t179811 * num(get(p_76194, NM(103), SITE(114000)))); })); }); double q2_76202 = (0.1 * m3_76195);
(void)({ const Value t179813 = c2_76185; invoke(t179813, NM(119), SITE(114001), nullptr, uint32_t(0)); });
(void)({ const Value t179814 = c2_76185; ({ const Value t179815[] = {Value((num(x_76196) - (q2_76202 * std::cos(a2_76201)))), Value((num(y_76197) - (q2_76202 * std::sin(a2_76201))))}; invoke(t179814, NM(326), SITE(114002), t179815, uint32_t(2)); }); });
(void)({ const Value t179816 = c2_76185; ({ const Value t179817[] = {add(x_76196, Value((q2_76202 * std::cos(a2_76201)))), add(y_76197, Value((q2_76202 * std::sin(a2_76201))))}; invoke(t179816, NM(276), SITE(114003), t179817, uint32_t(2)); }); });
(void)({ const double t179818 = 1.0; set(c2_76185, NM(290), Value(t179818), SITE(114004)); t179818; });
(void)({ const Value t179819 = get(c2_76185, NM(27), SITE(114005)); set(c2_76185, NM(289), t179819, SITE(114006)); t179819; });
(void)({ const Value t179820 = c2_76185; invoke(t179820, NM(291), SITE(114007), nullptr, uint32_t(0)); });
}
} else {
(void)({ const Value t179821 = c2_76185; ({ const Value t179822[] = {Value((num(x_76196) - r4_76200)), Value((num(y_76197) - (r4_76200 * 0.8))), Value((2.0 * r4_76200)), Value((1.6 * r4_76200))}; invoke(t179821, NM(46), SITE(114008), t179822, uint32_t(4)); }); });
}
}
}
}
}
return undefined;
}
// lin1 80296
Value w12396(const Call& c) { (void)c;     Value v_76290 = c[0]; 
return Value((less((v_76290 = Value((num(v_76290) / 255.0))), Value(0.04045), 2) ? (num(v_76290) / 12.92) : Jpow((num(add(v_76290, Value(0.055))) / 1.055), 2.4)));
}
// get 80855
Value w12426(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_76411 = c[0]; 
double i_76412 = 0.0; bool same_76413 = !!truthy(get(self, NM(207), SITE(114117)));
for (Keys t180143(G.STEP6_2602); t180143.next();) { Value k_76415 = t180143.now();
{
Value v_76416 = element(q2_76411, k_76415);
if (equal(v_76416, ({ 0.0; undefined; }))) {
{
(i_76412 = (i_76412 + 1.0));
continue;
}
}
if (!(({ double t180145 = std::fabs((num(v_76416) - num(({ Value t180144 = get(self, NM(221), SITE(114118)); element(t180144, i_76412); })))); (t180145 * num(element(G.STEP6_2602, k_76415))); }) < 1.0)) {
{
(void)(same_76413 = false);
}
}
(i_76412 = (i_76412 + 1.0));
}
}
double s2_76414 = (std::log(Jmax(30.0, num(({ const Value t180146 = get(q2_76411, NM(531), SITE(114119)); !t180146.none() ? t180146 : Value(30000.0); })))) * 60.0);
if (!(std::fabs((s2_76414 - num(({ Value t180147 = get(self, NM(221), SITE(114120)); element(t180147, i_76412); })))) < 1.0)) {
(void)(same_76413 = false);
}
if ((({ Value t180149 = ({ Value t180148 = get(self, NM(221), SITE(114121)); element(t180148, (i_76412 + 1.0)); }); !equal(t180149, get(q2_76411, NM(492), SITE(114122))); }) || ({ Value t180151 = ({ Value t180150 = get(self, NM(221), SITE(114123)); element(t180150, (i_76412 + 2.0)); }); !equal(t180151, get(q2_76411, NM(708), SITE(114124))); }))) {
(void)(same_76413 = false);
}
if (same_76413) {
return get(self, NM(207), SITE(114125));
}
(void)(i_76412 = 0.0);
for (Keys t180152(G.STEP6_2602); t180152.next();) { Value k_76417 = t180152.now();
(void)({ Value t180155 = get(self, NM(221), SITE(114126)); double t180156 = ({ const double t180153 = i_76412; i_76412 = (t180153 + 1.0); t180153; }); ({ const Value t180154 = element(q2_76411, k_76417); put(t180155, Value(t180156), t180154); t180154; }); });
}
(void)({ Value t180158 = get(self, NM(221), SITE(114127)); ({ const double t180157 = s2_76414; put(t180158, Value(i_76412), Value(t180157)); t180157; }); });
(void)({ Value t180160 = get(self, NM(221), SITE(114129)); double t180161 = (i_76412 + 1.0); ({ const Value t180159 = get(q2_76411, NM(492), SITE(114128)); put(t180160, Value(t180161), t180159); t180159; }); });
(void)({ Value t180163 = get(self, NM(221), SITE(114131)); double t180164 = (i_76412 + 2.0); ({ const Value t180162 = get(q2_76411, NM(708), SITE(114130)); put(t180163, Value(t180164), t180162); t180162; }); });
(void)({ const Value t180166 = f2220(({ Obj* t180165 = object(2); copyInto(t180165, q2_76411); t180165->put(NM(1434), get(self, NM(1434), SITE(114132))); Value{t180165}; })); set(self, NM(207), t180166, SITE(114133)); t180166; });
(void)({ Value t180172 = get(self, NM(207), SITE(114136)); ({ const double t180171 = ({ const Value t180167 = self; const Value t180169 = get(t180167, NM(126), SITE(114134)); const double t180170 = (num(t180169) + 1.0); set(t180167, NM(126), Value(t180170), SITE(114135)); t180170; }); set(t180172, NM(126), Value(t180171), SITE(114137)); t180171; }); });
return get(self, NM(207), SITE(114138));
}
// fir 81603
Value w12478(const Call& c) { Globals& G = *now_; (void)c;     Value s2_76762 = c[0]; 
Value l_76763 = listed({listed({Value((-0.015)), Value(0.0)}), listed({Value((-0.015)), Value(0.08)})}); double n3_76764 = (4.0 + double(i32((num(({ const Value t180951[] = {s2_76762, Value(1.0)}; call(G.hash_268, undefined, t180951, uint32_t(2)); })) * 2.0)) | i32(0.0))); double w_76765 = (0.15 + (0.07 * num(({ const Value t180952[] = {s2_76762, Value(2.0)}; call(G.hash_268, undefined, t180952, uint32_t(2)); }))));
{ double i_76766 = 0.0;
for (; (i_76766 < n3_76764); (i_76766 = (i_76766 + 1.0))) {
{
double y_76767 = (0.08 + ((0.92 * i_76766) / n3_76764)); double q2_76768 = ({ double t180955 = (w_76765 * (1.0 - (i_76766 / n3_76764))); (t180955 * (0.9 + (0.25 * num(({ const Value t180954[] = {s2_76762, Value(i_76766), Value(3.0)}; call(G.hash_268, undefined, t180954, uint32_t(3)); }))))); });
(void)({ const Value t180956 = l_76763; ({ const Value t180957[] = {listed({Value((-q2_76768)), Value(y_76767)}), listed({Value(((-q2_76768) * 0.52)), Value((y_76767 + (0.55 / n3_76764)))})}; invoke(t180956, NM(2), SITE(114709), t180957, uint32_t(2)); }); });
}
} }
(void)({ const Value t180958 = l_76763; ({ const Value t180959[] = {listed({Value(0.0), Value(1.0)})}; invoke(t180958, NM(2), SITE(114710), t180959, uint32_t(1)); }); });
{ double i_76769 = (n3_76764 - 1.0);
for (; (i_76769 >= 0.0); (i_76769 = (i_76769 - 1.0))) {
{
double y_76770 = (0.08 + ((0.92 * i_76769) / n3_76764)); double q2_76771 = ({ double t180962 = (w_76765 * (1.0 - (i_76769 / n3_76764))); (t180962 * (0.9 + (0.25 * num(({ const Value t180961[] = {s2_76762, Value(i_76769), Value(4.0)}; call(G.hash_268, undefined, t180961, uint32_t(3)); }))))); });
(void)({ const Value t180963 = l_76763; ({ const Value t180964[] = {listed({Value((q2_76771 * 0.52)), Value((y_76770 + (0.55 / n3_76764)))}), listed({Value(q2_76771), Value(y_76770)})}; invoke(t180963, NM(2), SITE(114711), t180964, uint32_t(2)); }); });
}
} }
(void)({ const Value t180965 = l_76763; ({ const Value t180966[] = {listed({Value(0.015), Value(0.08)}), listed({Value(0.015), Value(0.0)})}; invoke(t180965, NM(2), SITE(114712), t180966, uint32_t(2)); }); });
(void)({ const Value t180967 = listed({listed({Value((-0.015)), Value(0.0)}), listed({Value((-0.013)), Value(0.085)}), listed({Value(0.013), Value(0.085)}), listed({Value(0.015), Value(0.0)})}); set(l_76763, NM(52), t180967, SITE(114713)); t180967; });
return l_76763;
}
// romanchurch 86958
Value w12537(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77129 = c[0]; Value i_77130 = c[1]; Value T6_77131 = c[2]; 
Value P15_77132 = ({ const Value t181650[] = {K2_77129, T6_77131, made(SHAPE(1561), {Value(1.0), Value((less(({ const Value t181651 = T6_77131; ({ const Value t181652[] = {Value(1.0)}; invoke(t181651, NM(61), SITE(115047), t181652, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit2_2704, undefined, t181650, uint32_t(3)); }); Value q2_77133 = listed({Value(178.0), Value(168.0), Value(150.0)});
(void)({ const Value t181653 = P15_77132; ({ const Value t181654[] = {Value(6.0), Value((-0.4)), Value(20.0), Value(8.6), Value(4.6), q2_77133, G.TERRA_2695, Value(0.0)}; invoke(t181653, NM(282), SITE(115048), t181654, uint32_t(8)); }); });
(void)({ const Value t181655 = P15_77132; ({ const Value t181656[] = {Value(9.0), Value(4.0), Value(4.0), Value(1.0), Value(4.6), Value(0.0), Value(0.8), Value(2.4), get(i_77130, NM(492), SITE(115049)), made(SHAPE(510), {Value(1.0), Value(0.5)})}; invoke(t181655, NM(569), SITE(115050), t181656, uint32_t(10)); }); });
(void)({ const Value t181657 = P15_77132; ({ const Value t181658[] = {listed({({ const Value t181659 = global(NM(122), SITE(115051)); ({ const Value t181660[] = {made(SHAPE(6), {Value(21.0)}), Value(function(w12538, "", 2, {}, 2))}; invoke(t181659, NM(123), SITE(115052), t181660, uint32_t(2)); }); })}), listed({Value(206.0), Value(196.0), Value(176.0)}), Value(0.9)}; invoke(t181657, NM(210), SITE(115053), t181658, uint32_t(3)); }); });
(void)({ const Value t181661 = P15_77132; ({ const Value t181662[] = {listed({listed({Value(26.0), Value((-0.4))}), listed({Value(26.0), Value(6.0)}), listed({Value(28.0), Value(7.6)}), listed({Value(30.0), Value(6.0)}), listed({Value(30.0), Value((-0.4))})}), q2_77133}; invoke(t181661, NM(562), SITE(115054), t181662, uint32_t(2)); }); });
(void)({ const Value t181663[] = {P15_77132, Value(0.0), Value((-0.4)), Value((26.0 + (4.0 * num(({ const Value t181664 = T6_77131; ({ const Value t181665[] = {Value(2.0)}; invoke(t181664, NM(61), SITE(115055), t181665, uint32_t(1)); }); }))))), Value(5.4), get(i_77130, NM(492), SITE(115056)), Value((less(({ const Value t181666 = T6_77131; ({ const Value t181667[] = {Value(3.0)}; invoke(t181666, NM(61), SITE(115057), t181667, uint32_t(1)); }); }), Value(0.6), 0) ? 0.0 : 2.0)), q2_77133}; call(G.bell3_2706, undefined, t181663, uint32_t(8)); });
(void)({ const Value t181668 = P15_77132; ({ const Value t181669[] = {listed({listed({Value(7.0), Value((-0.4))}), listed({Value(7.0), Value(1.7)}), listed({Value(7.8), Value(2.5)}), listed({Value(8.6), Value(1.7)}), listed({Value(8.6), Value((-0.4))})}), listed({Value(92.0), Value(66.0), Value(50.0)})}; invoke(t181668, NM(562), SITE(115058), t181669, uint32_t(2)); }); });
(void)({ const Value t181670 = P15_77132; ({ const Value t181671[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(26.0)}), listed({Value(5.4), Value(26.0)}), listed({Value(5.4), Value(0.0)})}), Value(0.4), Value(0.2)}; invoke(t181670, NM(567), SITE(115059), t181671, uint32_t(3)); }); });
for (Walk t181672(listed({Value((-7.0)), Value((-11.0)), Value(35.0)})); t181672.next();) { Value a2_77136 = t181672.now();
if (less(get(get(K2_77129, NM(501), SITE(115060)), NM(42), SITE(115061)), Value(900.0), 0)) {
(void)({ const Value t181673[] = {P15_77132, a2_77136, Value((-0.4)), Value((13.0 + (4.0 * num(({ const Value t181674[] = {get(i_77130, NM(492), SITE(115062)), a2_77136}; call(G.hash_268, undefined, t181674, uint32_t(2)); }))))), Value(double(i32(num(a2_77136)) & i32(3.0)))}; call(G.cypress_2702, undefined, t181673, uint32_t(5)); });
} else {
(void)({ const Value t181675 = P15_77132; ({ const Value t181676[] = {a2_77136, Value(0.0), Value((11.0 + (5.0 * num(({ const Value t181677[] = {get(i_77130, NM(492), SITE(115063)), a2_77136}; call(G.hash_268, undefined, t181677, uint32_t(2)); }))))), TX(537), Value(double(i32(num(a2_77136)) & i32(3.0)))}; invoke(t181675, NM(574), SITE(115064), t181676, uint32_t(5)); }); });
}
}
return undefined;
}
// larch 89446
Value w12795(const Call& c) { (void)c;     Value set8_78411 = c[0]; Value h4_78412 = c[1]; Value S44_78413 = c[2]; 
return get(S44_78413, NM(643), SITE(116963));
}
// function 89553
Value w12804(const Call& c) { (void)c;   const Value dx_78450 = c.fn->held_()[0];  Value __78451 = c[0]; Value k_78452 = c[1]; Value a2_78453 = c[2]; 
Value n3_78454 = ({ const Value t184875 = ({ const Value t184874 = ({ const Value t184872 = a2_78453; ({ const Value t184873[] = {regex(TX(7211), "g")}; invoke(t184872, NM(309), SITE(117068), t184873, uint32_t(1)); }); }); truthy(t184874) ? t184874 : Value(array()); }); ({ const Value t184876[] = {global(NM(305), SITE(117069))}; invoke(t184875, NM(16), SITE(117070), t184876, uint32_t(1)); }); });
(void)({ const Value t184877 = n3_78454; ({ const Value t184878[] = {Value(function(w12805, "", 2, {k_78452, dx_78450, n3_78454}, 2))}; invoke(t184877, NM(21), SITE(117071), t184878, uint32_t(1)); }); });
return add(k_78452, ({ const Value t184879 = n3_78454; ({ const Value t184880[] = {TX(67)}; invoke(t184879, NM(17), SITE(117072), t184880, uint32_t(1)); }); }));
}
// function 89555
Value w12805(const Call& c) { (void)c;   const Value k_78452 = c.fn->held_()[0]; const Value dx_78450 = c.fn->held_()[1]; const Value n3_78454 = c.fn->held_()[2];  Value v_78455 = c[0]; Value i_78456 = c[1]; 
if (((equal(k_78452, TX(2089)) || (equal(k_78452, TX(11858)) && (Jmod(num(i_78456), 7.0) == 5.0))) || (((equal(k_78452, TX(89)) || equal(k_78452, TX(473))) || equal(k_78452, TX(393))) && !truthy(double(i32(num(i_78456)) & i32(1.0)))))) {
(void)({ const double t184883 = num(({ const Value t184881 = add(v_78455, dx_78450); ({ const Value t184882[] = {Value(3.0)}; invoke(t184881, NM(437), SITE(117073), t184882, uint32_t(1)); }); })); put(n3_78454, i_78456, Value(t184883)); t184883; });
}
return undefined;
}
// area 89606
Value w12816(const Call& c) { (void)c;   const Value c2_78472 = c.fn->held_()[0]; const Value X_78473 = c.fn->held_()[1]; const Value Y_78474 = c.fn->held_()[2]; const Value ink2_78470 = c.fn->held_()[3]; const Value x_78467 = c.fn->held_()[4]; const Value m3_78469 = c.fn->held_()[5]; const Value dir_78471 = c.fn->held_()[6]; const Value y_78468 = c.fn->held_()[7];  Value l_78477 = c[0]; Value f3_78478 = c[1]; Value t184911 = c[2]; if (t184911.undef()) t184911 = Value(true); Value s2_78479 = t184911; 
(void)({ const Value t184912 = c2_78472; invoke(t184912, NM(119), SITE(117094), nullptr, uint32_t(0)); });
{ double i_78480 = 0.0;
for (; ({ double t184914 = i_78480; less(Value(t184914), lengthOf(l_78477, SITE(117095)), 0); }); (i_78480 = (i_78480 + 1.0))) {
(void)({ const Value t184915 = c2_78472; const Value t184916 = element(t184915, (truthy(i_78480) ? TX(257) : TX(258))); ({ const Value t184917[] = {f12814(element(element(l_78477, i_78480), 0.0), x_78467, m3_78469, dir_78471), Value(f12815(element(element(l_78477, i_78480), 1.0), y_78468, m3_78469))}; call(t184916, t184915, t184917, uint32_t(2)); }); });
} }
(void)({ const Value t184918 = c2_78472; invoke(t184918, NM(277), SITE(117096), nullptr, uint32_t(0)); });
(void)({ const Value t184919 = f3_78478; set(c2_78472, NM(27), t184919, SITE(117097)); t184919; });
(void)({ const Value t184920 = c2_78472; invoke(t184920, NM(204), SITE(117098), nullptr, uint32_t(0)); });
if (truthy(s2_78479)) {
{
(void)({ const Value t184921 = ink2_78470; set(c2_78472, NM(289), t184921, SITE(117099)); t184921; });
(void)({ const Value t184922 = c2_78472; invoke(t184922, NM(291), SITE(117100), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 91438
Value w12982(const Call& c) { Globals& G = *now_; (void)c;     Value q2_79419 = c[0]; Value i_79420 = c[1]; 
return ({ const Value t187635[] = {q2_79419, element(listed({Value(138.0), Value(124.0), Value(98.0)}), i_79420), Value(0.6)}; call(G.mix3_265, undefined, t187635, uint32_t(3)); });
}
// runs 91560
Value w13015(const Call& c) { (void)c;     Value N8_79557 = c[0]; Value on14_79558 = c[1]; Value f3_79559 = c[2]; 
double a2_79560 = (-1.0);
{ double i_79561 = 0.0;
for (; less(Value(i_79561), N8_79557, 2); (i_79561 = (i_79561 + 1.0))) {
{
Value q2_79562 = ({ const bool t187761 = less(Value(i_79561), N8_79557, 0); !t187761 ? Value(t187761) : ({ const Value t187760[] = {Value(i_79561)}; call(on14_79558, undefined, t187760, uint32_t(1)); }); });
if (truthy(({ const Value t187762 = q2_79562; !truthy(t187762) ? t187762 : Value((a2_79560 < 0.0)); }))) {
(void)(a2_79560 = i_79561);
}
if (truthy(({ const Value t187763 = q2_79562; truthy(t187763) ? t187763 : Value((a2_79560 < 0.0)); }))) {
continue;
}
if ((({ double t187764 = i_79561; (t187764 - a2_79560); }) > 2.0)) {
(void)({ const Value t187765[] = {Value(a2_79560), Value((i_79561 - 1.0))}; call(f3_79559, undefined, t187765, uint32_t(2)); });
}
(void)(a2_79560 = (-1.0));
}
} }
return undefined;
}
// function 92017
Value w13028(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_79633 = c.fn->held_()[0]; const Value t_79634 = c.fn->held_()[1];  Value q2_79638 = c[0]; Value i_79639 = c[1]; 
return listed({({ const Value t187914[] = {get(get(K2_79633, NM(500), SITE(118884)), NM(492), SITE(118885)), add(Value(1935.0), i_79639), Value(double(i32(num(get(t_79634, NM(103), SITE(118886)))) | i32(0.0)))}; call(G.hash_268, undefined, t187914, uint32_t(3)); }), q2_79638});
}
// species 92586
Value w13070(const Call& c) { (void)c;     Value r4_79732 = c[0]; Value d_79733 = c[1]; Value H7_79734 = c[2]; 
return (less(r4_79732, Value(0.66), 0) ? listed({TX(12809), Value(9.0), Value(19.0)}) : (less(r4_79732, Value(0.84), 0) ? listed({TX(537), Value(9.0), Value(20.0)}) : (less(r4_79732, Value(0.92), 0) ? listed({TX(26), Value(0.4), Value(1.0)}) : listed({TX(542), Value(0.7), Value(2.6)}))));
}
// haybarn 94699
Value w13238(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80710 = c[0]; Value i_80711 = c[1]; Value T6_80712 = c[2]; 
Value P15_80713 = ({ const Value t190581[] = {K2_80710, T6_80712, made(SHAPE(272), {Value((less(({ const Value t190582 = T6_80712; ({ const Value t190583[] = {Value(1.0)}; invoke(t190582, NM(61), SITE(120481), t190583, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2978, undefined, t190581, uint32_t(3)); }); double h4_80714 = (truthy(Jmod(num(get(i_80711, NM(492), SITE(120482))), 3.0)) ? 7.0 : 5.0);

(void)f13239((-15.0), 0.0, 24.0, h4_80714, P15_80713);
(void)({ const Value t190584 = P15_80713; ({ const Value t190585[] = {({ const Value t190588 = ({ const Value t190586 = listed({Value((-17.0)), Value((-8.4)), Value(0.4), Value(9.0), Value(12.0)}); ({ const Value t190587[] = {Value(0.0), Value(4.0)}; invoke(t190586, NM(74), SITE(120483), t190587, uint32_t(2)); }); }); ({ const Value t190589[] = {Value(function(w13240, "", 1, {}, 2))}; invoke(t190588, NM(16), SITE(120484), t190589, uint32_t(1)); }); }), get(P15_80713, NM(190), SITE(120485)), Value(1.6)}; invoke(t190584, NM(210), SITE(120486), t190585, uint32_t(3)); }); });
(void)({ const Value t190590 = P15_80713; ({ const Value t190591[] = {listed({listed({Value((-18.4)), Value(8.2)}), listed({Value((-4.0)), Value(11.4)}), listed({Value(10.4), Value(8.2)}), listed({Value(10.4), Value(7.8)}), listed({Value((-18.4)), Value(7.8)})}), ({ const Value t190592 = P15_80713; ({ const Value t190593[] = {listed({Value(176.0), Value(178.0), Value(172.0)})}; invoke(t190592, NM(565), SITE(120487), t190593, uint32_t(1)); }); })}; invoke(t190590, NM(562), SITE(120488), t190591, uint32_t(2)); }); });
(void)f13239(16.0, 0.0, 14.4, 4.8, P15_80713);
(void)({ const Value t190594 = P15_80713; ({ const Value t190595[] = {listed({listed({Value(15.6), Value(4.6)}), listed({Value(16.4), Value(6.0)}), listed({Value(30.0), Value(6.0)}), listed({Value(30.8), Value(4.6)})}), listed({Value(92.0), Value(122.0), Value(140.0)})}; invoke(t190594, NM(562), SITE(120489), t190595, uint32_t(2)); }); });
{ double e_80724 = 0.0;
for (; (e_80724 < 5.0); (e_80724 = (e_80724 + 1.0))) {
(void)({ const Value t190597 = P15_80713; ({ const Value t190598[] = {Value(((-26.0) + (e_80724 * 1.7))), Value(0.8), Value(0.8), listed({Value(178.0), Value(160.0), Value(92.0)})}; invoke(t190597, NM(349), SITE(120490), t190598, uint32_t(4)); }); });
} }
(void)({ const Value t190599 = K2_80710; ({ const Value t190600[] = {made(SHAPE(520), {TX(1735), add(get(i_80711, NM(103), SITE(120491)), Value(12.0)), Value(1.0), Value(0.0), Value(5.4), ({ Value t190601 = G.PAINT_2988; element(t190601, Jmod(num(get(i_80711, NM(492), SITE(120492))), 7.0)); }), Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_80711, NM(493), SITE(120493))) - 1.0)), Value(function(w13241, "", 1, {K2_80710, i_80711}, 2))}; invoke(t190599, NM(1596), SITE(120494), t190600, uint32_t(3)); }); });
(void)({ const Value t190602[] = {K2_80710, i_80711, Value((num(get(i_80711, NM(493), SITE(120495))) - 1.0)), listed({listed({Value(8.0), made(SHAPE(1958), {TX(1076), Value(2.0), Value(1.0)})})})}; call(G.people3_2984, undefined, t190602, uint32_t(4)); });
return undefined;
}
// function 94790
Value w13250(const Call& c) { (void)c;   const double a2_80765 = num(c.fn->held_()[0]);  Value __80766 = c[0]; Value e_80767 = c[1]; 
return listed({listed({Value((a2_80765 + (num(e_80767) * 4.86))), Value(0.0)}), listed({Value((a2_80765 + (num(e_80767) * 4.86))), Value(4.4)})});
}
// yardsale 95398
Value w13326(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81178 = c[0]; Value q2_81179 = c[1]; Value T6_81180 = c[2]; 
Value P15_81181 = f477(K2_81178, T6_81180, undefined);
(void)({ const Value t191680[] = {P15_81181, Value((-3.4)), Value(2.4)}; call(G.table5_3012, undefined, t191680, uint32_t(3)); });
(void)({ const Value t191681[] = {P15_81181, Value(0.2), Value(2.4)}; call(G.table5_3012, undefined, t191681, uint32_t(3)); });
{ double e_81182 = 0.0;
for (; (e_81182 < 9.0); (e_81182 = (e_81182 + 1.0))) {
(void)({ const Value t191683 = P15_81181; ({ const Value t191684[] = {Value(({ double t191685 = ((-3.3) + (Jmod(e_81182, 5.0) * 0.46)); (t191685 + ((e_81182 > 4.0) ? 3.7 : 0.0)); })), Value(0.8), Value(0.3), Value((0.2 + (0.3 * num(({ const Value t191686[] = {Value(e_81182), get(q2_81179, NM(495), SITE(121223))}; call(G.hash_268, undefined, t191686, uint32_t(2)); }))))), ({ Value t191687 = listed({listed({Value(190.0), Value(70.0), Value(60.0)}), listed({Value(80.0), Value(120.0), Value(150.0)}), listed({Value(220.0), Value(190.0), Value(100.0)}), listed({Value(120.0), Value(140.0), Value(90.0)}), listed({Value(180.0), Value(120.0), Value(160.0)})}); element(t191687, Jmod(e_81182, 5.0)); }), Value(false)}; invoke(t191683, NM(476), SITE(121224), t191684, uint32_t(6)); }); });
} }
(void)({ const Value t191688 = P15_81181; ({ const Value t191689[] = {listed({listed({listed({Value(3.4), Value(0.0)}), listed({Value(3.4), Value(1.6)}), listed({Value(5.6), Value(1.6)}), listed({Value(5.6), Value(0.0)})})}), get(P15_81181, NM(190), SITE(121225)), Value(1.0)}; invoke(t191688, NM(210), SITE(121226), t191689, uint32_t(3)); }); });
{ double e_81183 = 0.0;
for (; (e_81183 < 5.0); (e_81183 = (e_81183 + 1.0))) {
(void)({ const Value t191691 = P15_81181; ({ const Value t191692[] = {Value((3.6 + (e_81183 * 0.4))), Value(0.7), Value(0.32), Value(0.88), ({ Value t191693 = listed({listed({Value(150.0), Value(60.0), Value(60.0)}), listed({Value(60.0), Value(90.0), Value(130.0)}), listed({Value(210.0), Value(200.0), Value(180.0)}), listed({Value(90.0), Value(110.0), Value(80.0)}), listed({Value(200.0), Value(150.0), Value(80.0)})}); element(t191693, e_81183); }), Value(false)}; invoke(t191691, NM(476), SITE(121227), t191692, uint32_t(6)); }); });
} }
(void)({ const Value t191694[] = {P15_81181, TX(12905), Value((-5.4)), Value(0.7), Value(0.34), listed({Value(206.0), Value(80.0), Value(50.0)}), Value(0.0)}; call(G.board4_3010, undefined, t191694, uint32_t(7)); });
if (truthy(({ const Value t191695[] = {K2_81178}; call(G.out5_3001, undefined, t191695, uint32_t(1)); }))) {
{ double e_81184 = 0.0;
for (; (e_81184 < 4.0); (e_81184 = (e_81184 + 1.0))) {
(void)({ const Value t191697[] = {K2_81178, q2_81179, ({ Value t191698 = listed({Value((-4.0)), Value((-1.0)), Value(2.9), Value(6.2)}); element(t191698, e_81184); }), made(SHAPE(1912), {Value((truthy(double(i32(e_81184) & i32(1.0))) ? (-1.0) : 1.0)), ((e_81184 == 1.0) ? TX(1076) : TX(500)), ((e_81184 == 3.0) ? TX(1074) : ({ 0.0; undefined; }))}), Value(e_81184)}; call(G.one7_3004, undefined, t191697, uint32_t(5)); });
} }
}
return undefined;
}
// P25 97820
Value w13561(const Call& c) { (void)c;     Value t_82410 = c[0]; 
return (equal(Value(kindOf(globalOr(NM(274)))), TX(0)) ? t_82410 : ({ const Value t194431[] = {t_82410}; construct(global(NM(274), SITE(122773)), t194431, uint32_t(1)); }));
}
// each 97987
Value w13585(const Call& c) { (void)c;   const Value K2_82524 = c.fn->held_()[0]; const Value l_82528 = c.fn->held_()[1]; const Value T6_82526 = c.fn->held_()[2];  Value j_82531 = c[0]; 
return made(SHAPE(2021), {Value((0.3 + (0.3 * std::sin(num(add(Value((num(get(K2_82524, NM(502), SITE(122853))) * 0.7)), j_82531)))))), Value((equal(element(l_82528, j_82531), TX(1604)) ? (0.86 + (0.22 * num(({ const Value t194592 = T6_82526; ({ const Value t194593[] = {add(Value(20.0), j_82531)}; invoke(t194592, NM(61), SITE(122854), t194593, uint32_t(1)); }); })))) : (0.8 + (0.3 * num(({ const Value t194594 = T6_82526; ({ const Value t194595[] = {add(Value(20.0), j_82531)}; invoke(t194594, NM(61), SITE(122855), t194595, uint32_t(1)); }); }))))))});
}
// flatWater 98590
Value w13681(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82993 = c[0]; Value i_82994 = c[1]; Value a2_82995 = c[2]; Value b_82996 = c[3]; Value z0_82997 = c[4]; Value z1_82998 = c[5]; Value y_82999 = c[6]; Value t195837 = c[7]; if (t195837.undef()) t195837 = Value(0.92); Value al_83000 = t195837; 
const Value t195838 = K2_82993; needObject(t195838); Value c2_83001 = get(t195838, NM(186), SITE(123642)); Value L5_83002 = get(t195838, NM(207), SITE(123643)); Value PX_83003 = get(t195838, NM(592), SITE(123644)); Value PY_83004 = get(t195838, NM(593), SITE(123645)); Value h4_83005 = ({ const Value t195841 = y_82999; !t195841.none() ? t195841 : ({ const Value t195839 = get(K2_82993, NM(104), SITE(123646)); ({ const Value t195840[] = {get(i_82994, NM(103), SITE(123647)), get(i_82994, NM(493), SITE(123648))}; invoke(t195839, NM(81), SITE(123649), t195840, uint32_t(2)); }); }); });
(void)({ const Value t195842 = c2_83001; invoke(t195842, NM(119), SITE(123650), nullptr, uint32_t(0)); });
{ double e_83006 = 0.0;
for (; (e_83006 <= 14.0); (e_83006 = (e_83006 + 1.0))) {
(void)({ const Value t195844 = c2_83001; ({ const Value t195845[] = {({ const Value t195846[] = {({ Value t195848 = get(i_82994, NM(103), SITE(123651)); add(t195848, ({ const Value t195847[] = {a2_82995, b_82996, Value((e_83006 / 14.0))}; call(G.mix3_265, undefined, t195847, uint32_t(3)); })); }), ({ const Value t195849[] = {Value((num(add(z0_82997, z1_82998)) / 2.0)), z1_82998, Value(std::sin(((e_83006 / 14.0) * M_PI)))}; call(G.mix3_265, undefined, t195849, uint32_t(3)); })}; call(PX_83003, undefined, t195846, uint32_t(2)); }), ({ const Value t195850[] = {h4_83005, ({ const Value t195851[] = {Value((num(add(z0_82997, z1_82998)) / 2.0)), z1_82998, Value(std::sin(((e_83006 / 14.0) * M_PI)))}; call(G.mix3_265, undefined, t195851, uint32_t(3)); })}; call(PY_83004, undefined, t195850, uint32_t(2)); })}; invoke(t195844, NM(276), SITE(123652), t195845, uint32_t(2)); }); });
} }
{ double e_83007 = 14.0;
for (; (e_83007 >= 0.0); (e_83007 = (e_83007 - 1.0))) {
{
Value z_83008 = ({ const Value t195853[] = {Value((num(add(z0_82997, z1_82998)) / 2.0)), z0_82997, Value(std::sin(((e_83007 / 14.0) * M_PI)))}; call(G.mix3_265, undefined, t195853, uint32_t(3)); });
(void)({ const Value t195854 = c2_83001; ({ const Value t195855[] = {({ const Value t195856[] = {({ Value t195858 = get(i_82994, NM(103), SITE(123653)); add(t195858, ({ const Value t195857[] = {a2_82995, b_82996, Value((e_83007 / 14.0))}; call(G.mix3_265, undefined, t195857, uint32_t(3)); })); }), z_83008}; call(PX_83003, undefined, t195856, uint32_t(2)); }), ({ const Value t195859[] = {h4_83005, z_83008}; call(PY_83004, undefined, t195859, uint32_t(2)); })}; invoke(t195854, NM(276), SITE(123654), t195855, uint32_t(2)); }); });
}
} }
(void)({ const Value t195860 = c2_83001; invoke(t195860, NM(277), SITE(123655), nullptr, uint32_t(0)); });
(void)({ const Value t195865 = ({ const Value t195861 = K2_82993; ({ const Value t195862[] = {({ const Value t195863 = K2_82993; ({ const Value t195864[] = {get(L5_83002, NM(579), SITE(123656)), get(L5_83002, NM(13), SITE(123657)), Value(0.42)}; invoke(t195863, NM(556), SITE(123658), t195864, uint32_t(3)); }); }), al_83000}; invoke(t195861, NM(555), SITE(123659), t195862, uint32_t(2)); }); }); set(c2_83001, NM(27), t195865, SITE(123660)); t195865; });
(void)({ const Value t195866 = c2_83001; invoke(t195866, NM(204), SITE(123661), nullptr, uint32_t(0)); });
return undefined;
}
// airstrip 99240
Value w13751(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83412 = c[0]; Value i_83413 = c[1]; Value T6_83414 = c[2]; 
if (!truthy(({ const Value t197247[] = {K2_83412, i_83413, Value((-30.0)), Value(30.0)}; call(G.wide2_3118, undefined, t197247, uint32_t(4)); }))) {
return undefined;
}
Value P15_83415 = ({ const Value t197248[] = {K2_83412, i_83413, T6_83414, Value((-4.0))}; call(G.at9_3117, undefined, t197248, uint32_t(4)); }); Value w_83416 = ({ const Value t197249 = T6_83414; ({ const Value t197250[] = {listed({Value(234.0), Value(232.0), Value(224.0)})}; invoke(t197249, NM(559), SITE(124623), t197250, uint32_t(1)); }); }); Value r4_83417 = ({ const Value t197251 = T6_83414; ({ const Value t197252[] = {listed({Value(188.0), Value(70.0), Value(54.0)})}; invoke(t197251, NM(559), SITE(124624), t197252, uint32_t(1)); }); });
(void)({ const Value t197253 = P15_83415; ({ const Value t197254[] = {listed({listed({listed({Value((-1.6)), Value(1.0)}), listed({Value((-1.9)), Value(0.3)})}), listed({listed({Value(2.6), Value(1.1)}), listed({Value(2.6), Value(0.3)})})}), get(T6_83414, NM(49), SITE(124625)), Value(1.4)}; invoke(t197253, NM(210), SITE(124626), t197254, uint32_t(3)); }); });
for (Walk t197255(listed({listed({Value((-1.9)), Value(0.3)}), listed({Value(2.6), Value(0.3)})})); t197255.next();) { const Value t197256 = listOf(t197255.now()); Value a2_83419 = element(t197256, 0.0); Value b_83420 = element(t197256, 1.0);
(void)({ const Value t197257 = P15_83415; ({ const Value t197258[] = {a2_83419, b_83420, Value(0.3), ({ const Value t197259 = T6_83414; ({ const Value t197260[] = {listed({Value(46.0), Value(46.0), Value(48.0)})}; invoke(t197259, NM(559), SITE(124627), t197260, uint32_t(1)); }); }), Value(true)}; invoke(t197257, NM(349), SITE(124628), t197258, uint32_t(5)); }); });
}
(void)({ const Value t197261 = P15_83415; ({ const Value t197262[] = {listed({listed({Value((-5.4)), Value(1.7)}), listed({Value((-6.0)), Value(3.0)}), listed({Value((-5.2)), Value(3.0)}), listed({Value((-4.2)), Value(2.1)}), listed({Value((-1.0)), Value(2.4)}), listed({Value(1.0), Value(2.4)}), listed({Value(2.1), Value(1.9)}), listed({Value(3.1), Value(1.8)}), listed({Value(3.3), Value(1.3)}), listed({Value(2.6), Value(0.9)}), listed({Value((-1.0)), Value(0.8)})}), w_83416}; invoke(t197261, NM(562), SITE(124629), t197262, uint32_t(2)); }); });
(void)({ const Value t197263 = P15_83415; ({ const Value t197264[] = {listed({listed({Value((-1.0)), Value(1.7)}), listed({Value((-0.9)), Value(2.3)}), listed({Value(0.8), Value(2.3)}), listed({Value(1.8), Value(1.8)})}), ({ const Value t197265 = T6_83414; ({ const Value t197266[] = {listed({Value(72.0), Value(92.0), Value(104.0)})}; invoke(t197265, NM(559), SITE(124630), t197266, uint32_t(1)); }); })}; invoke(t197263, NM(562), SITE(124631), t197264, uint32_t(2)); }); });
(void)({ const Value t197267 = P15_83415; ({ const Value t197268[] = {listed({listed({Value((-2.2)), Value(2.5)}), listed({Value((-2.0)), Value(2.75)}), listed({Value(1.6), Value(2.75)}), listed({Value(1.8), Value(2.5)})}), r4_83417}; invoke(t197267, NM(562), SITE(124632), t197268, uint32_t(2)); }); });
(void)({ const Value t197269 = P15_83415; ({ const Value t197270[] = {listed({listed({listed({Value(3.4), Value(0.6)}), listed({Value(3.4), Value(2.5)})})}), get(T6_83414, NM(49), SITE(124633)), Value(1.4)}; invoke(t197269, NM(210), SITE(124634), t197270, uint32_t(3)); }); });
(void)({ const Value t197271 = P15_83415; ({ const Value t197272[] = {listed({listed({listed({Value(14.0), Value(0.0)}), listed({Value(14.0), Value(5.0)})})}), get(T6_83414, NM(49), SITE(124635)), Value(1.2)}; invoke(t197271, NM(210), SITE(124636), t197272, uint32_t(3)); }); });
double s2_83418 = ({ double t197274 = Jsign(({ const double t197273 = (-num(get(get(K2_83412, NM(501), SITE(124637)), NM(578), SITE(124638)))); truthy(t197273) ? t197273 : 1.0; })); (t197274 * Jmin(1.0, (num(get(get(K2_83412, NM(501), SITE(124639)), NM(600), SITE(124640))) / 7.0))); });
(void)({ const Value t197275 = P15_83415; ({ const Value t197276[] = {listed({listed({Value(14.0), Value(5.0)}), listed({Value((14.0 + (2.8 * s2_83418))), Value((4.7 - (1.8 * (1.0 - std::fabs(s2_83418)))))}), listed({Value((14.0 + (2.8 * s2_83418))), Value((4.3 - (1.8 * (1.0 - std::fabs(s2_83418)))))}), listed({Value(14.0), Value(4.0)})}), ({ const Value t197277 = T6_83414; ({ const Value t197278[] = {listed({Value(226.0), Value(120.0), Value(50.0)})}; invoke(t197277, NM(559), SITE(124641), t197278, uint32_t(1)); }); })}; invoke(t197275, NM(562), SITE(124642), t197276, uint32_t(2)); }); });
(void)({ const Value t197279[] = {K2_83412, P15_83415, get(T6_83414, NM(559), SITE(124643)), get(i_83413, NM(492), SITE(124644)), made(SHAPE(2060), {Value(17.0), Value(6.0), listed({Value(222.0), Value(210.0), Value(184.0)})})}; call(G.tinhouse_7647, undefined, t197279, uint32_t(5)); });
return undefined;
}
// sandtown 99255
Value w13752(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83421 = c[0]; Value i_83422 = c[1]; Value T6_83423 = c[2]; 
if (!truthy(({ const Value t197280[] = {K2_83421, i_83422, Value((-40.0)), Value(40.0)}; call(G.wide2_3118, undefined, t197280, uint32_t(4)); }))) {
return undefined;
}
Value sandc_83424 = ({ const Value t197281 = K2_83421; ({ const Value t197282[] = {({ const Value t197283 = K2_83421; ({ const Value t197284[] = {get(i_83422, NM(493), SITE(124645)), ({ const Value t197285 = get(K2_83421, NM(207), SITE(124646)); ({ const Value t197286[] = {listed({Value(212.0), Value(162.0), Value(118.0)})}; invoke(t197285, NM(193), SITE(124647), t197286, uint32_t(1)); }); })}; invoke(t197283, NM(372), SITE(124648), t197284, uint32_t(2)); }); })}; invoke(t197281, NM(555), SITE(124649), t197282, uint32_t(1)); }); });
{ double e_83425 = 0.0;
for (; (e_83425 < 4.0); (e_83425 = (e_83425 + 1.0))) {
{
Value P15_83426 = ({ const Value t197288[] = {K2_83421, i_83422, T6_83423, Value(((-30.0) + (e_83425 * 17.0)))}; call(G.at9_3117, undefined, t197288, uint32_t(4)); }); double up6_83427 = Jmod(e_83425, 2.0); double w_83428 = (9.0 + (3.0 * num(({ const Value t197289 = T6_83423; ({ const Value t197290[] = {Value(e_83425)}; invoke(t197289, NM(61), SITE(124650), t197290, uint32_t(1)); }); })))); double h4_83429 = (3.6 + (up6_83427 * 3.2)); Value wall6_83430 = ({ const Value t197291 = T6_83423; ({ const Value t197292[] = {({ Value t197293 = listed({listed({Value(214.0), Value(184.0), Value(146.0)}), listed({Value(196.0), Value(168.0), Value(140.0)}), listed({Value(220.0), Value(200.0), Value(168.0)}), listed({Value(204.0), Value(160.0), Value(128.0)})}); element(t197293, e_83425); })}; invoke(t197291, NM(559), SITE(124651), t197292, uint32_t(1)); }); });
(void)({ const Value t197294 = P15_83426; ({ const Value t197295[] = {Value(0.0), Value(0.0), Value(w_83428), Value(h4_83429), wall6_83430}; invoke(t197294, NM(476), SITE(124652), t197295, uint32_t(5)); }); });
(void)({ const Value t197296 = P15_83426; ({ const Value t197297[] = {listed({listed({Value((-0.4)), Value(h4_83429)}), listed({Value((w_83428 * 0.24)), Value((h4_83429 + 2.4))}), listed({Value((w_83428 * 0.5)), Value((h4_83429 + 2.2))}), listed({Value((w_83428 * 0.56)), Value((h4_83429 + 1.1))}), listed({Value((w_83428 * 0.7)), Value((h4_83429 + 2.3))}), listed({Value((w_83428 + 0.4)), Value(h4_83429)})}), ({ const Value t197298 = T6_83423; ({ const Value t197299[] = {listed({Value(140.0), Value(96.0), Value(80.0)})}; invoke(t197298, NM(559), SITE(124653), t197299, uint32_t(1)); }); })}; invoke(t197296, NM(562), SITE(124654), t197297, uint32_t(2)); }); });
{ double q2_83432 = 0.0;
for (; (q2_83432 < 3.0); (q2_83432 = (q2_83432 + 1.0))) {
{ double u_83433 = 0.0;
for (; (u_83433 <= up6_83427); (u_83433 = (u_83433 + 1.0))) {
(void)({ const Value t197302 = P15_83426; ({ const Value t197303[] = {Value((w_83428 * (0.12 + (0.3 * q2_83432)))), Value((1.2 + (u_83433 * 3.2))), Value(1.1), Value(1.6), ({ const Value t197304 = T6_83423; ({ const Value t197305[] = {listed({Value(54.0), Value(46.0), Value(46.0)})}; invoke(t197304, NM(559), SITE(124655), t197305, uint32_t(1)); }); })}; invoke(t197302, NM(476), SITE(124656), t197303, uint32_t(5)); }); });
} }
} }
Value l_83431 = listed({listed({Value((-3.0)), Value((-0.2))})});
{ double q2_83434 = 0.0;
for (; (q2_83434 <= 10.0); (q2_83434 = (q2_83434 + 1.0))) {
(void)({ const Value t197307 = l_83431; ({ const Value t197308[] = {listed({Value(((-3.0) + ((q2_83434 * (w_83428 + 5.0)) / 10.0))), Value(Jmax(0.0, ({ double t197313 = ({ double t197311 = (1.2 + (1.3 * num(({ const Value t197309 = T6_83423; ({ const Value t197310[] = {Value((e_83425 + 20.0))}; invoke(t197309, NM(61), SITE(124657), t197310, uint32_t(1)); }); })))); (t197311 * Jpow(std::sin(((q2_83434 / 10.0) * M_PI)), 0.8)); }); (t197313 * (0.7 + (0.5 * std::sin(({ double t197312 = (q2_83434 * 0.9); (t197312 + e_83425); }))))); })))})}; invoke(t197307, NM(2), SITE(124658), t197308, uint32_t(1)); }); });
} }
(void)({ const Value t197314 = l_83431; ({ const Value t197315[] = {listed({Value((w_83428 + 2.0)), Value((-0.2))})}; invoke(t197314, NM(2), SITE(124659), t197315, uint32_t(1)); }); });
(void)({ const Value t197316 = P15_83426; ({ const Value t197317[] = {l_83431, sandc_83424, Value(false)}; invoke(t197316, NM(562), SITE(124660), t197317, uint32_t(3)); }); });
}
} }
return undefined;
}
// tarp2 102322
Value w14012(const Call& c) { (void)c;     Value K2_84803 = c[0]; Value P15_84804 = c[1]; Value a2_84805 = c[2]; Value w_84806 = c[3]; Value h4_84807 = c[4]; Value col_84808 = c[5]; Value t200977 = c[6]; if (t200977.undef()) t200977 = Value(0.25); Value sag_84809 = t200977; 
(void)({ const Value t200978 = P15_84804; ({ const Value t200979[] = {listed({listed({a2_84805, h4_84807}), listed({add(a2_84805, Value((num(w_84806) / 2.0))), Value((num(h4_84807) - num(sag_84809))), add(a2_84805, w_84806), add(h4_84807, Value(0.15))}), listed({add(a2_84805, Value((num(w_84806) * 0.96))), add(h4_84807, Value(0.32))}), listed({add(a2_84805, Value((num(w_84806) / 2.0))), add(h4_84807, Value(0.06)), add(a2_84805, Value((num(w_84806) * 0.04))), add(h4_84807, Value(0.18))})}), col_84808}; invoke(t200978, NM(747), SITE(126843), t200979, uint32_t(2)); }); });
return undefined;
}
// roof 103151
Value w14070(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85272 = c[0]; Value i_85273 = c[1]; Value B14_85274 = c[2]; Value T6_85275 = c[3]; Value box11_85276 = c[4]; 
Value P15_85277 = ({ const Value t202290[] = {K2_85272, ({ const Value t202291 = B14_85274; ({ const Value t202292[] = {Value(0.0)}; invoke(t202291, NM(477), SITE(127798), t202292, uint32_t(1)); }); }), ({ const Value t202293 = B14_85274; ({ const Value t202294[] = {Value(0.0)}; invoke(t202293, NM(560), SITE(127799), t202294, uint32_t(1)); }); }), get(B14_85274, NM(302), SITE(127800)), get(T6_85275, NM(190), SITE(127801))}; call(G.pen5_3174, undefined, t202290, uint32_t(5)); }); Value F6_85278 = ({ const Value t202295[] = {Value(22.0)}; call(box11_85276, undefined, t202295, uint32_t(1)); }); double y_85279 = 4.9; const Value t202296 = K2_85272; needObject(t202296); Value c2_85281 = get(t202296, NM(186), SITE(127802)); Value L5_85282 = get(t202296, NM(207), SITE(127803)); Value acc_85283 = ({ const Value t202297 = K2_85272; ({ const Value t202298[] = {({ const Value t202299 = T6_85275; ({ const Value t202300[] = {get(T6_85275, NM(1079), SITE(127804))}; invoke(t202299, NM(876), SITE(127805), t202300, uint32_t(1)); }); })}; invoke(t202297, NM(555), SITE(127806), t202298, uint32_t(1)); }); });
for (Walk t202301(listed({Value((-11.5)), Value(11.5)})); t202301.next();) { Value a2_85286 = t202301.now();
(void)({ const Value t202302 = P15_85277; ({ const Value t202303[] = {Value((num(a2_85286) - 0.3)), Value(0.0), Value(0.6), Value(y_85279), f14071(listed({Value(206.0), Value(202.0), Value(190.0)}), K2_85272, T6_85275)}; invoke(t202302, NM(476), SITE(127807), t202303, uint32_t(5)); }); });
}
(void)({ const Value t202304 = c2_85281; invoke(t202304, NM(119), SITE(127808), nullptr, uint32_t(0)); });
(void)({ const Value t202305 = c2_85281; ({ const Value t202306[] = {({ const Value t202307 = B14_85274; ({ const Value t202308[] = {Value((-13.0))}; invoke(t202307, NM(477), SITE(127809), t202308, uint32_t(1)); }); }), ({ const Value t202309 = B14_85274; ({ const Value t202310[] = {Value(y_85279)}; invoke(t202309, NM(560), SITE(127810), t202310, uint32_t(1)); }); })}; invoke(t202305, NM(326), SITE(127811), t202306, uint32_t(2)); }); });
(void)({ const Value t202311 = c2_85281; ({ const Value t202312[] = {({ const Value t202313 = B14_85274; ({ const Value t202314[] = {Value(13.0)}; invoke(t202313, NM(477), SITE(127812), t202314, uint32_t(1)); }); }), ({ const Value t202315 = B14_85274; ({ const Value t202316[] = {Value(y_85279)}; invoke(t202315, NM(560), SITE(127813), t202316, uint32_t(1)); }); })}; invoke(t202311, NM(276), SITE(127814), t202312, uint32_t(2)); }); });
(void)({ const Value t202317 = c2_85281; ({ const Value t202318[] = {({ const Value t202319 = F6_85278; ({ const Value t202320[] = {Value(13.0)}; invoke(t202319, NM(477), SITE(127815), t202320, uint32_t(1)); }); }), ({ const Value t202321 = F6_85278; ({ const Value t202322[] = {Value(y_85279)}; invoke(t202321, NM(560), SITE(127816), t202322, uint32_t(1)); }); })}; invoke(t202317, NM(276), SITE(127817), t202318, uint32_t(2)); }); });
(void)({ const Value t202323 = c2_85281; ({ const Value t202324[] = {({ const Value t202325 = F6_85278; ({ const Value t202326[] = {Value((-13.0))}; invoke(t202325, NM(477), SITE(127818), t202326, uint32_t(1)); }); }), ({ const Value t202327 = F6_85278; ({ const Value t202328[] = {Value(y_85279)}; invoke(t202327, NM(560), SITE(127819), t202328, uint32_t(1)); }); })}; invoke(t202323, NM(276), SITE(127820), t202324, uint32_t(2)); }); });
(void)({ const Value t202329 = c2_85281; invoke(t202329, NM(277), SITE(127821), nullptr, uint32_t(0)); });
(void)({ const Value t202336 = ({ const Value t202330 = K2_85272; ({ const Value t202331[] = {({ const Value t202332 = K2_85272; ({ const Value t202333[] = {({ const Value t202334 = T6_85275; ({ const Value t202335[] = {listed({Value(190.0), Value(188.0), Value(178.0)})}; invoke(t202334, NM(876), SITE(127822), t202335, uint32_t(1)); }); }), listed({Value(236.0), Value(244.0), Value(255.0)}), Value((0.6 * num(get(L5_85282, NM(65), SITE(127823)))))}; invoke(t202332, NM(556), SITE(127824), t202333, uint32_t(3)); }); })}; invoke(t202330, NM(555), SITE(127825), t202331, uint32_t(1)); }); }); set(c2_85281, NM(27), t202336, SITE(127826)); t202336; });
(void)({ const Value t202337 = c2_85281; invoke(t202337, NM(204), SITE(127827), nullptr, uint32_t(0)); });
(void)({ const Value t202338 = P15_85277; ({ const Value t202339[] = {Value((-13.6)), Value((y_85279 - 0.1)), Value(27.2), Value(1.3), f14071(listed({Value(226.0), Value(222.0), Value(208.0)}), K2_85272, T6_85275)}; invoke(t202338, NM(476), SITE(127828), t202339, uint32_t(5)); }); });
Value fuel2_85284 = ({ const Value t202341 = ({ const Value t202340[] = {get(K2_85272, NM(500), SITE(127829)), get(i_85273, NM(103), SITE(127830)), TX(54)}; call(G.wordAt_998, undefined, t202340, uint32_t(3)); }); truthy(t202341) ? t202341 : TX(13165); });
(void)({ const Value t202342 = P15_85277; ({ const Value t202343[] = {Value((-13.6)), Value((y_85279 + 0.04)), Value(27.2), Value((truthy(({ const Value t202344[] = {fuel2_85284}; call(G.own2_1005, undefined, t202344, uint32_t(1)); })) ? 0.92 : 0.84)), acc_85283, Value(false)}; invoke(t202342, NM(476), SITE(127831), t202343, uint32_t(6)); }); });
if (equal(({ const Value t202345[] = {get(K2_85272, NM(500), SITE(127832)), get(i_85273, NM(103), SITE(127833))}; call(G.peopleAt_991, undefined, t202345, uint32_t(2)); }), TX(1293))) {
(void)({ const Value t202346 = P15_85277; ({ const Value t202347[] = {Value((-13.6)), Value((y_85279 + 1.0)), Value(27.2), Value(0.1), f14071(listed({Value(76.0), Value(154.0), Value(150.0)}), K2_85272, T6_85275), Value(false)}; invoke(t202346, NM(476), SITE(127834), t202347, uint32_t(6)); }); });
}
(void)({ const Value t202348 = P15_85277; ({ const Value t202349[] = {fuel2_85284, Value(0.0), Value((y_85279 + (truthy(({ const Value t202350[] = {fuel2_85284}; call(G.own2_1005, undefined, t202350, uint32_t(1)); })) ? 0.22 : 0.16))), Value((truthy(({ const Value t202351[] = {fuel2_85284}; call(G.own2_1005, undefined, t202351, uint32_t(1)); })) ? 0.52 : 0.62)), ({ const Value t202352 = K2_85272; ({ const Value t202353[] = {G.WHITE14_3164, Value(0.96)}; invoke(t202352, NM(555), SITE(127835), t202353, uint32_t(2)); }); })}; invoke(t202348, NM(39), SITE(127836), t202349, uint32_t(5)); }); });
(void)({ const Value t202354[] = {K2_85272, P15_85277, listed({listed({listed({Value((-13.6)), Value((y_85279 + 1.22))}), listed({Value(13.6), Value((y_85279 + 1.22))})})}), ({ Value t202356 = G.NEON3_3169; element(t202356, ({ Value t202355 = listed({TX(57), TX(59), TX(2254)}); element(t202355, Jmod(num(get(i_85273, NM(492), SITE(127837))), 3.0)); })); }), Value(1.2)}; call(G.tube6_3176, undefined, t202354, uint32_t(5)); });
if (less(get(L5_85282, NM(65), SITE(127838)), Value(0.01), 1)) {
{
(void)({ const Value t202360 = ({ const Value t202357 = K2_85272; ({ const Value t202358[] = {listed({Value(236.0), Value(244.0), Value(255.0)}), Value((0.9 * num(({ const Value t202359[] = {get(L5_85282, NM(65), SITE(127839)), Value(0.0), Value(0.5)}; call(G.ease_267, undefined, t202359, uint32_t(3)); }))))}; invoke(t202357, NM(555), SITE(127840), t202358, uint32_t(2)); }); }); set(c2_85281, NM(27), t202360, SITE(127841)); t202360; });
{ double e_85287 = (-10.0);
for (; (e_85287 <= 10.0); (void)(e_85287 = (e_85287 + 4.0))) {
(void)({ const Value t202362 = c2_85281; ({ const Value t202363[] = {({ const Value t202364 = B14_85274; ({ const Value t202365[] = {Value(e_85287)}; invoke(t202364, NM(477), SITE(127842), t202365, uint32_t(1)); }); }), ({ const Value t202366 = B14_85274; ({ const Value t202367[] = {Value((y_85279 - 0.16))}; invoke(t202366, NM(560), SITE(127843), t202367, uint32_t(1)); }); }), Value((1.8 * num(get(B14_85274, NM(302), SITE(127844))))), Value(1.7)}; invoke(t202362, NM(46), SITE(127845), t202363, uint32_t(4)); }); });
} }
}
}
return undefined;
}
// jeeps 104151
Value w14115(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85567 = c[0]; Value i_85568 = c[1]; Value T6_85569 = c[2]; 
const Value t203138 = T6_85569; needObject(t203138); Value r4_85570 = get(t203138, NM(61), SITE(128279)); Value H7_85571 = Value(function(w14116, "H7", 1, {K2_85567, i_85568}, 2)); double n3_85572 = (5.0 + double(i32((num(({ const Value t203139[] = {Value(1.0)}; call(r4_85570, undefined, t203139, uint32_t(1)); })) * 3.0)) | i32(0.0))); Value P15_85573 = ({ const Value t203140[] = {K2_85567, T6_85569}; call(G.P0_3254, undefined, t203140, uint32_t(2)); });
{ double e_85575 = 0.0;
for (; (e_85575 < n3_85572); (e_85575 = (e_85575 + 1.0))) {
(void)({ const Value t203142 = K2_85567; ({ const Value t203143[] = {made(SHAPE(520), {TX(186), Value(({ double t203144 = (num(get(i_85568, NM(103), SITE(128280))) - 13.0); (t203144 + (e_85575 * 5.6)); })), Value((less(({ const Value t203145[] = {Value(2.0)}; call(r4_85570, undefined, t203145, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(0.0), Value(4.2), ({ Value t203147 = listed({TX(13166), TX(13167), TX(13168), TX(13169), TX(13170), TX(13171), TX(11763)}); element(t203147, Jmod(num(({ double t203146 = e_85575; add(Value(t203146), get(i_85568, NM(492), SITE(128281))); })), 7.0)); }), Value(0.0), Value(1.0), Value(true)}), get(i_85568, NM(493), SITE(128282)), H7_85571}; invoke(t203142, NM(1596), SITE(128283), t203143, uint32_t(3)); }); });
} }
(void)({ const Value t203148 = P15_85573; ({ const Value t203149[] = {listed({listed({Value((-24.0)), Value(0.0)}), listed({Value((-23.4)), Value(2.2)}), listed({Value((-20.6)), Value(3.3)}), listed({Value((-17.8)), Value(2.2)}), listed({Value((-17.2)), Value(0.0)})}), ({ const Value t203150 = T6_85569; ({ const Value t203151[] = {listed({Value(84.0), Value(128.0), Value(158.0)})}; invoke(t203150, NM(559), SITE(128284), t203151, uint32_t(1)); }); })}; invoke(t203148, NM(562), SITE(128285), t203149, uint32_t(2)); }); });
(void)({ const Value t203152 = P15_85573; ({ const Value t203153[] = {Value((-22.0)), Value(0.0), Value(2.6), Value(1.0), ({ const Value t203154 = T6_85569; ({ const Value t203155[] = {listed({Value(160.0), Value(128.0), Value(94.0)})}; invoke(t203154, NM(559), SITE(128286), t203155, uint32_t(1)); }); })}; invoke(t203152, NM(476), SITE(128287), t203153, uint32_t(5)); }); });
(void)({ const Value t203156 = K2_85567; ({ const Value t203157[] = {Value((num(get(i_85568, NM(103), SITE(128288))) - 19.0)), Value((num(get(i_85568, NM(493), SITE(128289))) - 0.6)), ({ Obj* t203158 = object(3); copyInto(t203158, ({ const Value t203159 = K2_85567; ({ const Value t203160[] = {get(i_85568, NM(492), SITE(128290))}; invoke(t203159, NM(631), SITE(128291), t203160, uint32_t(1)); }); })); t203158->put(NM(84), TX(1074)); t203158->put(NM(370), Value((-1.0))); Value{t203158}; })}; invoke(t203156, NM(505), SITE(128292), t203157, uint32_t(3)); }); });
{ double e_85576 = 0.0;
for (; (e_85576 < 2.0); (e_85576 = (e_85576 + 1.0))) {
(void)({ const Value t203162 = K2_85567; ({ const Value t203163[] = {Value(({ double t203164 = (num(get(i_85568, NM(103), SITE(128293))) - 15.5); (t203164 + (e_85576 * 1.2)); })), Value((num(get(i_85568, NM(493), SITE(128294))) - 1.4)), ({ Obj* t203165 = object(3); copyInto(t203165, ({ const Value t203166 = K2_85567; ({ const Value t203167[] = {({ Value t203168 = add(get(i_85568, NM(492), SITE(128295)), Value(2.0)); add(t203168, Value(e_85576)); })}; invoke(t203166, NM(631), SITE(128296), t203167, uint32_t(1)); }); })); t203165->put(NM(361), (truthy(e_85576) ? TX(1413) : TX(500))); t203165->put(NM(370), Value(1.0)); Value{t203165}; })}; invoke(t203162, NM(505), SITE(128297), t203163, uint32_t(3)); }); });
} }
if (less(get(get(K2_85567, NM(207), SITE(128298)), NM(65), SITE(128299)), Value(0.01), 1)) {
(void)({ const Value t203169[] = {K2_85567, P15_85573, listed({listed({Value((-20.6)), Value(2.4)})}), G.WARM16_3251, Value(1.0), Value(3.0)}; call(G.lampRow_3234, undefined, t203169, uint32_t(6)); });
}
return undefined;
}
// flats 105075
Value w14207(const Call& c) { Globals& G = *now_; (void)c;     Value X_86273 = c[0]; Value z_86274 = c[1]; Value base11_86275 = c[2]; Value k_86276 = c[3]; Value sd_86277 = c[4]; 
Value n3_86278 = ({ const Value t205073[] = {sd_86277, k_86276, X_86273, z_86274}; call(G.roll2_3297, undefined, t205073, uint32_t(4)); }); double off3_86279 = Jmax(0.0, (num(z_86274) - 45.0));
return ({ Value t205078 = add(base11_86275, Value(((num(({ const Value t205074[] = {Value(off3_86279), Value(10.0), Value(200.0)}; call(G.ease_267, undefined, t205074, uint32_t(3)); })) * 1.1) * num(n3_86278)))); add(t205078, Value((less(z_86274, Value(5000.0), 1) ? ({ double t205077 = (less(z_86274, Value(20000.0), 1) ? 190.0 : 80.0); (t205077 * num(({ const Value t205075[] = {({ const Value t205076[] = {sd_86277, add(k_86276, Value(160.0)), Value((num(X_86273) / 16000.0))}; call(G.noise_269, undefined, t205076, uint32_t(3)); }), Value((-0.1)), Value(0.1)}; call(G.ease_267, undefined, t205075, uint32_t(3)); }))); }) : 0.0))); });
}
// function 105936
Value w14254(const Call& c) { (void)c;   const Value K2_86617 = c.fn->held_()[0]; const Value i_86618 = c.fn->held_()[1];   
{ double e_86635 = 0.0;
for (; (e_86635 < 4.0); (e_86635 = (e_86635 + 1.0))) {
(void)({ double t206143 = ({ double t206141 = (num(get(i_86618, NM(103), SITE(130020))) - 20.0); (t206141 + (e_86635 * 13.0)); }); double t206144 = (num(get(i_86618, NM(493), SITE(130021))) - 2.0); Value t206145 = ({ Value t206142 = get(i_86618, NM(492), SITE(130022)); add(t206142, Value(e_86635)); }); f3254(K2_86617, Value(t206143), Value(t206144), t206145, Value((truthy(double(i32(e_86635) & i32(1.0))) ? 1.0 : (-1.0))), undefined); });
} }
return undefined;
}
// dry 106836
Value w14349(const Call& c) { Globals& G = *now_; (void)c;     Value d_87152 = c[0]; 
return Value(((0.3 * num(({ const Value t207451[] = {d_87152}; call(G.green3_3324, undefined, t207451, uint32_t(1)); }))) - 0.12));
}
// function 107872
Value w14395(const Call& c) { (void)c;   const Value P15_87233 = c.fn->held_()[0]; const Value mat5_87234 = c.fn->held_()[1]; const Value S44_87232 = c.fn->held_()[2]; const Value K2_87235 = c.fn->held_()[3];   
{ double e_87236 = 0.0;
for (; (e_87236 < 4.0); (e_87236 = (e_87236 + 1.0))) {
{
double x_87237 = ((-1.5) + e_87236);
(void)({ const Value t207624 = P15_87233; ({ const Value t207625[] = {listed({listed({Value((x_87237 - 0.38)), Value(0.0)}), listed({Value((x_87237 - 0.46)), Value(0.26)}), listed({Value((x_87237 + 0.46)), Value(0.26)}), listed({Value((x_87237 + 0.38)), Value(0.0)})}), ({ const Value t207626[] = {({ Value t207628 = listed({listed({Value(196.0), Value(200.0), Value(202.0)}), listed({Value(196.0), Value(62.0), Value(58.0)}), listed({Value(72.0), Value(130.0), Value(178.0)})}); element(t207628, Jmod(num(({ double t207627 = e_87236; add(Value(t207627), get(S44_87232, NM(495), SITE(130920))); })), 3.0)); })}; call(mat5_87234, undefined, t207626, uint32_t(1)); })}; invoke(t207624, NM(562), SITE(130921), t207625, uint32_t(2)); }); });
(void)({ const Value t207629 = P15_87233; ({ const Value t207630[] = {Value((x_87237 - 0.42)), Value(0.22), Value(0.84), Value(0.05), ({ const Value t207631 = K2_87235; ({ const Value t207632[] = {({ const Value t207633 = K2_87235; ({ const Value t207634[] = {get(get(K2_87235, NM(207), SITE(130922)), NM(579), SITE(130923)), ({ const Value t207635 = get(K2_87235, NM(207), SITE(130924)); ({ const Value t207636[] = {listed({Value(70.0), Value(100.0), Value(110.0)})}; invoke(t207635, NM(193), SITE(130925), t207636, uint32_t(1)); }); }), Value(0.5)}; invoke(t207633, NM(556), SITE(130926), t207634, uint32_t(3)); }); })}; invoke(t207631, NM(555), SITE(130927), t207632, uint32_t(1)); }); }), Value(false)}; invoke(t207629, NM(476), SITE(130928), t207630, uint32_t(6)); }); });
{ double k_87238 = 0.0;
for (; (k_87238 < 3.0); (k_87238 = (k_87238 + 1.0))) {
{
double a2_87239 = ({ double t207640 = ((x_87237 - 0.22) + (k_87238 * 0.2)); (t207640 + (0.03 * std::sin(({ double t207639 = ({ double t207638 = (num(get(K2_87235, NM(502), SITE(130929))) * 2.0); (t207638 + k_87238); }); (t207639 + e_87236); })))); }); double y_87240 = 0.27;
(void)({ const Value t207641 = P15_87233; ({ const Value t207642[] = {listed({listed({Value((a2_87239 - 0.1)), Value(y_87240)}), listed({Value(a2_87239), Value((y_87240 + 0.07))}), listed({Value((a2_87239 + 0.1)), Value((y_87240 + 0.01))}), listed({Value((a2_87239 + 0.15)), Value((y_87240 + 0.07))}), listed({Value((a2_87239 + 0.15)), Value((y_87240 - 0.02))})}), ({ const Value t207643[] = {listed({Value(146.0), Value(156.0), Value(162.0)})}; call(mat5_87234, undefined, t207643, uint32_t(1)); }), Value(false)}; invoke(t207641, NM(562), SITE(130930), t207642, uint32_t(3)); }); });
}
} }
}
} }
return undefined;
}
// function 109119
Value w14501(const Call& c) { Globals& G = *now_; (void)c;     Value K0_87560 = c[0]; 
Value K2_87561 = ({ const Value t208358[] = {K0_87560}; call(G.onPavement_3141, undefined, t208358, uint32_t(1)); }); Value t_87562 = ({ const Value t208359 = get(K2_87561, NM(450), SITE(131301)); ({ const Value t208360[] = {Value(function(w14502, "", 1, {K2_87561}, 2))}; invoke(t208359, NM(208), SITE(131302), t208360, uint32_t(1)); }); }); Value look7_87563 = ({ const Value t208365 = t_87562; !truthy(t208365) ? t208365 : get(({ Value t208364 = get(K2_87561, NM(646), SITE(131303)); element(t208364, get(({ const Value t208361 = get(K2_87561, NM(500), SITE(131304)); ({ const Value t208362[] = {Value((num(({ Value t208363 = get(t_87562, NM(103), SITE(131305)); add(t208363, get(t_87562, NM(101), SITE(131306))); })) / 2.0))}; invoke(t208361, NM(480), SITE(131307), t208362, uint32_t(1)); }); }), NM(199), SITE(131308))); }), NM(256), SITE(131309)); });
if ((equal(look7_87563, TX(2178)) || equal(look7_87563, TX(13215)))) {
(void)({ const Value t208366[] = {K2_87561, look7_87563}; call(G.fronts10_3374, undefined, t208366, uint32_t(2)); });
} else {
(void)({ const Value t208367 = G.more4_3280; ({ const Value t208368[] = {K2_87561}; invoke(t208367, NM(1483), SITE(131310), t208368, uint32_t(1)); }); });
}
return undefined;
}
// caneman 110966
Value w14662(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88667 = c[0]; Value q2_88668 = c[1]; Value T6_88669 = c[2]; 
(void)({ const Value t211636 = K2_88667; ({ const Value t211637[] = {get(q2_88668, NM(103), SITE(133307)), get(q2_88668, NM(493), SITE(133308)), ({ Obj* t211638 = object(5); copyInto(t211638, ({ const Value t211639 = K2_88667; ({ const Value t211640[] = {get(q2_88668, NM(495), SITE(133309))}; invoke(t211639, NM(631), SITE(133310), t211640, uint32_t(1)); }); })); t211638->put(NM(361), TX(1320)); t211638->put(NM(801), TX(178)); t211638->put(NM(297), Value(2.0)); t211638->put(NM(469), TX(13089)); Value{t211638}; })}; invoke(t211636, NM(505), SITE(133311), t211637, uint32_t(3)); }); });
Value P15_88670 = ({ const Value t211641[] = {K2_88667, T6_88669}; call(G.small6_3422, undefined, t211641, uint32_t(2)); });
(void)({ const Value t211642 = P15_88670; ({ const Value t211643[] = {listed({listed({listed({Value(0.3), Value(0.9)}), listed({Value(3.4), Value(2.6)}), listed({Value(3.6), Value((-0.8))})})}), get(T6_88669, NM(190), SITE(133312)), Value(0.9)}; invoke(t211642, NM(210), SITE(133313), t211643, uint32_t(3)); }); });
(void)({ const Value t211644 = P15_88670; ({ const Value t211645[] = {Value((-1.0)), Value(0.0), Value(0.36), Value(0.34), ({ const Value t211646 = T6_88669; ({ const Value t211647[] = {listed({Value(196.0), Value(170.0), Value(110.0)})}; invoke(t211646, NM(204), SITE(133314), t211647, uint32_t(1)); }); })}; invoke(t211644, NM(476), SITE(133315), t211645, uint32_t(5)); }); });
return undefined;
}
// P04 111530
Value w14700(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88877 = c[0]; Value T6_88878 = c[1]; Value t212296 = c[2]; if (t212296.undef()) t212296 = Value(1.0); Value dir_88879 = t212296; 
(void)({ const double t212297 = 0.9; set(get(K2_88877, NM(186), SITE(133766)), NM(290), Value(t212297), SITE(133767)); t212297; });
return ({ const Value t212298[] = {K2_88877, get(T6_88878, NM(477), SITE(133768)), add(get(T6_88878, NM(8), SITE(133769)), Value(1.0)), get(T6_88878, NM(302), SITE(133770)), get(T6_88878, NM(49), SITE(133771)), dir_88879}; call(G.pen5_3174, undefined, t212298, uint32_t(6)); });
}
// doyOf2 111539
Value w14703(const Call& c) { (void)c;     Value K2_88886 = c[0]; 
return Value(Jmod(num(({ Value t212308 = get(get(K2_88886, NM(500), SITE(133783)), NM(629), SITE(133784)); add(t212308, Value((num(get(get(K2_88886, NM(268), SITE(133785)), NM(174), SITE(133786))) / 24.0))); })), 365.0));
}
// glassboats 112809
Value w14784(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89463 = c[0]; Value i_89464 = c[1]; Value T6_89465 = c[2]; 
Value P15_89466 = ({ const Value t213947[] = {K2_89463, ({ const Value t213948 = K2_89463; ({ const Value t213949[] = {get(i_89464, NM(103), SITE(134635)), Value(90.0)}; invoke(t213948, NM(592), SITE(134636), t213949, uint32_t(2)); }); }), ({ const Value t213950 = K2_89463; ({ const Value t213951[] = {({ const Value t213952 = get(K2_89463, NM(104), SITE(134637)); ({ const Value t213953[] = {get(i_89464, NM(103), SITE(134638)), Value(90.0)}; invoke(t213952, NM(81), SITE(134639), t213953, uint32_t(2)); }); }), Value(90.0)}; invoke(t213950, NM(593), SITE(134640), t213951, uint32_t(2)); }); }), Value(({ Value t213954 = get(K2_89463, NM(116), SITE(134641)); (num(t213954) / num(add(Value(90.0), get(K2_89463, NM(587), SITE(134642))))); })), get(T6_89465, NM(49), SITE(134643))}; call(G.pen5_3174, undefined, t213947, uint32_t(5)); }); const Value t213955 = T6_89465; needObject(t213955); Value mat5_89467 = get(t213955, NM(559), SITE(134644)); Value r4_89468 = get(t213955, NM(61), SITE(134645));
(void)({ const Value t213956[] = {K2_89463, P15_89466, Value((-22.0)), Value(0.0), Value(7.0), Value(3.0), ({ const Value t213957[] = {listed({Value(240.0), Value(238.0), Value(228.0)})}; call(mat5_89467, undefined, t213957, uint32_t(1)); }), ({ const Value t213958[] = {listed({Value(88.0), Value(130.0), Value(104.0)})}; call(mat5_89467, undefined, t213958, uint32_t(1)); }), Value(double(i32(num(get(i_89464, NM(492), SITE(134646)))) & i32(1023.0)))}; call(G.cabin_3523, undefined, t213956, uint32_t(9)); });
(void)({ const Value t213959 = P15_89466; ({ const Value t213960[] = {TX(13471), Value((-18.5)), Value(3.3), Value(0.55), ({ const Value t213961[] = {listed({Value(60.0), Value(82.0), Value(72.0)})}; call(mat5_89467, undefined, t213961, uint32_t(1)); })}; invoke(t213959, NM(39), SITE(134647), t213960, uint32_t(5)); }); });
for (Walk t213962(listed({Value((-28.0)), Value((-10.0)), Value(14.0), Value(24.0)})); t213962.next();) { Value x_89469 = t213962.now();
(void)({ double t213965 = (13.0 + (5.0 * num(({ const Value t213963[] = {add(x_89469, Value(40.0))}; call(r4_89468, undefined, t213963, uint32_t(1)); })))); double t213966 = double(i32(num(add(get(i_89464, NM(492), SITE(134648)), x_89469))) & i32(1023.0)); Value t213967 = ({ const Value t213964[] = {(truthy(double(i32(num(x_89469)) & i32(4.0))) ? G.OAK_3481 : G.LEAF2_3480)}; call(mat5_89467, undefined, t213964, uint32_t(1)); }); f3283(K2_89463, P15_89466, x_89469, Value(t213965), Value(t213966), t213967, (truthy(double(i32(num(x_89469)) & i32(4.0))) ? TX(2241) : TX(2247))); });
}
{ double e_89470 = 0.0;
for (; (e_89470 < 2.0); (e_89470 = (e_89470 + 1.0))) {
{
double z_89471 = (70.0 - (e_89470 * 6.0)); const Value t213973 = listOf(({ const Value t213969[] = {({ Value t213972 = ({ Value t213971 = get(K2_89463, NM(502), SITE(134649)); add(t213971, Value((num(({ const Value t213970[] = {Value(e_89470)}; call(r4_89468, undefined, t213970, uint32_t(1)); })) * 80.0))); }); add(t213972, Value((e_89470 * 50.0))); }), Value(1.0), Value(26.0)}; call(G.turn_3453, undefined, t213969, uint32_t(3)); })); Value u_89472 = element(t213973, 0.0); Value dir_89473 = element(t213973, 1.0); Value X_89474 = ({ Value t213974 = add(get(i_89464, NM(103), SITE(134650)), u_89472); add(t213974, Value((e_89470 * 6.0))); }); Value Q6_89475 = ({ const Value t213975[] = {K2_89463, ({ const Value t213976 = K2_89463; ({ const Value t213977[] = {X_89474, Value(z_89471)}; invoke(t213976, NM(592), SITE(134651), t213977, uint32_t(2)); }); }), ({ const Value t213978 = K2_89463; ({ const Value t213979[] = {({ const Value t213980[] = {K2_89463, X_89474}; call(G.levOf_3513, undefined, t213980, uint32_t(2)); }), Value(z_89471)}; invoke(t213978, NM(593), SITE(134652), t213979, uint32_t(2)); }); }), Value(({ Value t213981 = get(K2_89463, NM(116), SITE(134653)); (num(t213981) / num(add(Value(z_89471), get(K2_89463, NM(587), SITE(134654))))); })), get(T6_89465, NM(49), SITE(134655)), dir_89473}; call(G.pen5_3174, undefined, t213975, uint32_t(6)); }); Value q2_89476 = ({ const Value t213982[] = {({ Value t213983 = listed({listed({Value(88.0), Value(130.0), Value(104.0)}), listed({Value(176.0), Value(84.0), Value(70.0)})}); element(t213983, e_89470); })}; call(mat5_89467, undefined, t213982, uint32_t(1)); });
(void)({ const Value t213984 = Q6_89475; ({ const Value t213985[] = {listed({listed({Value((-7.4)), Value(0.0)}), listed({Value((-8.0)), Value(1.0)}), listed({Value(7.4), Value(1.1)}), listed({Value(9.0), Value(1.2), Value(8.0), Value(0.1)})}), ({ const Value t213986[] = {listed({Value(240.0), Value(238.0), Value(228.0)})}; call(mat5_89467, undefined, t213986, uint32_t(1)); })}; invoke(t213984, NM(747), SITE(134656), t213985, uint32_t(2)); }); });
(void)({ const Value t213987 = Q6_89475; ({ const Value t213988[] = {Value((-7.4)), Value(0.5), Value(15.0), Value(0.3), q2_89476, Value(false)}; invoke(t213987, NM(476), SITE(134657), t213988, uint32_t(6)); }); });
{ double k_89477 = 0.0;
for (; (k_89477 < 7.0); (k_89477 = (k_89477 + 1.0))) {
(void)({ const Value t213990[] = {K2_89463, Q6_89475, Value(((-5.6) + (k_89477 * 1.7))), Value(0.95), ({ const Value t213991[] = {({ Value t213993 = G.SHADE_3417; element(t213993, Jmod(num(({ double t213992 = k_89477; add(Value(t213992), get(i_89464, NM(492), SITE(134658))); })), 6.0)); })}; call(mat5_89467, undefined, t213991, uint32_t(1)); }), ({ const Value t213994[] = {({ Value t213995 = listed({listed({Value(188.0), Value(146.0), Value(116.0)}), listed({Value(124.0), Value(86.0), Value(66.0)}), listed({Value(212.0), Value(170.0), Value(138.0)})}); element(t213995, Jmod(k_89477, 3.0)); })}; call(mat5_89467, undefined, t213994, uint32_t(1)); })}; call(G.body_3494, undefined, t213990, uint32_t(6)); });
} }
(void)({ const Value t213996 = Q6_89475; ({ const Value t213997[] = {({ const Value t213998[] = {Q6_89475, Value((-7.0)), Value(6.6), Value(4.0), Value(1.0), Value(3.0)}; call(G.rows__3524, undefined, t213998, uint32_t(6)); }), ({ const Value t213999[] = {listed({Value(240.0), Value(238.0), Value(228.0)})}; call(mat5_89467, undefined, t213999, uint32_t(1)); }), Value(1.4)}; invoke(t213996, NM(210), SITE(134659), t213997, uint32_t(3)); }); });
(void)({ const Value t214000 = Q6_89475; ({ const Value t214001[] = {listed({listed({Value((-7.8)), Value(2.9)}), listed({Value((-7.0)), Value(3.4)}), listed({Value(6.8), Value(3.4)}), listed({Value(7.6), Value(2.9)})}), q2_89476}; invoke(t214000, NM(562), SITE(134660), t214001, uint32_t(2)); }); });
(void)({ const Value t214002 = Q6_89475; ({ const Value t214003[] = {listed({({ const Value t214004 = global(NM(122), SITE(134661)); ({ const Value t214005[] = {made(SHAPE(6), {Value(24.0)}), Value(function(w14785, "", 2, {}, 2))}; invoke(t214004, NM(123), SITE(134662), t214005, uint32_t(2)); }); })}), ({ const Value t214006[] = {listed({Value(240.0), Value(238.0), Value(228.0)})}; call(mat5_89467, undefined, t214006, uint32_t(1)); }), Value(1.0)}; invoke(t214002, NM(210), SITE(134663), t214003, uint32_t(3)); }); });
(void)({ const Value t214007[] = {K2_89463, Q6_89475, listed({listed({Value((-6.0)), Value(2.7)}), listed({Value(6.0), Value(2.7)})}), G.WARM19_3477, Value(1.0), Value(2.0)}; call(G.lampRow_3234, undefined, t214007, uint32_t(6)); });
}
} }
return undefined;
}
// tubers 113374
Value w14848(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89880 = c[0]; Value q2_89881 = c[1]; Value T6_89882 = c[2]; 
Value f3_89883 = get(T6_89882, NM(204), SITE(135366)); const Value t215337 = listOf(({ const Value t215336[] = {K2_89880, T6_89882, Value(0.5), Value(30.0)}; call(G.pace3_3527, undefined, t215336, uint32_t(4)); })); Value u_89884 = element(t215337, 0.0); Value a2_89885 = element(t215337, 1.0);
(void)({ const Value t215338[] = {K2_89880, a2_89885, Value(function(w14849, "", 0, {q2_89881, u_89884, K2_89880, T6_89882, f3_89883}, 2))}; call(G.faded2_3528, undefined, t215338, uint32_t(3)); });
return undefined;
}
// mareandfoal 113584
Value w14872(const Call& c) { (void)c;     Value K2_90043 = c[0]; Value q2_90044 = c[1]; Value T6_90045 = c[2]; 
double d_90046 = (less(({ const Value t215820 = T6_90045; ({ const Value t215821[] = {Value(1.0)}; invoke(t215820, NM(61), SITE(135636), t215821, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value c0_90047 = ({ Value t215822 = listed({TX(12509), TX(12510), TX(13366), TX(2277)}); element(t215822, Jmod(double(i32(num(get(q2_90044, NM(495), SITE(135637)))) & i32(1023.0)), 4.0)); });
(void)({ const Value t215823 = K2_90043; ({ const Value t215824[] = {TX(1431), get(q2_90044, NM(103), SITE(135638)), get(q2_90044, NM(493), SITE(135639)), made(SHAPE(1927), {Value(d_90046), Value(((std::sin((num(get(K2_90043, NM(502), SITE(135640))) * 0.2)) > (-0.4)) ? 1.0 : 0.0)), c0_90047, TX(1022), get(K2_90043, NM(502), SITE(135641))})}; invoke(t215823, NM(1152), SITE(135642), t215824, uint32_t(4)); }); });
(void)({ const Value t215825 = K2_90043; ({ const Value t215826[] = {TX(1431), add(get(q2_90044, NM(103), SITE(135643)), Value((2.8 * d_90046))), Value((num(get(q2_90044, NM(493), SITE(135644))) - 0.6)), made(SHAPE(2132), {Value((-d_90046)), Value(0.0), Value(0.56), TX(13484), TX(13485), Value((num(get(K2_90043, NM(502), SITE(135645))) * 2.0))})}; invoke(t215825, NM(1152), SITE(135646), t215826, uint32_t(4)); }); });
if (less(({ const Value t215827 = T6_90045; ({ const Value t215828[] = {Value(3.0)}; invoke(t215827, NM(61), SITE(135647), t215828, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t215829 = K2_90043; ({ const Value t215830[] = {TX(1431), Value((num(get(q2_90044, NM(103), SITE(135648))) - (6.0 * d_90046))), add(get(q2_90044, NM(493), SITE(135649)), Value(5.0)), made(SHAPE(1927), {Value(d_90046), Value(1.0), TX(840), TX(938), add(get(K2_90043, NM(502), SITE(135650)), Value(2.0))})}; invoke(t215829, NM(1152), SITE(135651), t215830, uint32_t(4)); }); });
}
return undefined;
}
// day15 114031
Value w14916(const Call& c) { (void)c;     Value e_90228 = c[0]; 
return Value(less(get(e_90228, NM(65), SITE(135923)), Value(0.6), 0));
}
// function 114247
Value w14936(const Call& c) { Globals& G = *now_; (void)c;     Value e_90283 = c[0]; 
return ({ const Value t216345 = ({ const Value t216344[] = {e_90283}; call(G.day15_3559, undefined, t216344, uint32_t(1)); }); !truthy(t216345) ? t216345 : Value(less(get(get(e_90283, NM(501), SITE(135941)), NM(490), SITE(135942)), Value(14.0), 1)); });
}
// function 115310
Value w15011(const Call& c) { (void)c;   const Value s2_90448 = c.fn->held_()[0];  Value h4_90449 = c[0]; 
return Value((less(s2_90448, get(h4_90449, NM(60), SITE(136159)), 3) && less(s2_90448, get(h4_90449, NM(129), SITE(136160)), 2)));
}
// hang 115706
Value w15061(const Call& c) { Globals& G = *now_; (void)c;     Value B14_90698 = c[0]; Value w_90699 = c[1]; Value h4_90700 = c[2]; Value sd_90701 = c[3]; 
double n3_90703 = Jmax(3.0, Jround((num(h4_90700) / 16.0))); Value st6_90704 = ({ Value t217005 = G.STONE3_3631; element(t217005, Jmod(num(add(sd_90701, Value(3.0))), 5.0)); });
double y_90705 = 8.0;
{ double i_90708 = 0.0;
for (; (i_90708 < n3_90703); (i_90708 = (i_90708 + 1.0))) {
{
double W9_90709 = ({ double t217007 = (num(w_90699) * (1.0 - (0.62 * Jpow((i_90708 / n3_90703), 1.2)))); (t217007 * (0.94 + (0.12 * num(f15062(i_90708, sd_90701))))); }); double hh_90710 = (num(h4_90700) / n3_90703);
(void)({ const Value t217008 = B14_90698; ({ const Value t217009[] = {Value(((-W9_90709) / 2.0)), Value(((-y_90705) - hh_90710)), Value(W9_90709), Value((hh_90710 + (truthy(i_90708) ? 0.0 : 8.0))), (truthy(double(i32(i_90708) & i32(1.0))) ? ({ const Value t217010[] = {st6_90704, element(G.METAL2_3632, 0.0), Value(0.3)}; call(G.mixc4_3623, undefined, t217010, uint32_t(3)); }) : st6_90704)}; invoke(t217008, NM(476), SITE(136398), t217009, uint32_t(5)); }); });
(void)({ const Value t217011 = B14_90698; ({ const Value t217012[] = {Value((((-W9_90709) / 2.0) + 0.8)), Value(((W9_90709 / 2.0) - 0.8)), Value((((-y_90705) - hh_90710) + 0.8)), Value(((-y_90705) - 0.8)), Value(2.9), Value(3.7), Value(0.7), Value(0.5), add(sd_90701, Value(i_90708)), Value(0.66)}; invoke(t217011, NM(1730), SITE(136399), t217012, uint32_t(10)); }); });
if (truthy(({ const double t217013 = i_90708; !truthy(t217013) ? Value(t217013) : Value(less(f15062((i_90708 + 9.0), sd_90701), Value(0.6), 0)); }))) {
(void)({ const Value t217014 = B14_90698; ({ const Value t217015[] = {Value((((-W9_90709) / 2.0) - 0.6)), Value(((-y_90705) - 0.8)), Value((W9_90709 + 1.2)), Value(1.4), add(sd_90701, Value(i_90708))}; invoke(t217014, NM(97), SITE(136400), t217015, uint32_t(5)); }); });
}
(void)(y_90705 = (y_90705 + hh_90710));
}
} }
(void)({ const Value t217016 = B14_90698; ({ const Value t217017[] = {Value(((-num(w_90699)) / 2.0)), Value((-y_90705)), w_90699, Value(y_90705), Value(0.24)}; invoke(t217016, NM(15), SITE(136401), t217017, uint32_t(5)); }); });
double R6_90706 = (num(w_90699) * 0.2);
(void)({ const Value t217018 = B14_90698; ({ const Value t217019[] = {listed({listed({Value((-R6_90706)), Value((-y_90705))}), listed({Value(((-R6_90706) * 1.2)), Value(((-y_90705) - (R6_90706 * 1.6))), Value(0.0), Value(((-y_90705) - (R6_90706 * 1.9)))}), listed({Value((R6_90706 * 1.2)), Value(((-y_90705) - (R6_90706 * 1.6))), Value(R6_90706), Value((-y_90705))})}), ({ const Value t217020 = B14_90698; ({ const Value t217021[] = {G.WARM21_3624, Value(0.9), Value(0.3)}; invoke(t217020, NM(220), SITE(136402), t217021, uint32_t(3)); }); })}; invoke(t217018, NM(562), SITE(136403), t217019, uint32_t(2)); }); });
(void)({ const Value t217022 = B14_90698; ({ const Value t217023[] = {listed({listed({Value(((-R6_90706) * 1.05)), Value(((-y_90705) - (R6_90706 * 0.7)))}), listed({Value((R6_90706 * 1.05)), Value(((-y_90705) - (R6_90706 * 0.7)))})})}; invoke(t217022, NM(49), SITE(136404), t217023, uint32_t(1)); }); });
if (truthy(get(B14_90698, NM(126), SITE(136405)))) {
(void)({ const Value t217024 = B14_90698; ({ const Value t217025[] = {Value(0.0), Value(((-y_90705) - R6_90706)), Value((R6_90706 * 3.0)), G.WARM21_3624, Value(0.5)}; invoke(t217024, NM(524), SITE(136406), t217025, uint32_t(5)); }); });
}
(void)({ const Value t217026 = B14_90698; ({ const Value t217027[] = {listed({listed({Value(0.0), Value(((-y_90705) - (R6_90706 * 1.9)))}), listed({Value(0.0), Value((((-y_90705) - (R6_90706 * 1.9)) - 6.0))})}), listed({Value(180.0), Value(188.0), Value(192.0)}), Value(0.4)}; invoke(t217026, NM(49), SITE(136407), t217027, uint32_t(3)); }); });
return undefined;
}
// boat 116228
Value w15122(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91046 = c[0]; Value w_91047 = c[1]; Value h4_91048 = c[2]; Value sd_91049 = c[3]; 
Value q2_91050 = ({ Value t217776 = listed({listed({Value(196.0), Value(84.0), Value(60.0)}), listed({Value(62.0), Value(116.0), Value(142.0)}), listed({Value(230.0), Value(224.0), Value(210.0)}), listed({Value(214.0), Value(164.0), Value(72.0)})}); element(t217776, double(i32(num(sd_91049)) & i32(3.0))); });
(void)({ const Value t217777 = B14_91046; ({ const Value t217778[] = {listed({listed({Value((-3.2)), Value(0.9)}), listed({Value((-2.7)), Value(0.1)}), listed({Value(2.4), Value(0.1)}), listed({Value(3.4), Value(1.15)})}), q2_91050}; invoke(t217777, NM(562), SITE(136697), t217778, uint32_t(2)); }); });
(void)({ const Value t217779 = B14_91046; ({ const Value t217780[] = {listed({listed({Value((-3.2)), Value(0.86)}), listed({Value(3.4), Value(1.1)})}), G.WHITE19_3644, Value(0.12)}; invoke(t217779, NM(49), SITE(136698), t217780, uint32_t(3)); }); });
(void)({ const Value t217781 = B14_91046; ({ const Value t217782[] = {listed({listed({Value(0.2), Value(0.9)}), listed({Value(0.2), Value(6.0)})}), G.POST2_3664, Value(0.11)}; invoke(t217781, NM(49), SITE(136699), t217782, uint32_t(3)); }); });
(void)({ const Value t217783 = B14_91046; ({ const Value t217784[] = {listed({listed({Value(0.35), Value(1.6)}), listed({Value(0.35), Value(5.8)}), listed({Value(2.6), Value(1.8)})}), listed({Value(240.0), Value(236.0), Value(224.0)}), Value(0.5)}; invoke(t217783, NM(562), SITE(136700), t217784, uint32_t(3)); }); });
return undefined;
}
// ramp 116468
Value w15155(const Call& c) { Globals& G = *now_; (void)c;     Value E2_91187 = c[0]; 
(void)({ const Value t218131 = E2_91187; ({ const Value t218132[] = {TX(212), Value(0.0), Value(0.0), Value(9.4), Value(4.2)}; invoke(t218131, NM(716), SITE(136946), t218132, uint32_t(5)); }); });
if ((less(get(E2_91187, NM(1132), SITE(136947)), Value(0.3), 0) || !truthy(get(E2_91187, NM(576), SITE(136948))))) {
return undefined;
}
double T6_91188 = 9.0; double u_91189 = Jmod(num(({ double t218135 = (num(get(E2_91187, NM(174), SITE(136949))) / T6_91188); add(Value(t218135), ({ const Value t218133 = E2_91187; ({ const Value t218134[] = {Value(5.0)}; invoke(t218133, NM(61), SITE(136950), t218134, uint32_t(1)); }); })); })), 1.0); double s2_91190 = ((u_91189 < 0.5) ? 1.0 : (-1.0)); double q2_91191 = Jmod((u_91189 * 2.0), 1.0);
Value x_91192 = undefined; Value y_91193 = undefined; double up6_91194 = 0.0; double rot_91195 = 0.0;
if ((q2_91191 < 0.45)) {
{
Value a2_91199 = ({ const Value t218136[] = {Value((-1.0)), Value(1.0), Value((q2_91191 / 0.45))}; call(G.mix3_265, undefined, t218136, uint32_t(3)); });
(void)(x_91192 = Value((num(a2_91199) * 3.4)));
(void)(y_91193 = Value((0.14 + (2.7 * Jpow(std::fabs(num(a2_91199)), 3.4)))));
(void)(rot_91195 = ((num(a2_91199) * std::fabs(num(a2_91199))) * 1.1));
}
} else {
{
double f3_91200 = ((q2_91191 - 0.45) / 0.55);
(void)(x_91192 = Value(3.55));
(void)(y_91193 = Value(2.95));
(void)(up6_91194 = (((((G.G10_3643 / 2.0) * 2.7) * 2.7) * f3_91200) * (1.0 - f3_91200)));
(void)(rot_91195 = (1.2 - (2.4 * f3_91200)));
}
}
const Value t218137 = get(E2_91187, NM(1195), SITE(136951)); needObject(t218137); Value c2_91196 = get(t218137, NM(186), SITE(136952)); Value X_91197 = ({ const Value t218138 = get(E2_91187, NM(876), SITE(136953)); ({ const Value t218139[] = {Value((s2_91190 * num(x_91192)))}; invoke(t218138, NM(477), SITE(136954), t218139, uint32_t(1)); }); }); Value Y_91198 = ({ const Value t218140 = get(E2_91187, NM(876), SITE(136955)); ({ const Value t218141[] = {({ Value t218142 = y_91193; add(t218142, Value(up6_91194)); })}; invoke(t218140, NM(560), SITE(136956), t218141, uint32_t(1)); }); });
(void)({ const Value t218143 = c2_91196; invoke(t218143, NM(35), SITE(136957), nullptr, uint32_t(0)); });
(void)({ const Value t218144 = c2_91196; ({ const Value t218145[] = {X_91197, Y_91198}; invoke(t218144, NM(187), SITE(136958), t218145, uint32_t(2)); }); });
(void)({ const Value t218146 = c2_91196; ({ const Value t218147[] = {Value((((-rot_91195) * s2_91190) * 0.8))}; invoke(t218146, NM(279), SITE(136959), t218147, uint32_t(1)); }); });
(void)({ const Value t218150 = ({ const Value t218148 = E2_91187; ({ const Value t218149[] = {listed({Value(60.0), Value(50.0), Value(44.0)})}; invoke(t218148, NM(178), SITE(136960), t218149, uint32_t(1)); }); }); set(c2_91196, NM(27), t218150, SITE(136961)); t218150; });
(void)({ const Value t218151 = c2_91196; ({ const Value t218152[] = {Value(((-0.4) * num(get(E2_91187, NM(302), SITE(136962))))), Value(((-0.12) * num(get(E2_91187, NM(302), SITE(136963))))), Value((0.8 * num(get(E2_91187, NM(302), SITE(136964))))), Value(Jmax(1.4, (0.05 * num(get(E2_91187, NM(302), SITE(136965))))))}; invoke(t218151, NM(46), SITE(136966), t218152, uint32_t(4)); }); });
(void)({ const Value t218153 = E2_91187; ({ const Value t218154[] = {Value(1.0), Value(0.0), Value(((-0.12) * num(get(E2_91187, NM(302), SITE(136967))))), made(SHAPE(2164), {TX(1458), Value(s2_91190), Value(4.0), TX(2377), Value(0.0), Value(0.0), Value(0.86)})}; invoke(t218153, NM(1721), SITE(136968), t218154, uint32_t(4)); }); });
(void)({ const Value t218155 = c2_91196; invoke(t218155, NM(40), SITE(136969), nullptr, uint32_t(0)); });
(void)({ const Value t218156 = E2_91187; ({ const Value t218157[] = {Value(2.0), Value((-4.05)), made(SHAPE(2165), {TX(499), Value(1.0), Value(3.0), Value(0.0)})}; invoke(t218156, NM(425), SITE(136970), t218157, uint32_t(3)); }); });
return undefined;
}
// function 116585
Value w15166(const Call& c) { Globals& G = *now_; (void)c;   const Value sq_91224 = c.fn->held_()[0]; const double k_91228 = num(c.fn->held_()[1]); const Value seed2_91225 = c.fn->held_()[2]; const double b_91227 = num(c.fn->held_()[3]);  Value e_91229 = c[0]; Value j_91230 = c[1]; 
return ({ const Value t218263 = ({ const Value t218259 = get(sq_91224, NM(663), SITE(137044)); ({ const Value t218260[] = {Value(function(w15167, "", 1, {e_91229}, 2))}; invoke(t218259, NM(73), SITE(137045), t218260, uint32_t(1)); }); }); !truthy(t218263) ? t218263 : Value((k_91228 == ({ double t218262 = ((num(j_91230) * 20.0) + 5.0); (t218262 + (2.0 * std::floor((5.0 * num(({ const Value t218261[] = {seed2_91225, add(Value(7460.0), j_91230), Value(b_91227)}; call(G.hash_268, undefined, t218261, uint32_t(3)); })))))); }))); });
}
// function 117925
Value w15228(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91399 = c[0]; Value w_91400 = c[1]; Value h4_91401 = c[2]; Value sd_91402 = c[3]; 
Value c2_91403 = get(B14_91399, NM(186), SITE(137242));
(void)({ const Value t218531 = c2_91403; invoke(t218531, NM(35), SITE(137243), nullptr, uint32_t(0)); });
(void)({ const Value t218532 = c2_91403; ({ const Value t218533[] = {Value(1.0), Value((-1.0))}; invoke(t218532, NM(188), SITE(137244), t218533, uint32_t(2)); }); });
(void)({ const Value t218534 = G.TOWER2_3641; ({ const Value t218535[] = {B14_91399, w_91400, h4_91401, sd_91402}; invoke(t218534, NM(1744), SITE(137245), t218535, uint32_t(4)); }); });
(void)({ const Value t218536 = c2_91403; invoke(t218536, NM(40), SITE(137246), nullptr, uint32_t(0)); });
return undefined;
}
// space 118383
Value w15248(const Call& c) { Globals& G = *now_; (void)c;     Value y_91432 = c[0]; 
return ({ const Value t218573[] = {G.LOW7_3729, G.TOP3_3728, ({ const Value t218574[] = {y_91432, Value(0.0), Value(0.3)}; call(G.ease_267, undefined, t218574, uint32_t(3)); })}; call(G.mixc3_2555, undefined, t218573, uint32_t(3)); });
}
// panelAt 119069
Value w15277(const Call& c) { Globals& G = *now_; (void)c;     Value q2_91570 = c[0]; Value i_91571 = c[1]; Value j_91572 = c[2]; 
Value u_91573 = ({ const Value t218938[] = {q2_91570, i_91571}; call(G.role_3759, undefined, t218938, uint32_t(2)); }); Value l_91574 = element(G.ORDER_3769, u_91573); double n3_91575 = Jround(({ double t218941 = ({ Value t218940 = ({ Value t218939 = get(q2_91570, NM(1710), SITE(137450)); element(t218939, add(i_91571, Value(1.0))); }); (num(t218940) - num(element(get(q2_91570, NM(1710), SITE(137451)), i_91571))); }); (t218941 / G.P12_3755); })); bool back6_91576 = less(get(q2_91570, NM(271), SITE(137452)), Value(0.0), 0);
Value k_91577 = element(l_91574, ({ Value t218942 = (back6_91576 ? Value(((n3_91575 - 1.0) - num(j_91572))) : j_91572); Jmod(num(t218942), num(lengthOf(l_91574, SITE(137453)))); }));
if ((equal(k_91577, TX(610)) && !equal(get(q2_91570, NM(83), SITE(137454)), TX(273)))) {
(void)(k_91577 = (truthy(Jmod(num(j_91572), 2.0)) ? TX(2373) : TX(2375)));
}
return k_91577;
}
// q2 121017
Value f15405(double p_92292, double w_92293, double u_92289, double v_92290) { 
return listed({Value(((3.6 + (p_92292 * u_92289)) - (w_92293 * v_92290))), Value(((14.0 + (p_92292 * v_92290)) + (w_92293 * u_92289)))});
}
// lit6 121791
Value w15488(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92655 = c[0]; Value q2_92656 = c[1]; Value t221717 = c[2]; if (t221717.undef()) t221717 = Value(1.0); Value on14_92657 = t221717; Value t221718 = c[3]; if (t221718.undef()) t221718 = Value(1.0); Value a2_92658 = t221718; 
const Value t221719 = K2_92655; needObject(t221719); Value L5_92659 = get(t221719, NM(207), SITE(139094)); Value n3_92660 = ({ const Value t221720[] = {Value((num(({ const Value t221721[] = {K2_92655}; call(G.eve3_3904, undefined, t221721, uint32_t(1)); })) * num(on14_92657)))}; call(G.clamp4_264, undefined, t221720, uint32_t(1)); });
return ({ const Value t221722 = K2_92655; ({ const Value t221723[] = {({ const Value t221724 = K2_92655; ({ const Value t221725[] = {({ const Value t221726 = K2_92655; ({ const Value t221727[] = {({ const Value t221728 = L5_92659; ({ const Value t221729[] = {q2_92656}; invoke(t221728, NM(193), SITE(139095), t221729, uint32_t(1)); }); }), get(L5_92659, NM(104), SITE(139096)), Value(0.1)}; invoke(t221726, NM(556), SITE(139097), t221727, uint32_t(3)); }); }), ({ const Value t221730 = K2_92655; ({ const Value t221731[] = {q2_92656, G.WHITE25_3884, Value(0.16)}; invoke(t221730, NM(556), SITE(139098), t221731, uint32_t(3)); }); }), n3_92660}; invoke(t221724, NM(556), SITE(139099), t221725, uint32_t(3)); }); }), a2_92658}; invoke(t221722, NM(555), SITE(139100), t221723, uint32_t(2)); }); });
}
// can3 122666
Value w15560(const Call& c) { (void)c;     Value w_93118 = c[0]; Value h4_93119 = c[1]; 
if (equal(Value(kindOf(globalOr(NM(5)))), TX(0))) {
return null;
}
Value o_93120 = ({ const Value t222528 = global(NM(5), SITE(139460)); ({ const Value t222529[] = {TX(19)}; invoke(t222528, NM(41), SITE(139461), t222529, uint32_t(1)); }); });
(void)({ const Value t222530 = w_93118; set(o_93120, NM(29), t222530, SITE(139462)); t222530; });
(void)({ const Value t222531 = h4_93119; set(o_93120, NM(42), t222531, SITE(139463)); t222531; });
return o_93120;
}
// q2 122745
double f15569(double z_93199) { Globals& G = *now_; 
return Jround((6.0 * num(({ const Value t222655[] = {Value(z_93199)}; call(G.clamp4_264, undefined, t222655, uint32_t(1)); }))));
}
// goes 124153
Value w15620(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93402 = c[0]; Value X_93403 = c[1]; Value z_93404 = c[2]; Value seed2_93405 = c[3]; Value len3_93406 = c[4]; Value v_93407 = c[5]; Value t222953 = c[6]; if (t222953.undef()) t222953 = Value(object()); Value o_93408 = t222953; Value f3_93409 = c[7]; 
double dir_93410 = (less(({ const Value t222954[] = {seed2_93405, Value(31.0)}; call(G.hash_268, undefined, t222954, uint32_t(2)); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t222957 = listOf(({ const Value t222955[] = {get(K2_93402, NM(502), SITE(139657)), v_93407, len3_93406, Value((num(({ const Value t222956[] = {seed2_93405, Value(32.0)}; call(G.hash_268, undefined, t222956, uint32_t(2)); })) * num(len3_93406))), Value(4.0)}; call(G.way_3955, undefined, t222955, uint32_t(5)); })); Value u_93411 = element(t222957, 0.0); Value a2_93412 = element(t222957, 1.0); Value k_93413 = ({ const Value t222958 = K2_93402; ({ const Value t222959[] = {seed2_93405}; invoke(t222958, NM(631), SITE(139658), t222959, uint32_t(1)); }); });
if (less(a2_93412, Value(0.02), 0)) {
return undefined;
}
Value c2_93414 = get(K2_93402, NM(186), SITE(139659)); Value g_93415 = get(c2_93414, NM(30), SITE(139660));
(void)({ const double t222960 = (num(g_93415) * num(a2_93412)); set(c2_93414, NM(30), Value(t222960), SITE(139661)); t222960; });
if (truthy(f3_93409)) {
(void)({ const Value t222961[] = {add(X_93403, Value((dir_93410 * num(u_93411)))), Value(dir_93410), u_93411}; call(f3_93409, undefined, t222961, uint32_t(3)); });
} else {
(void)({ const Value t222962 = K2_93402; ({ const Value t222963[] = {add(X_93403, Value((dir_93410 * num(u_93411)))), z_93404, ({ Obj* t222964 = object(4); copyInto(t222964, k_93413); t222964->put(NM(370), Value(dir_93410)); t222964->put(NM(496), Value(((num(u_93411) / 0.72) * M_PI))); copyInto(t222964, o_93408); Value{t222964}; })}; invoke(t222962, NM(505), SITE(139662), t222963, uint32_t(3)); }); });
}
(void)({ const Value t222965 = g_93415; set(c2_93414, NM(30), t222965, SITE(139663)); t222965; });
return undefined;
}
// mikan 125246
Value w15667(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93782 = c[0]; Value i_93783 = c[1]; Value T6_93784 = c[2]; 
Value P15_93785 = ({ const Value t223997[] = {K2_93782, T6_93784}; call(G.at10_4012, undefined, t223997, uint32_t(2)); }); Value f3_93786 = ({ const Value t223998[] = {K2_93782}; call(G.near6_3171, undefined, t223998, uint32_t(1)); }); Value s2_93787 = get(i_93783, NM(492), SITE(140188)); Value d_93788 = ({ const Value t223999[] = {K2_93782}; call(G.dayOf2_3892, undefined, t223999, uint32_t(1)); }); double ripe_93789 = ({ double t224003 = ({ Value t224002 = ({ const Value t224000[] = {d_93788, Value(285.0), Value(320.0)}; call(G.ease_267, undefined, t224000, uint32_t(3)); }); (num(t224002) * (1.0 - num(({ const Value t224001[] = {d_93788, Value(350.0), Value(364.0)}; call(G.ease_267, undefined, t224001, uint32_t(3)); })))); }); (t224003 + (less(d_93788, Value(25.0), 0) ? (1.0 - (num(d_93788) / 25.0)) : 0.0)); });
{ double y2_93795 = 2.0;
for (; (y2_93795 >= 0.0); (y2_93795 = (y2_93795 - 1.0))) {
{
(void)({ const Value t224005 = P15_93785; ({ const Value t224006[] = {Value(((-22.0) + (y2_93795 * 2.0))), Value(((y2_93795 * 3.0) - 0.9)), Value((44.0 - (y2_93795 * 4.0))), Value(1.1), ({ const Value t224007[] = {listed({Value(150.0), Value(146.0), Value(134.0)})}; call(f3_93786, undefined, t224007, uint32_t(1)); })}; invoke(t224005, NM(476), SITE(140189), t224006, uint32_t(5)); }); });
{ double e_93796 = 0.0;
for (; ({ double t224009 = e_93796; (t224009 < (10.0 - y2_93795)); }); (e_93796 = (e_93796 + 1.0))) {
{
Value a3_93797 = ({ double t224012 = ({ double t224010 = ((-20.0) + (y2_93795 * 2.0)); (t224010 + (e_93796 * 4.4)); }); add(Value(t224012), ({ const Value t224011[] = {s2_93787, Value(e_93796), Value(y2_93795)}; call(G.hash_268, undefined, t224011, uint32_t(3)); })); });
(void)({ const Value t224013 = P15_93785; ({ const Value t224014[] = {({ const Value t224015[] = {({ Value t224016 = add(s2_93787, Value((e_93796 * 3.0))); add(t224016, Value(y2_93795)); }), a3_93797, Value(((y2_93795 * 3.0) + 1.7)), Value(1.7), Value(1.5), Value(13.0), Value(0.2)}; call(G.blob2_3187, undefined, t224015, uint32_t(7)); }), ({ const Value t224017[] = {listed({Value(74.0), Value(91.0), Value(55.0)})}; call(f3_93786, undefined, t224017, uint32_t(1)); })}; invoke(t224013, NM(562), SITE(140190), t224014, uint32_t(2)); }); });
if ((ripe_93789 > 0.05)) {
{
{ double k_93798 = 0.0;
for (; (k_93798 < 9.0); (k_93798 = (k_93798 + 1.0))) {
if (less(({ const Value t224019[] = {s2_93787, Value(({ double t224020 = (e_93796 * 9.0); (t224020 + k_93798); })), Value(y2_93795)}; call(G.hash_268, undefined, t224019, uint32_t(3)); }), Value(ripe_93789), 0)) {
(void)({ const Value t224021 = P15_93785; ({ const Value t224022[] = {add(a3_93797, Value((2.6 * (num(({ const Value t224023[] = {s2_93787, Value(k_93798), Value(e_93796)}; call(G.hash_268, undefined, t224023, uint32_t(3)); })) - 0.5)))), Value(({ double t224025 = ((y2_93795 * 3.0) + 0.9); (t224025 + (1.7 * num(({ const Value t224024[] = {s2_93787, Value((k_93798 + 9.0)), Value(e_93796)}; call(G.hash_268, undefined, t224024, uint32_t(3)); })))); })), Value(0.17), ({ const Value t224026[] = {listed({Value(238.0), Value(140.0), Value(36.0)})}; call(f3_93786, undefined, t224026, uint32_t(1)); }), Value(false)}; invoke(t224021, NM(349), SITE(140191), t224022, uint32_t(5)); }); });
}
} }
}
}
}
} }
}
} }
(void)({ const Value t224027 = P15_93785; ({ const Value t224028[] = {listed({listed({listed({Value((-24.0)), Value(0.4)}), listed({Value(24.0), Value(8.6)})})}), ({ const Value t224029[] = {listed({Value(150.0), Value(152.0), Value(150.0)})}; call(f3_93786, undefined, t224029, uint32_t(1)); }), Value(1.4)}; invoke(t224027, NM(210), SITE(140192), t224028, uint32_t(3)); }); });
double u_93790 = Jmod(num(({ double t224032 = (num(get(K2_93782, NM(502), SITE(140193))) * 0.02); add(Value(t224032), ({ const Value t224030 = T6_93784; ({ const Value t224031[] = {Value(2.0)}; invoke(t224030, NM(61), SITE(140194), t224031, uint32_t(1)); }); })); })), 1.0); double a2_93791 = Jmin(Jmin(1.0, (u_93790 * 9.0)), ((1.0 - u_93790) * 9.0)); Value g_93792 = get(get(K2_93782, NM(186), SITE(140195)), NM(30), SITE(140196));
(void)({ Value t224034 = get(K2_93782, NM(186), SITE(140197)); ({ const double t224033 = (num(g_93792) * a2_93791); set(t224034, NM(30), Value(t224033), SITE(140198)); t224033; }); });
double x_93793 = ((-23.0) + (46.0 * u_93790)); double y_93794 = (0.4 + ((8.2 * (x_93793 + 24.0)) / 48.0));
(void)({ const Value t224035 = P15_93785; ({ const Value t224036[] = {Value((x_93793 - 1.0)), Value((y_93794 + 0.15)), Value(2.0), Value(0.8), ({ const Value t224037[] = {listed({Value(200.0), Value(70.0), Value(50.0)})}; call(f3_93786, undefined, t224037, uint32_t(1)); })}; invoke(t224035, NM(476), SITE(140199), t224036, uint32_t(5)); }); });
(void)({ const Value t224038 = P15_93785; ({ const Value t224039[] = {Value((x_93793 - 3.4)), Value((y_93794 - 0.25)), Value(2.0), Value(0.7), ({ const Value t224040[] = {listed({Value(236.0), Value(150.0), Value(50.0)})}; call(f3_93786, undefined, t224040, uint32_t(1)); })}; invoke(t224038, NM(476), SITE(140200), t224039, uint32_t(5)); }); });
(void)({ const Value t224041 = g_93792; set(get(K2_93782, NM(186), SITE(140201)), NM(30), t224041, SITE(140202)); t224041; });
return undefined;
}
// onsenhotel 125313
Value w15673(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93840 = c[0]; Value i_93841 = c[1]; Value T6_93842 = c[2]; 
Value P15_93843 = ({ const Value t224164[] = {K2_93840, T6_93842}; call(G.at10_4012, undefined, t224164, uint32_t(2)); }); Value f3_93844 = ({ const Value t224165[] = {K2_93840}; call(G.near6_3171, undefined, t224165, uint32_t(1)); }); Value s2_93845 = get(i_93841, NM(492), SITE(140273)); const Value t224166 = K2_93840; needObject(t224166); Value L5_93846 = get(t224166, NM(207), SITE(140274)); double fl_93847 = (7.0 + double(i32((num(({ const Value t224167 = T6_93842; ({ const Value t224168[] = {Value(1.0)}; invoke(t224167, NM(61), SITE(140275), t224168, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); double h4_93848 = (fl_93847 * 3.2);
(void)({ const Value t224169 = P15_93843; ({ const Value t224170[] = {Value((-17.0)), Value(0.0), Value(34.0), Value(h4_93848), ({ const Value t224171[] = {listed({Value(226.0), Value(214.0), Value(194.0)})}; call(f3_93844, undefined, t224171, uint32_t(1)); })}; invoke(t224169, NM(476), SITE(140276), t224170, uint32_t(5)); }); });
{ double e_93849 = 1.0;
for (; (e_93849 < fl_93847); (e_93849 = (e_93849 + 1.0))) {
{
(void)({ const Value t224173 = P15_93843; ({ const Value t224174[] = {Value((-17.3)), Value(((e_93849 * 3.2) + 0.2)), Value(34.6), Value(0.9), ({ const Value t224175[] = {listed({Value(206.0), Value(192.0), Value(168.0)})}; call(f3_93844, undefined, t224175, uint32_t(1)); }), Value(false)}; invoke(t224173, NM(476), SITE(140277), t224174, uint32_t(6)); }); });
}
} }
(void)({ const Value t224176[] = {K2_93840, P15_93843, Value((-16.6)), Value(3.6), Value(33.2), Value((h4_93848 - 4.4)), Value(11.0), Value((fl_93847 - 1.0)), s2_93845, made(SHAPE(615), {Value(0.78), Value(0.44), Value(0.8)})}; call(G.panes4_3911, undefined, t224176, uint32_t(10)); });
(void)({ const Value t224177[] = {K2_93840, P15_93843, Value(0.0), Value(34.0), Value(h4_93848), Value(2.6), ({ const Value t224178[] = {({ Value t224180 = G.TILE5_4000; element(t224180, ({ const Value t224179[] = {s2_93845, Value(3.0)}; call(G.mod2_3958, undefined, t224179, uint32_t(2)); })); })}; call(f3_93844, undefined, t224178, uint32_t(1)); }), made(SHAPE(2217), {Value(1.2), TX(607)})}; call(G.roof4_3913, undefined, t224177, uint32_t(8)); });
(void)({ const Value t224181[] = {K2_93840, P15_93843, Value((-8.0)), Value((h4_93848 - 2.9)), Value(16.0), Value(2.6), ({ Value t224183 = listed({TX(13700), TX(13701), TX(13702), TX(13703)}); element(t224183, ({ const Value t224182[] = {s2_93845, Value(4.0)}; call(G.mod2_3958, undefined, t224182, uint32_t(2)); })); }), listed({Value(250.0), Value(246.0), Value(236.0)}), made(SHAPE(614), {listed({Value(150.0), Value(40.0), Value(40.0)}), Value(0.9)})}; call(G.plate5_3910, undefined, t224181, uint32_t(9)); });
(void)({ const Value t224184 = P15_93843; ({ const Value t224185[] = {Value((-17.0)), Value(0.0), Value(34.0), Value(3.6), ({ const Value t224186 = K2_93840; ({ const Value t224187[] = {({ const Value t224188 = K2_93840; ({ const Value t224189[] = {({ const Value t224190 = L5_93846; ({ const Value t224191[] = {listed({Value(120.0), Value(100.0), Value(82.0)})}; invoke(t224190, NM(193), SITE(140278), t224191, uint32_t(1)); }); }), listed({Value(255.0), Value(226.0), Value(176.0)}), Value((0.2 + (0.65 * num(({ const Value t224192[] = {K2_93840}; call(G.eve3_3904, undefined, t224192, uint32_t(1)); })))))}; invoke(t224188, NM(556), SITE(140279), t224189, uint32_t(3)); }); })}; invoke(t224186, NM(555), SITE(140280), t224187, uint32_t(1)); }); })}; invoke(t224184, NM(476), SITE(140281), t224185, uint32_t(5)); }); });
(void)({ const Value t224193 = P15_93843; ({ const Value t224194[] = {listed({listed({Value((-8.0)), Value(3.2)}), listed({Value((-7.0)), Value(4.4)}), listed({Value(7.0), Value(4.4)}), listed({Value(8.0), Value(3.2)})}), ({ const Value t224195[] = {element(G.TILE5_4000, 0.0)}; call(f3_93844, undefined, t224195, uint32_t(1)); })}; invoke(t224193, NM(562), SITE(140282), t224194, uint32_t(2)); }); });
(void)({ const Value t224196 = P15_93843; ({ const Value t224197[] = {listed({listed({listed({Value((-6.6)), Value(0.0)}), listed({Value((-6.6)), Value(3.2)})}), listed({listed({Value(6.6), Value(0.0)}), listed({Value(6.6), Value(3.2)})})}), ({ const Value t224198[] = {element(G.WOOD5_4001, 1.0)}; call(f3_93844, undefined, t224198, uint32_t(1)); }), Value(2.0)}; invoke(t224196, NM(210), SITE(140283), t224197, uint32_t(3)); }); });
(void)({ const Value t224199[] = {K2_93840, P15_93843, Value(13.0), Value((h4_93848 + 2.0)), Value(1.8), Value(12.0), Value(0.7), s2_93845}; call(G.steam_3953, undefined, t224199, uint32_t(8)); });
(void)({ const Value t224200[] = {K2_93840, P15_93843, listed({listed({Value((-20.0)), Value(8.0), TX(2439)}), listed({Value(20.0), Value(7.0), TX(2477)}), listed({Value((-23.0)), Value(6.0), TX(2439)})}), s2_93845}; call(G.trees_4017, undefined, t224200, uint32_t(4)); });
(void)({ const Value t224201[] = {K2_93840, Value((num(get(i_93841, NM(103), SITE(140284))) - 11.0)), Value((num(get(i_93841, NM(493), SITE(140285))) - 3.4)), TX(2191), Value(1.0), s2_93845}; call(G.park3_4015, undefined, t224201, uint32_t(6)); });
(void)({ const Value t224202 = K2_93840; ({ const Value t224203[] = {add(get(i_93841, NM(103), SITE(140286)), Value(3.0)), Value((num(get(i_93841, NM(493), SITE(140287))) - 0.6)), ({ Obj* t224204 = object(3); copyInto(t224204, ({ const Value t224205 = K2_93840; ({ const Value t224206[] = {s2_93845}; invoke(t224205, NM(631), SITE(140288), t224206, uint32_t(1)); }); })); t224204->put(NM(460), TX(13704)); t224204->put(NM(258), TX(13704)); Value{t224204}; })}; invoke(t224202, NM(505), SITE(140289), t224203, uint32_t(3)); }); });
return undefined;
}
// noticeboard 125477
Value w15686(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93947 = c[0]; Value i_93948 = c[1]; Value T6_93949 = c[2]; 
Value P15_93950 = ({ const Value t224561[] = {K2_93947, T6_93949}; call(G.at10_4012, undefined, t224561, uint32_t(2)); }); Value f3_93951 = ({ const Value t224562[] = {K2_93947}; call(G.near6_3171, undefined, t224562, uint32_t(1)); });
(void)({ const Value t224563 = P15_93950; ({ const Value t224564[] = {Value((-3.4)), Value(0.0), Value(6.8), Value(1.1), ({ const Value t224565[] = {listed({Value(152.0), Value(148.0), Value(138.0)})}; call(f3_93951, undefined, t224565, uint32_t(1)); })}; invoke(t224563, NM(476), SITE(140498), t224564, uint32_t(5)); }); });
(void)({ const Value t224566 = P15_93950; ({ const Value t224567[] = {listed({listed({listed({Value((-2.8)), Value(1.1)}), listed({Value((-2.8)), Value(4.2)})}), listed({listed({Value(2.8), Value(1.1)}), listed({Value(2.8), Value(4.2)})}), listed({listed({Value((-3.0)), Value(1.9)}), listed({Value(3.0), Value(1.9)})})}), ({ const Value t224568[] = {element(G.WOOD5_4001, 0.0)}; call(f3_93951, undefined, t224568, uint32_t(1)); }), Value(Jmax(1.6, (0.22 * num(get(P15_93950, NM(302), SITE(140499))))))}; invoke(t224566, NM(210), SITE(140500), t224567, uint32_t(3)); }); });
for (Walk t224569(listed({listed({Value((-2.4)), Value(3.0), Value(1.7), TX(13711)}), listed({Value((-0.5)), Value(3.0), Value(1.2), TX(13712)}), listed({Value(0.9), Value(3.0), Value(1.6), TX(13713)}), listed({Value((-1.7)), Value(2.0), Value(1.5), TX(2459)}), listed({Value(0.1), Value(2.0), Value(2.0), TX(13714)})})); t224569.next();) { const Value t224570 = listOf(t224569.now()); Value a2_93952 = element(t224570, 0.0); Value b_93953 = element(t224570, 1.0); Value w_93954 = element(t224570, 2.0); Value t_93955 = element(t224570, 3.0);
{
(void)({ const Value t224571 = P15_93950; ({ const Value t224572[] = {a2_93952, b_93953, w_93954, Value(0.84), ({ const Value t224573[] = {listed({Value(206.0), Value(178.0), Value(130.0)})}; call(f3_93951, undefined, t224573, uint32_t(1)); })}; invoke(t224571, NM(476), SITE(140501), t224572, uint32_t(5)); }); });
(void)({ const Value t224574 = P15_93950; ({ const Value t224575[] = {t_93955, add(a2_93952, Value((num(w_93954) / 2.0))), add(b_93953, Value(0.22)), Value(0.46), ({ const Value t224576[] = {listed({Value(50.0), Value(40.0), Value(34.0)})}; call(f3_93951, undefined, t224576, uint32_t(1)); })}; invoke(t224574, NM(39), SITE(140502), t224575, uint32_t(5)); }); });
}
}
(void)({ const Value t224577[] = {K2_93947, P15_93950, Value(0.0), Value(6.4), Value(4.1), Value(1.0), ({ const Value t224578[] = {listed({Value(110.0), Value(94.0), Value(78.0)})}; call(f3_93951, undefined, t224578, uint32_t(1)); }), made(SHAPE(2220), {TX(603), Value(0.4), Value(0.5), Value(true)})}; call(G.roof4_3913, undefined, t224577, uint32_t(8)); });
(void)({ const Value t224579[] = {K2_93947, P15_93950, Value(5.4), Value(2.0)}; call(G.lantern_4006, undefined, t224579, uint32_t(4)); });
(void)({ const Value t224580[] = {K2_93947, P15_93950, Value(8.4), Value(6.0), TX(2439), ({ const Value t224581[] = {get(i_93948, NM(492), SITE(140503)), Value(6.0)}; call(G.mod2_3958, undefined, t224581, uint32_t(2)); })}; call(G.grow2_3945, undefined, t224580, uint32_t(6)); });
return undefined;
}
// redbridge 125589
Value w15699(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94027 = c[0]; Value i_94028 = c[1]; Value T6_94029 = c[2]; 
Value P15_94030 = ({ const Value t224831[] = {K2_94027, T6_94029}; call(G.at10_4012, undefined, t224831, uint32_t(2)); }); Value f3_94031 = ({ const Value t224832[] = {K2_94027}; call(G.near6_3171, undefined, t224832, uint32_t(1)); }); Value q2_94032 = ({ const Value t224833[] = {G.VERM_3889}; call(f3_94031, undefined, t224833, uint32_t(1)); }); Value s2_94033 = get(i_94028, NM(492), SITE(140627));
(void)({ const Value t224834 = P15_94030; ({ const Value t224835[] = {listed({listed({Value((-16.0)), Value((-0.8))}), listed({Value((-13.0)), Value(0.3)}), listed({Value(13.0), Value(0.3)}), listed({Value(16.0), Value((-0.8))}), listed({Value(15.0), Value((-2.0))}), listed({Value((-15.0)), Value((-2.0))})}), ({ const Value t224836 = K2_94027; ({ const Value t224837[] = {({ const Value t224838 = K2_94027; ({ const Value t224839[] = {get(get(K2_94027, NM(207), SITE(140628)), NM(579), SITE(140629)), ({ const Value t224840 = get(K2_94027, NM(207), SITE(140630)); ({ const Value t224841[] = {listed({Value(84.0), Value(116.0), Value(110.0)})}; invoke(t224840, NM(193), SITE(140631), t224841, uint32_t(1)); }); }), Value(0.45)}; invoke(t224838, NM(556), SITE(140632), t224839, uint32_t(3)); }); })}; invoke(t224836, NM(555), SITE(140633), t224837, uint32_t(1)); }); }), Value(false)}; invoke(t224834, NM(562), SITE(140634), t224835, uint32_t(3)); }); });
for (Walk t224842(listed({Value((-1.0)), Value(1.0)})); t224842.next();) { Value d_94038 = t224842.now();
{
(void)({ const Value t224843 = P15_94030; ({ const Value t224844[] = {listed({listed({Value((num(d_94038) * 11.0)), Value((-0.6))}), listed({Value((num(d_94038) * 11.6)), Value(1.6)}), listed({Value((num(d_94038) * 17.0)), Value(2.0)}), listed({Value((num(d_94038) * 18.0)), Value((-0.6))})}), ({ const Value t224845[] = {listed({Value(140.0), Value(136.0), Value(126.0)})}; call(f3_94031, undefined, t224845, uint32_t(1)); })}; invoke(t224843, NM(562), SITE(140635), t224844, uint32_t(2)); }); });
(void)({ const Value t224846[] = {K2_94027, P15_94030, Value((num(d_94038) * 15.0)), Value(6.4), TX(2477), ({ const Value t224847[] = {add(s2_94033, d_94038), Value(6.0)}; call(G.mod2_3958, undefined, t224847, uint32_t(2)); }), null, Value(1.8)}; call(G.grow2_3945, undefined, t224846, uint32_t(8)); });
}
}
(void)({ const Value t224848[] = {K2_94027, P15_94030, Value((-14.6)), Value(14.6), Value((-1.9)), s2_94033, Value(13.0)}; call(G.rim3_4035, undefined, t224848, uint32_t(7)); });
Value l_94035 = Value(array()); Value top3_94036 = Value(array());
{ double e_94039 = (-6.0);
for (; (e_94039 <= 6.0); (e_94039 = (e_94039 + 1.0))) {
{
double x_94040 = (e_94039 * 2.1);
(void)({ const Value t224850 = l_94035; ({ const Value t224851[] = {listed({listed({Value(x_94040), Value((f15700(Value(x_94040)) - 0.4))}), listed({Value(x_94040), Value((f15700(Value(x_94040)) + 1.3))})})}; invoke(t224850, NM(2), SITE(140636), t224851, uint32_t(1)); }); });
(void)({ const Value t224852 = top3_94036; ({ const Value t224853[] = {listed({Value(x_94040), Value((f15700(Value(x_94040)) + 1.1))})}; invoke(t224852, NM(2), SITE(140637), t224853, uint32_t(1)); }); });
}
} }
(void)({ const Value t224854 = P15_94030; ({ const Value t224855[] = {listed({listed({listed({Value((-6.0)), Value((-0.8))}), listed({Value((-6.0)), Value(2.4)})}), listed({listed({Value(6.0), Value((-0.8))}), listed({Value(6.0), Value(2.4)})})}), q2_94032, Value(Jmax(2.0, (0.4 * num(get(P15_94030, NM(302), SITE(140638))))))}; invoke(t224854, NM(210), SITE(140639), t224855, uint32_t(3)); }); });
(void)({ const Value t224856 = P15_94030; ({ const Value t224857[] = {listed({({ const Value t224858 = global(NM(122), SITE(140640)); ({ const Value t224859[] = {made(SHAPE(6), {Value(13.0)}), Value(function(w15701, "", 2, {}, 2))}; invoke(t224858, NM(123), SITE(140641), t224859, uint32_t(2)); }); })}), ({ const Value t224860[] = {listed({Value(150.0), Value(60.0), Value(44.0)})}; call(f3_94031, undefined, t224860, uint32_t(1)); }), Value(Jmax(2.4, (0.5 * num(get(P15_94030, NM(302), SITE(140642))))))}; invoke(t224856, NM(210), SITE(140643), t224857, uint32_t(3)); }); });
(void)({ const Value t224861 = P15_94030; ({ const Value t224862[] = {({ Arr* t224863 = array(2); spread(t224863, l_94035); t224863->push(top3_94036); Value{t224863}; }), q2_94032, Value(Jmax(1.3, (0.17 * num(get(P15_94030, NM(302), SITE(140644))))))}; invoke(t224861, NM(210), SITE(140645), t224862, uint32_t(3)); }); });
for (Walk t224864(listed({Value((-12.6)), Value(0.0), Value(12.6)})); t224864.next();) { Value x_94043 = t224864.now();
(void)({ const Value t224865 = P15_94030; ({ const Value t224866[] = {x_94043, Value((f15700(x_94043) + 1.45)), Value(0.2), ({ const Value t224867[] = {listed({Value(196.0), Value(160.0), Value(70.0)})}; call(f3_94031, undefined, t224867, uint32_t(1)); }), Value(false)}; invoke(t224865, NM(349), SITE(140646), t224866, uint32_t(5)); }); });
}
{ double e_94044 = 0.0;
for (; (e_94044 < 2.0); (e_94044 = (e_94044 + 1.0))) {
{
const Value t224870 = listOf(({ const Value t224869[] = {get(K2_94027, NM(502), SITE(140647)), Value(0.7), Value(24.0), Value(((12.0 * e_94044) + 5.0)), Value(3.0)}; call(G.way_3955, undefined, t224869, uint32_t(5)); })); Value u_94045 = element(t224870, 0.0); Value a2_94046 = element(t224870, 1.0); Value x_94047 = (truthy(e_94044) ? Value((-num(u_94045))) : u_94045); Value g_94048 = get(get(K2_94027, NM(186), SITE(140648)), NM(30), SITE(140649));
(void)({ Value t224872 = get(K2_94027, NM(186), SITE(140650)); ({ const double t224871 = (num(g_94048) * num(a2_94046)); set(t224872, NM(30), Value(t224871), SITE(140651)); t224871; }); });
(void)({ const Value t224873 = get(K2_94027, NM(186), SITE(140652)); invoke(t224873, NM(35), SITE(140653), nullptr, uint32_t(0)); });
(void)({ const Value t224874 = get(K2_94027, NM(186), SITE(140654)); ({ const Value t224875[] = {Value(0.0), Value(({ double t224876 = (-f15700(x_94047)); (t224876 * num(get(P15_94030, NM(302), SITE(140655)))); }))}; invoke(t224874, NM(187), SITE(140656), t224875, uint32_t(2)); }); });
(void)({ const Value t224877 = K2_94027; ({ const Value t224878[] = {add(get(i_94028, NM(103), SITE(140657)), x_94047), get(i_94028, NM(493), SITE(140658)), ({ Obj* t224879 = object(5); copyInto(t224879, ({ const Value t224880 = K2_94027; ({ const Value t224881[] = {add(s2_94033, Value(e_94044))}; invoke(t224880, NM(631), SITE(140659), t224881, uint32_t(1)); }); })); t224879->put(NM(460), TX(13717)); t224879->put(NM(258), TX(13717)); t224879->put(NM(370), Value((truthy(e_94044) ? (-1.0) : 1.0))); t224879->put(NM(496), Value(((num(u_94045) / 0.72) * M_PI))); Value{t224879}; })}; invoke(t224877, NM(505), SITE(140660), t224878, uint32_t(3)); }); });
(void)({ const Value t224882 = get(K2_94027, NM(186), SITE(140661)); invoke(t224882, NM(40), SITE(140662), nullptr, uint32_t(0)); });
(void)({ const Value t224883 = g_94048; set(get(K2_94027, NM(186), SITE(140663)), NM(30), t224883, SITE(140664)); t224883; });
}
} }
if (less(({ const Value t224884[] = {K2_94027}; call(G.eve3_3904, undefined, t224884, uint32_t(1)); }), Value(0.05), 1)) {
for (Walk t224885(listed({Value((-9.0)), Value(9.0)})); t224885.next();) { Value x_94049 = t224885.now();
{
(void)({ const Value t224886[] = {K2_94027, P15_94030, x_94049, Value((f15700(x_94049) + 2.2)), Value(0.5), Value(0.7), TX(2)}; call(G.chochin_3917, undefined, t224886, uint32_t(7)); });
}
}
}
(void)({ const Value t224887[] = {K2_94027, P15_94030, Value(5.0), Value((-0.6)), Value(2.0), Value(6.0), Value(0.5), s2_94033}; call(G.steam_3953, undefined, t224887, uint32_t(8)); });
return undefined;
}
// runs2 125798
Value w15718(const Call& c) { (void)c;     Value K2_94176 = c[0]; Value S44_94177 = c[1]; Value ok2_94178 = c[2]; 
Value l_94179 = Value(array());
Value a2_94180 = null;
{ Value X_94181 = Value((std::floor(((num(get(K2_94176, NM(498), SITE(140805))) - 30.0) / num(S44_94177))) * num(S44_94177)));
for (; ({ Value t225191 = X_94181; less(t225191, add(add(get(K2_94176, NM(499), SITE(140806)), Value(30.0)), S44_94177), 2); }); (void)(X_94181 = add(X_94181, S44_94177))) {
{
Value q2_94182 = ({ const bool t225195 = ({ Value t225192 = X_94181; less(t225192, add(get(K2_94176, NM(499), SITE(140807)), Value(30.0)), 2); }); !t225195 ? Value(t225195) : ({ const Value t225193[] = {({ Value t225194 = X_94181; add(t225194, Value((num(S44_94177) / 2.0))); })}; call(ok2_94178, undefined, t225193, uint32_t(1)); }); });
if (truthy(({ const Value t225196 = q2_94182; !truthy(t225196) ? t225196 : Value(equal(a2_94180, null)); }))) {
(void)(a2_94180 = X_94181);
}
if ((!truthy(q2_94182) && !equal(a2_94180, null))) {
{
(void)({ const Value t225197 = l_94179; ({ const Value t225198[] = {listed({a2_94180, X_94181})}; invoke(t225197, NM(2), SITE(140808), t225198, uint32_t(1)); }); });
(void)(a2_94180 = null);
}
}
}
} }
return l_94179;
}
// at 128360
Value w15941(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_95353 = c[0]; Value t228253 = c[1]; if (t228253.undef()) t228253 = Value(object()); Value o_95354 = t228253; 
double u_95355 = ({ double t228254 = (num(s2_95353) - num(get(self, NM(486), SITE(142501)))); (t228254 / G.STEP9_4130); });
double n3_95356 = std::floor(u_95355);
if (less(Value((n3_95356 + 2.0)), get(self, NM(126), SITE(142502)), 1)) {
(void)({ const Value t228255 = self; ({ const Value t228256[] = {Value((n3_95356 + 60.0))}; invoke(t228255, NM(1544), SITE(142503), t228256, uint32_t(1)); }); });
}
if (less(Value(n3_95356), get(self, NM(302), SITE(142504)), 2)) {
(void)({ const Value t228257 = self; ({ const Value t228258[] = {Value((n3_95356 - 60.0))}; invoke(t228257, NM(158), SITE(142505), t228258, uint32_t(1)); }); });
}
(void)(u_95355 = (u_95355 - n3_95356));
Value i_95357 = add(Value(n3_95356), get(self, NM(171), SITE(142506)));
(void)({ const Value t228263 = ({ Value t228262 = element(get(self, NM(477), SITE(142507)), i_95357); add(t228262, Value(({ double t228261 = ({ Value t228260 = ({ Value t228259 = get(self, NM(477), SITE(142508)); element(t228259, add(i_95357, Value(1.0))); }); (num(t228260) - num(element(get(self, NM(477), SITE(142509)), i_95357))); }); (t228261 * u_95355); }))); }); set(o_95354, NM(7), t228263, SITE(142510)); t228263; });
(void)({ const Value t228268 = ({ Value t228267 = element(get(self, NM(867), SITE(142511)), i_95357); add(t228267, Value(({ double t228266 = ({ Value t228265 = ({ Value t228264 = get(self, NM(867), SITE(142512)); element(t228264, add(i_95357, Value(1.0))); }); (num(t228265) - num(element(get(self, NM(867), SITE(142513)), i_95357))); }); (t228266 * u_95355); }))); }); set(o_95354, NM(493), t228268, SITE(142514)); t228268; });
(void)({ const Value t228273 = ({ Value t228272 = element(get(self, NM(1502), SITE(142515)), i_95357); add(t228272, Value(({ double t228271 = ({ Value t228270 = ({ Value t228269 = get(self, NM(1502), SITE(142516)); element(t228269, add(i_95357, Value(1.0))); }); (num(t228270) - num(element(get(self, NM(1502), SITE(142517)), i_95357))); }); (t228271 * u_95355); }))); }); set(o_95354, NM(60), t228273, SITE(142518)); t228273; });
(void)({ const Value t228274 = element(get(self, NM(1195), SITE(142519)), i_95357); set(o_95354, NM(152), t228274, SITE(142520)); t228274; });
if (truthy(get(self, NM(1746), SITE(142521)))) {
{
double b_95358 = ({ double t228279 = ({ double t228278 = ({ double t228277 = ({ double t228276 = ((-0.5) * num(({ Value t228275 = get(self, NM(1195), SITE(142522)); element(t228275, add(i_95357, Value(1.0))); }))); (t228276 * G.STEP9_4130); }); (t228277 * G.STEP9_4130); }); (t228278 * u_95355); }); (t228279 * (1.0 - u_95355)); });
(void)({ const Value t228280 = o_95354; const Value t228282 = get(t228280, NM(7), SITE(142523)); const Value t228283 = add(t228282, Value((std::cos(num(get(o_95354, NM(60), SITE(142524)))) * b_95358))); set(t228280, NM(7), t228283, SITE(142525)); t228283; });
(void)({ const Value t228284 = o_95354; const Value t228286 = get(t228284, NM(493), SITE(142526)); const Value t228287 = add(t228286, Value((std::sin(num(get(o_95354, NM(60), SITE(142527)))) * b_95358))); set(t228284, NM(493), t228287, SITE(142528)); t228287; });
}
}
(void)({ const Value t228290 = ({ const Value t228288 = get(self, NM(4), SITE(142529)); ({ const Value t228289[] = {s2_95353}; invoke(t228288, NM(42), SITE(142530), t228289, uint32_t(1)); }); }); set(o_95354, NM(8), t228290, SITE(142531)); t228290; });
return o_95354;
}
// one8 130613
Value w16077(const Call& c) { (void)c;     Value c2_95898 = c[0]; 
return ({ const Value t229106 = c2_95898; ({ const Value t229107[] = {Value(function(w16078, "", 1, {}, 2))}; invoke(t229106, NM(16), SITE(143220), t229107, uint32_t(1)); }); });
}
// tone3 130719
double f16088(double n3_95992) { 
return (0.9 + (0.2 * Jmod((n3_95992 * 0.618), 1.0)));
}
// function 130787
Value w16096(const Call& c) { (void)c;   const Value W9_96073 = c.fn->held_()[0];  Value x_96089 = c[0]; Value o_96090 = c[1]; 
return ({ const Value t229360 = W9_96073; ({ const Value t229361[] = {o_96090}; invoke(t229360, NM(140), SITE(143304), t229361, uint32_t(1)); }); });
}
// function 132612
Value w16215(const Call& c) { (void)c;     Value e_96775 = c[0]; 
return listed({Value(num(element(e_96775, 0.0))), Value(num(element(e_96775, 1.0)))});
}
// a2 133572
Value f16333(double i_97576) { 
return listed({Value(std::sin(((i_97576 * M_PI) / 8.0))), Value(std::cos(((i_97576 * M_PI) / 8.0)))});
}
// function 134099
Value w16361(const Call& c) { (void)c;   const Value K2_97701 = c.fn->held_()[0];  Value a2_97756 = c[0]; 
return ({ const Value t232716 = K2_97701; ({ const Value t232717[] = {a2_97756, Value(5.0), Value(3.0), Value(2.0)}; invoke(t232716, NM(3412), SITE(145047), t232717, uint32_t(4)); }); });
}
// function 136259
Value w16560(const Call& c) { (void)c;   const Value r0_98695 = c.fn->held_()[0];  Value f3_98715 = c[0]; 
return add(f16550(f3_98715), Value(0.06));
}
// function 136484
Value w16612(const Call& c) { (void)c;   const Value o_99011 = c.fn->held_()[0]; const Value e_99020 = c.fn->held_()[1];  Value f3_99025 = c[0]; 
return add(({ const Value t234910[] = {f3_99025}; call(o_99011, undefined, t234910, uint32_t(1)); }), e_99020);
}
// o 136568
Value w16660(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value Q6_99173 = c.fn->held_()[0]; const Value z_99175 = c.fn->held_()[1];  Value f3_99182 = c[0]; 
return ({ const Value t235072 = self; ({ const Value t235073[] = {get(Q6_99173, NM(271), SITE(146516)), f3_99182, z_99175}; invoke(t235072, NM(677), SITE(146517), t235073, uint32_t(3)); }); });
}
// put7 136997
Value w16725(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value D11_99538 = c.fn->held_()[0]; const Value V5_99534 = c.fn->held_()[1];  Value key7_99548 = c[0]; Value A3_99549 = c[1]; Value B14_99550 = c[2]; Value C7_99551 = c[3]; Value E2_99552 = c[4]; Value t235664 = c[5]; if (t235664.undef()) t235664 = Value(1.0); Value sh4_99553 = t235664; Value t235665 = c[6]; if (t235665.undef()) t235665 = Value((-1.0)); Value m0_99554 = t235665; Value t235666 = c[7]; if (t235666.undef()) t235666 = Value(1.0); Value m1_99555 = t235666; 
Value d_99556 = ({ const Value t235667 = D11_99538; ({ const Value t235668[] = {key7_99548}; invoke(t235667, NM(75), SITE(147105), t235668, uint32_t(1)); }); });
if (({ Value t235672 = ({ Value t235670; t235670 = ({ const Value t235671 = d_99556; if (t235671.none()) goto L235669; get(t235671, NM(7), SITE(147106)); }); L235669: t235670; }); equal(t235672, ({ 0.0; undefined; })); })) {
return undefined;
}
double u0_99557 = ({ Value t235673 = add(get(d_99556, NM(7), SITE(147107)), Value(0.5)); (num(t235673) / num(get(self, NM(3436), SITE(147108)))); }); double u1_99558 = ({ double t235675 = (num(({ Value t235674 = get(d_99556, NM(7), SITE(147109)); add(t235674, get(d_99556, NM(997), SITE(147110))); })) - 0.5); (t235675 / num(get(self, NM(3436), SITE(147111)))); }); double v0_99559 = ({ double t235677 = (num(({ Value t235676 = get(d_99556, NM(8), SITE(147112)); add(t235676, get(d_99556, NM(542), SITE(147113))); })) - 0.5); (t235677 / num(get(self, NM(3437), SITE(147114)))); }); double v1_99560 = ({ Value t235678 = add(get(d_99556, NM(8), SITE(147115)), Value(0.5)); (num(t235678) / num(get(self, NM(3437), SITE(147116)))); });
for (Walk t235679(listed({listed({A3_99549, m0_99554, Value(v0_99559)}), listed({B14_99550, m1_99555, Value(v0_99559)}), listed({C7_99551, m1_99555, Value(v1_99560)}), listed({A3_99549, m0_99554, Value(v0_99559)}), listed({C7_99551, m1_99555, Value(v1_99560)}), listed({E2_99552, m0_99554, Value(v1_99560)})})); t235679.next();) { const Value t235680 = listOf(t235679.now()); Value p_99563 = element(t235680, 0.0); Value u_99564 = element(t235680, 1.0); Value v_99565 = element(t235680, 2.0);
(void)({ const Value t235681 = V5_99534; ({ const Value t235682[] = {element(p_99563, 0.0), element(p_99563, 1.0), element(p_99563, 2.0), Value(f16726(u_99564, u0_99557, u1_99558)), v_99565, Value(0.0), sh4_99553}; invoke(t235681, NM(2), SITE(147117), t235682, uint32_t(7)); }); });
}
return undefined;
}
// lean2 137404
Value w16749(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99671 = c[0]; Value y_99672 = c[1]; 
return (equal(get(s2_99671, NM(83), SITE(147207)), TX(1081)) ? ({ Value t235789 = get(s2_99671, NM(129), SITE(147189)); add(t235789, Value(({ Value t235788 = ({ const Value t235784[] = {Value(({ double t235785 = (num(y_99672) - num(get(s2_99671, NM(368), SITE(147190)))); (t235785 / num(get(s2_99671, NM(140), SITE(147191)))); }))}; call(G.clamp4_264, undefined, t235784, uint32_t(1)); }); (num(t235788) * num(({ const Value t235786[] = {Value((({ Value t235787 = get(s2_99671, NM(4), SITE(147192)); (num(t235787) - num(get(s2_99671, NM(13), SITE(147193)))); }) / 2.0)), Value(0.0), Value((num(get(s2_99671, NM(1074), SITE(147194))) / 2.0))}; call(G.clamp4_264, undefined, t235786, uint32_t(3)); }))); }))); }) : (truthy(({ const Value t235795 = ({ const Value t235794 = get(s2_99671, NM(565), SITE(147202)); !truthy(t235794) ? t235794 : Value(!equal(get(get(s2_99671, NM(565), SITE(147203)), NM(83), SITE(147204)), TX(143))); }); !truthy(t235795) ? t235795 : Value(less(y_99672, get(get(s2_99671, NM(565), SITE(147205)), NM(368), SITE(147206)), 1)); })) ? ({ Value t235793 = get(s2_99671, NM(129), SITE(147195)); add(t235793, Value((({ Value t235792 = ({ const Value t235790[] = {Value(({ double t235791 = (num(y_99672) - num(get(get(s2_99671, NM(565), SITE(147196)), NM(368), SITE(147197)))); (t235791 / num(get(get(s2_99671, NM(565), SITE(147198)), NM(140), SITE(147199)))); }))}; call(G.clamp4_264, undefined, t235790, uint32_t(1)); }); (num(t235792) * num(get(s2_99671, NM(1074), SITE(147200)))); }) / 2.0))); }) : get(s2_99671, NM(129), SITE(147201))));
}
// half2 137508
Value w16752(const Call& c) { Globals& G = *now_; (void)c;     Value p_99679 = c[0]; Value a2_99680 = c[1]; Value b_99681 = c[2]; Value keep4_99682 = c[3]; 
Value out10_99683 = Value(array());
{ double i_99686 = 0.0; double j_99687 = (num(lengthOf(p_99679, SITE(147213))) - 1.0);
for (; ({ double t235812 = i_99686; less(Value(t235812), lengthOf(p_99679, SITE(147214)), 0); }); (void)(j_99687 = ({ const double t235810 = i_99686; i_99686 = (t235810 + 1.0); t235810; }))) {
{
double e_99688 = f16753(element(p_99679, j_99687), b_99681, a2_99680, keep4_99682); double f3_99689 = f16753(element(p_99679, i_99686), b_99681, a2_99680, keep4_99682);
if (!((e_99688 >= 0.0) == (f3_99689 >= 0.0))) {
{
double t_99690 = (e_99688 / (e_99688 - f3_99689));
(void)({ const Value t235813 = out10_99683; ({ const Value t235814[] = {listed({({ const Value t235815[] = {element(element(p_99679, j_99687), 0.0), element(element(p_99679, i_99686), 0.0), Value(t_99690)}; call(G.mix3_265, undefined, t235815, uint32_t(3)); }), ({ const Value t235816[] = {element(element(p_99679, j_99687), 1.0), element(element(p_99679, i_99686), 1.0), Value(t_99690)}; call(G.mix3_265, undefined, t235816, uint32_t(3)); })})}; invoke(t235813, NM(2), SITE(147215), t235814, uint32_t(1)); }); });
}
}
if ((f3_99689 >= 0.0)) {
(void)({ const Value t235817 = out10_99683; ({ const Value t235818[] = {element(p_99679, i_99686)}; invoke(t235817, NM(2), SITE(147216), t235818, uint32_t(1)); }); });
}
}
} }
return ((less(lengthOf(out10_99683, SITE(147217)), Value(2.0), 1) && less(({ const Value t235819[] = {({ const Value t235820[] = {out10_99683}; call(G.area5_4497, undefined, t235820, uint32_t(1)); })}; call(G.abs10_4496, undefined, t235819, uint32_t(1)); }), Value(0.001), 1)) ? out10_99683 : null);
}
// sh2 140369
Value w16862(const Call& c) { (void)c;     Value c2_100034 = c[0]; Value k_100035 = c[1]; 
return ({ const Value t236653 = c2_100034; ({ const Value t236654[] = {Value(function(w16863, "", 1, {k_100035}, 2))}; invoke(t236653, NM(16), SITE(147792), t236654, uint32_t(1)); }); });
}
// f3 141099
Value f16936(Value X_100332, Value f0_100318, double out10_100322, Value H8_100323) { Globals& G = *now_; 
Value h4_100333 = ({ const Value t237311[] = {X_100332}; call(f0_100318, undefined, t237311, uint32_t(1)); });
return (((out10_100322 > 0.0) && less(h4_100333, H8_100323, 1)) ? ({ const Value t237312[] = {h4_100333, H8_100323, Value(out10_100322)}; call(G.mix3_265, undefined, t237312, uint32_t(3)); }) : h4_100333);
}
// function 141577
Value w17002(const Call& c) { Globals& G = *now_; (void)c;   const Value y_100790 = c.fn->held_()[0]; const double u_100786 = num(c.fn->held_()[1]);  Value v_100791 = c[0]; Value k2_100792 = c[1]; 
return ({ const Value t238525[] = {v_100791, element(get(y_100790, NM(124), SITE(149361)), k2_100792), Value(u_100786)}; call(G.mix3_265, undefined, t238525, uint32_t(3)); });
}
// function 142131
Value w17119(const Call& c) { (void)c;   Box* X_101274 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_101275 = c[0]; 
return Value((({ Value t239299 = add(X_101274->v, Value(1.8)); less(t239299, get(q2_101275, NM(103), SITE(150009)), 1); }) && ({ Value t239300 = X_101274->v; less(t239300, add(get(q2_101275, NM(101), SITE(150010)), Value(0.1)), 0); })));
}
// free4 142352
Value w17152(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value w_101556 = c.fn->held_()[0]; const Value tun_101552 = c.fn->held_()[1]; const Value bri_101553 = c.fn->held_()[2];  Value X_101569 = c[0]; Value r4_101570 = c[1]; 
return Value(((!truthy(({ const Value t239846 = get(self, NM(606), SITE(150490)); !truthy(t239846) ? t239846 : ({ const Value t239845 = ({ const Value t239842[] = {w_101556, X_101569}; call(G.domeAt_3607, undefined, t239842, uint32_t(2)); }); truthy(t239845) ? t239845 : lengthOf(({ const Value t239843 = get(self, NM(606), SITE(150491)); ({ const Value t239844[] = {Value((num(X_101569) - num(r4_101570))), add(X_101569, r4_101570)}; invoke(t239843, NM(1815), SITE(150492), t239844, uint32_t(2)); }); }), SITE(150493)); }); })) && !truthy(({ const Value t239847 = tun_101552; ({ const Value t239848[] = {Value(function(w17153, "", 1, {X_101569, r4_101570}, 2))}; invoke(t239847, NM(73), SITE(150494), t239848, uint32_t(1)); }); }))) && !truthy(({ const Value t239849 = bri_101553; ({ const Value t239850[] = {Value(function(w17154, "", 1, {X_101569, r4_101570}, 2))}; invoke(t239849, NM(73), SITE(150495), t239850, uint32_t(1)); }); }))));
}
// X 142403
double f17158(Value q2_101598, Value ch2_101561) { 
return ({ Value t239857 = ({ Value t239856 = get(ch2_101561, NM(486), SITE(150509)); add(t239856, get(ch2_101561, NM(101), SITE(150510))); }); (num(t239857) - num(get(q2_101598, NM(103), SITE(150511)))); });
}
// function 142453
Value w17166(const Call& c) { (void)c;     Value i_101642 = c[0]; 
return Value((equal(get(i_101642, NM(83), SITE(150586)), TX(492)) && !truthy(get(i_101642, NM(484), SITE(150587)))));
}
// rear 143659
Value w17298(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_102466 = c[0]; Value lo_102467 = c[1]; Value hi_102468 = c[2]; Value both2_102469 = c[3]; 
if (truthy(({ const Value t241939 = both2_102469; !truthy(t241939) ? t241939 : get(get(self, NM(171), SITE(152834)), NM(2504), SITE(152835)); }))) {
{
const Value t241941 = listOf(({ const Value t241940[] = {d_102466}; call(G.span6_4744, undefined, t241940, uint32_t(1)); })); Value x02_102474 = element(t241941, 0.0); Value x12_102475 = element(t241941, 1.0);
for (Walk t241942(listed({Value(1.0), Value((-1.0))})); t241942.next();) { Value s2_102476 = t241942.now();
(void)({ const Value t241943 = get(get(self, NM(171), SITE(152836)), NM(2504), SITE(152837)); ({ const Value t241944[] = {made(SHAPE(2363), {(less(s2_102476, Value(0.0), 1) ? d_102466 : null), d_102466, Value(((num(s2_102476) * num(add(x02_102474, x12_102475))) / 2.0)), add(lo_102467, Value(((num(hi_102468) - num(lo_102467)) * 0.45))), Value((num(x12_102475) - num(x02_102474))), s2_102476, Value(true), Value(!!truthy(get(get(self, NM(171), SITE(152838)), NM(1055), SITE(152839))))})}; invoke(t241943, NM(2), SITE(152840), t241944, uint32_t(1)); }); });
}
}
}
Value B14_102470 = get(get(self, NM(171), SITE(152841)), NM(1499), SITE(152842)); Value p_102471 = ({ Value t241946 = ({ const Value t241945[] = {d_102466}; call(G.path3_4737, undefined, t241945, uint32_t(1)); }); element(t241946, (truthy(both2_102469) ? 1.0 : 0.0)); });
if (truthy(({ const bool t241947 = !truthy(B14_102470); t241947 ? Value(t241947) : get(B14_102470, NM(664), SITE(152843)); }))) {
{
(void)({ const Value t241948 = self; ({ const Value t241949[] = {p_102471, ({ const Value t241950 = get(self, NM(186), SITE(152844)); ({ const Value t241951[] = {Value(0.0), lo_102467, Value(0.0), hi_102468}; invoke(t241950, NM(301), SITE(152845), t241951, uint32_t(4)); }); }), (truthy(B14_102470) ? listed({listed({Value(0.0), listed({Value(66.0), Value(62.0), Value(56.0)})}), listed({Value(0.42), listed({Value(84.0), Value(78.0), Value(66.0)})}), listed({Value(0.44), listed({Value(196.0), Value(186.0), Value(158.0)})}), listed({Value(0.66), listed({Value(178.0), Value(168.0), Value(142.0)})}), listed({Value(0.8), listed({Value(92.0), Value(84.0), Value(70.0)})}), listed({Value(1.0), listed({Value(58.0), Value(52.0), Value(44.0)})})}) : listed({listed({Value(0.0), listed({Value(66.0), Value(72.0), Value(70.0)})}), listed({Value(0.4), listed({Value(104.0), Value(112.0), Value(108.0)})}), listed({Value(0.46), listed({Value(150.0), Value(160.0), Value(166.0)})}), listed({Value(1.0), listed({Value(172.0), Value(192.0), Value(210.0)})})}))}; invoke(t241948, NM(3547), SITE(152846), t241949, uint32_t(3)); }); });
return undefined;
}
}
Value g_102473 = ({ const Value t241952 = get(self, NM(186), SITE(152847)); ({ const Value t241953[] = {Value(0.0), lo_102467, Value(0.0), hi_102468}; invoke(t241952, NM(301), SITE(152848), t241953, uint32_t(4)); }); });
for (Walk t241954(listed({listed({Value(0.0), ({ const Value t241956 = get(B14_102470, NM(104), SITE(152849)); ({ const Value t241957[] = {Value(function(w17301, "", 1, {}, 2))}; invoke(t241956, NM(16), SITE(152850), t241957, uint32_t(1)); }); })}), listed({Value(0.38), get(B14_102470, NM(104), SITE(152851))}), listed({Value(0.44), ({ const Value t241958 = get(B14_102470, NM(104), SITE(152852)); ({ const Value t241959[] = {Value(function(w17302, "", 2, {B14_102470}, 2))}; invoke(t241958, NM(16), SITE(152853), t241959, uint32_t(1)); }); })}), listed({Value(0.46), get(B14_102470, NM(579), SITE(152854))}), listed({Value(1.0), get(B14_102470, NM(602), SITE(152855))})})); t241954.next();) { const Value t241955 = listOf(t241954.now()); Value t_102482 = element(t241955, 0.0); Value c2_102483 = element(t241955, 1.0);
(void)({ const Value t241960 = g_102473; ({ const Value t241961[] = {t_102482, f17299(c2_102483)}; invoke(t241960, NM(45), SITE(152856), t241961, uint32_t(2)); }); });
}
(void)({ const Value t241962 = g_102473; set(get(self, NM(186), SITE(152857)), NM(27), t241962, SITE(152858)); t241962; });
(void)({ const Value t241963 = get(self, NM(186), SITE(152859)); ({ const Value t241964[] = {p_102471}; invoke(t241963, NM(204), SITE(152860), t241964, uint32_t(1)); }); });
return undefined;
}
// constructor 145029
Value w17338(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_102607 = c[0]; 
(void)({ const Value t242167 = t_102607; set(self, NM(174), t242167, SITE(152974)); t242167; });
(void)({ const Value t242168 = Value(object()); set(self, NM(3548), t242168, SITE(152975)); t242168; });
(void)({ const Value t242169 = Value(array()); set(self, NM(100), t242169, SITE(152976)); t242169; });
Value c2_102608 = get(t_102607, NM(186), SITE(152977)); double w_102609 = std::floor((num(get(t_102607, NM(846), SITE(152978))) / 34.0)); double h4_102610 = std::floor((num(get(t_102607, NM(846), SITE(152979))) * 0.017)); double y_102611 = ((num(get(t_102607, NM(846), SITE(152980))) - h4_102610) - 1.0);
(void)({ const Value t242170 = c2_102608; invoke(t242170, NM(35), SITE(152981), nullptr, uint32_t(0)); });
(void)({ const Value t242171 = c2_102608; ({ const Value t242172[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t242171, NM(118), SITE(152982), t242172, uint32_t(6)); }); });
(void)({ const Value t242175 = ({ const Value t242173 = global(NM(50), SITE(152983)); ({ const Value t242174[] = {G.TONES_4762}; invoke(t242173, NM(112), SITE(152984), t242174, uint32_t(1)); }); }); ({ const Value t242176[] = {Value(function(w17339, "", 2, {t_102607, Value(w_102609), c2_102608, Value(y_102611), Value(h4_102610), self}, 2))}; invoke(t242175, NM(21), SITE(152985), t242176, uint32_t(1)); }); });
(void)({ const Value t242177 = c2_102608; invoke(t242177, NM(40), SITE(152986), nullptr, uint32_t(0)); });
return self;
}
// full 145789
Value w17445(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_102995 = c[0]; Value t243123 = c[1]; if (t243123.undef()) t243123 = Value(1500.0); Value far8_102996 = t243123; 
double b_102997 = (less(far8_102996, Value(100.0), 0) ? 12.0 : 30.0);
{ double k_102998 = std::floor(((num(s2_102995) - b_102997) / 100.0));
for (; ({ double t243125 = k_102998; (t243125 < std::floor((num(add(s2_102995, far8_102996)) / 100.0))); }); (k_102998 = (k_102998 + 1.0))) {
if (!truthy(({ const Value t243126 = get(self, NM(450), SITE(153848)); ({ const Value t243127[] = {Value(k_102998)}; invoke(t243126, NM(84), SITE(153849), t243127, uint32_t(1)); }); }))) {
return Value(false);
}
} }
{ double k_102999 = std::floor(((num(s2_102995) - b_102997) / 200.0));
for (; ({ double t243129 = k_102999; (t243129 < std::floor((num(add(s2_102995, far8_102996)) / 200.0))); }); (k_102999 = (k_102999 + 1.0))) {
if (!truthy(({ const Value t243130 = get(self, NM(53), SITE(153850)); ({ const Value t243131[] = {Value(k_102999)}; invoke(t243130, NM(84), SITE(153851), t243131, uint32_t(1)); }); }))) {
return Value(false);
}
} }
return Value(!!truthy(({ Value t243133; t243133 = element(({ const Value t243134 = get(self, NM(602), SITE(153852)); if (t243134.none()) goto L243132; get(t243134, NM(152), SITE(153853)); }), 0.0); L243132: t243133; })));
}
// stopsItself 145879
Value w17455(const Call& c) { (void)c;     Value v_103020 = c[0]; Value left_103021 = c[1]; Value since2_103022 = c[2]; Value foot8_103023 = c[3]; Value way4_103024 = c[4]; 
return Value(((less(v_103020, Value(0.1), 3) && (less(left_103021, Value((({ double t243169 = (num(({ const Value t243168[] = {v_103020}; call(way4_103024, undefined, t243168, uint32_t(1)); })) * 1.08); (t243169 + (0.3 * num(v_103020))); }) + 4.0)), 0) || (less(since2_103022, Value(1.0), 1) && less(foot8_103023, Value(0.2), 0)))) ? 1.0 : 0.0));
}
// function 146260
Value w17511(const Call& c) { (void)c;     Value e_103306 = c[0]; 
return Value(equal(({ Value t243723; t243723 = ({ const Value t243725 = ({ const Value t243724 = e_103306; if (t243724.none()) goto L243722; get(t243724, NM(302), SITE(154353)); }); if (t243725.none()) goto L243722; get(t243725, NM(83), SITE(154354)); }); L243722: t243723; }), TX(13611)));
}
// look 147112
Value w17557(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_103699 = c[0]; Value K2_103700 = c[1]; Value L5_103701 = c[2]; Value s2_103702 = c[3]; Value off3_103703 = c[4]; 
Value u_103704 = get(self, NM(3590), SITE(155126)); Value sun_103705 = get(get(K2_103700, NM(602), SITE(155127)), NM(575), SITE(155128)); double up6_103706 = std::sin(num(get(sun_103705, NM(605), SITE(155129)))); Value space2_103707 = ({ const Value t244689 = get(L5_103701, NM(1464), SITE(155130)); truthy(t244689) ? t244689 : Value(0.0); }); Value air_103708 = f428(get(K2_103700, NM(501), SITE(155131)), space2_103707); double k_103709 = (truthy(off3_103703) ? 0.0 : ({ double t244694 = ({ Value t244692 = ({ const Value t244690[] = {Value((0.46 + (0.14 * num(({ const Value t244691[] = {Value(up6_103706), Value(0.2), Value(0.6)}; call(G.ease_267, undefined, t244691, uint32_t(3)); }))))), Value(0.9), space2_103707}; call(G.mix3_265, undefined, t244690, uint32_t(3)); }); (num(t244692) * num(get(L5_103701, NM(585), SITE(155132)))); }); (t244694 * num(({ const Value t244693[] = {Value(up6_103706), Value(0.03), Value(0.14)}; call(G.ease_267, undefined, t244693, uint32_t(3)); }))); }));
(void)({ const bool t244695 = (k_103709 > 0.02); set(self, NM(220), Value(t244695), SITE(155133)); t244695; });
(void)({ const Value t244696 = listed({Value(0.0), Value(0.0), Value(0.0), Value(1.0)}); set(u_103704, NM(3588), t244696, SITE(155134)); t244696; });
if (!truthy(get(self, NM(220), SITE(155135)))) {
return undefined;
}
const Value t244697 = self; needObject(t244697); Value gl_103710 = get(t244697, NM(522), SITE(155136)); Value g_103711 = get(gl_103710, NM(127), SITE(155137)); double n3_103712 = ({ double t244698 = G.LONG7_4847; Jmin(t244698, (1.0 / std::tan(Jmax(0.02, num(get(sun_103705, NM(605), SITE(155138))))))); }); Value S44_103713 = listed({Value(((-std::sin(num(get(sun_103705, NM(608), SITE(155139))))) * n3_103712)), Value((std::cos(num(get(sun_103705, NM(608), SITE(155140)))) * n3_103712))}); Value e_103714 = get(A3_103699, NM(287), SITE(155141)); Value T6_103715 = get(A3_103699, NM(1556), SITE(155142)); Value W9_103716 = get(A3_103699, NM(4), SITE(155143));
(void)({ const Value t244699 = S44_103713; set(self, NM(846), t244699, SITE(155144)); t244699; });
Value soft9_103717 = get(gl_103710, NM(295), SITE(155145)); const Value t244700 = listOf((truthy(soft9_103717) ? G.SOFT5_4848 : G.HARD3_4849)); Value near15_103718 = element(t244700, 0.0); Value wide4_103719 = element(t244700, 1.0);
(void)({ const Value t244701 = listed({element(S44_103713, 0.0), element(S44_103713, 1.0), Value((k_103709 * num((truthy(soft9_103717) ? get(air_103708, NM(36), SITE(155146)) : Value(1.0))))), Value((truthy(soft9_103717) ? (num(get(air_103708, NM(452), SITE(155147))) * Jhypot(1.0, n3_103712)) : (truthy(space2_103707) ? 1.0 : 3.0)))}); set(u_103704, NM(3588), t244701, SITE(155148)); t244701; });
(void)({ Value t244703 = get(u_103704, NM(3589), SITE(155150)); ({ const Value t244702 = get(air_103708, NM(191), SITE(155149)); put(t244703, Value(2.0), t244702); t244702; }); });
if (!truthy(get(self, NM(60), SITE(155151)))) {
{
(void)({ const Value t244708 = (truthy(soft9_103717) ? ({ const Value t244704 = gl_103710; ({ const Value t244705[] = {get(near15_103718, NM(126), SITE(155152))}; invoke(t244704, NM(1063), SITE(155153), t244705, uint32_t(1)); }); }) : ({ const Value t244706 = gl_103710; ({ const Value t244707[] = {get(near15_103718, NM(126), SITE(155154))}; invoke(t244706, NM(718), SITE(155155), t244707, uint32_t(1)); }); })); set(self, NM(60), t244708, SITE(155156)); t244708; });
(void)({ const Value t244713 = (truthy(soft9_103717) ? ({ const Value t244709 = gl_103710; ({ const Value t244710[] = {get(wide4_103719, NM(126), SITE(155157))}; invoke(t244709, NM(1063), SITE(155158), t244710, uint32_t(1)); }); }) : ({ const Value t244711 = gl_103710; ({ const Value t244712[] = {get(wide4_103719, NM(126), SITE(155159))}; invoke(t244711, NM(718), SITE(155160), t244712, uint32_t(1)); }); })); set(self, NM(129), t244713, SITE(155161)); t244713; });
}
}
(void)({ const Value t244714 = g_103711; ({ const Value t244715[] = {get(g_103711, NM(1825), SITE(155162))}; invoke(t244714, NM(1983), SITE(155163), t244715, uint32_t(1)); }); });
(void)({ const Value t244716 = g_103711; ({ const Value t244717[] = {get(g_103711, NM(3577), SITE(155164))}; invoke(t244716, NM(1983), SITE(155165), t244717, uint32_t(1)); }); });
(void)({ const Value t244718 = g_103711; ({ const Value t244719[] = {get(g_103711, NM(3591), SITE(155166))}; invoke(t244718, NM(1983), SITE(155167), t244719, uint32_t(1)); }); });
(void)({ const Value t244720 = g_103711; ({ const Value t244721[] = {get(g_103711, NM(3527), SITE(155168))}; invoke(t244720, NM(1983), SITE(155169), t244721, uint32_t(1)); }); });
(void)({ const Value t244722 = g_103711; ({ const Value t244723[] = {get(g_103711, NM(3529), SITE(155170))}; invoke(t244722, NM(1826), SITE(155171), t244723, uint32_t(1)); }); });
(void)({ const Value t244724 = g_103711; ({ const Value t244725[] = {get(g_103711, NM(3592), SITE(155172))}; invoke(t244724, NM(3593), SITE(155173), t244725, uint32_t(1)); }); });
(void)({ const Value t244726 = g_103711; ({ const Value t244727[] = {Value(true)}; invoke(t244726, NM(1827), SITE(155174), t244727, uint32_t(1)); }); });
(void)({ const Value t244728 = g_103711; ({ const Value t244729[] = {Value(1.0)}; invoke(t244728, NM(3594), SITE(155175), t244729, uint32_t(1)); }); });
(void)({ const Value t244730 = g_103711; ({ const Value t244731[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t244730, NM(3595), SITE(155176), t244731, uint32_t(4)); }); });
double y02_103720 = (Jround((num(({ const Value t244732 = W9_103716; ({ const Value t244733[] = {s2_103702}; invoke(t244732, NM(42), SITE(155177), t244733, uint32_t(1)); }); })) / 64.0)) * 64.0);
for (Walk t244734(listed({listed({get(self, NM(129), SITE(155178)), wide4_103719, TX(13966)}), listed({get(self, NM(60), SITE(155179)), near15_103718, TX(13967)})})); t244734.next();) { const Value t244735 = listOf(t244734.now()); Value t_103721 = element(t244735, 0.0); Value q2_103722 = element(t244735, 1.0); Value name_103723 = element(t244735, 2.0);
{
Value p_103724 = ({ const Value t244736 = T6_103715; ({ const Value t244737[] = {add(s2_103702, get(q2_103722, NM(682), SITE(155180))), Value(object())}; invoke(t244736, NM(81), SITE(155181), t244737, uint32_t(2)); }); }); double y_103725 = (num(get(p_103724, NM(8), SITE(155182))) - y02_103720); double cell3_103726 = ({ double t244739 = ({ Value t244738 = get(q2_103722, NM(111), SITE(155183)); (num(t244738) / num(get(q2_103722, NM(126), SITE(155184)))); }); (t244739 * (truthy(soft9_103717) ? 16.0 : 1.0)); }); double cx_103727 = (Jround((num(({ Value t244740 = get(p_103724, NM(7), SITE(155185)); add(t244740, Value((num(element(S44_103713, 0.0)) * y_103725))); })) / cell3_103726)) * cell3_103726); double cz_103728 = (Jround((num(({ Value t244741 = get(p_103724, NM(493), SITE(155186)); add(t244741, Value((num(element(S44_103713, 1.0)) * y_103725))); })) / cell3_103726)) * cell3_103726); Value box11_103729 = ({ const Value t244748 = listed({Value((({ double t244744 = (num(({ Value t244743 = element(e_103714, 0.0); add(t244743, Value(({ Value t244742 = element(S44_103713, 0.0); (num(t244742) * (num(element(e_103714, 1.0)) - y02_103720)); }))); })) - cx_103727); (t244744 / num(get(q2_103722, NM(111), SITE(155187)))); }) + 0.5)), Value((({ double t244747 = (num(({ Value t244746 = element(e_103714, 2.0); add(t244746, Value(({ Value t244745 = element(S44_103713, 1.0); (num(t244745) * (num(element(e_103714, 1.0)) - y02_103720)); }))); })) - cz_103728); (t244747 / num(get(q2_103722, NM(111), SITE(155188)))); }) + 0.5)), Value((1.0 / num(get(q2_103722, NM(111), SITE(155189))))), Value((num(element(e_103714, 1.0)) - y02_103720))}); put(u_103704, name_103723, t244748); t244748; });
(void)({ const Value t244749 = gl_103710; ({ const Value t244750[] = {t_103721, Value((equal(name_103723, TX(13967)) ? 6.0 : 7.0))}; invoke(t244749, NM(1128), SITE(155190), t244750, uint32_t(2)); }); });
(void)({ const Value t244751 = g_103711; ({ const Value t244752[] = {get(g_103711, NM(3596), SITE(155191)), null}; invoke(t244751, NM(3597), SITE(155192), t244752, uint32_t(2)); }); });
(void)({ const Value t244753 = g_103711; ({ const Value t244754[] = {get(g_103711, NM(3598), SITE(155193))}; invoke(t244753, NM(3599), SITE(155194), t244754, uint32_t(1)); }); });
(void)({ const Value t244755 = g_103711; ({ const Value t244756[] = {get(g_103711, NM(3524), SITE(155195)), get(t_103721, NM(116), SITE(155196))}; invoke(t244755, NM(3525), SITE(155197), t244756, uint32_t(2)); }); });
(void)({ const Value t244757 = g_103711; ({ const Value t244758[] = {Value(0.0), Value(0.0), get(q2_103722, NM(126), SITE(155198)), get(q2_103722, NM(126), SITE(155199))}; invoke(t244757, NM(3526), SITE(155200), t244758, uint32_t(4)); }); });
(void)({ const Value t244759 = g_103711; ({ const Value t244760[] = {Value(({ Value t244761 = get(g_103711, NM(3600), SITE(155201)); double(i32(num(t244761)) | i32(num((truthy(soft9_103717) ? get(g_103711, NM(3601), SITE(155202)) : Value(0.0))))); }))}; invoke(t244759, NM(530), SITE(155203), t244760, uint32_t(1)); }); });
(void)({ const double t244762 = (num(element(box11_103729, 3.0)) - y_103725); set(self, NM(433), Value(t244762), SITE(155204)); t244762; });
(void)({ Value t244764 = get(u_103704, NM(3589), SITE(155205)); ({ const double t244763 = y_103725; put(t244764, Value((equal(q2_103722, wide4_103719) ? 1.0 : 0.0)), Value(t244763)); t244763; }); });
(void)({ const Value t244765 = self; ({ const Value t244766[] = {A3_103699, s2_103702, box11_103729, Value((num(s2_103702) - 85.0)), add(({ Value t244767 = add(s2_103702, get(q2_103722, NM(682), SITE(155206))); add(t244767, Value((num(get(q2_103722, NM(111), SITE(155207))) * 0.5))); }), Value(30.0)), Value(equal(q2_103722, wide4_103719)), get(q2_103722, NM(162), SITE(155208))}; invoke(t244765, NM(292), SITE(155209), t244766, uint32_t(7)); }); });
if (truthy(soft9_103717)) {
(void)({ const Value t244768 = gl_103710; ({ const Value t244769[] = {t_103721}; invoke(t244768, NM(3385), SITE(155210), t244769, uint32_t(1)); }); });
}
}
}
(void)({ const Value t244770 = g_103711; ({ const Value t244771[] = {get(g_103711, NM(3524), SITE(155211)), null}; invoke(t244770, NM(3525), SITE(155212), t244771, uint32_t(2)); }); });
(void)({ const Value t244772 = g_103711; ({ const Value t244773[] = {null}; invoke(t244772, NM(3530), SITE(155213), t244773, uint32_t(1)); }); });
(void)({ const Value t244774 = gl_103710; ({ const Value t244775[] = {get(self, NM(60), SITE(155214)), Value(6.0)}; invoke(t244774, NM(1128), SITE(155215), t244775, uint32_t(2)); }); });
(void)({ const Value t244776 = gl_103710; ({ const Value t244777[] = {get(self, NM(129), SITE(155216)), Value(7.0)}; invoke(t244776, NM(1128), SITE(155217), t244777, uint32_t(2)); }); });
(void)({ const Value t244778 = g_103711; ({ const Value t244779[] = {get(g_103711, NM(3598), SITE(155218))}; invoke(t244778, NM(3599), SITE(155219), t244779, uint32_t(1)); }); });
return undefined;
}
// function 149099
Value w17717(const Call& c) { (void)c; const Value self = c.fn->held_()[10];  const Value gl_104422 = c.fn->held_()[0]; const Value g_104423 = c.fn->held_()[1]; const Value s2_104421 = c.fn->held_()[2]; const Value me_104435 = c.fn->held_()[3]; const bool hood_104430 = truthy(c.fn->held_()[4]); Box* hd_104432 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const bool cock_104429 = truthy(c.fn->held_()[6]); const Value off3_104442 = c.fn->held_()[7]; const Value f3_104450 = c.fn->held_()[8]; const Value h4_104420 = c.fn->held_()[9];   
return ({ const Value t247423 = self; ({ const Value t247424[] = {gl_104422, g_104423, s2_104421, me_104435, ({ const bool t247425 = hood_104430; !t247425 ? Value(t247425) : hd_104432->v; }), Value(cock_104429), off3_104442, Value((num(f3_104450) / num(h4_104420)))}; invoke(t247423, NM(1055), SITE(157560), t247424, uint32_t(8)); }); });
}
// scratch 151235
Value w17896(const Call& c) { Globals& G = *now_; (void)c;     Value o_105813 = c[0]; Value u_105814 = c[1]; 
(void)({ const Value t250114[] = {o_105813, Value(G.STAND2_5032), Value(0.0), Value((14.0 - (6.0 * num(({ const Value t250115[] = {u_105814}; call(G.ease10_5015, undefined, t250115, uint32_t(1)); }))))), TX(1209), TX(278)}; call(G.pose3_5048, undefined, t250114, uint32_t(6)); });
(void)({ const Value t250116 = o_105813; const Value t250117 = Value(11.0); const Value t250118 = element(t250116, t250117); const Value t250119 = add(t250118, Value(({ double t250121 = (0.025 * std::sin((num(u_105814) * 19.0))); (t250121 * num(({ const Value t250120[] = {Value(((num(u_105814) * 3.0) - 0.8))}; call(G.ease10_5015, undefined, t250120, uint32_t(1)); }))); }))); put(t250116, t250117, t250119); t250119; });
(void)({ const Value t250122 = o_105813; const Value t250123 = Value(12.0); const Value t250124 = element(t250122, t250123); const Value t250125 = add(t250124, Value((0.02 * std::cos((num(u_105814) * 19.0))))); put(t250122, t250123, t250125); t250125; });
return undefined;
}
// stripes 152524
Value w17996(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_106273 = c[0]; Value s2_106274 = c[1]; Value o_106275 = c[2]; 
bool bike3_106276 = equal(get(self, NM(83), SITE(161109)), TX(772));
return made(SHAPE(2473), {get(self, NM(1971), SITE(161110)), s2_106274, o_106275, ({ const Value t251758 = get(t_106273, NM(3795), SITE(161111)); truthy(t251758) ? t251758 : Value(1.0); }), Value(bike3_106276)});
}
// at 154082
Value w18081(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_107068 = c[0]; Value q2_107069 = c[1]; Value x_107070 = c[2]; Value side8_107071 = c[3]; Value up6_107072 = c[4]; 
return ({ const Value t254108 = get(A3_107068, NM(1556), SITE(163263)); ({ const Value t254109[] = {add(get(q2_107069, NM(81), SITE(163264)), x_107070), add(({ const Value t254110 = get(q2_107069, NM(271), SITE(163265)); truthy(t254110) ? t254110 : Value(0.0); }), side8_107071), up6_107072}; invoke(t254108, NM(1044), SITE(163266), t254109, uint32_t(3)); }); });
}
// rider 154294
Value w18098(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_107291 = c[0]; Value q2_107292 = c[1]; Value lit8_107293 = c[2]; 
Value a2_107294 = ({ Value t254519; t254519 = ({ const Value t254520 = get(self, NM(767), SITE(163590)); if (t254520.none()) goto L254518; get(t254520, NM(1778), SITE(163591)); }); L254518: t254519; });
if (((!truthy(a2_107294) || !equal(get(get(self, NM(186), SITE(163592)), NM(83), SITE(163593)), TX(772))) || !truthy(get(get(self, NM(767), SITE(163594)), NM(2194), SITE(163595))))) {
return undefined;
}
double m3_107295 = 88.0; double W9_107296 = 192.0; double H7_107297 = 224.0; Value h4_107298 = get(({ const Value t254521 = get(A3_107291, NM(1556), SITE(163596)); ({ const Value t254522[] = {({ Value t254523 = get(q2_107292, NM(81), SITE(163597)); add(t254523, get(a2_107294, NM(7), SITE(163598))); }), Value(object())}; invoke(t254521, NM(81), SITE(163599), t254522, uint32_t(2)); }); }), NM(60), SITE(163600)); double turn8_107299 = ({ Value t254524 = add(Value(((-M_PI) / 2.0)), h4_107298); (num(t254524) - num(get(A3_107291, NM(847), SITE(163601)))); });
(void)({ const Value t254525 = self; ({ const Value t254526[] = {A3_107291, TX(1119), Value(W9_107296), Value(H7_107297), Value(m3_107295), Value(function(w18099, "", 1, {a2_107294, Value(turn8_107299), Value(W9_107296), Value(H7_107297), Value(m3_107295)}, 2)), ({ const Value t254527 = self; ({ const Value t254528[] = {A3_107291, q2_107292, Value(({ Value t254530 = get(a2_107294, NM(7), SITE(163602)); Jmin(num(t254530), num(({ const Value t254529 = self; invoke(t254529, NM(1150), SITE(163603), nullptr, uint32_t(0)); }))); })), Value((num(get(get(self, NM(124), SITE(163604)), NM(271), SITE(163605))) * 0.5)), Value(((-10.0) / m3_107295))}; invoke(t254527, NM(81), SITE(163606), t254528, uint32_t(5)); }); }), ({ const Value t254531 = lit8_107293; ({ const Value t254532[] = {Value(function(w18100, "", 1, {}, 2))}; invoke(t254531, NM(16), SITE(163607), t254532, uint32_t(1)); }); })}; invoke(t254525, NM(1820), SITE(163608), t254526, uint32_t(8)); }); });
return undefined;
}
// wants 154464
Value w18108(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(!truthy(get(get(self, NM(174), SITE(163634)), NM(143), SITE(163635))));
}
// wear 154876
Value w18163(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_107525 = restArgs(c, 0); 
(void)({ Arr* t255222 = array(1); spread(t255222, a2_107525); const Value t255222r = call(G.wear_112, undefined, t255222->a, uint32_t(t255222->n)); keep(t255222); t255222r; });
return undefined;
}
// C5 157777
Value w18412(const Call& c) { (void)c;     Value id_108628 = c[0]; Value name_108629 = c[1]; Value seed2_108630 = c[2]; Value s2_108631 = c[3]; Value len3_108632 = c[4]; Value hard_108633 = c[5]; Value shut3_108634 = c[6]; Value hour_108635 = c[7]; Value season5_108636 = c[8]; Value wx_108637 = c[9]; Value about2_108638 = c[10]; 
return made(SHAPE(2538), {id_108628, element(({ const Value t258650 = id_108628; ({ const Value t258651[] = {TX(114)}; invoke(t258650, NM(20), SITE(167704), t258651, uint32_t(1)); }); }), 0.0), ({ const Value t258652 = listed({TX(14277), TX(2625), TX(506)}); ({ const Value t258653[] = {element(({ const Value t258654 = id_108628; ({ const Value t258655[] = {TX(114)}; invoke(t258654, NM(20), SITE(167705), t258655, uint32_t(1)); }); }), 1.0)}; invoke(t258652, NM(229), SITE(167706), t258653, uint32_t(1)); }); }), name_108629, seed2_108630, s2_108631, len3_108632, add(s2_108631, len3_108632), Value(1.0), Value(2.0), Value(false), Value(!!truthy(shut3_108634)), hour_108635, season5_108636, wx_108637, hard_108633, about2_108638});
}
// now 158005
Value w18444(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value L5_108713 = get(self, NM(2596), SITE(168010));
if (!truthy(get(self, NM(220), SITE(168011)))) {
return null;
}
(void)({ const Value t258949 = self; invoke(t258949, NM(1972), SITE(168012), nullptr, uint32_t(0)); });
Value two11_108714 = get(get(self, NM(549), SITE(168013)), NM(760), SITE(168014)); Value who3_108715 = ({ const Value t258950 = get(self, NM(91), SITE(168015)); truthy(t258950) ? t258950 : get(get(self, NM(549), SITE(168016)), NM(424), SITE(168017)); });
return made(SHAPE(2549), {two11_108714, get(self, NM(1891), SITE(168018)), (truthy(get(L5_108713, NM(441), SITE(168024))) ? glue({get(L5_108713, NM(441), SITE(168019)), TX(67), (equal(get(L5_108713, NM(2291), SITE(168020)), TX(13)) ? TX(13) : TX(14288)), TX(14289)}) : (truthy(get(self, NM(3932), SITE(168023))) ? glue({TX(14290), element(get(self, NM(2424), SITE(168021)), 0.0), TX(2834), who3_108715, TX(67), element(get(self, NM(2424), SITE(168022)), 1.0), TX(2883)}) : TX(2))), (!truthy(two11_108714) ? TX(2) : (truthy(get(self, NM(1891), SITE(168026))) ? glue({TX(5142), who3_108715, TX(2883)}) : (truthy(get(self, NM(1892), SITE(168025))) ? glue({who3_108715, TX(14291)}) : TX(2))))});
}
// tick 158260
Value w18477(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value now4_108803 = c[0]; 
if (!truthy(get(self, NM(2525), SITE(168355)))) {
return undefined;
}
(void)({ const Value t259243 = get(self, NM(695), SITE(168356)); invoke(t259243, NM(2182), SITE(168357), nullptr, uint32_t(0)); });
if (((num(now4_108803) - num(get(self, NM(81), SITE(168358)))) < 200.0)) {
return undefined;
}
(void)({ const Value t259244 = now4_108803; set(self, NM(81), t259244, SITE(168359)); t259244; });
const Value t259245 = get(self, NM(60), SITE(168360)); needObject(t259245); Value S44_108804 = get(t259245, NM(846), SITE(168361)); Value n3_108805 = get(self, NM(1392), SITE(168362)); Value sheet10_108806 = ({ const Value t259246 = get(self, NM(60), SITE(168363)); invoke(t259246, NM(1264), SITE(168364), nullptr, uint32_t(0)); });
if (truthy(get(S44_108804, NM(680), SITE(168365)))) {
return ({ const Value t259247 = self; invoke(t259247, NM(101), SITE(168366), nullptr, uint32_t(0)); });
}
Value place9_108807 = (truthy(n3_108805) ? get(n3_108805, NM(1136), SITE(168367)) : Value(G.FAILED_5289));
if ((!equal(place9_108807, Value(G.TOGETHER_5288)) && !equal(sheet10_108806, TX(3025)))) {
return ({ const Value t259248 = self; invoke(t259248, NM(101), SITE(168368), nullptr, uint32_t(0)); });
}
if (truthy(({ const Value t259249 = n3_108805; !truthy(t259249) ? t259249 : Value(!equal(place9_108807, Value(G.TOGETHER_5288))); }))) {
{
Value w_108809 = ({ const Value t259250 = get(self, NM(60), SITE(168369)); invoke(t259250, NM(3944), SITE(168370), nullptr, uint32_t(0)); });
if (!equal(w_108809, get(self, NM(91), SITE(168371)))) {
(void)({ const Value t259251 = n3_108805; ({ const Value t259252[] = {({ const Value t259253 = w_108809; set(self, NM(91), t259253, SITE(168372)); t259253; })}; invoke(t259251, NM(3958), SITE(168373), t259252, uint32_t(1)); }); });
}
(void)({ const Value t259254 = get(n3_108805, NM(450), SITE(168374)); set(self, NM(659), t259254, SITE(168375)); t259254; });
}
}
if (equal(place9_108807, Value(G.TOGETHER_5288))) {
{
(void)({ const Value t259255[] = {n3_108805, get(S44_108804, NM(495), SITE(168376)), ({ const Value t259256 = get(self, NM(60), SITE(168377)); ({ const Value t259257[] = {get(S44_108804, NM(495), SITE(168378))}; invoke(t259256, NM(1223), SITE(168379), t259257, uint32_t(1)); }); }), ({ Obj* t259258 = object(3); t259258->put(NM(2021), Value(Jround((num(({ const Value t259259 = get(self, NM(60), SITE(168380)); invoke(t259259, NM(2021), SITE(168381), nullptr, uint32_t(0)); })) * 1000.0)))); t259258->put(NM(702), get(S44_108804, NM(702), SITE(168382))); copyInto(t259258, ({ const Value t259260 = get(self, NM(60), SITE(168383)); invoke(t259260, NM(3959), SITE(168384), nullptr, uint32_t(0)); })); Value{t259258}; })}; call(G.myCar_5179, undefined, t259255, uint32_t(4)); });
(void)({ const Value t259261 = get(self, NM(695), SITE(168385)); invoke(t259261, NM(681), SITE(168386), nullptr, uint32_t(0)); });
if (truthy(get(n3_108805, NM(3933), SITE(168387)))) {
(void)({ const Value t259262 = self; ({ const Value t259263[] = {n3_108805}; invoke(t259262, NM(1512), SITE(168388), t259263, uint32_t(1)); }); });
}
bool there2_108810 = ((equal(get(S44_108804, NM(603), SITE(168389)), TX(52)) && equal(get(S44_108804, NM(1221), SITE(168390)), TX(52))) && !equal(sheet10_108806, TX(3025))); bool idle5_108811 = less(get(({ const Value t259264 = get(self, NM(60), SITE(168391)); invoke(t259264, NM(219), SITE(168392), nullptr, uint32_t(0)); }), NM(1912), SITE(168393)), Value(1.0), 0);
if (!truthy(get(n3_108805, NM(15), SITE(168394)))) {
{
if (!equal(get(n3_108805, NM(3960), SITE(168395)), Value(there2_108810))) {
(void)({ const Value t259265 = n3_108805; ({ const Value t259266[] = {Value(there2_108810)}; invoke(t259265, NM(2097), SITE(168396), t259266, uint32_t(1)); }); });
}
}
} else {
if (((((there2_108810 && idle5_108811) && !truthy(({ Value t259268; t259268 = ({ const Value t259269 = get(S44_108804, NM(617), SITE(168397)); if (t259269.none()) goto L259267; get(t259269, NM(610), SITE(168398)); }); L259267: t259268; }))) && !equal(get(n3_108805, NM(2219), SITE(168399)), null)) && !truthy(get(n3_108805, NM(3961), SITE(168400))))) {
(void)({ const Value t259270 = n3_108805; invoke(t259270, NM(1756), SITE(168401), nullptr, uint32_t(0)); });
}
}
}
}
Value sign4_108808 = ({ const Value t259276 = listed({place9_108807, ({ const Value t259271 = get(self, NM(659), SITE(168402)); invoke(t259271, NM(17), SITE(168403), nullptr, uint32_t(0)); }), ({ const Value t259275 = n3_108805; !truthy(t259275) ? t259275 : ({ const Value t259274 = listed({get(n3_108805, NM(2029), SITE(168404)), get(n3_108805, NM(3951), SITE(168405)), get(n3_108805, NM(1371), SITE(168406)), get(n3_108805, NM(3952), SITE(168407)), get(n3_108805, NM(2027), SITE(168408)), get(n3_108805, NM(3957), SITE(168409)), get(n3_108805, NM(3933), SITE(168410)), get(n3_108805, NM(1852), SITE(168411)), get(n3_108805, NM(1894), SITE(168412)), get(n3_108805, NM(1764), SITE(168413)), ({ const Value t259272 = n3_108805; ({ const Value t259273[] = {TX(5042)}; invoke(t259272, NM(3950), SITE(168414), t259273, uint32_t(1)); }); }), get(n3_108805, NM(15), SITE(168415)), get(n3_108805, NM(3961), SITE(168416)), get(n3_108805, NM(3962), SITE(168417)), get(n3_108805, NM(3931), SITE(168418)), get(n3_108805, NM(2219), SITE(168419)), get(n3_108805, NM(2291), SITE(168420)), get(n3_108805, NM(2292), SITE(168421)), get(n3_108805, NM(1891), SITE(168422)), get(n3_108805, NM(1892), SITE(168423))}); invoke(t259274, NM(17), SITE(168424), nullptr, uint32_t(0)); }); })}); ({ const Value t259277[] = {TX(254)}; invoke(t259276, NM(17), SITE(168425), t259277, uint32_t(1)); }); });
if (!equal(sign4_108808, get(self, NM(653), SITE(168426)))) {
{
(void)({ const Value t259278 = sign4_108808; set(self, NM(653), t259278, SITE(168427)); t259278; });
if (equal(place9_108807, Value(G.WAITING_5285))) {
(void)({ const Value t259279 = TX(2); set(self, NM(3941), t259279, SITE(168428)); t259279; });
}
(void)({ const Value t259280 = get(self, NM(60), SITE(168429)); invoke(t259280, NM(3936), SITE(168430), nullptr, uint32_t(0)); });
if (truthy(({ const Value t259281 = get(self, NM(1820), SITE(168431)); !truthy(t259281) ? t259281 : Value(!truthy(get(get(self, NM(1820), SITE(168432)), NM(12), SITE(168433)))); }))) {
(void)({ const Value t259282 = self; invoke(t259282, NM(233), SITE(168434), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// set 158484
Value w18495(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t259460 = c[0]; if (t259460.undef()) t259460 = Value(object()); const Value t259461 = t259460; needObject(t259461); Value volume_108872 = get(t259461, NM(2538), SITE(168707)); Value level2_108873 = get(t259461, NM(702), SITE(168708)); Value t259462 = get(t259461, NM(3977), SITE(168709)); if (t259462.undef()) t259462 = ({ Value t259464; t259464 = ({ const Value t259465 = element(G.LEVEL9_5317, level2_108873); if (t259465.none()) goto L259463; get(t259465, NM(3977), SITE(168710)); }); L259463: t259464; }); Value involved_108874 = t259462; Value t259466 = get(t259461, NM(110), SITE(168711)); if (t259466.undef()) t259466 = ({ Value t259468; t259468 = ({ const Value t259469 = element(G.LEVEL9_5317, level2_108873); if (t259469.none()) goto L259467; get(t259469, NM(110), SITE(168712)); }); L259467: t259468; }); Value wild3_108875 = t259466; Value mic_108876 = get(t259461, NM(956), SITE(168713)); 
if (!looseEqual(volume_108872, null)) {
(void)({ const Value t259471 = ({ const Value t259470[] = {Value(num(volume_108872)), Value(0.0), Value(1.5)}; call(G.lim2_5314, undefined, t259470, uint32_t(3)); }); set(self, NM(2538), t259471, SITE(168714)); t259471; });
}
if (!looseEqual(involved_108874, null)) {
(void)({ const Value t259473 = ({ const Value t259472[] = {Value(num(involved_108874))}; call(G.lim2_5314, undefined, t259472, uint32_t(1)); }); set(self, NM(3977), t259473, SITE(168715)); t259473; });
}
if (!looseEqual(wild3_108875, null)) {
(void)({ const Value t259475 = ({ const Value t259474[] = {Value(num(wild3_108875))}; call(G.lim2_5314, undefined, t259474, uint32_t(1)); }); set(self, NM(110), t259475, SITE(168716)); t259475; });
}
if (!looseEqual(mic_108876, null)) {
(void)({ const double t259476 = double(i32(num(mic_108876)) | i32(0.0)); set(self, NM(956), Value(t259476), SITE(168717)); t259476; });
}
if (!truthy(({ const Value t259477 = self; invoke(t259477, NM(3991), SITE(168718), nullptr, uint32_t(0)); }))) {
(void)({ const Value t259478 = self; invoke(t259478, NM(2583), SITE(168719), nullptr, uint32_t(0)); });
}
return undefined;
}
// react 159042
Value w18533(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value pri_108984 = c[0]; Value g_108985 = c[1]; Value o_108986 = c[2]; 
if (((less(get(self, NM(3977), SITE(169369)), Value(0.15), 0) && less(pri_108984, Value(3.0), 0)) && ({ Value t260182 = ({ const Value t260181 = self; invoke(t260181, NM(1383), SITE(169370), nullptr, uint32_t(0)); }); less(t260182, Value((num(get(self, NM(3977), SITE(169371))) / 0.15)), 1); }))) {
return undefined;
}
return ({ const Value t260183 = self; ({ const Value t260184[] = {pri_108984, g_108985, o_108986}; invoke(t260183, NM(1103), SITE(169372), t260184, uint32_t(3)); }); });
}
// function 159359
Value w18587(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value kind3_109154 = c.fn->held_()[0];  Value c2_109158 = c[0]; 
return ({ const Value t260778 = ({ const Value t260775 = get(c2_109158, NM(80), SITE(169957)); ({ const Value t260776[] = {kind3_109154}; invoke(t260775, NM(201), SITE(169958), t260776, uint32_t(1)); }); }); !truthy(t260778) ? t260778 : Value(({ Value t260777 = get(c2_109158, NM(80), SITE(169959)); !equal(t260777, get(self, NM(4054), SITE(169960))); })); });
}
// function 159623
Value w18738(const Call& c) { Globals& G = *now_; (void)c;     Value e_109341 = c[0]; 
return Value((({ Value t261976 = ({ double t261970 = (0.6 * num(({ const Value t261954 = e_109341; ({ const Value t261955[] = {TX(492)}; invoke(t261954, NM(81), SITE(170600), t261955, uint32_t(1)); }); }))); add(Value(t261970), ({ const Value t261969 = ({ const Value t261966 = ({ const Value t261963 = ({ const Value t261960 = ({ const Value t261956 = e_109341; ({ const Value t261957[] = {TX(14470), Value(1400.0)}; invoke(t261956, NM(2415), SITE(170601), t261957, uint32_t(2)); }); }); truthy(t261960) ? t261960 : ({ const Value t261958 = e_109341; ({ const Value t261959[] = {TX(14471), Value(1400.0)}; invoke(t261958, NM(2415), SITE(170602), t261959, uint32_t(2)); }); }); }); truthy(t261963) ? t261963 : ({ const Value t261961 = e_109341; ({ const Value t261962[] = {TX(14472), Value(900.0)}; invoke(t261961, NM(2415), SITE(170603), t261962, uint32_t(2)); }); }); }); truthy(t261966) ? t261966 : ({ const Value t261964 = e_109341; ({ const Value t261965[] = {TX(14469), Value(1500.0)}; invoke(t261964, NM(2415), SITE(170604), t261965, uint32_t(2)); }); }); }); truthy(t261969) ? t261969 : ({ const Value t261967 = e_109341; ({ const Value t261968[] = {TX(12814), Value(900.0)}; invoke(t261967, NM(2415), SITE(170605), t261968, uint32_t(2)); }); }); })); }); (num(t261976) * ({ Value t261975 = ({ const Value t261971[] = {e_109341}; call(G.work_5325, undefined, t261971, uint32_t(1)); }); Jmax(num(t261975), ({ double t261974 = (0.5 * num(({ const Value t261972[] = {e_109341}; call(G.week_5324, undefined, t261972, uint32_t(1)); }))); (t261974 * num(({ const Value t261973[] = {e_109341, Value(5.5), Value(7.2)}; call(G.hours_5323, undefined, t261973, uint32_t(3)); }))); })); })); }) * 0.4));
}
// function 159832
Value w18884(const Call& c) { (void)c;     Value e_109495 = c[0]; 
return Value((({ Value t262862 = ({ const Value t262858 = e_109495; ({ const Value t262859[] = {TX(24), TX(2100)}; invoke(t262858, NM(81), SITE(171044), t262859, uint32_t(2)); }); }); (num(t262862) * num(({ const Value t262860 = e_109495; ({ const Value t262861[] = {Value(2.0), Value(8.0)}; invoke(t262860, NM(651), SITE(171045), t262861, uint32_t(2)); }); }))); }) * 0.8));
}
// function 159902
Value w18967(const Call& c) { (void)c;     Value e_109578 = c[0]; 
return Value((equal(get(e_109578, NM(673), SITE(171368)), TX(273)) ? 0.8 : (equal(get(e_109578, NM(673), SITE(171367)), TX(2295)) ? 0.6 : (equal(get(e_109578, NM(673), SITE(171366)), TX(601)) ? 0.5 : 0.0))));
}
// function 160634
Value w19059(const Call& c) { (void)c;   const Value log_109908 = c.fn->held_()[0];  Value e_109920 = c[0]; 
return ({ const Value t264699[] = {({ Obj* t264700 = object(2); t264700->put(NM(4103), Value(true)); copyInto(t264700, e_109920); Value{t264700}; })}; call(log_109908, undefined, t264699, uint32_t(1)); });
}
// function 160729
Value w19068(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value name_109967 = c.fn->held_()[0];  Value k_109969 = c[0]; 
return ({ const Value t264917 = ({ const bool t264909 = equal(k_109969, name_109967); t264909 ? Value(t264909) : ({ const Value t264908 = ({ const Value t264902 = k_109969; ({ const Value t264903[] = {name_109967}; invoke(t264902, NM(201), SITE(172748), t264903, uint32_t(1)); }); }); !truthy(t264908) ? t264908 : ({ const Value t264904 = regex(TX(14521), ""); ({ const Value t264905[] = {({ const Value t264906 = k_109969; ({ const Value t264907[] = {lengthOf(name_109967, SITE(172749))}; invoke(t264906, NM(74), SITE(172750), t264907, uint32_t(1)); }); })}; invoke(t264904, NM(72), SITE(172751), t264905, uint32_t(1)); }); }); }); }); !truthy(t264917) ? t264917 : ({ const Value t264916 = ({ const Value t264911 = ({ const Value t264910 = get(element(get(self, NM(3976), SITE(172752)), k_109969), NM(1111), SITE(172753)); truthy(t264910) ? t264910 : listed({get(self, NM(104), SITE(172754))}); }); ({ const Value t264912[] = {get(self, NM(104), SITE(172755))}; invoke(t264911, NM(443), SITE(172756), t264912, uint32_t(1)); }); }); truthy(t264916) ? t264916 : ({ const bool t264915 = equal(get(self, NM(104), SITE(172757)), TX(452)); !t264915 ? Value(t264915) : ({ const Value t264913 = G.UNDER_GLASS_5366; ({ const Value t264914[] = {name_109967}; invoke(t264913, NM(84), SITE(172758), t264914, uint32_t(1)); }); }); }); }); });
}
// recall 161929
Value w19187(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value m3_110470 = ({ const Value t266617 = ({ const Value t266615 = G.store4_5144; ({ const Value t266616[] = {TX(14539), null}; invoke(t266615, NM(75), SITE(174420), t266616, uint32_t(2)); }); }); truthy(t266617) ? t266617 : Value(object()); });
(void)({ const Value t266618 = Value(object()); set(self, NM(3014), t266618, SITE(174421)); t266618; });
(void)({ const Value t266619 = Value(object()); set(self, NM(2115), t266619, SITE(174422)); t266619; });
for (Walk t266620(({ const Value t266622 = global(NM(50), SITE(174423)); ({ const Value t266623[] = {({ const Value t266624 = get(m3_110470, NM(124), SITE(174424)); truthy(t266624) ? t266624 : Value(object()); })}; invoke(t266622, NM(71), SITE(174425), t266623, uint32_t(1)); }); })); t266620.next();) { const Value t266621 = listOf(t266620.now()); Value k_110472 = element(t266621, 0.0); Value l_110473 = element(t266621, 1.0);
{
Value w_110474 = ({ const Value t266625 = regex(TX(14540), ""); ({ const Value t266626[] = {k_110472}; invoke(t266625, NM(553), SITE(174426), t266626, uint32_t(1)); }); });
if (truthy(({ const Value t266627 = w_110474; !truthy(t266627) ? t266627 : Value(equal(Value(kindOf(l_110473)), TX(523))); }))) {
(void)({ Value t266633 = get(self, NM(3014), SITE(174429)); ({ const Value t266632 = ({ const Value t266630 = ({ const Value t266628 = l_110473; ({ const Value t266629[] = {TX(67)}; invoke(t266628, NM(20), SITE(174427), t266629, uint32_t(1)); }); }); ({ const Value t266631[] = {Value(function(w19188, "", 1, {w_110474}, 2))}; invoke(t266630, NM(16), SITE(174428), t266631, uint32_t(1)); }); }); put(t266633, k_110472, t266632); t266632; }); });
}
}
}
Value now4_110471 = ({ const Value t266634 = global(NM(768), SITE(174430)); invoke(t266634, NM(219), SITE(174431), nullptr, uint32_t(0)); });
for (Walk t266635(({ const Value t266637 = global(NM(50), SITE(174432)); ({ const Value t266638[] = {({ const Value t266639 = get(m3_110470, NM(140), SITE(174433)); truthy(t266639) ? t266639 : Value(object()); })}; invoke(t266637, NM(71), SITE(174434), t266638, uint32_t(1)); }); })); t266635.next();) { const Value t266636 = listOf(t266635.now()); Value id_110476 = element(t266636, 0.0); Value t_110477 = element(t266636, 1.0);
if ((({ double t266640 = (num(now4_110471) - num(t_110477)); (t266640 < G.AGAIN3_5393); }) && less(t_110477, now4_110471, 2))) {
(void)({ const Value t266641 = t_110477; put(get(self, NM(2115), SITE(174435)), id_110476, t266641); t266641; });
}
}
return undefined;
}
// function 162068
Value w19220(const Call& c) { (void)c;   const Value d_110554 = c.fn->held_()[0]; const Value more8_110530 = c.fn->held_()[1]; const Value who3_110551 = c.fn->held_()[2]; const Value all6_110556 = c.fn->held_()[3];  Value f3_110564 = c[0]; Value n3_110565 = c[1]; 
return ({ const Value t266947 = ({ const Value t266938 = ({ const Value t266937 = get(d_110554, NM(1832), SITE(174668)); truthy(t266937) ? t266937 : Value(array()); }); ({ const Value t266939[] = {add(n3_110565, Value(1.0))}; invoke(t266938, NM(443), SITE(174669), t266939, uint32_t(1)); }); }); truthy(t266947) ? t266947 : ({ const Value t266940 = more8_110530; ({ const Value t266941[] = {listed({who3_110551, f3_110564, f19217(add(n3_110565, Value(1.0)), all6_110556), ({ const Value t266942 = get(d_110554, NM(1715), SITE(174670)); truthy(t266942) ? t266942 : Value(24000.0); }), ({ Value t266944; t266944 = ({ const Value t266945 = get(d_110554, NM(844), SITE(174671)); if (t266945.none()) goto L266943; ({ const Value t266946[] = {add(n3_110565, Value(1.0))}; invoke(t266945, NM(443), SITE(174672), t266946, uint32_t(1)); }); }); L266943: t266944; })})}; invoke(t266940, NM(2), SITE(174673), t266941, uint32_t(1)); }); }); });
}
// function 162225
Value w19268(const Call& c) { (void)c;     Value c2_110691 = c[0]; 
return get(c2_110691, NM(39), SITE(174921));
}
// duo 162260
Value w19280(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value moment2_110711 = c[0]; Value t267339 = c[1]; if (t267339.undef()) t267339 = Value(1.0); Value chance_110712 = t267339; 
if ((less(lengthOf(({ const Value t267340 = global(NM(50), SITE(174954)); ({ const Value t267341[] = {get(self, NM(219), SITE(174955))}; invoke(t267340, NM(112), SITE(174956), t267341, uint32_t(1)); }); }), SITE(174957)), Value(2.0), 0) || less(({ const Value t267342 = self; invoke(t267342, NM(1383), SITE(174958), nullptr, uint32_t(0)); }), chance_110712, 1))) {
return Value(false);
}
Value o_110713 = get(self, NM(2388), SITE(174959)); Value H7_110714 = get(self, NM(2115), SITE(174960)); Value day17_110715 = ({ const Value t267343 = global(NM(768), SITE(174961)); invoke(t267343, NM(219), SITE(174962), nullptr, uint32_t(0)); }); Value n3_110716 = ({ const Value t267345 = ({ const Value t267344 = element(G.DUO_5389, moment2_110711); truthy(t267344) ? t267344 : Value(array()); }); ({ const Value t267346[] = {Value(function(w19281, "", 1, {o_110713, day17_110715, H7_110714, self}, 2))}; invoke(t267345, NM(70), SITE(174963), t267346, uint32_t(1)); }); });
if (!truthy(lengthOf(n3_110716, SITE(174964)))) {
return Value(false);
}
Value k_110717 = element(n3_110716, std::floor(({ Value t267348 = ({ const Value t267347 = self; invoke(t267347, NM(1383), SITE(174965), nullptr, uint32_t(0)); }); (num(t267348) * num(lengthOf(n3_110716, SITE(174966)))); }))); Value seq_110718 = ({ const Value t267356 = ({ Arr* t267349 = array(2); spread(t267349, ({ const Value t267351 = ({ Value t267350 = get(get(self, NM(296), SITE(174967)), NM(64), SITE(174968)); element(t267350, add(TX(14552), k_110717)); }); ({ const Value t267352[] = {Value(function(w19282, "", 1, {}, 2))}; invoke(t267351, NM(16), SITE(174969), t267352, uint32_t(1)); }); })); spread(t267349, ({ const Value t267354 = ({ Value t267353 = element(get(self, NM(296), SITE(174970)), o_110713); element(t267353, add(TX(14552), k_110717)); }); ({ const Value t267355[] = {Value(function(w19283, "", 1, {o_110713}, 2))}; invoke(t267354, NM(16), SITE(174971), t267355, uint32_t(1)); }); })); Value{t267349}; }); ({ const Value t267357[] = {Value(function(w19284, "", 2, {}, 2))}; invoke(t267356, NM(78), SITE(174972), t267357, uint32_t(1)); }); });
if (truthy(({ const Value t267358 = seq_110718; ({ const Value t267359[] = {Value(function(w19285, "", 1, {self}, 2))}; invoke(t267358, NM(73), SITE(174973), t267359, uint32_t(1)); }); }))) {
return Value(false);
}
(void)({ const Value t267360 = day17_110715; put(H7_110714, add(TX(14552), k_110717), t267360); t267360; });
(void)({ const Value t267361 = self; invoke(t267361, NM(400), SITE(174974), nullptr, uint32_t(0)); });
for (Walk t267362(seq_110718); t267362.next();) { const Value t267363 = listOf(t267362.now()); Value w_110726 = element(t267363, 0.0); Value c2_110727 = element(t267363, 1.0);
(void)({ const Value t267364 = self; ({ const Value t267365[] = {listed({Value(0.22), c2_110727}), Value(false), w_110726}; invoke(t267364, NM(1103), SITE(174975), t267365, uint32_t(3)); }); });
}
return Value(true);
}
// foot8 162678
Value f19332(Value a2_110922, Value b_110923, Value l_110924, Value al_110925, Value x_110892, Value k_110895) { if (missing(al_110925)) al_110925 = Value(0.4); 
return ({ double t268179 = Jmax(2.0, (0.07 * num(k_110895))); f2028(x_110892, a2_110922, b_110923, l_110924, Value(t268179), listed({Value(8.0), Value(12.0), Value(14.0)}), al_110925); });
}
Value w19332(const Call& c) { (void)c; const Value x_110892 = c.fn->held_()[0]; const Value k_110895 = c.fn->held_()[1]; return Value(f19332(c[0], c[1], c[2], c[3], x_110892, k_110895)); }
// four3 163533
Value w19375(const Call& c) { (void)c;     Value c2_111252 = c[0]; Value a2_111253 = c[1]; Value p_111254 = c[2]; Value b_111255 = c[3]; Value q2_111256 = c[4]; Value g_111257 = c[5]; Value r4_111258 = c[6]; Value h4_111259 = c[7]; Value s2_111260 = c[8]; 
double u_111261 = ({ double t269007 = ({ double t269005 = (num(b_111255) - num(a2_111253)); (t269005 * (num(r4_111258) - num(p_111254))); }); (t269007 - ({ double t269006 = (num(g_111257) - num(a2_111253)); (t269006 * (num(q2_111256) - num(p_111254))); })); }); double v_111262 = ({ double t269010 = ({ double t269008 = (num(g_111257) - num(a2_111253)); (t269008 * (num(s2_111260) - num(p_111254))); }); (t269010 - ({ double t269009 = (num(h4_111259) - num(a2_111253)); (t269009 * (num(r4_111258) - num(p_111254))); })); });
if (((u_111261 + v_111262) > 0.0)) {
{
if ((equal(get(c2_111252, NM(522), SITE(176359)), Value(true)) && ((u_111261 * v_111262) >= 0.0))) {
return ({ const Value t269011 = c2_111252; ({ const Value t269012[] = {a2_111253, p_111254, b_111255, q2_111256, g_111257, r4_111258, h4_111259, s2_111260}; invoke(t269011, NM(4164), SITE(176360), t269012, uint32_t(8)); }); });
}
(void)({ const Value t269013 = c2_111252; ({ const Value t269014[] = {a2_111253, p_111254}; invoke(t269013, NM(326), SITE(176361), t269014, uint32_t(2)); }); });
(void)({ const Value t269015 = c2_111252; ({ const Value t269016[] = {b_111255, q2_111256}; invoke(t269015, NM(276), SITE(176362), t269016, uint32_t(2)); }); });
(void)({ const Value t269017 = c2_111252; ({ const Value t269018[] = {g_111257, r4_111258}; invoke(t269017, NM(276), SITE(176363), t269018, uint32_t(2)); }); });
(void)({ const Value t269019 = c2_111252; ({ const Value t269020[] = {h4_111259, s2_111260}; invoke(t269019, NM(276), SITE(176364), t269020, uint32_t(2)); }); });
}
} else {
{
if ((equal(get(c2_111252, NM(522), SITE(176365)), Value(true)) && ((u_111261 * v_111262) >= 0.0))) {
return ({ const Value t269021 = c2_111252; ({ const Value t269022[] = {a2_111253, p_111254, h4_111259, s2_111260, g_111257, r4_111258, b_111255, q2_111256}; invoke(t269021, NM(4164), SITE(176366), t269022, uint32_t(8)); }); });
}
(void)({ const Value t269023 = c2_111252; ({ const Value t269024[] = {a2_111253, p_111254}; invoke(t269023, NM(326), SITE(176367), t269024, uint32_t(2)); }); });
(void)({ const Value t269025 = c2_111252; ({ const Value t269026[] = {h4_111259, s2_111260}; invoke(t269025, NM(276), SITE(176368), t269026, uint32_t(2)); }); });
(void)({ const Value t269027 = c2_111252; ({ const Value t269028[] = {g_111257, r4_111258}; invoke(t269027, NM(276), SITE(176369), t269028, uint32_t(2)); }); });
(void)({ const Value t269029 = c2_111252; ({ const Value t269030[] = {b_111255, q2_111256}; invoke(t269029, NM(276), SITE(176370), t269030, uint32_t(2)); }); });
}
}
(void)({ const Value t269031 = c2_111252; invoke(t269031, NM(277), SITE(176371), nullptr, uint32_t(0)); });
return undefined;
}
// dark 163728
Value w19405(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((truthy(get(self, NM(1195), SITE(176638))) ? less(get(get(self, NM(1195), SITE(176636)), NM(66), SITE(176637)), Value(0.3), 1) : true));
}
// word 164414
Value w19496(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value h4_111925 = get(self, NM(501), SITE(177647));
if (truthy(({ const bool t270536 = !truthy(h4_111925); t270536 ? Value(t270536) : get(self, NM(628), SITE(177648)); }))) {
return null;
}
return (less(get(h4_111925, NM(1385), SITE(177654)), Value(0.15), 1) ? TX(14623) : (less(get(h4_111925, NM(3170), SITE(177653)), Value(0.1), 1) ? TX(14624) : (less(get(h4_111925, NM(754), SITE(177652)), Value(0.3), 1) ? TX(14625) : (less(get(h4_111925, NM(1278), SITE(177651)), Value(0.1), 1) ? TX(14626) : (less(get(h4_111925, NM(1368), SITE(177650)), Value(0.02), 1) ? TX(12032) : (less(get(h4_111925, NM(578), SITE(177649)), Value((-4.0)), 0) ? TX(14627) : TX(14628)))))));
}
// mile 164428
Value w19499(const Call& c) { Globals& G = *now_; (void)c;      
return Value(less(get(G.U_21, NM(152), SITE(177655)), Value(1.0), 0));
}
// right 164457
Value w19505(const Call& c) { Globals& G = *now_; (void)c;     Value v_111934 = c[0]; 
double k_111935 = ({ double t270551 = (num(v_111934) * 3.6); (t270551 * num(get(G.U_21, NM(152), SITE(177660)))); });
return Value((std::floor((k_111935 / 5.0)) * 5.0));
}
// function 164507
Value w19514(const Call& c) { (void)c;   const Value to2_111964 = c.fn->held_()[0]; const Value x_111938 = c.fn->held_()[1];  Value q2_111975 = c[0]; Value i_111976 = c[1]; 
const Value t270598 = listOf(({ const Value t270597[] = {q2_111975}; call(to2_111964, undefined, t270597, uint32_t(1)); })); Value u_111977 = element(t270598, 0.0); Value v_111978 = element(t270598, 1.0);
if (truthy(i_111976)) {
(void)({ const Value t270599 = x_111938; ({ const Value t270600[] = {u_111977, v_111978}; invoke(t270599, NM(276), SITE(177696), t270600, uint32_t(2)); }); });
} else {
(void)({ const Value t270601 = x_111938; ({ const Value t270602[] = {u_111977, v_111978}; invoke(t270601, NM(326), SITE(177697), t270602, uint32_t(2)); }); });
}
return undefined;
}
// feel 165453
Value w19575(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_112246 = c[0]; Value dt_112247 = c[1]; Value pedal2_112248 = c[2]; Value brakes2_112249 = c[3]; 
double f3_112250 = Jmin(1.0, (num(dt_112247) * 7.0));
if ((({ Value t271448 = get(self, NM(1305), SITE(178604)); equal(t271448, ({ 0.0; undefined; })); }) || less(dt_112247, Value(0.5), 1))) {
{
(void)({ const Value t271449 = v_112246; set(self, NM(1305), t271449, SITE(178605)); t271449; });
(void)({ const Value t271450 = pedal2_112248; set(self, NM(4181), t271450, SITE(178606)); t271450; });
(void)({ const double t271451 = 0.0; set(self, NM(735), Value(t271451), SITE(178607)); t271451; });
return undefined;
}
}
(void)({ const Value t271452 = self; const Value t271454 = get(t271452, NM(60), SITE(178608)); const Value t271455 = add(t271454, Value((({ Value t271457 = ({ const Value t271456[] = {Value(((num(v_112246) - num(get(self, NM(1305), SITE(178609)))) / num(dt_112247))), Value((-9.0)), Value(9.0)}; call(G.clamp29_5475, undefined, t271456, uint32_t(3)); }); (num(t271457) - num(get(self, NM(60), SITE(178610)))); }) * f3_112250))); set(t271452, NM(60), t271455, SITE(178611)); t271455; });
(void)({ const Value t271458 = self; const Value t271460 = get(t271458, NM(4181), SITE(178612)); const Value t271461 = add(t271460, Value(((num(pedal2_112248) - num(get(self, NM(4181), SITE(178613)))) * f3_112250))); set(t271458, NM(4181), t271461, SITE(178614)); t271461; });
(void)({ const Value t271462 = v_112246; set(self, NM(1305), t271462, SITE(178615)); t271462; });
(void)({ const Value t271463 = (less(brakes2_112249, Value(0.005), 1) ? Value(0.0) : add(get(self, NM(735), SITE(178616)), dt_112247)); set(self, NM(735), t271463, SITE(178617)); t271463; });
if (less(get(self, NM(735), SITE(178618)), Value(0.3), 0)) {
return undefined;
}
Value M7_112251 = get(self, NM(1416), SITE(178619)); double w_112252 = Jmin(1.0, (num(dt_112247) * 0.5)); double p_112253 = ({ Value t271464 = get(self, NM(4181), SITE(178620)); (num(t271464) - num(get(M7_112251, NM(124), SITE(178621)))); }); double a2_112254 = ({ Value t271465 = get(self, NM(60), SITE(178622)); (num(t271465) - num(get(M7_112251, NM(60), SITE(178623)))); });
(void)({ const Value t271466 = M7_112251; const Value t271468 = get(t271466, NM(124), SITE(178624)); const Value t271469 = add(t271468, Value((p_112253 * w_112252))); set(t271466, NM(124), t271469, SITE(178625)); t271469; });
(void)({ const Value t271470 = M7_112251; const Value t271472 = get(t271470, NM(60), SITE(178626)); const Value t271473 = add(t271472, Value((a2_112254 * w_112252))); set(t271470, NM(60), t271473, SITE(178627)); t271473; });
(void)({ const Value t271474 = M7_112251; const Value t271476 = get(t271474, NM(4183), SITE(178628)); const Value t271477 = add(t271476, Value((((p_112253 * p_112253) - num(get(M7_112251, NM(4183), SITE(178629)))) * w_112252))); set(t271474, NM(4183), t271477, SITE(178630)); t271477; });
(void)({ const Value t271478 = M7_112251; const Value t271480 = get(t271478, NM(2542), SITE(178631)); const Value t271481 = add(t271480, Value((((p_112253 * a2_112254) - num(get(M7_112251, NM(2542), SITE(178632)))) * w_112252))); set(t271478, NM(2542), t271481, SITE(178633)); t271481; });
Value k_112255 = ({ const Value t271482[] = {Value(({ Value t271486 = ({ Value t271484 = get(M7_112251, NM(2542), SITE(178634)); add(t271484, Value(({ double t271483 = G.LITTLE_5479; (t271483 * num(get(self, NM(3108), SITE(178635)))); }))); }); (num(t271486) / num(({ Value t271485 = get(M7_112251, NM(4183), SITE(178636)); add(t271485, Value(G.LITTLE_5479)); }))); })), Value(3.0), Value(40.0)}; call(G.clamp29_5475, undefined, t271482, uint32_t(3)); });
(void)({ const Value t271487 = self; const Value t271489 = get(t271487, NM(3108), SITE(178637)); const Value t271490 = add(t271489, Value(({ double t271491 = (num(k_112255) - num(get(self, NM(3108), SITE(178638)))); (t271491 * Jmin(1.0, (num(dt_112247) * 4.0))); }))); set(t271487, NM(3108), t271490, SITE(178639)); t271490; });
(void)({ const Value t271495 = ({ const Value t271492[] = {Value(({ Value t271494 = get(M7_112251, NM(60), SITE(178640)); (num(t271494) - ({ Value t271493 = get(self, NM(3108), SITE(178641)); (num(t271493) * num(get(M7_112251, NM(124), SITE(178642)))); })); })), Value((-6.0)), Value(0.6)}; call(G.clamp29_5475, undefined, t271492, uint32_t(3)); }); set(self, NM(4182), t271495, SITE(178643)); t271495; });
return undefined;
}
// one 165781
Value w19598(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_112394 = c[0]; Value yes_112395 = c[1]; Value q2_112396 = c[2]; 
if ((!truthy(yes_112395) && !truthy(element(get(self, NM(220), SITE(179039)), n3_112394)))) {
return undefined;
}
(void)({ Value t271894 = get(self, NM(220), SITE(179040)); ({ const double t271893 = (truthy(yes_112395) ? 1.0 : 0.0); put(t271894, n3_112394, Value(t271893)); t271893; }); });
(void)({ const Value t271895 = self; ({ const Value t271896[] = {TX(1125), (truthy(yes_112395) ? q2_112396 : made(SHAPE(1626), {add(Value(G.ID_5495), n3_112394), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)}))}; invoke(t271895, NM(2527), SITE(179041), t271896, uint32_t(2)); }); });
return undefined;
}
// say 165948
Value w19617(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_112459 = c[0]; Value v_112460 = c[1]; Value t272070 = c[2]; if (t272070.undef()) t272070 = Value(0.0); Value near15_112461 = t272070; 
Value w_112462 = element(get(self, NM(2237), SITE(179203)), k_112459);
if ((equal(w_112462, ({ 0.0; undefined; })) ? !equal(v_112460, Value(0.0)) : (less(Value(std::fabs((num(w_112462) - num(v_112460)))), near15_112461, 1) || (equal(v_112460, Value(0.0)) && !equal(w_112462, Value(0.0)))))) {
{
(void)({ const Value t272071 = v_112460; put(get(self, NM(2237), SITE(179204)), k_112459, t272071); t272071; });
(void)({ const Value t272072 = get(get(self, NM(3843), SITE(179205)), NM(3849), SITE(179206)); ({ const Value t272073[] = {TX(3008), made(SHAPE(1209), {k_112459, v_112460})}; invoke(t272072, NM(2527), SITE(179207), t272073, uint32_t(2)); }); });
}
}
return undefined;
}
// function 166150
Value w19634(const Call& c) { (void)c;   const Value tour2_112524 = c.fn->held_()[0];  Value s__112563 = c[0]; 
return get(({ const Value t272612 = get(get(tour2_112524, NM(2528), SITE(179735)), NM(1830), SITE(179736)); ({ const Value t272613[] = {s__112563}; invoke(t272612, NM(81), SITE(179737), t272613, uint32_t(1)); }); }), NM(747), SITE(179738));
}
// say6 166444
Value w19658(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value send2_112667 = c.fn->held_()[0];  Value k_112681 = c[0]; Value x_112682 = c[1]; Value t273015 = c[2]; if (t273015.undef()) t273015 = Value(0.0); Value near15_112683 = t273015; 
Value w_112684 = element(get(self, NM(2237), SITE(180073)), k_112681);
if (((equal(w_112684, ({ 0.0; undefined; })) || less(Value(std::fabs((num(w_112684) - num(x_112682)))), near15_112683, 1)) || (equal(x_112682, Value(0.0)) && !equal(w_112684, Value(0.0))))) {
{
(void)({ const Value t273016 = x_112682; put(get(self, NM(2237), SITE(180074)), k_112681, t273016); t273016; });
(void)({ const Value t273017[] = {k_112681, x_112682}; call(send2_112667, undefined, t273017, uint32_t(2)); });
}
}
return undefined;
}
// function 166617
Value w19668(const Call& c) { (void)c;   const Value s0_112713 = c.fn->held_()[0]; const Value type_112710 = c.fn->held_()[1];  Value i_112720 = c[0]; 
return Value((({ Value t273102 = get(i_112720, NM(103), SITE(180160)); less(t273102, Value((num(s0_112713) - 400.0)), 1); }) && ((equal(get(i_112720, NM(83), SITE(180161)), TX(775)) || equal(get(i_112720, NM(83), SITE(180162)), TX(492))) || (equal(type_112710, TX(948)) && equal(get(i_112720, NM(83), SITE(180163)), TX(61))))));
}
// function 167654
Value w19767(const Call& c) { (void)c;   const Value x_113044 = c.fn->held_()[0];  Value s2_113188 = c[0]; Value q2_113189 = c[1]; 
return add(add(s2_113188, f19766(q2_113189, x_113044)), Value(9.0));
}
// more 168162
Value w19821(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value b_113376 = get(self, NM(129), SITE(183093));
while (less(get(self, NM(126), SITE(183094)), Value(16.0), 2)) {
{
Value v_113377 = (({ Value t275538 = get(self, NM(124), SITE(183096)); less(t275538, lengthOf(b_113376, SITE(183097)), 0); }) ? element(b_113376, get(self, NM(124), SITE(183095))) : Value(0.0));
if (equal(v_113377, Value(255.0))) {
{
if (equal(element(b_113376, add(get(self, NM(124), SITE(183098)), Value(1.0))), Value(0.0))) {
(void)({ const Value t275539 = self; const Value t275541 = get(t275539, NM(124), SITE(183099)); const Value t275542 = add(t275541, Value(2.0)); set(t275539, NM(124), t275542, SITE(183100)); t275542; });
} else {
(void)(v_113377 = Value(0.0));
}
}
} else {
({ const Value t275543 = self; const Value t275545 = get(t275543, NM(124), SITE(183101)); const double t275546 = (num(t275545) + 1.0); set(t275543, NM(124), Value(t275546), SITE(183102)); t275546; });
}
(void)({ const double t275548 = double(i32(({ double t275547 = double(int32_t(u32(num(get(self, NM(3240), SITE(183103)))) << (u32(8.0) & 31))); double(i32(t275547) | i32(num(v_113377))); })) & i32(16777215.0)); set(self, NM(3240), Value(t275548), SITE(183104)); t275548; });
(void)({ const Value t275549 = self; const Value t275551 = get(t275549, NM(126), SITE(183105)); const Value t275552 = add(t275551, Value(8.0)); set(t275549, NM(126), t275552, SITE(183106)); t275552; });
}
}
return undefined;
}
// rumble 169138
Value w19930(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value ms_113827 = c[0]; Value t276753 = c[1]; if (t276753.undef()) t276753 = Value(0.7); Value strong_113828 = t276753; Value t276754 = c[2]; if (t276754.undef()) t276754 = Value(0.5); Value weak2_113829 = t276754; 
if (!truthy(get(self, NM(220), SITE(184158)))) {
return undefined;
}
Value p_113830 = ({ const Value t276755 = self; invoke(t276755, NM(208), SITE(184159), nullptr, uint32_t(0)); });
{ try {
(void)({ Value t276758; t276758 = ({ const Value t276763 = ({ const Value t276760 = ({ const Value t276759 = p_113830; if (t276759.none()) goto L276757; get(t276759, NM(4279), SITE(184160)); }); if (t276760.none()) goto L276757; const Value t276761 = get(t276760, NM(4280), SITE(184161)); if (t276761.none()) goto L276757; ({ const Value t276762[] = {TX(14897), made(SHAPE(2773), {Value(Jmin(1500.0, num(ms_113827))), strong_113828, weak2_113829})}; call(t276761, t276760, t276762, uint32_t(2)); }); }); if (t276763.none()) goto L276757; const Value t276764 = get(t276763, NM(2815), SITE(184162)); if (t276764.none()) goto L276757; ({ const Value t276765[] = {Value(function(w19931, "", 0, {}, 2))}; call(t276764, t276763, t276765, uint32_t(1)); }); }); L276757: t276758; });
}
 catch (Thrown& t276756) { (void)t276756; 
} }
return undefined;
}
// apart 169509
Value w19957(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_113929 = c[0]; 
Value T6_113930 = get(self, NM(790), SITE(184405)); Value p_113931 = ({ const Value t277092 = get(T6_113930, NM(4), SITE(184406)); ({ const Value t277093[] = {s2_113929, Value(12.0)}; invoke(t277092, NM(81), SITE(184407), t277093, uint32_t(2)); }); }); Value per_113932 = ({ const Value t277094 = T6_113930; ({ const Value t277095[] = {p_113931}; invoke(t277094, NM(2158), SITE(184408), t277095, uint32_t(1)); }); }); double flow2_113933 = ({ double t277101 = (({ Value t277100 = ({ const Value t277097 = ({ Value t277096 = get(get(T6_113930, NM(790), SITE(184409)), NM(669), SITE(184410)); element(t277096, get(p_113931, NM(695), SITE(184411))); }); truthy(t277097) ? t277097 : Value(200.0); }); (num(t277100) * num(({ const Value t277099 = get(({ Value t277098 = get(get(get(T6_113930, NM(4), SITE(184412)), NM(104), SITE(184413)), NM(675), SITE(184414)); element(t277098, get(p_113931, NM(650), SITE(184415))); }), NM(87), SITE(184416)); !t277099.none() ? t277099 : Value(1.0); }))); }) / 3600.0); (t277101 * num(get(self, NM(87), SITE(184417)))); });
return listed({p_113931, ({ const Value t277102[] = {Value((num(per_113932) / Jmax(0.01, flow2_113933))), Value(45.0), Value(900.0)}; call(G.clamp4_264, undefined, t277102, uint32_t(3)); })});
}
// function 170466
Value w20022(const Call& c) { (void)c;     const Value t278277 = listOf(c[0]); Value i_114270 = element(t278277, 0.0); Value v_114271 = element(t278277, 1.0); 
return listed({i_114270, element(v_114271, 0.0)});
}
// none 171442
Value w20173(const Call& c) { (void)c;      
return TX(15442);
}
// tease 171660
Value w20223(const Call& c) { (void)c;      
return TX(15669);
}
// function 171851
Value w20280(const Call& c) { (void)c;     Value x_114515 = c[0]; 
return get(get(x_114515, NM(116), SITE(186161)), NM(100), SITE(186162));
}
// function 171875
Value w20293(const Call& c) { (void)c;     Value x_114528 = c[0]; 
return Value((equal(get(get(get(x_114528, NM(103), SITE(186194)), NM(2196), SITE(186195)), NM(101), SITE(186196)), TX(3236)) || equal(get(get(get(x_114528, NM(103), SITE(186197)), NM(2196), SITE(186198)), NM(101), SITE(186199)), TX(2593))));
}
// ours2 172485
Value w20343(const Call& c) { Globals& G = *now_; (void)c;     Value i_114610 = c[0]; Value lent2_114611 = c[1]; 
return ({ const Value t278532 = ({ const bool t278530 = !truthy(lent2_114611); !t278530 ? Value(t278530) : ({ const Value t278529[] = {i_114610}; call(G.given_5723, undefined, t278529, uint32_t(1)); }); }); truthy(t278532) ? t278532 : ({ const Value t278531[] = {i_114610}; call(G.carName_5722, undefined, t278531, uint32_t(1)); }); });
}
// the 172486
Value w20344(const Call& c) { Globals& G = *now_; (void)c;     Value i_114612 = c[0]; Value lent2_114613 = c[1]; 
return ({ const Value t278536 = ({ const bool t278534 = !truthy(lent2_114613); !t278534 ? Value(t278534) : ({ const Value t278533[] = {i_114612}; call(G.given_5723, undefined, t278533, uint32_t(1)); }); }); truthy(t278536) ? t278536 : add(TX(3639), ({ const Value t278535[] = {i_114612}; call(G.carName_5722, undefined, t278535, uint32_t(1)); })); });
}
// trapOf 172735
Value w20396(const Call& c) { Globals& G = *now_; (void)c;     Value car3_114704 = c[0]; Value et_114705 = c[1]; Value t278695 = c[2]; if (t278695.undef()) t278695 = Value(2.0); Value dist_114706 = t278695; 
return Value((({ Value t278698 = element(get(({ Value t278696 = G.T5_5721; element(t278696, get(car3_114704, NM(495), SITE(186372))); }), NM(2022), SITE(186373)), dist_114706); (num(t278698) * num(element(get(({ Value t278697 = G.T5_5721; element(t278697, get(car3_114704, NM(495), SITE(186374))); }), NM(2021), SITE(186375)), dist_114706))); }) / num(et_114705)));
}
// function 173143
Value w20484(const Call& c) { (void)c;   const Value line10_114855 = c.fn->held_()[0];  Value l_114856 = c[0]; 
return Value(equal(element(l_114856, 0.0), line10_114855));
}
// function 173330
Value w20570(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_114934 = c.fn->held_()[0];  Value c2_114935 = c[0]; 
return ({ const Value t279144 = ({ const Value t279141[] = {s2_114934, c2_114935}; call(G.fit2_5884, undefined, t279141, uint32_t(2)); }); !truthy(t279144) ? t279144 : ({ const Value t279142 = get(c2_114935, NM(2131), SITE(186701)); ({ const Value t279143[] = {Value(function(w20571, "", 1, {}, 2))}; invoke(t279142, NM(73), SITE(186702), t279143, uint32_t(1)); }); }); });
}
// evening 173447
Value w20587(const Call& c) { Globals& G = *now_; (void)c;     Value s2_114953 = c[0]; Value t279163 = c[1]; if (t279163.undef()) t279163 = Value(1.0); Value n3_114954 = t279163; 
(void)({ const Value t279164[] = {Value(less(get(s2_114953, NM(2172), SITE(186721)), n3_114954, 3)), TX(3198)}; call(G.need2_5892, undefined, t279164, uint32_t(2)); });
(void)({ const Value t279165 = s2_114953; const Value t279167 = get(t279165, NM(2172), SITE(186722)); const double t279168 = (num(t279167) - num(n3_114954)); set(t279165, NM(2172), Value(t279168), SITE(186723)); t279168; });
(void)({ const Value t279169 = G.TALE_5974; ({ const Value t279170[] = {s2_114953}; invoke(t279169, NM(2182), SITE(186724), t279170, uint32_t(1)); }); });
return undefined;
}
// nosponsor 173887
Value w20647(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115141 = c[0]; 
(void)({ const Value t279900[] = {s2_115141}; call(G.free2_5893, undefined, t279900, uint32_t(1)); });
(void)({ const Value t279901 = Value(array()); set(s2_115141, NM(2143), t279901, SITE(187228)); t279901; });
return undefined;
}
// price 174253
Value w20683(const Call& c) { (void)c;      
return Value(750.0);
}
// hopeless 174266
Value w20694(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115257 = c[0]; 
return Value((((!!truthy(get(s2_115257, NM(2174), SITE(187640))) && less(get(get(s2_115257, NM(2174), SITE(187641)), NM(12), SITE(187642)), Value(4000.0), 1)) && ({ Value t280390 = get(get(s2_115257, NM(2174), SITE(187643)), NM(12), SITE(187644)); less(t280390, Value((num(({ const Value t280387[] = {({ const Value t280388 = get(s2_115257, NM(1508), SITE(187645)); ({ const Value t280389[] = {G.worth_8241}; invoke(t280388, NM(16), SITE(187646), t280389, uint32_t(1)); }); })}; call(G.sum3_5704, undefined, t280387, uint32_t(1)); })) * 0.8)), 1); })) && less(get(s2_115257, NM(2105), SITE(187647)), Value(300.0), 0)));
}
// function 174513
Value w20724(const Call& c) { Globals& G = *now_; (void)c;   const double mine7_115309 = num(c.fn->held_()[0]);  Value i2_115312 = c[0]; 
return ({ const Value t280505 = ({ const Value t280504 = element(G.T5_5721, i2_115312); !truthy(t280504) ? t280504 : Value(((num(element(get(element(G.T5_5721, i2_115312), NM(2021), SITE(187743)), 2.0)) / mine7_115309) > 0.9)); }); !truthy(t280505) ? t280505 : Value(((num(element(get(element(G.T5_5721, i2_115312), NM(2021), SITE(187744)), 2.0)) / mine7_115309) < 1.3)); });
}
// paid 175409
Value w20765(const Call& c) { (void)c;     Value q2_115400 = c[0]; Value s2_115401 = c[1]; 
Value l_115402 = ({ const Value t280673 = ({ const Value t280671 = ({ const Value t280670 = get(q2_115400, NM(2232), SITE(187931)); truthy(t280670) ? t280670 : Value(array()); }); ({ const Value t280672[] = {global(NM(332), SITE(187932))}; invoke(t280671, NM(70), SITE(187933), t280672, uint32_t(1)); }); }); ({ const Value t280674[] = {Value(function(w20766, "", 1, {q2_115400, s2_115401}, 2))}; invoke(t280673, NM(16), SITE(187934), t280674, uint32_t(1)); }); });
return (less(lengthOf(l_115402, SITE(187937)), Value(1.0), 1) ? glue({element(l_115402, 0.0), TX(16274), ({ const Value t280677 = ({ const Value t280675 = l_115402; ({ const Value t280676[] = {Value(1.0)}; invoke(t280675, NM(74), SITE(187935), t280676, uint32_t(1)); }); }); ({ const Value t280678[] = {TX(2834)}; invoke(t280677, NM(17), SITE(187936), t280678, uint32_t(1)); }); }), TX(16275)}) : TX(2));
}
// function 175548
Value w20853(const Call& c) { (void)c;   const Value c2_115544 = c.fn->held_()[0];  Value f3_115584 = c[0]; 
return Value(!equal(f3_115584, get(c2_115544, NM(2139), SITE(188976))));
}
// add11 175884
bool f20966(Value k_115816, bool yes_115817, double need3_115818, Value n3_115809, double q2_115810) { 
(void)({ const Value t282485 = (yes_115817 ? add(({ const Value t282484 = element(n3_115809, k_115816); truthy(t282484) ? t282484 : Value(0.0); }), Value(q2_115810)) : Value(0.0)); put(n3_115809, k_115816, t282485); t282485; });
return less(element(n3_115809, k_115816), Value(need3_115818), 3);
}
// LOW 176084
Value w21000(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.LOW11_5999);
}
// function 177095
Value w21083(const Call& c) { (void)c;   const Value c2_116131 = c.fn->held_()[0];  Value p_116132 = c[0]; 
return ({ Value t283297 = get(get(get(get(c2_116131, NM(876), SITE(190773)), NM(81), SITE(190774)), NM(2406), SITE(190775)), NM(4), SITE(190776)); Value t283298 = get(get(get(get(c2_116131, NM(876), SITE(190777)), NM(81), SITE(190778)), NM(2406), SITE(190779)), NM(140), SITE(190780)); Value t283299 = get(c2_116131, NM(103), SITE(190781)); f6011(p_116132, t283297, t283298, t283299, get(c2_116131, NM(174), SITE(190782)), TX(2603)); });
}
// function 177341
Value w21166(const Call& c) { (void)c;   const Value x_116244 = c.fn->held_()[0]; const Value d_116245 = c.fn->held_()[1];  Value p_116246 = c[0]; 
return ({ const Value t283511 = p_116246; ({ const Value t283512[] = {Value((num(x_116244) - (num(d_116245) * 0.78))), Value(0.0), Value(function(w21167, "", 1, {}, 2)), Value(0.0), d_116245, Value(1.0)}; invoke(t283511, NM(664), SITE(191022), t283512, uint32_t(6)); }); });
}
// lies2 177357
Value w21170(const Call& c) { (void)c;     Value t_116251 = c[0]; Value who3_116252 = c[1]; Value x_116253 = c[2]; Value d_116254 = c[3]; Value t283518 = c[4]; if (t283518.undef()) t283518 = Value(object()); Value o_116255 = t283518; 
return ({ Obj* t283519 = object(7); t283519->put(NM(425), who3_116252); t283519->put(NM(7), x_116253); t283519->put(NM(370), d_116254); t283519->put(NM(361), TX(16800)); t283519->put(NM(174), t_116251); t283519->put(NM(176), Value(1.0)); copyInto(t283519, o_116255); Value{t283519}; });
}
// rest 178536
Value w21349(const Call& c) { Globals& G = *now_; (void)c;      
return G.rest4_6179;
}
// function 178989
Value w21392(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_116724 = c.fn->held_()[0];  Value p_116739 = c[0]; 
(void)({ const Value t284809 = p_116739; ({ const Value t284810[] = {Value(0.0), Value(0.0), Value(0.7), Value(0.36), TX(315), G.INK12_6120, Value(0.01)}; invoke(t284809, NM(61), SITE(191948), t284810, uint32_t(7)); }); });
(void)({ const Value t284811 = p_116739; ({ const Value t284812[] = {Value(toStr(get(get(c2_116724, NM(103), SITE(191949)), NM(1867), SITE(191950)))), Value(0.35), Value(0.1), Value(0.2), TX(16961), TX(11), Value(600.0)}; invoke(t284811, NM(174), SITE(191951), t284812, uint32_t(7)); }); });
return undefined;
}
// hired 179892
Value w21497(const Call& c) { Globals& G = *now_; (void)c;     Value a2_117006 = c[0]; Value H7_117007 = c[1]; 
return (truthy(({ const Value t285596[] = {H7_117007, TX(2343)}; call(G.has9_6155, undefined, t285596, uint32_t(2)); })) ? a2_117006 : ({ Obj* t285595 = object(2); copyInto(t285595, a2_117006); t285595->put(NM(81), Value(function(w21498, "at", 1, {a2_117006}, 2))); Value{t285595}; }));
}
// at 182120
Value w21728(const Call& c) { (void)c;   const Value w_117615 = c.fn->held_()[0]; const double way4_117614 = num(c.fn->held_()[1]); const Value t1_117616 = c.fn->held_()[2]; const Value P15_117613 = c.fn->held_()[3]; const Value c2_117612 = c.fn->held_()[4];  Value t_117617 = c[0]; 
Value m3_117618 = ({ const Value t287065 = w_117615; ({ const Value t287066[] = {t_117617}; invoke(t287065, NM(81), SITE(193437), t287066, uint32_t(1)); }); }); bool got_117619 = ((way4_117614 == 0.0) ? less(t_117617, add(t1_117616, Value(4.4)), 1) : ((way4_117614 == 1.0) ? less(t_117617, ({ Value t287068 = add(t1_117616, Value(5.4)); add(t287068, Value((({ Value t287067 = add(get(P15_117613, NM(61), SITE(193438)), Value(0.52)); (num(t287067) - num(get(P15_117613, NM(715), SITE(193439)))); }) / 1.15))); }), 1) : less(t_117617, ({ Value t287070 = add(t1_117616, Value(4.0)); add(t287070, Value((({ double t287069 = (num(get(P15_117613, NM(186), SITE(193440))) - 0.4); (t287069 - num(get(P15_117613, NM(715), SITE(193441)))); }) / 1.15))); }), 1)));
if (got_117619) {
(void)({ const Value t287071 = TX(1579); set(m3_117618, NM(84), t287071, SITE(193442)); t287071; });
}
return made(SHAPE(2931), {m3_117618, ({ Obj* t287072 = object(3); t287072->put(NM(4348), Value(((way4_117614 == 1.0) && less(t_117617, Value(5.0), 1)))); t287072->put(NM(4350), Value((((way4_117614 == 1.0) && less(t_117617, add(t1_117616, Value(5.0)), 1)) && less(t_117617, add(t1_117616, Value(12.0)), 0)))); copyInto(t287072, (((way4_117614 == 1.0) && !got_117619) ? made(SHAPE(994), {TX(966)}) : Value(0.0))); Value{t287072}; }), (((way4_117614 == 2.0) && !got_117619) ? listed({Value(function(w21729, "", 1, {P15_117613, c2_117612}, 2))}) : Value(array()))});
}
// function 182149
Value w21740(const Call& c) { Globals& G = *now_; (void)c;     Value p2_117649 = c[0]; 
return ({ const Value t287128[] = {p2_117649}; call(G.creeper_2420, undefined, t287128, uint32_t(1)); });
}
// function 182250
Value w21774(const Call& c) { (void)c;   const Value t_117738 = c.fn->held_()[0]; const Value t0_117737 = c.fn->held_()[1]; const Value x_117735 = c.fn->held_()[2]; const Value G22_117734 = c.fn->held_()[3];  Value p_117740 = c[0]; 
double u_117741 = (((num(t_117738) - num(t0_117737)) - 3.2) / 0.8); double z_117742 = (0.09 * std::sin((u_117741 * M_PI)));
(void)({ const Value t287341 = p_117740; ({ const Value t287342[] = {listed({listed({Value(((num(x_117735) - 0.42) - z_117742)), Value((num(get(G22_117734, NM(227), SITE(193673))) * 0.72))}), listed({Value(((num(x_117735) - 0.42) + z_117742)), Value((num(get(G22_117734, NM(227), SITE(193674))) * 0.72))})}), TX(309), Value(0.012)}; invoke(t287341, NM(117), SITE(193675), t287342, uint32_t(3)); }); });
(void)({ const Value t287343 = p_117740; ({ const Value t287344[] = {listed({listed({Value((num(x_117735) - 0.42)), Value(((num(get(G22_117734, NM(227), SITE(193676))) * 0.72) - z_117742))}), listed({Value((num(x_117735) - 0.42)), Value(((num(get(G22_117734, NM(227), SITE(193677))) * 0.72) + z_117742))})}), TX(309), Value(0.012)}; invoke(t287343, NM(117), SITE(193678), t287344, uint32_t(3)); }); });
return undefined;
}
// function 182385
Value w21811(const Call& c) { Globals& G = *now_; (void)c;   const Value t_117857 = c.fn->held_()[0]; const Value t0_117855 = c.fn->held_()[1]; const bool shut3_117859 = truthy(c.fn->held_()[2]);  Value p2_117861 = c[0]; 
return ({ const Value t287688[] = {p2_117861, made(SHAPE(2997), {Value((less(t_117857, Value((num(t0_117855) - 0.5)), 1) && !shut3_117859)), Value((less(t_117857, add(t0_117855, Value(1.0)), 1) ? 1.0 : 0.0))})}; call(G.torquecase_2460, undefined, t287688, uint32_t(2)); });
}
// function 182413
Value w21818(const Call& c) { Globals& G = *now_; (void)c;     Value c2_117876 = c[0]; 
const Value t287723 = c2_117876; needObject(t287723); Value P15_117877 = get(t287723, NM(876), SITE(193971)); Value G22_117878 = get(t287723, NM(703), SITE(193972)); double d_117879 = (truthy(get(G22_117878, NM(148), SITE(193973))) ? 1.0 : (-1.0)); Value x_117880 = add(get(G22_117878, NM(186), SITE(193974)), Value((d_117879 * 0.95))); double b_117881 = 1.0; double UP3_117882 = 3.62; double t1_117883 = (b_117881 + UP3_117882); Value w_117884 = ({ const Value t287724[] = {TX(3159), get(P15_117877, NM(715), SITE(193975))}; construct(G.Way2_6032, t287724, uint32_t(2)); });
(void)({ const Value t287731 = ({ const Value t287729 = ({ const Value t287727 = ({ const Value t287725 = w_117884; ({ const Value t287726[] = {Value((-1.0))}; invoke(t287725, NM(169), SITE(193976), t287726, uint32_t(1)); }); }); ({ const Value t287728[] = {TX(4390), Value((t1_117883 + 0.3)), made(SHAPE(181), {TX(31)})}; invoke(t287727, NM(1131), SITE(193977), t287728, uint32_t(3)); }); }); ({ const Value t287730[] = {add(x_117880, Value(0.5)), Value(1.2)}; invoke(t287729, NM(1127), SITE(193978), t287730, uint32_t(2)); }); }); ({ const Value t287732[] = {Value((-1.0))}; invoke(t287731, NM(169), SITE(193979), t287732, uint32_t(1)); }); });
(void)({ const Value t287739 = ({ const Value t287737 = ({ const Value t287735 = ({ const Value t287733 = w_117884; ({ const Value t287734[] = {TX(117), Value(2.8), made(SHAPE(181), {TX(11933)})}; invoke(t287733, NM(1131), SITE(193980), t287734, uint32_t(3)); }); }); ({ const Value t287736[] = {TX(1209), Value(0.6)}; invoke(t287735, NM(1131), SITE(193981), t287736, uint32_t(2)); }); }); ({ const Value t287738[] = {get(P15_117877, NM(715), SITE(193982)), Value(1.2)}; invoke(t287737, NM(1127), SITE(193983), t287738, uint32_t(2)); }); }); ({ const Value t287740[] = {Value((-1.0))}; invoke(t287739, NM(169), SITE(193984), t287740, uint32_t(1)); }); });
Value t3_117885 = add(get(w_117884, NM(174), SITE(193985)), Value(0.3)); double DOWN4_117886 = 2.4;
(void)({ const Value t287743 = ({ const Value t287741 = w_117884; ({ const Value t287742[] = {TX(4390), Value((DOWN4_117886 + 1.1)), made(SHAPE(181), {TX(31)})}; invoke(t287741, NM(1131), SITE(193986), t287742, uint32_t(3)); }); }); invoke(t287743, NM(101), SITE(193987), nullptr, uint32_t(0)); });

return made(SHAPE(2930), {get(w_117884, NM(174), SITE(193988)), Value(array()), listed({listed({Value(b_117881), TX(4726), Value(0.0), Value(0.5)}), listed({add(t3_117885, Value(0.15)), TX(4241), Value(0.0), Value(0.5), Value((num(add(t3_117885, Value(DOWN4_117886))) - 0.08))})}), Value(function(w21820, "at", 1, {w_117884, Value(b_117881), Value(UP3_117882), t3_117885, Value(DOWN4_117886)}, 2))});
}
// function 182428
Value w21823(const Call& c) { (void)c;     Value q2_117897 = c[0]; Value n3_117898 = c[1]; 
return Value((Jmod(num(n3_117898), 3.0) < 2.0));
}
// function 183776
Value w22020(const Call& c) { Globals& G = *now_; (void)c;     Value p2_118460 = c[0]; 
(void)({ const Value t289762[] = {p2_118460}; call(G.brick_2466, undefined, t289762, uint32_t(1)); });
(void)({ const Value t289763 = p2_118460; ({ const Value t289764[] = {Value(0.04), Value(0.065), Value(function(w22021, "", 1, {}, 2))}; invoke(t289763, NM(664), SITE(195980), t289764, uint32_t(3)); }); });
return undefined;
}
// function 183905
Value w22057(const Call& c) { (void)c;     Value l_118525 = c[0]; 
return Value(equal(get(l_118525, NM(1221), SITE(196190)), TX(3354)));
}
// function 183911
Value w22058(const Call& c) { (void)c;   const Value id_118516 = c.fn->held_()[0];  Value c3_118526 = c[0]; 
return Value(({ Value t289994 = get(c3_118526, NM(80), SITE(196191)); equal(t289994, Value(num(id_118516))); }));
}
// function 184092
Value w22085(const Call& c) { (void)c;   const Value p2_118603 = c.fn->held_()[0];  Value s2_118604 = c[0]; Value n3_118605 = c[1]; 
return ({ const Value t290198 = p2_118603; ({ const Value t290199[] = {s2_118604, Value(0.0), Value((0.19 - (num(n3_118605) * 0.11))), Value(0.085), TX(17341), TX(11), Value(600.0)}; invoke(t290198, NM(174), SITE(196392), t290199, uint32_t(7)); }); });
}
// title 184519
Value w22158(const Call& c) { Globals& G = *now_; (void)c;     Value d_118784 = c[0]; 
return made(SHAPE(2962), {glue({get(d_118784, NM(2294), SITE(196606)), TX(17393), get(d_118784, NM(678), SITE(196607))}), listed({({ const Value t290502[] = {d_118784, made(SHAPE(3042), {TX(3334), Value(17.7), Value(0.0), Value(function(w22159, "play", 1, {d_118784}, 2))})}; call(G.at17_6375, undefined, t290502, uint32_t(2)); })})});
}
// pools4 184782
Value w22204(const Call& c) { (void)c;     Value p_118898 = c[0]; Value l_118899 = c[1]; 
for (Walk t290848(l_118899); t290848.next();) { const Value t290849 = listOf(t290848.now()); Value a2_118900 = element(t290849, 0.0); Value y_118901 = element(t290849, 1.0); Value r4_118902 = element(t290849, 2.0);
(void)({ const Value t290850 = p_118898; ({ const Value t290851[] = {Value(0.5), Value(function(w22205, "", 0, {p_118898, r4_118902, a2_118900, y_118901}, 2))}; invoke(t290850, NM(1191), SITE(196887), t290851, uint32_t(2)); }); });
}
return undefined;
}
// sleep 185640
Value w22315(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(220), SITE(197620)))) {
return Value(false);
}
(void)({ const Value t292072 = null; set(self, NM(1427), t292072, SITE(197621)); t292072; });
(void)({ const Value t292073 = self; invoke(t292073, NM(2334), SITE(197622), nullptr, uint32_t(0)); });
(void)({ const Value t292074 = null; set(self, NM(220), t292074, SITE(197623)); t292074; });
(void)({ const Value t292075 = self; ({ const Value t292076[] = {TX(17583)}; invoke(t292075, NM(233), SITE(197624), t292076, uint32_t(1)); }); });
(void)({ const bool t292077 = true; set(self, NM(1390), Value(t292077), SITE(197625)); t292077; });
(void)({ const Value t292078 = self; invoke(t292078, NM(2168), SITE(197626), nullptr, uint32_t(0)); });
return Value(true);
}
// n0 186297
Value f22378(double s2_119754) { Globals& G = *now_; 
return (truthy(s2_119754) ? add(element(G.LOTTIME_6439, (s2_119754 - 1.0)), Value(0.04)) : Value(0.55));
}
// P15 186376
Value w22405(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value v_119848 = c[0]; 
return ({ const Value t293298 = self; ({ Arr* t293299 = array(2); t293299->push(Value(2.0)); spread(t293299, v_119848); const Value t293299r = invoke(t293298, NM(1044), SITE(198681), t293299->a, uint32_t(t293299->n)); keep(t293299); t293299r; }); });
}
// function 186826
Value w22466(const Call& c) { (void)c;   const Value tip2_120034 = c.fn->held_()[0];  Value p2_120039 = c[0]; 
return ({ const Value t293838 = p2_120039; ({ const Value t293839[] = {Value((num(tip2_120034) * 0.1)), Value((0.11 + (0.03 * num(tip2_120034)))), Value(0.5), Value(0.009)}; invoke(t293838, NM(239), SITE(199098), t293839, uint32_t(4)); }); });
}
// bands 187170
Value w22507(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_120236 = c[0]; Value a2_120237 = c[1]; Value b_120238 = c[2]; Value sway2_120239 = c[3]; 
double n3_120240 = Jmin(10.0, num(lengthOf(get(get(self, NM(550), SITE(199395)), NM(2493), SITE(199396)), SITE(199397))));
(void)({ const Value t294315 = p_120236; ({ const Value t294316[] = {a2_120237, b_120238, Value(function(w22508, "", 1, {Value(n3_120240)}, 2)), sway2_120239}; invoke(t294315, NM(664), SITE(199398), t294316, uint32_t(4)); }); });
return undefined;
}
// ptip 187820
Value w22606(const Call& c) { (void)c;     Value q2_120597 = c[0]; 
return made(SHAPE(3087), {Value(5.0), Value((-0.66)), Value(8.0), listed({Value(232.0), Value(218.0), Value(192.0)}), listed({listed({Value(2.5), Value(1.9), Value(2.8), Value(1.0), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.22)})}), listed({listed({Value(0.3), TX(4809), Value((-4.0)), Value(0.7)}), listed({Value(2.6), TX(4707), Value((-5.0)), Value(0.6)}), listed({Value(4.6), TX(4707), Value((-6.0)), Value(0.4)}), listed({Value(5.4), TX(1405), Value((-12.0)), Value(0.4)})}), Value(function(w22607, "back", 3, {}, 2)), Value(function(w22608, "live", 2, {}, 2))});
}
// salt 190055
Value w22950(const Call& c) { (void)c;      
return made(SHAPE(3172), {Value(7.4), Value(0.7), listed({Value(252.0), Value(246.0), Value(236.0)}), listed({listed({Value(1.0), TX(5029), Value((-20.0)), Value(0.1), Value(0.9)})}), Value(function(w22951, "back", 3, {}, 2)), Value(function(w22952, "live", 3, {}, 2))});
}
// function 190593
Value w23052(const Call& c) { Globals& G = *now_; (void)c;     Value p2_121892 = c[0]; 
return ({ const Value t298714 = p2_121892; ({ const Value t298715[] = {Value(0.0), Value(0.0), Value(0.5), Value(0.26), TX(18504), G.INK22_6571, Value(0.0), Value(0.004)}; invoke(t298714, NM(61), SITE(201403), t298715, uint32_t(8)); }); });
}
// live 191010
Value w23140(const Call& c) { Globals& G = *now_; (void)c;     Value p_122164 = c[0]; Value t_122165 = c[1]; Value q3_122166 = c[2]; 
double y_122167 = (num(get(q3_122166, NM(542), SITE(201702))) * 0.47); double r4_122168 = Jmin(0.42, (num(get(q3_122166, NM(542), SITE(201703))) * 0.4));
(void)({ const Value t299341 = p_122164; ({ const Value t299342[] = {Value(0.82), Value((y_122167 - 0.02)), Value((r4_122168 * 1.02)), TX(18599), Value(0.0)}; invoke(t299341, NM(171), SITE(201704), t299342, uint32_t(5)); }); });
(void)({ const Value t299343[] = {p_122164, Value(0.8), Value(y_122167), Value(r4_122168), Value(10.0), Value(0.0), made(SHAPE(2915), {(truthy(get(q3_122166, NM(780), SITE(201705))) ? Value(5.0) : t_122165)})}; call(G.clockface_6590, undefined, t299343, uint32_t(7)); });
(void)({ const Value t299344 = p_122164; ({ const Value t299345[] = {TX(13861), Value(0.8), Value((y_122167 - (r4_122168 * 0.42))), Value((r4_122168 * 0.16)), TX(18121), TX(11), Value(500.0)}; invoke(t299344, NM(174), SITE(201706), t299345, uint32_t(7)); }); });
(void)({ const Value t299346[] = {p_122164, t_122165, Value(1.24), Value((y_122167 + 0.12)), Value(0.16), Value(1.9)}; call(G.moth_6568, undefined, t299346, uint32_t(6)); });
(void)({ const Value t299347[] = {p_122164, Value(((num(t_122165) * 0.8) + 5.0)), Value(0.42), Value((y_122167 + 0.2)), Value(0.2), Value(1.6)}; call(G.moth_6568, undefined, t299347, uint32_t(6)); });
return undefined;
}
// main 192884
Value w23489(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_123122 = c[0]; Value t302205 = c[1]; if (t302205.undef()) t302205 = TX(2); Value small11_123123 = t302205; 
if (!truthy(c2_123122)) {
return TX(2);
}
double n3_123124 = (num(({ const Value t302206 = get(self, NM(100), SITE(204148)); ({ const Value t302207[] = {c2_123122}; invoke(t302206, NM(2), SITE(204149), t302207, uint32_t(1)); }); })) - 1.0);
return glue({TX(18954), Value(n3_123124), TX(14225), (truthy(get(c2_123122, NM(442), SITE(204150))) ? TX(2956) : TX(2)), TX(5141), ({ const Value t302208[] = {get(c2_123122, NM(2168), SITE(204151))}; call(G.h3_6718, undefined, t302208, uint32_t(1)); }), (truthy(({ const Value t302210[] = {c2_123122}; call(G.sum4_6721, undefined, t302210, uint32_t(1)); })) ? glue({TX(18955), ({ const Value t302209[] = {c2_123122}; call(G.sum4_6721, undefined, t302209, uint32_t(1)); }), TX(66)}) : TX(2)), (truthy(({ const Value t302213 = get(c2_123122, NM(442), SITE(204153)); truthy(t302213) ? t302213 : small11_123123; })) ? glue({TX(2962), ({ const Value t302211[] = {({ const Value t302212 = get(c2_123122, NM(442), SITE(204152)); truthy(t302212) ? t302212 : small11_123123; })}; call(G.h3_6718, undefined, t302211, uint32_t(1)); }), TX(2963)}) : TX(2)), TX(5147)});
}
// freshTune 193313
Value w23633(const Call& c) { Globals& G = *now_; (void)c;     Value c2_123422 = c[0]; 
return made(SHAPE(3270), {Value(1.0), Value(1.0), Value(1.0), Value(Jmax(0.3, num(get(c2_123422, NM(2551), SITE(205138))))), Value(0.0), Value(0.0), Value(1.0), get(({ const Value t303218[] = {get(c2_123422, NM(1266), SITE(205139))}; call(G.tankOf_27, undefined, t303218, uint32_t(1)); }), NM(2666), SITE(205140)), ({ const Value t303219 = get(get(c2_123422, NM(1266), SITE(205141)), NM(2025), SITE(205142)); ({ const Value t303220[] = {Value(function(w23634, "", 0, {}, 2))}; invoke(t303219, NM(16), SITE(205143), t303220, uint32_t(1)); }); })});
}
// handTo 194145
Value w23701(const Call& c) { Globals& G = *now_; (void)c;     Value to2_123525 = c[0]; Value e_123526 = c[1]; 
(void)(G.passing_6830 = true);
(void)({ const Value t303785 = to2_123525; ({ const Value t303786[] = {({ const Value t303787[] = {TX(5106), made(SHAPE(3273), {get(e_123526, NM(2563), SITE(205666)), get(e_123526, NM(2558), SITE(205667)), get(e_123526, NM(2559), SITE(205668)), get(e_123526, NM(2675), SITE(205669)), Value(true)})}; construct(global(NM(2679), SITE(205670)), t303787, uint32_t(2)); })}; invoke(t303785, NM(2607), SITE(205671), t303786, uint32_t(1)); }); });
(void)(G.passing_6830 = false);
return undefined;
}
// noLamps 194499
Value w23749(const Call& c) { Globals& G = *now_; (void)c;      
return Value((G.shut2_6774 || (!less(get(get(G.host4_6740, NM(219), SITE(205978)), NM(449), SITE(205979)), Value(0.0), 1) && ({ ({ const Value t304097[] = {TX(19244), TX(2), Value(1400.0)}; call(G.say4_8449, undefined, t304097, uint32_t(3)); }); (true); }))));
}
// downUp 194676
Value w23780(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t304230[] = {Value(false)}; call(G.walk5_6926, undefined, t304230, uint32_t(1)); });
if (!truthy(G.downFoot_6931)) {
return undefined;
}
(void)(G.downFoot_6931 = Value(false));
if (truthy(({ const double t304231 = G.byDown_6849; !truthy(t304231) ? Value(t304231) : Value(less(get(get(G.host4_6740, NM(219), SITE(206118)), NM(38), SITE(206119)), Value(0.0), 3)); }))) {
(void)call(G.down4_6929, undefined, nullptr, uint32_t(0));
}
(void)(G.byDown_6849 = 0.0);
(void)call(G.foot7_6852, undefined, nullptr, uint32_t(0));
return undefined;
}
// peek 194730
Value w23797(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t304286 = get(G.body2_6733, NM(18), SITE(206165)); ({ const Value t304287[] = {TX(5352)}; invoke(t304286, NM(307), SITE(206166), t304287, uint32_t(1)); }); });
(void)({ const Value t304288[] = {G.peekT_6941}; call(global(NM(1327), SITE(206167)), undefined, t304288, uint32_t(1)); });
(void)(G.peekT_6941 = ({ const Value t304289[] = {Value(function(w23798, "", 0, {}, 2)), Value(5000.0)}; call(global(NM(223), SITE(206168)), undefined, t304289, uint32_t(2)); }));
return undefined;
}
// function 194736
Value w23799(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_123607 = c.fn->held_()[0];   
(void)(G.woke_6942 = ({ const Value t304292 = global(NM(218), SITE(206171)); invoke(t304292, NM(219), SITE(206172), nullptr, uint32_t(0)); }));
if (truthy(({ const bool t304295 = equal(q2_123607, TX(14099)); !t304295 ? Value(t304295) : ({ const Value t304293 = get(G.body2_6733, NM(18), SITE(206173)); ({ const Value t304294[] = {TX(5057)}; invoke(t304293, NM(2081), SITE(206174), t304294, uint32_t(1)); }); }); }))) {
(void)call(G.peek_6943, undefined, nullptr, uint32_t(0));
}
return undefined;
}
// function 194740
Value w23800(const Call& c) { Globals& G = *now_; (void)c;     Value q2_123608 = c[0]; 
return ({ const Value t304296[] = {q2_123608}; call(G.__6732, undefined, t304296, uint32_t(1)); });
}
// function 195233
Value w23895(const Call& c) { Globals& G = *now_; (void)c;     const Value t304805 = listOf(c[0]); Value k_123759 = element(t304805, 0.0); Value n3_123760 = element(t304805, 1.0); 
return glue({TX(19382), (equal(G.openK_6988, k_123759) ? TX(2977) : TX(2)), TX(19383), k_123759, TX(2980), n3_123760, TX(2952), f23893(k_123759), TX(19341), n3_123760, TX(19384), f23893(k_123759), TX(19004)});
}
// function 195247
Value w23908(const Call& c) { Globals& G = *now_; (void)c;   const Value fr_123769 = c.fn->held_()[0]; const Value m3_123768 = c.fn->held_()[1];  Value k_123775 = c[0]; 
const Value t304871 = listOf(({ const Value t304869 = G.RULES_4792; ({ const Value t304870[] = {Value(function(w23909, "", 1, {k_123775}, 2))}; invoke(t304869, NM(208), SITE(206682), t304870, uint32_t(1)); }); })); Value name_123776 = element(t304871, 1.0); Value o_123777 = element(t304871, 2.0); Value note2_123778 = element(t304871, 4.0);
return ({ const Value t304872[] = {add(TX(19285), k_123775), (equal(k_123775, TX(113)) ? TX(19414) : (equal(k_123775, TX(13949)) ? TX(19415) : name_123776)), o_123777, element(get(G.S43_6759, NM(2536), SITE(206683)), k_123775), add(note2_123778, (truthy(({ const Value t304873 = fr_123769; ({ const Value t304874[] = {k_123775}; invoke(t304873, NM(443), SITE(206684), t304874, uint32_t(1)); }); })) ? TX(19416) : TX(2))), (truthy(({ const Value t304875 = m3_123768; ({ const Value t304876[] = {k_123775}; invoke(t304875, NM(443), SITE(206685), t304876, uint32_t(1)); }); })) ? TX(5181) : TX(2))}; call(G.ask_7005, undefined, t304872, uint32_t(6)); });
}
// function 196037
Value w24047(const Call& c) { Globals& G = *now_; (void)c;   const Value send2_123937 = c.fn->held_()[0];  Value k_123938 = c[0]; Value v_123939 = c[1]; Value over25_123940 = c[2]; 
return (truthy(({ const Value t305801 = ({ const bool t305800 = equal(k_123938, TX(5198)); !t305800 ? Value(t305800) : get(G.onGrid2_6813, NM(1567), SITE(207457)); }); !truthy(t305801) ? t305801 : Value(!truthy(get(v_123939, NM(2230), SITE(207458)))); })) ? ({ 0.0; undefined; }) : (truthy(({ const bool t305799 = G.shut2_6774; !t305799 ? Value(t305799) : ({ const Value t305798 = ({ const Value t305787 = G.CAR3_7082; ({ const Value t305788[] = {k_123938}; invoke(t305787, NM(84), SITE(207453), t305788, uint32_t(1)); }); }); truthy(t305798) ? t305798 : Value((equal(k_123938, TX(3008)) && ((equal(({ Value t305790; t305790 = ({ const Value t305791 = v_123939; if (t305791.none()) goto L305789; get(t305791, NM(152), SITE(207454)); }); L305789: t305790; }), Value(6.0)) || equal(({ Value t305793; t305793 = ({ const Value t305794 = v_123939; if (t305794.none()) goto L305792; get(t305794, NM(152), SITE(207455)); }); L305792: t305793; }), Value(70.0))) || equal(({ Value t305796; t305796 = ({ const Value t305797 = v_123939; if (t305797.none()) goto L305795; get(t305797, NM(152), SITE(207456)); }); L305795: t305796; }), Value(75.0))))); }); })) ? ({ 0.0; undefined; }) : ({ const Value t305786[] = {k_123938, v_123939, over25_123940}; call(send2_123937, undefined, t305786, uint32_t(3)); })));
}
// inMenu 196415
Value w24125(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t306096 = ({ const Value t306095 = ({ const bool t306094 = (!!truthy(G.hello_6980) || !truthy(get(G.S43_6759, NM(2546), SITE(207740)))); t306094 ? Value(t306094) : call(G.away2_7074, undefined, nullptr, uint32_t(0)); }); truthy(t306095) ? t306095 : Value(!!truthy(G.sheet9_6983)); }); truthy(t306096) ? t306096 : call(G.open9_7116, undefined, nullptr, uint32_t(0)); });
}
// function 196584
Value w24185(const Call& c) { Globals& G = *now_; (void)c;      
(void)call(G.aUp_6916, undefined, nullptr, uint32_t(0));
(void)f6846(Value(false));
return undefined;
}
// hint2 196742
Value w24211(const Call& c) { Globals& G = *now_; (void)c;     Value e_124097 = c[0]; Value a2_124098 = c[1]; 
Value n3_124099 = (truthy(a2_124098) ? ({ const Value t306522 = G.pad2_7148; ({ const Value t306523[] = {element(get(G.pad2_7148, NM(16), SITE(207989)), a2_124098)}; invoke(t306522, NM(91), SITE(207990), t306523, uint32_t(1)); }); }) : TX(2));
if (!equal(get(get(e_124097, NM(105), SITE(207991)), NM(969), SITE(207992)), n3_124099)) {
(void)({ const Value t306524 = n3_124099; set(get(e_124097, NM(105), SITE(207993)), NM(969), t306524, SITE(207994)); t306524; });
}
return undefined;
}
void endOf4() {}
extern const Place PLACES4[] = {{(const void*)f86, "traffic.js:21 glass"},
{(const void*)w122, "traffic.js:350 function"},
{(const void*)f278, "carart.js:1448 at19"},
{(const void*)w292, "carart.js:1461 function"},
{(const void*)w317, "carart.js:1529 function"},
{(const void*)f358, "carart.js:1644 lens5"},
{(const void*)f420, "flow.js:16 gust"},
{(const void*)w450, "mould.js:24 function"},
{(const void*)w492, "germanykit.js:19 flood"},
{(const void*)w563, "germanchurches.js:51 function"},
{(const void*)f578, "pumproofs.js:58 P15"},
{(const void*)w634, "germanyland.js:114 function"},
{(const void*)w637, "germanyland.js:119 function"},
{(const void*)f659, "bends.js:18 near15"},
{(const void*)f693, "road.js:128 turnOf4"},
{(const void*)w702, "road.js:134 function"},
{(const void*)f707, "road.js:143 again4"},
{(const void*)f754, "road.js:32 prev"},
{(const void*)w1086, "fauna.js:195 function"},
{(const void*)f1106, "fauna.js:280 edge7"},
{(const void*)w1127, "wildkin.js:55 function"},
{(const void*)w1215, "stationkinds.js:144 function"},
{(const void*)f1269, "restplace.js:23 at19"},
{(const void*)f1274, "restplace.js:26 run9"},
{(const void*)w1474, "stationlocal.js:139 function"},
{(const void*)w1554, "stationwild.js:24 function"},
{(const void*)w1672, "stationrest.js:16 function"},
{(const void*)g1691, "stationrest.js:52 function"}, {(const void*)w1691, "stationrest.js:52 function"},
{(const void*)g1759, "stationmoonrest.js:18 function"}, {(const void*)w1759, "stationmoonrest.js:18 function"},
{(const void*)g1760, "stationmoonrest.js:22 function"}, {(const void*)w1760, "stationmoonrest.js:22 function"},
{(const void*)g1802, "stationplays.js:24 pee"}, {(const void*)w1802, "stationplays.js:24 pee"},
{(const void*)g1847, "stationmoon.js:21 function"}, {(const void*)w1847, "stationmoon.js:21 function"},
{(const void*)g1849, "stationmoon.js:25 function"}, {(const void*)w1849, "stationmoon.js:25 function"},
{(const void*)g1860, "stationmoon.js:30 function"}, {(const void*)w1860, "stationmoon.js:30 function"},
{(const void*)f1903, "stationway.js:33 bodies3"},
{(const void*)f2008, "weather.js:56 filled"},
{(const void*)f2155, "roadpaint.js:63 to2"},
{(const void*)w2196, "roadpaint.js:86 function"},
{(const void*)f2234, "light.js:125 mul3"},
{(const void*)f2285, "roadview.js:374 wallOf"},
{(const void*)w2345, "roadview.js:479 under_2"},
{(const void*)f2432, "roadview.js:625 littles13"},
{(const void*)f2472, "roadview.js:726 flush2"},
{(const void*)f2509, "roadview.js:781 street9"},
{(const void*)f2518, "roadview.js:795 plate6"},
{(const void*)f2570, "roadview.js:192 turn8"}, {(const void*)w2570, "roadview.js:192 turn8"},
{(const void*)w2597, "roadview.js:218 function"},
{(const void*)w2621, "roadview.js:308 function"},
{(const void*)w2674, "roadview.js:721 function"},
{(const void*)w2714, "roadview.js:951 function"},
{(const void*)f2736, "alpsland.js:50 X"}, {(const void*)w2736, "alpsland.js:50 X"},
{(const void*)f2738, "alpsland.js:50 area6"},
{(const void*)f2830, "nevadaland.js:46 at19"},
{(const void*)w3029, "africaview.js:141 road2"},
{(const void*)f3118, "asiaview.js:182 r4"},
{(const void*)f3189, "asiaplaces.js:109 windows3"},
{(const void*)w3236, "africaplaces.js:97 function"},
{(const void*)f3289, "floridaview.js:304 at19"},
{(const void*)w3346, "floridaplaces.js:116 function"},
{(const void*)f3535, "mooncity.js:175 r4"},
{(const void*)w3674, "moonlockview.js:127 function"},
{(const void*)w3761, "japankit.js:154 function"},
{(const void*)f3794, "japantokyo.js:47 put7"},
{(const void*)w3947, "japansights.js:39 function"},
{(const void*)f4023, "stamps.js:70 most2"},
{(const void*)w4139, "earth.js:75 function"},
{(const void*)w4149, "earth.js:82 function"},
{(const void*)w4241, "stand.js:10 function"},
{(const void*)f4258, "stand.js:39 r4"},
{(const void*)f4335, "roofs.js:137 outline3"},
{(const void*)f4389, "borewall.js:8 pool4"},
{(const void*)f4400, "borewall.js:28 girth"},
{(const void*)w4416, "borewall.js:55 function"},
{(const void*)w4592, "form3.js:69 function"},
{(const void*)w4705, "form3.js:190 function"},
{(const void*)w5077, "solid.js:25 front"},
{(const void*)w5158, "solid.js:81 function"},
{(const void*)f5175, "solid.js:88 flip4"}, {(const void*)w5175, "solid.js:88 flip4"},
{(const void*)f5288, "moonview.js:32 put7"},
{(const void*)w5340, "fork.js:16 function"},
{(const void*)w5420, "rival.js:14 function"},
{(const void*)f5430, "body.js:22 touch2"},
{(const void*)w5625, "builder.js:46 function"},
{(const void*)w5692, "story.js:550 function"},
{(const void*)w5723, "careerroad.js:32 function"},
{(const void*)w5850, "career.js:535 function"},
{(const void*)w5922, "career.js:845 function"},
{(const void*)w5959, "career.js:928 function"},
{(const void*)w5983, "career.js:935 function"},
{(const void*)f6089, "shopmarta.js:15 still8"}, {(const void*)w6089, "shopmarta.js:15 still8"},
{(const void*)f6104, "shopway.js:9 aim"},
{(const void*)w6122, "shopunder.js:33 function"},
{(const void*)w6196, "shopollie.js:131 function"},
{(const void*)w6247, "shopdrive.js:42 function"},
{(const void*)w6250, "shopdrive.js:48 function"},
{(const void*)w6300, "shophome.js:64 function"},
{(const void*)f6394, "shopshed.js:182 seizes"}, {(const void*)w6394, "shopshed.js:182 seizes"},
{(const void*)w6439, "shopshed.js:233 function"},
{(const void*)w6471, "shopshed.js:263 function"},
{(const void*)w6571, "shopacts.js:54 at"},
{(const void*)w6637, "shopacts.js:174 function"},
{(const void*)w6649, "shoplife.js:73 function"},
{(const void*)f6653, "shopvoice.js:21 at19"},
{(const void*)w6749, "shopbig.js:72 function"},
{(const void*)f6873, "main.js:555 callCareer"}, {(const void*)w6873, "main.js:555 callCareer"},
{(const void*)w6874, "main.js:567 startHeat"},
{(const void*)w6912, "main.js:815 angle"},
{(const void*)w6945, "units.js:20 name"},
{(const void*)w6947, "units.js:22 num"},
{(const void*)w6949, "units.js:24 fuel"},
{(const void*)w7063, "draw.js:253 function"},
{(const void*)f7092, "draw.js:290 at19"},
{(const void*)w7278, "dials2.js:333 back"},
{(const void*)f7369, "dials.js:68 z"},
{(const void*)w7404, "dials.js:125 point"},
{(const void*)w7421, "dials.js:143 poly"},
{(const void*)w7453, "dials.js:193 live"},
{(const void*)f7501, "dials.js:317 side8"},
{(const void*)w7558, "dials.js:413 P"},
{(const void*)w7571, "dials.js:422 function"},
{(const void*)w7643, "dials.js:583 health"},
{(const void*)w7691, "clocks.js:70 on"},
{(const void*)w7840, "beat.js:12 tick"},
{(const void*)w8020, "threewheel.js:9 unit"},
{(const void*)w8027, "threewheel.js:19 skin"},
{(const void*)w8129, "traffic.js:142 back"},
{(const void*)w8245, "traffic.js:360 nose"},
{(const void*)w8256, "traffic.js:374 nose"},
{(const void*)w8341, "traffic.js:529 function"},
{(const void*)w8422, "traffic.js:660 back"},
{(const void*)w8491, "eight.js:407 front"},
{(const void*)w8705, "young.js:16 secOf"},
{(const void*)w8775, "young.js:613 bonnet"},
{(const void*)w8807, "bikes.js:94 three"},
{(const void*)w8940, "icons.js:200 front"},
{(const void*)w9008, "cars3.js:97 draw"},
{(const void*)w9049, "cars3.js:459 function"},
{(const void*)w9079, "cars2.js:288 front"},
{(const void*)w9093, "groupc.js:3 top"},
{(const void*)w9095, "groupc.js:5 bulb"},
{(const void*)w9098, "groupc.js:6 flick"},
{(const void*)w9118, "groupc.js:191 dash"},
{(const void*)w9123, "hoods.js:7 dim2"},
{(const void*)w9125, "hoods.js:11 pale"},
{(const void*)w9130, "hoods.js:16 function"},
{(const void*)w9341, "sides.js:7 wall"},
{(const void*)w9353, "blades.js:38 to"},
{(const void*)w9366, "peoples.js:20 dots"},
{(const void*)w9368, "peoples.js:21 th"},
{(const void*)w9496, "townside.js:87 function"},
{(const void*)w9532, "mould.js:7 colourOf"},
{(const void*)w9592, "germanyview.js:45 barge"},
{(const void*)w9612, "germanyview.js:88 over2"},
{(const void*)w9665, "germanydom.js:7 bank"},
{(const void*)w9687, "germanydom.js:45 has"},
{(const void*)w9707, "germanydom.js:77 stationhall"},
{(const void*)w9797, "germanystation.js:57 shop"},
{(const void*)w9827, "alpsview.js:7 function"},
{(const void*)w9935, "alpsview.js:162 forester"},
{(const void*)w9966, "germanysights.js:49 storehouses"},
{(const void*)w9987, "germanysights.js:90 panels"},
{(const void*)w10166, "germanylittles.js:38 cyclists"},
{(const void*)w10198, "germanylittles.js:94 function"},
{(const void*)w10273, "roadlean.js:13 at4"},
{(const void*)w10418, "roadfast.js:71 function"},
{(const void*)w10490, "roadsolid.js:60 lean"},
{(const void*)w10548, "roadhand.js:47 fresh"},
{(const void*)w10565, "roadhand.js:79 past"},
{(const void*)w10604, "roadround.js:30 comes"},
{(const void*)w10708, "traffic.js:176 tick"},
{(const void*)w10731, "townlight.js:19 back"},
{(const void*)w11007, "fauna.js:118 function"},
{(const void*)w11012, "wildkin.js:6 P6"},
{(const void*)w11136, "moonsuit.js:17 coat"},
{(const void*)w11146, "stationroom.js:22 function"},
{(const void*)w11152, "stationroom.js:24 function"},
{(const void*)f11272, "roadstop.js:164 past"},
{(const void*)w11318, "stationlocal.js:27 function"},
{(const void*)g11371, "stationplays.js:81 push"}, {(const void*)w11371, "stationplays.js:81 push"},
{(const void*)g11428, "stationplays.js:112 function"}, {(const void*)w11428, "stationplays.js:112 function"},
{(const void*)g11431, "stationplays.js:115 function"}, {(const void*)w11431, "stationplays.js:115 function"},
{(const void*)w11500, "stationlife.js:88 function"},
{(const void*)w11611, "stationlife.js:217 function"},
{(const void*)f11748, "roadherd.js:40 see3"},
{(const void*)w11796, "shopthings.js:1 drainer"},
{(const void*)w11812, "shopthings.js:1 laptop"},
{(const void*)w11861, "cloudpaint.js:134 pour"},
{(const void*)w11892, "cloudpaint.js:194 deck"},
{(const void*)w11924, "clouds.js:139 pass"},
{(const void*)w12000, "wild.js:9 when"},
{(const void*)w12066, "wild.js:124 lamps"},
{(const void*)w12096, "weatherview.js:39 blade"},
{(const void*)w12169, "shopthings.js:29 o"},
{(const void*)w12272, "shopwrecks.js:62 function"},
{(const void*)w12293, "shopwrecks.js:84 still"},
{(const void*)w12304, "shopwrecks.js:107 key"},
{(const void*)w12326, "cropforms.js:6 climber"},
{(const void*)w12349, "roaddust.js:7 dustOf"},
{(const void*)w12379, "roaddust.js:86 function"},
{(const void*)w12396, "light.js:14 lin1"},
{(const void*)w12426, "light.js:187 get"},
{(const void*)w12478, "roadview.js:135 fir"},
{(const void*)w12537, "alpssights.js:33 romanchurch"},
{(const void*)w12795, "alps.js:65 larch"},
{(const void*)w12804, "tow.js:6 function"},
{(const void*)w12805, "tow.js:6 function"},
{(const void*)w12816, "nevadaview.js:13 area"},
{(const void*)w12982, "nevadaland.js:6 function"},
{(const void*)w13015, "nevadaland.js:37 runs"},
{(const void*)w13028, "nevadaland.js:124 function"},
{(const void*)w13070, "nevadaregions.js:40 species"},
{(const void*)w13238, "nevadasights.js:155 haybarn"},
{(const void*)w13250, "nevadasights.js:163 function"},
{(const void*)w13326, "nevadalittles.js:98 yardsale"},
{(const void*)w13561, "africahouses.js:39 P25"},
{(const void*)w13585, "africalittles.js:33 each"},
{(const void*)w13681, "africaview.js:13 flatWater"},
{(const void*)w13751, "africaview.js:75 airstrip"},
{(const void*)w13752, "africaview.js:77 sandtown"},
{(const void*)w14012, "asiaview.js:340 tarp2"},
{(const void*)w14070, "asiaview.js:463 roof"},
{(const void*)w14115, "asiaplaces.js:172 jeeps"},
{(const void*)w14207, "africaplaces.js:28 flats"},
{(const void*)w14254, "africaplaces.js:164 function"},
{(const void*)w14349, "africa.js:72 dry"},
{(const void*)w14395, "asiabazaar.js:19 function"},
{(const void*)w14501, "asia.js:151 function"},
{(const void*)w14662, "floridaview.js:268 caneman"},
{(const void*)w14700, "floridaplaces.js:7 P04"},
{(const void*)w14703, "floridaplaces.js:9 doyOf2"},
{(const void*)w14784, "floridaplaces.js:202 glassboats"},
{(const void*)w14848, "floridaplaces.js:258 tubers"},
{(const void*)w14872, "floridaplaces.js:286 mareandfoal"},
{(const void*)w14916, "florida.js:5 day15"},
{(const void*)w14936, "florida.js:46 function"},
{(const void*)w15011, "moonplace.js:28 function"},
{(const void*)w15061, "moonstamp.js:68 hang"},
{(const void*)w15122, "moontown.js:66 boat"},
{(const void*)w15155, "moontown.js:107 ramp"},
{(const void*)w15166, "moontown.js:134 function"},
{(const void*)w15228, "mooncity.js:183 function"},
{(const void*)w15248, "moonsky.js:8 space"},
{(const void*)w15277, "moonlockview.js:34 panelAt"},
{(const void*)f15405, "dreamview.js:119 q2"},
{(const void*)w15488, "japankit.js:45 lit6"},
{(const void*)w15560, "japantokyo.js:25 can3"},
{(const void*)f15569, "japantokyo.js:35 q2"},
{(const void*)w15620, "japansights.js:11 goes"},
{(const void*)w15667, "japanplaces.js:50 mikan"},
{(const void*)w15673, "japanplaces.js:56 onsenhotel"},
{(const void*)w15686, "japanplaces.js:71 noticeboard"},
{(const void*)w15699, "japanplaces.js:81 redbridge"},
{(const void*)w15718, "japanroad.js:11 runs2"},
{(const void*)w15941, "track.js:32 at"},
{(const void*)w16077, "shuto.js:4 one8"},
{(const void*)f16088, "roofs.js:23 tone3"},
{(const void*)w16096, "roofs.js:44 function"},
{(const void*)w16215, "sites.js:15 function"},
{(const void*)f16333, "sites.js:165 a2"},
{(const void*)w16361, "sites.js:229 function"},
{(const void*)w16560, "moon.js:114 function"},
{(const void*)w16612, "moon.js:152 function"},
{(const void*)w16660, "moon.js:162 o"},
{(const void*)w16725, "moon.js:238 put7"},
{(const void*)w16749, "form3.js:73 lean2"},
{(const void*)w16752, "form3.js:90 half2"},
{(const void*)w16862, "tokyo.js:4 sh2"},
{(const void*)f16936, "scene.js:99 f3"},
{(const void*)w17002, "scene.js:198 function"},
{(const void*)w17119, "scene.js:292 function"},
{(const void*)w17152, "scene.js:343 free4"},
{(const void*)f17158, "scene.js:351 X"},
{(const void*)w17166, "scene.js:360 function"},
{(const void*)w17298, "pen.js:35 rear"},
{(const void*)w17338, "out.js:10 constructor"},
{(const void*)w17445, "mirror.js:43 full"},
{(const void*)w17455, "rules.js:49 stopsItself"},
{(const void*)w17511, "moonview.js:61 function"},
{(const void*)w17557, "sunmap.js:9 look"},
{(const void*)w17717, "view.js:87 function"},
{(const void*)w17896, "scene.js:127 scratch"},
{(const void*)w17996, "scene.js:442 stripes"},
{(const void*)w18081, "crash.js:82 at"},
{(const void*)w18098, "crash.js:122 rider"},
{(const void*)w18108, "ride.js:11 wants"},
{(const void*)w18163, "strip.js:33 wear"},
{(const void*)w18412, "courses.js:13 C5"},
{(const void*)w18444, "eveningroad.js:44 now"},
{(const void*)w18477, "evening.js:85 tick"},
{(const void*)w18495, "crowd.js:44 set"},
{(const void*)w18533, "crowd.js:211 react"},
{(const void*)w18587, "crowd.js:289 function"},
{(const void*)w18738, "surroundlife.js:155 function"},
{(const void*)w18884, "surround.js:97 function"},
{(const void*)w18967, "surround.js:166 function"},
{(const void*)w19059, "station.js:37 function"},
{(const void*)w19068, "station.js:67 function"},
{(const void*)w19187, "announcer.js:23 recall"},
{(const void*)w19220, "announcer.js:62 function"},
{(const void*)w19268, "announcer.js:103 function"},
{(const void*)w19280, "announcer.js:111 duo"},
{(const void*)f19332, "stage.js:83 foot8"}, {(const void*)w19332, "stage.js:83 foot8"},
{(const void*)w19375, "venue.js:12 four3"},
{(const void*)w19405, "venue.js:65 dark"},
{(const void*)w19496, "venue.js:184 word"},
{(const void*)w19499, "board.js:11 mile"},
{(const void*)w19505, "board.js:22 right"},
{(const void*)w19514, "board.js:38 function"},
{(const void*)w19575, "roadaid.js:64 feel"},
{(const void*)w19598, "heard.js:8 one"},
{(const void*)w19617, "reins.js:17 say"},
{(const void*)w19634, "reins.js:44 function"},
{(const void*)w19658, "roadfeel.js:11 say6"},
{(const void*)w19668, "tour.js:27 function"},
{(const void*)w19767, "tour.js:255 function"},
{(const void*)w19821, "jpg.js:28 more"},
{(const void*)w19930, "pad.js:82 rumble"},
{(const void*)w19957, "others.js:19 apart"},
{(const void*)w20022, "retuned.js:37 function"},
{(const void*)w20173, "story.js:281 none"},
{(const void*)w20223, "story.js:366 tease"},
{(const void*)w20280, "story.js:474 function"},
{(const void*)w20293, "story.js:498 function"},
{(const void*)w20343, "career.js:81 ours2"},
{(const void*)w20344, "career.js:81 the"},
{(const void*)w20396, "career.js:234 trapOf"},
{(const void*)w20484, "career.js:412 function"},
{(const void*)w20570, "career.js:503 function"},
{(const void*)w20587, "career.js:547 evening"},
{(const void*)w20647, "career.js:595 nosponsor"},
{(const void*)w20683, "career.js:643 price"},
{(const void*)w20694, "career.js:650 hopeless"},
{(const void*)w20724, "career.js:729 function"},
{(const void*)w20765, "career.js:963 paid"},
{(const void*)w20853, "career.js:1028 function"},
{(const void*)f20966, "careerrun.js:76 add11"},
{(const void*)w21000, "shoprudy.js:1 LOW"},
{(const void*)w21083, "shopmarta.js:32 function"},
{(const void*)w21166, "shopunder.js:8 function"},
{(const void*)w21170, "shopunder.js:14 lies2"},
{(const void*)w21349, "shophome.js:1 rest"},
{(const void*)w21392, "shopdrive.js:62 function"},
{(const void*)w21497, "shophome.js:123 hired"},
{(const void*)w21728, "shoplife.js:21 at"},
{(const void*)w21740, "shoplife.js:23 function"},
{(const void*)w21774, "shoplife.js:34 function"},
{(const void*)w21811, "shoplife.js:45 function"},
{(const void*)w21818, "shoplife.js:48 function"},
{(const void*)w21823, "shoplife.js:49 function"},
{(const void*)w22020, "shop.js:112 function"},
{(const void*)w22057, "shopview.js:35 function"},
{(const void*)w22058, "shopview.js:37 function"},
{(const void*)w22085, "shopdeal.js:38 function"},
{(const void*)w22158, "shopbig.js:67 title"},
{(const void*)w22204, "firstplaces.js:17 pools4"},
{(const void*)w22315, "firstevening.js:53 sleep"},
{(const void*)f22378, "firstevening.js:175 n0"},
{(const void*)w22405, "firstevening.js:189 P15"},
{(const void*)w22466, "tin.js:109 function"},
{(const void*)w22507, "lastweek.js:79 bands"},
{(const void*)w22606, "weekcard.js:115 ptip"},
{(const void*)w22950, "storyart.js:143 salt"},
{(const void*)w23052, "storyart.js:196 function"},
{(const void*)w23140, "storyart.js:228 live"},
{(const void*)w23489, "careerview.js:175 main"},
{(const void*)w23633, "main.js:43 freshTune"},
{(const void*)w23701, "main.js:237 handTo"},
{(const void*)w23749, "main.js:287 noLamps"},
{(const void*)w23780, "main.js:308 downUp"},
{(const void*)w23797, "main.js:315 peek"},
{(const void*)w23799, "main.js:315 function"},
{(const void*)w23800, "main.js:315 function"},
{(const void*)w23895, "main.js:419 function"},
{(const void*)w23908, "main.js:426 function"},
{(const void*)w24047, "main.js:551 function"},
{(const void*)w24125, "main.js:607 inMenu"},
{(const void*)w24185, "main.js:638 function"},
{(const void*)w24211, "main.js:652 hint2"},
{(const void*)endOf4, nullptr}};
extern const size_t PLACED4 = sizeof PLACES4 / sizeof(Place);
