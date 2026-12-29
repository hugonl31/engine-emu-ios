#include "game.hpp"
// disc 8198
Value w99(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_6864 = c.fn->held_()[0]; const Value X_6875 = c.fn->held_()[1]; const Value Y_6876 = c.fn->held_()[2]; const double m3_6869 = num(c.fn->held_()[3]); const Value col_6880 = c.fn->held_()[4]; const bool edge5_6878 = truthy(c.fn->held_()[5]); const Value ink_6873 = c.fn->held_()[6]; const double w0_6877 = num(c.fn->held_()[7]); const Value x_6871 = c.fn->held_()[8]; Box* ox_6881 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value dir_6870 = c.fn->held_()[10]; const double y_6872 = num(c.fn->held_()[11]); const Value mat5_6874 = c.fn->held_()[12];  Value a2_6913 = c[0]; Value b_6914 = c[1]; Value r_6915 = c[2]; Value q2_6916 = c[3]; Value t915 = c[4]; if (t915.undef()) t915 = Value(true); Value s2_6917 = t915; 
(void)({ const Value t916 = c2_6864; invoke(t916, NM(132), SITE(622), nullptr, uint32_t(0)); });
(void)({ const Value t917 = c2_6864; ({ const Value t918[] = {f90(a2_6913, x_6871, ox_6881, m3_6869, dir_6870), Value(f91(b_6914, y_6872, m3_6869)), Value(Jmax(0.6, (num(r_6915) * m3_6869))), Value(0.0), Value(G.TAU6_260)}; invoke(t917, NM(146), SITE(623), t918, uint32_t(5)); }); });
if (truthy(q2_6916)) {
{
(void)({ const Value t919 = f92(q2_6916, mat5_6874); set(c2_6864, NM(49), t919, SITE(624)); t919; });
(void)({ const Value t920 = c2_6864; invoke(t920, NM(134), SITE(625), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t921 = s2_6917; !truthy(t921) ? t921 : Value((edge5_6878 || !truthy(q2_6916))); }))) {
{
(void)({ const Value t922 = ink_6873; set(c2_6864, NM(131), t922, SITE(626)); t922; });
(void)({ const double t923 = w0_6877; set(c2_6864, NM(135), Value(t923), SITE(627)); t923; });
(void)({ const Value t924 = c2_6864; invoke(t924, NM(136), SITE(628), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// tube 8285
Value w108(const Call& c) { Globals& G = *now_; (void)c;   Box* P14_6882 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double m3_6869 = num(c.fn->held_()[1]); const Value css11_6865 = c.fn->held_()[2]; const Value L2_6867 = c.fn->held_()[3]; const Value c2_6864 = c.fn->held_()[4];  Value a2_6982 = c[0]; Value b_6983 = c[1]; Value w_6984 = c[2]; Value h4_6985 = c[3]; Value q2_6986 = c[4]; Value t1033 = c[5]; if (t1033.undef()) t1033 = w_6984; Value w1_6987 = t1033; 
double e_6988 = ((num(w_6984) - num(w1_6987)) / 2.0);
(void)({ const Value t1034 = P14_6882->v; ({ const Value t1035[] = {f109(0.0, 1.0, a2_6982, w_6984, b_6983, e_6988, w1_6987, h4_6985), q2_6986, Value(false)}; invoke(t1034, NM(203), SITE(682), t1035, uint32_t(3)); }); });
if (((m3_6869 * num(w_6984)) > 2.0)) {
{
(void)({ const Value t1036 = P14_6882->v; ({ const Value t1037[] = {f109(0.62, 1.0, a2_6982, w_6984, b_6983, e_6988, w1_6987, h4_6985), Value(0.16)}; invoke(t1036, NM(210), SITE(683), t1037, uint32_t(2)); }); });
(void)({ const Value t1038 = P14_6882->v; ({ const Value t1039[] = {f109(0.84, 1.0, a2_6982, w_6984, b_6983, e_6988, w1_6987, h4_6985), Value(0.16)}; invoke(t1038, NM(210), SITE(684), t1039, uint32_t(2)); }); });
(void)({ const Value t1040 = P14_6882->v; ({ const Value t1041[] = {f109(0.1, 0.28, a2_6982, w_6984, b_6983, e_6988, w1_6987, h4_6985)}; invoke(t1040, NM(202), SITE(685), t1041, uint32_t(1)); }); });
(void)({ const Value t1043 = ({ const Value t1042[] = {G.WHITE2_261, Value((0.12 * num(get(L2_6867, NM(223), SITE(686)))))}; call(css11_6865, undefined, t1042, uint32_t(2)); }); set(c2_6864, NM(49), t1043, SITE(687)); t1043; });
(void)({ const Value t1044 = c2_6864; invoke(t1044, NM(134), SITE(688), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t1045 = P14_6882->v; ({ const Value t1046[] = {listed({listed({listed({a2_6982, b_6983}), listed({add(a2_6982, Value(e_6988)), add(b_6983, h4_6985)}), listed({Value((num(add(a2_6982, w_6984)) - e_6988)), add(b_6983, h4_6985)}), listed({add(a2_6982, w_6984), b_6983})})})}; invoke(t1045, NM(205), SITE(689), t1046, uint32_t(1)); }); });
return undefined;
}
// at11 8299
Value f111(Value g_6999, double u_7000) { Globals& G = *now_; 
double j_7001 = ({ double t1055 = (num(lengthOf(g_6999, SITE(692))) - 2.0); Jmin(t1055, double(i32((u_7000 * (num(lengthOf(g_6999, SITE(693))) - 1.0))) | i32(0.0))); }); double v_7002 = ((u_7000 * (num(lengthOf(g_6999, SITE(694))) - 1.0)) - j_7001);
return listed({({ const Value t1056[] = {element(element(g_6999, j_7001), 0.0), element(element(g_6999, (j_7001 + 1.0)), 0.0), Value(v_7002)}; call(G.mix_26, undefined, t1056, uint32_t(3)); }), ({ const Value t1057[] = {element(element(g_6999, j_7001), 1.0), element(element(g_6999, (j_7001 + 1.0)), 1.0), Value(v_7002)}; call(G.mix_26, undefined, t1057, uint32_t(3)); })});
}
// r 11111
Value f201(double n3_7871, Value o_7852) { Globals& G = *now_; 
return ({ const Value t2896[] = {get(o_7852, NM(72), SITE(1852)), Value(n3_7871)}; call(G.hash_29, undefined, t2896, uint32_t(2)); });
}
// trend 16651
Value w257(const Call& c) { Globals& G = *now_; (void)c;   const Value V3_8389 = c.fn->held_()[0]; const Value Ha_8323 = c.fn->held_()[1]; const double a2_8391 = num(c.fn->held_()[2]); const Value Hb_8324 = c.fn->held_()[3]; const Value L2_8322 = c.fn->held_()[4]; const double b_8392 = num(c.fn->held_()[5]);  Value x2_8394 = c[0]; 
return ({ Value t4233 = add(V3_8389, Value(({ double t4230 = (num(Ha_8323) - num(V3_8389)); (t4230 * (1.0 - num(({ const Value t4229[] = {x2_8394, Value(0.0), Value(a2_8391)}; call(G.ease_28, undefined, t4229, uint32_t(3)); })))); }))); add(t4233, Value(({ double t4232 = (num(Hb_8324) - num(V3_8389)); (t4232 * (1.0 - num(({ const Value t4231[] = {Value((num(L2_8322) - num(x2_8394))), Value(0.0), Value(b_8392)}; call(G.ease_28, undefined, t4231, uint32_t(3)); })))); }))); });
}
// function 16940
Value w297(const Call& c) { Globals& G = *now_; (void)c;   const Value r_8320 = c.fn->held_()[0]; const Value R3_8319 = c.fn->held_()[1];  Value q2_8574 = c[0]; Value i_8575 = c[1]; 
if (truthy(({ const Value t4401 = i_8575; !truthy(t4401) ? t4401 : ({ const Value t4399 = r_8320; ({ const Value t4400[] = {Value((num(get(R3_8319, NM(441), SITE(2805))) * 0.5))}; invoke(t4399, NM(403), SITE(2806), t4400, uint32_t(1)); }); }); }))) {
(void)({ const Value t4402 = global(NM(2), SITE(2807)); ({ const Value t4403[] = {q2_8574, G.GRAVEL_523}; invoke(t4402, NM(400), SITE(2808), t4403, uint32_t(2)); }); });
}
return undefined;
}
// joints 16610
Value f332(Value j_8687, Box* levels_8261, Box* wished_8274, Box* REG_8253, Box* journeys9_8260, Box* JOURNEYS_8254, Box* seed2_8250) { 
return f311(levels_8261->v, j_8687, Value(function(w333, "", 0, {j_8687, Value(reinterpret_cast<uint64_t>(wished_8274), 0), Value(reinterpret_cast<uint64_t>(REG_8253), 0), Value(reinterpret_cast<uint64_t>(journeys9_8260), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_8254), 0), Value(reinterpret_cast<uint64_t>(seed2_8250), 0)}, 2)), 8.0);
}
// ticket 22497
Value w554(const Call& c) { (void)c;   const Value x_9750 = c.fn->held_()[0]; const Value y_9751 = c.fn->held_()[1]; const Value tint4_9742 = c.fn->held_()[2]; const Value area5_9745 = c.fn->held_()[3];   
return ({ double t7205 = (num(y_9751) - 0.02); f494(x_9750, Value(t7205), 0.08, 0.13, ({ const Value t7204[] = {TX(385)}; call(tint4_9742, undefined, t7204, uint32_t(1)); }), undefined, area5_9745); });
}
// hat 22502
Value w556(const Call& c) { (void)c;   const Value area5_9745 = c.fn->held_()[0]; const Value x_9750 = c.fn->held_()[1]; const Value y_9751 = c.fn->held_()[2]; const Value tint4_9742 = c.fn->held_()[3]; const Value o_9748 = c.fn->held_()[4];   
return ({ const Value t7210[] = {listed({listed({Value((num(x_9750) - 0.1)), add(y_9751, Value(0.02))}), listed({add(x_9750, Value(0.16)), add(y_9751, Value(0.02))}), listed({add(x_9750, Value(0.1)), Value((num(y_9751) - 0.1))}), listed({Value((num(x_9750) - 0.04)), Value((num(y_9751) - 0.1))})}), ({ const Value t7211[] = {({ const Value t7212 = get(o_9748, NM(121), SITE(4839)); truthy(t7212) ? t7212 : TX(345); })}; call(tint4_9742, undefined, t7211, uint32_t(1)); })}; call(area5_9745, undefined, t7210, uint32_t(2)); });
}
// function 23245
Value w604(const Call& c) { (void)c;     Value l_10043 = c[0]; 
return Value(!truthy(get(l_10043, NM(305), SITE(5320))));
}
// head5 23259
Value f605(double X_10044, double Y_10045, Value N8_9891, Value ha_9892, double hs_9889) { Globals& G = *now_; 
return listed({({ Value t8172 = element(N8_9891, 0.0); add(t8172, Value((({ double t8171 = (X_10044 * num(({ const Value t8169[] = {ha_9892}; call(G.cos3_689, undefined, t8169, uint32_t(1)); }))); (t8171 - (Y_10045 * num(({ const Value t8170[] = {ha_9892}; call(G.sin3_688, undefined, t8170, uint32_t(1)); })))); }) * hs_9889))); }), ({ Value t8176 = element(N8_9891, 1.0); add(t8176, Value((({ double t8175 = (X_10044 * num(({ const Value t8173[] = {ha_9892}; call(G.sin3_688, undefined, t8173, uint32_t(1)); }))); (t8175 + (Y_10045 * num(({ const Value t8174[] = {ha_9892}; call(G.cos3_689, undefined, t8174, uint32_t(1)); })))); }) * hs_9889))); })});
}
// function 23381
Value w614(const Call& c) { (void)c;   Box* c2_9824 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value q2_9830 = c.fn->held_()[1];   
(void)({ const Value t8320 = c2_9824->v; ({ const Value t8321[] = {get(q2_9830, NM(766), SITE(5400))}; invoke(t8320, NM(136), SITE(5401), t8321, uint32_t(1)); }); });
if (truthy(get(q2_9830, NM(16), SITE(5402)))) {
{
(void)f613(q2_9830, c2_9824);
(void)({ const Value t8322 = c2_9824->v; invoke(t8322, NM(136), SITE(5403), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// fill 27635
Value f807(Value list4_11465, Value col_11466, double al_11467, Value c2_11420, Value K_11414, Value X_11428, Value Y_11429, double T4_11425, Value css11_11421) { if (missing(al_11467)) al_11467 = 1.0; 
if ((!truthy(({ Value t12642; t12642 = ({ const Value t12643 = list4_11465; if (t12643.none()) goto L12641; lengthOf(t12643, SITE(8140)); }); L12641: t12642; })) || (al_11467 < 0.02))) {
return undefined;
}
(void)({ const Value t12644 = c2_11420; invoke(t12644, NM(132), SITE(8141), nullptr, uint32_t(0)); });
for (Walk t12645(list4_11465); t12645.next();) { Value q2_11468 = t12645.now();
(void)({ const Value t12646 = K_11414; ({ const Value t12647[] = {c2_11420, q2_11468, X_11428, Y_11429, Value(T4_11425)}; invoke(t12646, NM(242), SITE(8142), t12647, uint32_t(5)); }); });
}
(void)({ const Value t12649 = ({ const Value t12648[] = {col_11466, Value(al_11467)}; call(css11_11421, undefined, t12648, uint32_t(2)); }); set(c2_11420, NM(49), t12649, SITE(8143)); t12649; });
(void)({ const Value t12650 = c2_11420; invoke(t12650, NM(134), SITE(8144), nullptr, uint32_t(0)); });
return undefined;
}
// function 28040
Value w825(const Call& c) { (void)c;   const Value S37_11558 = c.fn->held_()[0];  Value a2_11564 = c[0]; Value i_11565 = c[1]; 
return ({ const Value t13133 = a2_11564; ({ const Value t13134[] = {Value(({ Value t13135 = add(get(S37_11558, NM(0), SITE(8343)), Value(2.4)); (num(t13135) - (num(i_11565) * 1.5)); })), get(a2_11564, NM(74), SITE(8344)), made(SHAPE(169), {Value(0.95)})}; invoke(t13133, NM(886), SITE(8345), t13134, uint32_t(3)); }); });
}
// function 28210
static Sleeper g852(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value a2_11627 = c.fn->held_()[0]; const Value S37_11621 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t13494 = a2_11627; ({ const Value t13495[] = {TX(936), ({ const Value t13496 = S37_11621; ({ const Value t13497[] = {Value(8.0), Value(14.0)}; invoke(t13496, NM(86), SITE(8581), t13497, uint32_t(2)); }); })}; invoke(t13494, NM(890), SITE(8582), t13495, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t13498 = a2_11627; ({ const Value t13499[] = {Value(1.0)}; invoke(t13498, NM(892), SITE(8583), t13499, uint32_t(1)); }); })});
co_return undefined;
}
Value w852(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g852(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 28287
Value w872(const Call& c) { (void)c;     Value S38_11662 = c[0]; 
return ({ Obj* t13690 = object(9); copyInto(t13690, ({ const Value t13691 = S38_11662; ({ const Value t13692[] = {TX(653)}; invoke(t13691, NM(877), SITE(8704), t13692, uint32_t(1)); }); })); t13690->put(NM(115), Value(9.0)); t13690->put(NM(116), TX(951)); t13690->put(NM(102), TX(952)); t13690->put(NM(103), TX(952)); t13690->put(NM(626), TX(953)); t13690->put(NM(632), Value(1.0)); t13690->put(NM(112), Value(0.0)); t13690->put(NM(113), Value(0.0)); Value{t13690}; });
}
// function 28447
Value w902(const Call& c) { (void)c;     Value S37_11716 = c[0]; 
return ({ Obj* t14020 = object(4); copyInto(t14020, ({ const Value t14021 = S37_11716; ({ const Value t14022[] = {({ const Value t14023 = S37_11716; ({ const Value t14024[] = {TX(653), TX(867), TX(699)}; invoke(t14023, NM(887), SITE(8924), t14024, uint32_t(3)); }); })}; invoke(t14021, NM(877), SITE(8925), t14022, uint32_t(1)); }); })); t14020->put(NM(113), Value(1.0)); t14020->put(NM(112), Value(1.0)); t14020->put(NM(631), Value(1.0)); Value{t14020}; });
}
// function 29065
static Sleeper g1003(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_11923 = c.fn->held_()[0]; const Value i_11931 = c.fn->held_()[1]; const Value a2_11930 = c.fn->held_()[2]; const Value p_11928 = c.fn->held_()[3]; const Value d_11929 = c.fn->held_()[4];  
(void)(co_await Each{({ const Value t15376 = S37_11923; ({ const Value t15377[] = {({ double t15380 = (0.12 * num(i_11931)); add(Value(t15380), ({ const Value t15378 = S37_11923; ({ const Value t15379[] = {Value(0.0), Value(0.2)}; invoke(t15378, NM(86), SITE(9870), t15379, uint32_t(2)); }); })); })}; invoke(t15376, NM(822), SITE(9871), t15377, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t15381 = a2_11930; ({ const Value t15382[] = {p_11928, d_11929}; invoke(t15381, NM(890), SITE(9872), t15382, uint32_t(2)); }); })});
co_return undefined;
}
Value w1003(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1003(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29244
Value w1029(const Call& c) { (void)c;     Value a2_11987 = c[0]; 
return Value(({ const Value t15795 = a2_11987; const Value t15797 = get(t15795, NM(0), SITE(10113)); const double t15798 = (num(t15797) - 1.6); set(t15795, NM(0), Value(t15798), SITE(10114)); t15798; }));
}
// function 29298
Value w1041(const Call& c) { (void)c;     Value b_12006 = c[0]; 
return ({ const Value t15930 = b_12006; ({ const Value t15931[] = {TX(712), Value(2.5)}; invoke(t15930, NM(890), SITE(10195), t15931, uint32_t(2)); }); });
}
// function 29605
Value w1073(const Call& c) { (void)c;   const Value S37_12089 = c.fn->held_()[0];  Value r_12094 = c[0]; Value i_12095 = c[1]; 
return ({ const Value t16613 = r_12094; ({ const Value t16614[] = {Value(({ double t16615 = (num(get(S37_12089, NM(0), SITE(10684))) - 0.3); (t16615 - (num(i_12095) * 0.5)); })), Value((num(get(S37_12089, NM(74), SITE(10685))) - 0.06)), made(SHAPE(169), {Value(1.0)})}; invoke(t16613, NM(886), SITE(10686), t16614, uint32_t(3)); }); });
}
// function 29881
static Sleeper g1104(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12160 = c[0]; 
Value a2_12161 = ({ const Value t17099 = S37_12160; ({ const Value t17100[] = {TX(699), TX(35)}; invoke(t17099, NM(888), SITE(11024), t17100, uint32_t(2)); }); }); Value D9_12162 = ({ const Value t17101[] = {S37_12160}; call(G.door_922, undefined, t17101, uint32_t(1)); });
(void)(co_await Each{({ const Value t17102 = a2_12161; ({ const Value t17103[] = {Value(16.0), made(SHAPE(228), {Value(false)})}; invoke(t17102, NM(331), SITE(11025), t17103, uint32_t(2)); }); })});
(void)({ const double t17104 = 1.0; set(a2_12161, NM(117), Value(t17104), SITE(11026)); t17104; });
(void)(co_await Each{({ const Value t17105 = a2_12161; ({ const Value t17106[] = {D9_12162, get(G.Z_938, NM(79), SITE(11027)), made(SHAPE(179), {Value(true)})}; invoke(t17105, NM(886), SITE(11028), t17106, uint32_t(3)); }); })});
(void)({ const Value t17107 = S37_12160; ({ const Value t17108[] = {TX(1120), Value((-20.0)), a2_12161}; invoke(t17107, NM(870), SITE(11029), t17108, uint32_t(3)); }); });
Value b_12163 = ({ const Value t17109 = S37_12160; ({ const Value t17110[] = {TX(888), TX(668)}; invoke(t17109, NM(888), SITE(11030), t17110, uint32_t(2)); }); });
(void)({ const Value t17111 = TX(609); set(b_12163, NM(10), t17111, SITE(11031)); t17111; });
(void)({ const Value t17112 = S37_12160; ({ const Value t17113[] = {TX(1034), Value((-8.0)), b_12163}; invoke(t17112, NM(870), SITE(11032), t17113, uint32_t(3)); }); });
{ Box* i_12164 = box(Value(0.0));
for (bool t17114 = false;; t17114 = true) { if (t17114) { i_12164 = box(i_12164->v); (i_12164->v = Value((num(i_12164->v) + 1.0)));
 } if (!less(i_12164->v, Value(3.0), 0)) break;
{
Value x_12165 = add(D9_12162, Value((truthy(double(i32(num(i_12164->v)) & i32(1.0))) ? (-5.0) : 5.0)));
(void)(co_await Each{({ const Value t17115 = S37_12160; ({ const Value t17116[] = {({ const Value t17117 = a2_12161; ({ const Value t17118[] = {x_12165, get(G.Z_938, NM(79), SITE(11033)), made(SHAPE(179), {Value(true)})}; invoke(t17117, NM(886), SITE(11034), t17118, uint32_t(3)); }); }), ({ const Value t17119 = Value(function(w1105, "", 0, {S37_12160, b_12163, x_12165, Value(reinterpret_cast<uint64_t>(i_12164), 0)}, 0)); call(t17119, undefined, nullptr, uint32_t(0)); })}; invoke(t17115, NM(232), SITE(11035), t17116, uint32_t(2)); }); })});
}
} }
if (truthy(({ const Value t17120 = S37_12160; ({ const Value t17121[] = {Value(0.5)}; invoke(t17120, NM(571), SITE(11036), t17121, uint32_t(1)); }); }))) {
{
(void)({ const Value t17122 = S37_12160; ({ const Value t17123[] = {TX(948), Value((-12.0)), a2_12161}; invoke(t17122, NM(870), SITE(11037), t17123, uint32_t(3)); }); });
(void)({ const double t17124 = 0.0; set(a2_12161, NM(117), Value(t17124), SITE(11038)); t17124; });
(void)({ const Value t17125 = S37_12160; ({ const Value t17126[] = {TX(675), add(get(a2_12161, NM(0), SITE(11039)), Value(0.4)), get(G.Z_938, NM(79), SITE(11040)), Value(60.0)}; invoke(t17125, NM(901), SITE(11041), t17126, uint32_t(4)); }); });
(void)({ const Value t17127 = S37_12160; ({ const Value t17128[] = {TX(675), add(get(a2_12161, NM(0), SITE(11042)), Value(0.7)), get(G.Z_938, NM(79), SITE(11043)), Value(60.0)}; invoke(t17127, NM(901), SITE(11044), t17128, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t17129 = a2_12161; ({ const Value t17130[] = {TX(986), Value(1.6)}; invoke(t17129, NM(890), SITE(11045), t17130, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17131 = S37_12160; ({ const Value t17132[] = {({ const Value t17133 = a2_12161; ({ const Value t17134[] = {TX(771), Value(3.0)}; invoke(t17133, NM(890), SITE(11046), t17134, uint32_t(2)); }); }), ({ const Value t17135 = b_12163; ({ const Value t17136[] = {TX(743), Value(3.0)}; invoke(t17135, NM(890), SITE(11047), t17136, uint32_t(2)); }); })}; invoke(t17131, NM(232), SITE(11048), t17132, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17137 = a2_12161; ({ const Value t17138[] = {TX(1040), Value(3.0)}; invoke(t17137, NM(890), SITE(11049), t17138, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17139 = b_12163; ({ const Value t17140[] = {TX(452), Value(1.6)}; invoke(t17139, NM(890), SITE(11050), t17140, uint32_t(2)); }); })});
(void)({ const Value t17141 = S37_12160; ({ const Value t17142[] = {({ const Value t17143 = a2_12161; invoke(t17143, NM(420), SITE(11051), nullptr, uint32_t(0)); })}; invoke(t17141, NM(283), SITE(11052), t17142, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t17144 = b_12163; invoke(t17144, NM(420), SITE(11053), nullptr, uint32_t(0)); })});
}
} else {
{
(void)(co_await Each{({ const Value t17145 = a2_12161; ({ const Value t17146[] = {Value(1.0), made(SHAPE(179), {Value(true)})}; invoke(t17145, NM(892), SITE(11054), t17146, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17147 = b_12163; ({ const Value t17148[] = {TX(1021), Value(3.0)}; invoke(t17147, NM(890), SITE(11055), t17148, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17149 = b_12163; ({ const Value t17150[] = {TX(904), Value(2.4)}; invoke(t17149, NM(890), SITE(11056), t17150, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17151 = b_12163; invoke(t17151, NM(420), SITE(11057), nullptr, uint32_t(0)); })});
}
}
co_return undefined;
}
Value w1104(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1104(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30095
Value w1121(const Call& c) { (void)c;   const Value S37_12193 = c.fn->held_()[0];  Value b_12205 = c[0]; 
return ({ const Value t17608 = Value(function(w1122, "", 0, {b_12205, S37_12193}, 0)); call(t17608, undefined, nullptr, uint32_t(0)); });
}
// function 30231
static Sleeper g1139(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12230 = c[0]; 
Value L2_12231 = get(get(S37_12230, NM(907), SITE(11584)), NM(62), SITE(11585)); Value b_12232 = ({ const Value t17879 = S37_12230; ({ const Value t17880[] = {(equal(L2_12231, TX(11)) ? TX(1138) : (equal(L2_12231, TX(57)) ? TX(1139) : TX(433))), null, made(SHAPE(231), {Value((num(element(get(S37_12230, NM(288), SITE(11586)), 0.0)) - 3.0)), get(S37_12230, NM(74), SITE(11587)), Value(3.0), ({ const Value t17881 = S37_12230; ({ const Value t17882[] = {TX(1140), TX(1141), TX(961)}; invoke(t17881, NM(887), SITE(11588), t17882, uint32_t(3)); }); })})}; invoke(t17879, NM(889), SITE(11589), t17880, uint32_t(3)); }); }); Value l_12233 = ({ const Value t17883[] = {S37_12230, TX(665), Value(3.0), TX(32)}; call(G.group2_923, undefined, t17883, uint32_t(4)); });
(void)({ const Value t17884 = S37_12230; ({ const Value t17885[] = {TX(433), Value((-6.0)), b_12232}; invoke(t17884, NM(870), SITE(11590), t17885, uint32_t(3)); }); });
(void)({ const Value t17886 = S37_12230; ({ const Value t17887[] = {({ const Value t17888 = S37_12230; ({ Arr* t17889 = array(1); spread(t17889, ({ const Value t17890 = l_12233; ({ const Value t17891[] = {Value(function(w1140, "", 2, {S37_12230}, 2))}; invoke(t17890, NM(41), SITE(11591), t17891, uint32_t(1)); }); })); const Value t17889r = invoke(t17888, NM(232), SITE(11592), t17889->a, uint32_t(t17889->n)); keep(t17889); t17889r; }); })}; invoke(t17886, NM(283), SITE(11593), t17887, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t17892 = b_12232; ({ const Value t17893[] = {get(S37_12230, NM(0), SITE(11594)), get(S37_12230, NM(74), SITE(11595)), made(SHAPE(169), {Value(3.0)})}; invoke(t17892, NM(886), SITE(11596), t17893, uint32_t(3)); }); })});
(void)({ const Value t17894 = S37_12230; ({ const Value t17895[] = {TX(967), Value((-8.0)), element(l_12233, 0.0)}; invoke(t17894, NM(870), SITE(11597), t17895, uint32_t(3)); }); });
(void)({ const Value t17896 = S37_12230; ({ const Value t17897[] = {({ const Value t17898 = S37_12230; ({ Arr* t17899 = array(1); spread(t17899, ({ const Value t17900 = l_12233; ({ const Value t17901[] = {Value(function(w1141, "", 1, {}, 2))}; invoke(t17900, NM(41), SITE(11598), t17901, uint32_t(1)); }); })); const Value t17899r = invoke(t17898, NM(232), SITE(11599), t17899->a, uint32_t(t17899->n)); keep(t17899); t17899r; }); })}; invoke(t17896, NM(283), SITE(11600), t17897, uint32_t(1)); }); });
(void)({ const double t17902 = 1.0; set(b_12232, NM(727), Value(t17902), SITE(11601)); t17902; });
(void)(co_await Each{({ const Value t17903 = S37_12230; ({ const Value t17904[] = {Value(4.0)}; invoke(t17903, NM(822), SITE(11602), t17904, uint32_t(1)); }); })});
(void)({ const double t17905 = 0.0; set(b_12232, NM(727), Value(t17905), SITE(11603)); t17905; });
Value m3_12234 = ({ const Value t17906 = S37_12230; ({ const Value t17907[] = {(equal(L2_12231, TX(11)) ? TX(740) : TX(16)), TX(35)}; invoke(t17906, NM(888), SITE(11604), t17907, uint32_t(2)); }); });
(void)({ const Value t17908 = (equal(L2_12231, TX(11)) ? TX(661) : TX(915)); set(m3_12234, NM(10), t17908, SITE(11605)); t17908; });
(void)(co_await Each{({ const Value t17909 = m3_12234; ({ const Value t17910[] = {Value((num(get(S37_12230, NM(0), SITE(11606))) - 3.0)), get(S37_12230, NM(74), SITE(11607)), made(SHAPE(179), {Value(true)})}; invoke(t17909, NM(886), SITE(11608), t17910, uint32_t(3)); }); })});
(void)({ const Value t17911 = S37_12230; ({ const Value t17912[] = {TX(718), Value((-10.0)), m3_12234}; invoke(t17911, NM(870), SITE(11609), t17912, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t17913 = m3_12234; ({ const Value t17914[] = {TX(771), Value(2.0), made(SHAPE(171), {Value(1.0)})}; invoke(t17913, NM(890), SITE(11610), t17914, uint32_t(3)); }); })});
{ double i_12238 = 0.0;
for (; (i_12238 < 2.0); (i_12238 = (i_12238 + 1.0))) {
{
(void)(co_await Each{({ const Value t17916 = b_12232; ({ const Value t17917[] = {add(get(S37_12230, NM(0), SITE(11611)), Value(3.6)), get(S37_12230, NM(74), SITE(11612)), made(SHAPE(169), {Value(2.6)})}; invoke(t17916, NM(886), SITE(11613), t17917, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t17918 = m3_12234; ({ const Value t17919[] = {Value((num(get(b_12232, NM(0), SITE(11614))) - 1.7)), get(S37_12230, NM(74), SITE(11615)), made(SHAPE(179), {Value(true)})}; invoke(t17918, NM(886), SITE(11616), t17919, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t17920 = b_12232; ({ const Value t17921[] = {Value((num(get(S37_12230, NM(0), SITE(11617))) - 1.0)), get(S37_12230, NM(74), SITE(11618)), made(SHAPE(169), {Value(2.0)})}; invoke(t17920, NM(886), SITE(11619), t17921, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t17922 = m3_12234; ({ const Value t17923[] = {TX(907), Value(1.4)}; invoke(t17922, NM(890), SITE(11620), t17923, uint32_t(2)); }); })});
}
} }
(void)(co_await Each{({ const Value t17924 = m3_12234; ({ const Value t17925[] = {TX(916), Value(1.2), made(SHAPE(171), {Value(1.0)})}; invoke(t17924, NM(890), SITE(11621), t17925, uint32_t(3)); }); })});
(void)({ const Value t17926 = ({ 0.0; undefined; }); set(m3_12234, NM(10), t17926, SITE(11622)); t17926; });
(void)({ const Value t17927 = m3_12234; set(b_12232, NM(924), t17927, SITE(11623)); t17927; });
(void)({ const bool t17928 = true; set(b_12232, NM(894), Value(t17928), SITE(11624)); t17928; });
(void)({ const double t17929 = 1.9; set(b_12232, NM(906), Value(t17929), SITE(11625)); t17929; });
(void)({ const double t17930 = 1.0; set(b_12232, NM(925), Value(t17930), SITE(11626)); t17930; });
(void)(co_await Each{({ const Value t17931 = m3_12234; ({ const Value t17932[] = {TX(663), Value(2.4)}; invoke(t17931, NM(890), SITE(11627), t17932, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17933 = m3_12234; ({ const Value t17934[] = {Value((-1.0)), made(SHAPE(169), {Value(1.0)})}; invoke(t17933, NM(892), SITE(11628), t17934, uint32_t(2)); }); })});
co_return undefined;
}
Value w1139(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1139(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30328
static Sleeper g1153(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12259 = c[0]; 
Value b_12260 = ({ const Value t18057 = S37_12259; ({ const Value t18058[] = {TX(1087), null, made(SHAPE(230), {Value((num(element(get(S37_12259, NM(288), SITE(11713)), 0.0)) - 3.0)), get(S37_12259, NM(74), SITE(11714)), Value(3.0)})}; invoke(t18057, NM(889), SITE(11715), t18058, uint32_t(3)); }); }); Value k_12261 = ({ const Value t18059 = S37_12259; ({ const Value t18060[] = {TX(925), TX(35)}; invoke(t18059, NM(888), SITE(11716), t18060, uint32_t(2)); }); });
(void)({ const Value t18061 = k_12261; const Value t18063 = get(t18061, NM(0), SITE(11717)); const double t18064 = (num(t18063) - 5.0); set(t18061, NM(0), Value(t18064), SITE(11718)); t18064; });
(void)({ const Value t18065 = TX(915); set(k_12261, NM(10), t18065, SITE(11719)); t18065; });
(void)({ const Value t18066 = S37_12259; ({ const Value t18067[] = {TX(433), Value((-12.0)), b_12260}; invoke(t18066, NM(870), SITE(11720), t18067, uint32_t(3)); }); });
(void)({ const Value t18068 = S37_12259; ({ const Value t18069[] = {({ const Value t18070 = k_12261; ({ const Value t18071[] = {Value((num(get(S37_12259, NM(0), SITE(11721))) - 3.0)), get(S37_12259, NM(74), SITE(11722)), made(SHAPE(179), {Value(true)})}; invoke(t18070, NM(886), SITE(11723), t18071, uint32_t(3)); }); })}; invoke(t18068, NM(283), SITE(11724), t18069, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t18072 = b_12260; ({ const Value t18073[] = {get(S37_12259, NM(0), SITE(11725)), get(S37_12259, NM(74), SITE(11726)), made(SHAPE(169), {Value(1.6)})}; invoke(t18072, NM(886), SITE(11727), t18073, uint32_t(3)); }); })});
(void)({ const double t18074 = 1.0; set(b_12260, NM(727), Value(t18074), SITE(11728)); t18074; });
Value a2_12262 = ({ const Value t18075 = S37_12259; ({ const Value t18076[] = {TX(888), TX(32)}; invoke(t18075, NM(888), SITE(11729), t18076, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t18077 = a2_12262; ({ const Value t18078[] = {add(get(S37_12259, NM(0), SITE(11730)), Value(3.0)), get(S37_12259, NM(74), SITE(11731))}; invoke(t18077, NM(886), SITE(11732), t18078, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18079 = a2_12262; ({ const Value t18080[] = {TX(907), Value(2.0), made(SHAPE(171), {Value((-1.0))})}; invoke(t18079, NM(890), SITE(11733), t18080, uint32_t(3)); }); })});
(void)({ const double t18081 = 0.0; set(b_12260, NM(727), Value(t18081), SITE(11734)); t18081; });
Value p_12263 = ({ const Value t18082 = S37_12259; ({ const Value t18083[] = {TX(5), Value((num(get(b_12260, NM(0), SITE(11735))) - 1.2)), get(S37_12259, NM(74), SITE(11736)), Value(200.0), made(SHAPE(184), {Value(2.6)})}; invoke(t18082, NM(901), SITE(11737), t18083, uint32_t(5)); }); });
(void)({ p_12263; undefined; });
(void)({ const Value t18084 = S37_12259; ({ const Value t18085[] = {TX(939), Value((-14.0)), k_12261}; invoke(t18084, NM(870), SITE(11738), t18085, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18086 = S37_12259; ({ const Value t18087[] = {({ const Value t18088 = a2_12262; ({ const Value t18089[] = {TX(904), Value(3.0)}; invoke(t18088, NM(890), SITE(11739), t18089, uint32_t(2)); }); }), ({ const Value t18090 = k_12261; ({ const Value t18091[] = {TX(773), Value(3.0)}; invoke(t18090, NM(890), SITE(11740), t18091, uint32_t(2)); }); })}; invoke(t18086, NM(232), SITE(11741), t18087, uint32_t(2)); }); })});
(void)({ const Value t18092 = S37_12259; ({ const Value t18093[] = {({ const Value t18094 = a2_12262; ({ const Value t18095[] = {Value(1.0)}; invoke(t18094, NM(892), SITE(11742), t18095, uint32_t(1)); }); })}; invoke(t18092, NM(283), SITE(11743), t18093, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t18096 = S37_12259; ({ const Value t18097[] = {({ const Value t18098 = Value(function(w1154, "", 0, {b_12260, S37_12259}, 0)); call(t18098, undefined, nullptr, uint32_t(0)); }), ({ const Value t18099 = Value(function(w1155, "", 0, {S37_12259, k_12261}, 0)); call(t18099, undefined, nullptr, uint32_t(0)); })}; invoke(t18096, NM(232), SITE(11744), t18097, uint32_t(2)); }); })});
co_return undefined;
}
Value w1153(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1153(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30387
static Sleeper g1162(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_12277 = c[0]; 
Value l_12278 = ({ const Value t18201[] = {S37_12277, TX(653), Value(3.0)}; call(G.group2_923, undefined, t18201, uint32_t(3)); }); Value f3_12279 = ({ const Value t18202 = S37_12277; ({ const Value t18203[] = {TX(235), get(S37_12277, NM(0), SITE(11809)), get(S37_12277, NM(74), SITE(11810))}; invoke(t18202, NM(895), SITE(11811), t18203, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18204 = S37_12277; ({ Arr* t18205 = array(1); spread(t18205, ({ const Value t18206 = l_12278; ({ const Value t18207[] = {Value(function(w1163, "", 2, {S37_12277}, 2))}; invoke(t18206, NM(41), SITE(11812), t18207, uint32_t(1)); }); })); const Value t18205r = invoke(t18204, NM(232), SITE(11813), t18205->a, uint32_t(t18205->n)); keep(t18205); t18205r; }); })});
(void)(co_await Each{({ const Value t18208 = S37_12277; ({ Arr* t18209 = array(1); spread(t18209, ({ const Value t18210 = l_12278; ({ const Value t18211[] = {Value(function(w1164, "", 1, {}, 2))}; invoke(t18210, NM(41), SITE(11814), t18211, uint32_t(1)); }); })); const Value t18209r = invoke(t18208, NM(232), SITE(11815), t18209->a, uint32_t(t18209->n)); keep(t18209); t18209r; }); })});
double t_12280 = 0.0;
(void)({ const Value t18212 = S37_12277; ({ const Value t18213[] = {TX(1111), Value((-12.0)), f3_12279}; invoke(t18212, NM(870), SITE(11816), t18213, uint32_t(3)); }); });
while ((t_12280 < 1.0)) {
{
(void)(t_12280 = ({ double t18214 = t_12280; (t18214 + (num((co_await Rest{undefined})) / 6.0)); }));
(void)({ const double t18216 = ({ double t18215 = (11.0 * t_12280); (t18215 * t_12280); }); set(f3_12279, NM(603), Value(t18216), SITE(11817)); t18216; });
(void)({ const Value t18217 = l_12278; ({ const Value t18218[] = {Value(function(w1165, "", 1, {}, 2))}; invoke(t18217, NM(12), SITE(11818), t18218, uint32_t(1)); }); });
}
}
(void)({ const bool t18219 = true; set(f3_12279, NM(896), Value(t18219), SITE(11819)); t18219; });
(void)(co_await Each{({ const Value t18220 = S37_12277; ({ const Value t18221[] = {({ const Value t18222 = element(l_12278, 0.0); ({ const Value t18223[] = {TX(907), Value(2.0)}; invoke(t18222, NM(890), SITE(11820), t18223, uint32_t(2)); }); }), ({ const Value t18224 = element(l_12278, 1.0); ({ const Value t18225[] = {TX(773), Value(2.0)}; invoke(t18224, NM(890), SITE(11821), t18225, uint32_t(2)); }); }), ({ const Value t18226 = element(l_12278, 2.0); ({ const Value t18227[] = {TX(712), Value(2.0)}; invoke(t18226, NM(890), SITE(11822), t18227, uint32_t(2)); }); })}; invoke(t18220, NM(232), SITE(11823), t18221, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t18228 = S37_12277; ({ Arr* t18229 = array(1); spread(t18229, ({ const Value t18230 = l_12278; ({ const Value t18231[] = {Value(function(w1166, "", 1, {}, 2))}; invoke(t18230, NM(41), SITE(11824), t18231, uint32_t(1)); }); })); const Value t18229r = invoke(t18228, NM(232), SITE(11825), t18229->a, uint32_t(t18229->n)); keep(t18229); t18229r; }); })});
co_return undefined;
}
Value w1162(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1162(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// each 30538
static Sleeper g1173(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12312 = c[0]; Value l_12313 = c[1]; 
Value a2_12314 = ({ const Value t18417 = S37_12312; ({ const Value t18418[] = {l_12313}; invoke(t18417, NM(887), SITE(11913), t18418, uint32_t(1)); }); });
(void)({ const Value t18419 = S37_12312; ({ const Value t18420[] = {TX(1034), Value((-26.0)), a2_12314}; invoke(t18419, NM(870), SITE(11914), t18420, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18421 = a2_12314; ({ const Value t18422[] = {TX(991), Value(2.0)}; invoke(t18421, NM(890), SITE(11915), t18422, uint32_t(2)); }); })});
co_return undefined;
}
Value w1173(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1173(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30717
Value w1199(const Call& c) { (void)c;     Value a2_12381 = c[0]; 
return ({ const Value t18811 = a2_12381; invoke(t18811, NM(892), SITE(12161), nullptr, uint32_t(0)); });
}
// O2 31172
Value f1251(Value id_12543, double r_12544, Value o_12545, Value f3_12546, Value P14_12539) { 
return ({ const Value t19757[] = {id_12543, Value(r_12544), ({ Obj* t19758 = object(5); t19758->put(NM(868), listed({TX(40)})); t19758->put(NM(291), Value(1.0)); t19758->put(NM(885), Value(1.0)); t19758->put(NM(463), Value(true)); copyInto(t19758, o_12545); Value{t19758}; }), f3_12546}; call(P14_12539, undefined, t19757, uint32_t(4)); });
}
// function 31189
static Sleeper g1255(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12556 = c[0]; 
Value a2_12557 = ({ const Value t19800 = S37_12556; ({ const Value t19801[] = {({ const Value t19802 = S37_12556; ({ const Value t19803[] = {TX(867), TX(653)}; invoke(t19802, NM(887), SITE(12809), t19803, uint32_t(2)); }); }), TX(35)}; invoke(t19800, NM(888), SITE(12810), t19801, uint32_t(2)); }); }); Value b_12558 = ({ const Value t19804 = S37_12556; ({ const Value t19805[] = {({ const Value t19806 = S37_12556; ({ const Value t19807[] = {TX(16), TX(652), TX(699)}; invoke(t19806, NM(887), SITE(12811), t19807, uint32_t(3)); }); }), TX(32)}; invoke(t19804, NM(888), SITE(12812), t19805, uint32_t(2)); }); }); Value p_12559 = ({ const Value t19808 = S37_12556; ({ const Value t19809[] = {({ const Value t19810 = S37_12556; ({ const Value t19811[] = {G.DOGS_933}; invoke(t19810, NM(887), SITE(12813), t19811, uint32_t(1)); }); }), a2_12557}; invoke(t19808, NM(889), SITE(12814), t19809, uint32_t(2)); }); }); Value q2_12560 = ({ const Value t19812 = S37_12556; ({ const Value t19813[] = {({ const Value t19814 = S37_12556; ({ const Value t19815[] = {G.DOGS_933}; invoke(t19814, NM(887), SITE(12815), t19815, uint32_t(1)); }); }), b_12558}; invoke(t19812, NM(889), SITE(12816), t19813, uint32_t(2)); }); });
(void)({ const Value t19817 = ({ const Value t19816 = ({ 0.0; undefined; }); set(b_12558, NM(10), t19816, SITE(12817)); t19816; }); set(a2_12557, NM(10), t19817, SITE(12818)); t19817; });
(void)(co_await Each{({ const Value t19818 = S37_12556; ({ const Value t19819[] = {({ const Value t19820 = a2_12557; ({ const Value t19821[] = {Value((num(get(S37_12556, NM(0), SITE(12819))) - 1.2)), get(S37_12556, NM(74), SITE(12820)), G.slow_932}; invoke(t19820, NM(886), SITE(12821), t19821, uint32_t(3)); }); }), ({ const Value t19822 = b_12558; ({ const Value t19823[] = {add(get(S37_12556, NM(0), SITE(12822)), Value(1.2)), get(S37_12556, NM(74), SITE(12823)), G.slow_932}; invoke(t19822, NM(886), SITE(12824), t19823, uint32_t(3)); }); })}; invoke(t19818, NM(232), SITE(12825), t19819, uint32_t(2)); }); })});
(void)({ const bool t19825 = ({ const bool t19824 = true; set(q2_12560, NM(891), Value(t19824), SITE(12826)); t19824; }); set(p_12559, NM(891), Value(t19825), SITE(12827)); t19825; });
(void)(co_await Each{({ const Value t19826 = S37_12556; ({ const Value t19827[] = {({ const Value t19828 = p_12559; ({ const Value t19829[] = {Value((num(get(S37_12556, NM(0), SITE(12828))) - 0.45)), Value((num(get(S37_12556, NM(74), SITE(12829))) - 0.1)), made(SHAPE(169), {Value(0.7)})}; invoke(t19828, NM(886), SITE(12830), t19829, uint32_t(3)); }); }), ({ const Value t19830 = q2_12560; ({ const Value t19831[] = {add(get(S37_12556, NM(0), SITE(12831)), Value(0.45)), Value((num(get(S37_12556, NM(74), SITE(12832))) - 0.1)), made(SHAPE(169), {Value(0.7)})}; invoke(t19830, NM(886), SITE(12833), t19831, uint32_t(3)); }); })}; invoke(t19826, NM(232), SITE(12834), t19827, uint32_t(2)); }); })});
(void)({ const double t19832 = 1.0; set(p_12559, NM(85), Value(t19832), SITE(12835)); t19832; });
(void)({ const double t19833 = (-1.0); set(q2_12560, NM(85), Value(t19833), SITE(12836)); t19833; });
(void)({ const double t19835 = ({ const double t19834 = 9.0; set(q2_12560, NM(720), Value(t19834), SITE(12837)); t19834; }); set(p_12559, NM(720), Value(t19835), SITE(12838)); t19835; });
(void)(co_await Each{({ const Value t19836[] = {S37_12556, a2_12557, b_12558, ({ const Value t19837 = S37_12556; ({ const Value t19838[] = {Value(9.0), Value(18.0)}; invoke(t19837, NM(86), SITE(12839), t19838, uint32_t(2)); }); })}; call(G.chat_5348, undefined, t19836, uint32_t(4)); })});
(void)({ const bool t19840 = ({ const bool t19839 = false; set(q2_12560, NM(891), Value(t19839), SITE(12840)); t19839; }); set(p_12559, NM(891), Value(t19840), SITE(12841)); t19840; });
(void)({ const double t19842 = ({ const double t19841 = 5.0; set(q2_12560, NM(720), Value(t19841), SITE(12842)); t19841; }); set(p_12559, NM(720), Value(t19842), SITE(12843)); t19842; });
(void)(co_await Each{({ const Value t19843 = S37_12556; ({ const Value t19844[] = {({ const Value t19845 = a2_12557; ({ const Value t19846[] = {Value(1.0), G.slow_932}; invoke(t19845, NM(892), SITE(12844), t19846, uint32_t(2)); }); }), ({ const Value t19847 = b_12558; ({ const Value t19848[] = {Value((-1.0)), G.slow_932}; invoke(t19847, NM(892), SITE(12845), t19848, uint32_t(2)); }); })}; invoke(t19843, NM(232), SITE(12846), t19844, uint32_t(2)); }); })});
co_return undefined;
}
Value w1255(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1255(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 35897
Value w1422(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_13193 = c.fn->held_()[0]; const double ph_13204 = num(c.fn->held_()[1]); const double S37_13203 = num(c.fn->held_()[2]); const Value k_13194 = c.fn->held_()[3]; const Value duty_13205 = c.fn->held_()[4]; const bool moving_13200 = truthy(c.fn->held_()[5]); const Value run9_13201 = c.fn->held_()[6]; const Value legs_13209 = c.fn->held_()[7]; const Value gait_13202 = c.fn->held_()[8]; const Value lift6_13207 = c.fn->held_()[9];  const Value t22896 = listOf(c[0]); Value X_13221 = element(t22896, 0.0); Value H5_13222 = element(t22896, 1.0); Value T4_13223 = element(t22896, 2.0); Value t_13224 = element(t22896, 3.0); Value i_13225 = c[1]; 
if (truthy(get(q2_13193, NM(966), SITE(14981)))) {
{
double u2_13232 = (ph_13204 + (truthy(i_13225) ? 0.5 : 0.0)); double A4_13233 = (((S37_13203 / num(k_13194)) * num(duty_13205)) / 2.0); const Value t22898 = listOf((moving_13200 ? ({ const Value t22897[] = {Value(u2_13232), duty_13205, Value(A4_13233), Value((num(H5_13222) * (truthy(run9_13201) ? 0.42 : 0.2)))}; call(G.foot2_1017, undefined, t22897, uint32_t(4)); }) : listed({Value((truthy(i_13225) ? 0.05 : (-0.06))), Value(0.0)}))); Value fx3_13234 = element(t22898, 0.0); Value up7_13235 = element(t22898, 1.0); double kx2_13236 = ({ Value t22899 = add(X_13221, Value((num(fx3_13234) * 0.35))); (num(t22899) - (num(H5_13222) * (0.1 + (less(up7_13235, Value(0.0), 1) ? ((0.55 * num(up7_13235)) / num(H5_13222)) : 0.0)))); }); double ky2_13237 = ({ Value t22901 = add(up7_13235, Value((num(H5_13222) * 0.34))); Jmax(num(t22901), ({ double t22900 = (num(H5_13222) * 0.5); (t22900 + (num(up7_13235) * 0.35)); })); });
(void)({ const Value t22902 = legs_13209; ({ const Value t22903[] = {listed({i_13225, listed({listed({Value((num(X_13221) - 0.02)), add(H5_13222, Value(0.04)), T4_13223}), listed({({ Value t22904 = add(X_13221, Value(((kx2_13236 - num(X_13221)) * 0.45))); add(t22904, Value((num(H5_13222) * 0.07))); }), Value((num(add(H5_13222, Value(ky2_13237))) / 2.0)), Value((num(T4_13223) * 0.6))}), listed({Value(kx2_13236), Value(ky2_13237), Value((num(t_13224) * 1.25))}), listed({add(X_13221, fx3_13234), add(up7_13235, Value(0.03)), t_13224}), listed({({ Value t22905 = add(X_13221, fx3_13234); add(t22905, Value((truthy(get(q2_13193, NM(349), SITE(14982))) ? 0.16 : 0.07))); }), add(up7_13235, Value(0.012)), Value((num(t_13224) * 0.5))})})})}; invoke(t22902, NM(5), SITE(14983), t22903, uint32_t(1)); }); });
return undefined;
}
}
Value u_13226 = add(Value(ph_13204), element(element(G.STEP4_1010, gait_13202), i_13225)); bool hind_13227 = less(i_13225, Value(2.0), 0); double A3_13228 = ({ double t22906 = (((S37_13203 / num(k_13194)) * num(duty_13205)) / 2.0); Jmin(t22906, (num(H5_13222) * (truthy(run9_13201) ? 0.62 : 0.42))); }); const Value t22910 = listOf(((moving_13200 && less(lift6_13207, Value(0.02), 0)) ? ({ const Value t22907[] = {u_13226, duty_13205, Value(A3_13228), Value((num(H5_13222) * (truthy(run9_13201) ? 0.34 : (truthy(get(q2_13193, NM(968), SITE(14984))) ? 0.1 : 0.16))))}; call(G.foot2_1017, undefined, t22907, uint32_t(4)); }) : listed({Value((hind_13227 ? ({ double t22908 = ((-0.05) * num(H5_13222)); (t22908 - (num(lift6_13207) * 0.1)); }) : ({ double t22909 = (0.03 * num(H5_13222)); (t22909 + (num(lift6_13207) * 0.06)); }))), Value(0.0)}))); Value fx2_13229 = element(t22910, 0.0); Value up6_13230 = element(t22910, 1.0); double b_13231 = (num(up6_13230) / num(H5_13222));
if (truthy(get(q2_13193, NM(968), SITE(14985)))) {
{
(void)({ const Value t22911 = legs_13209; ({ const Value t22912[] = {listed({i_13225, listed({listed({X_13221, H5_13222, T4_13223}), listed({({ Value t22914 = ({ Value t22913 = add(X_13221, Value((num(fx2_13229) * 0.5))); add(t22913, Value(((hind_13227 ? 0.03 : (-0.02)) * num(H5_13222)))); }); add(t22914, Value(((b_13231 * (hind_13227 ? 0.1 : 0.5)) * num(H5_13222)))); }), Value(({ double t22915 = (num(H5_13222) * 0.52); (t22915 + (num(up6_13230) * 0.6)); })), Value((num(add(T4_13223, t_13224)) / 2.0))}), listed({add(X_13221, fx2_13229), add(up6_13230, Value((0.1 * num(H5_13222)))), t_13224}), listed({add(add(X_13221, fx2_13229), Value(0.02)), up6_13230, Value((num(t_13224) * 1.12))})})})}; invoke(t22911, NM(5), SITE(14986), t22912, uint32_t(1)); }); });
return undefined;
}
}
if (hind_13227) {
(void)({ const Value t22916 = legs_13209; ({ const Value t22917[] = {listed({i_13225, listed({listed({X_13221, H5_13222, T4_13223}), listed({({ Value t22918 = add(X_13221, Value((num(fx2_13229) * 0.4))); add(t22918, Value((num(H5_13222) * 0.05))); }), Value(({ double t22919 = (num(H5_13222) * 0.7); (t22919 + (num(up6_13230) * 0.3)); })), Value((num(T4_13223) * 0.72))}), listed({Value(({ Value t22920 = add(X_13221, Value((num(fx2_13229) * 0.72))); (num(t22920) - (num(H5_13222) * (0.09 + (0.3 * b_13231)))); })), Value(({ double t22921 = (num(H5_13222) * 0.44); (t22921 + (num(up6_13230) * 0.75)); })), Value((num(t_13224) * 1.5))}), listed({Value(({ Value t22922 = add(X_13221, fx2_13229); (num(t22922) - ((num(H5_13222) * 0.02) * b_13231)); })), add(up6_13230, Value((num(H5_13222) * 0.1))), t_13224}), listed({add(add(X_13221, fx2_13229), Value(0.03)), up6_13230, Value((num(t_13224) * 1.25))})})})}; invoke(t22916, NM(5), SITE(14987), t22917, uint32_t(1)); }); });
} else {
(void)({ const Value t22923 = legs_13209; ({ const Value t22924[] = {listed({i_13225, listed({listed({X_13221, H5_13222, T4_13223}), listed({({ Value t22925 = add(X_13221, Value((num(fx2_13229) * 0.42))); add(t22925, Value(((num(H5_13222) * 0.5) * b_13231))); }), Value(({ double t22926 = (num(H5_13222) * 0.5); (t22926 + (num(up6_13230) * 0.62)); })), Value((num(t_13224) * 1.5))}), listed({Value(({ Value t22927 = add(X_13221, fx2_13229); (num(t22927) - ((num(H5_13222) * 0.16) * b_13231)); })), add(up6_13230, Value((num(H5_13222) * 0.11))), t_13224}), listed({add(add(X_13221, fx2_13229), Value(0.03)), up6_13230, Value((num(t_13224) * 1.25))})})})}; invoke(t22923, NM(5), SITE(14988), t22924, uint32_t(1)); }); });
}
return undefined;
}
// function 37592
Value w1470(const Call& c) { (void)c;     Value a2_13601 = c[0]; 
return listed({element(a2_13601, 0.0), element(a2_13601, 1.0), add(element(a2_13601, 1.0), Value(4.0))});
}
// function 41136
Value w1537(const Call& c) { (void)c;   const Value p_14171 = c.fn->held_()[0]; const double H5_14174 = num(c.fn->held_()[1]); const Value q2_14169 = c.fn->held_()[2];  const Value t24861 = listOf(c[0]); Value x_14187 = element(t24861, 0.0); Value y_14188 = element(t24861, 1.0); Value r_14189 = element(t24861, 2.0); Value i_14190 = c[1]; 
return ({ const Value t24862 = p_14171; ({ const Value t24863[] = {add(x_14187, Value((num(r_14189) * std::cos((f1536(i_14190, q2_14169) + H5_14174))))), add(y_14188, Value((num(r_14189) * std::sin((f1536(i_14190, q2_14169) + H5_14174)))))}; invoke(t24862, NM(138), SITE(16279), t24863, uint32_t(2)); }); });
}
// function 41552
Value w1583(const Call& c) { (void)c;   const Value g_14425 = c.fn->held_()[0]; const Value l_14426 = c.fn->held_()[1]; const Value tone3_14273 = c.fn->held_()[2];  Value h4_14427 = c[0]; Value n3_14428 = c[1]; 
return ({ const Value t25588 = g_14425; ({ const Value t25589[] = {Value((num(n3_14428) / (num(lengthOf(l_14426, SITE(16920))) - 1.0))), ({ const Value t25590[] = {h4_14427}; call(tone3_14273, undefined, t25590, uint32_t(1)); })}; invoke(t25588, NM(226), SITE(16921), t25589, uint32_t(2)); }); });
}
// ring5 41680
Value f1588(double r0_14452, double r12_14453, Value f3_14454, Value ctx_14255) { Globals& G = *now_; 
(void)({ const Value t25765 = ctx_14255; invoke(t25765, NM(132), SITE(17081), nullptr, uint32_t(0)); });
(void)({ const Value t25766 = ctx_14255; ({ const Value t25767[] = {Value(0.0), Value(0.0), Value(r12_14453), Value(0.0), Value(G.TAU21_1091)}; invoke(t25766, NM(146), SITE(17082), t25767, uint32_t(5)); }); });
if (truthy(r0_14452)) {
{
(void)({ const Value t25768 = ctx_14255; ({ const Value t25769[] = {Value(r0_14452), Value(0.0)}; invoke(t25768, NM(139), SITE(17083), t25769, uint32_t(2)); }); });
(void)({ const Value t25770 = ctx_14255; ({ const Value t25771[] = {Value(0.0), Value(0.0), Value(r0_14452), Value(0.0), Value(G.TAU21_1091), Value(true)}; invoke(t25770, NM(146), SITE(17084), t25771, uint32_t(6)); }); });
}
}
(void)({ const Value t25772 = f3_14454; set(ctx_14255, NM(49), t25772, SITE(17085)); t25772; });
(void)({ const Value t25773 = ctx_14255; ({ const Value t25774[] = {TX(194)}; invoke(t25773, NM(134), SITE(17086), t25774, uint32_t(1)); }); });
return undefined;
}
// light4 43836
Value f1701(Value q2_15291, Value mixc12_15255, Value L2_15256) { 
return ({ const Value t27651[] = {get(L2_15256, NM(195), SITE(18305)), ({ const Value t27652 = L2_15256; ({ const Value t27653[] = {q2_15291}; invoke(t27652, NM(229), SITE(18306), t27653, uint32_t(1)); }); }), Value(0.75)}; call(mixc12_15255, undefined, t27651, uint32_t(3)); });
}
// function 44204
Value w1765(const Call& c) { Globals& G = *now_; (void)c;     Value p_15574 = c[0]; 
return ({ const Value t28045[] = {p_15574, Value(72.0)}; call(G.cells_1191, undefined, t28045, uint32_t(2)); });
}
// is 45223
Value f1786(Value k_16150, Value R3_16116) { 
return (truthy(get(R3_16116, NM(1191), SITE(18926))) ? ({ const Value t29105 = R3_16116; ({ const Value t29106[] = {k_16150}; invoke(t29105, NM(1191), SITE(18925), t29106, uint32_t(1)); }); }) : Value((truthy(element(R3_16116, k_16150)) ? 1.0 : 0.0)));
}
// flash 45873
Value f1804(Value K_16362, Value H5_16363, Value q2_16364, double i_16365, double x_16366, double y_16367, double W6_16368, double T4_16369, double al_16370) { Globals& G = *now_; 
const Value t29368 = K_16362; needObject(t29368); Value c2_16371 = get(t29368, NM(99), SITE(19183)); Value L2_16372 = get(t29368, NM(190), SITE(19184)); Value time_16373 = get(t29368, NM(94), SITE(19185)); Value dark4_16374 = ({ const Value t29369[] = {get(L2_16372, NM(179), SITE(19186)), Value(0.25), Value(0.8)}; call(G.ease_28, undefined, t29369, uint32_t(3)); });
if (less(dark4_16374, Value(0.05), 0)) {
return undefined;
}
double P14_16375 = 5.5; double n3_16376 = std::floor(num(({ double t29371 = (num(time_16373) / P14_16375); add(Value(t29371), ({ const Value t29370[] = {get(H5_16363, NM(72), SITE(19187)), Value(3301.0), Value(i_16365)}; call(G.hash_29, undefined, t29370, uint32_t(3)); })); }))); double u_16377 = ({ double t29375 = ((num(({ double t29373 = (num(time_16373) / P14_16375); add(Value(t29373), ({ const Value t29372[] = {get(H5_16363, NM(72), SITE(19188)), Value(3301.0), Value(i_16365)}; call(G.hash_29, undefined, t29372, uint32_t(3)); })); })) - n3_16376) * P14_16375); (t29375 - (4.0 * num(({ const Value t29374[] = {get(H5_16363, NM(72), SITE(19189)), Value(3302.0), Value(i_16365), Value(n3_16376)}; call(G.hash_29, undefined, t29374, uint32_t(4)); })))); });
if (((less(({ const Value t29376[] = {get(H5_16363, NM(72), SITE(19190)), Value(3303.0), Value(i_16365), Value(n3_16376)}; call(G.hash_29, undefined, t29376, uint32_t(4)); }), Value(0.62), 1) || (u_16377 < 0.0)) || (u_16377 > 0.7))) {
return undefined;
}
double k_16378 = ({ double t29383 = ({ double t29381 = (num(({ const Value t29377[] = {Value(u_16377), Value(0.0), Value(0.05)}; call(G.ease_28, undefined, t29377, uint32_t(3)); })) * std::exp(((-u_16377) * 6.0))); (t29381 * (1.0 - ({ double t29380 = (0.6 * num(({ const Value t29378[] = {Value(u_16377), Value(0.08), Value(0.12)}; call(G.ease_28, undefined, t29378, uint32_t(3)); }))); (t29380 * (1.0 - num(({ const Value t29379[] = {Value(u_16377), Value(0.14), Value(0.19)}; call(G.ease_28, undefined, t29379, uint32_t(3)); })))); }))); }); (t29383 + ((0.55 * num(({ const Value t29382[] = {Value(u_16377), Value(0.3), Value(0.35)}; call(G.ease_28, undefined, t29382, uint32_t(3)); }))) * std::exp(((-(Jmax(0.3, u_16377) - 0.3)) * 9.0)))); });
if ((!truthy(get(q2_16364, NM(1211), SITE(19191))) || ({ Value t29384 = get(get(q2_16364, NM(1211), SITE(19192)), NM(266), SITE(19193)); !equal(t29384, get(q2_16364, NM(100), SITE(19194))); }))) {
{
double n4_16379 = 144.0; double m3_16380 = 96.0; Value e_16381 = ({ Value t29391 = ({ Value t29386; t29386 = ({ const Value t29387 = get(q2_16364, NM(1211), SITE(19195)); if (t29387.none()) goto L29385; get(t29387, NM(642), SITE(19196)); }); L29385: t29386; }); f1780(Value(n4_16379), Value(m3_16380), t29391, ({ Value t29389; t29389 = ({ const Value t29390 = get(q2_16364, NM(1211), SITE(19197)); if (t29390.none()) goto L29388; get(t29390, NM(192), SITE(19198)); }); L29388: t29389; })); }); Value g_16382 = get(e_16381, NM(192), SITE(19199));
(void)({ const Value t29392 = made(SHAPE(317), {get(e_16381, NM(642), SITE(19200)), g_16382, get(q2_16364, NM(100), SITE(19201))}); set(q2_16364, NM(1211), t29392, SITE(19202)); t29392; });
Value d_16383 = ({ Value t29394; t29394 = ({ const Value t29395 = g_16382; const Value t29396 = get(t29395, NM(593), SITE(19203)); if (t29396.none()) goto L29393; ({ const Value t29397[] = {Value(n4_16379), Value(m3_16380)}; call(t29396, t29395, t29397, uint32_t(2)); }); }); L29393: t29394; });
if (!truthy(({ Value t29399; t29399 = ({ const Value t29400 = d_16383; if (t29400.none()) goto L29398; get(t29400, NM(594), SITE(19204)); }); L29398: t29399; }))) {
return undefined;
}
Value at11_16384 = ({ const Value t29401[] = {get(q2_16364, NM(72), SITE(19205)), Value(3304.0)}; call(G.hash_29, undefined, t29401, uint32_t(2)); }); double X_16385 = (0.5 + (0.16 * num(at11_16384))); double Y_16386 = (0.42 + (0.2 * num(({ const Value t29402[] = {get(q2_16364, NM(72), SITE(19206)), Value(3305.0)}; call(G.hash_29, undefined, t29402, uint32_t(2)); }))));
{ double j_16387 = 0.0;
for (; (j_16387 < m3_16380); (j_16387 = (j_16387 + 1.0))) {
{ double l_16388 = 0.0;
for (; (l_16388 < n4_16379); (l_16388 = (l_16388 + 1.0))) {
{
double o_16389 = (({ double t29408 = ({ double t29406 = double(i32((({ double t29405 = j_16387; (t29405 * num(get(q2_16364, NM(1160), SITE(19207)))); }) / m3_16380)) | i32(0.0)); (t29406 * num(get(q2_16364, NM(581), SITE(19208)))); }); (t29408 + double(i32((({ double t29407 = l_16388; (t29407 * num(get(q2_16364, NM(581), SITE(19209)))); }) / n4_16379)) | i32(0.0))); }) * 4.0); double u2_16390 = ((l_16388 / n4_16379) - X_16385); double v_16391 = (((j_16387 / m3_16380) - Y_16386) * 0.8); double d2_16392 = (((u2_16390 * u2_16390) * 1.5) + (v_16391 * v_16391)); double w_16393 = (((0.72 * std::exp(((-d2_16392) * 60.0))) + (0.3 * std::exp(((-d2_16392) * 16.0)))) - 0.012); double p_16394 = (({ double t29409 = (j_16387 * n4_16379); (t29409 + l_16388); }) * 4.0); Value b_16395 = ({ const Value t29410[] = {Value((w_16393 * ({ double t29412 = ({ double t29411 = (0.62 + ((0.55 * (num(element(get(q2_16364, NM(100), SITE(19210)), (o_16389 + 2.0))) - 128.0)) / 128.0)); (t29411 + ((0.35 * std::fabs((num(element(get(q2_16364, NM(100), SITE(19211)), (o_16389 + 1.0))) - 128.0))) / 128.0)); }); (t29412 + (0.25 * (1.0 - (num(element(get(q2_16364, NM(100), SITE(19212)), (o_16389 + 3.0))) / 255.0)))); }))), Value(0.0), Value(0.8)}; call(G.clamp_25, undefined, t29410, uint32_t(3)); });
(void)({ Value t29414 = get(d_16383, NM(594), SITE(19213)); ({ const double t29413 = (196.0 + (55.0 * num(b_16395))); put(t29414, Value(p_16394), Value(t29413)); t29413; }); });
(void)({ Value t29416 = get(d_16383, NM(594), SITE(19214)); ({ const double t29415 = (186.0 + (60.0 * num(b_16395))); put(t29416, Value((p_16394 + 1.0)), Value(t29415)); t29415; }); });
(void)({ Value t29418 = get(d_16383, NM(594), SITE(19215)); ({ const double t29417 = (236.0 + (18.0 * num(b_16395))); put(t29418, Value((p_16394 + 2.0)), Value(t29417)); t29417; }); });
(void)({ Value t29420 = get(d_16383, NM(594), SITE(19217)); ({ const double t29419 = (num(element(get(q2_16364, NM(100), SITE(19216)), o_16389)) * num(b_16395)); put(t29420, Value((p_16394 + 3.0)), Value(t29419)); t29419; }); });
}
} }
} }
(void)({ const Value t29421 = g_16382; ({ const Value t29422[] = {d_16383, Value(0.0), Value(0.0)}; invoke(t29421, NM(595), SITE(19218), t29422, uint32_t(3)); }); });
}
}
(void)({ const Value t29424 = ({ const Value t29423[] = {Value((((0.8 * k_16378) * num(dark4_16374)) * al_16370))}; call(G.clamp_25, undefined, t29423, uint32_t(1)); }); set(c2_16371, NM(151), t29424, SITE(19219)); t29424; });
(void)({ const Value t29425 = c2_16371; ({ const Value t29426[] = {get(get(q2_16364, NM(1211), SITE(19220)), NM(642), SITE(19221)), Value(x_16366), Value(y_16367), Value(W6_16368), Value(T4_16369)}; invoke(t29425, NM(152), SITE(19222), t29426, uint32_t(5)); }); });
(void)({ const double t29427 = 1.0; set(c2_16371, NM(151), Value(t29427), SITE(19223)); t29427; });
return undefined;
}
// hourAt 46480
Value f1816(Value tz_16514, Value when_16515) { if (missing(when_16515)) when_16515 = construct(global(NM(486), SITE(19355)), nullptr, uint32_t(0)); 
{ try {
Value p_16516 = ({ const Value t29574 = global(NM(2), SITE(19356)); ({ const Value t29575[] = {({ const Value t29579 = ({ const Value t29577 = ({ const Value t29576[] = {TX(1610), made(SHAPE(323), {tz_16514, TX(1611), TX(1611), TX(1612)})}; construct(get(global(NM(1269), SITE(19357)), NM(1270), SITE(19358)), t29576, uint32_t(2)); }); ({ const Value t29578[] = {when_16515}; invoke(t29577, NM(1271), SITE(19359), t29578, uint32_t(1)); }); }); ({ const Value t29580[] = {Value(function(w1817, "", 1, {}, 2))}; invoke(t29579, NM(41), SITE(19360), t29580, uint32_t(1)); }); })}; invoke(t29574, NM(1053), SITE(19361), t29575, uint32_t(1)); }); });
return Value(({ double t29581 = num(get(p_16516, NM(68), SITE(19362))); (t29581 + (num(get(p_16516, NM(1267), SITE(19363))) / 60.0)); }));
}
 catch (Thrown& t29573) { (void)t29573; 
return ({ Value t29584 = ({ const Value t29582 = when_16515; invoke(t29582, NM(1272), SITE(19364), nullptr, uint32_t(0)); }); add(t29584, Value((num(({ const Value t29583 = when_16515; invoke(t29583, NM(1273), SITE(19365), nullptr, uint32_t(0)); })) / 60.0))); });
} }
}
// function 50960
Value w1919(const Call& c) { (void)c;     Value R3_17745 = c[0]; 
return get(R3_17745, NM(1386), SITE(21334));
}
// turn4 49873
Value f2093(Value key7_19067, Value rate_19068, Box* gone__17109) { 
return ({ const Value t36679 = gone__17109->v; ({ const Value t36680[] = {key7_19067, rate_19068}; invoke(t36679, NM(335), SITE(23511), t36680, uint32_t(2)); }); });
}
Value w2093(const Call& c) { (void)c; Box* gone__17109 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f2093(c[0], c[1], gone__17109)); }
// get 49913
Value w2122(const Call& c) { (void)c;   Box* moves_19111 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* time_17108 = reinterpret_cast<Box*>(c.fn->held_()[1].b);   
(void)(moves_19111->v = Value(true));
return time_17108->v;
}
// wetter 50523
Value f2165(Value k2_19314, Value R3_19280, Box* land_17111, Box* n3_19274, Box* f3_17114, double i0_19277, Value R22_19310, Box* PX_17125, double dx_19276, Value z_19275, Box* SP_17188, Value z2_19309, double X2_19311, Box* carX_17120, Box* s2_17116, Box* dz_17106) { 
return ({ const Value t37007 = ({ Value t36999 = get(R3_19280, NM(434), SITE(23716)); element(t36999, ({ const Value t36997 = land_17111->v; ({ const Value t36998[] = {n3_19274->v, f3_17114->v, add(Value(i0_19277), k2_19314)}; invoke(t36997, NM(1345), SITE(23717), t36998, uint32_t(3)); }); })); }); truthy(t37007) ? t37007 : ({ Value t37006 = get(R22_19310, NM(434), SITE(23718)); element(t37006, ({ const Value t37000 = land_17111->v; ({ const Value t37001[] = {add(n3_19274->v, Value(1.0)), f3_17114->v, Value(Jround(((({ double t37005 = ({ Value t37003 = ({ Value t37002 = f2094(Value((i0_19277 * dx_19276)), z_19275, carX_17120, s2_17116, f3_17114, dz_17106); add(t37002, Value((num(k2_19314) * num(SP_17188->v)))); }); (num(t37003) - num(f2094(Value(0.0), z2_19309, carX_17120, s2_17116, f3_17114, dz_17106))); }); (t37005 / ({ Value t37004 = f2094(Value(1000.0), z2_19309, carX_17120, s2_17116, f3_17114, dz_17106); (num(t37004) - num(f2094(Value(0.0), z2_19309, carX_17120, s2_17116, f3_17114, dz_17106))); })); }) * 1000.0) / X2_19311)))}; invoke(t37000, NM(1345), SITE(23719), t37001, uint32_t(3)); }); })); }); });
}
Value w2165(const Call& c) { (void)c; const Value R3_19280 = c.fn->held_()[0]; Box* land_17111 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* n3_19274 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* f3_17114 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const double i0_19277 = num(c.fn->held_()[4]); const Value R22_19310 = c.fn->held_()[5]; Box* PX_17125 = reinterpret_cast<Box*>(c.fn->held_()[6].b); const double dx_19276 = num(c.fn->held_()[7]); const Value z_19275 = c.fn->held_()[8]; Box* SP_17188 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value z2_19309 = c.fn->held_()[10]; const double X2_19311 = num(c.fn->held_()[11]); Box* carX_17120 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* s2_17116 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* dz_17106 = reinterpret_cast<Box*>(c.fn->held_()[14].b); return Value(f2165(c[0], R3_19280, land_17111, n3_19274, f3_17114, i0_19277, R22_19310, PX_17125, dx_19276, z_19275, SP_17188, z2_19309, X2_19311, carX_17120, s2_17116, dz_17106)); }
// low_ 56927
Value f2266(double b_19936, Value feet2_19930, Value Rw_19929, Value K_19911, Value n3_19912, Value z_19913) { 
Value v_19937 = ({ const Value t38181 = feet2_19930; ({ const Value t38182[] = {Value(b_19936)}; invoke(t38181, NM(147), SITE(24547), t38182, uint32_t(1)); }); });
if (({ Value t38183 = v_19937; equal(t38183, ({ 0.0; undefined; })); })) {
{
(void)(v_19937 = Value(1000000000.0));
{ double e_19938 = (-40.0);
for (; (e_19938 <= 40.0); (void)(e_19938 = (e_19938 + 5.0))) {
(void)(v_19937 = Value(({ Value t38188 = v_19937; Jmin(num(t38188), num(({ Value t38187 = get(Rw_19929, NM(155), SITE(24548)); element(t38187, ({ const Value t38185 = get(K_19911, NM(62), SITE(24549)); ({ const Value t38186[] = {n3_19912, get(K_19911, NM(154), SITE(24550)), Value(((b_19936 * 32.0) + e_19938))}; invoke(t38185, NM(1345), SITE(24551), t38186, uint32_t(3)); }); })); }))); })));
} }
(void)({ const Value t38189 = feet2_19930; ({ const Value t38190[] = {Value(b_19936), (v_19937 = Value(({ Value t38194 = add(get(K_19911, NM(574), SITE(24552)), Value(3.0)); Jmax(num(t38194), ({ Value t38193 = get(K_19911, NM(258), SITE(24553)); Jmin(num(t38193), num(({ const Value t38191 = K_19911; ({ const Value t38192[] = {v_19937, z_19913}; invoke(t38191, NM(261), SITE(24554), t38192, uint32_t(2)); }); }))); })); })))}; invoke(t38189, NM(150), SITE(24555), t38190, uint32_t(2)); }); });
}
}
return v_19937;
}
// at11 57017
Value f2273(Value x_20001, Value Y_19979, Value x02_19976, Value SP_19978, Value N8_19975) { Globals& G = *now_; 
return element(Y_19979, ({ const Value t38282[] = {Value(Jround(((num(x_20001) - num(x02_19976)) / num(SP_19978)))), Value(0.0), Value((num(N8_19975) - 1.0))}; call(G.clamp_25, undefined, t38282, uint32_t(3)); }));
}
// shop2 58171
Value f2305(double a2_20194, double w_20195, double u_20196, Value P14_20163, Value K_20162, Value L2_20167, Value r_20164, bool all6_20174) { Globals& G = *now_; 
(void)({ const Value t38787 = P14_20163; ({ const Value t38788[] = {Value(a2_20194), Value(0.7), Value(w_20195), Value(1.7), ({ const Value t38789 = K_20162; ({ const Value t38790[] = {({ const Value t38791 = K_20162; ({ const Value t38792[] = {({ const Value t38793 = L2_20167; ({ const Value t38794[] = {listed({Value(72.0), Value(84.0), Value(90.0)})}; invoke(t38793, NM(229), SITE(24907), t38794, uint32_t(1)); }); }), G.WARM8_1563, Value(({ double t38796 = (less(({ const Value t38795[] = {Value(u_20196)}; call(r_20164, undefined, t38795, uint32_t(1)); }), Value(0.7), 0) ? 0.6 : 0.1); (t38796 * num(get(L2_20167, NM(179), SITE(24908)))); }))}; invoke(t38791, NM(189), SITE(24909), t38792, uint32_t(3)); }); })}; invoke(t38789, NM(188), SITE(24910), t38790, uint32_t(1)); }); })}; invoke(t38787, NM(204), SITE(24911), t38788, uint32_t(5)); }); });
if (all6_20174) {
(void)({ const Value t38797 = P14_20163; ({ const Value t38798[] = {listed({listed({listed({Value((a2_20194 + (w_20195 / 2.0))), Value(0.7)}), listed({Value((a2_20194 + (w_20195 / 2.0))), Value(2.4)})})}), ({ const Value t38799 = K_20162; ({ const Value t38800[] = {G.BLACK7_1564, Value(0.35)}; invoke(t38799, NM(188), SITE(24912), t38800, uint32_t(2)); }); }), Value(0.7)}; invoke(t38797, NM(205), SITE(24913), t38798, uint32_t(3)); }); });
}
return undefined;
}
// h4 58713
Value f2337(double q2_20505, Value K_20488, Value o_20492) { Globals& G = *now_; 
return ({ const Value t39225[] = {get(get(K_20488, NM(90), SITE(25180)), NM(72), SITE(25181)), Value((763.0 + q2_20505)), get(o_20492, NM(78), SITE(25182)), get(o_20492, NM(86), SITE(25183))}; call(G.hash_29, undefined, t39225, uint32_t(4)); });
}
// skyrow 63704
Value f2423(Value K_21038, Value zr_21039) { Globals& G = *now_; 
if (!truthy(({ const Value t40488 = listed({Value(3600.0), Value(1800.0), Value(900.0), Value(480.0)}); ({ const Value t40489[] = {zr_21039}; invoke(t40488, NM(241), SITE(25925), t40489, uint32_t(1)); }); }))) {
return undefined;
}
Value A3_21040 = ({ const Value t40491 = get(({ Value t40490 = get(K_21038, NM(344), SITE(25926)); element(t40490, get(K_21038, NM(345), SITE(25927))); }), NM(1500), SITE(25928)); truthy(t40491) ? t40491 : Value(0.0); }); Value B8_21041 = ({ const Value t40493 = get(({ Value t40492 = get(K_21038, NM(344), SITE(25929)); element(t40492, get(K_21038, NM(347), SITE(25930))); }), NM(1500), SITE(25931)); truthy(t40493) ? t40493 : Value(0.0); });
if ((!truthy(A3_21040) && !truthy(B8_21041))) {
return undefined;
}
Value sd_21042 = get(get(K_21038, NM(90), SITE(25932)), NM(72), SITE(25933)); Value L2_21043 = get(K_21038, NM(190), SITE(25934)); Value set7_21044 = element(made(SHAPE(411), {listed({Value(2900.0), Value(118.0), Value(60.0), Value(190.0)}), listed({Value(1500.0), Value(104.0), Value(50.0), Value(170.0)}), listed({Value(800.0), Value(96.0), Value(40.0), Value(130.0)}), listed({Value(430.0), Value(92.0), Value(30.0), Value(100.0)})}), zr_21039); const Value t40494 = listOf(set7_21044); Value z_21045 = element(t40494, 0.0); Value G14_21046 = element(t40494, 1.0); Value lo_21047 = element(t40494, 2.0); Value hi_21048 = element(t40494, 3.0); double m3_21050 = ({ Value t40495 = get(K_21038, NM(154), SITE(25935)); (num(t40495) / num(add(z_21045, get(K_21038, NM(249), SITE(25936))))); }); Value xl_21051 = ({ const Value t40496 = K_21038; ({ const Value t40497[] = {get(K_21038, NM(81), SITE(25937)), z_21045}; invoke(t40496, NM(260), SITE(25938), t40497, uint32_t(2)); }); }); double a2_21052 = (std::floor((({ Value t40498 = get(K_21038, NM(81), SITE(25939)); (num(t40498) - ((num(xl_21051) - num(get(get(K_21038, NM(204), SITE(25940)), NM(0), SITE(25941)))) / m3_21050)); }) / num(G14_21046))) - 1.0); double b_21053 = (std::ceil((num(({ Value t40499 = get(K_21038, NM(81), SITE(25942)); add(t40499, Value(((num(get(K_21038, NM(264), SITE(25943))) - num(xl_21051)) / m3_21050))); })) / num(G14_21046))) + 1.0);
double mid6_21054 = 0.0;
{ Box* g_21061 = box(Value(a2_21052));
for (bool t40500 = false;; t40500 = true) { if (t40500) { g_21061 = box(g_21061->v); (g_21061->v = Value((num(g_21061->v) + 1.0)));
 } if (!less(g_21061->v, Value(b_21053), 2)) break;
{
Value r_21062 = Value(function(w2425, "r", 1, {sd_21042, zr_21039, Value(reinterpret_cast<uint64_t>(g_21061), 0)}, 2)); double X_21063 = (num(({ Value t40501 = g_21061->v; add(t40501, Value((0.3 * num(f2425(Value(1.0), sd_21042, zr_21039, g_21061))))); })) * num(G14_21046)); double W6_21064 = (num(G14_21046) * (0.42 + (0.4 * num(f2425(Value(2.0), sd_21042, zr_21039, g_21061))))); Value crowd4_21065 = (less(zr_21039, Value(1000.0), 0) ? Value(0.5) : ({ const Value t40502[] = {({ const Value t40503[] = {sd_21042, Value(1921.0), Value((X_21063 / (num(z_21045) * 1.6)))}; call(G.noise_30, undefined, t40503, uint32_t(3)); }), Value((-0.5)), Value(0.35)}; call(G.ease_28, undefined, t40502, uint32_t(3)); }));
if (((f2424(X_21063, K_21038, zr_21039) < 0.6) || ({ Value t40504 = f2425(Value(0.0), sd_21042, zr_21039, g_21061); less(t40504, Value((0.35 + (0.6 * num(crowd4_21065)))), 1); }))) {
continue;
}
double H5_21066 = ({ Value t40506 = ({ const Value t40505[] = {lo_21047, hi_21048, Value(Jpow(num(f2425(Value(3.0), sd_21042, zr_21039, g_21061)), 1.5))}; call(G.mix_26, undefined, t40505, uint32_t(3)); }); (num(t40506) * (0.55 + (0.45 * num(crowd4_21065)))); }); Value x_21067 = ({ const Value t40507 = K_21038; ({ const Value t40508[] = {Value(X_21063), z_21045}; invoke(t40507, NM(260), SITE(25944), t40508, uint32_t(2)); }); }); Value y_21068 = add(({ const Value t40509 = K_21038; ({ const Value t40510[] = {({ const Value t40511 = get(K_21038, NM(62), SITE(25945)); ({ const Value t40512[] = {Value((X_21063 + (W6_21064 / 2.0))), z_21045}; invoke(t40511, NM(6), SITE(25946), t40512, uint32_t(2)); }); }), z_21045}; invoke(t40509, NM(261), SITE(25947), t40510, uint32_t(2)); }); }), Value(2.0));
(mid6_21054 = (mid6_21054 + 1.0));
if ((less(x_21067, add(get(K_21038, NM(264), SITE(25948)), Value(20.0)), 1) || ({ Value t40513 = add(x_21067, Value((W6_21064 * m3_21050))); less(t40513, Value((num(get(get(K_21038, NM(204), SITE(25949)), NM(0), SITE(25950))) - 20.0)), 0); }))) {
continue;
}
Value mk_21069 = Value(function(w2426, "mk", 1, {x_21067, y_21068, Value(m3_21050), z_21045, L2_21043, zr_21039, r_21062}, 2));
if (less(zr_21039, Value(480.0), 2)) {
{
(void)({ const Value t40514 = K_21038; ({ const Value t40515[] = {glue({TX(1823), zr_21039, TX(102), g_21061->v}), x_21067, y_21068, Value(m3_21050), listed({Value((-2.0)), Value((H5_21066 + 6.0)), Value((W6_21064 + 3.0)), Value(31.0)}), Value(function(w2427, "", 2, {Value(W6_21064), Value(H5_21066), r_21062, Value(reinterpret_cast<uint64_t>(g_21061), 0), zr_21039, sd_21042}, 2)), mk_21069}; invoke(t40514, NM(606), SITE(25951), t40515, uint32_t(7)); }); });
continue;
}
}
(void)({ const Value t40516 = K_21038; ({ const Value t40517[] = {glue({TX(1823), zr_21039, TX(102), g_21061->v}), x_21067, y_21068, Value(m3_21050), listed({Value(((-3.0) / m3_21050)), Value((H5_21066 + (3.0 / m3_21050))), Value((W6_21064 + (3.0 / m3_21050))), Value(10.0)}), Value(function(w2428, "", 2, {r_21062, Value(H5_21066), Value(W6_21064), L2_21043, Value(reinterpret_cast<uint64_t>(g_21061), 0), Value(m3_21050), sd_21042, zr_21039}, 2)), mk_21069}; invoke(t40516, NM(606), SITE(25952), t40517, uint32_t(7)); }); });
}
} }
if (truthy(({ const Value t40519 = ({ const double t40518 = mid6_21054; !truthy(t40518) ? Value(t40518) : Value(less(get(L2_21043, NM(179), SITE(25953)), Value(0.05), 1)); }); !truthy(t40519) ? t40519 : Value(less(zr_21039, Value(900.0), 3)); }))) {
{
Value y_21088 = ({ const Value t40520 = K_21038; ({ const Value t40521[] = {({ const Value t40522 = get(K_21038, NM(62), SITE(25954)); ({ const Value t40523[] = {get(K_21038, NM(81), SITE(25955)), z_21045}; invoke(t40522, NM(6), SITE(25956), t40523, uint32_t(2)); }); }), z_21045}; invoke(t40520, NM(261), SITE(25957), t40521, uint32_t(2)); }); }); double al_21089 = ({ double t40525 = ({ Value t40524 = get(L2_21043, NM(179), SITE(25958)); (num(t40524) * Jmin(1.0, (mid6_21054 / 6.0))); }); (t40525 * (less(zr_21039, Value(2000.0), 1) ? 0.26 : 0.18)); }); Value c2_21090 = get(K_21038, NM(99), SITE(25959)); Value g_21091 = ({ const Value t40526 = c2_21090; ({ const Value t40527[] = {Value(0.0), Value((num(y_21088) - 90.0)), Value(0.0), add(y_21088, Value(6.0))}; invoke(t40526, NM(225), SITE(25960), t40527, uint32_t(4)); }); });
(void)({ const Value t40528 = g_21091; ({ const Value t40529[] = {Value(0.0), ({ const Value t40530 = K_21038; ({ const Value t40531[] = {listed({Value(255.0), Value(176.0), Value(110.0)}), Value(0.0)}; invoke(t40530, NM(188), SITE(25961), t40531, uint32_t(2)); }); })}; invoke(t40528, NM(226), SITE(25962), t40529, uint32_t(2)); }); });
(void)({ const Value t40532 = g_21091; ({ const Value t40533[] = {Value(1.0), ({ const Value t40534 = K_21038; ({ const Value t40535[] = {listed({Value(255.0), Value(184.0), Value(120.0)}), Value(al_21089)}; invoke(t40534, NM(188), SITE(25963), t40535, uint32_t(2)); }); })}; invoke(t40532, NM(226), SITE(25964), t40533, uint32_t(2)); }); });
(void)({ const Value t40536 = g_21091; set(c2_21090, NM(49), t40536, SITE(25965)); t40536; });
(void)({ const Value t40537 = c2_21090; ({ const Value t40538[] = {get(get(K_21038, NM(204), SITE(25966)), NM(0), SITE(25967)), Value((num(y_21088) - 90.0)), Value(({ Value t40539 = get(K_21038, NM(264), SITE(25968)); (num(t40539) - num(get(get(K_21038, NM(204), SITE(25969)), NM(0), SITE(25970)))); })), Value(96.0)}; invoke(t40537, NM(235), SITE(25971), t40538, uint32_t(4)); }); });
}
}
return undefined;
}
// tinhouse 64468
Value w2448(const Call& c) { Globals& G = *now_; (void)c;     Value K_21168 = c[0]; Value P14_21169 = c[1]; Value mat5_21170 = c[2]; Value s2_21171 = c[3]; Value t40764 = c[4]; if (t40764.undef()) t40764 = Value(object()); const Value t40765 = t40764; needObject(t40765); Value t40766 = get(t40765, NM(0), SITE(26118)); if (t40766.undef()) t40766 = Value(0.0); Value x_21172 = t40766; Value t40767 = get(t40765, NM(32), SITE(26119)); if (t40767.undef()) t40767 = Value(7.0); Value w_21173 = t40767; Value t40768 = get(t40765, NM(155), SITE(26120)); if (t40768.undef()) t40768 = Value(2.6); Value h4_21174 = t40768; Value t40769 = get(t40765, NM(310), SITE(26121)); if (t40769.undef()) t40769 = ({ Value t40771 = G.STRONG_1827; element(t40771, double(i32((num(({ const Value t40770[] = {s2_21171, Value(1.0)}; call(G.hash_29, undefined, t40770, uint32_t(2)); })) * 9.0)) | i32(0.0))); }); Value wall4_21175 = t40769; Value roof4_21176 = get(t40765, NM(209), SITE(26122)); Value t40772 = get(t40765, NM(180), SITE(26123)); if (t40772.undef()) t40772 = Value(0.0); Value lit6_21177 = t40772; Value t40773 = get(t40765, NM(1504), SITE(26124)); if (t40773.undef()) t40773 = Value(less(({ const Value t40774[] = {s2_21171, Value(2.0)}; call(G.hash_29, undefined, t40774, uint32_t(2)); }), Value(0.5), 0)); Value veranda_21178 = t40773; 
Value rc_21180 = ({ const Value t40776 = roof4_21176; truthy(t40776) ? t40776 : ({ Value t40775 = listed({listed({Value(154.0), Value(156.0), Value(152.0)}), listed({Value(150.0), Value(84.0), Value(62.0)}), listed({Value(96.0), Value(122.0), Value(110.0)}), listed({Value(168.0), Value(160.0), Value(146.0)})}); element(t40775, double(i32((num(f2449(3.0, s2_21171)) * 4.0)) | i32(0.0))); }); });
(void)({ const Value t40777 = P14_21169; ({ const Value t40778[] = {x_21172, Value(0.0), w_21173, h4_21174, ({ const Value t40779[] = {wall4_21175}; call(mat5_21170, undefined, t40779, uint32_t(1)); })}; invoke(t40777, NM(204), SITE(26125), t40778, uint32_t(5)); }); });
if (truthy(({ const Value t40780[] = {P14_21169}; call(G.all2_1831, undefined, t40780, uint32_t(1)); }))) {
(void)({ const Value t40781 = P14_21169; ({ const Value t40782[] = {x_21172, Value(0.0), w_21173, Value(0.45), ({ const Value t40783 = K_21168; ({ const Value t40784[] = {G.BLACK8_1826, Value(0.16)}; invoke(t40783, NM(188), SITE(26126), t40784, uint32_t(2)); }); }), Value(false)}; invoke(t40781, NM(204), SITE(26127), t40782, uint32_t(6)); }); });
}
(void)f2450((num(w_21173) * 0.12), 11.0, K_21168, P14_21169, x_21172, mat5_21170, s2_21171, lit6_21177);
if (less(w_21173, Value(6.0), 1)) {
(void)f2450((num(w_21173) * 0.72), 12.0, K_21168, P14_21169, x_21172, mat5_21170, s2_21171, lit6_21177);
}
(void)({ const Value t40785 = P14_21169; ({ const Value t40786[] = {add(x_21172, Value((num(w_21173) * 0.45))), Value(0.0), Value(0.95), Value(2.05), ({ const Value t40787[] = {({ Value t40788 = listed({listed({Value(112.0), Value(72.0), Value(52.0)}), listed({Value(62.0), Value(100.0), Value(118.0)}), listed({Value(92.0), Value(110.0), Value(78.0)})}); element(t40788, double(i32((num(f2449(5.0, s2_21171)) * 3.0)) | i32(0.0))); })}; call(mat5_21170, undefined, t40787, uint32_t(1)); })}; invoke(t40785, NM(204), SITE(26128), t40786, uint32_t(5)); }); });
(void)({ const Value t40789 = P14_21169; ({ const Value t40790[] = {listed({listed({Value((num(x_21172) - 0.4)), Value((num(h4_21174) - 0.05))}), listed({add(x_21172, Value(0.5)), add(h4_21174, Value(1.15))}), listed({Value((num(add(x_21172, w_21173)) - 0.5)), add(h4_21174, Value(1.15))}), listed({add(add(x_21172, w_21173), Value(0.4)), Value((num(h4_21174) - 0.05))})}), ({ const Value t40791[] = {rc_21180}; call(mat5_21170, undefined, t40791, uint32_t(1)); })}; invoke(t40789, NM(203), SITE(26129), t40790, uint32_t(2)); }); });
if (truthy(({ const Value t40792[] = {P14_21169}; call(G.all2_1831, undefined, t40792, uint32_t(1)); }))) {
{
Value l_21185 = Value(array());
{ double a2_21186 = 1.0;
for (; less(Value(a2_21186), w_21173, 0); (void)(a2_21186 = (a2_21186 + 0.7))) {
(void)({ const Value t40794 = l_21185; ({ const Value t40795[] = {listed({listed({add(x_21172, Value(a2_21186)), h4_21174}), listed({add(x_21172, ({ const Value t40796[] = {Value(0.5), Value((num(w_21173) - 0.5)), Value((a2_21186 / num(w_21173)))}; call(G.mix_26, undefined, t40796, uint32_t(3)); })), add(h4_21174, Value(1.1))})})}; invoke(t40794, NM(5), SITE(26130), t40795, uint32_t(1)); }); });
} }
(void)({ const Value t40797 = P14_21169; ({ const Value t40798[] = {l_21185, ({ const Value t40799 = K_21168; ({ const Value t40800[] = {G.BLACK8_1826, Value(0.17)}; invoke(t40799, NM(188), SITE(26131), t40800, uint32_t(2)); }); }), Value(0.6)}; invoke(t40797, NM(205), SITE(26132), t40798, uint32_t(3)); }); });
if (less(f2449(6.0, s2_21171), Value(0.5), 0)) {
(void)({ const Value t40801 = P14_21169; ({ const Value t40802[] = {listed({listed({add(x_21172, Value((num(w_21173) * 0.3))), add(h4_21174, Value(0.5))}), listed({add(x_21172, Value((num(w_21173) * 0.34))), add(h4_21174, Value(0.85))}), listed({add(x_21172, Value((num(w_21173) * 0.46))), add(h4_21174, Value(0.8))}), listed({add(x_21172, Value((num(w_21173) * 0.42))), add(h4_21174, Value(0.45))})}), ({ const Value t40803 = K_21168; ({ const Value t40804[] = {G.BLACK8_1826, Value(0.14)}; invoke(t40803, NM(188), SITE(26133), t40804, uint32_t(2)); }); }), Value(false)}; invoke(t40801, NM(203), SITE(26134), t40802, uint32_t(3)); }); });
}
}
}
if (truthy(veranda_21178)) {
{
(void)({ const Value t40805 = P14_21169; ({ const Value t40806[] = {listed({listed({Value((num(x_21172) - 0.3)), Value((num(h4_21174) - 0.3))}), listed({add(x_21172, Value(0.1)), add(h4_21174, Value(0.15))}), listed({Value((num(add(x_21172, w_21173)) - 0.1)), add(h4_21174, Value(0.15))}), listed({add(add(x_21172, w_21173), Value(0.3)), Value((num(h4_21174) - 0.3))})}), ({ const Value t40807[] = {rc_21180}; call(mat5_21170, undefined, t40807, uint32_t(1)); })}; invoke(t40805, NM(203), SITE(26135), t40806, uint32_t(2)); }); });
(void)({ const Value t40808 = P14_21169; ({ const Value t40809[] = {({ const Value t40810 = listed({Value(0.0), Value(0.33), Value(0.66), Value(1.0)}); ({ const Value t40811[] = {Value(function(w2451, "", 1, {x_21172, w_21173, h4_21174}, 2))}; invoke(t40810, NM(41), SITE(26136), t40811, uint32_t(1)); }); }), ({ const Value t40812[] = {listed({Value(128.0), Value(98.0), Value(76.0)})}; call(mat5_21170, undefined, t40812, uint32_t(1)); }), Value(Jmax(1.0, (0.1 * num(get(P14_21169, NM(191), SITE(26137))))))}; invoke(t40808, NM(205), SITE(26138), t40809, uint32_t(3)); }); });
}
}
return undefined;
}
// function 64700
Value w2463(const Call& c) { (void)c;   const Value cl_21304 = c.fn->held_()[0];  Value e_21311 = c[0]; 
return ({ const Value t41053[] = {({ const Value t41054 = cl_21304; ({ const Value t41055[] = {e_21311, add(e_21311, Value(2.0))}; invoke(t41054, NM(187), SITE(26289), t41055, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1075), SITE(26288)), undefined, t41053, uint32_t(2)); });
}
// function 67113
Value w2535(const Call& c) { (void)c;     Value v_21871 = c[0]; 
return Value((num(v_21871) * 0.8));
}
// function 67706
Value w2565(const Call& c) { (void)c;   const Value c2_22003 = c.fn->held_()[0];  Value p_22038 = c[0]; Value i_22039 = c[1]; 
return ({ const Value t42526 = c2_22003; const Value t42527 = element(t42526, (truthy(i_22039) ? TX(87) : TX(88))); ({ const Value t42528[] = {element(p_22038, 0.0), element(p_22038, 1.0)}; call(t42527, t42526, t42528, uint32_t(2)); }); });
}
// at11 69573
Value f2621(double e_22519, double id_22482, Value time_22481) { Globals& G = *now_; 
return listed({Value(((-1.05) + (1.05 * (num(({ const Value t43573[] = {Value(id_22482), Value(e_22519)}; call(G.hash_29, undefined, t43573, uint32_t(2)); })) - 0.5)))), Value(({ double t43575 = (num(add(Value(2.35), ({ const Value t43574[] = {Value(id_22482), Value(e_22519), Value(2.0)}; call(G.hash_29, undefined, t43574, uint32_t(3)); }))) - 0.3); (t43575 + (0.03 * std::sin(((num(time_22481) * 4.0) + e_22519)))); }))});
}
// oldhouse 70214
Value f2657(Value K_22869, Value P14_22870, Value r_22871, Value mat5_22872, double i_22873, double W6_22874, double X_22875) { Globals& G = *now_; 
const Value t44270 = K_22869; needObject(t44270); Value L2_22876 = get(t44270, NM(190), SITE(28276)); bool big3_22877 = less(get(P14_22870, NM(191), SITE(28277)), Value(5.0), 1); double w_22878 = (W6_22874 + 0.03); double t_22879 = Jmod((Jmod(num(get(get(K_22869, NM(92), SITE(28278)), NM(93), SITE(28279))), 24.0) + 24.0), 24.0); bool open10_22880 = ((t_22879 > 6.5) && less(Value(t_22879), add(Value(21.6), ({ const Value t44271[] = {Value(5.0)}; call(r_22871, undefined, t44271, uint32_t(1)); })), 0)); double kind3_22881 = (less(({ const Value t44274[] = {Value(1.0)}; call(r_22871, undefined, t44274, uint32_t(1)); }), Value(0.46), 0) ? 0.0 : (less(({ const Value t44273[] = {Value(1.0)}; call(r_22871, undefined, t44273, uint32_t(1)); }), Value(0.74), 0) ? 1.0 : (less(({ const Value t44272[] = {Value(1.0)}; call(r_22871, undefined, t44272, uint32_t(1)); }), Value(0.9), 0) ? 2.0 : 3.0))); Value wood4_22882 = ({ const Value t44275[] = {({ Value t44277 = listed({listed({Value(98.0), Value(70.0), Value(52.0)}), listed({Value(84.0), Value(62.0), Value(50.0)}), listed({Value(116.0), Value(82.0), Value(58.0)})}); element(t44277, double(i32((num(({ const Value t44276[] = {Value(2.0)}; call(r_22871, undefined, t44276, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_22872, undefined, t44275, uint32_t(1)); }); Value tile_22883 = ({ const Value t44278[] = {({ Value t44280 = listed({listed({Value(142.0), Value(92.0), Value(70.0)}), listed({Value(128.0), Value(98.0), Value(80.0)}), listed({Value(156.0), Value(104.0), Value(76.0)})}); element(t44280, double(i32((num(({ const Value t44279[] = {Value(3.0)}; call(r_22871, undefined, t44279, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_22872, undefined, t44278, uint32_t(1)); });

if ((kind3_22881 == 0.0)) {
{
Value wall4_22893 = ({ const Value t44281[] = {({ Value t44283 = G.OCHRE_2003; element(t44283, double(i32((num(({ const Value t44282[] = {Value(4.0)}; call(r_22871, undefined, t44282, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_22872, undefined, t44281, uint32_t(1)); });
(void)({ const Value t44284 = P14_22870; ({ const Value t44285[] = {Value(0.0), Value(0.0), Value(w_22878), Value(6.3), wall4_22893}; invoke(t44284, NM(204), SITE(28280), t44285, uint32_t(5)); }); });
(void)f2658(0.5, (w_22878 - 0.5), 2.6, P14_22870, open10_22880, K_22869, L2_22876, wood4_22882, i_22873, mat5_22872, big3_22877, r_22871, X_22875, w_22878);
(void)({ const Value t44286 = P14_22870; ({ const Value t44287[] = {Value((-0.05)), Value(2.95), Value((w_22878 + 0.1)), Value(0.3), wood4_22882}; invoke(t44286, NM(204), SITE(28281), t44287, uint32_t(5)); }); });
(void)f2656(K_22869, P14_22870, 0.0, w_22878, 3.15, 0.55, 0.5, tile_22883, false);
(void)({ const Value t44288[] = {K_22869, P14_22870, Value((w_22878 * 0.2)), Value(4.0), Value(0.8), Value(1.6), wood4_22882, ({ const Value t44289[] = {Value(20.0)}; call(r_22871, undefined, t44289, uint32_t(1)); }), Value(big3_22877)}; call(G.louvre_2007, undefined, t44288, uint32_t(9)); });
(void)({ const Value t44290[] = {K_22869, P14_22870, Value((w_22878 * 0.62)), Value(4.0), Value(0.8), Value(1.6), wood4_22882, ({ const Value t44291[] = {Value(21.0)}; call(r_22871, undefined, t44291, uint32_t(1)); }), Value(big3_22877)}; call(G.louvre_2007, undefined, t44290, uint32_t(9)); });
if (less(({ const Value t44292[] = {Value(6.0)}; call(r_22871, undefined, t44292, uint32_t(1)); }), Value(0.5), 0)) {
{
(void)({ const Value t44293 = P14_22870; ({ const Value t44294[] = {Value(0.2), Value(3.8), Value((w_22878 - 0.4)), Value(0.12), wood4_22882}; invoke(t44293, NM(204), SITE(28282), t44294, uint32_t(5)); }); });
(void)({ const Value t44295 = P14_22870; ({ const Value t44296[] = {({ Arr* t44297 = array(2); t44297->push(listed({listed({Value(0.2), Value(4.55)}), listed({Value((w_22878 - 0.2)), Value(4.55)})})); spread(t44297, ({ const Value t44298 = global(NM(126), SITE(28283)); ({ const Value t44299[] = {made(SHAPE(9), {Value(8.0)}), Value(function(w2660, "", 2, {Value(w_22878)}, 2))}; invoke(t44298, NM(127), SITE(28284), t44299, uint32_t(2)); }); })); Value{t44297}; }), wood4_22882, Value(0.9)}; invoke(t44295, NM(205), SITE(28285), t44296, uint32_t(3)); }); });
}
}
(void)f2656(K_22869, P14_22870, 0.0, w_22878, 6.2, 1.9, 0.55, tile_22883, big3_22877);
if (less(({ const Value t44300[] = {Value(7.0)}; call(r_22871, undefined, t44300, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t44301[] = {K_22869, P14_22870, Value((less(({ const Value t44302[] = {Value(8.0)}; call(r_22871, undefined, t44302, uint32_t(1)); }), Value(0.5), 0) ? 0.4 : (w_22878 - 0.5))), Value(4.6), Value(1.3), Value(1.5), Value(double(i32(i_22873) & i32(63.0))), mat5_22872}; call(G.bougain_2005, undefined, t44301, uint32_t(8)); });
}
{ double e_22896 = 0.0;
for (; (e_22896 < 3.0); (e_22896 = (e_22896 + 1.0))) {
if (less(({ const Value t44304[] = {Value(i_22873), Value(e_22896), Value(9.0)}; call(G.hash_29, undefined, t44304, uint32_t(3)); }), Value(0.8), 0)) {
(void)({ const Value t44305[] = {K_22869, P14_22870, Value((w_22878 * (0.2 + (0.3 * e_22896)))), Value(2.55), ({ Value t44307 = G.NEON3_1911; element(t44307, ({ Value t44306 = G.SILK_2004; element(t44306, Jmod(double(i32((i_22873 + e_22896)) & i32(255.0)), 6.0)); })); })}; call(G.silk_2006, undefined, t44305, uint32_t(5)); });
}
} }
if ((big3_22877 && less(({ const Value t44308[] = {Value(9.0)}; call(r_22871, undefined, t44308, uint32_t(1)); }), Value(0.6), 0))) {
{
(void)({ const Value t44309 = P14_22870; ({ const Value t44310[] = {Value((w_22878 * 0.28)), Value(3.36), Value((w_22878 * 0.44)), Value(0.5), ({ const Value t44311[] = {listed({Value(60.0), Value(38.0), Value(32.0)})}; call(mat5_22872, undefined, t44311, uint32_t(1)); })}; invoke(t44309, NM(204), SITE(28286), t44310, uint32_t(5)); }); });
(void)({ const Value t44312 = P14_22870; ({ const Value t44313[] = {({ Value t44315 = listed({TX(1859), TX(1860), TX(1861), TX(1862), TX(630), TX(1863)}); element(t44315, double(i32((num(({ const Value t44314[] = {Value(10.0)}; call(r_22871, undefined, t44314, uint32_t(1)); })) * 6.0)) | i32(0.0))); }), Value((w_22878 / 2.0)), Value(3.46), Value(0.36), ({ const Value t44316 = K_22869; ({ const Value t44317[] = {listed({Value(236.0), Value(200.0), Value(120.0)}), Value(0.95)}; invoke(t44316, NM(188), SITE(28287), t44317, uint32_t(2)); }); })}; invoke(t44312, NM(60), SITE(28288), t44313, uint32_t(5)); }); });
}
}
}
} else {
if ((kind3_22881 == 1.0)) {
{
Value wall4_22897 = ({ const Value t44318[] = {({ Value t44320 = G.WASH_1956; element(t44320, double(i32((num(({ const Value t44319[] = {Value(4.0)}; call(r_22871, undefined, t44319, uint32_t(1)); })) * 8.0)) | i32(0.0))); })}; call(mat5_22872, undefined, t44318, uint32_t(1)); }); Value pale2_22898 = ({ const Value t44321[] = {listed({Value(232.0), Value(226.0), Value(208.0)})}; call(mat5_22872, undefined, t44321, uint32_t(1)); }); Value sh2_22899 = ({ const Value t44322[] = {({ Value t44324 = listed({listed({Value(74.0), Value(122.0), Value(116.0)}), listed({Value(66.0), Value(98.0), Value(134.0)}), listed({Value(150.0), Value(78.0), Value(62.0)}), listed({Value(92.0), Value(120.0), Value(78.0)})}); element(t44324, double(i32((num(({ const Value t44323[] = {Value(5.0)}; call(r_22871, undefined, t44323, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_22872, undefined, t44322, uint32_t(1)); });
(void)({ const Value t44325 = P14_22870; ({ const Value t44326[] = {Value(0.0), Value(0.0), Value(w_22878), Value(8.1), wall4_22897}; invoke(t44325, NM(204), SITE(28289), t44326, uint32_t(5)); }); });
(void)f2658(0.7, (w_22878 - 0.7), 2.7, P14_22870, open10_22880, K_22869, L2_22876, wood4_22882, i_22873, mat5_22872, big3_22877, r_22871, X_22875, w_22878);
(void)({ const Value t44327 = P14_22870; ({ const Value t44328[] = {listed({listed({Value(0.45), Value(0.0)}), listed({Value(0.45), Value(2.6)}), listed({Value(0.5), Value(3.3), Value((w_22878 / 2.0)), Value(3.4)}), listed({Value((w_22878 - 0.5)), Value(3.3), Value((w_22878 - 0.45)), Value(2.6)}), listed({Value((w_22878 - 0.45)), Value(0.0)}), listed({Value(w_22878), Value(0.0)}), listed({Value(w_22878), Value(3.7)}), listed({Value(0.0), Value(3.7)}), listed({Value(0.0), Value(0.0)})}), wall4_22897}; invoke(t44327, NM(456), SITE(28290), t44328, uint32_t(2)); }); });
(void)({ const Value t44329 = P14_22870; ({ const Value t44330[] = {Value((-0.05)), Value(3.65), Value((w_22878 + 0.1)), Value(0.25), pale2_22898}; invoke(t44329, NM(204), SITE(28291), t44330, uint32_t(5)); }); });
{ double e_22900 = 0.0;
for (; (e_22900 < 3.0); (e_22900 = (e_22900 + 1.0))) {
{
double a2_22901 = (w_22878 * (0.13 + (0.27 * e_22900))); Value q2_22902 = ({ const Value t44332[] = {Value((20.0 + e_22900))}; call(r_22871, undefined, t44332, uint32_t(1)); });
(void)({ const Value t44333 = P14_22870; ({ const Value t44334[] = {Value(a2_22901), Value(4.0), Value((w_22878 * 0.2)), Value(0.7), ({ const Value t44335[] = {element(listed({listed({Value(196.0), Value(110.0), Value(96.0)}), listed({Value(90.0), Value(140.0), Value(140.0)}), listed({Value(206.0), Value(176.0), Value(96.0)})}), (Jmod(i_22873, 3.0) + ((Jmod(i_22873, 3.0) < 0.0) ? 3.0 : 0.0)))}; call(mat5_22872, undefined, t44335, uint32_t(1)); })}; invoke(t44333, NM(204), SITE(28292), t44334, uint32_t(5)); }); });
(void)({ const Value t44336 = P14_22870; ({ const Value t44337[] = {listed({listed({Value(a2_22901), Value(4.7)}), listed({Value(a2_22901), Value(6.3)}), listed({Value(a2_22901), Value(6.95), Value((a2_22901 + (w_22878 * 0.1))), Value(7.0)}), listed({Value((a2_22901 + (w_22878 * 0.2))), Value(6.95), Value((a2_22901 + (w_22878 * 0.2))), Value(6.3)}), listed({Value((a2_22901 + (w_22878 * 0.2))), Value(4.7)})}), (less(q2_22902, Value(0.5), 0) ? ({ const Value t44338[] = {K_22869, Value((num(q2_22902) * 2.0))}; call(G.pane3_1915, undefined, t44338, uint32_t(2)); }) : sh2_22899)}; invoke(t44336, NM(456), SITE(28293), t44337, uint32_t(2)); }); });
if (big3_22877) {
(void)({ const Value t44339 = P14_22870; ({ const Value t44340[] = {({ Arr* t44341 = array(2); t44341->push(listed({listed({Value((a2_22901 + (w_22878 * 0.1))), Value(4.7)}), listed({Value((a2_22901 + (w_22878 * 0.1))), Value(7.0)})})); spread(t44341, (less(q2_22902, Value(0.5), 0) ? Value(array()) : ({ const Value t44342 = listed({Value(5.0), Value(5.4), Value(5.8), Value(6.2)}); ({ const Value t44343[] = {Value(function(w2661, "", 1, {Value(a2_22901), Value(w_22878)}, 2))}; invoke(t44342, NM(41), SITE(28294), t44343, uint32_t(1)); }); }))); Value{t44341}; }), ({ const Value t44344[] = {K_22869, Value(0.28)}; call(G.shade5_1987, undefined, t44344, uint32_t(2)); }), Value(0.6)}; invoke(t44339, NM(205), SITE(28295), t44340, uint32_t(3)); }); });
}
}
} }
(void)({ const Value t44345 = P14_22870; ({ const Value t44346[] = {Value((-0.12)), Value(7.95), Value((w_22878 + 0.24)), Value(0.4), pale2_22898}; invoke(t44345, NM(204), SITE(28296), t44346, uint32_t(5)); }); });
if (less(({ const Value t44347[] = {Value(6.0)}; call(r_22871, undefined, t44347, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t44348 = P14_22870; ({ const Value t44349[] = {listed({listed({Value((w_22878 * 0.2)), Value(8.35)}), listed({Value((w_22878 * 0.3)), Value(9.3), Value((w_22878 / 2.0)), Value(9.4)}), listed({Value((w_22878 * 0.7)), Value(9.3), Value((w_22878 * 0.8)), Value(8.35)})}), wall4_22897}; invoke(t44348, NM(456), SITE(28297), t44349, uint32_t(2)); }); });
} else {
{
(void)({ const Value t44350 = P14_22870; ({ const Value t44351[] = {Value(0.0), Value(8.35), Value(w_22878), Value(0.7), wall4_22897}; invoke(t44350, NM(204), SITE(28298), t44351, uint32_t(5)); }); });
{ double e_22904 = 0.0;
for (; (e_22904 < 5.0); (e_22904 = (e_22904 + 1.0))) {
(void)({ const Value t44353 = P14_22870; ({ const Value t44354[] = {Value((0.3 + ((e_22904 * (w_22878 - 0.9)) / 4.0))), Value(8.5), Value(0.35), Value(0.4), pale2_22898, Value(false)}; invoke(t44353, NM(204), SITE(28299), t44354, uint32_t(6)); }); });
} }
}
}
(void)f2656(K_22869, P14_22870, 0.1, (w_22878 - 0.2), 8.6, 1.1, 0.0, tile_22883, false);
if (less(({ const Value t44355[] = {Value(7.0)}; call(r_22871, undefined, t44355, uint32_t(1)); }), Value(0.4), 0)) {
{
Value q2_22905 = ({ Value t44356 = G.NEON3_1911; element(t44356, element(G.SILK_2004, (Jmod(i_22873, 6.0) + ((Jmod(i_22873, 6.0) < 0.0) ? 6.0 : 0.0)))); });
for (Walk t44357(listed({Value(0.45), Value((w_22878 - 0.45))})); t44357.next();) { Value d_22906 = t44357.now();
(void)({ const Value t44358[] = {K_22869, P14_22870, d_22906, Value(2.4), q2_22905, Value(0.34)}; call(G.silk_2006, undefined, t44358, uint32_t(6)); });
}
}
}
}
} else {
if ((kind3_22881 == 2.0)) {
{
(void)({ const Value t44359 = P14_22870; ({ const Value t44360[] = {Value(0.0), Value(0.0), Value(w_22878), Value(2.9), ({ const Value t44361[] = {listed({Value(196.0), Value(164.0), Value(112.0)})}; call(mat5_22872, undefined, t44361, uint32_t(1)); })}; invoke(t44359, NM(204), SITE(28300), t44360, uint32_t(5)); }); });
(void)f2658(0.4, (w_22878 - 0.4), 2.3, P14_22870, open10_22880, K_22869, L2_22876, wood4_22882, i_22873, mat5_22872, big3_22877, r_22871, X_22875, w_22878);
(void)f2656(K_22869, P14_22870, (-0.1), (w_22878 + 0.2), 2.75, 2.2, 0.7, ({ const Value t44362[] = {listed({Value(118.0), Value(100.0), Value(82.0)})}; call(mat5_22872, undefined, t44362, uint32_t(1)); }), big3_22877);
if (big3_22877) {
{ double e_22907 = 0.0;
for (; (e_22907 < 4.0); (e_22907 = (e_22907 + 1.0))) {
(void)({ const Value t44364 = P14_22870; ({ const Value t44365[] = {({ const Value t44366[] = {Value(((i_22873 * 3.0) + e_22907)), Value((w_22878 * (0.2 + (0.22 * e_22907)))), Value((3.4 + (1.1 * num(({ const Value t44367[] = {Value(i_22873), Value(e_22907)}; call(G.hash_29, undefined, t44367, uint32_t(2)); }))))), Value(0.5), Value(0.16), Value(9.0), Value(0.4)}; call(G.blob2_1930, undefined, t44366, uint32_t(7)); }), ({ const Value t44368[] = {listed({Value(110.0), Value(124.0), Value(76.0)})}; call(mat5_22872, undefined, t44368, uint32_t(1)); }), Value(false)}; invoke(t44364, NM(203), SITE(28301), t44365, uint32_t(3)); }); });
} }
}
{ double e_22908 = 0.0;
for (; (e_22908 < 2.0); (e_22908 = (e_22908 + 1.0))) {
(void)({ const Value t44370[] = {K_22869, P14_22870, Value((w_22878 * (0.3 + (0.4 * e_22908)))), Value(2.35), ({ Value t44372 = G.NEON3_1911; element(t44372, ({ Value t44371 = G.SILK_2004; element(t44371, Jmod(double(i32((i_22873 + e_22908)) & i32(255.0)), 6.0)); })); })}; call(G.silk_2006, undefined, t44370, uint32_t(5)); });
} }
(void)({ const Value t44373 = P14_22870; ({ const Value t44374[] = {Value(0.5), Value(0.4), Value(1.8), Value(0.1), wood4_22882}; invoke(t44373, NM(204), SITE(28302), t44374, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t44375 = P14_22870; ({ const Value t44376[] = {Value(0.0), Value(0.0), Value(w_22878), Value(7.4), ({ const Value t44377[] = {({ Value t44379 = listed({listed({Value(226.0), Value(202.0), Value(134.0)}), listed({Value(222.0), Value(186.0), Value(124.0)}), listed({Value(214.0), Value(206.0), Value(178.0)}), listed({Value(196.0), Value(206.0), Value(186.0)})}); element(t44379, double(i32((num(({ const Value t44378[] = {Value(30.0)}; call(r_22871, undefined, t44378, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_22872, undefined, t44377, uint32_t(1)); })}; invoke(t44375, NM(204), SITE(28303), t44376, uint32_t(5)); }); });
(void)({ const Value t44380 = P14_22870; ({ const Value t44381[] = {Value(0.0), Value(7.3), Value(w_22878), Value(0.5), ({ const Value t44382[] = {listed({Value(238.0), Value(232.0), Value(212.0)})}; call(mat5_22872, undefined, t44382, uint32_t(1)); })}; invoke(t44380, NM(204), SITE(28304), t44381, uint32_t(5)); }); });
(void)({ const Value t44383 = P14_22870; ({ const Value t44384[] = {Value(0.1), Value(3.6), Value((w_22878 - 0.2)), Value(0.3), ({ const Value t44385[] = {listed({Value(238.0), Value(232.0), Value(212.0)})}; call(mat5_22872, undefined, t44385, uint32_t(1)); })}; invoke(t44383, NM(204), SITE(28305), t44384, uint32_t(5)); }); });
Value sh2_22909 = ({ const Value t44386[] = {listed({Value(86.0), Value(116.0), Value(92.0)})}; call(mat5_22872, undefined, t44386, uint32_t(1)); });
{ double e_22910 = 0.0;
for (; (e_22910 < 2.0); (e_22910 = (e_22910 + 1.0))) {
{
(void)({ const Value t44388[] = {K_22869, P14_22870, Value((w_22878 * (0.22 + (0.42 * e_22910)))), Value(4.4), Value(0.75), Value(2.0), sh2_22909, ({ const Value t44389[] = {Value((20.0 + e_22910))}; call(r_22871, undefined, t44389, uint32_t(1)); }), Value(big3_22877)}; call(G.louvre_2007, undefined, t44388, uint32_t(9)); });
(void)({ const Value t44390[] = {K_22869, P14_22870, Value((w_22878 * (0.22 + (0.42 * e_22910)))), Value(0.9), Value(0.75), Value(1.9), sh2_22909, ({ const Value t44391[] = {Value((23.0 + e_22910))}; call(r_22871, undefined, t44391, uint32_t(1)); }), Value(big3_22877)}; call(G.louvre_2007, undefined, t44390, uint32_t(9)); });
}
} }
(void)f2656(K_22869, P14_22870, 0.3, (w_22878 - 0.6), 7.8, 1.3, 0.1, tile_22883, big3_22877);
if (less(({ const Value t44392[] = {Value(27.0)}; call(r_22871, undefined, t44392, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t44393[] = {K_22869, P14_22870, Value((less(({ const Value t44394[] = {Value(28.0)}; call(r_22871, undefined, t44394, uint32_t(1)); }), Value(0.6), 0) ? (w_22878 - 0.3) : 0.4)), Value((6.6 + (2.0 * num(({ const Value t44395[] = {Value(29.0)}; call(r_22871, undefined, t44395, uint32_t(1)); }))))), Value(4.0), ({ const Value t44396[] = {listed({Value(82.0), Value(116.0), Value(60.0)})}; call(mat5_22872, undefined, t44396, uint32_t(1)); })}; call(G.plant2_1960, undefined, t44393, uint32_t(6)); });
} else {
if (less(({ const Value t44397[] = {Value(28.0)}; call(r_22871, undefined, t44397, uint32_t(1)); }), Value(0.6), 0)) {
(void)({ const Value t44398[] = {K_22869, P14_22870, Value((w_22878 * 0.5)), Value(3.9), Value(1.2), Value(1.1), Value(double(i32(i_22873) & i32(63.0))), mat5_22872}; call(G.bougain_2005, undefined, t44398, uint32_t(8)); });
}
}
}
}
}
}
return undefined;
}
// r 70502
Value f2682(Value n3_23129, Value world_23103, Box* i_23123) { Globals& G = *now_; 
return ({ const Value t44899[] = {get(world_23103, NM(72), SITE(28569)), add(Value(2450.0), n3_23129), i_23123->v}; call(G.hash_29, undefined, t44899, uint32_t(3)); });
}
Value w2682(const Call& c) { (void)c; const Value world_23103 = c.fn->held_()[0]; Box* i_23123 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f2682(c[0], world_23103, i_23123)); }
// ok2 76067
bool f2750(double X_23730, Value K_23706) { Globals& G = *now_; 
return less(({ const Value t46126[] = {K_23706, Value(X_23730), TX(1903)}; call(G.share3_2178, undefined, t46126, uint32_t(3)); }), Value(0.6), 1);
}
// function 77100
Value w2762(const Call& c) { (void)c;   const Value c2_23909 = c.fn->held_()[0]; const Value P14_23901 = c.fn->held_()[1]; const Value a2_23902 = c.fn->held_()[2]; const Value h4_23903 = c.fn->held_()[3];  const Value t46439 = listOf(c[0]); Value x_23911 = element(t46439, 0.0); Value y_23912 = element(t46439, 1.0); Value i_23913 = c[1]; 
return ({ const Value t46440 = c2_23909; const Value t46441 = element(t46440, (truthy(i_23913) ? TX(87) : TX(88))); ({ const Value t46442[] = {({ const Value t46443 = P14_23901; ({ const Value t46444[] = {add(a2_23902, Value((num(x_23911) * num(h4_23903))))}; invoke(t46443, NM(76), SITE(29494), t46444, uint32_t(1)); }); }), ({ const Value t46445 = P14_23901; ({ const Value t46446[] = {Value((num(y_23912) * num(h4_23903)))}; invoke(t46445, NM(198), SITE(29495), t46446, uint32_t(1)); }); })}; call(t46441, t46440, t46442, uint32_t(2)); }); });
}
// run9 77803
Value f2775(double G14_23979, bool kind3_23980, Value draw4_23981, Value s2_23967, Value PX_23963, double z_23971, Value box10_23962, double m3_23972, Value right_23961, Value world_23960, Value around_23968, Value c2_23970, Value ink_23974, Value clearOf_23969, Value wide3_23976, Value K_23959, Value PY_23964, Value mat5_23973) { Globals& G = *now_; 
double a2_23982 = (std::floor(((num(s2_23967) - ((({ Value t46573 = ({ const Value t46572[] = {s2_23967, Value(z_23971)}; call(PX_23963, undefined, t46572, uint32_t(2)); }); (num(t46573) - num(get(box10_23962, NM(0), SITE(29598)))); }) + 60.0) / m3_23972)) / G14_23979)) - 1.0); double b_23983 = std::ceil((num(add(s2_23967, Value((((num(right_23961) - num(({ const Value t46574[] = {s2_23967, Value(z_23971)}; call(PX_23963, undefined, t46574, uint32_t(2)); }))) + 40.0) / m3_23972)))) / G14_23979));
{ Box* i_23984 = box(Value(a2_23982));
for (bool t46575 = false;; t46575 = true) { if (t46575) { i_23984 = box(i_23984->v); (i_23984->v = Value((num(i_23984->v) + 1.0)));
 } if (!less(i_23984->v, Value(b_23983), 2)) break;
{
double X_23985 = (num(i_23984->v) * G14_23979); Value r_23986 = Value(function(w2776, "r", 1, {world_23960, Value(reinterpret_cast<uint64_t>(i_23984), 0)}, 2)); Value t_23987 = ({ const Value t46576 = around_23968; ({ const Value t46577[] = {Value(function(w2777, "", 1, {Value(X_23985), Value(G14_23979)}, 2))}; invoke(t46576, NM(326), SITE(29599), t46577, uint32_t(1)); }); });
(void)({ const double t46578 = 0.9; set(c2_23970, NM(135), Value(t46578), SITE(29600)); t46578; });
(void)({ const Value t46579 = ink_23974; set(c2_23970, NM(131), t46579, SITE(29601)); t46579; });
if (truthy(({ const bool t46583 = (((!truthy(t_23987) || !(f2774((X_23985 + (G14_23979 / 2.0)), world_23960) == kind3_23980)) || less(f2776(Value(0.0), world_23960, i_23984), Value(0.93), 1)) || !truthy(({ const Value t46580[] = {Value((X_23985 + (G14_23979 / 2.0))), Value(26.0)}; call(clearOf_23969, undefined, t46580, uint32_t(2)); }))); t46583 ? Value(t46583) : ({ const Value t46581 = around_23968; ({ const Value t46582[] = {Value(function(w2778, "", 1, {Value(X_23985), Value(G14_23979), wide3_23976}, 2))}; invoke(t46581, NM(8), SITE(29602), t46582, uint32_t(1)); }); }); }))) {
continue;
}
(void)({ const Value t46584[] = {K_23959, ({ const Value t46585[] = {K_23959, ({ const Value t46586[] = {Value(X_23985), Value(z_23971)}; call(PX_23963, undefined, t46586, uint32_t(2)); }), add(({ const Value t46587[] = {({ const Value t46588 = world_23960; ({ const Value t46589[] = {Value((X_23985 + (G14_23979 / 2.0)))}; invoke(t46588, NM(338), SITE(29603), t46589, uint32_t(1)); }); }), Value(z_23971)}; call(PY_23964, undefined, t46587, uint32_t(2)); }), Value(2.0)), Value(m3_23972), ink_23974}; call(G.pen4_1916, undefined, t46585, uint32_t(5)); }), r_23986, mat5_23973, i_23984->v, Value(G14_23979), Value(X_23985)}; call(draw4_23981, undefined, t46584, uint32_t(7)); });
}
} }
return undefined;
}
// over14 78459
Value f2814(Value K_24323, Value n3_24324, Value z_24325, Value i0_24326, Value N8_24327, Value x02_24328, Value dx_24329, Value SP_24330, Value Y_24331) { Globals& G = *now_; 
(void)({ const Value t47245 = G.view6_2203; ({ const Value t47246[] = {K_24323, n3_24324, z_24325, i0_24326, N8_24327, x02_24328, dx_24329, SP_24330, Y_24331}; invoke(t47245, NM(454), SITE(29953), t47246, uint32_t(9)); }); });
Value A3_24332 = ({ Value t47247 = get(K_24323, NM(344), SITE(29954)); element(t47247, get(K_24323, NM(345), SITE(29955))); }); Value B8_24333 = ({ Value t47248 = get(K_24323, NM(344), SITE(29956)); element(t47248, get(K_24323, NM(347), SITE(29957))); });
if (truthy(({ const bool t47249 = (equal(z_24325, Value(95.0)) || equal(z_24325, Value(68.0))); !t47249 ? Value(t47249) : f2815(TX(1921), A3_24332, B8_24333); }))) {
(void)f2597(K_24323, z_24325, i0_24326, N8_24327, x02_24328, dx_24329, SP_24330, Y_24331, listed({listed({Value(238.0), Value(236.0), Value(228.0)}), listed({Value(244.0), Value(242.0), Value(234.0)}), listed({Value(206.0), Value(204.0), Value(194.0)})}));
}
if (truthy(({ const Value t47250 = element(G.WET_2248, z_24325); !truthy(t47250) ? t47250 : f2815(TX(1917), A3_24332, B8_24333); }))) {
(void)f2799(K_24323, n3_24324, z_24325, i0_24326, N8_24327, dx_24329);
}
if (truthy(({ const bool t47251 = equal(z_24325, Value(68.0)); !t47251 ? Value(t47251) : f2815(TX(1918), A3_24332, B8_24333); }))) {
(void)f2802(K_24323);
}
if (truthy(({ const Value t47252 = element(G.CANE_2249, z_24325); !truthy(t47252) ? t47252 : f2815(TX(1919), A3_24332, B8_24333); }))) {
(void)f2806(K_24323, n3_24324, z_24325, i0_24326, N8_24327, x02_24328, dx_24329, SP_24330, Y_24331);
}
if (truthy(({ const bool t47253 = ((equal(z_24325, Value(68.0)) || equal(z_24325, Value(150.0))) || equal(z_24325, Value(260.0))); !t47253 ? Value(t47253) : f2815(TX(1920), A3_24332, B8_24333); }))) {
(void)f2812(K_24323, n3_24324, z_24325, i0_24326, N8_24327, x02_24328, dx_24329, SP_24330, Y_24331);
}
if (truthy(({ const bool t47254 = (((equal(z_24325, Value(1800.0)) || equal(z_24325, Value(900.0))) || equal(z_24325, Value(480.0))) || equal(z_24325, Value(260.0))); !t47254 ? Value(t47254) : f2815(TX(1638), A3_24332, B8_24333); }))) {
(void)f2648(K_24323, z_24325, i0_24326, N8_24327, x02_24328, dx_24329, SP_24330, Y_24331);
}
return undefined;
}
Value w2814(const Call& c) { (void)c;  return Value(f2814(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8])); }
// tree 83182
Value w2884(const Call& c) { Globals& G = *now_; (void)c;   const Value U2_24874 = c.fn->held_()[0]; const double X_24876 = num(c.fn->held_()[1]); const double z_24877 = num(c.fn->held_()[2]);  Value x_24907 = c[0]; Value dz_24908 = c[1]; Value w_24909 = c[2]; Value h4_24910 = c[3]; Value sd_24911 = c[4]; 
return ({ const Value t48780 = U2_24874; ({ const Value t48781[] = {TX(243), add(Value(X_24876), x_24907), add(Value(z_24877), dz_24908), w_24909, h4_24910, sd_24911, get(G.TOWER2_2374, NM(221), SITE(30812))}; invoke(t48780, NM(904), SITE(30813), t48781, uint32_t(7)); }); });
}
// house4 83631
Value f2927(Value B8_25259, double w_25260, double h4_25261, double sd_25262, bool rock2_25263, Value n3_25264) { Globals& G = *now_; if (missing(n3_25264)) n3_25264 = Value(0.0); 
Value st4_25266 = ({ Value t49530 = listed({element(G.STONE3_2364, 0.0), element(G.STONE3_2364, 2.0), listed({Value(178.0), Value(134.0), Value(108.0)}), listed({Value(146.0), Value(156.0), Value(156.0)}), listed({Value(198.0), Value(176.0), Value(150.0)}), listed({Value(122.0), Value(134.0), Value(142.0)})}); element(t49530, double(i32((num(f2928(1.0, sd_25262)) * 6.0)) | i32(0.0))); }); Value what_25267 = ({ const Value t49531[] = {G.SHOPS2_2435, n3_25264}; call(G.nameAt_2390, undefined, t49531, uint32_t(2)); }); double a2_25268 = ((-w_25260) / 2.0); double g_25269 = 4.1; Value tint4_25270 = ({ Value t49532 = listed({G.WARM17_2357, G.WARM17_2357, G.COOL_2358, listed({Value(255.0), Value(220.0), Value(176.0)})}); element(t49532, double(i32((num(f2928(3.0, sd_25262)) * 4.0)) | i32(0.0))); }); Value sign4_25271 = ({ Value t49533 = listed({G.TEAL_2360, G.ROSE_2359, G.AMBER_2361, G.WARM17_2357, G.VIOLET_2362, G.COOL_2358}); element(t49533, double(i32((num(f2928(4.0, sd_25262)) * 6.0)) | i32(0.0))); }); double floors2_25272 = Jround(((h4_25261 - g_25269) / 3.3));
if (less(f2928(5.0, sd_25262), Value(0.3), 0)) {
(void)({ const Value t49534 = B8_25259; ({ const Value t49535[] = {listed({listed({Value(a2_25268), Value(0.0)}), listed({Value(a2_25268), Value((h4_25261 - 3.0))}), listed({Value(a2_25268), Value(h4_25261), Value((a2_25268 + 3.0)), Value(h4_25261)}), listed({Value(((-a2_25268) - 3.0)), Value(h4_25261)}), listed({Value((-a2_25268)), Value(h4_25261), Value((-a2_25268)), Value((h4_25261 - 3.0))}), listed({Value((-a2_25268)), Value(0.0)})}), st4_25266}; invoke(t49534, NM(203), SITE(31346), t49535, uint32_t(2)); }); });
} else {
(void)({ const Value t49536 = B8_25259; ({ const Value t49537[] = {Value(a2_25268), Value(0.0), Value(w_25260), Value(h4_25261), st4_25266}; invoke(t49536, NM(204), SITE(31347), t49537, uint32_t(5)); }); });
}
(void)({ const Value t49538 = B8_25259; ({ const Value t49539[] = {Value((a2_25268 + 0.5)), Value(0.35), Value((w_25260 - 1.0)), Value((g_25269 - 1.0)), ({ const Value t49540 = B8_25259; ({ const Value t49541[] = {tint4_25270, Value(1.0), Value(0.42)}; invoke(t49540, NM(171), SITE(31348), t49541, uint32_t(3)); }); }), Value(0.6)}; invoke(t49538, NM(204), SITE(31349), t49539, uint32_t(6)); }); });
{ double e_25274 = 0.0;
for (; (e_25274 < 3.0); (e_25274 = (e_25274 + 1.0))) {
{
double y_25275 = (0.75 + (e_25274 * 0.72)); double X02_25276 = (a2_25268 + 1.0); double n4_25277 = std::floor(((w_25260 * 0.42) / 0.42));
(void)({ const Value t49543 = B8_25259; ({ const Value t49544[] = {Value(X02_25276), Value((y_25275 - 0.1)), Value((n4_25277 * 0.42)), Value(0.08), listed({Value(92.0), Value(78.0), Value(66.0)}), Value(0.0)}; invoke(t49543, NM(204), SITE(31350), t49544, uint32_t(6)); }); });
{ double i_25278 = 0.0;
for (; (i_25278 < n4_25277); (i_25278 = (i_25278 + 1.0))) {
{
if (less(({ const Value t49546[] = {Value(sd_25262), Value(81.0), Value(i_25278), Value(e_25274)}; call(G.hash_29, undefined, t49546, uint32_t(4)); }), Value(0.2), 0)) {
continue;
}
Value q2_25279 = ({ Value t49548 = listed({listed({Value(178.0), Value(70.0), Value(54.0)}), listed({Value(206.0), Value(166.0), Value(70.0)}), listed({Value(84.0), Value(124.0), Value(86.0)}), listed({Value(82.0), Value(110.0), Value(146.0)}), listed({Value(214.0), Value(208.0), Value(192.0)}), listed({Value(146.0), Value(92.0), Value(120.0)})}); element(t49548, double(i32((num(({ const Value t49547[] = {Value(sd_25262), Value(82.0), Value(i_25278), Value(e_25274)}; call(G.hash_29, undefined, t49547, uint32_t(4)); })) * 6.0)) | i32(0.0))); });
(void)({ const Value t49549 = B8_25259; ({ const Value t49550[] = {Value(((X02_25276 + (i_25278 * 0.42)) + 0.04)), Value(y_25275), Value(0.32), Value((0.3 + (0.26 * num(({ const Value t49551[] = {Value(sd_25262), Value(83.0), Value(i_25278), Value(e_25274)}; call(G.hash_29, undefined, t49551, uint32_t(4)); }))))), (truthy(get(B8_25259, NM(86), SITE(31351))) ? ({ const Value t49552[] = {listed({Value(((num(element(q2_25279, 0.0)) * 0.8) + 30.0)), Value(((num(element(q2_25279, 1.0)) * 0.7) + 20.0)), Value(((num(element(q2_25279, 2.0)) * 0.55) + 10.0))})}; call(G.css32_2437, undefined, t49552, uint32_t(1)); }) : q2_25279), Value(0.0)}; invoke(t49549, NM(204), SITE(31352), t49550, uint32_t(6)); }); });
}
} }
}
} }
(void)({ const Value t49553 = B8_25259; ({ const Value t49554[] = {Value((w_25260 * 0.08)), Value(0.35), Value((w_25260 * 0.22)), Value(1.05), (truthy(get(B8_25259, NM(86), SITE(31353))) ? ({ const Value t49555[] = {listed({Value(120.0), Value(90.0), Value(66.0)})}; call(G.css32_2437, undefined, t49555, uint32_t(1)); }) : listed({Value(120.0), Value(92.0), Value(70.0)})), Value(0.5)}; invoke(t49553, NM(204), SITE(31354), t49554, uint32_t(6)); }); });
{ double i_25280 = 0.0;
for (; (i_25280 < 4.0); (i_25280 = (i_25280 + 1.0))) {
{
double x_25281 = ((a2_25268 + 1.5) + ((i_25280 * (w_25260 - 3.0)) / 3.0));
(void)({ const Value t49557 = B8_25259; ({ const Value t49558[] = {listed({listed({Value(x_25281), Value((g_25269 - 0.7))}), listed({Value(x_25281), Value((g_25269 - 1.3))})}), listed({Value(60.0), Value(60.0), Value(60.0)}), Value(0.05)}; invoke(t49557, NM(195), SITE(31355), t49558, uint32_t(3)); }); });
(void)({ const Value t49559 = B8_25259; ({ const Value t49560[] = {Value(x_25281), Value((g_25269 - 1.4)), Value(0.22), ({ const Value t49561 = B8_25259; ({ const Value t49562[] = {listed({Value(255.0), Value(244.0), Value(214.0)}), Value(1.0), Value(0.8)}; invoke(t49561, NM(171), SITE(31356), t49562, uint32_t(3)); }); })}; invoke(t49559, NM(207), SITE(31357), t49560, uint32_t(4)); }); });
if (truthy(get(B8_25259, NM(86), SITE(31358)))) {
(void)({ const Value t49563 = B8_25259; ({ const Value t49564[] = {Value(x_25281), Value((g_25269 - 1.4)), Value(2.2), tint4_25270, Value(0.5)}; invoke(t49563, NM(280), SITE(31359), t49564, uint32_t(5)); }); });
}
}
} }
{ double x_25282 = (a2_25268 + 0.5);
for (; (x_25282 <= ((-a2_25268) - 0.4)); (void)(x_25282 = (x_25282 + ((w_25260 - 1.0) / 4.0)))) {
(void)({ const Value t49566 = B8_25259; ({ const Value t49567[] = {listed({listed({Value(x_25282), Value(0.35)}), listed({Value(x_25282), Value((g_25269 - 0.65))})}), listed({Value(70.0), Value(76.0), Value(82.0)}), Value(0.12)}; invoke(t49566, NM(195), SITE(31360), t49567, uint32_t(3)); }); });
} }
(void)({ const Value t49568 = B8_25259; ({ const Value t49569[] = {Value(((-a2_25268) - 2.3)), Value(0.0), Value(1.5), Value(2.5), ({ const Value t49570 = B8_25259; ({ const Value t49571[] = {tint4_25270, Value(1.0), Value(0.5)}; invoke(t49570, NM(171), SITE(31361), t49571, uint32_t(3)); }); }), Value(0.7)}; invoke(t49568, NM(204), SITE(31362), t49569, uint32_t(6)); }); });
(void)({ const Value t49572 = B8_25259; ({ const Value t49573[] = {Value(a2_25268), Value((g_25269 - 0.7)), Value(w_25260), Value(0.75), (less(f2928(6.0, sd_25262), Value(0.5), 0) ? listed({Value(58.0), Value(64.0), Value(72.0)}) : ({ const Value t49574 = sign4_25271; ({ const Value t49575[] = {Value(function(w2929, "", 1, {}, 2))}; invoke(t49574, NM(41), SITE(31363), t49575, uint32_t(1)); }); })), Value(0.4)}; invoke(t49572, NM(204), SITE(31364), t49573, uint32_t(6)); }); });
(void)({ const Value t49576 = B8_25259; ({ const Value t49577[] = {what_25267, Value((a2_25268 + (w_25260 * 0.36))), Value((g_25269 - 0.55)), Value(0.66), (truthy(get(B8_25259, NM(86), SITE(31366))) ? ({ const Value t49578 = sign4_25271; ({ const Value t49579[] = {Value(function(w2930, "", 1, {}, 2))}; invoke(t49578, NM(41), SITE(31365), t49579, uint32_t(1)); }); }) : listed({Value(240.0), Value(240.0), Value(232.0)}))}; invoke(t49576, NM(60), SITE(31367), t49577, uint32_t(5)); }); });
if (less(f2928(7.0, sd_25262), Value(0.5), 0)) {
(void)({ const Value t49580 = B8_25259; ({ const Value t49581[] = {listed({listed({Value((a2_25268 + 0.3)), Value((g_25269 - 0.7))}), listed({Value(((a2_25268 - 0.2) + 0.3)), Value((g_25269 - 1.4))}), listed({Value((a2_25268 + (w_25260 * 0.62))), Value((g_25269 - 1.4))}), listed({Value((a2_25268 + (w_25260 * 0.6))), Value((g_25269 - 0.7))})}), ({ Value t49582 = listed({listed({Value(176.0), Value(92.0), Value(72.0)}), listed({Value(92.0), Value(128.0), Value(116.0)}), listed({Value(206.0), Value(168.0), Value(98.0)})}); element(t49582, double(i32((num(f2928(8.0, sd_25262)) * 3.0)) | i32(0.0))); })}; invoke(t49580, NM(203), SITE(31368), t49581, uint32_t(2)); }); });
}
{ double f3_25285 = 0.0;
for (; (f3_25285 < floors2_25272); (f3_25285 = (f3_25285 + 1.0))) {
{
double y_25286 = ((g_25269 + 0.5) + (f3_25285 * 3.3)); Value k_25287 = f2928((20.0 + f3_25285), sd_25262);
(void)({ const Value t49584 = B8_25259; ({ const Value t49585[] = {Value((a2_25268 + 0.5)), Value(((-a2_25268) - 0.5)), Value(y_25286), Value((y_25286 + 2.7)), Value((2.2 + (1.2 * num(f2928(9.0, sd_25262))))), Value(2.7), Value(0.72), Value(0.74), Value((sd_25262 + (f3_25285 * 5.0))), Value((rock2_25263 ? 0.72 : 0.56))}; invoke(t49584, NM(1568), SITE(31369), t49585, uint32_t(10)); }); });
if (less(k_25287, Value(0.62), 0)) {
{
double X_25288 = (a2_25268 + (w_25260 * (0.06 + (0.3 * num(f2928((30.0 + f3_25285), sd_25262)))))); double W6_25289 = (w_25260 * (0.3 + (0.4 * num(f2928((40.0 + f3_25285), sd_25262)))));
(void)({ const Value t49586 = B8_25259; ({ const Value t49587[] = {Value(X_25288), Value((y_25286 - 0.35)), Value(W6_25289), Value(0.22), element(G.STONE3_2364, 2.0), Value(0.5)}; invoke(t49586, NM(204), SITE(31370), t49587, uint32_t(6)); }); });
(void)({ const Value t49588 = B8_25259; ({ const Value t49589[] = {listed({listed({Value(X_25288), Value((y_25286 + 0.65))}), listed({Value((X_25288 + W6_25289)), Value((y_25286 + 0.65))})}), listed({Value(200.0), Value(206.0), Value(206.0)}), Value(0.07)}; invoke(t49588, NM(195), SITE(31371), t49589, uint32_t(3)); }); });
{ double e_25290 = 0.0;
for (; (e_25290 <= W6_25289); (void)(e_25290 = (e_25290 + 0.5))) {
(void)({ const Value t49591 = B8_25259; ({ const Value t49592[] = {listed({listed({Value((X_25288 + e_25290)), Value((y_25286 - 0.2))}), listed({Value((X_25288 + e_25290)), Value((y_25286 + 0.65))})}), listed({Value(170.0), Value(178.0), Value(180.0)}), Value(0.03), Value(0.6)}; invoke(t49591, NM(195), SITE(31372), t49592, uint32_t(4)); }); });
} }
if (less(k_25287, Value(0.34), 0)) {
(void)({ const Value t49593 = B8_25259; ({ const Value t49594[] = {Value((X_25288 + 0.1)), Value((y_25286 - 0.15)), Value((W6_25289 * 0.6)), Value(0.8), Value((sd_25262 + f3_25285))}; invoke(t49593, NM(25), SITE(31373), t49594, uint32_t(5)); }); });
} else {
if (less(k_25287, Value(0.5), 0)) {
{
(void)({ const Value t49595 = B8_25259; ({ const Value t49596[] = {listed({listed({Value((X_25288 + 0.3)), Value((y_25286 + 1.5))}), listed({Value(((X_25288 + W6_25289) - 0.3)), Value((y_25286 + 1.45))})}), listed({Value(190.0), Value(190.0), Value(184.0)}), Value(0.03)}; invoke(t49595, NM(195), SITE(31374), t49596, uint32_t(3)); }); });
{ double e_25291 = 0.0;
for (; (e_25291 < ((W6_25289 / 0.7) - 1.0)); (e_25291 = (e_25291 + 1.0))) {
{
Value q2_25292 = ({ Value t49599 = listed({listed({Value(210.0), Value(100.0), Value(80.0)}), listed({Value(230.0), Value(226.0), Value(214.0)}), listed({Value(96.0), Value(130.0), Value(160.0)}), listed({Value(220.0), Value(180.0), Value(90.0)})}); element(t49599, double(i32((num(({ const Value t49598[] = {Value(sd_25262), Value(84.0), Value(e_25291), Value(f3_25285)}; call(G.hash_29, undefined, t49598, uint32_t(4)); })) * 4.0)) | i32(0.0))); });
(void)({ const Value t49600 = B8_25259; ({ const Value t49601[] = {Value(((X_25288 + 0.5) + (e_25291 * 0.7))), Value((y_25286 + 0.8)), Value(0.42), Value((0.6 + (0.1 * double(i32(e_25291) & i32(1.0))))), q2_25292, Value(0.0)}; invoke(t49600, NM(204), SITE(31375), t49601, uint32_t(6)); }); });
}
} }
}
}
}
}
}
}
} }
if (less(f2928(10.0, sd_25262), Value(0.6), 0)) {
(void)({ const Value t49602 = B8_25259; ({ const Value t49603[] = {Value(a2_25268), Value(h4_25261), Value(w_25260), Value(1.5), Value(sd_25262)}; invoke(t49602, NM(25), SITE(31376), t49603, uint32_t(5)); }); });
} else {
{
(void)({ const Value t49604 = B8_25259; ({ const Value t49605[] = {Value((a2_25268 + 1.0)), Value(h4_25261), Value(2.0), Value(1.4), element(G.METAL2_2365, 0.0)}; invoke(t49604, NM(204), SITE(31377), t49605, uint32_t(5)); }); });
(void)({ const Value t49606 = B8_25259; ({ const Value t49607[] = {listed({listed({Value(((-a2_25268) - 2.0)), Value(h4_25261)}), listed({Value(((-a2_25268) - 2.0)), Value((h4_25261 + 4.0))})}), null}; invoke(t49606, NM(195), SITE(31378), t49607, uint32_t(2)); }); });
}
}
if (less(f2928(11.0, sd_25262), Value(0.4), 0)) {
{
(void)({ const Value t49608 = B8_25259; ({ const Value t49609[] = {Value(((-a2_25268) - 1.1)), Value((g_25269 + 1.0)), Value(0.8), Value(Jmin(5.0, ((h4_25261 - g_25269) - 2.0))), (truthy(get(B8_25259, NM(86), SITE(31380))) ? ({ const Value t49610[] = {({ const Value t49611 = sign4_25271; ({ const Value t49612[] = {Value(function(w2931, "", 1, {}, 2))}; invoke(t49611, NM(41), SITE(31379), t49612, uint32_t(1)); }); })}; call(G.css32_2437, undefined, t49610, uint32_t(1)); }) : listed({Value(50.0), Value(54.0), Value(62.0)})), Value(0.4)}; invoke(t49608, NM(204), SITE(31381), t49609, uint32_t(6)); }); });
{ double e_25294 = 0.0;
for (; (e_25294 < 3.0); (e_25294 = (e_25294 + 1.0))) {
(void)({ const Value t49614 = B8_25259; ({ const Value t49615[] = {Value(((-a2_25268) - 0.7)), Value(((g_25269 + 1.7) + (e_25294 * 1.4))), Value(0.26), ({ const Value t49616 = B8_25259; ({ const Value t49617[] = {sign4_25271, Value(1.0), Value(0.7)}; invoke(t49616, NM(171), SITE(31382), t49617, uint32_t(3)); }); })}; invoke(t49614, NM(207), SITE(31383), t49615, uint32_t(4)); }); });
} }
}
}
if (truthy(get(B8_25259, NM(86), SITE(31384)))) {
(void)({ const Value t49618 = B8_25259; ({ const Value t49619[] = {Value(0.0), Value(0.4), Value((w_25260 * 0.6)), tint4_25270, Value(0.22)}; invoke(t49618, NM(280), SITE(31385), t49619, uint32_t(5)); }); });
}
return undefined;
}
// thing2 83758
Value f2937(Value k_25324, Value X_25325, Value z_25326, Value w_25327, Value h4_25328, Value sd_25329, Value draw4_25330, Value seen2_25305, Value K_25295, Value Q_25296) { Globals& G = *now_; 
if (f2934(X_25325, z_25326, w_25327, K_25295, Q_25296)) {
(void)({ const Value t49751[] = {K_25295, glue({k_25324, TX(470), w_25327, TX(470), h4_25328, TX(470), sd_25329}), Value((num(w_25327) * 1.5)), Value((-0.3)), Value(((num(h4_25328) * 1.25) + 1.0)), ({ const Value t49752 = K_25295; ({ const Value t49753[] = {X_25325, z_25326}; invoke(t49752, NM(260), SITE(31481), t49753, uint32_t(2)); }); }), ({ const Value t49754 = K_25295; ({ const Value t49755[] = {add(({ const Value t49756 = Q_25296; ({ const Value t49757[] = {X_25325}; invoke(t49756, NM(336), SITE(31482), t49757, uint32_t(1)); }); }), Value(0.3)), z_25326}; invoke(t49754, NM(261), SITE(31483), t49755, uint32_t(2)); }); }), Value(({ Value t49758 = get(K_25295, NM(154), SITE(31484)); (num(t49758) / num(add(z_25326, get(K_25295, NM(249), SITE(31485))))); })), Value(function(w2938, "", 1, {draw4_25330, w_25327, h4_25328, sd_25329}, 2))}; call(G.lay_5622, undefined, t49751, uint32_t(9)); });
}
return undefined;
}
Value w2937(const Call& c) { (void)c; const Value seen2_25305 = c.fn->held_()[0]; const Value K_25295 = c.fn->held_()[1]; const Value Q_25296 = c.fn->held_()[2]; return Value(f2937(c[0], c[1], c[2], c[3], c[4], c[5], c[6], seen2_25305, K_25295, Q_25296)); }
// function 83874
Value w2952(const Call& c) { Globals& G = *now_; (void)c;   const Value thing2_25307 = c.fn->held_()[0]; const double X_25383 = num(c.fn->held_()[1]); const double z_25385 = num(c.fn->held_()[2]); const double sd_25386 = num(c.fn->held_()[3]); const Value seen2_25305 = c.fn->held_()[4]; const Value K_25295 = c.fn->held_()[5]; const Value Q_25296 = c.fn->held_()[6];   
return f2937(TX(1967), Value(X_25383), Value(z_25385), Value(3.0), Value(3.0), Value(Jmod(sd_25386, 3.0)), G.KIOSK_2438, seen2_25305, K_25295, Q_25296);
}
// y 84523
Value f3027(double X_25832, double h4_25833, Value K_25816, Value Q_25817, double z_25818) { 
return ({ const Value t51102 = K_25816; ({ const Value t51103[] = {add(({ const Value t51104 = Q_25817; ({ const Value t51105[] = {Value(X_25832)}; invoke(t51104, NM(336), SITE(32212), t51105, uint32_t(1)); }); }), Value(h4_25833)), Value(z_25818)}; invoke(t51102, NM(261), SITE(32213), t51103, uint32_t(2)); }); });
}
// frame2 85822
Value f3125(Value K_26565, Value q2_26566, Value S37_26567, Value X_26568) { Globals& G = *now_; 
Value k_26569 = ({ const Value t52581 = get(q2_26566, NM(1547), SITE(33187)); ({ const Value t52582[] = {X_26568}; invoke(t52581, NM(328), SITE(33188), t52582, uint32_t(1)); }); }); Value o_26570 = element(get(S37_26567, NM(80), SITE(33189)), k_26569); bool move3_26571 = (std::fabs(num(element(get(S37_26567, NM(141), SITE(33190)), k_26569))) > 0.01); const Value t52583 = K_26565; needObject(t52583); Value c2_26572 = get(t52583, NM(99), SITE(33191)); Value f3_26573 = get(t52583, NM(154), SITE(33192)); Value dz_26574 = get(t52583, NM(249), SITE(33193)); Value time_26575 = get(t52583, NM(94), SITE(33194)); double m3_26576 = (num(f3_26573) / num(add(G.Z0_2480, dz_26574))); double m1_26577 = (num(f3_26573) / num(add(G.Z1_2481, dz_26574))); const Value t52585 = ({ const Value t52584[] = {K_26565, X_26568}; call(G.quadOf_2508, undefined, t52584, uint32_t(2)); }); needObject(t52585); Value p_26578 = get(t52585, NM(571), SITE(33195)); Value quad_26579 = get(t52585, NM(1588), SITE(33196)); double s2_26580 = (less(get(K_26565, NM(81), SITE(33197)), X_26568, 1) ? 1.0 : (-1.0)); double r_26581 = Jmax(0.0, (num(k_26569) - 1.0)); double light4_26582 = 0.8; Value steel_26583 = listed({Value(142.0), Value(148.0), Value(154.0)}); double y_26584 = ({ double t52587 = ({ double t52586 = G.GATE_2314; (t52586 - G.HALF3_2483); }); (t52587 + (G.HALF3_2483 * num(o_26570))); });
{
Value P15_26590 = ({ Arr* t52588 = array(4); t52588->push(K_26565); spread(t52588, ({ const Value t52589[] = {Value((num(G.Z1_2481) - 0.1)), Value(0.0)}; call(p_26578, undefined, t52589, uint32_t(2)); })); t52588->push(Value(m1_26577)); t52588->push(({ const Value t52590 = K_26565; ({ const Value t52591[] = {G.BLACK16_2485, Value(0.6)}; invoke(t52590, NM(188), SITE(33198), t52591, uint32_t(2)); }); })); const Value t52588r = call(G.pen4_1916, undefined, t52588->a, uint32_t(t52588->n)); keep(t52588); t52588r; });
(void)({ const double t52592 = 0.8; set(c2_26572, NM(135), Value(t52592), SITE(33199)); t52592; });
(void)({ const Value t52593 = P15_26590; ({ const Value t52594[] = {Value((-1.25)), Value(0.0), Value(2.5), Value(G.H3_2482), ({ const Value t52595[] = {K_26565, listed({Value(116.0), Value(124.0), Value(132.0)}), Value(light4_26582)}; call(G.lit3_2490, undefined, t52595, uint32_t(3)); }), Value(true)}; invoke(t52593, NM(204), SITE(33200), t52594, uint32_t(6)); }); });
(void)({ const Value t52596 = P15_26590; ({ const Value t52597[] = {Value((-0.42)), Value(0.0), Value(0.84), Value(G.H3_2482), ({ const Value t52598[] = {K_26565, listed({Value(52.0), Value(58.0), Value(64.0)}), Value(light4_26582)}; call(G.lit3_2490, undefined, t52598, uint32_t(3)); }), Value(true)}; invoke(t52596, NM(204), SITE(33201), t52597, uint32_t(6)); }); });
for (Walk t52599(listed({Value((-0.42)), Value(0.3)})); t52599.next();) { Value e_26594 = t52599.now();
(void)({ const Value t52600 = P15_26590; ({ const Value t52601[] = {e_26594, Value(0.0), Value(0.12), Value(G.H3_2482), ({ const Value t52602[] = {K_26565, listed({Value(206.0), Value(210.0), Value(210.0)}), Value(light4_26582)}; call(G.lit3_2490, undefined, t52602, uint32_t(3)); }), Value(false)}; invoke(t52600, NM(204), SITE(33202), t52601, uint32_t(6)); }); });
}
double w2_26591 = (1.0 + (3.2 * (1.0 - num(o_26570))));
(void)({ const Value t52603 = P15_26590; ({ const Value t52604[] = {listed({listed({listed({Value((-0.85)), Value(G.H3_2482)}), listed({Value((-0.85)), Value((w2_26591 + 1.0))})})}), ({ const Value t52605[] = {K_26565, listed({Value(190.0), Value(194.0), Value(194.0)}), Value(light4_26582)}; call(G.lit3_2490, undefined, t52605, uint32_t(3)); }), Value(Jmax(0.8, (0.05 * m1_26577)))}; invoke(t52603, NM(205), SITE(33203), t52604, uint32_t(3)); }); });
(void)({ const Value t52606 = P15_26590; ({ const Value t52607[] = {Value((-1.1)), Value((w2_26591 - 0.4)), Value(0.5), Value(1.4), ({ const Value t52608[] = {K_26565, listed({Value(206.0), Value(150.0), Value(60.0)}), Value(light4_26582)}; call(G.lit3_2490, undefined, t52608, uint32_t(3)); }), Value(true)}; invoke(t52606, NM(204), SITE(33204), t52607, uint32_t(6)); }); });
Value col_26592 = (less(o_26570, Value(0.97), 1) ? G.GREEN3_2487 : ((move3_26571 || less(o_26570, Value(0.0), 1)) ? G.AMBER_2361 : G.RED11_2486)); Value on13_26593 = ({ const bool t52609 = less(o_26570, Value(0.97), 1); t52609 ? Value(t52609) : (move3_26571 ? Value((Jmod((num(time_26575) * 3.0), 1.0) < 0.55)) : Value(1.0)); });
(void)({ const Value t52610 = P15_26590; ({ const Value t52611[] = {Value(0.62), Value(2.1), Value(0.44), Value(2.2), ({ const Value t52612[] = {K_26565, listed({Value(30.0), Value(34.0), Value(38.0)}), Value(0.9)}; call(G.lit3_2490, undefined, t52612, uint32_t(3)); }), Value(true)}; invoke(t52610, NM(204), SITE(33205), t52611, uint32_t(6)); }); });
for (Walk t52613(listed({listed({Value(0.0), G.GREEN3_2487}), listed({Value(1.0), G.AMBER_2361}), listed({Value(2.0), G.RED11_2486})})); t52613.next();) { const Value t52614 = listOf(t52613.now()); Value e_26595 = element(t52614, 0.0); Value q__26596 = element(t52614, 1.0);
(void)({ const Value t52615 = P15_26590; ({ const Value t52616[] = {Value(0.84), Value((2.5 + (num(e_26595) * 0.7))), Value(0.17), ({ const Value t52617 = K_26565; ({ const Value t52618[] = {q__26596, Value((truthy(({ const bool t52619 = equal(q__26596, col_26592); !t52619 ? Value(t52619) : on13_26593; })) ? 1.0 : 0.16))}; invoke(t52617, NM(188), SITE(33206), t52618, uint32_t(2)); }); }), Value(false)}; invoke(t52615, NM(207), SITE(33207), t52616, uint32_t(5)); }); });
}
if (truthy(on13_26593)) {
(void)({ const Value t52620[] = {K_26565, ({ const Value t52621 = P15_26590; ({ const Value t52622[] = {Value(0.84)}; invoke(t52621, NM(76), SITE(33208), t52622, uint32_t(1)); }); }), ({ const Value t52623 = P15_26590; ({ const Value t52624[] = {Value((2.5 + (num(({ const Value t52625 = listed({G.GREEN3_2487, G.AMBER_2361, G.RED11_2486}); ({ const Value t52626[] = {col_26592}; invoke(t52625, NM(328), SITE(33209), t52626, uint32_t(1)); }); })) * 0.7)))}; invoke(t52623, NM(198), SITE(33210), t52624, uint32_t(1)); }); }), Value((2.2 * m1_26577)), col_26592, Value(0.55)}; call(G.glow2_1917, undefined, t52620, uint32_t(6)); });
}
(void)({ const Value t52627 = P15_26590; ({ const Value t52628[] = {Value(toStr(add(k_26569, Value(1.0)))), Value(0.0), Value(5.2), Value(0.7), ({ const Value t52629[] = {K_26565, listed({Value(232.0), Value(220.0), Value(180.0)}), Value(1.0)}; call(G.lit3_2490, undefined, t52629, uint32_t(3)); })}; invoke(t52627, NM(60), SITE(33211), t52628, uint32_t(5)); }); });
}
double h1_26585 = (({ double t52630 = G.H3_2482; (t52630 + G.HALF3_2483); }) + 0.9); Value wall4_26586 = ({ const Value t52631[] = {K_26565, (equal(get(q2_26566, NM(9), SITE(33212)), TX(1394)) ? listed({Value(206.0), Value(208.0), Value(204.0)}) : listed({Value(150.0), Value(146.0), Value(138.0)})), (equal(get(q2_26566, NM(9), SITE(33215)), TX(1394)) ? ({ const Value t52632[] = {Value(0.9), Value(0.3), get(get(K_26565, NM(190), SITE(33213)), NM(179), SITE(33214))}; call(G.mix_26, undefined, t52632, uint32_t(3)); }) : Value(0.5))}; call(G.lit3_2490, undefined, t52631, uint32_t(3)); });
(void)({ const Value t52633[] = {G.Z0_2480, G.Z1_2481, Value(G.H3_2482), Value(h1_26585), wall4_26586, Value((1.5 * s2_26580)), Value((1.5 * s2_26580)), Value(0.4)}; call(quad_26579, undefined, t52633, uint32_t(8)); });
(void)({ const Value t52634[] = {G.Z0_2480, G.Z1_2481, Value((G.H3_2482 - 0.02)), Value((G.H3_2482 + 0.02)), wall4_26586, Value(0.0), Value(0.0), Value(0.0)}; call(quad_26579, undefined, t52634, uint32_t(8)); });
Value P14_26587 = ({ Arr* t52635 = array(4); t52635->push(K_26565); spread(t52635, ({ const Value t52636[] = {G.Z0_2480, Value(0.0)}; call(p_26578, undefined, t52636, uint32_t(2)); })); t52635->push(Value(m3_26576)); t52635->push(({ const Value t52637 = K_26565; ({ const Value t52638[] = {G.BLACK16_2485, Value(0.6)}; invoke(t52637, NM(188), SITE(33216), t52638, uint32_t(2)); }); })); const Value t52635r = call(G.pen4_1916, undefined, t52635->a, uint32_t(t52635->n)); keep(t52635); t52635r; });
(void)({ const double t52639 = 0.9; set(c2_26572, NM(135), Value(t52639), SITE(33217)); t52639; });
(void)({ const Value t52640 = P14_26587; ({ const Value t52641[] = {Value((-1.5)), Value(G.H3_2482), Value(3.0), Value((h1_26585 - G.H3_2482)), wall4_26586, Value(true)}; invoke(t52640, NM(204), SITE(33218), t52641, uint32_t(6)); }); });
(void)({ const Value t52642 = P14_26587; ({ const Value t52643[] = {Value((-1.15)), Value(G.H3_2482), Value(2.3), Value(((h1_26585 - G.H3_2482) - 0.3)), ({ const Value t52644[] = {K_26565, listed({Value(40.0), Value(44.0), Value(50.0)}), Value(0.9)}; call(G.lit3_2490, undefined, t52644, uint32_t(3)); }), Value(true)}; invoke(t52642, NM(204), SITE(33219), t52643, uint32_t(6)); }); });
for (Walk t52645(listed({Value(((-G.T2_2509) - 0.16)), Value((G.T2_2509 + 0.04))})); t52645.next();) { Value e_26597 = t52645.now();
(void)({ const Value t52646 = P14_26587; ({ const Value t52647[] = {e_26597, Value(G.H3_2482), Value(0.12), Value((G.HALF3_2483 + 0.3)), ({ const Value t52648[] = {K_26565, listed({Value(190.0), Value(194.0), Value(194.0)}), Value(0.8)}; call(G.lit3_2490, undefined, t52648, uint32_t(3)); }), Value(false)}; invoke(t52646, NM(204), SITE(33220), t52647, uint32_t(6)); }); });
}
double top2_26588 = (y_26584 + G.HALF3_2483);
if ((top2_26588 > G.H3_2482)) {
(void)f3126(K_26565, P14_26587, Jmax(G.H3_2482, y_26584), top2_26588, MISSING);
}
double w_26589 = (y_26584 * 1.4);
for (Walk t52649(listed({Value((-0.62)), Value(0.62)})); t52649.next();) { Value e_26598 = t52649.now();
{
(void)({ const Value t52650 = P14_26587; ({ const Value t52651[] = {e_26598, Value((h1_26585 - 0.62)), Value(0.27), ({ const Value t52652[] = {K_26565, listed({Value(206.0), Value(150.0), Value(60.0)}), Value(0.85)}; call(G.lit3_2490, undefined, t52652, uint32_t(3)); }), Value(true)}; invoke(t52650, NM(207), SITE(33221), t52651, uint32_t(5)); }); });
(void)({ const Value t52653 = P14_26587; ({ const Value t52654[] = {listed({listed({listed({Value((num(e_26598) - (0.24 * std::cos(w_26589)))), Value(((h1_26585 - 0.62) - (0.24 * std::sin(w_26589))))}), listed({add(e_26598, Value((0.24 * std::cos(w_26589)))), Value(((h1_26585 - 0.62) + (0.24 * std::sin(w_26589))))})})}), ({ const Value t52655[] = {K_26565, listed({Value(60.0), Value(50.0), Value(40.0)}), Value(0.9)}; call(G.lit3_2490, undefined, t52655, uint32_t(3)); }), Value(1.0)}; invoke(t52653, NM(205), SITE(33222), t52654, uint32_t(3)); }); });
}
}
(void)({ const Value t52656 = P14_26587; ({ const Value t52657[] = {listed({listed({listed({Value((-0.62)), Value((h1_26585 - 0.35))}), listed({Value(0.62), Value((h1_26585 - 0.35))})}), listed({listed({Value(0.0), Value((h1_26585 - 0.35))}), listed({Value(0.0), Value(Jmax(G.H3_2482, top2_26588))})})}), ({ const Value t52658[] = {K_26565, listed({Value(200.0), Value(204.0), Value(204.0)}), Value(0.8)}; call(G.lit3_2490, undefined, t52658, uint32_t(3)); }), Value(Jmax(0.8, (0.05 * m3_26576)))}; invoke(t52656, NM(205), SITE(33223), t52657, uint32_t(3)); }); });
(void)({ const Value t52659[] = {K_26565, ({ const Value t52660 = P14_26587; ({ const Value t52661[] = {Value(0.0)}; invoke(t52660, NM(76), SITE(33224), t52661, uint32_t(1)); }); }), ({ const Value t52662 = P14_26587; ({ const Value t52663[] = {Value((h1_26585 - 0.5))}; invoke(t52662, NM(198), SITE(33225), t52663, uint32_t(1)); }); }), Value((1.6 * m3_26576)), G.WARM17_2357, Value(0.3)}; call(G.glow2_1917, undefined, t52659, uint32_t(6)); });
(void)({ r_26581; undefined; });
if ((equal(k_26569, Value(0.0)) || equal(k_26569, Value((num(lengthOf(get(q2_26566, NM(1547), SITE(33226)), SITE(33227))) - 1.0))))) {
{
double out7_26599 = (truthy(k_26569) ? 1.0 : (-1.0));
if (({ Value t52664 = get(q2_26566, NM(77), SITE(33228)); equal(t52664, Value((truthy(k_26569) ? (-1.0) : 1.0))); })) {
{
double Y_26600 = (h1_26585 + 0.3);
for (Walk t52665(listed({Value((-1.35)), Value(1.05)})); t52665.next();) { Value e_26601 = t52665.now();
(void)({ const Value t52666 = P14_26587; ({ const Value t52667[] = {e_26601, Value((h1_26585 - 0.1)), Value(0.3), Value(0.5), ({ const Value t52668[] = {K_26565, listed({Value(96.0), Value(104.0), Value(112.0)}), Value(0.95)}; call(G.lit3_2490, undefined, t52668, uint32_t(3)); }), Value(true)}; invoke(t52666, NM(204), SITE(33229), t52667, uint32_t(6)); }); });
}
(void)({ const Value t52669 = P14_26587; ({ const Value t52670[] = {Value((-3.2)), Value(Y_26600), Value(6.4), Value(1.05), ({ const Value t52671[] = {K_26565, listed({Value(30.0), Value(36.0), Value(42.0)}), Value(0.95)}; call(G.lit3_2490, undefined, t52671, uint32_t(3)); }), Value(true)}; invoke(t52669, NM(204), SITE(33230), t52670, uint32_t(6)); }); });
(void)({ const Value t52672 = P14_26587; ({ const Value t52673[] = {({ const Value t52674 = get(q2_26566, NM(18), SITE(33231)); invoke(t52674, NM(1525), SITE(33232), nullptr, uint32_t(0)); }), Value(0.0), Value((Y_26600 + 0.28)), Value(0.74), ({ const Value t52675 = K_26565; ({ const Value t52676[] = {listed({Value(255.0), Value(232.0), Value(190.0)})}; invoke(t52675, NM(188), SITE(33233), t52676, uint32_t(1)); }); })}; invoke(t52672, NM(60), SITE(33234), t52673, uint32_t(5)); }); });
}
}
(void)({ out7_26599; undefined; });
}
}
return undefined;
}
// function 89340
Value w3279(const Call& c) { (void)c;   const Value css11_27713 = c.fn->held_()[0]; const Value mixc12_27714 = c.fn->held_()[1]; const Value tone3_27715 = c.fn->held_()[2]; const Value z_27703 = c.fn->held_()[3]; const Value L2_27712 = c.fn->held_()[4]; const double dim6_27721 = num(c.fn->held_()[5]);  Value q2_27733 = c[0]; 
return ({ const Value t55117[] = {({ const Value t55118[] = {({ const Value t55119[] = {z_27703, ({ const Value t55120 = L2_27712; ({ const Value t55121[] = {q2_27733}; invoke(t55120, NM(229), SITE(34791), t55121, uint32_t(1)); }); })}; call(tone3_27715, undefined, t55119, uint32_t(2)); }), get(L2_27712, NM(62), SITE(34792)), Value(dim6_27721)}; call(mixc12_27714, undefined, t55118, uint32_t(3)); })}; call(css11_27713, undefined, t55117, uint32_t(1)); });
}
// put5 95897
Value f3533(Value p_29626, double nx_29627, double nz_29628, double h4_29629, Value c2_29630, Value V3_29612) { 
return ({ const Value t59953 = V3_29612; ({ const Value t59954[] = {element(p_29626, 0.0), element(p_29626, 1.0), element(p_29626, 2.0), Value(nx_29627), Value(nz_29628), Value(h4_29629), c2_29630}; invoke(t59953, NM(5), SITE(37092), t59954, uint32_t(7)); }); });
}
// apart2 97946
Value f3577(Value l_30027) { 
Value box10_30028 = ({ const Value t60860 = l_30027; ({ const Value t60861[] = {Value(function(w3578, "", 1, {}, 2))}; invoke(t60860, NM(41), SITE(37823), t60861, uint32_t(1)); }); }); double G14_30030 = 0.05;
Value by2_30032 = ({ const Value t60866 = ({ const Value t60864 = ({ const Value t60862 = l_30027; ({ const Value t60863[] = {Value(function(w3582, "", 2, {}, 2))}; invoke(t60862, NM(41), SITE(37824), t60863, uint32_t(1)); }); }); ({ const Value t60865[] = {Value(function(w3583, "", 1, {l_30027}, 2))}; invoke(t60864, NM(4), SITE(37825), t60865, uint32_t(1)); }); }); ({ const Value t60867[] = {Value(function(w3584, "", 2, {l_30027}, 2))}; invoke(t60866, NM(21), SITE(37826), t60867, uint32_t(1)); }); });
(void)({ const Value t60868 = by2_30032; ({ const Value t60869[] = {Value(function(w3585, "", 2, {l_30027, by2_30032, Value(G14_30030), box10_30028}, 2))}; invoke(t60868, NM(12), SITE(37827), t60869, uint32_t(1)); }); });
return undefined;
}
// function 97951
Value w3585(const Call& c) { Globals& G = *now_; (void)c;   const Value l_30027 = c.fn->held_()[0]; const Value by2_30032 = c.fn->held_()[1]; const double G14_30030 = num(c.fn->held_()[2]); const Value box10_30028 = c.fn->held_()[3];  Value i_30045 = c[0]; Value n3_30046 = c[1]; 
Value s2_30047 = element(l_30027, i_30045);
{ double r_30048 = 0.0; bool go4_30049 = true;
for (; (go4_30049 && (r_30048 < 6.0)); (r_30048 = (r_30048 + 1.0))) {
{
(void)(go4_30049 = false);
{ double m3_30050 = 0.0;
for (; less(Value(m3_30050), n3_30046, 0); (m3_30050 = (m3_30050 + 1.0))) {
{
Value q2_30051 = element(l_30027, element(by2_30032, m3_30050));
if (!f3579(i_30045, element(by2_30032, m3_30050), box10_30028)) {
continue;
}
bool wide3_30052 = less(({ const Value t60880[] = {get(s2_30047, NM(297), SITE(37841)), get(s2_30047, NM(597), SITE(37842)), get(q2_30051, NM(297), SITE(37843)), get(q2_30051, NM(597), SITE(37844))}; call(G.cross2_2987, undefined, t60880, uint32_t(4)); }), Value(0.15), 1); bool deep4_30053 = less(({ const Value t60881[] = {get(s2_30047, NM(169), SITE(37845)), ({ Value t60882 = get(s2_30047, NM(169), SITE(37846)); add(t60882, get(s2_30047, NM(827), SITE(37847))); }), get(q2_30051, NM(169), SITE(37848)), ({ Value t60883 = get(q2_30051, NM(169), SITE(37849)); add(t60883, get(q2_30051, NM(827), SITE(37850))); })}; call(G.cross2_2987, undefined, t60881, uint32_t(4)); }), Value(0.15), 1);
if ((wide3_30052 && less(({ const Value t60884[] = {Value(({ double t60887 = ({ Value t60886 = ({ Value t60885 = get(s2_30047, NM(169), SITE(37851)); add(t60885, get(s2_30047, NM(827), SITE(37852))); }); (num(t60886) - num(get(q2_30051, NM(169), SITE(37853)))); }); (t60887 - num(get(q2_30051, NM(827), SITE(37854)))); }))}; call(G.abs10_2978, undefined, t60884, uint32_t(1)); }), Value(0.03), 0))) {
{
(void)({ const Value t60888 = s2_30047; const Value t60890 = get(t60888, NM(827), SITE(37855)); const Value t60891 = add(t60890, Value((less(get(s2_30047, NM(827), SITE(37856)), Value(0.5), 1) ? (-G14_30030) : G14_30030))); set(t60888, NM(827), t60891, SITE(37857)); t60891; });
(void)(go4_30049 = true);
}
}
if ((wide3_30052 && less(({ const Value t60892[] = {Value(({ Value t60893 = get(s2_30047, NM(169), SITE(37858)); (num(t60893) - num(get(q2_30051, NM(169), SITE(37859)))); }))}; call(G.abs10_2978, undefined, t60892, uint32_t(1)); }), Value(0.03), 0))) {
{
(void)({ const Value t60894 = s2_30047; const Value t60896 = get(t60894, NM(169), SITE(37860)); const double t60897 = (num(t60896) - G14_30030); set(t60894, NM(169), Value(t60897), SITE(37861)); t60897; });
(void)({ const Value t60898 = s2_30047; const Value t60900 = get(t60898, NM(827), SITE(37862)); const Value t60901 = add(t60900, Value(G14_30030)); set(t60898, NM(827), t60901, SITE(37863)); t60901; });
(void)(go4_30049 = true);
}
}
if (((((wide3_30052 && deep4_30053) && !truthy(get(s2_30047, NM(209), SITE(37864)))) && !truthy(get(q2_30051, NM(209), SITE(37865)))) && less(({ const Value t60902[] = {Value(({ Value t60903 = get(s2_30047, NM(599), SITE(37866)); (num(t60903) - num(get(q2_30051, NM(599), SITE(37867)))); }))}; call(G.abs10_2978, undefined, t60902, uint32_t(1)); }), Value(0.03), 0))) {
{
(void)({ const Value t60906 = ({ const Value t60904 = get(s2_30047, NM(571), SITE(37868)); ({ const Value t60905[] = {Value(function(w3586, "", 1, {s2_30047, Value(G14_30030)}, 2))}; invoke(t60904, NM(41), SITE(37869), t60905, uint32_t(1)); }); }); set(s2_30047, NM(571), t60906, SITE(37870)); t60906; });
(void)({ const Value t60907 = s2_30047; const Value t60909 = get(t60907, NM(599), SITE(37871)); const double t60910 = (num(t60909) - G14_30030); set(t60907, NM(599), Value(t60910), SITE(37872)); t60910; });
(void)(go4_30049 = true);
}
}
if ((deep4_30053 && less(({ const Value t60911[] = {Value(({ Value t60912 = get(s2_30047, NM(297), SITE(37873)); (num(t60912) - num(get(q2_30051, NM(297), SITE(37874)))); }))}; call(G.abs10_2978, undefined, t60911, uint32_t(1)); }), Value(0.03), 0))) {
{
(void)f3580(s2_30047, get(s2_30047, NM(297), SITE(37875)), G14_30030);
(void)({ const Value t60913 = s2_30047; const Value t60915 = get(t60913, NM(297), SITE(37876)); const Value t60916 = add(t60915, Value(G14_30030)); set(t60913, NM(297), t60916, SITE(37877)); t60916; });
(void)(go4_30049 = true);
}
}
if ((deep4_30053 && less(({ const Value t60917[] = {Value(({ Value t60918 = get(s2_30047, NM(597), SITE(37878)); (num(t60918) - num(get(q2_30051, NM(597), SITE(37879)))); }))}; call(G.abs10_2978, undefined, t60917, uint32_t(1)); }), Value(0.03), 0))) {
{
(void)f3580(s2_30047, get(s2_30047, NM(597), SITE(37880)), (-G14_30030));
(void)({ const Value t60919 = s2_30047; const Value t60921 = get(t60919, NM(597), SITE(37881)); const double t60922 = (num(t60921) - G14_30030); set(t60919, NM(597), Value(t60922), SITE(37882)); t60922; });
(void)(go4_30049 = true);
}
}
}
} }
}
} }
(void)({ const double t60924 = ({ Value t60923 = get(s2_30047, NM(597), SITE(37883)); (num(t60923) - num(get(s2_30047, NM(297), SITE(37884)))); }); set(s2_30047, NM(32), Value(t60924), SITE(37885)); t60924; });
return undefined;
}
// four2 102616
Value f3997(Value q2_32398, Value k_32399, Value n4_32400, Value uv_32401, double m4_32402, Value out__32001, Value shine3_31999, Value V3_31802, Value len_31766) { if (missing(m4_32402)) m4_32402 = 0.0; 
for (Walk t64553((truthy(({ const Value t64554[] = {element(q2_32398, 0.0), element(q2_32398, 1.0), element(q2_32398, 2.0), n4_32400}; call(out__32001, undefined, t64554, uint32_t(4)); })) ? listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)}) : listed({Value(2.0), Value(1.0), Value(0.0), Value(3.0), Value(2.0), Value(0.0)}))); t64553.next();) { Value i_32403 = t64553.now();
(void)({ Value t64556 = element(q2_32398, i_32403); Value t64557 = (truthy(uv_32401) ? ({ const Value t64555[] = {element(q2_32398, i_32403)}; call(uv_32401, undefined, t64555, uint32_t(1)); }) : (equal(k_32399, Value(5.0)) ? shine3_31999 : listed({Value(0.0), Value(0.0)}))); f3917(t64556, t64557, (equal(k_32399, Value(5.0)) ? Value(0.0) : k_32399), m4_32402, n4_32400, V3_31802, len_31766); });
}
return undefined;
}
// function 125857
Value w4131(const Call& c) { Globals& G = *now_; (void)c;     Value n3_33077 = c[0]; 
return Value(Jround(num(({ const Value t66217[] = {n3_33077, Value(0.0), Value(255.0)}; call(G.clamp14_3694, undefined, t66217, uint32_t(3)); }))));
}
// function 126406
Value w4140(const Call& c) { Globals& G = *now_; (void)c;   const Value C3_33173 = c.fn->held_()[0];  Value p2_33179 = c[0]; 
(void)({ const Value t66386 = p2_33179; ({ const Value t66387[] = {Value((-0.05)), Value(0.18), Value(0.1), Value(0.3), C3_33173}; invoke(t66386, NM(97), SITE(41124), t66387, uint32_t(5)); }); });
{ double e_33180 = 0.0;
for (; (e_33180 < 5.0); (e_33180 = (e_33180 + 1.0))) {
(void)({ const Value t66389 = p2_33179; ({ const Value t66390[] = {listed({listed({Value((-0.06)), Value((0.22 + (e_33180 * 0.05)))}), listed({Value(0.06), Value((0.22 + (e_33180 * 0.05)))})}), G.BLACK21_3714, Value(0.008)}; invoke(t66389, NM(156), SITE(41125), t66390, uint32_t(3)); }); });
} }
return undefined;
}
// door4 139453
Value f4270(Value s2_33992, Value c2_33993, Box* cap3_33854, Box* stamp3_33836, Box* die2_33842) { Globals& G = *now_; 
if (truthy(({ const Value t68048 = get(c2_33993, NM(1842), SITE(42275)); truthy(t68048) ? t68048 : Value((less(get(c2_33993, NM(78), SITE(42276)), Value((-10.0)), 1) && !truthy(({ const Value t68046 = ({ Arr* t68041 = array(2); spread(t68041, ({ const Value t68042 = global(NM(2), SITE(42277)); ({ const Value t68043[] = {G.KITS_161}; invoke(t68042, NM(1114), SITE(42278), t68043, uint32_t(1)); }); })); spread(t68041, ({ const Value t68044 = global(NM(2), SITE(42279)); ({ const Value t68045[] = {G.DOOMED_162}; invoke(t68044, NM(1114), SITE(42280), t68045, uint32_t(1)); }); })); Value{t68041}; }); ({ const Value t68047[] = {Value(function(w4271, "", 1, {c2_33993}, 2))}; invoke(t68046, NM(8), SITE(42281), t68047, uint32_t(1)); }); })))); }))) {
return Value(array());
}
Value k_33994 = ({ const Value t68049[] = {get(c2_33993, NM(78), SITE(42282))}; call(G.kitOf_163, undefined, t68049, uint32_t(1)); }); Value off3_33995 = (!truthy(f4296(s2_33992, c2_33993, stamp3_33836)) ? TX(2631) : TX(26));
if (truthy(k_33994)) {
return listed({made(SHAPE(631), {TX(26), listed({made(SHAPE(632), {TX(2632), listed({TX(1091), Value(toStr(get(c2_33993, NM(1), SITE(42283))))}), glue({({ const Value t68050[] = {get(element(G.KITS_161, k_33994), NM(1205), SITE(42284))}; call(cap3_33854->v, undefined, t68050, uint32_t(1)); }), TX(2633)}), off3_33995})})})});
}
Value l_33996 = ({ const Value t68053 = ({ const Value t68051 = global(NM(2), SITE(42285)); ({ const Value t68052[] = {G.KITS_161}; invoke(t68051, NM(415), SITE(42286), t68052, uint32_t(1)); }); }); ({ const Value t68054[] = {Value(function(w4272, "", 1, {c2_33993, s2_33992}, 2))}; invoke(t68053, NM(4), SITE(42287), t68054, uint32_t(1)); }); }); Value d_33997 = f4307(s2_33992, c2_33993, die2_33842); Value more7_33998 = ({ const Value t68057 = ({ const Value t68055 = global(NM(2), SITE(42288)); ({ const Value t68056[] = {G.KITS_161}; invoke(t68055, NM(415), SITE(42289), t68056, uint32_t(1)); }); }); ({ const Value t68058[] = {Value(function(w4273, "", 1, {c2_33993, s2_33992}, 2))}; invoke(t68057, NM(8), SITE(42290), t68058, uint32_t(1)); }); });
if (((!truthy(lengthOf(l_33996, SITE(42291))) && !truthy(d_33997)) && !truthy(more7_33998))) {
return Value(array());
}
return listed({made(SHAPE(631), {TX(26), listed({made(SHAPE(632), {TX(2632), listed({TX(1091), Value(toStr(get(c2_33993, NM(1), SITE(42292))))}), ({ const Value t68064 = ({ const Value t68062 = ({ Arr* t68059 = array(2); spread(t68059, ({ const Value t68060 = l_33996; ({ const Value t68061[] = {Value(function(w4274, "", 1, {}, 2))}; invoke(t68060, NM(41), SITE(42293), t68061, uint32_t(1)); }); })); spread(t68059, (truthy(d_33997) ? listed({get(element(G.DOOMED_162, d_33997), NM(18), SITE(42294))}) : Value(array()))); Value{t68059}; }); ({ const Value t68063[] = {TX(2582)}; invoke(t68062, NM(42), SITE(42295), t68063, uint32_t(1)); }); }); truthy(t68064) ? t68064 : TX(2634); }), off3_33995})})})});
}
Value w4270(const Call& c) { (void)c; Box* cap3_33854 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* stamp3_33836 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* die2_33842 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f4270(c[0], c[1], cap3_33854, stamp3_33836, die2_33842)); }
// function 139472
Value w4276(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_34007 = c.fn->held_()[0];  Value k_34013 = c[0]; 
return Value(({ Value t68132 = get(element(G.KITS_161, k_34013), NM(31), SITE(42355)); equal(t68132, get(c2_34007, NM(78), SITE(42356))); }));
}
// function 139288
Value w4337(const Call& c) { (void)c;   const Value c2_34177 = c.fn->held_()[0];  Value g_34179 = c[0]; 
return Value(({ Value t68596 = get(g_34179, NM(898), SITE(42811)); !equal(t68596, get(c2_34177, NM(1), SITE(42812))); }));
}
// rnd4 139531
double f4367(Value s2_34232) { 
(void)({ const double t68729 = double(i32(num(add(get(s2_34232, NM(97), SITE(42938)), Value(1831565813.0)))) | i32(0.0)); set(s2_34232, NM(97), Value(t68729), SITE(42939)); t68729; });
double t_34233 = ({ double t68731 = ({ Value t68730 = get(s2_34232, NM(97), SITE(42940)); double(i32(num(t68730)) ^ i32(double(u32(num(get(s2_34232, NM(97), SITE(42941)))) >> (u32(15.0) & 31)))); }); Jimul(t68731, double(i32(1.0) | i32(num(get(s2_34232, NM(97), SITE(42942)))))); });
(void)(t_34233 = ({ double t68735 = ({ double t68734 = t_34233; (t68734 + ({ double t68733 = ({ double t68732 = t_34233; double(i32(t68732) ^ i32(double(u32(t_34233) >> (u32(7.0) & 31)))); }); Jimul(t68733, double(i32(61.0) | i32(t_34233))); })); }); double(i32(t68735) ^ i32(t_34233)); }));
return (double(u32(({ double t68736 = t_34233; double(i32(t68736) ^ i32(double(u32(t_34233) >> (u32(14.0) & 31)))); })) >> (u32(0.0) & 31)) / 4294967296.0);
}
// clear 140449
Value f4460(Value p_34588, Value car3_34576) { 
return ({ const Value t69888 = ({ const Value t69886 = get(car3_34576, NM(1801), SITE(43919)); ({ const Value t69887[] = {Value(function(w4461, "", 1, {p_34588}, 2))}; invoke(t69886, NM(4), SITE(43920), t69887, uint32_t(1)); }); }); set(car3_34576, NM(1801), t69888, SITE(43921)); t69888; });
}
// function 143247
Value w4647(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_35158 = c.fn->held_()[0];  Value p2_35226 = c[0]; 
return ({ const Value t72192[] = {p2_35226, made(SHAPE(752), {get(s2_35158, NM(2035), SITE(46078))})}; call(G.drum_3747, undefined, t72192, uint32_t(2)); });
}
// function 144259
Value w4736(const Call& c) { (void)c;     Value q2_35554 = c[0]; 
return listed({get(q2_35554, NM(1), SITE(46484)), q2_35554});
}
// act4 146638
Value f4928(Value id_36153, Value c2_36154, Value ACTS2_36155) { Globals& G = *now_; 
Value G14_36156 = get(c2_36154, NM(398), SITE(47481)); Value me_36157 = ({ Obj* t74709 = object(3); copyInto(t74709, c2_36154); t74709->put(NM(877), TX(2701)); t74709->put(NM(1322), TX(4050)); Value{t74709}; });
Value own8_36158 = ({ const bool t74710 = !truthy(get(G14_36156, NM(1140), SITE(47482))); !t74710 ? Value(t74710) : f4699(id_36153, me_36157, ACTS2_36155); });
if (truthy(own8_36158)) {
return ({ const Value t74711[] = {own8_36158}; call(G.talk_4553, undefined, t74711, uint32_t(1)); });
}
if (truthy(({ const Value t74712 = get(G14_36156, NM(1140), SITE(47483)); truthy(t74712) ? t74712 : Value(!truthy(element(ACTS2_36155, id_36153))); }))) {
return (truthy(({ const Value t74713 = get(G14_36156, NM(1140), SITE(47484)); !truthy(t74713) ? t74713 : Value(equal(id_36153, TX(2562))); })) ? null : null);
}
Value a2_36159 = ({ const Value t74714 = ACTS2_36155; const Value t74715 = element(t74714, id_36153); ({ const Value t74716[] = {me_36157}; call(t74715, t74714, t74716, uint32_t(1)); }); });
return (truthy(get(a2_36159, NM(346), SITE(47487))) ? null : ({ const Value t74717[] = {({ const Value t74718[] = {a2_36159, ({ Value t74720; t74720 = ({ const Value t74721 = get(c2_36154, NM(524), SITE(47485)); if (t74721.none()) goto L74719; get(t74721, NM(420), SITE(47486)); }); L74719: t74720; })}; call(G.hired_4554, undefined, t74718, uint32_t(2)); })}; call(G.talk_4553, undefined, t74717, uint32_t(1)); }));
}
Value w4928(const Call& c) { (void)c;  return Value(f4928(c[0], c[1], c[2])); }
// function 147377
Value w4953(const Call& c) { (void)c;   const Value X_36240 = c.fn->held_()[0];  Value p_36247 = c[0]; 
return ({ const Value t74977 = p_36247; ({ const Value t74978[] = {X_36240, Value(0.12), Value(function(w4954, "", 1, {}, 2))}; invoke(t74977, NM(404), SITE(47597), t74978, uint32_t(3)); }); });
}
// function 147468
Value w4980(const Call& c) { Globals& G = *now_; (void)c;   const Value t_36298 = c.fn->held_()[0]; const Value t2_36291 = c.fn->held_()[1]; const Value G14_36284 = c.fn->held_()[2]; const Value z_36290 = c.fn->held_()[3]; const Value P14_36283 = c.fn->held_()[4];  Value p_36304 = c[0]; 
if (less(t_36298, add(t2_36291, Value(0.7)), 1)) {
(void)({ const Value t75173[] = {p_36304, G14_36284}; call(G.wiper_4583, undefined, t75173, uint32_t(2)); });
}
if (less(t_36298, Value((num(get(z_36290, NM(93), SITE(47702))) - 1.5)), 1)) {
(void)({ const Value t75174 = p_36304; ({ const Value t75175[] = {Value((num(get(P14_36283, NM(156), SITE(47703))) - 0.5)), Value(1.06), Value(function(w4981, "", 1, {}, 2))}; invoke(t75174, NM(404), SITE(47704), t75175, uint32_t(3)); }); });
}
return undefined;
}
// function 147579
Value w4998(const Call& c) { (void)c;     Value p2_36377 = c[0]; 
return ({ const Value t75276 = p2_36377; ({ const Value t75277[] = {listed({listed({Value((-0.3)), Value(0.0)}), listed({Value(0.0), Value(0.06)}), listed({Value(0.1), Value(0.02)})}), TX(2393), Value(0.035)}; invoke(t75276, NM(215), SITE(47780), t75277, uint32_t(3)); }); });
}
// at 147869
Value w5099(const Call& c) { (void)c;   const Value v_36667 = c.fn->held_()[0]; const Value z_36674 = c.fn->held_()[1]; const Value y_36675 = c.fn->held_()[2]; const Value d_36664 = c.fn->held_()[3]; const double c22_36672 = num(c.fn->held_()[4]); const Value G14_36666 = c.fn->held_()[5]; const Value m3_36669 = c.fn->held_()[6]; const Value X_36670 = c.fn->held_()[7];  Value t_36677 = c[0]; 
Value run9_36678 = ({ const Value t75761 = v_36667; !truthy(t75761) ? t75761 : Value(less(t_36677, Value(9.1), 1)); }); Value a2_36679 = ({ const Value t75762 = z_36674; ({ const Value t75763[] = {t_36677}; invoke(t75762, NM(6), SITE(48133), t75763, uint32_t(1)); }); }); Value b_36680 = ({ const Value t75764 = y_36675; ({ const Value t75765[] = {t_36677}; invoke(t75764, NM(6), SITE(48134), t75765, uint32_t(1)); }); });
if ((equal(get(d_36664, NM(107), SITE(48135)), TX(1268)) && less(t_36677, Value(c22_36672), 1))) {
(void)({ const Value t75766 = TX(656); set(a2_36679, NM(84), t75766, SITE(48136)); t75766; });
(void)({ const Value t75767 = made(SHAPE(73), {listed({Value(0.27), Value((-0.18))}), listed({Value(0.2), Value((-0.28))})}); set(a2_36679, NM(601), t75767, SITE(48137)); t75767; });
}
return made(SHAPE(845), {made(SHAPE(846), {Value((truthy(run9_36678) ? (0.013 * std::sin((num(t_36677) * 41.0))) : 0.0)), run9_36678, Value(0.0), Value((truthy(v_36667) ? 0.0 : (-0.012)))}), listed({a2_36679, b_36680}), listed({Value(function(w5100, "", 1, {d_36664, G14_36666, v_36667, m3_36669, t_36677, run9_36678, Value(c22_36672), X_36670}, 2))}), Value(function(w5106, "fx", 2, {run9_36678, G14_36666, t_36677}, 2))});
}
// function 151054
Value w5300(const Call& c) { (void)c;     Value q2_37534 = c[0]; 
return get(q2_37534, NM(93), SITE(49181));
}
// function 151124
Value w5317(const Call& c) { Globals& G = *now_; (void)c;   const Value t_37594 = c.fn->held_()[0];  Value a3_37611 = c[0]; 
return ({ const Value t77410[] = {t_37594, a3_37611, add(a3_37611, Value(0.16))}; call(G.on11_4735, undefined, t77410, uint32_t(3)); });
}
// function 156088
Value w5363(const Call& c) { (void)c;   const Value t_37782 = c.fn->held_()[0];  Value r_37789 = c[0]; Value g_37790 = c[1]; 
return Value(({ double t77761 = (num(r_37789) * num(get(t_37782, NM(1998), SITE(49518)))); (t77761 * num(({ const Value t77760 = element(get(t_37782, NM(2168), SITE(49519)), g_37790); !t77760.none() ? t77760 : Value(1.0); }))); }));
}
// tryOut 156245
Value f5378() { Globals& G = *now_; 
(void)f5377(undefined);
if (truthy(({ const bool t77929 = (!truthy(get(G.S36_4966, NM(2197), SITE(49756))) || !truthy(get(G.S36_4966, NM(2198), SITE(49757)))); t77929 ? Value(t77929) : get(G.S36_4966, NM(2158), SITE(49758)); }))) {
return undefined;
}
Value t0_37817 = ({ const Value t77930 = global(NM(997), SITE(49759)); invoke(t77930, NM(907), SITE(49760), nullptr, uint32_t(0)); });
Box* ran2_37818 = box(Value(0.0)); Box* key7_37819 = box(Value(false));
(void)({ const Value t77931 = G.host3_4947; ({ const Value t77932[] = {TX(4351), made(SHAPE(55), {Value(true)})}; invoke(t77931, NM(2174), SITE(49761), t77932, uint32_t(2)); }); });
(void)({ const Value t77933 = G.host3_4947; ({ const Value t77934[] = {TX(2552), made(SHAPE(946), {Value(72.0), Value(0.0)})}; invoke(t77933, NM(2174), SITE(49762), t77934, uint32_t(2)); }); });
(void)(G.trial_4987 = ({ const Value t77935[] = {Value(function(w5379, "", 0, {t0_37817, Value(reinterpret_cast<uint64_t>(ran2_37818), 0), Value(reinterpret_cast<uint64_t>(key7_37819), 0)}, 2)), Value(60.0)}; call(global(NM(2199), SITE(49763)), undefined, t77935, uint32_t(2)); }));
return undefined;
}
// begin3 158617
static Sleeper g5437(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value t79261 = c[0]; if (t79261.undef()) t79261 = Value(true); Value sound_38029 = t79261; 
if (truthy(get(G.S36_4966, NM(2198), SITE(51263)))) {
co_return undefined;
}
(void)({ const bool t79262 = true; set(G.S36_4966, NM(2198), Value(t79262), SITE(51264)); t79262; });
(void)({ const bool t79264 = true; set(({ const Value t79263[] = {TX(4608)}; call(G.__4939, undefined, t79263, uint32_t(1)); }), NM(919), Value(t79264), SITE(51265)); t79264; });
(void)({ const Value t79265 = get(G.body2_4940, NM(43), SITE(51266)); ({ const Value t79266[] = {TX(2984)}; invoke(t79265, NM(2240), SITE(51267), t79266, uint32_t(1)); }); });
(void)({ const Value t79267 = G.host3_4947; ({ const Value t79268[] = {TX(4609), made(SHAPE(55), {Value(false)})}; invoke(t79267, NM(2174), SITE(51268), t79268, uint32_t(2)); }); });
if (truthy(sound_38029)) {
{
(void)(co_await Wait{({ const Value t79269 = G.host3_4947; invoke(t79269, NM(2282), SITE(51269), nullptr, uint32_t(0)); })});
(void)({ const bool t79270 = true; set(G.pa_4948, NM(1560), Value(t79270), SITE(51270)); t79270; });
(void)({ const Value t79272 = ({ const Value t79271 = G.stand6_4949; invoke(t79271, NM(539), SITE(51271), nullptr, uint32_t(0)); }); ({ const Value t79273[] = {G.sets_6148}; invoke(t79272, NM(1224), SITE(51272), t79273, uint32_t(1)); }); });
}
}
{ bool t79276 = false; Value t79275; try {
(void)({ Value t79282 = G.S36_4966; ({ const Value t79281 = (co_await Wait{({ Value t79278; t79278 = ({ const Value t79279 = get(global(NM(2283), SITE(51273)), NM(2284), SITE(51274)); if (t79279.none()) goto L79277; ({ const Value t79280[] = {TX(1503)}; invoke(t79279, NM(2285), SITE(51275), t79280, uint32_t(1)); }); }); L79277: t79278; })}); set(t79282, NM(945), t79281, SITE(51276)); t79281; }); });
}
 catch (Thrown& t79274) { t79276 = true; t79275 = t79274.v; } if (t79276) { 
} }
co_return undefined;
}
Value w5437(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g5437(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 87
Value w5463(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_38054 = c[0]; 
return ({ const Value t79392 = self; ({ const Value t79393[] = {TX(4625), ({ const Value t79397 = ({ Value t79395; t79395 = ({ const Value t79396 = get(e_38054, NM(2316), SITE(51374)); if (t79396.none()) goto L79394; get(t79396, NM(1458), SITE(51375)); }); L79394: t79395; }); truthy(t79397) ? t79397 : glue({get(e_38054, NM(2312), SITE(51376)), TX(183), get(e_38054, NM(2317), SITE(51377)), TX(102), get(e_38054, NM(2318), SITE(51378))}); })}; invoke(t79392, NM(2315), SITE(51379), t79393, uint32_t(2)); }); });
}
// function 108
Value w5468(const Call& c) { (void)c;     Value r_38058 = c[0]; 
return ({ const Value t79414 = r_38058; invoke(t79414, NM(1221), SITE(51394), nullptr, uint32_t(0)); });
}
// constructor 664
Value w5542(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t79947 = null; set(self, NM(107), t79947, SITE(51841)); t79947; });
(void)({ const Value t79948 = made(SHAPE(51), {Value(0.0), Value(0.0)}); set(self, NM(601), t79948, SITE(51842)); t79948; });
(void)({ const Value t79949 = made(SHAPE(51), {Value(0.0), Value(0.0)}); set(self, NM(766), t79949, SITE(51843)); t79949; });
(void)({ const Value t79950 = made(SHAPE(51), {Value(0.0), Value(0.0)}); set(self, NM(190), t79950, SITE(51844)); t79950; });
(void)({ const Value t79951 = made(SHAPE(51), {Value(0.0), Value(0.0)}); set(self, NM(296), t79951, SITE(51845)); t79951; });
(void)({ const Value t79952 = made(SHAPE(51), {Value(0.0), Value(0.0)}); set(self, NM(616), t79952, SITE(51846)); t79952; });
(void)({ const Value t79953 = Value(array()); set(self, NM(156), t79953, SITE(51847)); t79953; });
(void)({ const Value t79954 = self; invoke(t79954, NM(2359), SITE(51848), nullptr, uint32_t(0)); });
return self;
}
// function 2330
Value w5724(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value p_39294 = c.fn->held_()[0];  Value f3_39299 = c[0]; Value i_39300 = c[1]; 
return ({ const Value t82240 = p_39294; ({ Arr* t82241 = array(6); spread(t82241, element(get(self, NM(176), SITE(53760)), i_39300)); t82241->push(Value(20.0)); t82241->push(Value((-125.0))); t82241->push(Value(125.0)); t82241->push(f3_39299); t82241->push(TX(4915)); const Value t82241r = invoke(t82240, NM(2436), SITE(53761), t82241->a, uint32_t(t82241->n)); keep(t82241); t82241r; }); });
}
// live 2925
Value w5763(const Call& c) { (void)c; Value self = c.self;  const Value fuel2_39116 = c.fn->held_()[0]; const Value water5_39115 = c.fn->held_()[1]; const Value clk2_39110 = c.fn->held_()[2]; const Value clamp50_39112 = c.fn->held_()[3]; const Value SANS3_39123 = c.fn->held_()[4]; const Value SOFT7_39127 = c.fn->held_()[5]; const Value U2_39121 = c.fn->held_()[6];  Value p_39597 = c[0]; Value S37_39598 = c[1]; Value D9_39599 = c[2]; Value v_39600 = c[3]; 
Value t_39601 = get(v_39600, NM(93), SITE(54236)); Value N8_39602 = TX(5102); Value hub2_39603 = TX(2477);
(void)({ const Value t83062 = listed({({ const Value t83060[] = {t_39601, D9_39599}; call(fuel2_39116, undefined, t83060, uint32_t(2)); }), ({ const Value t83061[] = {t_39601}; call(water5_39115, undefined, t83061, uint32_t(1)); })}); ({ const Value t83063[] = {Value(function(w5764, "", 2, {p_39597, clk2_39110, clamp50_39112, N8_39602, hub2_39603, self}, 2))}; invoke(t83062, NM(12), SITE(54237), t83063, uint32_t(1)); }); });
(void)({ const Value t83069 = listed({listed({TX(5092), ({ const Value t83064 = get(v_39600, NM(171), SITE(54238)); !truthy(t83064) ? t83064 : Value(!truthy(get(t_39601, NM(2178), SITE(54239)))); })}), listed({TX(5092), ({ const Value t83067 = ({ const Value t83065 = get(v_39600, NM(171), SITE(54240)); !truthy(t83065) ? t83065 : get(t_39601, NM(2178), SITE(54241)); }); !truthy(t83067) ? t83067 : Value(less(({ const Value t83066 = get(t_39601, NM(2419), SITE(54242)); truthy(t83066) ? t83066 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(4818), ({ const Value t83068 = get(v_39600, NM(171), SITE(54243)); !truthy(t83068) ? t83068 : Value(!!truthy(get(t_39601, NM(2445), SITE(54244)))); })}), listed({TX(5092), Value(!!truthy(get(t_39601, NM(522), SITE(54245))))})}); ({ const Value t83070[] = {Value(function(w5765, "", 2, {p_39597}, 2))}; invoke(t83069, NM(12), SITE(54246), t83070, uint32_t(1)); }); });
(void)f5693(p_39597, get(v_39600, NM(867), SITE(54247)), Value((-26.0)), Value(38.0), 12.0, 3.0, undefined, undefined, SOFT7_39127);
(void)({ const Value t83071 = p_39597; ({ const Value t83072[] = {get(v_39600, NM(57), SITE(54248)), Value(104.0), Value(12.0), Value(12.0), ({ const Value t83073 = v_39600; ({ const Value t83074[] = {TX(5095), TX(5103)}; invoke(t83073, NM(196), SITE(54249), t83074, uint32_t(2)); }); }), ({ Obj* t83075 = object(2); copyInto(t83075, SANS3_39123); t83075->put(NM(2400), Value(14.0)); Value{t83075}; })}; invoke(t83071, NM(2430), SITE(54250), t83072, uint32_t(6)); }); });
for (Walk t83076(listed({listed({Value((-26.0)), Value(0.0), Value(53.0), ({ const Value t83078[] = {Value(((-128.0) + (256.0 * num(f5698(v_39600, f5694(D9_39599), clamp50_39112, U2_39121)))))}; call(clk2_39110, undefined, t83078, uint32_t(1)); })}), listed({Value(104.0), Value((-8.0)), Value(49.0), ({ const Value t83079 = p_39597; ({ const Value t83080[] = {S37_39598, get(v_39600, NM(28), SITE(54251))}; invoke(t83079, NM(1353), SITE(54252), t83080, uint32_t(2)); }); })})})); t83076.next();) { const Value t83077 = listOf(t83076.now()); Value X_39611 = element(t83077, 0.0); Value y_39612 = element(t83077, 1.0); Value L2_39613 = element(t83077, 2.0); Value w_39614 = element(t83077, 3.0);
{
(void)({ const Value t83081 = p_39597; ({ const Value t83082[] = {X_39611, y_39612, w_39614, TX(4826), L2_39613, Value(3.0), N8_39602, Value(0.0)}; invoke(t83081, NM(522), SITE(54253), t83082, uint32_t(8)); }); });
(void)({ const Value t83083 = p_39597; ({ const Value t83084[] = {X_39611, y_39612, Value(9.0), hub2_39603}; invoke(t83083, NM(207), SITE(54254), t83084, uint32_t(4)); }); });
(void)({ const Value t83085 = p_39597; ({ const Value t83086[] = {X_39611, y_39612, Value(9.0), Value(0.9), TX(5104)}; invoke(t83085, NM(306), SITE(54255), t83086, uint32_t(5)); }); });
}
}
return undefined;
}
// T4 3639
Value f5825(double x_40052, double a2_40053, Value hot3_40054, bool big3_40055, Value clk2_39110, Value p_40042, Value Y_40045) { 
Value g_40056 = ({ const Value t84201[] = {Value(a2_40053)}; call(clk2_39110, undefined, t84201, uint32_t(1)); }); double c2_40057 = std::cos(num(g_40056)); double s2_40058 = std::sin(num(g_40056)); double q2_40059 = (big3_40055 ? 41.4 : 43.6);
(void)({ const Value t84202 = p_40042; ({ const Value t84203[] = {(truthy(hot3_40054) ? TX(5293) : Y_40045), Value((big3_40055 ? 3.2 : 2.0)), Value((x_40052 + (c2_40057 * 48.6))), Value((8.0 + (s2_40058 * 48.6))), Value((x_40052 + (c2_40057 * q2_40059))), Value((8.0 + (s2_40058 * q2_40059)))}; invoke(t84202, NM(195), SITE(54890), t84203, uint32_t(6)); }); });
return undefined;
}
// path 4888
Value w5898(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_40578 = c[0]; Value t85201 = c[1]; if (t85201.undef()) t85201 = Value(0.0); Value r_40579 = t85201; 
Value x_40580 = get(self, NM(0), SITE(55494)); double n3_40581 = (num(lengthOf(q2_40578, SITE(55495))) / 2.0);
(void)({ const Value t85202 = x_40580; invoke(t85202, NM(132), SITE(55496), nullptr, uint32_t(0)); });
if (!truthy(r_40579)) {
{
{ double i_40582 = 0.0;
for (; (i_40582 < n3_40581); (i_40582 = (i_40582 + 1.0))) {
(void)({ const Value t85204 = x_40580; ({ const Value t85205[] = {element(q2_40578, (i_40582 * 2.0)), element(q2_40578, ((i_40582 * 2.0) + 1.0))}; invoke(t85204, NM(138), SITE(55497), t85205, uint32_t(2)); }); });
} }
(void)({ const Value t85206 = x_40580; invoke(t85206, NM(137), SITE(55498), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t85207 = x_40580; ({ const Value t85208[] = {Value((num(({ Value t85209 = element(q2_40578, 0.0); add(t85209, element(q2_40578, ((n3_40581 * 2.0) - 2.0))); })) / 2.0)), Value((num(({ Value t85210 = element(q2_40578, 1.0); add(t85210, element(q2_40578, ((n3_40581 * 2.0) - 1.0))); })) / 2.0))}; invoke(t85207, NM(139), SITE(55499), t85208, uint32_t(2)); }); });
{ double i_40583 = 0.0;
for (; (i_40583 < n3_40581); (i_40583 = (i_40583 + 1.0))) {
{
double j_40584 = Jmod((i_40583 + 1.0), n3_40581);
(void)({ const Value t85212 = x_40580; ({ const Value t85213[] = {element(q2_40578, (i_40583 * 2.0)), element(q2_40578, ((i_40583 * 2.0) + 1.0)), Value((num(({ Value t85214 = element(q2_40578, (i_40583 * 2.0)); add(t85214, element(q2_40578, (j_40584 * 2.0))); })) / 2.0)), Value((num(({ Value t85215 = element(q2_40578, ((i_40583 * 2.0) + 1.0)); add(t85215, element(q2_40578, ((j_40584 * 2.0) + 1.0))); })) / 2.0)), (truthy(({ const Value t85216 = global(NM(126), SITE(55500)); ({ const Value t85217[] = {r_40579}; invoke(t85216, NM(1505), SITE(55501), t85217, uint32_t(1)); }); })) ? element(r_40579, i_40583) : r_40579)}; invoke(t85212, NM(2449), SITE(55502), t85213, uint32_t(5)); }); });
}
} }
(void)({ const Value t85218 = x_40580; invoke(t85218, NM(137), SITE(55503), nullptr, uint32_t(0)); });
return undefined;
}
// major 5913
Value w5987(const Call& c) { (void)c;     Value r_41075 = c[0]; 
return Value((less(r_41075, Value(3300.0), 2) ? 1000.0 : 0.0));
}
// front 5940
Value w5990(const Call& c) { (void)c;     Value p_41085 = c[0]; Value S37_41086 = c[1]; 
Value a2_41087 = ({ const Value t86794 = p_41085; ({ const Value t86795[] = {S37_41086, get(S37_41086, NM(1067), SITE(56497))}; invoke(t86794, NM(1353), SITE(56498), t86795, uint32_t(2)); }); }); double c2_41088 = std::cos(num(a2_41087)); double s2_41089 = std::sin(num(a2_41087));
(void)({ const Value t86796 = p_41085; ({ const Value t86797[] = {TX(5649), Value(3.4), Value((c2_41088 * 75.0)), Value(((-11.0) + (s2_41089 * 75.0))), Value((c2_41088 * 86.0)), Value(((-11.0) + (s2_41089 * 86.0)))}; invoke(t86796, NM(195), SITE(56499), t86797, uint32_t(6)); }); });
return undefined;
}
// back 6407
Value w6031(const Call& c) { Globals& G = *now_; (void)c;     Value p_41299 = c[0]; Value S37_41300 = c[1]; Value D9_41301 = c[2]; 
(void)({ const Value t87423 = p_41299; ({ const Value t87424[] = {Value(0.0), Value(0.0), Value(93.5), Value(11.0), TX(5785)}; invoke(t87423, NM(306), SITE(56903), t87424, uint32_t(5)); }); });
(void)({ const Value t87425 = p_41299; ({ const Value t87426[] = {Value(0.0), Value(0.0), Value(99.0), Value(1.4), TX(5786)}; invoke(t87425, NM(306), SITE(56904), t87426, uint32_t(5)); }); });
(void)({ const Value t87427 = p_41299; ({ const Value t87428[] = {Value(0.0), Value(0.0), Value(88.0), Value(1.2), TX(5787)}; invoke(t87427, NM(306), SITE(56905), t87428, uint32_t(5)); }); });
{ double i_41302 = 0.0;
for (; (i_41302 < 40.0); (i_41302 = (i_41302 + 1.0))) {
{
double a2_41303 = (({ double t87430 = i_41302; (t87430 * G.TAU3_166); }) / 40.0);
(void)({ const Value t87431 = p_41299; ({ const Value t87432[] = {TX(5788), Value(1.0), Value((std::cos(a2_41303) * 89.0)), Value((std::sin(a2_41303) * 89.0)), Value((std::cos(a2_41303) * 99.0)), Value((std::sin(a2_41303) * 99.0))}; invoke(t87431, NM(195), SITE(56906), t87432, uint32_t(6)); }); });
}
} }
for (Walk t87433(listed({Value((-1.0)), Value(1.0)})); t87433.next();) { Value m3_41304 = t87433.now();
(void)({ const Value t87434 = p_41299; ({ const Value t87435[] = {listed({Value((num(m3_41304) * 70.0)), Value((-9.0)), Value((num(m3_41304) * 90.0)), Value((-7.0)), Value((num(m3_41304) * 90.0)), Value(7.0), Value((num(m3_41304) * 70.0)), Value(9.0)}), Value(0.0), TX(5789)}; invoke(t87434, NM(242), SITE(56907), t87435, uint32_t(3)); }); });
}
(void)({ const Value t87436 = p_41299; ({ const Value t87437[] = {Value(0.0), Value(0.0), Value(84.5), ({ const Value t87438 = p_41299; ({ const Value t87439[] = {Value(0.0), Value(0.0), Value(84.0)}; invoke(t87438, NM(2443), SITE(56908), t87439, uint32_t(3)); }); })}; invoke(t87436, NM(207), SITE(56909), t87437, uint32_t(4)); }); });
(void)({ const Value t87440 = p_41299; ({ const Value t87441[] = {Value(0.0), Value(0.0), Value(82.5), TX(2477)}; invoke(t87440, NM(207), SITE(56910), t87441, uint32_t(4)); }); });
(void)({ const Value t87442 = p_41299; ({ const Value t87443[] = {Value(0.0), Value(4.0), Value(54.5), ({ const Value t87444 = p_41299; ({ const Value t87445[] = {Value(0.0), Value(4.0), Value(54.0)}; invoke(t87444, NM(1016), SITE(56911), t87445, uint32_t(3)); }); })}; invoke(t87442, NM(207), SITE(56912), t87443, uint32_t(4)); }); });
(void)({ const Value t87446 = p_41299; ({ const Value t87447[] = {Value(0.0), Value(4.0), Value(52.0), TX(4804)}; invoke(t87446, NM(207), SITE(56913), t87447, uint32_t(4)); }); });
(void)({ const Value t87448 = p_41299; ({ const Value t87449[] = {S37_41300, Value(51.0), made(SHAPE(1060), {Value(2.0), Value(1.0), listed({Value(7.0), Value(4.0), Value(0.0)}), listed({Value(2.0), Value(1.2), Value(0.0)}), listed({TX(5273), TX(5273), Value(0.0)}), TX(5790)})}; invoke(t87448, NM(2431), SITE(56914), t87449, uint32_t(3)); }); });
(void)({ const Value t87450 = p_41299; ({ const Value t87451[] = {S37_41300, get(S37_41300, NM(1067), SITE(56915)), get(S37_41300, NM(252), SITE(56916)), Value(50.6), Value(2.0), TX(5790)}; invoke(t87450, NM(869), SITE(56917), t87451, uint32_t(6)); }); });
(void)({ const Value t87452 = p_41299; ({ const Value t87453[] = {S37_41300, Value(35.0), Value(11.5), TX(5273), made(SHAPE(1021), {G.SANS_189, TX(5791)})}; invoke(t87452, NM(2432), SITE(56918), t87453, uint32_t(5)); }); });
{ double i_41305 = 0.0;
for (; (i_41305 < 5.0); (i_41305 = (i_41305 + 1.0))) {
{
Value a2_41306 = ({ const Value t87455[] = {Value(((-76.0) + (i_41305 * 38.0)))}; call(G.clk_168, undefined, t87455, uint32_t(1)); });
(void)({ const Value t87456 = p_41299; ({ const Value t87457[] = {Value((std::cos(num(a2_41306)) * 68.0)), Value((4.0 + (std::sin(num(a2_41306)) * 68.0))), Value(11.6), Value((-120.0)), Value(120.0), made(SHAPE(1088), {Value(4.0), TX(4994), Value(1.0)})}; invoke(t87456, NM(1140), SITE(56919), t87457, uint32_t(6)); }); });
}
} }
(void)({ const Value t87458 = p_41299; ({ const Value t87459[] = {Value((-35.0)), Value(61.0), Value(20.0), Value(15.5), Value(2.0), TX(4778), TX(5588)}; invoke(t87458, NM(204), SITE(56920), t87459, uint32_t(7)); }); });
(void)({ const Value t87460 = p_41299; ({ const Value t87461[] = {Value((-12.0)), Value(61.0), Value(47.0), Value(15.5), Value(2.0), TX(4778), TX(5588)}; invoke(t87460, NM(204), SITE(56921), t87461, uint32_t(7)); }); });
return undefined;
}
// css_ 11732
Value w6425(const Call& c) { Globals& G = *now_; (void)c;     Value K_43391 = c[0]; Value a2_43392 = c[1]; 
return ({ const Value t92557 = K_43391; ({ const Value t92558[] = {({ const Value t92559[] = {K_43391, listed({Value(200.0), Value(214.0), Value(220.0)}), Value((num(a2_43392) * num(({ const Value t92560 = get(K_43391, NM(190), SITE(60487)); ({ const Value t92561[] = {Value(0.5), Value(1.0), Value((-3.0)), Value(1.2)}; invoke(t92560, NM(171), SITE(60488), t92561, uint32_t(4)); }); }))))}; call(G.lamp_416, undefined, t92559, uint32_t(3)); })}; invoke(t92557, NM(188), SITE(60489), t92558, uint32_t(1)); }); });
}
// snowpoles 12523
Value w6464(const Call& c) { (void)c;     Value K_43698 = c[0]; Value q2_43699 = c[1]; Value T4_43700 = c[2]; 
const Value t93725 = K_43698; needObject(t93725); Value c2_43701 = get(t93725, NM(99), SITE(61391)); const Value t93726 = T4_43700; needObject(t93726); Value m3_43702 = get(t93726, NM(191), SITE(61392));
{ double j_43703 = 0.0;
for (; (j_43703 < 12.0); (j_43703 = (j_43703 + 1.0))) {
{
const Value t93731 = listOf(({ const Value t93728 = T4_43700; ({ const Value t93729[] = {({ Value t93730 = get(q2_43699, NM(81), SITE(61393)); add(t93730, Value(((j_43703 - 6.0) * 12.0))); })}; invoke(t93728, NM(6), SITE(61394), t93729, uint32_t(1)); }); })); Value x_43704 = element(t93731, 0.0); Value y_43705 = element(t93731, 1.0);
(void)({ const double t93732 = Jmax(1.2, (0.09 * num(m3_43702))); set(c2_43701, NM(135), Value(t93732), SITE(61395)); t93732; });
{ double e_43706 = 0.0;
for (; (e_43706 < 5.0); (e_43706 = (e_43706 + 1.0))) {
{
(void)({ const Value t93736 = ({ const Value t93734 = T4_43700; ({ const Value t93735[] = {(truthy(double(i32(e_43706) & i32(1.0))) ? listed({Value(226.0), Value(226.0), Value(220.0)}) : listed({Value(200.0), Value(64.0), Value(44.0)}))}; invoke(t93734, NM(134), SITE(61396), t93735, uint32_t(1)); }); }); set(c2_43701, NM(131), t93736, SITE(61397)); t93736; });
(void)({ const Value t93737 = c2_43701; invoke(t93737, NM(132), SITE(61398), nullptr, uint32_t(0)); });
(void)({ const Value t93738 = c2_43701; ({ const Value t93739[] = {x_43704, Value((num(y_43705) - ((e_43706 * 0.6) * num(m3_43702))))}; invoke(t93738, NM(139), SITE(61399), t93739, uint32_t(2)); }); });
(void)({ const Value t93740 = c2_43701; ({ const Value t93741[] = {x_43704, Value((num(y_43705) - (((e_43706 + 1.0) * 0.6) * num(m3_43702))))}; invoke(t93740, NM(138), SITE(61400), t93741, uint32_t(2)); }); });
(void)({ const Value t93742 = c2_43701; invoke(t93742, NM(136), SITE(61401), nullptr, uint32_t(0)); });
}
} }
}
} }
return undefined;
}
// tvskyline 13349
Value w6511(const Call& c) { Globals& G = *now_; (void)c;     Value K_44122 = c[0]; Value i_44123 = c[1]; Value T4_44124 = c[2]; 
Value g_44125 = ({ const Value t94977 = K_44122; ({ const Value t94978[] = {Value(0.2), get(T4_44124, NM(191), SITE(62200))}; invoke(t94977, NM(349), SITE(62201), t94978, uint32_t(2)); }); }); Value P14_44126 = f89(K_44122, T4_44124, made(SHAPE(1143), {g_44125})); Value glass3_44127 = listed({Value(150.0), Value(158.0), Value(162.0)});
{ double e_44128 = 0.0;
for (; (e_44128 < 26.0); (e_44128 = (e_44128 + 1.0))) {
{
double a2_44129 = ({ double t94982 = ((e_44128 - 13.0) * 34.0); (t94982 + (14.0 * num(({ const Value t94980 = T4_44124; ({ const Value t94981[] = {Value(1.0), Value(e_44128)}; invoke(t94980, NM(97), SITE(62202), t94981, uint32_t(2)); }); })))); }); Value k_44130 = ({ const Value t94983 = T4_44124; ({ const Value t94984[] = {Value(2.0), Value(e_44128)}; invoke(t94983, NM(97), SITE(62203), t94984, uint32_t(2)); }); }); double h4_44131 = (less(k_44130, Value(0.35), 0) ? (34.0 + (34.0 * num(({ const Value t94985 = T4_44124; ({ const Value t94986[] = {Value(3.0), Value(e_44128)}; invoke(t94985, NM(97), SITE(62204), t94986, uint32_t(2)); }); })))) : (20.0 + (8.0 * num(({ const Value t94987 = T4_44124; ({ const Value t94988[] = {Value(3.0), Value(e_44128)}; invoke(t94987, NM(97), SITE(62205), t94988, uint32_t(2)); }); }))))); double w_44132 = (less(k_44130, Value(0.35), 0) ? (22.0 + (34.0 * num(({ const Value t94989 = T4_44124; ({ const Value t94990[] = {Value(4.0), Value(e_44128)}; invoke(t94989, NM(97), SITE(62206), t94990, uint32_t(2)); }); })))) : 36.0);
(void)({ const Value t94991 = P14_44126; ({ const Value t94992[] = {Value(a2_44129), Value((-3.0)), Value(w_44132), Value(h4_44131), (less(k_44130, Value(0.35), 0) ? listed({Value(186.0), Value(184.0), Value(176.0)}) : listed({Value(172.0), Value(152.0), Value(130.0)}))}; invoke(t94991, NM(204), SITE(62207), t94992, uint32_t(5)); }); });
if (less(k_44130, Value(0.35), 3)) {
(void)({ const Value t94993 = P14_44126; ({ const Value t94994[] = {listed({listed({Value(a2_44129), Value((h4_44131 - 3.0))}), listed({Value((a2_44129 + 3.0)), Value((h4_44131 + 2.0))}), listed({Value(((a2_44129 + w_44132) - 3.0)), Value((h4_44131 + 2.0))}), listed({Value((a2_44129 + w_44132)), Value((h4_44131 - 3.0))})}), ({ const Value t94995 = P14_44126; ({ const Value t94996[] = {listed({Value(126.0), Value(84.0), Value(70.0)})}; invoke(t94995, NM(209), SITE(62208), t94996, uint32_t(1)); }); })}; invoke(t94993, NM(203), SITE(62209), t94994, uint32_t(2)); }); });
}
(void)({ const Value t94997 = P14_44126; ({ const Value t94998[] = {Value((a2_44129 + 2.0)), Value(3.0), Value(Jmax(3.0, double(i32((w_44132 / 6.0)) | i32(0.0)))), Value(Jmax(3.0, double(i32((h4_44131 / 6.0)) | i32(0.0)))), Value(5.6), Value(5.6), Value(2.6), Value(2.6), ({ Value t94999 = get(i_44123, NM(72), SITE(62210)); add(t94999, Value(e_44128)); }), made(SHAPE(1110), {Value(0.85)})}; invoke(t94997, NM(214), SITE(62211), t94998, uint32_t(10)); }); });
}
} }
(void)({ const Value t95000 = P14_44126; ({ const Value t95001[] = {Value((-60.0)), Value(0.0), Value(9.0), Value(200.0), listed({Value(204.0), Value(202.0), Value(194.0)}), Value(5.0)}; invoke(t95000, NM(215), SITE(62212), t95001, uint32_t(6)); }); });
(void)({ const Value t95002 = P14_44126; ({ const Value t95003[] = {Value((-55.5)), Value(214.0), Value(16.0), listed({Value(176.0), Value(182.0), Value(186.0)})}; invoke(t95002, NM(207), SITE(62213), t95003, uint32_t(4)); }); });
(void)({ const Value t95004 = P14_44126; ({ const Value t95005[] = {listed({listed({Value((-55.0)), Value(199.0)}), listed({Value((-46.0)), Value(202.0)}), listed({Value((-40.0)), Value(212.0)}), listed({Value((-42.0)), Value(224.0)}), listed({Value((-55.0)), Value(230.0)})}), Value(0.2)}; invoke(t95004, NM(210), SITE(62214), t95005, uint32_t(2)); }); });
(void)({ const Value t95006 = P14_44126; ({ const Value t95007[] = {Value((-69.0)), Value(211.0), Value(9.0), Value(1.0), Value(3.0), Value(0.0), Value(2.0), Value(2.4), get(i_44123, NM(72), SITE(62215)), made(SHAPE(408), {Value(1.0)})}; invoke(t95006, NM(214), SITE(62216), t95007, uint32_t(10)); }); });
(void)({ const Value t95008 = P14_44126; ({ const Value t95009[] = {Value((-57.0)), Value(230.0), Value(3.0), Value(118.0), listed({Value(206.0), Value(204.0), Value(198.0)}), Value(0.8)}; invoke(t95008, NM(215), SITE(62217), t95009, uint32_t(6)); }); });
for (Walk t95010(listed({listed({Value(262.0), listed({Value(190.0), Value(62.0), Value(52.0)})}), listed({Value(292.0), listed({Value(190.0), Value(62.0), Value(52.0)})}), listed({Value(322.0), listed({Value(190.0), Value(62.0), Value(52.0)})})})); t95010.next();) { const Value t95011 = listOf(t95010.now()); Value b_44133 = element(t95011, 0.0); Value q2_44134 = element(t95011, 1.0);
(void)({ const Value t95012 = P14_44126; ({ const Value t95013[] = {Value((-56.4)), b_44133, Value(1.8), Value(14.0), q2_44134, Value(false)}; invoke(t95012, NM(204), SITE(62218), t95013, uint32_t(6)); }); });
}
(void)({ const Value t95014 = P14_44126; ({ const Value t95015[] = {Value((-55.5)), Value(349.0), Value(2.4), listed({Value(226.0), Value(60.0), Value(50.0)})}; invoke(t95014, NM(217), SITE(62219), t95015, uint32_t(4)); }); });
(void)({ const Value t95016 = P14_44126; ({ const Value t95017[] = {Value((-55.5)), Value(232.0), Value(2.0), listed({Value(226.0), Value(60.0), Value(50.0)})}; invoke(t95016, NM(217), SITE(62220), t95017, uint32_t(4)); }); });
(void)({ const Value t95018 = P14_44126; ({ const Value t95019[] = {Value(110.0), Value(0.0), Value(62.0), Value(26.0), listed({Value(206.0), Value(194.0), Value(168.0)})}; invoke(t95018, NM(204), SITE(62221), t95019, uint32_t(5)); }); });
(void)({ const Value t95020 = P14_44126; ({ const Value t95021[] = {Value(114.0), Value(5.0), Value(11.0), Value(2.0), Value(5.0), Value(9.0), Value(2.4), Value(5.0), add(get(i_44123, NM(72), SITE(62222)), Value(60.0)), made(SHAPE(405), {Value(1.0), Value(0.6)})}; invoke(t95020, NM(214), SITE(62223), t95021, uint32_t(10)); }); });
(void)({ const Value t95022 = P14_44126; ({ const Value t95023[] = {listed({listed({Value(128.0), Value(26.0)}), listed({Value(129.0), Value(34.0)}), listed({Value(134.0), Value(42.0)}), listed({Value(141.0), Value(46.0)}), listed({Value(148.0), Value(42.0)}), listed({Value(153.0), Value(34.0)}), listed({Value(154.0), Value(26.0)})}), ({ const Value t95024 = K_44122; ({ const Value t95025[] = {({ const Value t95026 = K_44122; ({ const Value t95027[] = {({ const Value t95028 = get(K_44122, NM(190), SITE(62224)); ({ const Value t95029[] = {listed({Value(150.0), Value(176.0), Value(180.0)})}; invoke(t95028, NM(229), SITE(62225), t95029, uint32_t(1)); }); }), G.WARM3_262, Value((0.4 * num(({ const Value t95030 = get(K_44122, NM(190), SITE(62226)); ({ const Value t95031[] = {Value(0.4), Value(0.0), Value((-3.0)), Value(1.0)}; invoke(t95030, NM(171), SITE(62227), t95031, uint32_t(4)); }); }))))}; invoke(t95026, NM(189), SITE(62228), t95027, uint32_t(3)); }); })}; invoke(t95024, NM(188), SITE(62229), t95025, uint32_t(1)); }); })}; invoke(t95022, NM(203), SITE(62230), t95023, uint32_t(2)); }); });
(void)({ const Value t95032 = P14_44126; ({ const Value t95033[] = {listed({listed({listed({Value(141.0), Value(46.0)}), listed({Value(141.0), Value(50.0)})})}), get(P14_44126, NM(196), SITE(62231)), Value(0.8)}; invoke(t95032, NM(205), SITE(62232), t95033, uint32_t(3)); }); });
for (Walk t95034(listed({Value((-250.0)), Value(60.0), Value(250.0)})); t95034.next();) { Value a2_44135 = t95034.now();
{
(void)({ const Value t95035 = P14_44126; ({ const Value t95036[] = {listed({listed({Value((num(a2_44135) - 1.0)), Value(0.0)}), listed({Value((num(a2_44135) - 1.0)), Value(74.0)})}), listed({listed({add(a2_44135, Value(1.0)), Value(0.0)}), listed({add(a2_44135, Value(1.0)), Value(74.0)})}), Value(9.0), listed({Value(196.0), Value(160.0), Value(62.0)}), Value(0.7)}; invoke(t95035, NM(216), SITE(62233), t95036, uint32_t(5)); }); });
(void)({ const Value t95037 = P14_44126; ({ const Value t95038[] = {listed({listed({listed({Value((num(a2_44135) - 16.0)), Value(74.0)}), listed({add(a2_44135, Value(50.0)), Value(74.0)})}), listed({listed({a2_44135, Value(80.0)}), listed({add(a2_44135, Value(44.0)), Value(74.0)})}), listed({listed({a2_44135, Value(80.0)}), listed({Value((num(a2_44135) - 14.0)), Value(74.0)})}), listed({listed({a2_44135, Value(74.0)}), listed({a2_44135, Value(80.0)})})}), listed({Value(196.0), Value(160.0), Value(62.0)}), Value(1.0)}; invoke(t95037, NM(205), SITE(62234), t95038, uint32_t(3)); }); });
(void)({ const Value t95039 = P14_44126; ({ const Value t95040[] = {a2_44135, Value(81.0), Value(1.8), listed({Value(226.0), Value(60.0), Value(50.0)})}; invoke(t95039, NM(217), SITE(62235), t95040, uint32_t(4)); }); });
}
}
(void)({ const Value t95041 = P14_44126; ({ const Value t95042[] = {Value((-220.0)), Value(0.0), Value(60.0), Value(88.0), glass3_44127}; invoke(t95041, NM(204), SITE(62236), t95042, uint32_t(5)); }); });
(void)({ const Value t95043 = P14_44126; ({ const Value t95044[] = {Value((-217.0)), Value(4.0), Value(9.0), Value(14.0), Value(6.2), Value(6.0), Value(4.0), Value(3.0), add(get(i_44123, NM(72), SITE(62237)), Value(90.0)), made(SHAPE(1110), {Value(0.9)})}; invoke(t95043, NM(214), SITE(62238), t95044, uint32_t(10)); }); });
return undefined;
}
// conveyor 13446
Value w6515(const Call& c) { Globals& G = *now_; (void)c;     Value K_44180 = c[0]; Value i_44181 = c[1]; Value T4_44182 = c[2]; 
Value P14_44183 = f89(K_44180, T4_44182, made(SHAPE(171), {Value((less(({ const Value t95166 = T4_44182; ({ const Value t95167[] = {Value(1.0)}; invoke(t95166, NM(97), SITE(62303), t95167, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value q2_44184 = listed({Value(172.0), Value(170.0), Value(158.0)}); double n3_44186 = 26.0; double a0_44187 = (-250.0); double a1_44188 = 250.0; Value up6_44189 = Value(array()); Value lo_44190 = Value(array());
{ double e_44192 = 0.0;
for (; (e_44192 <= n3_44186); (e_44192 = (e_44192 + 1.0))) {
{
Value a2_44193 = ({ const Value t95169[] = {Value(a0_44187), Value(a1_44188), Value((e_44192 / n3_44186))}; call(G.mix_26, undefined, t95169, uint32_t(3)); });
(void)({ const Value t95170 = up6_44189; ({ const Value t95171[] = {listed({a2_44193, Value((f6516(a2_44193) + 11.0))})}; invoke(t95170, NM(5), SITE(62304), t95171, uint32_t(1)); }); });
(void)({ const Value t95172 = lo_44190; ({ const Value t95173[] = {listed({a2_44193, Value((f6516(a2_44193) - 3.0))})}; invoke(t95172, NM(5), SITE(62305), t95173, uint32_t(1)); }); });
}
} }
(void)({ const Value t95174 = P14_44183; ({ const Value t95175[] = {up6_44189, lo_44190, Value(40.0), q2_44184, Value(0.9)}; invoke(t95174, NM(216), SITE(62306), t95175, uint32_t(5)); }); });
(void)({ const Value t95176 = P14_44183; ({ const Value t95177[] = {listed({up6_44189, lo_44190, ({ const Value t95178 = up6_44189; ({ const Value t95179[] = {Value(function(w6517, "", 1, {}, 2))}; invoke(t95178, NM(41), SITE(62307), t95179, uint32_t(1)); }); })}), q2_44184, Value(Jmax(1.1, (2.0 * num(get(T4_44182, NM(191), SITE(62308))))))}; invoke(t95176, NM(205), SITE(62309), t95177, uint32_t(3)); }); });
for (Walk t95180(listed({Value((-140.0)), Value(110.0)})); t95180.next();) { Value a2_44196 = t95180.now();
{
(void)({ const Value t95181 = P14_44183; ({ const Value t95182[] = {listed({listed({Value((num(a2_44196) - 24.0)), Value(0.0)}), listed({Value((num(a2_44196) - 4.0)), Value((f6516(a2_44196) - 3.0))})}), listed({listed({add(a2_44196, Value(24.0)), Value(0.0)}), listed({add(a2_44196, Value(4.0)), Value((f6516(a2_44196) - 3.0))})}), Value(5.0), q2_44184, Value(1.2)}; invoke(t95181, NM(216), SITE(62310), t95182, uint32_t(5)); }); });
(void)({ const Value t95183 = P14_44183; ({ const Value t95184[] = {Value((num(a2_44196) - 30.0)), Value(0.0), Value(60.0), Value(6.0), listed({Value(92.0), Value(94.0), Value(94.0)})}; invoke(t95183, NM(204), SITE(62311), t95184, uint32_t(5)); }); });
}
}
(void)({ const Value t95185 = P14_44183; ({ const Value t95186[] = {Value(250.0), Value((f6516(Value(250.0)) + 2.0)), Value(330.0), Value(74.0), Value(4.0), q2_44184}; invoke(t95185, NM(206), SITE(62312), t95186, uint32_t(6)); }); });
(void)({ const Value t95187 = P14_44183; ({ const Value t95188[] = {Value((a0_44187 - 20.0)), Value((f6516(Value(a0_44187)) - 8.0)), Value(24.0), Value(20.0), listed({Value(150.0), Value(152.0), Value(150.0)})}; invoke(t95187, NM(204), SITE(62313), t95188, uint32_t(5)); }); });
(void)({ const Value t95189 = P14_44183; ({ const Value t95190[] = {Value((a0_44187 - 18.0)), Value((f6516(Value(a0_44187)) - 4.0)), Value(4.0), Value(3.0), Value(5.0), Value(5.0), Value(2.4), Value(2.0), get(i_44181, NM(72), SITE(62314)), made(SHAPE(408), {Value(1.0)})}; invoke(t95189, NM(214), SITE(62315), t95190, uint32_t(10)); }); });
(void)({ const Value t95191 = P14_44183; ({ const Value t95192[] = {listed({listed({Value(290.0), Value((-4.0))}), listed({Value(330.0), Value(50.0)}), listed({Value(380.0), Value((-4.0))})}), listed({Value(150.0), Value(134.0), Value(100.0)})}; invoke(t95191, NM(203), SITE(62316), t95192, uint32_t(2)); }); });
{ double e_44197 = 0.0;
for (; (e_44197 < 12.0); (e_44197 = (e_44197 + 1.0))) {
(void)({ const Value t95194 = P14_44183; ({ const Value t95195[] = {({ const Value t95196[] = {Value(a0_44187), Value(a1_44188), Value((e_44197 / 11.0))}; call(G.mix_26, undefined, t95196, uint32_t(3)); }), Value((f6516(({ const Value t95197[] = {Value(a0_44187), Value(a1_44188), Value((e_44197 / 11.0))}; call(G.mix_26, undefined, t95197, uint32_t(3)); })) + 12.0)), Value(1.6), listed({Value(255.0), Value(236.0), Value(196.0)}), Value(0.95), Value(0.3)}; invoke(t95194, NM(217), SITE(62317), t95195, uint32_t(6)); }); });
} }
(void)({ const Value t95198 = P14_44183; ({ const Value t95199[] = {Value((-140.0)), Value(76.0), Value(2.2), listed({Value(226.0), Value(60.0), Value(50.0)})}; invoke(t95198, NM(217), SITE(62318), t95199, uint32_t(4)); }); });
return undefined;
}
// ruin 13745
Value w6536(const Call& c) { (void)c;     Value K_44364 = c[0]; Value i_44365 = c[1]; Value T4_44366 = c[2]; 
double g_44367 = (num(({ const Value t95726 = K_44364; ({ const Value t95727[] = {Value(0.5), get(T4_44366, NM(191), SITE(62636))}; invoke(t95726, NM(349), SITE(62637), t95727, uint32_t(2)); }); })) * 1.2); Value P14_44368 = f89(K_44364, T4_44366, made(SHAPE(1148), {Value(g_44367), Value((less(({ const Value t95728 = T4_44366; ({ const Value t95729[] = {Value(1.0)}; invoke(t95728, NM(97), SITE(62638), t95729, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value s2_44369 = listed({Value(156.0), Value(142.0), Value(124.0)});
(void)({ const Value t95730 = P14_44368; ({ const Value t95731[] = {listed({listed({Value((-44.0)), Value((-8.0))}), listed({Value((-30.0)), Value(5.0)}), listed({Value(26.0), Value(6.0)}), listed({Value(44.0), Value((-9.0))})}), get(T4_44366, NM(1106), SITE(62639))}; invoke(t95730, NM(203), SITE(62640), t95731, uint32_t(2)); }); });
(void)({ const Value t95732 = P14_44368; ({ const Value t95733[] = {listed({listed({Value((-28.0)), Value(4.0)}), listed({Value((-28.0)), Value(15.0)}), listed({Value((-24.0)), Value(15.0)}), listed({Value((-23.0)), Value(11.0)}), listed({Value((-17.0)), Value(12.0)}), listed({Value((-16.0)), Value(18.0)}), listed({Value((-12.0)), Value(18.0)}), listed({Value((-11.0)), Value(9.0)}), listed({Value(2.0), Value(9.0)}), listed({Value(3.0), Value(5.0)})}), s2_44369}; invoke(t95732, NM(203), SITE(62641), t95733, uint32_t(2)); }); });
(void)({ const Value t95734 = P14_44368; ({ const Value t95735[] = {listed({listed({Value(2.0), Value(5.0)}), listed({Value(2.0), Value(30.0)}), listed({Value(4.4), Value(30.0)}), listed({Value(5.0), Value(27.0)}), listed({Value(7.0), Value(28.0)}), listed({Value(8.0), Value(31.0)}), listed({Value(11.0), Value(30.4)}), listed({Value(11.4), Value(24.0)}), listed({Value(13.0), Value(22.0)}), listed({Value(13.0), Value(5.0)})}), s2_44369}; invoke(t95734, NM(203), SITE(62642), t95735, uint32_t(2)); }); });
(void)({ const Value t95736 = P14_44368; ({ const Value t95737[] = {listed({listed({Value(13.0), Value(5.0)}), listed({Value(13.0), Value(14.0)}), listed({Value(19.0), Value(13.0)}), listed({Value(20.0), Value(16.0)}), listed({Value(24.0), Value(16.0)}), listed({Value(25.0), Value(5.0)})}), s2_44369}; invoke(t95736, NM(203), SITE(62643), t95737, uint32_t(2)); }); });
(void)({ const Value t95738 = P14_44368; ({ const Value t95739[] = {Value((-15.0)), Value(13.0), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.6), Value(2.6), Value(1.0), made(SHAPE(1152), {listed({Value(150.0), Value(170.0), Value(184.0)}), Value(0.0)})}; invoke(t95738, NM(214), SITE(62644), t95739, uint32_t(10)); }); });
(void)({ const Value t95740 = P14_44368; ({ const Value t95741[] = {Value((-8.0)), Value(5.4), Value(3.0), Value(1.0), Value(3.2), Value(0.0), Value(1.4), Value(2.0), Value(2.0), made(SHAPE(1152), {listed({Value(96.0), Value(104.0), Value(108.0)}), Value(0.0)})}; invoke(t95740, NM(214), SITE(62645), t95741, uint32_t(10)); }); });
(void)({ const Value t95742 = P14_44368; ({ const Value t95743[] = {Value(6.0), Value(17.0), Value(1.0), Value(2.0), Value(0.0), Value(5.0), Value(1.0), Value(2.0), Value(3.0), made(SHAPE(1152), {listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.0)})}; invoke(t95742, NM(214), SITE(62646), t95743, uint32_t(10)); }); });
(void)({ const Value t95744 = P14_44368; ({ const Value t95745[] = {listed({listed({Value(8.0), Value(31.0)}), listed({Value(11.0), Value(30.4)}), listed({Value(13.0), Value(22.0)}), listed({Value(13.0), Value(5.0)}), listed({Value(9.0), Value(5.0)})}), Value(0.16)}; invoke(t95744, NM(210), SITE(62647), t95745, uint32_t(2)); }); });
(void)({ const Value t95746 = P14_44368; ({ const Value t95747[] = {Value((-34.0)), Value((-1.0)), Value(9.0), TX(70), Value(2.0)}; invoke(t95746, NM(221), SITE(62648), t95747, uint32_t(5)); }); });
(void)({ const Value t95748 = P14_44368; ({ const Value t95749[] = {Value(30.0), Value(0.0), Value(8.0), TX(70), Value(4.0)}; invoke(t95748, NM(221), SITE(62649), t95749, uint32_t(5)); }); });
(void)({ const Value t95750 = P14_44368; ({ const Value t95751[] = {listed({listed({listed({Value(4.0), Value(30.0)}), listed({Value(4.0), Value(38.0)})})}), get(P14_44368, NM(196), SITE(62650)), Value(0.8)}; invoke(t95750, NM(205), SITE(62651), t95751, uint32_t(3)); }); });
double t_44370 = (num(get(K_44364, NM(94), SITE(62652))) * 3.0);
(void)({ const Value t95752 = P14_44368; ({ const Value t95753[] = {listed({listed({Value(4.0), Value(38.0)}), listed({Value(7.4), Value((37.6 + (0.3 * std::sin(t_44370))))}), listed({Value(7.4), Value((35.6 + (0.3 * std::sin(t_44370))))}), listed({Value(4.0), Value(36.0)})}), listed({Value(184.0), Value(60.0), Value(50.0)})}; invoke(t95752, NM(203), SITE(62653), t95753, uint32_t(2)); }); });
(void)({ const Value t95754 = P14_44368; ({ const Value t95755[] = {listed({listed({Value((-28.0)), Value(4.0)}), listed({Value((-28.0)), Value(15.0)}), listed({Value(2.0), Value(10.0)}), listed({Value(2.0), Value(30.0)}), listed({Value(13.0), Value(30.0)}), listed({Value(13.0), Value(4.0)})}), Value(0.45), Value(0.1)}; invoke(t95754, NM(212), SITE(62654), t95755, uint32_t(3)); }); });
return undefined;
}
// function 14112
Value w6575(const Call& c) { Globals& G = *now_; (void)c;   const Value kind3_44615 = c.fn->held_()[0];  Value K_44616 = c[0]; Value l_44617 = c[1]; Value T4_44618 = c[2]; 
const Value t96445 = K_44616; needObject(t96445); Value c2_44619 = get(t96445, NM(99), SITE(63016)); Value css11_44620 = get(t96445, NM(188), SITE(63017)); Value mixc12_44621 = get(t96445, NM(189), SITE(63018)); Value L2_44622 = get(t96445, NM(190), SITE(63019)); const Value t96446 = T4_44618; needObject(t96446); Value m3_44623 = get(t96446, NM(191), SITE(63020)); Value doy_44624 = ({ const Value t96447[] = {K_44616}; call(G.doyOf_270, undefined, t96447, uint32_t(1)); }); double bloom4_44625 = ({ Value t96450 = ({ const Value t96448[] = {doy_44624, Value(108.0), Value(118.0)}; call(G.ease_28, undefined, t96448, uint32_t(3)); }); (num(t96450) * (1.0 - num(({ const Value t96449[] = {doy_44624, Value(134.0), Value(146.0)}; call(G.ease_28, undefined, t96449, uint32_t(3)); })))); }); double leaf4_44626 = ({ Value t96453 = ({ const Value t96451[] = {doy_44624, Value(112.0), Value(140.0)}; call(G.ease_28, undefined, t96451, uint32_t(3)); }); (num(t96453) * (1.0 - num(({ const Value t96452[] = {doy_44624, Value(304.0), Value(324.0)}; call(G.ease_28, undefined, t96452, uint32_t(3)); })))); }); double ripe_44627 = ({ Value t96456 = ({ const Value t96454[] = {doy_44624, Value(232.0), Value(250.0)}; call(G.ease_28, undefined, t96454, uint32_t(3)); }); (num(t96456) * (1.0 - num(({ const Value t96455[] = {doy_44624, Value(284.0), Value(300.0)}; call(G.ease_28, undefined, t96455, uint32_t(3)); })))); }); Value gold_44628 = ({ const Value t96457[] = {doy_44624, Value(280.0), Value(306.0)}; call(G.ease_28, undefined, t96457, uint32_t(3)); }); bool all6_44629 = less(m3_44623, Value(3.0), 1);
(void)({ const Value t96458 = c2_44619; invoke(t96458, NM(132), SITE(63021), nullptr, uint32_t(0)); });
for (Walk t96459(l_44617); t96459.next();) { Value p_44632 = t96459.now();
{
(void)({ const Value t96460 = c2_44619; ({ const Value t96461[] = {get(p_44632, NM(0), SITE(63022)), get(p_44632, NM(33), SITE(63023))}; invoke(t96460, NM(139), SITE(63024), t96461, uint32_t(2)); }); });
(void)({ const Value t96462 = c2_44619; ({ const Value t96463[] = {get(p_44632, NM(0), SITE(63025)), Value(({ Value t96464 = get(p_44632, NM(33), SITE(63026)); (num(t96464) - (1.3 * num(m3_44623))); }))}; invoke(t96462, NM(138), SITE(63027), t96463, uint32_t(2)); }); });
if (((leaf4_44626 + bloom4_44625) < 0.35)) {
{ double e_44633 = 0.0;
for (; (e_44633 < 6.0); (e_44633 = (e_44633 + 1.0))) {
{
double a2_44634 = ((e_44633 - 2.5) * 0.42); double r_44635 = ((1.2 + (0.45 * num(({ const Value t96466[] = {get(p_44632, NM(78), SITE(63028)), Value(e_44633)}; call(G.hash_29, undefined, t96466, uint32_t(2)); })))) * num(m3_44623));
(void)({ const Value t96467 = c2_44619; ({ const Value t96468[] = {get(p_44632, NM(0), SITE(63029)), Value(({ Value t96469 = get(p_44632, NM(33), SITE(63030)); (num(t96469) - (1.05 * num(m3_44623))); }))}; invoke(t96467, NM(139), SITE(63031), t96468, uint32_t(2)); }); });
(void)({ const Value t96470 = c2_44619; ({ const Value t96471[] = {add(get(p_44632, NM(0), SITE(63032)), Value((std::sin(a2_44634) * r_44635))), Value((({ Value t96472 = get(p_44632, NM(33), SITE(63033)); (num(t96472) - (1.05 * num(m3_44623))); }) - (std::cos(a2_44634) * r_44635)))}; invoke(t96470, NM(138), SITE(63034), t96471, uint32_t(2)); }); });
}
} }
}
}
}
(void)({ const Value t96475 = ({ const Value t96473 = T4_44618; ({ const Value t96474[] = {listed({Value(96.0), Value(80.0), Value(66.0)})}; invoke(t96473, NM(134), SITE(63035), t96474, uint32_t(1)); }); }); set(c2_44619, NM(131), t96475, SITE(63036)); t96475; });
(void)({ const double t96476 = Jmax(0.8, (0.1 * num(m3_44623))); set(c2_44619, NM(135), Value(t96476), SITE(63037)); t96476; });
(void)({ const Value t96477 = c2_44619; invoke(t96477, NM(136), SITE(63038), nullptr, uint32_t(0)); });
double full_44630 = Jmax(leaf4_44626, bloom4_44625);
if ((full_44630 > 0.05)) {
{
(void)({ const Value t96478 = c2_44619; invoke(t96478, NM(132), SITE(63039), nullptr, uint32_t(0)); });
for (Walk t96479(l_44617); t96479.next();) { Value p_44636 = t96479.now();
{
Value f3_44637 = ({ Value t96480 = G.FRUIT_448; element(t96480, double(i32((num(get(p_44636, NM(155), SITE(63040))) * 7.0)) | i32(0.0))); }); double k_44638 = (((0.9 + (0.25 * num(get(p_44636, NM(155), SITE(63041))))) * (0.88 + (0.12 * full_44630))) * num(m3_44623));
(void)({ const Value t96481 = f3_44637; ({ const Value t96482[] = {Value(function(w6576, "", 2, {c2_44619, p_44636, Value(k_44638)}, 2))}; invoke(t96481, NM(12), SITE(63042), t96482, uint32_t(1)); }); });
(void)({ const Value t96483 = c2_44619; invoke(t96483, NM(137), SITE(63043), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t96494 = ({ const Value t96484[] = {({ const Value t96485[] = {({ const Value t96486 = K_44616; ({ const Value t96487[] = {get(T4_44618, NM(74), SITE(63044)), ({ const Value t96488 = K_44616; ({ const Value t96489[] = {({ const Value t96490 = L2_44622; ({ const Value t96491[] = {({ const Value t96492[] = {({ const Value t96493[] = {listed({Value(86.0), Value(116.0), Value(58.0)}), listed({Value(176.0), Value(146.0), Value(62.0)}), gold_44628}; call(mixc12_44621, undefined, t96493, uint32_t(3)); }), (equal(kind3_44615, TX(6069)) ? listed({Value(238.0), Value(236.0), Value(232.0)}) : listed({Value(236.0), Value(214.0), Value(216.0)})), Value((0.82 * bloom4_44625))}; call(mixc12_44621, undefined, t96492, uint32_t(3)); })}; invoke(t96490, NM(229), SITE(63045), t96491, uint32_t(1)); }); }), Value(0.5)}; invoke(t96488, NM(245), SITE(63046), t96489, uint32_t(2)); }); })}; invoke(t96486, NM(248), SITE(63047), t96487, uint32_t(2)); }); }), get(L2_44622, NM(62), SITE(63048)), Value((0.35 * num(get(L2_44622, NM(179), SITE(63049)))))}; call(mixc12_44621, undefined, t96485, uint32_t(3)); }), Value((0.55 + (0.45 * full_44630)))}; call(css11_44620, undefined, t96484, uint32_t(2)); }); set(c2_44619, NM(49), t96494, SITE(63050)); t96494; });
(void)({ const Value t96495 = c2_44619; invoke(t96495, NM(134), SITE(63051), nullptr, uint32_t(0)); });
(void)({ const Value t96496 = get(T4_44618, NM(196), SITE(63052)); set(c2_44619, NM(131), t96496, SITE(63053)); t96496; });
(void)({ const double t96497 = 0.7; set(c2_44619, NM(135), Value(t96497), SITE(63054)); t96497; });
(void)({ const Value t96498 = c2_44619; invoke(t96498, NM(54), SITE(63055), nullptr, uint32_t(0)); });
(void)({ const Value t96499 = c2_44619; const Value t96501 = get(t96499, NM(151), SITE(63056)); const double t96502 = (num(t96501) * 0.45); set(t96499, NM(151), Value(t96502), SITE(63057)); t96502; });
(void)({ const Value t96503 = c2_44619; invoke(t96503, NM(136), SITE(63058), nullptr, uint32_t(0)); });
(void)({ const Value t96504 = c2_44619; invoke(t96504, NM(61), SITE(63059), nullptr, uint32_t(0)); });
if (less(m3_44623, Value(9.0), 1)) {
for (Walk t96505(listed({listed({listed({Value(20.0), Value(30.0), Value(16.0)}), Value(0.17)}), listed({listed({Value(255.0), Value(250.0), Value(210.0)}), Value(0.11)})})); t96505.next();) { const Value t96506 = listOf(t96505.now()); Value col_44642 = element(t96506, 0.0); Value k_44643 = element(t96506, 1.0);
{
(void)({ const Value t96507 = c2_44619; invoke(t96507, NM(132), SITE(63060), nullptr, uint32_t(0)); });
for (Walk t96508(l_44617); t96508.next();) { Value p_44644 = t96508.now();
{ double e_44645 = 0.0;
for (; (e_44645 < 9.0); (e_44645 = (e_44645 + 1.0))) {
{
double u_44646 = ({ Value t96512 = ({ const Value t96510[] = {Value(({ double t96511 = (num(get(p_44644, NM(78), SITE(63061))) * 17.0); (t96511 + e_44645); })), get(T4_44618, NM(192), SITE(63062)), Value((num(k_44643) * 50.0))}; call(G.hash_29, undefined, t96510, uint32_t(3)); }); (num(t96512) * G.TAU6_260); }); double v_44647 = ((std::sqrt(num(({ const Value t96513[] = {Value(({ double t96514 = (num(get(p_44644, NM(78), SITE(63063))) * 17.0); (t96514 + e_44645); })), get(T4_44618, NM(192), SITE(63064)), Value(((num(k_44643) * 50.0) + 1.0))}; call(G.hash_29, undefined, t96513, uint32_t(3)); }))) * 0.68) * num(m3_44623)); Value x_44648 = add(get(p_44644, NM(0), SITE(63065)), Value((std::cos(u_44646) * v_44647))); double y_44649 = (({ Value t96515 = get(p_44644, NM(33), SITE(63066)); (num(t96515) - (1.95 * num(m3_44623))); }) + ((std::sin(u_44646) * v_44647) * 1.25)); double w_44650 = ((0.13 + (0.12 * num(({ const Value t96516[] = {get(p_44644, NM(78), SITE(63067)), Value(e_44645)}; call(G.hash_29, undefined, t96516, uint32_t(2)); })))) * num(m3_44623));
(void)({ const Value t96517 = c2_44619; ({ const Value t96518[] = {Value((num(x_44648) - w_44650)), Value(y_44649)}; invoke(t96517, NM(139), SITE(63068), t96518, uint32_t(2)); }); });
(void)({ const Value t96519 = c2_44619; ({ const Value t96520[] = {x_44648, Value((y_44649 - (w_44650 * 1.1))), add(x_44648, Value(w_44650)), Value((y_44649 + (w_44650 * 0.1)))}; invoke(t96519, NM(322), SITE(63069), t96520, uint32_t(4)); }); });
}
} }
}
(void)({ const Value t96524 = ({ const Value t96521[] = {({ const Value t96522 = get(K_44616, NM(190), SITE(63070)); ({ const Value t96523[] = {col_44642}; invoke(t96522, NM(229), SITE(63071), t96523, uint32_t(1)); }); }), Value(((num(k_44643) * full_44630) * (1.0 - (0.6 * bloom4_44625))))}; call(css11_44620, undefined, t96521, uint32_t(2)); }); set(c2_44619, NM(131), t96524, SITE(63072)); t96524; });
(void)({ const double t96525 = Jmax(0.8, (0.06 * num(m3_44623))); set(c2_44619, NM(135), Value(t96525), SITE(63073)); t96525; });
(void)({ const Value t96526 = c2_44619; invoke(t96526, NM(136), SITE(63074), nullptr, uint32_t(0)); });
}
}
}
}
}

(void)({ Value t96527 = (equal(kind3_44615, TX(6069)) ? listed({Value(250.0), Value(250.0), Value(248.0)}) : listed({Value(250.0), Value(228.0), Value(232.0)})); f6577((all6_44629 ? 12.0 : 4.0), t96527, Jmax(1.0, (0.17 * num(m3_44623))), (0.9 * bloom4_44625), c2_44619, l_44617, T4_44618, m3_44623, css11_44620, mixc12_44621, K_44616, L2_44622); });
if (!equal(kind3_44615, TX(6069))) {
(void)({ Value t96528 = listed({Value(196.0), Value(52.0), Value(42.0)}); f6577((all6_44629 ? 11.0 : 4.0), t96528, Jmax(1.1, (0.16 * num(m3_44623))), (0.95 * ripe_44627), c2_44619, l_44617, T4_44618, m3_44623, css11_44620, mixc12_44621, K_44616, L2_44622); });
}
return undefined;
}
// lookOf 14551
Value w6619(const Call& c) { Globals& G = *now_; (void)c;     Value w_44896 = c[0]; Value X_44897 = c[1]; Value i_44898 = c[2]; 
Value c2_44899 = ({ const Value t97050 = w_44896; ({ const Value t97051[] = {X_44897}; invoke(t97050, NM(64), SITE(63417), t97051, uint32_t(1)); }); }); Value own8_44900 = ({ Value t97052 = G.LOOK_464; element(t97052, get(c2_44899, NM(67), SITE(63418))); });
if (truthy(own8_44900)) {
return own8_44900;
}
Value q2_44901 = get(({ const Value t97056 = ({ const Value t97053 = w_44896; ({ const Value t97054[] = {(less(X_44897, Value((num(({ Value t97055 = get(c2_44899, NM(324), SITE(63421)); add(t97055, get(c2_44899, NM(82), SITE(63422))); })) / 2.0)), 0) ? Value((num(get(c2_44899, NM(324), SITE(63419))) - 1.0)) : add(get(c2_44899, NM(82), SITE(63420)), Value(1.0)))}; invoke(t97053, NM(64), SITE(63423), t97054, uint32_t(1)); }); }); truthy(t97056) ? t97056 : Value(object()); }), NM(67), SITE(63424));
return (less(({ const Value t97058[] = {get(w_44896, NM(72), SITE(63425)), Value(1730.0), i_44898}; call(G.hash_29, undefined, t97058, uint32_t(3)); }), Value(0.3), 0) ? TX(157) : ({ const Value t97057 = element(G.LOOK_464, q2_44901); truthy(t97057) ? t97057 : TX(157); }));
}
// species 15207
Value w6658(const Call& c) { (void)c;     Value r_44997 = c[0]; 
return (less(r_44997, Value(0.8), 0) ? listed({TX(70), Value(11.0), Value(20.0)}) : listed({TX(77), Value(1.0), Value(3.0)}));
}
// signpost 15658
Value w6695(const Call& c) { Globals& G = *now_; (void)c;     Value K_45203 = c[0]; Value q2_45204 = c[1]; Value T4_45205 = c[2]; 
Value P14_45206 = f89(K_45203, T4_45205, undefined);
(void)({ const Value t97743 = P14_45206; ({ const Value t97744[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.9)})})}), listed({Value(120.0), Value(92.0), Value(66.0)}), Value(2.2)}; invoke(t97743, NM(205), SITE(63889), t97744, uint32_t(3)); }); });
for (Walk t97745(listed({listed({Value(2.5), Value(1.0)}), listed({Value(2.1), Value((-1.0))}), listed({Value(1.7), Value(1.0)})})); t97745.next();) { const Value t97746 = listOf(t97745.now()); Value b_45207 = element(t97746, 0.0); Value d_45208 = element(t97746, 1.0);
(void)({ const Value t97747 = P14_45206; ({ const Value t97748[] = {(less(d_45208, Value(0.0), 1) ? listed({listed({Value(0.1), b_45207}), listed({Value(1.4), b_45207}), listed({Value(1.7), add(b_45207, Value(0.16))}), listed({Value(1.4), add(b_45207, Value(0.32))}), listed({Value(0.1), add(b_45207, Value(0.32))})}) : listed({listed({Value((-0.1)), b_45207}), listed({Value((-1.4)), b_45207}), listed({Value((-1.7)), add(b_45207, Value(0.16))}), listed({Value((-1.4)), add(b_45207, Value(0.32))}), listed({Value((-0.1)), add(b_45207, Value(0.32))})})), listed({Value(214.0), Value(178.0), Value(66.0)})}; invoke(t97747, NM(203), SITE(63890), t97748, uint32_t(2)); }); });
}
if (truthy(({ const Value t97749[] = {K_45203}; call(G.out_496, undefined, t97749, uint32_t(1)); }))) {
{
(void)({ const Value t97750[] = {K_45203, q2_45204, Value(1.9), made(SHAPE(1170), {TX(60), Value((-1.0)), Value(2.0), TX(6100), TX(362)})}; call(G.one2_498, undefined, t97750, uint32_t(4)); });
(void)({ const Value t97751[] = {K_45203, q2_45204, Value(2.8), made(SHAPE(1171), {TX(602), Value((-1.0)), TX(48), TX(6058)}), Value(1.0)}; call(G.one2_498, undefined, t97751, uint32_t(5)); });
}
}
return undefined;
}
// function 15702
Value w6700(const Call& c) { (void)c;     Value e_45239 = c[0]; 
return listed({listed({Value(((-1.1) + (num(e_45239) * 0.4))), Value((8.7 + (0.1 * double(i32(num(e_45239)) & i32(1.0)))))}), listed({Value(((-0.6) + (num(e_45239) * 0.45))), Value(9.5)})});
}
// others 19662
Value w6937(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_46257 = c[0]; Value W6_46258 = c[1]; Value but_46259 = c[2]; 
Value T4_46260 = get(self, NM(798), SITE(66294)); Value out7_46261 = Value(array());
for (Walk t100506(get(T4_46260, NM(156), SITE(66295))); t100506.next();) { Value q2_46262 = t100506.now();
{
if ((equal(q2_46262, o_46257) || equal(q2_46262, but_46259))) {
continue;
}
double d_46263 = ({ Value t100507 = get(q2_46262, NM(81), SITE(66296)); (num(t100507) - num(get(o_46257, NM(81), SITE(66297)))); });
if ((std::fabs(d_46263) > (40.0 + (num(({ Value t100508 = get(q2_46262, NM(141), SITE(66298)); add(t100508, get(o_46257, NM(141), SITE(66299))); })) * num(W6_46258))))) {
continue;
}
Value m3_46264 = ({ const Value t100509 = self; ({ const Value t100510[] = {o_46257, q2_46262, W6_46258}; invoke(t100509, NM(63), SITE(66300), t100510, uint32_t(3)); }); });
if (!truthy(m3_46264)) {
continue;
}
if (((({ Value t100511 = get(q2_46262, NM(85), SITE(66301)); equal(t100511, get(o_46257, NM(85), SITE(66302))); }) && !truthy(get(q2_46262, NM(497), SITE(66303)))) && less(element(m3_46264, 0.0), Value(0.0), 1))) {
{
double u_46268 = std::fabs(({ Value t100512 = get(q2_46262, NM(141), SITE(66304)); (num(t100512) - num(get(o_46257, NM(141), SITE(66305)))); }));
if (less(element(m3_46264, 0.0), Value((0.7 + (u_46268 / 9.0))), 1)) {
continue;
}
}
}
Value h4_46265 = ({ const Value t100513[] = {q2_46262}; call(G.halfOf_635, undefined, t100513, uint32_t(1)); }); Value z0_46266 = ({ const Value t100516 = get(q2_46262, NM(200), SITE(66306)); !t100516.none() ? t100516 : ({ const Value t100514 = get(T4_46260, NM(32), SITE(66307)); ({ const Value t100515[] = {get(q2_46262, NM(81), SITE(66308)), get(q2_46262, NM(6), SITE(66309)), get(q2_46262, NM(85), SITE(66310))}; invoke(t100514, NM(74), SITE(66311), t100515, uint32_t(3)); }); }); }); Value z1_46267 = ({ const Value t100521 = get(q2_46262, NM(200), SITE(66312)); !t100521.none() ? t100521 : (truthy(({ const Value t100520 = get(q2_46262, NM(497), SITE(66318)); truthy(t100520) ? t100520 : Value(({ Value t100519 = get(q2_46262, NM(479), SITE(66319)); equal(t100519, ({ 0.0; undefined; })); })); })) ? z0_46266 : ({ const Value t100517 = get(T4_46260, NM(32), SITE(66313)); ({ const Value t100518[] = {get(q2_46262, NM(81), SITE(66314)), get(q2_46262, NM(479), SITE(66315)), get(q2_46262, NM(85), SITE(66316))}; invoke(t100517, NM(74), SITE(66317), t100518, uint32_t(3)); }); })); });
(void)({ const Value t100522 = out7_46261; ({ const Value t100523[] = {made(SHAPE(1209), {q2_46262, Value((Jmin(num(z0_46266), num(z1_46267)) - num(h4_46265))), add(Value(Jmax(num(z0_46266), num(z1_46267))), h4_46265), element(m3_46264, 0.0), element(m3_46264, 1.0)})}; invoke(t100522, NM(5), SITE(66320), t100523, uint32_t(1)); }); });
}
}
return out7_46261;
}
// free 21133
Value w7030(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_46958 = c[0]; 
Value r_46959 = ({ const Value t102672 = self; ({ const Value t102673[] = {o_46958, Value(1.0), G.F2_651}; invoke(t102672, NM(351), SITE(68759), t102673, uint32_t(3)); }); });
return Value((less(get(r_46959, NM(330), SITE(68760)), Value(4.0), 1) && ({ Value t102675 = get(r_46959, NM(508), SITE(68761)); less(t102675, Value((6.0 + (Jmax(0.0, ({ Value t102674 = get(r_46959, NM(2594), SITE(68762)); (num(t102674) - num(get(o_46958, NM(141), SITE(68763)))); })) * 3.0))), 1); })));
}
// function 27132
Value w7375(const Call& c) { (void)c;   const Value g_48003 = c.fn->held_()[0]; const Value lane3_47990 = c.fn->held_()[1];  Value q2_48004 = c[0]; 
return Value(((((!equal(q2_48004, g_48003) && equal(get(q2_48004, NM(493), SITE(70506)), lane3_47990)) && less(get(q2_48004, NM(93), SITE(70507)), Value(0.0), 3)) && ({ Value t105159 = get(q2_48004, NM(81), SITE(70508)); less(t105159, get(g_48003, NM(81), SITE(70509)), 1); })) && ({ Value t105160 = get(q2_48004, NM(81), SITE(70510)); less(t105160, get(g_48003, NM(882), SITE(70511)), 0); })));
}
// group 27977
Value w7450(const Call& c) { (void)c;     Value S37_48278 = c[0]; Value who4_48279 = c[1]; Value n3_48280 = c[2]; Value t106278 = c[3]; if (t106278.undef()) t106278 = TX(35); Value from3_48281 = t106278; Value t106279 = c[4]; if (t106279.undef()) t106279 = Value(0.9); Value gap3_48282 = t106279; 
return ({ const Value t106280 = global(NM(126), SITE(71534)); ({ const Value t106281[] = {made(SHAPE(9), {n3_48280}), Value(function(w7451, "", 2, {S37_48278, who4_48279, from3_48281, gap3_48282}, 2))}; invoke(t106280, NM(127), SITE(71535), t106281, uint32_t(2)); }); });
}
// own3 33450
Value w7576(const Call& c) { (void)c;     Value a2_48637 = c[0]; Value b_48638 = c[1]; 
return Value(({ Value t108562 = get(a2_48637, NM(616), SITE(73161)); equal(t108562, get(b_48638, NM(616), SITE(73162))); }));
}
// shop 33762
static Sleeper g7596(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value t108800 = c[0]; if (t108800.undef()) t108800 = Value(12.0); Value secs_48727 = t108800; Value t108801 = c[1]; if (t108801.undef()) t108801 = Value(object()); Value o_48728 = t108801; 
Value P14_48729 = get(get(self, NM(839), SITE(73381)), NM(897), SITE(73382));
if (({ Value t108802 = get(P14_48729, NM(826), SITE(73383)); equal(t108802, ({ 0.0; undefined; })); })) {
co_return undefined;
}
(void)(co_await Each{({ const Value t108803 = self; ({ const Value t108804[] = {get(P14_48729, NM(826), SITE(73384)), get(G.Z2_981, NM(310), SITE(73385)), o_48728}; invoke(t108803, NM(886), SITE(73386), t108804, uint32_t(3)); }); })});
(void)({ const Value t108805 = get(self, NM(616), SITE(73387)); ({ const Value t108806[] = {TX(1117), Value((-20.0)), self}; invoke(t108805, NM(870), SITE(73388), t108806, uint32_t(3)); }); });
Value R3_48730 = get(get(self, NM(839), SITE(73389)), NM(392), SITE(73390));
if (truthy(R3_48730)) {
{
(void)(co_await Each{({ const Value t108807 = R3_48730; ({ const Value t108808[] = {self, secs_48727, o_48728}; invoke(t108807, NM(2618), SITE(73391), t108808, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t108809 = self; ({ const Value t108810[] = {get(P14_48729, NM(826), SITE(73392)), get(G.Z2_981, NM(310), SITE(73393)), o_48728}; invoke(t108809, NM(886), SITE(73394), t108810, uint32_t(3)); }); })});
(void)({ const Value t108811 = get(self, NM(616), SITE(73395)); ({ const Value t108812[] = {TX(1117), Value((-22.0)), self}; invoke(t108811, NM(870), SITE(73396), t108812, uint32_t(3)); }); });
co_return undefined;
}
}
(void)({ const bool t108813 = true; set(self, NM(919), Value(t108813), SITE(73397)); t108813; });
(void)(co_await Each{({ const Value t108814 = get(self, NM(616), SITE(73398)); ({ const Value t108815[] = {secs_48727}; invoke(t108814, NM(822), SITE(73399), t108815, uint32_t(1)); }); })});
(void)({ const bool t108816 = false; set(self, NM(919), Value(t108816), SITE(73400)); t108816; });
(void)({ const Value t108817 = get(P14_48729, NM(826), SITE(73401)); set(self, NM(0), t108817, SITE(73402)); t108817; });
(void)({ const Value t108818 = get(G.Z2_981, NM(310), SITE(73403)); set(self, NM(74), t108818, SITE(73404)); t108818; });
co_return undefined;
}
Value w7596(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7596(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34670
Value w7749(const Call& c) { (void)c;   const Value c2_49190 = c.fn->held_()[0]; const Value X_49192 = c.fn->held_()[1]; const Value Y_49193 = c.fn->held_()[2]; const Value x_49186 = c.fn->held_()[3]; const Value m3_49188 = c.fn->held_()[4]; const Value d_49191 = c.fn->held_()[5]; const Value y_49187 = c.fn->held_()[6];  const Value t110221 = listOf(c[0]); Value u_49205 = element(t110221, 0.0); Value v_49206 = element(t110221, 1.0); Value i_49207 = c[1]; 
return ({ const Value t110222 = c2_49190; const Value t110223 = element(t110222, (truthy(i_49207) ? TX(87) : TX(88))); ({ const Value t110224[] = {f7745(u_49205, x_49186, m3_49188, d_49191), Value(f7746(v_49206, y_49187, m3_49188))}; call(t110223, t110222, t110224, uint32_t(2)); }); });
}
// smoke 34995
Value w7801(const Call& c) { Globals& G = *now_; (void)c;     Value K_49615 = c[0]; Value a2_49616 = c[1]; Value x_49617 = c[2]; Value y_49618 = c[3]; Value m3_49619 = c[4]; Value t_49620 = c[5]; 
Value P14_49621 = ({ const Value t110779[] = {K_49615, a2_49616, x_49617, y_49618, m3_49619}; call(G.pen2_997, undefined, t110779, uint32_t(5)); });
(void)({ const Value t110780 = get(K_49615, NM(99), SITE(74927)); invoke(t110780, NM(54), SITE(74928), nullptr, uint32_t(0)); });
{ double i_49622 = 0.0;
for (; (i_49622 < 7.0); (i_49622 = (i_49622 + 1.0))) {
{
Value u_49623 = ({ Value t110782 = get(K_49615, NM(94), SITE(74929)); f45(t110782, 0.3, i_49622, Value(7.0), undefined); });
(void)({ Value t110786 = get(K_49615, NM(99), SITE(74931)); ({ const double t110785 = ({ Value t110784 = ({ const Value t110783 = get(a2_49616, NM(918), SITE(74930)); truthy(t110783) ? t110783 : Value(0.35); }); (num(t110784) * (1.0 - num(u_49623))); }); set(t110786, NM(151), Value(t110785), SITE(74932)); t110785; }); });
(void)({ const Value t110787 = P14_49621; ({ const Value t110788[] = {Value(({ double t110790 = (0.25 * std::sin(({ double t110789 = (num(u_49623) * 5.0); (t110789 + (i_49622 * 2.0)); }))); (t110790 + (num(u_49623) * 0.5)); })), ({ Value t110792 = ({ const Value t110791 = get(a2_49616, NM(155), SITE(74933)); truthy(t110791) ? t110791 : Value(0.9); }); add(t110792, Value((num(u_49623) * 2.0))); }), Value((0.12 + (0.35 * num(u_49623)))), ({ const Value t110793[] = {({ const Value t110794 = get(a2_49616, NM(121), SITE(74934)); truthy(t110794) ? t110794 : TX(341); })}; call(t_49620, undefined, t110793, uint32_t(1)); }), Value(false)}; invoke(t110787, NM(207), SITE(74935), t110788, uint32_t(5)); }); });
}
} }
(void)({ const Value t110795 = get(K_49615, NM(99), SITE(74936)); invoke(t110795, NM(61), SITE(74937), nullptr, uint32_t(0)); });
return undefined;
}
// function 36397
Value w7863(const Call& c) { (void)c;   const Value q2_49992 = c.fn->held_()[0]; const Value a2_49997 = c.fn->held_()[1]; const Value b_49998 = c.fn->held_()[2]; const Value K_49976 = c.fn->held_()[3]; const double T4_50003 = num(c.fn->held_()[4]);  Value x_50006 = c[0]; Value y_50007 = c[1]; 
return Value(({ double t111885 = f7862(x_50006, q2_49992, a2_49997, b_49998, K_49976, T4_50003); (t111885 - f7862(y_50007, q2_49992, a2_49997, b_49998, K_49976, T4_50003)); }));
}
// ventsOf 38099
Value w7927(const Call& c) { Globals& G = *now_; (void)c;     Value i_50282 = c[0]; Value d_50283 = c[1]; 
Value l_50284 = Value(array()); Value out7_50285 = Value(object());
for (Walk t112358(({ const Value t112359 = element(G.VENTS_1082, i_50282); truthy(t112359) ? t112359 : Value(array()); })); t112358.next();) { Value row7_50286 = t112358.now();
{
if (truthy(({ const Value t112360 = row7_50286; ({ const Value t112361[] = {TX(6405)}; invoke(t112360, NM(325), SITE(76097), t112361, uint32_t(1)); }); }))) {
{
const Value t112366 = listOf(({ const Value t112364 = ({ const Value t112362 = row7_50286; ({ const Value t112363[] = {Value(5.0)}; invoke(t112362, NM(187), SITE(76098), t112363, uint32_t(1)); }); }); ({ const Value t112365[] = {TX(102)}; invoke(t112364, NM(45), SITE(76099), t112365, uint32_t(1)); }); })); Value k_50290 = element(t112366, 0.0); Value r_50291 = element(t112366, 1.0); const Value t112371 = listOf(({ const Value t112369 = ({ const Value t112367 = r_50291; ({ const Value t112368[] = {TX(1356)}; invoke(t112367, NM(45), SITE(76100), t112368, uint32_t(1)); }); }); ({ const Value t112370[] = {global(NM(1012), SITE(76101))}; invoke(t112369, NM(41), SITE(76102), t112370, uint32_t(1)); }); })); Value a2_50292 = element(t112371, 0.0); Value t112372 = element(t112371, 1.0); if (t112372.undef()) t112372 = a2_50292; Value b_50293 = t112372;
{ Value n3_50294 = a2_50292;
for (; less(n3_50294, b_50293, 2); (n3_50294 = Value((num(n3_50294) + 1.0)))) {
(void)({ const Value t112377 = ({ const Value t112375 = out7_50285; const Value t112376 = k_50290; Value t112374 = element(t112375, t112376); if (!truthy(t112374)) { t112374 = construct(global(NM(428), SITE(76103)), nullptr, uint32_t(0)); put(t112375, t112376, t112374); } t112374; }); ({ const Value t112378[] = {n3_50294}; invoke(t112377, NM(432), SITE(76104), t112378, uint32_t(1)); }); });
} }
continue;
}
}
Value m3_50287 = ({ const Value t112379 = row7_50286; ({ const Value t112380[] = {regex(TX(6406), "")}; invoke(t112379, NM(1014), SITE(76105), t112380, uint32_t(1)); }); });
if (!truthy(m3_50287)) {
throw Thrown{({ const Value t112381[] = {add(add(add(TX(6407), i_50282), TX(2585)), row7_50286)}; call(global(NM(1457), SITE(76106)), undefined, t112381, uint32_t(1)); })};
}
Value v_50288 = ({ const Value t112385 = ({ const Value t112383 = ({ const Value t112382 = element(m3_50287, 2.0); invoke(t112382, NM(1025), SITE(76107), nullptr, uint32_t(0)); }); ({ const Value t112384[] = {TX(183)}; invoke(t112383, NM(45), SITE(76108), t112384, uint32_t(1)); }); }); ({ const Value t112386[] = {global(NM(1012), SITE(76109))}; invoke(t112385, NM(41), SITE(76110), t112386, uint32_t(1)); }); }); Value q2_50289 = ((equal(element(m3_50287, 1.0), TX(1343)) || equal(element(m3_50287, 1.0), TX(1342))) ? made(SHAPE(1358), {element(v_50288, 0.0), element(v_50288, 1.0), ({ const Value t112387 = element(v_50288, 2.0); truthy(t112387) ? t112387 : Value(0.0); }), ({ const Value t112388 = element(v_50288, 3.0); truthy(t112388) ? t112388 : Value(1.0); })}) : (equal(element(m3_50287, 1.0), TX(1344)) ? made(SHAPE(971), {element(v_50288, 0.0), element(v_50288, 1.0)}) : made(SHAPE(687), {element(v_50288, 0.0)})));
if (!truthy(({ const Value t112389 = regex(TX(6408), ""); ({ const Value t112390[] = {element(m3_50287, 3.0)}; invoke(t112389, NM(186), SITE(76111), t112390, uint32_t(1)); }); }))) {
{
(void)({ const Value t112391 = l_50284; ({ const Value t112392[] = {({ Obj* t112393 = object(3); t112393->put(NM(9), element(m3_50287, 1.0)); copyInto(t112393, q2_50289); t112393->put(NM(202), element(m3_50287, 3.0)); Value{t112393}; })}; invoke(t112391, NM(5), SITE(76112), t112392, uint32_t(1)); }); });
continue;
}
}
for (Walk t112394(({ const Value t112395 = element(m3_50287, 3.0); ({ const Value t112396[] = {TX(183)}; invoke(t112395, NM(45), SITE(76113), t112396, uint32_t(1)); }); })); t112394.next();) { Value ref_50295 = t112394.now();
{
const Value t112399 = listOf(({ const Value t112397 = ref_50295; ({ const Value t112398[] = {TX(102)}; invoke(t112397, NM(45), SITE(76114), t112398, uint32_t(1)); }); })); Value k_50296 = element(t112399, 0.0); Value r_50297 = element(t112399, 1.0); const Value t112404 = listOf(({ const Value t112402 = ({ const Value t112400 = r_50297; ({ const Value t112401[] = {TX(1356)}; invoke(t112400, NM(45), SITE(76115), t112401, uint32_t(1)); }); }); ({ const Value t112403[] = {global(NM(1012), SITE(76116))}; invoke(t112402, NM(41), SITE(76117), t112403, uint32_t(1)); }); })); Value a2_50298 = element(t112404, 0.0); Value t112405 = element(t112404, 1.0); if (t112405.undef()) t112405 = a2_50298; Value b_50299 = t112405; Value S37_50300 = ({ const Value t112406[] = {element(d_50283, k_50296)}; call(G.split_1083, undefined, t112406, uint32_t(1)); });
{ Value n3_50301 = a2_50298;
for (; less(n3_50301, b_50299, 2); (n3_50301 = Value((num(n3_50301) + 1.0)))) {
{
if (!truthy(element(S37_50300, n3_50301))) {
throw Thrown{({ const Value t112408[] = {add(add(add(TX(6407), i_50282), TX(2585)), ref_50295)}; call(global(NM(1457), SITE(76118)), undefined, t112408, uint32_t(1)); })};
}
(void)({ const Value t112412 = ({ const Value t112410 = out7_50285; const Value t112411 = k_50296; Value t112409 = element(t112410, t112411); if (!truthy(t112409)) { t112409 = construct(global(NM(428), SITE(76119)), nullptr, uint32_t(0)); put(t112410, t112411, t112409); } t112409; }); ({ const Value t112413[] = {n3_50301}; invoke(t112412, NM(432), SITE(76120), t112413, uint32_t(1)); }); });
(void)({ const Value t112414 = l_50284; ({ const Value t112415[] = {({ Obj* t112416 = object(3); t112416->put(NM(9), element(m3_50287, 1.0)); copyInto(t112416, q2_50289); t112416->put(NM(202), element(S37_50300, n3_50301)); Value{t112416}; })}; invoke(t112414, NM(5), SITE(76121), t112415, uint32_t(1)); }); });
}
} }
}
}
}
}
return made(SHAPE(1359), {l_50284, out7_50285});
}
// HAT 41122
Value w7951(const Call& c) { Globals& G = *now_; (void)c;      
return ({ Value t112597 = G.hat_1109; if (t112597.none()) { t112597 = ({ const Value t112598[] = {TX(6412)}; call(G.make3_1103, undefined, t112598, uint32_t(1)); }); G.hat_1109 = t112597; } t112597; });
}
// function 43443
Value w8071(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[10];  const double S03_50729 = num(c.fn->held_()[0]); const Value on13_50752 = c.fn->held_()[1]; const Value near11_50738 = c.fn->held_()[2]; const Value far6_50739 = c.fn->held_()[3]; const Value j_50725 = c.fn->held_()[4]; const Value area5_50735 = c.fn->held_()[5]; const Value dusty2_50887 = c.fn->held_()[6]; const Value free4_50737 = c.fn->held_()[7]; const Value N8_50730 = c.fn->held_()[8]; const Value out7_50726 = c.fn->held_()[9];  Value h4_50890 = c[0]; 
double X_50891 = (S03_50729 + ({ Value t113612 = ({ const Value t113611[] = {Value(0.0)}; call(h4_50890, undefined, t113611, uint32_t(1)); }); (num(t113612) * G.CELL7_1145); })); double l_50892 = (6.0 + (20.0 * Jpow(num(({ const Value t113613[] = {Value(1.0)}; call(h4_50890, undefined, t113613, uint32_t(1)); })), 1.4))); double side7_50893 = (less(({ const Value t113614[] = {Value(2.0)}; call(h4_50890, undefined, t113614, uint32_t(1)); }), Value(0.6), 0) ? 1.0 : (-1.0));
if (truthy(f8057(Value(X_50891), Value((X_50891 + l_50892)), free4_50737, N8_50730))) {
(void)({ const Value t113615 = self; ({ const Value t113616[] = {Value(X_50891), Value(l_50892), Value((0.25 + (0.6 * num(({ const Value t113617[] = {Value(3.0)}; call(h4_50890, undefined, t113617, uint32_t(1)); }))))), Value(side7_50893), near11_50738, far6_50739, j_50725, ({ const Value t113618[] = {Value(4.0)}; call(h4_50890, undefined, t113618, uint32_t(1)); }), Value(function(w8072, "", 1, {area5_50735, dusty2_50887, out7_50726}, 2))}; invoke(t113615, NM(2661), SITE(76842), t113616, uint32_t(9)); }); });
}
return undefined;
}
// function 43553
Value w8090(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value X_51020 = c[0]; Value u_51021 = c[1]; 
return (less(u_51021, Value(0.6), 0) ? Value(0.0) : ({ const Value t113842 = ({ const Value t113840 = self; ({ const Value t113841[] = {X_51020, Value((-1.0)), Value(0.0)}; invoke(t113840, NM(493), SITE(76896), t113841, uint32_t(3)); }); }); !t113842.none() ? t113842 : Value(0.0); }));
}
// function 47062
Value w8290(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const bool west_52265 = truthy(c.fn->held_()[0]); const Value c2_52256 = c.fn->held_()[1]; const double blow3_52267 = num(c.fn->held_()[2]); const Value time_52259 = c.fn->held_()[3]; const Value P14_52261 = c.fn->held_()[4]; const Value here3_52257 = c.fn->held_()[5];   
if (west_52265) {
{
for (Walk t116817(listed({Value(0.0), Value(0.8)})); t116817.next();) { Value X_52297 = t116817.now();
{
(void)({ const Value t116818 = c2_52256; invoke(t116818, NM(54), SITE(78900), nullptr, uint32_t(0)); });
(void)({ const Value t116819 = c2_52256; ({ const Value t116820[] = {X_52297, Value(0.0)}; invoke(t116819, NM(153), SITE(78901), t116820, uint32_t(2)); }); });
(void)({ const Value t116821 = c2_52256; ({ const Value t116822[] = {Value(({ Value t116824 = ({ const Value t116823[] = {Value((blow3_52267 * 0.5)), Value((-0.6)), Value(0.6)}; call(G.clamp_25, undefined, t116823, uint32_t(3)); }); (num(t116824) * std::fabs(std::sin(num(add(Value((num(time_52259) * 3.0)), X_52297))))); }))}; invoke(t116821, NM(526), SITE(78902), t116822, uint32_t(1)); }); });
(void)({ const Value t116826 = ({ const Value t116825[] = {listed({Value(214.0), Value(118.0), Value(138.0)})}; call(P14_52261, undefined, t116825, uint32_t(1)); }); set(c2_52256, NM(49), t116826, SITE(78903)); t116826; });
(void)({ const Value t116827 = c2_52256; invoke(t116827, NM(132), SITE(78904), nullptr, uint32_t(0)); });
(void)({ const Value t116828 = c2_52256; ({ const Value t116829[] = {Value(0.02), Value(0.0)}; invoke(t116828, NM(139), SITE(78905), t116829, uint32_t(2)); }); });
(void)({ const Value t116830 = c2_52256; ({ const Value t116831[] = {Value(0.0), Value(0.5)}; invoke(t116830, NM(138), SITE(78906), t116831, uint32_t(2)); }); });
(void)({ const Value t116832 = c2_52256; invoke(t116832, NM(136), SITE(78907), nullptr, uint32_t(0)); });
(void)({ const Value t116833 = c2_52256; invoke(t116833, NM(132), SITE(78908), nullptr, uint32_t(0)); });
(void)({ const Value t116834 = c2_52256; ({ const Value t116835[] = {Value(0.0), Value(0.66), Value(0.26), Value(0.15), Value(0.15), Value(0.0), Value(G.TAU26_1287)}; invoke(t116834, NM(133), SITE(78909), t116835, uint32_t(7)); }); });
(void)({ const Value t116836 = c2_52256; invoke(t116836, NM(134), SITE(78910), nullptr, uint32_t(0)); });
(void)({ const Value t116837 = c2_52256; invoke(t116837, NM(136), SITE(78911), nullptr, uint32_t(0)); });
(void)({ const Value t116838 = c2_52256; invoke(t116838, NM(132), SITE(78912), nullptr, uint32_t(0)); });
(void)({ const Value t116839 = c2_52256; ({ const Value t116840[] = {Value(0.18), Value(0.7)}; invoke(t116839, NM(139), SITE(78913), t116840, uint32_t(2)); }); });
(void)({ const Value t116841 = c2_52256; ({ const Value t116842[] = {Value(0.42), Value(0.8), Value(0.28), Value(1.02)}; invoke(t116841, NM(322), SITE(78914), t116842, uint32_t(4)); }); });
(void)({ const Value t116843 = c2_52256; ({ const Value t116844[] = {Value(0.2), Value(1.12), Value(0.34), Value(1.08)}; invoke(t116843, NM(322), SITE(78915), t116844, uint32_t(4)); }); });
(void)({ const Value t116845 = c2_52256; invoke(t116845, NM(136), SITE(78916), nullptr, uint32_t(0)); });
(void)({ const Value t116846 = c2_52256; invoke(t116846, NM(61), SITE(78917), nullptr, uint32_t(0)); });
}
}
}
} else {
{
(void)({ const Value t116847 = self; ({ const Value t116848[] = {c2_52256, P14_52261, Value(0.0), Value(0.9)}; invoke(t116847, NM(2717), SITE(78918), t116848, uint32_t(4)); }); });
if (less(get(here3_52257, NM(2693), SITE(78919)), Value(1.0), 1)) {
{
(void)({ const Value t116851 = ({ const Value t116849[] = {listed({Value(220.0), Value(227.0), Value(234.0)}), ({ const Value t116850[] = {get(here3_52257, NM(2693), SITE(78920)), Value(1.0), Value(2.2)}; call(G.ease_28, undefined, t116850, uint32_t(3)); })}; call(P14_52261, undefined, t116849, uint32_t(2)); }); set(c2_52256, NM(49), t116851, SITE(78921)); t116851; });
(void)({ const Value t116852 = c2_52256; invoke(t116852, NM(132), SITE(78922), nullptr, uint32_t(0)); });
(void)({ const Value t116853 = c2_52256; ({ const Value t116854[] = {Value((-0.05)), Value(0.55), Value(0.13), Value(0.0), Value(M_PI)}; invoke(t116853, NM(146), SITE(78923), t116854, uint32_t(5)); }); });
(void)({ const Value t116855 = c2_52256; invoke(t116855, NM(134), SITE(78924), nullptr, uint32_t(0)); });
}
}
}
}
return undefined;
}
// dress 47172
Value w8295(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_52307 = c[0]; Value X_52308 = c[1]; Value K_52309 = c[2]; 
Value q2_52310 = ({ const Value t116954 = get(self, NM(524), SITE(78980)); truthy(t116954) ? t116954 : ({ const Value t116952 = self; ({ const Value t116953[] = {get(K_52309, NM(91), SITE(78981))}; invoke(t116952, NM(494), SITE(78982), t116953, uint32_t(1)); }); }); }); Value id_52311 = ({ const Value t116955 = get(o_52307, NM(1), SITE(78983)); !t116955.none() ? t116955 : Value(Jround((num(X_52308) / 25.0))); }); Value r_52312 = Value(function(w8296, "r", 1, {id_52311, self}, 2)); Value n3_52313 = id_52311;
Value g_52314 = ({ const Value t116956 = get(self, NM(1949), SITE(78984)); ({ const Value t116957[] = {n3_52313}; invoke(t116956, NM(147), SITE(78985), t116957, uint32_t(1)); }); });
if (({ Value t116958 = g_52314; equal(t116958, ({ 0.0; undefined; })); })) {
{
if (less(get(get(self, NM(1949), SITE(78986)), NM(148), SITE(78987)), Value(90.0), 1)) {
(void)({ const Value t116959 = get(self, NM(1949), SITE(78988)); ({ const Value t116960[] = {get(({ const Value t116962 = ({ const Value t116961 = get(self, NM(1949), SITE(78989)); invoke(t116961, NM(415), SITE(78990), nullptr, uint32_t(0)); }); invoke(t116962, NM(469), SITE(78991), nullptr, uint32_t(0)); }), NM(470), SITE(78992))}; invoke(t116959, NM(471), SITE(78993), t116960, uint32_t(1)); }); });
}
(void)(g_52314 = Value(((equal(get(o_52307, NM(84), SITE(78994)), TX(847)) && less(({ Value t116963 = get(q2_52310, NM(69), SITE(78995)); add(t116963, get(q2_52310, NM(201), SITE(78996))); }), Value(0.1), 1)) || ({ Value t116968 = ({ const Value t116964[] = {Value(1.0)}; call(r_52312, undefined, t116964, uint32_t(1)); }); less(t116968, Value((0.9 * ({ Value t116967 = ({ const Value t116965[] = {get(q2_52310, NM(92), SITE(78997)), Value(0.3), Value(0.75)}; call(G.ease_28, undefined, t116965, uint32_t(3)); }); Jmax(num(t116967), (0.7 * num(({ const Value t116966[] = {get(q2_52310, NM(69), SITE(78998)), Value(0.35), Value(0.9)}; call(G.ease_28, undefined, t116966, uint32_t(3)); })))); }))), 0); }))));
(void)(g_52314 = made(SHAPE(1421), {g_52314, get(q2_52310, NM(874), SITE(78999))}));
(void)({ const Value t116969 = get(self, NM(1949), SITE(79000)); ({ const Value t116970[] = {n3_52313, g_52314}; invoke(t116969, NM(150), SITE(79001), t116970, uint32_t(2)); }); });
}
}
if (truthy(({ const Value t116972 = ({ const Value t116971 = get(g_52314, NM(420), SITE(79002)); !truthy(t116971) ? t116971 : Value(!truthy(get(o_52307, NM(304), SITE(79003)))); }); !truthy(t116972) ? t116972 : Value(!truthy(get(o_52307, NM(889), SITE(79004)))); }))) {
return null;
}
Value p_52315 = ({ Obj* t116973 = object(1); copyInto(t116973, o_52307); Value{t116973}; });
if (truthy(({ const Value t116974 = get(g_52314, NM(874), SITE(79005)); !truthy(t116974) ? t116974 : Value(!truthy(get(p_52315, NM(115), SITE(79006)))); }))) {
{
(void)({ const double t116975 = 3.0; set(p_52315, NM(115), Value(t116975), SITE(79007)); t116975; });
(void)({ const Value t116978 = ({ Value t116977 = listed({TX(64), TX(6087), TX(6443), TX(6444)}); element(t116977, double(i32((num(({ const Value t116976[] = {Value(2.0)}; call(r_52312, undefined, t116976, uint32_t(1)); })) * 4.0)) | i32(0.0))); }); set(p_52315, NM(116), t116978, SITE(79008)); t116978; });
}
}
if (truthy(({ const Value t116980 = ({ const Value t116979 = get(o_52307, NM(304), SITE(79009)); truthy(t116979) ? t116979 : Value(equal(get(o_52307, NM(84), SITE(79010)), TX(638))); }); truthy(t116980) ? t116980 : Value(equal(get(o_52307, NM(84), SITE(79011)), TX(608))); }))) {
return p_52315;
}
if (truthy(({ const Value t116987 = ({ const bool t116985 = less(({ Value t116981 = get(q2_52310, NM(69), SITE(79012)); add(t116981, get(q2_52310, NM(201), SITE(79013))); }), Value(0.06), 1); !t116985 ? Value(t116985) : ({ const Value t116984 = ({ const Value t116982 = get(o_52307, NM(889), SITE(79014)); truthy(t116982) ? t116982 : Value(equal(get(o_52307, NM(84), SITE(79015)), TX(847))); }); truthy(t116984) ? t116984 : Value(less(({ const Value t116983[] = {Value(3.0)}; call(r_52312, undefined, t116983, uint32_t(1)); }), Value(0.78), 0)); }); }); !truthy(t116987) ? t116987 : Value(!truthy(({ const Value t116986 = get(o_52307, NM(10), SITE(79016)); !truthy(t116986) ? t116986 : Value(!equal(get(o_52307, NM(10), SITE(79017)), TX(606))); }))); }))) {
{
(void)({ const double t116988 = (less(get(q2_52310, NM(92), SITE(79018)), Value(0.27), 1) ? 2.0 : 1.0); set(p_52315, NM(120), Value(t116988), SITE(79019)); t116988; });
(void)({ const Value t116991 = ({ const Value t116989[] = {({ Value t116990 = get(q2_52310, NM(69), SITE(79020)); add(t116990, get(q2_52310, NM(201), SITE(79021))); }), Value(0.06), Value(0.16)}; call(G.ease_28, undefined, t116989, uint32_t(3)); }); set(p_52315, NM(425), t116991, SITE(79022)); t116991; });
(void)({ const Value t116994 = ({ Value t116993 = listed({TX(6445), TX(6446), TX(6447), TX(6448), TX(6449)}); element(t116993, double(i32((num(({ const Value t116992[] = {Value(4.0)}; call(r_52312, undefined, t116992, uint32_t(1)); })) * 5.0)) | i32(0.0))); }); set(p_52315, NM(2719), t116994, SITE(79023)); t116994; });
}
}
(void)({ const Value t116995 = get(q2_52310, NM(92), SITE(79024)); set(p_52315, NM(237), t116995, SITE(79025)); t116995; });
return p_52315;
}
// function 47414
Value w8319(const Call& c) { (void)c;   const double tip2_52454 = num(c.fn->held_()[0]); const double H5_52451 = num(c.fn->held_()[1]); const double N8_52461 = num(c.fn->held_()[2]);  Value __52474 = c[0]; Value i_52475 = c[1]; 
return Value((tip2_52454 + ((H5_52451 - tip2_52454) * Jpow((num(i_52475) / N8_52461), 1.35))));
}
// pass 47503
Value w8326(const Call& c) { (void)c;     Value a2_52528 = c[0]; Value G14_52529 = c[1]; Value run9_52530 = c[2]; 
double p_52531 = (num(a2_52528) - (num(run9_52530) / num(G14_52529))); double j_52532 = std::floor(p_52531);
return listed({Value(((p_52531 - j_52532) * num(G14_52529))), Value(j_52532)});
}
// function 47700
Value w8345(const Call& c) { (void)c;     Value v_52635 = c[0]; 
return Value((num(v_52635) / 100.0));
}
// topOf 49712
Value w8486(const Call& c) { Globals& G = *now_; (void)c;     Value l_53872 = c[0]; 
Value y_53873 = ({ const Value t119914 = G.TOPS3_1412; ({ const Value t119915[] = {l_53872}; invoke(t119914, NM(147), SITE(81297), t119915, uint32_t(1)); }); });
if (({ Value t119916 = y_53873; equal(t119916, ({ 0.0; undefined; })); })) {
{
(void)(y_53873 = Value(1.0));
for (Walk t119917(({ const Value t119918 = get(l_53872, NM(184), SITE(81298)); truthy(t119918) ? t119918 : Value(array()); })); t119917.next();) { Value q2_53874 = t119917.now();
if (less(lengthOf(q2_53874, SITE(81299)), Value(5.0), 1)) {
{ double i_53875 = 0.0;
for (; ({ double t119920 = i_53875; less(Value(t119920), lengthOf(q2_53874, SITE(81300)), 0); }); (i_53875 = (i_53875 + 1.0))) {
{
Value a2_53876 = element(q2_53874, i_53875); Value b_53877 = element(q2_53874, ({ double t119921 = (i_53875 + 1.0); Jmod(t119921, num(lengthOf(q2_53874, SITE(81301)))); }));
if (({ bool t119922 = less(element(a2_53876, 0.0), Value(0.0), 2); !(t119922 == less(element(b_53877, 0.0), Value(0.0), 2)); })) {
{
Value v_53878 = ({ Value t119927 = element(a2_53876, 1.0); add(t119927, Value(({ double t119926 = ({ double t119924 = ({ Value t119923 = element(b_53877, 1.0); (num(t119923) - num(element(a2_53876, 1.0))); }); (t119924 * (0.0 - num(element(a2_53876, 0.0)))); }); (t119926 / ({ Value t119925 = element(b_53877, 0.0); (num(t119925) - num(element(a2_53876, 0.0))); })); }))); });
if (less(v_53878, Value(0.1), 1)) {
(void)(y_53873 = Value(Jmin(num(y_53873), num(v_53878))));
}
}
}
}
} }
}
}
(void)({ const Value t119928 = G.TOPS3_1412; ({ const Value t119929[] = {l_53872, (y_53873 = (less(y_53873, Value(1.0), 0) ? add(y_53873, Value(0.015)) : Value(0.42)))}; invoke(t119928, NM(150), SITE(81302), t119929, uint32_t(2)); }); });
}
}
return y_53873;
}
// liveOf 49797
Value w8498(const Call& c) { Globals& G = *now_; (void)c;     Value w_53912 = c[0]; 
return ({ const Value t120034[] = {w_53912}; call(G.landOf_1420, undefined, t120034, uint32_t(1)); });
}
// way2 54490
Value f8562(double e_54430, double v_54431, Value o_54432, Value M6_54418) { Globals& G = *now_; 
Value a2_54433 = element(M6_54418, e_54430); Value b_54434 = element(M6_54418, (e_54430 + 1.0)); double k_54435 = (1.0 - v_54431);
return listed({Value(({ double t121506 = ({ double t121502 = (num(get(a2_54433, NM(0), SITE(82236))) * k_54435); (t121502 + (num(get(b_54434, NM(0), SITE(82237))) * v_54431)); }); (t121506 + (num(o_54432) * num(({ const Value t121503[] = {Value(({ Value t121504 = get(a2_54433, NM(32), SITE(82238)); (num(t121504) * num(get(a2_54433, NM(191), SITE(82239)))); })), Value(({ Value t121505 = get(b_54434, NM(32), SITE(82240)); (num(t121505) * num(get(b_54434, NM(191), SITE(82241)))); })), Value(v_54431)}; call(G.mix_26, undefined, t121503, uint32_t(3)); })))); })), ({ Value t121513 = ({ const Value t121507[] = {Value(({ Value t121509 = get(a2_54433, NM(33), SITE(82242)); (num(t121509) - ({ Value t121508 = get(a2_54433, NM(155), SITE(82243)); (num(t121508) * num(get(a2_54433, NM(191), SITE(82244)))); })); })), Value(({ Value t121511 = get(b_54434, NM(33), SITE(82245)); (num(t121511) - ({ Value t121510 = get(b_54434, NM(155), SITE(82246)); (num(t121510) * num(get(b_54434, NM(191), SITE(82247)))); })); })), Value(v_54431)}; call(G.mix_26, undefined, t121507, uint32_t(3)); }); add(t121513, Value(((((4.0 * v_54431) * k_54435) * 2.2) * num(({ const Value t121512[] = {get(a2_54433, NM(191), SITE(82248)), get(b_54434, NM(191), SITE(82249)), Value(v_54431)}; call(G.mix_26, undefined, t121512, uint32_t(3)); }))))); })});
}
// X 54753
Value w8598(const Call& c) { Globals& G = *now_; (void)c;   const Value i_54621 = c.fn->held_()[0]; const double d_54622 = num(c.fn->held_()[1]); const Value sd_54623 = c.fn->held_()[2];  Value z_54624 = c[0]; 
return ({ Value t121905 = ({ Value t121901 = get(i_54621, NM(81), SITE(82501)); add(t121901, Value(((d_54622 * (num(z_54624) - 70.0)) * 0.1))); }); add(t121905, Value(({ double t121904 = (34.0 * std::sin(({ double t121902 = ((num(z_54624) - 70.0) / 150.0); (t121902 + Jmod(num(sd_54623), 6.0)); }))); (t121904 * num(({ const Value t121903[] = {Value(((num(z_54624) - 70.0) / 260.0))}; call(G.clamp_25, undefined, t121903, uint32_t(1)); }))); }))); });
}
// function 54983
Value w8617(const Call& c) { (void)c;     Value __54713 = c[0]; Value e_54714 = c[1]; 
return listed({listed({Value(((-4.6) + (num(e_54714) * 0.24))), Value(0.0)}), listed({Value(((-4.4) + (num(e_54714) * 0.22))), Value(1.7)})});
}
// has 55198
Value w8659(const Call& c) { (void)c;     Value R3_54907 = c[0]; 
return get(R3_54907, NM(2761), SITE(82896));
}
// netboats 55686
Value w8709(const Call& c) { Globals& G = *now_; (void)c;     Value K_55043 = c[0]; Value q2_55044 = c[1]; Value T4_55045 = c[2]; 
Value P14_55046 = f89(K_55043, T4_55045, undefined);
{ double e_55048 = 0.0;
for (; (e_55048 < 2.0); (e_55048 = (e_55048 + 1.0))) {
{
double a2_55049 = ((-5.0) + (e_55048 * 5.4)); Value c2_55050 = ({ Value t122777 = listed({listed({Value(60.0), Value(104.0), Value(140.0)}), listed({Value(178.0), Value(66.0), Value(52.0)}), listed({Value(88.0), Value(128.0), Value(92.0)})}); element(t122777, Jmod(double(i32(num(({ double t122776 = e_55048; add(Value(t122776), get(q2_55044, NM(78), SITE(83071))); }))) & i32(3.0)), 3.0)); });
(void)({ const Value t122778 = P14_55046; ({ const Value t122779[] = {listed({listed({Value((a2_55049 - 2.2)), Value(0.95)}), listed({Value((a2_55049 - 1.6)), Value(0.0)}), listed({Value((a2_55049 + 1.5)), Value(0.0)}), listed({Value((a2_55049 + 2.4)), Value(1.1)}), listed({Value((a2_55049 + 0.4)), Value(0.78)})}), c2_55050}; invoke(t122778, NM(203), SITE(83072), t122779, uint32_t(2)); }); });
(void)({ const Value t122780 = P14_55046; ({ const Value t122781[] = {listed({listed({listed({Value((a2_55049 - 2.1)), Value(0.82)}), listed({Value((a2_55049 + 2.2)), Value(0.95)})})}), listed({Value(232.0), Value(226.0), Value(210.0)}), Value(1.2)}; invoke(t122780, NM(205), SITE(83073), t122781, uint32_t(3)); }); });
}
} }
(void)({ const Value t122782 = P14_55046; ({ const Value t122783[] = {listed({listed({listed({Value(4.0), Value(0.0)}), listed({Value(4.0), Value(2.0)})}), listed({listed({Value(9.0), Value(0.0)}), listed({Value(9.0), Value(2.0)})}), listed({listed({Value(4.0), Value(1.9)}), listed({Value(9.0), Value(1.9)})})}), listed({Value(110.0), Value(88.0), Value(66.0)}), Value(1.3)}; invoke(t122782, NM(205), SITE(83074), t122783, uint32_t(3)); }); });
Value l_55047 = Value(array());
{ double e_55051 = 0.0;
for (; (e_55051 <= 12.0); (e_55051 = (e_55051 + 1.0))) {
(void)({ const Value t122785 = l_55047; ({ const Value t122786[] = {listed({listed({Value((4.0 + (e_55051 * 0.417))), Value(1.9)}), listed({Value((4.1 + (e_55051 * 0.4))), Value((0.55 + (0.2 * std::sin(e_55051))))})})}; invoke(t122785, NM(5), SITE(83075), t122786, uint32_t(1)); }); });
} }
(void)({ const Value t122787 = P14_55046; ({ const Value t122788[] = {l_55047, ({ const Value t122789 = K_55043; ({ const Value t122790[] = {({ const Value t122791 = get(K_55043, NM(190), SITE(83076)); ({ const Value t122792[] = {listed({Value(110.0), Value(140.0), Value(128.0)})}; invoke(t122791, NM(229), SITE(83077), t122792, uint32_t(1)); }); }), Value(0.8)}; invoke(t122789, NM(188), SITE(83078), t122790, uint32_t(2)); }); }), Value(0.8)}; invoke(t122787, NM(205), SITE(83079), t122788, uint32_t(3)); }); });
if (truthy(({ const Value t122793[] = {K_55043}; call(G.out3_1533, undefined, t122793, uint32_t(1)); }))) {
{
(void)({ const Value t122794[] = {K_55043, q2_55044, Value(7.0), made(SHAPE(1164), {TX(608), Value((-1.0)), Value(2.0), TX(363)})}; call(G.one3_1536, undefined, t122794, uint32_t(4)); });
(void)({ const Value t122795 = K_55043; ({ const Value t122796[] = {add(get(q2_55044, NM(81), SITE(83080)), Value(8.4)), get(q2_55044, NM(74), SITE(83081)), ({ const Value t122797[] = {K_55043, get(q2_55044, NM(78), SITE(83082)), made(SHAPE(171), {Value((-1.0))})}; call(G.kids_271, undefined, t122797, uint32_t(3)); })}; invoke(t122795, NM(96), SITE(83083), t122796, uint32_t(3)); }); });
}
}
return undefined;
}
// chestnuts 55767
Value w8716(const Call& c) { Globals& G = *now_; (void)c;     Value K_55089 = c[0]; Value q2_55090 = c[1]; Value T4_55091 = c[2]; 
Value P14_55092 = f89(K_55089, T4_55091, undefined); double glow3_55093 = (0.4 + (0.4 * num(get(get(K_55089, NM(190), SITE(83118)), NM(179), SITE(83119)))));
(void)({ const Value t122873 = P14_55092; ({ const Value t122874[] = {Value((-0.7)), Value(0.0), Value(1.4), Value(1.05), listed({Value(66.0), Value(62.0), Value(62.0)})}; invoke(t122873, NM(215), SITE(83120), t122874, uint32_t(5)); }); });
(void)({ const Value t122875 = P14_55092; ({ const Value t122876[] = {Value(0.0), Value(1.08), Value(0.78), Value(0.1), listed({Value(60.0), Value(44.0), Value(36.0)})}; invoke(t122875, NM(208), SITE(83121), t122876, uint32_t(5)); }); });
(void)({ const Value t122877 = P14_55092; ({ const Value t122878[] = {Value((-0.4)), Value(0.3), Value(0.8), Value(0.3), ({ const Value t122879 = K_55089; ({ const Value t122880[] = {listed({Value(255.0), Value(150.0), Value(70.0)}), Value(glow3_55093)}; invoke(t122879, NM(188), SITE(83122), t122880, uint32_t(2)); }); })}; invoke(t122877, NM(204), SITE(83123), t122878, uint32_t(5)); }); });
(void)({ const Value t122881 = P14_55092; ({ const Value t122882[] = {Value(0.0), Value(1.2), Value(0.16), Value(0.8), Value(5.0), Value(0.4), Value(7.0)}; invoke(t122881, NM(220), SITE(83124), t122882, uint32_t(7)); }); });
(void)({ const Value t122883[] = {P14_55092, TX(6581), Value(1.5), Value(1.7), Value(0.5), listed({Value(120.0), Value(74.0), Value(48.0)}), Value(0.0)}; call(G.board3_1542, undefined, t122883, uint32_t(7)); });
if (less(get(get(K_55089, NM(91), SITE(83125)), NM(69), SITE(83126)), Value(0.4), 1)) {
return undefined;
}
(void)({ const Value t122884[] = {K_55089, q2_55090, Value((-1.6)), made(SHAPE(1448), {Value(1.0), Value(3.0), TX(6582), TX(608)})}; call(G.one3_1536, undefined, t122884, uint32_t(4)); });
{ double e_55094 = 0.0;
for (; (e_55094 < 3.0); (e_55094 = (e_55094 + 1.0))) {
(void)({ const Value t122886[] = {K_55089, q2_55090, Value((3.4 + e_55094)), made(SHAPE(1447), {Value((-1.0)), Value(3.0), TX(6087), ((e_55094 == 1.0) ? TX(606) : ({ 0.0; undefined; }))}), Value((e_55094 + 1.0))}; call(G.one3_1536, undefined, t122886, uint32_t(5)); });
} }
return undefined;
}
// box 56597
Value w8795(const Call& c) { (void)c; Value self = c.self;    Value a2_55420 = c[0]; Value b_55421 = c[1]; Value w_55422 = c[2]; Value h4_55423 = c[3]; Value f3_55424 = c[4]; Value s2_55425 = c[5]; 
(void)({ const Value t123656 = self; ({ const Value t123657[] = {listed({listed({a2_55420, b_55421}), listed({add(a2_55420, w_55422), b_55421}), listed({add(a2_55420, w_55422), add(b_55421, h4_55423)}), listed({a2_55420, add(b_55421, h4_55423)})}), f3_55424, s2_55425}; invoke(t123656, NM(203), SITE(83590), t123657, uint32_t(3)); }); });
return undefined;
}
// ranch 57460
Value w8853(const Call& c) { Globals& G = *now_; (void)c;     Value K_55773 = c[0]; Value i_55774 = c[1]; Value T4_55775 = c[2]; 
const Value t124531 = T4_55775; needObject(t124531); Value r_55776 = get(t124531, NM(97), SITE(84077)); Value P14_55777 = ({ const Value t124532[] = {K_55773, get(T4_55775, NM(76), SITE(84078)), add(get(T4_55775, NM(33), SITE(84079)), Value(1.0)), get(T4_55775, NM(191), SITE(84080)), get(T4_55775, NM(195), SITE(84081))}; call(G.pen3_1569, undefined, t124532, uint32_t(5)); }); Value wood4_55778 = ({ const Value t124533 = T4_55775; ({ const Value t124534[] = {listed({Value(134.0), Value(104.0), Value(80.0)})}; invoke(t124533, NM(197), SITE(84082), t124534, uint32_t(1)); }); }); Value roof4_55779 = ({ const Value t124535 = T4_55775; ({ const Value t124536[] = {listed({Value(112.0), Value(92.0), Value(84.0)})}; invoke(t124535, NM(197), SITE(84083), t124536, uint32_t(1)); }); }); const Value t124537 = K_55773; needObject(t124537); Value c2_55780 = get(t124537, NM(99), SITE(84084)); Value wind_55781 = ({ const Value t124538[] = {get(get(K_55773, NM(91), SITE(84085)), NM(285), SITE(84086)), Value(1.0), Value(8.0)}; call(G.clamp_25, undefined, t124538, uint32_t(3)); });
(void)({ const double t124539 = 0.9; set(c2_55780, NM(135), Value(t124539), SITE(84087)); t124539; });
(void)({ const Value t124540 = P14_55777; ({ const Value t124541[] = {Value((-16.0)), Value(0.0), Value(14.0), Value(3.0), ({ const Value t124542 = T4_55775; ({ const Value t124543[] = {listed({Value(194.0), Value(170.0), Value(138.0)})}; invoke(t124542, NM(197), SITE(84088), t124543, uint32_t(1)); }); })}; invoke(t124540, NM(204), SITE(84089), t124541, uint32_t(5)); }); });
(void)({ const Value t124544 = P14_55777; ({ const Value t124545[] = {listed({listed({Value((-18.4)), Value(2.6)}), listed({Value((-14.0)), Value(5.2)}), listed({Value((-4.0)), Value(5.2)}), listed({Value(0.4), Value(2.6)})}), roof4_55779}; invoke(t124544, NM(203), SITE(84090), t124545, uint32_t(2)); }); });
(void)({ const Value t124546 = P14_55777; ({ const Value t124547[] = {({ const Value t124548 = listed({Value((-17.6)), Value((-13.8)), Value((-10.0)), Value((-6.2)), Value((-2.4)), Value((-0.3))}); ({ const Value t124549[] = {Value(function(w8854, "", 1, {}, 2))}; invoke(t124548, NM(41), SITE(84091), t124549, uint32_t(1)); }); }), wood4_55778, Value(Jmax(1.0, (0.16 * num(get(T4_55775, NM(191), SITE(84092))))))}; invoke(t124546, NM(205), SITE(84093), t124547, uint32_t(3)); }); });
for (Walk t124550(listed({listed({Value((-14.6)), Value(1.6)}), listed({Value((-8.0)), Value(1.6)}), listed({Value((-4.8)), Value(1.6)})})); t124550.next();) { const Value t124551 = listOf(t124550.now()); Value a2_55784 = element(t124551, 0.0); Value b_55785 = element(t124551, 1.0);
(void)({ const Value t124552 = P14_55777; ({ const Value t124553[] = {a2_55784, Value(0.9), b_55785, Value(1.1), ({ const Value t124554[] = {K_55773, ({ const Value t124555[] = {Value(double(i32(num(add(a2_55784, Value(40.0)))) | i32(0.0)))}; call(r_55776, undefined, t124555, uint32_t(1)); })}; call(G.pane2_1568, undefined, t124554, uint32_t(2)); })}; invoke(t124552, NM(204), SITE(84094), t124553, uint32_t(5)); }); });
}
(void)({ const Value t124556 = P14_55777; ({ const Value t124557[] = {Value((-11.4)), Value(0.0), Value(1.1), Value(2.1), ({ const Value t124558 = T4_55775; ({ const Value t124559[] = {listed({Value(96.0), Value(62.0), Value(48.0)})}; invoke(t124558, NM(197), SITE(84095), t124559, uint32_t(1)); }); })}; invoke(t124556, NM(204), SITE(84096), t124557, uint32_t(5)); }); });
(void)({ const Value t124560 = P14_55777; ({ const Value t124561[] = {Value((-6.6)), Value(4.4), Value(1.0), Value(1.9), ({ const Value t124562 = T4_55775; ({ const Value t124563[] = {listed({Value(150.0), Value(118.0), Value(96.0)})}; invoke(t124562, NM(197), SITE(84097), t124563, uint32_t(1)); }); })}; invoke(t124560, NM(204), SITE(84098), t124561, uint32_t(5)); }); });
(void)({ const Value t124564 = P14_55777; ({ const Value t124565[] = {Value(8.0), Value(0.0), Value(9.0), Value(4.4), ({ const Value t124566 = T4_55775; ({ const Value t124567[] = {listed({Value(150.0), Value(60.0), Value(48.0)})}; invoke(t124566, NM(197), SITE(84099), t124567, uint32_t(1)); }); })}; invoke(t124564, NM(204), SITE(84100), t124565, uint32_t(5)); }); });
(void)({ const Value t124568 = P14_55777; ({ const Value t124569[] = {listed({listed({Value(7.4), Value(4.3)}), listed({Value(8.6), Value(7.0)}), listed({Value(12.5), Value(9.0)}), listed({Value(16.4), Value(7.0)}), listed({Value(17.6), Value(4.3)})}), ({ const Value t124570 = T4_55775; ({ const Value t124571[] = {listed({Value(150.0), Value(60.0), Value(48.0)})}; invoke(t124570, NM(197), SITE(84101), t124571, uint32_t(1)); }); })}; invoke(t124568, NM(203), SITE(84102), t124569, uint32_t(2)); }); });
(void)({ const Value t124572 = P14_55777; ({ const Value t124573[] = {Value(11.0), Value(0.0), Value(3.0), Value(3.2), ({ const Value t124574 = T4_55775; ({ const Value t124575[] = {listed({Value(108.0), Value(44.0), Value(38.0)})}; invoke(t124574, NM(197), SITE(84103), t124575, uint32_t(1)); }); })}; invoke(t124572, NM(204), SITE(84104), t124573, uint32_t(5)); }); });
(void)({ const Value t124576 = P14_55777; ({ const Value t124577[] = {listed({listed({listed({Value(11.0), Value(0.0)}), listed({Value(14.0), Value(3.2)})}), listed({listed({Value(14.0), Value(0.0)}), listed({Value(11.0), Value(3.2)})}), listed({listed({Value(11.6), Value(5.4)}), listed({Value(13.4), Value(5.4)})})}), ({ const Value t124578 = T4_55775; ({ const Value t124579[] = {listed({Value(208.0), Value(196.0), Value(178.0)})}; invoke(t124578, NM(197), SITE(84105), t124579, uint32_t(1)); }); }), Value(0.9)}; invoke(t124576, NM(205), SITE(84106), t124577, uint32_t(3)); }); });
Value f3_55782 = Value(array());
for (Walk t124580(listed({Value(0.6), Value(1.2)})); t124580.next();) { Value b_55786 = t124580.now();
(void)({ const Value t124581 = f3_55782; ({ const Value t124582[] = {listed({listed({Value(20.0), b_55786}), listed({Value(44.0), b_55786})})}; invoke(t124581, NM(5), SITE(84107), t124582, uint32_t(1)); }); });
}
{ double a2_55787 = 20.0;
for (; (a2_55787 <= 44.0); (void)(a2_55787 = (a2_55787 + 3.0))) {
(void)({ const Value t124584 = f3_55782; ({ const Value t124585[] = {listed({listed({Value(a2_55787), Value(0.0)}), listed({Value(a2_55787), Value(1.5)})})}; invoke(t124584, NM(5), SITE(84108), t124585, uint32_t(1)); }); });
} }
(void)({ const Value t124586 = P14_55777; ({ const Value t124587[] = {f3_55782, wood4_55778, Value(1.0)}; invoke(t124586, NM(205), SITE(84109), t124587, uint32_t(3)); }); });
(void)({ const Value t124588 = P14_55777; ({ const Value t124589[] = {listed({listed({listed({Value((-27.0)), Value(0.0)}), listed({Value((-25.4)), Value(10.0)})}), listed({listed({Value((-23.0)), Value(0.0)}), listed({Value((-24.6)), Value(10.0)})}), listed({listed({Value((-26.6)), Value(2.6)}), listed({Value((-23.4)), Value(2.6)})}), listed({listed({Value((-26.0)), Value(6.0)}), listed({Value((-24.0)), Value(6.0)})}), listed({listed({Value((-27.0)), Value(0.0)}), listed({Value((-23.4)), Value(2.6)})})})}; invoke(t124588, NM(205), SITE(84110), t124589, uint32_t(1)); }); });
{ double e_55788 = 0.0;
for (; (e_55788 < 10.0); (e_55788 = (e_55788 + 1.0))) {
{
Value t_55789 = ({ Value t124594 = ({ const Value t124591 = K_55773; ({ const Value t124592[] = {TX(6638), Value((num(wind_55781) * 0.34))}; invoke(t124591, NM(335), SITE(84111), t124592, uint32_t(2)); }); }); add(t124594, Value((({ double t124593 = e_55788; (t124593 * G.TAU31_1561); }) / 10.0))); });
(void)({ const Value t124595 = P14_55777; ({ const Value t124596[] = {listed({listed({listed({Value((-25.0)), Value(10.4)}), listed({Value(((-25.0) + (std::cos(num(t_55789)) * 1.6))), Value((10.4 + (std::sin(num(t_55789)) * 1.7)))})})}), get(T4_55775, NM(195), SITE(84112)), Value(0.8)}; invoke(t124595, NM(205), SITE(84113), t124596, uint32_t(3)); }); });
}
} }
(void)({ const Value t124597 = P14_55777; ({ const Value t124598[] = {listed({listed({Value((-27.4)), Value(10.6)}), listed({Value((-29.0)), Value(11.4)}), listed({Value((-29.0)), Value(9.6)})}), ({ const Value t124599 = T4_55775; ({ const Value t124600[] = {listed({Value(176.0), Value(70.0), Value(54.0)})}; invoke(t124599, NM(197), SITE(84114), t124600, uint32_t(1)); }); })}; invoke(t124597, NM(203), SITE(84115), t124598, uint32_t(2)); }); });
(void)({ const Value t124601 = P14_55777; ({ const Value t124602[] = {Value((-33.0)), Value(0.0), Value(4.2), Value(2.0), ({ const Value t124603 = T4_55775; ({ const Value t124604[] = {listed({Value(150.0), Value(148.0), Value(144.0)})}; invoke(t124603, NM(197), SITE(84116), t124604, uint32_t(1)); }); })}; invoke(t124601, NM(204), SITE(84117), t124602, uint32_t(5)); }); });
(void)({ const Value t124605 = P14_55777; ({ const Value t124606[] = {listed({listed({listed({Value((-44.0)), Value(0.0)}), listed({Value((-44.0)), Value(5.6)})}), listed({listed({Value((-37.0)), Value(0.0)}), listed({Value((-37.0)), Value(5.6)})}), listed({listed({Value((-45.0)), Value(5.4)}), listed({Value((-36.0)), Value(5.4)})})}), wood4_55778, Value(Jmax(1.3, (0.3 * num(get(T4_55775, NM(191), SITE(84118))))))}; invoke(t124605, NM(205), SITE(84119), t124606, uint32_t(3)); }); });
if (less(get(T4_55775, NM(191), SITE(84120)), Value(2.0), 1)) {
{
(void)({ const Value t124607 = P14_55777; ({ const Value t124608[] = {listed({listed({Value((-40.8)), Value(4.8)}), listed({Value((-40.2)), Value(4.8)}), listed({Value((-40.3)), Value(3.9)}), listed({Value((-40.5)), Value(3.6)}), listed({Value((-40.7)), Value(3.9)})}), ({ const Value t124609 = T4_55775; ({ const Value t124610[] = {listed({Value(224.0), Value(216.0), Value(198.0)})}; invoke(t124609, NM(197), SITE(84121), t124610, uint32_t(1)); }); }), Value(false)}; invoke(t124607, NM(203), SITE(84122), t124608, uint32_t(3)); }); });
(void)({ const Value t124611 = P14_55777; ({ const Value t124612[] = {listed({listed({listed({Value((-41.6)), Value(5.1)}), listed({Value((-41.0)), Value(4.6)}), listed({Value((-40.0)), Value(4.6)}), listed({Value((-39.4)), Value(5.1)})})}), ({ const Value t124613 = T4_55775; ({ const Value t124614[] = {listed({Value(224.0), Value(216.0), Value(198.0)})}; invoke(t124613, NM(197), SITE(84123), t124614, uint32_t(1)); }); }), Value(1.2)}; invoke(t124611, NM(205), SITE(84124), t124612, uint32_t(3)); }); });
}
}
{ Box* e_55790 = box(Value(0.0));
for (bool t124615 = false;; t124615 = true) { if (t124615) { e_55790 = box(e_55790->v); (e_55790->v = Value((num(e_55790->v) + 1.0)));
 } if (!less(e_55790->v, Value(3.0), 0)) break;
if (less(({ const Value t124616[] = {add(Value(60.0), e_55790->v)}; call(r_55776, undefined, t124616, uint32_t(1)); }), Value(0.8), 0)) {
(void)({ const Value t124617[] = {K_55773, Value((1.0 - num(({ const Value t124618[] = {K_55773, ({ const Value t124619[] = {add(Value(64.0), e_55790->v)}; call(r_55776, undefined, t124619, uint32_t(1)); })}; call(G.night__1600, undefined, t124618, uint32_t(2)); })))), Value(function(w8855, "", 0, {K_55773, i_55774, Value(reinterpret_cast<uint64_t>(e_55790), 0), r_55776}, 2))}; call(G.shown_1601, undefined, t124617, uint32_t(3)); });
}
} }
(void)({ const Value t124620[] = {K_55773, i_55774, Value((num(get(i_55774, NM(74), SITE(84125))) - 3.0)), listed({listed({Value(3.0), TX(1267), TX(6639), Value(1.0)})})}; call(G.cars_1599, undefined, t124620, uint32_t(4)); });
return undefined;
}
// function 57865
Value w8903(const Call& c) { (void)c;     Value a2_56057 = c[0]; 
return listed({listed({a2_56057, Value(0.0)}), listed({add(a2_56057, Value(0.1)), Value(0.34)}), listed({add(a2_56057, Value(0.3)), Value(0.4)})});
}
// function 58300
Value w8941(const Call& c) { (void)c;     Value a2_56273 = c[0]; 
return listed({listed({a2_56273, Value(0.0)}), listed({a2_56273, Value(2.7)})});
}
// regions5 59201
Value w9028(const Call& c) { Globals& G = *now_; (void)c;     Value old2_56596 = c[0]; Value plain11_56597 = c[1]; 
const Value t126634 = old2_56596; needObject(t126634); Value basin2_56598 = get(t126634, NM(2777), SITE(85440)); Value mojave_56599 = get(t126634, NM(2778), SITE(85441)); Value buttes2_56600 = get(t126634, NM(1475), SITE(85442)); Value town2_56601 = get(t126634, NM(66), SITE(85443)); Value wild3_56602 = get(mojave_56599, NM(1140), SITE(85444)); Value water5_56603 = made(SHAPE(1485), {Value(0.0), Value(true), Value(false), Value(false), Value(false), Value(array()), listed({Value(70.0), Value(262.0)})}); Value only2_56604 = Value(function(w9029, "only2", 1, {}, 2));
return made(SHAPE(1486), {({ Obj* t126635 = object(36); copyInto(t126635, basin2_56598); t126635->put(NM(18), TX(6740)); t126635->put(NM(395), Value(1284.0)); t126635->put(NM(24), Value(14000.0)); t126635->put(NM(449), Value(1.4)); t126635->put(NM(370), listed({Value(1300.0), Value(2100.0)})); t126635->put(NM(450), Value(0.3)); t126635->put(NM(252), Value(3.0)); t126635->put(NM(97), listed({Value(6000.0), Value(20000.0)})); t126635->put(NM(410), Value(0.92)); t126635->put(NM(414), Value(30.0)); t126635->put(NM(237), Value(5.6)); t126635->put(NM(2787), Value(true)); t126635->put(NM(1380), Value(true)); t126635->put(NM(307), Value(false)); t126635->put(NM(1435), Value(0.0)); t126635->put(NM(1724), get(G.SHAPE3_1630, NM(2779), SITE(85445))); t126635->put(NM(267), Value(2300.0)); t126635->put(NM(430), Value(3400.0)); t126635->put(NM(1310), listed({Value(124.0), Value(112.0), Value(112.0)})); t126635->put(NM(422), Value(array())); t126635->put(NM(336), listed({Value(244.0), Value(242.0), Value(236.0)})); t126635->put(NM(1347), listed({listed({Value(250.0), Value(249.0), Value(245.0)}), listed({Value(232.0), Value(228.0), Value(218.0)})})); t126635->put(NM(1381), Value(0.1)); t126635->put(NM(308), listed({Value(198.0), Value(190.0), Value(180.0)})); t126635->put(NM(173), Value(array())); t126635->put(NM(859), Value(0.02)); t126635->put(NM(1386), Value(0.0)); t126635->put(NM(1321), Value(0.0)); t126635->put(NM(1378), listed({Value(190.0), Value(178.0), Value(136.0)})); t126635->put(NM(860), Value(function(w9031, "species", 1, {}, 2))); t126635->put(NM(429), listed({listed({TX(6741), Value(300.0), Value(520.0), Value(1.0)}), listed({TX(6742), Value(170.0), Value(300.0), Value(1.0)}), listed({TX(6743), Value(90.0), Value(160.0), Value(1.0)}), listed({TX(6744), Value(259.0), Value(259.0)}), listed({TX(6741), Value(340.0), Value(560.0), Value(1.0)}), listed({TX(1634), Value(1400.0), Value(2600.0)}), listed({TX(6745), Value(120.0), Value(200.0), Value(1.0)}), listed({TX(6746), Value(1700.0), Value(2700.0)})})); t126635->put(NM(1037), Value(true)); t126635->put(NM(465), listed({listed({TX(5992), Value(1.0)}), listed({TX(5995), Value(1.0)}), listed({TX(6315), Value(1.4)}), listed({TX(6747), Value(0.8)}), listed({TX(6488), Value(0.6)})})); t126635->put(NM(1140), listed({listed({TX(6748), Value(2.4), Value(60.0), Value(120.0), Value(0.0), G.dry_1679}), listed({TX(6749), Value(3.0), Value(0.0), Value(0.0), Value(1.0), G.dry_1679}), listed({TX(6750), Value(1.6), Value(56.0), Value(70.0), Value(0.0), G.dry_1679}), listed({TX(6751), Value(1.0), Value(58.0), Value(80.0)}), listed({TX(6752), Value(2.0), Value(54.0), Value(66.0)}), listed({TX(6753), Value(1.2), Value(56.0), Value(72.0)}), listed({TX(6754), Value(1.6), Value(300.0), Value(700.0), Value(0.0), Value(function(w9032, "", 1, {}, 2))}), listed({TX(1649), Value(1.4), Value(200.0), Value(380.0), Value(0.0), G.dry_1679}), listed({TX(1664), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(6475), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.day4_1676}), listed({TX(603), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.dry_1679}), listed({TX(6755), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.night_1677}), listed({TX(6756), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(6721), Value(0.6), Value(0.0), Value(0.0), Value(1.0)})})); t126635->put(NM(1403), listed({listed({TX(182), Value(1.6), Value(300.0), Value(600.0), Value(0.0), G.night_1677}), listed({TX(6757), Value(1.0), Value(56.0), Value(62.0)}), listed({TX(6758), Value(1.0), Value(70.0), Value(120.0), Value(0.0), G.dry_1679}), listed({TX(6759), Value(1.4), Value(200.0), Value(300.0), Value(0.0), G.day4_1676})})); Value{t126635}; }), ({ Obj* t126636 = object(29); copyInto(t126636, mojave_56599); t126636->put(NM(18), TX(6760)); t126636->put(NM(395), Value(1180.0)); t126636->put(NM(24), Value(7000.0)); t126636->put(NM(449), Value(44.0)); t126636->put(NM(370), listed({Value(600.0), Value(980.0)})); t126636->put(NM(450), Value(6.0)); t126636->put(NM(97), listed({Value(1100.0), Value(5200.0)})); t126636->put(NM(410), Value(0.52)); t126636->put(NM(414), Value(24.0)); t126636->put(NM(237), Value(4.0)); t126636->put(NM(1037), Value(false)); t126636->put(NM(307), Value(false)); t126636->put(NM(2788), Value(true)); t126636->put(NM(1724), ({ const Value t126637[] = {made(SHAPE(1487), {Value(420.0), Value(1100.0), Value(0.018), Value(7000.0), Value(2.4)})}; call(plain11_56597, undefined, t126637, uint32_t(1)); })); t126636->put(NM(267), Value(1700.0)); t126636->put(NM(430), Value(2600.0)); t126636->put(NM(1310), listed({Value(150.0), Value(120.0), Value(98.0)})); t126636->put(NM(336), listed({Value(180.0), Value(152.0), Value(114.0)})); t126636->put(NM(1347), listed({listed({Value(190.0), Value(164.0), Value(126.0)}), listed({Value(170.0), Value(142.0), Value(104.0)})})); t126636->put(NM(308), listed({Value(186.0), Value(154.0), Value(124.0)})); t126636->put(NM(173), listed({listed({TX(6761), Value(0.5), Value(1.1), Value(0.1)}), listed({TX(6762), Value(0.4), Value(0.9), Value(0.12)}), listed({TX(6763), Value(0.3), Value(0.7), Value(0.05)})})); t126636->put(NM(859), Value(1.5)); t126636->put(NM(1321), Value(0.12)); t126636->put(NM(14), Value(0.5)); t126636->put(NM(860), Value(function(w9033, "species", 1, {}, 2))); t126636->put(NM(429), listed({listed({TX(6764), Value(130.0), Value(230.0)}), listed({TX(6765), Value(300.0), Value(560.0)}), listed({TX(6764), Value(160.0), Value(300.0)}), listed({TX(6766), Value(92.0), Value(140.0), Value(1.0)}), listed({TX(6765), Value(340.0), Value(620.0)}), listed({TX(6767), Value(130.0), Value(240.0)}), listed({TX(6768), Value(74.0), Value(100.0), Value(1.0)}), listed({TX(6769), Value(260.0), Value(460.0)})})); t126636->put(NM(1140), ({ Arr* t126638 = array(10); t126638->push(listed({TX(6770), Value(4.0), Value(54.0), Value(72.0)})); t126638->push(listed({TX(6771), Value(2.0), Value(0.0), Value(0.0), Value(1.0), G.dry_1679})); t126638->push(listed({TX(6772), Value(1.6), Value(56.0), Value(66.0), Value(0.0), G.dry_1679})); t126638->push(listed({TX(6773), Value(1.4), Value(56.0), Value(66.0), Value(0.0), G.dusk2_1678})); t126638->push(listed({TX(6755), Value(2.4), Value(0.0), Value(0.0), Value(1.0), G.night_1677})); t126638->push(listed({TX(1002), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.warm7_1680})); t126638->push(listed({TX(6774), Value(1.2), Value(58.0), Value(110.0), Value(0.0), G.day4_1676})); t126638->push(listed({TX(6775), Value(1.2), Value(53.0), Value(58.0), Value(0.0), G.day4_1676})); spread(t126638, ({ const Value t126639[] = {wild3_56602, TX(757), TX(758), TX(6225), TX(6776), TX(603), TX(1664), TX(6475), TX(6777), TX(922), TX(1667)}; call(only2_56604, undefined, t126639, uint32_t(11)); })); t126638->push(listed({TX(1280), Value(0.9), Value(0.0), Value(0.0), Value(1.0), G.warm7_1680})); Value{t126638}; })); t126636->put(NM(1403), listed({listed({TX(6778), Value(1.0), Value(57.0), Value(64.0)}), listed({TX(182), Value(1.4), Value(300.0), Value(600.0), Value(0.0), G.night_1677}), listed({TX(734), Value(1.4), Value(54.0), Value(58.0), Value(0.0), G.dry_1679})})); Value{t126636}; }), ({ Obj* t126640 = object(35); copyInto(t126640, buttes2_56600); t126640->put(NM(18), TX(6779)); t126640->put(NM(474), Value(0.06)); t126640->put(NM(395), Value(1480.0)); t126640->put(NM(24), Value(5200.0)); t126640->put(NM(449), Value(60.0)); t126640->put(NM(370), listed({Value(420.0), Value(700.0)})); t126640->put(NM(450), Value(7.0)); t126640->put(NM(252), Value(7.6)); t126640->put(NM(388), Value(44.0)); t126640->put(NM(389), Value(24.0)); t126640->put(NM(97), listed({Value(280.0), Value(2200.0)})); t126640->put(NM(410), Value(0.34)); t126640->put(NM(414), Value(24.0)); t126640->put(NM(237), Value(3.2)); t126640->put(NM(1475), Value(0.0)); t126640->put(NM(2471), Value(true)); t126640->put(NM(443), Value(90.0)); t126640->put(NM(1724), get(G.SHAPE3_1630, NM(2781), SITE(85446))); t126640->put(NM(267), Value(1500.0)); t126640->put(NM(430), Value(2400.0)); t126640->put(NM(1310), listed({Value(172.0), Value(104.0), Value(78.0)})); t126640->put(NM(1395), Value(true)); t126640->put(NM(1435), Value(0.1)); t126640->put(NM(336), listed({Value(184.0), Value(116.0), Value(80.0)})); t126640->put(NM(1347), listed({listed({Value(196.0), Value(132.0), Value(94.0)}), listed({Value(172.0), Value(106.0), Value(72.0)}), listed({Value(200.0), Value(150.0), Value(112.0)})})); t126640->put(NM(308), listed({Value(190.0), Value(104.0), Value(70.0)})); t126640->put(NM(173), listed({listed({TX(1684), Value(0.3), Value(0.7), Value(0.22)}), listed({TX(6762), Value(0.4), Value(0.8), Value(0.08)})})); t126640->put(NM(859), Value(0.72)); t126640->put(NM(1321), Value(0.5)); t126640->put(NM(860), Value(function(w9034, "species", 1, {}, 2))); t126640->put(NM(422), listed({listed({TX(41), Value(1.4), Value(60.0), Value(150.0), Value(14.0), Value(46.0)}), listed({TX(42), Value(0.5), Value(120.0), Value(420.0)})})); t126640->put(NM(429), listed({listed({TX(6780), Value(300.0), Value(520.0)}), listed({TX(6781), Value(150.0), Value(260.0)}), listed({TX(6782), Value(96.0), Value(102.0), Value(1.0)}), listed({TX(6783), Value(330.0), Value(560.0)}), listed({TX(6784), Value(151.0), Value(168.0)}), listed({TX(6785), Value(74.0), Value(92.0), Value(1.0)}), listed({TX(6781), Value(180.0), Value(320.0)}), listed({TX(6786), Value(420.0), Value(760.0)}), listed({TX(6783), Value(330.0), Value(560.0)}), listed({TX(6780), Value(340.0), Value(600.0)})})); t126640->put(NM(1140), listed({listed({TX(6787), Value(2.0), Value(0.0), Value(0.0), Value(1.0), G.dry_1679}), listed({TX(6788), Value(1.8), Value(53.0), Value(56.0)}), listed({TX(6789), Value(1.6), Value(0.0), Value(0.0), Value(1.0), G.dry_1679}), listed({TX(6790), Value(1.6), Value(56.0), Value(74.0), Value(0.0), G.dry_1679}), listed({TX(6791), Value(2.0), Value(0.0), Value(0.0), Value(1.0), G.dry_1679}), listed({TX(6770), Value(2.4), Value(54.0), Value(74.0)}), listed({TX(6792), Value(1.2), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(6793), Value(1.2), Value(56.0), Value(72.0), Value(0.0), G.dry_1679}), listed({TX(6774), Value(1.6), Value(58.0), Value(110.0), Value(0.0), G.day4_1676}), listed({TX(6794), Value(1.0), Value(54.0), Value(64.0), Value(0.0), G.day4_1676}), listed({TX(603), Value(2.0), Value(0.0), Value(0.0), Value(1.0), G.dry_1679}), listed({TX(6795), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.dry_1679}), listed({TX(740), Value(1.0), Value(56.0), Value(84.0), Value(0.0), G.dry_1679}), listed({TX(757), Value(0.8), Value(54.0), Value(74.0)}), listed({TX(6225), Value(1.0), Value(90.0), Value(150.0), Value(0.0), G.night_1677}), listed({TX(6475), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.day4_1676}), listed({TX(1664), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(6773), Value(1.0), Value(56.0), Value(66.0), Value(0.0), G.dusk2_1678}), listed({TX(6755), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.night_1677})})); t126640->put(NM(1403), listed({listed({TX(6796), Value(1.6), Value(54.0), Value(60.0), Value(0.0), G.dry_1679}), listed({TX(6758), Value(1.0), Value(70.0), Value(120.0), Value(0.0), G.dry_1679}), listed({TX(6797), Value(2.0), Value(180.0), Value(340.0), Value(0.0), G.dry_1679})})); Value{t126640}; }), ({ Obj* t126641 = object(28); copyInto(t126641, town2_56601); t126641->put(NM(18), TX(6798)); t126641->put(NM(419), TX(15)); t126641->put(NM(1037), Value(false)); t126641->put(NM(546), Value(true)); t126641->put(NM(395), Value(620.0)); t126641->put(NM(410), Value(0.84)); t126641->put(NM(97), listed({Value(1600.0), Value(5000.0)})); t126641->put(NM(414), Value(5.0)); t126641->put(NM(237), Value(2.2)); t126641->put(NM(436), Value(false)); t126641->put(NM(848), TX(189)); t126641->put(NM(1724), get(G.SHAPE3_1630, NM(362), SITE(85447))); t126641->put(NM(431), listed({Value(500.0), Value(900.0)})); t126641->put(NM(336), listed({Value(150.0), Value(136.0), Value(118.0)})); t126641->put(NM(1347), listed({listed({Value(158.0), Value(146.0), Value(128.0)})})); t126641->put(NM(1381), Value(0.0)); t126641->put(NM(859), Value(0.02)); t126641->put(NM(1386), Value(0.0)); t126641->put(NM(173), Value(array())); t126641->put(NM(14), Value(1.6)); t126641->put(NM(557), TX(15)); t126641->put(NM(455), Value(13.0)); t126641->put(NM(429), listed({listed({TX(6799), Value(300.0), Value(380.0), Value(1.0)}), listed({TX(6800), Value(150.0), Value(170.0), Value(1.0)}), listed({TX(149), Value(420.0), Value(470.0), Value(1.0)}), listed({TX(6801), Value(140.0), Value(165.0), Value(1.0)}), listed({TX(6799), Value(320.0), Value(400.0), Value(1.0)}), listed({TX(6802), Value(210.0), Value(260.0), Value(1.0)})})); t126641->put(NM(860), Value(function(w9035, "species", 1, {}, 2))); t126641->put(NM(465), listed({listed({TX(5993), Value(2.0)}), listed({TX(6316), Value(1.6)}), listed({TX(6315), Value(1.0)}), listed({TX(5995), Value(0.6)})})); t126641->put(NM(1140), listed({listed({TX(4307), Value(7.0), Value(0.0), Value(0.0)}), listed({TX(6803), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(6804), Value(2.4), Value(0.0), Value(0.0)}), listed({TX(6805), Value(1.6), Value(0.0), Value(0.0)}), listed({TX(6806), Value(1.6), Value(0.0), Value(0.0)}), listed({TX(6807), Value(1.8), Value(0.0), Value(0.0)}), listed({TX(6808), Value(1.2), Value(0.0), Value(0.0)}), listed({TX(6003), Value(1.2), Value(0.0), Value(0.0)}), listed({TX(1664), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(6721), Value(0.6), Value(0.0), Value(0.0)}), listed({TX(603), Value(1.0), Value(0.0), Value(0.0)})})); t126641->put(NM(1403), listed({listed({TX(6809), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(6810), Value(1.6), Value(0.0), Value(0.0)})})); Value{t126641}; }), ({ Obj* t126642 = object(30); copyInto(t126642, town2_56601); t126642->put(NM(18), TX(6811)); t126642->put(NM(419), TX(1763)); t126642->put(NM(1037), Value(false)); t126642->put(NM(2021), Value(true)); t126642->put(NM(1500), Value(1800.0)); t126642->put(NM(395), Value(690.0)); t126642->put(NM(370), listed({Value(460.0), Value(620.0)})); t126642->put(NM(410), Value(0.5)); t126642->put(NM(97), listed({Value(600.0), Value(2400.0)})); t126642->put(NM(414), Value(5.0)); t126642->put(NM(237), Value(2.6)); t126642->put(NM(436), Value(false)); t126642->put(NM(848), TX(189)); t126642->put(NM(1724), get(G.SHAPE3_1630, NM(362), SITE(85448))); t126642->put(NM(431), listed({Value(500.0), Value(1000.0)})); t126642->put(NM(336), listed({Value(166.0), Value(142.0), Value(112.0)})); t126642->put(NM(1347), listed({listed({Value(176.0), Value(154.0), Value(124.0)}), listed({Value(112.0), Value(138.0), Value(72.0)})})); t126642->put(NM(1381), Value(0.22)); t126642->put(NM(859), Value(0.3)); t126642->put(NM(1386), Value(0.62)); t126642->put(NM(173), Value(array())); t126642->put(NM(14), Value(1.2)); t126642->put(NM(557), TX(97)); t126642->put(NM(455), Value(15.0)); t126642->put(NM(429), listed({listed({TX(6812), Value(90.0), Value(130.0), Value(1.0)}), listed({TX(6813), Value(72.0), Value(84.0), Value(1.0)}), listed({TX(6814), Value(110.0), Value(170.0), Value(1.0)}), listed({TX(6815), Value(72.0), Value(92.0), Value(1.0)}), listed({TX(6816), Value(180.0), Value(300.0), Value(1.0)}), listed({TX(6817), Value(130.0), Value(200.0), Value(1.0)}), listed({TX(6813), Value(72.0), Value(84.0), Value(1.0)}), listed({TX(6812), Value(90.0), Value(130.0), Value(1.0)})})); t126642->put(NM(860), Value(function(w9036, "species", 1, {}, 2))); t126642->put(NM(465), listed({listed({TX(5993), Value(2.0)}), listed({TX(1914), Value(2.0)}), listed({TX(5995), Value(1.0)}), listed({TX(6316), Value(0.6)}), listed({TX(6315), Value(0.8)})})); t126642->put(NM(1140), listed({listed({TX(6818), Value(3.0), Value(0.0), Value(0.0), Value(0.0), G.day4_1676}), listed({TX(6819), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.dry_1679}), listed({TX(6820), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.day4_1676}), listed({TX(6821), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.dry_1679}), listed({TX(6822), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.warm7_1680}), listed({TX(6823), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.dry_1679}), listed({TX(6824), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.day4_1676}), listed({TX(6825), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.warm7_1680}), listed({TX(1664), Value(4.0), Value(0.0), Value(0.0)}), listed({TX(6826), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(6775), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.day4_1676}), listed({TX(6827), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.day4_1676})})); t126642->put(NM(1403), listed({listed({TX(757), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(6809), Value(1.0), Value(0.0), Value(0.0)})})); Value{t126642}; }), ({ Obj* t126643 = object(38); copyInto(t126643, mojave_56599); copyInto(t126643, water5_56603); t126643->put(NM(18), TX(6828)); t126643->put(NM(395), add(get(G.LEVEL4_1621, NM(2775), SITE(85449)), Value(10.0))); t126643->put(NM(24), Value(2600.0)); t126643->put(NM(449), Value(5.0)); t126643->put(NM(370), listed({Value(340.0), Value(480.0)})); t126643->put(NM(450), Value(2.6)); t126643->put(NM(252), Value(7.0)); t126643->put(NM(388), Value(55.0)); t126643->put(NM(389), Value(26.0)); t126643->put(NM(97), listed({Value(260.0), Value(1700.0)})); t126643->put(NM(410), Value(0.24)); t126643->put(NM(414), Value(13.0)); t126643->put(NM(237), Value(4.0)); t126643->put(NM(396), add(get(G.LEVEL4_1621, NM(2775), SITE(85450)), Value(6.0))); t126643->put(NM(319), Value((-0.5))); t126643->put(NM(394), made(SHAPE(961), {get(G.LEVEL4_1621, NM(2775), SITE(85451))})); t126643->put(NM(309), get(G.BANK3_1622, NM(2775), SITE(85452))); t126643->put(NM(306), Value(true)); t126643->put(NM(1724), get(G.SHAPE3_1630, NM(2775), SITE(85453))); t126643->put(NM(1310), listed({Value(146.0), Value(98.0), Value(78.0)})); t126643->put(NM(267), Value(900.0)); t126643->put(NM(430), Value(1700.0)); t126643->put(NM(1435), Value(0.0)); t126643->put(NM(443), Value(90.0)); t126643->put(NM(336), listed({Value(172.0), Value(128.0), Value(96.0)})); t126643->put(NM(1347), listed({listed({Value(182.0), Value(140.0), Value(106.0)}), listed({Value(160.0), Value(114.0), Value(86.0)})})); t126643->put(NM(1381), Value(0.2)); t126643->put(NM(308), listed({Value(152.0), Value(98.0), Value(76.0)})); t126643->put(NM(859), Value(0.34)); t126643->put(NM(1386), Value(0.0)); t126643->put(NM(173), listed({listed({TX(6761), Value(0.5), Value(1.1), Value(0.1)}), listed({TX(1684), Value(0.3), Value(0.5), Value(0.08)})})); t126643->put(NM(860), Value(function(w9037, "species", 1, {}, 2))); t126643->put(NM(429), listed({listed({TX(6829), Value(260.0), Value(300.0)}), listed({TX(6830), Value(160.0), Value(235.0)}), listed({TX(6831), Value(130.0), Value(170.0)}), listed({TX(6832), Value(108.0), Value(126.0)}), listed({TX(6833), Value(152.0), Value(210.0)}), listed({TX(6834), Value(108.0), Value(124.0)}), listed({TX(6830), Value(160.0), Value(252.0)}), listed({TX(6831), Value(130.0), Value(170.0)})})); t126643->put(NM(465), listed({listed({TX(5992), Value(2.4)}), listed({TX(6488), Value(1.6)}), listed({TX(6776), Value(1.4)}), listed({TX(6316), Value(0.6)})})); t126643->put(NM(1140), listed({listed({TX(6835), Value(1.8), Value(0.0), Value(0.0), Value(0.0), G.day4_1676}), listed({TX(6836), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.day4_1676}), listed({TX(1950), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.warm7_1680}), listed({TX(6837), Value(2.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(751), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.day4_1676}), listed({TX(6774), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.day4_1676}), listed({TX(1664), Value(1.4), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(603), Value(1.6), Value(0.0), Value(0.0), Value(1.0), G.dry_1679}), listed({TX(6475), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.day4_1676}), listed({TX(758), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.warm7_1680}), listed({TX(6838), Value(1.8), Value(0.0), Value(0.0), Value(0.0), Value(function(w9038, "", 1, {}, 2))}), listed({TX(6773), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.dusk2_1678}), listed({TX(6721), Value(0.5), Value(0.0), Value(0.0), Value(1.0)})})); t126643->put(NM(1403), listed({listed({TX(6839), Value(1.6), Value(0.0), Value(0.0)}), listed({TX(182), Value(1.0), Value(300.0), Value(420.0), Value(0.0), G.night_1677})})); Value{t126643}; }), ({ Obj* t126644 = object(46); copyInto(t126644, basin2_56598); t126644->put(NM(18), TX(6840)); t126644->put(NM(474), Value(0.15)); t126644->put(NM(453), Value(false)); t126644->put(NM(439), Value(true)); t126644->put(NM(395), Value(2360.0)); t126644->put(NM(24), Value(4200.0)); t126644->put(NM(449), Value(46.0)); t126644->put(NM(370), listed({Value(360.0), Value(540.0)})); t126644->put(NM(450), Value(7.0)); t126644->put(NM(252), Value(7.4)); t126644->put(NM(388), Value(44.0)); t126644->put(NM(389), Value(24.0)); t126644->put(NM(97), listed({Value(220.0), Value(1700.0)})); t126644->put(NM(410), Value(0.3)); t126644->put(NM(414), Value(22.0)); t126644->put(NM(237), Value(4.0)); t126644->put(NM(319), Value(0.1)); t126644->put(NM(443), Value(90.0)); t126644->put(NM(1724), get(G.SHAPE3_1630, NM(2789), SITE(85454))); t126644->put(NM(267), Value(1500.0)); t126644->put(NM(430), Value(2400.0)); t126644->put(NM(1310), listed({Value(112.0), Value(118.0), Value(92.0)})); t126644->put(NM(1435), Value(0.4)); t126644->put(NM(1395), Value(true)); t126644->put(NM(396), Value(1200.0)); t126644->put(NM(557), TX(6738)); t126644->put(NM(848), TX(1583)); t126644->put(NM(1379), Value(false)); t126644->put(NM(625), listed({Value(2000.0), Value(3050.0), ({ const Value t126645[] = {listed({Value(84.0), Value(106.0), Value(68.0)}), listed({Value(176.0), Value(142.0), Value(66.0)})}; call(G.golden_1623, undefined, t126645, uint32_t(2)); })})); t126644->put(NM(336), ({ const Value t126646[] = {listed({Value(118.0), Value(128.0), Value(74.0)}), listed({Value(156.0), Value(136.0), Value(82.0)})}; call(G.golden_1623, undefined, t126646, uint32_t(2)); })); t126644->put(NM(1347), listed({listed({Value(128.0), Value(138.0), Value(80.0)}), listed({Value(112.0), Value(122.0), Value(72.0)})})); t126644->put(NM(1381), Value(0.2)); t126644->put(NM(308), listed({Value(150.0), Value(132.0), Value(116.0)})); t126644->put(NM(173), listed({listed({TX(1684), Value(0.3), Value(0.7), Value(0.1)})})); t126644->put(NM(859), Value(0.74)); t126644->put(NM(1386), Value(0.01)); t126644->put(NM(1321), Value(0.24)); t126644->put(NM(1378), listed({Value(156.0), Value(158.0), Value(92.0)})); t126644->put(NM(1394), Value(3000.0)); t126644->put(NM(860), Value(function(w9039, "species", 3, {}, 2))); t126644->put(NM(429), listed({listed({TX(6841), Value(151.0), Value(164.0)}), listed({TX(6842), Value(96.0), Value(103.0), Value(1.0)}), listed({TX(6843), Value(300.0), Value(460.0)}), listed({TX(6844), Value(151.0), Value(164.0)}), listed({TX(6845), Value(96.0), Value(103.0), Value(1.0)}), listed({TX(6846), Value(151.0), Value(170.0)}), listed({TX(6841), Value(151.0), Value(164.0)}), listed({TX(6847), Value(420.0), Value(760.0)})})); t126644->put(NM(465), listed({listed({TX(6848), Value(2.4)}), listed({TX(6488), Value(1.8)}), listed({TX(5995), Value(1.4)}), listed({TX(1914), Value(2.0)})})); t126644->put(NM(422), listed({listed({TX(41), Value(1.6), Value(40.0), Value(110.0), Value(8.0), Value(24.0)})})); t126644->put(NM(1140), listed({listed({TX(6849), Value(3.0), Value(60.0), Value(120.0), Value(0.0), G.day4_1676}), listed({TX(6850), Value(2.0), Value(54.0), Value(80.0)}), listed({TX(6851), Value(1.0), Value(56.0), Value(76.0), Value(0.0), G.warm7_1680}), listed({TX(6852), Value(3.0), Value(0.0), Value(0.0), Value(1.0), G.fall_1682}), listed({TX(6853), Value(1.4), Value(53.0), Value(55.0)}), listed({TX(6854), Value(2.0), Value(54.0), Value(64.0), Value(0.0), G.snowy5_1681}), listed({TX(6855), Value(1.0), Value(58.0), Value(80.0), Value(0.0), G.snowy5_1681}), listed({TX(6856), Value(1.4), Value(54.0), Value(60.0), Value(0.0), G.summer2_1683}), listed({TX(6857), Value(1.6), Value(54.0), Value(60.0)}), listed({TX(6773), Value(1.4), Value(56.0), Value(66.0), Value(0.0), G.dusk2_1678}), listed({TX(740), Value(1.4), Value(56.0), Value(80.0), Value(0.0), G.dry_1679}), listed({TX(6858), Value(1.0), Value(58.0), Value(100.0), Value(0.0), G.day4_1676}), listed({TX(1664), Value(1.4), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(603), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.dry_1679}), listed({TX(6859), Value(1.0), Value(62.0), Value(120.0), Value(0.0), G.day4_1676}), listed({TX(6791), Value(1.2), Value(0.0), Value(0.0), Value(1.0), G.dry_1679})})); t126644->put(NM(1403), listed({listed({TX(734), Value(1.0), Value(54.0), Value(58.0), Value(0.0), G.dry_1679}), listed({TX(6860), Value(2.0), Value(54.0), Value(57.0), Value(0.0), G.day4_1676}), listed({TX(6797), Value(1.0), Value(180.0), Value(340.0), Value(0.0), G.dry_1679})})); Value{t126644}; }), ({ Obj* t126647 = object(47); copyInto(t126647, basin2_56598); copyInto(t126647, water5_56603); t126647->put(NM(18), TX(6861)); t126647->put(NM(474), Value(1.01)); t126647->put(NM(453), Value(false)); t126647->put(NM(439), Value(false)); t126647->put(NM(395), add(get(G.LEVEL4_1621, NM(1489), SITE(85455)), Value(9.0))); t126647->put(NM(24), Value(2600.0)); t126647->put(NM(449), Value(5.0)); t126647->put(NM(370), listed({Value(340.0), Value(470.0)})); t126647->put(NM(450), Value(2.6)); t126647->put(NM(252), Value(6.0)); t126647->put(NM(388), Value(55.0)); t126647->put(NM(389), Value(26.0)); t126647->put(NM(97), listed({Value(240.0), Value(1600.0)})); t126647->put(NM(410), Value(0.24)); t126647->put(NM(414), Value(14.0)); t126647->put(NM(237), Value(3.0)); t126647->put(NM(396), add(get(G.LEVEL4_1621, NM(1489), SITE(85456)), Value(5.0))); t126647->put(NM(319), Value(0.1)); t126647->put(NM(443), Value(80.0)); t126647->put(NM(394), made(SHAPE(961), {get(G.LEVEL4_1621, NM(1489), SITE(85457))})); t126647->put(NM(309), get(G.BANK3_1622, NM(1489), SITE(85458))); t126647->put(NM(2790), Value(true)); t126647->put(NM(1724), get(G.SHAPE3_1630, NM(1489), SITE(85459))); t126647->put(NM(1310), listed({Value(122.0), Value(122.0), Value(116.0)})); t126647->put(NM(267), Value(900.0)); t126647->put(NM(430), Value(1700.0)); t126647->put(NM(1435), Value(0.1)); t126647->put(NM(557), TX(6738)); t126647->put(NM(1379), Value(false)); t126647->put(NM(848), TX(1583)); t126647->put(NM(336), listed({Value(128.0), Value(118.0), Value(86.0)})); t126647->put(NM(1347), listed({listed({Value(118.0), Value(116.0), Value(76.0)}), listed({Value(142.0), Value(130.0), Value(100.0)})})); t126647->put(NM(1381), Value(0.16)); t126647->put(NM(308), listed({Value(168.0), Value(162.0), Value(152.0)})); t126647->put(NM(625), listed({add(get(G.LEVEL4_1621, NM(1489), SITE(85460)), Value(20.0)), Value(2560.0), listed({Value(62.0), Value(82.0), Value(58.0)})})); t126647->put(NM(859), Value(0.52)); t126647->put(NM(1386), Value(0.05)); t126647->put(NM(173), Value(array())); t126647->put(NM(1378), listed({Value(150.0), Value(148.0), Value(92.0)})); t126647->put(NM(1394), Value(2700.0)); t126647->put(NM(860), Value(function(w9040, "species", 1, {}, 2))); t126647->put(NM(429), listed({listed({TX(6862), Value(500.0), Value(900.0)}), listed({TX(6863), Value(175.0), Value(250.0)}), listed({TX(6864), Value(151.0), Value(170.0)}), listed({TX(6865), Value(160.0), Value(250.0)}), listed({TX(6866), Value(500.0), Value(900.0)}), listed({TX(6863), Value(170.0), Value(252.0)}), listed({TX(6867), Value(500.0), Value(900.0)}), listed({TX(6862), Value(500.0), Value(900.0)}), listed({TX(6847), Value(700.0), Value(1200.0)})})); t126647->put(NM(465), listed({listed({TX(5992), Value(1.6)}), listed({TX(6848), Value(1.8)}), listed({TX(6488), Value(1.2)}), listed({TX(5995), Value(1.4)}), listed({TX(1914), Value(1.4)})})); t126647->put(NM(1140), listed({listed({TX(6868), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.warm7_1680}), listed({TX(6869), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.warm7_1680}), listed({TX(1083), Value(1.2), Value(0.0), Value(0.0)}), listed({TX(6870), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.dry_1679}), listed({TX(6770), Value(2.4), Value(0.0), Value(0.0)}), listed({TX(6871), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.snowy5_1681}), listed({TX(6854), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.snowy5_1681}), listed({TX(1664), Value(1.6), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(603), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.dry_1679}), listed({TX(6475), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.day4_1676}), listed({TX(6850), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(6836), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.day4_1676}), listed({TX(6838), Value(1.2), Value(0.0), Value(0.0), Value(0.0), Value(function(w9041, "", 1, {}, 2))}), listed({TX(6872), Value(1.2), Value(0.0), Value(0.0), Value(0.0), G.day4_1676}), listed({TX(6773), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.dusk2_1678})})); t126647->put(NM(1403), listed({listed({TX(6805), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.dry_1679}), listed({TX(734), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.dry_1679})})); Value{t126647}; }), ({ Obj* t126648 = object(32); copyInto(t126648, mojave_56599); t126648->put(NM(18), TX(6873)); t126648->put(NM(395), Value(700.0)); t126648->put(NM(24), Value(12000.0)); t126648->put(NM(449), Value(8.0)); t126648->put(NM(370), listed({Value(900.0), Value(1500.0)})); t126648->put(NM(450), Value(1.4)); t126648->put(NM(252), Value(3.4)); t126648->put(NM(97), listed({Value(3500.0), Value(12000.0)})); t126648->put(NM(410), Value(0.8)); t126648->put(NM(414), Value(24.0)); t126648->put(NM(237), Value(5.0)); t126648->put(NM(1037), Value(false)); t126648->put(NM(307), Value(true)); t126648->put(NM(1435), Value(1.0)); t126648->put(NM(1724), get(G.SHAPE3_1630, NM(2791), SITE(85461))); t126648->put(NM(267), Value(1500.0)); t126648->put(NM(430), Value(2300.0)); t126648->put(NM(848), TX(1583)); t126648->put(NM(1310), listed({Value(142.0), Value(112.0), Value(94.0)})); t126648->put(NM(422), Value(array())); t126648->put(NM(336), listed({Value(192.0), Value(168.0), Value(132.0)})); t126648->put(NM(1347), listed({listed({Value(204.0), Value(184.0), Value(150.0)}), listed({Value(180.0), Value(154.0), Value(118.0)})})); t126648->put(NM(859), Value(0.26)); t126648->put(NM(1386), Value(0.0)); t126648->put(NM(1321), Value(0.0)); t126648->put(NM(173), listed({listed({TX(6761), Value(0.5), Value(1.1), Value(0.08)}), listed({TX(1684), Value(0.3), Value(0.5), Value(0.08)})})); t126648->put(NM(860), Value(function(w9042, "species", 1, {}, 2))); t126648->put(NM(429), listed({listed({TX(6874), Value(230.0), Value(380.0), Value(1.0)}), listed({TX(6875), Value(260.0), Value(420.0), Value(1.0)}), listed({TX(6876), Value(300.0), Value(460.0), Value(1.0)}), listed({TX(6877), Value(420.0), Value(760.0)}), listed({TX(6874), Value(260.0), Value(420.0), Value(1.0)}), listed({TX(6878), Value(200.0), Value(340.0), Value(1.0)}), listed({TX(6879), Value(380.0), Value(620.0), Value(1.0)}), listed({TX(6746), Value(1700.0), Value(2700.0)})})); t126648->put(NM(465), listed({listed({TX(6315), Value(2.4)}), listed({TX(6747), Value(1.4)}), listed({TX(6488), Value(1.0)}), listed({TX(6776), Value(1.4)}), listed({TX(6316), Value(1.0)})})); t126648->put(NM(1140), listed({listed({TX(6880), Value(2.4), Value(0.0), Value(0.0), Value(1.0), G.day4_1676}), listed({TX(6881), Value(2.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(6759), Value(3.0), Value(200.0), Value(300.0), Value(0.0), G.day4_1676}), listed({TX(6882), Value(1.4), Value(56.0), Value(64.0)}), listed({TX(6883), Value(1.4), Value(56.0), Value(62.0)}), listed({TX(6884), Value(1.0), Value(60.0), Value(80.0), Value(0.0), G.dry_1679}), listed({TX(948), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(758), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.warm7_1680}), listed({TX(757), Value(1.0), Value(54.0), Value(74.0)}), listed({TX(6721), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(1667), Value(0.8), Value(57.0), Value(74.0)}), listed({TX(1649), Value(1.4), Value(200.0), Value(380.0), Value(0.0), G.dry_1679}), listed({TX(6754), Value(1.4), Value(300.0), Value(700.0), Value(0.0), Value(function(w9043, "", 1, {}, 2))}), listed({TX(1664), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(6225), Value(1.0), Value(90.0), Value(150.0), Value(0.0), G.night_1677}), listed({TX(6755), Value(0.8), Value(0.0), Value(0.0), Value(1.0), G.night_1677})})); t126648->put(NM(1403), listed({listed({TX(182), Value(4.0), Value(300.0), Value(600.0), Value(0.0), G.night_1677}), listed({TX(6885), Value(1.6), Value(60.0), Value(70.0), Value(0.0), G.day4_1676}), listed({TX(6886), Value(1.6), Value(180.0), Value(300.0), Value(0.0), G.dry_1679})})); Value{t126648}; }), ({ Obj* t126649 = object(35); copyInto(t126649, get(old2_56596, NM(2792), SITE(85462))); t126649->put(NM(18), TX(6887)); t126649->put(NM(474), Value(0.15)); t126649->put(NM(395), Value(1420.0)); t126649->put(NM(24), Value(5000.0)); t126649->put(NM(449), Value(60.0)); t126649->put(NM(370), listed({Value(420.0), Value(680.0)})); t126649->put(NM(450), Value(7.0)); t126649->put(NM(252), Value(7.4)); t126649->put(NM(388), Value(44.0)); t126649->put(NM(389), Value(24.0)); t126649->put(NM(97), listed({Value(300.0), Value(2400.0)})); t126649->put(NM(410), Value(0.36)); t126649->put(NM(414), Value(20.0)); t126649->put(NM(237), Value(4.0)); t126649->put(NM(2793), Value(true)); t126649->put(NM(443), Value(90.0)); t126649->put(NM(1724), ({ const Value t126650[] = {made(SHAPE(1487), {Value(700.0), Value(1200.0), Value(0.034), Value(5200.0), Value(4.0)})}; call(plain11_56597, undefined, t126650, uint32_t(1)); })); t126649->put(NM(267), Value(1300.0)); t126649->put(NM(430), Value(2100.0)); t126649->put(NM(1310), listed({Value(148.0), Value(104.0), Value(84.0)})); t126649->put(NM(1395), Value(true)); t126649->put(NM(848), TX(1583)); t126649->put(NM(319), Value((-0.44))); t126649->put(NM(336), listed({Value(162.0), Value(120.0), Value(90.0)})); t126649->put(NM(1347), listed({listed({Value(174.0), Value(134.0), Value(102.0)}), listed({Value(148.0), Value(106.0), Value(80.0)}), listed({Value(150.0), Value(132.0), Value(104.0)})})); t126649->put(NM(308), listed({Value(166.0), Value(104.0), Value(78.0)})); t126649->put(NM(859), Value(0.6)); t126649->put(NM(1386), Value(0.03)); t126649->put(NM(1321), Value(0.42)); t126649->put(NM(860), Value(function(w9044, "species", 1, {}, 2))); t126649->put(NM(429), listed({listed({TX(6888), Value(1810.0), Value(1900.0)}), listed({TX(6889), Value(520.0), Value(900.0)}), listed({TX(6890), Value(260.0), Value(460.0)}), listed({TX(6891), Value(151.0), Value(164.0)}), listed({TX(6892), Value(700.0), Value(1200.0)}), listed({TX(6769), Value(170.0), Value(340.0)}), listed({TX(6888), Value(1810.0), Value(1900.0)}), listed({TX(6889), Value(560.0), Value(900.0)}), listed({TX(6890), Value(280.0), Value(480.0)}), listed({TX(6893), Value(100.0), Value(180.0), Value(1.0)})})); t126649->put(NM(422), listed({listed({TX(41), Value(1.0), Value(50.0), Value(140.0), Value(10.0), Value(30.0)}), listed({TX(42), Value(0.5), Value(120.0), Value(340.0)})})); t126649->put(NM(1140), listed({listed({TX(6894), Value(2.0), Value(56.0), Value(62.0), Value(0.0), G.day4_1676}), listed({TX(6895), Value(2.0), Value(54.0), Value(58.0)}), listed({TX(6896), Value(1.2), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(6897), Value(1.8), Value(0.0), Value(0.0), Value(1.0), G.day4_1676}), listed({TX(6898), Value(1.4), Value(58.0), Value(76.0)}), listed({TX(6899), Value(1.6), Value(53.0), Value(58.0)}), listed({TX(751), Value(1.6), Value(54.0), Value(90.0), Value(0.0), G.day4_1676}), listed({TX(1664), Value(1.4), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(922), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(1667), Value(1.2), Value(57.0), Value(74.0)}), listed({TX(1662), Value(1.0), Value(58.0), Value(68.0)}), listed({TX(6900), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.day4_1676}), listed({TX(757), Value(0.8), Value(54.0), Value(74.0)}), listed({TX(6776), Value(0.8), Value(54.0), Value(64.0), Value(0.0), G.day4_1676}), listed({TX(6721), Value(0.5), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(6901), Value(1.4), Value(54.0), Value(58.0), Value(0.0), G.dry_1679}), listed({TX(603), Value(0.8), Value(0.0), Value(0.0), Value(1.0), G.dry_1679})})); t126649->put(NM(1403), listed({listed({TX(6902), Value(2.0), Value(700.0), Value(1200.0), Value(0.0), G.dry_1679}), listed({TX(6903), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(6904), Value(1.0), Value(54.0), Value(60.0)})})); Value{t126649}; }), ({ Obj* t126651 = object(32); copyInto(t126651, buttes2_56600); t126651->put(NM(18), TX(6905)); t126651->put(NM(395), Value(1660.0)); t126651->put(NM(24), Value(6000.0)); t126651->put(NM(449), Value(36.0)); t126651->put(NM(370), listed({Value(480.0), Value(800.0)})); t126651->put(NM(450), Value(5.0)); t126651->put(NM(97), listed({Value(700.0), Value(3600.0)})); t126651->put(NM(410), Value(0.46)); t126651->put(NM(414), Value(25.0)); t126651->put(NM(237), Value(5.0)); t126651->put(NM(1475), Value(0.0)); t126651->put(NM(1164), Value(true)); t126651->put(NM(1724), get(G.SHAPE3_1630, NM(2785), SITE(85463))); t126651->put(NM(267), Value(1700.0)); t126651->put(NM(430), Value(2700.0)); t126651->put(NM(1310), listed({Value(156.0), Value(108.0), Value(100.0)})); t126651->put(NM(1435), Value(0.1)); t126651->put(NM(336), listed({Value(186.0), Value(162.0), Value(140.0)})); t126651->put(NM(1347), listed({listed({Value(196.0), Value(174.0), Value(154.0)}), listed({Value(170.0), Value(138.0), Value(122.0)}), listed({Value(160.0), Value(134.0), Value(128.0)})})); t126651->put(NM(308), listed({Value(172.0), Value(128.0), Value(116.0)})); t126651->put(NM(173), listed({listed({TX(1684), Value(0.2), Value(0.5), Value(0.07)})})); t126651->put(NM(859), Value(0.16)); t126651->put(NM(1321), Value(0.0)); t126651->put(NM(1386), Value(0.0)); t126651->put(NM(1378), listed({Value(176.0), Value(156.0), Value(104.0)})); t126651->put(NM(860), Value(function(w9045, "species", 1, {}, 2))); t126651->put(NM(422), listed({listed({TX(41), Value(0.8), Value(50.0), Value(120.0), Value(8.0), Value(18.0)})})); t126651->put(NM(429), listed({listed({TX(6906), Value(130.0), Value(220.0)}), listed({TX(6907), Value(96.0), Value(104.0), Value(1.0)}), listed({TX(6908), Value(96.0), Value(103.0)}), listed({TX(6909), Value(110.0), Value(180.0), Value(1.0)}), listed({TX(6906), Value(150.0), Value(260.0)}), listed({TX(6910), Value(151.0), Value(166.0)}), listed({TX(6784), Value(151.0), Value(168.0)})})); t126651->put(NM(465), listed({listed({TX(6488), Value(2.0)}), listed({TX(6776), Value(1.6)}), listed({TX(6848), Value(1.4)}), listed({TX(5995), Value(1.6)})})); t126651->put(NM(1140), listed({listed({TX(6911), Value(4.0), Value(53.0), Value(62.0)}), listed({TX(6912), Value(2.0), Value(54.0), Value(62.0), Value(0.0), G.dry_1679}), listed({TX(6913), Value(1.6), Value(0.0), Value(0.0), Value(1.0), G.dry_1679}), listed({TX(6914), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.dry_1679}), listed({TX(6915), Value(2.0), Value(53.0), Value(58.0), Value(0.0), G.warm7_1680}), listed({TX(458), Value(2.0), Value(60.0), Value(120.0), Value(0.0), G.day4_1676}), listed({TX(6686), Value(2.0), Value(64.0), Value(130.0), Value(0.0), G.day4_1676}), listed({TX(603), Value(1.6), Value(0.0), Value(0.0), Value(1.0), G.dry_1679}), listed({TX(6795), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.dry_1679}), listed({TX(6859), Value(1.0), Value(62.0), Value(120.0), Value(0.0), G.day4_1676}), listed({TX(1664), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(6903), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(6225), Value(1.0), Value(90.0), Value(150.0), Value(0.0), G.night_1677}), listed({TX(948), Value(1.6), Value(0.0), Value(0.0)}), listed({TX(757), Value(0.8), Value(54.0), Value(74.0)}), listed({TX(6475), Value(0.8), Value(0.0), Value(0.0), Value(1.0), G.day4_1676})})); t126651->put(NM(1403), listed({listed({TX(6778), Value(2.4), Value(57.0), Value(64.0)}), listed({TX(6758), Value(1.0), Value(70.0), Value(120.0), Value(0.0), G.dry_1679}), listed({TX(6797), Value(1.0), Value(180.0), Value(340.0), Value(0.0), G.dry_1679})})); Value{t126651}; }), ({ Obj* t126652 = object(38); copyInto(t126652, basin2_56598); t126652->put(NM(18), TX(6916)); t126652->put(NM(453), Value(false)); t126652->put(NM(319), Value(0.1)); t126652->put(NM(395), Value(1500.0)); t126652->put(NM(24), Value(9000.0)); t126652->put(NM(449), Value(10.0)); t126652->put(NM(370), listed({Value(760.0), Value(1200.0)})); t126652->put(NM(450), Value(1.6)); t126652->put(NM(252), Value(4.0)); t126652->put(NM(97), listed({Value(1800.0), Value(8000.0)})); t126652->put(NM(410), Value(0.74)); t126652->put(NM(414), Value(18.0)); t126652->put(NM(237), Value(3.4)); t126652->put(NM(14), Value(0.6)); t126652->put(NM(1435), Value(0.8)); t126652->put(NM(2794), Value(true)); t126652->put(NM(1724), get(G.SHAPE3_1630, NM(2791), SITE(85464))); t126652->put(NM(267), Value(1200.0)); t126652->put(NM(430), Value(2000.0)); t126652->put(NM(848), TX(1583)); t126652->put(NM(1379), Value(false)); t126652->put(NM(1310), listed({Value(128.0), Value(108.0), Value(94.0)})); t126652->put(NM(557), TX(1654)); t126652->put(NM(443), Value(100.0)); t126652->put(NM(336), listed({Value(146.0), Value(138.0), Value(96.0)})); t126652->put(NM(1347), listed({listed({Value(104.0), Value(138.0), Value(60.0)}), listed({Value(118.0), Value(148.0), Value(66.0)}), listed({Value(168.0), Value(154.0), Value(104.0)}), listed({Value(92.0), Value(126.0), Value(58.0)})})); t126652->put(NM(1381), Value(0.72)); t126652->put(NM(859), Value(0.22)); t126652->put(NM(1386), Value(0.1)); t126652->put(NM(1321), Value(0.0)); t126652->put(NM(173), listed({listed({TX(1684), Value(0.3), Value(0.7), Value(0.05)})})); t126652->put(NM(1378), listed({Value(146.0), Value(156.0), Value(84.0)})); t126652->put(NM(860), Value(function(w9046, "species", 1, {}, 2))); t126652->put(NM(429), listed({listed({TX(6917), Value(110.0), Value(170.0), Value(1.0)}), listed({TX(6918), Value(90.0), Value(140.0), Value(1.0)}), listed({TX(6919), Value(150.0), Value(230.0), Value(1.0)}), listed({TX(6920), Value(110.0), Value(180.0), Value(1.0)}), listed({TX(6921), Value(90.0), Value(130.0), Value(1.0)}), listed({TX(6917), Value(120.0), Value(190.0), Value(1.0)}), listed({TX(6922), Value(160.0), Value(260.0), Value(1.0)}), listed({TX(6923), Value(92.0), Value(150.0), Value(1.0)})})); t126652->put(NM(465), listed({listed({TX(5995), Value(2.0)}), listed({TX(6488), Value(2.0)}), listed({TX(5994), Value(1.6)}), listed({TX(6924), Value(1.4)}), listed({TX(6517), Value(1.4)})})); t126652->put(NM(1140), listed({listed({TX(6925), Value(1.8), Value(60.0), Value(90.0), Value(0.0), G.dry_1679}), listed({TX(6926), Value(1.6), Value(64.0), Value(100.0), Value(0.0), G.summer2_1683}), listed({TX(6927), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.summer2_1683}), listed({TX(6928), Value(1.6), Value(58.0), Value(80.0), Value(0.0), G.dry_1679}), listed({TX(6929), Value(2.0), Value(58.0), Value(90.0), Value(0.0), G.day4_1676}), listed({TX(6930), Value(2.4), Value(60.0), Value(120.0), Value(0.0), G.day4_1676}), listed({TX(6931), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.day4_1676}), listed({TX(6932), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.warm7_1680}), listed({TX(6933), Value(2.0), Value(54.0), Value(66.0)}), listed({TX(6934), Value(1.2), Value(54.0), Value(58.0)}), listed({TX(6826), Value(1.4), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(1664), Value(1.2), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(6935), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(6936), Value(1.6), Value(58.0), Value(100.0), Value(0.0), G.day4_1676}), listed({TX(1660), Value(1.6), Value(70.0), Value(140.0)}), listed({TX(6937), Value(1.0), Value(54.0), Value(60.0), Value(0.0), G.warm7_1680})})); t126652->put(NM(1403), listed({listed({TX(1647), Value(2.0), Value(120.0), Value(200.0), Value(0.0), G.dry_1679}), listed({TX(6938), Value(1.6), Value(54.0), Value(57.0), Value(0.0), G.day4_1676}), listed({TX(6939), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.dry_1679})})); Value{t126652}; })});
}
// ridge2 59716
Value w9048(const Call& c) { Globals& G = *now_; (void)c;     Value sd_56632 = c[0]; Value k_56633 = c[1]; Value x_56634 = c[2]; 
return Value((1.0 - std::fabs(num(({ const Value t126674[] = {sd_56632, k_56633, x_56634}; call(G.noise_30, undefined, t126674, uint32_t(3)); })))));
}
// jetwatchers 62453
Value w9319(const Call& c) { Globals& G = *now_; (void)c;     Value K_58195 = c[0]; Value q2_58196 = c[1]; Value T4_58197 = c[2]; 
Value P14_58198 = f89(K_58195, T4_58197, undefined);
(void)({ const Value t130663[] = {K_58195, q2_58196, Value((-5.0)), TX(299), Value(7.0), TX(7002)}; call(G.lying_1748, undefined, t130663, uint32_t(6)); });
(void)({ const Value t130664 = P14_58198; ({ const Value t130665[] = {listed({listed({listed({Value(1.4), Value(0.0)}), listed({Value(1.9), Value(1.4)}), listed({Value(2.4), Value(0.0)})})}), get(P14_58198, NM(196), SITE(87894)), Value(1.0)}; invoke(t130664, NM(205), SITE(87895), t130665, uint32_t(3)); }); });
(void)({ const Value t130666 = P14_58198; ({ const Value t130667[] = {Value(1.5), Value(1.4), Value(2.7), Value(1.75), Value(0.2), listed({Value(50.0), Value(50.0), Value(54.0)})}; invoke(t130666, NM(206), SITE(87896), t130667, uint32_t(6)); }); });
(void)({ const Value t130668[] = {K_58195, q2_58196, Value(0.8), made(SHAPE(1505), {Value(1.0), TX(608), Value(1.0)})}; call(G.one4_1743, undefined, t130668, uint32_t(4)); });
(void)({ const Value t130669[] = {K_58195, q2_58196, Value(3.6), made(SHAPE(175), {Value(1.0), TX(607)}), Value(1.0)}; call(G.one4_1743, undefined, t130669, uint32_t(5)); });
(void)({ const Value t130670[] = {K_58195, q2_58196, Value(5.0), made(SHAPE(1161), {Value(1.0), TX(847)}), Value(2.0)}; call(G.one4_1743, undefined, t130670, uint32_t(5)); });
return undefined;
}
// haultruck 62533
Value w9330(const Call& c) { Globals& G = *now_; (void)c;     Value K_58245 = c[0]; Value q2_58246 = c[1]; Value T4_58247 = c[2]; 
Value P14_58248 = f89(K_58245, T4_58247, made(SHAPE(171), {Value((less(({ const Value t130783 = T4_58247; ({ const Value t130784[] = {Value(1.0)}; invoke(t130783, NM(97), SITE(87965), t130784, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}));
(void)({ const Value t130785 = T4_58247; ({ const Value t130786[] = {get(T4_58247, NM(0), SITE(87966)), get(T4_58247, NM(33), SITE(87967)), Value(7.0)}; invoke(t130785, NM(281), SITE(87968), t130786, uint32_t(3)); }); });
(void)f2404(P14_58248, Value(0.0), 0.0, 1.0, less(({ const Value t130787 = T4_58247; ({ const Value t130788[] = {Value(2.0)}; invoke(t130787, NM(97), SITE(87969), t130788, uint32_t(1)); }); }), Value(0.5), 0));
if (truthy(({ const Value t130789[] = {K_58245}; call(G.out4_1740, undefined, t130789, uint32_t(1)); }))) {
{
(void)({ const Value t130790[] = {K_58245, q2_58246, Value((8.4 * num(get(P14_58248, NM(85), SITE(87970))))), made(SHAPE(1542), {Value((-num(get(P14_58248, NM(85), SITE(87971))))), Value(4.0), TX(7084), TX(7085)})}; call(G.one4_1743, undefined, t130790, uint32_t(4)); });
if (less(({ const Value t130791 = T4_58247; ({ const Value t130792[] = {Value(3.0)}; invoke(t130791, NM(97), SITE(87972), t130792, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t130793[] = {K_58245, q2_58246, Value((9.4 * num(get(P14_58248, NM(85), SITE(87973))))), made(SHAPE(1544), {Value((-num(get(P14_58248, NM(85), SITE(87974))))), Value(4.0), TX(6995), TX(7086), TX(46)}), Value(1.0)}; call(G.one4_1743, undefined, t130793, uint32_t(5)); });
}
}
}
return undefined;
}
// species 64076
Value w9447(const Call& c) { (void)c;     Value r_58950 = c[0]; 
return (less(r_58950, Value(0.4), 0) ? listed({TX(6942), Value(7.0), Value(12.0)}) : (less(r_58950, Value(0.7), 0) ? listed({TX(6761), Value(1.0), Value(2.0)}) : listed({TX(6762), Value(1.0), Value(2.0)})));
}
// function 64191
Value w9453(const Call& c) { (void)c;   const Value f3_58958 = c.fn->held_()[0];  Value __58959 = c[0]; Value i_58960 = c[1]; 
return ({ const Value t132628[] = {add(i_58960, Value(1.0))}; call(f3_58958, undefined, t132628, uint32_t(1)); });
}
// aloe 64404
Value w9510(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t132928[] = {Value(6.0), G.aloe_1813}; call(G.set5_1792, undefined, t132928, uint32_t(2)); });
}
// crocs 64884
Value w9580(const Call& c) { Globals& G = *now_; (void)c;     Value K_59488 = c[0]; Value q2_59489 = c[1]; Value T4_59490 = c[2]; 
Value lv_59491 = ({ const Value t133369 = ({ Value t133362; t133362 = ({ const Value t133364 = get(({ Value t133363 = get(K_59488, NM(344), SITE(89419)); element(t133363, get(K_59488, NM(345), SITE(89420))); }), NM(394), SITE(89421)); if (t133364.none()) goto L133361; get(t133364, NM(395), SITE(89422)); }); L133361: t133362; }); !t133369.none() ? t133369 : ({ Value t133366; t133366 = ({ const Value t133368 = get(({ Value t133367 = get(K_59488, NM(344), SITE(89423)); element(t133367, get(K_59488, NM(347), SITE(89424))); }), NM(394), SITE(89425)); if (t133368.none()) goto L133365; get(t133368, NM(395), SITE(89426)); }); L133365: t133366; }); });
if (equal(lv_59491, ({ 0.0; undefined; }))) {
return undefined;
}
Value n3_59492 = ({ const Value t133370[] = {T4_59490, Value(1.0), Value(1.0), Value(3.0)}; call(G.some_1837, undefined, t133370, uint32_t(4)); }); Value y_59493 = ({ const Value t133371 = K_59488; ({ const Value t133372[] = {lv_59491, get(q2_59489, NM(74), SITE(89427))}; invoke(t133371, NM(261), SITE(89428), t133372, uint32_t(2)); }); }); double m3_59494 = ({ Value t133374 = get(K_59488, NM(154), SITE(89429)); (num(t133374) / num(({ Value t133373 = get(q2_59489, NM(74), SITE(89430)); add(t133373, get(K_59488, NM(249), SITE(89431))); }))); }); Value P14_59495 = ({ const Value t133375[] = {K_59488, ({ const Value t133376 = K_59488; ({ const Value t133377[] = {get(q2_59489, NM(81), SITE(89432)), get(q2_59489, NM(74), SITE(89433))}; invoke(t133376, NM(260), SITE(89434), t133377, uint32_t(2)); }); }), y_59493, Value(m3_59494), get(T4_59490, NM(196), SITE(89435))}; call(G.pen3_1569, undefined, t133375, uint32_t(5)); }); double L2_59496 = (5.0 + (5.5 * num(n3_59492)));
(void)({ const Value t133378 = P14_59495; ({ const Value t133379[] = {listed({listed({Value((-4.4)), Value((-0.1))}), listed({Value((-3.0)), Value(0.12)}), listed({Value(0.0), Value(0.3)}), listed({Value((L2_59496 * 0.4)), Value(0.34)}), listed({Value((L2_59496 * 0.8)), Value(0.16)}), listed({Value(L2_59496), Value((-0.1))})}), ({ const Value t133380 = T4_59490; ({ const Value t133381[] = {listed({Value(196.0), Value(172.0), Value(124.0)})}; invoke(t133380, NM(134), SITE(89436), t133381, uint32_t(1)); }); })}; invoke(t133378, NM(203), SITE(89437), t133379, uint32_t(2)); }); });
{ double j_59497 = 0.0;
for (; less(Value(j_59497), n3_59492, 0); (j_59497 = (j_59497 + 1.0))) {
(void)({ const Value t133383 = K_59488; ({ const Value t133384[] = {TX(7183), ({ Value t133385 = add(get(q2_59489, NM(81), SITE(89438)), Value(0.4)); add(t133385, Value((j_59497 * 5.5))); }), get(q2_59489, NM(74), SITE(89439)), made(SHAPE(1586), {Value((less(({ const Value t133386 = T4_59490; ({ const Value t133387[] = {Value((8.0 + j_59497))}; invoke(t133386, NM(97), SITE(89440), t133387, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(0.1), Value((num(y_59493) - (0.28 * m3_59494)))})}; invoke(t133383, NM(914), SITE(89441), t133384, uint32_t(4)); }); });
} }
return undefined;
}
// safaristop 65173
Value w9620(const Call& c) { Globals& G = *now_; (void)c;     Value K_59703 = c[0]; Value q2_59704 = c[1]; Value T4_59705 = c[2]; 
(void)({ const Value t134136[] = {K_59703, q2_59704, made(SHAPE(1588), {TX(223), get(q2_59704, NM(81), SITE(89905)), Value(5.4), TX(1832)})}; call(G.van_1850, undefined, t134136, uint32_t(3)); });
Value P14_59706 = ({ const Value t134137[] = {K_59703, q2_59704, T4_59705}; call(G.straight2_1836, undefined, t134137, uint32_t(3)); });
{ double j_59707 = 0.0;
for (; (j_59707 < 3.0); (j_59707 = (j_59707 + 1.0))) {
{
Value a2_59708 = ({ Value t134139 = listed({Value((-2.1)), Value((-1.2)), Value((-0.2))}); element(t134139, j_59707); }); Value up6_59709 = ({ Value t134140 = listed({Value(2.28), Value(2.18), Value(2.06)}); element(t134140, j_59707); });
(void)({ const Value t134141 = P14_59706; ({ const Value t134142[] = {listed({listed({Value((num(a2_59708) - 0.2)), Value((num(up6_59709) - 0.98))}), listed({Value((num(a2_59708) - 0.21)), Value((num(up6_59709) - 0.26))}), listed({Value((num(a2_59708) - 0.1)), Value((num(up6_59709) - 0.13))}), listed({add(a2_59708, Value(0.1)), Value((num(up6_59709) - 0.13))}), listed({add(a2_59708, Value(0.2)), Value((num(up6_59709) - 0.28))}), listed({add(a2_59708, Value(0.34)), Value((num(up6_59709) - 0.62))}), listed({add(a2_59708, Value(0.3)), Value((num(up6_59709) - 0.7))}), listed({add(a2_59708, Value(0.16)), Value((num(up6_59709) - 0.5))}), listed({add(a2_59708, Value(0.18)), Value((num(up6_59709) - 0.98))})}), ({ const Value t134143 = T4_59705; ({ const Value t134144[] = {({ Value t134146 = listed({listed({Value(196.0), Value(92.0), Value(66.0)}), listed({Value(224.0), Value(216.0), Value(196.0)}), listed({Value(88.0), Value(124.0), Value(142.0)})}); element(t134146, Jmod(double(i32(num(({ double t134145 = j_59707; add(Value(t134145), get(q2_59704, NM(78), SITE(89906))); }))) & i32(7.0)), 3.0)); })}; invoke(t134143, NM(134), SITE(89907), t134144, uint32_t(1)); }); })}; invoke(t134141, NM(203), SITE(89908), t134142, uint32_t(2)); }); });
(void)({ const Value t134147 = P14_59706; ({ const Value t134148[] = {a2_59708, ({ Value t134149 = listed({Value(2.28), Value(2.18), Value(2.06)}); element(t134149, j_59707); }), Value(0.13), ({ const Value t134150 = T4_59705; ({ const Value t134151[] = {listed({Value(198.0), Value(158.0), Value(130.0)})}; invoke(t134150, NM(134), SITE(89909), t134151, uint32_t(1)); }); }), Value(true)}; invoke(t134147, NM(207), SITE(89910), t134148, uint32_t(5)); }); });
(void)({ const Value t134152 = P14_59706; ({ const Value t134153[] = {listed({listed({Value((num(a2_59708) - 0.2)), Value((2.36 - (j_59707 * 0.1)))}), listed({Value((num(a2_59708) - 0.12)), Value((2.48 - (j_59707 * 0.1)))}), listed({add(a2_59708, Value(0.12)), Value((2.48 - (j_59707 * 0.1)))}), listed({add(a2_59708, Value(0.2)), Value((2.36 - (j_59707 * 0.1)))})}), ({ const Value t134154 = T4_59705; ({ const Value t134155[] = {listed({Value(206.0), Value(188.0), Value(150.0)})}; invoke(t134154, NM(134), SITE(89911), t134155, uint32_t(1)); }); })}; invoke(t134152, NM(203), SITE(89912), t134153, uint32_t(2)); }); });
}
} }
(void)({ const Value t134156 = K_59703; ({ const Value t134157[] = {add(get(q2_59704, NM(81), SITE(89913)), Value(3.6)), Value((num(get(q2_59704, NM(74), SITE(89914))) - 0.2)), ({ Obj* t134158 = object(6); copyInto(t134158, ({ const Value t134159 = K_59703; ({ const Value t134160[] = {get(q2_59704, NM(78), SITE(89915))}; invoke(t134159, NM(323), SITE(89916), t134160, uint32_t(1)); }); })); t134158->put(NM(102), TX(7209)); t134158->put(NM(103), TX(291)); t134158->put(NM(115), Value(2.0)); t134158->put(NM(116), TX(291)); t134158->put(NM(84), ((Jmod(num(get(K_59703, NM(94), SITE(89917))), 7.0) < 3.0) ? TX(940) : TX(48))); Value{t134158}; })}; invoke(t134156, NM(96), SITE(89918), t134157, uint32_t(3)); }); });
return undefined;
}
// pane3 67238
Value w9835(const Call& c) { Globals& G = *now_; (void)c;     Value K_60675 = c[0]; Value h4_60676 = c[1]; Value t137091 = c[2]; if (t137091.undef()) t137091 = G.WARM11_1907; Value col_60677 = t137091; 
return ({ const Value t137092 = K_60675; ({ const Value t137093[] = {({ const Value t137094 = K_60675; ({ const Value t137095[] = {({ const Value t137096 = K_60675; ({ const Value t137097[] = {({ const Value t137098 = get(K_60675, NM(190), SITE(91847)); ({ const Value t137099[] = {listed({Value(58.0), Value(64.0), Value(68.0)})}; invoke(t137098, NM(229), SITE(91848), t137099, uint32_t(1)); }); }), get(get(K_60675, NM(190), SITE(91849)), NM(62), SITE(91850)), Value(0.3)}; invoke(t137096, NM(189), SITE(91851), t137097, uint32_t(3)); }); }), col_60677, Value((0.92 * num(({ const Value t137100 = get(K_60675, NM(190), SITE(91852)); ({ const Value t137101[] = {h4_60676, Value(Jmod((num(h4_60676) * 7.31), 1.0))}; invoke(t137100, NM(231), SITE(91853), t137101, uint32_t(2)); }); }))))}; invoke(t137094, NM(189), SITE(91854), t137095, uint32_t(3)); }); })}; invoke(t137092, NM(188), SITE(91855), t137093, uint32_t(1)); }); });
}
// X 67240
Value f9837(Value a2_60687, Value x_60679, Value m3_60681, Value dir_60683) { 
return add(x_60679, Value(((num(a2_60687) * num(m3_60681)) * num(dir_60683))));
}
Value w9837(const Call& c) { (void)c; const Value x_60679 = c.fn->held_()[0]; const Value m3_60681 = c.fn->held_()[1]; const Value dir_60683 = c.fn->held_()[2]; return Value(f9837(c[0], x_60679, m3_60681, dir_60683)); }
// towering 67712
Value w9885(const Call& c) { Globals& G = *now_; (void)c;     Value sd_60922 = c[0]; Value X_60923 = c[1]; Value share6_60924 = c[2]; 
return Value(({ Value t137528 = ({ const Value t137527[] = {sd_60922, Value(1910.0), Value((num(X_60923) / 5200.0))}; call(G.noise_30, undefined, t137527, uint32_t(3)); }); less(t137528, Value(((1.0 - (2.0 * num(share6_60924))) * 0.42)), 1); }));
}
// tw 68460
Value f9911(double a2_61154, double w_61155, double h4_61156, double u_61157, Value r_61146, Value P14_61148, Value st4_61149, Value K_61143, Value T4_61145) { Globals& G = *now_; 
Value l_61158 = listed({listed({Value((a2_61154 - w_61155)), Value(0.0)})}); double n3_61159 = 6.0;
{ double e_61161 = 0.0;
for (; (e_61161 <= n3_61159); (e_61161 = (e_61161 + 1.0))) {
{
double v_61162 = (e_61161 / n3_61159); double x_61163 = ((w_61155 * Jpow((1.0 - v_61162), 0.55)) * (1.0 - (0.06 * num(({ const Value t138197[] = {Value((u_61157 + e_61161))}; call(r_61146, undefined, t138197, uint32_t(1)); })))));
(void)({ const Value t138198 = l_61158; ({ const Value t138199[] = {listed({Value(((a2_61154 - x_61163) - 0.25)), Value(((h4_61156 * (0.3 + (0.7 * v_61162))) - 0.5))}), listed({Value((a2_61154 - x_61163)), Value((h4_61156 * (0.3 + (0.7 * v_61162))))})}; invoke(t138198, NM(5), SITE(92498), t138199, uint32_t(2)); }); });
}
} }
{ double e_61164 = n3_61159;
for (; (e_61164 >= 0.0); (e_61164 = (e_61164 - 1.0))) {
{
double v_61165 = (e_61164 / n3_61159); double x_61166 = ((w_61155 * Jpow((1.0 - v_61165), 0.55)) * (1.0 - (0.06 * num(({ const Value t138201[] = {Value(((u_61157 + 9.0) + e_61164))}; call(r_61146, undefined, t138201, uint32_t(1)); })))));
(void)({ const Value t138202 = l_61158; ({ const Value t138203[] = {listed({Value((a2_61154 + x_61166)), Value((h4_61156 * (0.3 + (0.7 * v_61165))))}), listed({Value(((a2_61154 + x_61166) + 0.25)), Value(((h4_61156 * (0.3 + (0.7 * v_61165))) - 0.5))})}; invoke(t138202, NM(5), SITE(92499), t138203, uint32_t(2)); }); });
}
} }
(void)({ const Value t138204 = l_61158; ({ const Value t138205[] = {listed({Value((a2_61154 + w_61155)), Value(0.0)})}; invoke(t138204, NM(5), SITE(92500), t138205, uint32_t(1)); }); });
(void)({ const Value t138206 = P14_61148; ({ const Value t138207[] = {l_61158, st4_61149}; invoke(t138206, NM(203), SITE(92501), t138207, uint32_t(2)); }); });
Value b_61160 = Value(array());
{ double e_61167 = 1.0;
for (; (e_61167 < 9.0); (e_61167 = (e_61167 + 1.0))) {
(void)({ const Value t138209 = b_61160; ({ const Value t138210[] = {listed({listed({Value((a2_61154 - ((w_61155 * 0.9) * Jpow((1.0 - (Jmax(0.0, ((e_61167 / 9.0) - 0.3)) / 0.7)), 0.55)))), Value(((h4_61156 * e_61167) / 9.0))}), listed({Value((a2_61154 + ((w_61155 * 0.9) * Jpow((1.0 - (Jmax(0.0, ((e_61167 / 9.0) - 0.3)) / 0.7)), 0.55)))), Value(((h4_61156 * e_61167) / 9.0))})})}; invoke(t138209, NM(5), SITE(92502), t138210, uint32_t(1)); }); });
} }
(void)({ const Value t138211 = P14_61148; ({ const Value t138212[] = {b_61160, ({ const Value t138213 = K_61143; ({ const Value t138214[] = {G.BLACK10_1908, Value(0.2)}; invoke(t138213, NM(188), SITE(92503), t138214, uint32_t(2)); }); }), Value(0.7)}; invoke(t138211, NM(205), SITE(92504), t138212, uint32_t(3)); }); });
if (((h4_61156 > 11.0) && less(get(T4_61145, NM(191), SITE(92505)), Value(1.6), 1))) {
{
(void)({ const Value t138215 = P14_61148; ({ const Value t138216[] = {listed({listed({Value((a2_61154 - 1.5)), Value((h4_61156 * 0.62))}), listed({Value((a2_61154 - 1.0)), Value((h4_61156 * 0.56)), Value((a2_61154 - 0.5)), Value((h4_61156 * 0.6))})}), null, ({ const Value t138217 = K_61143; ({ const Value t138218[] = {G.BLACK10_1908, Value(0.5)}; invoke(t138217, NM(188), SITE(92506), t138218, uint32_t(2)); }); })}; invoke(t138215, NM(456), SITE(92507), t138216, uint32_t(3)); }); });
(void)({ const Value t138219 = P14_61148; ({ const Value t138220[] = {listed({listed({Value((a2_61154 + 0.5)), Value((h4_61156 * 0.6))}), listed({Value((a2_61154 + 1.0)), Value((h4_61156 * 0.56)), Value((a2_61154 + 1.5)), Value((h4_61156 * 0.62))})}), null, ({ const Value t138221 = K_61143; ({ const Value t138222[] = {G.BLACK10_1908, Value(0.5)}; invoke(t138221, NM(188), SITE(92508), t138222, uint32_t(2)); }); })}; invoke(t138219, NM(456), SITE(92509), t138220, uint32_t(3)); }); });
(void)({ const Value t138223 = P14_61148; ({ const Value t138224[] = {listed({listed({Value((a2_61154 - 1.1)), Value((h4_61156 * 0.45))}), listed({Value(a2_61154), Value((h4_61156 * 0.41)), Value((a2_61154 + 1.1)), Value((h4_61156 * 0.45))})}), null, ({ const Value t138225 = K_61143; ({ const Value t138226[] = {G.BLACK10_1908, Value(0.5)}; invoke(t138225, NM(188), SITE(92510), t138226, uint32_t(2)); }); })}; invoke(t138223, NM(456), SITE(92511), t138224, uint32_t(3)); }); });
(void)({ const Value t138227 = P14_61148; ({ const Value t138228[] = {listed({listed({listed({Value((a2_61154 - 0.1)), Value((h4_61156 * 0.58))}), listed({Value((a2_61154 - 0.35)), Value((h4_61156 * 0.5))}), listed({Value((a2_61154 + 0.3)), Value((h4_61156 * 0.5))})})}), ({ const Value t138229 = K_61143; ({ const Value t138230[] = {G.BLACK10_1908, Value(0.4)}; invoke(t138229, NM(188), SITE(92512), t138230, uint32_t(2)); }); }), Value(0.8)}; invoke(t138227, NM(205), SITE(92513), t138228, uint32_t(3)); }); });
}
}
return undefined;
}
// hillvilla 70837
Value w10051(const Call& c) { Globals& G = *now_; (void)c;     Value K_62316 = c[0]; Value i_62317 = c[1]; Value T4_62318 = c[2]; 
const Value t141638 = T4_62318; needObject(t141638); Value r_62319 = get(t141638, NM(97), SITE(94724)); double k_62320 = double(i32((num(({ const Value t141639[] = {Value(1.0)}; call(r_62319, undefined, t141639, uint32_t(1)); })) * 3.0)) | i32(0.0)); Value P14_62321 = ({ const Value t141640[] = {K_62316, T4_62318, Value((less(({ const Value t141641[] = {Value(2.0)}; call(r_62319, undefined, t141641, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(1.0)}; call(G.P0_1986, undefined, t141640, uint32_t(4)); }); const Value t141642 = K_62316; needObject(t141642); Value c2_62322 = get(t141642, NM(99), SITE(94725)); Value wall4_62323 = ({ const Value t141643 = T4_62318; ({ const Value t141644[] = {element(listed({listed({Value(230.0), Value(224.0), Value(206.0)}), listed({Value(222.0), Value(196.0), Value(150.0)}), listed({Value(206.0), Value(200.0), Value(188.0)})}), k_62320)}; invoke(t141643, NM(197), SITE(94726), t141644, uint32_t(1)); }); }); Value beam2_62324 = ({ const Value t141645 = T4_62318; ({ const Value t141646[] = {listed({Value(82.0), Value(62.0), Value(52.0)})}; invoke(t141645, NM(197), SITE(94727), t141646, uint32_t(1)); }); }); Value roof4_62325 = ({ const Value t141647 = T4_62318; ({ const Value t141648[] = {({ Value t141650 = listed({listed({Value(156.0), Value(82.0), Value(64.0)}), listed({Value(112.0), Value(88.0), Value(78.0)}), listed({Value(140.0), Value(74.0), Value(60.0)})}); element(t141650, double(i32((num(({ const Value t141649[] = {Value(3.0)}; call(r_62319, undefined, t141649, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t141647, NM(197), SITE(94728), t141648, uint32_t(1)); }); }); Value stone2_62326 = ({ const Value t141651 = T4_62318; ({ const Value t141652[] = {listed({Value(150.0), Value(142.0), Value(130.0)})}; invoke(t141651, NM(197), SITE(94729), t141652, uint32_t(1)); }); });
(void)({ const Value t141653 = P14_62321; ({ const Value t141654[] = {Value((-17.0)), Value(0.0), Value(34.0), Value(0.7), stone2_62326}; invoke(t141653, NM(204), SITE(94730), t141654, uint32_t(5)); }); });

(void)({ const Value t141655 = P14_62321; ({ const Value t141656[] = {Value((-11.0)), Value(0.7), Value(22.0), Value(3.6), ((k_62320 == 2.0) ? stone2_62326 : wall4_62323)}; invoke(t141655, NM(204), SITE(94731), t141656, uint32_t(5)); }); });
(void)({ const Value t141657 = P14_62321; ({ const Value t141658[] = {listed({listed({Value((-12.0)), Value(4.2)}), listed({Value((-9.4)), Value(8.6)}), listed({Value(9.4), Value(8.6)}), listed({Value(12.0), Value(4.2)})}), roof4_62325}; invoke(t141657, NM(203), SITE(94732), t141658, uint32_t(2)); }); });
{ double e_62332 = 0.0;
for (; (e_62332 < 7.0); (e_62332 = (e_62332 + 1.0))) {
if (!(e_62332 == 3.0)) {
(void)({ const Value t141660 = P14_62321; ({ const Value t141661[] = {Value(((-10.0) + (e_62332 * 3.0))), Value(1.6), Value(1.5), Value(1.6), ({ const Value t141662[] = {K_62316, ({ const Value t141663[] = {Value((10.0 + e_62332))}; call(r_62319, undefined, t141663, uint32_t(1)); })}; call(G.pane3_1915, undefined, t141662, uint32_t(2)); })}; invoke(t141660, NM(204), SITE(94733), t141661, uint32_t(5)); }); });
}
} }
(void)({ const Value t141664 = P14_62321; ({ const Value t141665[] = {Value((-0.9)), Value(0.7), Value(1.8), Value(2.5), beam2_62324}; invoke(t141664, NM(204), SITE(94734), t141665, uint32_t(5)); }); });
for (Walk t141666(listed({Value((-7.0)), Value(8.0)})); t141666.next();) { Value a2_62333 = t141666.now();
{
(void)({ const Value t141667 = P14_62321; ({ const Value t141668[] = {a2_62333, Value(7.6), Value(1.2), Value(3.0), stone2_62326}; invoke(t141667, NM(204), SITE(94735), t141668, uint32_t(5)); }); });
{ double e_62334 = 0.0;
for (; (e_62334 < 4.0); (e_62334 = (e_62334 + 1.0))) {
{
Value u_62335 = ({ Value t141670 = get(K_62316, NM(94), SITE(94736)); f45(t141670, 0.09, e_62334, Value(4.0), undefined); });
if (({ bool t141672 = less(a2_62333, Value(0.0), 1); (t141672 == less(({ const Value t141671[] = {Value(5.0)}; call(r_62319, undefined, t141671, uint32_t(1)); }), Value(0.5), 0)); })) {
(void)({ Value t141681 = ({ const Value t141673 = P14_62321; ({ const Value t141674[] = {({ Value t141675 = add(a2_62333, Value(0.6)); add(t141675, Value(((4.0 * num(u_62335)) * num(u_62335)))); })}; invoke(t141673, NM(76), SITE(94737), t141674, uint32_t(1)); }); }); Value t141682 = ({ const Value t141676 = P14_62321; ({ const Value t141677[] = {Value((10.9 + (5.0 * num(u_62335))))}; invoke(t141676, NM(198), SITE(94738), t141677, uint32_t(1)); }); }); double t141683 = ({ double t141678 = (0.35 + (1.4 * num(u_62335))); (t141678 * num(get(T4_62318, NM(191), SITE(94739)))); }); Value t141684 = ({ const Value t141679 = K_62316; ({ const Value t141680[] = {get(get(K_62316, NM(190), SITE(94740)), NM(238), SITE(94741)), G.WHITE13_1982, Value(0.3)}; invoke(t141679, NM(189), SITE(94742), t141680, uint32_t(3)); }); }); double t141685 = (0.34 * (1.0 - num(u_62335))); f52(c2_62322, t141681, t141682, t141683, t141684, Value(t141685), Value(e_62334)); });
}
}
} }
}
}
(void)f10052(((-6.4) + (1.5 * num(({ const Value t141686[] = {Value(6.0)}; call(r_62319, undefined, t141686, uint32_t(1)); })))), 3.0, ((k_62320 == 1.0) ? 0.7 : 3.4), 3.4, P14_62321, wall4_62323, k_62320, beam2_62324, T4_62318, roof4_62325, K_62316, r_62319);
if (!(k_62320 == 1.0)) {
(void)f10052((6.0 - (2.0 * num(({ const Value t141687[] = {Value(7.0)}; call(r_62319, undefined, t141687, uint32_t(1)); })))), 2.4, 3.6, 2.8, P14_62321, wall4_62323, k_62320, beam2_62324, T4_62318, roof4_62325, K_62316, r_62319);
} else {
{
(void)({ const Value t141688 = P14_62321; ({ const Value t141689[] = {Value((-3.0)), Value(3.5), Value(13.0), Value(0.3), beam2_62324}; invoke(t141688, NM(204), SITE(94743), t141689, uint32_t(5)); }); });
(void)({ const Value t141690 = P14_62321; ({ const Value t141691[] = {({ const Value t141692 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t141693[] = {Value(function(w10053, "", 1, {}, 2))}; invoke(t141692, NM(41), SITE(94744), t141693, uint32_t(1)); }); }), beam2_62324, Value(Jmax(1.0, (0.2 * num(get(T4_62318, NM(191), SITE(94745))))))}; invoke(t141690, NM(205), SITE(94746), t141691, uint32_t(3)); }); });
}
}
{ double e_62337 = 0.0;
for (; (e_62337 < 8.0); (e_62337 = (e_62337 + 1.0))) {
(void)({ const Value t141695 = P14_62321; ({ const Value t141696[] = {({ const Value t141697[] = {({ Value t141698 = get(i_62317, NM(72), SITE(94747)); add(t141698, Value(e_62337)); }), Value(((-15.5) + (e_62337 * 4.4))), Value(0.9), Value(1.4), Value(0.9), Value(11.0), Value(0.35)}; call(G.blob2_1930, undefined, t141697, uint32_t(7)); }), ({ const Value t141699 = T4_62318; ({ const Value t141700[] = {({ Value t141701 = listed({listed({Value(106.0), Value(132.0), Value(180.0)}), listed({Value(96.0), Value(128.0), Value(70.0)}), listed({Value(176.0), Value(130.0), Value(176.0)}), listed({Value(92.0), Value(124.0), Value(66.0)})}); element(t141701, Jmod(e_62337, 4.0)); })}; invoke(t141699, NM(197), SITE(94748), t141700, uint32_t(1)); }); }), Value(false)}; invoke(t141695, NM(203), SITE(94749), t141696, uint32_t(3)); }); });
} }
if (less(get(get(K_62316, NM(190), SITE(94750)), NM(179), SITE(94751)), Value(0.01), 1)) {
(void)({ const Value t141702[] = {K_62316, P14_62321, listed({listed({Value((-1.6)), Value(3.2)}), listed({Value(1.6), Value(3.2)})}), G.WARM12_1983, Value(1.0), Value(2.4)}; call(G.lampRow_1966, undefined, t141702, uint32_t(6)); });
}
return undefined;
}
// dawnballoons 70963
Value w10063(const Call& c) { Globals& G = *now_; (void)c;     Value K_62414 = c[0]; Value i_62415 = c[1]; Value T4_62416 = c[2]; 
double t_62417 = Jmod((Jmod(num(get(get(K_62414, NM(92), SITE(94905)), NM(93), SITE(94906))), 24.0) + 24.0), 24.0); double up6_62418 = ({ double t141951 = ({ Value t141948 = ({ const Value t141946[] = {Value(t_62417), Value(5.2), Value(6.0)}; call(G.ease_28, undefined, t141946, uint32_t(3)); }); (num(t141948) * (1.0 - num(({ const Value t141947[] = {Value(t_62417), Value(8.2), Value(9.0)}; call(G.ease_28, undefined, t141947, uint32_t(3)); })))); }); (t141951 * (1.0 - num(({ const Value t141949[] = {({ Value t141950 = get(get(K_62414, NM(91), SITE(94907)), NM(69), SITE(94908)); add(t141950, Value((num(get(get(K_62414, NM(91), SITE(94909)), NM(285), SITE(94910))) * 0.06))); }), Value(0.3), Value(0.6)}; call(G.ease_28, undefined, t141949, uint32_t(3)); })))); }); const Value t141952 = K_62414; needObject(t141952); Value c2_62419 = get(t141952, NM(99), SITE(94911)); Value L2_62420 = get(t141952, NM(190), SITE(94912)); Value css11_62421 = get(t141952, NM(188), SITE(94913)); Value mixc12_62422 = get(t141952, NM(189), SITE(94914));
if ((up6_62418 < 0.02)) {
return undefined;
}
{ Box* j_62423 = box(Value(0.0));
for (bool t141953 = false;; t141953 = true) { if (t141953) { j_62423 = box(j_62423->v); (j_62423->v = Value((num(j_62423->v) + 1.0)));
 } if (!less(j_62423->v, Value(9.0), 0)) break;
{
double z_62425 = (700.0 + (1500.0 * num(f10064(1.0, i_62415, j_62423)))); double m3_62426 = ({ Value t141954 = get(K_62414, NM(154), SITE(94915)); (num(t141954) / num(add(Value(z_62425), get(K_62414, NM(249), SITE(94916))))); }); double h4_62427 = ({ double t141958 = ({ double t141956 = (40.0 + (260.0 * num(f10064(2.0, i_62415, j_62423)))); (t141956 * num(({ const Value t141955[] = {Value(t_62417), Value(5.2), Value(6.8)}; call(G.ease_28, undefined, t141955, uint32_t(3)); }))); }); (t141958 + (8.0 * std::sin(num(({ double t141957 = (num(get(K_62414, NM(94), SITE(94917))) * 0.05); add(Value(t141957), j_62423->v); }))))); }); Value X_62428 = add(({ Value t141959 = get(i_62415, NM(81), SITE(94918)); add(t141959, Value(((num(f10064(3.0, i_62415, j_62423)) - 0.5) * 1100.0))); }), Value(((t_62417 - 6.0) * 160.0))); Value x_62429 = ({ const Value t141960 = K_62414; ({ const Value t141961[] = {X_62428, Value(z_62425)}; invoke(t141960, NM(260), SITE(94919), t141961, uint32_t(2)); }); }); Value y_62430 = ({ const Value t141962 = K_62414; ({ const Value t141963[] = {add(({ const Value t141964 = get(K_62414, NM(90), SITE(94920)); ({ const Value t141965[] = {get(i_62415, NM(81), SITE(94921))}; invoke(t141964, NM(338), SITE(94922), t141965, uint32_t(1)); }); }), Value(h4_62427)), Value(z_62425)}; invoke(t141962, NM(261), SITE(94923), t141963, uint32_t(2)); }); }); double R3_62431 = (11.0 * m3_62426); Value q2_62432 = ({ Value t141966 = listed({listed({Value(186.0), Value(70.0), Value(52.0)}), listed({Value(214.0), Value(164.0), Value(70.0)}), listed({Value(150.0), Value(60.0), Value(70.0)}), listed({Value(196.0), Value(110.0), Value(64.0)})}); element(t141966, double(i32((num(f10064(4.0, i_62415, j_62423)) * 4.0)) | i32(0.0))); }); double burn_62433 = Jpow(Jmax(0.0, std::sin(({ double t141967 = (num(get(K_62414, NM(94), SITE(94924))) * 0.7); (t141967 + (num(j_62423->v) * 2.0)); }))), 8.0);
if ((less(x_62429, Value((num(get(get(K_62414, NM(204), SITE(94925)), NM(0), SITE(94926))) - (R3_62431 * 2.0))), 0) || less(x_62429, add(get(K_62414, NM(264), SITE(94927)), Value((R3_62431 * 2.0))), 1))) {
continue;
}
(void)({ const Value t141968 = c2_62419; invoke(t141968, NM(54), SITE(94928), nullptr, uint32_t(0)); });
(void)({ const Value t141969 = c2_62419; const Value t141971 = get(t141969, NM(151), SITE(94929)); const double t141972 = (num(t141971) * up6_62418); set(t141969, NM(151), Value(t141972), SITE(94930)); t141972; });
Value col_62434 = ({ const Value t141973[] = {({ const Value t141974[] = {({ const Value t141975 = L2_62420; ({ const Value t141976[] = {q2_62432}; invoke(t141975, NM(229), SITE(94931), t141976, uint32_t(1)); }); }), get(L2_62420, NM(238), SITE(94932)), Value((0.2 + (z_62425 / 8000.0)))}; call(mixc12_62422, undefined, t141974, uint32_t(3)); }), listed({Value(255.0), Value(190.0), Value(110.0)}), Value(((0.55 * burn_62433) * num(get(L2_62420, NM(179), SITE(94933)))))}; call(mixc12_62422, undefined, t141973, uint32_t(3)); });
(void)({ const Value t141977 = c2_62419; invoke(t141977, NM(132), SITE(94934), nullptr, uint32_t(0)); });
(void)({ const Value t141978 = c2_62419; ({ const Value t141979[] = {Value((num(x_62429) - (R3_62431 * 0.22))), y_62430}; invoke(t141978, NM(139), SITE(94935), t141979, uint32_t(2)); }); });
(void)({ const Value t141980 = c2_62419; ({ const Value t141981[] = {Value((num(x_62429) - (R3_62431 * 0.5))), Value((num(y_62430) - (R3_62431 * 0.6))), Value((num(x_62429) - R3_62431)), Value((num(y_62430) - (R3_62431 * 1.0))), Value((num(x_62429) - R3_62431)), Value((num(y_62430) - (R3_62431 * 1.5)))}; invoke(t141980, NM(334), SITE(94936), t141981, uint32_t(6)); }); });
(void)({ const Value t141982 = c2_62419; ({ const Value t141983[] = {x_62429, Value((num(y_62430) - (R3_62431 * 1.5))), Value(R3_62431), Value(M_PI), Value(0.0)}; invoke(t141982, NM(146), SITE(94937), t141983, uint32_t(5)); }); });
(void)({ const Value t141984 = c2_62419; ({ const Value t141985[] = {add(x_62429, Value(R3_62431)), Value((num(y_62430) - R3_62431)), add(x_62429, Value((R3_62431 * 0.5))), Value((num(y_62430) - (R3_62431 * 0.6))), add(x_62429, Value((R3_62431 * 0.22))), y_62430}; invoke(t141984, NM(334), SITE(94938), t141985, uint32_t(6)); }); });
(void)({ const Value t141986 = c2_62419; invoke(t141986, NM(137), SITE(94939), nullptr, uint32_t(0)); });
(void)({ const Value t141988 = ({ const Value t141987[] = {col_62434}; call(css11_62421, undefined, t141987, uint32_t(1)); }); set(c2_62419, NM(49), t141988, SITE(94940)); t141988; });
(void)({ const Value t141989 = c2_62419; invoke(t141989, NM(134), SITE(94941), nullptr, uint32_t(0)); });
(void)({ const Value t141991 = ({ const Value t141990[] = {get(K_62414, NM(195), SITE(94942)), Value(0.4)}; call(css11_62421, undefined, t141990, uint32_t(2)); }); set(c2_62419, NM(131), t141991, SITE(94943)); t141991; });
(void)({ const double t141992 = 0.7; set(c2_62419, NM(135), Value(t141992), SITE(94944)); t141992; });
(void)({ const Value t141993 = c2_62419; invoke(t141993, NM(136), SITE(94945), nullptr, uint32_t(0)); });
if ((R3_62431 > 5.0)) {
{
(void)({ const Value t141994 = c2_62419; invoke(t141994, NM(132), SITE(94946), nullptr, uint32_t(0)); });
for (Walk t141995(listed({Value((-0.45)), Value(0.45)})); t141995.next();) { Value e_62436 = t141995.now();
{
(void)({ const Value t141996 = c2_62419; ({ const Value t141997[] = {add(x_62429, Value(((num(e_62436) * R3_62431) * 0.3))), y_62430}; invoke(t141996, NM(139), SITE(94947), t141997, uint32_t(2)); }); });
(void)({ const Value t141998 = c2_62419; ({ const Value t141999[] = {add(x_62429, Value(((num(e_62436) * R3_62431) * 1.5))), Value((num(y_62430) - (R3_62431 * 1.3))), x_62429, Value((num(y_62430) - (R3_62431 * 2.5)))}; invoke(t141998, NM(322), SITE(94948), t141999, uint32_t(4)); }); });
}
}
(void)({ const Value t142000 = c2_62419; invoke(t142000, NM(136), SITE(94949), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t142005 = ({ const Value t142001[] = {({ const Value t142002[] = {({ const Value t142003 = L2_62420; ({ const Value t142004[] = {listed({Value(110.0), Value(80.0), Value(56.0)})}; invoke(t142003, NM(229), SITE(94950), t142004, uint32_t(1)); }); }), get(L2_62420, NM(238), SITE(94951)), Value(0.2)}; call(mixc12_62422, undefined, t142002, uint32_t(3)); })}; call(css11_62421, undefined, t142001, uint32_t(1)); }); set(c2_62419, NM(49), t142005, SITE(94952)); t142005; });
(void)({ const Value t142006 = c2_62419; ({ const Value t142007[] = {Value((num(x_62429) - (R3_62431 * 0.16))), add(y_62430, Value((R3_62431 * 0.32))), Value((R3_62431 * 0.32)), Value((R3_62431 * 0.24))}; invoke(t142006, NM(235), SITE(94953), t142007, uint32_t(4)); }); });
if (((burn_62433 > 0.1) && less(get(L2_62420, NM(179), SITE(94954)), Value(0.1), 1))) {
(void)({ const Value t142008[] = {K_62414, x_62429, Value((num(y_62430) - (R3_62431 * 0.1))), Value((R3_62431 * 1.4)), listed({Value(255.0), Value(180.0), Value(90.0)}), Value((0.7 * burn_62433))}; call(G.glow2_1917, undefined, t142008, uint32_t(6)); });
}
(void)({ const Value t142009 = c2_62419; invoke(t142009, NM(61), SITE(94955), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 71207
Value w10086(const Call& c) { (void)c;   const Value l_62591 = c.fn->held_()[0];  Value e_62604 = c[0]; 
return listed({listed({listed({Value((num(element(element(l_62591, e_62604), 0.0)) - 0.8)), Value((-0.6))}), listed({add(element(element(l_62591, e_62604), 0.0), Value(0.3)), add(element(element(l_62591, e_62604), 1.0), Value(1.2))})}), listed({listed({add(element(element(l_62591, e_62604), 0.0), Value(0.8)), Value((-0.6))}), listed({Value((num(element(element(l_62591, e_62604), 0.0)) - 0.3)), add(element(element(l_62591, e_62604), 1.0), Value(1.2))})})});
}
// grapepickers 72805
Value w10211(const Call& c) { Globals& G = *now_; (void)c;     Value K_63522 = c[0]; Value q2_63523 = c[1]; Value T4_63524 = c[2]; 
Value f3_63525 = get(T4_63524, NM(134), SITE(96795));
{ double j_63527 = 0.0;
for (; (j_63527 < 4.0); (j_63527 = (j_63527 + 1.0))) {
(void)({ const Value t145127 = K_63522; ({ const Value t145128[] = {Value(({ double t145129 = (num(get(q2_63523, NM(81), SITE(96796))) - 6.0); (t145129 + (j_63527 * 3.2)); })), ({ Value t145130 = get(q2_63523, NM(74), SITE(96797)); add(t145130, Value(double(i32(j_63527) & i32(1.0)))); }), ({ Obj* t145131 = object(5); copyInto(t145131, ({ const Value t145132 = K_63522; ({ const Value t145133[] = {({ Value t145134 = get(q2_63523, NM(78), SITE(96798)); add(t145134, Value(j_63527)); })}; invoke(t145132, NM(323), SITE(96799), t145133, uint32_t(1)); }); })); t145131->put(NM(84), TX(608)); t145131->put(NM(85), Value((truthy(double(i32(j_63527) & i32(1.0))) ? (-1.0) : 1.0))); t145131->put(NM(115), Value(1.0)); t145131->put(NM(116), ({ Value t145135 = listed({TX(7226), TX(7196), TX(7338)}); element(t145135, Jmod(j_63527, 3.0)); })); Value{t145131}; })}; invoke(t145127, NM(96), SITE(96800), t145128, uint32_t(3)); }); });
} }
Value P14_63526 = ({ const Value t145136[] = {K_63522, get(T4_63524, NM(0), SITE(96801)), get(T4_63524, NM(33), SITE(96802)), get(T4_63524, NM(191), SITE(96803)), get(T4_63524, NM(196), SITE(96804))}; call(G.pen4_1916, undefined, t145136, uint32_t(5)); });
{ double e_63528 = 0.0;
for (; (e_63528 < 5.0); (e_63528 = (e_63528 + 1.0))) {
{
(void)({ const Value t145138 = P14_63526; ({ const Value t145139[] = {Value((4.6 + (Jmod(e_63528, 3.0) * 0.72))), Value((double(i32((e_63528 / 3.0)) | i32(0.0)) * 0.36)), Value(0.66), Value(0.34), ({ const Value t145140[] = {listed({Value(206.0), Value(96.0), Value(60.0)})}; call(f3_63525, undefined, t145140, uint32_t(1)); })}; invoke(t145138, NM(204), SITE(96805), t145139, uint32_t(5)); }); });
(void)({ const Value t145141 = P14_63526; ({ const Value t145142[] = {({ const Value t145143[] = {Value(double(i32(num(({ Value t145144 = get(q2_63523, NM(78), SITE(96806)); add(t145144, Value(e_63528)); }))) & i32(255.0))), Value((4.93 + (Jmod(e_63528, 3.0) * 0.72))), Value(((double(i32((e_63528 / 3.0)) | i32(0.0)) * 0.36) + 0.36)), Value(0.27), Value(0.1), Value(9.0), Value(0.3)}; call(G.blob2_1930, undefined, t145143, uint32_t(7)); }), ({ const Value t145145[] = {listed({Value(92.0), Value(60.0), Value(96.0)})}; call(f3_63525, undefined, t145145, uint32_t(1)); }), Value(false)}; invoke(t145141, NM(203), SITE(96807), t145142, uint32_t(3)); }); });
}
} }
(void)({ const Value t145146 = K_63522; ({ const Value t145147[] = {made(SHAPE(415), {TX(1653), add(get(q2_63523, NM(81), SITE(96808)), Value(10.6)), Value((-1.0)), Value(0.0), Value(3.6), TX(7339), Value(0.0), Value(1.0), Value(true)}), get(q2_63523, NM(74), SITE(96809)), Value(function(w10212, "", 1, {q2_63523, K_63522}, 2))}; invoke(t145146, NM(1442), SITE(96810), t145147, uint32_t(3)); }); });
return undefined;
}
// woolmules 72995
Value w10233(const Call& c) { Globals& G = *now_; (void)c;     Value K_63667 = c[0]; Value q2_63668 = c[1]; Value T4_63669 = c[2]; 
double dir_63670 = (less(({ const Value t145531 = T4_63669; ({ const Value t145532[] = {Value(1.0)}; invoke(t145531, NM(97), SITE(97092), t145532, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t145534 = listOf(({ const Value t145533[] = {K_63667, T4_63669, Value(0.9), Value(36.0)}; call(G.pace2_2052, undefined, t145533, uint32_t(4)); })); Value u_63671 = element(t145534, 0.0); Value a2_63672 = element(t145534, 1.0); Value f3_63673 = get(T4_63669, NM(134), SITE(97093));
(void)({ const Value t145535[] = {K_63667, a2_63672, Value(function(w10234, "", 0, {K_63667, q2_63668, Value(dir_63670), u_63671, T4_63669, f3_63673}, 2))}; call(G.faded_2053, undefined, t145535, uint32_t(3)); });
return undefined;
}
// school 73041
Value w10246(const Call& c) { Globals& G = *now_; (void)c;     Value e_63713 = c[0]; 
return ({ const Value t145615 = ({ const Value t145614[] = {e_63713}; call(G.dryDay2_2063, undefined, t145614, uint32_t(1)); }); !truthy(t145615) ? t145615 : Value(less(get(e_63713, NM(289), SITE(97144)), Value(5.0), 1)); });
}
// species 73555
Value w10280(const Call& c) { (void)c;     Value r_63835 = c[0]; 
return (less(r_63835, Value(0.4), 0) ? listed({TX(1894), Value(4.0), Value(7.0)}) : (less(r_63835, Value(0.64), 0) ? listed({TX(1836), Value(5.0), Value(9.0)}) : (less(r_63835, Value(0.84), 0) ? listed({TX(7329), Value(7.0), Value(12.0)}) : listed({TX(1665), Value(0.8), Value(1.8)}))));
}
// species 74039
Value w10295(const Call& c) { (void)c;     Value r_63852 = c[0]; 
return (less(r_63852, Value(0.66), 0) ? listed({TX(1568), Value(0.4), Value(0.9)}) : (less(r_63852, Value(0.78), 0) ? listed({TX(7329), Value(5.0), Value(11.0)}) : (less(r_63852, Value(0.92), 0) ? listed({TX(1894), Value(2.0), Value(4.0)}) : listed({TX(95), Value(0.5), Value(1.6)}))));
}
// kinds 74667
Value w10355(const Call& c) { Globals& G = *now_; (void)c;     Value R3_64017 = c[0]; 
return ({ Value t146230 = G.POOL_2105; element(t146230, (equal(get(R3_64017, NM(351), SITE(97465)), TX(16)) ? TX(26) : ({ const Value t146229 = get(R3_64017, NM(351), SITE(97463)); truthy(t146229) ? t146229 : (equal(get(R3_64017, NM(18), SITE(97464)), TX(7362)) ? TX(97) : TX(26)); }))); });
}
// baldcypress 75803
Value w10441(const Call& c) { Globals& G = *now_; (void)c;     Value s2_64340 = c[0]; 
Value bark2_64341 = listed({listed({Value((-0.075)), Value(0.0)}), listed({Value((-0.03)), Value(0.1)}), listed({Value((-0.014)), Value(0.3)}), listed({Value((-0.006)), Value(0.92)}), listed({Value(0.006), Value(0.92)}), listed({Value(0.014), Value(0.3)}), listed({Value(0.03), Value(0.1)}), listed({Value(0.075), Value(0.0)}), listed({Value(0.03), Value(0.03)}), listed({Value(0.0), Value(0.0)}), listed({Value((-0.03)), Value(0.03)})}); Value m3_64342 = listed({bark2_64341});
{ double i_64344 = 0.0;
for (; (i_64344 < 9.0); (i_64344 = (i_64344 + 1.0))) {
{
double y_64345 = (0.42 + ((0.5 * i_64344) / 8.0)); double d_64346 = (truthy(double(i32(i_64344) & i32(1.0))) ? 1.0 : (-1.0)); double w_64347 = ({ double t146809 = (0.17 - ((0.1 * i_64344) / 8.0)); (t146809 * (0.6 + (0.6 * num(({ const Value t146808[] = {s2_64340, Value(i_64344)}; call(G.hash_29, undefined, t146808, uint32_t(2)); }))))); });
(void)({ const Value t146810 = m3_64342; ({ const Value t146811[] = {({ const Value t146812[] = {Value(0.0), Value((y_64345 - 0.02)), Value((d_64346 * w_64347)), Value((y_64345 + 0.03)), Value(0.006), Value(0.003)}; call(G.stick3_1927, undefined, t146812, uint32_t(6)); })}; invoke(t146810, NM(5), SITE(97775), t146811, uint32_t(1)); }); });
(void)({ const Value t146813 = m3_64342; ({ const Value t146814[] = {({ const Value t146815[] = {Value(({ double t146816 = (num(s2_64340) * 9.0); (t146816 + i_64344); })), Value(((d_64346 * w_64347) * 0.8)), Value((y_64345 + 0.03)), Value(0.08), Value(0.03), Value(8.0), Value(0.5)}; call(G.blob2_1930, undefined, t146815, uint32_t(7)); })}; invoke(t146813, NM(5), SITE(97776), t146814, uint32_t(1)); }); });
if (less(({ const Value t146817[] = {s2_64340, Value(i_64344), Value(4.0)}; call(G.hash_29, undefined, t146817, uint32_t(3)); }), Value(0.6), 0)) {
(void)({ const Value t146818 = m3_64342; ({ const Value t146819[] = {listed({listed({Value((((d_64346 * w_64347) * 0.7) - 0.01)), Value((y_64345 + 0.01))}), listed({Value(((d_64346 * w_64347) * 0.7)), Value((y_64345 - 0.1))}), listed({Value((((d_64346 * w_64347) * 0.7) + 0.01)), Value((y_64345 + 0.01))})})}; invoke(t146818, NM(5), SITE(97777), t146819, uint32_t(1)); }); });
}
}
} }
for (Walk t146820(listed({Value((-0.13)), Value(0.1), Value(0.15)})); t146820.next();) { Value x_64348 = t146820.now();
(void)({ const Value t146821 = m3_64342; ({ const Value t146822[] = {listed({listed({Value((num(x_64348) - 0.012)), Value(0.0)}), listed({Value((num(x_64348) - 0.004)), Value(0.05)}), listed({add(x_64348, Value(0.005)), Value(0.05)}), listed({add(x_64348, Value(0.012)), Value(0.0)})})}; invoke(t146821, NM(5), SITE(97778), t146822, uint32_t(1)); }); });
}
Value g_64343 = ({ const Value t146823[] = {m3_64342}; call(G.many3_1926, undefined, t146823, uint32_t(1)); });
(void)({ const Value t146824 = bark2_64341; set(g_64343, NM(185), t146824, SITE(97779)); t146824; });
(void)({ const double t146825 = 14.0; set(g_64343, NM(1392), Value(t146825), SITE(97780)); t146825; });
(void)({ const Value t146826 = listed({listed({Value((-0.06)), Value(0.0)}), listed({Value((-0.015)), Value(0.3)}), listed({Value((-0.18)), Value(0.42)}), listed({Value((-0.15)), Value(0.66)}), listed({Value((-0.06)), Value(0.92)}), listed({Value(0.0), Value(1.0)}), listed({Value(0.07), Value(0.9)}), listed({Value(0.16), Value(0.64)}), listed({Value(0.17), Value(0.42)}), listed({Value(0.015), Value(0.3)}), listed({Value(0.06), Value(0.0)})}); set(g_64343, NM(305), t146826, SITE(97781)); t146826; });
return g_64343;
}
// cinema 76572
Value w10492(const Call& c) { Globals& G = *now_; (void)c;     Value K_64669 = c[0]; Value i_64670 = c[1]; Value T4_64671 = c[2]; 
Value P14_64672 = ({ const Value t147635[] = {K_64669, i_64670, T4_64671}; call(G.begin_2153, undefined, t147635, uint32_t(3)); }); Value mat5_64673 = ({ const Value t147636[] = {K_64669}; call(G.near6_1913, undefined, t147636, uint32_t(1)); }); const Value t147637 = K_64669; needObject(t147637); Value c2_64674 = get(t147637, NM(99), SITE(98238)); Value L2_64675 = get(t147637, NM(190), SITE(98239)); Value time_64676 = get(t147637, NM(94), SITE(98240)); Value col_64677 = ({ Value t147639 = G.NEON3_1911; element(t147639, ({ Value t147638 = G.TUBES_2148; element(t147638, Jmod(num(get(i_64670, NM(72), SITE(98241))), 3.0)); })); }); Value wall4_64678 = ({ const Value t147640[] = {({ Value t147641 = G.PASTEL_2146; element(t147641, Jmod(double(i32(num(get(i_64670, NM(72), SITE(98242)))) >> (u32(3.0) & 31)), 8.0)); })}; call(mat5_64673, undefined, t147640, uint32_t(1)); });
(void)({ const Value t147642 = P14_64672; ({ const Value t147643[] = {Value((-14.0)), Value(0.0), Value(28.0), Value(9.4), wall4_64678}; invoke(t147642, NM(204), SITE(98243), t147643, uint32_t(5)); }); });
(void)({ const Value t147644 = P14_64672; ({ const Value t147645[] = {listed({listed({Value((-5.0)), Value(9.4)}), listed({Value((-5.0)), Value(11.4)}), listed({Value((-3.0)), Value(11.4)}), listed({Value((-3.0)), Value(13.0)}), listed({Value(3.0), Value(13.0)}), listed({Value(3.0), Value(11.4)}), listed({Value(5.0), Value(11.4)}), listed({Value(5.0), Value(9.4)})}), wall4_64678}; invoke(t147644, NM(203), SITE(98244), t147645, uint32_t(2)); }); });
(void)({ const Value t147646 = P14_64672; ({ const Value t147647[] = {({ const Value t147648 = listed({Value((-12.0)), Value((-10.0)), Value((-8.0)), Value(8.0), Value(10.0), Value(12.0)}); ({ const Value t147649[] = {Value(function(w10493, "", 1, {}, 2))}; invoke(t147648, NM(41), SITE(98245), t147649, uint32_t(1)); }); }), ({ const Value t147650[] = {({ Value t147651 = G.TRIM_2147; element(t147651, Jmod(num(get(i_64670, NM(72), SITE(98246))), 5.0)); })}; call(mat5_64673, undefined, t147650, uint32_t(1)); }), Value(Jmax(1.0, (0.3 * num(get(T4_64671, NM(191), SITE(98247))))))}; invoke(t147646, NM(205), SITE(98248), t147647, uint32_t(3)); }); });
(void)({ const Value t147652 = P14_64672; ({ const Value t147653[] = {listed({listed({Value((-1.4)), Value(5.0)}), listed({Value((-1.7)), Value(19.0)}), listed({Value(0.0), Value(20.6)}), listed({Value(1.7), Value(19.0)}), listed({Value(1.4), Value(5.0)})}), ({ const Value t147654[] = {listed({Value(200.0), Value(84.0), Value(90.0)})}; call(mat5_64673, undefined, t147654, uint32_t(1)); })}; invoke(t147652, NM(203), SITE(98249), t147653, uint32_t(2)); }); });
Value t_64679 = listed({TX(38), TX(2389), TX(2390), TX(2389), TX(1750), TX(38), TX(6188)}); double n3_64680 = 7.0;
{ double e_64682 = 0.0;
for (; (e_64682 < n3_64680); (e_64682 = (e_64682 + 1.0))) {
(void)({ const Value t147656[] = {K_64669, P14_64672, element(t_64679, e_64682), Value(0.0), Value((16.9 - (e_64682 * 1.75))), Value(1.5), col_64677, Value((({ double t147657 = Jmod(std::floor((num(time_64676) * 3.0)), 24.0); (t147657 == e_64682); }) ? 0.5 : 1.0))}; call(G.neonText2_1919, undefined, t147656, uint32_t(8)); });
} }
(void)({ const Value t147658[] = {K_64669, P14_64672, listed({listed({listed({Value((-1.9)), Value(5.4)}), listed({Value((-2.1)), Value(19.2)}), listed({Value(0.0), Value(21.1)}), listed({Value(2.1), Value(19.2)}), listed({Value(1.9), Value(5.4)})})}), get(G.NEON3_1911, NM(864), SITE(98250)), Value(1.4)}; call(G.tube4_1918, undefined, t147658, uint32_t(5)); });
(void)({ const Value t147659 = P14_64672; ({ const Value t147660[] = {Value((-9.5)), Value(3.4), Value(19.0), Value(1.9), ({ const Value t147661[] = {listed({Value(240.0), Value(236.0), Value(224.0)})}; call(mat5_64673, undefined, t147661, uint32_t(1)); })}; invoke(t147659, NM(204), SITE(98251), t147660, uint32_t(5)); }); });
(void)({ const Value t147664 = ({ const Value t147662 = K_64669; ({ const Value t147663[] = {listed({Value(255.0), Value(250.0), Value(230.0)}), Value((0.8 * num(get(L2_64675, NM(179), SITE(98252)))))}; invoke(t147662, NM(188), SITE(98253), t147663, uint32_t(2)); }); }); set(c2_64674, NM(49), t147664, SITE(98254)); t147664; });
(void)({ const Value t147665 = c2_64674; ({ const Value t147666[] = {({ const Value t147667 = P14_64672; ({ const Value t147668[] = {Value((-9.3))}; invoke(t147667, NM(76), SITE(98255), t147668, uint32_t(1)); }); }), ({ const Value t147669 = P14_64672; ({ const Value t147670[] = {Value(5.1)}; invoke(t147669, NM(198), SITE(98256), t147670, uint32_t(1)); }); }), Value((18.6 * num(get(T4_64671, NM(191), SITE(98257))))), Value((1.5 * num(get(T4_64671, NM(191), SITE(98258)))))}; invoke(t147665, NM(235), SITE(98259), t147666, uint32_t(4)); }); });
(void)({ const Value t147671 = P14_64672; ({ const Value t147672[] = {({ Value t147673 = listed({TX(7459), TX(7460), TX(7461)}); element(t147673, Jmod(num(get(i_64670, NM(72), SITE(98260))), 3.0)); }), Value(0.0), Value(4.35), Value(0.74), ({ const Value t147674 = K_64669; ({ const Value t147675[] = {listed({Value(34.0), Value(36.0), Value(44.0)})}; invoke(t147674, NM(188), SITE(98261), t147675, uint32_t(1)); }); })}; invoke(t147671, NM(60), SITE(98262), t147672, uint32_t(5)); }); });
(void)({ const Value t147676 = P14_64672; ({ const Value t147677[] = {TX(7462), Value(0.0), Value(3.62), Value(0.5), ({ const Value t147678 = K_64669; ({ const Value t147679[] = {listed({Value(150.0), Value(44.0), Value(44.0)})}; invoke(t147678, NM(188), SITE(98263), t147679, uint32_t(1)); }); })}; invoke(t147676, NM(60), SITE(98264), t147677, uint32_t(5)); }); });
(void)({ const Value t147680[] = {K_64669, P14_64672, ({ const Value t147681 = global(NM(126), SITE(98265)); ({ const Value t147682[] = {made(SHAPE(9), {Value(20.0)}), Value(function(w10494, "", 2, {}, 2))}; invoke(t147681, NM(127), SITE(98266), t147682, uint32_t(2)); }); }), listed({Value(255.0), Value(226.0), Value(160.0)}), Value((0.6 + (0.4 * std::sin((num(time_64676) * 6.0))))), Value(0.5)}; call(G.lampRow_1966, undefined, t147680, uint32_t(6)); });
(void)({ const Value t147683 = P14_64672; ({ const Value t147684[] = {Value((-6.0)), Value(0.0), Value(12.0), Value(3.1), ({ const Value t147685 = K_64669; ({ const Value t147686[] = {({ const Value t147687 = K_64669; ({ const Value t147688[] = {({ const Value t147689 = L2_64675; ({ const Value t147690[] = {listed({Value(58.0), Value(52.0), Value(50.0)})}; invoke(t147689, NM(229), SITE(98267), t147690, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.8 * num(get(L2_64675, NM(179), SITE(98268)))))}; invoke(t147687, NM(189), SITE(98269), t147688, uint32_t(3)); }); })}; invoke(t147685, NM(188), SITE(98270), t147686, uint32_t(1)); }); })}; invoke(t147683, NM(204), SITE(98271), t147684, uint32_t(5)); }); });
(void)({ const Value t147691 = P14_64672; ({ const Value t147692[] = {Value((-1.2)), Value(0.0), Value(2.4), Value(2.3), ({ const Value t147693[] = {listed({Value(210.0), Value(186.0), Value(120.0)})}; call(mat5_64673, undefined, t147693, uint32_t(1)); })}; invoke(t147691, NM(204), SITE(98272), t147692, uint32_t(5)); }); });
{ double e_64685 = 0.0;
for (; (e_64685 < 4.0); (e_64685 = (e_64685 + 1.0))) {
(void)({ const Value t147695 = K_64669; ({ const Value t147696[] = {Value(({ double t147697 = (num(get(i_64670, NM(81), SITE(98273))) - 5.4); (t147697 + (e_64685 * 1.1)); })), Value((num(get(i_64670, NM(74), SITE(98274))) - 1.6)), ({ Obj* t147698 = object(2); copyInto(t147698, ({ const Value t147699 = K_64669; ({ const Value t147700[] = {Value(({ double t147701 = Jmod(num(get(i_64670, NM(72), SITE(98275))), 91.0); (t147701 + e_64685); }))}; invoke(t147699, NM(323), SITE(98276), t147700, uint32_t(1)); }); })); t147698->put(NM(85), Value(1.0)); Value{t147698}; })}; invoke(t147695, NM(96), SITE(98277), t147696, uint32_t(3)); }); });
} }
(void)({ const Value t147702[] = {K_64669, i_64670, Value((num(get(i_64670, NM(74), SITE(98278))) - 5.0)), listed({listed({Value(9.0), Value(0.0), TX(7463), Value(1.0)})})}; call(G.cars4_2156, undefined, t147702, uint32_t(4)); });
return undefined;
}
// ibis 77611
Value w10592(const Call& c) { (void)c;     Value K_65415 = c[0]; Value q2_65416 = c[1]; Value T4_65417 = c[2]; 
double n3_65418 = (4.0 + double(i32((num(({ const Value t150111 = T4_65417; ({ const Value t150112[] = {Value(1.0)}; invoke(t150111, NM(97), SITE(99783), t150112, uint32_t(1)); }); })) * 6.0)) | i32(0.0))); double dir_65419 = (less(({ const Value t150113 = T4_65417; ({ const Value t150114[] = {Value(2.0)}; invoke(t150113, NM(97), SITE(99784), t150114, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0));
{ double j_65420 = 0.0;
for (; (j_65420 < n3_65418); (j_65420 = (j_65420 + 1.0))) {
(void)({ const Value t150116 = K_65415; ({ const Value t150117[] = {TX(546), ({ Value t150123 = ({ Value t150120 = ({ Value t150118 = get(q2_65416, NM(81), SITE(99785)); add(t150118, Value(((j_65420 - (n3_65418 / 2.0)) * 0.8))); }); add(t150120, Value(((dir_65419 * 0.3) * std::sin(({ double t150119 = (num(get(K_65415, NM(94), SITE(99786))) * 0.4); (t150119 + j_65420); }))))); }); add(t150123, Value((0.4 * num(({ const Value t150121 = T4_65417; ({ const Value t150122[] = {Value((30.0 + j_65420))}; invoke(t150121, NM(97), SITE(99787), t150122, uint32_t(1)); }); }))))); }), ({ Value t150126 = get(q2_65416, NM(74), SITE(99788)); add(t150126, Value((1.6 * num(({ const Value t150124 = T4_65417; ({ const Value t150125[] = {Value((10.0 + j_65420))}; invoke(t150124, NM(97), SITE(99789), t150125, uint32_t(1)); }); }))))); }), made(SHAPE(1474), {Value(dir_65419), (less(({ const Value t150127 = T4_65417; ({ const Value t150128[] = {Value((20.0 + j_65420))}; invoke(t150127, NM(97), SITE(99790), t150128, uint32_t(1)); }); }), Value(0.8), 0) ? TX(7550) : TX(7551))})}; invoke(t150116, NM(914), SITE(99791), t150117, uint32_t(4)); }); });
} }
return undefined;
}
// fireflies 77680
Value w10600(const Call& c) { Globals& G = *now_; (void)c;     Value K_65471 = c[0]; Value q2_65472 = c[1]; Value T4_65473 = c[2]; 
const Value t150303 = K_65471; needObject(t150303); Value c2_65474 = get(t150303, NM(99), SITE(99916)); Value css11_65475 = get(t150303, NM(188), SITE(99917)); Value L2_65476 = get(t150303, NM(190), SITE(99918)); Value time_65477 = get(t150303, NM(94), SITE(99919));
if (less(get(get(K_65471, NM(91), SITE(99920)), NM(69), SITE(99921)), Value(0.3), 1)) {
return undefined;
}
{ double j_65478 = 0.0;
for (; (j_65478 < 20.0); (j_65478 = (j_65478 + 1.0))) {
{
double p_65479 = ({ double t150309 = Jpow(Jmax(0.0, std::sin(({ double t150307 = (num(time_65477) * (0.7 + (0.5 * num(({ const Value t150305 = T4_65473; ({ const Value t150306[] = {Value(j_65478)}; invoke(t150305, NM(97), SITE(99922), t150306, uint32_t(1)); }); }))))); (t150307 + (j_65478 * 2.4)); }))), 6.0); (t150309 * num(({ const Value t150308[] = {get(L2_65476, NM(179), SITE(99923)), Value(0.6), Value(0.95)}; call(G.ease_28, undefined, t150308, uint32_t(3)); }))); });
if ((p_65479 < 0.03)) {
continue;
}
Value X_65480 = ({ Value t150314 = ({ Value t150312 = get(q2_65472, NM(81), SITE(99924)); add(t150312, Value(((num(({ const Value t150310 = T4_65473; ({ const Value t150311[] = {Value((20.0 + j_65478))}; invoke(t150310, NM(97), SITE(99925), t150311, uint32_t(1)); }); })) - 0.5) * 30.0))); }); add(t150314, Value((0.8 * std::sin(({ double t150313 = (num(time_65477) * 0.5); (t150313 + j_65478); }))))); }); double z_65481 = ({ Value t150317 = get(q2_65472, NM(74), SITE(99926)); (num(t150317) - (5.0 * num(({ const Value t150315 = T4_65473; ({ const Value t150316[] = {Value((40.0 + j_65478))}; invoke(t150315, NM(97), SITE(99927), t150316, uint32_t(1)); }); })))); }); double m3_65482 = ({ Value t150318 = get(K_65471, NM(154), SITE(99928)); (num(t150318) / num(add(Value(z_65481), get(K_65471, NM(249), SITE(99929))))); }); Value x_65483 = ({ const Value t150319 = K_65471; ({ const Value t150320[] = {X_65480, Value(z_65481)}; invoke(t150319, NM(260), SITE(99930), t150320, uint32_t(2)); }); }); Value y_65484 = ({ const Value t150321 = K_65471; ({ const Value t150322[] = {({ Value t150327 = add(({ const Value t150323 = get(K_65471, NM(62), SITE(99931)); ({ const Value t150324[] = {X_65480, Value(z_65481)}; invoke(t150323, NM(6), SITE(99932), t150324, uint32_t(2)); }); }), Value(0.5)); add(t150327, Value((2.0 * num(({ const Value t150325 = T4_65473; ({ const Value t150326[] = {Value((60.0 + j_65478))}; invoke(t150325, NM(97), SITE(99933), t150326, uint32_t(1)); }); }))))); }), Value(z_65481)}; invoke(t150321, NM(261), SITE(99934), t150322, uint32_t(2)); }); });
(void)({ const Value t150328[] = {K_65471, x_65483, y_65484, Value(5.0), listed({Value(210.0), Value(255.0), Value(120.0)}), Value((0.5 * p_65479))}; call(G.glow2_1917, undefined, t150328, uint32_t(6)); });
(void)({ const Value t150330 = ({ const Value t150329[] = {listed({Value(236.0), Value(255.0), Value(170.0)}), Value(p_65479)}; call(css11_65475, undefined, t150329, uint32_t(2)); }); set(c2_65474, NM(49), t150330, SITE(99935)); t150330; });
(void)({ const Value t150331 = c2_65474; ({ const Value t150332[] = {Value((num(x_65483) - 0.8)), Value((num(y_65484) - 0.8)), Value(1.6), Value(1.6)}; invoke(t150331, NM(235), SITE(99936), t150332, uint32_t(4)); }); });
(void)({ m3_65482; undefined; });
}
} }
return undefined;
}
// function 79315
Value w10699(const Call& c) { (void)c;     Value x_66099 = c[0]; 
return listed({listed({x_66099, Value(0.0)}), listed({x_66099, Value(3.4)})});
}
// shellpickers 80029
Value w10777(const Call& c) { Globals& G = *now_; (void)c;     Value K_66634 = c[0]; Value q2_66635 = c[1]; Value T4_66636 = c[2]; 
(void)({ const Value t153818 = K_66634; ({ const Value t153819[] = {get(q2_66635, NM(81), SITE(101815)), get(q2_66635, NM(74), SITE(101816)), ({ Obj* t153820 = object(5); copyInto(t153820, ({ const Value t153821 = K_66634; ({ const Value t153822[] = {get(q2_66635, NM(78), SITE(101817))}; invoke(t153821, NM(323), SITE(101818), t153822, uint32_t(1)); }); })); t153820->put(NM(84), TX(608)); t153820->put(NM(85), Value(1.0)); t153820->put(NM(115), Value(1.0)); t153820->put(NM(116), TX(7343)); Value{t153820}; })}; invoke(t153818, NM(96), SITE(101819), t153819, uint32_t(3)); }); });
(void)({ const Value t153823 = K_66634; ({ const Value t153824[] = {add(get(q2_66635, NM(81), SITE(101820)), Value(2.4)), add(get(q2_66635, NM(74), SITE(101821)), Value(1.0)), ({ Obj* t153825 = object(3); copyInto(t153825, ({ const Value t153826 = K_66634; ({ const Value t153827[] = {add(get(q2_66635, NM(78), SITE(101822)), Value(1.0))}; invoke(t153826, NM(323), SITE(101823), t153827, uint32_t(1)); }); })); t153825->put(NM(85), Value((-1.0))); t153825->put(NM(84), TX(940)); Value{t153825}; })}; invoke(t153823, NM(96), SITE(101824), t153824, uint32_t(3)); }); });
(void)({ const Value t153828 = K_66634; ({ const Value t153829[] = {add(get(q2_66635, NM(81), SITE(101825)), Value(4.0)), get(q2_66635, NM(74), SITE(101826)), ({ Obj* t153830 = object(4); copyInto(t153830, ({ const Value t153831 = K_66634; ({ const Value t153832[] = {add(get(q2_66635, NM(78), SITE(101827)), Value(2.0))}; invoke(t153831, NM(323), SITE(101828), t153832, uint32_t(1)); }); })); t153830->put(NM(107), Value(0.6)); t153830->put(NM(84), TX(608)); t153830->put(NM(85), Value((-1.0))); Value{t153830}; })}; invoke(t153828, NM(96), SITE(101829), t153829, uint32_t(3)); }); });
Value P14_66637 = ({ const Value t153833[] = {K_66634, T4_66636}; call(G.S0_2259, undefined, t153833, uint32_t(2)); }); Value f3_66638 = get(T4_66636, NM(134), SITE(101830));
(void)({ const Value t153834 = P14_66637; ({ const Value t153835[] = {listed({listed({Value(4.7), Value(0.0)}), listed({Value(4.62), Value(0.3)}), listed({Value(5.0), Value(0.3)}), listed({Value(4.92), Value(0.0)})}), ({ const Value t153836[] = {listed({Value(226.0), Value(84.0), Value(72.0)})}; call(f3_66638, undefined, t153836, uint32_t(1)); })}; invoke(t153834, NM(203), SITE(101831), t153835, uint32_t(2)); }); });
{ double e_66639 = 0.0;
for (; (e_66639 < 8.0); (e_66639 = (e_66639 + 1.0))) {
(void)({ const Value t153838 = P14_66637; ({ const Value t153839[] = {Value(({ double t153842 = ((-3.0) + (e_66639 * 0.5)); (t153842 + (num(({ const Value t153840 = T4_66636; ({ const Value t153841[] = {Value(e_66639)}; invoke(t153840, NM(97), SITE(101832), t153841, uint32_t(1)); }); })) * 0.3)); })), Value(0.05), Value(0.06), ({ const Value t153843[] = {(truthy(double(i32(e_66639) & i32(1.0))) ? listed({Value(240.0), Value(214.0), Value(196.0)}) : listed({Value(214.0), Value(170.0), Value(150.0)}))}; call(f3_66638, undefined, t153843, uint32_t(1)); }), Value(false)}; invoke(t153838, NM(207), SITE(101833), t153839, uint32_t(5)); }); });
} }
return undefined;
}
// function 80634
Value w10846(const Call& c) { (void)c;     Value e_66964 = c[0]; 
return Value((less(get(e_66964, NM(301), SITE(102289)), Value(90.0), 1) && less(get(e_66964, NM(301), SITE(102290)), Value(300.0), 0)));
}
// function 80817
Value w10856(const Call& c) { Globals& G = *now_; (void)c;     Value e_66973 = c[0]; 
return ({ const Value t154651 = ({ const Value t154650[] = {e_66973}; call(G.day15_2292, undefined, t154650, uint32_t(1)); }); !truthy(t154651) ? t154651 : Value(less(get(get(e_66973, NM(91), SITE(102297)), NM(70), SITE(102298)), Value(14.0), 1)); });
}
// function 81307
Value w10888(const Call& c) { (void)c;     Value e_67005 = c[0]; 
return Value(less(get(get(e_67005, NM(91), SITE(102333)), NM(69), SITE(102334)), Value(0.3), 0));
}
// airAt 81879
Value w10933(const Call& c) { Globals& G = *now_; (void)c;     Value w_67145 = c[0]; Value s2_67146 = c[1]; 
return Value(!!truthy(({ const Value t154882[] = {w_67145, s2_67146}; call(G.roofOver_2342, undefined, t154882, uint32_t(2)); })));
}
// css2 81935
Value w10943(const Call& c) { (void)c;     Value q2_67191 = c[0]; Value t154947 = c[1]; if (t154947.undef()) t154947 = Value(1.0); Value a2_67192 = t154947; 
return glue({TX(73), Value(double(i32(num(element(q2_67191, 0.0))) | i32(0.0))), TX(25), Value(double(i32(num(element(q2_67191, 1.0))) | i32(0.0))), TX(25), Value(double(i32(num(element(q2_67191, 2.0))) | i32(0.0))), TX(25), (less(a2_67192, Value(0.004), 0) ? Value(0.0) : ({ const Value t154948 = Value(num(a2_67192)); ({ const Value t154949[] = {Value(3.0)}; invoke(t154948, NM(145), SITE(102566), t154949, uint32_t(1)); }); })), TX(74)});
}
// line 81994
Value w10952(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_67218 = c[0]; Value v_67219 = c[1]; Value t155003 = c[2]; if (t155003.undef()) t155003 = Value(0.0); Value w_67220 = t155003; Value t155004 = c[3]; if (t155004.undef()) t155004 = Value(1.0); Value a2_67221 = t155004; 
(void)({ const Value t155005 = self; ({ const Value t155006[] = {l_67218}; invoke(t155005, NM(202), SITE(102606), t155006, uint32_t(1)); }); });
if (truthy(v_67219)) {
(void)({ Value t155012 = get(self, NM(99), SITE(102610)); ({ const Value t155011 = (!truthy(({ const Value t155009 = global(NM(126), SITE(102608)); ({ const Value t155010[] = {v_67219}; invoke(t155009, NM(1505), SITE(102609), t155010, uint32_t(1)); }); })) ? v_67219 : ({ const Value t155007 = self; ({ const Value t155008[] = {v_67219, a2_67221}; invoke(t155007, NM(524), SITE(102607), t155008, uint32_t(2)); }); })); set(t155012, NM(131), t155011, SITE(102611)); t155011; }); });
} else {
(void)({ const Value t155013 = self; ({ const Value t155014[] = {(equal(a2_67221, Value(1.0)) ? Value(0.34) : a2_67221)}; invoke(t155013, NM(196), SITE(102612), t155014, uint32_t(1)); }); });
}
(void)({ Value t155016 = get(self, NM(99), SITE(102614)); ({ const double t155015 = Jmax(num(w_67220), (0.8 * num(get(self, NM(1723), SITE(102613))))); set(t155016, NM(135), Value(t155015), SITE(102615)); t155015; }); });
(void)({ const Value t155017 = get(self, NM(99), SITE(102616)); invoke(t155017, NM(136), SITE(102617), nullptr, uint32_t(0)); });
return undefined;
}
// windows 82031
Value w10956(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x02_67242 = c[0]; Value x12_67243 = c[1]; Value y02_67244 = c[2]; Value y12_67245 = c[3]; Value dx_67246 = c[4]; Value dy_67247 = c[5]; Value fw_67248 = c[6]; Value fh_67249 = c[7]; Value sd_67250 = c[8]; Value t155066 = c[9]; if (t155066.undef()) t155066 = Value(0.62); Value share6_67251 = t155066; Value t155067 = c[10]; if (t155067.undef()) t155067 = G.WARM17_2357; Value tint4_67252 = t155067; 
const Value t155068 = self; needObject(t155068); Value c2_67253 = get(t155068, NM(99), SITE(102644)); Value px3_67254 = get(t155068, NM(1723), SITE(102645)); double nx_67255 = Jmax(1.0, std::floor(((num(x12_67243) - num(x02_67242)) / num(dx_67246)))); double ny_67256 = Jmax(1.0, std::floor(((num(y12_67245) - num(y02_67244)) / num(dy_67247)))); double gx_67257 = ((num(x12_67243) - num(x02_67242)) / nx_67255); double gy_67258 = ((num(y12_67245) - num(y02_67244)) / ny_67256); double w_67259 = ({ double t155069 = (gx_67257 * num(fw_67248)); Jmax(t155069, (0.9 * num(px3_67254))); }); double h4_67260 = ({ double t155070 = (gy_67258 * num(fh_67249)); Jmax(t155070, (0.8 * num(px3_67254))); }); Value sets2_67261 = listed({Value(array()), Value(array()), Value(array())});
(void)({ h4_67260; undefined; });
{ double j_67262 = 0.0;
for (; (j_67262 < ny_67256); (j_67262 = (j_67262 + 1.0))) {
{
Value floor9_67263 = ({ const Value t155072[] = {sd_67250, Value(31.0), Value(j_67262)}; call(G.hash_29, undefined, t155072, uint32_t(3)); });
{ double i_67264 = 0.0;
for (; (i_67264 < nx_67255); (i_67264 = (i_67264 + 1.0))) {
{
Value r_67265 = ({ const Value t155074[] = {sd_67250, Value(i_67264), Value(j_67262)}; call(G.hash_29, undefined, t155074, uint32_t(3)); }); bool lit6_67266 = less(r_67265, Value((num(share6_67251) * (less(floor9_67263, Value(0.16), 0) ? 0.2 : (less(floor9_67263, Value(0.84), 1) ? 1.45 : 1.0)))), 0);
(void)({ const Value t155076 = element(sets2_67261, (lit6_67266 ? (less(({ const Value t155075[] = {sd_67250, Value((i_67264 + 90.0)), Value(j_67262)}; call(G.hash_29, undefined, t155075, uint32_t(3)); }), Value(0.24), 0) ? 1.0 : 0.0) : 2.0)); ({ const Value t155077[] = {Value(i_67264), Value(j_67262)}; invoke(t155076, NM(5), SITE(102646), t155077, uint32_t(2)); }); });
}
} }
}
} }
{ double k_67267 = 0.0;
for (; (k_67267 < 3.0); (k_67267 = (k_67267 + 1.0))) {
{
Value l_67268 = element(sets2_67261, k_67267);
if (!truthy(lengthOf(l_67268, SITE(102647)))) {
continue;
}
(void)({ const Value t155079 = c2_67253; invoke(t155079, NM(132), SITE(102648), nullptr, uint32_t(0)); });
{ double e_67269 = 0.0;
for (; ({ double t155081 = e_67269; less(Value(t155081), lengthOf(l_67268, SITE(102649)), 0); }); (void)(e_67269 = (e_67269 + 2.0))) {
(void)({ const Value t155082 = c2_67253; ({ const Value t155083[] = {Value((num(add(x02_67242, Value((num(add(element(l_67268, e_67269), Value(0.5))) * gx_67257)))) - (w_67259 / 2.0))), Value((num(add(y02_67244, Value((num(add(element(l_67268, (e_67269 + 1.0)), Value(0.5))) * gy_67258)))) - (h4_67260 / 2.0))), Value(w_67259), Value(h4_67260)}; invoke(t155082, NM(227), SITE(102650), t155083, uint32_t(4)); }); });
} }
(void)({ const Value t155087 = ((k_67267 == 2.0) ? ({ const Value t155084[] = {(truthy(get(self, NM(86), SITE(102651))) ? listed({Value(16.0), Value(22.0), Value(32.0)}) : listed({Value(58.0), Value(76.0), Value(90.0)})), Value(0.9)}; call(G.css2_2355, undefined, t155084, uint32_t(2)); }) : ({ const Value t155085 = self; ({ const Value t155086[] = {(truthy(k_67267) ? G.COOL_2358 : tint4_67252), Value((truthy(get(self, NM(86), SITE(102652))) ? 0.92 : 0.9)), Value(0.34)}; invoke(t155085, NM(171), SITE(102653), t155086, uint32_t(3)); }); })); set(c2_67253, NM(49), t155087, SITE(102654)); t155087; });
(void)({ const Value t155088 = c2_67253; invoke(t155088, NM(134), SITE(102655), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// a 83296
Value w11111(const Call& c) { (void)c;   const Value d_67984 = c.fn->held_()[0];  Value z_67987 = c[0]; 
return Value((({ Value t156642 = get(d_67984, NM(1027), SITE(103457)); (num(t156642) - f11110(z_67987, d_67984)); }) + 14.0));
}
// KIOSK 83687
Value w11123(const Call& c) { Globals& G = *now_; (void)c;     Value B8_68012 = c[0]; Value w_68013 = c[1]; Value h4_68014 = c[2]; Value sd_68015 = c[3]; 
Value q2_68016 = ({ Value t156671 = listed({listed({Value(196.0), Value(98.0), Value(62.0)}), listed({Value(92.0), Value(128.0), Value(148.0)}), listed({Value(110.0), Value(140.0), Value(104.0)})}); element(t156671, Jmod(num(sd_68015), 3.0)); });
(void)({ const Value t156672 = B8_68012; ({ const Value t156673[] = {Value(((-num(w_68013)) / 2.0)), Value(0.0), w_68013, Value(1.1), q2_68016}; invoke(t156672, NM(204), SITE(103489), t156673, uint32_t(5)); }); });
(void)({ const Value t156674 = B8_68012; ({ const Value t156675[] = {Value((((-num(w_68013)) / 2.0) + 0.1)), Value(1.1), Value((num(w_68013) - 0.2)), Value(1.2), ({ const Value t156676 = B8_68012; ({ const Value t156677[] = {G.WARM17_2357, Value(0.95), Value(0.4)}; invoke(t156676, NM(171), SITE(103490), t156677, uint32_t(3)); }); }), Value(0.5)}; invoke(t156674, NM(204), SITE(103491), t156675, uint32_t(6)); }); });
(void)({ const Value t156678 = B8_68012; ({ const Value t156679[] = {listed({listed({Value((((-num(w_68013)) / 2.0) - 0.5)), Value(2.3)}), listed({Value(((-num(w_68013)) / 2.0)), Value(2.9)}), listed({Value((num(w_68013) / 2.0)), Value(2.9)}), listed({Value(((num(w_68013) / 2.0) + 0.5)), Value(2.3)})}), element(G.STONE3_2364, 2.0)}; invoke(t156678, NM(203), SITE(103492), t156679, uint32_t(2)); }); });
{ double i_68017 = 0.0;
for (; (i_68017 < 6.0); (i_68017 = (i_68017 + 1.0))) {
(void)({ const Value t156681 = B8_68012; ({ const Value t156682[] = {Value(({ double t156684 = (((-num(w_68013)) / 2.0) + 0.4); (t156684 + (({ double t156683 = i_68017; (t156683 * (num(w_68013) - 0.8)); }) / 5.0)); })), Value(1.25), Value(0.16), ({ Value t156685 = listed({listed({Value(226.0), Value(120.0), Value(50.0)}), listed({Value(196.0), Value(60.0), Value(50.0)}), listed({Value(230.0), Value(190.0), Value(80.0)}), listed({Value(120.0), Value(150.0), Value(70.0)})}); element(t156685, double(i32(num(add(Value(i_68017), sd_68015))) & i32(3.0))); })}; invoke(t156681, NM(207), SITE(103493), t156682, uint32_t(4)); }); });
} }
(void)({ const Value t156686 = B8_68012; ({ const Value t156687[] = {({ Value t156688 = listed({TX(7731), TX(7732), TX(6207)}); element(t156688, Jmod(num(sd_68015), 3.0)); }), Value(0.0), Value(2.42), Value(0.38), (truthy(get(B8_68012, NM(86), SITE(103494))) ? listed({Value(255.0), Value(240.0), Value(210.0)}) : listed({Value(60.0), Value(60.0), Value(60.0)}))}; invoke(t156686, NM(60), SITE(103495), t156687, uint32_t(5)); }); });
return undefined;
}
// function 85736
Value w11202(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_68272 = c.fn->held_()[0]; const Value K_68271 = c.fn->held_()[1];   
Value s2_68273 = add(get(q2_68272, NM(169), SITE(103817)), Value(40.0));
{ double i_68274 = 0.0;
for (; (i_68274 < 1500.0); (i_68274 = (i_68274 + 1.0)), (void)(s2_68273 = add(s2_68273, Value(100.0)))) {
if (truthy(({ const Value t157258[] = {get(K_68271, NM(90), SITE(103818)), s2_68273}; call(G.roofOver_2342, undefined, t157258, uint32_t(2)); }))) {
return add(add(TX(7755), Value(Jmax(1.0, Jround((({ Value t157259 = s2_68273; (num(t157259) - num(get(q2_68272, NM(169), SITE(103819)))); }) / 1000.0))))), TX(7756));
}
} }
return TX(26);
}
// function 87045
Value w11287(const Call& c) { (void)c;   const Value s2_68788 = c.fn->held_()[0];  Value h4_68792 = c[0]; 
return Value((({ double t158766 = (num(s2_68788) - 170.0); less(Value(t158766), get(h4_68792, NM(100), SITE(104690)), 1); }) && ({ Value t158767 = add(s2_68788, Value(170.0)); less(t158767, get(h4_68792, NM(169), SITE(104691)), 0); })));
}
// function 87494
Value w11317(const Call& c) { (void)c;     Value __68907 = c[0]; Value e_68908 = c[1]; 
return Value((Jmod(num(e_68908), 2.0) == 0.0));
}
// B5 87995
Value w11360(const Call& c) { (void)c;     Value w_69206 = c[0]; Value d_69207 = c[1]; Value h4_69208 = c[2]; Value m3_69209 = restArgs(c, 3); 
return made(SHAPE(1636), {listed({w_69206, d_69207, h4_69208}), m3_69209});
}
// pen5 88295
Value w11377(const Call& c) { Globals& G = *now_; (void)c;     Value K_69272 = c[0]; Value x_69273 = c[1]; Value y_69274 = c[2]; Value m3_69275 = c[3]; Value ink_69276 = c[4]; Value dir_69277 = c[5]; 
Value P14_69278 = ({ const Value t159927[] = {K_69272, x_69273, y_69274, m3_69275, ({ const Value t159930 = ink_69276; !t159930.none() ? t159930 : ({ const Value t159928 = K_69272; ({ const Value t159929[] = {get(K_69272, NM(195), SITE(105397)), Value(0.6)}; invoke(t159928, NM(188), SITE(105398), t159929, uint32_t(2)); }); }); }), dir_69277}; call(G.pen4_1916, undefined, t159927, uint32_t(6)); });
(void)({ const Value t159931 = Value(function(w11378, "", 5, {m3_69275, K_69272, P14_69278}, 2)); set(P14_69278, NM(60), t159931, SITE(105399)); t159931; });
return P14_69278;
}
// function 89850
Value w11501(const Call& c) { Globals& G = *now_; (void)c;   const Value K_69919 = c.fn->held_()[0]; const Value P14_69920 = c.fn->held_()[1]; const Value G14_69923 = c.fn->held_()[2]; const double n3_69926 = num(c.fn->held_()[3]); const Value X_69924 = c.fn->held_()[4];   
return ({ const Value t160994[] = {K_69919, P14_69920, Value(0.0), Value((num(G14_69923) * 0.5)), Value(n3_69926), X_69924}; call(G.oldshop_2719, undefined, t160994, uint32_t(6)); });
}
// goes 90696
Value w11530(const Call& c) { Globals& G = *now_; (void)c;     Value K_70067 = c[0]; Value X_70068 = c[1]; Value z_70069 = c[2]; Value seed2_70070 = c[3]; Value len_70071 = c[4]; Value v_70072 = c[5]; Value t161224 = c[6]; if (t161224.undef()) t161224 = Value(object()); Value o_70073 = t161224; Value f3_70074 = c[7]; 
double dir_70075 = (less(({ const Value t161225[] = {seed2_70070, Value(31.0)}; call(G.hash_29, undefined, t161225, uint32_t(2)); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t161228 = listOf(({ const Value t161226[] = {get(K_70067, NM(94), SITE(106005)), v_70072, len_70071, Value((num(({ const Value t161227[] = {seed2_70070, Value(32.0)}; call(G.hash_29, undefined, t161227, uint32_t(2)); })) * num(len_70071))), Value(4.0)}; call(G.way_2690, undefined, t161226, uint32_t(5)); })); Value u_70076 = element(t161228, 0.0); Value a2_70077 = element(t161228, 1.0); Value k_70078 = ({ const Value t161229 = K_70067; ({ const Value t161230[] = {seed2_70070}; invoke(t161229, NM(323), SITE(106006), t161230, uint32_t(1)); }); });
if (less(a2_70077, Value(0.02), 0)) {
return undefined;
}
Value c2_70079 = get(K_70067, NM(99), SITE(106007)); Value g_70080 = get(c2_70079, NM(151), SITE(106008));
(void)({ const double t161231 = (num(g_70080) * num(a2_70077)); set(c2_70079, NM(151), Value(t161231), SITE(106009)); t161231; });
if (truthy(f3_70074)) {
(void)({ const Value t161232[] = {add(X_70068, Value((dir_70075 * num(u_70076)))), Value(dir_70075), u_70076}; call(f3_70074, undefined, t161232, uint32_t(3)); });
} else {
(void)({ const Value t161233 = K_70067; ({ const Value t161234[] = {add(X_70068, Value((dir_70075 * num(u_70076)))), z_70069, ({ Obj* t161235 = object(4); copyInto(t161235, k_70078); t161235->put(NM(85), Value(dir_70075)); t161235->put(NM(79), Value(((num(u_70076) / 0.72) * M_PI))); copyInto(t161235, o_70073); Value{t161235}; })}; invoke(t161233, NM(96), SITE(106010), t161234, uint32_t(3)); }); });
}
(void)({ const Value t161236 = g_70080; set(c2_70079, NM(151), t161236, SITE(106011)); t161236; });
return undefined;
}
// teafactory 91768
Value w11575(const Call& c) { Globals& G = *now_; (void)c;     Value K_70435 = c[0]; Value i_70436 = c[1]; Value T4_70437 = c[2]; 
Value P14_70438 = ({ const Value t162214[] = {K_70435, T4_70437}; call(G.at6_2743, undefined, t162214, uint32_t(2)); }); Value f3_70439 = ({ const Value t162215[] = {K_70435}; call(G.near6_1913, undefined, t162215, uint32_t(1)); }); Value s2_70440 = get(i_70436, NM(72), SITE(106518));
(void)({ const Value t162216 = P14_70438; ({ const Value t162217[] = {Value((-13.0)), Value(0.0), Value(26.0), Value(6.0), ({ const Value t162218[] = {listed({Value(226.0), Value(224.0), Value(214.0)})}; call(f3_70439, undefined, t162218, uint32_t(1)); })}; invoke(t162216, NM(204), SITE(106519), t162217, uint32_t(5)); }); });
(void)({ const Value t162219 = P14_70438; ({ const Value t162220[] = {listed({listed({Value((-13.6)), Value(5.9)}), listed({Value(0.0), Value(10.0)}), listed({Value(13.6), Value(5.9)})}), ({ const Value t162221[] = {listed({Value(92.0), Value(130.0), Value(98.0)})}; call(f3_70439, undefined, t162221, uint32_t(1)); })}; invoke(t162219, NM(203), SITE(106520), t162220, uint32_t(2)); }); });
(void)({ const Value t162222 = P14_70438; ({ const Value t162223[] = {Value((-2.0)), Value(9.0), Value(4.0), Value(2.0), ({ const Value t162224[] = {listed({Value(200.0), Value(204.0), Value(200.0)})}; call(f3_70439, undefined, t162224, uint32_t(1)); })}; invoke(t162222, NM(204), SITE(106521), t162223, uint32_t(5)); }); });
(void)({ const Value t162225 = P14_70438; ({ const Value t162226[] = {Value((-11.0)), Value(0.6), Value(8.0), Value(3.0), ({ const Value t162227[] = {listed({Value(84.0), Value(96.0), Value(100.0)})}; call(f3_70439, undefined, t162227, uint32_t(1)); })}; invoke(t162225, NM(204), SITE(106522), t162226, uint32_t(5)); }); });
(void)({ const Value t162228 = P14_70438; ({ const Value t162229[] = {Value(2.0), Value(0.0), Value(6.0), Value(4.2), ({ const Value t162230[] = {listed({Value(110.0), Value(118.0), Value(116.0)})}; call(f3_70439, undefined, t162230, uint32_t(1)); })}; invoke(t162228, NM(204), SITE(106523), t162229, uint32_t(5)); }); });
(void)({ const Value t162231 = P14_70438; ({ const Value t162232[] = {TX(7816), Value((-7.0)), Value(4.2), Value(1.3), ({ const Value t162233[] = {listed({Value(52.0), Value(104.0), Value(62.0)})}; call(f3_70439, undefined, t162233, uint32_t(1)); })}; invoke(t162231, NM(60), SITE(106524), t162232, uint32_t(5)); }); });
if (truthy(({ const Value t162239 = ({ const Value t162234 = G.WHEN_2632; ({ const Value t162235[] = {({ const Value t162236[] = {K_70435}; call(G.dayOf2_2627, undefined, t162236, uint32_t(1)); })}; invoke(t162234, NM(1619), SITE(106525), t162235, uint32_t(1)); }); }); truthy(t162239) ? t162239 : Value((less(({ const Value t162237[] = {K_70435}; call(G.dayOf2_2627, undefined, t162237, uint32_t(1)); }), Value(104.0), 1) && less(({ const Value t162238[] = {K_70435}; call(G.dayOf2_2627, undefined, t162238, uint32_t(1)); }), Value(280.0), 0))); }))) {
(void)({ const Value t162240[] = {K_70435, P14_70438, Value(0.0), Value(11.0), Value(1.2), Value(9.0), Value(0.7), s2_70440}; call(G.steam_2688, undefined, t162240, uint32_t(8)); });
}
(void)({ const Value t162241[] = {K_70435, add(get(i_70436, NM(81), SITE(106526)), Value(11.0)), Value((num(get(i_70436, NM(74), SITE(106527))) - 3.0)), TX(2203), Value((-1.0)), s2_70440}; call(G.park3_2746, undefined, t162241, uint32_t(6)); });
(void)({ const Value t162242[] = {K_70435, P14_70438, listed({listed({Value(17.0), Value(6.0), TX(2213)}), listed({Value((-17.0)), Value(8.0), TX(2170)})}), s2_70440}; call(G.trees_2748, undefined, t162242, uint32_t(4)); });
return undefined;
}
// busstop 92650
Value w11659(const Call& c) { Globals& G = *now_; (void)c;     Value K_70991 = c[0]; Value q2_70992 = c[1]; Value T4_70993 = c[2]; 
Value P14_70994 = ({ const Value t163800[] = {K_70991, T4_70993}; call(G.at7_2782, undefined, t163800, uint32_t(2)); }); Value f3_70995 = ({ const Value t163801[] = {K_70991}; call(G.near6_1913, undefined, t163801, uint32_t(1)); }); bool hut8_70996 = (less(({ const Value t163802 = T4_70993; ({ const Value t163803[] = {Value(1.0)}; invoke(t163802, NM(97), SITE(107338), t163803, uint32_t(1)); }); }), Value(0.55), 0) && less(get(q2_70992, NM(74), SITE(107339)), Value(52.0), 0));
(void)({ const Value t163804 = P14_70994; ({ const Value t163805[] = {listed({listed({Value((-2.15)), Value(0.0)}), listed({Value((-2.06)), Value(0.14)}), listed({Value((-1.54)), Value(0.14)}), listed({Value((-1.45)), Value(0.0)})}), ({ const Value t163806[] = {listed({Value(150.0), Value(150.0), Value(146.0)})}; call(f3_70995, undefined, t163806, uint32_t(1)); })}; invoke(t163804, NM(203), SITE(107340), t163805, uint32_t(2)); }); });
(void)({ const Value t163807 = P14_70994; ({ const Value t163808[] = {listed({listed({listed({Value((-1.8)), Value(0.0)}), listed({Value((-1.8)), Value(2.2)})})}), ({ const Value t163809[] = {listed({Value(190.0), Value(192.0), Value(190.0)})}; call(f3_70995, undefined, t163809, uint32_t(1)); }), Value(Jmax(1.2, (0.08 * num(get(P14_70994, NM(191), SITE(107341))))))}; invoke(t163807, NM(205), SITE(107342), t163808, uint32_t(3)); }); });
(void)({ const Value t163810 = P14_70994; ({ const Value t163811[] = {Value((-1.8)), Value(2.35), Value(0.32), ({ const Value t163812[] = {listed({Value(226.0), Value(110.0), Value(44.0)})}; call(f3_70995, undefined, t163812, uint32_t(1)); })}; invoke(t163810, NM(207), SITE(107343), t163811, uint32_t(4)); }); });
(void)({ const Value t163813 = P14_70994; ({ const Value t163814[] = {Value((-1.8)), Value(2.35), Value(0.24), ({ const Value t163815[] = {listed({Value(244.0), Value(244.0), Value(238.0)})}; call(f3_70995, undefined, t163815, uint32_t(1)); }), Value(false)}; invoke(t163813, NM(207), SITE(107344), t163814, uint32_t(5)); }); });
(void)({ const Value t163816 = P14_70994; ({ const Value t163817[] = {TX(7851), Value((-1.8)), Value(2.27), Value(0.2), ({ const Value t163818[] = {listed({Value(60.0), Value(60.0), Value(64.0)})}; call(f3_70995, undefined, t163818, uint32_t(1)); })}; invoke(t163816, NM(60), SITE(107345), t163817, uint32_t(5)); }); });
(void)({ const Value t163819 = P14_70994; ({ const Value t163820[] = {Value((-2.05)), Value(1.2), Value(0.5), Value(0.6), ({ const Value t163821[] = {listed({Value(240.0), Value(240.0), Value(234.0)})}; call(f3_70995, undefined, t163821, uint32_t(1)); })}; invoke(t163819, NM(204), SITE(107346), t163820, uint32_t(5)); }); });
if (hut8_70996) {
{
(void)({ const Value t163822 = P14_70994; ({ const Value t163823[] = {Value((-1.0)), Value(0.0), Value(3.6), Value(2.2), ({ const Value t163824[] = {listed({Value(150.0), Value(124.0), Value(96.0)})}; call(f3_70995, undefined, t163824, uint32_t(1)); })}; invoke(t163822, NM(204), SITE(107347), t163823, uint32_t(5)); }); });
(void)({ const Value t163825 = P14_70994; ({ const Value t163826[] = {Value((-0.7)), Value(0.1), Value(3.0), Value(1.9), ({ const Value t163827[] = {listed({Value(92.0), Value(78.0), Value(64.0)})}; call(f3_70995, undefined, t163827, uint32_t(1)); }), Value(false)}; invoke(t163825, NM(204), SITE(107348), t163826, uint32_t(6)); }); });
(void)({ const Value t163828 = P14_70994; ({ const Value t163829[] = {Value((-0.6)), Value(0.42), Value(2.8), Value(0.1), ({ const Value t163830[] = {listed({Value(170.0), Value(140.0), Value(104.0)})}; call(f3_70995, undefined, t163830, uint32_t(1)); })}; invoke(t163828, NM(204), SITE(107349), t163829, uint32_t(5)); }); });
(void)({ const Value t163831 = P14_70994; ({ const Value t163832[] = {listed({listed({Value((-1.4)), Value(2.15)}), listed({Value((-1.1)), Value(2.7)}), listed({Value(2.7), Value(2.7)}), listed({Value(3.0), Value(2.15)})}), ({ const Value t163833[] = {listed({Value(110.0), Value(130.0), Value(140.0)})}; call(f3_70995, undefined, t163833, uint32_t(1)); })}; invoke(t163831, NM(203), SITE(107350), t163832, uint32_t(2)); }); });
}
} else {
(void)({ const Value t163834 = P14_70994; ({ const Value t163835[] = {listed({listed({listed({Value((-0.6)), Value(0.45)}), listed({Value(1.6), Value(0.45)})}), listed({listed({Value((-0.4)), Value(0.0)}), listed({Value((-0.4)), Value(0.45)})}), listed({listed({Value(1.4), Value(0.0)}), listed({Value(1.4), Value(0.45)})})}), ({ const Value t163836[] = {listed({Value(120.0), Value(150.0), Value(190.0)})}; call(f3_70995, undefined, t163836, uint32_t(1)); }), Value(Jmax(1.4, (0.08 * num(get(P14_70994, NM(191), SITE(107351))))))}; invoke(t163834, NM(205), SITE(107352), t163835, uint32_t(3)); }); });
}
Value t_70997 = ({ const Value t163837[] = {K_70991}; call(G.hourOf_2628, undefined, t163837, uint32_t(1)); });
if (((less(t_70997, Value(5.5), 1) && less(t_70997, Value(22.0), 0)) && less(({ const Value t163838 = T4_70993; ({ const Value t163839[] = {Value(2.0)}; invoke(t163838, NM(97), SITE(107353), t163839, uint32_t(1)); }); }), Value(0.7), 0))) {
(void)({ const Value t163840 = K_70991; ({ const Value t163841[] = {add(get(q2_70992, NM(81), SITE(107354)), Value(0.4)), Value((num(get(q2_70992, NM(74), SITE(107355))) - 0.1)), ({ Obj* t163842 = object(3); copyInto(t163842, ({ const Value t163843 = K_70991; ({ const Value t163844[] = {get(q2_70992, NM(78), SITE(107356))}; invoke(t163843, NM(323), SITE(107357), t163844, uint32_t(1)); }); })); t163842->put(NM(84), TX(847)); t163842->put(NM(85), Value((-1.0))); Value{t163842}; })}; invoke(t163840, NM(96), SITE(107358), t163841, uint32_t(3)); }); });
}
return undefined;
}
// potplants 93087
Value w11707(const Call& c) { Globals& G = *now_; (void)c;     Value K_71324 = c[0]; Value q2_71325 = c[1]; Value T4_71326 = c[2]; 
Value P14_71327 = ({ const Value t164834[] = {K_71324, T4_71326}; call(G.at7_2782, undefined, t164834, uint32_t(2)); }); Value f3_71328 = ({ const Value t164835[] = {K_71324}; call(G.near6_1913, undefined, t164835, uint32_t(1)); }); double n3_71329 = 6.0; Value d_71330 = ({ const Value t164836[] = {K_71324}; call(G.dayOf2_2627, undefined, t164836, uint32_t(1)); });
(void)({ const Value t164837 = T4_71326; ({ const Value t164838[] = {get(T4_71326, NM(0), SITE(107937)), get(T4_71326, NM(33), SITE(107938)), Value(1.7)}; invoke(t164837, NM(281), SITE(107939), t164838, uint32_t(3)); }); });
{ double e_71331 = 0.0;
for (; (e_71331 < n3_71329); (e_71331 = (e_71331 + 1.0))) {
{
double a2_71332 = ((e_71331 - ((n3_71329 - 1.0) / 2.0)) * 0.55); double h4_71333 = (0.5 + (0.6 * num(({ const Value t164840[] = {get(q2_71325, NM(78), SITE(107940)), Value(e_71331)}; call(G.hash_29, undefined, t164840, uint32_t(2)); }))));
(void)({ const Value t164841 = P14_71327; ({ const Value t164842[] = {Value((a2_71332 - 0.16)), Value(0.0), Value(0.32), Value(0.28), ({ const Value t164843[] = {({ Value t164846 = listed({listed({Value(170.0), Value(100.0), Value(72.0)}), listed({Value(110.0), Value(120.0), Value(130.0)}), listed({Value(206.0), Value(200.0), Value(188.0)})}); element(t164846, ({ const Value t164844[] = {({ Value t164845 = get(q2_71325, NM(78), SITE(107941)); add(t164845, Value(e_71331)); }), Value(3.0)}; call(G.mod2_2693, undefined, t164844, uint32_t(2)); })); })}; call(f3_71328, undefined, t164843, uint32_t(1)); })}; invoke(t164841, NM(204), SITE(107942), t164842, uint32_t(5)); }); });
(void)({ const Value t164847 = P14_71327; ({ const Value t164848[] = {({ const Value t164849[] = {({ Value t164850 = get(q2_71325, NM(78), SITE(107943)); add(t164850, Value(e_71331)); }), Value(a2_71332), Value((0.28 + (h4_71333 * 0.5))), Value(0.26), Value((h4_71333 * 0.5)), Value(10.0), Value(0.3)}; call(G.blob2_1930, undefined, t164849, uint32_t(7)); }), ({ const Value t164851[] = {({ Value t164852 = listed({listed({Value(84.0), Value(120.0), Value(62.0)}), listed({Value(104.0), Value(136.0), Value(72.0)}), listed({Value(70.0), Value(104.0), Value(60.0)})}); element(t164852, Jmod(e_71331, 3.0)); })}; call(f3_71328, undefined, t164851, uint32_t(1)); }), Value(less(get(P14_71327, NM(191), SITE(107944)), Value(12.0), 1))}; invoke(t164847, NM(203), SITE(107945), t164848, uint32_t(3)); }); });
if ((less(({ const Value t164853[] = {get(q2_71325, NM(78), SITE(107946)), Value(e_71331), Value(4.0)}; call(G.hash_29, undefined, t164853, uint32_t(3)); }), Value(0.6), 0) && less(get(K_71324, NM(300), SITE(107947)), Value(0.3), 0))) {
{ double k_71334 = 0.0;
for (; (k_71334 < 4.0); (k_71334 = (k_71334 + 1.0))) {
(void)({ const Value t164855 = P14_71327; ({ const Value t164856[] = {Value((a2_71332 + (0.28 * (num(({ const Value t164857[] = {get(q2_71325, NM(78), SITE(107948)), Value(e_71331), Value((k_71334 + 5.0))}; call(G.hash_29, undefined, t164857, uint32_t(3)); })) - 0.5)))), Value((0.28 + (h4_71333 * (0.25 + (0.5 * num(({ const Value t164858[] = {get(q2_71325, NM(78), SITE(107949)), Value(e_71331), Value((k_71334 + 9.0))}; call(G.hash_29, undefined, t164858, uint32_t(3)); }))))))), Value(0.055), ({ const Value t164859[] = {((less(d_71330, Value(154.0), 1) && less(d_71330, Value(206.0), 0)) ? listed({Value(120.0), Value(130.0), Value(206.0)}) : ((less(d_71330, Value(200.0), 1) && less(d_71330, Value(260.0), 0)) ? listed({Value(140.0), Value(90.0), Value(190.0)}) : ({ Value t164860 = listed({listed({Value(226.0), Value(90.0), Value(120.0)}), listed({Value(240.0), Value(200.0), Value(80.0)}), listed({Value(240.0), Value(236.0), Value(230.0)})}); element(t164860, Jmod(k_71334, 3.0)); })))}; call(f3_71328, undefined, t164859, uint32_t(1)); }), Value(false)}; invoke(t164855, NM(207), SITE(107950), t164856, uint32_t(5)); }); });
} }
}
}
} }
return undefined;
}
// function 93342
Value w11734(const Call& c) { (void)c;   const Value P14_71507 = c.fn->held_()[0]; const Value W6_71509 = c.fn->held_()[1]; const Value f3_71508 = c.fn->held_()[2];  const Value t165411 = listOf(c[0]); Value t_71515 = element(t165411, 0.0); Value e_71516 = element(t165411, 1.0); 
(void)({ const Value t165412 = P14_71507; ({ const Value t165413[] = {Value(((-1.2) + (num(e_71516) * 0.86))), Value(2.94), Value(0.72), Value(0.72), W6_71509}; invoke(t165412, NM(204), SITE(108294), t165413, uint32_t(5)); }); });
(void)({ const Value t165414 = P14_71507; ({ const Value t165415[] = {t_71515, Value(((-0.84) + (num(e_71516) * 0.86))), Value(3.08), Value(0.5), ({ const Value t165416[] = {listed({Value(16.0), Value(112.0), Value(72.0)})}; call(f3_71508, undefined, t165416, uint32_t(1)); })}; invoke(t165414, NM(60), SITE(108295), t165415, uint32_t(5)); }); });
return undefined;
}
// lanternrow 93471
Value w11751(const Call& c) { Globals& G = *now_; (void)c;     Value K_71614 = c[0]; Value q2_71615 = c[1]; Value T4_71616 = c[2]; 
Value P14_71617 = ({ const Value t165659[] = {K_71614, T4_71616}; call(G.at7_2782, undefined, t165659, uint32_t(2)); }); double n3_71618 = 7.0; Value w_71619 = ({ const Value t165660[] = {listed({TX(2141), TX(2105), TX(2133), TX(26)}), ({ const Value t165661 = T4_71616; ({ const Value t165662[] = {Value(1.0)}; invoke(t165661, NM(97), SITE(108411), t165662, uint32_t(1)); }); })}; call(G.pickOf2_2694, undefined, t165660, uint32_t(2)); });
(void)({ const Value t165663 = P14_71617; ({ const Value t165664[] = {listed({listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-6.0)), Value(3.4)})}), listed({listed({Value(6.0), Value(0.0)}), listed({Value(6.0), Value(3.4)})}), ({ const Value t165665 = global(NM(126), SITE(108412)); ({ const Value t165666[] = {made(SHAPE(9), {Value(13.0)}), Value(function(w11752, "", 2, {}, 2))}; invoke(t165665, NM(127), SITE(108413), t165666, uint32_t(2)); }); })}), ({ const Value t165668 = ({ const Value t165667[] = {K_71614}; call(G.near6_1913, undefined, t165667, uint32_t(1)); }); ({ const Value t165669[] = {listed({Value(110.0), Value(90.0), Value(70.0)})}; call(t165668, undefined, t165669, uint32_t(1)); }); }), Value(1.1)}; invoke(t165663, NM(205), SITE(108414), t165664, uint32_t(3)); }); });
{ double e_71622 = 0.0;
for (; (e_71622 < n3_71618); (e_71622 = (e_71622 + 1.0))) {
{
double a2_71623 = ((-5.2) + ((e_71622 * 10.4) / (n3_71618 - 1.0))); double y_71624 = (3.3 - (0.5 * std::sin((((a2_71623 + 6.0) / 12.0) * M_PI))));
(void)({ const Value t165671[] = {K_71614, P14_71617, Value(a2_71623), Value((y_71624 - 0.5)), Value(0.55), Value(0.8), w_71619, (less(({ const Value t165672 = T4_71616; ({ const Value t165673[] = {Value(2.0)}; invoke(t165672, NM(97), SITE(108415), t165673, uint32_t(1)); }); }), Value(0.5), 0) ? ({ 0.0; undefined; }) : listed({Value(240.0), Value(232.0), Value(210.0)})), (less(({ const Value t165674 = T4_71616; ({ const Value t165675[] = {Value(2.0)}; invoke(t165674, NM(97), SITE(108416), t165675, uint32_t(1)); }); }), Value(0.5), 0) ? ({ 0.0; undefined; }) : listed({Value(60.0), Value(36.0), Value(30.0)}))}; call(G.chochin_2652, undefined, t165671, uint32_t(9)); });
}
} }
return undefined;
}
// tools 96050
Value w11950(const Call& c) { (void)c;     Value sc_72531 = c[0]; Value L2_72532 = c[1]; Value at11_72533 = c[2]; Value out7_72534 = c[3]; 
Value a2_72535 = Value(function(w11951, "a2", 3, {sc_72531, out7_72534, at11_72533}, 2));
return made(SHAPE(1794), {a2_72535, Value(function(w11953, "flat", 5, {L2_72532, a2_72535, sc_72531, out7_72534, at11_72533}, 2)), Value(function(w11954, "box", 7, {L2_72532, a2_72535, sc_72531, out7_72534, at11_72533}, 2))});
}
// share5 96557
Value w12002(const Call& c) { Globals& G = *now_; (void)c;     Value t_72778 = c[0]; Value s2_72779 = c[1]; 
double v_72780 = G.BORE_2964;
for (Walk t167645(get(t_72778, NM(1348), SITE(109769))); t167645.next();) { Value h4_72781 = t167645.now();
(void)(v_72780 = ({ double t167651 = v_72780; Jmax(t167651, num(({ const Value t167646[] = {Value(G.BORE_2964), ({ Value t167647 = G.SHARE2_2963; element(t167647, get(h4_72781, NM(9), SITE(109770))); }), Value(({ Value t167650 = ({ const Value t167648[] = {Value((num(s2_72779) - num(get(h4_72781, NM(100), SITE(109771))))), Value((-26.0)), Value(60.0)}; call(G.ease_28, undefined, t167648, uint32_t(3)); }); (num(t167650) * num(({ const Value t167649[] = {Value((num(get(h4_72781, NM(169), SITE(109772))) - num(s2_72779))), Value((-26.0)), Value(60.0)}; call(G.ease_28, undefined, t167649, uint32_t(3)); }))); }))}; call(G.mix_26, undefined, t167646, uint32_t(3)); }))); }));
}
return Value(v_72780);
}
// function 96747
Value w12058(const Call& c) { (void)c;     Value f3_72990 = c[0]; 
return add(get(f3_72990, NM(1630), SITE(110046)), Value(0.8));
}
// Q 96933
Value f12104(Value x02_73252, Value x12_73253, double y02_73254, double y12_73255, Value col_73256, Value L2_73178, Value pt_73180, Value p_73249, Value s2_73250) { Globals& G = *now_; 
return ({ const Value t168438 = L2_73178; ({ const Value t168439[] = {({ const Value t168440[] = {p_73249, x02_73252, Value(y02_73254)}; call(pt_73180, undefined, t168440, uint32_t(3)); }), ({ const Value t168441[] = {p_73249, x12_73253, Value(y02_73254)}; call(pt_73180, undefined, t168441, uint32_t(3)); }), ({ const Value t168442[] = {p_73249, x12_73253, Value(y12_73255)}; call(pt_73180, undefined, t168442, uint32_t(3)); }), ({ const Value t168443[] = {p_73249, x02_73252, Value(y12_73255)}; call(pt_73180, undefined, t168443, uint32_t(3)); }), ({ const Value t168444[] = {col_73256, s2_73250}; call(G.dim3_2958, undefined, t168444, uint32_t(2)); }), Value(18.0)}; invoke(t168438, NM(1588), SITE(110207), t168439, uint32_t(6)); }); });
}
// molten 97155
Value w12172(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_73596 = c[0]; Value h4_73597 = c[1]; Value Q_73598 = c[2]; Value l_73599 = c[3]; const Value t168830 = c[4]; needObject(t168830); Value z_73600 = get(t168830, NM(74), SITE(110470)); 
const Value t168831 = k_73596; needObject(t168831); Value F6_73601 = get(t168831, NM(247), SITE(110471)); Value pt_73602 = get(t168831, NM(2903), SITE(110472)); Value band5_73603 = get(t168831, NM(537), SITE(110473)); Value o_73604 = Value(function(w12173, "o", 1, {Q_73598, z_73600, self}, 2)); Value m3_73605 = ({ const Value t168832 = l_73599; ({ const Value t168833[] = {Value(function(w12174, "", 1, {h4_73597}, 2))}; invoke(t168832, NM(4), SITE(110474), t168833, uint32_t(1)); }); });
if (less(lengthOf(m3_73605, SITE(110475)), Value(2.0), 0)) {
return undefined;
}
(void)({ const Value t168834[] = {m3_73605, Value(function(w12175, "", 1, {o_73604}, 2)), Value(0.1), Value(function(w12176, "", 1, {o_73604}, 2)), Value(0.1), listed({Value(255.0), Value(176.0), Value(84.0)}), Value(2.0)}; call(band5_73603, undefined, t168834, uint32_t(7)); });
(void)({ const Value t168835[] = {m3_73605, Value(function(w12177, "", 1, {o_73604}, 2)), Value(0.16), Value(function(w12178, "", 1, {o_73604}, 2)), Value(0.16), listed({Value(255.0), Value(240.0), Value(190.0)}), Value(2.0)}; call(band5_73603, undefined, t168835, uint32_t(7)); });
for (Walk t168836(listed({Value((-3.6)), Value(3.6)})); t168836.next();) { Value e_73612 = t168836.now();
{
(void)({ const Value t168837[] = {m3_73605, Value(function(w12179, "", 1, {o_73604, e_73612}, 2)), Value((-0.3)), Value(function(w12180, "", 1, {o_73604, e_73612}, 2)), Value(0.9), listed({Value(120.0), Value(84.0), Value(60.0)}), get(self, NM(2911), SITE(110476))}; call(band5_73603, undefined, t168837, uint32_t(7)); });
(void)({ const Value t168838[] = {m3_73605, Value(function(w12181, "", 1, {o_73604, e_73612}, 2)), Value(0.9), Value(function(w12182, "", 1, {o_73604, e_73612}, 2)), Value(0.9), listed({Value(96.0), Value(82.0), Value(74.0)}), get(self, NM(2911), SITE(110477))}; call(band5_73603, undefined, t168838, uint32_t(7)); });
}
}
if (truthy(get(self, NM(59), SITE(110478)))) {
{ double i_73617 = 0.0;
for (; ({ double t168840 = (i_73617 + 1.0); less(Value(t168840), lengthOf(m3_73605, SITE(110479)), 0); }); (i_73617 = (i_73617 + 1.0))) {
{
Value f3_73618 = ({ const Value t168841[] = {element(m3_73605, i_73617)}; call(F6_73601, undefined, t168841, uint32_t(1)); }); Value g_73619 = ({ const Value t168842[] = {element(m3_73605, (i_73617 + 1.0))}; call(F6_73601, undefined, t168842, uint32_t(1)); });
(void)({ const Value t168843 = self; ({ const Value t168844[] = {({ const Value t168845[] = {f3_73618, ({ const Value t168846[] = {f3_73618}; call(o_73604, undefined, t168846, uint32_t(1)); }), Value(0.0)}; call(pt_73602, undefined, t168845, uint32_t(3)); }), ({ const Value t168847[] = {g_73619, ({ const Value t168848[] = {g_73619}; call(o_73604, undefined, t168848, uint32_t(1)); }), Value(0.0)}; call(pt_73602, undefined, t168847, uint32_t(3)); }), ({ const Value t168849[] = {g_73619, ({ const Value t168850[] = {g_73619}; call(o_73604, undefined, t168850, uint32_t(1)); }), Value(26.0)}; call(pt_73602, undefined, t168849, uint32_t(3)); }), ({ const Value t168851[] = {f3_73618, ({ const Value t168852[] = {f3_73618}; call(o_73604, undefined, t168852, uint32_t(1)); }), Value(26.0)}; call(pt_73602, undefined, t168851, uint32_t(3)); }), listed({Value(255.0), Value(140.0), Value(60.0)}), Value(0.42), Value(0.42), Value(0.0), Value(0.0)}; invoke(t168843, NM(805), SITE(110480), t168844, uint32_t(9)); }); });
}
} }
}
return undefined;
}
// A3 97172
Value f12184(Value d_73638, Value o_73639, Value y_73640, Value pt_73631, Value f3_73632, Value side7_73635, double last3_73633) { 
Value p_73641 = ({ const Value t168875[] = {f3_73632, Value((num(side7_73635) * (last3_73633 - num(o_73639)))), y_73640}; call(pt_73631, undefined, t168875, uint32_t(3)); });
return listed({({ Value t168876 = element(p_73641, 0.0); add(t168876, Value((num(get(f3_73632, NM(86), SITE(110495))) * num(d_73638)))); }), element(p_73641, 1.0), Value(({ Value t168877 = element(p_73641, 2.0); (num(t168877) - (num(get(f3_73632, NM(99), SITE(110496))) * num(d_73638))); }))});
}
// Y 97480
Value f12238(double y_73906, double h4_73886, double q2_73883, Value d_73880) { 
return add(Value(((h4_73886 - y_73906) / q2_73883)), get(d_73880, NM(1023), SITE(110902)));
}
// rightAt 100129
Value w12386(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_74487 = c[0]; Value z_74488 = c[1]; 
return ({ Value t170441 = get(self, NM(32), SITE(111741)); Value t170442 = get(self, NM(62), SITE(111742)); f679(t170441, t170442, X_74487, z_74488, get(self, NM(291), SITE(111743))); });
}
// right_ 100136
Value w12388(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_74492 = c[0]; Value z_74493 = c[1]; 
Value H5_74494 = ({ const Value t170447 = get(self, NM(32), SITE(111748)); ({ const Value t170448[] = {X_74492}; invoke(t170447, NM(338), SITE(111749), t170448, uint32_t(1)); }); });
return (less(z_74493, Value(53.0), 3) ? ({ const Value t170449 = self; ({ const Value t170450[] = {X_74492, z_74493}; invoke(t170449, NM(2939), SITE(111750), t170450, uint32_t(2)); }); }) : (less(z_74493, Value(45.0), 2) ? Value((num(H5_74494) - 0.06)) : ({ const Value t170451[] = {H5_74494, ({ const Value t170452 = self; ({ const Value t170453[] = {X_74492, Value(53.0)}; invoke(t170452, NM(2939), SITE(111751), t170453, uint32_t(2)); }); }), Value(((num(z_74493) - 45.0) / 8.0))}; call(G.mix_26, undefined, t170451, uint32_t(3)); })));
}
// function 100336
Value w12427(const Call& c) { (void)c;   const double k2_74721 = num(c.fn->held_()[0]);  Value v_74722 = c[0]; 
return Value((num(v_74722) * k2_74721));
}
// w 100633
double f12484(Value X_74999, Value q2_74993) { Globals& G = *now_; 
return ({ Value t171457 = get(G.BAY_786, NM(263), SITE(112603)); (num(t171457) * ({ Value t171456 = ({ const Value t171452[] = {X_74999, get(q2_74993, NM(100), SITE(112604)), ({ Value t171453 = get(q2_74993, NM(100), SITE(112605)); add(t171453, get(G.BAY_786, NM(304), SITE(112606))); })}; call(G.ease_28, undefined, t171452, uint32_t(3)); }); Jmin(num(t171456), (1.0 - num(({ const Value t171454[] = {X_74999, Value(({ Value t171455 = get(q2_74993, NM(169), SITE(112607)); (num(t171455) - num(get(G.BAY_786, NM(304), SITE(112608)))); })), get(q2_74993, NM(169), SITE(112609))}; call(G.ease_28, undefined, t171454, uint32_t(3)); })))); })); });
}
// constructor 101241
Value w12582(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_75632 = c[0]; Value world_75633 = c[1]; 
(void)({ const Value t172681 = gl_75632; set(self, NM(278), t172681, SITE(113962)); t172681; });
(void)({ const Value t172682 = world_75633; set(self, NM(32), t172682, SITE(113963)); t172682; });
(void)({ const Value t172687 = ({ const Value t172685 = ({ const Value t172683 = global(NM(30), SITE(113964)); ({ const Value t172684[] = {TX(303)}; invoke(t172683, NM(591), SITE(113965), t172684, uint32_t(1)); }); }); ({ const Value t172686[] = {TX(304), made(SHAPE(279), {Value(true)})}; invoke(t172685, NM(592), SITE(113966), t172686, uint32_t(2)); }); }); set(self, NM(99), t172687, SITE(113967)); t172687; });
(void)({ const Value t172688 = Value(array()); set(self, NM(107), t172688, SITE(113968)); t172688; });
(void)({ const double t172689 = 0.0; set(self, NM(2457), Value(t172689), SITE(113969)); t172689; });
return self;
}
// function 102682
Value w12646(const Call& c) { (void)c;   const double g_75914 = num(c.fn->held_()[0]);  Value t_75915 = c[0]; 
return Value((num(t_75915) / g_75914));
}
// back 103068
Value w12686(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76074 = c[0]; 
(void)({ const Value t173699[] = {P14_76074, TX(8023)}; call(G.line5_3185, undefined, t173699, uint32_t(2)); });
(void)({ const Value t173700 = P14_76074; ({ const Value t173701[] = {({ const Value t173702[] = {Value(58.0), Value(30.0), Value(74.0), Value(32.0), Value(2.5)}; call(G.pan_3164, undefined, t173702, uint32_t(5)); }), TX(1400), Value(0.75)}; invoke(t173700, NM(154), SITE(114740), t173701, uint32_t(3)); }); });
(void)({ const Value t173703 = P14_76074; ({ const Value t173704[] = {({ const Value t173705[] = {Value(21.0), Value(58.0), Value(30.0), Value(62.0), Value(3.0)}; call(G.pan_3164, undefined, t173705, uint32_t(5)); }), TX(2304)}; invoke(t173703, NM(154), SITE(114741), t173704, uint32_t(2)); }); });
(void)({ const Value t173706 = P14_76074; ({ const Value t173707[] = {({ const Value t173708[] = {Value(56.0), Value(33.0), Value(68.0), Value(36.0), Value(1.0)}; call(G.bx_3162, undefined, t173708, uint32_t(5)); }), TX(8024)}; invoke(t173706, NM(169), SITE(114742), t173707, uint32_t(2)); }); });
(void)({ const Value t173709[] = {P14_76074, listed({listed({Value(65.0), Value(66.0)}), listed({Value(82.4), Value(67.0)}), listed({Value(81.0), Value(91.0)}), listed({Value(70.0), Value(93.5)})}), TX(8025), Value(true), Value(2.4), TX(8024)}; call(G.lam_5878, undefined, t173709, uint32_t(6)); });
(void)({ const Value t173710 = P14_76074; ({ const Value t173711[] = {TX(1405), ({ const Value t173712[] = {Value((-10.0)), Value(137.4), Value(10.0), Value(139.4), Value(0.8)}; call(G.bx_3162, undefined, t173712, uint32_t(5)); })}; invoke(t173710, NM(217), SITE(114743), t173711, uint32_t(2)); }); });
(void)({ const Value t173713 = P14_76074; ({ const Value t173714[] = {({ const Value t173715[] = {Value((-9.0)), Value(74.8), Value(9.0), Value(76.6), Value(0.8)}; call(G.bx_3162, undefined, t173715, uint32_t(5)); }), TX(1408), Value(0.7)}; invoke(t173713, NM(154), SITE(114744), t173714, uint32_t(3)); }); });
return undefined;
}
// vents 103837
Value w12743(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76216 = c[0]; Value x02_76217 = c[1]; Value x12_76218 = c[2]; Value y02_76219 = c[3]; Value y12_76220 = c[4]; Value n3_76221 = c[5]; Value t174472 = c[6]; if (t174472.undef()) t174472 = TX(1408); Value col_76222 = t174472; 
Value d_76223 = ({ const Value t174473[] = {x02_76217, y02_76219, x12_76218, y12_76220, Value(1.5)}; call(G.bx_3162, undefined, t174473, uint32_t(5)); });
(void)({ const Value t174474 = P14_76216; ({ const Value t174475[] = {d_76223, TX(2304), Value(0.55)}; invoke(t174474, NM(154), SITE(114956), t174475, uint32_t(3)); }); });
{ double i_76224 = 0.0;
for (; less(Value(i_76224), n3_76221, 0); (i_76224 = (i_76224 + 1.0))) {
{
Value y_76225 = ({ const Value t174477[] = {({ const Value t174478[] = {y02_76219, y12_76220, Value(((i_76224 + 0.5) / num(n3_76221)))}; call(G.I_3160, undefined, t174478, uint32_t(3)); })}; call(G.N4_3159, undefined, t174477, uint32_t(1)); });
(void)({ const Value t174479 = P14_76216; ({ const Value t174480[] = {glue({TX(2295), add(x02_76217, Value(1.5)), TX(25), y_76225, TX(2296), Value((num(x12_76218) - 1.5)), TX(25), y_76225}), Value(1.3), col_76222, Value(0.9)}; invoke(t174479, NM(156), SITE(114957), t174480, uint32_t(4)); }); });
}
} }
return undefined;
}
// nose 104943
Value w12830(const Call& c) { (void)c;   const Value q2_76393 = c.fn->held_()[0];  Value P14_76394 = c[0]; 
(void)({ Value t175751 = get(q2_76393, NM(81), SITE(115304)); f4061(P14_76394, t175751, get(q2_76393, NM(2439), SITE(115305))); });
return undefined;
}
// lamps 105555
Value w12873(const Call& c) { Globals& G = *now_; (void)c;     Value P15_76500 = c[0]; 
(void)({ Value t176292 = ({ const Value t176291[] = {listed({Value(56.0), Value(78.0), Value(4.0)}), listed({Value(84.0), Value(80.0), Value(5.0)}), listed({Value(87.0), Value(106.0), Value(7.0)}), listed({Value(60.0), Value(102.0), Value(4.0)})}; call(G.pp_3161, undefined, t176291, uint32_t(4)); }); f4036(P15_76500, t176292, Value(78.0), Value(106.0), Value(70.0), Value(91.0), 7.0, listed({Value(150.0), Value(162.0), Value(168.0)})); });
(void)({ const Value t176293 = P15_76500; ({ const Value t176294[] = {TX(1711), ({ const Value t176295[] = {listed({Value(82.0), Value(80.0), Value(2.0)}), listed({Value(90.0), Value(82.0), Value(3.0)}), listed({Value(89.0), Value(106.0), Value(4.0)}), listed({Value(86.0), Value(104.0), Value(2.0)})}; call(G.pp_3161, undefined, t176295, uint32_t(4)); })}; invoke(t176293, NM(217), SITE(115473), t176294, uint32_t(2)); }); });
return undefined;
}
// nose 105908
Value w12903(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76578 = c[0]; 
{ double x_76579 = 14.0;
for (; (x_76579 < 116.0); (void)(x_76579 = (x_76579 + 25.0))) {
(void)({ const Value t176637 = P14_76578; ({ const Value t176638[] = {glue({TX(2295), Value(x_76579), TX(8204), ({ const Value t176639[] = {Value((x_76579 * 1.07))}; call(G.N4_3159, undefined, t176639, uint32_t(1)); }), TX(8205)}), Value(3.0), TX(1400), Value(0.8)}; invoke(t176637, NM(1709), SITE(115583), t176638, uint32_t(4)); }); });
} }
(void)({ const Value t176640 = P14_76578; ({ const Value t176641[] = {({ const Value t176642[] = {Value((-127.0)), Value(291.0), Value(127.0), Value(300.0), Value(1.0)}; call(G.bx_3162, undefined, t176642, uint32_t(5)); }), TX(1339)}; invoke(t176640, NM(154), SITE(115584), t176641, uint32_t(2)); }); });
return undefined;
}
// vannose 105972
Value w12910(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76590 = c[0]; 
(void)({ const Value t176713 = P14_76590; ({ const Value t176714[] = {({ const Value t176715[] = {Value((-114.0)), Value(100.0), Value(114.0), Value(107.0)}; call(G.bx_3162, undefined, t176715, uint32_t(4)); }), TX(2349), Value(0.9)}; invoke(t176713, NM(154), SITE(115606), t176714, uint32_t(3)); }); });
(void)({ const Value t176716[] = {P14_76590, ({ const Value t176717[] = {Value(140.0), Value(92.0), Value(214.0), Value(84.0), Value(12.0), Value(0.0), Value(1.6)}; call(G.pan_3164, undefined, t176717, uint32_t(7)); }), Value(140.0), Value(214.0), Value(2.4)}; call(G.one5_3205, undefined, t176716, uint32_t(5)); });
(void)({ const Value t176718 = P14_76590; ({ const Value t176719[] = {TX(8209), Value(2.6), TX(1408), Value(1.0)}; invoke(t176718, NM(1709), SITE(115607), t176719, uint32_t(4)); }); });
Value d_76591 = ({ const Value t176720[] = {Value(50.0), Value(66.0), Value(112.0), Value(60.0), Value(10.0), Value(0.0), Value(1.0)}; call(G.pan_3164, undefined, t176720, uint32_t(7)); });
(void)({ const Value t176721 = P14_76590; ({ const Value t176722[] = {d_76591, Value(0.7), TX(2299), Value(0.7)}; invoke(t176721, NM(156), SITE(115608), t176722, uint32_t(4)); }); });
(void)({ const Value t176723 = P14_76590; ({ const Value t176724[] = {d_76591, Value(50.0), Value(112.0), listed({listed({Value(0.0), TX(1408), Value(0.16)}), listed({Value(1.0), TX(1551), Value(0.14)})})}; invoke(t176723, NM(192), SITE(115609), t176724, uint32_t(4)); }); });
(void)({ const Value t176725 = P14_76590; ({ const Value t176726[] = {({ const Value t176727[] = {Value(36.0), Value(74.0), Value(44.0), Value(78.0), Value(1.0)}; call(G.bx_3162, undefined, t176727, uint32_t(5)); }), TX(2304)}; invoke(t176725, NM(169), SITE(115610), t176726, uint32_t(2)); }); });
(void)({ const Value t176728 = P14_76590; ({ const Value t176729[] = {({ const Value t176730[] = {Value(100.0), Value(78.0), Value(108.0), Value(82.0), Value(1.0)}; call(G.bx_3162, undefined, t176730, uint32_t(5)); }), TX(1591)}; invoke(t176728, NM(169), SITE(115611), t176729, uint32_t(2)); }); });
(void)({ const Value t176731 = P14_76590; ({ const Value t176732[] = {({ const Value t176733[] = {Value(94.0), Value(238.0), Value(102.0), Value(242.0), Value(1.0)}; call(G.bx_3162, undefined, t176733, uint32_t(5)); }), TX(1591)}; invoke(t176731, NM(169), SITE(115612), t176732, uint32_t(2)); }); });
(void)({ const Value t176734[] = {P14_76590}; call(G.drawbar_3258, undefined, t176734, uint32_t(1)); });
return undefined;
}
// nose 106039
Value w12916(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76609 = c[0]; 
(void)({ Value t176800 = ({ const Value t176799[] = {listed({Value(42.0), Value(60.0), Value(3.0)}), listed({Value(72.0), Value(62.0), Value(5.0)}), listed({Value(77.4), Value(75.0), Value(6.0)}), listed({Value(48.0), Value(74.0), Value(4.0)})}; call(G.pp_3161, undefined, t176799, uint32_t(4)); }); f4036(P14_76609, t176800, Value(60.0), Value(75.0), Value(57.0), Value(67.6), 5.6, listed({Value(104.0), Value(116.0), Value(123.0)})); });
(void)({ const Value t176801 = P14_76609; ({ const Value t176802[] = {TX(1711), ({ const Value t176803[] = {listed({Value(72.0), Value(62.0), Value(2.0)}), listed({Value(79.0), Value(65.0), Value(3.0)}), listed({Value(77.6), Value(75.0), Value(3.0)}), listed({Value(73.4), Value(74.4), Value(2.0)})}; call(G.pp_3161, undefined, t176803, uint32_t(4)); })}; invoke(t176801, NM(217), SITE(115632), t176802, uint32_t(2)); }); });
Value d_76610 = ({ const Value t176804[] = {Value(58.0), Value(34.0), Value(67.0), Value(38.0), Value(3.0), Value(0.4), Value(0.8)}; call(G.pan_3164, undefined, t176804, uint32_t(7)); });
(void)({ const Value t176805[] = {P14_76609, d_76610, Value(58.0), Value(67.0)}; call(G.hole2_3187, undefined, t176805, uint32_t(4)); });
(void)({ const Value t176806[] = {P14_76609, Value(59.0), Value(67.0), Value(2.0), Value(34.0), Value(37.0)}; call(G.slats_3186, undefined, t176806, uint32_t(6)); });
(void)({ const Value t176807[] = {P14_76609, ({ const Value t176808[] = {Value(27.0), Value(40.0), Value(34.0), Value(44.0), Value(3.0)}; call(G.pan_3164, undefined, t176808, uint32_t(5)); }), Value(27.0), Value(34.0)}; call(G.hole2_3187, undefined, t176807, uint32_t(4)); });
(void)({ const Value t176809 = P14_76609; ({ const Value t176810[] = {({ const Value t176811[] = {Value(24.0), Value(30.0), Value(30.0), Value(40.0), Value(1.0)}; call(G.bx_3162, undefined, t176811, uint32_t(5)); }), TX(2304)}; invoke(t176809, NM(169), SITE(115633), t176810, uint32_t(2)); }); });
(void)({ const Value t176812 = P14_76609; ({ const Value t176813[] = {TX(8213), Value(3.4), TX(2318), Value(1.0)}; invoke(t176812, NM(1709), SITE(115634), t176813, uint32_t(4)); }); });
(void)({ const Value t176814 = P14_76609; ({ const Value t176815[] = {({ const Value t176816[] = {Value((-6.0)), Value(37.0), Value(6.0), Value(47.0), Value(2.0)}; call(G.bx_3162, undefined, t176816, uint32_t(5)); }), TX(2304)}; invoke(t176814, NM(154), SITE(115635), t176815, uint32_t(2)); }); });
(void)({ const Value t176817 = P14_76609; ({ const Value t176818[] = {({ const Value t176819[] = {Value((-24.0)), Value(45.0), Value(24.0), Value(50.0), Value(1.0)}; call(G.bx_3162, undefined, t176819, uint32_t(5)); }), TX(2304)}; invoke(t176817, NM(154), SITE(115636), t176818, uint32_t(2)); }); });
return undefined;
}
// nose 106077
Value w12919(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76615 = c[0]; 
(void)({ const Value t176840 = P14_76615; ({ const Value t176841[] = {({ const Value t176842[] = {Value(100.0), Value(96.0), Value(108.0), Value(101.0), Value(1.0)}; call(G.bx_3162, undefined, t176842, uint32_t(5)); }), TX(1591)}; invoke(t176840, NM(169), SITE(115643), t176841, uint32_t(2)); }); });
(void)({ const Value t176843[] = {P14_76615, Value(60.0), Value(60.0)}; call(G.drawbar_3258, undefined, t176843, uint32_t(3)); });
return undefined;
}
// function 109987
Value w13142(const Call& c) { (void)c;   const Value b_77576 = c.fn->held_()[0]; const double t_77577 = num(c.fn->held_()[1]);  Value q2_77578 = c[0]; Value i_77579 = c[1]; 
return add(q2_77578, Value(((num(element(b_77576, i_77579)) - num(q2_77578)) * t_77577)));
}
// back3 110045
Value w13155(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77647 = c[0]; Value d_77648 = c[1]; Value y02_77649 = c[2]; Value y12_77650 = c[3]; 
if (truthy(get(get(P14_77647, NM(80), SITE(117915)), NM(514), SITE(117916)))) {
return undefined;
}
(void)({ const Value t183561 = P14_77647; ({ const Value t183562[] = {d_77648, G.SUIT2_3333}; invoke(t183561, NM(154), SITE(117917), t183562, uint32_t(2)); }); });
(void)({ const Value t183563 = P14_77647; ({ const Value t183564[] = {d_77648, y02_77649, y12_77650, listed({listed({Value(0.0), TX(1408), Value(0.55)}), listed({Value(0.5), TX(1408), Value(0.12)}), listed({Value(0.8), TX(1551), Value(0.04)}), listed({Value(1.0), TX(1551), Value(0.2)})})}; invoke(t183563, NM(192), SITE(117918), t183564, uint32_t(4)); }); });
(void)({ const Value t183565 = P14_77647; ({ const Value t183566[] = {d_77648, Value((-22.0)), Value(22.0), listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(0.2), TX(1408), Value(0.0)}), listed({Value(0.8), TX(1408), Value(0.0)}), listed({Value(1.0), TX(1408), Value(0.4)})})}; invoke(t183565, NM(1708), SITE(117919), t183566, uint32_t(4)); }); });
(void)({ const Value t183567 = P14_77647; ({ const Value t183568[] = {d_77648, Value(0.4), TX(1408), Value(0.6)}; invoke(t183567, NM(156), SITE(117920), t183568, uint32_t(4)); }); });
return undefined;
}
// front 111380
Value w13202(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77882 = c[0]; 
(void)({ const Value t186381 = P14_77882; ({ const Value t186382[] = {({ const Value t186383[] = {Value((-54.0)), Value(20.0), Value(108.0), Value(14.0)}; call(G.box5_3321, undefined, t186383, uint32_t(4)); }), TX(1408)}; invoke(t186381, NM(154), SITE(118855), t186382, uint32_t(2)); }); });
(void)({ const Value t186384 = P14_77882; ({ const Value t186385[] = {Value(60.4), Value(28.5), Value(14.4)}; invoke(t186384, NM(513), SITE(118856), t186385, uint32_t(3)); }); });
Value b_77883 = ({ const Value t186386[] = {TX(9837)}; call(G.half2_3316, undefined, t186386, uint32_t(1)); });
(void)({ const Value t186387[] = {P14_77882, b_77883, Value(146.0), Value(20.0), Value(143.0), Value(91.0)}; call(G.paint2_3323, undefined, t186387, uint32_t(6)); });
(void)({ const Value t186388 = P14_77882; ({ const Value t186389[] = {({ const Value t186390[] = {TX(9838)}; call(G.half2_3316, undefined, t186390, uint32_t(1)); }), Value(128.0), Value(143.0), listed({listed({Value(0.0), TX(1400), Value(0.3)}), listed({Value(0.25), TX(1339), Value(0.08)}), listed({Value(1.0), TX(1339), Value(0.55)})})}; invoke(t186388, NM(192), SITE(118857), t186389, uint32_t(4)); }); });
(void)({ const Value t186391 = P14_77882; ({ const Value t186392[] = {({ const Value t186393[] = {TX(9839)}; call(G.arch_3317, undefined, t186393, uint32_t(1)); }), Value(0.7), TX(1407), Value(0.55)}; invoke(t186391, NM(156), SITE(118858), t186392, uint32_t(4)); }); });
(void)({ const Value t186394[] = {P14_77882, ({ const Value t186395[] = {TX(9840)}; call(G.half2_3316, undefined, t186395, uint32_t(1)); }), ({ const Value t186396[] = {TX(9841)}; call(G.half2_3316, undefined, t186396, uint32_t(1)); }), Value(99.0), Value(129.0)}; call(G.pane5_3325, undefined, t186394, uint32_t(5)); });
(void)({ const Value t186397 = P14_77882; ({ const Value t186398[] = {({ const Value t186399[] = {TX(9842)}; call(G.shut_3318, undefined, t186399, uint32_t(1)); }), listed({Value(14.0), Value(17.0), Value(19.0)}), Value(0.5)}; invoke(t186397, NM(169), SITE(118859), t186398, uint32_t(3)); }); });
(void)({ const Value t186400 = P14_77882; ({ const Value t186401[] = {({ const Value t186402[] = {Value((-7.4)), Value(119.6), Value(14.8), Value(6.0), Value(1.6)}; call(G.box5_3321, undefined, t186402, uint32_t(5)); }), TX(1408), Value(0.8)}; invoke(t186400, NM(154), SITE(118860), t186401, uint32_t(3)); }); });
(void)({ const Value t186403 = P14_77882; ({ const Value t186404[] = {({ const Value t186405[] = {TX(9843)}; call(G.shut_3318, undefined, t186405, uint32_t(1)); }), Value(1.1), TX(1408), Value(0.8)}; invoke(t186403, NM(156), SITE(118861), t186404, uint32_t(4)); }); });
(void)({ const Value t186406 = P14_77882; ({ const Value t186407[] = {({ const Value t186408[] = {TX(9844)}; call(G.run4_3319, undefined, t186408, uint32_t(1)); }), Value(0.9), TX(1408), Value(0.9)}; invoke(t186406, NM(156), SITE(118862), t186407, uint32_t(4)); }); });
(void)({ const Value t186409 = P14_77882; ({ const Value t186410[] = {({ const Value t186411[] = {TX(9845)}; call(G.run4_3319, undefined, t186411, uint32_t(1)); }), Value(0.9), TX(1408), Value(0.9)}; invoke(t186409, NM(156), SITE(118863), t186410, uint32_t(4)); }); });
(void)({ const Value t186412 = P14_77882; ({ const Value t186413[] = {({ const Value t186414[] = {TX(9846)}; call(G.half2_3316, undefined, t186414, uint32_t(1)); }), Value(70.0), Value(99.0), listed({listed({Value(0.0), TX(1339), Value(0.12)}), listed({Value(0.5), TX(1339), Value(0.16)}), listed({Value(1.0), TX(1339), Value(0.46)})})}; invoke(t186412, NM(192), SITE(118864), t186413, uint32_t(4)); }); });
(void)({ const Value t186415 = P14_77882; ({ const Value t186416[] = {({ const Value t186417[] = {TX(9847)}; call(G.arch_3317, undefined, t186417, uint32_t(1)); }), Value(0.5), TX(2299), Value(0.7)}; invoke(t186415, NM(156), SITE(118865), t186416, uint32_t(4)); }); });
(void)({ const Value t186418 = P14_77882; ({ const Value t186419[] = {({ const Value t186420[] = {TX(9848)}; call(G.run4_3319, undefined, t186420, uint32_t(1)); }), Value(0.45), TX(2299), Value(0.6)}; invoke(t186418, NM(1709), SITE(118866), t186419, uint32_t(4)); }); });
(void)({ const Value t186421 = P14_77882; ({ const Value t186422[] = {({ const Value t186423[] = {TX(9849)}; call(G.arch_3317, undefined, t186423, uint32_t(1)); }), Value(0.5), TX(2299), Value(0.8)}; invoke(t186421, NM(156), SITE(118867), t186422, uint32_t(4)); }); });
(void)({ const Value t186424 = P14_77882; ({ const Value t186425[] = {({ const Value t186426[] = {TX(9850)}; call(G.shut_3318, undefined, t186426, uint32_t(1)); }), Value(80.0), Value(89.0), listed({listed({Value(0.0), TX(1339), Value(0.0)}), listed({Value(1.0), TX(1339), Value(0.5)})})}; invoke(t186424, NM(1710), SITE(118868), t186425, uint32_t(4)); }); });
(void)({ const Value t186427 = P14_77882; ({ const Value t186428[] = {({ const Value t186429[] = {TX(9851)}; call(G.half2_3316, undefined, t186429, uint32_t(1)); }), Value(44.0), Value(69.0), listed({listed({Value(0.0), TX(1400), Value(0.3)}), listed({Value(1.0), TX(1400), Value(0.06)})})}; invoke(t186427, NM(192), SITE(118869), t186428, uint32_t(4)); }); });
(void)({ const Value t186430 = P14_77882; ({ const Value t186431[] = {({ const Value t186432[] = {TX(9851)}; call(G.half2_3316, undefined, t186432, uint32_t(1)); }), Value(0.35), TX(2299), Value(0.45)}; invoke(t186430, NM(156), SITE(118870), t186431, uint32_t(4)); }); });
(void)({ const Value t186433 = P14_77882; ({ const Value t186434[] = {({ const Value t186435[] = {TX(9852)}; call(G.half2_3316, undefined, t186435, uint32_t(1)); }), Value(47.0), Value(66.0), listed({listed({Value(0.0), listed({Value(122.0), Value(128.0), Value(132.0)})}), listed({Value(1.0), listed({Value(190.0), Value(196.0), Value(200.0)})})})}; invoke(t186433, NM(192), SITE(118871), t186434, uint32_t(4)); }); });
(void)({ const Value t186436 = P14_77882; ({ const Value t186437[] = {({ const Value t186438[] = {TX(9853)}; call(G.half2_3316, undefined, t186438, uint32_t(1)); }), TX(1408)}; invoke(t186436, NM(154), SITE(118872), t186437, uint32_t(2)); }); });
{ double y_77885 = 50.6;
for (; (y_77885 < 64.0); (void)(y_77885 = (y_77885 + 2.3))) {
(void)({ const Value t186440 = P14_77882; ({ const Value t186441[] = {glue({TX(2295), ({ const Value t186442[] = {Value(((-45.6) + ((y_77885 - 50.0) * 0.2)))}; call(G.R_3312, undefined, t186442, uint32_t(1)); }), TX(25), ({ const Value t186443[] = {Value(y_77885)}; call(G.R_3312, undefined, t186443, uint32_t(1)); }), TX(8427), ({ const Value t186444[] = {Value((45.6 - ((y_77885 - 50.0) * 0.2)))}; call(G.R_3312, undefined, t186444, uint32_t(1)); })}), Value(0.8), listed({Value(158.0), Value(164.0), Value(168.0)}), Value(0.8)}; invoke(t186440, NM(156), SITE(118873), t186441, uint32_t(4)); }); });
} }
{ double x_77886 = 5.6;
for (; (x_77886 < 44.0); (void)(x_77886 = (x_77886 + 5.6))) {
(void)({ const Value t186446 = P14_77882; ({ const Value t186447[] = {glue({TX(2295), ({ const Value t186448[] = {Value(x_77886)}; call(G.R_3312, undefined, t186448, uint32_t(1)); }), TX(9854), ({ const Value t186449[] = {Value((x_77886 * 0.97))}; call(G.R_3312, undefined, t186449, uint32_t(1)); }), TX(9855)}), Value(0.5), listed({Value(158.0), Value(164.0), Value(168.0)}), Value(0.7)}; invoke(t186446, NM(1709), SITE(118874), t186447, uint32_t(4)); }); });
} }
(void)({ const Value t186450 = P14_77882; ({ const Value t186451[] = {({ const Value t186452[] = {Value(60.0), Value(71.4), Value(11.6)}; call(G.ov2_3320, undefined, t186452, uint32_t(3)); }), TX(1339), Value(0.3)}; invoke(t186450, NM(169), SITE(118875), t186451, uint32_t(3)); }); });
(void)({ const Value t186453 = P14_77882; ({ const Value t186454[] = {({ const Value t186455[] = {Value(60.0), Value(71.4), Value(11.5)}; call(G.ov2_3320, undefined, t186455, uint32_t(3)); }), Value(0.4), TX(2299), Value(0.55)}; invoke(t186453, NM(1709), SITE(118876), t186454, uint32_t(4)); }); });
(void)({ const Value t186456 = P14_77882; ({ const Value t186457[] = {({ const Value t186458[] = {Value(60.0), Value(71.4), Value(10.2)}; call(G.ov2_3320, undefined, t186458, uint32_t(3)); }), Value(61.0), Value(82.0), listed({listed({Value(0.0), listed({Value(120.0), Value(126.0), Value(130.0)})}), listed({Value(1.0), TX(1407)})})}; invoke(t186456, NM(1710), SITE(118877), t186457, uint32_t(4)); }); });
(void)({ const Value t186459 = P14_77882; ({ const Value t186460[] = {({ const Value t186461[] = {Value(60.0), Value(71.4), Value(10.2)}; call(G.ov2_3320, undefined, t186461, uint32_t(3)); }), Value(0.35), TX(1408), Value(0.5)}; invoke(t186459, NM(1709), SITE(118878), t186460, uint32_t(4)); }); });
(void)({ const Value t186462 = P14_77882; ({ const Value t186463[] = {TX(166), ({ const Value t186464[] = {Value(60.0), Value(71.4), Value(8.9)}; call(G.ov2_3320, undefined, t186464, uint32_t(3)); }), listed({Value(142.0), Value(150.0), Value(154.0)})}; invoke(t186462, NM(217), SITE(118879), t186463, uint32_t(3)); }); });
(void)({ const Value t186465 = P14_77882; ({ const Value t186466[] = {({ const Value t186467[] = {Value(60.0), Value(71.4), Value(8.9)}; call(G.ov2_3320, undefined, t186467, uint32_t(3)); }), Value(62.0), Value(80.0), listed({listed({Value(0.0), TX(1408), Value(0.26)}), listed({Value(0.6), TX(1408), Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.3)})})}; invoke(t186465, NM(1710), SITE(118880), t186466, uint32_t(4)); }); });
for (Walk t186468(listed({Value(54.0), Value(57.0), Value(60.0), Value(63.0), Value(66.0)})); t186468.next();) { Value x_77887 = t186468.now();
(void)({ const Value t186469 = P14_77882; ({ const Value t186470[] = {glue({TX(2295), x_77887, TX(25), ({ const Value t186471[] = {Value((71.4 - std::sqrt((75.0 - Jpow((num(x_77887) - 60.0), 2.0)))))}; call(G.R_3312, undefined, t186471, uint32_t(1)); }), TX(8771), ({ const Value t186472[] = {Value((71.4 + std::sqrt((75.0 - Jpow((num(x_77887) - 60.0), 2.0)))))}; call(G.R_3312, undefined, t186472, uint32_t(1)); })}), Value(0.22), TX(2304), Value(0.4)}; invoke(t186469, NM(1709), SITE(118881), t186470, uint32_t(4)); }); });
}
(void)({ const Value t186473 = P14_77882; ({ const Value t186474[] = {({ const Value t186475[] = {Value(54.0), Value(48.0), Value(11.6), Value(7.2), Value(0.9)}; call(G.box5_3321, undefined, t186475, uint32_t(5)); }), TX(1408), Value(0.85)}; invoke(t186473, NM(169), SITE(118882), t186474, uint32_t(3)); }); });
(void)({ const Value t186476 = P14_77882; ({ const Value t186477[] = {TX(1711), ({ const Value t186478[] = {Value(55.0), Value(49.0), Value(9.6), Value(5.2), Value(0.5)}; call(G.box5_3321, undefined, t186478, uint32_t(5)); }), listed({Value(204.0), Value(116.0), Value(40.0)})}; invoke(t186476, NM(217), SITE(118883), t186477, uint32_t(3)); }); });
Value u_77884 = ({ const Value t186479[] = {TX(9834)}; call(G.half2_3316, undefined, t186479, uint32_t(1)); });
(void)({ const Value t186480 = P14_77882; ({ const Value t186481[] = {u_77884, Value(30.0), Value(43.0), listed({listed({Value(0.0), TX(1408)}), listed({Value(0.55), listed({Value(34.0), Value(37.0), Value(39.0)})}), listed({Value(0.85), listed({Value(82.0), Value(87.0), Value(90.0)})}), listed({Value(1.0), listed({Value(58.0), Value(62.0), Value(65.0)})})})}; invoke(t186480, NM(192), SITE(118884), t186481, uint32_t(4)); }); });
(void)({ const Value t186482 = P14_77882; ({ const Value t186483[] = {u_77884, Value(0.4), TX(1408), Value(0.7)}; invoke(t186482, NM(156), SITE(118885), t186483, uint32_t(4)); }); });
(void)({ const Value t186484 = P14_77882; ({ const Value t186485[] = {({ const Value t186486[] = {TX(9835)}; call(G.arch_3317, undefined, t186486, uint32_t(1)); }), Value(0.4), TX(1408), Value(0.6)}; invoke(t186484, NM(156), SITE(118886), t186485, uint32_t(4)); }); });
(void)({ const Value t186487 = P14_77882; ({ const Value t186488[] = {Value(0.0), Value(32.6), Value(52.0), Value(11.0)}; invoke(t186487, NM(542), SITE(118887), t186488, uint32_t(4)); }); });
(void)({ const Value t186489 = P14_77882; ({ const Value t186490[] = {({ const Value t186491[] = {TX(9856)}; call(G.run4_3319, undefined, t186491, uint32_t(1)); }), Value(0.55), TX(2299), Value(0.65)}; invoke(t186489, NM(1709), SITE(118888), t186490, uint32_t(4)); }); });
return undefined;
}
// draw 111856
Value w13218(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77970 = c[0]; 
(void)({ const Value t187341 = P14_77970; ({ const Value t187342[] = {TX(9983), Value(1.0), TX(1407), Value(1.0)}; invoke(t187341, NM(1709), SITE(119172), t187342, uint32_t(4)); }); });
(void)({ const Value t187343 = P14_77970; ({ const Value t187344[] = {({ const Value t187345[] = {Value(46.0), Value(18.4), Value(9.0), Value(6.0)}; call(G.ov2_3320, undefined, t187345, uint32_t(4)); }), TX(1407)}; invoke(t187343, NM(169), SITE(119173), t187344, uint32_t(2)); }); });
(void)({ const Value t187346 = P14_77970; ({ const Value t187347[] = {({ const Value t187348[] = {Value(46.0), Value(18.4), Value(8.0), Value(5.1)}; call(G.ov2_3320, undefined, t187348, uint32_t(4)); }), Value(13.0), Value(24.0), listed({listed({Value(0.0), listed({Value(72.0), Value(84.0), Value(80.0)})}), listed({Value(0.45), listed({Value(110.0), Value(124.0), Value(122.0)})}), listed({Value(0.5), listed({Value(140.0), Value(160.0), Value(172.0)})}), listed({Value(1.0), listed({Value(168.0), Value(188.0), Value(200.0)})})})}; invoke(t187346, NM(1710), SITE(119174), t187347, uint32_t(4)); }); });
(void)({ const Value t187349 = P14_77970; ({ const Value t187350[] = {({ const Value t187351[] = {Value(46.0), Value(18.4), Value(9.0), Value(6.0)}; call(G.ov2_3320, undefined, t187351, uint32_t(4)); }), Value(0.4), TX(1408), Value(0.6)}; invoke(t187349, NM(1709), SITE(119175), t187350, uint32_t(4)); }); });
(void)({ const Value t187352[] = {P14_77970, ({ const Value t187353[] = {TX(9984)}; call(G.run4_3319, undefined, t187353, uint32_t(1)); }), Value(2.8), TX(1407), Value(0.7)}; call(G.tube6_3343, undefined, t187352, uint32_t(5)); });
(void)({ const Value t187354[] = {P14_77970, ({ const Value t187355[] = {TX(9985)}; call(G.run4_3319, undefined, t187355, uint32_t(1)); }), Value(1.1), TX(1407), Value(0.5)}; call(G.tube6_3343, undefined, t187354, uint32_t(5)); });
(void)({ const Value t187356 = P14_77970; ({ const Value t187357[] = {({ const Value t187358[] = {TX(9986)}; call(G.shut_3318, undefined, t187358, uint32_t(1)); }), TX(1407)}; invoke(t187356, NM(169), SITE(119176), t187357, uint32_t(2)); }); });
(void)({ const Value t187359 = P14_77970; ({ const Value t187360[] = {({ const Value t187361[] = {TX(9986)}; call(G.shut_3318, undefined, t187361, uint32_t(1)); }), Value(0.35), TX(1408), Value(0.6)}; invoke(t187359, NM(1709), SITE(119177), t187360, uint32_t(4)); }); });
(void)({ const Value t187362[] = {P14_77970, TX(9987), Value(5.4), TX(1408), Value(0.1)}; call(G.tube6_3343, undefined, t187362, uint32_t(5)); });
(void)({ const Value t187363[] = {P14_77970, TX(9988), Value(5.6), TX(1407), Value(0.5)}; call(G.tube6_3343, undefined, t187363, uint32_t(5)); });
return undefined;
}
// bonnet 112525
Value w13251(const Call& c) { (void)c;     Value P14_78161 = c[0]; 
(void)({ const Value t188478 = P14_78161; ({ const Value t188479[] = {TX(10189), Value((-20.0)), Value((-11.4)), listed({listed({Value(0.0), TX(1400)}), listed({Value(1.0), TX(1339)})})}; invoke(t188478, NM(192), SITE(119564), t188479, uint32_t(4)); }); });
(void)({ const Value t188480 = P14_78161; ({ const Value t188481[] = {TX(10190), Value(0.9), TX(1408), Value(1.0)}; invoke(t188480, NM(156), SITE(119565), t188481, uint32_t(4)); }); });
(void)({ const Value t188482 = P14_78161; ({ const Value t188483[] = {TX(10191), Value(0.9), TX(1408), Value(1.0)}; invoke(t188482, NM(156), SITE(119566), t188483, uint32_t(4)); }); });
return undefined;
}
// q2 115842
Value f13396(double d_78998) { 
return glue({TX(2295), Value((10.4 - d_78998)), TX(25), Value((65.6 - d_78998)), TX(2312), Value((10.4 - d_78998)), TX(25), Value((64.4 - d_78998)), TX(183), Value((11.0 - d_78998)), TX(25), Value((64.0 - d_78998)), TX(183), Value((12.4 - d_78998)), TX(25), Value((64.0 - d_78998)), TX(11369), Value((64.3 - d_78998)), TX(2312), Value((77.0 + d_78998)), TX(25), Value((64.4 - d_78998)), TX(183), Value((77.6 + d_78998)), TX(25), Value((65.4 - d_78998)), TX(183), Value((77.8 + d_78998)), TX(11370), Value((77.8 + d_78998)), TX(25), Value((76.8 + d_78998)), TX(183), Value((76.6 + d_78998)), TX(25), Value((77.4 + d_78998)), TX(11371), Value((77.6 + d_78998)), TX(11372), Value((78.0 + d_78998)), TX(2312), Value((11.0 - d_78998)), TX(25), Value((78.0 + d_78998)), TX(183), Value((10.4 - d_78998)), TX(25), Value((77.4 + d_78998)), TX(183), Value((10.4 - d_78998)), TX(25), Value((76.4 + d_78998)), TX(2297)});
}
// front 116033
Value w13402(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79042 = c[0]; 
Value D9_79043 = ({ const Value t194476[] = {G.F37_3435}; call(G.sym_3368, undefined, t194476, uint32_t(1)); });
(void)({ const Value t194477 = P14_79042; ({ const Value t194478[] = {Value(68.6), Value(30.75), Value(19.4)}; invoke(t194477, NM(513), SITE(121925), t194478, uint32_t(3)); }); });
(void)({ const Value t194479[] = {P14_79042, Value(118.0), Value(13.0), Value(22.0)}; call(G.under5_3374, undefined, t194479, uint32_t(4)); });
(void)({ const Value t194480 = P14_79042; ({ const Value t194481[] = {D9_79043}; invoke(t194480, NM(154), SITE(121926), t194481, uint32_t(1)); }); });
(void)({ const Value t194482[] = {P14_79042, D9_79043, Value(83.2), Value(22.0), Value(133.0)}; call(G.round11_3372, undefined, t194482, uint32_t(5)); });
Value W6_79044 = TX(11431);
(void)({ const Value t194483[] = {P14_79042, W6_79044, TX(11432), Value(94.0), Value(126.0), listed({listed({Value(30.0), Value(102.0), Value(20.0), Value(11.0)})})}; call(G.pane6_3375, undefined, t194483, uint32_t(6)); });
(void)({ const Value t194484 = P14_79042; ({ const Value t194485[] = {W6_79044, Value(0.5), TX(2304), Value(0.9)}; invoke(t194484, NM(156), SITE(121927), t194485, uint32_t(4)); }); });
(void)({ const Value t194486 = P14_79042; ({ const Value t194487[] = {({ const Value t194488[] = {Value(0.0), Value(118.6), Value(19.0), Value(4.6), Value(1.2)}; call(G.box6_3371, undefined, t194488, uint32_t(5)); }), TX(1408), Value(0.8)}; invoke(t194486, NM(154), SITE(121928), t194487, uint32_t(3)); }); });
Value N8_79045 = TX(11433);
(void)({ const Value t194489 = P14_79042; ({ const Value t194490[] = {N8_79045, Value(72.0), Value(92.0), listed({listed({Value(0.0), TX(1339), Value(0.5)}), listed({Value(0.5), TX(1339), Value(0.22)}), listed({Value(1.0), TX(1400), Value(0.1)})})}; invoke(t194489, NM(192), SITE(121929), t194490, uint32_t(4)); }); });
(void)({ const Value t194491 = P14_79042; ({ const Value t194492[] = {TX(11434), Value(75.0), Value(92.0), listed({listed({Value(0.0), TX(1339), Value(0.3)}), listed({Value(1.0), TX(1339), Value(0.12)})})}; invoke(t194491, NM(192), SITE(121930), t194492, uint32_t(4)); }); });
(void)({ const Value t194493 = P14_79042; ({ const Value t194494[] = {TX(11435), Value(75.0), Value(92.0), listed({listed({Value(0.0), TX(1400), Value(0.5)}), listed({Value(1.0), TX(1400), Value(0.3)})})}; invoke(t194493, NM(1710), SITE(121931), t194494, uint32_t(4)); }); });
(void)({ const Value t194495 = P14_79042; ({ const Value t194496[] = {TX(11436), Value(0.3), TX(1339), Value(0.7)}; invoke(t194495, NM(1709), SITE(121932), t194496, uint32_t(4)); }); });
(void)({ const Value t194497 = P14_79042; ({ const Value t194498[] = {TX(11437), Value(0.5), TX(2299), Value(0.85)}; invoke(t194497, NM(156), SITE(121933), t194498, uint32_t(4)); }); });
(void)({ const Value t194499 = P14_79042; ({ const Value t194500[] = {TX(11438), Value(0.5), TX(2299), Value(0.8)}; invoke(t194499, NM(1709), SITE(121934), t194500, uint32_t(4)); }); });
Value G14_79046 = TX(11439);
(void)({ const Value t194501 = P14_79042; ({ const Value t194502[] = {G14_79046, listed({Value(22.0), Value(25.0), Value(27.0)})}; invoke(t194501, NM(154), SITE(121935), t194502, uint32_t(2)); }); });
(void)({ const Value t194503 = P14_79042; ({ const Value t194504[] = {G14_79046, Value(0.5), TX(2299), Value(0.8)}; invoke(t194503, NM(156), SITE(121936), t194504, uint32_t(4)); }); });
{ double x_79051 = (-13.0);
for (; (x_79051 < 14.0); (void)(x_79051 = (x_79051 + 1.6))) {
(void)({ const Value t194506 = P14_79042; ({ const Value t194507[] = {glue({TX(2295), Value(x_79051), TX(11440), Value((x_79051 * 0.97)), TX(11441)}), Value(0.35), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.6)}; invoke(t194506, NM(156), SITE(121937), t194507, uint32_t(4)); }); });
} }
Value K_79047 = TX(11442);
(void)({ const Value t194508 = P14_79042; ({ const Value t194509[] = {K_79047, TX(1408)}; invoke(t194508, NM(154), SITE(121938), t194509, uint32_t(2)); }); });
{ double x_79052 = (-45.0);
for (; (x_79052 < 46.0); (void)(x_79052 = (x_79052 + 1.7))) {
(void)({ const Value t194511 = P14_79042; ({ const Value t194512[] = {glue({TX(2295), Value(x_79052), TX(11443)}), Value(0.4), listed({Value(82.0), Value(88.0), Value(92.0)}), Value(0.5)}; invoke(t194511, NM(156), SITE(121939), t194512, uint32_t(4)); }); });
} }
(void)({ const Value t194513 = P14_79042; ({ const Value t194514[] = {TX(11444), Value(0.9), TX(1408)}; invoke(t194513, NM(156), SITE(121940), t194514, uint32_t(3)); }); });
(void)({ const Value t194515 = P14_79042; ({ const Value t194516[] = {TX(11445), Value(0.9), TX(1408)}; invoke(t194515, NM(156), SITE(121941), t194516, uint32_t(3)); }); });
(void)({ const Value t194517 = P14_79042; ({ const Value t194518[] = {({ const Value t194519[] = {Value(1.0), Value(93.4), Value(1.3)}; call(G.ell_3370, undefined, t194519, uint32_t(3)); }), TX(1408)}; invoke(t194517, NM(154), SITE(121942), t194518, uint32_t(2)); }); });
(void)({ const Value t194520 = P14_79042; ({ const Value t194521[] = {({ const Value t194522[] = {Value(54.4), Value(92.6), Value(1.3)}; call(G.ell_3370, undefined, t194522, uint32_t(3)); }), TX(1408)}; invoke(t194520, NM(154), SITE(121943), t194521, uint32_t(2)); }); });
(void)({ const Value t194523 = P14_79042; ({ const Value t194524[] = {TX(11446), Value(64.0), Value(71.0), listed({listed({Value(0.0), TX(1400), Value(0.3)}), listed({Value(1.0), TX(1339), Value(0.1)})})}; invoke(t194523, NM(192), SITE(121944), t194524, uint32_t(4)); }); });
Value Z5_79048 = ({ const Value t194525[] = {TX(11447)}; call(G.sym_3368, undefined, t194525, uint32_t(1)); });
(void)({ const Value t194526 = P14_79042; ({ const Value t194527[] = {Z5_79048, listed({Value(17.0), Value(19.0), Value(21.0)})}; invoke(t194526, NM(154), SITE(121945), t194527, uint32_t(2)); }); });
(void)({ const Value t194528 = P14_79042; ({ const Value t194529[] = {Z5_79048, Value(0.4), TX(2299), Value(0.7)}; invoke(t194528, NM(156), SITE(121946), t194529, uint32_t(4)); }); });
{ double y_79053 = 51.6;
for (; (y_79053 < 65.0); (void)(y_79053 = (y_79053 + 1.85))) {
(void)({ const Value t194531 = P14_79042; ({ const Value t194532[] = {glue({TX(11448), Value(y_79053), TX(11449), Value(y_79053)}), Value(0.5), listed({Value(72.0), Value(78.0), Value(83.0)}), Value(0.75)}; invoke(t194531, NM(156), SITE(121947), t194532, uint32_t(4)); }); });
} }
for (Walk t194533(listed({Value(16.6), Value(27.4)})); t194533.next();) { Value x_79054 = t194533.now();
(void)({ const Value t194534 = P14_79042; ({ const Value t194535[] = {glue({TX(2295), x_79054, TX(11450), x_79054, TX(11451)}), Value(0.5), TX(1408), Value(0.8)}; invoke(t194534, NM(1709), SITE(121948), t194535, uint32_t(4)); }); });
}
for (Walk t194536(listed({Value(45.0), Value(60.8)})); t194536.next();) { Value x_79055 = t194536.now();
{
(void)({ const Value t194537 = P14_79042; ({ const Value t194538[] = {({ const Value t194539[] = {x_79055, Value(58.4), Value(7.2)}; call(G.ell_3370, undefined, t194539, uint32_t(3)); }), listed({Value(36.0), Value(40.0), Value(43.0)})}; invoke(t194537, NM(169), SITE(121949), t194538, uint32_t(2)); }); });
(void)({ const Value t194540 = P14_79042; ({ const Value t194541[] = {({ const Value t194542[] = {x_79055, Value(58.4), Value(6.7)}; call(G.ell_3370, undefined, t194542, uint32_t(3)); }), TX(1407)}; invoke(t194540, NM(169), SITE(121950), t194541, uint32_t(2)); }); });
(void)({ const Value t194543 = P14_79042; ({ const Value t194544[] = {({ const Value t194545[] = {x_79055, Value(58.4), Value(6.7)}; call(G.ell_3370, undefined, t194545, uint32_t(3)); }), Value(0.3), TX(2299), Value(0.7)}; invoke(t194543, NM(1709), SITE(121951), t194544, uint32_t(4)); }); });
(void)({ const Value t194546 = P14_79042; ({ const Value t194547[] = {TX(166), ({ const Value t194548[] = {x_79055, Value(58.4), Value(6.0)}; call(G.ell_3370, undefined, t194548, uint32_t(3)); }), listed({Value(168.0), Value(176.0), Value(180.0)})}; invoke(t194546, NM(217), SITE(121952), t194547, uint32_t(3)); }); });
(void)({ const Value t194549 = P14_79042; ({ const Value t194550[] = {({ const Value t194551[] = {x_79055, Value(58.4), Value(6.0)}; call(G.ell_3370, undefined, t194551, uint32_t(3)); }), Value(52.0), Value(64.6), listed({listed({Value(0.0), TX(1551), Value(0.26)}), listed({Value(0.5), TX(1408), Value(0.02)}), listed({Value(1.0), TX(1408), Value(0.26)})})}; invoke(t194549, NM(1710), SITE(121953), t194550, uint32_t(4)); }); });
{ double k_79056 = (-4.5);
for (; (k_79056 < 5.0); (void)(k_79056 = (k_79056 + 1.5))) {
(void)({ const Value t194553 = P14_79042; ({ const Value t194554[] = {glue({TX(2295), add(x_79055, Value(k_79056)), TX(25), Value((58.4 - std::sqrt((36.0 - ({ double t194555 = k_79056; (t194555 * k_79056); }))))), TX(2296), add(x_79055, Value(k_79056)), TX(25), Value((58.4 + std::sqrt((36.0 - ({ double t194556 = k_79056; (t194556 * k_79056); })))))}), Value(0.16), TX(2318), Value(0.55)}; invoke(t194553, NM(1709), SITE(121954), t194554, uint32_t(4)); }); });
} }
(void)({ const Value t194557 = P14_79042; ({ const Value t194558[] = {glue({TX(2295), Value((num(x_79055) - 5.8)), TX(11452), add(x_79055, Value(5.8)), TX(11453)}), Value(0.2), TX(2318), Value(0.5)}; invoke(t194557, NM(1709), SITE(121955), t194558, uint32_t(4)); }); });
}
}

(void)({ const Value t194559 = P14_79042; ({ const Value t194560[] = {f13403(1.06), TX(1407)}; invoke(t194559, NM(154), SITE(121956), t194560, uint32_t(2)); }); });
(void)({ const Value t194561 = P14_79042; ({ const Value t194562[] = {f13403(1.07), Value(0.3), TX(2299), Value(0.7)}; invoke(t194561, NM(156), SITE(121957), t194562, uint32_t(4)); }); });
(void)({ const Value t194563 = P14_79042; ({ const Value t194564[] = {f13403(0.88), listed({Value(17.0), Value(19.0), Value(21.0)})}; invoke(t194563, NM(154), SITE(121958), t194564, uint32_t(2)); }); });
{ double y_79058 = 53.6;
for (; (y_79058 < 64.0); (void)(y_79058 = (y_79058 + 1.85))) {
(void)({ const Value t194566 = P14_79042; ({ const Value t194567[] = {glue({TX(2295), Value(((-(y_79058 - 50.0)) * 0.62)), TX(25), Value(y_79058), TX(2296), Value(((y_79058 - 50.0) * 0.62)), TX(25), Value(y_79058)}), Value(0.4), listed({Value(72.0), Value(78.0), Value(83.0)}), Value(0.7)}; invoke(t194566, NM(156), SITE(121959), t194567, uint32_t(4)); }); });
} }
(void)({ const Value t194568 = P14_79042; ({ const Value t194569[] = {({ const Value t194570[] = {Value(0.0), Value(60.8), Value(3.4)}; call(G.ell_3370, undefined, t194570, uint32_t(3)); }), TX(2336)}; invoke(t194568, NM(154), SITE(121960), t194569, uint32_t(2)); }); });
(void)({ const Value t194571 = P14_79042; ({ const Value t194572[] = {({ const Value t194573[] = {Value(0.0), Value(60.8), Value(2.6)}; call(G.ell_3370, undefined, t194573, uint32_t(3)); }), listed({Value(44.0), Value(66.0), Value(104.0)})}; invoke(t194571, NM(154), SITE(121961), t194572, uint32_t(2)); }); });
(void)({ const Value t194574 = P14_79042; ({ const Value t194575[] = {TX(11454), Value(0.5), listed({Value(214.0), Value(216.0), Value(214.0)}), Value(0.9)}; invoke(t194574, NM(156), SITE(121962), t194575, uint32_t(4)); }); });
Value U2_79050 = ({ const Value t194576[] = {TX(11455)}; call(G.sym_3368, undefined, t194576, uint32_t(1)); });
(void)({ const Value t194577 = P14_79042; ({ const Value t194578[] = {U2_79050, listed({Value(30.0), Value(33.0), Value(35.0)})}; invoke(t194577, NM(154), SITE(121963), t194578, uint32_t(2)); }); });
(void)({ const Value t194579 = P14_79042; ({ const Value t194580[] = {U2_79050, Value(20.0), Value(49.4), listed({listed({Value(0.0), TX(1408), Value(0.75)}), listed({Value(0.4), TX(1408), Value(0.35)}), listed({Value(0.62), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.35)}), listed({Value(0.86), listed({Value(60.0), Value(65.0), Value(69.0)}), Value(0.3)}), listed({Value(1.0), listed({Value(134.0), Value(140.0), Value(144.0)}), Value(0.75)})})}; invoke(t194579, NM(192), SITE(121964), t194580, uint32_t(4)); }); });
(void)({ const Value t194581 = P14_79042; ({ const Value t194582[] = {TX(11456), Value(0.6), TX(1408), Value(0.9)}; invoke(t194581, NM(156), SITE(121965), t194582, uint32_t(4)); }); });
(void)({ const Value t194583 = P14_79042; ({ const Value t194584[] = {TX(11457), Value(0.35), TX(2336), Value(0.5)}; invoke(t194583, NM(156), SITE(121966), t194584, uint32_t(4)); }); });
(void)({ const Value t194585 = P14_79042; ({ const Value t194586[] = {TX(11458), Value(0.9), TX(1408), Value(0.95)}; invoke(t194585, NM(156), SITE(121967), t194586, uint32_t(4)); }); });
(void)({ const Value t194587 = P14_79042; ({ const Value t194588[] = {TX(11459), Value(0.4), TX(2318), Value(0.8)}; invoke(t194587, NM(156), SITE(121968), t194588, uint32_t(4)); }); });
(void)({ const Value t194589 = P14_79042; ({ const Value t194590[] = {({ const Value t194591[] = {Value(61.4), Value(41.4), Value(17.4), Value(6.4), Value(0.6)}; call(G.box6_3371, undefined, t194591, uint32_t(5)); }), TX(1408)}; invoke(t194589, NM(169), SITE(121969), t194590, uint32_t(2)); }); });
(void)({ const Value t194592 = P14_79042; ({ const Value t194593[] = {TX(1711), ({ const Value t194594[] = {Value(61.4), Value(41.4), Value(16.0), Value(5.2), Value(0.5)}; call(G.box6_3371, undefined, t194594, uint32_t(5)); }), listed({Value(222.0), Value(104.0), Value(30.0)})}; invoke(t194592, NM(217), SITE(121970), t194593, uint32_t(3)); }); });
{ double x_79059 = 54.6;
for (; (x_79059 < 69.0); (void)(x_79059 = (x_79059 + 1.4))) {
(void)({ const Value t194596 = P14_79042; ({ const Value t194597[] = {glue({TX(2295), Value(x_79059), TX(11460), Value(x_79059), TX(11461)}), Value(0.2), listed({Value(120.0), Value(46.0), Value(10.0)}), Value(0.5)}; invoke(t194596, NM(1709), SITE(121971), t194597, uint32_t(4)); }); });
} }
(void)({ const Value t194598 = P14_79042; ({ const Value t194599[] = {TX(11462), TX(1408)}; invoke(t194598, NM(169), SITE(121972), t194599, uint32_t(2)); }); });
{ double y_79060 = 26.6;
for (; (y_79060 < 35.0); (void)(y_79060 = (y_79060 + 1.3))) {
(void)({ const Value t194601 = P14_79042; ({ const Value t194602[] = {glue({TX(11463), Value(y_79060), TX(11464), Value(y_79060)}), Value(0.3), listed({Value(78.0), Value(84.0), Value(88.0)}), Value(0.55)}; invoke(t194601, NM(1709), SITE(121973), t194602, uint32_t(4)); }); });
} }
{ double x_79061 = 5.0;
for (; (x_79061 < 36.0); (void)(x_79061 = (x_79061 + 3.8))) {
(void)({ const Value t194604 = P14_79042; ({ const Value t194605[] = {glue({TX(2295), Value(x_79061), TX(11465), Value(x_79061), TX(10999)}), Value(0.5), listed({Value(78.0), Value(84.0), Value(88.0)}), Value(0.5)}; invoke(t194604, NM(1709), SITE(121974), t194605, uint32_t(4)); }); });
} }
(void)({ const Value t194606 = P14_79042; ({ const Value t194607[] = {TX(11466), Value(0.4), TX(2318), Value(0.5)}; invoke(t194606, NM(156), SITE(121975), t194607, uint32_t(4)); }); });
(void)({ const Value t194608 = P14_79042; ({ const Value t194609[] = {TX(11467), Value(0.4), TX(2318), Value(0.6)}; invoke(t194608, NM(1709), SITE(121976), t194609, uint32_t(4)); }); });
(void)({ const Value t194610 = P14_79042; ({ const Value t194611[] = {U2_79050, Value(0.35), TX(2299), Value(0.8)}; invoke(t194610, NM(156), SITE(121977), t194611, uint32_t(4)); }); });
(void)({ const Value t194612 = P14_79042; ({ const Value t194613[] = {({ const Value t194614[] = {Value(0.0), Value(40.2), Value(53.0), Value(12.0), Value(0.5)}; call(G.box6_3371, undefined, t194614, uint32_t(5)); }), TX(1408)}; invoke(t194612, NM(154), SITE(121978), t194613, uint32_t(2)); }); });
(void)({ const Value t194615 = P14_79042; ({ const Value t194616[] = {Value(0.0), Value(40.2), Value(52.0), Value(11.0)}; invoke(t194615, NM(542), SITE(121979), t194616, uint32_t(4)); }); });
(void)({ const Value t194617 = P14_79042; ({ const Value t194618[] = {({ const Value t194619[] = {Value(72.6), Value(74.0), Value(1.4), Value(1.0)}; call(G.ell_3370, undefined, t194619, uint32_t(4)); }), listed({Value(222.0), Value(120.0), Value(40.0)})}; invoke(t194617, NM(169), SITE(121980), t194618, uint32_t(2)); }); });
return undefined;
}
// car 120075
Value w13608(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_80337 = c[0]; 
(void)({ const Value t201726 = ({ const Value t201725 = self; Value t201724 = get(t201725, NM(1363), SITE(124594)); if (!truthy(t201724)) { t201724 = Value(array()); set(t201725, NM(1363), t201724, SITE(124595)); } t201724; }); ({ const Value t201727[] = {q2_80337}; invoke(t201726, NM(5), SITE(124596), t201727, uint32_t(1)); }); });
return undefined;
}
// paintSky 120081
Value w13610(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_80339 = c[0]; 
(void)({ const Value t201731 = self; ({ const Value t201732[] = {TX(1251), get(q2_80339, NM(86), SITE(124601)), ({ const Value t201733 = get(self, NM(287), SITE(124602)); ({ const Value t201734[] = {q2_80339}; invoke(t201733, NM(229), SITE(124603), t201734, uint32_t(1)); }); })}; invoke(t201731, NM(935), SITE(124604), t201732, uint32_t(3)); }); });
(void)({ const Value t201735 = get(self, NM(278), SITE(124605)); invoke(t201735, NM(514), SITE(124606), nullptr, uint32_t(0)); });
return undefined;
}
// constructor 120417
Value w13649(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_80428 = c[0]; 
(void)({ const Value t202096 = gl_80428; set(self, NM(278), t202096, SITE(124956)); t202096; });
(void)({ const Value t202097 = construct(global(NM(369), SITE(124957)), nullptr, uint32_t(0)); set(self, NM(524), t202097, SITE(124958)); t202097; });
(void)({ const Value t202098 = Value(array()); set(self, NM(445), t202098, SITE(124959)); t202098; });
(void)({ const Value t202103 = ({ const Value t202101 = ({ const Value t202099 = global(NM(30), SITE(124960)); ({ const Value t202100[] = {TX(303)}; invoke(t202099, NM(591), SITE(124961), t202100, uint32_t(1)); }); }); ({ const Value t202102[] = {TX(304)}; invoke(t202101, NM(592), SITE(124962), t202102, uint32_t(1)); }); }); set(self, NM(99), t202103, SITE(124963)); t202103; });
(void)({ const Value t202105 = ({ const Value t202104[] = {Value(30.0)}; construct(global(NM(485), SITE(124964)), t202104, uint32_t(1)); }); set(self, NM(755), t202105, SITE(124965)); t202105; });
(void)({ const double t202106 = 0.0; set(self, NM(86), Value(t202106), SITE(124966)); t202106; });
return self;
}
// P14 120598
Value f13672(Value u_80567, Value T4_80538, Value side7_80546, Value z_80552, Value w_80531, Value off3_80557, Value E2_80539, Value H5_80553) { Globals& G = *now_; 
Value p_80568 = ({ const Value t202412 = T4_80538; ({ const Value t202413[] = {u_80567, Value(object())}; invoke(t202412, NM(6), SITE(125246), t202413, uint32_t(2)); }); }); Value o_80569 = ({ const Value t202414[] = {({ Obj* t202415 = object(2); copyInto(t202415, p_80568); copyInto(t202415, ({ const Value t202416 = T4_80538; ({ const Value t202417[] = {u_80567, Value(object())}; invoke(t202416, NM(949), SITE(125247), t202417, uint32_t(2)); }); })); Value{t202415}; }), add(Value((less(side7_80546, Value(0.0), 0) ? (30.0 - num(z_80552)) : (num(add(Value((30.0 - num(({ const Value t202418[] = {({ const Value t202419 = w_80531; ({ const Value t202420[] = {u_80567}; invoke(t202419, NM(87), SITE(125248), t202420, uint32_t(1)); }); })}; call(G.nearOf_42, undefined, t202418, uint32_t(1)); })))), z_80552)) - 35.6))), off3_80557)}; call(G.bow2_2864, undefined, t202414, uint32_t(2)); });
return listed({Value(({ Value t202422 = ({ Value t202421 = get(p_80568, NM(0), SITE(125249)); add(t202421, Value((std::cos(num(get(p_80568, NM(100), SITE(125250)))) * num(o_80569)))); }); (num(t202422) - num(element(E2_80539, 0.0))); })), Value(({ Value t202425 = add(({ const Value t202423 = w_80531; ({ const Value t202424[] = {u_80567}; invoke(t202423, NM(338), SITE(125251), t202424, uint32_t(1)); }); }), H5_80553); (num(t202425) - num(element(E2_80539, 1.0))); })), Value(({ Value t202427 = ({ Value t202426 = get(p_80568, NM(74), SITE(125252)); add(t202426, Value((std::sin(num(get(p_80568, NM(100), SITE(125253)))) * num(o_80569)))); }); (num(t202427) - num(element(E2_80539, 2.0))); }))});
}
// function 120689
Value w13682(const Call& c) { (void)c;     Value q2_80646 = c[0]; 
return Value(equal(get(q2_80646, NM(9), SITE(125319)), TX(138)));
}
// sure 121623
Value w13742(const Call& c) { Globals& G = *now_; (void)c;     Value o_81111 = c[0]; Value f3_81112 = c[1]; 
{ try {
return call(f3_81112, undefined, nullptr, uint32_t(0));
}
 catch (Thrown& t203709) { (void)t203709; Value e_81113 = t203709.v;
Value k_81114 = glue({get(o_81111, NM(107), SITE(126302))});
if (!truthy(({ const Value t203710 = G.told_3576; ({ const Value t203711[] = {k_81114}; invoke(t203710, NM(10), SITE(126303), t203711, uint32_t(1)); }); }))) {
{
(void)({ const Value t203712 = G.told_3576; ({ const Value t203713[] = {k_81114}; invoke(t203712, NM(432), SITE(126304), t203713, uint32_t(1)); }); });
(void)({ const Value t203714 = global(NM(2151), SITE(126305)); ({ const Value t203715[] = {TX(12634), k_81114, get(e_81113, NM(2312), SITE(126306))}; invoke(t203714, NM(58), SITE(126307), t203715, uint32_t(3)); }); });
}
}
return null;
} }
}
// function 121703
Value w13750(const Call& c) { (void)c;   const Value st4_81163 = c.fn->held_()[0]; const Value o_81155 = c.fn->held_()[1]; const Value t_81148 = c.fn->held_()[2]; const Value aside5_81160 = c.fn->held_()[3]; const Value own__81162 = c.fn->held_()[4]; const Value l_81149 = c.fn->held_()[5]; const Value s2_81145 = c.fn->held_()[6]; const Value bad_81161 = c.fn->held_()[7];  Value p_81165 = c[0]; Value n3_81166 = c[1]; 
Value q2_81167 = ({ const Value t204012 = element(st4_81163, n3_81166); truthy(t204012) ? t204012 : element(st4_81163, 0.0); }); Value X_81168 = ({ Value t204014 = get(q2_81167, NM(76), SITE(126572)); add(t204014, Value(({ Value t204013 = get(o_81155, NM(85), SITE(126573)); (num(t204013) * num((truthy(get(o_81155, NM(1365), SITE(126575))) ? Value(0.0) : get(p_81165, NM(523), SITE(126574))))); }))); }); Value at11_81169 = ({ const Value t204015 = t_81148; ({ const Value t204016[] = {X_81168, Value(object())}; invoke(t204015, NM(6), SITE(126576), t204016, uint32_t(2)); }); }); Value lat2_81170 = add(aside5_81160, Value((truthy(n3_81166) ? ({ Value t204017 = get(own__81162, NM(509), SITE(126577)); (num(t204017) * num(get(o_81155, NM(85), SITE(126578)))); }) : 0.0)));
(void)({ const Value t204018 = l_81149; ({ const Value t204019[] = {made(SHAPE(1942), {o_81155, p_81165, n3_81166, Value((num(X_81168) - num(s2_81145))), ({ Value t204020 = get(at11_81169, NM(0), SITE(126579)); add(t204020, Value((std::cos(num(get(at11_81169, NM(100), SITE(126580)))) * num(lat2_81170)))); }), ({ Value t204022 = get(q2_81167, NM(155), SITE(126581)); add(t204022, Value(({ double t204021 = (num(X_81168) - num(get(q2_81167, NM(76), SITE(126582)))); (t204021 * std::tan(num(get(q2_81167, NM(100), SITE(126583))))); }))); }), ({ Value t204023 = get(at11_81169, NM(74), SITE(126584)); add(t204023, Value((std::sin(num(get(at11_81169, NM(100), SITE(126585)))) * num(lat2_81170)))); }), ({ Value t204030 = ({ Value t204025 = ({ Value t204024 = get(at11_81169, NM(100), SITE(126586)); add(t204024, Value((less(get(o_81155, NM(85), SITE(126587)), Value(0.0), 1) ? 0.0 : M_PI))); }); add(t204025, (truthy(n3_81166) ? get(own__81162, NM(1729), SITE(126588)) : get(own__81162, NM(819), SITE(126589)))); }); add(t204030, ({ const Value t204029 = ({ Value t204027; t204027 = ({ const Value t204028 = bad_81161; if (t204028.none()) goto L204026; get(t204028, NM(819), SITE(126590)); }); L204026: t204027; }); truthy(t204029) ? t204029 : Value(0.0); })); }), ({ Value t204037 = ({ double t204032 = ({ Value t204031 = get(q2_81167, NM(100), SITE(126591)); (num(t204031) * num(get(o_81155, NM(85), SITE(126592)))); }); add(Value(t204032), (truthy(n3_81166) ? Value(0.0) : get(own__81162, NM(608), SITE(126593)))); }); add(t204037, ({ const Value t204036 = ({ Value t204034; t204034 = ({ const Value t204035 = bad_81161; if (t204035.none()) goto L204033; get(t204035, NM(143), SITE(126594)); }); L204033: t204034; }); truthy(t204036) ? t204036 : Value(0.0); })); }), ({ double t204043 = ({ Value t204038 = get(own__81162, NM(516), SITE(126595)); (num(t204038) * (truthy(n3_81166) ? 0.6 : 1.0)); }); add(Value(t204043), ({ const Value t204042 = ({ Value t204040; t204040 = ({ const Value t204041 = bad_81161; if (t204041.none()) goto L204039; get(t204041, NM(516), SITE(126596)); }); L204039: t204040; }); truthy(t204042) ? t204042 : Value(0.0); })); })})}; invoke(t204018, NM(5), SITE(126597), t204019, uint32_t(1)); }); });
if (truthy(bad_81161)) {
{
Value e_81171 = ({ const Value t204044 = l_81149; ({ const Value t204045[] = {Value((-1.0))}; invoke(t204044, NM(6), SITE(126598), t204045, uint32_t(1)); }); });
(void)({ const Value t204046 = e_81171; const Value t204048 = get(t204046, NM(33), SITE(126599)); const Value t204049 = add(t204048, get(bad_81161, NM(603), SITE(126600))); set(t204046, NM(33), t204049, SITE(126601)); t204049; });
(void)({ const Value t204052 = ({ const Value t204050 = get(o_81155, NM(1412), SITE(126602)); ({ const Value t204051[] = {p_81165}; invoke(t204050, NM(3064), SITE(126603), t204051, uint32_t(1)); }); }); set(e_81171, NM(2877), t204052, SITE(126604)); t204052; });
}
}
return undefined;
}
// write 123473
Value w13945(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_82206 = c[0]; Value s2_82207 = c[1]; Value x_82208 = c[2]; Value y_82209 = c[3]; Value h4_82210 = c[4]; Value col_82211 = c[5]; Value st4_82212 = c[6]; 
if (({ double t206562 = (num(h4_82210) * num(get(p_82206, NM(3120), SITE(128900)))); (t206562 < (G.LEAST_3603 * 0.98)); })) {
return Value(false);
}
if (truthy(({ const Value t206563 = regex(TX(12719), ""); ({ const Value t206564[] = {s2_82207}; invoke(t206563, NM(186), SITE(128901), t206564, uint32_t(1)); }); }))) {
(void)({ const Value t206565 = p_82206; ({ const Value t206566[] = {s2_82207, x_82208, y_82209, h4_82210, col_82211, st4_82212}; invoke(t206565, NM(2430), SITE(128902), t206566, uint32_t(6)); }); });
} else {
(void)({ const Value t206567 = p_82206; ({ const Value t206568[] = {s2_82207, x_82208, y_82209, h4_82210, col_82211}; invoke(t206567, NM(3037), SITE(128903), t206568, uint32_t(5)); }); });
}
(void)({ const Value t206569 = get(self, NM(1203), SITE(128904)); ({ const Value t206570[] = {listed({get(self, NM(6), SITE(128905)), s2_82207, x_82208, y_82209, Value((num(h4_82210) * num(get(p_82206, NM(3120), SITE(128906)))))})}; invoke(t206569, NM(5), SITE(128907), t206570, uint32_t(1)); }); });
return Value(true);
}
// door 124313
Value w14041(const Call& c) { Globals& G = *now_; (void)c;     Value D9_82732 = c[0]; 
Value L2_82733 = TX(12799);
(void)({ const Value t207906 = D9_82732; ({ const Value t207907[] = {L2_82733, listed({Value(122.0), Value(121.0), Value(116.0)})}; invoke(t207906, NM(154), SITE(129823), t207907, uint32_t(2)); }); });
(void)({ const Value t207908 = D9_82732; ({ const Value t207909[] = {L2_82733, listed({listed({Value(0.0), TX(1408), Value(0.72)}), listed({Value(0.6), TX(1408), Value(0.4)}), listed({Value(1.0), TX(1408), Value(0.05)})})}; invoke(t207908, NM(192), SITE(129824), t207909, uint32_t(2)); }); });
(void)({ const Value t207910 = D9_82732; ({ const Value t207911[] = {TX(12800), Value(0.5), TX(1408), Value(0.8)}; invoke(t207910, NM(156), SITE(129825), t207911, uint32_t(4)); }); });
(void)({ const Value t207912 = D9_82732; ({ const Value t207913[] = {TX(12801), Value(0.45), TX(1408), Value(0.7)}; invoke(t207912, NM(156), SITE(129826), t207913, uint32_t(4)); }); });
Value I2_82734 = TX(12802);
(void)({ const Value t207914 = D9_82732; ({ const Value t207915[] = {I2_82734, listed({Value(74.0), Value(78.0), Value(84.0)})}; invoke(t207914, NM(154), SITE(129827), t207915, uint32_t(2)); }); });
(void)({ const Value t207916 = D9_82732; ({ const Value t207917[] = {I2_82734, listed({listed({Value(0.0), TX(1408), Value(0.45)}), listed({Value(1.0), TX(1408), Value(0.06)})})}; invoke(t207916, NM(192), SITE(129828), t207917, uint32_t(2)); }); });
(void)({ const Value t207918 = D9_82732; ({ const Value t207919[] = {I2_82734, Value(0.4), TX(1408), Value(0.7)}; invoke(t207918, NM(306), SITE(129829), t207919, uint32_t(4)); }); });
(void)({ const Value t207920[] = {D9_82732, Value(5.0), Value(8.6), listed({Value(120.0), Value(126.0), Value(130.0)})}; call(G.opener_3650, undefined, t207920, uint32_t(4)); });
(void)({ const Value t207921 = D9_82732; ({ const Value t207922[] = {({ const Value t207923 = D9_82732; ({ const Value t207924[] = {Value(17.0), Value(11.0), Value(1.3)}; invoke(t207923, NM(40), SITE(129830), t207924, uint32_t(3)); }); }), TX(1408)}; invoke(t207921, NM(154), SITE(129831), t207922, uint32_t(2)); }); });
(void)({ const Value t207925 = D9_82732; ({ const Value t207926[] = {({ const Value t207927 = D9_82732; ({ const Value t207928[] = {Value(17.0), Value(11.0), Value(1.3)}; invoke(t207927, NM(40), SITE(129832), t207928, uint32_t(3)); }); }), Value(0.3), TX(2318), Value(0.8)}; invoke(t207925, NM(306), SITE(129833), t207926, uint32_t(4)); }); });
(void)({ const Value t207929 = D9_82732; ({ const Value t207930[] = {TX(12803), listed({Value(30.0), Value(33.0), Value(38.0)}), Value(1.0), Value(5.0)}; invoke(t207929, NM(154), SITE(129834), t207930, uint32_t(4)); }); });
(void)({ const Value t207931 = D9_82732; ({ const Value t207932[] = {TX(12804), Value(0.6), listed({Value(104.0), Value(112.0), Value(124.0)}), Value(0.6), Value(5.0)}; invoke(t207931, NM(156), SITE(129835), t207932, uint32_t(5)); }); });
(void)({ const Value t207933[] = {D9_82732, Value(8.0), Value(34.0), Value(6.6), listed({Value(48.0), Value(48.0), Value(46.0)})}; call(G.speaker2_3649, undefined, t207933, uint32_t(5)); });
return undefined;
}
// crank5 125167
Value w14095(const Call& c) { (void)c;     Value D9_82900 = c[0]; Value b_82901 = c[1]; Value h4_82902 = c[2]; Value x_82903 = c[3]; Value y_82904 = c[4]; Value t208984 = c[5]; if (t208984.undef()) t208984 = TX(2336); Value col_82905 = t208984; 
(void)({ const Value t208985 = D9_82900; ({ const Value t208986[] = {({ const Value t208987 = D9_82900; ({ const Value t208988[] = {b_82901, h4_82902, Value(2.4)}; invoke(t208987, NM(40), SITE(130333), t208988, uint32_t(3)); }); }), TX(2304), Value(1.0), Value(1.0)}; invoke(t208985, NM(154), SITE(130334), t208986, uint32_t(4)); }); });
(void)({ const Value t208989 = D9_82900; ({ const Value t208990[] = {({ const Value t208991 = D9_82900; ({ const Value t208992[] = {b_82901, h4_82902, Value(2.4)}; invoke(t208991, NM(40), SITE(130335), t208992, uint32_t(3)); }); }), Value(0.3), TX(2318), Value(0.8), Value(1.0)}; invoke(t208989, NM(306), SITE(130336), t208990, uint32_t(5)); }); });
(void)({ const Value t208993 = D9_82900; ({ const Value t208994[] = {listed({listed({b_82901, h4_82902}), listed({add(b_82901, x_82903), add(h4_82902, y_82904)})}), Value(1.7), col_82905, Value(1.0), Value(3.0)}; invoke(t208993, NM(156), SITE(130337), t208994, uint32_t(5)); }); });
(void)({ const Value t208995 = D9_82900; ({ const Value t208996[] = {({ const Value t208997 = D9_82900; ({ const Value t208998[] = {add(b_82901, x_82903), add(h4_82902, y_82904), Value(2.0)}; invoke(t208997, NM(40), SITE(130338), t208998, uint32_t(3)); }); }), TX(1408), Value(1.0), Value(6.0)}; invoke(t208995, NM(154), SITE(130339), t208996, uint32_t(4)); }); });
(void)({ const Value t208999 = D9_82900; ({ const Value t209000[] = {({ const Value t209001 = D9_82900; ({ const Value t209002[] = {add(b_82901, x_82903), add(h4_82902, y_82904), Value(2.0)}; invoke(t209001, NM(40), SITE(130340), t209002, uint32_t(3)); }); }), Value(0.3), TX(2318), Value(0.7), Value(6.0)}; invoke(t208999, NM(306), SITE(130341), t209000, uint32_t(5)); }); });
return undefined;
}
// door 125336
Value w14104(const Call& c) { (void)c;     Value D9_82931 = c[0]; 
(void)({ const Value t209174 = D9_82931; ({ const Value t209175[] = {TX(12826), Value(0.4), TX(1408), Value(0.8)}; invoke(t209174, NM(156), SITE(130420), t209175, uint32_t(4)); }); });
{ double b_82932 = 4.0;
for (; (b_82932 < 60.0); (void)(b_82932 = (b_82932 + 6.0))) {
(void)({ const Value t209177 = D9_82931; ({ const Value t209178[] = {({ const Value t209179 = D9_82931; ({ const Value t209180[] = {Value(b_82932), Value(1.7), Value(0.5)}; invoke(t209179, NM(40), SITE(130421), t209180, uint32_t(3)); }); }), listed({Value(128.0), Value(134.0), Value(138.0)})}; invoke(t209177, NM(154), SITE(130422), t209178, uint32_t(2)); }); });
} }
(void)({ const Value t209181 = D9_82931; ({ const Value t209182[] = {({ const Value t209183 = D9_82931; ({ const Value t209184[] = {Value(8.0), Value(12.0), Value(40.0), Value(30.0), Value(3.0)}; invoke(t209183, NM(204), SITE(130423), t209184, uint32_t(5)); }); }), listed({Value(16.0), Value(17.0), Value(19.0)})}; invoke(t209181, NM(154), SITE(130424), t209182, uint32_t(2)); }); });
(void)({ const Value t209185 = D9_82931; ({ const Value t209186[] = {({ const Value t209187 = D9_82931; ({ const Value t209188[] = {Value(8.0), Value(12.0), Value(40.0), Value(30.0), Value(3.0)}; invoke(t209187, NM(204), SITE(130425), t209188, uint32_t(5)); }); }), Value(0.4), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.6)}; invoke(t209185, NM(306), SITE(130426), t209186, uint32_t(4)); }); });
(void)({ const Value t209189 = D9_82931; ({ const Value t209190[] = {({ const Value t209191 = D9_82931; ({ const Value t209192[] = {Value(44.0), Value(9.0), Value(54.0), Value(12.0), Value(1.0)}; invoke(t209191, NM(204), SITE(130427), t209192, uint32_t(5)); }); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t209189, NM(154), SITE(130428), t209190, uint32_t(2)); }); });
(void)({ const Value t209193 = D9_82931; ({ const Value t209194[] = {TX(12984), Value(1.1), listed({Value(180.0), Value(28.0), Value(30.0)}), Value(0.9), Value(2.0)}; invoke(t209193, NM(156), SITE(130429), t209194, uint32_t(5)); }); });
(void)({ const Value t209195 = D9_82931; ({ const Value t209196[] = {TX(12983), Value(0.5), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.7)}; invoke(t209195, NM(306), SITE(130430), t209196, uint32_t(4)); }); });
return undefined;
}
// seat2 125479
Value w14114(const Call& c) { Globals& G = *now_; (void)c;     Value i_82963 = c[0]; 
Value C3_82964 = ({ Value t209331; t209331 = ({ const Value t209332 = element(G.ENDS_3497, i_82963); if (t209332.none()) goto L209330; get(t209332, NM(3150), SITE(130512)); }); L209330: t209331; });
return Value((truthy(({ const bool t209333 = !truthy(C3_82964); t209333 ? Value(t209333) : get(element(G.ENDS_3497, i_82963), NM(605), SITE(130515)); })) ? 0.0 : (equal(get(C3_82964, NM(77), SITE(130514)), TX(35)) ? (-0.35) : (equal(get(C3_82964, NM(77), SITE(130513)), TX(32)) ? 0.35 : 0.0))));
}
// box 126029
Value w14189(const Call& c) { Globals& G = *now_; (void)c;      
return G.box8_3754;
}
// pegboard 126063
Value w14223(const Call& c) { Globals& G = *now_; (void)c;      
return G.pegboard_3743;
}
// vice 126076
Value w14236(const Call& c) { Globals& G = *now_; (void)c;      
return G.vice_3738;
}
// function 126320
Value w14270(const Call& c) { (void)c;   const Value col_83323 = c.fn->held_()[0];  Value p2_83324 = c[0]; 
(void)({ const Value t210029 = p2_83324; ({ const Value t210030[] = {TX(13002), col_83323}; invoke(t210029, NM(755), SITE(131121), t210030, uint32_t(2)); }); });
(void)({ const Value t210031 = p2_83324; ({ const Value t210032[] = {Value(0.0), Value(0.022), Value(0.009), TX(13003), Value(0.4)}; invoke(t210031, NM(80), SITE(131122), t210032, uint32_t(5)); }); });
(void)({ const Value t210033 = p2_83324; ({ const Value t210034[] = {Value(0.0), Value((-0.022)), Value(0.009), TX(13003), Value(0.4)}; invoke(t210033, NM(80), SITE(131123), t210034, uint32_t(5)); }); });
return undefined;
}
// function 127121
Value w14365(const Call& c) { Globals& G = *now_; (void)c;   const Value G14_83598 = c.fn->held_()[0]; const Value j_83600 = c.fn->held_()[1]; const Value o_83601 = c.fn->held_()[2];  Value p2_83602 = c[0]; 
(void)({ const Value t210954 = p2_83602; ({ const Value t210955[] = {Value((num(get(G14_83598, NM(509), SITE(131619))) - 0.2)), add(Value((0.38 - num(get(G14_83598, NM(97), SITE(131620))))), j_83600), Value(function(w14366, "", 1, {o_83601}, 2))}; invoke(t210954, NM(404), SITE(131621), t210955, uint32_t(3)); }); });
(void)({ const Value t210956 = p2_83602; ({ const Value t210957[] = {listed({listed({add(get(G14_83598, NM(509), SITE(131622)), Value(0.02)), Value((1.18 - num(get(G14_83598, NM(97), SITE(131623)))))}), listed({Value((num(get(G14_83598, NM(509), SITE(131624))) - 0.5)), Value((1.52 - num(get(G14_83598, NM(97), SITE(131625)))))})}), G.INK6_3773, Value(0.05)}; invoke(t210956, NM(156), SITE(131626), t210957, uint32_t(3)); }); });
(void)({ const Value t210958 = p2_83602; ({ const Value t210959[] = {listed({listed({add(get(G14_83598, NM(509), SITE(131627)), Value(0.02)), Value((1.18 - num(get(G14_83598, NM(97), SITE(131628)))))}), listed({Value((num(get(G14_83598, NM(509), SITE(131629))) - 0.5)), Value((1.52 - num(get(G14_83598, NM(97), SITE(131630)))))})}), TX(3950), Value(0.034)}; invoke(t210958, NM(156), SITE(131631), t210959, uint32_t(3)); }); });
return undefined;
}
// burns 128639
Value w14492(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_84133 = c[0]; 
return Value(((!!truthy(get(self, NM(2003), SITE(132575))) && less(get(get(self, NM(2003), SITE(132576)), NM(1127), SITE(132577)), Value(0.55), 1)) && less(({ const Value t212287 = get(t_84133, NM(2243), SITE(132578)); !t212287.none() ? t212287 : Value(5.0); }), Value(0.05), 1)));
}
// function 128737
Value w14506(const Call& c) { (void)c;     Value s2_84229 = c[0]; 
(void)({ const bool t212685 = false; set(s2_84229, NM(1015), Value(t212685), SITE(132753)); t212685; });
(void)({ const Value t212686 = TX(2510); set(s2_84229, NM(10), t212686, SITE(132754)); t212686; });
return undefined;
}
// ease11 131067
Value w14656(const Call& c) { (void)c;     Value x_85436 = c[0]; 
return Value(({ double t216134 = (num(x_85436) * num(x_85436)); (t216134 * (3.0 - (2.0 * num(x_85436)))); }));
}
// map 131453
Value w14685(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_85601 = c[0]; Value w_85602 = c[1]; Value H5_85603 = c[2]; Value end_85604 = c[3]; Value FIN_85605 = c[4]; Value t_85606 = c[5]; Value rival_85607 = c[6]; Value air_85608 = c[7]; 
double P14_85609 = 6.0; double W6_85610 = ((num(w_85602) - (P14_85609 * 2.0)) - 4.0); Value ys_85612 = (truthy(air_85608) ? listed({Value(18.0), Value(27.0)}) : listed({Value((num(H5_85603) * 0.42)), Value(({ double t216747 = (num(H5_85603) * 0.72); Jmin(t216747, (num(H5_85603) - 17.0)); }))}));
if (truthy(air_85608)) {
{
(void)({ const Value t216748 = TX(1726); set(x_85601, NM(55), t216748, SITE(136635)); t216748; });
(void)({ const double t216749 = 5.0; set(x_85601, NM(56), Value(t216749), SITE(136636)); t216749; });
}
}
(void)({ const Value t216751 = ({ const Value t216750[] = {Value(11.0)}; call(G.F_114, undefined, t216750, uint32_t(1)); }); set(x_85601, NM(48), t216751, SITE(136637)); t216751; });
double free4_85613 = 1000000000.0;
(void)({ const Value t216752 = TX(34); set(x_85601, NM(52), t216752, SITE(136638)); t216752; });
for (Walk t216753(({ const Value t216758 = ({ const Value t216756 = ({ Arr* t216755 = array(2); t216755->push(listed({TX(26), Value(0.0)})); spread(t216755, G.SPLITS_111); Value{t216755}; }); ({ const Value t216757[] = {Value(function(w14687, "", 1, {FIN_85605}, 2))}; invoke(t216756, NM(4), SITE(136639), t216757, uint32_t(1)); }); }); invoke(t216758, NM(177), SITE(136640), nullptr, uint32_t(0)); })); t216753.next();) { const Value t216754 = listOf(t216753.now()); Value n3_85618 = element(t216754, 0.0); Value m3_85619 = element(t216754, 1.0);
{
bool last3_85620 = (std::fabs((num(m3_85619) - num(FIN_85605))) < 0.1);
(void)({ const Value t216759 = (last3_85620 ? get(G.C_113, NM(60), SITE(136641)) : (truthy(air_85608) ? TX(13304) : get(G.C_113, NM(1464), SITE(136642)))); set(x_85601, NM(49), t216759, SITE(136643)); t216759; });
(void)({ const Value t216760 = x_85601; ({ const Value t216761[] = {Value(f14686(m3_85619, P14_85609, FIN_85605, end_85604, W6_85610)), Value(({ Value t216762 = element(ys_85612, 0.0); (num(t216762) - (truthy(air_85608) ? 4.0 : 7.0)); })), Value((last3_85620 ? 2.0 : 1.0)), Value(({ double t216764 = ({ Value t216763 = element(ys_85612, 1.0); (num(t216763) - num(element(ys_85612, 0.0))); }); (t216764 + (truthy(air_85608) ? 8.0 : 14.0)); }))}; invoke(t216760, NM(235), SITE(136644), t216761, uint32_t(4)); }); });
if (truthy(({ const bool t216766 = (({ double t216765 = f14686(m3_85619, P14_85609, FIN_85605, end_85604, W6_85610); (t216765 < free4_85613); }) && (f14686(m3_85619, P14_85609, FIN_85605, end_85604, W6_85610) > 22.0)); !t216766 ? Value(t216766) : n3_85618; }))) {
{
(void)({ const Value t216767 = (truthy(air_85608) ? get(G.C_113, NM(59), SITE(136645)) : get(G.C_113, NM(210), SITE(136646))); set(x_85601, NM(49), t216767, SITE(136647)); t216767; });
(void)({ const Value t216768 = x_85601; ({ const Value t216769[] = {n3_85618, Value(f14686(m3_85619, P14_85609, FIN_85605, end_85604, W6_85610)), Value((truthy(air_85608) ? 10.0 : 11.0))}; invoke(t216768, NM(53), SITE(136648), t216769, uint32_t(3)); }); });
(void)(free4_85613 = (f14686(m3_85619, P14_85609, FIN_85605, end_85604, W6_85610) - 58.0));
}
}
}
}
(void)({ const Value t216770 = TX(35); set(x_85601, NM(52), t216770, SITE(136649)); t216770; });
(void)({ const Value t216771 = ys_85612; ({ const Value t216772[] = {Value(function(w14688, "", 2, {air_85608, x_85601, FIN_85605, end_85604, Value(P14_85609), Value(W6_85610)}, 2))}; invoke(t216771, NM(12), SITE(136650), t216772, uint32_t(1)); }); });
(void)({ const Value t216773 = get(G.C_113, NM(1067), SITE(136651)); set(x_85601, NM(49), t216773, SITE(136652)); t216773; });
(void)({ const Value t216774 = x_85601; ({ const Value t216775[] = {Value(f14686(end_85604, P14_85609, FIN_85605, end_85604, W6_85610)), Value(({ Value t216776 = element(ys_85612, 0.0); (num(t216776) - (truthy(air_85608) ? 4.0 : 7.0)); })), Value(3.0), Value(({ double t216778 = ({ Value t216777 = element(ys_85612, 1.0); (num(t216777) - num(element(ys_85612, 0.0))); }); (t216778 + (truthy(air_85608) ? 8.0 : 14.0)); }))}; invoke(t216774, NM(235), SITE(136653), t216775, uint32_t(4)); }); });

if (truthy(rival_85607)) {
(void)({ Value t216779 = get(rival_85607, NM(1680), SITE(136654)); Value t216780 = element(ys_85612, 0.0); f14689(t216779, t216780, (truthy(air_85608) ? TX(13305) : TX(13306)), undefined, x_85601, P14_85609, FIN_85605, end_85604, W6_85610); });
}
(void)({ Value t216782 = ({ const Value t216781 = get(t_85606, NM(1680), SITE(136655)); truthy(t216781) ? t216781 : Value(0.0); }); Value t216783 = element(ys_85612, 1.0); f14689(t216782, t216783, get(G.C_113, NM(60), SITE(136656)), Value(true), x_85601, P14_85609, FIN_85605, end_85604, W6_85610); });
double left_85615 = (equal(get(t_85606, NM(1681), SITE(136659)), Value(3.0)) ? (num(end_85604) - num(get(t_85606, NM(1680), SITE(136657)))) : (num(FIN_85605) - num(get(t_85606, NM(1680), SITE(136658)))));
if ((equal(get(t_85606, NM(1681), SITE(136660)), Value(2.0)) || equal(get(t_85606, NM(1681), SITE(136661)), Value(3.0)))) {
{
(void)({ const Value t216785 = ({ const Value t216784[] = {Value((truthy(air_85608) ? 13.0 : 12.0)), Value((truthy(air_85608) ? 600.0 : 500.0))}; call(G.F_114, undefined, t216784, uint32_t(2)); }); set(x_85601, NM(48), t216785, SITE(136662)); t216785; });
(void)({ const Value t216786 = ((equal(get(t_85606, NM(1681), SITE(136666)), Value(3.0)) && (left_85615 < 80.0)) ? get(G.C_113, NM(1067), SITE(136663)) : (truthy(air_85608) ? get(G.C_113, NM(60), SITE(136664)) : get(G.C_113, NM(210), SITE(136665)))); set(x_85601, NM(49), t216786, SITE(136667)); t216786; });
(void)({ const Value t216787 = TX(32); set(x_85601, NM(52), t216787, SITE(136668)); t216787; });
(void)({ const Value t216788 = x_85601; ({ const Value t216789[] = {glue({({ const Value t216790 = Value(Jmax(0.0, left_85615)); ({ const Value t216791[] = {Value(0.0)}; invoke(t216790, NM(145), SITE(136669), t216791, uint32_t(1)); }); }), TX(13307), (equal(get(t_85606, NM(1681), SITE(136670)), Value(3.0)) ? TX(13308) : TX(13309))}), Value(({ double t216792 = f14686((equal(get(t_85606, NM(1681), SITE(136671)), Value(3.0)) ? end_85604 : FIN_85605), P14_85609, FIN_85605, end_85604, W6_85610); (t216792 - (equal(get(t_85606, NM(1681), SITE(136672)), Value(3.0)) ? 0.0 : 6.0)); })), Value((truthy(air_85608) ? 43.0 : (num(H5_85603) - 1.0)))}; invoke(t216788, NM(53), SITE(136673), t216789, uint32_t(3)); }); });
(void)({ const Value t216793 = TX(35); set(x_85601, NM(52), t216793, SITE(136674)); t216793; });
}
}
(void)({ const Value t216794 = TX(2236); set(x_85601, NM(55), t216794, SITE(136675)); t216794; });
(void)({ const double t216795 = 0.0; set(x_85601, NM(56), Value(t216795), SITE(136676)); t216795; });
return undefined;
}
// mine2 131555
Value w14710(const Call& c) { Globals& G = *now_; (void)c;     Value id_85663 = c[0]; Value k_85664 = c[1]; 
return ({ const Value t216871 = ({ const Value t216867 = ({ const Value t216864 = k_85664; ({ const Value t216865[] = {({ const Value t216866[] = {id_85663}; call(G.pre_3929, undefined, t216866, uint32_t(1)); })}; invoke(t216864, NM(325), SITE(136732), t216865, uint32_t(1)); }); }); !truthy(t216867) ? t216867 : Value(!equal(k_85664, G.G13_3925)); }); !truthy(t216871) ? t216871 : ({ const Value t216870 = id_85663; truthy(t216870) ? t216870 : Value(!truthy(({ const Value t216868 = regex(TX(13314), ""); ({ const Value t216869[] = {k_85664}; invoke(t216868, NM(186), SITE(136733), t216869, uint32_t(1)); }); }))); }); });
}
// car 131850
Value w14753(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t217123 = get(self, NM(3283), SITE(136984)); ({ const Value t217124[] = {get(self, NM(78), SITE(136985)), TX(15)}; invoke(t217123, NM(3307), SITE(136986), t217124, uint32_t(2)); }); });
}
// pick 132865
Value w14847(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_86029 = c[0]; Value want_86030 = c[1]; Value many4_86031 = c[2]; Value t218416 = c[3]; if (t218416.undef()) t218416 = add(({ const Value t218417 = get(self, NM(3329), SITE(138241)); truthy(t218417) ? t218417 : Value(1.0); }), Value(1.0)); Value most_86032 = t218416; 
double top2_86033 = (0.36 + (0.7 * num(get(self, NM(1010), SITE(138242))))); Value S37_86034 = ({ const Value t218418 = get(self, NM(3329), SITE(138243)); truthy(t218418) ? t218418 : Value(1.0); }); Value L2_86035 = ({ const Value t218419 = element(get(self, NM(1752), SITE(138244)), g_86029); ({ const Value t218420[] = {Value(function(w14848, "", 1, {Value(top2_86033), many4_86031, most_86032, want_86030, S37_86034, self}, 2))}; invoke(t218419, NM(4), SITE(138245), t218420, uint32_t(1)); }); });
if (!truthy(lengthOf(L2_86035, SITE(138246)))) {
return null;
}
Value has8_86036 = ({ const Value t218421[] = {({ const Value t218422 = element(get(self, NM(522), SITE(138247)), g_86029); truthy(t218422) ? t218422 : Value(array()); })}; construct(global(NM(428), SITE(138248)), t218421, uint32_t(1)); }); Value w_86037 = ({ const Value t218423 = L2_86035; ({ const Value t218424[] = {Value(function(w14849, "", 1, {want_86030, has8_86036, self}, 2))}; invoke(t218423, NM(41), SITE(138249), t218424, uint32_t(1)); }); });
double r_86038 = ({ Value t218428 = ({ const Value t218425 = self; invoke(t218425, NM(1274), SITE(138250), nullptr, uint32_t(0)); }); (num(t218428) * num(({ const Value t218426 = w_86037; ({ const Value t218427[] = {Value(function(w14850, "", 2, {}, 2)), Value(0.0)}; invoke(t218426, NM(473), SITE(138251), t218427, uint32_t(2)); }); }))); }); double i_86039 = 0.0;
while ((({ double t218429 = i_86039; (t218429 < (num(lengthOf(w_86037, SITE(138252))) - 1.0)); }) && ((r_86038 = ({ double t218430 = r_86038; (t218430 - num(element(w_86037, i_86039))); })) > 0.0))) {
(i_86039 = (i_86039 + 1.0));
}
Value c2_86040 = element(L2_86035, i_86039);
(void)({ Value t218432 = get(self, NM(2676), SITE(138254)); Value t218433 = get(c2_86040, NM(1), SITE(138255)); ({ const Value t218431 = get(self, NM(304), SITE(138253)); put(t218432, t218433, t218431); t218431; }); });
if (truthy(element(get(self, NM(522), SITE(138256)), g_86029))) {
(void)({ Value t218437 = get(self, NM(522), SITE(138259)); ({ const Value t218436 = ({ const Value t218434 = element(get(self, NM(522), SITE(138257)), g_86029); ({ const Value t218435[] = {Value(function(w14851, "", 1, {c2_86040}, 2))}; invoke(t218434, NM(4), SITE(138258), t218435, uint32_t(1)); }); }); put(t218437, g_86029, t218436); t218436; }); });
}
return c2_86040;
}
// function 133320
Value w14975(const Call& c) { Globals& G = *now_; (void)c;     Value e_86282 = c[0]; 
return Value(({ Value t219616 = ({ const Value t219613[] = {e_86282, TX(13508), TX(1760)}; call(G.at9_3975, undefined, t219613, uint32_t(3)); }); (num(t219616) * ({ double t219615 = ({ double t219614 = (num(get(e_86282, NM(3414), SITE(139182))) * 1.5); (t219614 + (num(get(e_86282, NM(3415), SITE(139183))) * 1.2)); }); (t219615 + (0.12 * num(get(e_86282, NM(223), SITE(139184))))); })); }));
}
// function 133354
Value w15007(const Call& c) { (void)c;     Value e_86314 = c[0]; 
return Value((({ Value t219801 = ({ const Value t219797 = e_86314; ({ const Value t219798[] = {TX(13171), TX(44)}; invoke(t219797, NM(6), SITE(139275), t219798, uint32_t(2)); }); }); (num(t219801) * num(({ const Value t219799 = e_86314; ({ const Value t219800[] = {Value(0.0), Value(5.0)}; invoke(t219799, NM(350), SITE(139276), t219800, uint32_t(2)); }); }))); }) * 0.8));
}
// function 133628
Value w15213(const Call& c) { (void)c;     Value e_86528 = c[0]; 
return Value((({ Value t221116 = ({ Value t221114 = ({ const Value t221110 = e_86528; ({ const Value t221111[] = {TX(44)}; invoke(t221110, NM(6), SITE(139925), t221111, uint32_t(1)); }); }); add(t221114, Value((0.4 * num(({ const Value t221112 = e_86528; ({ const Value t221113[] = {TX(185)}; invoke(t221112, NM(6), SITE(139926), t221113, uint32_t(1)); }); }))))); }); (num(t221116) * num(({ Value t221115 = get(e_86528, NM(223), SITE(139927)); add(t221115, Value((0.5 * num(get(e_86528, NM(3415), SITE(139928)))))); }))); }) * 0.8));
}
// function 133669
Value w15262(const Call& c) { Globals& G = *now_; (void)c;     Value e_86577 = c[0]; 
return Value(({ double t221483 = ({ double t221480 = ({ double t221479 = ({ double t221476 = ({ Value t221473 = ({ const Value t221470 = e_86577; ({ const Value t221471[] = {Value(198.0), Value(258.0), Value(8.0)}; invoke(t221470, NM(368), SITE(140119), t221471, uint32_t(3)); }); }); (num(t221473) * num(({ const Value t221472[] = {get(e_86577, NM(70), SITE(140120)), Value(23.0), Value(28.0)}; call(G.up4_3995, undefined, t221472, uint32_t(3)); }))); }); (t221476 * num(({ const Value t221474 = e_86577; ({ const Value t221475[] = {Value(2.0), Value(12.0)}; invoke(t221474, NM(350), SITE(140121), t221475, uint32_t(2)); }); }))); }); (t221479 * num(({ const Value t221477 = e_86577; ({ const Value t221478[] = {TX(1708), TX(168), TX(97)}; invoke(t221477, NM(6), SITE(140122), t221478, uint32_t(3)); }); }))); }); (t221480 * (equal(get(e_86577, NM(348), SITE(140123)), TX(13526)) ? 0.3 : 1.0)); }); (t221483 * num(({ const Value t221481 = e_86577; ({ const Value t221482[] = {Value(41.0)}; invoke(t221481, NM(24), SITE(140124), t221482, uint32_t(1)); }); }))); }));
}
// tune 134732
Value w15391(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value state4_87062 = c[0]; 
bool close3_87063 = less(get(self, NM(173), SITE(141862)), Value(0.02), 1); Value soon2_87064 = ({ const bool t223365 = close3_87063; t223365 ? Value(t223365) : ({ const Value t223363 = listed({TX(192), TX(191), TX(2568), TX(3), TX(190), TX(637), TX(638), TX(639)}); ({ const Value t223364[] = {state4_87062}; invoke(t223363, NM(241), SITE(141863), t223364, uint32_t(1)); }); }); }); Value m3_87065 = get(self, NM(907), SITE(141864));
if (less(get(self, NM(2190), SITE(141865)), Value(0.004), 0)) {
return undefined;
}
if (truthy(({ const Value t223369 = ({ const bool t223366 = !truthy(m3_87065); !t223366 ? Value(t223366) : soon2_87064; }); !truthy(t223369) ? t223369 : Value(({ Value t223368 = get(self, NM(93), SITE(141866)); less(t223368, ({ const Value t223367 = get(self, NM(3474), SITE(141867)); !t223367.none() ? t223367 : Value((-1.0)); }), 1); })); }))) {
{
Value k_87066 = ({ const Value t223370 = self; invoke(t223370, NM(887), SITE(141868), nullptr, uint32_t(0)); });
if (!truthy(k_87066)) {
return undefined;
}
Value l_87067 = ({ const Value t223371 = get(element(get(self, NM(3459), SITE(141869)), k_87066), NM(404), SITE(141870)); truthy(t223371) ? t223371 : listed({Value(0.0)}); });
(void)({ const Value t223374 = made(SHAPE(2131), {k_87066, (truthy(get(self, NM(1290), SITE(141873))) ? Value(0.0) : element(l_87067, double(i32(({ Value t223373 = ({ const Value t223372 = self; invoke(t223372, NM(1274), SITE(141871), nullptr, uint32_t(0)); }); (num(t223373) * num(lengthOf(l_87067, SITE(141872)))); })) | i32(0.0)))), Value(true)}); set(self, NM(907), t223374, SITE(141874)); t223374; });
(void)({ const bool t223375 = false; set(self, NM(1290), Value(t223375), SITE(141875)); t223375; });
if (truthy(({ const Value t223376 = self; invoke(t223376, NM(3380), SITE(141876), nullptr, uint32_t(0)); }))) {
(void)({ const Value t223377 = self; ({ const Value t223378[] = {add(TX(13603), k_87066)}; invoke(t223377, NM(1213), SITE(141877), t223378, uint32_t(1)); }); });
}
}
} else {
if (truthy(({ const Value t223379 = m3_87065; !truthy(t223379) ? t223379 : Value(close3_87063); }))) {
{
(void)({ const Value t223380 = null; set(self, NM(896), t223380, SITE(141878)); t223380; });
if (truthy(get(m3_87065, NM(822), SITE(141879)))) {
{
if (truthy(({ const Value t223382 = get(self, NM(155), SITE(141880)); !truthy(t223382) ? t223382 : Value(!truthy(({ const Value t223381 = self; invoke(t223381, NM(757), SITE(141881), nullptr, uint32_t(0)); }))); }))) {
return undefined;
}
(void)({ const bool t223383 = false; set(m3_87065, NM(822), Value(t223383), SITE(141882)); t223383; });
(void)({ const Value t223384 = get(self, NM(93), SITE(141883)); set(m3_87065, NM(127), t223384, SITE(141884)); t223384; });
(void)({ const double t223388 = ({ Value t223387 = ({ Value t223386 = get(self, NM(93), SITE(141885)); add(t223386, get(({ Value t223385 = get(self, NM(3459), SITE(141886)); element(t223385, get(m3_87065, NM(107), SITE(141887))); }), NM(81), SITE(141888))); }); (num(t223387) - num(get(m3_87065, NM(6), SITE(141889)))); }); set(m3_87065, NM(479), Value(t223388), SITE(141890)); t223388; });
(void)({ Value t223390; t223390 = ({ const Value t223391 = self; const Value t223392 = get(t223391, NM(1802), SITE(141891)); if (t223392.none()) goto L223389; ({ const Value t223393[] = {made(SHAPE(2132), {get(self, NM(93), SITE(141892)), get(m3_87065, NM(107), SITE(141893)), get(m3_87065, NM(6), SITE(141894))})}; call(t223392, t223391, t223393, uint32_t(1)); }); }); L223389: t223390; });
(void)({ const Value t223394 = self; ({ const Value t223395[] = {m3_87065}; invoke(t223394, NM(883), SITE(141895), t223395, uint32_t(1)); }); });
}
} else {
if (({ Value t223396 = get(self, NM(93), SITE(141896)); less(t223396, add(get(m3_87065, NM(479), SITE(141897)), Value(1.4)), 1); })) {
{
(void)({ const Value t223397 = null; set(self, NM(907), t223397, SITE(141898)); t223397; });
(void)({ const bool t223398 = true; set(self, NM(1290), Value(t223398), SITE(141899)); t223398; });
}
}
}
}
} else {
if (truthy(({ const Value t223400 = ({ const Value t223399 = m3_87065; !truthy(t223399) ? t223399 : Value(!close3_87063); }); !truthy(t223400) ? t223400 : Value(!truthy(get(m3_87065, NM(822), SITE(141900)))); }))) {
{
(void)({ const Value t223402 = self; Value t223401 = get(t223402, NM(896), SITE(141901)); if (t223401.none()) { t223401 = get(self, NM(93), SITE(141903)); set(t223402, NM(896), t223401, SITE(141902)); } t223401; });
if ((({ Value t223403 = get(self, NM(93), SITE(141904)); (num(t223403) - num(get(self, NM(896), SITE(141905)))); }) > 2.5)) {
{
(void)({ const Value t223404 = self; ({ const Value t223405[] = {Value(0.5)}; invoke(t223404, NM(3464), SITE(141906), t223405, uint32_t(1)); }); });
(void)({ const Value t223406 = null; set(self, NM(896), t223406, SITE(141907)); t223406; });
}
}
}
}
}
}
return undefined;
}
// function 134873
Value w15413(const Call& c) { (void)c;   const Value p_87125 = c.fn->held_()[0];  Value v2_87130 = c[0]; 
return ({ const bool t223597 = !equal(get(get(v2_87130, NM(571), SITE(142099)), NM(1960), SITE(142100)), TX(190)); !t223597 ? Value(t223597) : ({ const Value t223596 = f15412(p_87125); truthy(t223596) ? t223596 : Value(!truthy(f15412(get(v2_87130, NM(571), SITE(142101))))); }); });
}
// function 136159
Value w15567(const Call& c) { (void)c;     Value a2_87707 = c[0]; 
return get(a2_87707, NM(2408), SITE(143878));
}
// text 137347
Value w15651(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_88340 = c[0]; Value s2_88341 = c[1]; Value px3_88342 = c[2]; Value py2_88343 = c[3]; Value col_88344 = c[4]; 
if (truthy(({ const Value t227104 = get(self, NM(956), SITE(145222)); !truthy(t227104) ? t227104 : Value(less(get(get(get(self, NM(956), SITE(145223)), NM(190), SITE(145224)), NM(223), SITE(145225)), Value(0.12), 1)); }))) {
{
(void)({ const double t227105 = 3.0; set(x_88340, NM(135), Value(t227105), SITE(145226)); t227105; });
(void)({ const Value t227106 = TX(70); set(x_88340, NM(129), t227106, SITE(145227)); t227106; });
(void)({ const Value t227107 = TX(2261); set(x_88340, NM(131), t227107, SITE(145228)); t227107; });
(void)({ const Value t227108 = x_88340; ({ const Value t227109[] = {s2_88341, px3_88342, py2_88343}; invoke(t227108, NM(1666), SITE(145229), t227109, uint32_t(3)); }); });
}
}
(void)({ const Value t227110 = col_88344; set(x_88340, NM(49), t227110, SITE(145230)); t227110; });
(void)({ const Value t227111 = x_88340; ({ const Value t227112[] = {s2_88341, px3_88342, py2_88343}; invoke(t227111, NM(53), SITE(145231), t227112, uint32_t(3)); }); });
return undefined;
}
// settle 138080
Value w15717(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_88553 = c[0]; Value dt_88554 = c[1]; 
(void)({ const bool t227883 = ((!!truthy(({ Value t227881; t227881 = ({ const Value t227882 = get(self, NM(850), SITE(146117)); if (t227882.none()) goto L227880; get(t227882, NM(404), SITE(146118)); }); L227880: t227881; })) && (std::fabs(num(v_88553)) < 0.3)) && less(get(get(self, NM(850), SITE(146119)), NM(820), SITE(146120)), Value(9.0), 1)); set(self, NM(2620), Value(t227883), SITE(146121)); t227883; });
if (!truthy(get(self, NM(2620), SITE(146122)))) {
{
(void)({ const double t227884 = 0.0; set(self, NM(3533), Value(t227884), SITE(146123)); t227884; });
(void)({ const double t227885 = 0.0; set(self, NM(1066), Value(t227885), SITE(146124)); t227885; });
}
}
{
Value o_88556 = get(self, NM(892), SITE(146125)); Value a2_88557 = ({ Value t227887; t227887 = ({ const Value t227888 = o_88556; if (t227888.none()) goto L227886; get(t227888, NM(100), SITE(146126)); }); L227886: t227887; }); Value V3_88558 = ({ Value t227890; t227890 = ({ const Value t227891 = get(self, NM(839), SITE(146127)); if (t227891.none()) goto L227889; get(t227891, NM(288), SITE(146128)); }); L227889: t227890; });
if (truthy(({ const Value t227895 = ({ const Value t227892 = a2_88557; !truthy(t227892) ? t227892 : V3_88558; }); !truthy(t227895) ? t227895 : ({ const bool t227894 = ({ Value t227893 = get(a2_88557, NM(79), SITE(146129)); !equal(t227893, ({ 0.0; undefined; })); }); t227894 ? Value(t227894) : get(a2_88557, NM(919), SITE(146130)); }); }))) {
{
Value lo_88559 = add(element(V3_88558, 0.0), Value(4.5)); double hi_88560 = (num(element(V3_88558, 1.0)) - 4.5); double d_88561 = (less(get(a2_88557, NM(0), SITE(146134)), lo_88559, 0) ? (num(get(a2_88557, NM(0), SITE(146131))) - num(lo_88559)) : (less(get(a2_88557, NM(0), SITE(146133)), Value(hi_88560), 1) ? (num(get(a2_88557, NM(0), SITE(146132))) - hi_88560) : 0.0));
(void)({ const Value t227899 = ({ const Value t227896[] = {({ Value t227898 = get(self, NM(3533), SITE(146135)); add(t227898, Value(((num(({ const Value t227897[] = {Value(d_88561), Value((-3.0)), Value(3.0)}; call(G.clamp25_4098, undefined, t227897, uint32_t(3)); })) * num(dt_88554)) * 1.4))); }), Value((-34.0)), Value(34.0)}; call(G.clamp25_4098, undefined, t227896, uint32_t(3)); }); set(self, NM(3533), t227899, SITE(146136)); t227899; });
(void)({ const bool t227900 = true; set(self, NM(3536), Value(t227900), SITE(146137)); t227900; });
}
} else {
if (truthy(({ const bool t227901 = !truthy(o_88556); !t227901 ? Value(t227901) : get(self, NM(3536), SITE(146138)); }))) {
{
(void)({ const bool t227902 = false; set(self, NM(3536), Value(t227902), SITE(146139)); t227902; });
(void)({ const double t227903 = 0.0; set(self, NM(3533), Value(t227903), SITE(146140)); t227903; });
}
}
}
}

(void)({ const Value t227905 = (truthy(get(self, NM(2620), SITE(146142))) ? add(({ const Value t227904 = get(self, NM(497), SITE(146141)); truthy(t227904) ? t227904 : Value(0.0); }), dt_88554) : Value(0.0)); set(self, NM(497), t227905, SITE(146143)); t227905; });
(void)({ const Value t227913 = ({ Value t227911 = get(self, NM(802), SITE(146144)); double t227912 = (less(get(self, NM(497), SITE(146149)), Value(0.8), 1) ? (truthy(({ const Value t227910 = ({ const Value t227909 = ({ Value t227907; t227907 = ({ const Value t227908 = get(self, NM(839), SITE(146145)); if (t227908.none()) goto L227906; get(t227908, NM(263), SITE(146146)); }); L227906: t227907; }); !truthy(t227909) ? t227909 : Value(!truthy(get(self, NM(1066), SITE(146147)))); }); !truthy(t227910) ? t227910 : Value((std::fabs(num(get(self, NM(351), SITE(146148)))) < 4.0)); })) ? 0.12 : 1.0) : 0.0); f15718(t227911, Value(t227912), (truthy(get(self, NM(2620), SITE(146150))) ? 1.3 : 0.9), dt_88554); }); set(self, NM(802), t227913, SITE(146151)); t227913; });
(void)({ const Value t227916 = ({ Value t227914 = get(self, NM(351), SITE(146152)); Value t227915 = get(self, NM(3533), SITE(146153)); f15718(t227914, t227915, (truthy(get(self, NM(2620), SITE(146154))) ? 0.12 : 0.6), dt_88554); }); set(self, NM(351), t227916, SITE(146155)); t227916; });
return undefined;
}
// app 138850
Value w15807(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ Value t229013; t229013 = ({ const Value t229015 = ({ const Value t229014 = get(global(NM(1080), SITE(147473)), NM(2293), SITE(147474)); if (t229014.none()) goto L229012; get(t229014, NM(2294), SITE(147475)); }); if (t229015.none()) goto L229012; get(t229015, NM(3588), SITE(147476)); }); L229012: t229013; });
}
// foreign 139640
Value w15846(const Call& c) { (void)c;     Value e_88983 = c[0]; Value car3_88984 = c[1]; 
return Value(!!truthy(({ const Value t229202 = ({ const Value t229201 = get(car3_88984, NM(1842), SITE(147600)); truthy(t229201) ? t229201 : ({ Value t229199; t229199 = ({ const Value t229200 = e_88983; if (t229200.none()) goto L229198; get(t229200, NM(14), SITE(147601)); }); L229198: t229199; }); }); truthy(t229202) ? t229202 : Value(!less(get(car3_88984, NM(1), SITE(147602)), Value(0.0), 3)); })));
}
// cap2 139728
Value w15860(const Call& c) { (void)c;     Value t_89003 = c[0]; 
return (truthy(t_89003) ? ({ Value t229243 = ({ const Value t229240 = element(t_89003, 0.0); invoke(t229240, NM(1525), SITE(147631), nullptr, uint32_t(0)); }); add(t229243, ({ const Value t229241 = t_89003; ({ const Value t229242[] = {Value(1.0)}; invoke(t229241, NM(187), SITE(147632), t229242, uint32_t(1)); }); })); }) : t_89003);
}
// function 140382
Value w15984(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_89206 = c.fn->held_()[0];  Value c3_89208 = c[0]; 
return ({ const Value t229625 = ({ const Value t229624[] = {s2_89206, c3_89208}; call(G.fit_4281, undefined, t229624, uint32_t(2)); }); !truthy(t229625) ? t229625 : Value((f4383(c3_89208) > 1200.0)); });
}
// repay 140916
Value w16095(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89421 = c[0]; Value v_89422 = c[1]; 
(void)({ const Value t230358[] = {s2_89421}; call(G.free2_4290, undefined, t230358, uint32_t(1)); });
(void)({ const Value t230359[] = {get(s2_89421, NM(1851), SITE(148434)), TX(13969)}; call(G.need2_4289, undefined, t230359, uint32_t(2)); });
(void)(v_89422 = Value(({ double t230360 = num(v_89422); Jmin(t230360, std::ceil(num(get(get(s2_89421, NM(1851), SITE(148435)), NM(37), SITE(148436))))); })));
(void)({ const Value t230361[] = {s2_89421, v_89422}; call(G.cash_4292, undefined, t230361, uint32_t(2)); });
(void)f4379(s2_89421, Value((-num(v_89422))), TX(2793));
(void)({ const Value t230362 = get(s2_89421, NM(1851), SITE(148437)); const Value t230364 = get(t230362, NM(37), SITE(148438)); const double t230365 = (num(t230364) - num(v_89422)); set(t230362, NM(37), Value(t230365), SITE(148439)); t230365; });
if (less(get(get(s2_89421, NM(1851), SITE(148440)), NM(37), SITE(148441)), Value(0.0), 2)) {
{
(void)({ const Value t230366 = null; set(s2_89421, NM(1851), t230366, SITE(148442)); t230366; });
(void)({ const Value t230367[] = {s2_89421, TX(13970), TX(2606)}; call(G.note_4199, undefined, t230367, uint32_t(3)); });
}
}
return undefined;
}
// function 142414
Value w16248(const Call& c) { Globals& G = *now_; (void)c;     Value c3_89758 = c[0]; 
return ({ const Value t231629[] = {c3_89758}; call(G.winterCar_4329, undefined, t231629, uint32_t(1)); });
}
// longest 144032
Value w16509(const Call& c) { (void)c;     Value w_90360 = restArgs(c, 0); 
return ({ const Value t233440 = global(NM(39), SITE(151731)); ({ Arr* t233441 = array(1); spread(t233441, ({ const Value t233442 = w_90360; ({ const Value t233443[] = {Value(function(w16510, "", 1, {}, 2))}; invoke(t233442, NM(41), SITE(151732), t233443, uint32_t(1)); }); })); const Value t233441r = invoke(t233440, NM(252), SITE(151733), t233441->a, uint32_t(t233441->n)); keep(t233441); t233441r; }); });
}
// function 144366
Value w16572(const Call& c) { Globals& G = *now_; (void)c;     Value p2_90448 = c[0]; 
return ({ const Value t233678[] = {p2_90448}; call(G.star2_4449, undefined, t233678, uint32_t(1)); });
}
// HALF 145261
Value w16714(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.HALF6_4523);
}
// homeOf 145273
Value w16726(const Call& c) { Globals& G = *now_; (void)c;      
return G.homeOf_4525;
}
// function 146416
Value w16837(const Call& c) { (void)c;   const Value f3_91043 = c.fn->held_()[0];  Value c2_91044 = c[0]; 
if (!truthy(get(get(c2_91044, NM(601), SITE(153029)), NM(892), SITE(153030)))) {
(void)({ const Value t235306[] = {c2_91044}; call(f3_91043, undefined, t235306, uint32_t(1)); });
}
return undefined;
}
// function 146784
Value w16929(const Call& c) { (void)c;      
return Value(1.0);
}
// function 146929
Value w16945(const Call& c) { Globals& G = *now_; (void)c;   const Value E2_91286 = c.fn->held_()[0]; const double L2_91285 = num(c.fn->held_()[1]); const Value R3_91283 = c.fn->held_()[2]; const bool truck3_91288 = truthy(c.fn->held_()[3]); const Value day17_91287 = c.fn->held_()[4]; const Value shop2_91276 = c.fn->held_()[5];  Value p2_91291 = c[0]; 
double W6_91292 = (num(E2_91286) - L2_91285);
{ double a2_91293 = 0.0; double n3_91294 = 0.0;
for (; (a2_91293 < W6_91292); (n3_91294 = (n3_91294 + 1.0))) {
{
double b_91295 = (0.15 + (num(call(R3_91283, undefined, nullptr, uint32_t(0))) * 0.05));
if (!((truck3_91288 && (a2_91293 > 0.3)) && (a2_91293 < 1.95))) {
(void)({ const Value t235988 = p2_91291; ({ const Value t235989[] = {Value(a2_91293), Value(0.0), Value(Jmin((b_91295 - 0.008), (W6_91292 - a2_91293))), Value(2.72), glue({TX(2251), Value(double(i32((62.0 + (num(call(R3_91283, undefined, nullptr, uint32_t(0))) * 22.0))) | i32(0.0))), TX(25), Value(double(i32((48.0 + (num(call(R3_91283, undefined, nullptr, uint32_t(0))) * 16.0))) | i32(0.0))), TX(25), Value(double(i32((34.0 + (num(call(R3_91283, undefined, nullptr, uint32_t(0))) * 12.0))) | i32(0.0))), TX(74)}), Value(0.0)}; invoke(t235988, NM(97), SITE(153545), t235989, uint32_t(6)); }); });
} else {
if ((a2_91293 < 1.95)) {
(void)({ const Value t235990 = p2_91291; ({ const Value t235991[] = {Value(a2_91293), Value(2.32), Value(Jmin(b_91295, (1.95 - a2_91293))), Value(0.4), TX(13046), Value(0.0)}; invoke(t235990, NM(97), SITE(153546), t235991, uint32_t(6)); }); });
}
}
{ double e_91296 = 0.0;
for (; (e_91296 < 3.0); (e_91296 = (e_91296 + 1.0))) {
if (!((truck3_91288 && (a2_91293 > 0.3)) && (a2_91293 < 1.95))) {
(void)({ const Value t235993 = p2_91291; ({ const Value t235994[] = {listed({listed({Value(({ double t235995 = a2_91293; (t235995 + (b_91295 * num(call(R3_91283, undefined, nullptr, uint32_t(0))))); })), Value((0.2 + (num(call(R3_91283, undefined, nullptr, uint32_t(0))) * 2.2)))}), listed({Value(({ double t235996 = a2_91293; (t235996 + (b_91295 * num(call(R3_91283, undefined, nullptr, uint32_t(0))))); })), Value((0.4 + (num(call(R3_91283, undefined, nullptr, uint32_t(0))) * 2.2)))})}), TX(14905), Value(0.006)}; invoke(t235993, NM(156), SITE(153547), t235994, uint32_t(3)); }); });
}
} }
(void)(a2_91293 = (a2_91293 + b_91295));
}
} }
for (Walk t235997(listed({Value(0.55), Value(1.95)})); t235997.next();) { Value y_91297 = t235997.now();
(void)({ const Value t235998 = p2_91291; ({ const Value t235999[] = {Value((truck3_91288 ? 1.95 : 0.0)), y_91297, Value((truck3_91288 ? (W6_91292 - 1.95) : W6_91292)), Value(0.07), TX(14906), Value(0.0)}; invoke(t235998, NM(97), SITE(153548), t235999, uint32_t(6)); }); });
}
(void)({ const Value t236000 = p2_91291; ({ const Value t236001[] = {listed({listed({Value((-0.35)), Value(2.6)}), listed({Value((W6_91292 + 0.35)), Value(2.6)}), listed({Value((W6_91292 + 0.1)), Value(3.5)}), listed({Value(0.1), Value(3.5)})}), TX(14907), Value(0.0)}; invoke(t236000, NM(571), SITE(153549), t236001, uint32_t(3)); }); });
{ double a2_91298 = (-0.3);
for (; (a2_91298 < (W6_91292 + 0.3)); (void)(a2_91298 = (a2_91298 + 0.09))) {
(void)({ const Value t236003 = p2_91291; ({ const Value t236004[] = {listed({listed({Value(a2_91298), Value(2.6)}), listed({({ const Value t236005[] = {Value(a2_91298), Value((W6_91292 / 2.0)), Value(0.06)}; call(G.mix24_4559, undefined, t236005, uint32_t(3)); }), Value(3.5)})}), ((Jmod(a2_91298, 0.18) < 0.09) ? TX(14908) : TX(3476)), Value(0.02)}; invoke(t236003, NM(156), SITE(153550), t236004, uint32_t(3)); }); });
} }
(void)({ const Value t236006 = p2_91291; ({ const Value t236007[] = {Value((-0.35)), Value(2.55), Value((W6_91292 + 0.7)), Value(0.1), TX(13046)}; invoke(t236006, NM(97), SITE(153551), t236007, uint32_t(5)); }); });
(void)({ const Value t236008 = p2_91291; ({ const Value t236009[] = {Value(0.0), Value(3.5), Value(W6_91292), Value(3.0), TX(14898), Value(0.0)}; invoke(t236008, NM(97), SITE(153552), t236009, uint32_t(6)); }); });
if (truck3_91288) {
{
(void)({ const Value t236010 = p2_91291; ({ const Value t236011[] = {Value(0.2), Value(0.0), Value(0.1), Value(2.36), TX(13046)}; invoke(t236010, NM(97), SITE(153553), t236011, uint32_t(5)); }); });
(void)({ const Value t236012 = p2_91291; ({ const Value t236013[] = {Value(1.92), Value(0.0), Value(0.1), Value(2.36), TX(13046)}; invoke(t236012, NM(97), SITE(153554), t236013, uint32_t(5)); }); });
(void)({ const Value t236014 = p2_91291; ({ const Value t236015[] = {Value(0.3), Value(0.0), Value(1.62), Value(0.5), (less(day17_91287, Value(0.5), 1) ? TX(14909) : TX(14910)), Value(0.0)}; invoke(t236014, NM(97), SITE(153555), t236015, uint32_t(6)); }); });
{ double n3_91299 = 0.0;
for (; (n3_91299 < 40.0); (n3_91299 = (n3_91299 + 1.0))) {
{
double a2_91300 = (0.3 + (num(call(R3_91283, undefined, nullptr, uint32_t(0))) * 1.6));
(void)({ const Value t236017 = p2_91291; ({ const Value t236018[] = {listed({listed({Value(a2_91300), Value(0.4)}), listed({Value((a2_91300 + (0.05 * (num(call(R3_91283, undefined, nullptr, uint32_t(0))) - 0.5)))), Value((0.5 + (num(call(R3_91283, undefined, nullptr, uint32_t(0))) * 0.1)))})}), (less(day17_91287, Value(0.5), 1) ? TX(14911) : TX(14912)), Value(0.012)}; invoke(t236017, NM(156), SITE(153556), t236018, uint32_t(3)); }); });
}
} }
(void)({ const Value t236019 = p2_91291; ({ const Value t236020[] = {Value(1.2), Value(0.5), Value(function(w16946, "", 1, {day17_91287}, 2))}; invoke(t236019, NM(404), SITE(153557), t236020, uint32_t(3)); }); });
for (Walk t236021(listed({Value(0.62), Value(1.5)})); t236021.next();) { Value y_91302 = t236021.now();
for (Walk t236022(listed({Value(0.24)})); t236022.next();) { Value a2_91303 = t236022.now();
(void)({ const Value t236023 = p2_91291; ({ const Value t236024[] = {Value((num(a2_91303) - 0.02)), y_91302, Value(0.05), Value(0.12), TX(2393), Value(0.0)}; invoke(t236023, NM(97), SITE(153558), t236024, uint32_t(6)); }); });
}
}
}
} else {
{
(void)({ const Value t236025 = p2_91291; ({ const Value t236026[] = {Value(0.22), Value(0.0), Value(1.5), Value(2.2), TX(3695), G.INK14_4563, Value(0.02)}; invoke(t236025, NM(97), SITE(153559), t236026, uint32_t(7)); }); });
{ double a2_91304 = 0.24;
for (; (a2_91304 < 1.7); (void)(a2_91304 = (a2_91304 + 0.24))) {
(void)({ const Value t236028 = p2_91291; ({ const Value t236029[] = {Value(a2_91304), Value(0.02), Value(0.22), Value(2.16), glue({TX(2251), Value(double(i32((78.0 + (num(call(R3_91283, undefined, nullptr, uint32_t(0))) * 14.0))) | i32(0.0))), TX(25), Value(double(i32((60.0 + (num(call(R3_91283, undefined, nullptr, uint32_t(0))) * 10.0))) | i32(0.0))), TX(25), Value(double(i32((42.0 + (num(call(R3_91283, undefined, nullptr, uint32_t(0))) * 8.0))) | i32(0.0))), TX(74)}), Value(0.0)}; invoke(t236028, NM(97), SITE(153560), t236029, uint32_t(6)); }); });
} }
(void)({ const Value t236030 = p2_91291; ({ const Value t236031[] = {listed({listed({Value(0.3), Value(0.3)}), listed({Value(1.64), Value(1.9)})}), TX(3529), Value(0.1)}; invoke(t236030, NM(156), SITE(153561), t236031, uint32_t(3)); }); });
for (Walk t236032(listed({Value(0.35), Value(1.85)})); t236032.next();) { Value y_91305 = t236032.now();
(void)({ const Value t236033 = p2_91291; ({ const Value t236034[] = {Value(0.24), y_91305, Value(1.46), Value(0.1), TX(3529), Value(0.0)}; invoke(t236033, NM(97), SITE(153562), t236034, uint32_t(6)); }); });
}
(void)({ const Value t236035 = p2_91291; ({ const Value t236036[] = {Value(1.56), Value(1.02), Value(0.08), Value(0.16), TX(2393)}; invoke(t236035, NM(97), SITE(153563), t236036, uint32_t(5)); }); });
}
}
(void)({ const Value t236037 = p2_91291; ({ const Value t236038[] = {Value(2.25), Value(1.62), Value(1.75), Value(0.035), TX(13047)}; invoke(t236037, NM(97), SITE(153564), t236038, uint32_t(5)); }); });
{ Box* n3_91306 = box(Value(0.0));
for (bool t236039 = false;; t236039 = true) { if (t236039) { n3_91306 = box(n3_91306->v); (n3_91306->v = Value((num(n3_91306->v) + 1.0)));
 } if (!less(n3_91306->v, Value(7.0), 0)) break;
(void)({ const Value t236040 = p2_91291; ({ const Value t236041[] = {Value((2.36 + (num(n3_91306->v) * 0.235))), Value(1.66), Value(function(w16947, "", 1, {Value(reinterpret_cast<uint64_t>(n3_91306), 0)}, 2))}; invoke(t236040, NM(404), SITE(153565), t236041, uint32_t(3)); }); });
} }
{ Box* n3_91308 = box(Value(0.0));
for (bool t236042 = false;; t236042 = true) { if (t236042) { n3_91308 = box(n3_91308->v); (n3_91308->v = Value((num(n3_91308->v) + 1.0)));
 } if (!less(n3_91308->v, Value(5.0), 0)) break;
(void)({ const Value t236043 = p2_91291; ({ const Value t236044[] = {Value((2.34 + (num(n3_91308->v) * 0.24))), Value(1.28), Value(function(w16948, "", 1, {Value(reinterpret_cast<uint64_t>(n3_91308), 0)}, 2))}; invoke(t236043, NM(404), SITE(153566), t236044, uint32_t(3)); }); });
} }
(void)({ const Value t236045 = p2_91291; ({ const Value t236046[] = {Value(2.25), Value(1.25), Value(1.4), Value(0.03), TX(13047)}; invoke(t236045, NM(97), SITE(153567), t236046, uint32_t(5)); }); });
if ((({ Value t236047 = get(p2_91291, NM(107), SITE(153568)); (num(t236047) * num(get(G.Pen4_3708, NM(74), SITE(153569)))); }) > 90.0)) {
(void)({ const Value t236048 = p2_91291; ({ const Value t236049[] = {TX(14913), Value(2.95), Value(1.19), Value(0.05), TX(4072)}; invoke(t236048, NM(93), SITE(153570), t236049, uint32_t(5)); }); });
}
(void)({ const Value t236050 = p2_91291; ({ const Value t236051[] = {Value(4.35), Value(2.08), Value(function(w16949, "", 1, {shop2_91276, Value(truck3_91288)}, 2))}; invoke(t236050, NM(404), SITE(153571), t236051, uint32_t(3)); }); });
(void)({ const Value t236052 = p2_91291; ({ const Value t236053[] = {Value(4.2), Value(0.3), Value(function(w16950, "", 1, {}, 2))}; invoke(t236052, NM(404), SITE(153572), t236053, uint32_t(3)); }); });
return undefined;
}
// function 147308
Value w17003(const Call& c) { (void)c;   const Value G14_91476 = c.fn->held_()[0];  Value q2_91486 = c[0]; 
return Value((({ Value t236586 = element(q2_91486, 0.0); less(t236586, get(G14_91476, NM(507), SITE(153888)), 0); }) && less(element(q2_91486, 1.0), Value(0.6), 1)));
}
// function 147329
Value w17013(const Call& c) { (void)c;   const Value who4_91502 = c.fn->held_()[0];  Value l_91510 = c[0]; Value n3_91511 = c[1]; 
return listed({Value((1.6 + (num(n3_91511) * 3.4))), who4_91502, l_91510});
}
// constructor 149942
Value w17309(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_92285 = c[0]; Value t238503 = c[1]; if (t238503.undef()) t238503 = Value(object()); Value host4_92286 = t238503; 
(void)({ const Value t238505 = (truthy(el2_92285) ? ({ const Value t238504[] = {el2_92285, null, null}; construct(G.Surface_129, t238504, uint32_t(3)); }) : null); set(self, NM(81), t238505, SITE(155455)); t238505; });
(void)({ const Value t238506 = host4_92286; set(self, NM(2052), t238506, SITE(155456)); t238506; });
(void)({ const Value t238512 = ({ const Value t238511 = ({ Value t238508; t238508 = ({ const Value t238509 = host4_92286; const Value t238510 = get(t238509, NM(539), SITE(155457)); if (t238510.none()) goto L238507; call(t238510, t238509, nullptr, uint32_t(0)); }); L238507: t238508; }); truthy(t238511) ? t238511 : Value(object()); }); set(self, NM(2341), t238512, SITE(155458)); t238512; });
(void)({ const double t238513 = 0.0; set(self, NM(93), Value(t238513), SITE(155459)); t238513; });
(void)({ const Value t238514 = made(SHAPE(2417), {Value(1.0), Value(0.0), Value(0.0)}); set(self, NM(1305), t238514, SITE(155460)); t238514; });
(void)({ const Value t238515 = null; set(self, NM(479), t238515, SITE(155461)); t238515; });
(void)({ const Value t238516 = construct(G.ShopCar_4383, nullptr, uint32_t(0)); set(self, NM(898), t238516, SITE(155462)); t238516; });
(void)({ const Value t238517 = construct(G.Hall_4390, nullptr, uint32_t(0)); set(self, NM(1546), t238517, SITE(155463)); t238517; });
(void)({ const Value t238518 = Value(object()); set(self, NM(1288), t238518, SITE(155464)); t238518; });
(void)({ const Value t238519 = null; set(self, NM(1904), t238519, SITE(155465)); t238519; });
(void)({ const Value t238520 = null; set(self, NM(392), t238520, SITE(155466)); t238520; });
(void)({ const double t238521 = 2.0; set(self, NM(2230), Value(t238521), SITE(155467)); t238521; });
(void)({ const Value t238522 = Value(object()); set(self, NM(3708), t238522, SITE(155468)); t238522; });
(void)({ const double t238523 = 0.0; set(self, NM(3339), Value(t238523), SITE(155469)); t238523; });
return self;
}
// function 150518
Value w17403(const Call& c) { Globals& G = *now_; (void)c;     Value p2_92590 = c[0]; 
(void)({ const Value t239697[] = {p2_92590}; call(G.brick_3769, undefined, t239697, uint32_t(1)); });
(void)({ const Value t239698 = p2_92590; ({ const Value t239699[] = {Value(0.04), Value(0.065), Value(function(w17404, "", 1, {}, 2))}; invoke(t239698, NM(404), SITE(156690), t239699, uint32_t(3)); }); });
return undefined;
}
// function 150678
Value w17450(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value x_92669 = c.fn->held_()[0]; const Value next3_92666 = c.fn->held_()[1]; const Value id_92668 = c.fn->held_()[2]; const Value say5_92686 = c.fn->held_()[3];   
(void)({ const Value t240011 = self; ({ const Value t240012[] = {x_92669}; invoke(t240011, NM(899), SITE(156964), t240012, uint32_t(1)); }); });
(void)({ const Value t240013 = null; set(get(self, NM(331), SITE(156965)), NM(167), t240013, SITE(156966)); t240013; });
if (!truthy(({ const Value t240014 = self; ({ const Value t240015[] = {next3_92666, id_92668, Value(true)}; invoke(t240014, NM(421), SITE(156967), t240015, uint32_t(3)); }); }))) {
return undefined;
}
(void)({ const Value t240016 = null; set(get(self, NM(331), SITE(156968)), NM(1904), t240016, SITE(156969)); t240016; });
(void)({ const Value t240017 = get(self, NM(331), SITE(156970)); ({ const Value t240018[] = {x_92669, say5_92686, Value(0.4)}; invoke(t240017, NM(3673), SITE(156971), t240018, uint32_t(3)); }); });
return undefined;
}
// on10 150738
Value w17457(const Call& c) { (void)c;     Value t_92698 = c[0]; Value a2_92699 = c[1]; Value b_92700 = c[2]; 
return Value((less(t_92698, a2_92699, 3) && less(t_92698, b_92700, 0)));
}
// function 151039
Value w17506(const Call& c) { (void)c;   const Value d_92822 = c.fn->held_()[0];  Value c2_92823 = c[0]; 
return f5271(c2_92823, d_92822);
}
// play 151245
Value w17531(const Call& c) { (void)c;   const Value d_92892 = c.fn->held_()[0];  Value c2_92893 = c[0]; 
return f5301(c2_92893, d_92892);
}
// sound 151361
Value w17551(const Call& c) { (void)c;   const Value snd_92931 = c.fn->held_()[0];  Value q2_92933 = restArgs(c, 0); 
return ({ Value t240520; t240520 = ({ const Value t240521 = snd_92931; if (t240521.none()) goto L240519; ({ Arr* t240522 = array(1); spread(t240522, q2_92933); const Value t240522r = invoke(t240521, NM(857), SITE(157396), t240522->a, uint32_t(t240522->n)); keep(t240522); t240522r; }); }); L240519: t240520; });
}
// st 151475
Value w17571(const Call& c) { Globals& G = *now_; (void)c;     Value t_92961 = c[0]; Value a2_92962 = c[1]; Value b_92963 = c[2]; 
return ({ const Value t240705[] = {Value(({ double t240706 = (num(t_92961) - num(a2_92962)); (t240706 / (num(b_92963) - num(a2_92962))); }))}; call(G.ease22_4761, undefined, t240705, uint32_t(1)); });
}
// base 151560
Value w17592(const Call& c) { Globals& G = *now_; (void)c;     Value p_93048 = c[0]; Value b_93049 = c[1]; 
Value R3_93050 = ({ const Value t240811[] = {Value(23.0)}; call(G.rng7_4763, undefined, t240811, uint32_t(1)); });
(void)({ const Value t240812[] = {p_93048, b_93049}; call(G.sky_4774, undefined, t240812, uint32_t(2)); });
for (Walk t240813(listed({listed({Value((-9.6)), Value(3.6), Value(2.7), TX(15217), Value(1.5)}), listed({Value((-5.4)), Value(3.4), Value(2.3), TX(15218), Value(1.7)}), listed({Value(2.2), Value(4.0), Value(2.6), TX(15219), Value(1.8)}), listed({Value(7.2), Value(3.2), Value(2.4), TX(15220), Value(1.6)})})); t240813.next();) { const Value t240814 = listOf(t240813.now()); Value a2_93051 = element(t240814, 0.0); Value w_93052 = element(t240814, 1.0); Value h4_93053 = element(t240814, 2.0); Value c2_93054 = element(t240814, 3.0); Value r_93055 = element(t240814, 4.0);
{
(void)({ const Value t240815 = p_93048; ({ const Value t240816[] = {a2_93051, Value(0.0), w_93052, h4_93053, c2_93054, Value(0.0)}; invoke(t240815, NM(97), SITE(157597), t240816, uint32_t(6)); }); });
(void)({ const Value t240817 = p_93048; ({ const Value t240818[] = {listed({listed({Value((num(a2_93051) - 0.25)), Value((num(h4_93053) - 0.05))}), listed({add(a2_93051, Value((num(w_93052) * 0.5))), add(h4_93053, r_93055)}), listed({add(add(a2_93051, w_93052), Value(0.25)), Value((num(h4_93053) - 0.05))})}), TX(15221), Value(0.0)}; invoke(t240817, NM(571), SITE(157598), t240818, uint32_t(3)); }); });
(void)({ const Value t240819 = p_93048; ({ const Value t240820[] = {add(a2_93051, Value((num(w_93052) * 0.68))), add(h4_93053, Value((num(r_93055) * 0.35))), Value(0.34), Value((num(r_93055) * 0.75)), TX(15222), Value(0.0)}; invoke(t240819, NM(97), SITE(157599), t240820, uint32_t(6)); }); });
for (Walk t240821(listed({listed({Value(0.16), Value(0.95)}), listed({Value(0.62), Value(0.95)})})); t240821.next();) { const Value t240822 = listOf(t240821.now()); Value u_93056 = element(t240822, 0.0); Value y_93057 = element(t240822, 1.0);
(void)({ const Value t240823 = p_93048; ({ const Value t240824[] = {add(a2_93051, Value((num(w_93052) * num(u_93056)))), Value((num(h4_93053) * 0.32)), Value(0.62), Value((num(y_93057) * 0.8)), TX(15223), Value(0.0)}; invoke(t240823, NM(97), SITE(157600), t240824, uint32_t(6)); }); });
}
}
}
(void)({ const Value t240825 = p_93048; ({ const Value t240826[] = {element(b_93049, 0.0), Value(0.0), Value(({ Value t240827 = element(b_93049, 1.0); (num(t240827) - num(element(b_93049, 0.0))); })), Value(1.0), TX(15224), Value(0.0)}; invoke(t240825, NM(97), SITE(157601), t240826, uint32_t(6)); }); });
{ Value a2_93058 = element(b_93049, 0.0);
for (; ({ Value t240829 = a2_93058; less(t240829, element(b_93049, 1.0), 0); }); (void)(a2_93058 = add(a2_93058, Value(0.2)))) {
{
(void)({ const Value t240830 = p_93048; ({ const Value t240831[] = {a2_93058, Value(({ double t240832 = (1.0 + (0.07 * std::sin((num(a2_93058) * 3.0)))); (t240832 + (0.06 * num(call(R3_93050, undefined, nullptr, uint32_t(0))))); })), Value(0.2), ({ Value t240833 = listed({TX(15224), TX(15225), TX(15226)}); element(t240833, double(i32((num(call(R3_93050, undefined, nullptr, uint32_t(0))) * 3.0)) | i32(0.0))); }), Value(0.0)}; invoke(t240830, NM(80), SITE(157602), t240831, uint32_t(5)); }); });
}
} }
{ double i_93059 = 0.0;
for (; ({ double t240836 = i_93059; (t240836 < (({ Value t240835 = element(b_93049, 1.0); (num(t240835) - num(element(b_93049, 0.0))); }) * 14.0)); }); (i_93059 = (i_93059 + 1.0))) {
(void)({ const Value t240837 = p_93048; ({ const Value t240838[] = {({ const Value t240839[] = {element(b_93049, 0.0), element(b_93049, 1.0), call(R3_93050, undefined, nullptr, uint32_t(0))}; call(G.mix31_4760, undefined, t240839, uint32_t(3)); }), Value((0.1 + (num(call(R3_93050, undefined, nullptr, uint32_t(0))) * 0.95))), Value((0.05 + (0.05 * num(call(R3_93050, undefined, nullptr, uint32_t(0)))))), (less(call(R3_93050, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(15227) : TX(15228)), Value(0.0)}; invoke(t240837, NM(80), SITE(157603), t240838, uint32_t(5)); }); });
} }
(void)({ const Value t240840[] = {p_93048, b_93049, Value(0.12), TX(15229), TX(15230), R3_93050, Value(16.0)}; call(G.wet5_4775, undefined, t240840, uint32_t(7)); });
(void)({ const Value t240841[] = {p_93048, listed({listed({Value((-1.4)), Value((-0.7)), Value(0.8)}), listed({Value(2.6), Value((-1.2)), Value(1.1)}), listed({Value((-5.2)), Value((-0.9)), Value(1.0)})})}; call(G.pools3_4776, undefined, t240841, uint32_t(2)); });
(void)({ const Value t240842[] = {p_93048, Value((-1.55)), Value(0.0), Value(6.2), R3_93050}; call(G.tree4_4777, undefined, t240842, uint32_t(5)); });
if (less(element(b_93049, 0.0), Value((-7.0)), 0)) {
(void)({ const Value t240843[] = {p_93048, Value((-7.9)), Value(0.0), Value(5.0), R3_93050}; call(G.tree4_4777, undefined, t240843, uint32_t(5)); });
}
(void)({ const Value t240844 = p_93048; ({ const Value t240845[] = {listed({listed({Value(1.55), Value(0.0)}), listed({Value(1.55), Value(4.1)})}), TX(2404), Value(0.09)}; invoke(t240844, NM(215), SITE(157604), t240845, uint32_t(3)); }); });
(void)({ const Value t240846 = p_93048; ({ const Value t240847[] = {listed({listed({Value(1.55), Value(4.1)}), listed({Value(1.5), Value(4.25)}), listed({Value(1.0), Value(4.32)})}), TX(2404), Value(0.06)}; invoke(t240846, NM(215), SITE(157605), t240847, uint32_t(3)); }); });
(void)({ const Value t240848 = p_93048; ({ const Value t240849[] = {TX(15231), TX(15232)}; invoke(t240848, NM(755), SITE(157606), t240849, uint32_t(2)); }); });
for (Walk t240850(listed({Value(0.55), Value(1.05)})); t240850.next();) { Value y_93060 = t240850.now();
(void)({ const Value t240851 = p_93048; ({ const Value t240852[] = {listed({listed({element(b_93049, 0.0), Value((num(y_93060) - 0.15))}), listed({element(b_93049, 1.0), Value((num(y_93060) - 0.15))})}), TX(15233), Value(0.05)}; invoke(t240851, NM(156), SITE(157607), t240852, uint32_t(3)); }); });
}
{ double a2_93061 = std::ceil(num(element(b_93049, 0.0)));
for (; ({ double t240854 = a2_93061; less(Value(t240854), element(b_93049, 1.0), 0); }); (void)(a2_93061 = (a2_93061 + 1.5))) {
(void)({ const Value t240855 = p_93048; ({ const Value t240856[] = {Value(a2_93061), Value((-0.1)), Value(0.1), Value(1.15), TX(15233), Value(1.0)}; invoke(t240855, NM(97), SITE(157608), t240856, uint32_t(6)); }); });
} }
return undefined;
}
// live 151584
Value w17593(const Call& c) { (void)c;      
return undefined;
}
// out7 151843
Value f17618(Value b_93216, double n3_93217, double big3_93218, Value col_93219, double al_93220, Value life_93221, Value t_93199, Value ex_93203, Value p_93196) { Globals& G = *now_; 
double a2_93222 = (num(t_93199) - num(b_93216));
if (((a2_93222 <= 0.0) || less(Value(a2_93222), life_93221, 1))) {
return undefined;
}
double q2_93223 = (a2_93222 / num(life_93221)); double s2_93224 = (1.0 - std::exp(((-a2_93222) * 1.9))); double X_93225 = (({ double t241222 = (num(get(ex_93203, NM(0), SITE(157773))) - 0.05); (t241222 - (((big3_93218 * 1.15) * s2_93224) * (0.7 + (0.5 * num(({ const Value t241221[] = {Value(9.0), Value(n3_93217)}; call(G.hash_29, undefined, t241221, uint32_t(2)); })))))); }) - (0.1 * a2_93222)); Value Y_93226 = add(({ Value t241224 = get(ex_93203, NM(33), SITE(157774)); add(t241224, Value(((0.16 + (0.3 * num(({ const Value t241223[] = {Value(8.0), Value(n3_93217)}; call(G.hash_29, undefined, t241223, uint32_t(2)); })))) * a2_93222))); }), Value((0.05 * std::sin(((a2_93222 * 2.0) + n3_93217))))); double g_93227 = f17617(X_93225, Y_93226);
(void)({ const Value t241225[] = {p_93196, Value(X_93225), Value(Jmax(num(Y_93226), 0.05)), Value(((0.05 + ((big3_93218 * 0.5) * std::sqrt(q2_93223))) * (0.7 + (0.5 * num(({ const Value t241226[] = {Value(7.0), Value(n3_93217)}; call(G.hash_29, undefined, t241226, uint32_t(2)); })))))), ({ const Value t241227 = col_93219; ({ const Value t241228[] = {Value(function(w17619, "", 1, {Value(g_93227)}, 2))}; invoke(t241227, NM(41), SITE(157775), t241228, uint32_t(1)); }); }), Value(((al_93220 * Jmin(1.0, (a2_93222 * 9.0))) * Jpow((1.0 - q2_93223), 1.1))), Value(n3_93217)}; call(G.smoke4_4772, undefined, t241225, uint32_t(7)); });
return undefined;
}
// function 151933
Value w17634(const Call& c) { (void)c;     Value q2_93289 = c[0]; 
return ({ Value t241369 = get(q2_93289, NM(191), SITE(157860)); add(t241369, Value((num(lengthOf(get(q2_93289, NM(1353), SITE(157861)), SITE(157862))) * 0.28))); });
}
// function 152243
Value w17677(const Call& c) { (void)c;   const Value f3_93443 = c.fn->held_()[0];  Value __93444 = c[0]; Value i_93445 = c[1]; 
return ({ const Value t241816[] = {Value((num(i_93445) / 69.0))}; call(f3_93443, undefined, t241816, uint32_t(1)); });
}
// function 152523
Value w17708(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value L2_93514 = c.fn->held_()[0]; const bool low9_93511 = truthy(c.fn->held_()[1]); const double col_93513 = num(c.fn->held_()[2]); const Value h4_93509 = c.fn->held_()[3]; const double foot7_93515 = num(c.fn->held_()[4]);  Value id_93525 = c[0]; Value i_93526 = c[1]; 
Value s2_93527 = get(element(get(self, NM(3730), SITE(158549)), id_93525), NM(46), SITE(158550)); double y02_93528 = (num(get(L2_93514, NM(38), SITE(158551))) - (low9_93511 ? 2.0 : 8.0));
(void)({ const Value t242215 = global(NM(2), SITE(158552)); ({ const Value t242216[] = {s2_93527, made(SHAPE(2475), {add(Value(((num(i_93526) * col_93513) + 3.0)), TX(31)), add(Value((col_93513 - 6.0)), TX(31)), add(Value(y02_93528), TX(31)), add(Value((((num(h4_93509) - foot7_93515) - y02_93528) - 2.0)), TX(31)), (low9_93511 ? add(Value(({ double t242219 = ({ Value t242217 = element(get(L2_93514, NM(1027), SITE(158553)), i_93526); (num(t242217) - (num(i_93526) * col_93513)); }); (t242219 + ({ Value t242218 = element(listed({Value(0.1), Value(0.1), Value(0.114)}), i_93526); (num(t242218) * num(get(L2_93514, NM(107), SITE(158554)))); })); })), TX(31)) : TX(15402))})}; invoke(t242215, NM(400), SITE(158555), t242216, uint32_t(2)); }); });
return undefined;
}
// function 153143
Value w17794(const Call& c) { (void)c;   const Value keep4_93974 = c.fn->held_()[0];  Value q2_93980 = c[0]; 
return Value(!truthy(({ const Value t243222 = keep4_93974; ({ const Value t243223[] = {q2_93980}; invoke(t243222, NM(10), SITE(159351), t243223, uint32_t(1)); }); })));
}
// tin 153535
Value w17842(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_94136 = c[0]; Value q2_94137 = c[1]; Value arm3_94138 = c[2]; 
Value L2_94139 = ({ const Value t243714 = get(get(self, NM(601), SITE(159743)), NM(760), SITE(159744)); ({ const Value t243715[] = {Value(function(w17843, "", 1, {self}, 2))}; invoke(t243714, NM(4), SITE(159745), t243715, uint32_t(1)); }); }); Value e_94140 = ({ const Value t243716 = L2_94139; ({ const Value t243717[] = {Value((-1.0))}; invoke(t243716, NM(6), SITE(159746), t243717, uint32_t(1)); }); }); double u_94141 = ({ Value t243718 = get(self, NM(93), SITE(159747)); (num(t243718) - num(element(e_94140, 0.0))); }); Value from3_94142 = (less(lengthOf(L2_94139, SITE(159749)), Value(1.0), 1) ? element(({ const Value t243719 = L2_94139; ({ const Value t243720[] = {Value((-2.0))}; invoke(t243719, NM(6), SITE(159748), t243720, uint32_t(1)); }); }), 1.0) : element(e_94140, 1.0)); Value f3_94143 = ({ const Value t243721[] = {Value((u_94141 / 0.42))}; call(G.clamp47_4840, undefined, t243721, uint32_t(1)); }); Value tip2_94144 = (equal(from3_94142, element(e_94140, 1.0)) ? element(e_94140, 1.0) : Value((truthy(element(e_94140, 1.0)) ? (less(f3_94143, Value(1.0), 0) ? (num(f3_94143) * num(f3_94143)) : (1.0 - ((0.07 * std::exp(((-7.0) * (u_94141 - 0.42)))) * std::fabs(std::sin(((u_94141 - 0.42) * 13.0)))))) : (1.0 - num(({ const Value t243722[] = {f3_94143}; call(G.ease24_4842, undefined, t243722, uint32_t(1)); })))))); double W6_94145 = 0.08; double H5_94146 = G.TOP10_4849; double r_94147 = 0.013;
(void)({ const Value t243723 = p_94136; ({ const Value t243724[] = {Value(G.TIN5_4848), Value(0.0), Value(function(w17844, "", 1, {tip2_94144}, 2))}; invoke(t243723, NM(404), SITE(159750), t243724, uint32_t(3)); }); });
(void)({ const Value t243725 = p_94136; ({ const Value t243726[] = {Value(({ double t243727 = G.TIN5_4848; (t243727 + (W6_94145 * num(tip2_94144))); })), Value((({ double t243728 = (W6_94145 * num(tip2_94144)); (t243728 * std::sin(((num(tip2_94144) * M_PI) / 2.0))); }) * 0.02)), Value(function(w17845, "", 1, {Value(W6_94145), tip2_94144, Value(H5_94146), Value(r_94147), q2_94137, arm3_94138, self}, 2))}; invoke(t243725, NM(404), SITE(159751), t243726, uint32_t(3)); }); });
if (truthy(arm3_94138)) {
{
(void)({ const Value t243729 = self; ({ const Value t243730[] = {p_94136, arm3_94138}; invoke(t243729, NM(611), SITE(159752), t243730, uint32_t(2)); }); });
(void)({ const Value t243731 = self; ({ const Value t243732[] = {p_94136, arm3_94138}; invoke(t243731, NM(174), SITE(159753), t243732, uint32_t(2)); }); });
}
}
return undefined;
}
// tarmac2 154026
Value w17909(const Call& c) { Globals& G = *now_; (void)c;     Value p_94458 = c[0]; Value w_94459 = c[1]; Value t244390 = c[2]; if (t244390.undef()) t244390 = TX(15613); Value c2_94460 = t244390; Value t244391 = c[3]; if (t244391.undef()) t244391 = Value(G.BACK5_4890); Value y_94461 = t244391; 
(void)({ const Value t244392 = p_94458; ({ const Value t244393[] = {Value((-0.1)), Value((-2.0)), add(w_94459, Value(0.2)), add(Value(2.0), y_94461), ({ const Value t244394 = p_94458; ({ const Value t244395[] = {Value(0.0), y_94461, Value(0.0), Value((-0.4)), listed({Value(0.0), TX(15614)}), listed({Value(1.0), c2_94460})}; invoke(t244394, NM(192), SITE(160173), t244395, uint32_t(6)); }); }), Value(0.0)}; invoke(t244392, NM(97), SITE(160174), t244393, uint32_t(6)); }); });
{ double i_94462 = 0.0;
for (; ({ double t244397 = i_94462; (t244397 < (num(w_94459) * 26.0)); }); (i_94462 = (i_94462 + 1.0))) {
(void)({ const Value t244398 = p_94458; ({ const Value t244399[] = {Value((num(({ const Value t244400[] = {Value(3.0), Value(i_94462)}; call(G.hash_29, undefined, t244400, uint32_t(2)); })) * num(w_94459))), Value((num(y_94461) - ({ Value t244402 = ({ const Value t244401[] = {Value(4.0), Value(i_94462)}; call(G.hash_29, undefined, t244401, uint32_t(2)); }); (num(t244402) * num(add(y_94461, Value(0.4)))); }))), Value(0.03), Value(0.012), (truthy(Jmod(i_94462, 2.0)) ? TX(15615) : TX(15616)), Value(0.0)}; invoke(t244398, NM(97), SITE(160175), t244399, uint32_t(6)); }); });
} }
return undefined;
}
// board8 154115
Value w17920(const Call& c) { Globals& G = *now_; (void)c;     Value p_94518 = c[0]; Value w_94519 = c[1]; Value h4_94520 = c[2]; Value t244562 = c[3]; if (t244562.undef()) t244562 = Value(0.0); Value y_94521 = t244562; 
(void)({ const Value t244563 = p_94518; ({ const Value t244564[] = {Value((-0.05)), Value((num(y_94521) - 0.05)), add(w_94519, Value(0.1)), add(h4_94520, Value(0.1)), TX(15656), Value(0.0)}; invoke(t244563, NM(97), SITE(160234), t244564, uint32_t(6)); }); });
{ double i_94522 = 0.0;
for (; ({ double t244566 = (i_94522 * 0.19); less(Value(t244566), add(h4_94520, Value(0.1)), 0); }); (i_94522 = (i_94522 + 1.0))) {
{
(void)({ const Value t244567 = p_94518; ({ const Value t244568[] = {listed({listed({Value(0.0), add(y_94521, Value((i_94522 * 0.19)))}), listed({w_94519, add(y_94521, Value((i_94522 * 0.19)))})}), TX(15657), Value(0.004)}; invoke(t244567, NM(156), SITE(160235), t244568, uint32_t(3)); }); });
{ double n3_94523 = 0.0;
for (; (n3_94523 < 9.0); (n3_94523 = (n3_94523 + 1.0))) {
{
double a2_94524 = (num(({ const Value t244570[] = {Value(i_94522), Value(n3_94523)}; call(G.hash_29, undefined, t244570, uint32_t(2)); })) * num(w_94519)); Value b_94525 = ({ Value t244572 = add(add(y_94521, Value((i_94522 * 0.19))), Value(0.02)); add(t244572, Value((0.15 * num(({ const Value t244571[] = {Value(i_94522), Value(n3_94523), Value(2.0)}; call(G.hash_29, undefined, t244571, uint32_t(3)); }))))); });
(void)({ const Value t244573 = p_94518; ({ const Value t244574[] = {listed({listed({Value(a2_94524), b_94525}), listed({Value(((a2_94524 + 0.1) + (0.2 * num(({ const Value t244575[] = {Value(i_94522), Value(n3_94523), Value(3.0)}; call(G.hash_29, undefined, t244575, uint32_t(3)); }))))), add(b_94525, Value(0.004))})}), TX(15658), Value(0.0025)}; invoke(t244573, NM(156), SITE(160236), t244574, uint32_t(3)); }); });
}
} }
}
} }
return undefined;
}
// function 154431
Value w17966(const Call& c) { Globals& G = *now_; (void)c;     Value p3_94654 = c[0]; 
return ({ const Value t244958[] = {p3_94654, made(SHAPE(787), {TX(2505)})}; call(G.mug_3744, undefined, t244958, uint32_t(2)); });
}
// function 154815
Value w18028(const Call& c) { Globals& G = *now_; (void)c;   Box* i_94825 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p3_94826 = c[0]; 
return ({ const Value t245386[] = {p3_94826, Value((0.2 + (0.035 * num(i_94825->v))))}; call(G.spanner_3742, undefined, t245386, uint32_t(2)); });
}
// live 154985
Value w18058(const Call& c) { Globals& G = *now_; (void)c;     Value p_94898 = c[0]; Value t_94899 = c[1]; 
(void)({ const Value t245634 = p_94898; ({ const Value t245635[] = {Value(3.35), Value(0.0), Value(function(w18059, "", 1, {}, 2))}; invoke(t245634, NM(404), SITE(160650), t245635, uint32_t(3)); }); });
(void)({ const Value t245636[] = {p_94898, Value(2.25), TX(15814), ({ Obj* t245637 = object(2); t245637->put(NM(93), t_94899); copyInto(t245637, (less(t_94899, Value(3.4), 0) ? made(SHAPE(532), {TX(743)}) : (less(t_94899, Value(5.8), 0) ? made(SHAPE(2486), {TX(452), made(SHAPE(1233), {listed({Value(0.5), Value(((-0.28) + (0.02 * num(({ const Value t245638[] = {Value((num(t_94899) * 3.0))}; call(G.sin9_4891, undefined, t245638, uint32_t(1)); })))))}), listed({Value((-0.02)), Value((-0.4))}), Value(0.16)})}) : made(SHAPE(532), {TX(773)})))); Value{t245637}; })}; call(G.man2_4896, undefined, t245636, uint32_t(4)); });
(void)({ const Value t245639[] = {p_94898, Value(7.0), Value((-0.02)), Value(function(w18061, "", 2, {t_94899}, 2))}; call(G.px2_4769, undefined, t245639, uint32_t(4)); });
return undefined;
}
// function 155052
Value w18072(const Call& c) { Globals& G = *now_; (void)c;     Value p2_94930 = c[0]; 
{ double i_94931 = 0.0;
for (; (i_94931 < 2.0); (i_94931 = (i_94931 + 1.0))) {
(void)({ const Value t245748 = p2_94930; ({ const Value t245749[] = {Value((-0.05)), Value((0.008 * i_94931)), Value(0.1), Value(0.01), TX(15828), G.INK21_4886, Value(0.0), Value(0.004)}; invoke(t245748, NM(97), SITE(160690), t245749, uint32_t(8)); }); });
} }
return undefined;
}
// function 155343
Value w18134(const Call& c) { (void)c;     Value c2_95079 = c[0]; 
return glue({TX(13322), ({ const Value t246134 = c2_95079; ({ const Value t246135[] = {Value(0.0)}; invoke(t246134, NM(122), SITE(160950), t246135, uint32_t(1)); }); }), TX(1371)});
}
// function 155921
Value w18267(const Call& c) { (void)c;     Value q2_95355 = c[0]; 
return element(q2_95355, 0.0);
}
// pull 156763
Value w18366(const Call& c) { Globals& G = *now_; (void)c;     Value v_95499 = c[0]; 
(void)(G.handOn_5017 = Value(less(v_95499, Value(0.0), 1)));
(void)({ const Value t247928 = G.host3_4947; ({ const Value t247929[] = {TX(2552), made(SHAPE(946), {Value(70.0), v_95499})}; invoke(t247928, NM(2174), SITE(162785), t247929, uint32_t(2)); }); });
return undefined;
}
// weak 156896
Value w18388(const Call& c) { Globals& G = *now_; (void)c;      
return Value((({ Value t248019 = get(({ Value t248017 = G.cars5_4944; element(t248017, get(G.S36_4966, NM(78), SITE(162865))); }), NM(1741), SITE(162866)); (num(t248019) / num(get(get(({ Value t248018 = G.cars5_4944; element(t248018, get(G.S36_4966, NM(78), SITE(162867))); }), NM(1175), SITE(162868)), NM(2382), SITE(162869)))); }) < 0.04));
}
// function 157973
Value w18651(const Call& c) { (void)c;      
return f5420();
}
void endOf9() {}
extern const Place PLACES9[] = {{(const void*)w99, "germanykit.js:14 disc"},
{(const void*)w108, "germanykit.js:26 tube"},
{(const void*)f111, "germanykit.js:28 at11"},
{(const void*)f201, "alpsview.js:27 r"},
{(const void*)w257, "road.js:65 trend"},
{(const void*)w297, "road.js:146 function"},
{(const void*)f332, "road.js:42 joints"},
{(const void*)w554, "figure.js:197 ticket"},
{(const void*)w556, "figure.js:197 hat"},
{(const void*)w604, "fauna.js:182 function"},
{(const void*)f605, "fauna.js:183 head5"},
{(const void*)w614, "fauna.js:195 function"},
{(const void*)f807, "restplace.js:60 fill"},
{(const void*)w825, "stationlocal.js:52 function"},
{(const void*)g852, "stationlocal.js:64 function"}, {(const void*)w852, "stationlocal.js:64 function"},
{(const void*)w872, "stationlocal.js:80 function"},
{(const void*)w902, "stationlocal.js:97 function"},
{(const void*)g1003, "stationlocal.js:159 function"}, {(const void*)w1003, "stationlocal.js:159 function"},
{(const void*)w1029, "stationwild.js:17 function"},
{(const void*)w1041, "stationwild.js:19 function"},
{(const void*)w1073, "stationwild.js:33 function"},
{(const void*)g1104, "stationwild.js:50 function"}, {(const void*)w1104, "stationwild.js:50 function"},
{(const void*)w1121, "stationwild.js:55 function"},
{(const void*)g1139, "stationwild.js:60 function"}, {(const void*)w1139, "stationwild.js:60 function"},
{(const void*)g1153, "stationwild.js:63 function"}, {(const void*)w1153, "stationwild.js:63 function"},
{(const void*)g1162, "stationwild.js:65 function"}, {(const void*)w1162, "stationwild.js:65 function"},
{(const void*)g1173, "stationrest.js:44 each"}, {(const void*)w1173, "stationrest.js:44 each"},
{(const void*)w1199, "stationrest.js:56 function"},
{(const void*)f1251, "stationmoonrest.js:13 O2"},
{(const void*)g1255, "stationmoonrest.js:16 function"}, {(const void*)w1255, "stationmoonrest.js:16 function"},
{(const void*)w1422, "africabeasts.js:87 function"},
{(const void*)w1470, "bodylight.js:34 function"},
{(const void*)w1537, "carart.js:1289 function"},
{(const void*)w1583, "carart.js:1377 function"},
{(const void*)f1588, "carart.js:1391 ring5"},
{(const void*)f1701, "roadpaint.js:57 light4"},
{(const void*)w1765, "cloudpaint.js:13 function"},
{(const void*)f1786, "clouds.js:54 is"},
{(const void*)f1804, "clouds.js:233 flash"},
{(const void*)f1816, "weather.js:176 hourAt"},
{(const void*)w1919, "roadview.js:347 function"},
{(const void*)f2093, "roadview.js:147 turn4"}, {(const void*)w2093, "roadview.js:147 turn4"},
{(const void*)w2122, "roadview.js:172 get"},
{(const void*)f2165, "roadview.js:279 wetter"}, {(const void*)w2165, "roadview.js:279 wetter"},
{(const void*)f2266, "nevadaview.js:100 low_"},
{(const void*)f2273, "nevadaview.js:110 at11"},
{(const void*)f2305, "nevadaview.js:317 shop2"},
{(const void*)f2337, "nevadaland.js:86 h4"},
{(const void*)f2423, "nevadacity.js:152 skyrow"},
{(const void*)w2448, "africahouses.js:23 tinhouse"},
{(const void*)w2463, "africalittles.js:16 function"},
{(const void*)w2535, "africamarket.js:64 function"},
{(const void*)w2565, "asiaview.js:103 function"},
{(const void*)f2621, "asiaview.js:385 at11"},
{(const void*)f2657, "asiaplaces.js:87 oldhouse"},
{(const void*)f2682, "asiaplaces.js:139 r"}, {(const void*)w2682, "asiaplaces.js:139 r"},
{(const void*)f2750, "floridaview.js:91 ok2"},
{(const void*)w2762, "floridaview.js:214 function"},
{(const void*)f2775, "floridaview.js:314 run9"},
{(const void*)f2814, "floridaplaces.js:82 over14"}, {(const void*)w2814, "floridaplaces.js:82 over14"},
{(const void*)w2884, "moontown.js:142 tree"},
{(const void*)f2927, "mooncity.js:78 house4"},
{(const void*)f2937, "mooncity.js:95 thing2"}, {(const void*)w2937, "mooncity.js:95 thing2"},
{(const void*)w2952, "mooncity.js:108 function"},
{(const void*)f3027, "mooncity.js:185 y"},
{(const void*)f3125, "moonlockview.js:75 frame2"},
{(const void*)w3279, "japantokyo.js:57 function"},
{(const void*)f3533, "mend.js:14 put5"},
{(const void*)f3577, "form3.js:61 apart2"},
{(const void*)w3585, "form3.js:63 function"},
{(const void*)f3997, "solid.js:110 four2"},
{(const void*)w4131, "fork.js:14 function"},
{(const void*)w4140, "shopthings.js:72 function"},
{(const void*)f4270, "builder.js:101 door4"}, {(const void*)w4270, "builder.js:101 door4"},
{(const void*)w4276, "builder.js:111 function"},
{(const void*)w4337, "builder.js:53 function"},
{(const void*)f4367, "career.js:18 rnd4"},
{(const void*)f4460, "career.js:494 clear"},
{(const void*)w4647, "shoprudy.js:39 function"},
{(const void*)w4736, "shopollie.js:20 function"},
{(const void*)f4928, "shophome.js:124 act4"}, {(const void*)w4928, "shophome.js:124 act4"},
{(const void*)w4953, "shopshed.js:130 function"},
{(const void*)w4980, "shopshed.js:166 function"},
{(const void*)w4998, "shopshed.js:193 function"},
{(const void*)w5099, "shopshed.js:294 at"},
{(const void*)w5300, "shopdeal.js:115 function"},
{(const void*)w5317, "shopbig.js:33 function"},
{(const void*)w5363, "main.js:44 function"},
{(const void*)f5378, "main.js:92 tryOut"},
{(const void*)g5437, "main.js:569 begin3"}, {(const void*)w5437, "main.js:569 begin3"},
{(const void*)w5463, "report.js:17 function"},
{(const void*)w5468, "report.js:20 function"},
{(const void*)w5542, "motion.js:37 constructor"},
{(const void*)w5724, "dials2.js:65 function"},
{(const void*)w5763, "dials2.js:186 live"},
{(const void*)f5825, "dials2.js:339 T4"},
{(const void*)w5898, "dials.js:66 path"},
{(const void*)w5987, "dials.js:266 major"},
{(const void*)w5990, "dials.js:271 front"},
{(const void*)w6031, "dials.js:345 back"},
{(const void*)w6425, "alpsview.js:103 css_"},
{(const void*)w6464, "alpsview.js:157 snowpoles"},
{(const void*)w6511, "germanysights.js:88 tvskyline"},
{(const void*)w6515, "germanysights.js:97 conveyor"},
{(const void*)w6536, "germanysights.js:128 ruin"},
{(const void*)w6575, "germanyland.js:21 function"},
{(const void*)w6619, "germanyland.js:98 lookOf"},
{(const void*)w6658, "germanyregions.js:48 species"},
{(const void*)w6695, "germanylittles.js:59 signpost"},
{(const void*)w6700, "germanylittles.js:67 function"},
{(const void*)w6937, "roadroom.js:20 others"},
{(const void*)w7030, "traffic.js:140 free"},
{(const void*)w7375, "roadstop.js:126 function"},
{(const void*)w7450, "stationlocal.js:39 group"},
{(const void*)w7576, "stationway.js:34 own3"},
{(const void*)g7596, "stationlife.js:54 shop"}, {(const void*)w7596, "stationlife.js:54 shop"},
{(const void*)w7749, "stationlife.js:240 function"},
{(const void*)w7801, "stationlife.js:260 smoke"},
{(const void*)w7863, "roadherd.js:47 function"},
{(const void*)w7927, "carvents.js:39 ventsOf"},
{(const void*)w7951, "carart.js:1283 HAT"},
{(const void*)w8071, "roadage.js:122 function"},
{(const void*)w8090, "roadage.js:150 function"},
{(const void*)w8290, "wild.js:93 function"},
{(const void*)w8295, "wild.js:102 dress"},
{(const void*)w8319, "wild.js:146 function"},
{(const void*)w8326, "weatherview.js:5 pass"},
{(const void*)w8345, "weatherview.js:63 function"},
{(const void*)w8486, "roadview.js:116 topOf"},
{(const void*)w8498, "roadview.js:133 liveOf"},
{(const void*)f8562, "alpssights.js:92 way2"},
{(const void*)w8598, "alpsvillage.js:30 X"},
{(const void*)w8617, "alpsvillage.js:75 function"},
{(const void*)w8659, "alpsland.js:35 has"},
{(const void*)w8709, "alpslittles.js:15 netboats"},
{(const void*)w8716, "alpslittles.js:27 chestnuts"},
{(const void*)w8795, "nevadaview.js:14 box"},
{(const void*)w8853, "nevadaview.js:200 ranch"},
{(const void*)w8903, "nevadaview.js:270 function"},
{(const void*)w8941, "nevadaview.js:340 function"},
{(const void*)w9028, "nevadaregions.js:7 regions5"},
{(const void*)w9048, "nevadacanyon.js:10 ridge2"},
{(const void*)w9319, "nevadalittles.js:131 jetwatchers"},
{(const void*)w9330, "nevadalittles.js:141 haultruck"},
{(const void*)w9447, "nevada.js:52 species"},
{(const void*)w9453, "africaplants.js:3 function"},
{(const void*)w9510, "africaplants.js:32 aloe"},
{(const void*)w9580, "africalittles.js:54 crocs"},
{(const void*)w9620, "africalittles.js:88 safaristop"},
{(const void*)w9835, "asiaview.js:10 pane3"},
{(const void*)f9837, "asiaview.js:11 X"}, {(const void*)w9837, "asiaview.js:11 X"},
{(const void*)w9885, "asiaview.js:106 towering"},
{(const void*)f9911, "asiaview.js:237 tw"},
{(const void*)w10051, "asiaplaces.js:183 hillvilla"},
{(const void*)w10063, "asiaplaces.js:197 dawnballoons"},
{(const void*)w10086, "asiaplaces.js:214 function"},
{(const void*)w10211, "africaplaces.js:201 grapepickers"},
{(const void*)w10233, "africaplaces.js:229 woolmules"},
{(const void*)w10246, "africa.js:9 school"},
{(const void*)w10280, "africa.js:92 species"},
{(const void*)w10295, "africa.js:148 species"},
{(const void*)w10355, "asiabazaar.js:54 kinds"},
{(const void*)w10441, "floridaview.js:24 baldcypress"},
{(const void*)w10492, "floridaview.js:164 cinema"},
{(const void*)w10592, "floridaview.js:277 ibis"},
{(const void*)w10600, "floridaview.js:289 fireflies"},
{(const void*)w10699, "floridaplaces.js:194 function"},
{(const void*)w10777, "floridaplaces.js:270 shellpickers"},
{(const void*)w10846, "florida.js:21 function"},
{(const void*)w10856, "florida.js:46 function"},
{(const void*)w10888, "florida.js:99 function"},
{(const void*)w10933, "moonplace.js:31 airAt"},
{(const void*)w10943, "moonstamp.js:5 css2"},
{(const void*)w10952, "moonstamp.js:17 line"},
{(const void*)w10956, "moonstamp.js:23 windows"},
{(const void*)w11111, "mooncity.js:16 a"},
{(const void*)w11123, "mooncity.js:86 KIOSK"},
{(const void*)w11202, "moonlockview.js:62 function"},
{(const void*)w11287, "moonrest.js:48 function"},
{(const void*)w11317, "dreamview.js:109 function"},
{(const void*)w11360, "dreamview.js:194 B5"},
{(const void*)w11377, "japankit.js:10 pen5"},
{(const void*)w11501, "japantokyo.js:155 function"},
{(const void*)w11530, "japansights.js:11 goes"},
{(const void*)w11575, "japanplaces.js:48 teafactory"},
{(const void*)w11659, "japanlittles.js:54 busstop"},
{(const void*)w11707, "japanlittles.js:98 potplants"},
{(const void*)w11734, "japanlittles.js:126 function"},
{(const void*)w11751, "japanlittles.js:144 lanternrow"},
{(const void*)w11950, "stop.js:11 tools"},
{(const void*)w12002, "moon.js:19 share5"},
{(const void*)w12058, "moon.js:67 function"},
{(const void*)f12104, "moon.js:105 Q"},
{(const void*)w12172, "moon.js:146 molten"},
{(const void*)f12184, "moon.js:147 A3"},
{(const void*)f12238, "moon.js:195 Y"},
{(const void*)w12386, "scene.js:36 rightAt"},
{(const void*)w12388, "scene.js:38 right_"},
{(const void*)w12427, "scene.js:82 function"},
{(const void*)f12484, "scene.js:137 w"},
{(const void*)w12582, "sky.js:9 constructor"},
{(const void*)w12646, "solid.js:126 function"},
{(const void*)w12686, "traffic.js:87 back"},
{(const void*)w12743, "traffic.js:210 vents"},
{(const void*)w12830, "traffic.js:345 nose"},
{(const void*)w12873, "traffic.js:426 lamps"},
{(const void*)w12903, "traffic.js:471 nose"},
{(const void*)w12910, "traffic.js:487 vannose"},
{(const void*)w12916, "traffic.js:497 nose"},
{(const void*)w12919, "traffic.js:500 nose"},
{(const void*)w13142, "young.js:22 function"},
{(const void*)w13155, "young.js:36 back3"},
{(const void*)w13202, "young.js:513 front"},
{(const void*)w13218, "young.js:648 draw"},
{(const void*)w13251, "street.js:89 bonnet"},
{(const void*)f13396, "cars3.js:69 q2"},
{(const void*)w13402, "cars3.js:124 front"},
{(const void*)w13608, "maker.js:38 car"},
{(const void*)w13610, "maker.js:40 paintSky"},
{(const void*)w13649, "herd.js:8 constructor"},
{(const void*)f13672, "moonview.js:11 P14"},
{(const void*)w13682, "moonview.js:47 function"},
{(const void*)w13742, "others.js:21 sure"},
{(const void*)w13750, "others.js:43 function"},
{(const void*)w13945, "clocks.js:256 write"},
{(const void*)w14041, "street.js:30 door"},
{(const void*)w14095, "cars2.js:3 crank5"},
{(const void*)w14104, "cars2.js:52 door"},
{(const void*)w14114, "cab.js:10 seat2"},
{(const void*)w14189, "shopthings.js:1 box"},
{(const void*)w14223, "shopthings.js:1 pegboard"},
{(const void*)w14236, "shopthings.js:1 vice"},
{(const void*)w14270, "shopthings.js:48 function"},
{(const void*)w14365, "shopwrecks.js:67 function"},
{(const void*)w14492, "scene.js:342 burns"},
{(const void*)w14506, "scene.js:382 function"},
{(const void*)w14656, "strip.js:4 ease11"},
{(const void*)w14685, "strip.js:76 map"},
{(const void*)w14710, "profile.js:4 mine2"},
{(const void*)w14753, "garage.js:45 car"},
{(const void*)w14847, "crowd.js:229 pick"},
{(const void*)w14975, "surroundlife.js:85 function"},
{(const void*)w15007, "surroundlife.js:118 function"},
{(const void*)w15213, "surround.js:124 function"},
{(const void*)w15262, "surround.js:165 function"},
{(const void*)w15391, "station.js:117 tune"},
{(const void*)w15413, "station.js:145 function"},
{(const void*)w15567, "stage.js:60 function"},
{(const void*)w15651, "venue.js:75 text"},
{(const void*)w15717, "tour.js:68 settle"},
{(const void*)w15807, "rumble.js:8 app"},
{(const void*)w15846, "career.js:77 foreign"},
{(const void*)w15860, "career.js:160 cap2"},
{(const void*)w15984, "career.js:451 function"},
{(const void*)w16095, "career.js:551 repay"},
{(const void*)w16248, "career.js:916 function"},
{(const void*)w16509, "shopway.js:28 longest"},
{(const void*)w16572, "shopollie.js:36 function"},
{(const void*)w16714, "shophome.js:1 HALF"},
{(const void*)w16726, "shophome.js:1 homeOf"},
{(const void*)w16837, "shophome.js:85 function"},
{(const void*)w16929, "shophome.js:146 function"},
{(const void*)w16945, "shopshed.js:43 function"},
{(const void*)w17003, "shopshed.js:101 function"},
{(const void*)w17013, "shopshed.js:109 function"},
{(const void*)w17309, "shop.js:17 constructor"},
{(const void*)w17403, "shop.js:112 function"},
{(const void*)w17450, "shopview.js:45 function"},
{(const void*)w17457, "shopdeal.js:6 on10"},
{(const void*)w17506, "shopdeal.js:105 function"},
{(const void*)w17531, "shopbig.js:61 play"},
{(const void*)w17551, "shopfilm.js:37 sound"},
{(const void*)w17571, "firstplaces.js:7 st"},
{(const void*)w17592, "firstplaces.js:30 base"},
{(const void*)w17593, "firstplaces.js:36 live"},
{(const void*)f17618, "firstplaces.js:92 out7"},
{(const void*)w17634, "firstplaces.js:117 function"},
{(const void*)w17677, "firstevening.js:29 function"},
{(const void*)w17708, "firstevening.js:83 function"},
{(const void*)w17794, "tin.js:16 function"},
{(const void*)w17842, "tin.js:106 tin"},
{(const void*)w17909, "weekcard.js:34 tarmac2"},
{(const void*)w17920, "weekcard.js:51 board8"},
{(const void*)w17966, "weekcard.js:99 function"},
{(const void*)w18028, "weekcard.js:139 function"},
{(const void*)w18058, "weekcard.js:163 live"},
{(const void*)w18072, "weekcard.js:168 function"},
{(const void*)w18134, "careerview.js:14 function"},
{(const void*)w18267, "careerview.js:225 function"},
{(const void*)w18366, "main.js:213 pull"},
{(const void*)w18388, "main.js:231 weak"},
{(const void*)w18651, "main.js:430 function"},
{(const void*)endOf9, nullptr}};
extern const size_t PLACED9 = sizeof PLACES9 / sizeof(Place);
